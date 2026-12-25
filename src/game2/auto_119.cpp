// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x46659c: machine-generated draft
GFUNC(0x46659c, u32, sub_46659C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f648) = 0xffffffff;
    *G<u32>(0x54f64c) = 0xffffffff;
    *G<u32>(0x54f650) = 0;
    *G<u32>(0x54f654) = 0;
    return 0x54f650;
}

// 0x4665c8: machine-generated draft
GFUNC(0x4665c8, u32, sub_4665C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59eb50) = 0xffffffff;
    *G<u32>(0x59eb54) = 0xffffffff;
    *G<u32>(0x59eb58) = 0;
    *G<u32>(0x59eb5c) = 0;
    return 0x59eb58;
}

// 0x4665f4: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404
GFUNC(0x4665f4, u32, sub_4665F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x59eb80) = 0xffffffff;
    *G<u32>(0x59eb84) = 0xffffffff;
    *G<u32>(0x59eb88) = 0;
    *G<u32>(0x59eb8c) = 0;
    t1 = (u32)sub_31F1A0(0x600f98, 0x116d70, 4, 3);
    *G<u32>(0x59eb6c) = 0;
    *G<u8>(0x59eb70) = 1;
    *G<u32>(0x59eb74) = 0;
    *G<u32>(0x59eb78) = 0;
    return sub_321404(0x59eb74);
}

// 0x4666a0: machine-generated draft
GFUNC(0x4666a0, u32, sub_4666A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b5f0) = 0xffffffff;
    *G<u32>(0x51b5f4) = 0xffffffff;
    *G<u32>(0x51b5f8) = 0;
    *G<u32>(0x51b5fc) = 0;
    return 0x51b5f8;
}

// 0x4666cc: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x4666cc, u32, sub_4666CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x51b6a0) = 0xffffffff;
    *G<u32>(0x51b6a4) = 0xffffffff;
    *G<u32>(0x51b6a8) = 0;
    *G<u32>(0x51b6ac) = 0;
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x51b6b0, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x466734: machine-generated draft
GFUNC(0x466734, u32, sub_466734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b878) = 0xffffffff;
    *G<u32>(0x51b87c) = 0xffffffff;
    *G<u32>(0x51b880) = 0;
    *G<u32>(0x51b884) = 0;
    return 0x51b880;
}

// 0x466760: machine-generated draft
GFUNC(0x466760, u32, sub_466760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4ec398) = 0xffffffff;
    *G<u32>(0x4ec39c) = 0xffffffff;
    *G<u32>(0x4ec3a0) = 0;
    *G<u32>(0x4ec3a4) = 0;
    return 0x4ec3a0;
}

// 0x46678c: machine-generated draft
GFUNC(0x46678c, u32, sub_46678C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x531d58) = 0xffffffff;
    *G<u32>(0x531d5c) = 0xffffffff;
    *G<u32>(0x531d60) = 0;
    *G<u32>(0x531d64) = 0;
    return 0x531d60;
}

// 0x4667b8: machine-generated draft
// not decompiled yet: sub_103668, sub_321408
GFUNC(0x4667b8, u32, sub_4667B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{}, t6{};
    t1 = *G<u32>(0x5b1d24);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1d24, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x5b1d28) = 0x4d125c;
            r0 = 0x5b1d24;
            r1 = 0x47cc54;
            r2 = 0x100000;
        }
    }
    t4 = *G<u32>(0x5b1d2c);
    r0 = t4;
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_321408(0x5b1d2c, r1, r2, r3);
        t6 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        if (t5 != 0) {
            *G<u32>(0x5b1d30) = 0x4d1274;
            return sub_103668(0x5b1d2c, 0x47cf00, 0x100000, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x46686c: machine-generated draft
GFUNC(0x46686c, u32, sub_46686C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x54d310) = 0xffffffff;
    *G<u32>(0x54d314) = 0xffffffff;
    *G<u32>(0x54d318) = 0;
    *G<u32>(0x54d31c) = 0;
    *G<u32>(0x54d324) = 0xf0202;
    *G<u32>(0x54d32c) = 0xf0205;
    *G<u32>(0x54d334) = 0xf0208;
    *G<u32>(0x54d33c) = 0xf0208 | (u32)((s32)0xf0208 >> 0x12);
    *G<u32>(0x54d344) = (0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 3;
    *G<u32>(0x54d34c) = (0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 6;
    *G<u32>(0x54d354) = (0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 9;
    t1 = ((0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 9) | (u32)((s32)((0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 9) >> 0x11);
    *G<u32>(0x54d35c) = t1;
    *G<u32>(0x54d364) = t1 + 3;
    *G<u32>(0x54d36c) = t1 + 6;
    *G<u32>(0x54d374) = t1 + 9;
    *G<u32>(0x54d37c) = (t1 + 9) | (u32)((s32)(t1 + 9) >> 0x12);
    *G<u32>(0x54d384) = ((t1 + 9) | (u32)((s32)(t1 + 9) >> 0x12)) + 3;
    *G<u32>(0x54d38c) = 0x803f0232;
    *G<u32>(0x54d3a4) = 0x803f0232;
    *G<u32>(0x54d3bc) = 0x803f0232;
    *G<u32>(0x54d3d4) = 0x803f0232;
    *G<u32>(0x54d3ec) = 0x803f0232;
    *G<u32>(0x54d404) = 0x803f0232;
    *G<u32>(0x54d41c) = 0x803f0232;
    *G<u32>(0x54d434) = 0x803f0232;
    *G<u32>(0x54d44c) = 0x803f0232;
    *G<u32>(0x54d464) = 0x803f0232;
    *G<u32>(0x54d47c) = 0x803f0232;
    return 0x54d320;
}

// 0x46693c: machine-generated draft
GFUNC(0x46693c, u32, sub_46693C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab888) = 0xffffffff;
    *G<u32>(0x5ab88c) = 0xffffffff;
    *G<u32>(0x5ab890) = 0;
    *G<u32>(0x5ab894) = 0;
    *G<u32>(0x5ab880) = 0x5ab8b0;
    return 0x5ab880;
}

// 0x466978: machine-generated draft
GFUNC(0x466978, u32, sub_466978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d768) = 0xffffffff;
    *G<u32>(0x54d76c) = 0xffffffff;
    *G<u32>(0x54d770) = 0;
    *G<u32>(0x54d774) = 0;
    return 0x54d770;
}

// 0x4669a4: machine-generated draft
GFUNC(0x4669a4, u32, sub_4669A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d780) = 0xffffffff;
    *G<u32>(0x54d784) = 0xffffffff;
    *G<u32>(0x54d788) = 0;
    *G<u32>(0x54d78c) = 0;
    *G<u32>(0x54d778) = 0x54d8a8;
    return 0x54d778;
}

// 0x4669e0: machine-generated draft
GFUNC(0x4669e0, u32, sub_4669E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d8e8) = 0xffffffff;
    *G<u32>(0x54d8ec) = 0xffffffff;
    *G<u32>(0x54d8f0) = 0;
    *G<u32>(0x54d8f4) = 0;
    return 0x54d8f0;
}

// 0x466a0c: machine-generated draft
GFUNC(0x466a0c, u32, sub_466A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d868) = 0xffffffff;
    *G<u32>(0x54d86c) = 0xffffffff;
    *G<u32>(0x54d870) = 0;
    *G<u32>(0x54d874) = 0;
    return 0x54d870;
}

// 0x466a38: machine-generated draft
GFUNC(0x466a38, u32, sub_466A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aecd8) = 0xffffffff;
    *G<u32>(0x5aecdc) = 0xffffffff;
    *G<u32>(0x5aece0) = 0;
    *G<u32>(0x5aece4) = 0;
    return 0x5aece0;
}

// 0x466a64: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x466a64, u32, sub_466A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t3{}, t9{};
    *G<u32>(0x54d230) = 0xffffffff;
    *G<u32>(0x54d234) = 0xffffffff;
    *G<u32>(0x54d238) = 0;
    *G<u32>(0x54d23c) = 0;
    t1 = *G<u32>(0x5b1e5c);
    r2 = 0;
    r0 = t1;
    r1 = 0;
    f16 = 0.0f;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e5c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae34) = f16;
            *G<float>(0x60ae38) = f16;
            *G<float>(0x60ae3c) = f16;
            r0 = 0x5b1e5c;
        }
    }
    t4 = *G<u32>(0x60ae34);
    t5 = *G<u32>(0x60ae38);
    t6 = *G<u32>(0x60ae3c);
    *G<u32>(0x5fd7b0) = t4;
    *G<u32>(0x5fd7b4) = t5;
    *G<u32>(0x5fd7b8) = t6;
    t7 = *G<u32>(0x5b1e68);
    r3 = t6;
    r0 = t7;
    r1 = t4;
    r2 = t5;
    r4 = 0x5fd7bc;
    if ((t7 & 1) == 0) {
        t8 = (u32)sub_321408(0x5b1e68, r1, r2, r3);
        t9 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        if (t8 != 0) {
            *G<float>(0x60ae68) = 1.0f;
            *G<float>(0x60ae6c) = f16;
            *G<float>(0x60ae70) = f16;
            *G<float>(0x60ae74) = f16;
            *G<float>(0x60ae78) = 1.0f;
            *G<float>(0x60ae7c) = f16;
            *G<float>(0x60ae80) = f16;
            *G<float>(0x60ae84) = f16;
            *G<float>(0x60ae88) = 1.0f;
            r0 = 0x5b1e68;
            f0 = 1.0f;
        }
    }
    *G<float>(r4) = *G<float>(0x60ae68);
    *G<float>(r4 + 4) = *G<float>(0x60ae6c);
    *G<float>(r4 + 8) = *G<float>(0x60ae70);
    *G<float>(r4 + 0xc) = *G<float>(0x60ae74);
    *G<float>(r4 + 0x10) = *G<float>(0x60ae78);
    *G<float>(r4 + 0x14) = *G<float>(0x60ae7c);
    *G<float>(r4 + 0x18) = *G<float>(0x60ae80);
    *G<float>(r4 + 0x1c) = *G<float>(0x60ae84);
    *G<float>(r4 + 0x20) = *G<float>(0x60ae88);
    *G<u32>(0x54d228) = 0;
    *G<u32>(0x54d22c) = 0;
    return 0;
}

// 0x466bc4: machine-generated draft
GFUNC(0x466bc4, u32, sub_466BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d288) = 0xffffffff;
    *G<u32>(0x54d28c) = 0xffffffff;
    *G<u32>(0x54d290) = 0;
    *G<u32>(0x54d294) = 0;
    return 0x54d290;
}

// 0x466bf0: machine-generated draft
GFUNC(0x466bf0, u32, sub_466BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52ef78) = 0xffffffff;
    *G<u32>(0x52ef7c) = 0xffffffff;
    *G<u32>(0x52ef80) = 0;
    *G<u32>(0x52ef84) = 0;
    return 0x52ef80;
}

// 0x466c1c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404, sub_3BB360
GFUNC(0x466c1c, u32, sub_466C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F1A0(0x6040e8, 0x14a490, 8, 7);
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(0x5abd08) = 0x4d0d20;
    *G<u32>(0x5abd0c) = 0x4d0d0c;
    *G<u32>(0x5abd10) = 0x4d0d34;
    *G<u32>(0x5abd14) = 0x4d0de4;
    *G<u32>(0x5abd18) = 0x4d0df8;
    t2 = (u32)sub_3BB360(0x603e28);
    return sub_321404(t2);
}

// 0x466d28: machine-generated draft
GFUNC(0x466d28, u32, sub_466D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x53d330) = 0xffffffff;
    *G<u32>(0x53d334) = 0xffffffff;
    *G<u32>(0x53d338) = 0;
    *G<u32>(0x53d33c) = 0;
    return 0x53d338;
}

// 0x466d54: machine-generated draft
GFUNC(0x466d54, u32, sub_466D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524ca0) = 0xffffffff;
    *G<u32>(0x524ca4) = 0xffffffff;
    *G<u32>(0x524ca8) = 0;
    *G<u32>(0x524cac) = 0;
    return 0x524ca8;
}

// 0x466d80: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321404
GFUNC(0x466d80, u32, sub_466D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x5b1c30) = 0xffffffff;
    *G<u32>(0x5b1c34) = 0xffffffff;
    *G<u32>(0x5b1c38) = 0;
    *G<u32>(0x5b1c3c) = 0;
    t1 = (u32)sub_2A3E98(0x60ac68, 0x800000, 0, r3);
    return sub_321404(t1);
}

// 0x466dd4: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x466dd4, u32, sub_466DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aebd8, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x466e14: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x466e14, u32, sub_466E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x59ea28, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x466e54: machine-generated draft
GFUNC(0x466e54, u32, sub_466E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1cb8) = 0xffffffff;
    *G<u32>(0x5b1cbc) = 0xffffffff;
    *G<u32>(0x5b1cc0) = 0;
    *G<u32>(0x5b1cc4) = 0;
    return 0x5b1cc0;
}

// 0x466e80: machine-generated draft
GFUNC(0x466e80, u32, sub_466E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b840) = 0xffffffff;
    *G<u32>(0x51b844) = 0xffffffff;
    *G<u32>(0x51b848) = 0;
    *G<u32>(0x51b84c) = 0;
    return 0x51b848;
}

// 0x466eac: machine-generated draft
GFUNC(0x466eac, u32, sub_466EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4f08c0) = 0xffffffff;
    *G<u32>(0x4f08c4) = 0xffffffff;
    *G<u32>(0x4f08c8) = 0;
    *G<u32>(0x4f08cc) = 0;
    return 0x4f08c8;
}

// 0x466ed8: machine-generated draft
GFUNC(0x466ed8, u32, sub_466ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51ecf8) = 0xffffffff;
    *G<u32>(0x51ecfc) = 0xffffffff;
    *G<u32>(0x51ed00) = 0;
    *G<u32>(0x51ed04) = 0;
    return 0x51ed00;
}

// 0x466f04: machine-generated draft
GFUNC(0x466f04, u32, sub_466F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aae30) = 0;
    return 0x5aae30;
}

// 0x466f18: machine-generated draft
GFUNC(0x466f18, u32, sub_466F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d610) = 0xffffffff;
    *G<u32>(0x54d614) = 0xffffffff;
    *G<u32>(0x54d618) = 0;
    *G<u32>(0x54d61c) = 0;
    *G<u32>(0x54d608) = 0x54d5d8;
    return 0x54d608;
}

// 0x466f54: machine-generated draft
GFUNC(0x466f54, u32, sub_466F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab858) = 0xffffffff;
    *G<u32>(0x5ab85c) = 0xffffffff;
    *G<u32>(0x5ab860) = 0;
    *G<u32>(0x5ab864) = 0;
    return 0x5ab860;
}

// 0x466f80: machine-generated draft
GFUNC(0x466f80, u32, sub_466F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d938) = 0xffffffff;
    *G<u32>(0x54d93c) = 0xffffffff;
    *G<u32>(0x54d940) = 0;
    *G<u32>(0x54d944) = 0;
    return 0x54d940;
}

// 0x466fac: machine-generated draft
GFUNC(0x466fac, u32, sub_466FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d808) = 0xffffffff;
    *G<u32>(0x54d80c) = 0xffffffff;
    *G<u32>(0x54d810) = 0;
    *G<u32>(0x54d814) = 0;
    return 0x54d810;
}

// 0x466fd8: machine-generated draft
GFUNC(0x466fd8, u32, sub_466FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab9d8) = 0xffffffff;
    *G<u32>(0x5ab9dc) = 0xffffffff;
    *G<u32>(0x5ab9e0) = 0;
    *G<u32>(0x5ab9e4) = 0;
    *G<u32>(0x5ab9d0) = 0x5b1a18;
    return 0x5ab9d0;
}

// 0x467014: machine-generated draft
GFUNC(0x467014, u32, sub_467014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1a70) = 0xffffffff;
    *G<u32>(0x5b1a74) = 0xffffffff;
    *G<u32>(0x5b1a78) = 0;
    *G<u32>(0x5b1a7c) = 0;
    return 0x5b1a78;
}

// 0x467040: machine-generated draft
GFUNC(0x467040, u32, sub_467040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aba68) = 0xffffffff;
    *G<u32>(0x5aba6c) = 0xffffffff;
    *G<u32>(0x5aba70) = 0;
    *G<u32>(0x5aba74) = 0;
    *G<u32>(0x5aba60) = 0x5b1a80;
    return 0x5aba60;
}

// 0x46707c: machine-generated draft
GFUNC(0x46707c, u32, sub_46707C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d258) = 0xffffffff;
    *G<u32>(0x54d25c) = 0xffffffff;
    *G<u32>(0x54d260) = 0;
    *G<u32>(0x54d264) = 0;
    return 0x54d260;
}

// 0x4670a8: machine-generated draft
GFUNC(0x4670a8, u32, sub_4670A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524868) = 0xffffffff;
    *G<u32>(0x52486c) = 0xffffffff;
    *G<u32>(0x524870) = 0;
    *G<u32>(0x524874) = 0;
    return 0x524870;
}

// 0x4670d4: machine-generated draft
GFUNC(0x4670d4, u32, sub_4670D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d9d8) = 0xffffffff;
    *G<u32>(0x54d9dc) = 0xffffffff;
    *G<u32>(0x54d9e0) = 0;
    *G<u32>(0x54d9e4) = 0;
    return 0x54d9e0;
}

// 0x467100: machine-generated draft
GFUNC(0x467100, u32, sub_467100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54db98) = 0xffffffff;
    *G<u32>(0x54db9c) = 0xffffffff;
    *G<u32>(0x54dba0) = 0;
    *G<u32>(0x54dba4) = 0;
    return 0x54dba0;
}

// 0x46712c: machine-generated draft
GFUNC(0x46712c, u32, sub_46712C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54dbe0) = 0xffffffff;
    *G<u32>(0x54dbe4) = 0xffffffff;
    *G<u32>(0x54dbe8) = 0;
    *G<u32>(0x54dbec) = 0;
    return 0x54dbe8;
}

// 0x467158: machine-generated draft
GFUNC(0x467158, u32, sub_467158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1b60) = 0xffffffff;
    *G<u32>(0x5b1b64) = 0xffffffff;
    *G<u32>(0x5b1b68) = 0;
    *G<u32>(0x5b1b6c) = 0;
    return 0x5b1b68;
}

// 0x467184: machine-generated draft
GFUNC(0x467184, u32, sub_467184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t21{}, t22{}, t7{}, t8{}, t9{};
    float t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<float>(0x4b872c);
    t2 = *G<float>(0x4b8730);
    *G<float>(0x608330) = t1;
    *G<float>(0x608334) = t2;
    t3 = *G<float>(0x4b8734);
    t4 = *G<float>(0x4b8738);
    *G<float>(0x608338) = t3;
    *G<float>(0x60833c) = t4;
    t5 = *G<float>(0x4b873c);
    t6 = *G<float>(0x4b8740);
    *G<float>(0x608340) = t5;
    *G<float>(0x608344) = t6;
    t7 = *G<u32>(0x4b8744);
    t8 = *G<u32>(0x4b8748);
    *G<u32>(0x608348) = t7;
    *G<u32>(0x60834c) = t8;
    t9 = *G<u32>(0x4b874c);
    t10 = *G<u32>(0x4b8750);
    *G<u32>(0x608350) = t9;
    *G<u32>(0x608354) = t10;
    t11 = *G<u32>(0x4b8754);
    t12 = *G<u32>(0x4b8758);
    *G<u32>(0x608358) = t11;
    *G<u32>(0x60835c) = t12;
    t13 = *G<float>(0x4b875c);
    t14 = *G<float>(0x4b8760);
    *G<float>(0x608360) = t13;
    *G<float>(0x608364) = t14;
    t15 = *G<float>(0x4b8764);
    t16 = *G<float>(0x4b8768);
    *G<float>(0x608368) = t15;
    *G<float>(0x60836c) = t16;
    t17 = *G<float>(0x4b876c);
    t18 = *G<float>(0x4b8770);
    *G<float>(0x608370) = t17;
    *G<float>(0x608374) = t18;
    t19 = *G<float>(0x4b8774);
    t20 = *G<float>(0x4b8778);
    *G<float>(0x608378) = t19;
    *G<float>(0x60837c) = t20;
    t21 = *G<u32>(0x4b877c);
    t22 = *G<u32>(0x4b8780);
    *G<u32>(0x608380) = t21;
    *G<u32>(0x608384) = t22;
    t23 = *G<float>(0x4b8784);
    t24 = *G<float>(0x4b8788);
    *G<float>(0x608388) = t23;
    *G<float>(0x60838c) = t24;
    return 0x4b8784;
}

// 0x467230: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467230, u32, sub_467230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x54cb78, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467270: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467270, u32, sub_467270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x54cba0, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x4672b0: machine-generated draft
GFUNC(0x4672b0, u32, sub_4672B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ad3d8) = 0xffffffff;
    *G<u32>(0x5ad3dc) = 0xffffffff;
    *G<u32>(0x5ad3e0) = 0;
    *G<u32>(0x5ad3e4) = 0;
    return 0x5ad3e0;
}

// 0x4672dc: machine-generated draft
// not decompiled yet: sub_267A00, sub_321404
GFUNC(0x4672dc, u32, sub_4672DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_267A00(0x600f30, 0x467300, 0);
    return sub_321404(t1);
}

// 0x46733c: machine-generated draft
GFUNC(0x46733c, u32, sub_46733C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e67e0) = 0xffffffff;
    *G<u32>(0x4e67e4) = 0xffffffff;
    *G<u32>(0x4e67e8) = 0;
    *G<u32>(0x4e67ec) = 0;
    return 0x4e67e8;
}

// 0x467368: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467368, u32, sub_467368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x51b680) = 0xffffffff;
    *G<u32>(0x51b684) = 0xffffffff;
    *G<u32>(0x51b688) = 0;
    *G<u32>(0x51b68c) = 0;
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x51b690, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x4673d0: machine-generated draft
GFUNC(0x4673d0, u32, sub_4673D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51ec98) = 0xffffffff;
    *G<u32>(0x51ec9c) = 0xffffffff;
    *G<u32>(0x51eca0) = 0;
    *G<u32>(0x51eca4) = 0;
    return 0x51eca0;
}

// 0x4673fc: machine-generated draft
GFUNC(0x4673fc, u32, sub_4673FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d628) = 0xffffffff;
    *G<u32>(0x54d62c) = 0xffffffff;
    *G<u32>(0x54d630) = 0;
    *G<u32>(0x54d634) = 0;
    *G<u32>(0x54d620) = 0x5ab840;
    return 0x54d620;
}

// 0x467438: machine-generated draft
GFUNC(0x467438, u32, sub_467438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b19f0) = 0xffffffff;
    *G<u32>(0x5b19f4) = 0xffffffff;
    *G<u32>(0x5b19f8) = 0;
    *G<u32>(0x5b19fc) = 0;
    *G<u32>(0x5b19e8) = 0;
    *G<float>(0x609154) = 0.0f;
    *G<float>(0x609158) = 0.0f;
    *G<float>(0x60915c) = -1.0f;
    *G<float>(0x609160) = 0.0f;
    *G<float>(0x609164) = 1.0f;
    *G<float>(0x609168) = 0.0f;
    *G<float>(0x60916c) = 0.0f;
    *G<float>(0x609170) = 0.0f;
    *G<float>(0x609174) = 0.0f;
    return 0x60916c;
}

// 0x4674b4: machine-generated draft
GFUNC(0x4674b4, u32, sub_4674B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab900) = 0xffffffff;
    *G<u32>(0x5ab904) = 0xffffffff;
    *G<u32>(0x5ab908) = 0;
    *G<u32>(0x5ab90c) = 0;
    *G<u32>(0x5ab8f8) = 0x5ab898;
    return 0x5ab8f8;
}

// 0x4674f0: machine-generated draft
GFUNC(0x4674f0, u32, sub_4674F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1b90) = 0xffffffff;
    *G<u32>(0x5b1b94) = 0xffffffff;
    *G<u32>(0x5b1b98) = 0;
    *G<u32>(0x5b1b9c) = 0;
    return 0x5b1b98;
}

// 0x46751c: machine-generated draft
GFUNC(0x46751c, u32, sub_46751C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab998) = 0xffffffff;
    *G<u32>(0x5ab99c) = 0xffffffff;
    *G<u32>(0x5ab9a0) = 0;
    *G<u32>(0x5ab9a4) = 0;
    *G<u32>(0x5ab990) = 0x5b19e8;
    return 0x5ab990;
}

// 0x467558: machine-generated draft
// not decompiled yet: sub_38B490
GFUNC(0x467558, u32, sub_467558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_38B490(0x60a85c, 0, r2);
}

// 0x467564: machine-generated draft
GFUNC(0x467564, u32, sub_467564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaf20) = 0xffffffff;
    *G<u32>(0x5aaf24) = 0xffffffff;
    *G<u32>(0x5aaf28) = 0;
    *G<u32>(0x5aaf2c) = 0;
    return 0x5aaf28;
}

// 0x467590: machine-generated draft
GFUNC(0x467590, u32, sub_467590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1998) = 0xffffffff;
    *G<u32>(0x5b199c) = 0xffffffff;
    *G<u32>(0x5b19a0) = 0;
    *G<u32>(0x5b19a4) = 0;
    return 0x5b19a0;
}

// 0x4675bc: machine-generated draft
GFUNC(0x4675bc, u32, sub_4675BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x57cd28) = 0xffffffff;
    *G<u32>(0x57cd2c) = 0xffffffff;
    *G<u32>(0x57cd30) = 0;
    *G<u32>(0x57cd34) = 0;
    return 0x57cd30;
}

// 0x4675e8: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x4675e8, u32, sub_4675E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x609114) = 0;
    *G<u32>(0x609148) = 0;
    *G<u32>(0x60914c) = 0;
    *G<u32>(0x609150) = 0xffffffff;
    return sub_321404(0x609114);
}

// 0x467620: machine-generated draft
GFUNC(0x467620, u32, sub_467620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x56bb90) = 0xffffffff;
    *G<u32>(0x56bb94) = 0xffffffff;
    *G<u32>(0x56bb98) = 0;
    *G<u32>(0x56bb9c) = 0;
    return 0x56bb98;
}

// 0x46764c: machine-generated draft
GFUNC(0x46764c, u32, sub_46764C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c950) = 0xffffffff;
    *G<u32>(0x54c954) = 0xffffffff;
    *G<u32>(0x54c958) = 0;
    *G<u32>(0x54c95c) = 0;
    return 0x54c958;
}

// 0x467678: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467678, u32, sub_467678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5410c0, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x4676b8: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x4676b8, u32, sub_4676B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aebf0, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x4676f8: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x4676f8, u32, sub_4676F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x54cb80, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467738: machine-generated draft
GFUNC(0x467738, u32, sub_467738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e67d0) = 0xffffffff;
    *G<u32>(0x4e67d4) = 0xffffffff;
    *G<u32>(0x4e67d8) = 0;
    *G<u32>(0x4e67dc) = 0;
    return 0x4e67d8;
}

// 0x467764: machine-generated draft
GFUNC(0x467764, u32, sub_467764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab8a0) = 0xffffffff;
    *G<u32>(0x5ab8a4) = 0xffffffff;
    *G<u32>(0x5ab8a8) = 0;
    *G<u32>(0x5ab8ac) = 0;
    *G<u32>(0x5ab898) = 0;
    return 0x5ab898;
}

// 0x467798: machine-generated draft
GFUNC(0x467798, u32, sub_467798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1a60) = 0xffffffff;
    *G<u32>(0x5b1a64) = 0xffffffff;
    *G<u32>(0x5b1a68) = 0;
    *G<u32>(0x5b1a6c) = 0;
    *G<u32>(0x5b1a58) = 0x5ab9e8;
    return 0x5b1a58;
}

// 0x4677d4: machine-generated draft
GFUNC(0x4677d4, u32, sub_4677D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d8d8) = 0xffffffff;
    *G<u32>(0x54d8dc) = 0xffffffff;
    *G<u32>(0x54d8e0) = 0;
    *G<u32>(0x54d8e4) = 0;
    return 0x54d8e0;
}

// 0x467800: machine-generated draft
GFUNC(0x467800, u32, sub_467800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1948) = 0xffffffff;
    *G<u32>(0x5b194c) = 0xffffffff;
    *G<u32>(0x5b1950) = 0;
    *G<u32>(0x5b1954) = 0;
    return 0x5b1950;
}

// 0x46782c: machine-generated draft
GFUNC(0x46782c, u32, sub_46782C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5413f0) = 0xffffffff;
    *G<u32>(0x5413f4) = 0xffffffff;
    *G<u32>(0x5413f8) = 0;
    *G<u32>(0x5413fc) = 0;
    return 0x5413f8;
}

// 0x467858: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467858, u32, sub_467858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x59ea40, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467898: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467898, u32, sub_467898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aebe0, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x4678d8: machine-generated draft
GFUNC(0x4678d8, u32, sub_4678D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aec28) = 0xffffffff;
    *G<u32>(0x5aec2c) = 0xffffffff;
    *G<u32>(0x5aec30) = 0;
    *G<u32>(0x5aec34) = 0;
    return 0x5aec30;
}

// 0x467904: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467904, u32, sub_467904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x51b828, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    *G<u32>(0x51b830) = 0xffffffff;
    *G<u32>(0x51b834) = 0xffffffff;
    *G<u32>(0x51b838) = 0;
    *G<u32>(0x51b83c) = 0;
    return 0x51b838;
}

// 0x46796c: machine-generated draft
GFUNC(0x46796c, u32, sub_46796C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab768) = 0xffffffff;
    *G<u32>(0x5ab76c) = 0xffffffff;
    *G<u32>(0x5ab770) = 0;
    *G<u32>(0x5ab774) = 0;
    return 0x5ab770;
}

// 0x467998: machine-generated draft
GFUNC(0x467998, u32, sub_467998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d638) = 0xffffffff;
    *G<u32>(0x54d63c) = 0xffffffff;
    *G<u32>(0x54d640) = 0;
    *G<u32>(0x54d644) = 0;
    return 0x54d640;
}

// 0x4679c4: machine-generated draft
GFUNC(0x4679c4, u32, sub_4679C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aece8) = 0xffffffff;
    *G<u32>(0x5aecec) = 0xffffffff;
    *G<u32>(0x5aecf0) = 0;
    *G<u32>(0x5aecf4) = 0;
    return 0x5aecf0;
}

// 0x4679f0: machine-generated draft
GFUNC(0x4679f0, u32, sub_4679F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d1e8) = 0xffffffff;
    *G<u32>(0x54d1ec) = 0xffffffff;
    *G<u32>(0x54d1f0) = 0;
    *G<u32>(0x54d1f4) = 0;
    return 0x54d1f0;
}

// 0x467a1c: machine-generated draft
GFUNC(0x467a1c, u32, sub_467A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaeb8) = 0xffffffff;
    *G<u32>(0x5aaebc) = 0xffffffff;
    *G<u32>(0x5aaec0) = 0;
    *G<u32>(0x5aaec4) = 0;
    return 0x5aaec0;
}

// 0x467a48: machine-generated draft
GFUNC(0x467a48, u32, sub_467A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d960) = 0xffffffff;
    *G<u32>(0x54d964) = 0xffffffff;
    *G<u32>(0x54d968) = 0;
    *G<u32>(0x54d96c) = 0;
    return 0x54d968;
}

// 0x467a74: machine-generated draft
GFUNC(0x467a74, u32, sub_467A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaf00) = 0xffffffff;
    *G<u32>(0x5aaf04) = 0xffffffff;
    *G<u32>(0x5aaf08) = 0;
    *G<u32>(0x5aaf0c) = 0;
    return 0x5aaf08;
}

// 0x467aa0: machine-generated draft
GFUNC(0x467aa0, u32, sub_467AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1b80) = 0xffffffff;
    *G<u32>(0x5b1b84) = 0xffffffff;
    *G<u32>(0x5b1b88) = 0;
    *G<u32>(0x5b1b8c) = 0;
    return 0x5b1b88;
}

// 0x467acc: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467acc, u32, sub_467ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aebd0, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467b0c: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467b0c, u32, sub_467B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aec08, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467b4c: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467b4c, u32, sub_467B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aebe8, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467b8c: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467b8c, u32, sub_467B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x54cb88, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467bcc: machine-generated draft
// not decompiled yet: sub_321404, sub_36448C
GFUNC(0x467bcc, u32, sub_467BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_36448C(0x54cc64);
    return sub_321404(t1);
}

// 0x467bf4: machine-generated draft
GFUNC(0x467bf4, u32, sub_467BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d068) = 0xffffffff;
    *G<u32>(0x54d06c) = 0xffffffff;
    *G<u32>(0x54d070) = 0;
    *G<u32>(0x54d074) = 0;
    return 0x54d070;
}

// 0x467c20: machine-generated draft
GFUNC(0x467c20, u32, sub_467C20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab780) = 0xffffffff;
    *G<u32>(0x5ab784) = 0xffffffff;
    *G<u32>(0x5ab788) = 0;
    *G<u32>(0x5ab78c) = 0;
    *G<u32>(0x5ab778) = 0x5b19e8;
    return 0x5ab778;
}

// 0x467c5c: machine-generated draft
GFUNC(0x467c5c, u32, sub_467C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d7c8) = 0xffffffff;
    *G<u32>(0x54d7cc) = 0xffffffff;
    *G<u32>(0x54d7d0) = 0;
    *G<u32>(0x54d7d4) = 0;
    *G<u32>(0x54d7c0) = 0;
    return 0x54d7c0;
}

// 0x467c90: machine-generated draft
GFUNC(0x467c90, u32, sub_467C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aba78) = 0xffffffff;
    *G<u32>(0x5aba7c) = 0xffffffff;
    *G<u32>(0x5aba80) = 0;
    *G<u32>(0x5aba84) = 0;
    return 0x5aba80;
}

// 0x467cbc: machine-generated draft
GFUNC(0x467cbc, u32, sub_467CBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaee8) = 0xffffffff;
    *G<u32>(0x5aaeec) = 0xffffffff;
    *G<u32>(0x5aaef0) = 0;
    *G<u32>(0x5aaef4) = 0;
    return 0x5aaef0;
}

// 0x467ce8: machine-generated draft
GFUNC(0x467ce8, u32, sub_467CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1968) = 0xffffffff;
    *G<u32>(0x5b196c) = 0xffffffff;
    *G<u32>(0x5b1970) = 0;
    *G<u32>(0x5b1974) = 0;
    return 0x5b1970;
}

// 0x467d14: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467d14, u32, sub_467D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x54cb70, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467d54: machine-generated draft
GFUNC(0x467d54, u32, sub_467D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e6598) = 0xffffffff;
    *G<u32>(0x4e659c) = 0xffffffff;
    *G<u32>(0x4e65a0) = 0;
    *G<u32>(0x4e65a4) = 0;
    return 0x4e65a0;
}

// 0x467d80: machine-generated draft
GFUNC(0x467d80, u32, sub_467D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab928) = 0xffffffff;
    *G<u32>(0x5ab92c) = 0xffffffff;
    *G<u32>(0x5ab930) = 0;
    *G<u32>(0x5ab934) = 0;
    *G<u32>(0x5ab920) = 0x5b19c8;
    return 0x5ab920;
}

// 0x467dbc: machine-generated draft
GFUNC(0x467dbc, u32, sub_467DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d880) = 0xffffffff;
    *G<u32>(0x54d884) = 0xffffffff;
    *G<u32>(0x54d888) = 0;
    *G<u32>(0x54d88c) = 0;
    *G<u32>(0x54d878) = 0x54d620;
    return 0x54d878;
}

// 0x467df8: machine-generated draft
GFUNC(0x467df8, u32, sub_467DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1988) = 0xffffffff;
    *G<u32>(0x5b198c) = 0xffffffff;
    *G<u32>(0x5b1990) = 0;
    *G<u32>(0x5b1994) = 0;
    return 0x5b1990;
}

// 0x467e24: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467e24, u32, sub_467E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aebc8, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467e64: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467e64, u32, sub_467E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5410b8, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467ea4: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467ea4, u32, sub_467EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x59ea30, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467ee4: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467ee4, u32, sub_467EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aec00, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467f24: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x467f24, u32, sub_467F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5b1ad8, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x467f64: machine-generated draft
GFUNC(0x467f64, u32, sub_467F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e64f8) = 0xffffffff;
    *G<u32>(0x4e64fc) = 0xffffffff;
    *G<u32>(0x4e6500) = 0;
    *G<u32>(0x4e6504) = 0;
    return 0x4e6500;
}

// 0x467f90: machine-generated draft
GFUNC(0x467f90, u32, sub_467F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b19d8) = 0xffffffff;
    *G<u32>(0x5b19dc) = 0xffffffff;
    *G<u32>(0x5b19e0) = 0;
    *G<u32>(0x5b19e4) = 0;
    *G<u32>(0x5b19c8) = 0;
    *G<float>(0x5b19cc) = 0.0f;
    *G<float>(0x5b19d0) = 0.0f;
    return 0x5b19cc;
}

// 0x467fd8: machine-generated draft
GFUNC(0x467fd8, u32, sub_467FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab8d0) = 0xffffffff;
    *G<u32>(0x5ab8d4) = 0xffffffff;
    *G<u32>(0x5ab8d8) = 0;
    *G<u32>(0x5ab8dc) = 0;
    *G<u32>(0x5ab8c8) = 0x5b19e8;
    return 0x5ab8c8;
}

// 0x468014: machine-generated draft
GFUNC(0x468014, u32, sub_468014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1a48) = 0xffffffff;
    *G<u32>(0x5b1a4c) = 0xffffffff;
    *G<u32>(0x5b1a50) = 0;
    *G<u32>(0x5b1a54) = 0;
    return 0x5b1a50;
}

// 0x468040: machine-generated draft
GFUNC(0x468040, u32, sub_468040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab9c0) = 0xffffffff;
    *G<u32>(0x5ab9c4) = 0xffffffff;
    *G<u32>(0x5ab9c8) = 0;
    *G<u32>(0x5ab9cc) = 0;
    *G<u32>(0x5ab9b8) = 0x5ab9e8;
    return 0x5ab9b8;
}
