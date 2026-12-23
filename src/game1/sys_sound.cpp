// The sound unit's place. There is no sound yet: this answers the game's sound library the way it expects (its shared tables exist, and every 4.9 ms it is told that a piece of
// sound has been played), so that the library runs, and plays nothing. The mixer for the PC will take the voices from the same tables.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../ctr/autolib.h"
#include "../platform/os.h"
#include "../platform/platform.h"
#include <windows.h>
#include <cstring>
static u32& W(u32 a) { return *G<u32>(a); }
static u32 g_event, g_ready; static u8* g_tables; static int g_asked;
// where each of the library's 15 tables lies (in units of two bytes)
static const u16 TABLES[16] = {15, 0xBFFF, 0x9E92, 0x8680, 0xA792, 0x9430, 0x8400, 0x8540, 0x9492, 0x8710, 0x8410, 0xA912, 0xAA12, 0xAAD2, 0xAC52, 0xAC5C};
static u8* tables() { if (!g_tables) g_tables = (u8*)VirtualAlloc(nullptr, 0x80000, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE); return g_tables; }
SYS(23AD0C) { UNUSED; return 0; }
SYS(23AD44) { UNUSED; return 0; }
SYS(23ADC4) { UNUSED; return 0; }
SYS(23ADFC) { UNUSED; g_asked = 0; return 0; }
SYS(23AD80) { UNUSED; *G<u8>(r2) = 1; return 0; }
SYS(23AF58) { UNUSED; *G<u16>(r2) = 1; return 0; }
SYS(23AE44) { UNUSED; const u32 n = (a4 & 0xffff) / 2; for (u32 i = 0; i < n; ++i) G<u16>(r3)[i] = TABLES[(g_asked + i) & 15]; g_asked += (int)n; *G<u16>(a5) = (u16)a4; return 0; }
SYS(23AEAC) { UNUSED; if (!g_ready) g_ready = os::make(os::Event, 1); W(r1) = os::dup(g_ready); return 0; }
SYS(23AF1C) { UNUSED; W(r2) = (u32)(uintptr_t)tables() + r1 * 2; return 0; }
SYS(23AEE0) {
    UNUSED; if (!(r2 == 2 && r3 == 2)) return 0; g_event = r1 ? os::dup(r1) : 0; static bool on = false; if (on || !r1) return 0; on = true;
    CreateThread(nullptr, 0, [](void*) -> DWORD {
        double next = platform::time_seconds(); for (;;) { next += 160 / 32728.0; const double d = next - platform::time_seconds(); if (d > 0) Sleep((DWORD)(d * 1000) + 1); else if (d < -0.25) next = platform::time_seconds(); os::enter(); if (g_event) os_signal(g_event); os::leave(); }
    }, nullptr, 0, nullptr);
    return 0;
}
SYS(23BCF8) { UNUSED; return 0; }
SYS(23BD28) { UNUSED; return 0; }
SYS(109F44) { UNUSED; return 0; }
#endif
