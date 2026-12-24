// The pool of 16 handle slots (see HandlePool_Add in small.cpp): every slot holds an object with virtual functions and a small state machine.
#include "stubs.h"
#include "small.h"

GUEST_GLOBAL(u32, g_2ef830, 0x2ef830)

// The original asks the kernel for the process id of two handles and only goes on when they are the same (it is a check that the code runs in the game's own process).
// On the PC there is one process, so the answer is always yes.
bool InCurrentProcess() {
    const u32 out = scratch_addr(3);
    s32 r = (s32)sub_2093C4(out, *G<u32>(0x2eff10));
    if (r < 0) sub_20D308((u32)r);
    const u32 a = *G<u32>(out);
    r = (s32)sub_2093C4(out, *G<u32>(0x2d114c));
    if (r < 0) sub_20D308((u32)r);
    return a == *G<u32>(out);
}

// the object's virtual functions used by the state machine (index = byte offset / 4)
enum { VF_DESTROY = 1, VF_STOP = 2, VF_IS_STOPPED = 3, VF_UPDATE = 4, VF_BROADCAST = 5, VF_IS_READY = 6, VF_PREPARE = 7, VF_IS_DONE = 8, VF_HAS_FLAG = 12, VF_SET_FLAG = 11 };

// the slot of `handle` in the pool, or 0 when the handle is stale
static u32 PoolSlot(u32 pool, u32 handle) {
    const u32 idx = handle & 0xffff;
    if (idx >= 0x10) return 0;
    const u32 e = pool + idx * 20;
    return *G<u32>(e + 4) == handle ? e : 0;
}

// 0x1d1c0c: advances the state machine of one slot (state at +0xd: 0 free, 1/2 starting, 3..7 see below)
GFUNC(0x1d1c0c, void, HandlePool_UpdateSlot, (u32 pool, u32 e)) {
    if (*G<u8>(e + 0xd) == 0) return;
    if (!InCurrentProcess()) return;
    const u32 obj = *G<u32>(e);
    auto clear_link = [&] {                                   // the slot this one is linked to (+8) goes back to state 2
        const u32 h = *G<u32>(e + 8);
        if (h != 0) {
            const u32 other = PoolSlot(pool, h);
            if (other) { *G<u8>(other + 0xd) = 2; *G<u32>(other + 8) = 0; }
            *G<u32>(e + 8) = 0;
        }
    };
    if (*G<u8>(e + 0x10) == 0 && (*G<u8>(e + 0xd) == 1 || *G<u8>(e + 0xd) == 2)) {
        if (vcall(obj, VF_IS_READY)) {
            if (vcall(obj, VF_HAS_FLAG)) vcall(obj, VF_SET_FLAG, 0);
            *G<u8>(e + 0x10) = 1;
        }
    }
    switch ((u32)*G<u8>(e + 0xd)) {
    case 2:
        if (*G<u8>(e + 0x10) == 0) return;
        if (vcall(obj, VF_HAS_FLAG)) vcall(obj, VF_SET_FLAG, 0);
        vcall(obj, VF_PREPARE);
        *G<u8>(e + 0xd) = 3;
        return;
    case 3:
        if (!vcall(obj, VF_IS_DONE)) return;
        if (!vcall(obj, VF_HAS_FLAG)) vcall(obj, VF_SET_FLAG, 1);
        *G<u8>(e + 0xd) = 0;
        return;
    case 4:
        if (vcall(obj, VF_IS_DONE)) return;
        *G<u8>(e + 0xd) = 0;
        if (*G<u8>(e + 0x13) != 0) sub_197A78(pool, *G<u8>(pool + 0x142));
        if (*G<u8>(e + 0x12) != 0) {
            if (*G<u8>(e + 0x10) != 0) { vcall(obj, VF_STOP); *G<u8>(e + 0x10) = 0; }
            *G<u8>(e + 0x12) = 0;
            *G<u8>(e + 0xd) = 6;
            return;
        }
        clear_link();
        return;
    case 5:
        if (*G<u8>(e + 0x10) != 0) {
            if (vcall(obj, VF_HAS_FLAG)) vcall(obj, VF_SET_FLAG, 0);
            vcall(obj, VF_STOP);
            *G<u8>(e + 0x10) = 0;
        }
        *G<u8>(e + 0xd) = 6;
        *G<u32>(e + 8) = 0;
        return;
    case 6:
        if (!vcall(obj, VF_IS_STOPPED)) return;
        clear_link();
        *G<u8>(e + 0xd) = 0;
        return;
    case 7: {
        if (!vcall(obj, VF_IS_STOPPED)) return;
        const u32 h = *G<u32>(e + 4);
        if (h == 0) return;
        const u32 slot = PoolSlot(pool, h);
        if (!slot) return;
        const u32 o = *G<u32>(slot);
        if (o) vcall(o, VF_DESTROY);
        *G<u32>(slot) = 0;
        return;
    }
    default: return;
    }
}

// 0x1ed494: updates every used slot: slots whose flag (+0x10) is set get their object's update function (float = time step), then the state machine runs
#if !defined(DENPA_ORACLE) && !defined(DENPA_FUZZ)
void library_step();      // (sys_library.cpp)
#include "../platform/dev.h"
#include "sys_cheats.h"
#else
static bool cheats_paused() { return false; }
static void library_step() {}
namespace dev { static void (*step)() = nullptr; }
#endif
GFUNC(0x1ed494, void, HandlePool_UpdateAll, (u32 pool, float dt)) {
    if (cheats_paused()) return;
    if (pool == *G<u32>(0x2ed2a0)) { if (dev::edits) dev::edits(); if (dev::step) dev::step(); else library_step(); }
    for (u32 i = 0; i < 16; ++i) {
        const u32 e = pool + i * 20;
        const u32 obj = *G<u32>(e);
        if (obj == 0) continue;
        if (*G<u8>(e + 0x10) != 0) vcallf(obj, VF_UPDATE, dt);
        HandlePool_UpdateSlot(pool, e);
    }
}

// 0x1ed4f8: calls every used object's broadcast function; with `flag` the global at 0x2ef830 is prepared first
// (the result is what the last slot left in r0: 0 for an empty slot, else the object's return value; the title scene returns it)
GFUNC(0x1ed4f8, u32, HandlePool_Broadcast, (u32 pool, u32 flag)) {
    if (flag) sub_1E6CBC(g_2ef830());
    u32 r0 = 0;
    for (u32 i = 0; i < 16; ++i) {
        const u32 obj = *G<u32>(pool + i * 20);
        r0 = obj;
        if (obj) r0 = vcall(obj, VF_BROADCAST);
    }
    return r0;
}

// 0x1f2bd8: starts the object of `handle`: it runs (state 3) at once when its flag (+0x10) is set, otherwise it waits (state 2). With `flag` a global is told first.
GFUNC(0x1f2bd8, void, HandlePool_Start, (u32 pool, u32 handle, u32 flag)) {
    if (handle == 0) return;
    const u32 e = PoolSlot(pool, handle);
    if (!e) return;
    if (flag) sub_197BB4(pool, *G<u8>(e + 0xc));
    if (*G<u8>(e + 0x10) != 0) {
        const u32 obj = *G<u32>(e);
        if (vcall(obj, VF_HAS_FLAG)) vcall(obj, VF_SET_FLAG, 0);
        vcall(obj, VF_PREPARE);
        *G<u8>(e + 0xd) = 3;
    } else {
        *G<u8>(e + 0xd) = 2;
        *G<u32>(e + 8) = 0;
    }
    HandlePool_UpdateSlot(pool, e);
}

// 0x1ecd50: begins the object of `handle`. A slot that is not running yet is marked "wait" (+0xd = 1, +8 = 0) when `now` is 0 or the check fails;
// otherwise, if the object is ready (virtual 6), its flag is cleared (virtual 11 when virtual 12 says it is set) and the slot is set running (+0x10)
GFUNC(0x1ecd50, void, HandlePool_Begin, (u32 pool, u32 handle, u32 now)) {
    if (handle == 0) return;
    const u32 e = PoolSlot(pool, handle);
    if (!e || *G<u8>(e + 0x10) != 0) return;
    if (now == 0 || !InCurrentProcess()) { *G<u8>(e + 0xd) = 1; *G<u32>(e + 8) = 0; return; }
    const u32 obj = *G<u32>(e);
    if (!vcall(obj, VF_IS_READY)) return;
    if (vcall(obj, VF_HAS_FLAG)) vcall(obj, VF_SET_FLAG, 0);
    *G<u8>(e + 0x10) = 1;
}
