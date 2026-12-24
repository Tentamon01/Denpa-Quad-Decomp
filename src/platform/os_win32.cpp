#ifndef DENPA_ORACLE
#include "os.h"
#include "image.h"
#include <cstdio>
#include <cstdlib>
#include "../ctr/guest.h"
#include "../ctr/autolib.h"
#include <windows.h>
#include <vector>
namespace {
struct Obj { os::Kind kind = os::None; s32 value = 0, max = 0; u32 mode = 0, owner = 0, tid = 0; s32 prio = 0x30; int refs = 1; };
std::vector<Obj*> g_h(1); u32 g_next_tid = 1;
alignas(16) thread_local u8 t_tls[0x200]; thread_local u32 t_self = 0; thread_local Obj* t_obj = nullptr; thread_local s32 t_prio = 0x30;
Obj* get(u32 h) { if (h == 0xFFFF8000u) h = os::current_thread(); return h && h < g_h.size() ? g_h[h] : nullptr; }
u32 add(Obj* o) { g_h.push_back(o); return (u32)g_h.size() - 1; }
double now_ns() { static LARGE_INTEGER f{}; if (!f.QuadPart) QueryPerformanceFrequency(&f); LARGE_INTEGER c; QueryPerformanceCounter(&c); return (double)c.QuadPart * 1e9 / (double)f.QuadPart; }
struct Start { u32 entry, arg, handle; s32 prio; };
DWORD WINAPI thread_main(void* p) {
    const Start s = *(Start*)p; delete (Start*)p; t_prio = s.prio; os::enter(); t_self = s.handle; t_obj = g_h[t_self]; fn_call(s.entry, s.arg);
    if (Obj* o = get(s.handle)) { o->value = 1; } os::changed(); os::leave(); return 0;
}
bool ready(Obj* o, u32 me) { return o->kind == os::Mutex ? o->value == 0 || o->owner == me : o->kind == os::Other ? true : o->value > 0; }
void take(Obj* o, u32 me) {
    if (o->kind == os::Mutex) { o->owner = me; ++o->value; } else if (o->kind == os::Semaphore) --o->value; else if (o->kind == os::Event && o->mode != 1) o->value = 0;
}
}
// The right to run game code. As on the console the most important thread that is ready gets it (small number = important), and it takes it from a less important one: that one gives
// way at the next function it enters (guest.h, Frame) or when it reads the clock.
namespace {
struct Waiter { CONDITION_VARIABLE cv = CONDITION_VARIABLE_INIT; s32 prio; bool go = false; Waiter* next = nullptr; };
SRWLOCK g_m = SRWLOCK_INIT; Waiter* g_first; bool g_held; u32 g_changes; CONDITION_VARIABLE g_changed = CONDITION_VARIABLE_INIT; volatile DWORD g_holder; volatile LONG g_waiting, g_turn;
s32 mine() { return t_obj ? t_obj->prio : t_prio; }
void take_right(s32 prio) {                                     // with g_m
    if (!g_held) { g_held = true; } else {
        Waiter w; w.prio = prio; Waiter** e = &g_first; while (*e && (*e)->prio <= prio) e = &(*e)->next; w.next = *e; *e = &w; ++g_waiting; os::best_waiting = g_first->prio;
        while (!w.go) SleepConditionVariableSRW(&w.cv, &g_m, INFINITE, 0);
    }
    g_holder = GetCurrentThreadId(); ++g_turn;
}
void pass_right() {                                             // with g_m: straight to the most important one that waits
    if (Waiter* w = g_first) { g_first = w->next; --g_waiting; os::best_waiting = g_first ? g_first->prio : os::NOBODY; w->go = true; WakeConditionVariable(&w->cv); } else g_held = false;
}
}
volatile s32 os::best_waiting = os::NOBODY;
void os::urgent_thread() { t_prio = -1; }
void os::enter() { AcquireSRWLockExclusive(&g_m); take_right(mine()); ReleaseSRWLockExclusive(&g_m); }
void os::leave() { AcquireSRWLockExclusive(&g_m); pass_right(); ReleaseSRWLockExclusive(&g_m); }
void os::give_way_to_better() { const s32 p = mine(); if (best_waiting >= p) return; AcquireSRWLockExclusive(&g_m); if (g_first && g_first->prio < p) { pass_right(); take_right(p); } ReleaseSRWLockExclusive(&g_m); }
// for tests: DENPA_HOLDS=<ms>: names the code that keeps the others waiting longer than that
void os::watch_holds() {
    static double limit = 0; const char* w = getenv("DENPA_HOLDS"); if (!w) return; limit = atof(w);
    CreateThread(nullptr, 0, [](void*) -> DWORD {
        SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL); LONG turn = -1; double since = 0; bool said = false; u32 pcs[24]; int n = 0;
        for (;;) {
            Sleep(1); const double t = now_ns() / 1e6; const DWORD who = g_holder;
            if (g_waiting <= 0 || g_turn != turn || !who) { if (said) { fprintf(stderr, "held for %.0f ms:", t - since); image::print_places(pcs, n); } turn = g_turn; since = t; said = false; continue; }
            if (!said && t - since > limit) { n = image::places(who, pcs, 24); said = true; }
        }
    }, nullptr, 0, nullptr);
}
void os::changed() { AcquireSRWLockExclusive(&g_m); ++g_changes; ReleaseSRWLockExclusive(&g_m); WakeAllConditionVariable(&g_changed); }
bool os::sleep_until_changed(s64 ns) {
    const s32 p = mine(); const double end = ns < 0 ? 0 : now_ns() + (double)ns; AcquireSRWLockExclusive(&g_m); const u32 n = g_changes; pass_right(); bool ok = true;
    while (ok && g_changes == n) {
        DWORD ms = INFINITE; if (ns >= 0) { const double left = end - now_ns(); if (left <= 0) { ok = false; break; } ms = (DWORD)(left / 1e6) + 1; }
        SleepConditionVariableSRW(&g_changed, &g_m, ms, 0);
    }
    take_right(p); ReleaseSRWLockExclusive(&g_m); return ok;
}
u32 os::make(Kind k, s32 v, u32 mode) { Obj* o = new Obj; o->kind = k; o->value = v; o->mode = mode; return add(o); }
u32 os::dup(u32 h) { Obj* o = get(h); if (!o) return 0; ++o->refs; return add(o); }
bool os::valid(u32 h) { return get(h) != nullptr; }
u32 os::current_thread() { if (!t_self) { Obj* o = new Obj; o->kind = Thread; o->tid = g_next_tid++; o->prio = t_prio; t_self = add(o); t_obj = o; } return t_self; }
u32 os::thread_id(u32 h) { Obj* o = get(h); return o ? o->tid : 0; } s32 os::priority(u32 h) { Obj* o = get(h); return o ? o->prio : 0x30; }
u32 os::thread_start(u32 entry, u32 arg, s32 prio) {
    Obj* o = new Obj; o->kind = Thread; o->tid = ++g_next_tid; o->prio = prio; const u32 h = add(o); ++o->refs;
    HANDLE t = CreateThread(nullptr, 4 << 20, thread_main, new Start{entry, arg, h, prio}, STACK_SIZE_PARAM_IS_A_RESERVATION, nullptr); if (!t) return 0;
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
static void give_way() { if (g_waiting <= 0) return; AcquireSRWLockExclusive(&g_m); if (g_first) { const s32 p = mine(); pass_right(); take_right(p); } ReleaseSRWLockExclusive(&g_m); }
u64 os_ticks() { give_way(); return (u64)(now_ns() * 0.268111856); }
u32 os_close(u32 h) { if (h >> 24 == 0x46) return 0;      // (a file: closed by its own call)
    Obj* o = h && h < g_h.size() ? g_h[h] : nullptr; if (!o) return os::RESULT_BAD_HANDLE; g_h[h] = nullptr; if (!--o->refs) delete o; return 0; }
u32 os_unlock(u32 h) { Obj* o = get(h); if (!o) return os::RESULT_BAD_HANDLE; if (o->value > 0 && !--o->value) { o->owner = 0; os::changed(); } return 0; }
u32 os_signal(u32 h) { Obj* o = get(h); if (!o) return os::RESULT_BAD_HANDLE; o->value = 1; os::changed(); return 0; }
u32 os_clear(u32 h) { Obj* o = get(h); if (!o) return os::RESULT_BAD_HANDLE; o->value = 0; return 0; }
u32 os_set_priority(u32 h, u32 p) { Obj* o = get(h); if (!o) return os::RESULT_BAD_HANDLE; o->prio = (s32)p; return 0; }
#endif
