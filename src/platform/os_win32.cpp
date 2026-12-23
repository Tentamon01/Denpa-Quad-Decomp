#ifndef DENPA_ORACLE
#include "os.h"
#include "../ctr/guest.h"
#include "../ctr/autolib.h"
#include <windows.h>
#include <vector>
namespace {
struct Obj { os::Kind kind = os::None; s32 value = 0, max = 0; u32 mode = 0, owner = 0, tid = 0; s32 prio = 0x30; int refs = 1; };
struct Lock { CRITICAL_SECTION cs; CONDITION_VARIABLE cv; Lock() { InitializeCriticalSection(&cs); InitializeConditionVariable(&cv); } } g;
std::vector<Obj*> g_h(1); u32 g_next_tid = 1;
alignas(16) thread_local u8 t_tls[0x200]; thread_local u32 t_self = 0;
Obj* get(u32 h) { if (h == 0xFFFF8000u) h = os::current_thread(); return h && h < g_h.size() ? g_h[h] : nullptr; }
u32 add(Obj* o) { g_h.push_back(o); return (u32)g_h.size() - 1; }
double now_ns() { static LARGE_INTEGER f{}; if (!f.QuadPart) QueryPerformanceFrequency(&f); LARGE_INTEGER c; QueryPerformanceCounter(&c); return (double)c.QuadPart * 1e9 / (double)f.QuadPart; }
struct Start { u32 entry, arg, handle; };
DWORD WINAPI thread_main(void* p) {
    const Start s = *(Start*)p; delete (Start*)p; os::enter(); t_self = s.handle; fn_call(s.entry, s.arg);
    if (Obj* o = get(s.handle)) { o->value = 1; } os::changed(); os::leave(); return 0;
}
bool ready(Obj* o, u32 me) { return o->kind == os::Mutex ? o->value == 0 || o->owner == me : o->kind == os::Other ? true : o->value > 0; }
void take(Obj* o, u32 me) {
    if (o->kind == os::Mutex) { o->owner = me; ++o->value; } else if (o->kind == os::Semaphore) --o->value; else if (o->kind == os::Event && o->mode != 1) o->value = 0;
}
}
static volatile LONG g_waiting, g_turn;
void os::enter() { if (!TryEnterCriticalSection(&g.cs)) { InterlockedIncrement(&g_waiting); EnterCriticalSection(&g.cs); InterlockedDecrement(&g_waiting); } ++g_turn; } void os::leave() { LeaveCriticalSection(&g.cs); }
void os::changed() { WakeAllConditionVariable(&g.cv); }
bool os::sleep_until_changed(s64 ns) { return SleepConditionVariableCS(&g.cv, &g.cs, ns < 0 ? INFINITE : (DWORD)((ns + 999999) / 1000000)) != 0; }
u32 os::make(Kind k, s32 v, u32 mode) { Obj* o = new Obj; o->kind = k; o->value = v; o->mode = mode; return add(o); }
u32 os::dup(u32 h) { Obj* o = get(h); if (!o) return 0; ++o->refs; return add(o); }
bool os::valid(u32 h) { return get(h) != nullptr; }
u32 os::current_thread() { if (!t_self) { Obj* o = new Obj; o->kind = Thread; o->tid = g_next_tid++; t_self = add(o); } return t_self; }
u32 os::thread_id(u32 h) { Obj* o = get(h); return o ? o->tid : 0; } s32 os::priority(u32 h) { Obj* o = get(h); return o ? o->prio : 0x30; }
u32 os::thread_start(u32 entry, u32 arg, s32 prio) {
    Obj* o = new Obj; o->kind = Thread; o->tid = ++g_next_tid; o->prio = prio; const u32 h = add(o); ++o->refs;
    HANDLE t = CreateThread(nullptr, 4 << 20, thread_main, new Start{entry, arg, h}, STACK_SIZE_PARAM_IS_A_RESERVATION, nullptr); if (!t) return 0;
    CloseHandle(t); return h;
}
u32 os::wait(const u32* h, int n, bool all, s64 ns, s32* which) {
    const u32 me = current_thread(); const double end = ns < 0 ? 0 : now_ns() + (double)ns;
    for (;;) {
        int ok = 0, first = -1; for (int i = 0; i < n; ++i) { Obj* o = get(h[i]); if (!o) return RESULT_BAD_HANDLE; if (ready(o, me)) { ++ok; if (first < 0) first = i; } }
        if (n && (all ? ok == n : ok > 0)) { if (all) for (int i = 0; i < n; ++i) take(get(h[i]), me); else take(get(h[first]), me); if (which) *which = all ? 0 : first; return 0; }
        const double left = ns < 0 ? -1 : end - now_ns(); if (ns >= 0 && left <= 0) return RESULT_TIMEOUT;
        sleep_until_changed(ns < 0 ? -1 : (s64)left);
    }
}
u32 os::semaphore_release(u32 h, s32 n, s32* before) { Obj* o = get(h); if (!o) return RESULT_BAD_HANDLE; if (before) *before = o->value; o->value += n; changed(); return 0; }
u32 os_tls() { return (u32)(uintptr_t)t_tls; }
// The game also waits by reading the clock over and over. On the console other threads and the screen cut in there, so here they get their turn, too.
static void give_way() { if (g_waiting <= 0) return; const LONG t = g_turn; os::leave(); for (int i = 0; i < 2000 && g_turn == t && g_waiting > 0; ++i) SwitchToThread(); os::enter(); }
u64 os_ticks() { give_way(); return (u64)(now_ns() * 0.268111856); }
u32 os_close(u32 h) { if (h >> 24 == 0x46) return 0;      // (a file: closed by its own call)
    Obj* o = h && h < g_h.size() ? g_h[h] : nullptr; if (!o) return os::RESULT_BAD_HANDLE; g_h[h] = nullptr; if (!--o->refs) delete o; return 0; }
u32 os_unlock(u32 h) { Obj* o = get(h); if (!o) return os::RESULT_BAD_HANDLE; if (o->value > 0 && !--o->value) { o->owner = 0; os::changed(); } return 0; }
u32 os_signal(u32 h) { Obj* o = get(h); if (!o) return os::RESULT_BAD_HANDLE; o->value = 1; os::changed(); return 0; }
u32 os_clear(u32 h) { Obj* o = get(h); if (!o) return os::RESULT_BAD_HANDLE; o->value = 0; return 0; }
u32 os_set_priority(u32 h, u32 p) { Obj* o = get(h); if (!o) return os::RESULT_BAD_HANDLE; o->prio = (s32)p; return 0; }
#endif
