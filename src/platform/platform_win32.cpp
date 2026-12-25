#define _CRT_SECURE_NO_WARNINGS
#include "side.h"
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
    const bool shown = !test_run() || getenv("DENPA_WINDOW") || getenv("DENPA_PLAY");      // (DENPA_WINDOW: a test in a window like the player's, behind the others)
    if (shown) { RECT a{}; SystemParametersInfoW(SPI_GETWORKAREA, 0, &a, 0); int n = 2; while ((n + 1) * height / 2 <= (a.bottom - a.top) * 9 / 10 && (n + 1) * width / 2 <= (a.right - a.left) * 9 / 10) ++n; width = width * n / 2; height = height * n / 2; }
    RECT r{0, 0, width, height}; AdjustWindowRect(&r, WS_OVERLAPPEDWINDOW, FALSE);
    wchar_t wt[128]; MultiByteToWideChar(CP_UTF8, 0, title, -1, wt, 128);
    g_hwnd = CreateWindowW(wc.lpszClassName, wt, WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, CW_USEDEFAULT, r.right - r.left, r.bottom - r.top, nullptr, nullptr, wc.hInstance, nullptr);
    if (!g_hwnd) return false; if (!getenv("DENPA_PORTRAITS")) ShowWindow(g_hwnd, !platform::test_run() || getenv("DENPA_PLAY") ? SW_SHOWNORMAL : shown ? SW_SHOWNOACTIVATE : SW_SHOWMINNOACTIVE);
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
platform::Boxes platform::boxes(int w, int h) {
    Boxes b{}; b.one = options::layout() == 1 && w * 10 >= h * 14;
    if (!b.one) { int bw, bh; if (w * 6 > h * 5) { bh = h; bw = h * 5 / 6; } else { bw = w; bh = w * 6 / 5; } const int x = (w - bw) / 2, y = (h - bh) / 2; b.ux = x; b.uy = y; b.uw = bw; b.uh = bh / 2; b.lx = x + bw / 10; b.ly = y + bh / 2; b.lw = bw * 4 / 5; b.lh = bh / 2; b.mx = b.ux; b.my = b.uy; b.mw = b.uw; b.mh = b.uh; return b; }
    // the upper screen in the middle, a border for panels on every side; the lower one only while something needs it: 1 in the right border's lower corner, 2 beside the upper one, both over the right border too (m: where the middle is without that)
    b.uw = w * 55 / 100; b.uh = b.uw * 3 / 5; if (b.uh > h * 60 / 100) { b.uh = h * 60 / 100; b.uw = b.uh * 5 / 3; } b.ux = (w - b.uw) / 2; b.uy = h * 19 / 100; b.mx = b.ux; b.my = b.uy; b.mw = b.uw; b.mh = b.uh; const int need = side::lower_needed();
    if (need == 1) { b.lw = b.ux * 96 / 100; b.lh = b.lw * 3 / 4; b.lx = w - b.lw - b.ux * 2 / 100; b.ly = h - b.lh - h / 100; } if (need == 2) { const int gap = h / 90, room = w - b.ux - 2 * gap; b.uh = b.lh = b.mh < room / 3 ? b.mh : room / 3; b.uw = b.uh * 5 / 3; b.lw = b.lh * 4 / 3; b.uy = b.ly = b.my + (b.mh - b.uh) / 2; b.ux = b.mx + (room - b.uw - b.lw) / 2; b.lx = b.ux + b.uw + gap; }
    return b;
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
    if (test_run() && !getenv("DENPA_PLAY")) return g_open;              // (DENPA_PLAY: someone plays a test run by hand; it stays silent)
    static bool f9 = false; const bool now9 = GetForegroundWindow() == g_hwnd && (GetAsyncKeyState(VK_F9) & 0x8000);    // DENPA_PLAY: F9 asks for a picture of the screen
    if (now9 && !f9 && getenv("DENPA_PLAY")) if (const char* r = getenv("DENPA_REMOTE")) if (FILE* q = fopen(r, "wb")) { fputs("1:P", q); fclose(q); SetWindowTextW(g_hwnd, L"Screenshot taken"); }
    f9 = now9;
    // DENPA_PLAY with DENPA_REMOTE: F8 switches between scripts and the keyboard; while <remote>.manual exists the scripts wait
    static bool f7 = false; const bool now7 = GetForegroundWindow() == g_hwnd && (GetAsyncKeyState(VK_F7) & 0x8000);    // F7: <remote>.fight asks the test tools to finish this fight
    if (now7 && !f7 && getenv("DENPA_PLAY") && getenv("DENPA_REMOTE")) { char flag[600]; snprintf(flag, sizeof flag, "%s.fight", getenv("DENPA_REMOTE")); if (FILE* q = fopen(flag, "wb")) { fclose(q); SetWindowTextW(g_hwnd, L"Fight script started (F7)"); } }
    f7 = now7;
    static bool f8 = false, manual = false; const bool now8 = GetForegroundWindow() == g_hwnd && (GetAsyncKeyState(VK_F8) & 0x8000);
    if (getenv("DENPA_PLAY") && getenv("DENPA_REMOTE")) {
        if (now8 && !f8) {
            manual = !manual; char flag[600]; snprintf(flag, sizeof flag, "%s.manual", getenv("DENPA_REMOTE"));
            if (manual) { if (FILE* q = fopen(flag, "wb")) fclose(q); } else remove(flag);
            SetWindowTextW(g_hwnd, manual ? L"MANUAL: you play, scripts wait (F8: scripts)" : L"SCRIPT: scripts play (F8: manual)");
        }
        f8 = now8;
        if (!manual) return g_open;
    }
    u32 b = 0; auto key = [&](int vk, u32 bit) { if (GetAsyncKeyState(vk) & 0x8000) b |= bit; };
    key('Z', 1); key('X', 2); key(VK_SHIFT, 4); key(VK_RETURN, 8); key(VK_RIGHT, 0x10); key(VK_LEFT, 0x20); key(VK_UP, 0x40); key(VK_DOWN, 0x80);
    key(VK_F1, 0x1000000); key('E', 0x100); key('Q', 0x200); key('A', 0x400); key('S', 0x800);
    if (GetForegroundWindow() != g_hwnd) b = 0;                                                       // keys pressed in other programs are not for the game
    platform::Input in; pad(in, b); in.buttons = b;
    if (GetForegroundWindow() == g_hwnd && (GetAsyncKeyState(VK_LBUTTON) & 0x8000)) {               // the mouse is the pen: it draws on the lower screen
        POINT p; RECT r; GetCursorPos(&p); ScreenToClient(g_hwnd, &p); GetClientRect(g_hwnd, &r);
        const Boxes b = boxes(r.right, r.bottom); p.x -= b.lx; p.y -= b.ly;
        if (b.lw > 0 && b.lh > 0 && p.x >= 0 && p.y >= 0 && p.x < b.lw && p.y < b.lh) { in.touch = true; in.touch_x = p.x * 320 / b.lw; in.touch_y = p.y * 240 / b.lh; }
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
// The card is asked whether it has finished the picture before the last one. Not yet for a third of 30 pictures and fewer than 56 a second, twice in a row (one long wait is only loading): it cannot keep up.
static bool g_card_late = false;
void platform::present() {
    typedef void*(APIENTRY * Fence)(GLenum, GLbitfield); typedef GLenum(APIENTRY * Wait)(void*, GLbitfield, unsigned long long); typedef void(APIENTRY * Drop)(void*);
    static const Fence fence = (Fence)wglGetProcAddress("glFenceSync"); static const Wait wait = (Wait)wglGetProcAddress("glClientWaitSync"); static const Drop drop = (Drop)wglGetProcAddress("glDeleteSync");
    static void* last[2]; static int n = 0, late = 0, bad = 0; static double from = time_seconds();
    if (fence && wait && drop) {
        if (last[1]) { late += wait(last[1], 0, 0) == 0x911B /* not finished */; drop(last[1]); } last[1] = last[0]; last[0] = fence(0x9117 /* when all before it is drawn */, 0);
        if (++n == 30) { const double now = time_seconds(); bad = late >= 10 && now - from > 30 / 56.0 ? bad + 1 : 0; from = now; if (bad == 2) { g_card_late = true; bad = 0; } n = late = 0; }
    }
    SwapBuffers(g_dc);
}
bool platform::card_late() { const bool l = g_card_late; g_card_late = false; return l; }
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
