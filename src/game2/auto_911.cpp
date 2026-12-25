// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1799d8: machine-generated draft
// not decompiled yet: sub_13F8B0, sub_3131A0
GFUNC(0x1799d8, u32, sub_1799D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t2{}, t24{}, t25{}, t27{}, t6{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0xb8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xc0);
        r0 = t2;
        r1 = 0x3727c5ac;
        f1 = u2f(t2);
        if ((s32)t2 <= (s32)0x3727c5ac) goto L_179a68;
        t3 = *G<float>(r4 + 0xbc);
        t5 = *G<float>(*G<u32>(0x5408d4));
        *G<float>(r4 + 0xbc) = t3 + t5;
        r0 = f2u(((t3 + t5) / f1));
        f2 = t3 + t5;
        f3 = 1.0f;
        f0 = (t3 + t5) / f1;
        if ((s32)f2u(((t3 + t5) / f1)) > (s32)0x3f800000) goto L_179a68;
        t6 = *G<u32>(r4 + 0xb4);
        *G<float>(*G<u32>(t6 + 0x24)) = f3 - f0;
        *G<float>(*G<u32>(t6 + 0x34)) = f3 - f0;
        *G<u8>(t6 + 0x41) = 1;
        t9 = *G<u32>(r4 + 0xb4);
        *G<float>(*G<u32>(t9 + 0x24) + 4) = f0;
        t11 = *G<u32>(t9 + 0x34);
        *G<float>(t11 + 4) = f0;
        *G<u8>(t9 + 0x41) = 1;
        f1 = f3 - f0;
        r0 = t9;
        r1 = 1;
        r2 = t11;
    }
    return r0;
L_179a68:
    t12 = *G<u32>(r4 + 0xb4);
    t15 = vcallx(t12, 4, *G<u32>(*G<u32>(t12) + 0x10), r2, r3, f0, f1);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t16 = *G<u32>(r4 + 0xb4);
    *G<u32>(t16 + 0x18) = *G<u32>(t16 + 0x14);
    *G<u32>(r4 + 0x68) = *G<u32>(r4 + 0xb8);
    *G<u32>(r4 + 0xb8) = 0;
    *G<u8>(r4 + 0x98) = 0;
    t24 = (u32)sub_13F8B0(*G<u32>(r4 + 0x60), 0, 0, 0, t20, t21, 0, 0, t22, t23);
    t25 = *G<u32>(r4 + 0x60);
    t27 = (u32)sub_3131A0(t25, *G<u32>(r4 + 0x68), 0);
    return t27;
}

// 0x1b07f0: machine-generated draft

// 0x2c23dc: machine-generated draft
// not decompiled yet: sub_20DFB8, sub_2D67CC, sub_2F22AC, sub_30A05C
EXTRA_RESULTS(0x2c23dc, 2)

// 0x32bc08: machine-generated draft
// not decompiled yet: sub_303084, sub_303094

// 0x3fa9e0: machine-generated draft
// not decompiled yet: sub_21AF90
GFUNC(0x3fa9e0, u32, sub_3FA9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1 + 0x1c);
    return sub_21AF90(t1, r1, *G<u32>(r1 + 0x24), r3, f0);
}

// 0x46f9a8: machine-generated draft
// not decompiled yet: sub_264D90, sub_266710, sub_266BE8, sub_3216CC, sub_471374, sub_4775C0
