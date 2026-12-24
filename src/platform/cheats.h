// Cheats that belong to the game: each one is unlocked by something the player achieves, then it can be switched on and off in a menu inside the game (F1, or a press on the left stick).
// Not part of the original game; option [game] cheats. The rules are in game1/sys_cheats.cpp, the drawing in side_win32.cpp.
#pragma once
#include "../ctr/types.h"
namespace cheats {
enum { ExpTimes, GoldTimes, LuckyDrops, FreshParty, EndlessAp, IronParty, MightyParty, COUNT };
const int SLIDE = 20;      // the two sliders go from 0 to 10 in halves
struct Row { wchar_t name[32], note[72]; int state; float part; };      // state: 0 locked (part: how much of the condition is done), 1 off, 2 on, 3 a slider (part: where)
struct Menu { int open, at, count; Row rows[COUNT]; wchar_t news[72]; };      // news: a short message above the screens, empty: none
// what the game's functions ask (auto_010.cpp, auto_026.cpp)
extern float exp_times, gold_times; extern bool always_drops; extern void (*blow)(u32 effect, u32 fighter);
inline bool prize_without_exp(u32 fight) { return exp_times == 0 && (*(u32*)(uintptr_t)(fight + 0x1004) || *(u16*)(uintptr_t)(fight + 0x1008)); }      // gold, first item
}
