// Small handlers shared by the scene classes (vtable slots of the scene base class).
#include "title.h"
#include "stubs.h"
#include "small.h"

GUEST_GLOBAL(u32, g_2ef784, 0x2ef784)     // pointer to a pointer to the object these handlers talk to

// 0x28b5bc and 0x28b5e4 (two identical copies of the same code): is the thing at the object asking for "2"?
GFUNC(0x28b5bc, bool, SceneBase_Query_A, ()) { return Range_Valid(*G<u32>(g_2ef784()), 2) != 0; }
GFUNC(0x28b5e4, bool, SceneBase_Query_B, ()) { return Range_Valid(*G<u32>(g_2ef784()), 2) != 0; }

// 0x28b60c: forwards a request with the constant 0.0 / mode 2 (tail call of 0x1b4764)
GFUNC(0x28b60c, u32, SceneBase_Request, ()) {
    static const float K = 0.3f;                         // float at 0x28b630 (0x3e99999a)
    return Channel_Set2(*G<u32>(g_2ef784()), 0, 0, 2, K);
}

// 0x1d6984: releases a reference and resets the handle (slot 0 of the vtable at 0x2deae0)
struct Handle { u32 vtable; u32 target; u32 f08; s32 f0c; u32 f10; u8 f14; };
GFUNC(0x1d6984, void, Handle_Release, (Handle* h)) {
    h->vtable = vtable_addr(0x2deae0);
    u32 target = h->target;
    if (target == 0) return;
    u16* count = G<u16>(target + 0x2c);
    if (*count != 0) --*count;
    h->target = 0;
    h->f0c = -1;
    h->f14 = 0;
    h->f10 = 0;
}
GVTABLE_SLOT(0x2deae0, 0, Handle_Release)
