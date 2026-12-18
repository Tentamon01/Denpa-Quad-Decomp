// Small leaf functions (getters, setters, resets).
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include <cstdlib>
#include <malloc.h>

// 0x277520: signed byte at +0x14a of the object
GFUNC(0x277520, s32, Object_SByte14a, (u32 obj)) { return (s32)*G<s8>(obj + 0x14a); }
// 0x1a79d4 / 0x1e89dc: a global flag byte (written at 0x2fe84f / read, signed, from 0x2eca80)
GFUNC(0x1a79d4, void, Global_SetFlagA, (u32 v)) { *G<u8>(0x2fe84f) = (u8)v; }
GFUNC(0x1e89dc, s32, Global_GetFlagB, ()) { return (s32)*G<s8>(0x2eca80); }
// 0x2ad9f4: field 0x28 of the application object
GFUNC(0x2ad9f4, u32, App_Field28, (u32 /*unused*/)) { return Object_Lookup(*G<u32>(0x2ef478), 0x28); }
// 0x20db3c: gives a block back to the main pool (nothing for a null pointer)
GUEST_GLOBAL(u32, g_heap_pool_slot, 0x2ef7d4)
GFUNC(0x20db3c, u32, Game_Free, (u32 p)) {
    if (p == 0) return 0;
#ifdef DENPA_ORACLE
    return sub_205E84(*G<u32>(0x2ef7d4 + 0x18), p, 0, 0);
#else
    _aligned_free((void*)(uintptr_t)p); return 0;
#endif
}
// 0x1f6c24: sets the frame rate the game aims for: the frame time (+0x114) becomes 1/fps (1/60 when the rate is not overridden)
GFUNC(0x1f6c24, void, App_SetTargetFps, (u32 app_addr, u32 fps)) {
    App* app = G<App>(app_addr);
    app->target_fps = (u8)fps;
    if (app->has_rate_override == 0) fps = 60;
    *(u8*)((u8*)app + 0x11e) = 0;
    app->nominal_frame_time = 1.0f / (float)fps;
}
// 0x1e8998: is flag `idx` (0..7) of table 0x23 set
GFUNC(0x1e8998, u32, Flag23_IsSet, (u32 /*unused*/, u32 idx)) {
    if (idx >= 8) return 0;
    const u32 p = scratch_addr(0); *G<u8>(p) = 0;
    Table_ReadBytes(*G<u32>(0x2ef478), 0x23, idx, p);
    return *G<u8>(p) != 0 ? 1 : 0;
}
// 0x1ba800: resets a small control block (keeps the two fields at +0x10 and +0x19 as the new +0xc and +0x18)
GFUNC(0x1ba800, u32, Control_Reset, (u32 o)) {
    const u32 a = *G<u32>(o + 0x10); const u8 b = *G<u8>(o + 0x19);
    *G<float>(o + 8) = 0.0f; *G<u32>(o) = 0; *G<u32>(o + 4) = 0; *G<u8>(o + 0x1a) = 0;
    *G<u32>(o + 0xc) = a; *G<u8>(o + 0x18) = b;
    return o;
}
// 0x1ba7c0: resets an object that holds two control blocks (+0x4c and +0x90); returns the second one
GFUNC(0x1ba7c0, u32, Pair_Reset, (u32 o)) {
    *G<u8>(o + 0x6c) = 1; *G<u32>(o + 0x48) = 0; *G<u32>(o + 0x44) = 0; *G<u32>(o + 0x40) = 0;
    Control_Reset(o + 0x4c);
    *G<u16>(o + 0x8c) = 0; *G<u16>(o + 0x8a) = 0; *G<u16>(o + 0x88) = 0;
    return Control_Reset(o + 0x90);
}
// 0x28c9a8: marks the object and resets its control block at +0x1c; returns that block
GFUNC(0x28c9a8, u32, Object_ResetControl, (u32 o)) {
    *G<u8>(o + 0x1b) = 1; *G<u8>(o + 0x1a) = 0; *G<u8>(o + 0x19) = 0; *G<u8>(o + 0x18) = 0;
    return Control_Reset(o + 0x1c);
}
// 0x28b634: starts the standard 0.3 s transition of the scene object and reports success
GFUNC(0x28b634, u32, Scene_StartTransition, ()) {
    sub_1B4680(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 2, 0.3f);
    return 1;
}
// 0x297294: copies a float found through a chain of pointers into the object (0 when the chain is not there)
GFUNC(0x297294, void, Object_CacheFloat, (u32 o)) {
    float f = 0.0f;
    u32 a = *G<u32>(*G<u32>(o) + 0x10);
    if (a != 0) a = *G<u32>(a + 0x88);
    if (a != 0) {
        u32 b = *G<u32>(a + 8) + 0xc8;
        const u32 off = *G<u32>(b);
        b = off ? b + off : 0;
        f = *G<float>(b + 4);
    }
    *G<float>(o + 0x374) = f;
}
// 0x20c2b4: the compiler made a second copy of Game_Free
GFUNC(0x20c2b4, u32, Game_Free_B, (u32 p)) { return Game_Free(p); }
// 0x1dc2dc: destroys a small list: its objects (the `count` entries from +8, then the five entries of the block at +4), then frees that block
GFUNC(0x1dc2dc, u32, SmallList_Destroy, (u32 list)) {
    for (u32 i = 0; i < *G<u16>(list + 0x14); ++i) {
        const u32 o = *G<u32>(list + 8 + i * 4);
        if (o) vcall(o, 1);
    }
    *G<u16>(list + 0x14) = 0;
    for (u32 i = 0; i < 5; ++i) {
        const u32 o = *G<u32>(*G<u32>(list + 4) + i * 4);
        if (o) { vcall(o, 1); *G<u32>(*G<u32>(list + 4) + i * 4) = 0; }
    }
    Game_Free(*G<u32>(list + 4));
    *G<u32>(list + 4) = 0;
    return list;
}

// The title's list of UI elements (cursor at +0x2d8 of the object at 0x2ec8d0): selects an element, makes its first word the current UI id and sets float slot 0
static void Ui_SelectElementImpl(s32 idx_wanted) {
    const u32 ui = *G<u32>(0x2ec8d0), cur = ui + 0x2d8;
    s32 idx = -1;
    if (*G<u32>(*G<u32>(ui + 0x2dc)) > (u32)idx_wanted && idx_wanted >= 0) { *G<u32>(cur + 0xc) = (u32)idx_wanted; *G<u8>(cur + 0x14) = 1; idx = idx_wanted; }
    const u32 elem = Cursor_ElementAddr(cur, idx);
    *G<u32>(cur + 0x10) = elem;
    const u32 state = *G<u32>(0x2ef870);
    *G<u32>(state + 0x124) = *G<u32>(elem);
    Ui_SetFloat(state, 0, *G<float>(elem + 4));
}
// 0x1ecce8: element `idx`; 0x1ecc84: element 1 when there is one, else the default element
GFUNC(0x1ecce8, void, Ui_SelectElement, (u32 idx)) { Ui_SelectElementImpl((s32)idx); }
GFUNC(0x1ecc84, void, Ui_SelectElement1, ()) {
    const u32 ui = *G<u32>(0x2ec8d0);
    Ui_SelectElementImpl(*G<u32>(*G<u32>(ui + 0x2dc)) > 1 ? 1 : -1);
}
// 0x20dae4: the same allocator wrapper as Game_Alloc (second copy)
GFUNC(0x20dae4, u32, Game_Alloc_B, (u32 size)) { return Game_Alloc(size); }
