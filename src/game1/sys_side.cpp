// Reads the party and the enemies for the panels beside the screens (platform/side.h), a few times a second, from the game's own main loop.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "side_watch.h"
#include "small.h"
#include "../ctr/autolib.h"
#include "../platform/side.h"
#include "../platform/options.h"
#include "../platform/dev.h"
#include "../platform/platform.h"
#include <windows.h>
#include <cstring>
static u32& W(u32 a) { return *G<u32>(a); }
static u32 ptr(const void* p) { return (u32)(uintptr_t)p; }
static bool heap(u32 a) { return a >= 0x8000000 && a < 0x20000000 && !(a & 3); }
static const wchar_t* words(u32 n, wchar_t* to, int room) {      // from the game's common texts, in the player's language; every text starts with a mark
    to[0] = 0; if (dev::text) if (const u32 mine = dev::text(n)) { const u16* s = G<u16>(mine); int i = 0; for (; i < room - 1 && s[i]; ++i) to[i] = s[i]; to[i] = 0; return to; }
    const u32 t = W(0x2ef850); if (!heap(t) || !heap(W(t + 4))) return to; const u32 f = W(W(t + 4)); if (!heap(f) || W(f) != 0x47534d47) return to;
    if (n >= W(f + 12) || !heap(W(f + 24)) || !heap(W(f + 28))) return to; const u16* s = G<u16>(W(f + 28) + W(W(f + 24) + n * 4)) + 1; int i = 0; for (; i < room - 1 && s[i]; ++i) to[i] = s[i]; to[i] = 0; return to;
}
static int ailment(u32 r) { for (int i : {2, 1, 6, 5, 4, 3, 9, 10}) if (*G<u8>(r + 0x70 + i)) return i; return 0; }      // one counter for each condition; the worst first
static void member(side::Member& m, u32 r) {                    // r: the 0x88 bytes the game keeps about a Denpa Man: level, EXP, +10 looks (with +1c the name), +50 greatest HP, HP, .., +56 greatest AP, AP
    m.level = *G<u8>(r); m.ailment = ailment(r); const int skill = m.stage = *G<u8>(r + 0x65); if (skill > 1 && skill < 152) words(970 + (u32)skill, m.skill, 28);      // +65: 0 no antenna, 1 nothing learned yet
    m.exp = W(r + 4); m.max_hp = *G<s16>(r + 0x50); m.hp = *G<s16>(r + 0x52); m.max_ap = *G<s16>(r + 0x56); m.ap = *G<s16>(r + 0x58); memcpy(m.look, G<u8>(r + 0x10), sizeof m.look); for (int i = 0; i < 12; ++i) m.name[i] = *G<u16>(r + 0x2c + i * 2);
    static struct { u8 look[28]; int level; u32 low, high; } known[8]; static int next = 0;      // the game's own table of EXP by level and kind of body
    for (auto& k : known) if (k.level == m.level && !memcmp(k.look, m.look, sizeof k.look)) { m.low = k.low; m.high = k.high; return; }
    auto& k = known[next++ % 8]; memcpy(k.look, m.look, sizeof k.look); k.level = m.level; k.low = fn_call(0x275f5c, 0, r + 0x10, (u32)m.level); k.high = m.level < 99 ? fn_call(0x275f5c, 0, r + 0x10, (u32)m.level + 1) : 0; m.low = k.low; m.high = k.high;
    platform::log("party: level %d, EXP %u, this level from %u, next from %u", m.level, m.exp, k.low, k.high);
}
// the game keeps its two fonts for good where the graphics chip can read them
static void fonts() {
    static int left = 60; if (left <= 0) return; --left; int found = 0;
    for (u32 a = 0x14000000; a < 0x1c000000;) { MEMORY_BASIC_INFORMATION m; if (!VirtualQuery((void*)(uintptr_t)a, &m, sizeof m)) return; const u32 from = a, end = (u32)(uintptr_t)m.BaseAddress + (u32)m.RegionSize; a = end;
        if (m.State != MEM_COMMIT || m.Protect & (PAGE_NOACCESS | PAGE_GUARD)) continue; for (u32 p = (from + 0x7f) & ~0x7fu; p + 0x100 < end; p += 0x80) if (W(p) == 0x544e4643 && W(p + 0x14) == 0x464e4946 && p + W(p + 12) <= end) { side::font(G<u8>(p), W(p + 12)); ++found; } }
    if (found) left = 0;
}
void side_watch() {
    static int wait = 0; if (++wait < 8) return; wait = 0; static side::State s; memset(&s, 0, sizeof s); fonts(); if (options::sides() < 2 && !options::cheats()) return;
    const u32 save = W(0x2ef478), fight = W(0x2ec77c); if (!heap(save)) return; alignas(8) static u8 record[256]; alignas(8) static u32 v[2];
    v[0] = 0; Table_ReadBytes(save, 0x22, 0, ptr(v)); s.members = (int)(v[0] & 0xff); if (s.members > 8) s.members = 8; s.battle = heap(fight) && W(fight) == 0x2e06b4;
    s.map = Object_Lookup(save, 0x2f) != 0 && !s.battle; if (s.battle && *G<u8>(fight + 0x1f00 + 0x330) == 0) s.battle = 0;      // being set up
    static int before[8][2]; int n = 0;
    for (int i = 0; i < s.members; ++i) {
        if (s.battle) { const u32 r = fight + 0x1f00 + (u32)i * 0x420 + 0x330; if (*G<u8>(r)) member(s.m[n++], r); continue; }
        memset(record, 0, sizeof record); if (!fn_call(0x1f2834, 0, (u32)i, ptr(record), 0) || !record[0]) continue;      // (an empty place has level 0)
        fn_call(0x1bb3b0, save, (u32)i, ptr(record), 0, 0.0f, 0.0f, 1); member(s.m[n++], ptr(record));
    }
    s.members = n;
    // the scenery: the party and, in the free places, others from the house: another choice at every start
    static side::Look guests[10]; static int guest_count = 0, again = 0; static const u32 start = GetTickCount();
    if (--again < 0) { again = 40; guest_count = 0; for (u32 i = 0; i < 150 && guest_count < 10; ++i) { const u32 who = 8 + (start / 16 + i * 37) % 150; v[0] = 0; Table_ReadBytes(save, 0x14, who, ptr(v)); if (!(v[0] & 0xff)) continue;
        memset(record, 0, sizeof record); if (!fn_call(0x1f2834, 0, who, ptr(record), 0) || !record[0]) continue; side::Look& l = guests[guest_count++]; l.level = record[0]; memcpy(l.look, record + 0x10, sizeof l.look); l.stage = (int)(fn_call(0x1d6f48, fn_call(0x1e7804, ptr(record) + 0x10), (u32)l.level) & 0xff); } }
    for (int i = 0; i < n; ++i) s.stand[s.standing++] = s.m[i]; for (int i = 0; i < guest_count && s.standing < 10; ++i) s.stand[s.standing++] = guests[i];
    for (int i = 0; i < 8; ++i) {
        if (!s.battle) { before[i][0] = before[i][1] = 0; continue; } const u32 r = fight + 0x4000 + (u32)i * 0x420; const int id = *G<u16>(r + 0x330 + 0x8a), all = *G<s16>(r + 0x380), hp = *G<s16>(r + 0x382); if (all <= 0 || id > 110) continue;
        if (before[i][0] == id + 1 && before[i][1] > 0 && hp <= 0) side::beat(id); before[i][0] = id + 1; before[i][1] = hp;
        side::Enemy& e = s.e[s.enemies++]; e.id = id; e.level = *G<u8>(r + 0x330); e.hp = hp; e.max_hp = all; e.known = side::beaten(id); e.ailment = ailment(r + 0x330); words(502 + (u32)id, e.name, 26);
    }
    side::tell(s);
}
#endif
