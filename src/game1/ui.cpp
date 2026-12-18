// Screen effects (the fade object the title menu uses) and the stop function of the handle pool.
#include "stubs.h"
#include "small.h"

// 0x28f26c: constructor of the fade object (0x24 bytes, vtable 0x2e082c): defaults 0.3 and 0.4
GFUNC(0x28f26c, u32, FadeObj_Ctor, (u32 o)) {
    *G<u32>(o) = vtable_addr(0x2e082c);
    *G<u32>(o + 4) = 0;
    *G<u32>(o + 8) = 0; *G<u32>(o + 0xc) = 0; *G<u32>(o + 0x10) = 0; *G<u32>(o + 0x14) = 0;
    *G<float>(o + 0x18) = 0.3f;
    *G<float>(o + 0x1c) = 0.4f;
    *G<u8>(o + 0x20) = 0;
    return o;
}

// 0x1d4ef4: shows the screen fade of the pool's owner (creating the fade object on first use), with two time parameters, and starts it
GFUNC(0x1d4ef4, void, Fade_Start, (u32 pool, float a, float b)) {
    if (*G<u32>(pool + 0x144) == 0) {
        u32 p = Game_Alloc_B(0x24);
        if (p != 0) p = FadeObj_Ctor(p);
        *G<u32>(pool + 0x144) = p;
        *G<u32>(pool + 0x148) = HandlePool_Add(pool, p, 0);
    }
    *G<float>(*G<u32>(pool + 0x144) + 0x1c) = a;
    *G<float>(*G<u32>(pool + 0x144) + 0x18) = b;
    HandlePool_Start(pool, *G<u32>(pool + 0x148), 0);
}

// 0x1ecf08: asks the object of `handle` to stop. A running one (flag +0x10) is stopped at once (state 4, with the two options remembered); one that has not
// started yet is only marked (state 6) when `now` is set and the object reports it is not busy.
GFUNC(0x1ecf08, void, HandlePool_Stop, (u32 pool, u32 handle, u32 now, u32 notify)) {
    if (handle == 0) return;
    const u32 idx = handle & 0xffff;
    if (idx >= 0x10) return;
    const u32 e = pool + idx * 20;
    if (*G<u32>(e + 4) != handle) return;
    if (*G<u8>(e + 0x10) != 0) {
        const u32 obj = *G<u32>(e);
        if (vcall(obj, 12)) vcall(obj, 11, 0);
        vcall(obj, 9);
        *G<u8>(e + 0xd) = 4;
        *G<u32>(e + 8) = 0;
        *G<u8>(e + 0x12) = (u8)now;
        *G<u8>(e + 0x13) = (u8)notify;
        return;
    }
    if (now == 0) return;
    const u32 obj = *G<u32>(e);
    if (obj == 0) return;
    if (vcall(obj, 3) != 0) return;
    *G<u8>(e + 0xd) = 6;
    *G<u32>(e + 8) = 0;
    if (notify == 0) return;
    sub_197A78(pool, *G<u8>(pool + 0x142));
}

// 0x1ecef0: sets the fade's first time parameter and stops it
GFUNC(0x1ecef0, void, Fade_Hide, (u32 pool, float a)) {
    *G<float>(*G<u32>(pool + 0x144) + 0x18) = a;
    HandlePool_Stop(pool, *G<u32>(pool + 0x148), 0, 0);
}

// 0x1e9840: turns the fade on or off (byte +0x3a8 of the object), doing nothing when it already is in that state
GFUNC(0x1e9840, void, Fade_Set, (u32 obj, s32 on)) {
    if ((s32)*G<s8>(obj + 0x3a8) == on) return;
    const u32 pool = *G<u32>(0x2ed2a0);
    if (on != 0) Fade_Start(pool, 0.6f, 0.2f);
    else Fade_Hide(pool, 0.2f);
    *G<u8>(obj + 0x3a8) = (u8)on;
}
