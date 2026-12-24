// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1f0000: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x1f0000, u32, sub_1F0000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(r0);
}

// 0x364f08: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x364f08, u32, sub_364F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x40e5f0: machine-generated draft
GFUNC(0x40e5f0, u32, sub_40E5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r0 + 0xc);
    t5 = t1;
    t6 = t4;
    t7 = ((t3 >= t2) ? 0 : 1);
    *G<u32>(r1 + 4) = (t5 - t6) - t7;
    *G<u32>(r1) = t3 - t2;
    return 0;
}
