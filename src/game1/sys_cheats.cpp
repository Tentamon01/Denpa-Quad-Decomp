// The cheats: what unlocks them, what they do, their menu's keys and their file save\cheats.txt (platform/cheats.h).
#ifndef DENPA_ORACLE
#include "sys.h"
#include "sys_cheats.h"
#include "small.h"
#include "../ctr/autolib.h"
#include "../platform/cheats.h"
#include "../platform/dev.h"
#include "../platform/options.h"
#include "../platform/side.h"
#include <windows.h>
#include <cstdio>
#include <cstring>
#include <cwchar>
#include <string>
using namespace cheats;
namespace {
u32& W(u32 a) { return *G<u32>(a); } u32 ptr(const void* p) { return (u32)(uintptr_t)p; } bool heap(u32 a) { return a >= 0x8000000 && a < 0x20000000 && !(a & 3); }
enum How { Kinds, Level, Gold, Beat }; const int KING_OF_EVIL = 88, GRAND_KING = 89;
struct Rule { const wchar_t *name, *effect, *task; How how; int amount; } const RULES[COUNT] = {
    {L"EXP", L"How much EXP enemies give.", L"Beat 10 kinds of enemies", Kinds, 10},
    {L"Gold", L"How much gold enemies give.", L"Own 10,000 G at once", Gold, 10000},
    {L"Lucky Drops", L"Enemies always drop their items.", L"Beat 30 kinds of enemies", Kinds, 30},
    {L"Fresh Party", L"Everyone is fit again after a battle.", L"Raise a Denpa Man to Lv. 20", Level, 20},
    {L"Endless AP", L"Skills in battle cost nothing.", L"Raise a Denpa Man to Lv. 40", Level, 40},
    {L"Iron Party", L"Blows do no damage to your party.", L"Defeat ????", Beat, KING_OF_EVIL},
    {L"Mighty Party", L"Every hit fells an enemy.", L"Defeat ????", Beat, GRAND_KING}};
bool g_open_[COUNT], g_read; int g_on[COUNT] = {2, 2};      // (of a slider: how many halves)
bool slider(int n) { return n == ExpTimes || n == GoldTimes; } int g_best[4]; Menu g_menu; u32 g_news_until; volatile bool g_paused;
std::string file() { char p[MAX_PATH]; GetModuleFileNameA(nullptr, p, MAX_PATH); const std::string s = p; return s.substr(0, s.rfind('\\')) + "\\" + dev::saves + "\\cheats.txt"; }
void read() { if (g_read) return; g_read = true; if (FILE* f = fopen(file().c_str(), "r")) { int n, on; while (fscanf(f, "%d %d", &n, &on) == 2) if (n >= 0 && n < COUNT) { g_open_[n] = true; g_on[n] = slider(n) ? (on < 0 ? 0 : on > SLIDE ? SLIDE : on) : on != 0; } fclose(f); } }
void write() { const std::string to = file(), part = to + ".new"; FILE* f = fopen(part.c_str(), "w"); if (!f) return; for (int i = 0; i < COUNT; ++i) if (g_open_[i]) fprintf(f, "%d %d\n", i, g_on[i]); const bool ok = !ferror(f); fclose(f); if (ok) MoveFileExA(part.c_str(), to.c_str(), MOVEFILE_REPLACE_EXISTING); }
bool works(int n) { return options::cheats() && g_open_[n] && g_on[n]; }
void apply() { auto times = [](int n) { return options::cheats() && g_open_[n] ? g_on[n] * 0.5f : 1.0f; }; exp_times = times(ExpTimes); gold_times = times(GoldTimes); always_drops = works(LuckyDrops); }
u32 fight() { const u32 f = W(0x2ec77c); return heap(f) && W(f) == 0x2e06b4 ? f : 0; }
// 0 no battle, 1 party, 2 enemies. The game plays every round through on copies of the fighters first, so it is not the address that counts: a party member has the looks and name (+10 to +44) of one of the party
int side_of(u32 r) { const u32 f = fight(); if (!f) return 0; for (u32 i = 0; i < 8; ++i) { const u32 m = f + 0x1f00 + 0x330 + i * 0x420; if (*G<u8>(m) && !memcmp(G<u8>(r + 0x10), G<u8>(m + 0x10), 0x34)) return 1; } return 2; }
// just before an attack, a cure or an ailment reaches a fighter. effect: +0 amount, +2 kind (0: HP), +4 bits: 80 cures, 100 at once completely, 200 leaves 1 HP
void on_blow(u32 effect, u32 who) {
    if (*G<u16>(effect + 2) || W(effect + 4) & 0x80) return; const int side = side_of(who);
    static const bool tell = getenv("DENPA_DEBUG_CHEATS") != nullptr; const int was = *G<u16>(effect), hp = *G<s16>(who + 0x52);
    if (side == 1 && works(IronParty)) { *G<u16>(effect) = 0; W(effect + 4) &= ~0x100u; }
    if (side == 2 && works(MightyParty) && *G<u16>(effect) && hp > 0) { if (hp > *G<u16>(effect)) *G<u16>(effect) = (u16)hp; W(effect + 4) |= 0x100; }      // (the game counts EXP and gold by this mark)
    if (tell) platform::log("blow: %s with %d HP, %d -> %d", side == 1 ? "party" : side == 2 ? "enemy" : "?", hp, was, *G<u16>(effect));
}
void refresh(u32 save, bool all) {                     // HP, AP and ailments of the party as the save keeps them
    alignas(8) static u8 r[256]; alignas(8) static u32 v[2]; v[0] = 0; Table_ReadBytes(save, 0x22, 0, ptr(v)); const u32 n = v[0] & 0xff;
    for (u32 i = 0; i < n && i < 8; ++i) { memset(r, 0, sizeof r); if (!fn_call(0x1f2834, 0, i, ptr(r), 0) || !r[0]) continue; fn_call(0x1bb3b0, save, i, ptr(r), 0, 0.0f, 0.0f, 1);
        if (getenv("DENPA_DEBUG_CHEATS")) platform::log("after the battle: member %u had %d/%d HP, %d/%d AP", i, *(s16*)(r + 0x52), *(s16*)(r + 0x50), *(s16*)(r + 0x58), *(s16*)(r + 0x56));
        v[0] = *(u16*)(r + 0x50); if (all) { fn_call(0x1e7fcc, save, 0x2a, i, ptr(v)); v[0] = 0; Table_WriteBytes(save, 0x2c, i, ptr(v)); } v[0] = *(u16*)(r + 0x56); fn_call(0x1e7fcc, save, 0x2b, i, ptr(v)); }
}
void look(u32 save) {                                  // is a condition met?
    alignas(8) static u32 v[2]; int kinds = 0; for (int i = 1; i < 92; ++i) kinds += side::beaten(i); int level = 0; for (u32 i = 0; i < 158; ++i) { v[0] = 0; Table_ReadBytes(save, 0x14, i, ptr(v)); if ((int)(v[0] & 0xff) > level) level = (int)(v[0] & 0xff); }
    g_best[Kinds] = kinds; g_best[Level] = level; g_best[Gold] = (int)Object_Lookup(save, 9); bool some = false;
    for (int i = 0; i < COUNT; ++i) { const Rule& r = RULES[i]; if (g_open_[i] || (r.how == Beat ? !side::beaten(r.amount) : g_best[r.how] < r.amount)) continue; g_open_[i] = some = true; swprintf(g_menu.news, 72, L"New cheat: %ls!  (F1)", r.name); g_news_until = GetTickCount() + 6000; platform::log("cheat unlocked: %ls", r.name); }
    if (some) write();
}
void show() {
    g_menu.count = COUNT; for (int i = 0; i < COUNT; ++i) { Row& o = g_menu.rows[i]; const Rule& r = RULES[i]; memset(&o, 0, sizeof o); wcscpy_s(o.name, r.name); o.state = !g_open_[i] ? 0 : slider(i) ? 3 : g_on[i] ? 2 : 1; if (o.state == 3) o.part = (float)g_on[i] / SLIDE; wcscpy_s(o.note, g_open_[i] ? r.effect : r.task); if (!g_open_[i] && r.how != Beat) o.part = (float)g_best[r.how] / r.amount; }
    side::menu(g_menu);
}
}
bool cheats_paused() { return g_paused; }
void cheats_step() {                                   // from the game's main loop
    static int wait = 0; static bool fought = false; const u32 save = W(0x2ef478); if (!heap(save)) return; read(); blow = on_blow; apply(); if (!options::cheats()) { if (g_menu.open || g_menu.news[0]) { g_menu.open = 0; g_menu.news[0] = 0; g_paused = false; show(); } return; }
    const u32 f = fight(); if (f && *G<u8>(f + 0x1f00 + 0x330)) { fought = true; if (works(EndlessAp)) for (u32 i = 0; i < 8; ++i) { const u32 r = f + 0x1f00 + i * 0x420 + 0x330; if (*G<u8>(r) && *G<s16>(r + 0x52) > 0) *G<u16>(r + 0x58) = *G<u16>(r + 0x56); } }
    else if (!f && fought) { fought = false; if (works(FreshParty)) refresh(save, true); else if (works(EndlessAp)) refresh(save, false); }
    static const bool tell = getenv("DENPA_DEBUG_CHEATS") != nullptr; if (tell) { static u32 was = 0, had[2]; const u32 now[2] = {f ? W(f + 0x1000) : 0, f ? W(f + 0x1004) : 0}; if ((f != 0) != (was != 0) || memcmp(now, had, 8)) platform::log("battle: %s, rewards so far %u EXP %u G, gold owned %u", f ? "on" : "over", now[0], now[1], Object_Lookup(save, 9)); was = f; memcpy(had, now, 8); }
    if (++wait >= 40) { wait = 0; if (Object_Lookup(save, 0x22)) look(save); } if (g_menu.news[0] && (int)(GetTickCount() - g_news_until) > 0) { g_menu.news[0] = 0; } show();
}
// the menu's keys: true: the game gets nothing
bool cheats_keys(platform::Input& in, u32& keys) {
    const u32 MENU = 0x1000000; static u32 before = 0; static bool leaving = false, clicked = false; u32 now = keys; if (in.stick_y > 90) now |= 0x40; if (in.stick_y < -90) now |= 0x80; const u32 fresh = now & ~before; before = now; const bool click = in.click && !clicked; clicked = in.click;
    keys &= ~MENU; if (!options::cheats()) return false;
    if (!g_menu.open) { if (fresh & MENU && heap(W(0x2ef478))) { g_menu.open = 1; g_paused = true; show(); return true; } if (leaving && (now || in.click)) return true; leaving = false; return false; }
    const int over = side::menu_row(in.mouse_x, in.mouse_y); static int mx = 0, my = 0; const bool moved = in.mouse_x != mx || in.mouse_y != my; mx = in.mouse_x; my = in.mouse_y; int flip = -1; bool close = (fresh & (MENU | 2)) != 0;
    if (over >= 0 && (moved || click)) g_menu.at = over; if (fresh & 0x40) g_menu.at = (g_menu.at + COUNT - 1) % COUNT; if (fresh & 0x80) g_menu.at = (g_menu.at + 1) % COUNT;
    if (fresh & 1) flip = g_menu.at; if (click) { if (over >= 0) flip = over; else if (over == -2) close = true; }      // (a click beside the menu closes it)
    // sliders: left and right (held: on and on), or pulled with the mouse; the A button sets them back to 1
    static int pulled = -1, held = 0; if (!in.click) { if (pulled >= 0) write(); pulled = -1; } if (click && over >= 0 && slider(over) && g_open_[over]) pulled = over; if (pulled >= 0) { g_menu.at = pulled; g_on[pulled] = (int)(side::menu_slide(in.mouse_x) * SLIDE + 0.5f); apply(); flip = -1; }
    u32 way = now & 0x30; if (in.stick_x > 90) way |= 0x10; if (in.stick_x < -90) way |= 0x20; held = way ? held + 1 : 0; if (way && slider(g_menu.at) && g_open_[g_menu.at] && (held == 1 || (held > 24 && held % 5 == 0))) { int& v = g_on[g_menu.at]; v += way & 0x10 ? 1 : -1; v = v < 0 ? 0 : v > SLIDE ? SLIDE : v; write(); apply(); }
    if (flip >= 0 && g_open_[flip]) { g_on[flip] = slider(flip) ? 2 : !g_on[flip]; write(); apply(); }
    if (close) { g_menu.open = 0; g_paused = false; leaving = true; } show(); return true;
}
#endif
