// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x100048: machine-generated draft
// not decompiled yet: sub_12D684, sub_1FA0D8, sub_1FA0F4, sub_1FA78C, sub_1FA7A8, sub_1FB760, sub_1FB790, sub_1FB7A0, sub_1FB838, sub_1FB860, sub_20DF60, sub_20E014, sub_20E0C8
GFUNC(0x100048, u32, sub_100048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 == 0x6e) return sub_12D684(r0, 0, r2);
    if (r1 == 0x70) return sub_1FB7A0(r0, r1, r2, 0, f0);
    if (r1 == 0x66) return sub_20E0C8(r0, r1, r2, r3, f0);
    if (r1 == 0x65) return sub_20E0C8(r0, r1, r2, r3, f0);
    if (r1 == 0x67) return sub_20E0C8(r0, r1, r2, r3, f0);
    t1 = *G<u32>(r0);
    if (((((t1 >> 7) & 1) != 0) ? (r1 | 0x80) : r1) == 0x69) return sub_20E014(r0, ((((t1 >> 7) & 1) != 0) ? (r1 | 0x80) : r1), r2, 0, f0);
    r3 = t1 >> 8;
    r1 = ((((t1 >> 7) & 1) != 0) ? (r1 | 0x80) : r1);
    if (r1 == 0x64) return sub_20E014(r0, r1, r2, 0, f0);
    if (r1 == 0x75) return sub_20E014(r0, r1, r2, 0, f0);
    if (r1 == 0x6f) return sub_1FB838(r0, 0, r2, 0, f0);
    if (r1 == 0x78) return sub_1FB760(r0, r1, r2, 0, f0);
    if (r1 == 0xe9) return sub_20DF60(r0, r1, r2, 0, f0);
    if (r1 == 0xe4) return sub_20DF60(r0, r1, r2, 0, f0);
    if (r1 == 0xf5) return sub_20DF60(r0, r1, r2, 0, f0);
    if (r1 == 0xef) return sub_1FB860(r0, 0, r2, 0, f0);
    if (r1 == 0xf8) return sub_1FB790(r0, r1, r2, 0, f0);
    t2 = *G<u32>(r0);
    if (((((t2 >> 6) & 1) != 0) ? (r1 | 0x80) : r1) == 0x63) return sub_1FA78C(r0, 0, r2, 0, f0);
    r3 = t2 >> 7;
    r1 = ((((t2 >> 6) & 1) != 0) ? (r1 | 0x80) : r1);
    if (r1 == 0x73) return sub_1FA7A8(r0, 0, r2, 0, f0);
    if (r1 == 0xe3) return sub_1FA0D8(r0, 0, r2, 0, f0);
    if (r1 == 0xf3) return sub_1FA0F4(r0, 0, r2, 0, f0);
    return 0;
}

// 0x10021c: machine-generated draft
// not decompiled yet: sub_1014F4, sub_101664, sub_20DEEC
EXTRA_RESULTS(0x10021c, 2)
GFUNC(0x10021c, u32, sub_10021C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1014F4();
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(0x2f0523) = 1;
        t2 = (u32)sub_20DEEC(0x33c218, 0x100);
        t3 = (u32)sub_101664(0x300, r4 & 0xfffffff8, 0xf);
        r1 = t3 & 0x80000000;
        r0 = t3;
        r4 = r4 & 0xfffffff8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t3 & 0x80000000) < 0)) goto L_100268;
    }
    r0 = 0;
L_100268:
    return (xr.r1 = r1, r0);
}
