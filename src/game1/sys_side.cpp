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
#include <cwchar>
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
// ---- the one-screen layout
unsigned g_side_steps, g_side_walked, g_side_menu; static volatile long g_clicked; static volatile int g_over; static int side_over; static int g_page; static wchar_t g_said[64]; static u32 g_said_until;
static bool one_screen() { return options::layout() == 1; }
static u32 row(u32 list, u32 i) { const u32 c = W(0x2ec8d0); return heap(c) && i < W(W(c + list + 4)) ? Cursor_ElementAddr(c + list, (s32)i) : 0; }      // e0: skillData, 134: itemData
static u8 g_record[8][256]; static int g_place[8], g_whom[8], g_dress;      // the party's values, and each one's place in it
static int helps(u32 save, int members, u32 skill) {      // who would gain most by it: a place in the party, -1 nobody; the game's own rules
    int best = -1; double least = 1e9; for (int i = 0; i < members; ++i) if (g_record[i][0] && g_place[i] >= 0 && fn_call(0x1f761c, save + 0x48, skill, ptr(g_record[i]))) { const double part = (double)*(s16*)(g_record[i] + 0x52) / (*(s16*)(g_record[i] + 0x50) + 1); if (part < least) { least = part; best = i; } } return best;
}
const int VALUES[6] = {0x50, 0x56, 0x5c, 0x5e, 0x60, 0x62};
static void say(const wchar_t* who, const wchar_t* what) { swprintf(g_said, 64, who ? L"%s used %s!" : L"Used %s%s!", who ? who : L"", what); g_said[63] = 0; g_said_until = GetTickCount() + 4000; }
// a fight's menu: the original one still runs, unseen, and decides everything; the panels show what it waits for, and a click taps the right place of it
static int g_who, g_item_row[14], g_foe_row[8]; static wchar_t g_order[8][28], g_doing[28], g_item_name[14][26], g_skill_name[8][28]; 
static int waits() { const u32 f = W(0x2ec77c); if (!heap(f) || W(f) != 0x2e06b4 || W(f + 8) != 1) return 0; const u32 m = W(f + 0x616c); return m >= 1 && m <= 5 ? (int)m : 0; }
static bool in_fight(u32 skill) { const u32 k = skill ? row(0xe0, skill) : 0; return k && W(k + 0xc) & 0x10000000; }
static void one_screen_step(side::State& s, u32 save) {
    alignas(8) static u32 v[2]; if (g_said[0] && (int)(GetTickCount() - g_said_until) > 0) g_said[0] = 0; wcscpy(s.said, g_said); s.over = g_over; s.gold = (int)Object_Lookup(save, 9);
    const long click = InterlockedExchange(&g_clicked, 0); const bool free_ = !s.battle && g_side_steps - g_side_walked < 10; if (click == side::PAGE) ++g_page;
    s.menu = s.battle ? waits() : 0; s.who = g_who; if (s.battle) for (int i = 0; i < s.members; ++i) wcscpy(s.m[i].order, g_order[i]);
    for (int i = 0; i < s.members; ++i) { side::Member& m = s.m[i]; const u32 k = m.stage > 1 && m.stage < 152 ? row(0xe0, (u32)m.stage) : 0; if (!k) continue; m.cost = *G<u16>(k + 0x12); m.use = free_ && m.hp > 0 && m.ap >= m.cost && g_place[i] >= 0 && helps(save, s.members, (u32)m.stage) >= 0; }
    if (s.battle || !free_ || g_dress > s.members) g_dress = 0; if (free_ && click >= side::CARD && click < side::CARD + s.members) { const int i = (int)click - side::CARD + 1; g_dress = g_dress == i ? 0 : i; g_page = 0; }
    s.dress = g_dress; const u32 whom = g_dress ? (u32)g_whom[g_dress - 1] : 0; if (g_dress) for (int i = 0; i < 6; ++i) s.value[i] = i == 5 ? g_record[g_dress - 1][VALUES[i]] : *(s16*)(g_record[g_dress - 1] + VALUES[i]);
    static int have[300]; int all = 0, worn = 0; if (g_dress) for (u32 routine : {0x1e4058u, 0x1e4014u}) if (const u32 on = fn_call(routine, 0, whom); on && on < 298) have[all++] = (int)on, ++worn; for (u32 i = 1; i < 298; ++i) { const u32 r = row(0x134, i); if (!r || (g_dress ? *G<u8>(r + 0x1a) != 3 && *G<u8>(r + 0x1a) != 4 : *G<u8>(r + 0x1a) != 1)) continue; v[0] = 0; Table_ReadBytes(save, 0xa, i, ptr(v)); if (v[0] & 0xff) have[all++] = (int)i; }
    const int room = 14; s.pages = (all + room - 1) / room; if (s.pages) g_page %= s.pages; else g_page = 0; s.page = g_page;
    for (int i = g_page * room; i < all && s.items < room; ++i) { side::Item& t = s.item[s.items++]; const u32 r = row(0x134, (u32)have[i]); t.id = have[i]; v[0] = 0; Table_ReadBytes(save, 0xa, (u32)t.id, ptr(v)); t.count = (int)(v[0] & 0xff); t.worn = i < worn; words(W(r), t.name, 26); const u32 k = *G<u8>(r + 0x19); t.use = g_dress ? free_ : s.battle ? s.menu == 5 && in_fight(k) : free_ && k && helps(save, s.members, k) >= 0; }
    if (s.battle) { for (int i = 0; i < s.items; ++i) { int r = 0; for (int j = 0; j < all && have[j] != s.item[i].id; ++j) r += in_fight(*G<u8>(row(0x134, (u32)have[j]) + 0x19)); g_item_row[i] = r; } for (int i = 0; i < s.items; ++i) wcscpy(g_item_name[i], s.item[i].name); for (int i = 0; i < s.members; ++i) wcscpy(g_skill_name[i], s.m[i].skill); return; }
    // a click: the game's own routine does it, with its rules, and takes the AP; it reads the user's place at +30
    alignas(8) static u8 order[0x100]; memset(order, 0, sizeof order);
    if (click >= side::SKILL && click < side::SKILL + s.members && s.m[click - side::SKILL].use) { const int i = (int)click - side::SKILL, to = helps(save, s.members, (u32)s.m[i].stage); *(u32*)(order + 0x30) = (u32)g_place[i]; if (fn_call(0x17a560, ptr(order), (u32)s.m[i].stage, (u32)g_place[to])) say(s.m[i].name, s.m[i].skill); platform::log("panel: skill %d by %d for %d", s.m[i].stage, i, to); }
    if (g_dress) { if (click >= side::ITEM && click < side::ITEM + s.items && s.item[click - side::ITEM].use) {      // the game's own routines: the old one goes back to the items
            const side::Item& t = s.item[click - side::ITEM]; const bool clothes = *G<u8>(row(0x134, (u32)t.id) + 0x1a) == 4; fn_call(clothes ? 0x1d9a70 : 0x1d9bb4, save, whom, t.worn ? 0 : (u32)t.id); fn_call(0x276928, save, whom);
            swprintf(g_said, 64, t.worn ? L"%s took off: %s" : L"%s put on: %s", s.m[g_dress - 1].name, t.name); g_said[63] = 0; g_said_until = GetTickCount() + 4000; platform::log("panel: %s %d, %s", clothes ? "clothes" : "equipment", t.id, t.worn ? "off" : "on"); } return; }
    if (click >= side::ITEM && click < side::ITEM + s.items && s.item[click - side::ITEM].use) { const side::Item& t = s.item[click - side::ITEM]; const u32 k = *G<u8>(row(0x134, (u32)t.id) + 0x19); const int to = helps(save, s.members, k); if (fn_call(0x17a560, ptr(order), k, (u32)g_place[to])) { fn_call(0x1e0a60, save, (u32)t.id, 1, 0); say(nullptr, t.name); } platform::log("panel: item %d (skill %u) for %d", t.id, k, to); }
}
// what the lower screen is needed for: nothing while the world moves; a fight's orders; else (a shop, a name) after a moment
static void lower() {
    static u32 quiet = 0; if (!one_screen()) return; const u32 f = W(0x2ec77c), save = W(0x2ef478); if (heap(f) && W(f) == 0x2e06b4) { quiet = 0; side::lower_needed(0); return; }
    if (g_side_steps - g_side_walked < 10) { quiet = 0; side::lower_needed(0); return; } if (++quiet > 45 || !heap(save) || !Object_Lookup(save, 0x22)) side::lower_needed(2);
}
void side_input(platform::Input& in, unsigned& keys) {
    if (!one_screen()) return; static u32 before = 0; static bool down = false, by_key = false, panels = false; static int focus = 0, tap = 0, tx, ty, press = 0, was_menu = 0, mx = 0, my = 0, rest = 0; static u32 pressed = 0; static int downs = -1, beat = 0;      // downs: the original's cursor still has so many rows to go, then its button; -1 idle
    const u32 f = W(0x2ec77c); const bool battle = heap(f) && W(f) == 0x2e06b4, walks = !battle && g_side_steps - g_side_walked < 10; const int menu = battle ? waits() : 0;
    if (!battle || (was_menu && !menu)) for (auto& o : g_order) o[0] = 0; if (menu == 1 && was_menu > 1 && g_doing[0]) { wcscpy(g_order[g_who], g_doing); g_doing[0] = 0; } if (menu != was_menu) { focus = 0; rest = 14; downs = -1; } was_menu = menu; if (rest > 0) --rest;
    if (!walks) panels = false; else if (keys & 0x800 && !(before & 0x800)) { panels = !panels; by_key = true; focus = 0; }
    u32 now = keys; if (in.stick_y > 90) now |= 0x40; if (in.stick_y < -90) now |= 0x80; if (in.stick_x > 90) now |= 0x10; if (in.stick_x < -90) now |= 0x20; const u32 fresh = now & ~before; before = now; int click = 0;
    if (abs(in.mouse_x - mx) + abs(in.mouse_y - my) > 2) by_key = false; mx = in.mouse_x; my = in.mouse_y;
    if (menu || panels) {
        if (fresh & 0xf0) by_key = true; const int dx = fresh & 0x10 ? 1 : fresh & 0x20 ? -1 : 0, dy = dx ? 0 : fresh & 0x80 ? 1 : fresh & 0x40 ? -1 : 0; if (!rest) focus = side::next(focus, dx, dy);
        if (fresh & 1 && focus) click = focus; if (panels && fresh & 2) panels = false; if (menu && fresh & 2) click = side::BACK; keys &= ~0xf3u; in.stick_x = in.stick_y = 0;
    }
    const int mouse = side::hit(in.mouse_x, in.mouse_y); if (in.click && !down && mouse) click = mouse; down = in.click; g_over = (menu || panels) && by_key ? focus : mouse;
    if (!battle && walks) keys &= ~0x800u;      // (the panels are the Command menu)
    if (click && !battle) InterlockedExchange(&g_clicked, click); if (click == side::PAGE) InterlockedExchange(&g_clicked, click);
    if (click && menu && !rest && !tap && !press && downs < 0) {      // the places on the original's lower screen
        const bool skill = g_skill_name[g_who & 7][0] != 0; auto at = [&](int x, int y) { tx = x; ty = y; tap = 6; };
        if (click == side::AUTO) press = 6, pressed = 0x800; if (click == side::NO_SKILLS) press = 6, pressed = 0x400; if (click == side::RUN) at(288, 14); if (click == side::BACK && menu > 1) press = 6, pressed = 2, g_doing[0] = 0;
        if (click >= side::CARD && click < side::CARD + 8) { const int i = click - side::CARD; if (menu == 1) { g_who = i; at(i < 4 ? 80 : 240, 55 + 52 * (i % 4)); } if (menu == 3) at(222, 19 + 26 * i); }
        if (menu == 2) { if (click == side::ATTACK) at(113, 31), wcscpy(g_doing, L"Attack"); if (click == side::OWN_SKILL) at(113, 53), wcscpy(g_doing, g_skill_name[g_who & 7]); if (click == side::USE_ITEM) at(113, skill ? 75 : 53), g_doing[0] = 0; }
        if (menu == 5 && click >= side::ITEM && click < side::ITEM + 14) { const int k = g_item_row[click - side::ITEM]; if (k < 8) at(200, 31 + 22 * k); else downs = k, beat = 0; wcscpy(g_doing, g_item_name[click - side::ITEM]); }
        if (menu == 4 && click >= side::FOE && click < side::FOE + 8) { const int k = g_foe_row[click - side::FOE]; if (k) at(177, 31 + 22 * k); else press = 6, pressed = 1; }      // (one row for each kind; the first is under the cursor)
        platform::log("panel: menu %d, clicked %d", menu, click);
    }
    if (tap > 0) { --tap; in.touch = true; in.touch_x = tx; in.touch_y = ty; } if (press > 0) { --press; keys |= pressed; }
    if (downs >= 0) { if (beat < 5) keys |= downs ? 0x80 : 1; if (++beat >= 12) { beat = 0; --downs; } }
}
void side_watch() {
    ++g_side_steps; lower();
    static int wait = 0, had = 0; const int m = one_screen() ? waits() : 0; if (++wait < 8 && m == had && !(one_screen() && g_over != side_over)) return; wait = 0; had = m; side_over = g_over; static side::State s; memset(&s, 0, sizeof s); fonts(); if (options::sides() < 2 && !options::cheats()) return;
    const u32 save = W(0x2ef478), fight = W(0x2ec77c); if (!heap(save)) return; alignas(8) static u8 record[256]; alignas(8) static u32 v[2];
    v[0] = 0; Table_ReadBytes(save, 0x22, 0, ptr(v)); s.members = (int)(v[0] & 0xff); if (s.members > 8) s.members = 8; s.battle = heap(fight) && W(fight) == 0x2e06b4;
    s.map = Object_Lookup(save, 0x2f) != 0 && !s.battle && g_side_steps - g_side_menu > 10; if (s.battle && *G<u8>(fight + 0x1f00 + 0x330) == 0) s.battle = 0;      // being set up
    static int before[8][2]; int n = 0;
    for (int i = 0; i < s.members; ++i) {
        if (s.battle) { const u32 r = fight + 0x1f00 + (u32)i * 0x420 + 0x330; if (*G<u8>(r)) member(s.m[n++], r); continue; }
        memset(record, 0, sizeof record); if (!fn_call(0x1f2834, 0, (u32)i, ptr(record), 0) || !record[0]) continue;      // (an empty place has level 0)
        fn_call(0x1bb3b0, save, (u32)i, ptr(record), 0, 0.0f, 0.0f, 1); memcpy(g_record[n], record, 256); g_whom[n] = i; g_place[n] = -1; for (u32 k = 0; k < 8; ++k) if (fn_call(0x1f3f60, save, k) == (u32)i) g_place[n] = (int)k; member(s.m[n++], ptr(record));
    }
    s.members = n; if (one_screen()) one_screen_step(s, save);
    // the scenery: the party and, in the free places, others from the house: another choice at every start
    static side::Look guests[10]; static int guest_count = 0, again = 0; static const u32 start = GetTickCount();
    if (--again < 0) { again = 40; guest_count = 0; for (u32 i = 0; i < 150 && guest_count < 10; ++i) { const u32 who = 8 + (start / 16 + i * 37) % 150; v[0] = 0; Table_ReadBytes(save, 0x14, who, ptr(v)); if (!(v[0] & 0xff)) continue;
        memset(record, 0, sizeof record); if (!fn_call(0x1f2834, 0, who, ptr(record), 0) || !record[0]) continue; side::Look& l = guests[guest_count++]; l.level = record[0]; memcpy(l.look, record + 0x10, sizeof l.look); l.stage = (int)(fn_call(0x1d6f48, fn_call(0x1e7804, ptr(record) + 0x10), (u32)l.level) & 0xff); } }
    for (int i = 0; i < n; ++i) s.stand[s.standing++] = s.m[i]; for (int i = 0; i < guest_count && s.standing < 10; ++i) s.stand[s.standing++] = guests[i];
    for (int i = 0; i < 8; ++i) {
        if (!s.battle) { before[i][0] = before[i][1] = 0; continue; } const u32 r = fight + 0x4000 + (u32)i * 0x420; const int id = *G<u16>(r + 0x330 + 0x8a), all = *G<s16>(r + 0x380), hp = *G<s16>(r + 0x382); if (all <= 0 || id > 110) continue;
        if (before[i][0] == id + 1 && before[i][1] > 0 && hp <= 0) side::beat(id); before[i][0] = id + 1; before[i][1] = hp;
        side::Enemy& e = s.e[s.enemies++]; e.id = id; e.level = *G<u8>(r + 0x330); e.hp = hp; e.max_hp = all; e.known = side::beaten(id); e.ailment = ailment(r + 0x330); words(502 + (u32)id, e.name, 26); if (const int n = *G<u16>(r + 0x330 + 0x8e); n > 0 && n < 27) { const size_t l = wcslen(e.name); e.name[l] = L' '; e.name[l + 1] = (wchar_t)(L'A' + n - 1); e.name[l + 2] = 0; }      // the game's own letter, when there are several of a kind
    }
    for (int i = 0, r = -1, last = -1; i < s.enemies; ++i) { if (s.e[i].hp > 0 && s.e[i].id != last) { ++r; last = s.e[i].id; s.e[i].first = true; } g_foe_row[i] = r < 0 ? 0 : r; }      // (the original lists each group once)
    side::tell(s);
}
#endif
