#pragma once
#include "../ctr/guest.h"
#include <cstddef>
struct TitleScene {                 // vtable 0x2deab8; the scene with the logo and the NEW GAME button (class name is a guess). Size 0x400.
    u32 vtable;                     // +0x000
    u8  base_4[0x3b0 - 4];          // +0x004  base-class part (constructed by 0x29824c ... 0x297294)
    u32 count_3b0;                  // +0x3b0  first word of a sub-object at +0x3b0 (passed to 0x1dc580)
    Ptr<u32> list_3b4;              // +0x3b4  array of 5 words (entries or null)
    u8  pad1[0x3c8 - 0x3b8];
    u8  flag_3c8;                   // +0x3c8
    u8  pad2[0x3dc - 0x3c9];
    u32 obj_3dc;                    // +0x3dc  three objects made in the constructor (0x88, 0x74 and 0x124 bytes)
    u32 obj_3e0;                    // +0x3e0
    u32 obj_3e4;                    // +0x3e4
    u32 menu_3e8;                   // +0x3e8  their entries in the menu list, indexed by page_3f4
    u32 menu_3ec;                   // +0x3ec
    u32 menu_3f0;                   // +0x3f0
    u8  page_3f4;                   // +0x3f4  which of the three is shown (0, 1 or 2)
    u8  pad3[3];
    s32 selected;                   // +0x3f8  chosen menu entry, -1 while nothing is chosen
    u8  flag_3fc;                   // +0x3fc
    u8  flag_3fd;                   // +0x3fd
    u8  flag_3fe;                   // +0x3fe
    u8  pad4;
};
static_assert(offsetof(TitleScene, selected) == 0x3f8 && offsetof(TitleScene, flag_3fe) == 0x3fe && offsetof(TitleScene, list_3b4) == 0x3b4 &&
              offsetof(TitleScene, obj_3dc) == 0x3dc && offsetof(TitleScene, page_3f4) == 0x3f4 && sizeof(TitleScene) == 0x400, "TitleScene layout");
struct PageObject { u8 p0[0x3d]; u8 state; u8 p1[6]; u32 value_44; };       // the pages' menu objects: +0x3d tells what the player did (1, 2, 3)
struct UiObject { u8 p0[4]; Ptr<u32> p4; u8 p1[4]; u32 f0c; u32 f10; u8 b14; u8 p2[3]; };
struct SceneHost { u8 pad[0xc]; u32 mode; };      // *g_scene_host
GUEST_GLOBAL(u32, g_scene_host,   0x2ef7a8)   // object that receives the chosen entry (0x1ed154)
GUEST_GLOBAL(u32, g_frame_time_p, 0x2ef744)   // pointer to the float with the last frame time
GUEST_GLOBAL(u32, g_menu_list,    0x2ed2a0)
GUEST_GLOBAL(u32, g_app_state,    0x2ef564)
GUEST_GLOBAL(u32, g_pack_loader,  0x2ef998)   // object that loads/releases packs by id (0x1ed424 / 0x108a80)
GUEST_GLOBAL(u32, g_app,          0x2ef478)   // application state object
GUEST_GLOBAL(u32, g_ui,           0x2ef870)
GUEST_GLOBAL(u32, g_ui_object,    0x2ec8d0)   // pointer to a UiObject
GUEST_GLOBAL(u32, g_sound,        0x2efa88)
GUEST_GLOBAL(u32, g_2ef708,       0x2ef708)
bool TitleScene_Tick(TitleScene* t);          // 0x1760f4, vtable slot 5
bool TitleScene_Enter(TitleScene* t);         // 0x176174, vtable slot 6
u32  TitleScene_Update(TitleScene* t);        // 0x175c18, vtable slot 4
TitleScene* TitleScene_Create(TitleScene* t); // 0x1761b8 constructor
void TitleScene_HandleMenu(TitleScene* t);    // 0x175d74
void TitleScene_Destroy(TitleScene* t);       // 0x1765cc deleting destructor
