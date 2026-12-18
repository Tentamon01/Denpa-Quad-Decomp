// Page system helpers: pairs of handles and the per-channel command slots of the page objects.
#include "stubs.h"
#include "small.h"

// the pool slot of `handle` if it is valid (slot index in the low 16 bits, below 16, and the stored handle matches), else 0
static u32 pool_slot(u32 pool, u32 handle) {
    if (handle == 0) return 0;
    const u32 idx = handle & 0xffff;
    if (idx >= 0x10) return 0;
    const u32 e = pool + idx * 20;
    return *G<u32>(e + 4) == handle ? e : 0;
}
// 0x1dc764: stops `h1` (with option `flag`) and links it to `h2`: the slot of h1 remembers h2 as its follower (0 when h2 is not a live handle)
GFUNC(0x1dc764, void, Pool_StopLink, (u32 pool, u32 h1, u32 h2, u32 flag)) {
    const u32 a = pool_slot(pool, h1), b = pool_slot(pool, h2);
    if (!a) return;
    HandlePool_Stop(pool, h1, flag, 0);
    *G<u32>(a + 8) = b ? h2 : 0;
}

// 0x1b47c0: starts channel command `idx` (a 28 byte slot at obj + idx * 28) on channel `ch`: a running slot's old channel is stopped first (virtual 3), the slot
// is filled in, then the channel object (obj + 0x38 + ch * 4) is told to start it (virtual 2)
GFUNC(0x1b47c0, u32, Channel_Set, (u32 obj, u32 ch, u32 flag, u32 idx, float v)) {
    const u32 e = obj + idx * 28;
    if (*G<u8>(e) != 0) vcall(*G<u32>(obj + 0x38 + *G<u8>(e + 5) * 4), 3);
    *G<u8>(e) = 1; *G<u8>(e + 6) = 0; *G<u8>(e + 3) = 0; *G<u8>(e + 5) = (u8)ch;
    *G<u8>(e + 1) = (u8)flag; *G<u8>(e + 2) = (u8)flag;
    *G<u8>(e + 4) = flag == 0 ? 2 : 0;
    *G<float>(e + 8) = 0.0f; *G<float>(e + 0xc) = v;
    *G<u8>(e + 7) = (u8)idx;
    return vcall(*G<u32>(obj + 0x38 + ch * 4), 2, e);
}
// 0x1b4764: like Channel_Set, but with idx 2 it sets both slots 0 and 1
GFUNC(0x1b4764, u32, Channel_Set2, (u32 obj, u32 ch, u32 flag, u32 idx, float v)) {
    if (idx != 2) return Channel_Set(obj, ch, flag, idx, v);
    Channel_Set(obj, ch, flag, 0, v);
    return Channel_Set(obj, ch, flag, 1, v);
}
