#pragma once
#include "../ctr/guest.h"
#include <cstddef>
struct TitleScene {                 // vtable 0x2deab8; the scene with the logo and the NEW GAME button (class name is a guess)
    u8  pad0[0x3b0];
    u32 count_3b0;                  // +0x3b0  first word of a sub-object at +0x3b0 (passed to 0x1dc580)
    Ptr<u32> list_3b4;              // +0x3b4  array of 5 words (entries or null)
    u8  pad1[0x3c8 - 0x3b8];
    u8  flag_3c8;                   // +0x3c8
    u8  pad2[0x3f8 - 0x3c9];
    s32 selected;                   // +0x3f8  chosen menu entry, -1 while nothing is chosen
    u8  pad3[0x3fd - 0x3fc];
    u8  flag_3fd;                   // +0x3fd
    u8  flag_3fe;                   // +0x3fe
};
static_assert(offsetof(TitleScene, selected) == 0x3f8 && offsetof(TitleScene, flag_3fe) == 0x3fe && offsetof(TitleScene, list_3b4) == 0x3b4, "TitleScene layout");
GUEST_GLOBAL(u32, g_scene_host,   0x2ef7a8)   // object that receives the chosen entry (0x1ed154)
GUEST_GLOBAL(u32, g_frame_time_p, 0x2ef744)   // pointer to the float with the last frame time
GUEST_GLOBAL(u32, g_menu_list,    0x2ed2a0)
GUEST_GLOBAL(u32, g_app_state,    0x2ef564)
bool TitleScene_Tick(TitleScene* t);          // 0x1760f4, vtable slot 5
bool TitleScene_Enter(TitleScene* t);         // 0x176174, vtable slot 6
u32  TitleScene_Update(TitleScene* t);        // 0x175c18, vtable slot 4
