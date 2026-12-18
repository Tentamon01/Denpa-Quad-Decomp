#pragma once
#include "../ctr/guest.h"
struct TitleScene {                 // vtable 0x2deab8; the scene with the logo and the NEW GAME button (class name is a guess)
    u8  pad0[0x3c8];
    u8  flag_3c8;                   // +0x3c8
    u8  pad1[0x3f8 - 0x3c9];
    s32 selected;                   // +0x3f8  chosen menu entry, -1 while nothing is chosen
    u8  pad2[0x3fe - 0x3fc];
    u8  flag_3fe;                   // +0x3fe
};
GUEST_GLOBAL(u32, g_scene_host,   0x2ef7a8)   // object that receives the chosen entry (0x1ed154)
GUEST_GLOBAL(u32, g_frame_time_p, 0x2ef744)   // pointer to the float with the last frame time
GUEST_GLOBAL(u32, g_menu_list,    0x2ed2a0)
GUEST_GLOBAL(u32, g_app_state,    0x2ef564)
bool TitleScene_Tick(TitleScene* t);          // 0x1760f4, vtable slot 5
bool TitleScene_Enter(TitleScene* t);         // 0x176174, vtable slot 6
