#pragma once
#include "../platform/platform.h"
void cheats_step();                                      // once for every step of the main loop
bool cheats_keys(platform::Input& in, u32& keys);         // true: the cheat menu took them
bool cheats_paused();
