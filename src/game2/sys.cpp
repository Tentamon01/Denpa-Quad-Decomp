// The places where the original program asks the console for something, written for the PC. Each function here replaces one thin wrapper of the console's SDK (threads, events, memory,
// files, the application manager) and does the same thing with Windows; none of the original code is behind them.
#ifndef DENPA_ORACLE
#include "side_watch.h"
#include "sys.h"
#include "sys_cheats.h"
#include "../ctr/autolib.h"
#include "../platform/os.h"
#include "../platform/files.h"
#include "../platform/image.h"
#include "../platform/platform.h"
#include <windows.h>
#include <cstring>
#include <cstdio>
#include <vector>
static u32& W(u32 a) { return *G<u32>(a); }

// ---------------------------------------------------------------- threads, events, locks
SYS(12100C) { UNUSED; W(r0) = os::make(os::Other); return 0; }                                    // connect to a named system port
SYS(149864) { UNUSED; const u32 h = os::dup(r1); if (!h) return os::RESULT_BAD_HANDLE; W(r0) = h; return 0; }
SYS(31DDA8) { UNUSED; W(r0) = os::make(os::Event, 0, r1); return 0; }                              // create an event: r1 = 1 stays set until cleared
SYS(31CCB0) { UNUSED; const u32 h = os::make(os::Mutex); if (r1) os::wait(&h, 1, false, 0, nullptr); W(r0) = h; return 0; }
SYS(10B5F0) { UNUSED; const u32 h = os::thread_start(r1, r2, (s32)a4); if (!h) return 0xD86007F3; W(r0) = h; return 0; }      // (its own stack: the one the game made for it is not used)
SYS(31C0B4) { UNUSED; W(r0) = os::thread_id(r1); return 0; }
SYS(31EC7C) { UNUSED; s32 which = 0; const u32 r = os::wait(G<u32>(r1), (int)r2, r3 != 0, (s64)(((u64)a5 << 32) | a4), &which); W(r0) = (u32)which; return r; }
// a thread sleeps on a variable until another one wakes it. r2: 0 wake r3 threads (all if negative), 1 sleep if *r1 < r3, 2 the same after counting *r1 down, 3 and 4 with a time limit
SYS(312480) {
    UNUSED; struct Waiter { u32 addr; bool woken; }; static std::vector<Waiter*> waiting;
    if (r2 == 0) {
        s32 n = (s32)r3; for (size_t i = 0; i < waiting.size() && n != 0;) { if (waiting[i]->addr == r1) { waiting[i]->woken = true; waiting.erase(waiting.begin() + (ptrdiff_t)i); --n; } else ++i; }
        os::changed(); return 0;
    }
    const s32 v = *G<s32>(r1); if (v >= (s32)r3) return 0;
    if (r2 == 2 || r2 == 4) *G<s32>(r1) = v - 1;
    const s64 ns = r2 >= 3 ? (s64)(((u64)a5 << 32) | a4) : -1; const double end = platform::time_seconds() + (double)ns * 1e-9; Waiter w{r1, false}; waiting.push_back(&w);
    while (!w.woken) {
        const double left = end - platform::time_seconds();
        if (ns >= 0 && left <= 0) { for (size_t i = 0; i < waiting.size(); ++i) if (waiting[i] == &w) { waiting.erase(waiting.begin() + (ptrdiff_t)i); break; } return os::RESULT_TIMEOUT; }
        os::sleep_until_changed(ns < 0 ? -1 : (s64)(left * 1e9));
    }
    return 0;
}
SYS(10562C) { UNUSED; W(r0) = os::make(os::Other); return 0; }                                     // what threads wait on addresses with
SYS(312478) { UNUSED; const s64 ns = (s64)(((u64)r1 << 32) | r0); if (ns <= 0) { os::leave(); SwitchToThread(); os::enter(); } else { os::leave(); Sleep((DWORD)((ns + 999999) / 1000000)); os::enter(); } return 0; }
SYS(133820) { UNUSED; char b[64]; snprintf(b, sizeof b, "the game stopped itself (reason %u)", r0); image::report(b, nullptr); TerminateProcess(GetCurrentProcess(), 5); return 0; }
// ---------------------------------------------------------------- memory: r0 out, r1 address wanted, r2 second address, r3 size, a4 operation (3 = give memory, 4 and 5 = move it to another address and back, bit 16 = memory the graphics unit can use), a5 protection
SYS(31E000) {
    UNUSED; const u32 op = a4 & 0xff;
    if (op == 1) { if (r1 >= 0x08000000 && r1 < 0x0C000000) VirtualFree((void*)(uintptr_t)r1, r3, MEM_DECOMMIT); else if (r1) VirtualFree((void*)(uintptr_t)r1, 0, MEM_RELEASE); return 0; }
    // the stacks of threads: memory from the game's own heap (r2) that appears between 0x0e000000 and 0x10000000 instead. Nothing looks at the old place meanwhile, so it gets memory of its own
    if (op == 4) return r1 >= 0x0E000000 && r1 + r3 <= 0x10000000 && VirtualAlloc(G<u8>(r1), r3, MEM_COMMIT, PAGE_READWRITE) ? 0 : 0xD86007F3;
    if (op == 5) { VirtualFree(G<u8>(r1), r3, MEM_DECOMMIT); return 0; }
    if (op != 3) return 0;
    void* p = VirtualAlloc((void*)(uintptr_t)r1, r3, r1 >= 0x08000000 && r1 < 0x0C000000 ? MEM_COMMIT : MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE); if (!p && !r1) return 0xD86007F3;
    if (!p) { char b[96]; snprintf(b, sizeof b, "memory at %08x, %x bytes, is not free", r1, r3); platform::log("%s", b); return 0xD86007F3; }
    W(r0) = (u32)(uintptr_t)p; return 0;
}
// ---------------------------------------------------------------- system services
SYS(10EEB0) { UNUSED; return 0; }                                                                  // register with the service manager
SYS(108074) { UNUSED; W(r0) = os::make(os::Semaphore); return 0; }                                 // notifications of the system
SYS(117B54) { UNUSED; return 0; }
SYS(10EE74) { UNUSED; return 0; }                                                                  // background network tasks: there are none
SYS(125414) { UNUSED; return 0; }
// ---------------------------------------------------------------- application manager: the program is always the one in front
static u32 g_app_lock, g_app_message; static bool g_start_pending = true;
SYS(1083C4) { UNUSED; if (!g_app_lock) g_app_lock = os::make(os::Mutex); W(r2) = 0; W(r3) = 0; W(r0) = os::dup(g_app_lock); return 0; }
SYS(108374) { UNUSED; W(r2) = os::make(os::Event); g_app_message = os::make(os::Event); W(r3) = os::dup(g_app_message); os_signal(W(r3)); return 0; }
SYS(10F8EC) { UNUSED; return 0; }
SYS(1261A4) { UNUSED; return 0; }
SYS(1300FC) { UNUSED; if (a5) W(a5) = 0; return 0; }
// the first message says "you are in front now"; r0 sender, r2 kind, a5 size, a6 handle
static u32 app_message(u32 r0, u32 r2, u32 a5, u32 a6, bool take) {
    if (!g_start_pending) return 0xC8A0CFEFu;
    W(r0) = 0x300; W(r2) = 1; W(a5) = 0; W(a6) = 0; if (take) g_start_pending = false; return 0;
}
SYS(126290) { UNUSED; return app_message(r0, r2, a5, a6, false); }
SYS(13023C) { UNUSED; return app_message(r0, r2, a5, a6, true); }
// ---------------------------------------------------------------- files
SYS(1243C0) { UNUSED; return 0; }
SYS(1159B4) { UNUSED; return 0; }
SYS(139F94) { UNUSED; W(r1) = 0; return 0; }
SYS(317124) { UNUSED; const u32 f = files::open_container(); if (!f) return 0xC8804470u; W(r1) = f; return 0; }       // the game's own file container
SYS(331204) { UNUSED; *G<u64>(r1) = files::size(W(r0)); return 0; }
SYS(331120) { UNUSED; W(r1) = files::read(W(r0), ((u64)r3 << 32) | r2, G<u8>(a4), a5); return 0; }
SYS(331178) { UNUSED; files::close(W(r0)); return 0; }
SYS(3310B8) { UNUSED; return 0; }
SYS(3310E8) { UNUSED; W(r1) = files::link(W(r0)); return 0; }
// saved data
SYS(2A9770) { UNUSED; const u32 a = files::open_archive(r2, r3, G<u8>(a4), a5); if (!a) return 0xC8A04478u; W(r1) = a; W(r1 + 4) = 0; return 0; }
SYS(331044) { UNUSED; const u32 f = files::open_file(a4, a6, G<u8>(a7), a8, a9); if (!f) return 0xC8804470u; W(r1) = f; return 0; }
SYS(330CA0) { UNUSED; files::make_file(r2, a4, G<u8>(a5), a6, ((u64)a9 << 32) | a8); return 0; }
SYS(330CFC) { UNUSED; return files::remove_file(r2, a4, G<u8>(a5), a6) ? 0 : 0xC8804470u; }
SYS(3311A4) { UNUSED; W(r1) = files::write(W(r0), ((u64)r3 << 32) | r2, G<u8>(a4), a5); return 0; }
SYS(32ECC0) { UNUSED; return 0; }
SYS(2A9740) { UNUSED; return 0; }
SYS(330E1C) { UNUSED; return 0; }
SYS(330DB0) { UNUSED; return 0; }
// ---------------------------------------------------------------- sound unit: not used yet (no sound)
SYS(316E00) { UNUSED; *G<u8>(a5) = 1; return 0; }
SYS(125768) { UNUSED; return 0; }
// 2cf368: runs the constructors of the program's global objects; the table holds the distance of each function from its own entry
SYS(100848) { UNUSED; for (u32 p = 0x4db74c; p != 0x4dc5e8; p += 4) fn_call(p + W(p)); return 0; }
// ---------------------------------------------------------------- shared memory blocks: r0 the game's block object (+8 address, +14 handle, +18 mapped), r1 handle, r2 size
static struct { u32 handle, addr; } g_shared[16]; static int g_shared_n;
u32 shared_make(u32 size) { const u32 h = os::make(os::Other); void* p = VirtualAlloc(nullptr, (size + 0xfff) & ~0xfffu, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE); g_shared[g_shared_n].handle = h; g_shared[g_shared_n++].addr = (u32)(uintptr_t)p; return h; }
u32 shared_addr(u32 h) { for (int i = 0; i < g_shared_n; ++i) if (g_shared[i].handle == h) return g_shared[i].addr; return 0; }
SYS(124580) {
    UNUSED; W(r0 + 0x14) = r1; if (W(r0 + 8)) return 0x8A01BF9;
    const u32 p = shared_addr(r1); if (!p) { platform::log("shared memory %x is unknown", r1); return 0xD8601837; }
    W(r0 + 8) = p; W(r0 + 0xc) = (r2 + 0xfff) & ~0xfffu; *G<u8>(r0 + 0x10) = (u8)r3; *G<u8>(r0 + 0x18) = 1; return 0;
}
// ---------------------------------------------------------------- pad and touch screen
u32 g_pad_memory; u32 g_pad_event[5];
SYS(1176AC) {
    UNUSED; if (!g_pad_memory) { g_pad_memory = shared_make(0x1000); for (u32& e : g_pad_event) e = os::make(os::Event); }
    W(r0) = g_pad_memory; W(r1) = os::dup(g_pad_event[0]); W(r2) = os::dup(g_pad_event[1]); W(r3) = os::dup(g_pad_event[2]); W(a4) = os::dup(g_pad_event[3]); W(a5) = os::dup(g_pad_event[4]); return 0;
}
float g_test_look[2]; char g_picture[300];      // for tests: save the next picture under this name
// 60 times a second: the state of buttons, stick and pen goes into the next of the eight places of each list in the block; the game reads the newest ones
void pc_pad() {
    const u32 p = shared_addr(g_pad_memory); if (!p) return;
    platform::Input in = platform::input(); static u32 n = 0, before = 0; u32 keys = in.buttons;
    // for tests: DENPA_KEYS=<frame>:<buttons in hex>[/<frames held>],...  or <frame>:T<x>.<y>[/<frames>] to touch the lower screen, <frame>:S<x>.<y>[/<frames>] to push the stick (-156..156)
    static const char* test = getenv("DENPA_KEYS"); static u32 total = 0, base = 0; ++total;
    // DENPA_REMOTE=<file>: the same list can be sent while the game runs: written to that file, it is taken at once and its frames count from there; <frame>:P saves a picture as <file>_<number>.bmp,
    // <frame>:L<x>.<y>[/<frames>] turns the camera (hundredths of a degree),
    // and <file>.done appears after the last entry
    static const char* const remote = getenv("DENPA_REMOTE"); static char sent[4096]; static u32 last = 0, pictures = 0; g_picture[0] = 0; g_test_look[0] = g_test_look[1] = 0;
    if (remote) if (FILE* q = fopen(remote, "rb")) { sent[fread(sent, 1, sizeof sent - 1, q)] = 0; fclose(q); remove(remote); test = sent; base = total; last = 1; if (!getenv("DENPA_PLAY")) pictures = 0; }
    const u32 frame = total - base; u32 end = 0;
    if (test) for (const char* s = test; s;) {
        unsigned f = 0, b = 0, hold = 8; int x = 0, y = 0; char what = 0; const char* e = strchr(s, ','); const char* h = strchr(s, '/'); if (h && (!e || h < e)) hold = (unsigned)atoi(h + 1);
        if (sscanf(s, "%u:%c", &f, &what) == 2 && what == 'P') { end = end > f ? end : f; if (frame == f && remote) snprintf(g_picture, sizeof g_picture, "%s_%02u.bmp", remote, pictures++); s = e ? e + 1 : nullptr; continue; }
        if (sscanf(s, "%u:T%d.%d", &f, &x, &y) == 3) { if (frame >= f && frame < f + hold) in.touch = true, in.touch_x = x, in.touch_y = y; }
        else if (sscanf(s, "%u:L%d.%d", &f, &x, &y) == 3) { if (frame >= f && frame < f + hold) g_test_look[0] = x * 0.01f, g_test_look[1] = y * 0.01f; }
        else if (sscanf(s, "%u:S%d.%d", &f, &x, &y) == 3) { if (frame >= f && frame < f + hold) in.stick_x = x, in.stick_y = y; }
        else if (sscanf(s, "%u:M%d.%d", &f, &x, &y) == 3) { if (frame >= f && frame < f + hold) in.mouse_x = x, in.mouse_y = y, in.click = frame > f; }      // the mouse: there, then its button
        else if (sscanf(s, "%u:%x", &f, &b) == 2 && frame >= f && frame < f + hold) keys |= b;
        end = end > f + hold ? end : f + hold; s = e ? e + 1 : nullptr;
    }
    if (last && frame > end + 1) { last = 0; char n[300]; snprintf(n, sizeof n, "%s.done", remote); if (FILE* q = fopen(n, "wb")) fclose(q); }
    if (cheats_keys(in, keys)) { keys = 0; in.stick_x = in.stick_y = 0; in.touch = false; }
    else side_input(in, keys);
    if (in.stick_x > 40) keys |= 1u << 28; if (in.stick_x < -40) keys |= 1u << 29; if (in.stick_y > 40) keys |= 1u << 30; if (in.stick_y < -40) keys |= 1u << 31;
    if (in.touch) keys |= 1u << 20;
    const u32 k = n++ & 7, e = p + 0x28 + k * 16, t = p + 0xA8 + 0x20 + k * 8; LARGE_INTEGER now; QueryPerformanceCounter(&now);
    W(p + 0x1C) = keys; W(e) = keys; W(e + 4) = keys & ~before; W(e + 8) = before & ~keys; *G<s16>(e + 12) = (s16)in.stick_x; *G<s16>(e + 14) = (s16)in.stick_y; before = keys;
    *G<u16>(t) = (u16)in.touch_x; *G<u16>(t + 2) = (u16)in.touch_y; W(t + 4) = in.touch;
    for (u32 list : {p, p + 0xA8}) { if (k == 0) { W(list + 8) = W(list); W(list + 12) = W(list + 4); W(list) = (u32)now.QuadPart; W(list + 4) = (u32)(now.QuadPart >> 32); } W(list + 0x10) = k; }
    os_signal(g_pad_event[0]); os_signal(g_pad_event[1]);
}
// ---------------------------------------------------------------- graphics unit: the game leaves its requests in a list in shared memory; pc_graphics_requests() (gfx.cpp) carries them out
u32 g_gfx_memory; u32 g_gfx_event; void pc_graphics_requests();
SYS(134948) { UNUSED; if (!g_gfx_memory) g_gfx_memory = shared_make(0x1000); g_gfx_event = os::dup(r1); W(a4) = 0; W(r3) = g_gfx_memory; return 0x2A07; }
SYS(12FFA0) { UNUSED; return 0; }                                                                // display registers: the window decides those
SYS(141258) { UNUSED; pc_graphics_requests(); return 0; }
// console settings: r0 where to, r1 size, r2 which one
SYS(124824) {
    UNUSED; memset(G<u8>(r0), 0, r1);
    if (r2 == 0x50005 && r1 >= 0x20) {      // measurements of the two screens and the eyes in millimetres: the cameras divide by them
        static const float screen[8] = {62.0f, 289.0f, 76.8f, 46.08f, 10.0f, 5.0f, 55.58f, 21.57f}; memcpy(G<u8>(r0), screen, sizeof screen);
    }
    if (r2 == 0x70001) *G<u8>(r0) = 1;                                          // sound: stereo
    if (r2 == 0xa0001 && r1 >= 2) { *G<u8>(r0) = 1; *G<u8>(r0 + 1) = 1; }       // birthday: 1 January
    return 0;
}
SYS(316914) { UNUSED; W(r0) = os::make(os::Other); return 0; }                                     // connect to a named service
SYS(125B40) { UNUSED; return 0; }                                                                // screens black or visible
SYS(12FECC) { UNUSED; return 0; }
SYS(12FF3C) { UNUSED; return 0; }
// ---------------------------------------------------------------- first functions of threads
u32 sub_10E774(u32, u32, u32, u32, float); u32 sub_10E7C0(u32, u32, u32, u32, float, float, u32, u32, float, float);
SYS(121024) {                                                                                      // runs a thread's function, then its clean-up; ending the thread is Windows' part
    UNUSED; sub_10E774(0, 0, 0, 0, 0); sub_10E7C0(0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    fn_call(W(r0 + 4), W(r0 + 8), W(r0 + 12)); fn_call(W(r0), W(r0 + 12)); return 0;
}
// the thread that hands on the signals of the graphics unit (gfx.cpp queues them): r0 the library's block: +10 a function for each signal, +2c event, +34 queue, +64 who waits, +76 state, +77 stop
SYS(134738) {
    UNUSED;
    for (;;) {
        s32 which; os::wait(G<u32>(r0 + 0x2c), 1, false, -1, &which); if (*G<u8>(r0 + 0x77)) return 0;
        for (u8* q = G<u8>(W(r0 + 0x34)); q && q[1];) {
            const u32 id = q[12 + q[0]]; q[0] = (u8)((q[0] + 1) % 0x34); --q[1];
            fn_call(0x320294, r0); if (id < 7 && W(r0 + 0x10 + id * 4)) fn_call(W(r0 + 0x10 + id * 4)); const u8 was = *G<u8>(r0 + 0x76); *G<u8>(r0 + 0x76) = 2; if (was == 1) fn_call(0x31EAE8, r0 + 0x64); fn_call(0x320240, r0);
        }
    }
}
SYS(125AD4) { UNUSED; return 0; }
SYS(125B18) { UNUSED; return 0; }
SYS(38C36C) { UNUSED; return 0; }
SYS(12FA48) { UNUSED; return 0; }
SYS(37E864) { UNUSED; return 0; }
// the date by the PC's own clock: milliseconds since the moment the game counts from (2efda8: 1900, itself given as milliseconds since 2000); second result: the upper half
SYS(11778C) {
    UNUSED; SYSTEMTIME a, b{2000, 1, 6, 1}; GetLocalTime(&a); FILETIME x, y; SystemTimeToFileTime(&a, &x); SystemTimeToFileTime(&b, &y);
    const u64 ms = ((((u64)x.dwHighDateTime << 32) | x.dwLowDateTime) - (((u64)y.dwHighDateTime << 32) | y.dwLowDateTime)) / 10000 - *G<u64>(0x5411f0); xr.r1 = (u32)(ms >> 32); return (u32)ms;
}
// 2087fc: gives a shared memory block back (+8 address, +c size, +14 handle, +18 mapped by the game itself)
SYS(31AA6C) { UNUSED; const u32 h = W(r0 + 0x14); if (!h) return 0; if (W(r0 + 8)) W(r0 + 8) = W(r0 + 0xc) = 0; const u32 r = os_close(h); W(r0 + 0x14) = 0; return r; }
// Is another program of the console (r0: which) running? On the PC there is none.
SYS(3164FC) { UNUSED; *G<u8>(r1) = 0; return 0; }
#endif
