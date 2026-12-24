// See sys_side.cpp.
#pragma once
namespace platform { struct Input; }
void side_input(platform::Input& in, unsigned& keys);      // the mouse on the panels; may press the game's buttons
extern unsigned g_side_steps, g_side_walked, g_side_menu;  // steps of the main loop; when the world last moved and when the Command menu was last open
void side_watch();      // once for every step of the main loop
