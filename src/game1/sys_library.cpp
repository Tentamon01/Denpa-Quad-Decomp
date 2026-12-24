// Denpa Men made in the launcher move into the Denpa Men House by themselves (platform/library.h). They join the way a caught one does.
#ifndef DENPA_ORACLE
#ifndef DENPA_FUZZ
#include "sys.h"
#include "small.h"
#include "engine.h"
#include "../ctr/autolib.h"
#include "../platform/library.h"
#include "../platform/options.h"
#include "../platform/platform.h"
#include <windows.h>
#include <cstring>
static u32 ptr(void* p) { return (u32)(uintptr_t)p; }
struct New { u8 genome[20]; unsigned long long when; }; static std::vector<New> g_new;      // joined since the save was loaded; for good only once the game is saved
static u32 g_title;      // when the title screen last ran
void library_title() { g_new.clear(); g_title = GetTickCount(); }                                                      // on the title screen: whatever comes next is loaded anew
void library_step() {      // from the game's own thread, once a step
    static int wait = 0; if (++wait < 30) return; wait = 0; if (!options::library()) return;
    const u32 save = *G<u32>(0x2ef478); if (!save || GetTickCount() - g_title < 2000 || Object_Lookup(save, 0x2f)) return;      // (0x2f: the map; none on the island)
    alignas(8) static u32 v[256];
    if ((Object_Lookup(save, 0x13) & 0xffff) < 2) return;      // the player's first own catch comes first
    v[0] = v[1] = 0; Table_ReadWords(save, 0x1d, 0, ptr(v)); char game[24]; snprintf(game, sizeof game, "%08x%08x", v[1], v[0]);      // when the hero joined: another one for each playthrough
    static unsigned long long looked; static std::string was; const unsigned long long saved = library::saved(); const bool fresh = library::changed(); if (!fresh && saved == looked && was == game) return; looked = saved; was = game;
    const auto made = library::all(); if (made.empty()) return;
    std::vector<std::vector<u8>> here; for (u32 i = 0; i < 158; ++i) { v[0] = 0; Table_ReadBytes(save, 0x14, i, ptr(v)); if (!(v[0] & 0xff)) continue; memset(v, 0, sizeof v); fn_call(0x1f2834, 0, i, ptr(v), 0); const u8* g = (const u8*)v + 0x10; here.emplace_back(g, g + 20); }
    for (const auto& m : made) {
        bool lives = false; for (const auto& h : here) lives = lives || !memcmp(h.data(), m.genome, 20);
        const New* n = nullptr; for (const New& x : g_new) if (!memcmp(x.genome, m.genome, 20)) n = &x;
        if (lives) { if (!n || saved > n->when) library::remember(game, m.genome); continue; }
        if (n || library::has_been(game, m.genome)) continue;
        alignas(8) static u32 look[32], genome[8]; static u16 name[16]; memset(look, 0, sizeof look); memcpy(genome, m.genome, 20); memset(name, 0, sizeof name);
        MultiByteToWideChar(CP_UTF8, 0, m.name.c_str(), -1, (wchar_t*)name, 12); name[11] = 0;
        fn_call(0x1ed98c, ptr(look), 0, 0, ptr(genome), 0.0f, 0.0f, 0, ptr(name));
        const s32 bed = (s32)fn_call(0x1f2c9c, save, ptr(look), 0, 1); platform::log("library: %s moved in, place %d", m.name.c_str(), bed); if (bed < 0) return;      // (no free place)
        FILETIME t; GetSystemTimeAsFileTime(&t); New x; memcpy(x.genome, m.genome, 20); x.when = (unsigned long long)t.dwHighDateTime << 32 | t.dwLowDateTime; g_new.push_back(x);
    }
}
#endif
#endif
