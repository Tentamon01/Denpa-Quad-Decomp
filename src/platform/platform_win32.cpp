#define _CRT_SECURE_NO_WARNINGS
#include "platform.h"
#include "options.h"
#include <windows.h>
#include <dwmapi.h>
#include <GL/gl.h>
#include <cstdio>
#include <cstdarg>
#include <string>
#include <xinput.h>
#pragma comment(lib, "opengl32.lib")
#pragma comment(lib, "dwmapi.lib")
#pragma comment(lib, "user32.lib")
#pragma comment(lib, "gdi32.lib")

static HWND g_hwnd; static HDC g_dc; static HGLRC g_rc; static bool g_open = true; static std::string g_root = "data/1";
static platform::Input g_in;

static LRESULT CALLBACK wndproc(HWND w, UINT m, WPARAM wp, LPARAM lp) {
    if (m == WM_CLOSE || m == WM_DESTROY) { g_open = false; return 0; }
    return DefWindowProcW(w, m, wp, lp);
}
// a test run plays by itself (DENPA_KEYS, DENPA_REMOTE): its window does not come to the front and takes nothing from the keyboard, mouse or pad
bool platform::test_run() { const bool t = getenv("DENPA_KEYS") || getenv("DENPA_REMOTE") || getenv("DENPA_SECONDS") || getenv("DENPA_PORTRAITS"); return t; }
bool platform::init(const char* title, int width, int height) {
    WNDCLASSW wc{}; wc.lpfnWndProc = wndproc; wc.hInstance = GetModuleHandleW(nullptr); wc.lpszClassName = L"DenpaStandalone"; wc.hIcon = LoadIconW(wc.hInstance, MAKEINTRESOURCEW(1)); wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
    RegisterClassW(&wc);
    // Windows must not enlarge the picture by itself (blurred); the window starts as large as fits well, in halves of the original size
    typedef BOOL(WINAPI * Aware)(HANDLE); if (Aware f = (Aware)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetProcessDpiAwarenessContext")) f((HANDLE)-4);
    const bool shown = !test_run() || getenv("DENPA_WINDOW");      // (DENPA_WINDOW: a test in a window like the player's, behind the others)
    if (shown) { RECT a{}; SystemParametersInfoW(SPI_GETWORKAREA, 0, &a, 0); int n = 2; while ((n + 1) * height / 2 <= (a.bottom - a.top) * 9 / 10 && (n + 1) * width / 2 <= (a.right - a.left) * 9 / 10) ++n; width = width * n / 2; height = height * n / 2; }
    RECT r{0, 0, width, height}; AdjustWindowRect(&r, WS_OVERLAPPEDWINDOW, FALSE);
    wchar_t wt[128]; MultiByteToWideChar(CP_UTF8, 0, title, -1, wt, 128);
    g_hwnd = CreateWindowW(wc.lpszClassName, wt, WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, CW_USEDEFAULT, r.right - r.left, r.bottom - r.top, nullptr, nullptr, wc.hInstance, nullptr);
    if (!g_hwnd) return false; if (!getenv("DENPA_PORTRAITS")) ShowWindow(g_hwnd, !platform::test_run() ? SW_SHOWNORMAL : shown ? SW_SHOWNOACTIVATE : SW_SHOWMINNOACTIVE);
    g_dc = GetDC(g_hwnd);
    PIXELFORMATDESCRIPTOR pfd{}; pfd.nSize = sizeof pfd; pfd.nVersion = 1; pfd.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
    pfd.iPixelType = PFD_TYPE_RGBA; pfd.cColorBits = 32; pfd.cDepthBits = 24;
    if (!SetPixelFormat(g_dc, ChoosePixelFormat(g_dc, &pfd), &pfd)) return false;
    HGLRC old = wglCreateContext(g_dc); if (!old || !wglMakeCurrent(g_dc, old)) return false;
    typedef HGLRC(WINAPI * Create)(HDC, HGLRC, const int*); typedef BOOL(WINAPI * Interval)(int);
    if (Create make = (Create)wglGetProcAddress("wglCreateContextAttribsARB")) { const int v[] = {0x2091, 3, 0x2092, 3, 0x9126, 1, 0}; g_rc = make(g_dc, nullptr, v); }      // OpenGL 3.3
    if (!g_rc) return false; wglMakeCurrent(g_dc, g_rc); wglDeleteContext(old); if (Interval f = (Interval)wglGetProcAddress("wglSwapIntervalEXT")) f(0); return true;
}
void platform::gl_take() { wglMakeCurrent(g_dc, g_rc); }
void platform::gl_release() { glFlush(); wglMakeCurrent(nullptr, nullptr); }
void platform::picture_box(int w, int h, int* x, int* y, int* bw, int* bh) {
    if (w * 6 > h * 5) { *bh = h; *bw = h * 5 / 6; } else { *bw = w; *bh = w * 6 / 5; } *x = (w - *bw) / 2; *y = (h - *bh) / 2;
}
static void whole_screen() {      // F11: the window without its frame, as large as the screen, and back
    static WINDOWPLACEMENT was{sizeof(WINDOWPLACEMENT)}; const LONG style = GetWindowLongW(g_hwnd, GWL_STYLE);
    if (style & WS_CAPTION) {
        MONITORINFO m{sizeof m}; if (!GetWindowPlacement(g_hwnd, &was) || !GetMonitorInfoW(MonitorFromWindow(g_hwnd, MONITOR_DEFAULTTONEAREST), &m)) return; const RECT& r = m.rcMonitor;
        SetWindowLongW(g_hwnd, GWL_STYLE, style & ~WS_OVERLAPPEDWINDOW); SetWindowPos(g_hwnd, HWND_TOP, r.left, r.top, r.right - r.left, r.bottom - r.top, SWP_NOOWNERZORDER | SWP_FRAMECHANGED);
    } else { SetWindowLongW(g_hwnd, GWL_STYLE, style | WS_OVERLAPPEDWINDOW); SetWindowPlacement(g_hwnd, &was); SetWindowPos(g_hwnd, nullptr, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_FRAMECHANGED); }
}
void platform::window_size(int* w, int* h) { RECT r; GetClientRect(g_hwnd, &r); *w = r.right; *h = r.bottom; }
// first game pad, if Windows has one (its own XInput library, looked up when the program runs)
static void pad(platform::Input& in, u32& b) {
    typedef DWORD(WINAPI * Get)(DWORD, XINPUT_STATE*); static const HMODULE lib = LoadLibraryExW(L"xinput1_4.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32); static const Get get = lib ? (Get)GetProcAddress(lib, "XInputGetState") : nullptr;
    static ULONGLONG again = 0; XINPUT_STATE s{}; if (!get || GetTickCount64() < again || GetForegroundWindow() != g_hwnd) return;
    if (get(0, &s) != ERROR_SUCCESS) { again = GetTickCount64() + 2000; return; }                    // asking for a missing pad is slow: every two seconds only
    static const struct { WORD x; u32 b; } map[] = {{XINPUT_GAMEPAD_B, 1}, {XINPUT_GAMEPAD_A, 2}, {XINPUT_GAMEPAD_BACK, 4}, {XINPUT_GAMEPAD_START, 8}, {XINPUT_GAMEPAD_DPAD_RIGHT, 0x10}, {XINPUT_GAMEPAD_DPAD_LEFT, 0x20},
        {XINPUT_GAMEPAD_DPAD_UP, 0x40}, {XINPUT_GAMEPAD_DPAD_DOWN, 0x80}, {XINPUT_GAMEPAD_RIGHT_SHOULDER, 0x100}, {XINPUT_GAMEPAD_LEFT_SHOULDER, 0x200}, {XINPUT_GAMEPAD_Y, 0x400}, {XINPUT_GAMEPAD_X, 0x800}, {XINPUT_GAMEPAD_LEFT_THUMB, 0x1000000}};
    for (auto& m : map) if (s.Gamepad.wButtons & m.x) b |= m.b;                                       // by position, as on the console: right A, bottom B, top X, left Y
    auto axis = [](SHORT v) { return abs((int)v) < XINPUT_GAMEPAD_LEFT_THUMB_DEADZONE ? 0 : (int)v * 156 / 32768; }; in.stick_x = axis(s.Gamepad.sThumbLX); in.stick_y = axis(s.Gamepad.sThumbLY);
    in.look_x = axis(s.Gamepad.sThumbRX) * 0.02f; in.look_y = axis(s.Gamepad.sThumbRY) * 0.02f;
}
bool platform::pump() {
    MSG m; while (PeekMessageW(&m, nullptr, 0, 0, PM_REMOVE)) { TranslateMessage(&m); DispatchMessageW(&m); }
    if (test_run()) return g_open;
    u32 b = 0; auto key = [&](int vk, u32 bit) { if (GetAsyncKeyState(vk) & 0x8000) b |= bit; };
    key('Z', 1); key('X', 2); key(VK_SHIFT, 4); key(VK_RETURN, 8); key(VK_RIGHT, 0x10); key(VK_LEFT, 0x20); key(VK_UP, 0x40); key(VK_DOWN, 0x80);
    key(VK_F1, 0x1000000); key('E', 0x100); key('Q', 0x200); key('A', 0x400); key('S', 0x800);
    if (GetForegroundWindow() != g_hwnd) b = 0;                                                       // keys pressed in other programs are not for the game
    platform::Input in; pad(in, b); in.buttons = b;
    if (GetForegroundWindow() == g_hwnd && (GetAsyncKeyState(VK_LBUTTON) & 0x8000)) {               // the mouse is the pen: the lower screen is the middle 80% of the window's lower half
        POINT p; RECT r; GetCursorPos(&p); ScreenToClient(g_hwnd, &p); GetClientRect(g_hwnd, &r);
        int bx, by, bw, bh; picture_box(r.right, r.bottom, &bx, &by, &bw, &bh); p.x -= bx; p.y -= by;
        if (bw > 0 && bh > 0) { const int x = p.x * 400 / bw - 40, y = p.y * 480 / bh - 240; if (p.x >= 0 && p.y >= 0 && x >= 0 && x < 320 && y >= 0 && y < 240) { in.touch = true; in.touch_x = x; in.touch_y = y; } }
    }
    if (GetForegroundWindow() == g_hwnd) { POINT p; GetCursorPos(&p); ScreenToClient(g_hwnd, &p); in.mouse_x = p.x; in.mouse_y = p.y; in.click = (GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0; }
    static bool held = false; static POINT last;                                                     // the right button held and the mouse moved: the player turns
    if (GetForegroundWindow() == g_hwnd && (GetAsyncKeyState(VK_RBUTTON) & 0x8000)) { POINT p; GetCursorPos(&p); if (held) { in.look_x += (p.x - last.x) * 0.25f; in.look_y += (last.y - p.y) * 0.25f; } last = p; held = true; } else held = false;
    static bool f11 = false; const bool now11 = GetForegroundWindow() == g_hwnd && (GetAsyncKeyState(VK_F11) & 0x8000); if (now11 && !f11) whole_screen(); f11 = now11;
    static int down = 0; const int vk[4] = {VK_F5, VK_F6, VK_F7, VK_F8}; int d = 0;                  // F5/F6 music quieter/louder, F7/F8 the same for the effects
    if (GetForegroundWindow() == g_hwnd) for (int i = 0; i < 4; ++i) if (GetAsyncKeyState(vk[i]) & 0x8000) d |= 1 << i;
    if (const int n = d & ~down) {
        if (n & 3) options::change_music(n & 1 ? -10 : 10); if (n & 12) options::change_effects(n & 4 ? -10 : 10);
        wchar_t t[80]; swprintf(t, 80, L"Music %d%%   Effects %d%%", options::music(), options::effects()); SetWindowTextW(g_hwnd, t);
    }
    down = d; g_in = in; return g_open;
}
void platform::present() { SwapBuffers(g_dc); }
platform::Input platform::input() { return g_in; }
double platform::time_seconds() { LARGE_INTEGER f, c; QueryPerformanceFrequency(&f); QueryPerformanceCounter(&c); return (double)c.QuadPart / (double)f.QuadPart; }
// (DwmFlush returns right after each picture of the monitor; the time stamps Windows offers for it are only renewed now and then)
static CRITICAL_SECTION g_monitor_lock; static platform::Display g_monitor;
static DWORD WINAPI monitor_thread(void*) {
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL); double last = platform::time_seconds(), mean = 0;
    for (;;) {
        if (FAILED(DwmFlush())) { Sleep(500); mean = 0; continue; }
        const double now = platform::time_seconds(), d = now - last; if (d < 0.003) { Sleep(1); continue; }      // (returned at once: not a picture)
        last = now; static int odd = 0; if (mean == 0 || odd > 20) mean = d, odd = 0; else if (d > mean * 0.8 && d < mean * 1.2) mean += (d - mean) * 0.02, odd = 0; else ++odd;
        EnterCriticalSection(&g_monitor_lock); g_monitor.last = now; g_monitor.period = mean; ++g_monitor.count; LeaveCriticalSection(&g_monitor_lock);
    }
}
bool platform::display_clock(Display* d) {
    static const bool on = [] { InitializeCriticalSection(&g_monitor_lock); CloseHandle(CreateThread(nullptr, 0, monitor_thread, nullptr, 0, nullptr)); return true; }(); (void)on;
    EnterCriticalSection(&g_monitor_lock); *d = g_monitor; LeaveCriticalSection(&g_monitor_lock); return d->count > 60 && time_seconds() - d->last < 0.1;
}
void platform::set_data_root(const char* dir) { g_root = dir; }
bool platform::read_file(const char* rel, void** data, u32* size) {
    std::string p = g_root + "/" + rel; FILE* f = fopen(p.c_str(), "rb"); if (!f) return false;
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    void* buf = malloc((size_t)n + 1); if (!buf || fread(buf, 1, (size_t)n, f) != (size_t)n) { fclose(f); free(buf); return false; }
    fclose(f); *data = buf; *size = (u32)n; return true;
}
void platform::log(const char* fmt, ...) { char b[1024]; va_list a; va_start(a, fmt); vsnprintf(b, sizeof b, fmt, a); va_end(a); fputs(b, stdout); fputc('\n', stdout); fflush(stdout); }
