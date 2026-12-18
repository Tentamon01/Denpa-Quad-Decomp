#define _CRT_SECURE_NO_WARNINGS
#include "platform.h"
#include <windows.h>
#include <GL/gl.h>
#include <cstdio>
#include <cstdarg>
#include <string>
#pragma comment(lib, "opengl32.lib")
#pragma comment(lib, "user32.lib")
#pragma comment(lib, "gdi32.lib")

static HWND g_hwnd; static HDC g_dc; static HGLRC g_rc; static bool g_open = true; static std::string g_root = "data/1";
static platform::Input g_in;

static LRESULT CALLBACK wndproc(HWND w, UINT m, WPARAM wp, LPARAM lp) {
    if (m == WM_CLOSE || m == WM_DESTROY) { g_open = false; return 0; }
    return DefWindowProcW(w, m, wp, lp);
}
bool platform::init(const char* title, int width, int height) {
    WNDCLASSW wc{}; wc.lpfnWndProc = wndproc; wc.hInstance = GetModuleHandleW(nullptr); wc.lpszClassName = L"DenpaStandalone"; wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
    RegisterClassW(&wc);
    RECT r{0, 0, width, height}; AdjustWindowRect(&r, WS_OVERLAPPEDWINDOW, FALSE);
    wchar_t wt[128]; MultiByteToWideChar(CP_UTF8, 0, title, -1, wt, 128);
    g_hwnd = CreateWindowW(wc.lpszClassName, wt, WS_OVERLAPPEDWINDOW | WS_VISIBLE, CW_USEDEFAULT, CW_USEDEFAULT, r.right - r.left, r.bottom - r.top, nullptr, nullptr, wc.hInstance, nullptr);
    if (!g_hwnd) return false;
    g_dc = GetDC(g_hwnd);
    PIXELFORMATDESCRIPTOR pfd{}; pfd.nSize = sizeof pfd; pfd.nVersion = 1; pfd.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
    pfd.iPixelType = PFD_TYPE_RGBA; pfd.cColorBits = 32; pfd.cDepthBits = 24;
    if (!SetPixelFormat(g_dc, ChoosePixelFormat(g_dc, &pfd), &pfd)) return false;
    g_rc = wglCreateContext(g_dc); return g_rc && wglMakeCurrent(g_dc, g_rc);
}
bool platform::pump() {
    MSG m; while (PeekMessageW(&m, nullptr, 0, 0, PM_REMOVE)) { TranslateMessage(&m); DispatchMessageW(&m); }
    u32 b = 0; auto key = [&](int vk, u32 bit) { if (GetAsyncKeyState(vk) & 0x8000) b |= bit; };
    key('Z', 1); key('X', 2); key(VK_SHIFT, 4); key(VK_RETURN, 8); key(VK_RIGHT, 0x10); key(VK_LEFT, 0x20); key(VK_UP, 0x40); key(VK_DOWN, 0x80);
    key('E', 0x100); key('Q', 0x200); key('A', 0x400); key('S', 0x800);
    g_in.buttons = b; return g_open;
}
void platform::present() { SwapBuffers(g_dc); }
platform::Input platform::input() { return g_in; }
double platform::time_seconds() { LARGE_INTEGER f, c; QueryPerformanceFrequency(&f); QueryPerformanceCounter(&c); return (double)c.QuadPart / (double)f.QuadPart; }
void platform::set_data_root(const char* dir) { g_root = dir; }
bool platform::read_file(const char* rel, void** data, u32* size) {
    std::string p = g_root + "/" + rel; FILE* f = fopen(p.c_str(), "rb"); if (!f) return false;
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    void* buf = malloc((size_t)n + 1); if (!buf || fread(buf, 1, (size_t)n, f) != (size_t)n) { fclose(f); free(buf); return false; }
    fclose(f); *data = buf; *size = (u32)n; return true;
}
void platform::log(const char* fmt, ...) { char b[1024]; va_list a; va_start(a, fmt); vsnprintf(b, sizeof b, fmt, a); va_end(a); fputs(b, stdout); fputc('\n', stdout); fflush(stdout); }
