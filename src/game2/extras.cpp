// The additions game 1 has (panels, cheat menu, portraits of the launcher): not made for game 2 yet, these do nothing.
#ifndef DENPA_ORACLE
#include "side_watch.h"
#include "sys_cheats.h"
#include "portrait.h"
void side_input(platform::Input&, unsigned&) {}
void side_watch() {}
unsigned g_side_steps, g_side_walked, g_side_menu;
void cheats_step() {}
bool cheats_keys(platform::Input&, u32&) { return false; }
bool cheats_paused() { return false; }
namespace portrait { std::string folder; volatile bool on; void take_frame() {} bool is_mine(u32) { return false; } void view(float*) {} }
#endif
