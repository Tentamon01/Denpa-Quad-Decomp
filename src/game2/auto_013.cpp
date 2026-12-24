// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1685ac: machine-generated draft
// not decompiled yet: sub_1C632C, sub_2FE604, sub_2FF170, sub_30454C, sub_320DD4, sub_321AB0
GFUNC(0x1685ac, u32, sub_1685AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t22{}, t23{}, t25{}, t26{}, t28{}, t30{}, t31{}, t34{}, t5{}, t6{}, t9{};
    float t27{}, t3{}, t32{}, t35{}, t36{}, t37{}, t38{};
    bool cnd_1685d8{};
    t1 = *G<u32>(0x5408f0);
    *G<u8>(t1 + 0x34) = 0;
    r4 = r0;
    r7 = 0;
    r5 = 0x5408d4;
    r6 = 0x5408e8;
    f17 = 0.0f;
    f16 = 0.20000000298023224f;
    r0 = t1;
L_1685d8:
    t3 = *G<float>(*G<u32>(r5));
    t5 = (u32)sub_320DD4(*G<u32>(r6));
    cnd_1685d8 = (f16 - t3) > f17;
    r0 = t5;
    f16 = f16 - t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_1685d8) goto L_1685d8;
    t6 = *G<u32>(r4 + 0x2c);
    t9 = vcall(t6, 3, 0, *G<u32>(*G<u32>(t6) + 0xc), r3);
    t13 = vcall(*G<u32>(r4 + 0x30), 3, 0);
    t15 = (u32)sub_1C632C(*G<u32>(r4), 1);
    t16 = *G<u32>(r4 + 0x3c);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_321AB0(r0, 0, 0, r3);
        t18 = xr.r1;
        *G<u32>(r4 + 0x3c) = r7;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0x2c);
    t22 = vcall(t19, 3, 0, *G<u32>(*G<u32>(t19) + 0xc), r3);
    t38 = xr.s3;
    t37 = xr.s2;
    t36 = xr.s1;
    t35 = xr.s0;
    *G<u8>(r4 + 0x46) = r7;
    *G<u8>(r4 + 0x44) = r7;
    *G<u8>(r4 + 0x45) = r7;
    t23 = *G<u32>(r4 + 0x34);
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t35;
    f1 = t36;
    f2 = t37;
    f3 = t38;
    r5 = 0x540898;
    if (t23 != 0) {
        t25 = (u32)sub_2FF170(*G<u32>(r5), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t26 = xr.r1;
        t27 = xr.s1;
        *G<u32>(r4 + 0x34) = r7;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t27;
    }
    t28 = *G<u32>(r4 + 0x38);
    r1 = t28;
    if (t28 != 0) {
        t30 = (u32)sub_2FF170(*G<u32>(r5), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t31 = xr.r1;
        t32 = xr.s1;
        *G<u32>(r4 + 0x38) = r7;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t32;
    }
    t34 = (u32)sub_2FE604(*G<u32>(r4) + 0x11e0, 1);
    return sub_30454C(0x10);
}

// 0x1686d0: machine-generated draft
// not decompiled yet: sub_304730
GFUNC(0x1686d0, u32, sub_1686D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t14{}, t2{}, t5{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = r1;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xc7bcac00, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x2c) = t2;
    t5 = vcallx(t2, 3, 0, *G<u32>(*G<u32>(t2) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t11 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xd1795000, 0, t7, t8, *G<u32>(fr + 0), *G<u32>(fr + 4), t9, t10, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x30) = t11;
    t14 = vcallx(t11, 3, 0, *G<u32>(*G<u32>(t11) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x45) = 0;
    *G<u8>(r0 + 0x46) = 0;
    *G<u8>(r0 + 0x4a) = 0;
    return t14;
}

// 0x168784: machine-generated draft
// not decompiled yet: sub_2FD338, sub_2FD394, sub_2FD500, sub_2FDD90, sub_2FE420, sub_2FE4A8, sub_2FEFC4, sub_303E90, sub_305994, sub_309A20
GFUNC(0x168784, u32, sub_168784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t3{}, t30{}, t32{}, t33{}, t35{}, t5{}, t7{}, t8{}, t9{};
    float t17{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = *G<u32>((r0 + (*G<u8>(r0 + 0x45) << 2)) + 4);
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0x11) = 2;
    *G<u8>(fr + 0xd) = 0;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x12) = 5;
    *G<u8>(fr + 0xf) = 0;
    *G<u8>(fr + 0x13) = 1;
    t3 = (u32)sub_2FDD90(fr + 8, t2 + 0x948, 1);
    t5 = (u32)sub_2FEFC4(0, t2 + 0x948, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((s32)t5 >= (s32)0) { *G<u8>(fr + 0xc) = 5; }
    t7 = (u32)sub_2FD500(*G<u32>(0x52a818), fr + 8, fr + 0);
    if (t7 == 0) { *G<u16>(fr + 2) = ((t7 == 0) ? 0x2722 : t7); }
    t8 = *G<u16>(fr + 0);
    t9 = *G<u32>(0x4ec440);
    r5 = r0;
    r6 = 0;
    r1 = t8;
    r8 = 5;
    r7 = 1;
    r2 = 0;
    r4 = t2 + 0x948;
    r14 = 0;
    r3 = 0;
    r0 = t9;
    if (t8 == 0) goto L_168920;
    t11 = *G<u32>(*G<u32>(r0 + 0xa68));
    r4 = r0 + 0xa64;
    r0 = t11;
    if (t11 > r1) goto L_168860;
L_168858:
    r1 = 0xffffffff;
    goto L_168868;
L_168860:
    *G<u32>(r4 + 0xc) = r1;
    *G<u8>(r4 + 0x14) = r7;
L_168868:
    t12 = (u32)sub_309A20(r4, r1);
    *G<u32>(r4 + 0x10) = t12;
    t14 = *G<u32>(r5 + 0x3c);
    t15 = *G<u32>(r5 + 0x34);
    *G<u32>(t14 + 4) = t12;
    *G<u32>(t14) = t15;
    t16 = *G<u16>(t12 + 0xc);
    t17 = *G<float>(t12 + 8);
    t19 = (u32)sub_2FE4A8(*G<u32>(t14), t16, 0, 0, t17, 0.0f, 0, 0, f2, f3);
    t20 = *G<u32>(t14 + 4);
    t21 = *G<u8>(t20 + 0xe);
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r14 = 0;
    r4 = t14;
    f16 = 0.0f;
    r3 = 0;
    if (t21 != 6) {
        t23 = (u32)sub_2FE420(*G<u32>(r4), r1, 0, 0, f16);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 8) = f16;
    t25 = (u32)sub_2FD394(*G<u32>(r5 + 0x34), 0);
    t27 = (u32)sub_305994(*G<u32>(0x4e64a0), t25, 0, 0, f0);
    *G<u8>(*G<u32>(0x4e64a0) + 5) = r6;
    t30 = (u32)sub_2FD338(*G<u16>(fr + 2), 0, 0, 0, 0.20000000298023224f, f1);
    t32 = (u32)sub_303E90(*G<u32>(0x540a10), 8);
    t33 = *G<u32>(0x4e64a0);
    *G<u8>(t33 + 5) = r7;
    return t33;
L_168920:
    t35 = *G<u32>(*G<u32>(r0 + 0xa68));
    r4 = r0 + 0xa64;
    r1 = 3;
    r0 = t35;
    if (t35 > 3) goto L_168860;
    goto L_168858;
}

// 0x168960: machine-generated draft
// not decompiled yet: sub_2FE420, sub_2FE4A8, sub_318C5C
GFUNC(0x168960, u32, sub_168960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t2{}, t3{}, t4{}, t6{};
    float t7{}, t8{}, t9{};
    bool cnd_168960{}, cnd_1689c0{};
    t1 = *G<u32>(r0 + 0x3c);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    cnd_168960 = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r4 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_168960)) {
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u32>(t3);
        r1 = t3;
        f16 = 0.0f;
        r5 = 0;
        r2 = t4;
        if ((t4 & 4) == 0) goto L_1689b0;
        t6 = (u32)sub_318C5C(*G<u32>(r0 + 0x10), 2);
        r0 = t6;
        r1 = 0;
        r14 = 0;
        if (t6 == 0) goto L_1689dc;
    }
L_1689a8:
    return r0;
L_1689b0:
    t7 = *G<float>(r1 + 4);
    f1 = t7;
    if (t7 == f16) goto L_1689a8;
    t8 = *G<float>(r4 + 8);
    *G<float>(r4 + 8) = t8 + f0;
    t9 = *G<float>(r1 + 4);
    cnd_1689c0 = !(t9 <= (t8 + f0));
    f1 = t9;
    f0 = t8 + f0;
    if (cnd_1689c0) goto L_1689a8;
L_1689dc:
    t11 = (u32)sub_2FE4A8(*G<u32>(r4), 1, 0, 0, 1.0f, f16, 0, 0, f2, f3);
    t13 = *G<u8>(*G<u32>(r4 + 4) + 0xe);
    r0 = t13;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 6) {
        t15 = (u32)sub_2FE420(*G<u32>(r4), 6, 0, 0, f16);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    return r0;
}

// 0x168a28: machine-generated draft
// not decompiled yet: sub_2FD050, sub_2FD338, sub_2FD500, sub_2FDD90, sub_2FE420, sub_2FE4A8, sub_305994, sub_309A20, sub_3CB4E4
GFUNC(0x168a28, u32, sub_168A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t27{}, t29{}, t3{}, t31{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = *G<u32>((r0 + (*G<u8>(r0 + 0x45) << 2)) + 4);
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xd) = 0;
    *G<u8>(fr + 0x11) = 2;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x12) = 5;
    *G<u8>(fr + 0xf) = 0;
    *G<u8>(fr + 0x13) = 1;
    t3 = (u32)sub_2FDD90(fr + 8, t2 + 0x948, 2);
    t5 = (u32)sub_2FD500(*G<u32>(0x52a818), fr + 8, fr + 0);
    if (t5 == 0) { *G<u16>(fr + 2) = ((t5 == 0) ? 0x27d9 : t5); }
    t6 = *G<u16>(fr + 0);
    if (t6 == 0) { *G<u16>(fr + 0) = ((t6 == 0) ? 0x1d : t6); }
    t7 = *G<u32>(r0 + 0x34);
    t8 = *G<u16>(fr + 0);
    t9 = *G<u32>(r0 + 0x3c);
    t10 = *G<u32>(0x4ec440);
    t12 = *G<u32>(*G<u32>(t10 + 0xa68));
    if (t12 > t8) { *G<u32>(t10 + 0xa70) = t8; }
    if (t12 > t8) { *G<u8>(t10 + 0xa78) = 1; }
    t13 = (u32)sub_309A20(t10 + 0xa64, ((t12 <= t8) ? 0xffffffff : t8));
    *G<u32>(t10 + 0xa74) = t13;
    *G<u32>(t9 + 4) = t13;
    *G<u32>(t9) = t7;
    t15 = *G<u16>(t13 + 0xc);
    t17 = (u32)sub_2FE4A8(t7, t15, 0, 0, *G<float>(t13 + 8), 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = *G<u32>(t9 + 4);
    t19 = *G<u8>(t18 + 0xe);
    r5 = t10 + 0xa64;
    r8 = r1;
    r9 = 0;
    r2 = 0;
    r0 = t18;
    r3 = 0;
    r10 = 1;
    r7 = t2 + 0x124;
    r14 = 0;
    r6 = t7;
    r4 = t9;
    f16 = 0.0f;
    r1 = t19;
    if (t19 != 6) {
        t21 = (u32)sub_2FE420(*G<u32>(r4), r1, 0, 0, f16);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 8) = f16;
    t22 = *G<u8>(r7 + 0x28);
    t24 = (u32)sub_305994(*G<u32>(0x4e64a0), t22, 0, 0, f0);
    *G<u8>(*G<u32>(0x4e64a0) + 5) = r9;
    t27 = (u32)sub_2FD338(*G<u16>(fr + 2), 0, 0, 0, 0.20000000298023224f, f1);
    *G<u8>(*G<u32>(0x4e64a0) + 5) = r10;
    t29 = (u32)sub_2FD050(r8, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_3CB4E4(*G<u32>(0x530640), 1);
    return t31;
}

// 0x168bc8: machine-generated draft
GFUNC(0x168bc8, u32, sub_168BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(0x5b2420) = 0;
    *G<u32>(0x540ad0) = 0x1693ac;
    *G<u32>(0x540ad4) = 0x168ca8;
    return 0x168ca8;
}

// 0x168c04: machine-generated draft
GFUNC(0x168c04, u32, sub_168C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(0x5b2420) = 0;
    return 0;
}

// 0x168c18: machine-generated draft
// not decompiled yet: sub_2FCFD8, sub_305994
GFUNC(0x168c18, u32, sub_168C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), r0, 0xffffffff);
    t3 = *G<u16>(t2);
    r1 = t3;
    r0 = t2;
    r2 = 0x4e64a0;
    r3 = 0;
    r14 = 0;
    if (t3 == 1) {
        t4 = *G<u16>(r0 + 2);
        r0 = t4 - 0x122;
        if ((t4 - 0x100) == 0x22) goto L_168c70;
        if (r0 == 1) goto L_168c80;
        if (r0 == 2) goto L_168c90;
    }
    return sub_305994(*G<u32>(r2), 0x64, 0, 0, f0);
L_168c70:
    return sub_305994(*G<u32>(r2), 0x65, 0, 0, f0);
L_168c80:
    return sub_305994(*G<u32>(r2), 0x66, 0, 0, f0);
L_168c90:
    return sub_305994(*G<u32>(r2), 0x67, 0, 0, f0);
}

// 0x168ca8: machine-generated draft
// not decompiled yet: sub_1A5E60, sub_2C29AC, sub_2C2E84, sub_2FCE0C, sub_2FCE20, sub_2FCF9C, sub_2FCFD8, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_309A20, sub_3227A0
EXTRA_RESULTS(0x168ca8, 2)
GFUNC(0x168ca8, u32, sub_168CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 ix_168cd8{}, t10{}, t100{}, t101{}, t102{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t99{};
    u64 t4{}, t5{}, t7{}, t81{};
    bool cnd_168e00{}, cnd_168e70{}, cnd_169324{};
    u32 fl_168ca8a{}, fl_168ca8b{}, fl_168d10a{}, fl_168d10b{};
    const Frame fr(192);   // 192 bytes of locals
    fl_168ca8a = r0;
    fl_168ca8b = 0x10a;
    r5 = r3;
    r10 = r2;
    r9 = r1;
    r7 = 0x540ad8;
    r4 = 0;
    r2 = 0x10a;
    r1 = r0 - 0x10a;
    if (r0 == 0x10a) goto L_168ef8;
    if ((s32)fl_168ca8a <= (s32)fl_168ca8b) {
        ix_168cd8 = r0 - 0x100;
        r2 = r0 - 0x100;
        r1 = 0x4ec440;
        r0 = 0x530640;
        switch (ix_168cd8) {
            case 0: goto L_168d54;
            case 1: goto L_168e4c;
            case 2: goto L_168e4c;
            case 3: goto L_168fe8;
            case 4: goto L_1690bc;
            case 5: goto L_1691e8;
            case 6: goto L_169234;
            case 7: goto L_169298;
        }
        goto L_169358;
    }
    fl_168d10a = r1;
    fl_168d10b = 7;
    if (r1 == 7) goto L_168f88;
    if ((s32)fl_168d10a <= (s32)fl_168d10b) {
        if (r1 == 1) goto L_168f28;
        if (r1 == 2) goto L_168f58;
        if (r1 != 6) goto L_169358;
        goto L_168fb8;
    }
    if (r1 == 8) goto L_169358;
    if (r1 == 0x16) goto L_169304;
    if (r1 != 0x17) goto L_169358;
    goto L_169338;
L_168d54:
    r7 = 0x3b9aca00;
    r11 = 0;
    r6 = 0;
    r8 = 0xa;
L_168d64:
    t2 = (u32)sub_3227A0(*G<u32>(r9), r7);
    t4 = (u64)0xcccccccd * (u64)r7;
    t5 = (u64)(s64)(s32)0x66666667 * (s64)(s32)t2;
    t6 = (0 - ((u32)((s32)(u32)(t5 >> 32) >> 2) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t5 >> 32) >> 2) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f))) << 2);
    r0 = t2 + (t6 << 1);
    r1 = (t2 + (t6 << 1)) | r11;
    r2 = (u32)((s32)(u32)(t5 >> 32) >> 2);
    r3 = 0;
    r14 = 0;
    r7 = (u32)(t4 >> 32) >> 3;
    if (((t2 + (t6 << 1)) | r11) != 0) {
        r4 = ((r5 == 0) ? (r4 + 1) : r4);
        if (r5 != 0) {
            *G<u16>(r5 + (r4 << 1)) = r0 + 0x30;
            r1 = r5 + (r4 << 1);
            r0 = r0 + 0x30;
            r4 = r4 + 1;
        }
        if (r6 != 9) {
            t7 = (u64)0xaaaaaaab * (u64)(9 - r6);
            t8 = ((9 - r6) + (((u32)(t7 >> 32) >> 1) - (((u32)(t7 >> 32) >> 1) << 2))) != 0;
            r1 = ((u32)(t7 >> 32) >> 1) - (((u32)(t7 >> 32) >> 1) << 2);
            r0 = (9 - r6) + (((u32)(t7 >> 32) >> 1) - (((u32)(t7 >> 32) >> 1) << 2));
            r2 = (u32)t7;
            if (t8 == 0) {
                r4 = ((r5 == 0) ? (r4 + 1) : r4);
                if (r5 != 0) {
                    *G<u16>(r5 + (r4 << 1)) = 0x2c;
                    r1 = r5 + (r4 << 1);
                    r0 = 0x2c;
                    r4 = r4 + 1;
                }
            }
        }
        r11 = 1;
    }
    cnd_168e00 = r8 != 1;
    r8 = r8 - 1;
    r6 = r6 + 1;
    if (cnd_168e00) goto L_168d64;
    if (r4 == 0) goto L_168e34;
    if (r5 == 0) goto L_168e28;
L_168e1c:
    *G<u16>(r5 + (r4 << 1)) = 0;
    r1 = r5 + (r4 << 1);
    r0 = 0;
L_168e28:
    *G<u32>(r10) = 1;
    r0 = 1;
    goto L_169358;
L_168e34:
    if (r5 != 0) { *G<u16>(r5) = ((r5 != 0) ? 0x30 : r0); }
    r0 = ((r5 != 0) ? 0x30 : r0);
    r4 = 1;
    if (r5 != 0) goto L_168e1c;
    goto L_168e28;
L_168e4c:
    t9 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t10 = *G<u32>(r0);
    t11 = *G<u8>(t10 + 0x3ff);
    r4 = t9;
    r1 = t11;
    r7 = r0;
    r6 = 0;
    r0 = t10;
    if (t11 != 0) {
        cnd_168e70 = 0xfff0 > r4;
        r1 = 0xfff0;
        r6 = ((0xfff0 <= r4) ? 1 : r6);
        r4 = ((0xfff0 <= r4) ? (r4 - 0xfff0) : r4);
        if (!(cnd_168e70)) {
            t13 = (u32)sub_2C2E84(0, 2, *G<u8>(r0 + 0x3fe));
            r2 = 0;
            r0 = t13;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t14 = (u32)sub_2FD2FC(fr + 0xc);
    t15 = (u32)sub_2FD2E8(t14 + 0x28);
    t16 = (u32)sub_2FD27C(t15 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2FCF9C(fr + 8, fr + 0x80);
    t18 = (u32)sub_2FCE20(fr + 0x80, r5);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t18;
    if (r6 == 0) goto L_169358;
    t20 = (u32)sub_2C29AC(*G<u32>(r7) + 0xba8);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_169358;
L_168ef8:
    *G<u32>(r10) = 0;
    t22 = (u32)sub_2FCFD8(*G<u32>(r7), 0x176a, 0xffffffff);
    t23 = (u32)sub_2FCE20(t22, r5);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t23;
    goto L_169358;
L_168f28:
    *G<u32>(r10) = 0;
    t25 = (u32)sub_2FCFD8(*G<u32>(r7), 0x176b, 0xffffffff);
    t26 = (u32)sub_2FCE20(t25, r5);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t26;
    goto L_169358;
L_168f58:
    *G<u32>(r10) = 0;
    t28 = (u32)sub_2FCFD8(*G<u32>(r7), 0x176c, 0xffffffff);
    t29 = (u32)sub_2FCE20(t28, r5);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t29;
    goto L_169358;
L_168f88:
    *G<u32>(r10) = 0;
    t31 = (u32)sub_2FCFD8(*G<u32>(r7), 0x1773, 0xffffffff);
    t32 = (u32)sub_2FCE20(t31, r5);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t32;
    goto L_169358;
L_168fb8:
    *G<u32>(r10) = 0;
    t34 = (u32)sub_2FCFD8(*G<u32>(r7), 0x1772, 0xffffffff);
    t35 = (u32)sub_2FCE20(t34, r5);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t35;
    goto L_169358;
L_168fe8:
    t36 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t37 = *G<u32>(r0);
    t38 = *G<u8>(t37 + 0x3ff);
    r8 = t36;
    r2 = 1;
    r3 = t37;
    r12 = t38;
    if (t38 != 0) {
        t40 = (u32)sub_2C2E84(0, 2, *G<u8>(r3 + 0x3fe));
        t41 = (u32)sub_2FD2FC(fr + 0xc);
        t42 = (u32)sub_2FD2E8(t41 + 0x28);
        t43 = (u32)sub_2FD27C(t42 - 0x34, r8 - 0xfff0, 0, 0, f0, f1, 0, 0, f2, f3);
        t44 = (u32)sub_2FCF9C(fr + 8, fr + 0x80);
        t45 = (u32)sub_2FCE20(fr + 0x80, r5);
        t47 = (u32)sub_2C29AC(*G<u32>(r0) + 0xba8);
        r6 = r0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t45;
        r0 = t47;
        goto L_169358;
    }
    t48 = *G<u32>(r1);
    t50 = *G<u32>(*G<u32>(t48 + 0x918));
    if (t50 > r8) { *G<u32>(t48 + 0x920) = r8; }
    if (t50 > r8) { *G<u8>(t48 + 0x928) = r2; }
    t51 = (u32)sub_309A20(t48 + 0x914, ((t50 > r8) ? r8 : ((t50 <= r8) ? 0xffffffff : r1)));
    t52 = xr.r1;
    *G<u32>(t48 + 0x924) = t51;
    r0 = t51;
    r6 = t48 + 0x914;
    r1 = t52;
    r2 = 0;
    r14 = 0;
    if (t51 == 0) goto L_169358;
    goto L_1691c0;
L_1690bc:
    t53 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t54 = *G<u32>(r0);
    t55 = *G<u8>(t54 + 0x3ff);
    r8 = t53;
    r11 = 1;
    r3 = t54;
    r2 = t55;
    if (t55 != 0) {
        t57 = (u32)sub_2C2E84(0, 2, *G<u8>(r3 + 0x3fe));
        t58 = (u32)sub_2FD2FC(fr + 0xc);
        t59 = (u32)sub_2FD2E8(t58 + 0x28);
        t60 = (u32)sub_2FD27C(t59 - 0x34, r8, 0, 0, f0, f1, 0, 0, f2, f3);
        t61 = (u32)sub_2FCF9C(fr + 8, fr + 0x80);
        t62 = (u32)sub_2FCE20(fr + 0x80, r5);
        t64 = (u32)sub_2C29AC(*G<u32>(r0) + 0xba8);
        r6 = r0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t62;
        r0 = t64;
        goto L_169358;
    }
    t65 = *G<u32>(r1);
    t67 = *G<u32>(*G<u32>(t65 + 0x950));
    if (t67 > r8) { *G<u32>(t65 + 0x958) = r8; }
    if (t67 > r8) { *G<u8>(t65 + 0x960) = r11; }
    t68 = (u32)sub_309A20(t65 + 0x94c, ((t67 > r8) ? r8 : ((t67 <= r8) ? 0xffffffff : r1)));
    *G<u32>(t65 + 0x95c) = t68;
    t70 = *G<u32>(r1);
    t71 = *G<u8>(t68 + 0x4c);
    t73 = *G<u32>(*G<u32>(t70 + 0x918));
    if (t73 > t71) { *G<u32>(t70 + 0x920) = t71; }
    if (t73 > t71) { *G<u8>(t70 + 0x928) = r11; }
    t74 = (u32)sub_309A20(t70 + 0x914, ((t73 <= t71) ? 0xffffffff : t71));
    t75 = xr.r1;
    *G<u32>(t70 + 0x924) = t74;
    r0 = t74;
    r9 = r1;
    r6 = t70 + 0x914;
    r2 = 0;
    r14 = 0;
    r1 = t75;
    if (t74 == 0) goto L_169358;
L_1691c0:
    t76 = *G<u32>(r0);
    t78 = (u32)sub_2FCFD8(*G<u32>(r7), t76, 0xffffffff);
    t79 = (u32)sub_2FCE20(t78, r5);
    r1 = 0;
    r0 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t79;
    goto L_169358;
L_1691e8:
    t80 = *G<u32>(r9);
    r0 = t80;
    if (t80 == 0) goto L_168e28;
    if (r5 != 0) {
        *G<u16>(r5) = 0x20;
        t81 = (u64)(s64)(s32)0x4ec4ec4f * (s64)(s32)(r0 - 1);
        t82 = (r0 - 1) + ((((u32)((s32)(u32)(t81 >> 32) >> 3) - (u32)((s32)(u32)(t81 >> 32) >> 0x1f)) * 0xfffffff3) << 1);
        *G<u16>(r5 + 2) = t82 + 0x41;
        r1 = ((u32)((s32)(u32)(t81 >> 32) >> 3) - (u32)((s32)(u32)(t81 >> 32) >> 0x1f)) * 0xfffffff3;
        r0 = t82 + 0x41;
        r2 = 0xfffffff3;
        r3 = (u32)((s32)(u32)(t81 >> 32) >> 3);
    }
    r4 = 2;
    goto L_168e28;
L_169234:
    t83 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t85 = (u32)sub_2FCE0C(0, t83);
    t87 = (u32)sub_1A5E60(0, t83);
    *G<u8>(0x4e6460) = t87;
    t89 = (u32)sub_2FCFD8(*G<u32>(r7), t85, 0xffffffff);
    t90 = (u32)sub_2FCE20(t89, r5);
    r6 = t83;
    r1 = 0;
    r8 = r0;
    r2 = 0;
    r14 = 0;
    r4 = t90;
    r3 = 0;
    r0 = t90;
    goto L_169358;
L_169298:
    t91 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t92 = *G<u32>(r1);
    t94 = *G<u32>(*G<u32>(t92 + 0xe4));
    if (t94 > t91) { *G<u32>(t92 + 0xec) = ((t94 <= t91) ? 0xffffffff : t91); }
    if (t94 > t91) { *G<u8>(t92 + 0xf4) = 1; }
    t95 = (u32)sub_309A20(t92 + 0xe0, ((t94 <= t91) ? 0xffffffff : t91));
    t96 = xr.r1;
    *G<u32>(t92 + 0xf0) = t95;
    r0 = t95;
    r2 = 0;
    r1 = t96;
    r6 = t92 + 0xe0;
    r14 = 0;
    if (t95 == 0) goto L_169358;
    t97 = *G<u32>(r0 + 4);
    t99 = (u32)sub_2FCFD8(*G<u32>(r7), t97, 0xffffffff);
    t100 = (u32)sub_2FCE20(t99, r5);
    r1 = 0;
    r0 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t100;
    goto L_169358;
L_169304:
    *G<u32>(r10) = 1;
    r0 = 1;
    r4 = 0xa;
    if (r5 == 0) goto L_169358;
    r2 = 0x306e;
    r1 = 5;
    r0 = r3 - 2;
L_169324:
    *G<u16>(r0 + 2) = r2;
    *G<u16>(r0 + 4) = r2;
    cnd_169324 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 4;
    if (cnd_169324) goto L_169324;
    goto L_169358;
L_169338:
    t101 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t102 = (u32)sub_2FCE20(0x5b2020 + (t101 << 8), r3);
    r0 = t102;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t102;
L_169358:
    return (xr.r1 = r1, r4);
}

// 0x1693ac: machine-generated draft
// not decompiled yet: sub_1B5ADC, sub_1C6954, sub_2BB164, sub_2FCDBC, sub_2FE564, sub_303094
GFUNC(0x1693ac, u32, sub_1693AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 ix_169460{}, t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t6{}, t7{}, t8{};
    bool cnd_169550{}, cnd_169740{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r2;
    if (r1 != 0) {
        r1 = r0 - 0x10d;
        switch (r0 - 0x10d) {
            case 0: goto L_169420;
            case 1: goto L_16944c;
            case 2: goto L_169438;
            case 3: goto L_1697a0;
            case 4: goto L_1697a0;
            case 5: goto L_1697a0;
            case 6: goto L_169460;
            case 7: goto L_169460;
            case 8: goto L_169460;
            case 9: goto L_169460;
            case 10: goto L_169460;
            case 11: goto L_169460;
            case 12: goto L_169460;
            case 13: goto L_169460;
            case 14: goto L_169460;
            case 15: goto L_169460;
            case 16: goto L_169460;
            case 17: goto L_169460;
            case 18: goto L_1696f8;
        }
        goto L_1697a0;
    L_169420:
        t1 = *G<u8>(r4 + 0x30);
        r0 = (((t1 & 0xf) != 0) ? 0x44 : t1);
        if ((t1 & 0xf) == 0) goto L_1697a0;
    L_169430:
        *G<u32>(r2 + 0xf4) = r0;
        goto L_1697a0;
    L_169438:
        t2 = *G<u8>(r4 + 0x30);
        r0 = (((t2 & 0xf) != 0) ? 0x42 : t2);
        if ((t2 & 0xf) == 0) goto L_1697a0;
        goto L_169430;
    L_16944c:
        t3 = *G<u8>(r4 + 0x30);
        if ((t3 & 0xf) != 0) { *G<u32>(r2 + 0xf4) = (((t3 & 0xf) != 0) ? 0x43 : t3); }
        r0 = (((t3 & 0xf) != 0) ? 0x43 : t3);
        goto L_1697a0;
    L_169460:
        t4 = *G<u32>(r4);
        ix_169460 = r0 - 0x113;
        r7 = t4;
        r0 = r0 - 0x113;
        r1 = 0x20;
        switch (ix_169460) {
            case 0: goto L_169500;
            case 1: goto L_1694ac;
            case 2: goto L_1694b4;
            case 3: goto L_1694bc;
            case 4: goto L_1694c4;
            case 5: goto L_1694cc;
            case 6: goto L_1694d4;
            case 7: goto L_1694dc;
            case 8: goto L_1694e4;
            case 9: goto L_1694ec;
            case 10: goto L_1694f4;
            case 11: goto L_1694fc;
        }
        goto L_169500;
    L_1694ac:
        r1 = 0x21;
        goto L_169500;
    L_1694b4:
        r1 = 0x22;
        goto L_169500;
    L_1694bc:
        r1 = 0x23;
        goto L_169500;
    L_1694c4:
        r1 = 0x24;
        goto L_169500;
    L_1694cc:
        r1 = 0x25;
        goto L_169500;
    L_1694d4:
        r1 = 0x26;
        goto L_169500;
    L_1694dc:
        r1 = 0x27;
        goto L_169500;
    L_1694e4:
        r1 = 0x28;
        goto L_169500;
    L_1694ec:
        r1 = 0x29;
        goto L_169500;
    L_1694f4:
        r1 = 0x2a;
        goto L_169500;
    L_1694fc:
        r1 = 0x2b;
    L_169500:
        t6 = (u32)sub_2BB164(*G<u32>(0x540ad8), r1);
        t7 = *G<u16>(t6 + 4);
        t8 = *G<u8>(r7 + 0x10);
        r9 = 0x540ad8;
        r0 = t6;
        r1 = t7;
        r14 = 0;
        r3 = t8;
        r12 = t7 << 0x14;
        r2 = t7 << 0x18;
        r5 = (t7 << 0x14) >> 0x1c;
        r6 = (t7 << 0x18) >> 0x1c;
        r8 = t7 >> 0xc;
        if (t8 != 1) {
            t10 = (u32)sub_303094(*G<u32>(0x540a10), 0x2e);
            r7 = ((t10 != 0) ? 0xf : 0x540a10);
            r1 = 0x2e;
            r0 = t10;
            r2 = 0;
            r14 = 0;
            r4 = ((t10 != 0) ? 1 : r4);
            if (t10 == 0) goto L_169640;
        L_169550:
            t12 = *G<u32>(*G<u32>(r9) + 0x14);
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 8) = r7;
            t13 = (u32)sub_2FCDBC(t12, 0x1f, r4, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            cnd_169550 = (s32)(r4 + 1) <= (s32)0xd;
            r0 = t13;
            r3 = r8;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_169550) goto L_169550;
            goto L_1697a0;
        }
        t14 = *G<u8>(r7 + 0x30);
        r1 = t14;
        if (t14 != 1) {
            t16 = (u32)sub_2FE564(*G<u32>(0x540a10), 2);
            r7 = 0x540a10;
            r1 = 2;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) goto L_1695bc;
            goto L_1695e8;
        }
        t17 = *G<u32>(r7 + 0x14);
        *G<u32>(0x4e6464) = t17;
        *G<u32>(r7 + 0x14) = r0;
        r2 = 0x4e6460;
        r1 = t17;
        goto L_1697a0;
    L_1695bc:
        t19 = *G<u32>(*G<u32>(0x540948) + 8);
        r0 = t19;
        if (t19 != 8) goto L_1697a0;
        t21 = (u32)sub_2FE564(*G<u32>(r7), 0);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 == 0) goto L_1697a0;
    L_1695e8:
        *G<u8>(fr + 0) = (((r8 << 8) - r8) * 0x8889) >> 0x13;
        *G<u8>(fr + 1) = (((r5 << 8) - r5) * 0x8889) >> 0x13;
        *G<u8>(fr + 2) = (((r6 << 8) - r6) * 0x8889) >> 0x13;
        *G<u8>(fr + 3) = 0xff;
        t22 = *G<u16>(r4 + 0x3a);
        t24 = (u32)sub_1B5ADC(r0, fr + 0, *G<u16>(r4 + 0x38), t22, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r5 = (((r6 << 8) - r6) * 0x8889) >> 0x13;
        r3 = 0;
        r0 = t24;
        r14 = 0;
        goto L_1697a0;
    L_169640:
        t26 = (u32)sub_2FE564(*G<u32>(r7), 9);
        r0 = t26;
        r1 = 9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 == 0) {
            t28 = (u32)sub_303094(*G<u32>(r7), 9);
            r0 = t28;
            r1 = 9;
            r2 = 0;
            r14 = 0;
            if (t28 == 0) {
                t30 = (u32)sub_2FE564(*G<u32>(r7), 8);
                r0 = t30;
                r1 = 8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t30 == 0) {
                    t32 = (u32)sub_303094(*G<u32>(r7), 8);
                    r0 = t32;
                    r1 = 8;
                    r2 = 0;
                    r14 = 0;
                    if (t32 == 0) goto L_1697a0;
                }
            }
        }
        *G<u8>(fr + 0) = (((r8 << 8) - r8) * 0x8889) >> 0x13;
        *G<u8>(fr + 1) = (((r5 << 8) - r5) * 0x8889) >> 0x13;
        *G<u8>(fr + 2) = (((r6 << 8) - r6) * 0x8889) >> 0x13;
        *G<u8>(fr + 3) = 0xff;
        t33 = *G<u16>(r4 + 0x3a);
        t35 = (u32)sub_1C6954(r0, fr + 0, *G<u16>(r4 + 0x38), t33, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (((r6 << 8) - r6) * 0x8889) >> 0x13;
        r0 = t35;
        r14 = 0;
        goto L_1697a0;
    L_1696f8:
        t36 = *G<u32>(r2);
        t37 = *G<u8>(t36 + 0x10);
        r0 = t36;
        r1 = t37;
        if (t37 != 1) {
            t39 = (u32)sub_303094(*G<u32>(0x540a10), 0x2e);
            r0 = t39;
            r1 = 0x2e;
            r2 = 0;
            r14 = 0;
            if (t39 == 0) goto L_1697a0;
            t41 = (u32)sub_2BB164(*G<u32>(0x540ad8), 0x1e);
            r9 = 0x540ad8;
            r1 = 0;
            r0 = t41;
            r14 = 0;
            r7 = t41;
            r4 = 1;
            r10 = 0xf;
        L_169740:
            t42 = *G<u16>(r7 + (r4 << 1));
            t44 = *G<u32>(*G<u32>(r9) + 0x14);
            *G<u32>(fr + 0) = (t42 << 0x14) >> 0x1c;
            *G<u32>(fr + 4) = (t42 << 0x18) >> 0x1c;
            *G<u32>(fr + 8) = r10;
            t45 = (u32)sub_2FCDBC(t44, 0x1f, r4, t42 >> 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            cnd_169740 = (s32)(r4 + 1) <= (s32)0xd;
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r8 = t42 >> 0xc;
            r5 = (t42 << 0x14) >> 0x1c;
            r6 = (t42 << 0x18) >> 0x1c;
            r3 = t42 >> 0xc;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_169740) goto L_169740;
        } else {
            t46 = *G<u8>(r0 + 0x30);
            r1 = t46;
            if (t46 == 1) {
                t47 = *G<u32>(0x4e6464);
                *G<u32>(r0 + 0x14) = t47;
                r1 = t47;
            }
        }
    }
L_1697a0:
    return 1;
}

// 0x1697c0: machine-generated draft
GFUNC(0x1697c0, u32, sub_1697C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a8);
        t2 = ((((lslr(1, r1) & 0xff) & ~t1) == 0) ? 1 : ((lslr(1, r1) & 0xff) & ~t1));
        r2 = t1;
        r3 = 1;
        r0 = t2;
        if (((lslr(1, r1) & 0xff) & ~t1) == 0) goto L_1697e8;
    }
    r0 = 0;
L_1697e8:
    return r0;
}

// 0x1697ec: machine-generated draft
GFUNC(0x1697ec, u32, sub_1697EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a8);
        *G<u8>(r0 + 0x3a8) = t1 | lslr(1, r1);
        r2 = t1;
        r3 = 1;
        r1 = t1 | lslr(1, r1);
    }
    return r0;
}

// 0x169808: machine-generated draft
// not decompiled yet: sub_4053F0
GFUNC(0x169808, u32, sub_169808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0 + 0x3a5) = 0;
    *G<u8>(r0 + 0x3a6) = 0;
    *G<u8>(r0 + 0x3a7) = 0;
    *G<u8>(r0 + 0x3a4) = 1;
    *G<u8>(r0 + 0x3a3) = 1;
    t2 = (u32)sub_4053F0(*G<u32>(0x530640) + 0xb28);
    *G<u8>(r0 + 0x3a9) = 0;
    return t2;
}

// 0x16984c: machine-generated draft
GFUNC(0x16984c, u32, sub_16984C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a8);
        *G<u8>(r0 + 0x3a8) = t1 & ~lslr(1, r1);
        r2 = t1;
        r3 = 1;
        r1 = t1 & ~lslr(1, r1);
    }
    return r0;
}

// 0x169868: machine-generated draft
GFUNC(0x169868, u32, sub_169868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1698ac{};
    r2 = r0;
    r0 = 0;
L_169874:
    t1 = *G<u8>(r2 + (((r0 << 3) - r0) << 2));
    t2 = *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 1);
    t3 = *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 2);
    r12 = (t2 | t1) | t3;
    r3 = r2 + (((r0 << 3) - r0) << 2);
    r4 = t1;
    r5 = t3;
    if (((t2 | t1) | t3) == 0) goto L_1698c8;
    t4 = *G<u8>(r3 + 0x1c);
    t5 = *G<u8>(r3 + 0x1d);
    t6 = *G<u8>(r3 + 0x1e);
    r12 = t4 | t5;
    r4 = t5;
    r3 = t6 | (t4 | t5);
    if ((t6 | (t4 | t5)) == 0) goto L_1698c4;
    cnd_1698ac = (s32)(r0 + 2) < (s32)0x20;
    r0 = r0 + 2;
    if (cnd_1698ac) goto L_169874;
    r0 = 0xffffffff;
L_1698bc:
    return r0;
L_1698c4:
    r0 = r0 + 1;
L_1698c8:
    if ((r0 + 1) == 0) goto L_1698bc;
    *G<u8>(r2 + (((r0 << 3) - r0) << 2)) = 0;
    *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 1) = 0;
    *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 2) = r1;
    return r0;
}

// 0x1698ec: machine-generated draft
// not decompiled yet: sub_2FC060, sub_2FC524, sub_305B98, sub_307264, sub_309A20, sub_30A1DC
GFUNC(0x1698ec, u32, sub_1698EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t116{}, t117{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t43{}, t45{}, t73{}, t75{};
    bool cnd_169b08{}, cnd_169b1c{}, cnd_169c2c{}, cnd_169c40{}, cnd_169c80{}, cnd_169d1c{}, cnd_169d7c{}, cnd_169d8c{}, cnd_169e08{}, cnd_169e28{}, cnd_169ee0{}, cnd_169efc{};
    u32 fl_1699a4a{}, fl_1699a4b{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x384);
    t3 = *G<u8>((r0 + (((t1 << 3) - t1) << 2)) + 1);
    t4 = *G<u8>(r0 + (((t1 << 3) - t1) << 2));
    *G<u32>(fr + 0xc) = t3;
    t5 = *G<u8>((r0 + (((t1 << 3) - t1) << 2)) + 2);
    t6 = *G<u32>((r0 + (((t1 << 3) - t1) << 2)) + 4);
    t7 = (u32)sub_305B98();
    r7 = r0;
    r1 = ((t7 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
    r2 = 0;
    r8 = t4;
    r5 = t5;
    r4 = t6;
    r3 = 0;
    r14 = 0;
    r9 = 0x4ec440;
    r0 = t7;
    if (!((t7 != 0xa8654391) && (t7 != ((t7 != 0xa8654391) ? 0x9a1da1b : 0xa8654391)))) {
        if (r4 == 0) { *G<u32>(r7 + 0x380) = ((r4 == 0) ? 0 : r0); }
        r1 = r4;
        r0 = ((r4 == 0) ? 0 : r0);
        if (r4 != 0) {
            t8 = *G<u32>(r9);
            t9 = *G<u8>(t8 + 0x998);
            if (t9 == 3) { t10 = *G<u32>(t8 + 0x98c); }
            if ((t9 == 3) && (r1 == ((t9 == 3) ? t10 : t9))) { t11 = *G<u32>(t8 + 0x990); }
            t12 = (((t9 == 3) && (r1 == ((t9 == 3) ? t10 : t9))) ? t11 : (t8 + 0x984));
            if ((t9 != 3) || (r1 != ((t9 == 3) ? t10 : t9))) { t13 = (u32)sub_307264(t12, r1); }
            *G<u32>(r7 + 0x380) = (((t9 != 3) || (r1 != ((t9 == 3) ? t10 : t9))) ? t13 : t12);
            r0 = (((t9 != 3) || (r1 != ((t9 == 3) ? t10 : t9))) ? t13 : t12);
            r2 = ((t9 == 3) ? t10 : t9);
        }
    }
    t14 = *G<u32>(r7 + 0x384);
    r0 = t14;
    r11 = 0;
    if (t14 < 0x20) {
        *G<u8>(r7 + (((r0 << 3) - r0) << 2)) = r11;
        *G<u8>((r7 + (((r0 << 3) - r0) << 2)) + 1) = r11;
        *G<u8>((r7 + (((r0 << 3) - r0) << 2)) + 2) = r11;
        *G<u32>((r7 + (((r0 << 3) - r0) << 2)) + 4) = r11;
        r0 = r7 + (((r0 << 3) - r0) << 2);
    }
    t15 = (u32)sub_2FC524(r4);
    t16 = *G<u32>(fr + 0xc);
    *G<u8>(r7 + 0x3a2) = r11;
    fl_1699a4a = t16;
    fl_1699a4b = 0;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15;
    r10 = r7 + 0x39a;
    if (t16 == 0) goto L_169e40;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    if ((s32)fl_1699a4a > (s32)fl_1699a4b) { *G<u32>(fr + 0x34) = (((s32)fl_1699a4a > (s32)fl_1699a4b) ? (r6 + (r8 << 2)) : 0); }
    r0 = (((s32)fl_1699a4a > (s32)fl_1699a4b) ? (r6 + (r8 << 2)) : 0);
    r9 = 0;
    if ((s32)fl_1699a4a > (s32)fl_1699a4b) goto L_169a1c;
    goto L_169c90;
L_1699ec:
    *G<u32>(fr + 0x20) = 0;
    r0 = 0;
    if (r9 != 0) {
        if (r9 == 1) goto L_169b60;
        if (r9 == 2) goto L_169a38;
        if (r9 != 3) goto L_169c80;
        goto L_169b60;
    }
    r0 = *G<u32>(fr + 0x34);
L_169a1c:
    t19 = (u32)sub_2FC060(*G<u8>(r0 + 3));
    t20 = *G<u32>(fr + 0x34);
    *G<u8>(fr + 0) = t19;
    t21 = *G<u16>(t20);
    *G<u16>(fr + 0x10) = t21;
    r0 = t19;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_169c80;
L_169a38:
    t22 = *G<u8>(r6 + 2);
    r0 = t22;
    r5 = 0;
    r11 = 0;
    r8 = 0;
    if (t22 != 0) {
        t23 = *G<u16>(r6);
        r1 = t23;
        r11 = ((t23 != 0) ? r0 : r11);
    }
    t24 = *G<u8>(r6 + 6);
    if (t24 != 0) { t25 = *G<u16>(r6 + 4); }
    t26 = (((t24 != 0) && (((t24 != 0) ? t25 : r1) != 0)) ? (r11 + t24) : r11);
    t27 = *G<u8>(r6 + 0xa);
    if (t27 != 0) { t28 = *G<u16>(r6 + 8); }
    t29 = (t27 != 0) && (((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1)) != 0);
    t30 = *G<u8>(r6 + 0xe);
    t31 = (t27 != 0) && (((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1)) != 0);
    t32 = ((t31 != 0) ? 2 : (((t24 != 0) && (((t24 != 0) ? t25 : r1) != 0)) ? 1 : r8));
    if (t30 != 0) { t33 = *G<u16>(r6 + 0xc); }
    t34 = (t30 != 0) && (((t30 != 0) ? t33 : ((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1))) != 0);
    t35 = ((t34 != 0) ? (((t29 != 0) ? (t26 + t27) : t26) + t30) : ((t29 != 0) ? (t26 + t27) : t26));
    t36 = *G<u8>(r6 + 0x12);
    t37 = (t30 != 0) && (((t30 != 0) ? t33 : ((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1))) != 0);
    if (t36 != 0) { t38 = *G<u16>(r6 + 0x10); }
    t39 = ((t36 != 0) ? t38 : ((t30 != 0) ? t33 : ((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1))));
    r0 = t36;
    r1 = t39;
    r11 = (((t36 != 0) && (t39 != 0)) ? (t35 + t36) : t35);
    r8 = (((t36 != 0) && (t39 != 0)) ? 4 : ((t37 != 0) ? 3 : t32));
    if ((((t36 != 0) && (t39 != 0)) ? (t35 + t36) : t35) == 0) goto L_169e38;
    t40 = (u32)sub_30A1DC();
    t41 = *G<u32>(t40);
    t42 = *G<u32>(t40 + 4);
    t43 = (u64)t41 * (u64)0x6c078965;
    t44 = (((t41 * 0x5d588b65) + ((t42 * 0x6c078965) + (u32)(t43 >> 32))) + 0) + (((0x269ec3 + (u32)t43) < 0x269ec3) ? 1 : 0);
    *G<u32>(t40 + 4) = t44;
    *G<u32>(t40) = 0x269ec3 + (u32)t43;
    t45 = (u64)t44 * (u64)r11;
    r0 = 0;
    r14 = t40;
    r1 = (u32)(t45 >> 32);
    r2 = t42;
    r3 = 0x5d588b65;
    r12 = (u32)t43;
    r4 = (u32)(t43 >> 32);
    if (r8 > 0) {
    L_169b08:
        t46 = *G<u8>((r6 + (r5 << 2)) + 2);
        cnd_169b08 = (r0 + t46) > r1;
        r2 = t46;
        r0 = r0 + t46;
        if (!(cnd_169b08)) {
            cnd_169b1c = ((r5 + 1) & 0xff) < r8;
            r2 = r5 + 1;
            r5 = (r5 + 1) & 0xff;
            if (cnd_169b1c) goto L_169b08;
        }
        *G<u32>(fr + 0x20) = r5;
        if (r5 == 0xff) goto L_169e38;
    }
    t47 = *G<u32>(fr + 0x20);
    t49 = (u32)sub_2FC060(*G<u8>((r6 + (t47 << 2)) + 3));
    *G<u8>((fr + 0) + r9) = t49;
    t50 = *G<u16>(r6 + (t47 << 2));
    *G<u16>((fr + 0x10) + (r9 << 1)) = t50;
    r0 = t50;
    r4 = r6 + (t47 << 2);
    r1 = (fr + 0x10) + (r9 << 1);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_169c80;
L_169b60:
    t51 = *G<u8>(r6 + 0x16);
    if (t51 != 0) { t52 = *G<u16>(r6 + 0x14); }
    t53 = *G<u8>(r6 + 0x1a);
    if (t53 != 0) { t54 = *G<u16>(r6 + 0x18); }
    t55 = (t53 != 0) && (((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1)) != 0);
    t56 = ((t55 != 0) ? ((((t51 != 0) && (((t51 != 0) ? t52 : r1) != 0)) ? t51 : 0) + t53) : (((t51 != 0) && (((t51 != 0) ? t52 : r1) != 0)) ? t51 : 0));
    t57 = *G<u8>(r6 + 0x1e);
    t58 = (t53 != 0) && (((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1)) != 0);
    if (t57 != 0) { t59 = *G<u16>(r6 + 0x1c); }
    t60 = (t57 != 0) && (((t57 != 0) ? t59 : ((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1))) != 0);
    t61 = *G<u8>(r6 + 0x22);
    t62 = (t57 != 0) && (((t57 != 0) ? t59 : ((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1))) != 0);
    if (t61 != 0) { t63 = *G<u16>(r6 + 0x20); }
    t64 = ((t61 != 0) ? t63 : ((t57 != 0) ? t59 : ((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1))));
    t65 = (((t61 != 0) && (t64 != 0)) ? (((t60 != 0) ? (t56 + t57) : t56) + t61) : ((t60 != 0) ? (t56 + t57) : t56));
    t66 = *G<u8>(r6 + 0x26);
    t67 = (((t61 != 0) && (t64 != 0)) ? 3 : ((t62 != 0) ? 2 : ((t58 != 0) ? 1 : 0)));
    if (t66 != 0) { t68 = *G<u16>(r6 + 0x24); }
    t69 = (((t66 != 0) && (((t66 != 0) ? t68 : t64) != 0)) ? (t65 + t66) : t65);
    r0 = t66;
    r4 = 0;
    r11 = t69;
    r1 = ((t66 != 0) ? t68 : t64);
    r8 = (((t66 != 0) && (((t66 != 0) ? t68 : t64) != 0)) ? 4 : t67);
    if (t69 == 0) goto L_169e38;
    t70 = (u32)sub_30A1DC();
    t71 = *G<u32>(t70);
    t72 = *G<u32>(t70 + 4);
    t73 = (u64)t71 * (u64)0x6c078965;
    t74 = (((t71 * 0x5d588b65) + ((t72 * 0x6c078965) + (u32)(t73 >> 32))) + 0) + (((0x269ec3 + (u32)t73) < 0x269ec3) ? 1 : 0);
    *G<u32>(t70 + 4) = t74;
    *G<u32>(t70) = 0x269ec3 + (u32)t73;
    t75 = (u64)t74 * (u64)r11;
    r0 = 0;
    r14 = t70;
    r1 = (u32)(t75 >> 32);
    r2 = t72;
    r3 = 0x5d588b65;
    r12 = (u32)t73;
    r5 = (u32)(t73 >> 32);
    if (r8 > 0) {
    L_169c2c:
        t76 = *G<u8>((r6 + (r4 << 2)) + 0x16);
        cnd_169c2c = (r0 + t76) > r1;
        r2 = t76;
        r0 = r0 + t76;
        if (!(cnd_169c2c)) {
            cnd_169c40 = ((r4 + 1) & 0xff) < r8;
            r2 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_169c40) goto L_169c2c;
        }
        *G<u32>(fr + 0x20) = r4;
        if (r4 == 0xff) goto L_169e38;
    }
    t77 = *G<u32>(fr + 0x20);
    t79 = (u32)sub_2FC060(*G<u8>((r6 + (t77 << 2)) + 0x17));
    *G<u8>((fr + 0) + r9) = t79;
    t80 = *G<u16>((r6 + (t77 << 2)) + 0x14);
    *G<u16>((fr + 0x10) + (r9 << 1)) = t80;
    r0 = (fr + 0x10) + (r9 << 1);
    r4 = r6 + (t77 << 2);
    r1 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_169c80:
    t81 = *G<u32>(fr + 0xc);
    cnd_169c80 = (s32)(r9 + 1) < (s32)t81;
    r0 = t81;
    r9 = r9 + 1;
    if (cnd_169c80) goto L_1699ec;
L_169c90:
    t82 = *G<u32>(fr + 0xc);
    r1 = t82;
    r0 = 0;
    r9 = t82 - 1;
    if ((s32)(t82 - 1) > (s32)0) {
        r5 = 0;
        r8 = fr + 0x10;
        r4 = fr + 0;
    L_169cb0:
        t83 = *G<u16>(r8 + (r0 << 1));
        r12 = r8 + (r0 << 1);
        r6 = t83;
        if (t83 != 0) {
            t84 = *G<u32>(fr + 0xc);
            r1 = t84;
            r2 = r0 + 1;
            r3 = t84 - (r0 + 1);
            if ((s32)(t84 - (r0 + 1)) > (s32)0) {
                r1 = (r8 + (r2 << 1)) - 2;
                r2 = (r2 + r4) - 1;
                if ((r3 & 1) != 0) {
                    t85 = *G<u16>(r1 + 2);
                    r11 = t85;
                    if (t85 != 0) {
                        if (r6 == r11) {
                            *G<u16>(r1 + 2) = r5;
                            t86 = *G<u8>(r4 + r0);
                            t87 = *G<u8>(r2 + 1);
                            *G<u8>(r4 + r0) = t86 + t87;
                            r6 = t86 + t87;
                            r11 = t87;
                        }
                    }
                    r1 = r1 + 2;
                    r2 = r2 + 1;
                }
                cnd_169d1c = (u32)((s32)r3 >> 1) == 0;
                r3 = (u32)((s32)r3 >> 1);
                if (!(cnd_169d1c)) {
                L_169d24:
                    t88 = *G<u16>(r1 + 2);
                    r6 = t88;
                    if (t88 != 0) {
                        t89 = *G<u16>(r12);
                        r11 = t89;
                        if (t89 == r6) {
                            *G<u16>(r1 + 2) = r5;
                            t90 = *G<u8>(r4 + r0);
                            t91 = *G<u8>(r2 + 1);
                            *G<u8>(r4 + r0) = t91 + t90;
                            r11 = t90;
                            r6 = t91 + t90;
                        }
                    }
                    t92 = *G<u16>(r1 + 4);
                    r6 = t92;
                    if (t92 != 0) {
                        t93 = *G<u16>(r12);
                        r11 = t93;
                        if (t93 == r6) {
                            *G<u16>(r1 + 4) = r5;
                            t94 = *G<u8>(r4 + r0);
                            t95 = *G<u8>(r2 + 2);
                            *G<u8>(r4 + r0) = t94 + t95;
                            r6 = t94 + t95;
                            r11 = t95;
                        }
                    }
                    cnd_169d7c = r3 != 1;
                    r3 = r3 - 1;
                    r1 = r1 + 4;
                    r2 = r2 + 2;
                    if (cnd_169d7c) goto L_169d24;
                }
            }
        }
        cnd_169d8c = (s32)r9 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_169d8c) goto L_169cb0;
    }
    t96 = *G<u32>(fr + 0xc);
    r0 = t96;
    r3 = 0;
    r5 = (((s32)t96 > (s32)0) ? (fr + 0x10) : r5);
    r2 = (((s32)t96 > (s32)0) ? (fr + 0) : r2);
    if ((s32)t96 > (s32)0) {
    L_169db0:
        t97 = *G<u16>(r5 + (r3 << 1));
        r1 = r5 + (r3 << 1);
        r0 = t97;
        if (t97 != 0) {
            t98 = *G<u8>(r2 + r3);
            r0 = t98;
            r12 = 0;
            r4 = (((s32)t98 > (s32)0) ? (r3 & 0xff) : r4);
            if ((s32)t98 > (s32)0) {
            L_169dd4:
                t99 = *G<u8>(r7 + 0x3a2);
                t100 = *G<u16>(r1);
                *G<u16>((r7 + (t99 << 1)) + 0x38a) = t100;
                *G<u8>(*G<u8>(r7 + 0x3a2) + r10) = r4;
                t102 = *G<u8>(r7 + 0x3a2);
                *G<u8>(r7 + 0x3a2) = (t102 + 1) & 0xff;
                r0 = (t102 + 1) & 0xff;
                r6 = t100;
                if (((t102 + 1) & 0xff) == 8) goto L_169e38;
                t103 = *G<u8>(r2 + r3);
                cnd_169e08 = (s32)t103 > (s32)(r12 + 1);
                r0 = t103;
                r12 = r12 + 1;
                if (cnd_169e08) goto L_169dd4;
            } else {
                t104 = *G<u8>(r7 + 0x3a2);
                r0 = t104;
                if (t104 == 8) goto L_169e38;
            }
        }
        t105 = *G<u32>(fr + 0xc);
        cnd_169e28 = (s32)t105 > (s32)(r3 + 1);
        r0 = t105;
        r3 = r3 + 1;
        if (cnd_169e28) goto L_169db0;
    }
L_169e38:
    return r0;
L_169e40:
    if (r5 == 0) goto L_169e38;
    t106 = *G<u32>(r9);
    t108 = *G<u32>(*G<u32>(t106 + 0x96c));
    if (t108 > r5) { *G<u32>(t106 + 0x974) = r5; }
    if (t108 > r5) { *G<u8>(t106 + 0x97c) = ((t108 > r5) ? 1 : t108); }
    t109 = (u32)sub_309A20(t106 + 0x968, ((t108 <= r5) ? 0xffffffff : r5));
    t110 = xr.r1;
    *G<u32>(t106 + 0x978) = t109;
    r0 = t109;
    r1 = t110;
    r4 = t106 + 0x968;
    r2 = 0;
    r14 = 0;
    r6 = t109;
    r5 = 0;
L_169e88:
    t111 = *G<u16>((r6 + (r5 << 2)) + 4);
    r0 = r6 + (r5 << 2);
    r4 = t111;
    if (t111 == 0) goto L_169e38;
    t113 = (u32)sub_2FC060(*G<u8>(r0 + 6));
    r0 = (((s32)t113 > (s32)0) ? (r5 & 0xff) : t113);
    r1 = 0;
    r2 = 0;
    r3 = t113;
    r14 = 0;
    if ((s32)t113 > (s32)0) {
    L_169eb0:
        *G<u16>((r7 + (*G<u8>(r7 + 0x3a2) << 1)) + 0x38a) = r4;
        *G<u8>(*G<u8>(r7 + 0x3a2) + r10) = r0;
        t116 = *G<u8>(r7 + 0x3a2);
        *G<u8>(r7 + 0x3a2) = (t116 + 1) & 0xff;
        r1 = (t116 + 1) & 0xff;
        if (((t116 + 1) & 0xff) == 8) goto L_169e38;
        cnd_169ee0 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_169ee0) goto L_169eb0;
    } else {
        t117 = *G<u8>(r7 + 0x3a2);
        r0 = t117;
        if (t117 == 8) goto L_169e38;
    }
    cnd_169efc = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_169efc) goto L_169e88;
    return r0;
}

// 0x169f2c: machine-generated draft
// not decompiled yet: sub_307264
GFUNC(0x169f2c, u32, sub_169F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u8>(r0 + 0x3aa) = ((r1 >= 3) ? 0 : r1);
    *G<u8>(r0 + 0x3ab) = 1;
    *G<u8>(r0 + 0x3a4) = 0;
    *G<u8>(r0 + 0x3a9) = 1;
    t1 = *G<u32>(0x49defc);
    t2 = *G<u32>(0x4ec440);
    t3 = *G<u8>(t2 + 0x378);
    if (t3 == 3) { t4 = *G<u32>(t2 + 0x36c); }
    if ((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) { t5 = *G<u32>(t2 + 0x370); }
    t6 = (((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) ? t5 : (t2 + 0x364));
    if ((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) { t7 = (u32)sub_307264(t6, t1); }
    *G<u16>(0x388 + r0) = (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
    return (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
}

// 0x169f94: machine-generated draft
GFUNC(0x169f94, u32, sub_169F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>((r0 + r1) + 0x39a);
}

// 0x169fa0: machine-generated draft
GFUNC(0x169fa0, u32, sub_169FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_169fa8{};
    r1 = 0;
    r3 = 0;
L_169fa8:
    *G<u8>(r0 + (((r1 << 3) - r1) << 2)) = r3;
    *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1) = r3;
    *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2) = r3;
    *G<u32>((r0 + (((r1 << 3) - r1) << 2)) + 4) = r3;
    cnd_169fa8 = (s32)(r1 + 1) < (s32)0x20;
    r2 = r0 + (((r1 << 3) - r1) << 2);
    r1 = r1 + 1;
    if (cnd_169fa8) goto L_169fa8;
    return r0;
}

// 0x169fd0: machine-generated draft
// not decompiled yet: sub_16B3A8, sub_2FB70C, sub_2FB728, sub_2FB980, sub_2FBB68, sub_2FBC4C, sub_2FC3A0, sub_309A20, sub_30A1DC
GFUNC(0x169fd0, u32, sub_169FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_16a0a0_r6{}, sv_16a1dc_r6{}, sv_16a288_r6{}, sv_16a3ec_r6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t22{}, t24{}, t25{}, t26{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t79{}, t80{}, t9{};
    u64 t15{}, t17{}, t27{}, t28{}, t29{}, t31{}, t41{}, t43{}, t53{}, t55{}, t76{}, t78{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u32>(t4);
    t7 = *G<u32>(r3 + 0x14);
    *G<u32>(r3 + 0x14) = (t7 & 0xfffff9ff) | (0x600 & (t6 << 8));
    t9 = (0x7800 & (*G<u32>(t4) << 8)) | (((t7 & 0xfffff9ff) | (0x600 & (t6 << 8))) & 0xffff87ff);
    *G<u32>(r3 + 0x14) = t9;
    r7 = r1;
    r9 = r0;
    r8 = r2;
    r4 = r3;
    r6 = t1 + 0xe0;
    r14 = 0;
    r5 = t4;
    r0 = t9;
    r1 = (t9 << 0x11) >> 0x1c;
    r2 = 0x7800;
    switch ((t9 << 0x11) >> 0x1c) {
        case 0: goto L_16a0f8;
        case 1: goto L_16a090;
        case 2: goto L_16a0f8;
        case 3: goto L_16a0f8;
        case 4: goto L_16a300;
        case 5: goto L_16a3b0;
        case 6: goto L_16a3b8;
        case 7: goto L_16a100;
        case 8: goto L_16a110;
        case 9: goto L_16a258;
    }
    goto L_16a0f8;
L_16a090:
    t10 = *G<u16>(r5 + 0x18);
    t11 = *G<u16>(r5 + 0x1a);
    r6 = t10;
    r0 = t11;
    if (t11 < t10) {
        r1 = r6;
        sv_16a0a0_r6 = r0;
        r0 = r6;
        r6 = sv_16a0a0_r6;
    }
    t12 = (u32)sub_30A1DC();
    t13 = *G<u32>(t12);
    t14 = *G<u32>(t12 + 4);
    t15 = (u64)t13 * (u64)0x6c078965;
    t16 = (((t13 * 0x5d588b65) + ((t14 * 0x6c078965) + (u32)(t15 >> 32))) + 0) + ((((u32)t15 + 0x269ec3) < (u32)t15) ? 1 : 0);
    *G<u32>(t12 + 4) = t16;
    *G<u32>(t12) = (u32)t15 + 0x269ec3;
    t17 = (u64)t16 * (u64)((r0 - r6) + 1);
    *G<u32>(r4) = (u32)(t17 >> 32) + r6;
    t18 = *G<u8>(r5 + 0x32);
    r7 = (r0 - r6) + 1;
    r14 = 0;
    r3 = (t14 * 0x6c078965) + (u32)(t15 >> 32);
    r2 = (u32)t15 + 0x269ec3;
    r12 = t14;
    r1 = (u32)t17;
    r8 = 0x269ec3;
    r9 = (u32)t15;
    r10 = (u32)(t15 >> 32);
    r0 = t18;
L_16a0f4:
    *G<u8>(r4 + 4) = r0;
L_16a0f8:
    return r0;
L_16a100:
    *G<u32>(r4) = *G<u8>(r5 + 0x32);
    r0 = *G<u8>(r8 + 0x27);
    goto L_16a0f4;
L_16a110:
    t22 = (u32)sub_2FC3A0();
    *G<u32>(fr + 0x30) = t22;
    t24 = (u32)sub_2FBC4C(fr + 0);
    t25 = *G<u32>(fr + 0);
    t26 = *G<u32>(fr + 4);
    t27 = (u64)t25 * (u64)0x26d694b3;
    t28 = (u64)t26 * (u64)0x26d694b3;
    t29 = (u64)t25 * (u64)0x112e0be8;
    t30 = (((t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x26d694b3) + (u32)(t28 >> 32))) + 0) + ((((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32)))) < (u32)t28) ? 1 : 0);
    *G<u32>(fr + 4) = 0;
    t31 = (u64)t26 * (u64)0x112e0be8;
    t32 = (((t25 * 0) + ((0 * 0x112e0be8) + (u32)(t29 >> 32))) + 0) + (((((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32)))) + (u32)t29) < ((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32))))) ? 1 : 0);
    t33 = (((t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x112e0be8) + (u32)(t31 >> 32))) + (((u32)((s32)t32 >> 0x1f) + (u32)((s32)t30 >> 0x1f)) + (((t32 + t30) < t32) ? 1 : 0))) + ((((t32 + t30) + (u32)t31) < (t32 + t30)) ? 1 : 0);
    t34 = *G<u32>(fr + 0x30);
    t35 = *G<u16>(r5 + 0x18);
    t36 = t34 - ((t26 >> 0x1f) + ((((t32 + t30) + (u32)t31) >> 0x1a) | (t33 << 6)));
    t37 = *G<u16>(r5 + 0x1a);
    r6 = t35;
    r0 = t37;
    r1 = (t26 >> 0x1f) + ((((t32 + t30) + (u32)t31) >> 0x1a) | (t33 << 6));
    r2 = t33;
    r3 = ((u32)((s32)t32 >> 0x1f) + (u32)((s32)t30 >> 0x1f)) + (((t32 + t30) < t32) ? 1 : 0);
    r12 = t30;
    r14 = (u32)(t28 >> 32);
    r10 = (u32)((s32)t26 >> 0x1f);
    r9 = (t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x112e0be8) + (u32)(t31 >> 32));
    r8 = 0;
    r11 = 0x112e0be8;
    r7 = (((s32)t36 < (s32)0) ? 0 : t36);
    if (t37 < t35) {
        r1 = r6;
        sv_16a1dc_r6 = r0;
        r0 = r6;
        r6 = sv_16a1dc_r6;
    }
    t38 = (u32)sub_30A1DC();
    t39 = *G<u32>(t38);
    t40 = *G<u32>(t38 + 4);
    t41 = (u64)t39 * (u64)0x6c078965;
    t42 = (((t39 * 0x5d588b65) + ((t40 * 0x6c078965) + (u32)(t41 >> 32))) + 0) + ((((u32)t41 + 0x269ec3) < (u32)t41) ? 1 : 0);
    *G<u32>(t38 + 4) = t42;
    *G<u32>(t38) = (u32)t41 + 0x269ec3;
    t43 = (u64)t42 * (u64)((r0 - r6) + 1);
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = (u32)(t43 >> 32) + r6;
    t45 = *G<u32>(((r7 >= *G<u32>(fr + 0x2c)) ? (fr + 0x2c) : (fr + 0x28)));
    *G<u32>(r4) = t45;
    return t45;
L_16a258:
    t47 = (u32)sub_2FC3A0();
    t48 = *G<u16>(r5 + 0x18);
    t49 = *G<u16>(r5 + 0x1a);
    r0 = t49;
    r1 = 0x57e04;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t48;
    r7 = (((s32)(0x57e04 - t47) < (s32)0) ? 0 : (0x57e04 - t47));
    if (t49 < t48) {
        r1 = r6;
        sv_16a288_r6 = r0;
        r0 = r6;
        r6 = sv_16a288_r6;
    }
    t50 = (u32)sub_30A1DC();
    t51 = *G<u32>(t50);
    t52 = *G<u32>(t50 + 4);
    t53 = (u64)t51 * (u64)0x6c078965;
    t54 = (((t51 * 0x5d588b65) + ((t52 * 0x6c078965) + (u32)(t53 >> 32))) + 0) + ((((u32)t53 + 0x269ec3) < (u32)t53) ? 1 : 0);
    *G<u32>(t50 + 4) = t54;
    *G<u32>(t50) = (u32)t53 + 0x269ec3;
    t55 = (u64)t54 * (u64)((r0 - r6) + 1);
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = (u32)(t55 >> 32) + r6;
    t56 = *G<u32>(fr + 0xc);
    t57 = *G<u32>(((r7 >= t56) ? (fr + 0xc) : (fr + 8)));
    r5 = (r0 - r6) + 1;
    r14 = 0;
    r2 = (u32)t53 + 0x269ec3;
    r1 = fr + 0xc;
    r3 = t56;
    r12 = 0x5d588b65;
    r8 = 0x269ec3;
    r9 = (u32)t53;
    r10 = (u32)(t53 >> 32);
    r0 = t57;
L_16a2f4:
    *G<u32>(r4) = r0;
    return r0;
L_16a300:
    t58 = *G<u32>(0x4e6768);
    r5 = 0x4e6768;
    r0 = t58;
    if (t58 == 0) goto L_16a0f8;
    t59 = (u32)sub_2FBB68(r0);
    r0 = t59;
    r1 = r7 - 0x199;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r7 - 0x100) != 0x99) {
        if (r1 == 1) goto L_16a354;
        if (r1 != 0x82) {
            if (r1 == 0x83) goto L_16a354;
            goto L_16a39c;
        }
    }
    t60 = (u32)sub_2FB980(0, r0);
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16a360;
L_16a354:
    t61 = (u32)sub_16B3A8(r9, r0);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16a360:
    r1 = (r0 << 0x10) >> 0x10;
    if (((r0 << 0x10) >> 0x10) != 0) {
        t63 = (u32)sub_2FB728(*G<u32>(r5), r1);
        *G<u32>(r4) = t63;
        t64 = *G<u32>(r4 + 0x14);
        if (t63 >= 8) { *G<u32>(r4) = 0; }
        t65 = ((t63 < 8) ? (((t63 >= 8) ? (t64 | 0x80000) : t64) | 0xc0000000) : ((t63 >= 8) ? (t64 | 0x80000) : t64));
        *G<u32>(r4 + 0x14) = t65;
        return t65;
    }
L_16a39c:
    t66 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t66 | 0x80000;
    return t66 | 0x80000;
L_16a3b0:
    t67 = (u32)(s32)*G<s16>(r5 + 0x16);
    r0 = t67;
    goto L_16a2f4;
L_16a3b8:
    t68 = *G<u32>(0x4e6768);
    r0 = t68;
    if (t68 == 0) goto L_16a0f8;
    t70 = (u32)sub_2FB70C();
    *G<u32>(fr + 4) = t70;
    t71 = *G<u16>(r5 + 0x18);
    t72 = *G<u16>(r5 + 0x1a);
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t71;
    if (t71 > t72) {
        r1 = r6;
        sv_16a3ec_r6 = r0;
        r0 = r6;
        r6 = sv_16a3ec_r6;
    }
    t73 = (u32)sub_30A1DC();
    t74 = *G<u32>(t73);
    t75 = *G<u32>(t73 + 4);
    t76 = (u64)t74 * (u64)0x6c078965;
    t77 = (((t74 * 0x5d588b65) + ((t75 * 0x6c078965) + (u32)(t76 >> 32))) + 0) + ((((u32)t76 + 0x269ec3) < (u32)t76) ? 1 : 0);
    *G<u32>(t73 + 4) = t77;
    *G<u32>(t73) = (u32)t76 + 0x269ec3;
    t78 = (u64)t77 * (u64)((r0 - r6) + 1);
    t79 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = (u32)(t78 >> 32) + r6;
    t80 = *G<u32>(((t79 >= ((u32)(t78 >> 32) + r6)) ? (fr + 8) : (fr + 4)));
    *G<u32>(r4) = t80;
    r5 = (r0 - r6) + 1;
    r14 = 0;
    r1 = fr + 8;
    r2 = t79;
    r3 = t75;
    r12 = 0x5d588b65;
    r8 = 0x269ec3;
    r7 = (u32)t76;
    r9 = (u32)(t76 >> 32);
    r0 = t80;
    if (t80 == 0) goto L_16a39c;
    return r0;
}

// 0x16a0f4: machine-generated draft
GFUNC(0x16a0f4, u32, sub_16A0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 4) = r0;
    return r0;
}

// 0x16a0f8: machine-generated draft
GFUNC(0x16a0f8, u32, sub_16A0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x16a100: machine-generated draft
// not decompiled yet: sub_16A0F4
GFUNC(0x16a100, u32, sub_16A100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r8{};
    *G<u32>(r4) = *G<u8>(r5 + 0x32);
    return sub_16A0F4(*G<u8>(r8 + 0x27));
}

// 0x16a2f4: machine-generated draft
GFUNC(0x16a2f4, u32, sub_16A2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u32>(r4) = r0;
    return r0;
}

// 0x16a300: machine-generated draft
// not decompiled yet: sub_16A0F8, sub_16B3A8, sub_2FB728, sub_2FB980, sub_2FBB68
GFUNC(0x16a300, u32, sub_16A300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r7{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x4e6768);
    if (t1 == 0) return sub_16A0F8(t1);
    r5 = 0x4e6768;
    r0 = t1;
    t2 = (u32)sub_2FBB68(r0);
    r0 = t2;
    r1 = r7 - 0x199;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r7 - 0x100) != 0x99) {
        if (r1 == 1) goto L_16a354;
        if (r1 != 0x82) {
            if (r1 == 0x83) goto L_16a354;
            goto L_16a39c;
        }
    }
    t3 = (u32)sub_2FB980(0, r0);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16a360;
L_16a354:
    t4 = (u32)sub_16B3A8(r9, r0);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16a360:
    r1 = (r0 << 0x10) >> 0x10;
    if (((r0 << 0x10) >> 0x10) != 0) {
        t6 = (u32)sub_2FB728(*G<u32>(r5), r1);
        *G<u32>(r4) = t6;
        t7 = *G<u32>(r4 + 0x14);
        if (t6 >= 8) { *G<u32>(r4) = 0; }
        t8 = ((t6 < 8) ? (((t6 >= 8) ? (t7 | 0x80000) : t7) | 0xc0000000) : ((t6 >= 8) ? (t7 | 0x80000) : t7));
        *G<u32>(r4 + 0x14) = t8;
        return t8;
    }
L_16a39c:
    t9 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t9 | 0x80000;
    return t9 | 0x80000;
}

// 0x16a3b0: machine-generated draft
// not decompiled yet: sub_16A2F4
GFUNC(0x16a3b0, u32, sub_16A3B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{};
    t1 = (u32)(s32)*G<s16>(r5 + 0x16);
    return sub_16A2F4(t1);
}

// 0x16a48c: machine-generated draft
// not decompiled yet: sub_1732E8, sub_1733A4, sub_1736F8, sub_180C80, sub_180CDC, sub_2FB328, sub_2FB368, sub_2FB620, sub_2FB634, sub_2FB650, sub_2FBC4C, sub_2FC3A0, sub_3F7EDC
GFUNC(0x16a48c, u32, sub_16A48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t2{}, t20{}, t22{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t6{}, t7{}, t8{};
    u64 t23{};
    bool cnd_16a600{};
    u32 fl_16a51ca{}, fl_16a51cb{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 0x14);
    r4 = r1;
    r0 = r2;
    r1 = t1;
    r2 = (t1 << 0x11) >> 0x1c;
    switch ((t1 << 0x11) >> 0x1c) {
        case 0: goto L_16a560;
        case 1: goto L_16a4dc;
        case 2: goto L_16a5f0;
        case 3: goto L_16a560;
        case 4: goto L_16a61c;
        case 5: goto L_16a648;
        case 6: goto L_16a660;
        case 7: goto L_16a4f0;
        case 8: goto L_16a51c;
        case 9: goto L_16a57c;
    }
    goto L_16a560;
L_16a4dc:
    t2 = *G<u32>(r4);
    return sub_1736F8(r0, *G<u8>(r4 + 4), t2);
L_16a4f0:
    t4 = *G<u32>(r4);
    r1 = t4;
    if (t4 != 0xff) {
        return sub_1732E8(r0, r1 & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return sub_1732E8(r0, *G<u8>(r4 + 4), 0, 0, f0, f1, 0, 0, f2, f3);
L_16a51c:
    t6 = *G<u32>(r4);
    t7 = *G<u32>(0x530640);
    fl_16a51ca = t6;
    fl_16a51cb = 0;
    r0 = t7 + 0x50;
    r1 = t6;
    if (t6 == 0) goto L_16a568;
    t8 = (u32)sub_2FB650(0, r1);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16a538:
    t10 = (u32)sub_2FBC4C(fr + 0);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(fr + 4);
    r0 = *G<u32>(0x4e6488);
    r1 = 1;
    r2 = t11;
    r3 = t12;
    r14 = 0;
L_16a55c:
    t14 = (u32)sub_2FB634(r0, r1, r2, r3);
    r0 = t14;
    r2 = 0;
    r14 = 0;
L_16a560:
    return r0;
L_16a568:
    t15 = (u32)sub_180C80();
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16a538;
L_16a57c:
    t18 = (u32)sub_180CDC(0, *G<u32>(r4));
    t20 = (u32)sub_180C80();
    t22 = (u32)sub_2FC3A0();
    t23 = (u64)t22 * (u64)0x3b9aca00;
    t25 = (u32)sub_3F7EDC(*G<u32>(0x4e6488), 1, (u32)t23, (t22 * 0) + ((0 * 0x3b9aca00) + (u32)(t23 >> 32)));
    t27 = (u32)sub_2FBC4C(fr + 0);
    t28 = *G<u32>(fr + 0);
    t29 = *G<u32>(fr + 4);
    t30 = *G<u32>(0x4e6488);
    r1 = 1;
    r4 = 0x530640;
    r0 = t30;
    r2 = t28;
    r3 = t29;
    r14 = 0;
    r5 = 0x4e6488;
    goto L_16a55c;
L_16a5f0:
    t31 = *G<u16>(r0 + 2);
    r1 = t31;
    r2 = t31 - 0xffff;
    if ((t31 - 0xff00) == 0xff) goto L_16a560;
    cnd_16a600 = (r1 - 0xfff0) < 8;
    r1 = r1 - 0xfff0;
    if (cnd_16a600) goto L_16a560;
    return sub_2FB620(r0);
L_16a61c:
    t32 = *G<u32>(0x4e6768);
    r0 = t32;
    if (t32 == 0) goto L_16a560;
    if ((r1 & 0x80000) != 0) goto L_16a560;
    return sub_2FB368(r0, *G<u32>(r4) & 0xff);
L_16a648:
    t34 = *G<u32>(r4);
    r1 = t34;
    if (t34 == 0) goto L_16a560;
    return sub_1733A4(r0, r1);
L_16a660:
    t35 = *G<u32>(0x4e6768);
    if (t35 != 0) { t36 = *G<u32>(t35 + 4); }
    r5 = 0x4e6768;
    r0 = ((t35 != 0) ? t36 : t35);
    if ((t35 == 0) || (((t35 != 0) ? t36 : t35) == 3)) goto L_16a560;
    t39 = (u32)sub_2FB328(0, 0 - *G<u32>(r4));
    t40 = *G<u32>(r5);
    t41 = *G<u32>(r4);
    *G<u32>(t40 + 0x3b18) = t41 + *G<u32>(t40 + 0x3b18);
    return t40 + 0x3b18;
}

// 0x16a6c4: machine-generated draft
EXTRA_RESULTS(0x16a6c4, 2)
GFUNC(0x16a6c4, u32, sub_16A6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t6{};
    if (r1 < 0x20) {
        t1 = *G<u8>(r0 + (((r1 << 3) - r1) << 2));
        t2 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
        t3 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2);
        r0 = r0 + (((r1 << 3) - r1) << 2);
        r12 = t2;
        r4 = t3;
        r1 = (t1 | t2) | t3;
        if (((t1 | t2) | t3) != 0) {
            *G<u32>(r2) = *G<u32>(r0 + 0xc);
            *G<u32>(r2 + 4) = *G<u32>(r0 + 0x10);
            t6 = *G<u32>(r0 + 0x14);
            *G<u32>(r2 + 8) = t6;
            *G<u32>(r3) = *G<u32>(r0 + 0x18);
            return (xr.r1 = t6, 1);
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x16a724: machine-generated draft
GFUNC(0x16a724, u32, sub_16A724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>((r0 + (r1 << 1)) + 0x38a);
}

// 0x16a734: machine-generated draft
EXTRA_RESULTS(0x16a734, 2)
GFUNC(0x16a734, u32, sub_16A734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    if (r1 < 0x20) {
        t1 = *G<u8>(r0 + (((r1 << 3) - r1) << 2));
        t2 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
        t3 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2);
        r0 = r0 + (((r1 << 3) - r1) << 2);
        r3 = t2;
        r12 = t3;
        r1 = (t1 | t2) | t3;
        if (((t1 | t2) | t3) != 0) {
            *G<u32>(r0 + 0xc) = *G<u32>(r2);
            *G<u32>(r0 + 0x10) = *G<u32>(r2 + 4);
            *G<u32>(r0 + 0x14) = *G<u32>(r2 + 8);
            *G<float>(r0 + 0x18) = f0;
            return (xr.r1 = r1, 1);
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x16a784: machine-generated draft
// not decompiled yet: sub_166638, sub_16B29C, sub_2FB280, sub_2FBC90, sub_2FC5B8, sub_2FC8B8, sub_2FCA80, sub_309A20, sub_30A1DC
GFUNC(0x16a784, u32, sub_16A784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_16ac2c_r6{}, sv_16acec_r6{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t128{}, t13{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t147{}, t148{}, t149{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t16{}, t160{}, t161{}, t163{}, t164{}, t166{}, t168{}, t169{}, t171{}, t172{}, t174{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t183{}, t184{}, t186{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t198{}, t199{}, t2{}, t200{}, t201{}, t203{}, t204{}, t205{}, t206{}, t209{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t96{}, t97{}, t99{};
    u64 t108{}, t109{}, t115{}, t118{}, t126{}, t129{}, t150{}, t153{}, t158{}, t165{}, t196{}, t78{};
    bool cnd_16a840{}, cnd_16aabc{}, cnd_16ab7c{}, cnd_16acac{}, cnd_16b010{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > r1) { *G<u32>(t2 + 0xec) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0xf4) = 1; }
    t5 = (u32)sub_309A20(t2 + 0xe0, ((t4 <= r1) ? 0xffffffff : r1));
    *G<u32>(t2 + 0xf0) = t5;
    t8 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xf);
    t9 = xr.r1;
    r8 = 1;
    r7 = r3;
    r0 = t8;
    r4 = t1;
    r6 = t2 + 0xe0;
    r1 = t9;
    r2 = 0;
    r14 = 0;
    r5 = t5;
    r3 = 0;
    if (t8 == 0) {
        t10 = (u32)sub_2FB280(r7);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t12 = (u32)sub_2FC8B8(*G<u16>(r7 + 0xa2) & 0xff);
            if (t12 != 0) { t13 = *G<u32>(r4 + 0x14); }
            t14 = ((t12 != 0) ? (((t12 != 0) ? t13 : t12) | 0x40000) : ((t12 != 0) ? t13 : t12));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 0) goto L_16aad4;
        }
    }
    t16 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x12);
    *G<u32>(fr + 0) = t16;
    t19 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x12);
    t21 = *G<u16>(*G<u32>(fr + 0x14) + 2);
    r0 = t21;
    r1 = t21 - 0xffff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = (u32)(u16)t19;
    if ((t21 - 0xff00) != 0xff) {
        cnd_16a840 = (r0 - 0xfff0) >= 8;
        r1 = (((r0 - 0xfff0) >= 8) ? 1 : r1);
        r0 = r0 - 0xfff0;
        if (cnd_16a840) goto L_16a858;
    }
    r1 = 0;
L_16a858:
    t22 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 4) = t22 + 0x300;
    t23 = *G<u8>(t22 + 0x3ab);
    t24 = *G<u32>(0x4ec440);
    r0 = *G<u32>(*G<u32>(t24 + 0x1e0));
    r9 = r1 ^ 1;
    r6 = t24 + 0x1dc;
    r1 = 0xe;
    if (t23 != 0) {
        if (r0 > 0xe) { *G<u32>(r6 + 0xc) = r1; }
        if (r0 > 0xe) { *G<u8>(r6 + 0x14) = r8; }
        t27 = (u32)sub_309A20(r6, ((r0 <= 0xe) ? 0xffffffff : r1));
        *G<u32>(r6 + 0x10) = t27;
        t29 = *G<u16>(t27 + 0xa);
        t30 = *G<u32>(0x4ec440);
        t32 = *G<u32>(*G<u32>(t30 + 0x1e0));
        if (t32 > 0xd) { *G<u32>(t30 + 0x1e8) = 0xd; }
        if (t32 > 0xd) { *G<u8>(t30 + 0x1f0) = r8; }
        t33 = (u32)sub_309A20(t30 + 0x1dc, ((t32 <= 0xd) ? 0xffffffff : 0xd));
        t34 = xr.r1;
        *G<u32>(t30 + 0x1ec) = t33;
        t35 = *G<u16>(t33 + 0xa);
        r1 = t34;
        r0 = t35;
        r2 = 0;
        r14 = 0;
        r11 = t29 & 0xff;
        r6 = t30 + 0x1dc;
    } else {
        if (r0 > 0xe) { *G<u32>(r6 + 0xc) = r1; }
        if (r0 > 0xe) { *G<u8>(r6 + 0x14) = r8; }
        t36 = (u32)sub_309A20(r6, ((r0 <= 0xe) ? 0xffffffff : r1));
        *G<u32>(r6 + 0x10) = t36;
        t38 = *G<u16>((t36 + (r9 << 1)) + 8);
        t39 = *G<u32>(0x4ec440);
        t41 = *G<u32>(*G<u32>(t39 + 0x1e0));
        if (t41 > 0xd) { *G<u32>(t39 + 0x1e8) = 0xd; }
        if (t41 > 0xd) { *G<u8>(t39 + 0x1f0) = r8; }
        t42 = (u32)sub_309A20(t39 + 0x1dc, ((t41 <= 0xd) ? 0xffffffff : 0xd));
        t43 = xr.r1;
        *G<u32>(t39 + 0x1ec) = t42;
        t44 = *G<u16>((t42 + (r9 << 1)) + 8);
        r1 = t43;
        r0 = t44;
        r2 = 0;
        r14 = 0;
        r11 = t38 & 0xff;
        r6 = t39 + 0x1dc;
    }
    t45 = (u32)sub_2FCA80(r7, 0x14);
    t46 = xr.r1;
    r1 = t46;
    r6 = r0 & 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t45;
    if (t45 == 0) {
        t47 = (u32)sub_2FCA80(r7, 0x18);
        t48 = xr.r1;
        r1 = t48;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != 0) {
            t49 = *G<u32>(r5);
            r0 = t49;
            if ((t49 & 0x10000000) != 0) goto L_16aa40;
        }
        t50 = (u32)sub_2FCA80(r7, 0x15);
        t51 = xr.r1;
        r1 = t51;
        r0 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t50 != 0) {
            t53 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x19);
            t54 = xr.r1;
            r0 = t53;
            r1 = t54;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t53 == 0) goto L_16aa40;
        }
        t55 = (u32)sub_2FCA80(r7, 0x16);
        t56 = xr.r1;
        r1 = t56;
        r0 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t55 != 0) {
            t58 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x1a);
            t59 = xr.r1;
            r0 = t58;
            r1 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t58 == 0) goto L_16aa40;
        }
        t61 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xe);
        t62 = xr.r1;
        r0 = t61;
        r1 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 != 0) {
            t63 = (u32)sub_2FC8B8(r11);
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t63 != 0) goto L_16aa40;
        }
        t65 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xd);
        t66 = xr.r1;
        r0 = t65;
        r1 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t65 == 0) goto L_16ab40;
        t67 = (u32)sub_2FC8B8(r6);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t67 == 0) goto L_16ab40;
    }
L_16aa40:
    t69 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xf);
    t70 = xr.r1;
    r0 = t69;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 == 0) goto L_16aaf8;
    t71 = *G<u32>(fr + 0);
    *G<u32>(r4) = r8;
    r0 = t71;
    if (t71 != 0) {
        *G<u32>(r4) = r10;
        t73 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x31);
        t74 = xr.r1;
        r0 = t73;
        r1 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t73 != 0) {
            t76 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x31);
            t77 = *G<u32>(r4);
            t78 = (u64)0x51eb851f * (u64)(t76 * t77);
            *G<u32>(r4) = (u32)(t78 >> 32) >> 5;
            r0 = (u32)(t78 >> 32) >> 5;
            r1 = (u32)t78;
            r2 = t77;
            r3 = 0;
            r14 = 0;
        }
        t79 = *G<u32>(r4);
        r1 = t79;
        r0 = 0x270f;
        if (t79 > 0x270f) goto L_16aabc;
    }
    r0 = *G<u32>(r4);
L_16aabc:
    *G<u32>(r4) = r0;
    t81 = (u32)(s32)*G<s16>(r7 + 0x5c);
    if (t81 <= r0) { t82 = *G<u32>(r4 + 0x14); }
    t83 = ((t81 <= r0) ? (((t81 <= r0) ? t82 : r0) | 0x80000000) : ((t81 <= r0) ? t82 : r0));
    cnd_16aabc = t81 > r0;
    r1 = t81;
    r0 = t83;
    if (cnd_16aabc) goto L_16aae0;
L_16aad4:
    *G<u32>(r4 + 0x14) = r0;
L_16aad8:
    return r0;
L_16aae0:
    if (r0 != 0) goto L_16aad8;
    r0 = (*G<u32>(r4 + 0x14) & 0xf9ffffff) | 0x80000;
    goto L_16aad4;
L_16aaf8:
    t85 = (u32)sub_2FCA80(r7, 0x15);
    t86 = xr.r1;
    r1 = t86;
    r0 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 != 0) {
        t87 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t87 | 0x100000;
        r0 = t87 | 0x100000;
    }
    t88 = (u32)sub_2FCA80(r7, 0x16);
    t89 = xr.r1;
    t90 = *G<u32>(r4 + 0x14);
    if (t88 != 0) { *G<u32>(r4 + 0x14) = ((t88 != 0) ? (t90 | 0x200000) : t90); }
    r1 = t89;
    r0 = ((t88 != 0) ? (t90 | 0x200000) : t90) | 0x80000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16aad4;
L_16ab40:
    t91 = *G<u32>(fr + 0);
    if (t91 != 0) { *G<u32>(r4) = r10; }
    r0 = t91;
    if (t91 == 0) {
        t93 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xe);
        t94 = xr.r1;
        r0 = t93;
        r1 = t94;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t93 == 0) {
            t96 = *G<u16>(*G<u32>(fr + 0x14) + 2);
            r0 = t96;
            r1 = t96 - 0xffff;
            if ((t96 - 0xff00) != 0xff) {
                cnd_16ab7c = (r0 - 0xfff0) < 8;
                r0 = r0 - 0xfff0;
                if (!(cnd_16ab7c)) {
                    t97 = *G<u32>(r5);
                    r0 = t97 << 0x19;
                    if (r8 != ((t97 << 0x19) >> 0x1c)) goto L_16abcc;
                }
            }
            t99 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x10);
            t100 = (u32)sub_166638(t99);
            r0 = t100;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t100 == 0) goto L_16abcc;
        }
        t101 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t101 | 0x2000000;
        r0 = t101 | 0x2000000;
    L_16abcc:
        t102 = *G<u32>(fr + 0x14);
        t103 = *G<u32>(r4 + 0x14);
        t104 = (u32)(s32)*G<s16>(t102 + 0x78);
        r0 = t102;
        r2 = t103;
        r1 = t104;
        if ((t103 & 0x2000000) != 0) {
            t105 = *G<u32>(0x4e676c);
            t106 = *G<u8>(t105 + 0x56);
            t107 = *G<u8>(t105 + 0x57);
            t108 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t106 * r1);
            t109 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t107 * r1);
            t110 = (((s32)((u32)((s32)(u32)(t108 >> 32) >> 5) - (u32)((s32)(u32)(t108 >> 32) >> 0x1f)) < (s32)0) ? 0 : ((u32)((s32)(u32)(t108 >> 32) >> 5) - (u32)((s32)(u32)(t108 >> 32) >> 0x1f)));
            t111 = (((s32)((u32)((s32)(u32)(t109 >> 32) >> 5) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)) < (s32)0) ? 0 : ((u32)((s32)(u32)(t109 >> 32) >> 5) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)));
            r2 = (u32)((s32)(u32)(t108 >> 32) >> 5);
            r0 = t111;
            r3 = (u32)t108;
            r1 = (u32)((s32)(u32)(t109 >> 32) >> 5);
            r6 = t110;
            if (t111 < t110) {
                r1 = r6;
                sv_16ac2c_r6 = r0;
                r0 = r6;
                r6 = sv_16ac2c_r6;
            }
            t112 = (u32)sub_30A1DC();
            *G<u32>(fr + 8) = (r0 - r6) + 1;
            t113 = *G<u32>(t112);
            t114 = *G<u32>(t112 + 4);
            t115 = (u64)t113 * (u64)0x6c078965;
            t116 = (((t113 * 0x5d588b65) + ((t114 * 0x6c078965) + (u32)(t115 >> 32))) + 0) + ((((u32)t115 + 0x269ec3) < (u32)t115) ? 1 : 0);
            *G<u32>(t112 + 4) = t116;
            *G<u32>(t112) = (u32)t115 + 0x269ec3;
            t117 = *G<u32>(fr + 8);
            t118 = (u64)t116 * (u64)t117;
            r0 = ((u32)(t118 >> 32) + r6) + 1;
            r10 = t117;
            r14 = 0x269ec3;
            r2 = (u32)t115 + 0x269ec3;
            r1 = (u32)t118;
            r3 = t114;
            r12 = 0x5d588b65;
            r11 = (u32)(t115 >> 32);
        } else {
            t119 = (u32)(s32)*G<s16>(r7 + 0x86);
            t120 = (r1 - (u32)((s32)(t119 + (t119 >> 0x1f)) >> 1)) + ((r1 - (u32)((s32)(t119 + (t119 >> 0x1f)) >> 1)) >> 0x1f);
            r0 = (((s32)(u32)((s32)t120 >> 1) <= (s32)0) ? 1 : (u32)((s32)t120 >> 1));
            r6 = 0;
            if ((s32)(u32)((s32)t120 >> 1) > (s32)0) {
                t121 = (((s32)r0 <= (s32)(u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) >> 4)) ? (u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) >> 4) : r0);
                cnd_16acac = (s32)r0 <= (s32)(u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) >> 4);
                r2 = (u32)((s32)r1 >> 0x1f);
                r0 = t121;
                r1 = r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c);
                if (!(cnd_16acac)) {
                    t122 = (((s32)(r0 - (r8 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4))) < (s32)0) ? 0 : (r0 - (r8 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4))));
                    r1 = r8 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4);
                    r6 = t122;
                    r0 = r0 + (r8 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4));
                }
                r0 = (((s32)r0 < (s32)0) ? 0 : r0);
            }
            if (r0 < r6) {
                r1 = r6;
                sv_16acec_r6 = r0;
                r0 = r6;
                r6 = sv_16acec_r6;
            }
            t123 = (u32)sub_30A1DC();
            *G<u32>(fr + 8) = (r0 - r6) + 1;
            t124 = *G<u32>(t123);
            t125 = *G<u32>(t123 + 4);
            t126 = (u64)t124 * (u64)0x6c078965;
            t127 = (((t124 * 0x5d588b65) + ((t125 * 0x6c078965) + (u32)(t126 >> 32))) + 0) + ((((u32)t126 + 0x269ec3) < (u32)t126) ? 1 : 0);
            *G<u32>(t123 + 4) = t127;
            *G<u32>(t123) = (u32)t126 + 0x269ec3;
            t128 = *G<u32>(fr + 8);
            t129 = (u64)t127 * (u64)t128;
            r0 = (u32)(t129 >> 32) + r6;
            r10 = t128;
            r14 = 0x269ec3;
            r1 = (u32)t129;
            r2 = (u32)t126 + 0x269ec3;
            r3 = t125;
            r12 = 0x5d588b65;
            r11 = (u32)(t126 >> 32);
        }
        *G<u32>(r4) = r0;
        t131 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x11);
        t132 = xr.r1;
        r0 = t131;
        r1 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t131 != 0) {
            t133 = *G<u32>(r5);
            t134 = (2 != ((t133 << 0x13) >> 0x1c)) && (((2 != ((t133 << 0x13) >> 0x1c)) ? 3 : 2) != ((t133 << 0x13) >> 0x1c));
            r0 = t133 << 0x13;
            r1 = ((2 != ((t133 << 0x13) >> 0x1c)) ? 3 : 2);
            if (t134 == 0) {
                t136 = *G<u8>(*G<u32>(fr + 4) + 0xab);
                t137 = *G<u32>(0x4ec440);
                r0 = *G<u32>(*G<u32>(t137 + 0x1e0));
                r1 = 0x11;
                r6 = t137 + 0x1dc;
                if (t136 != 0) {
                    if (r0 > 0x11) { *G<u32>(r6 + 0xc) = r1; }
                    if (r0 > 0x11) { *G<u8>(r6 + 0x14) = r8; }
                    t140 = (u32)sub_309A20(r6, ((r0 <= 0x11) ? 0xffffffff : r1));
                    t141 = xr.r1;
                    *G<u32>(r6 + 0x10) = t140;
                    t142 = *G<u16>(t140 + 0xa);
                    r1 = t141;
                    r0 = t142;
                    r2 = 0;
                    r14 = 0;
                } else {
                    if (r0 > 0x11) { *G<u32>(r6 + 0xc) = r1; }
                    if (r0 > 0x11) { *G<u8>(r6 + 0x14) = r8; }
                    t143 = (u32)sub_309A20(r6, ((r0 <= 0x11) ? 0xffffffff : r1));
                    t144 = xr.r1;
                    *G<u32>(r6 + 0x10) = t143;
                    t145 = *G<u16>((t143 + (r9 << 1)) + 8);
                    r1 = t144;
                    r0 = t145;
                    r2 = 0;
                    r14 = 0;
                }
                t147 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x11);
                t148 = *G<u32>(r4);
                t149 = *G<u32>(r4 + 0x14);
                t150 = (u64)0x51eb851f * (u64)((u32)((s32)(s16)(t147) * (s32)(s16)((r0 & 0xff))) * t148);
                *G<u32>(r4) = (u32)(t150 >> 32) >> 5;
                *G<u32>(r4 + 0x14) = t149 | 0x10000000;
                r1 = t149 | 0x10000000;
                r6 = r0 & 0xff;
                r2 = t149;
                r3 = t148;
                r14 = 0;
                r0 = (u32)(t150 >> 32) >> 5;
            }
        }
        t151 = *G<u8>(r5 + 0x33);
        r0 = t151;
        if (t151 != 0xa) {
            t152 = *G<u32>(r4);
            t153 = (u64)0xcccccccd * (u64)(t152 * r0);
            r2 = t152;
            r1 = (u32)t153;
            r0 = (u32)(t153 >> 32) >> 3;
        } else {
            t154 = *G<u32>(r5);
            t155 = *G<u32>(0x4e676c);
            t156 = *G<u32>(r4);
            t157 = *G<u8>((t155 + ((t154 << 0x13) >> 0x1c)) + 0x58);
            t158 = (u64)0x51eb851f * (u64)(t156 * t157);
            r0 = (u32)(t158 >> 32) >> 5;
            r2 = t157;
            r1 = (u32)t158;
            r3 = t155;
        }
        *G<u32>(r4) = r0;
    }
    t160 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x31);
    t161 = xr.r1;
    r0 = t160;
    r1 = t161;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t160 != 0) {
        t163 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x31);
        t164 = *G<u32>(r4);
        t165 = (u64)0x51eb851f * (u64)(t163 * t164);
        *G<u32>(r4) = (u32)(t165 >> 32) >> 5;
        r0 = (u32)(t165 >> 32) >> 5;
        r1 = (u32)t165;
        r2 = t164;
        r3 = 0;
        r14 = 0;
    }
    t166 = *G<u32>(r5);
    t168 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x2f);
    t169 = xr.r1;
    r0 = t168;
    r1 = t169;
    r6 = (t166 << 4) >> 0x1c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t168 != 0) {
        t171 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x2f);
        r0 = t171;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t171 & 0xff;
    }
    t172 = *G<u32>(fr + 0);
    r0 = t172;
    if (t172 == 0) {
        t174 = (u32)sub_16B29C(*G<u32>(fr + 0xc), r6, r7, r4, f0);
        t176 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x1a);
        t177 = xr.r1;
        r0 = t176;
        r3 = 0;
        r2 = 0;
        r1 = t177;
        r14 = 0;
        if (t176 == 0) {
            t178 = (u32)sub_2FCA80(r7, 0x5b);
            t179 = xr.r1;
            r1 = t179;
            r0 = t178;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t178 != 0) {
                t180 = (u32)sub_2FB280(r7);
                r0 = t180;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t180 != 0) {
                    t181 = *G<u32>(0x4ec440);
                    t183 = *G<u32>(*G<u32>(t181 + 0x1e0));
                    if (t183 > 0x5b) { *G<u32>(t181 + 0x1e8) = 0x5b; }
                    if (t183 > 0x5b) { *G<u8>(t181 + 0x1f0) = r8; }
                    t184 = (u32)sub_309A20(t181 + 0x1dc, ((t183 <= 0x5b) ? 0xffffffff : 0x5b));
                    *G<u32>(t181 + 0x1ec) = t184;
                    t186 = *G<u16>(r7 + 2);
                    r0 = t184;
                    r1 = 1;
                    r5 = t181 + 0x1dc;
                    r2 = t186;
                    r14 = 0;
                    r3 = t186 - 0xffff;
                    if ((t186 - 0xff00) != 0xff) {
                        r1 = (((r2 - 0xfff0) >= 8) ? 0 : r1);
                        r2 = r2 - 0xfff0;
                    }
                    t188 = *G<u8>(*G<u32>(fr + 4) + 0xab);
                    if (t188 != 0) { t189 = (u32)(s32)*G<s16>(r0 + 0xa); }
                    if (t188 != 0) { t190 = *G<u32>(r4); }
                    t191 = ((t188 != 0) ? (((t188 != 0) ? t190 : r1) * ((t188 != 0) ? t189 : r0)) : ((t188 != 0) ? t189 : r0));
                    t192 = ((t188 == 0) ? (t191 + (((t188 != 0) ? t190 : r1) << 1)) : ((t188 != 0) ? t190 : r1));
                    if (t188 == 0) { t193 = *G<u32>(r4); }
                    if (t188 == 0) { t194 = (u32)(s32)*G<s16>(t192 + 8); }
                    t195 = ((t188 == 0) ? (((t188 == 0) ? t193 : t191) * ((t188 == 0) ? t194 : t192)) : ((t188 == 0) ? t193 : t191));
                    t196 = (u64)0x51eb851f * (u64)t195;
                    *G<u32>(r4) = (u32)(t196 >> 32) >> 5;
                    r2 = t188;
                    r0 = (u32)(t196 >> 32) >> 5;
                    r1 = (u32)t196;
                }
            }
        }
        t198 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xf);
        t199 = xr.r1;
        r0 = t198;
        r1 = t199;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t198 != 0) {
            t200 = *G<u32>(r4);
            r0 = t200;
            if (t200 == 0) goto L_16b034;
        }
    }
    t201 = *G<u32>(r4);
    r1 = t201;
    r0 = 0x270f;
    if (t201 > 0x270f) goto L_16b010;
L_16b00c:
    r0 = *G<u32>(r4);
L_16b010:
    *G<u32>(r4) = r0;
    t203 = (u32)(s32)*G<s16>(r7 + 0x5c);
    if (t203 <= r0) { t204 = *G<u32>(r4 + 0x14); }
    t205 = ((t203 <= r0) ? (((t203 <= r0) ? t204 : r0) | 0x80000000) : ((t203 <= r0) ? t204 : r0));
    cnd_16b010 = t203 <= r0;
    r1 = t203;
    r0 = t205;
    if (cnd_16b010) goto L_16b058;
    if (r0 == 0) goto L_16b04c;
    goto L_16b05c;
L_16b034:
    t206 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = (t206 & 0xf3ffffff) & 0xfdf7ffff;
    *G<u32>(r4) = r8;
    r0 = (t206 & 0xf3ffffff) & 0xfdf7ffff;
    goto L_16b00c;
L_16b04c:
    r0 = (*G<u32>(r4 + 0x14) & 0xf9ffffff) | 0x80000;
L_16b058:
    *G<u32>(r4 + 0x14) = r0;
L_16b05c:
    *G<u32>(fr + 0) = 0;
    t209 = (u32)sub_2FC5B8(0, r6, r7, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t209;
}

// 0x16b0a0: machine-generated draft
// not decompiled yet: sub_1733A4, sub_2F7E14, sub_2FB154, sub_2FB198, sub_2FB1F0, sub_2FB368, sub_2FB620, sub_2FCA80, sub_2FCC80, sub_309A20
GFUNC(0x16b0a0, u32, sub_16B0A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16b0c4{};
    t1 = *G<u32>(r1 + 0x14);
    r4 = r1;
    r6 = r2;
    r0 = t1;
    if ((t1 & 0x80000000) == 0) goto L_16b0e0;
    t2 = (u32)sub_2FB620(r2);
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = 0;
L_16b0c4:
    t3 = (u32)sub_2FCC80(r6, r4);
    cnd_16b0c4 = (s32)(r4 + 1) < (s32)0x5e;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_16b0c4) goto L_16b0c4;
L_16b0dc:
    return r0;
L_16b0e0:
    t5 = (u32)sub_2FB1F0(r2, *G<u32>(r4));
    t6 = (u32)sub_2FCA80(r6, 0x32);
    t7 = xr.r1;
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t8 = *G<u32>(r4);
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_2F7E14(r6, 0x22, 0xffffffff, 1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t9;
            r14 = 0;
        }
    }
    t10 = *G<u8>(r4 + 4);
    r1 = t10;
    r8 = 0x4ec440;
    r7 = 1;
    if (t10 != 0) {
        t11 = (u32)(s32)*G<s16>(r4 + 6);
        r0 = t11;
        if ((s32)t11 <= (s32)0) {
            if ((r0 + 1) != 0) goto L_16b1d4;
        }
        t12 = *G<u32>(r8);
        t14 = *G<u32>(*G<u32>(t12 + 0x1e0));
        if (t14 > r1) { *G<u32>(t12 + 0x1e8) = r1; }
        if (t14 > r1) { *G<u8>(t12 + 0x1f0) = r7; }
        t15 = (u32)sub_309A20(t12 + 0x1dc, ((t14 <= r1) ? 0xffffffff : r1));
        t16 = xr.r1;
        *G<u32>(t12 + 0x1ec) = t15;
        t17 = *G<u8>(t15 + 0x32);
        r0 = t17;
        r5 = t12 + 0x1dc;
        r1 = t16;
        r2 = 0;
        r14 = 0;
        if ((t17 & 0x80) != 0) {
            t18 = *G<u8>(r4 + 4);
            t20 = (u32)sub_2FB198(*G<u32>(0x530640) + 0xb28, t18);
            r0 = t20;
            r1 = t18;
            r14 = 0;
            if (t20 != 0) {
                t21 = (u32)(s32)*G<s8>(r4 + 5);
                t22 = (u32)(s32)*G<s16>(r4 + 6);
                t23 = (u32)sub_2FB154(r0, t22, t21);
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t23;
                goto L_16b1d4;
            }
        }
        t24 = (u32)(s32)*G<s16>(r4 + 6);
        t25 = (u32)(s32)*G<s8>(r4 + 5);
        t27 = (u32)sub_2F7E14(r6, *G<u8>(r4 + 4), t25, t24);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r14 = 0;
    }
L_16b1d4:
    t28 = *G<u32>(r4 + 0x14);
    r0 = t28;
    if ((t28 & 0x20000) != 0) {
        t29 = (u32)sub_2FCC80(r6, 0xb);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = *G<u32>(r4 + 0x14);
    r0 = t30;
    if ((t30 & 0x8000) != 0) {
        t31 = (u32)sub_2FCC80(r6, 9);
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = *G<u32>(r4 + 0x14);
    r0 = t32;
    if ((t32 & 0x10000) != 0) {
        t33 = (u32)sub_2FCC80(r6, 7);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u8>(r4 + 0x1a);
    r0 = t34;
    if ((t34 & 2) != 0) {
        t35 = *G<u32>(r8);
        t36 = *G<u16>(r6);
        t38 = *G<u32>(*G<u32>(t35 + 0x950));
        if (t38 > t36) { *G<u32>(t35 + 0x958) = t36; }
        if (t38 > t36) { *G<u8>(t35 + 0x960) = r7; }
        t39 = (u32)sub_309A20(t35 + 0x94c, ((t38 <= t36) ? 0xffffffff : t36));
        *G<u32>(t35 + 0x95c) = t39;
        t42 = (u32)sub_1733A4(r6, *G<u8>(t39 + 0x50));
        r0 = t42;
        r1 = 0;
        r5 = t35 + 0x94c;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t43 = *G<u32>(0x4e6768);
    r0 = t43;
    if (t43 == 0) goto L_16b0dc;
    t44 = *G<u8>(r4 + 0x1a);
    r1 = t44;
    if ((t44 & 1) == 0) goto L_16b0dc;
    return sub_2FB368(r0, *G<u8>(r4 + 0x18));
}

// 0x16b29c: machine-generated draft
// not decompiled yet: sub_2FCA80, sub_309A20
GFUNC(0x16b29c, u32, sub_16B29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t15{};
    float t1{}, t2{};
    bool cnd_16b34c{}, cnd_16b390{};
    if (r1 == 0) return r0;
    t1 = subf_17205C(r2, r1, 0, 0, f0);
    t2 = *G<float>(r3);
    *G<float>(r3) = u2f(ftou(((float)f2u(t2) * t1)));
    r0 = f2u(t1);
    r8 = r1;
    r9 = r2;
    r7 = r3;
    r14 = 0;
    f0 = t1;
    f1 = u2f(ftou(((float)f2u(t2) * t1)));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((s32)f2u(t1) > (s32)0x3f800000) {
        t3 = *G<u32>(r7 + 0x14);
        *G<u32>(r7 + 0x14) = t3 | 0x4000000;
        r0 = t3 | 0x4000000;
    }
    r0 = f2u(f0);
    if ((s32)f2u(f0) < (s32)0x3f800000) {
        t4 = *G<u32>(r7 + 0x14);
        *G<u32>(r7 + 0x14) = t4 | 0x8000000;
        r0 = t4 | 0x8000000;
    }
    r10 = 0x4ec440;
    r5 = 0;
    r11 = 1;
L_16b30c:
    t5 = *G<u32>(r10);
    t7 = *G<u32>(*G<u32>(t5 + 0x1e0));
    if (t7 > r5) { *G<u32>(t5 + 0x1e8) = r5; }
    if (t7 > r5) { *G<u8>(t5 + 0x1f0) = r11; }
    t8 = (u32)sub_309A20(t5 + 0x1dc, ((t7 <= r5) ? 0xffffffff : r5));
    t9 = xr.r1;
    *G<u32>(t5 + 0x1ec) = t8;
    t10 = *G<u8>(t8 + 0x33);
    r1 = t9;
    r0 = t10;
    r4 = t5 + 0x1dc;
    r2 = 0;
    r14 = 0;
    r6 = t8;
    if ((t10 & 0xf) != 0) {
        cnd_16b34c = (r0 & 0xf) != r8;
        r0 = r0 & 0xf;
        if (!(cnd_16b34c)) {
            t11 = (u32)sub_2FCA80(r9, r5);
            t12 = xr.r1;
            r1 = t12;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) {
                t13 = *G<u32>(r7);
                t15 = (u64)0x51eb851f * (u64)(t13 * *G<u8>(r6 + 0x34));
                *G<u32>(r7) = (u32)(t15 >> 32) >> 5;
                return (u32)(t15 >> 32) >> 5;
            }
        }
    }
    cnd_16b390 = (s32)(r5 + 1) < (s32)0x5e;
    r5 = r5 + 1;
    if (cnd_16b390) goto L_16b30c;
    return r0;
}

// 0x16b3a8: machine-generated draft
// not decompiled yet: sub_2FB980, sub_2FC524, sub_309A20, sub_30A1DC
GFUNC(0x16b3a8, u32, sub_16B3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t25{}, t27{};
    bool cnd_16b4cc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2FC524(0);
    t2 = *G<u8>(t1 + 0x2d);
    r4 = r0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0x96c));
        if (t5 > r1) { *G<u32>(t3 + 0x974) = r1; }
        if (t5 > r1) { *G<u8>(t3 + 0x97c) = 1; }
        t6 = (u32)sub_309A20(t3 + 0x968, ((t5 <= r1) ? 0xffffffff : r1));
        t7 = xr.r1;
        *G<u32>(t3 + 0x978) = t6;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r10 = 0x4ec440;
        r11 = 1;
        r0 = 0;
        r4 = 0;
        r1 = t7;
        r2 = 0;
        r14 = 0;
        r8 = t6;
        r7 = 0;
        goto L_16b438;
    }
    t8 = (u32)sub_2FB980(0, r9);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16b430:
    return r0;
L_16b438:
    t9 = *G<u16>((r8 + (r4 << 2)) + 4);
    r0 = r8 + (r4 << 2);
    r5 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r10);
        t12 = *G<u32>(*G<u32>(t10 + 0x950));
        if (t12 > r5) { *G<u32>(t10 + 0x958) = r5; }
        if (t12 > r5) { *G<u8>(t10 + 0x960) = r11; }
        t13 = (u32)sub_309A20(t10 + 0x94c, ((t12 <= r5) ? 0xffffffff : r5));
        *G<u32>(t10 + 0x95c) = t13;
        t15 = *G<u32>(r10);
        t16 = *G<u8>(t13 + 0x4c);
        t18 = *G<u32>(*G<u32>(t15 + 0x918));
        if (t18 > t16) { *G<u32>(t15 + 0x920) = t16; }
        if (t18 > t16) { *G<u8>(t15 + 0x928) = r11; }
        t19 = (u32)sub_309A20(t15 + 0x914, ((t18 <= t16) ? 0xffffffff : t16));
        t20 = xr.r1;
        *G<u32>(t15 + 0x924) = t19;
        t21 = *G<u8>(t19 + 0x6e);
        r0 = t21;
        r1 = t20;
        r6 = t15 + 0x914;
        r2 = 0;
        r14 = 0;
        if (t21 <= r9) {
            *G<u16>((fr + 0) + (r7 << 1)) = r5;
            r0 = (fr + 0) + (r7 << 1);
            r7 = r7 + 1;
        }
    }
    cnd_16b4cc = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_16b4cc) goto L_16b438;
    r0 = ((r7 == 0) ? 0 : r0);
    if (r7 == 0) goto L_16b430;
    t22 = (u32)sub_30A1DC();
    t23 = *G<u32>(t22);
    t24 = *G<u32>(t22 + 4);
    t25 = (u64)t23 * (u64)0x6c078965;
    t26 = (((t23 * 0x5d588b65) + ((t24 * 0x6c078965) + (u32)(t25 >> 32))) + 0) + ((((u32)t25 + 0x269ec3) < (u32)t25) ? 1 : 0);
    *G<u32>(t22 + 4) = t26;
    *G<u32>(t22) = (u32)t25 + 0x269ec3;
    t27 = (u64)t26 * (u64)r7;
    return *G<u16>((fr + 0) + ((u32)(t27 >> 32) << 1));
}

// 0x16b53c: machine-generated draft
// not decompiled yet: sub_31F1A0

// 0x16b5a8: machine-generated draft
// not decompiled yet: sub_16C208, sub_16C45C, sub_16D404, sub_2FB018, sub_31F33C, sub_3212A4, sub_3218EC, sub_322234
GFUNC(0x16b5a8, u32, sub_16B5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t56{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{};
    float t57{}, t83{};
    bool cnd_16b6c4{}, cnd_16b7d4{}, cnd_16b820{}, cnd_16b8b4{}, cnd_16b8c0{}, cnd_16b9d8{}, cnd_16bb20{}, cnd_16bb7c{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0x78);
    t3 = *G<u32>(fr + 0x7c);
    *G<u32>(0x2e3c + r0) = r1;
    *G<u32>(0x2e44 + r0) = t2;
    if ((s32)t1 <= (s32)0) { t4 = (u32)sub_3218EC((((s32)t1 <= (s32)0) ? t3 : t1), 0, 0x2e44); }
    r5 = r2;
    r7 = r3;
    r4 = r0;
    r6 = r1;
    r8 = t3;
    r2 = 0x2e44;
    r3 = 0x2e3c;
    r0 = (((s32)t1 <= (s32)0) ? t4 : (((s32)t1 <= (s32)0) ? t3 : t1));
    r1 = t2;
    if ((((s32)t1 <= (s32)0) ? t4 : (((s32)t1 <= (s32)0) ? t3 : t1)) != 0) {
        t5 = (u32)sub_16D404(r4, r5, r8, r0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 0x2c) = r4 + 0x2e40;
            r1 = r4 + 0x2e40;
            if (r5 != 0) {
                if ((s32)r0 <= (s32)r5) { *G<u32>(r1) = r5; }
                if ((s32)r0 <= (s32)r5) goto L_16b638;
                r0 = ((r7 == 0) ? 0 : r0);
                if (r7 == 0) goto L_16bbc8;
            }
            *G<u32>(r1) = r0;
        L_16b638:
            t7 = *G<u32>(*G<u32>(fr + 0x2c));
            t8 = (0x52bf88 + (((t7 + (t7 << 2)) + (t7 << 5)) << 2)) + (r6 << 2);
            t9 = *G<u32>(t8 + 8);
            *G<u32>(fr + 0x24) = t9;
            t10 = *G<u32>(r4);
            *G<u32>(fr + 0x3c) = (t9 << 3) - t10;
            *G<u32>(fr + 0x40) = 4;
            t11 = *G<u32>((((s32)((t9 << 3) - t10) < (s32)4) ? (fr + 0x3c) : (fr + 0x40)));
            r0 = (((s32)((t9 << 3) - t10) < (s32)4) ? (fr + 0x3c) : (fr + 0x40));
            r5 = 0x52bf88;
            r3 = t11;
            r1 = fr + 0x3c;
            r2 = (t9 << 3) - t10;
            r12 = t10;
            if ((s32)t11 > (s32)0) {
                t12 = (u32)sub_2FB018(r4, r12, 0, r3);
                *G<u32>(r4) = t12;
                r2 = 0;
                r1 = r12;
                r0 = t12;
                r14 = 0;
            }
            t13 = *G<u32>(r4);
            t14 = *G<u32>(fr + 0x24);
            t15 = (s32)(t14 - (u32)((s32)((t13 + 7) + ((u32)((s32)(t13 + 7) >> 0x1f) >> 0x1d)) >> 3)) > (s32)0;
            t16 = (s32)(t14 - (u32)((s32)((t13 + 7) + ((u32)((s32)(t13 + 7) >> 0x1f) >> 0x1d)) >> 3)) <= (s32)0;
            r0 = t14 - (u32)((s32)((t13 + 7) + ((u32)((s32)(t13 + 7) >> 0x1f) >> 0x1d)) >> 3);
            r1 = 0xec;
            r2 = ((t15 != 0) ? 0 : ((t13 + 7) + ((u32)((s32)(t13 + 7) >> 0x1f) >> 0x1d)));
            if (t16 == 0) {
            L_16b6c4:
                t17 = *G<u32>(r4);
                t18 = (r2 + (u32)((s32)((t17 + 7) + ((u32)((s32)(t17 + 7) >> 0x1f) >> 0x1d)) >> 3)) + r4;
                *G<u8>(t18 + 0xa8ae) = r1;
                cnd_16b6c4 = r0 != 1;
                r3 = t18 + 0xa8ae;
                r12 = (u32)((s32)(t17 + 7) >> 0x1f);
                r2 = r2 + 1;
                r1 = ((r1 != 0xec) ? 0xec : ((r1 == 0xec) ? 0x11 : r1));
                r0 = r0 - 1;
                if (cnd_16b6c4) goto L_16b6c4;
            }
            t20 = *G<u32>(*G<u32>(fr + 0x2c));
            t21 = *G<u32>((0x52bf88 + (((t20 + (t20 << 2)) + (t20 << 5)) << 2)) + 4);
            *G<u32>(0x2e38 + r4) = t21;
            t22 = (u32)sub_31F33C(r4 + 0xbfc6, t21);
            t24 = *G<u32>(*G<u32>(fr + 0x2c));
            *G<u32>(fr + 0x34) = r6 + (r6 << 1);
            t25 = (0x52bf88 + (((t24 + (t24 << 2)) + (t24 << 5)) << 2)) + ((r6 + (r6 << 1)) << 2);
            t26 = *G<u32>(t25 + 0x34);
            *G<u32>(fr + 0x14) = t26;
            t27 = *G<u32>(t25 + 0x64);
            *G<u32>(fr + 0x30) = t27;
            t28 = *G<u32>(t25 + 0x3c);
            t29 = *G<u32>(t25 + 0x6c);
            r0 = t25 + 0x3c;
            r5 = t26 + t27;
            r1 = 0;
            r2 = t26;
            r3 = t27;
            r14 = 0;
            r10 = 0;
            r6 = t28;
            r7 = t29;
            if ((s32)t26 > (s32)0) {
                *G<u32>(fr + 0x20) = r6 & 1;
                r2 = 0;
                r0 = r6 & 1;
                r14 = (0 * r5) + r4;
            L_16b78c:
                if ((s32)r6 > (s32)0) {
                    t30 = *G<u32>(fr + 0x20);
                    r0 = t30;
                    r2 = 0;
                    if (t30 == 1) {
                        t31 = *G<u8>((r1 + r4) + 0xa8ae);
                        *G<u8>(r14 + (r10 + 0xbfc6)) = t31;
                        r3 = t31;
                        r12 = r10 + 0xbfc6;
                        r2 = 1;
                    }
                    t32 = (((s32)r0 < (s32)r6) ? ((((s32)r0 < (s32)r6) ? (r10 + 0xbf00) : r3) + 0xc6) : (((s32)r0 < (s32)r6) ? (r10 + 0xbf00) : r3));
                    r3 = t32;
                    if ((s32)r0 < (s32)r6) {
                    L_16b7d4:
                        *G<u8>(((r2 * r5) + r4) + r3) = *G<u8>(((r1 + r2) + r4) + 0xa8ae);
                        t34 = *G<u8>(((r1 + (r2 + 1)) + r4) + 0xa8ae);
                        *G<u8>((((r2 + 1) * r5) + r4) + r3) = t34;
                        cnd_16b7d4 = (s32)(r0 + 2) < (s32)r6;
                        r12 = t34;
                        r8 = (r2 * r5) + r4;
                        r9 = ((r1 + (r2 + 1)) + r4) + 0xa8ae;
                        r11 = ((r2 + 1) * r5) + r4;
                        r0 = r0 + 2;
                        r2 = r2 + 2;
                        if (cnd_16b7d4) goto L_16b7d4;
                    }
                }
                t35 = *G<u32>(fr + 0x14);
                cnd_16b820 = (s32)t35 > (s32)(r10 + 1);
                r0 = t35;
                r10 = r10 + 1;
                r1 = r1 + r6;
                if (cnd_16b820) goto L_16b78c;
            }
            t36 = *G<u32>(fr + 0x14);
            t37 = *G<u32>(fr + 0x30);
            t38 = *G<u32>(fr + 0x14);
            r0 = ((t36 * r6) - r6) + r6;
            r1 = t37;
            r10 = t38;
            r2 = 0;
            r8 = (((s32)t37 > (s32)0) ? ((r5 * r6) + r4) : r8);
            if ((s32)t37 > (s32)0) {
            L_16b85c:
                t39 = (((s32)r7 > (s32)0) ? ((((s32)r7 > (s32)0) ? (r10 + 0xbf00) : r3) + 0xc6) : (((s32)r7 > (s32)0) ? (r10 + 0xbf00) : r3));
                t40 = (((s32)r7 > (s32)0) ? ((((s32)r7 > (s32)0) ? (r2 + 0xbf00) : r12) + 0xc6) : (((s32)r7 > (s32)0) ? (r2 + 0xbf00) : r12));
                r3 = t39;
                r12 = t40;
                r1 = 0;
                if ((s32)r7 > (s32)0) {
                L_16b878:
                    r9 = r4 + r0;
                    if ((s32)r1 < (s32)r6) {
                        t41 = *G<u8>(r9 + 0xa8ae);
                        *G<u8>(((r5 * r1) + r4) + r3) = t41;
                        r9 = t41;
                        r11 = (r5 * r1) + r4;
                        r0 = r0 + 1;
                    } else {
                        t42 = *G<u8>(r9 + 0xa8ae);
                        *G<u8>(r8 + r12) = t42;
                        r9 = t42;
                        r0 = r0 + 1;
                    }
                    cnd_16b8b4 = (s32)(r1 + 1) < (s32)r7;
                    r1 = r1 + 1;
                    if (cnd_16b8b4) goto L_16b878;
                }
                t43 = *G<u32>(fr + 0x30);
                cnd_16b8c0 = (s32)(r2 + 1) < (s32)t43;
                r1 = t43;
                r2 = r2 + 1;
                r10 = r10 + 1;
                if (cnd_16b8c0) goto L_16b85c;
            }
            t44 = *G<u32>(fr + 0x2c);
            t45 = *G<u32>(fr + 0x14);
            t46 = *G<u32>(t44);
            *G<u32>(fr + 0x20) = 0;
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x1c) = 0;
            *G<u32>(fr + 0xc) = r4 + 0xce40;
            t48 = (0x52bf88 + (((t46 + (t46 << 2)) + (t46 << 5)) << 2)) + (*G<u32>(fr + 0x34) << 2);
            t49 = *G<u32>(t48 + 0x38);
            t50 = *G<u32>(t48 + 0x68);
            r0 = t50;
            r2 = t46 + (t46 << 2);
            r1 = t49;
            r8 = t49 - r6;
            r9 = t50 - r7;
            if ((s32)t45 > (s32)0) {
                *G<u32>(fr + 0x44) = r8 & 1;
                *G<u32>(fr + 0x48) = (0 * r5) + r4;
                r0 = (0 * r5) + r4;
                r12 = r8 & 1;
            L_16b940:
                t52 = (u32)sub_322234(*G<u32>(fr + 0xc), 0x99);
                t54 = *G<u32>(fr + 0x20);
                t56 = (u32)sub_3212A4(*G<u32>(fr + 0xc), (t54 + r4) + 0xa8ae, r6);
                t57 = xr.s1;
                t58 = *G<u32>(fr + 0xc);
                t59 = (u32)sub_16C45C(r4, t58, r6, r8);
                r0 = t59;
                r1 = t58;
                r2 = r6;
                r3 = r8;
                r14 = 0;
                f1 = t57;
                if ((s32)r8 > (s32)0) {
                    t60 = *G<u32>(fr + 0x44);
                    r12 = t60;
                    r1 = 0;
                    if (t60 == 1) {
                        t62 = *G<u8>(*G<u32>(fr + 0xc));
                        t63 = *G<u32>(fr + 0x24);
                        t64 = *G<u32>(fr + 0x28);
                        t65 = *G<u32>(fr + 0x48);
                        *G<u8>(((t64 + t63) + t65) + 0xbfc6) = t62;
                        r0 = t65;
                        r2 = t62;
                        r1 = 1;
                        r3 = ((t64 + t63) + t65) + 0xbfc6;
                    }
                    if ((s32)r12 < (s32)r8) { t66 = *G<u32>(fr + 0x24); }
                    if ((s32)r12 < (s32)r8) { t67 = *G<u32>(fr + 0x28); }
                    t68 = (((s32)r12 < (s32)r8) ? ((((s32)r12 < (s32)r8) ? t66 : r2) + (((s32)r12 < (s32)r8) ? t67 : r3)) : (((s32)r12 < (s32)r8) ? t66 : r2));
                    r2 = t68;
                    r3 = (((s32)r12 < (s32)r8) ? t67 : r3);
                    r0 = r12;
                    if ((s32)r12 < (s32)r8) {
                    L_16b9d8:
                        t69 = *G<u8>((r4 + r1) + 0xce40);
                        *G<u8>((((r1 * r5) + r4) + r2) + 0xbfc6) = t69;
                        t70 = *G<u8>((r4 + (r1 + 1)) + 0xce40);
                        *G<u8>(((((r1 + 1) * r5) + r4) + r2) + 0xbfc6) = t70;
                        cnd_16b9d8 = (s32)(r0 + 2) < (s32)r8;
                        r3 = t70;
                        r12 = ((((r1 + 1) * r5) + r4) + r2) + 0xbfc6;
                        r10 = t69;
                        r11 = ((r1 + 1) * r5) + r4;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_16b9d8) goto L_16b9d8;
                    }
                }
                *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x1c) + 1;
                *G<u32>(fr + 0x28) = *G<u32>(fr + 0x28) + 1;
                t73 = *G<u32>(fr + 0x1c);
                t74 = *G<u32>(fr + 0x14);
                t75 = *G<u32>(fr + 0x20);
                *G<u32>(fr + 0x20) = t75 + r6;
                r1 = t75 + r6;
                r2 = t74;
                if ((s32)t74 > (s32)t73) goto L_16b940;
            }
            t76 = *G<u32>(fr + 0x30);
            r0 = t76;
            r10 = 0;
            if ((s32)t76 > (s32)0) {
                *G<u32>(fr + 0x18) = r9 & 1;
                r2 = 0;
                r1 = r9 & 1;
                r11 = (0 * r5) + r4;
            L_16ba88:
                t78 = (u32)sub_322234(*G<u32>(fr + 0xc), 0x99);
                t80 = *G<u32>(fr + 0x20);
                t82 = (u32)sub_3212A4(*G<u32>(fr + 0xc), (t80 + r4) + 0xa8ae, r7);
                t83 = xr.s1;
                t84 = *G<u32>(fr + 0xc);
                t85 = (u32)sub_16C45C(r4, t84, r7, r9);
                r0 = t85;
                r1 = t84;
                r2 = r7;
                r3 = r9;
                r14 = 0;
                f1 = t83;
                if ((s32)r9 > (s32)0) {
                    t86 = *G<u32>(fr + 0x18);
                    r2 = t86;
                    r1 = 0;
                    if (t86 == 1) {
                        t88 = *G<u8>(*G<u32>(fr + 0xc));
                        t89 = *G<u32>(fr + 0x24);
                        t90 = *G<u32>(fr + 0x28);
                        *G<u8>(((t90 + t89) + r11) + 0xbfc6) = t88;
                        r0 = fr + 0x24;
                        r3 = t88;
                        r1 = 1;
                        r12 = ((t90 + t89) + r11) + 0xbfc6;
                    }
                    r0 = r2;
                    if ((s32)r2 < (s32)r9) {
                        t91 = *G<u32>(fr + 0x28);
                        t92 = *G<u32>(fr + 0x24);
                        r2 = t91 + t92;
                        r3 = t92;
                    L_16bb20:
                        t93 = *G<u8>((r4 + r1) + 0xce40);
                        *G<u8>((((r1 * r5) + r4) + r2) + 0xbfc6) = t93;
                        t94 = *G<u8>((r4 + (r1 + 1)) + 0xce40);
                        *G<u8>(((((r1 + 1) * r5) + r4) + r2) + 0xbfc6) = t94;
                        cnd_16bb20 = (s32)(r0 + 2) < (s32)r9;
                        r3 = t94;
                        r12 = ((((r1 + 1) * r5) + r4) + r2) + 0xbfc6;
                        r6 = t93;
                        r8 = ((r1 + 1) * r5) + r4;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_16bb20) goto L_16bb20;
                    }
                }
                *G<u32>(fr + 0x28) = *G<u32>(fr + 0x28) + 1;
                t96 = *G<u32>(fr + 0x30);
                t97 = *G<u32>(fr + 0x20);
                *G<u32>(fr + 0x20) = t97 + r7;
                cnd_16bb7c = (s32)(r10 + 1) < (s32)t96;
                r0 = t97 + r7;
                r10 = r10 + 1;
                if (cnd_16bb7c) goto L_16ba88;
            }
            *G<u32>(0x2e48 + r4) = 0x11 + (*G<u32>(*G<u32>(fr + 0x2c)) << 2);
            t100 = (u32)sub_16C208(r4);
            r0 = 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_16bbc8:
    return r0;
}

// 0x16bbe0: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x16bbe0, u32, sub_16BBE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 sv_16bc74_r3{}, sv_16bd28_r12{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t48{};
    bool cnd_16bc64{}, cnd_16bc80{}, cnd_16bc90{}, cnd_16bd18{}, cnd_16bd34{}, cnd_16bd44{}, cnd_16bdfc{}, cnd_16be18{}, cnd_16bfa0{}, cnd_16bfac{}, cnd_16c11c{}, cnd_16c128{}, cnd_16c158{}, cnd_16c170{};
    t1 = *G<u32>(0x2e48 + r0);
    r1 = t1;
    r4 = 0;
    r6 = 0;
    r7 = (((s32)t1 > (s32)0) ? (t1 - 4) : r7);
    if ((s32)t1 > (s32)0) {
    L_16bc00:
        r14 = 0;
        if ((s32)r7 > (s32)0) {
            r2 = 0xb1;
            r12 = (r6 * 0xb1) + r0;
        L_16bc14:
            r2 = r14 + 1;
            r3 = 1;
            if ((s32)r1 > (s32)(r14 + 1)) {
                r14 = *G<u8>((r14 + r12) + 0x2e4d);
            L_16bc34:
                t3 = *G<u8>((r12 + r2) + 0x2e4d);
                t4 = (((r14 & 0x11) != 0) ? 0 : (((r14 & 0x11) == 0) ? 1 : r8)) != (((t3 & 0x11) != 0) ? 0 : (((t3 & 0x11) == 0) ? 1 : t3));
                r5 = (((t3 & 0x11) != 0) ? 0 : (((t3 & 0x11) == 0) ? 1 : t3));
                r8 = (((r14 & 0x11) != 0) ? 0 : (((r14 & 0x11) == 0) ? 1 : r8));
                if (t4 == 0) {
                    cnd_16bc64 = (s32)r1 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    r3 = r3 + 1;
                    if (cnd_16bc64) goto L_16bc34;
                }
                sv_16bc74_r3 = (((s32)r3 >= (s32)5) ? (r3 + r4) : r3);
                r4 = (((s32)r3 >= (s32)5) ? ((((s32)r3 >= (s32)5) ? (r3 + r4) : r3) - 2) : r4);
                r3 = sv_16bc74_r3;
            }
            cnd_16bc80 = (s32)r7 > (s32)r2;
            r14 = r2;
            r2 = r2 - 1;
            if (cnd_16bc80) goto L_16bc14;
        }
        cnd_16bc90 = (s32)r1 > (s32)(r6 + 1);
        r6 = r6 + 1;
        if (cnd_16bc90) goto L_16bc00;
    }
    r3 = 0;
    r6 = (((s32)r1 > (s32)0) ? (r1 - 4) : r6);
    if ((s32)r1 > (s32)0) {
    L_16bcac:
        r14 = 0;
        if ((s32)r6 > (s32)0) {
        L_16bcb8:
            r2 = r14 + 1;
            r12 = 1;
            if ((s32)r1 > (s32)(r14 + 1)) {
                t5 = *G<u8>((((r14 * 0xb1) + r0) + r3) + 0x2e4d);
                r5 = 0xb1;
                r14 = t5;
            L_16bce0:
                t6 = *G<u8>((((0xb1 * r2) + r0) + r3) + 0x2e4d);
                t7 = (((r14 & 0x11) != 0) ? 0 : (((r14 & 0x11) == 0) ? 1 : r7)) != (((t6 & 0x11) != 0) ? 0 : (((t6 & 0x11) == 0) ? 1 : t6));
                r5 = (((t6 & 0x11) != 0) ? 0 : (((t6 & 0x11) == 0) ? 1 : t6));
                r7 = (((r14 & 0x11) != 0) ? 0 : (((r14 & 0x11) == 0) ? 1 : r7));
                if (t7 == 0) {
                    cnd_16bd18 = (s32)r1 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    r12 = r12 + 1;
                    if (cnd_16bd18) goto L_16bce0;
                }
                sv_16bd28_r12 = (((s32)r12 >= (s32)5) ? (r12 + r4) : r12);
                r4 = (((s32)r12 >= (s32)5) ? ((((s32)r12 >= (s32)5) ? (r12 + r4) : r12) - 2) : r4);
                r12 = sv_16bd28_r12;
            }
            cnd_16bd34 = (s32)r6 > (s32)r2;
            r14 = r2;
            r2 = r2 - 1;
            if (cnd_16bd34) goto L_16bcb8;
        }
        cnd_16bd44 = (s32)r1 > (s32)(r3 + 1);
        r3 = r3 + 1;
        if (cnd_16bd44) goto L_16bcac;
    }
    r8 = r1 - 1;
    r5 = 0;
    if ((s32)(r1 - 1) > (s32)0) {
    L_16bd60:
        r2 = ((r5 * 0xb1) + r0) + 0x2e4d;
        r6 = r8;
        r14 = ((r5 * 0xb1) + r0) + 0x2eff;
        r3 = ((r5 * 0xb1) + r0) + 0x2efe;
        r12 = ((r5 * 0xb1) + r0) + 0x2e4e;
    L_16bd8c:
        t8 = *G<u8>(r2);
        t9 = *G<u8>(r3);
        t10 = (((t8 & 0x11) != 0) ? 0 : (((t8 & 0x11) == 0) ? 1 : r9)) != (((t9 & 0x11) != 0) ? 0 : (((t9 & 0x11) == 0) ? 1 : t9));
        r7 = t8;
        r10 = (((t9 & 0x11) != 0) ? 0 : (((t9 & 0x11) == 0) ? 1 : t9));
        r9 = (((t8 & 0x11) != 0) ? 0 : (((t8 & 0x11) == 0) ? 1 : r9));
        if (t10 == 0) {
            t11 = *G<u8>(r12);
            t12 = (((r7 & 0x11) != 0) ? 0 : (((r7 & 0x11) == 0) ? 1 : r10)) != (((t11 & 0x11) != 0) ? 0 : (((t11 & 0x11) == 0) ? 1 : t11));
            r9 = (((t11 & 0x11) != 0) ? 0 : (((t11 & 0x11) == 0) ? 1 : t11));
            r10 = (((r7 & 0x11) != 0) ? 0 : (((r7 & 0x11) == 0) ? 1 : r10));
            if (t12 == 0) {
                t13 = *G<u8>(r14);
                t14 = (((r7 & 0x11) != 0) ? 0 : (((r7 & 0x11) == 0) ? 1 : r7)) == (((t13 & 0x11) != 0) ? 0 : (((t13 & 0x11) == 0) ? 1 : t13));
                r9 = (((t13 & 0x11) != 0) ? 0 : (((t13 & 0x11) == 0) ? 1 : t13));
                r7 = (((r7 & 0x11) != 0) ? 0 : (((r7 & 0x11) == 0) ? 1 : r7));
                r4 = ((t14 != 0) ? (r4 + 3) : r4);
            }
        }
        cnd_16bdfc = (s32)(r6 - 1) > (s32)0;
        r6 = r6 - 1;
        r2 = r2 + 1;
        r3 = r3 + 1;
        r12 = r12 + 1;
        r14 = r14 + 1;
        if (cnd_16bdfc) goto L_16bd8c;
        cnd_16be18 = (s32)r8 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16be18) goto L_16bd60;
    }
    r5 = 0;
    r3 = (((s32)r1 > (s32)0) ? (r1 - 6) : r3);
    if ((s32)r1 > (s32)0) {
    L_16be34:
        r2 = 0;
        if ((s32)r3 > (s32)0) {
            r12 = (0xb1 * r5) + r0;
            goto L_16be6c;
        L_16be4c:
            if (r2 != 0) {
                t15 = *G<u8>((r12 + r2) + 0x2e4c);
                r14 = t15;
                if ((t15 & 0x11) != 0) goto L_16bfa0;
            }
        L_16be6c:
            t16 = *G<u8>(0x2e4d + (r12 + r2));
            r6 = t16;
            r14 = r12 + r2;
            if ((t16 & 0x11) != 0) {
                t17 = *G<u8>(0x2e4e + r14);
                r6 = t17;
                if ((t17 & 0x11) == 0) {
                    t18 = *G<u8>(0x2e4f + r14);
                    r6 = t18;
                    if ((t18 & 0x11) != 0) {
                        t19 = *G<u8>(0x2e50 + r14);
                        r6 = t19;
                        if ((t19 & 0x11) != 0) {
                            t20 = *G<u8>(0x2e51 + r14);
                            r6 = t20;
                            if ((t20 & 0x11) != 0) {
                                t21 = *G<u8>(0x2e52 + r14);
                                r6 = t21;
                                if ((t21 & 0x11) == 0) {
                                    t22 = *G<u8>(0x2e53 + r14);
                                    r6 = t22;
                                    if ((t22 & 0x11) != 0) {
                                        r6 = r1 - 7;
                                        if ((r1 - 7) != r2) {
                                            t23 = *G<u8>(0x2e54 + r14);
                                            r6 = t23;
                                            if ((t23 & 0x11) != 0) goto L_16bfa0;
                                        }
                                        if ((s32)r2 >= (s32)2) {
                                            t24 = *G<u8>(0x2e4b + r14);
                                            r6 = t24;
                                            if ((t24 & 0x11) != 0) goto L_16bf44;
                                        }
                                        if ((s32)r2 >= (s32)3) {
                                            t25 = *G<u8>(0x2e4a + r14);
                                            r6 = t25;
                                            if ((t25 & 0x11) != 0) goto L_16bf44;
                                        }
                                        if ((s32)r2 < (s32)4) goto L_16bf9c;
                                        t26 = *G<u8>(0x2e49 + r14);
                                        r6 = t26;
                                        if ((t26 & 0x11) == 0) goto L_16bf9c;
                                    L_16bf44:
                                        r6 = r1 - 8;
                                        if ((s32)(r1 - 8) > (s32)r2) {
                                            t27 = *G<u8>(0x2e55 + r14);
                                            r6 = t27;
                                            if ((t27 & 0x11) != 0) goto L_16bfa0;
                                        }
                                        r6 = r1 - 9;
                                        if ((s32)(r1 - 9) > (s32)r2) {
                                            t28 = *G<u8>(0x2e56 + r14);
                                            r6 = t28;
                                            if ((t28 & 0x11) != 0) goto L_16bfa0;
                                        }
                                        r6 = r1 - 0xa;
                                        if ((s32)(r1 - 0xa) > (s32)r2) {
                                            t29 = *G<u8>(r14 + 0x2e57);
                                            r14 = t29;
                                            if ((t29 & 0x11) != 0) goto L_16bfa0;
                                        }
                                    L_16bf9c:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16bfa0:
            cnd_16bfa0 = (s32)r3 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16bfa0) goto L_16be4c;
        }
        cnd_16bfac = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16bfac) goto L_16be34;
    }
    r6 = r1 - 6;
    r12 = 0;
    if ((s32)(r1 - 6) > (s32)0) {
    L_16bfc8:
        r2 = 0;
        if ((s32)r1 > (s32)0) {
            r3 = 0xb1;
            r14 = (r12 * 0xb1) + r0;
        L_16bfdc:
            if (r12 != 0) {
                t30 = *G<u8>((r14 + r2) + 0x2d9c);
                r3 = t30;
                if ((t30 & 0x11) != 0) goto L_16c11c;
            }
            t31 = *G<u8>(0x2e4d + (r14 + r2));
            r5 = t31;
            r3 = r14 + r2;
            if ((t31 & 0x11) != 0) {
                t32 = *G<u8>(0x2efe + r3);
                r5 = t32;
                if ((t32 & 0x11) == 0) {
                    t33 = *G<u8>(0x2faf + r3);
                    r5 = t33;
                    if ((t33 & 0x11) != 0) {
                        t34 = *G<u8>(r3 + 0x3060);
                        r5 = r3 + 0x3000;
                        r7 = t34;
                        if ((t34 & 0x11) != 0) {
                            t35 = *G<u8>(r5 + 0x111);
                            r7 = t35;
                            if ((t35 & 0x11) != 0) {
                                t36 = *G<u8>(r5 + 0x1c2);
                                r7 = t36;
                                if ((t36 & 0x11) == 0) {
                                    t37 = *G<u8>(r5 + 0x273);
                                    r7 = t37;
                                    if ((t37 & 0x11) != 0) {
                                        r7 = r1 - 7;
                                        if ((r1 - 7) != r12) {
                                            t38 = *G<u8>(r5 + 0x324);
                                            r7 = t38;
                                            if ((t38 & 0x11) != 0) goto L_16c11c;
                                        }
                                        if ((s32)r12 >= (s32)2) {
                                            t39 = *G<u8>(0x2ceb + r3);
                                            r7 = t39;
                                            if ((t39 & 0x11) == 0) {
                                                if ((s32)r12 < (s32)3) goto L_16c118;
                                                t40 = *G<u8>(0x2c3a + r3);
                                                r7 = t40;
                                                if ((t40 & 0x11) == 0) {
                                                    if ((s32)r12 < (s32)4) goto L_16c118;
                                                    t41 = *G<u8>(0x2b89 + r3);
                                                    r7 = t41;
                                                    if ((t41 & 0x11) == 0) goto L_16c118;
                                                }
                                            }
                                            r7 = r1 - 8;
                                            if ((s32)(r1 - 8) > (s32)r12) {
                                                t42 = *G<u8>(r5 + 0x3d5);
                                                r5 = t42;
                                                if ((t42 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 9;
                                            if ((s32)(r1 - 9) > (s32)r12) {
                                                t43 = *G<u8>(0x3486 + r3);
                                                r5 = t43;
                                                if ((t43 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 0xa;
                                            if ((s32)(r1 - 0xa) > (s32)r12) {
                                                t44 = *G<u8>(r3 + 0x3537);
                                                r3 = t44;
                                                if ((t44 & 0x11) != 0) goto L_16c11c;
                                            }
                                        }
                                    L_16c118:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16c11c:
            cnd_16c11c = (s32)r1 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16c11c) goto L_16bfdc;
        }
        cnd_16c128 = (s32)r6 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_16c128) goto L_16bfc8;
    }
    r14 = 0;
    r5 = 0;
    if ((s32)r1 > (s32)0) {
    L_16c144:
        r3 = ((0xb1 * r5) + r0) + 0x2e4d;
        r2 = r1;
    L_16c158:
        t45 = *G<u8>(r3);
        cnd_16c158 = (s32)(r2 - 1) > (s32)0;
        r2 = r2 - 1;
        r12 = t45;
        r3 = r3 + 1;
        r14 = (((t45 & 0x11) == 0) ? (r14 + 1) : r14);
        if (cnd_16c158) goto L_16c158;
        cnd_16c170 = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16c170) goto L_16c144;
    }
    t46 = (u32)sub_321E1C(r14 * 0x64, r1 * r1);
    t48 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((s32)(0x32 - t46) < (s32)0) ? (0 - (0x32 - t46)) : (0x32 - t46));
    t49 = ((u32)((s32)(u32)(t48 >> 32) >> 1) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t48 >> 32) >> 1) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) << 2);
    return r4 + (t49 << 1);
}

// 0x16be34: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x16be34, u32, sub_16BE34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t34{};
    bool cnd_16bfa0{}, cnd_16bfac{}, cnd_16c11c{}, cnd_16c128{}, cnd_16c158{}, cnd_16c170{};
L_16be34:
    r2 = 0;
    if ((s32)r3 > (s32)0) {
        r12 = (0xb1 * r5) + r0;
        goto L_16be6c;
    L_16be4c:
        if (r2 != 0) {
            t1 = *G<u8>((r12 + r2) + 0x2e4c);
            r14 = t1;
            if ((t1 & 0x11) != 0) goto L_16bfa0;
        }
    L_16be6c:
        t2 = *G<u8>(0x2e4d + (r12 + r2));
        r6 = t2;
        r14 = r12 + r2;
        if ((t2 & 0x11) != 0) {
            t3 = *G<u8>(0x2e4e + r14);
            r6 = t3;
            if ((t3 & 0x11) == 0) {
                t4 = *G<u8>(0x2e4f + r14);
                r6 = t4;
                if ((t4 & 0x11) != 0) {
                    t5 = *G<u8>(0x2e50 + r14);
                    r6 = t5;
                    if ((t5 & 0x11) != 0) {
                        t6 = *G<u8>(0x2e51 + r14);
                        r6 = t6;
                        if ((t6 & 0x11) != 0) {
                            t7 = *G<u8>(0x2e52 + r14);
                            r6 = t7;
                            if ((t7 & 0x11) == 0) {
                                t8 = *G<u8>(0x2e53 + r14);
                                r6 = t8;
                                if ((t8 & 0x11) != 0) {
                                    r6 = r1 - 7;
                                    if ((r1 - 7) != r2) {
                                        t9 = *G<u8>(0x2e54 + r14);
                                        r6 = t9;
                                        if ((t9 & 0x11) != 0) goto L_16bfa0;
                                    }
                                    if ((s32)r2 >= (s32)2) {
                                        t10 = *G<u8>(0x2e4b + r14);
                                        r6 = t10;
                                        if ((t10 & 0x11) != 0) goto L_16bf44;
                                    }
                                    if ((s32)r2 >= (s32)3) {
                                        t11 = *G<u8>(0x2e4a + r14);
                                        r6 = t11;
                                        if ((t11 & 0x11) != 0) goto L_16bf44;
                                    }
                                    if ((s32)r2 < (s32)4) goto L_16bf9c;
                                    t12 = *G<u8>(0x2e49 + r14);
                                    r6 = t12;
                                    if ((t12 & 0x11) == 0) goto L_16bf9c;
                                L_16bf44:
                                    r6 = r1 - 8;
                                    if ((s32)(r1 - 8) > (s32)r2) {
                                        t13 = *G<u8>(0x2e55 + r14);
                                        r6 = t13;
                                        if ((t13 & 0x11) != 0) goto L_16bfa0;
                                    }
                                    r6 = r1 - 9;
                                    if ((s32)(r1 - 9) > (s32)r2) {
                                        t14 = *G<u8>(0x2e56 + r14);
                                        r6 = t14;
                                        if ((t14 & 0x11) != 0) goto L_16bfa0;
                                    }
                                    r6 = r1 - 0xa;
                                    if ((s32)(r1 - 0xa) > (s32)r2) {
                                        t15 = *G<u8>(r14 + 0x2e57);
                                        r14 = t15;
                                        if ((t15 & 0x11) != 0) goto L_16bfa0;
                                    }
                                L_16bf9c:
                                    r4 = r4 + 0x28;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_16bfa0:
        cnd_16bfa0 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_16bfa0) goto L_16be4c;
    }
    cnd_16bfac = (s32)r1 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_16bfac) goto L_16be34;
    r6 = r1 - 6;
    r12 = 0;
    if ((s32)(r1 - 6) > (s32)0) {
    L_16bfc8:
        r2 = 0;
        if ((s32)r1 > (s32)0) {
            r3 = 0xb1;
            r14 = (r12 * 0xb1) + r0;
        L_16bfdc:
            if (r12 != 0) {
                t16 = *G<u8>((r14 + r2) + 0x2d9c);
                r3 = t16;
                if ((t16 & 0x11) != 0) goto L_16c11c;
            }
            t17 = *G<u8>(0x2e4d + (r14 + r2));
            r5 = t17;
            r3 = r14 + r2;
            if ((t17 & 0x11) != 0) {
                t18 = *G<u8>(0x2efe + r3);
                r5 = t18;
                if ((t18 & 0x11) == 0) {
                    t19 = *G<u8>(0x2faf + r3);
                    r5 = t19;
                    if ((t19 & 0x11) != 0) {
                        t20 = *G<u8>(r3 + 0x3060);
                        r5 = r3 + 0x3000;
                        r7 = t20;
                        if ((t20 & 0x11) != 0) {
                            t21 = *G<u8>(r5 + 0x111);
                            r7 = t21;
                            if ((t21 & 0x11) != 0) {
                                t22 = *G<u8>(r5 + 0x1c2);
                                r7 = t22;
                                if ((t22 & 0x11) == 0) {
                                    t23 = *G<u8>(r5 + 0x273);
                                    r7 = t23;
                                    if ((t23 & 0x11) != 0) {
                                        r7 = r1 - 7;
                                        if ((r1 - 7) != r12) {
                                            t24 = *G<u8>(r5 + 0x324);
                                            r7 = t24;
                                            if ((t24 & 0x11) != 0) goto L_16c11c;
                                        }
                                        if ((s32)r12 >= (s32)2) {
                                            t25 = *G<u8>(0x2ceb + r3);
                                            r7 = t25;
                                            if ((t25 & 0x11) == 0) {
                                                if ((s32)r12 < (s32)3) goto L_16c118;
                                                t26 = *G<u8>(0x2c3a + r3);
                                                r7 = t26;
                                                if ((t26 & 0x11) == 0) {
                                                    if ((s32)r12 < (s32)4) goto L_16c118;
                                                    t27 = *G<u8>(0x2b89 + r3);
                                                    r7 = t27;
                                                    if ((t27 & 0x11) == 0) goto L_16c118;
                                                }
                                            }
                                            r7 = r1 - 8;
                                            if ((s32)(r1 - 8) > (s32)r12) {
                                                t28 = *G<u8>(r5 + 0x3d5);
                                                r5 = t28;
                                                if ((t28 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 9;
                                            if ((s32)(r1 - 9) > (s32)r12) {
                                                t29 = *G<u8>(0x3486 + r3);
                                                r5 = t29;
                                                if ((t29 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 0xa;
                                            if ((s32)(r1 - 0xa) > (s32)r12) {
                                                t30 = *G<u8>(r3 + 0x3537);
                                                r3 = t30;
                                                if ((t30 & 0x11) != 0) goto L_16c11c;
                                            }
                                        }
                                    L_16c118:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16c11c:
            cnd_16c11c = (s32)r1 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16c11c) goto L_16bfdc;
        }
        cnd_16c128 = (s32)r6 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_16c128) goto L_16bfc8;
    }
    r14 = 0;
    r5 = 0;
    if ((s32)r1 > (s32)0) {
    L_16c144:
        r3 = ((0xb1 * r5) + r0) + 0x2e4d;
        r2 = r1;
    L_16c158:
        t31 = *G<u8>(r3);
        cnd_16c158 = (s32)(r2 - 1) > (s32)0;
        r2 = r2 - 1;
        r12 = t31;
        r3 = r3 + 1;
        r14 = (((t31 & 0x11) == 0) ? (r14 + 1) : r14);
        if (cnd_16c158) goto L_16c158;
        cnd_16c170 = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16c170) goto L_16c144;
    }
    t32 = (u32)sub_321E1C(r14 * 0x64, r1 * r1);
    t34 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((s32)(0x32 - t32) < (s32)0) ? (0 - (0x32 - t32)) : (0x32 - t32));
    t35 = ((u32)((s32)(u32)(t34 >> 32) >> 1) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t34 >> 32) >> 1) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) << 2);
    return r4 + (t35 << 1);
}

// 0x16be4c: machine-generated draft
// not decompiled yet: sub_16BE34, sub_321E1C
GFUNC(0x16be4c, u32, sub_16BE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t34{};
    bool cnd_16bfa0{}, cnd_16c11c{}, cnd_16c128{}, cnd_16c158{}, cnd_16c170{};
L_16be4c:
    if (r2 != 0) {
        t1 = *G<u8>((r12 + r2) + 0x2e4c);
        r14 = t1;
        if ((t1 & 0x11) != 0) goto L_16bfa0;
    }
    t2 = *G<u8>(0x2e4d + (r12 + r2));
    r6 = t2;
    r14 = r12 + r2;
    if ((t2 & 0x11) != 0) {
        t3 = *G<u8>(0x2e4e + r14);
        r6 = t3;
        if ((t3 & 0x11) == 0) {
            t4 = *G<u8>(0x2e4f + r14);
            r6 = t4;
            if ((t4 & 0x11) != 0) {
                t5 = *G<u8>(0x2e50 + r14);
                r6 = t5;
                if ((t5 & 0x11) != 0) {
                    t6 = *G<u8>(0x2e51 + r14);
                    r6 = t6;
                    if ((t6 & 0x11) != 0) {
                        t7 = *G<u8>(0x2e52 + r14);
                        r6 = t7;
                        if ((t7 & 0x11) == 0) {
                            t8 = *G<u8>(0x2e53 + r14);
                            r6 = t8;
                            if ((t8 & 0x11) != 0) {
                                r6 = r1 - 7;
                                if ((r1 - 7) != r2) {
                                    t9 = *G<u8>(0x2e54 + r14);
                                    r6 = t9;
                                    if ((t9 & 0x11) != 0) goto L_16bfa0;
                                }
                                if ((s32)r2 >= (s32)2) {
                                    t10 = *G<u8>(0x2e4b + r14);
                                    r6 = t10;
                                    if ((t10 & 0x11) != 0) goto L_16bf44;
                                }
                                if ((s32)r2 >= (s32)3) {
                                    t11 = *G<u8>(0x2e4a + r14);
                                    r6 = t11;
                                    if ((t11 & 0x11) != 0) goto L_16bf44;
                                }
                                if ((s32)r2 < (s32)4) goto L_16bf9c;
                                t12 = *G<u8>(0x2e49 + r14);
                                r6 = t12;
                                if ((t12 & 0x11) == 0) goto L_16bf9c;
                            L_16bf44:
                                r6 = r1 - 8;
                                if ((s32)(r1 - 8) > (s32)r2) {
                                    t13 = *G<u8>(0x2e55 + r14);
                                    r6 = t13;
                                    if ((t13 & 0x11) != 0) goto L_16bfa0;
                                }
                                r6 = r1 - 9;
                                if ((s32)(r1 - 9) > (s32)r2) {
                                    t14 = *G<u8>(0x2e56 + r14);
                                    r6 = t14;
                                    if ((t14 & 0x11) != 0) goto L_16bfa0;
                                }
                                r6 = r1 - 0xa;
                                if ((s32)(r1 - 0xa) > (s32)r2) {
                                    t15 = *G<u8>(r14 + 0x2e57);
                                    r14 = t15;
                                    if ((t15 & 0x11) != 0) goto L_16bfa0;
                                }
                            L_16bf9c:
                                r4 = r4 + 0x28;
                            }
                        }
                    }
                }
            }
        }
    }
L_16bfa0:
    cnd_16bfa0 = (s32)r3 > (s32)(r2 + 1);
    r2 = r2 + 1;
    if (cnd_16bfa0) goto L_16be4c;
    if ((s32)r1 > (s32)(r5 + 1)) return sub_16BE34(r0, r1, 0, r3);
    r5 = r5 + 1;
    r6 = r1 - 6;
    r12 = 0;
    if ((s32)(r1 - 6) > (s32)0) {
    L_16bfc8:
        r2 = 0;
        if ((s32)r1 > (s32)0) {
            r3 = 0xb1;
            r14 = (r12 * 0xb1) + r0;
        L_16bfdc:
            if (r12 != 0) {
                t16 = *G<u8>((r14 + r2) + 0x2d9c);
                r3 = t16;
                if ((t16 & 0x11) != 0) goto L_16c11c;
            }
            t17 = *G<u8>(0x2e4d + (r14 + r2));
            r5 = t17;
            r3 = r14 + r2;
            if ((t17 & 0x11) != 0) {
                t18 = *G<u8>(0x2efe + r3);
                r5 = t18;
                if ((t18 & 0x11) == 0) {
                    t19 = *G<u8>(0x2faf + r3);
                    r5 = t19;
                    if ((t19 & 0x11) != 0) {
                        t20 = *G<u8>(r3 + 0x3060);
                        r5 = r3 + 0x3000;
                        r7 = t20;
                        if ((t20 & 0x11) != 0) {
                            t21 = *G<u8>(r5 + 0x111);
                            r7 = t21;
                            if ((t21 & 0x11) != 0) {
                                t22 = *G<u8>(r5 + 0x1c2);
                                r7 = t22;
                                if ((t22 & 0x11) == 0) {
                                    t23 = *G<u8>(r5 + 0x273);
                                    r7 = t23;
                                    if ((t23 & 0x11) != 0) {
                                        r7 = r1 - 7;
                                        if ((r1 - 7) != r12) {
                                            t24 = *G<u8>(r5 + 0x324);
                                            r7 = t24;
                                            if ((t24 & 0x11) != 0) goto L_16c11c;
                                        }
                                        if ((s32)r12 >= (s32)2) {
                                            t25 = *G<u8>(0x2ceb + r3);
                                            r7 = t25;
                                            if ((t25 & 0x11) == 0) {
                                                if ((s32)r12 < (s32)3) goto L_16c118;
                                                t26 = *G<u8>(0x2c3a + r3);
                                                r7 = t26;
                                                if ((t26 & 0x11) == 0) {
                                                    if ((s32)r12 < (s32)4) goto L_16c118;
                                                    t27 = *G<u8>(0x2b89 + r3);
                                                    r7 = t27;
                                                    if ((t27 & 0x11) == 0) goto L_16c118;
                                                }
                                            }
                                            r7 = r1 - 8;
                                            if ((s32)(r1 - 8) > (s32)r12) {
                                                t28 = *G<u8>(r5 + 0x3d5);
                                                r5 = t28;
                                                if ((t28 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 9;
                                            if ((s32)(r1 - 9) > (s32)r12) {
                                                t29 = *G<u8>(0x3486 + r3);
                                                r5 = t29;
                                                if ((t29 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 0xa;
                                            if ((s32)(r1 - 0xa) > (s32)r12) {
                                                t30 = *G<u8>(r3 + 0x3537);
                                                r3 = t30;
                                                if ((t30 & 0x11) != 0) goto L_16c11c;
                                            }
                                        }
                                    L_16c118:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16c11c:
            cnd_16c11c = (s32)r1 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16c11c) goto L_16bfdc;
        }
        cnd_16c128 = (s32)r6 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_16c128) goto L_16bfc8;
    }
    r14 = 0;
    r5 = 0;
    if ((s32)r1 > (s32)0) {
    L_16c144:
        r3 = ((0xb1 * r5) + r0) + 0x2e4d;
        r2 = r1;
    L_16c158:
        t31 = *G<u8>(r3);
        cnd_16c158 = (s32)(r2 - 1) > (s32)0;
        r2 = r2 - 1;
        r12 = t31;
        r3 = r3 + 1;
        r14 = (((t31 & 0x11) == 0) ? (r14 + 1) : r14);
        if (cnd_16c158) goto L_16c158;
        cnd_16c170 = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16c170) goto L_16c144;
    }
    t32 = (u32)sub_321E1C(r14 * 0x64, r1 * r1);
    t34 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((s32)(0x32 - t32) < (s32)0) ? (0 - (0x32 - t32)) : (0x32 - t32));
    t35 = ((u32)((s32)(u32)(t34 >> 32) >> 1) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t34 >> 32) >> 1) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) << 2);
    return r4 + (t35 << 1);
}

// 0x16be84: machine-generated draft
// not decompiled yet: sub_16BE34, sub_16BE4C, sub_321E1C
GFUNC(0x16be84, u32, sub_16BE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t32{};
    bool cnd_16c11c{}, cnd_16c128{}, cnd_16c158{}, cnd_16c170{};
    t1 = *G<u8>(r6 + r14);
    r6 = t1;
    if ((t1 & 0x11) == 0) {
        t2 = *G<u8>(0x2e4f + r14);
        r6 = t2;
        if ((t2 & 0x11) != 0) {
            t3 = *G<u8>(0x2e50 + r14);
            r6 = t3;
            if ((t3 & 0x11) != 0) {
                t4 = *G<u8>(0x2e51 + r14);
                r6 = t4;
                if ((t4 & 0x11) != 0) {
                    t5 = *G<u8>(0x2e52 + r14);
                    r6 = t5;
                    if ((t5 & 0x11) == 0) {
                        t6 = *G<u8>(0x2e53 + r14);
                        r6 = t6;
                        if ((t6 & 0x11) != 0) {
                            r6 = r1 - 7;
                            if ((r1 - 7) != r2) {
                                t7 = *G<u8>(0x2e54 + r14);
                                r6 = t7;
                                if ((t7 & 0x11) != 0) goto L_16bfa0;
                            }
                            if ((s32)r2 >= (s32)2) {
                                t8 = *G<u8>(0x2e4b + r14);
                                r6 = t8;
                                if ((t8 & 0x11) != 0) goto L_16bf44;
                            }
                            if ((s32)r2 >= (s32)3) {
                                t9 = *G<u8>(0x2e4a + r14);
                                r6 = t9;
                                if ((t9 & 0x11) != 0) goto L_16bf44;
                            }
                            if ((s32)r2 < (s32)4) goto L_16bf9c;
                            t10 = *G<u8>(0x2e49 + r14);
                            r6 = t10;
                            if ((t10 & 0x11) == 0) goto L_16bf9c;
                        L_16bf44:
                            r6 = r1 - 8;
                            if ((s32)(r1 - 8) > (s32)r2) {
                                t11 = *G<u8>(0x2e55 + r14);
                                r6 = t11;
                                if ((t11 & 0x11) != 0) goto L_16bfa0;
                            }
                            r6 = r1 - 9;
                            if ((s32)(r1 - 9) > (s32)r2) {
                                t12 = *G<u8>(0x2e56 + r14);
                                r6 = t12;
                                if ((t12 & 0x11) != 0) goto L_16bfa0;
                            }
                            r6 = r1 - 0xa;
                            if ((s32)(r1 - 0xa) > (s32)r2) {
                                t13 = *G<u8>(r14 + 0x2e57);
                                r14 = t13;
                                if ((t13 & 0x11) != 0) goto L_16bfa0;
                            }
                        L_16bf9c:
                            r4 = r4 + 0x28;
                        }
                    }
                }
            }
        }
    }
L_16bfa0:
    if ((s32)r3 > (s32)(r2 + 1)) return sub_16BE4C(r0, r1, r2 + 1, r3);
    r2 = r2 + 1;
    if ((s32)r1 > (s32)(r5 + 1)) return sub_16BE34(r0, r1, 0, r3);
    r5 = r5 + 1;
    r6 = r1 - 6;
    r12 = 0;
    if ((s32)(r1 - 6) > (s32)0) {
    L_16bfc8:
        r2 = 0;
        if ((s32)r1 > (s32)0) {
            r3 = 0xb1;
            r14 = (r12 * 0xb1) + r0;
        L_16bfdc:
            if (r12 != 0) {
                t14 = *G<u8>((r14 + r2) + 0x2d9c);
                r3 = t14;
                if ((t14 & 0x11) != 0) goto L_16c11c;
            }
            t15 = *G<u8>(0x2e4d + (r14 + r2));
            r5 = t15;
            r3 = r14 + r2;
            if ((t15 & 0x11) != 0) {
                t16 = *G<u8>(0x2efe + r3);
                r5 = t16;
                if ((t16 & 0x11) == 0) {
                    t17 = *G<u8>(0x2faf + r3);
                    r5 = t17;
                    if ((t17 & 0x11) != 0) {
                        t18 = *G<u8>(r3 + 0x3060);
                        r5 = r3 + 0x3000;
                        r7 = t18;
                        if ((t18 & 0x11) != 0) {
                            t19 = *G<u8>(r5 + 0x111);
                            r7 = t19;
                            if ((t19 & 0x11) != 0) {
                                t20 = *G<u8>(r5 + 0x1c2);
                                r7 = t20;
                                if ((t20 & 0x11) == 0) {
                                    t21 = *G<u8>(r5 + 0x273);
                                    r7 = t21;
                                    if ((t21 & 0x11) != 0) {
                                        r7 = r1 - 7;
                                        if ((r1 - 7) != r12) {
                                            t22 = *G<u8>(r5 + 0x324);
                                            r7 = t22;
                                            if ((t22 & 0x11) != 0) goto L_16c11c;
                                        }
                                        if ((s32)r12 >= (s32)2) {
                                            t23 = *G<u8>(0x2ceb + r3);
                                            r7 = t23;
                                            if ((t23 & 0x11) == 0) {
                                                if ((s32)r12 < (s32)3) goto L_16c118;
                                                t24 = *G<u8>(0x2c3a + r3);
                                                r7 = t24;
                                                if ((t24 & 0x11) == 0) {
                                                    if ((s32)r12 < (s32)4) goto L_16c118;
                                                    t25 = *G<u8>(0x2b89 + r3);
                                                    r7 = t25;
                                                    if ((t25 & 0x11) == 0) goto L_16c118;
                                                }
                                            }
                                            r7 = r1 - 8;
                                            if ((s32)(r1 - 8) > (s32)r12) {
                                                t26 = *G<u8>(r5 + 0x3d5);
                                                r5 = t26;
                                                if ((t26 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 9;
                                            if ((s32)(r1 - 9) > (s32)r12) {
                                                t27 = *G<u8>(0x3486 + r3);
                                                r5 = t27;
                                                if ((t27 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 0xa;
                                            if ((s32)(r1 - 0xa) > (s32)r12) {
                                                t28 = *G<u8>(r3 + 0x3537);
                                                r3 = t28;
                                                if ((t28 & 0x11) != 0) goto L_16c11c;
                                            }
                                        }
                                    L_16c118:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16c11c:
            cnd_16c11c = (s32)r1 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16c11c) goto L_16bfdc;
        }
        cnd_16c128 = (s32)r6 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_16c128) goto L_16bfc8;
    }
    r14 = 0;
    r5 = 0;
    if ((s32)r1 > (s32)0) {
    L_16c144:
        r3 = ((0xb1 * r5) + r0) + 0x2e4d;
        r2 = r1;
    L_16c158:
        t29 = *G<u8>(r3);
        cnd_16c158 = (s32)(r2 - 1) > (s32)0;
        r2 = r2 - 1;
        r12 = t29;
        r3 = r3 + 1;
        r14 = (((t29 & 0x11) == 0) ? (r14 + 1) : r14);
        if (cnd_16c158) goto L_16c158;
        cnd_16c170 = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16c170) goto L_16c144;
    }
    t30 = (u32)sub_321E1C(r14 * 0x64, r1 * r1);
    t32 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((s32)(0x32 - t30) < (s32)0) ? (0 - (0x32 - t30)) : (0x32 - t30));
    t33 = ((u32)((s32)(u32)(t32 >> 32) >> 1) - (u32)((s32)(u32)(t32 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t32 >> 32) >> 1) - (u32)((s32)(u32)(t32 >> 32) >> 0x1f)) << 2);
    return r4 + (t33 << 1);
}

// 0x16c208: machine-generated draft
// not decompiled yet: sub_16BBE0, sub_16D5C0, sub_2FAABC, sub_2FAE54, sub_31F33C
GFUNC(0x16c208, u32, sub_16C208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16c26c{}, cnd_16c278{}, cnd_16c288{}, cnd_16c2c8{}, cnd_16c2e8{}, cnd_16c33c{}, cnd_16c3a0{}, cnd_16c3b0{}, cnd_16c3f4{}, cnd_16c444{};
    t1 = (u32)sub_31F33C(r0 + 0x2e4d, 0x7a61);
    t2 = (u32)sub_16D5C0(r0);
    t3 = *G<u32>(r0 + 0x2e38);
    t4 = *G<u32>(r0 + 0x2e48);
    r7 = r0;
    r1 = t4 - 1;
    r2 = 0;
    r3 = 1;
    r12 = 0;
    r14 = r0 + 0x2e38;
    r4 = r0 + 0x2e48;
    r5 = 1;
    r8 = (((s32)t3 > (s32)0) ? 1 : r8);
    r0 = t4;
    if ((s32)t3 > (s32)0) {
    L_16c25c:
        r6 = r7 + r12;
        r9 = (r7 + r12) + 0xbfc6;
        r2 = 0;
    L_16c26c:
        cnd_16c26c = !((s32)(0 - r3) < 0);
        r0 = r0 + r3;
        r3 = 0 - r3;
        if (!(cnd_16c26c)) {
            cnd_16c278 = (s32)(r1 + r5) < (s32)0;
            r1 = (((s32)(r1 + r5) < (s32)0) ? 0 : (r1 + r5));
            if (!(cnd_16c278)) {
                t5 = *G<u32>(r4);
                cnd_16c288 = t5 != r1;
                r6 = t5;
                r1 = ((t5 == r1) ? (t5 - 1) : r1);
                if (cnd_16c288) goto L_16c2a8;
            }
            r0 = (((r0 - 2) == 6) ? 5 : (r0 - 2));
            r5 = 0 - r5;
        }
    L_16c2a8:
        t6 = *G<u8>((((0xb1 * r0) + r7) + r1) + 0x2e4d);
        r6 = (((0xb1 * r0) + r7) + r1) + 0x2e4d;
        r10 = t6;
        if ((t6 & 0x20) != 0) goto L_16c26c;
        t7 = *G<u8>(r9);
        t8 = (((t7 & lslr(r8, (7 - r2))) != 0) ? 2 : (t7 & lslr(r8, (7 - r2))));
        *G<u8>(r6) = t8;
        cnd_16c2c8 = (s32)(r2 + 1) < (s32)8;
        r11 = 7 - r2;
        r10 = t8;
        r2 = r2 + 1;
        if (cnd_16c2c8) goto L_16c26c;
        t9 = *G<u32>(r14);
        cnd_16c2e8 = (s32)(r12 + 1) < (s32)t9;
        r2 = t9;
        r12 = r12 + 1;
        if (cnd_16c2e8) goto L_16c25c;
    }
    t10 = *G<u32>(r7 + 0x2e44);
    r8 = r7 + 0x2e44;
    r0 = t10;
    if ((t10 + 1) == 0) {
        *G<u32>(r8) = 0;
        t11 = (u32)sub_2FAE54(r7, 0);
        t13 = (u32)sub_2FAABC(r7, *G<u32>(r8), 0, 0);
        t14 = (u32)sub_16BBE0(r7);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t14;
        r5 = 1;
    L_16c33c:
        t15 = (u32)sub_2FAE54(r7, r5);
        t16 = (u32)sub_2FAABC(r7, r5, 0, 0);
        t17 = (u32)sub_16BBE0(r7);
        if ((s32)t17 < (s32)r6) { *G<u32>(r8) = r5; }
        cnd_16c33c = (s32)(r5 + 1) <= (s32)7;
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = (((s32)t17 < (s32)r6) ? t17 : r6);
        r5 = r5 + 1;
        if (cnd_16c33c) goto L_16c33c;
    }
    t19 = (u32)sub_2FAE54(r7, *G<u32>(r8));
    t21 = (u32)sub_2FAABC(r7, *G<u32>(r8), 0, 0);
    t22 = *G<u32>(r4);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r12 = 0;
    r14 = 0;
    if ((s32)t22 > (s32)0) {
    L_16c3a0:
        cnd_16c3a0 = (s32)r0 <= (s32)0;
        r1 = 0;
        r0 = (((s32)r0 <= (s32)0) ? 0 : r0);
        if (!(cnd_16c3a0)) {
            cnd_16c3b0 = (r0 & 1) != 1;
            r0 = r0 & 1;
            if (!(cnd_16c3b0)) {
                t23 = *G<u8>(((0xb1 * r12) + r7) + 0x2e4d);
                *G<u8>(((0xb1 * r12) + r7) + 0x2e4d) = (((t23 & 0x11) != 0) ? 1 : (t23 & 0x11));
                r1 = 1;
                r2 = (((t23 & 0x11) != 0) ? 1 : (t23 & 0x11));
            }
        }
        t24 = *G<u32>(r4);
        r2 = t24;
        if ((s32)t24 > (s32)r0) {
            r2 = (0xb1 * r12) + r7;
        L_16c3f4:
            t25 = *G<u8>((r2 + r1) + 0x2e4d);
            *G<u8>((r2 + r1) + 0x2e4d) = (((t25 & 0x11) != 0) ? 1 : (t25 & 0x11));
            t26 = *G<u8>((r2 + (r1 + 1)) + 0x2e4d);
            *G<u8>((r2 + (r1 + 1)) + 0x2e4d) = (((t26 & 0x11) != 0) ? 1 : (t26 & 0x11));
            t27 = *G<u32>(r4);
            cnd_16c3f4 = (s32)t27 > (s32)(r0 + 2);
            r0 = r0 + 2;
            r3 = t27;
            r1 = r1 + 2;
            r5 = (((t26 & 0x11) != 0) ? 1 : (t26 & 0x11));
            if (cnd_16c3f4) goto L_16c3f4;
        }
        t28 = *G<u32>(r4);
        cnd_16c444 = (s32)t28 > (s32)(r12 + 1);
        r0 = t28;
        r12 = r12 + 1;
        if (cnd_16c444) goto L_16c3a0;
    }
    return r0;
}

// 0x16c45c: machine-generated draft
GFUNC(0x16c45c, u32, sub_16C45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t10{}, t14{}, t6{};
    bool cnd_16c508{}, cnd_16c598{}, cnd_16c5ec{}, cnd_16c608{};
    const Frame fr(52);   // 52 bytes of locals
    r11 = 0;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 4) = (r2 + r3) - 1;
        *G<u32>(fr + 0) = r2 - 1;
        *G<u32>(fr + 8) = r1 + r3;
        *G<u32>(fr + 0xc) = r2 ^ r3;
        r0 = r2 ^ r3;
        r5 = 0x80808081;
        r6 = 0x52d73c;
    L_16c49c:
        t1 = *G<u8>(r1);
        r0 = t1;
        if (t1 != 0) {
            t2 = *G<u8>(0x52d83c + r0);
            r12 = 0x52d83c;
            r7 = t2;
            if ((s32)r3 > (s32)0) {
                t3 = *G<u32>((r12 + 0x100) + (r3 << 2));
                r0 = r1;
                r12 = t3 - 1;
                if ((r3 & 1) != 0) {
                    t4 = *G<u8>(r12 + 1);
                    t5 = *G<u8>(r0 + 1);
                    t6 = (u64)r5 * (u64)(t4 + r7);
                    t7 = *G<u8>(r6 + (u32)(u8)((t4 + r7) + (((u32)(t6 >> 32) >> 7) - (((u32)(t6 >> 32) >> 7) << 8))));
                    *G<u8>(r0) = t7 ^ t5;
                    r4 = t7 ^ t5;
                    r12 = r12 + 1;
                    r9 = t5;
                    r10 = (u32)t6;
                    r8 = ((u32)(t6 >> 32) >> 7) - (((u32)(t6 >> 32) >> 7) << 8);
                    r0 = r1 + 1;
                }
                r4 = (u32)((s32)r3 >> 1);
                if ((u32)((s32)r3 >> 1) != 0) {
                L_16c508:
                    t8 = *G<u8>(r12 + 1);
                    t9 = *G<u8>(r0 + 1);
                    t10 = (u64)r5 * (u64)(t8 + r7);
                    *G<u8>(r0) = *G<u8>(r6 + (u32)(u8)((t8 + r7) + (((u32)(t10 >> 32) >> 7) - (((u32)(t10 >> 32) >> 7) << 8)))) ^ t9;
                    t12 = *G<u8>(r12 + 2);
                    t13 = *G<u8>(r0 + 2);
                    t14 = (u64)r5 * (u64)(t12 + r7);
                    t15 = *G<u8>(r6 + (u32)(u8)((t12 + r7) + (((u32)(t14 >> 32) >> 7) - (((u32)(t14 >> 32) >> 7) << 8))));
                    *G<u8>(r0 + 1) = t15 ^ t13;
                    cnd_16c508 = r4 != 1;
                    r8 = t15 ^ t13;
                    r10 = ((u32)(t14 >> 32) >> 7) - (((u32)(t14 >> 32) >> 7) << 8);
                    r4 = r4 - 1;
                    r14 = (u32)t14;
                    r9 = t13;
                    r12 = r12 + 2;
                    r0 = r0 + 2;
                    if (cnd_16c508) goto L_16c508;
                }
            }
            t16 = *G<u32>(fr + 0);
            r0 = t16;
            if ((s32)t16 <= (s32)0) goto L_16c608;
            r0 = *G<u32>(fr + 8);
            if ((r2 & 1) == 0) {
                t18 = *G<u8>(r0 + 1);
                *G<u8>(r0) = t18;
                r12 = t18;
                r0 = r0 + 1;
            }
            t19 = *G<u32>(fr + 0);
            r12 = (u32)((s32)t19 >> 1);
            if ((u32)((s32)t19 >> 1) == 0) goto L_16c608;
        L_16c598:
            t20 = *G<u8>(r0 + 1);
            t21 = *G<u8>(r0 + 2);
            *G<u8>(r0) = t20;
            *G<u8>(r0 + 1) = t21;
            cnd_16c598 = r12 != 1;
            r4 = t20;
            r7 = t21;
            r12 = r12 - 1;
            r0 = r0 + 2;
            if (cnd_16c598) goto L_16c598;
        } else {
            t22 = *G<u32>(fr + 4);
            r0 = t22;
            if ((s32)t22 > (s32)0) {
                t23 = *G<u32>(fr + 0xc);
                r0 = r1;
                if ((t23 & 1) == 0) {
                    t24 = *G<u8>(r0 + 1);
                    *G<u8>(r0) = t24;
                    r12 = t24;
                    r0 = r1 + 1;
                }
                t25 = *G<u32>(fr + 4);
                r12 = (u32)((s32)t25 >> 1);
                if ((u32)((s32)t25 >> 1) != 0) {
                L_16c5ec:
                    t26 = *G<u8>(r0 + 1);
                    t27 = *G<u8>(r0 + 2);
                    *G<u8>(r0) = t26;
                    *G<u8>(r0 + 1) = t27;
                    cnd_16c5ec = r12 != 1;
                    r4 = t26;
                    r7 = t27;
                    r12 = r12 - 1;
                    r0 = r0 + 2;
                    if (cnd_16c5ec) goto L_16c5ec;
                }
            }
        }
    L_16c608:
        cnd_16c608 = (s32)r2 > (s32)(r11 + 1);
        r11 = r11 + 1;
        if (cnd_16c608) goto L_16c49c;
    }
    return r0;
}

// 0x16c628: machine-generated draft
// not decompiled yet: sub_2FA9DC, sub_2FB018, sub_31F33C, sub_322234
GFUNC(0x16c628, u32, sub_16C628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_16c628{}, cnd_16c718{}, cnd_16c788{}, cnd_16c9a4{}, cnd_16ca1c{}, cnd_16caa0{}, cnd_16cb14{}, cnd_16cb9c{}, cnd_16cd0c{}, cnd_16cdac{}, cnd_16ce34{}, cnd_16d020{}, cnd_16d050{}, cnd_16d0ac{}, cnd_16d0d0{}, cnd_16d0e4{}, cnd_16d0f0{}, cnd_16d0fc{}, cnd_16d108{}, cnd_16d114{}, cnd_16d120{}, cnd_16d12c{}, cnd_16d164{}, cnd_16d178{}, cnd_16d184{}, cnd_16d190{}, cnd_16d19c{}, cnd_16d1a8{}, cnd_16d1b4{}, cnd_16d1c0{}, cnd_16d210{}, cnd_16d298{}, cnd_16d2f0{}, fc_16cfd4_ne{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_322234(r0 + 8, 0x2e30);
    t2 = xr.r1;
    t3 = (((s32)r2 > (s32)0) ? ((((s32)r2 > (s32)0) ? (r0 + 0xb400) : r8) + 0x3a) : (((s32)r2 > (s32)0) ? (r0 + 0xb400) : r8));
    *G<u32>(r0 + 4) = 0;
    cnd_16c628 = (s32)r2 <= (s32)0;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    r8 = t3;
    r1 = t2;
    r0 = 0;
    r3 = r2 - 1;
    r2 = 0;
    if (!(cnd_16c628)) {
    L_16c668:
        if ((s32)r0 < (s32)r3) {
            t4 = *G<u8>((r5 + r0) + 1);
            t5 = *G<u8>(r5 + r0);
            t6 = ((t5 - 0x81) > 0x1e) && ((((t5 - 0x81) > 0x1e) ? (t5 - 0xe0) : (t5 - 0x81)) > 0xb);
            r1 = t5;
            r2 = t4;
            r12 = (((t5 - 0x81) > 0x1e) ? (t5 - 0xe0) : (t5 - 0x81));
            if (t6 == 0) {
                if (r2 >= 0x40) {
                    if (r1 != 0x9f) {
                        if (r1 == 0xeb) goto L_16c6b8;
                        goto L_16c6c0;
                    }
                    if (r2 > 0xfc) goto L_16c6c8;
                    goto L_16c6c0;
                L_16c6b8:
                    if (r2 > 0xbf) goto L_16c6c8;
                L_16c6c0:
                    r1 = 3;
                    goto L_16c728;
                }
            }
        }
    L_16c6c8:
        t7 = *G<u8>(r5 + r0);
        r1 = (((t7 - 0x30) <= 9) ? 0 : t7);
        r2 = t7 - 0x30;
        if ((t7 - 0x30) > 9) {
            r2 = r1 - 0x41;
            if ((r1 - 0x41) > 0x19) {
                if (!((r1 == 0x20) || (r1 == 0x24))) {
                    if (!((r1 == 0x25) || (r1 == 0x2a))) {
                        if (!((r1 == 0x2b) || (r1 == 0x2d))) {
                            if (!((r1 == 0x2e) || (r1 == 0x2f))) {
                                cnd_16c718 = r1 != 0x3a;
                                r1 = ((r1 != 0x3a) ? 2 : r1);
                                if (cnd_16c718) goto L_16c728;
                            }
                        }
                    }
                }
            }
            r1 = 1;
        }
    L_16c728:
        if (r0 == 0) { *G<u8>(r8) = r1; }
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u8>(t8 + r8);
        r2 = t8;
        r12 = t9;
        if (t9 != r1) {
            *G<u32>(r4 + 4) = r2 + 1;
            *G<u8>(((r2 + 1) + r4) + 0xb43a) = r1;
            r12 = r2 + 1;
            r2 = ((r2 + 1) + r4) + 0xb43a;
        }
        t10 = *G<u32>(r4 + 4);
        t11 = *G<u32>((r4 + (t10 << 2)) + 8);
        *G<u32>((r4 + (t10 << 2)) + 8) = t11 + 1;
        r2 = r4 + (t10 << 2);
        r12 = t11 + 1;
        if (r1 == 3) {
            t12 = *G<u32>(r4 + 4);
            *G<u32>((r4 + (t12 << 2)) + 8) = r12 + 1;
            r1 = r4 + (t12 << 2);
            r2 = r12 + 1;
            r0 = r0 + 1;
        }
        cnd_16c788 = (s32)(r0 + 1) < (s32)r6;
        r0 = r0 + 1;
        if (cnd_16c788) goto L_16c668;
        r0 = *G<u32>(r4 + 4);
    }
    *G<u32>(r4 + 4) = r0 + 1;
    r6 = 0;
    if ((s32)r0 > (s32)0) {
    L_16c7b0:
        t14 = *G<u8>((r4 + r6) + 0xb43a);
        r9 = r4 + r6;
        r10 = (r4 + r6) + 0xb43a;
        r1 = t14;
        if (t14 != 0) {
            if (r1 == 1) goto L_16c7e8;
            goto L_16cbe4;
        }
        t15 = *G<u8>(0xb43b + r9);
        r0 = t15;
        if (t15 != 1) goto L_16cbe4;
        goto L_16c7f8;
    L_16c7e8:
        t16 = *G<u8>(0xb43b + r9);
        r0 = t16;
        if (t16 != 0) goto L_16cbe4;
    L_16c7f8:
        t18 = (u32)sub_2FA9DC(0, r1, *G<u32>((r4 + (r6 << 2)) + 8), r7);
        *G<u32>(fr + 8) = r9 + 0xb43b;
        t19 = *G<u8>(r9 + 0xb43b);
        t21 = (u32)sub_2FA9DC(0, t19, *G<u32>((r4 + (r6 << 2)) + 0xc), r7);
        t22 = *G<u32>((r4 + (r6 << 2)) + 8);
        t24 = (u32)sub_2FA9DC(0, 1, t22 + *G<u32>((r4 + (r6 << 2)) + 0xc), r7);
        *G<u32>(fr + 4) = t24;
        r8 = r4 + (r6 << 2);
        r3 = 0;
        r2 = 0;
        r0 = t24;
        r1 = 0;
        r14 = 0;
        r11 = t18 + t21;
        if ((s32)t24 < (s32)(t18 + t21)) {
            if ((s32)r6 >= (s32)1) {
                t25 = *G<u8>(0xb439 + r9);
                r0 = t25;
                if (t25 == 2) {
                    t26 = *G<u32>(r8 + 4);
                    t28 = (u32)sub_2FA9DC(0, 2, t26 + *G<u32>(r8 + 8), r7);
                    t29 = *G<u32>(fr + 8);
                    t30 = *G<u32>(r8 + 0xc);
                    t32 = (u32)sub_2FA9DC(0, *G<u8>(t29), t30, r7);
                    *G<u32>(fr + 0) = t32 + t28;
                    t34 = (u32)sub_2FA9DC(0, 2, *G<u32>(r8 + 4), r7);
                    t35 = *G<u32>(fr + 4);
                    t36 = *G<u32>(fr + 0);
                    r0 = t36;
                    r1 = t34 + t35;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    r11 = t28;
                    if ((s32)(t34 + t35) >= (s32)t36) goto L_16c8e0;
                }
            }
            *G<u32>(fr + 0) = 0;
            r0 = 0;
        L_16c8e0:
            t37 = *G<u32>(r4 + 4);
            r0 = t37 - 2;
            if ((s32)(t37 - 2) > (s32)r6) {
                t38 = *G<u8>(0xb43c + r9);
                r0 = t38;
                if (t38 == 2) {
                    t39 = *G<u8>(r10);
                    t41 = (u32)sub_2FA9DC(0, t39, *G<u32>(r8 + 8), r7);
                    t42 = *G<u32>(r8 + 0xc);
                    t44 = (u32)sub_2FA9DC(0, 2, t42 + *G<u32>(r8 + 0x10), r7);
                    t46 = (u32)sub_2FA9DC(0, 2, *G<u32>(r8 + 0x10), r7);
                    t47 = *G<u32>(fr + 4);
                    r1 = t46;
                    r2 = 0;
                    r3 = 0;
                    r0 = t47 + t46;
                    r14 = 0;
                    r11 = t41 + t44;
                    if ((s32)(t47 + t46) >= (s32)(t41 + t44)) goto L_16c960;
                }
            }
            r11 = 0;
        L_16c960:
            t48 = *G<u32>(fr + 0);
            r0 = t48;
            if (t48 != 0) {
                if (r11 != 0) {
                    if ((s32)r11 <= (s32)r0) goto L_16c9e8;
                }
                t49 = *G<u32>(r8 + 4);
                *G<u32>(r8 + 4) = t49 + *G<u32>(r8 + 8);
                t51 = *G<u32>(r4 + 4);
                r0 = (((s32)((t51 - r6) - 1) > (s32)0) ? 0 : ((t51 - r6) - 1));
                r1 = t51 - r6;
                r3 = (((s32)((t51 - r6) - 1) > (s32)0) ? ((t51 - r6) - 1) : r3);
                if ((s32)((t51 - r6) - 1) <= (s32)0) goto L_16cbd4;
            L_16c9a4:
                t52 = *G<u8>(((r6 + r0) + r4) + 0xb43b);
                *G<u8>(((r6 + r0) + r4) + 0xb43a) = t52;
                t53 = *G<u32>((r4 + ((r6 + r0) << 2)) + 0xc);
                *G<u32>((r4 + ((r6 + r0) << 2)) + 8) = t53;
                cnd_16c9a4 = r3 != 1;
                r2 = r4 + ((r6 + r0) << 2);
                r1 = t53;
                r12 = t52;
                r3 = r3 - 1;
                r0 = r0 + 1;
                if (cnd_16c9a4) goto L_16c9a4;
                goto L_16cbd4;
            }
            if (r11 == 0) goto L_16ca58;
        L_16c9e8:
            *G<u8>(*G<u32>(fr + 8)) = 2;
            t55 = *G<u32>(r8 + 0xc);
            *G<u32>(r8 + 0xc) = t55 + *G<u32>(r8 + 0x10);
            t57 = *G<u32>(r4 + 4);
            r1 = t57 - r6;
            r0 = (((s32)((t57 - r6) - 3) > (s32)0) ? 0 : ((t57 - r6) - 3));
            r2 = (((s32)((t57 - r6) - 3) > (s32)0) ? ((t57 - r6) - 3) : r2);
            if ((s32)((t57 - r6) - 3) <= (s32)0) goto L_16cbd4;
        L_16ca1c:
            t58 = *G<u8>(((r6 + r0) + r4) + 0xb43d);
            *G<u8>(((r6 + r0) + r4) + 0xb43c) = t58;
            t59 = *G<u32>((r4 + ((r6 + r0) << 2)) + 0x14);
            *G<u32>((r4 + ((r6 + r0) << 2)) + 0x10) = t59;
            cnd_16ca1c = r2 != 1;
            r3 = r4 + ((r6 + r0) << 2);
            r1 = t59;
            r12 = t58;
            r2 = r2 - 1;
            r0 = r0 + 1;
            if (cnd_16ca1c) goto L_16ca1c;
            goto L_16cbd4;
        L_16ca58:
            t60 = *G<u32>(r4 + 4);
            r0 = t60 - 2;
            if ((s32)(t60 - 2) > (s32)r6) {
                t61 = *G<u8>(0xb43c + r9);
                r0 = t61;
                if (t61 == 1) {
                    t62 = *G<u32>(r8 + 0xc);
                    *G<u32>(r8 + 0xc) = t62 + *G<u32>(r8 + 0x10);
                    t64 = *G<u32>(r4 + 4);
                    r0 = (((s32)((t64 - r6) - 3) > (s32)0) ? 0 : ((t64 - r6) - 3));
                    r1 = t64 - r6;
                    r2 = (((s32)((t64 - r6) - 3) > (s32)0) ? ((t64 - r6) - 3) : r2);
                    if ((s32)((t64 - r6) - 3) > (s32)0) {
                    L_16caa0:
                        t65 = *G<u8>(((r6 + r0) + r4) + 0xb43d);
                        *G<u8>(((r6 + r0) + r4) + 0xb43c) = t65;
                        t66 = *G<u32>((r4 + ((r6 + r0) << 2)) + 0x14);
                        *G<u32>((r4 + ((r6 + r0) << 2)) + 0x10) = t66;
                        cnd_16caa0 = r2 != 1;
                        r3 = r4 + ((r6 + r0) << 2);
                        r1 = t66;
                        r12 = t65;
                        r2 = r2 - 1;
                        r0 = r0 + 1;
                        if (cnd_16caa0) goto L_16caa0;
                    }
                    t67 = *G<u32>(r4 + 4);
                    *G<u32>(r4 + 4) = t67 - 1;
                    r0 = t67 - 1;
                }
            }
            *G<u8>(r10) = 1;
            t68 = *G<u32>(r8 + 8);
            *G<u32>(r8 + 8) = t68 + *G<u32>(r8 + 0xc);
            t70 = *G<u32>(r4 + 4);
            r0 = t70 - r6;
            r1 = (((s32)((t70 - r6) - 2) > (s32)0) ? 0 : ((t70 - r6) - 2));
            r2 = (((s32)((t70 - r6) - 2) > (s32)0) ? ((t70 - r6) - 2) : r2);
            if ((s32)((t70 - r6) - 2) > (s32)0) {
            L_16cb14:
                t71 = *G<u8>(((r6 + r1) + r4) + 0xb43c);
                *G<u8>(((r6 + r1) + r4) + 0xb43b) = t71;
                t72 = *G<u32>((r4 + ((r6 + r1) << 2)) + 0x10);
                *G<u32>((r4 + ((r6 + r1) << 2)) + 0xc) = t72;
                cnd_16cb14 = r2 != 1;
                r3 = r4 + ((r6 + r1) << 2);
                r0 = t72;
                r12 = t71;
                r2 = r2 - 1;
                r1 = r1 + 1;
                if (cnd_16cb14) goto L_16cb14;
            }
            t73 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t73 - 1;
            r0 = t73 - 1;
            if ((s32)r6 < (s32)1) goto L_16cbe8;
            t74 = *G<u8>(r9 + 0xb439);
            r9 = r9 + 0xb439;
            r0 = t74;
            if (t74 != 1) goto L_16cbe8;
            t75 = *G<u32>(r8 + 4);
            *G<u32>(r8 + 4) = t75 + *G<u32>(r8 + 8);
            t77 = *G<u32>(r4 + 4);
            r0 = (((s32)((t77 - r6) - 1) > (s32)0) ? ((t77 - r6) - 1) : (t77 - r6));
            r1 = (((s32)((t77 - r6) - 1) > (s32)0) ? 0 : ((t77 - r6) - 1));
            if ((s32)((t77 - r6) - 1) > (s32)0) {
            L_16cb9c:
                t78 = *G<u8>(((r6 + r1) + r4) + 0xb43b);
                *G<u8>(((r6 + r1) + r4) + 0xb43a) = t78;
                t79 = *G<u32>((r4 + ((r6 + r1) << 2)) + 0xc);
                *G<u32>((r4 + ((r6 + r1) << 2)) + 8) = t79;
                cnd_16cb9c = r0 != 1;
                r3 = r4 + ((r6 + r1) << 2);
                r2 = t79;
                r12 = t78;
                r0 = r0 - 1;
                r1 = r1 + 1;
                if (cnd_16cb9c) goto L_16cb9c;
            }
        L_16cbd4:
            t80 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t80 - 1;
            r0 = t80 - 1;
            goto L_16cbe8;
        }
    L_16cbe4:
        r6 = r6 + 1;
    L_16cbe8:
        t81 = *G<u32>(r4 + 4);
        r0 = t81 - 1;
        if ((s32)(t81 - 1) > (s32)r6) goto L_16c7b0;
    }
    t82 = *G<u32>(r4 + 4);
    r0 = t82 - 1;
    r11 = 0x52da68;
    r6 = 0;
    if ((s32)(t82 - 1) > (s32)0) {
    L_16cc10:
        t83 = *G<u8>(0xb43a + (r4 + r6));
        t85 = (u32)sub_2FA9DC(0, t83, *G<u32>((r4 + (r6 << 2)) + 8), r7);
        t86 = *G<u32>((r4 + (r6 << 2)) + 0xc);
        t88 = (u32)sub_2FA9DC(0, *G<u8>(0xb43b + (r4 + r6)), t86, r7);
        t89 = *G<u32>((r4 + (r6 << 2)) + 8);
        t91 = (u32)sub_2FA9DC(0, 2, t89 + *G<u32>((r4 + (r6 << 2)) + 0xc), r7);
        r0 = t91;
        r8 = r4 + r6;
        r9 = r4 + (r6 << 2);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r10 = t85 + t88;
        if ((s32)r6 >= (s32)1) {
            t92 = *G<u8>(0xb439 + r8);
            r1 = t92;
            if (t92 == 2) {
                t93 = *G<u32>(r11 + (r7 << 2));
                r1 = t93;
                r0 = (r0 - t93) - 4;
            }
        }
        t94 = *G<u32>(r4 + 4);
        r1 = t94 - 2;
        if ((s32)(t94 - 2) > (s32)r6) {
            t95 = *G<u8>(0xb43c + r8);
            r1 = t95;
            if (t95 == 2) {
                t96 = *G<u32>(r11 + (r7 << 2));
                r1 = t96;
                r0 = (r0 - t96) - 4;
            }
        }
        r6 = (((s32)r10 <= (s32)r0) ? (r6 + 1) : r6);
        if ((s32)r10 > (s32)r0) {
            if ((s32)r6 >= (s32)1) {
                t97 = *G<u8>(r8 + 0xb439);
                r8 = r8 + 0xb439;
                r0 = t97;
                if (t97 == 2) {
                    t98 = *G<u32>(r9 + 4);
                    *G<u32>(r9 + 4) = t98 + *G<u32>(r9 + 8);
                    t100 = *G<u32>(r4 + 4);
                    r0 = t100 - r6;
                    r1 = (((s32)((t100 - r6) - 1) > (s32)0) ? 0 : ((t100 - r6) - 1));
                    r2 = (((s32)((t100 - r6) - 1) > (s32)0) ? ((t100 - r6) - 1) : r2);
                    if ((s32)((t100 - r6) - 1) > (s32)0) {
                    L_16cd0c:
                        t101 = *G<u8>(((r6 + r1) + r4) + 0xb43b);
                        *G<u8>(((r6 + r1) + r4) + 0xb43a) = t101;
                        t102 = *G<u32>((r4 + ((r6 + r1) << 2)) + 0xc);
                        *G<u32>((r4 + ((r6 + r1) << 2)) + 8) = t102;
                        cnd_16cd0c = r2 != 1;
                        r3 = r4 + ((r6 + r1) << 2);
                        r0 = t102;
                        r12 = t101;
                        r2 = r2 - 1;
                        r1 = r1 + 1;
                        if (cnd_16cd0c) goto L_16cd0c;
                    }
                    t103 = *G<u32>(r4 + 4);
                    *G<u32>(r4 + 4) = t103 - 1;
                    r0 = t103 - 1;
                    r6 = r6 - 1;
                }
            }
            t104 = *G<u32>(r4 + 4);
            r0 = t104 - 2;
            if ((s32)(t104 - 2) > (s32)r6) {
                t105 = *G<u8>((r4 + r6) + 0xb43c);
                r0 = t105;
                if (t105 == 2) {
                    t106 = *G<u32>((r4 + (r6 << 2)) + 0xc);
                    t107 = *G<u32>((r4 + (r6 << 2)) + 0x10);
                    *G<u32>((r4 + (r6 << 2)) + 0xc) = t106 + t107;
                    t108 = *G<u32>(r4 + 4);
                    r0 = t108 - r6;
                    r1 = (((s32)((t108 - r6) - 3) > (s32)0) ? 0 : ((t108 - r6) - 3));
                    r2 = (((s32)((t108 - r6) - 3) > (s32)0) ? ((t108 - r6) - 3) : t107);
                    if ((s32)((t108 - r6) - 3) > (s32)0) {
                    L_16cdac:
                        t109 = *G<u8>(((r6 + r1) + r4) + 0xb43d);
                        *G<u8>(((r6 + r1) + r4) + 0xb43c) = t109;
                        t110 = *G<u32>((r4 + ((r6 + r1) << 2)) + 0x14);
                        *G<u32>((r4 + ((r6 + r1) << 2)) + 0x10) = t110;
                        cnd_16cdac = r2 != 1;
                        r3 = r4 + ((r6 + r1) << 2);
                        r0 = t110;
                        r12 = t109;
                        r2 = r2 - 1;
                        r1 = r1 + 1;
                        if (cnd_16cdac) goto L_16cdac;
                    }
                    t111 = *G<u32>(r4 + 4);
                    *G<u32>(r4 + 4) = t111 - 1;
                    r0 = t111 - 1;
                }
            }
            *G<u8>((r4 + r6) + 0xb43a) = 2;
            t112 = *G<u32>((r4 + (r6 << 2)) + 8);
            t113 = *G<u32>((r4 + (r6 << 2)) + 0xc);
            *G<u32>((r4 + (r6 << 2)) + 8) = t112 + t113;
            t114 = *G<u32>(r4 + 4);
            r2 = (((s32)((t114 - r6) - 2) > (s32)0) ? ((t114 - r6) - 2) : t113);
            r1 = t114 - r6;
            r0 = (((s32)((t114 - r6) - 2) > (s32)0) ? 0 : ((t114 - r6) - 2));
            if ((s32)((t114 - r6) - 2) > (s32)0) {
            L_16ce34:
                t115 = *G<u8>(((r6 + r0) + r4) + 0xb43c);
                *G<u8>(((r6 + r0) + r4) + 0xb43b) = t115;
                t116 = *G<u32>((r4 + ((r6 + r0) << 2)) + 0x10);
                *G<u32>((r4 + ((r6 + r0) << 2)) + 0xc) = t116;
                cnd_16ce34 = r2 != 1;
                r3 = r4 + ((r6 + r0) << 2);
                r1 = t116;
                r12 = t115;
                r2 = r2 - 1;
                r0 = r0 + 1;
                if (cnd_16ce34) goto L_16ce34;
            }
            t117 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t117 - 1;
            r0 = t117 - 1;
            r6 = (((s32)r6 >= (s32)1) ? (r6 - 1) : r6);
        }
        t118 = *G<u32>(r4 + 4);
        r0 = t118 - 1;
        if ((s32)(t118 - 1) > (s32)r6) goto L_16cc10;
    }
    *G<u32>(r4) = 0;
    t119 = (u32)sub_31F33C(r4 + 0xa8ae, 0xb8c);
    r0 = t119;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    goto L_16d3a0;
L_16ceb8:
    t120 = *G<u8>((r4 + r9) + 0xb43a);
    r0 = t120;
    if (t120 != 0) {
        if (r0 == 1) goto L_16d064;
        r3 = 4;
        if (r0 == 2) goto L_16d2ac;
        t121 = (u32)sub_2FB018(r4, r1, 8, r3);
        *G<u32>(r4) = t121;
        t122 = *G<u32>((r4 + (r9 << 2)) + 8);
        t123 = *G<u32>(0x52da74 + (r7 << 2));
        t124 = (u32)sub_2FB018(r4, t121, ((t122 + (t122 >> 0x1f)) << 0xf) >> 0x10, t123);
        *G<u32>(r4) = t124;
        r2 = ((t122 + (t122 >> 0x1f)) << 0xf) >> 0x10;
        r0 = t124;
        r14 = 0;
        r10 = r4 + (r9 << 2);
        r1 = t121;
        r3 = t123;
        r11 = 0x1ebc;
        r8 = 0;
        goto L_16d384;
    }
    t125 = (u32)sub_2FB018(r4, r1, 1, 4);
    *G<u32>(r4) = t125;
    t126 = *G<u32>((r4 + (r9 << 2)) + 8);
    t127 = *G<u32>(0x52da50 + (r7 << 2));
    t128 = (u32)sub_2FB018(r4, t125, (u32)(u16)t126, t127);
    *G<u32>(r4) = t128;
    t129 = *G<u32>((r4 + (r9 << 2)) + 8);
    r3 = t127;
    r2 = (u32)(u16)t126;
    r0 = t129;
    r14 = 0;
    r1 = t125;
    r10 = r4 + (r9 << 2);
    r8 = 0;
    r11 = (((s32)t129 > (s32)0) ? 0xfffffdf0 : r11);
    if ((s32)t129 <= (s32)0) goto L_16d320;
L_16cf78:
    fc_16cfd4_ne = (r0 - 2) != r8;
    r1 = r0 - 2;
    if ((s32)(r0 - 2) > (s32)r8) {
        t130 = (u32)(s32)*G<s8>(r5 + (r6 + r8));
        t131 = (u32)(s32)*G<s8>(((r6 + r8) + r5) + 1);
        t132 = (u32)(s32)*G<s8>(((r6 + r8) + r5) + 2);
        t133 = t132 + ((((t130 - 0x30) + ((t130 - 0x30) << 3)) + ((t130 - 0x30) << 4)) << 2);
        t134 = *G<u32>(r4);
        t135 = (u32)sub_2FB018(r4, t134, (u32)(u16)(t133 + (r11 + ((t131 + (t131 << 2)) << 1))), 0xa);
        *G<u32>(r4) = t135;
        r1 = t134;
        r0 = t135;
        r2 = (u32)(u16)(t133 + (r11 + ((t131 + (t131 << 2)) << 1)));
        r3 = 0xa;
        r14 = 0;
    } else {
        if (!fc_16cfd4_ne) {
            t136 = (u32)(s32)*G<s8>(r5 + (r6 + r8));
            t137 = (u32)(s32)*G<s8>(((r6 + r8) + r5) + 1);
            t138 = *G<u32>(r4);
            t139 = (u32)sub_2FB018(r4, t138, (u32)(u16)((0xffffffd0 + (((t136 - 0x30) + ((t136 - 0x30) << 2)) << 1)) + t137), 7);
            *G<u32>(r4) = t139;
            r0 = t139;
            r1 = t138;
            r2 = (u32)(u16)((0xffffffd0 + (((t136 - 0x30) + ((t136 - 0x30) << 2)) << 1)) + t137);
            r3 = 7;
            r14 = 0;
        } else {
            cnd_16d020 = (r0 - 1) != r8;
            r0 = r0 - 1;
            if (!(cnd_16d020)) {
                t140 = *G<u32>(r4);
                t141 = (u32)(s32)*G<s8>(r5 + (r6 + r8));
                t142 = (u32)sub_2FB018(r4, t140, (u32)(u16)(t141 - 0x30), 4);
                *G<u32>(r4) = t142;
                r0 = t142;
                r1 = t140;
                r3 = 4;
                r2 = (u32)(u16)(t141 - 0x30);
                r14 = 0;
            }
        }
    }
    t143 = *G<u32>(r10 + 8);
    cnd_16d050 = (s32)t143 > (s32)(r8 + 3);
    r0 = t143;
    r8 = r8 + 3;
    if (cnd_16d050) goto L_16cf78;
    goto L_16d320;
L_16d064:
    t144 = (u32)sub_2FB018(r4, r1, 2, 4);
    *G<u32>(r4) = t144;
    t145 = *G<u32>((r4 + (r9 << 2)) + 8);
    t146 = *G<u32>(0x52da5c + (r7 << 2));
    t147 = (u32)sub_2FB018(r4, t144, (u32)(u16)t145, t146);
    *G<u32>(r4) = t147;
    t148 = *G<u32>((r4 + (r9 << 2)) + 8);
    r3 = t146;
    r2 = (u32)(u16)t145;
    r0 = t148;
    r14 = 0;
    r1 = t144;
    r10 = r4 + (r9 << 2);
    r8 = 0;
    if ((s32)t148 <= (s32)0) goto L_16d320;
L_16d0ac:
    cnd_16d0ac = (s32)(r0 - 1) <= (s32)r8;
    r0 = r0 - 1;
    if (!(cnd_16d0ac)) {
        t149 = *G<u8>(r5 + (r6 + r8));
        r2 = r6 + r8;
        r0 = (((t149 - 0x30) <= 9) ? ((t149 - 0x30) & 0xff) : t149);
        r1 = t149 - 0x30;
        if ((t149 - 0x30) > 9) {
            t150 = (((r0 - 0x41) <= 0x19) ? ((((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0) & 0xff) : (((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0));
            cnd_16d0d0 = (r0 - 0x41) <= 0x19;
            r1 = r0 - 0x41;
            r0 = t150;
            if (!(cnd_16d0d0)) {
                cnd_16d0e4 = r0 == 0x20;
                r0 = ((r0 == 0x20) ? 0x24 : r0);
                if (!(cnd_16d0e4)) {
                    cnd_16d0f0 = r0 == 0x24;
                    r0 = ((r0 == 0x24) ? 0x25 : r0);
                    if (!(cnd_16d0f0)) {
                        cnd_16d0fc = r0 == 0x25;
                        r0 = ((r0 == 0x25) ? 0x26 : r0);
                        if (!(cnd_16d0fc)) {
                            cnd_16d108 = r0 == 0x2a;
                            r0 = ((r0 == 0x2a) ? 0x27 : r0);
                            if (!(cnd_16d108)) {
                                cnd_16d114 = r0 == 0x2b;
                                r0 = ((r0 == 0x2b) ? 0x28 : r0);
                                if (!(cnd_16d114)) {
                                    cnd_16d120 = r0 == 0x2d;
                                    r0 = ((r0 == 0x2d) ? 0x29 : r0);
                                    if (!(cnd_16d120)) {
                                        cnd_16d12c = r0 == 0x2e;
                                        r0 = ((r0 == 0x2e) ? 0x2a : r0);
                                        if (!(cnd_16d12c)) {
                                            r0 = ((r0 != 0x2f) ? 0x2c : ((r0 == 0x2f) ? 0x2b : r0));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t151 = *G<u8>((r2 + r5) + 1);
        r3 = ((r0 << 4) - r0) + (((r0 << 4) - r0) << 1);
        r1 = t151 - 0x30;
        r0 = (((t151 - 0x30) <= 9) ? ((t151 - 0x30) & 0xff) : t151);
        if ((t151 - 0x30) > 9) {
            t152 = (((r0 - 0x41) <= 0x19) ? ((((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0) & 0xff) : (((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0));
            cnd_16d164 = (r0 - 0x41) <= 0x19;
            r1 = r0 - 0x41;
            r0 = t152;
            if (!(cnd_16d164)) {
                cnd_16d178 = r0 == 0x20;
                r0 = ((r0 == 0x20) ? 0x24 : r0);
                if (!(cnd_16d178)) {
                    cnd_16d184 = r0 == 0x24;
                    r0 = ((r0 == 0x24) ? 0x25 : r0);
                    if (!(cnd_16d184)) {
                        cnd_16d190 = r0 == 0x25;
                        r0 = ((r0 == 0x25) ? 0x26 : r0);
                        if (!(cnd_16d190)) {
                            cnd_16d19c = r0 == 0x2a;
                            r0 = ((r0 == 0x2a) ? 0x27 : r0);
                            if (!(cnd_16d19c)) {
                                cnd_16d1a8 = r0 == 0x2b;
                                r0 = ((r0 == 0x2b) ? 0x28 : r0);
                                if (!(cnd_16d1a8)) {
                                    cnd_16d1b4 = r0 == 0x2d;
                                    r0 = ((r0 == 0x2d) ? 0x29 : r0);
                                    if (!(cnd_16d1b4)) {
                                        cnd_16d1c0 = r0 == 0x2e;
                                        r0 = ((r0 == 0x2e) ? 0x2a : r0);
                                        if (!(cnd_16d1c0)) {
                                            r0 = ((r0 != 0x2f) ? 0x2c : ((r0 == 0x2f) ? 0x2b : r0));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t153 = *G<u32>(r4);
        t154 = (u32)sub_2FB018(r4, t153, r3 + r0, 0xb);
        *G<u32>(r4) = t154;
        r2 = r3 + r0;
        r1 = t153;
        r14 = 0;
        r3 = 0xb;
        r0 = t154;
    } else {
        t155 = *G<u8>(r5 + (r6 + r8));
        r0 = t155;
        r1 = t155 - 0x30;
        r2 = (((t155 - 0x30) <= 9) ? ((t155 - 0x30) & 0xff) : r2);
        if ((t155 - 0x30) > 9) {
            t156 = (((r0 - 0x41) <= 0x19) ? ((((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0) & 0xff) : r2);
            cnd_16d210 = (r0 - 0x41) <= 0x19;
            r1 = r0 - 0x41;
            r2 = t156;
            r0 = (((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0);
            if (!(cnd_16d210)) {
                r2 = ((r0 == 0x20) ? 0x24 : r2);
                if (r0 != 0x20) {
                    r2 = ((r0 == 0x24) ? 0x25 : r2);
                    if (r0 != 0x24) {
                        r2 = ((r0 == 0x25) ? 0x26 : r2);
                        if (r0 != 0x25) {
                            r2 = ((r0 == 0x2a) ? 0x27 : r2);
                            if (r0 != 0x2a) {
                                r2 = ((r0 == 0x2b) ? 0x28 : r2);
                                if (r0 != 0x2b) {
                                    r2 = ((r0 == 0x2d) ? 0x29 : r2);
                                    if (r0 != 0x2d) {
                                        r2 = ((r0 == 0x2e) ? 0x2a : r2);
                                        if (r0 != 0x2e) {
                                            r2 = ((r0 != 0x2f) ? 0x2c : ((r0 == 0x2f) ? 0x2b : r2));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t157 = *G<u32>(r4);
        t158 = (u32)sub_2FB018(r4, t157, r2, 6);
        *G<u32>(r4) = t158;
        r1 = t157;
        r3 = 6;
        r0 = t158;
        r14 = 0;
    }
    t159 = *G<u32>(r10 + 8);
    cnd_16d298 = (s32)t159 > (s32)(r8 + 2);
    r0 = t159;
    r8 = r8 + 2;
    if (cnd_16d298) goto L_16d0ac;
    goto L_16d320;
L_16d2ac:
    t160 = (u32)sub_2FB018(r4, r1, 4, r3);
    *G<u32>(r4) = t160;
    t161 = *G<u32>((r4 + (r9 << 2)) + 8);
    t162 = *G<u32>(0x52da68 + (r7 << 2));
    t163 = (u32)sub_2FB018(r4, t160, (u32)(u16)t161, t162);
    *G<u32>(r4) = t163;
    t164 = *G<u32>((r4 + (r9 << 2)) + 8);
    r2 = (u32)(u16)t161;
    r0 = t164;
    r14 = 0;
    r1 = t160;
    r10 = r4 + (r9 << 2);
    r3 = t162;
    r8 = 0;
    if ((s32)t164 > (s32)0) {
    L_16d2f0:
        t165 = *G<u32>(r4);
        t166 = (u32)(s32)*G<s8>(r5 + (r6 + r8));
        t167 = (u32)sub_2FB018(r4, t165, (u32)(u16)t166, 8);
        *G<u32>(r4) = t167;
        t168 = *G<u32>(r10 + 8);
        cnd_16d2f0 = (s32)t168 > (s32)(r8 + 1);
        r0 = t168;
        r1 = t165;
        r3 = 8;
        r2 = (u32)(u16)t166;
        r14 = 0;
        r8 = r8 + 1;
        if (cnd_16d2f0) goto L_16d2f0;
    }
L_16d320:
    r6 = r6 + r0;
    goto L_16d39c;
L_16d328:
    t169 = *G<u8>(r5 + (r6 + (r8 << 1)));
    t170 = *G<u8>(((r6 + (r8 << 1)) + r5) + 1);
    t171 = ((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) <= r11) ? (u32)(u16)((u32)(u16)(t170 + (t169 << 8)) - 0x8140) : ((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? ((u32)(u16)(t170 + (t169 << 8)) + 0x3ec0) : (u32)(u16)(t170 + (t169 << 8))));
    t172 = (((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? (u32)(u16)t171 : t171) >> 8) + ((((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? (u32)(u16)t171 : t171) >> 8) << 1);
    t173 = *G<u32>(r4);
    t174 = (u32)sub_2FB018(r4, t173, (u32)(u16)((t172 << 6) + (u32)(u8)((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? (u32)(u16)t171 : t171)), 0xd);
    *G<u32>(r4) = t174;
    r0 = t174;
    r1 = t173;
    r2 = (u32)(u16)((t172 << 6) + (u32)(u8)((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? (u32)(u16)t171 : t171));
    r3 = 0xd;
    r14 = 0;
    r8 = r8 + 1;
L_16d384:
    t175 = *G<u32>(r10 + 8);
    r0 = t175 + (t175 >> 0x1f);
    if ((s32)r8 < (s32)(u32)((s32)(t175 + (t175 >> 0x1f)) >> 1)) goto L_16d328;
    t176 = *G<u32>(r10 + 8);
    r0 = t176;
    r6 = r6 + t176;
L_16d39c:
    r9 = r9 + 1;
L_16d3a0:
    t177 = *G<u32>(r4 + 4);
    r0 = t177;
    if ((s32)t177 > (s32)r9) {
        t178 = *G<u32>(r4);
        r1 = t178;
        if ((t178 + 1) != 0) goto L_16ceb8;
    } else {
        t179 = *G<u32>(r4);
        r0 = (((t179 + 1) != 0) ? 1 : t179);
        if ((t179 + 1) != 0) goto L_16d3d0;
    }
    r0 = 0;
L_16d3d0:
    return r0;
}

// 0x16d404: machine-generated draft
// not decompiled yet: sub_16C628
GFUNC(0x16d404, u32, sub_16D404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16d47c{}, cnd_16d4e0{}, cnd_16d54c{}, cnd_16d5a8{};
    r5 = r0;
    r9 = r2;
    r10 = r3;
    r4 = (((s32)r1 >= (s32)0x1b) ? 2 : r4);
    if ((s32)r1 < (s32)0x1b) {
        r4 = (((s32)r1 < (s32)0xa) ? 0 : (((s32)r1 >= (s32)0xa) ? 1 : r4));
    }
    r11 = 0x52bf88;
    r6 = r5 + 0x2e3c;
    r8 = 0x52c550;
    r7 = 0x52c01c;
L_16d444:
    t1 = (u32)sub_16C628(r5, r9, r10, r4);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        if (r4 == 0) goto L_16d48c;
        if (r4 == 1) goto L_16d4f0;
        if (r4 == 2) goto L_16d560;
    }
    cnd_16d47c = (s32)(r4 + 1) <= (s32)2;
    r4 = r4 + 1;
    if (cnd_16d47c) goto L_16d444;
    goto L_16d5b4;
L_16d48c:
    t2 = *G<u32>(r5);
    t3 = *G<u32>(r6);
    t4 = *G<u32>((r7 + (t3 << 2)) + 8);
    t5 = (((s32)t4 < (s32)(u32)((s32)((t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d)) >> 3)) ? 2 : (t2 + 7));
    r0 = t5;
    r2 = t3;
    r3 = 1;
    r12 = t4;
    r1 = (t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d);
    if ((s32)t4 >= (s32)(u32)((s32)((t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d)) >> 3)) goto L_16d51c;
L_16d4b8:
    t6 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r2 << 2);
    t7 = *G<u32>(t6 + 8);
    r3 = t6;
    r12 = t7;
    if ((s32)t7 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d520;
    t8 = *G<u32>(r3 + 0x9c);
    r3 = t8;
    if ((s32)t8 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d5a0;
    cnd_16d4e0 = (s32)(r0 + 2) < (s32)0xa;
    r0 = r0 + 2;
    if (cnd_16d4e0) goto L_16d4b8;
    goto L_16d558;
L_16d4f0:
    t9 = *G<u32>(r5);
    t10 = *G<u32>(r6);
    t11 = *G<u32>((r8 + (t10 << 2)) + 8);
    t12 = (((s32)t11 < (s32)(u32)((s32)((t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d)) >> 3)) ? 0xb : (t9 + 7));
    r0 = t12;
    r2 = t10;
    r3 = 0xa;
    r12 = t11;
    r1 = (t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d);
    if ((s32)t11 < (s32)(u32)((s32)((t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d)) >> 3)) goto L_16d524;
L_16d51c:
    r0 = r3;
L_16d520:
    return r0;
L_16d524:
    t13 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r2 << 2);
    t14 = *G<u32>(t13 + 8);
    r3 = t13;
    r12 = t14;
    if ((s32)t14 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d520;
    t15 = *G<u32>(r3 + 0x9c);
    r3 = t15;
    if ((s32)t15 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d5a0;
    cnd_16d54c = (s32)(r0 + 2) < (s32)0x1b;
    r0 = r0 + 2;
    if (cnd_16d54c) goto L_16d524;
L_16d558:
    r4 = r4 + 1;
    goto L_16d444;
L_16d560:
    t16 = *G<u32>(r5);
    t17 = *G<u32>(r6);
    r1 = (t16 + 7) + ((u32)((s32)(t16 + 7) >> 0x1f) >> 0x1d);
    r3 = t17;
    r0 = 0x1b;
    r2 = (u32)((s32)(t16 + 7) >> 0x1f);
L_16d578:
    t18 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r3 << 2);
    t19 = *G<u32>(t18 + 8);
    r2 = t18;
    r12 = t19;
    if ((s32)t19 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d520;
    t20 = *G<u32>(r2 + 0x9c);
    r2 = t20;
    if ((s32)t20 < (s32)(u32)((s32)r1 >> 3)) goto L_16d5a8;
L_16d5a0:
    return r0 + 1;
L_16d5a8:
    cnd_16d5a8 = (s32)(r0 + 2) < (s32)0x29;
    r0 = r0 + 2;
    if (cnd_16d5a8) goto L_16d578;
L_16d5b4:
    return 0;
}

// 0x16d5c0: machine-generated draft
// not decompiled yet: sub_16D9A0, sub_2FA778
GFUNC(0x16d5c0, u32, sub_16D5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t9{};
    bool cnd_16d5fc{}, cnd_16d630{}, cnd_16d674{}, cnd_16d6a8{}, cnd_16d6e4{}, cnd_16d718{}, cnd_16d730{}, cnd_16d7cc{}, cnd_16d804{}, cnd_16d8d4{}, cnd_16d91c{}, cnd_16d964{};
    r4 = r0;
    r10 = 0;
    r5 = 0;
    r3 = 0;
    r0 = 1;
L_16d5d8:
    r8 = lslr(r0, (6 - r3));
    r7 = (r3 + r10) * 0xb1;
    r6 = ((r3 + r10) * 0xb1) + r4;
    r1 = 0x52bf6d;
    r2 = 0;
    r12 = 7;
L_16d5fc:
    t1 = *G<u8>(r1);
    *G<u8>(((r5 + r2) + r6) + 0x2e4d) = (((t1 & r8) == 0) ? 0x20 : (((t1 & r8) != 0) ? 0x30 : t1));
    cnd_16d5fc = r12 != 1;
    r7 = (((t1 & r8) == 0) ? 0x20 : (((t1 & r8) != 0) ? 0x30 : t1));
    r9 = ((r5 + r2) + r6) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_16d5fc) goto L_16d5fc;
    cnd_16d630 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_16d630) goto L_16d5d8;
    t2 = *G<u32>(r4 + 0x2e48);
    r5 = r4 + 0x2e48;
    r7 = 0;
    r1 = t2;
    r3 = 0;
    r11 = t2 - 7;
L_16d654:
    r9 = 0xb1;
    r8 = ((r3 + r11) * 0xb1) + r4;
    r6 = lslr(r0, (6 - r3));
    r1 = 0x52bf6d;
    r2 = 0;
    r12 = 7;
L_16d674:
    t3 = *G<u8>(r1);
    *G<u8>(((r7 + r2) + r8) + 0x2e4d) = (((t3 & r6) == 0) ? 0x20 : (((t3 & r6) != 0) ? 0x30 : t3));
    cnd_16d674 = r12 != 1;
    r9 = (((t3 & r6) == 0) ? 0x20 : (((t3 & r6) != 0) ? 0x30 : t3));
    r10 = ((r7 + r2) + r8) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_16d674) goto L_16d674;
    cnd_16d6a8 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_16d6a8) goto L_16d654;
    t4 = *G<u32>(r5);
    r1 = t4;
    r11 = 0;
    r3 = 0;
    r6 = t4 - 7;
L_16d6c4:
    r9 = 0xb1;
    r8 = ((r3 + r11) * 0xb1) + r4;
    r7 = lslr(r0, (6 - r3));
    r1 = 0x52bf6d;
    r2 = 0;
    r12 = 7;
L_16d6e4:
    t5 = *G<u8>(r1);
    *G<u8>(((r6 + r2) + r8) + 0x2e4d) = (((t5 & r7) == 0) ? 0x20 : (((t5 & r7) != 0) ? 0x30 : t5));
    cnd_16d6e4 = r12 != 1;
    r9 = (((t5 & r7) == 0) ? 0x20 : (((t5 & r7) != 0) ? 0x30 : t5));
    r10 = ((r6 + r2) + r8) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_16d6e4) goto L_16d6e4;
    cnd_16d718 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_16d718) goto L_16d6c4;
    r0 = 0;
    r2 = 8;
    r1 = 0x20;
L_16d730:
    *G<u8>((r4 + r0) + 0x3324) = r1;
    *G<u8>(((r0 * 0xb1) + r4) + 0x2e54) = r1;
    *G<u8>((((*G<u32>(r5) + r0) * 0xb1) + r4) + 0x28cc) = r1;
    *G<u8>((((*G<u32>(r5) * 0xb1) + r4) + r0) + 0x28c5) = r1;
    *G<u8>((*G<u32>(r5) + r4) + (r0 + 0x331c)) = r1;
    t9 = *G<u32>(r5);
    *G<u8>((t9 + r4) + ((r0 * 0xb1) + 0x2e45)) = r1;
    cnd_16d730 = r2 != 1;
    r3 = (r0 * 0xb1) + 0x2e45;
    r12 = t9 + r4;
    r7 = 0xb1;
    r6 = r0 + 0x331c;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_16d730) goto L_16d730;
    r0 = 0;
    r2 = 9;
L_16d7cc:
    *G<u8>((r4 + r0) + 0x33d5) = r1;
    *G<u8>(((r0 * 0xb1) + r4) + 0x2e55) = r1;
    cnd_16d7cc = r2 != 1;
    r3 = ((r0 * 0xb1) + r4) + 0x2e55;
    r12 = (r4 + r0) + 0x3000;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_16d7cc) goto L_16d7cc;
    r0 = 0;
    r7 = 8;
L_16d804:
    t10 = *G<u32>(r5);
    *G<u8>((t10 + r4) + (r0 + 0x33cd)) = r1;
    t11 = *G<u32>(r5);
    *G<u8>(((0xb1 * (t11 + r0)) + r4) + 0x28cd) = r1;
    cnd_16d804 = r7 != 1;
    r12 = t10 + r4;
    r3 = t11 + r0;
    r2 = ((0xb1 * (t11 + r0)) + r4) + 0x28cd;
    r7 = r7 - 1;
    r0 = r0 + 1;
    if (cnd_16d804) goto L_16d804;
    t12 = (u32)sub_16D9A0(r4);
    t13 = *G<u32>(r4 + 0x2e40);
    t14 = *G<u32>((0x52bf88 + (((t13 + (t13 << 2)) + (t13 << 5)) << 2)) + 0x18);
    r0 = t14;
    r1 = t13 + (t13 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x2e40;
    r9 = 0x52bf88;
    if ((s32)t14 > (s32)0) {
    L_16d86c:
        t15 = *G<u32>(r6);
        t16 = (r9 + (((t15 + (t15 << 2)) + (t15 << 5)) << 2)) + (r7 << 2);
        t18 = (u32)sub_2FA778(r4, *G<u32>(t16 + 0x1c), 6);
        t19 = *G<u32>(r6);
        t20 = (r9 + (((t19 + (t19 << 2)) + (t19 << 5)) << 2)) + (r7 << 2);
        t22 = (u32)sub_2FA778(r4, 6, *G<u32>(t20 + 0x1c));
        t23 = *G<u32>(r6);
        t24 = *G<u32>((r9 + (((t23 + (t23 << 2)) + (t23 << 5)) << 2)) + 0x18);
        r0 = t24;
        r2 = 0;
        r1 = t23 + (t23 << 2);
        r3 = 0;
        r14 = 0;
        r8 = 0;
        if ((s32)t24 > (s32)0) {
        L_16d8d4:
            t25 = *G<u32>(r6);
            t26 = (r9 + (((t25 + (t25 << 2)) + (t25 << 5)) << 2)) + (r7 << 2);
            t27 = (r9 + (((t25 + (t25 << 2)) + (t25 << 5)) << 2)) + (r8 << 2);
            t28 = *G<u32>(t26 + 0x1c);
            t30 = (u32)sub_2FA778(r4, t28, *G<u32>(t27 + 0x1c));
            t31 = *G<u32>(r6);
            t32 = *G<u32>((r9 + (((t31 + (t31 << 2)) + (t31 << 5)) << 2)) + 0x18);
            cnd_16d8d4 = (s32)t32 > (s32)(r8 + 1);
            r0 = t32;
            r1 = t31 + (t31 << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = r8 + 1;
            if (cnd_16d8d4) goto L_16d8d4;
        }
        t33 = *G<u32>(r6);
        t34 = *G<u32>((r9 + (((t33 + (t33 << 2)) + (t33 << 5)) << 2)) + 0x18);
        cnd_16d91c = (s32)t34 > (s32)(r7 + 1);
        r0 = t34;
        r7 = r7 + 1;
        r1 = t33 + (t33 << 2);
        if (cnd_16d91c) goto L_16d86c;
    }
    t35 = *G<u32>(r5);
    r0 = t35;
    r1 = t35 - 0x10;
    if ((s32)(t35 - 0x10) > (s32)0) {
        r3 = r0 - 0x10;
        r2 = r4 + 0x33db;
        r1 = 8;
        r0 = r4 + 0x327b;
    L_16d964:
        t36 = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : (r1 & 1)));
        *G<u8>(r2) = t36;
        *G<u8>(r0) = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : t36));
        cnd_16d964 = r3 != 1;
        r12 = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : t36));
        r3 = r3 - 1;
        r2 = r2 + 0xb1;
        r0 = r0 + 1;
        r1 = r1 + 1;
        if (cnd_16d964) goto L_16d964;
    }
    return r0;
}

// 0x16d9a0: machine-generated draft
GFUNC(0x16d9a0, u32, sub_16D9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16d9f0{}, cnd_16da08{};
    t1 = *G<u32>(0x2e40 + r0);
    r1 = 0x2e40;
    r5 = t1;
    if ((s32)t1 > (s32)6) {
        r4 = 0x1f25;
        r12 = 0;
        r1 = 3;
        r3 = r5 << 0xc;
        r2 = 1;
    L_16d9c8:
        r6 = 0x11 - r12;
        if ((r3 & lslr(r2, (0x11 - r12))) != 0) {
            r6 = 5 - r12;
            r3 = r3 ^ lslr(r4, (5 - r12));
        }
        r6 = 0x10 - r12;
        if ((r3 & lslr(r2, (0x10 - r12))) != 0) {
            r6 = 4 - r12;
            r3 = r3 ^ lslr(r4, (4 - r12));
        }
        cnd_16d9f0 = r1 != 1;
        r1 = r1 - 1;
        r12 = r12 + 2;
        if (cnd_16d9f0) goto L_16d9c8;
        r12 = r3 + (r5 << 0xc);
        r3 = r0 + 0x2e48;
    L_16da08:
        t2 = *G<u32>(r3);
        t3 = (((r12 & lslr(r2, (r1 + (r1 << 1)))) == 0) ? 0x20 : (((r12 & lslr(r2, (r1 + (r1 << 1)))) != 0) ? 0x30 : r6));
        *G<u8>((t2 + r0) + ((r1 * 0xb1) + 0x2e42)) = t3;
        *G<u8>((((*G<u32>(r3) * 0xb1) + r0) + r1) + 0x26b2) = t3;
        t5 = *G<u32>(r3);
        t6 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 1))) == 0) ? 0x20 : (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 1))) != 0) ? 0x30 : t3));
        *G<u8>((t5 + r0) + ((r1 * 0xb1) + 0x2e43)) = t6;
        t7 = *G<u32>(r3);
        *G<u8>((((t7 * 0xb1) + r0) + r1) + 0x2763) = t6;
        t8 = *G<u32>(r3);
        t9 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) != 0) ? 0x30 : ((((t7 * 0xb1) + r0) + r1) + 0x2763));
        *G<u8>((t8 + r0) + ((r1 * 0xb1) + 0x2e44)) = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        t10 = *G<u32>(r3);
        *G<u8>((((t10 * 0xb1) + r0) + r1) + 0x2814) = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        cnd_16da08 = (s32)(r1 + 1) < (s32)6;
        r5 = (((t10 * 0xb1) + r0) + r1) + 0x2814;
        r4 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        r7 = 0xb1;
        r8 = (r1 * 0xb1) + 0x2e43;
        r6 = t8 + r0;
        r10 = 0xb1;
        r9 = 0xb1;
        r1 = r1 + 1;
        if (cnd_16da08) goto L_16da08;
    }
    return r0;
}

// 0x16dae8: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x16dae8, u32, sub_16DAE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1) = 0x4c748c;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u8>(t1 + 0x80) = 0;
    *G<u8>(t1 + 0x81) = 0;
    return t1;
}

// 0x16db14: machine-generated draft
// not decompiled yet: sub_2FA658
GFUNC(0x16db14, u32, sub_16DB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_16db48{};
    t1 = (u32)sub_2FA658(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t1;
    r1 = 0;
L_16db28:
    t2 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 3, r6, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    cnd_16db48 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16db48) goto L_16db28;
    t6 = *G<u32>(r5 + 0xa4);
    r0 = t6;
    r1 = r6;
    if (t6 != 0) {
        return vcall(r0, 3, r1, 0, r3);
    }
    return r0;
}

// 0x16db78: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2FF170
GFUNC(0x16db78, u32, sub_16DB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{}, t15{}, t20{}, t5{};
    bool cnd_16dbd8{};
    t1 = *G<u32>(r0 + 0x7c);
    r5 = r0;
    r7 = 0;
    r1 = t1;
    r8 = 0x540898;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r5 + 0x7c) = r7;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r5 + 0x80);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r5 + 0x80) = r7;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    r4 = 0;
L_16dbbc:
    t11 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r6 = r5 + (r4 << 2);
    r1 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        t15 = xr.s1;
        *G<u32>(r6 + 0x84) = r7;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
    cnd_16dbd8 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16dbd8) goto L_16dbbc;
    t16 = *G<u32>(r5 + 0xa4);
    r1 = t16;
    if (t16 != 0) {
        t18 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t19 = xr.r1;
        t20 = xr.s1;
        *G<u32>(r5 + 0xa4) = r7;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    }
    return sub_26D52C(r5, 0, 0, r3, f0, f1);
}

// 0x16dc0c: machine-generated draft
// not decompiled yet: sub_2F9E4C, sub_2F9F08, sub_307DD8
GFUNC(0x16dc0c, u32, sub_16DC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t3{}, t5{}, t7{}, t8{};
    float t15{}, t16{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 0xa4) = r1;
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = *G<u16>(r0 + 0x7a);
    r4 = r0;
    r1 = t3;
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_2F9F08(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = *G<u16>(r4 + 0x7a);
        t10 = (u32)sub_2F9E4C(*G<u32>(r4 + 0x10), t8, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        t12 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t12;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u8>(r4 + 0x96);
    if (t13 != 0) { t14 = *G<u32>(r4 + 0xa8); }
    if (t13 != 0) { *G<u32>(fr + 4) = ((t13 != 0) ? t14 : t13); }
    r0 = ((t13 != 0) ? t14 : t13);
    if (t13 == 0) {
        t15 = *G<float>(r4 + 0xa8);
        t16 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t16 + t15;
        f1 = t15;
        f0 = t16 + t15;
    }
    t18 = (u32)sub_307DD8(*G<u32>(r4 + 0xa4), fr + 0);
    return t18;
}

// 0x16dca8: machine-generated draft
// not decompiled yet: sub_2F9E2C, sub_2F9E4C, sub_2F9F08, sub_307DD8
GFUNC(0x16dca8, u32, sub_16DCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t3{}, t5{}, t7{}, t9{};
    float t17{}, t18{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2F9E2C(r0, r1, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = *G<u32>(r0 + 0xa4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t3 + 0x14);
        t5 = *G<u32>(t3 + 0x18);
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = *G<u32>(t3 + 0x1c);
        t7 = *G<u16>(r4 + 0x7a);
        r0 = t7;
        r1 = t5;
        if (t7 != 0) {
            t9 = (u32)sub_2F9F08(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = *G<u16>(r4 + 0x7a);
            t12 = (u32)sub_2F9E4C(*G<u32>(r4 + 0x10), t10, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
            t14 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 8) = t14;
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<u8>(r4 + 0x96);
        if (t15 != 0) { t16 = *G<u32>(r4 + 0xa8); }
        if (t15 != 0) { *G<u32>(fr + 4) = ((t15 != 0) ? t16 : t15); }
        r0 = ((t15 != 0) ? t16 : t15);
        if (t15 == 0) {
            t17 = *G<float>(r4 + 0xa8);
            t18 = *G<float>(fr + 4);
            *G<float>(fr + 4) = t18 + t17;
            f1 = t17;
            f0 = t18 + t17;
        }
        t20 = (u32)sub_307DD8(*G<u32>(r4 + 0xa4), fr + 0);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x16dd50: machine-generated draft
// not decompiled yet: sub_2F9DDC, sub_2F9E4C, sub_305444, sub_307DD8, sub_318A78, sub_318C5C
GFUNC(0x16dd50, u32, sub_16DD50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t36{}, t37{}, t5{}, t7{};
    float t12{}, t26{}, t30{}, t38{}, t39{}, t40{}, t41{}, t42{};
    bool cnd_16ddf8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x97);
    if (t1 == 1) { *G<u8>(r0 + 0x97) = 2; }
    r4 = r0;
    r8 = 2;
    r7 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t1;
    if (t1 != 1) {
        r5 = ((r0 == 2) ? 0 : r5);
        if (r0 == 2) {
        L_16dd8c:
            t2 = *G<u32>((r4 + (r5 << 2)) + 0x84);
            r6 = r4 + (r5 << 2);
            r0 = t2;
            if (t2 != 0) {
                t3 = *G<u16>((r4 + (r5 << 1)) + 0x90);
                t5 = (u32)sub_2F9E4C(*G<u32>(r4 + 0x10), t3, fr + 0, r3, f0, f1, 0, 0, f2, f3);
                t7 = (u32)sub_307DD8(*G<u32>(r6 + 0x84), fr + 0);
                t10 = (u32)sub_318A78(*G<u32>(r6 + 0x84), 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
                t11 = xr.r1;
                t12 = xr.s1;
                t14 = *G<u16>(*G<u32>(r4 + 0x10) + 4);
                r0 = t14;
                r2 = 0;
                r1 = t11;
                r3 = 0;
                r14 = 0;
                f1 = t12;
                if ((t14 & 1) != 0) {
                    t15 = *G<u32>(r6 + 0x84);
                    t18 = vcallx(t15, 3, 1, *G<u32>(*G<u32>(t15) + 0xc), r3, 0.0f, f1);
                    t42 = xr.s3;
                    t41 = xr.s2;
                    t40 = xr.s1;
                    t39 = xr.s0;
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t39;
                    f1 = t40;
                    f2 = t41;
                    f3 = t42;
                }
            }
            cnd_16ddf8 = (s32)(r5 + 1) < (s32)3;
            r5 = r5 + 1;
            if (cnd_16ddf8) goto L_16dd8c;
            *G<u8>(r4 + 0x97) = r7;
        }
    }
    t19 = *G<u8>(r4 + 0x98);
    if (t19 == 1) { *G<u8>(r4 + 0x98) = r8; }
    r0 = t19;
    if (t19 == 1) goto L_16de5c;
    if (r0 == 2) goto L_16de68;
    if (r0 != 3) goto L_16de5c;
    t21 = (u32)sub_2F9DDC(r4, *G<u16>(r4 + 0x50));
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        t22 = *G<u16>(r4 + 0x50);
        t24 = (u32)sub_305444(r4, t22, 0, r3, f17, *G<float>(r4 + 0xa0), 0, 0, f2, f3);
        t25 = xr.r1;
        t26 = xr.s1;
        r1 = t25;
        f1 = t26;
        r2 = 0;
        r0 = t24;
        r3 = 0;
        r14 = 0;
    }
L_16de58:
    *G<u8>(r4 + 0x98) = r7;
L_16de5c:
    return r0;
L_16de68:
    t28 = (u32)sub_318C5C(*G<u32>(r4 + 0x10), 0x3e);
    t29 = *G<u16>(r4 + 0x50);
    t30 = subf_2F9DC0(r4, 0, 0, 0, 0.0f);
    *G<float>(r4 + 0xa0) = t30;
    t32 = (u32)sub_2F9DDC(r4, *G<u16>(r4 + 0x9c));
    r0 = t32;
    r1 = 0;
    r14 = 0;
    f0 = t30;
    r6 = t28;
    r5 = t29;
    r2 = 0;
    r3 = 0;
    if (t32 != 0) {
        t33 = *G<u8>(r4 + 0x2c);
        t34 = *G<u16>(r4 + 0x9c);
        t36 = (u32)sub_305444(r4, t34, t33, r3, *G<float>(r4 + 0x24), f16, 0, 0, f2, f3);
        t37 = xr.r1;
        t38 = xr.s1;
        f1 = t38;
        r2 = 0;
        r1 = t37;
        r0 = t36;
        r3 = 0;
        r14 = 0;
    }
    *G<u16>(r4 + 0x50) = r5;
    if (r6 != 0) { *G<u8>(r4 + 0x98) = ((r6 != 0) ? 3 : r0); }
    r0 = ((r6 != 0) ? 3 : r0);
    if (r6 == 0) goto L_16de58;
    return r0;
}

// 0x16dee0: machine-generated draft
// not decompiled yet: sub_2F9D0C, sub_2FA37C
GFUNC(0x16dee0, u32, sub_16DEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t19{}, t2{}, t21{}, t3{}, t4{}, t6{}, t9{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x20);
    t3 = *G<u32>(fr + 0x18);
    *G<u32>((r0 + (r1 << 2)) + 0x84) = r2;
    *G<u16>((r0 + (r1 << 1)) + 0x90) = r3;
    t4 = *G<u32>(r2 + 0x10);
    t6 = (u32)sub_2F9D0C(*G<u32>(r0 + 0x10), t4, ((t1 == 0) ? 5 : ((t1 != 0) ? 7 : (r0 + (r1 << 2)))), r3);
    *G<u32>(t6 + 0x1c) = *G<u32>(t3);
    *G<u32>(t6 + 0x20) = *G<u32>(t3 + 4);
    t9 = *G<u32>(t3 + 8);
    *G<u32>(t6 + 0x24) = t9;
    t10 = *G<u16>(t6);
    *G<u16>(t6) = t10 | 0x20;
    t11 = *G<u32>(r0 + 0x80);
    r5 = r2;
    r4 = r0;
    r7 = t2;
    r6 = t3;
    r1 = t10 | 0x20;
    r3 = 0;
    r14 = 0;
    r2 = t9;
    r0 = t11;
    if (t11 != 0) {
        t13 = *G<u32>(*G<u32>(r0 + 0x10) + 0x50);
        t15 = (u32)sub_2FA37C(*G<u32>(r5 + 0x10), t13, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r7 != 0) {
        t16 = *G<u32>(r5 + 0x10);
        *G<u32>(t16 + 0x4c) = *G<u32>(t16 + 0x4c) | 0x400;
        *G<u32>(t16 + 0x10) = *G<u32>(t16 + 0x10) | 7;
        t19 = *G<u32>(r5 + 0x10);
        *G<u32>(t19 + 0x4c) = *G<u32>(t19 + 0x4c) | 0x800;
        t21 = *G<u32>(t19 + 0x10);
        *G<u32>(t19 + 0x10) = t21 | 7;
        r0 = t19;
        r1 = t21 | 7;
    }
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 0x400;
    *G<u8>(r4 + 0x97) = 1;
    return 1;
}

// 0x16dfbc: machine-generated draft
// not decompiled yet: sub_2F9AC8
GFUNC(0x16dfbc, u32, sub_16DFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 2) return r0;
    *G<u32>(fr + 0) = *G<u32>(r2);
    *G<u32>(fr + 4) = *G<u32>(r2 + 4);
    *G<u32>(fr + 8) = *G<u32>(r2 + 8);
    t5 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
    t6 = *G<u32>(r0 + 0xa4);
    r4 = r0;
    r1 = fr + 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t8;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x16e014: machine-generated draft
GFUNC(0x16e014, u32, sub_16E014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x9c) = r1;
    *G<u8>(r0 + 0x98) = 1;
    *G<u32>(r0 + 0xc) = *G<u32>(r0 + 0xc) | 0x400;
    return r0;
}

// 0x16e030: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x16e030, u32, sub_16E030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_16e03c{};
    r5 = r0;
    r4 = 0;
L_16e03c:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    if (t1 != 0) { t2 = (u32)sub_2F9A7C(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    cnd_16e03c = (s32)(r4 + 1) < (s32)3;
    r0 = ((t1 != 0) ? t2 : t1);
    r4 = r4 + 1;
    if (cnd_16e03c) goto L_16e03c;
    return r0;
}

// 0x16e05c: machine-generated draft
// not decompiled yet: sub_2F9A0C
GFUNC(0x16e05c, u32, sub_16E05C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{};
    bool cnd_16e08c{};
    r5 = r0;
    r4 = 0;
    f16 = f0;
L_16e070:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2F9A0C(*G<u32>(r0 + 0x10), 0, 0, 0, f16);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_16e08c = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16e08c) goto L_16e070;
    return r0;
}

// 0x16e0a0: machine-generated draft
// not decompiled yet: sub_318A78
GFUNC(0x16e0a0, u32, sub_16E0A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    bool cnd_16e0dc{};
    r5 = r0;
    r4 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
L_16e0b8:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_318A78(r0, 0, 0, r3, f17, f16, 0, 0, f2, f3);
        t3 = xr.r1;
        t4 = xr.s1;
        f1 = t4;
        r2 = 0;
        r1 = t3;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    }
    cnd_16e0dc = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16e0dc) goto L_16e0b8;
    return r0;
}

// 0x16e0f8: machine-generated draft
GFUNC(0x16e0f8, u32, sub_16E0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 2, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x16e118: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x16e118, u32, sub_16E118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1) = 0x4c74bc;
    *G<u8>(t1 + 0x78) = 0;
    *G<u8>(t1 + 0x79) = 0;
    *G<u16>(t1 + 0x7a) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u8>(t1 + 0x96) = 0;
    *G<u8>(t1 + 0x97) = 0;
    *G<u8>(t1 + 0x98) = 0;
    *G<u16>(t1 + 0x9c) = 0;
    *G<u32>(t1 + 0xa4) = 0;
    *G<float>(t1 + 0xa8) = 0.0f;
    *G<float>(t1 + 0xb0) = 0.0f;
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x8c) = 0;
    *G<u32>(t1 + 0x90) = 0;
    *G<u16>(t1 + 0x94) = 0;
    return t1;
}

// 0x16e180: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2FA6C4, sub_2FF170, sub_321AB0
GFUNC(0x16e180, u32, sub_16E180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t21{}, t22{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{}, t15{}, t20{}, t5{};
    bool cnd_16e1e8{};
    *G<u32>(r0) = 0x4c74bc;
    t1 = *G<u32>(r0 + 0x7c);
    r5 = r0;
    r7 = 0;
    r8 = 0x540898;
    r1 = t1;
    r0 = 0x4c74bc;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r5 + 0x7c) = r7;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r5 + 0x80);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r5 + 0x80) = r7;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    r4 = 0;
L_16e1cc:
    t11 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r6 = r5 + (r4 << 2);
    r1 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        t15 = xr.s1;
        *G<u32>(r6 + 0x84) = r7;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
    cnd_16e1e8 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16e1e8) goto L_16e1cc;
    t16 = *G<u32>(r5 + 0xa4);
    r1 = t16;
    r0 = r5;
    if (t16 != 0) {
        t18 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t19 = xr.r1;
        t20 = xr.s1;
        *G<u32>(r5 + 0xa4) = r7;
        r0 = r5;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    }
    t21 = (u32)sub_26D52C(r0, 0, 0, r3, f0, f1);
    t22 = (u32)sub_2FA6C4(r5, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t22, 0, 0, 0);
}

// 0x16e23c: machine-generated draft
// not decompiled yet: sub_30A2B0
EXTRA_RESULTS(0x16e23c, 2)
GFUNC(0x16e23c, u32, sub_16E23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16e2ec{}, cnd_16e2f8{}, cnd_16e308{}, cnd_16e328{}, cnd_16e368{}, cnd_16e37c{}, cnd_16e3d4{}, cnd_16e3e8{}, cnd_16e410{}, cnd_16e4c4{}, cnd_16e500{}, cnd_16e50c{}, cnd_16e564{}, cnd_16e574{}, cnd_16e598{}, cnd_16e5a8{}, cnd_16e634{}, cnd_16e640{}, cnd_16e674{}, cnd_16e6c0{}, cnd_16e6d4{}, cnd_16e730{}, cnd_16e73c{}, cnd_16e760{}, cnd_16e76c{}, cnd_16e7f4{}, cnd_16e840{}, cnd_16e86c{}, cnd_16e8a8{}, cnd_16e8b8{}, cnd_16e8d8{}, cnd_16e918{}, cnd_16e928{}, cnd_16e9d4{}, cnd_16ea00{}, cnd_16ea3c{}, cnd_16eac4{}, cnd_16eb08{}, cnd_16eb1c{}, cnd_16eb94{}, cnd_16eba0{}, cnd_16ebd0{}, cnd_16ebec{}, cnd_16ec38{}, cnd_16ec48{}, cnd_16ec54{}, cnd_16ec78{}, cnd_16ec98{}, cnd_16ed14{}, cnd_16ed20{}, cnd_16ed64{}, cnd_16ed94{}, cnd_16ede4{}, cnd_16edfc{}, cnd_16ee0c{}, cnd_16ee48{}, cnd_16ef70{}, cnd_16efd0{}, cnd_16efe8{}, cnd_16eff4{}, cnd_16f028{}, cnd_16f054{}, cnd_16f0ac{};
    u32 fl_16e23ca{}, fl_16e23cb{}, fl_16e278a{}, fl_16e278b{}, fl_16e294a{}, fl_16e294b{}, fl_16e2aca{}, fl_16e2acb{}, fl_16e2c4a{}, fl_16e2c4b{}, fl_16e2d8a{}, fl_16e2d8b{}, fl_16e338a{}, fl_16e338b{}, fl_16e38ca{}, fl_16e38cb{}, fl_16e3a8a{}, fl_16e3a8b{}, fl_16e3f8a{}, fl_16e3f8b{}, fl_16e454a{}, fl_16e454b{}, fl_16e470a{}, fl_16e470b{}, fl_16e484a{}, fl_16e484b{}, fl_16e4d4a{}, fl_16e4d4b{}, fl_16e51ca{}, fl_16e51cb{}, fl_16e530a{}, fl_16e530b{}, fl_16e584a{}, fl_16e584b{}, fl_16e5d8a{}, fl_16e5d8b{}, fl_16e5f0a{}, fl_16e5f0b{}, fl_16e60ca{}, fl_16e60cb{}, fl_16e620a{}, fl_16e620b{}, fl_16e68ca{}, fl_16e68cb{}, fl_16e6e4a{}, fl_16e6e4b{}, fl_16e6f8a{}, fl_16e6f8b{}, fl_16e74ca{}, fl_16e74cb{}, fl_16e79ca{}, fl_16e79cb{}, fl_16e7b0a{}, fl_16e7b0b{}, fl_16e7c4a{}, fl_16e7c4b{}, fl_16e81ca{}, fl_16e81cb{}, fl_16e87ca{}, fl_16e87cb{}, fl_16e894a{}, fl_16e894b{}, fl_16e8e8a{}, fl_16e8e8b{}, fl_16e948a{}, fl_16e948b{}, fl_16e970a{}, fl_16e970b{}, fl_16e984a{}, fl_16e984b{}, fl_16e998a{}, fl_16e998b{}, fl_16e9aca{}, fl_16e9acb{}, fl_16ea10a{}, fl_16ea10b{}, fl_16ea68a{}, fl_16ea68b{}, fl_16ea7ca{}, fl_16ea7cb{}, fl_16eadca{}, fl_16eadcb{}, fl_16eb3ca{}, fl_16eb3cb{}, fl_16eb50a{}, fl_16eb50b{}, fl_16eb68a{}, fl_16eb68b{}, fl_16ebb0a{}, fl_16ebb0b{}, fl_16ebfca{}, fl_16ebfcb{}, fl_16ec10a{}, fl_16ec10b{}, fl_16ec64a{}, fl_16ec64b{}, fl_16eca8a{}, fl_16eca8b{}, fl_16ecc0a{}, fl_16ecc0b{}, fl_16ecd8a{}, fl_16ecd8b{}, fl_16ecf4a{}, fl_16ecf4b{}, fl_16ed50a{}, fl_16ed50b{}, fl_16eda4a{}, fl_16eda4b{}, fl_16edb8a{}, fl_16edb8b{}, fl_16ee24a{}, fl_16ee24b{}, fl_16ef84a{}, fl_16ef84b{}, fl_16ef98a{}, fl_16ef98b{}, fl_16efaca{}, fl_16efacb{}, fl_16f004a{}, fl_16f004b{}, fl_16f064a{}, fl_16f064b{}, fl_16f078a{}, fl_16f078b{}, fl_16f0d0a{}, fl_16f0d0b{};
    t1 = *G<u8>(0x4ec438);
    t2 = *G<u8>(0x4ec439);
    t3 = *G<u32>(0x4ec440);
    fl_16e23ca = r1;
    fl_16e23cb = 0x2b55800;
    r5 = 0;
    r0 = 0x4ec438;
    r4 = t3;
    r3 = (t2 - 1) & 0xff;
    r2 = (t1 - 1) & 0xff;
    r12 = r1 - 0x2b55800;
    r6 = t2 - 1;
    if (r1 == 0x2b55800) goto L_16f19c;
    if ((s32)fl_16e23ca <= (s32)fl_16e23cb) {
        t4 = ((r1 == 0xc5694400) ? (((r1 == 0xc5694400) ? (r4 + 0x400) : r4) + 0x1cc) : ((r1 == 0xc5694400) ? (r4 + 0x400) : r4));
        fl_16e278a = r1;
        fl_16e278b = 0xc5694400;
        r6 = 0xc5694400;
        r4 = t4;
        r12 = r1 - 0xc5694400;
        if (r1 == 0xc5694400) goto L_16f12c;
        if ((s32)fl_16e278a <= (s32)fl_16e278b) {
            fl_16e294a = r12;
            fl_16e294b = 0xe38f1800;
            r1 = 0xe38f1800;
            r6 = r12 - 0xe38f1800;
            r4 = ((r12 == 0xe38f1800) ? (r4 + 0x8c0) : r4);
            if (r12 == 0xe38f1800) goto L_16f12c;
            if ((s32)fl_16e294a <= (s32)fl_16e294b) {
                fl_16e2aca = r6;
                fl_16e2acb = 0xf060d400;
                r12 = 0xf060d400;
                r1 = r6 - 0xf060d400;
                r4 = ((r6 == 0xf060d400) ? (r4 + 0x930) : r4);
                if (r6 == 0xf060d400) goto L_16f12c;
                if ((s32)fl_16e2aca <= (s32)fl_16e2acb) {
                    fl_16e2c4a = r1;
                    fl_16e2c4b = 0xf1c23c00;
                    r6 = 0xf1c23c00;
                    r12 = r1 - 0xf1c23c00;
                    if (r1 == 0xf1c23c00) goto L_16f1b4;
                    if ((s32)fl_16e2c4a <= (s32)fl_16e2c4b) {
                        fl_16e2d8a = r12;
                        fl_16e2d8b = 0xf8206000;
                        r6 = 0xf8206000;
                        r1 = r12 - 0xf8206000;
                        if (r12 == 0xf8206000) goto L_16f19c;
                        if ((s32)fl_16e2d8a <= (s32)fl_16e2d8b) {
                            cnd_16e2ec = ((r1 + 0x3000000) + 0xdb000) == 0;
                            r1 = r1 + 0x30db000;
                            if (cnd_16e2ec) goto L_16f19c;
                            cnd_16e2f8 = (r1 - 0xe00000) == 0x4b000;
                            r4 = (((r1 - 0xe00000) == 0x4b000) ? (r4 + 0x16c) : r4);
                            r1 = r1 - 0xe4b000;
                            if (cnd_16e2f8) goto L_16f12c;
                            cnd_16e308 = (r1 - 0x1e00000) != 0xe3000;
                            r1 = r1 - 0x1ee3000;
                            if (cnd_16e308) goto L_16f138;
                            goto L_16f1b4;
                        }
                        r1 = r12 + 0x108ec00;
                        r4 = ((((r12 + 0x1080000) + 0xec00) == 0) ? (r4 + 0x2a0) : r4);
                        if (((r12 + 0x1080000) + 0xec00) == 0) goto L_16f12c;
                        cnd_16e328 = (r1 - 0x440000) != 0x10400;
                        r1 = r1 - 0x450400;
                        if (cnd_16e328) goto L_16f138;
                        goto L_16f19c;
                    }
                    fl_16e338a = r1;
                    fl_16e338b = 0xf5b44c00;
                    r12 = 0xf5b44c00;
                    r6 = r1 - 0xf5b44c00;
                    if (r1 == 0xf5b44c00) goto L_16f1b4;
                    if ((s32)fl_16e338a <= (s32)fl_16e338b) {
                        r1 = r6 + 0x2c6f400;
                        if (((r6 + 0x2c40000) + 0x2f400) == 0) goto L_16f1b4;
                        r0 = r1 - 0xf24000;
                        if ((r1 - 0xc00000) != 0x324000) goto L_16f138;
                        goto L_16f12c;
                    }
                    t5 = (((r1 + 0x746e400) == 0) ? ((((r1 + 0x746e400) == 0) ? (r4 + 0x400) : r4) + 0x31c) : (((r1 + 0x746e400) == 0) ? (r4 + 0x400) : r4));
                    cnd_16e368 = (r1 + 0x746e400) == 0;
                    r3 = 0x746e400;
                    r1 = r1 + 0x746e400;
                    r4 = t5;
                    if (cnd_16e368) goto L_16f12c;
                    cnd_16e37c = (r1 - 0x4f00000) != 0x32800;
                    r1 = r1 - 0x4f32800;
                    if (cnd_16e37c) goto L_16f138;
                    goto L_16f19c;
                }
                t6 = ((r6 == 0xf349f000) ? (((r6 == 0xf349f000) ? (r4 + 0x800) : r4) + 0x22c) : ((r6 == 0xf349f000) ? (r4 + 0x800) : r4));
                fl_16e38ca = r6;
                fl_16e38cb = 0xf349f000;
                r12 = 0xf349f000;
                r4 = t6;
                r1 = r6 - 0xf349f000;
                if (r6 == 0xf349f000) goto L_16f12c;
                if ((s32)fl_16e38ca <= (s32)fl_16e38cb) {
                    fl_16e3a8a = r1;
                    fl_16e3a8b = 0xfe6cf000;
                    r6 = 0xfe6cf000;
                    r12 = r1 - 0xfe6cf000;
                    if (r1 == 0xfe6cf000) goto L_16f19c;
                    if ((s32)fl_16e3a8a <= (s32)fl_16e3a8b) {
                        t7 = ((((r12 + 0x1440000) + 0x22c00) != 0) ? (((((r12 + 0x1440000) + 0x22c00) != 0) ? (r12 + 0x962c00) : (r12 + 0x1462c00)) - 0x1cc00) : ((((r12 + 0x1440000) + 0x22c00) != 0) ? (r12 + 0x962c00) : (r12 + 0x1462c00)));
                        t8 = (((r12 + 0x1440000) + 0x22c00) == 0) || (((((r12 + 0x1440000) + 0x22c00) != 0) ? (r12 + 0x962c00) : (r12 + 0x1462c00)) == 0x1cc00);
                        r1 = t7;
                        if (t8 != 0) goto L_16f19c;
                        goto L_16f138;
                    }
                    t9 = ((((r1 + 0x10c0000) + 0x32800) == 0) ? (((((r1 + 0x10c0000) + 0x32800) == 0) ? (r4 + 0x400) : r4) + 0x1e8) : ((((r1 + 0x10c0000) + 0x32800) == 0) ? (r4 + 0x400) : r4));
                    cnd_16e3d4 = ((r1 + 0x10c0000) + 0x32800) == 0;
                    r1 = r1 + 0x10f2800;
                    r4 = t9;
                    if (cnd_16e3d4) goto L_16f12c;
                    cnd_16e3e8 = (r1 - 0x280000) != 0x34400;
                    r1 = r1 - 0x2b4400;
                    if (cnd_16e3e8) goto L_16f138;
                    goto L_16f1b4;
                }
                fl_16e3f8a = r6;
                fl_16e3f8b = 0xfd4da800;
                r3 = 0xfd4da800;
                r1 = r6 - 0xfd4da800;
                r4 = ((r6 == 0xfd4da800) ? (r4 + 0x380) : r4);
                if (r6 == 0xfd4da800) goto L_16f12c;
                if ((s32)fl_16e3f8a <= (s32)fl_16e3f8b) {
                    cnd_16e410 = ((r1 + 0x6500000) + 0x35c00) == 0;
                    r1 = r1 + 0x6535c00;
                    if (cnd_16e410) goto L_16f19c;
                    t10 = (((r1 - 0x5500000) == 0xe9000) ? ((((r1 - 0x5500000) == 0xe9000) ? (r4 + 0x800) : r4) + 0x88) : (((r1 - 0x5500000) == 0xe9000) ? (r4 + 0x800) : r4));
                    r0 = r1 - 0x55e9000;
                    r4 = t10;
                    if ((r1 - 0x5500000) != 0xe9000) goto L_16f138;
                    goto L_16f12c;
                }
                r1 = r6 + 0x2680400;
                if (((r6 + 0x2680000) + 0x400) == 0) goto L_16f19c;
                r0 = r1 - 0xa0c000;
                r4 = (((r1 - 0x800000) == 0x20c000) ? (r4 + 0x2d8) : r4);
                if ((r1 - 0x800000) != 0x20c000) goto L_16f138;
                goto L_16f12c;
            }
            t11 = ((r12 == 0xeb6e8c00) ? (((r12 == 0xeb6e8c00) ? (r4 + 0x400) : r4) + 0x194) : ((r12 == 0xeb6e8c00) ? (r4 + 0x400) : r4));
            fl_16e454a = r12;
            fl_16e454b = 0xeb6e8c00;
            r6 = 0xeb6e8c00;
            r4 = t11;
            r1 = r12 - 0xeb6e8c00;
            if (r12 == 0xeb6e8c00) goto L_16f12c;
            if ((s32)fl_16e454a <= (s32)fl_16e454b) {
                fl_16e470a = r1;
                fl_16e470b = 0xff2ba400;
                r6 = 0xff2ba400;
                r12 = r1 - 0xff2ba400;
                if (r1 == 0xff2ba400) goto L_16f1b4;
                if ((s32)fl_16e470a <= (s32)fl_16e470b) {
                    fl_16e484a = r12;
                    fl_16e484b = 0xfbc9a000;
                    r2 = 0xfbc9a000;
                    r1 = r12 - 0xfbc9a000;
                    if (r12 == 0xfbc9a000) goto L_16f1b4;
                    if ((s32)fl_16e484a <= (s32)fl_16e484b) {
                        t12 = ((((r1 + 0x2c40000) + 0x11800) != 0) ? (((((r1 + 0x2c40000) + 0x11800) != 0) ? (r1 + 0xad1800) : (r1 + 0x2c51800)) - 0x3400) : ((((r1 + 0x2c40000) + 0x11800) != 0) ? (r1 + 0xad1800) : (r1 + 0x2c51800)));
                        t13 = (((r1 + 0x2c40000) + 0x11800) == 0) || (((((r1 + 0x2c40000) + 0x11800) != 0) ? (r1 + 0xad1800) : (r1 + 0x2c51800)) == 0x3400);
                        r1 = t12;
                        if (t13 != 0) goto L_16f1b4;
                        goto L_16f138;
                    }
                    t14 = ((((r12 + 0x2900000) + 0x29000) == 0) ? (((((r12 + 0x2900000) + 0x29000) == 0) ? (r4 + 0x800) : r4) + 0x184) : ((((r12 + 0x2900000) + 0x29000) == 0) ? (r4 + 0x800) : r4));
                    r1 = r12 + 0x2929000;
                    r4 = t14;
                    if (((r12 + 0x2900000) + 0x29000) == 0) goto L_16f12c;
                    cnd_16e4c4 = (r1 - 0x2880000) != 0x3e800;
                    r1 = r1 - 0x28be800;
                    if (cnd_16e4c4) goto L_16f138;
                    goto L_16f1b4;
                }
                fl_16e4d4a = r1;
                fl_16e4d4b = 0xff9fe000;
                r6 = 0xff9fe000;
                r12 = r1 - 0xff9fe000;
                if (r1 == 0xff9fe000) goto L_16f1b4;
                if ((s32)fl_16e4d4a <= (s32)fl_16e4d4b) {
                    t15 = ((((r12 + 0x5c0000) + 0x24c00) != 0) ? (((((r12 + 0x5c0000) + 0x24c00) != 0) ? (r12 + 0x1a4c00) : (r12 + 0x5e4c00)) - 0x26800) : ((((r12 + 0x5c0000) + 0x24c00) != 0) ? (r12 + 0x1a4c00) : (r12 + 0x5e4c00)));
                    t16 = (((r12 + 0x5c0000) + 0x24c00) == 0) || (((((r12 + 0x5c0000) + 0x24c00) != 0) ? (r12 + 0x1a4c00) : (r12 + 0x5e4c00)) == 0x26800);
                    r1 = t15;
                    if (t16 != 0) goto L_16f1b4;
                    goto L_16f138;
                }
                cnd_16e500 = ((r1 + 0x340000) + 0x18400) == 0;
                r1 = r1 + 0x358400;
                if (cnd_16e500) goto L_16f1b4;
                cnd_16e50c = (r1 - 0x180000) != 0x38c00;
                r1 = r1 - 0x1b8c00;
                if (cnd_16e50c) goto L_16f138;
                goto L_16f19c;
            }
            fl_16e51ca = r12;
            fl_16e51cb = 0xf7502000;
            r6 = 0xf7502000;
            r1 = r12 - 0xf7502000;
            if (r12 == 0xf7502000) goto L_16f19c;
            if ((s32)fl_16e51ca <= (s32)fl_16e51cb) {
                fl_16e530a = r1;
                fl_16e530b = 0xfa381000;
                r6 = 0xfa381000;
                r12 = r1 - 0xfa381000;
                if (r1 == 0xfa381000) goto L_16f19c;
                if ((s32)fl_16e530a <= (s32)fl_16e530b) {
                    r1 = 0x4c7fc00 + r12;
                    if ((0x4c7fc00 + r12) == 0) goto L_16f1b4;
                    r0 = r1 - 0x107c800;
                    r4 = (((r1 - 0x1040000) == 0x3c800) ? (r4 + 0x1c) : r4);
                    if ((r1 - 0x1040000) != 0x3c800) goto L_16f138;
                    goto L_16f12c;
                }
                cnd_16e564 = ((r1 + 0x5800000) + 0x2c4000) == 0;
                r4 = ((((r1 + 0x5800000) + 0x2c4000) == 0) ? (r4 + 0x364) : r4);
                r1 = r1 + 0x5ac4000;
                if (cnd_16e564) goto L_16f12c;
                cnd_16e574 = (r1 - 0x1c0000) != 0xb400;
                r1 = r1 - 0x1cb400;
                if (cnd_16e574) goto L_16f138;
                goto L_16f1b4;
            }
            fl_16e584a = r12;
            fl_16e584b = 0xfdc02000;
            r2 = 0xfdc02000;
            r1 = r12 - 0xfdc02000;
            if (r12 == 0xfdc02000) goto L_16f1b4;
            if ((s32)fl_16e584a <= (s32)fl_16e584b) {
                cnd_16e598 = ((r1 + 0x1100000) + 0xbf000) == 0;
                r4 = ((((r1 + 0x1100000) + 0xbf000) == 0) ? (r4 + 0xfc) : r4);
                r1 = r1 + 0x11bf000;
                if (cnd_16e598) goto L_16f12c;
                cnd_16e5a8 = (r1 - 0xfc0000) != 0x1a400;
                r1 = r1 - 0xfda400;
                if (cnd_16e5a8) goto L_16f138;
                goto L_16f1b4;
            }
            r1 = r12 + 0x1683c00;
            if (((r12 + 0x1680000) + 0x3c00) == 0) goto L_16f1b4;
            t17 = ((r1 == 0x1f000) ? (((r1 == 0x1f000) ? (r4 + 0x800) : r4) + 0x114) : ((r1 == 0x1f000) ? (r4 + 0x800) : r4));
            r4 = t17;
            if (r1 != 0x1f000) goto L_16f138;
            goto L_16f12c;
        }
        fl_16e5d8a = r1;
        fl_16e5d8b = 0xe2c51400;
        r6 = 0xe2c51400;
        r12 = r1 - 0xe2c51400;
        r4 = ((r1 == 0xe2c51400) ? (r4 + 0x850) : r4);
        if (r1 == 0xe2c51400) goto L_16f12c;
        if ((s32)fl_16e5d8a <= (s32)fl_16e5d8b) {
            t18 = ((r12 == 0xf0557800) ? (((r12 == 0xf0557800) ? (r4 + 0x400) : r4) + 0x204) : ((r12 == 0xf0557800) ? (r4 + 0x400) : r4));
            fl_16e5f0a = r12;
            fl_16e5f0b = 0xf0557800;
            r6 = 0xf0557800;
            r4 = t18;
            r1 = r12 - 0xf0557800;
            if (r12 == 0xf0557800) goto L_16f12c;
            if ((s32)fl_16e5f0a <= (s32)fl_16e5f0b) {
                fl_16e60ca = r1;
                fl_16e60cb = 0xfafa1000;
                r6 = 0xfafa1000;
                r12 = r1 - 0xfafa1000;
                if (r1 == 0xfafa1000) goto L_16f19c;
                if ((s32)fl_16e60ca <= (s32)fl_16e60cb) {
                    fl_16e620a = r12;
                    fl_16e620b = 0xfee84400;
                    r6 = 0xfee84400;
                    r1 = r12 - 0xfee84400;
                    if (r12 == 0xfee84400) goto L_16f19c;
                    if ((s32)fl_16e620a <= (s32)fl_16e620b) {
                        cnd_16e634 = (r1 + 0x6faa400) == 0;
                        r12 = 0x6faa400;
                        r1 = r1 + 0x6faa400;
                        if (cnd_16e634) goto L_16f19c;
                        cnd_16e640 = (r1 - 0x2400000) == 0x2bc00;
                        r1 = r1 - 0x242bc00;
                        if (cnd_16e640) goto L_16f1b4;
                        t19 = (((r1 - 0x2c00000) == 0x25400) ? ((((r1 - 0x2c00000) == 0x25400) ? (r4 + 0x400) : r4) + 0x274) : (((r1 - 0x2c00000) == 0x25400) ? (r4 + 0x400) : r4));
                        r0 = r1 - 0x2c25400;
                        r4 = t19;
                        if ((r1 - 0x2c00000) != 0x25400) goto L_16f138;
                        goto L_16f12c;
                    }
                    r0 = r12 + 0xf32c00;
                    r4 = ((((r12 + 0xf00000) + 0x32c00) == 0) ? (r4 + 0x1c0) : r4);
                    if (((r12 + 0xf00000) + 0x32c00) == 0) goto L_16f12c;
                    t20 = (((r0 - 0x6c0000) == 0x1e800) ? ((((r0 - 0x6c0000) == 0x1e800) ? (r4 + 0x800) : r4) + 0x264) : (((r0 - 0x6c0000) == 0x1e800) ? (r4 + 0x800) : r4));
                    cnd_16e674 = (r0 - 0x6c0000) == 0x1e800;
                    r0 = r0 - 0x6de800;
                    r4 = t20;
                    if (cnd_16e674) goto L_16f12c;
                    goto L_16f138;
                }
                fl_16e68ca = r1;
                fl_16e68cb = 0xfde75800;
                r6 = 0xfde75800;
                r12 = r1 - 0xfde75800;
                if (r1 == 0xfde75800) goto L_16f1b4;
                if ((s32)fl_16e68ca <= (s32)fl_16e68cb) {
                    r1 = r12 + 0x255e400;
                    if (((r12 + 0x2540000) + 0x1e400) == 0) goto L_16f1b4;
                    r0 = r1 - 0x121dc00;
                    r4 = (((r1 - 0x1200000) == 0x1dc00) ? (r4 + 0x1dc) : r4);
                    if ((r1 - 0x1200000) != 0x1dc00) goto L_16f138;
                    goto L_16f12c;
                }
                t21 = ((((r1 + 0x1200000) + 0xdd000) == 0) ? (((((r1 + 0x1200000) + 0xdd000) == 0) ? (r4 + 0x400) : r4) + 0x3fc) : ((((r1 + 0x1200000) + 0xdd000) == 0) ? (r4 + 0x400) : r4));
                cnd_16e6c0 = ((r1 + 0x1200000) + 0xdd000) == 0;
                r1 = r1 + 0x12dd000;
                r4 = t21;
                if (cnd_16e6c0) goto L_16f12c;
                cnd_16e6d4 = (r1 - 0x10c0000) != 0x28800;
                r1 = r1 - 0x10e8800;
                if (cnd_16e6d4) goto L_16f138;
                goto L_16f19c;
            }
            fl_16e6e4a = r12;
            fl_16e6e4b = 0xf7201000;
            r6 = 0xf7201000;
            r1 = r12 - 0xf7201000;
            if (r12 == 0xf7201000) goto L_16f19c;
            if ((s32)fl_16e6e4a <= (s32)fl_16e6e4b) {
                fl_16e6f8a = r1;
                fl_16e6f8b = 0xfda4dc00;
                r6 = 0xfda4dc00;
                r12 = r1 - 0xfda4dc00;
                if (r1 == 0xfda4dc00) goto L_16f1b4;
                if ((s32)fl_16e6f8a <= (s32)fl_16e6f8b) {
                    r1 = r12 + 0x2548400;
                    if (((r12 + 0x2540000) + 0x8400) == 0) goto L_16f19c;
                    t22 = (((r1 - 0x1c00000) == 0x3c00) ? ((((r1 - 0x1c00000) == 0x3c00) ? (r4 + 0x800) : r4) + 0x14c) : (((r1 - 0x1c00000) == 0x3c00) ? (r4 + 0x800) : r4));
                    r0 = r1 - 0x1c03c00;
                    r4 = t22;
                    if ((r1 - 0x1c00000) != 0x3c00) goto L_16f138;
                    goto L_16f12c;
                }
                cnd_16e730 = ((r1 + 0xc00000) + 0x1dc000) == 0;
                r1 = r1 + 0xddc000;
                if (cnd_16e730) goto L_16f19c;
                cnd_16e73c = (r1 - 0x800000) != 0x1f800;
                r1 = r1 - 0x81f800;
                if (cnd_16e73c) goto L_16f138;
                goto L_16f1b4;
            }
            fl_16e74ca = r12;
            fl_16e74cb = 0xfd23fc00;
            r6 = 0xfd23fc00;
            r1 = r12 - 0xfd23fc00;
            if (r12 == 0xfd23fc00) goto L_16f1b4;
            if ((s32)fl_16e74ca <= (s32)fl_16e74cb) {
                cnd_16e760 = ((r1 + 0x4a00000) + 0xde000) == 0;
                r1 = r1 + 0x4ade000;
                if (cnd_16e760) goto L_16f19c;
                cnd_16e76c = (r1 - 0x2f00000) != 0x9f000;
                r1 = r1 - 0x2f9f000;
                if (cnd_16e76c) goto L_16f138;
                goto L_16f1b4;
            }
            r1 = r12 + 0x8b1000;
            if (((r12 + 0x800000) + 0xb1000) == 0) goto L_16f1b4;
            t23 = ((r1 == 0x400000) ? (((r1 == 0x400000) ? (r4 + 0x800) : r4) + 0x1f4) : ((r1 == 0x400000) ? (r4 + 0x800) : r4));
            r4 = t23;
            if (r1 != 0x400000) goto L_16f138;
            goto L_16f12c;
        }
        fl_16e79ca = r1;
        fl_16e79cb = 0xf4160400;
        r6 = 0xf4160400;
        r12 = r1 - 0xf4160400;
        if (r1 == 0xf4160400) goto L_16f19c;
        if ((s32)fl_16e79ca <= (s32)fl_16e79cb) {
            fl_16e7b0a = r12;
            fl_16e7b0b = 0xf882a800;
            r6 = 0xf882a800;
            r1 = r12 - 0xf882a800;
            if (r12 == 0xf882a800) goto L_16f1b4;
            if ((s32)fl_16e7b0a <= (s32)fl_16e7b0b) {
                t24 = ((r1 == 0xf8b43800) ? (((r1 == 0xf8b43800) ? (r4 + 0x800) : r4) + 0x6c) : ((r1 == 0xf8b43800) ? (r4 + 0x800) : r4));
                fl_16e7c4a = r1;
                fl_16e7c4b = 0xf8b43800;
                r3 = 0xf8b43800;
                r4 = t24;
                r12 = r1 - 0xf8b43800;
                if (r1 == 0xf8b43800) goto L_16f12c;
                if ((s32)fl_16e7c4a <= (s32)fl_16e7c4b) {
                    t25 = ((((r12 + 0x11c0000) + 0x3e400) == 0) ? (((((r12 + 0x11c0000) + 0x3e400) == 0) ? (r4 + 0x800) : r4) + 0xa4) : ((((r12 + 0x11c0000) + 0x3e400) == 0) ? (r4 + 0x800) : r4));
                    r1 = r12 + 0x11fe400;
                    r4 = t25;
                    if (((r12 + 0x11c0000) + 0x3e400) == 0) goto L_16f12c;
                    cnd_16e7f4 = (r1 - 0x800000) != 0x208000;
                    r1 = r1 - 0xa08000;
                    if (cnd_16e7f4) goto L_16f138;
                    goto L_16f164;
                }
                t26 = (((r1 + 0x585f800) != 0) ? ((((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)) - 0x81000) : (((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)));
                t27 = ((r1 + 0x585f800) == 0) || ((((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)) == 0x81000);
                r3 = 0x585f800;
                r1 = t26;
                if (t27 != 0) goto L_16f19c;
                goto L_16f138;
            }
            fl_16e81ca = r12;
            fl_16e81cb = 0xf9ee3c00;
            r6 = 0xf9ee3c00;
            r1 = r12 - 0xf9ee3c00;
            if (r12 == 0xf9ee3c00) goto L_16f1b4;
            if ((s32)fl_16e81ca <= (s32)fl_16e81cb) {
                r0 = r1 + 0xf3e400;
                r4 = ((((r1 + 0xf00000) + 0x3e400) == 0) ? (r4 + 0x540) : r4);
                if (((r1 + 0xf00000) + 0x3e400) == 0) goto L_16f12c;
                t28 = (((r0 - 0x400000) == 0x4a000) ? ((((r0 - 0x400000) == 0x4a000) ? (r4 + 0x400) : r4) + 0x38c) : (((r0 - 0x400000) == 0x4a000) ? (r4 + 0x400) : r4));
                cnd_16e840 = (r0 - 0x400000) == 0x4a000;
                r0 = r0 - 0x44a000;
                r4 = t28;
                if (cnd_16e840) goto L_16f12c;
                goto L_16f138;
            }
            t29 = ((((r12 + 0x5100000) + 0x7e000) == 0) ? (((((r12 + 0x5100000) + 0x7e000) == 0) ? (r4 + 0x400) : r4) + 0x178) : ((((r12 + 0x5100000) + 0x7e000) == 0) ? (r4 + 0x400) : r4));
            r1 = r12 + 0x517e000;
            r4 = t29;
            if (((r12 + 0x5100000) + 0x7e000) == 0) goto L_16f12c;
            cnd_16e86c = (r1 - 0x26c0000) != 0x10800;
            r1 = r1 - 0x26d0800;
            if (cnd_16e86c) goto L_16f138;
            goto L_16f19c;
        }
        fl_16e87ca = r1;
        fl_16e87cb = 0xf8368c00;
        r6 = 0xf8368c00;
        r12 = r1 - 0xf8368c00;
        r4 = ((r1 == 0xf8368c00) ? (r4 + 0x39c) : r4);
        if (r1 == 0xf8368c00) goto L_16f12c;
        if ((s32)fl_16e87ca <= (s32)fl_16e87cb) {
            fl_16e894a = r12;
            fl_16e894b = 0xff36a400;
            r6 = 0xff36a400;
            r1 = r12 - 0xff36a400;
            if (r12 == 0xff36a400) goto L_16f19c;
            if ((s32)fl_16e894a <= (s32)fl_16e894b) {
                cnd_16e8a8 = ((r1 + 0x3100000) + 0x30c00) == 0;
                r4 = ((((r1 + 0x3100000) + 0x30c00) == 0) ? (r4 + 0xa10) : r4);
                r1 = r1 + 0x3130c00;
                if (cnd_16e8a8) goto L_16f12c;
                cnd_16e8b8 = (r1 - 0x2d00000) != 0x37400;
                r1 = r1 - 0x2d37400;
                if (cnd_16e8b8) goto L_16f138;
                goto L_16f1b4;
            }
            r1 = r12 + 0x46dc00;
            r4 = ((((r12 + 0x440000) + 0x2dc00) == 0) ? (r4 + 0x620) : r4);
            if (((r12 + 0x440000) + 0x2dc00) == 0) goto L_16f12c;
            cnd_16e8d8 = (r1 - 0x140000) != 0x3dc00;
            r1 = r1 - 0x17dc00;
            if (cnd_16e8d8) goto L_16f138;
            goto L_16f1b4;
        }
        t30 = ((r1 == 0xfe64b800) ? (((r1 == 0xfe64b800) ? (r4 + 0x800) : r4) + 0xdc) : ((r1 == 0xfe64b800) ? (r4 + 0x800) : r4));
        fl_16e8e8a = r1;
        fl_16e8e8b = 0xfe64b800;
        r6 = 0xfe64b800;
        r4 = t30;
        r12 = r1 - 0xfe64b800;
        if (r1 == 0xfe64b800) goto L_16f12c;
        if ((s32)fl_16e8e8a <= (s32)fl_16e8e8b) {
            t31 = (((0x48b2400 + r12) == 0) ? ((((0x48b2400 + r12) == 0) ? (r4 + 0x400) : r4) + 0x2ac) : (((0x48b2400 + r12) == 0) ? (r4 + 0x400) : r4));
            r1 = 0x48b2400 + r12;
            r4 = t31;
            if ((0x48b2400 + r12) == 0) goto L_16f12c;
            cnd_16e918 = (r1 + 0xfb882400) != 0;
            r3 = 0xfb882400;
            r1 = r1 - 0x477dc00;
            if (cnd_16e918) goto L_16f138;
            goto L_16f19c;
        }
        cnd_16e928 = ((r1 + 0xe00000) + 0x6400) == 0;
        r1 = r1 + 0xe06400;
        if (cnd_16e928) goto L_16f1b4;
        r0 = r1 - 0xad8000;
        r4 = (((r1 - 0x800000) == 0x2d8000) ? (r4 + 0x24c) : r4);
        if ((r1 - 0x800000) != 0x2d8000) goto L_16f138;
    } else {
        t32 = *G<u8>(0x4ec43c);
        fl_16e948a = r12;
        fl_16e948b = 0x45a7c000;
        r1 = (t32 - 1) & 0xff;
        r7 = 0x45a7c000;
        r6 = r12 - 0x45a7c000;
        r4 = ((r12 == 0x45a7c000) ? (r4 + 0x3d4) : r4);
        if (r12 != 0x45a7c000) {
            if ((s32)fl_16e948a <= (s32)fl_16e948b) {
                fl_16e970a = r12;
                fl_16e970b = 0x2958c000;
                r7 = 0x2958c000;
                r6 = r12 - 0x2958c000;
                if (r12 == 0x2958c000) goto L_16f1b4;
                if ((s32)fl_16e970a <= (s32)fl_16e970b) {
                    fl_16e984a = r12;
                    fl_16e984b = 0x190e0000;
                    r6 = 0x190e0000;
                    r1 = r12 - 0x190e0000;
                    if (r12 == 0x190e0000) goto L_16f19c;
                    if ((s32)fl_16e984a <= (s32)fl_16e984b) {
                        fl_16e998a = r12;
                        fl_16e998b = 0xf240800;
                        r6 = 0xf240800;
                        r1 = r12 - 0xf240800;
                        if (r12 == 0xf240800) goto L_16f1b4;
                        if ((s32)fl_16e998a <= (s32)fl_16e998b) {
                            fl_16e9aca = r12;
                            fl_16e9acb = 0xaae2800;
                            r1 = 0xaae2800;
                            r6 = r12 - 0xaae2800;
                            r4 = ((r12 == 0xaae2800) ? (r4 + 0x700) : r4);
                            if (r12 == 0xaae2800) goto L_16f12c;
                            if ((s32)fl_16e9aca <= (s32)fl_16e9acb) {
                                r1 = r12 - 0x2a41000;
                                r4 = (((r12 - 0x2a00000) == 0x41000) ? (r4 + 0x310) : r4);
                                if ((r12 - 0x2a00000) == 0x41000) goto L_16f12c;
                                cnd_16e9d4 = (r1 - 0xe80000) == 0x34400;
                                r1 = r1 - 0xeb4400;
                                if (cnd_16e9d4) goto L_16f1b4;
                                r0 = r1 - 0x15e5000;
                                r4 = (((r1 - 0x1500000) == 0xe5000) ? (r4 + 0x38) : r4);
                                if ((r1 - 0x1500000) != 0xe5000) goto L_16f138;
                                goto L_16f12c;
                            }
                            r1 = r6 - 0xad2c00;
                            if ((r6 - 0xac0000) == 0x12c00) goto L_16f19c;
                            cnd_16ea00 = (r1 - 0x3880000) != 0x29400;
                            r1 = r1 - 0x38a9400;
                            if (cnd_16ea00) goto L_16f138;
                            goto L_16f1b4;
                        }
                        t33 = ((r1 == 0x4126000) ? (((r1 == 0x4126000) ? (r4 + 0x800) : r4) + 0x34) : ((r1 == 0x4126000) ? (r4 + 0x800) : r4));
                        fl_16ea10a = r1;
                        fl_16ea10b = 0x4126000;
                        r12 = 0x4126000;
                        r4 = t33;
                        r2 = r1 - 0x4126000;
                        if (r1 == 0x4126000) goto L_16f12c;
                        if ((s32)fl_16ea10a <= (s32)fl_16ea10b) {
                            r0 = r1 - 0x1985c00;
                            r4 = (((r1 - 0x1980000) == 0x5c00) ? (r4 + 0x32c) : r4);
                            if ((r1 - 0x1980000) == 0x5c00) goto L_16f12c;
                            cnd_16ea3c = (r0 - 0x2700000) == 0x32400;
                            r4 = (((r0 - 0x2700000) == 0x32400) ? (r4 + 0x2bc) : r4);
                            r0 = r0 - 0x2732400;
                            if (cnd_16ea3c) goto L_16f12c;
                            goto L_16f138;
                        }
                        t34 = (((r2 - 0xb80000) != 0x6c00) ? ((((r2 - 0xb80000) != 0x6c00) ? (r2 - 0x3386c00) : (r2 - 0xb86c00)) - 0xaf000) : (((r2 - 0xb80000) != 0x6c00) ? (r2 - 0x3386c00) : (r2 - 0xb86c00)));
                        t35 = ((r2 - 0xb80000) == 0x6c00) || ((((r2 - 0xb80000) != 0x6c00) ? (r2 - 0x3386c00) : (r2 - 0xb86c00)) == 0xaf000);
                        r1 = t34;
                        if (t35 != 0) goto L_16f1b4;
                        goto L_16f138;
                    }
                    fl_16ea68a = r1;
                    fl_16ea68b = 0xa351000;
                    r12 = 0xa351000;
                    r3 = r1 - 0xa351000;
                    if (r1 == 0xa351000) goto L_16f19c;
                    if ((s32)fl_16ea68a <= (s32)fl_16ea68b) {
                        fl_16ea7ca = r1;
                        fl_16ea7cb = 0x6a4f000;
                        r12 = 0x6a4f000;
                        r3 = r1 - 0x6a4f000;
                        r4 = ((r1 == 0x6a4f000) ? (r4 + 0x1a4) : r4);
                        if (r1 == 0x6a4f000) goto L_16f12c;
                        if ((s32)fl_16ea7ca <= (s32)fl_16ea7cb) {
                            if (r1 == 0x7d0000) goto L_16f19c;
                            t36 = (((r1 - 0x5700000) == 0xdd000) ? ((((r1 - 0x5700000) == 0xdd000) ? (r4 + 0x400) : r4) + 0x2e4) : (((r1 - 0x5700000) == 0xdd000) ? (r4 + 0x400) : r4));
                            r0 = r1 - 0x57dd000;
                            r4 = t36;
                            if ((r1 - 0x5700000) != 0xdd000) goto L_16f138;
                            goto L_16f12c;
                        }
                        r0 = r3 - 0x27c5000;
                        r4 = (((r3 - 0x2700000) == 0xc5000) ? (r4 + 0x5b0) : r4);
                        if ((r3 - 0x2700000) == 0xc5000) goto L_16f12c;
                        t37 = (((r0 - 0x600000) == 0xfd000) ? ((((r0 - 0x600000) == 0xfd000) ? (r4 + 0x800) : r4) + 0x1d8) : (((r0 - 0x600000) == 0xfd000) ? (r4 + 0x800) : r4));
                        cnd_16eac4 = (r0 - 0x600000) == 0xfd000;
                        r0 = r0 - 0x6fd000;
                        r4 = t37;
                        if (cnd_16eac4) goto L_16f12c;
                        goto L_16f138;
                    }
                    fl_16eadca = r3;
                    fl_16eadcb = 0x4326400;
                    r12 = 0x4326400;
                    r1 = r3 - 0x4326400;
                    r4 = ((r3 == 0x4326400) ? (r4 + 0x2f4) : r4);
                    if (r3 == 0x4326400) goto L_16f12c;
                    if ((s32)fl_16eadca <= (s32)fl_16eadcb) {
                        t38 = (((r3 - 0x1f00000) == 0x53000) ? ((((r3 - 0x1f00000) == 0x53000) ? (r4 + 0x400) : r4) + 0x338) : (((r3 - 0x1f00000) == 0x53000) ? (r4 + 0x400) : r4));
                        r0 = r3 - 0x1f53000;
                        r4 = t38;
                        if ((r3 - 0x1f00000) == 0x53000) goto L_16f12c;
                        cnd_16eb08 = (r0 - 0xe80000) == 0x14c00;
                        r4 = (((r0 - 0xe80000) == 0x14c00) ? (r4 + 0x690) : r4);
                        r0 = r0 - 0xe94c00;
                        if (cnd_16eb08) goto L_16f12c;
                        goto L_16f138;
                    }
                    cnd_16eb1c = (r1 - 0x800000) == 0x12c00;
                    r1 = r1 - 0x812c00;
                    if (cnd_16eb1c) goto L_16f19c;
                    r0 = r1 - 0x13fc400;
                    r4 = (((r1 - 0x13c0000) == 0x3c400) ? (r4 + 0x214) : r4);
                    if ((r1 - 0x13c0000) != 0x3c400) goto L_16f138;
                    goto L_16f12c;
                }
                fl_16eb3ca = r6;
                fl_16eb3cb = 0xe9c9000;
                r7 = 0xe9c9000;
                r12 = r6 - 0xe9c9000;
                if (r6 == 0xe9c9000) goto L_16f19c;
                if ((s32)fl_16eb3ca <= (s32)fl_16eb3cb) {
                    fl_16eb50a = r6;
                    fl_16eb50b = 0x7a56400;
                    r7 = 0x7a56400;
                    r12 = r6 - 0x7a56400;
                    r4 = ((r6 == 0x7a56400) ? (r4 + 0x3f0) : r4);
                    if (r6 == 0x7a56400) goto L_16f12c;
                    if ((s32)fl_16eb50a <= (s32)fl_16eb50b) {
                        fl_16eb68a = r6;
                        fl_16eb68b = 0x22b7400;
                        r12 = 0x22b7400;
                        r1 = r6 - 0x22b7400;
                        if (r6 == 0x22b7400) goto L_16f1b4;
                        if ((s32)fl_16eb68a <= (s32)fl_16eb68b) {
                            t39 = (((r6 - 0x1380000) != 0x8400) ? ((((r6 - 0x1380000) != 0x8400) ? (r6 - 0x15c8400) : (r6 - 0x1388400)) - 0x24800) : (((r6 - 0x1380000) != 0x8400) ? (r6 - 0x15c8400) : (r6 - 0x1388400)));
                            t40 = ((r6 - 0x1380000) == 0x8400) || ((((r6 - 0x1380000) != 0x8400) ? (r6 - 0x15c8400) : (r6 - 0x1388400)) == 0x24800);
                            r1 = t39;
                            if (t40 != 0) goto L_16f19c;
                            goto L_16f138;
                        }
                        cnd_16eb94 = (r1 - 0x900000) == 0xfe000;
                        r1 = r1 - 0x9fe000;
                        if (cnd_16eb94) goto L_16f1b4;
                        cnd_16eba0 = (r1 + 0xfbe8f400) == 0;
                        r2 = 0xfbe8f400;
                        r1 = r1 - 0x4170c00;
                        if (cnd_16eba0) goto L_16f1b4;
                        goto L_16f138;
                    }
                    fl_16ebb0a = r12;
                    fl_16ebb0b = 0x2299800;
                    r7 = 0x2299800;
                    r6 = r12 - 0x2299800;
                    if (r12 == 0x2299800) goto L_16f1b4;
                    if ((s32)fl_16ebb0a <= (s32)fl_16ebb0b) {
                        r1 = r12 - 0x10f2c00;
                        if ((r12 - 0x10c0000) == 0x32c00) goto L_16f19c;
                        cnd_16ebd0 = (r1 - 0x700000) != 0x25800;
                        r1 = r1 - 0x725800;
                        if (cnd_16ebd0) goto L_16f138;
                        goto L_16f1b4;
                    }
                    r2 = r6 - 0x312e800;
                    if ((r6 - 0x3100000) == 0x2e800) goto L_16f1b4;
                    cnd_16ebec = (r2 - 0x1800000) != 0x268000;
                    r2 = r2 - 0x1a68000;
                    if (cnd_16ebec) goto L_16f138;
                    goto L_16f184;
                }
                fl_16ebfca = r12;
                fl_16ebfcb = 0x6fe7800;
                r6 = 0x6fe7800;
                r1 = r12 - 0x6fe7800;
                if (r12 == 0x6fe7800) goto L_16f19c;
                if ((s32)fl_16ebfca <= (s32)fl_16ebfcb) {
                    t41 = ((r12 == 0x4118000) ? (((r12 == 0x4118000) ? (r4 + 0x800) : r4) + 0x18) : ((r12 == 0x4118000) ? (r4 + 0x800) : r4));
                    fl_16ec10a = r12;
                    fl_16ec10b = 0x4118000;
                    r6 = 0x4118000;
                    r4 = t41;
                    r1 = r12 - 0x4118000;
                    if (r12 == 0x4118000) goto L_16f12c;
                    if ((s32)fl_16ec10a <= (s32)fl_16ec10b) {
                        r1 = r12 - 0x1ce6400;
                        if ((r12 - 0x1cc0000) == 0x26400) goto L_16f140;
                        cnd_16ec38 = (r1 - 0x380000) != 0x4400;
                        r1 = r1 - 0x384400;
                        if (cnd_16ec38) goto L_16f138;
                        goto L_16f1b4;
                    }
                    cnd_16ec48 = (r1 - 0x1300000) == 0x34c00;
                    r1 = r1 - 0x1334c00;
                    if (cnd_16ec48) goto L_16f1b4;
                    cnd_16ec54 = (r1 - 0x380000) != 0x12400;
                    r1 = r1 - 0x392400;
                    if (cnd_16ec54) goto L_16f138;
                    goto L_16f19c;
                }
                fl_16ec64a = r1;
                fl_16ec64b = 0x9fe800;
                r6 = 0x9fe800;
                r12 = r1 - 0x9fe800;
                if (r1 == 0x9fe800) goto L_16f19c;
                if ((s32)fl_16ec64a <= (s32)fl_16ec64b) {
                    cnd_16ec78 = ((r1 - 0x600000) == 0x57000) || ((r1 - 0x657000) == 0x35c00);
                    r1 = r1 - 0x657000;
                    if (cnd_16ec78) goto L_16f19c;
                    goto L_16f138;
                }
                r1 = r12 - 0x241d800;
                if ((r12 - 0x2400000) == 0x1d800) goto L_16f1b4;
                cnd_16ec98 = (r1 - 0x2500000) != 0x3f400;
                r1 = r1 - 0x253f400;
                if (cnd_16ec98) goto L_16f138;
                goto L_16f19c;
            }
            fl_16eca8a = r6;
            fl_16eca8b = 0x24e3e800;
            r7 = 0x24e3e800;
            r12 = r6 - 0x24e3e800;
            r4 = ((r6 == 0x24e3e800) ? (r4 + 0x150) : r4);
            if (r6 != 0x24e3e800) {
                if ((s32)fl_16eca8a <= (s32)fl_16eca8b) {
                    fl_16ecc0a = r6;
                    fl_16ecc0b = 0x13d13000;
                    r12 = 0x13d13000;
                    r1 = r6 - 0x13d13000;
                    r4 = ((r6 == 0x13d13000) ? (r4 + 0x1f8) : r4);
                    if (r6 == 0x13d13000) goto L_16f12c;
                    if ((s32)fl_16ecc0a <= (s32)fl_16ecc0b) {
                        t42 = ((r6 == 0xaf3b800) ? (((r6 == 0xaf3b800) ? (r4 + 0x800) : r4) + 0x248) : ((r6 == 0xaf3b800) ? (r4 + 0x800) : r4));
                        fl_16ecd8a = r6;
                        fl_16ecd8b = 0xaf3b800;
                        r12 = 0xaf3b800;
                        r4 = t42;
                        r1 = r6 - 0xaf3b800;
                        if (r6 == 0xaf3b800) goto L_16f12c;
                        if ((s32)fl_16ecd8a <= (s32)fl_16ecd8b) {
                            fl_16ecf4a = r6;
                            fl_16ecf4b = 0x9baa400;
                            r1 = 0x9baa400;
                            r12 = r6 - 0x9baa400;
                            if (r6 == 0x9baa400) goto L_16f19c;
                            if ((s32)fl_16ecf4a <= (s32)fl_16ecf4b) {
                                r1 = r6 - 0x940c00;
                                if ((r6 - 0x940000) == 0xc00) goto L_16f19c;
                                cnd_16ed14 = (r1 - 0x100000) == 0x41000;
                                r1 = r1 - 0x141000;
                                if (cnd_16ed14) goto L_16f1b4;
                                cnd_16ed20 = (r1 - 0x2000000) != 0xc400;
                                r1 = r1 - 0x200c400;
                                if (cnd_16ed20) goto L_16f138;
                                goto L_16f19c;
                            }
                            r1 = r12 - 0x6dc800;
                            if ((r12 - 0x6c0000) == 0x1c800) goto L_16f19c;
                            r0 = r1 - 0x782c00;
                            r4 = (((r1 - 0x780000) == 0x2c00) ? (r4 + 0x3b8) : r4);
                            if ((r1 - 0x780000) != 0x2c00) goto L_16f138;
                            goto L_16f12c;
                        }
                        fl_16ed50a = r1;
                        fl_16ed50b = 0x4dbd800;
                        r12 = 0x4dbd800;
                        r6 = r1 - 0x4dbd800;
                        if (r1 == 0x4dbd800) goto L_16f19c;
                        if ((s32)fl_16ed50a <= (s32)fl_16ed50b) {
                            cnd_16ed64 = (r1 - 0x3c00000) == 0x6b000;
                            r1 = r1 - 0x3c6b000;
                            if (cnd_16ed64) goto L_16f1b4;
                            r0 = r1 - 0x582800;
                            r4 = (((r1 - 0x580000) == 0x2800) ? (r4 + 0x7e0) : r4);
                            if ((r1 - 0x580000) != 0x2800) goto L_16f138;
                            goto L_16f12c;
                        }
                        r1 = r6 - 0x1f71400;
                        r4 = (((r6 - 0x1f40000) == 0x31400) ? (r4 + 0x118) : r4);
                        if ((r6 - 0x1f40000) == 0x31400) goto L_16f12c;
                        cnd_16ed94 = (r1 - 0x1440000) != 0x7400;
                        r1 = r1 - 0x1447400;
                        if (cnd_16ed94) goto L_16f138;
                        goto L_16f1b4;
                    }
                    fl_16eda4a = r1;
                    fl_16eda4b = 0x5279400;
                    r12 = 0x5279400;
                    r3 = r1 - 0x5279400;
                    if (r1 == 0x5279400) goto L_16f19c;
                    if ((s32)fl_16eda4a <= (s32)fl_16eda4b) {
                        t43 = ((r1 == 0x1de1800) ? (((r1 == 0x1de1800) ? (r4 + 0x400) : r4) + 0xc) : ((r1 == 0x1de1800) ? (r4 + 0x400) : r4));
                        fl_16edb8a = r1;
                        fl_16edb8b = 0x1de1800;
                        r2 = 0x1de1800;
                        r4 = t43;
                        r0 = r1 - 0x1de1800;
                        if (r1 == 0x1de1800) goto L_16f12c;
                        if ((s32)fl_16edb8a <= (s32)fl_16edb8b) {
                            r0 = r1 - 0x372800;
                            r4 = (((r1 - 0x340000) == 0x32800) ? (r4 + 0x348) : r4);
                            if ((r1 - 0x340000) == 0x32800) goto L_16f12c;
                            t44 = (((r0 - 0x1680000) == 0x2e400) ? ((((r0 - 0x1680000) == 0x2e400) ? (r4 + 0x400) : r4) + 0x258) : (((r0 - 0x1680000) == 0x2e400) ? (r4 + 0x400) : r4));
                            cnd_16ede4 = (r0 - 0x1680000) == 0x2e400;
                            r0 = r0 - 0x16ae400;
                            r4 = t44;
                            if (cnd_16ede4) goto L_16f12c;
                            goto L_16f138;
                        }
                        cnd_16edfc = (r0 - 0x1280000) == 0x34400;
                        r4 = (((r0 - 0x1280000) == 0x34400) ? (r4 + 0xe0) : r4);
                        r0 = r0 - 0x12b4400;
                        if (cnd_16edfc) goto L_16f12c;
                        t45 = (((r0 - 0x500000) == 0x31c00) ? ((((r0 - 0x500000) == 0x31c00) ? (r4 + 0x800) : r4) + 0x168) : (((r0 - 0x500000) == 0x31c00) ? (r4 + 0x800) : r4));
                        cnd_16ee0c = (r0 - 0x500000) == 0x31c00;
                        r0 = r0 - 0x531c00;
                        r4 = t45;
                        if (cnd_16ee0c) goto L_16f12c;
                        goto L_16f138;
                    }
                    fl_16ee24a = r3;
                    fl_16ee24b = 0x6708400;
                    r12 = 0x6708400;
                    r1 = r3 - 0x6708400;
                    if (r3 == 0x6708400) goto L_16f19c;
                    if ((s32)fl_16ee24a <= (s32)fl_16ee24b) {
                        r0 = r3 - 0x560c800;
                        r4 = (((r3 - 0x5600000) == 0xc800) ? (r4 + 0x268) : r4);
                        if ((r3 - 0x5600000) == 0xc800) goto L_16f12c;
                        t46 = (((r0 - 0x500000) == 0x2b400) ? ((((r0 - 0x500000) == 0x2b400) ? (r4 + 0x400) : r4) + 0x2c8) : (((r0 - 0x500000) == 0x2b400) ? (r4 + 0x400) : r4));
                        cnd_16ee48 = (r0 - 0x500000) == 0x2b400;
                        r0 = r0 - 0x52b400;
                        r4 = t46;
                        if (cnd_16ee48) goto L_16f12c;
                        goto L_16f138;
                    }
                    r0 = r1 - 0xf1400;
                    r4 = (((r1 - 0xc0000) == 0x31400) ? (r4 + 0x188) : r4);
                    if ((r1 - 0xc0000) == 0x31400) goto L_16f12c;
                    cnd_16ef70 = (r0 - 0x2600000) == 0x3f000;
                    r4 = (((r0 - 0x2600000) == 0x3f000) ? (r4 + 0x134) : r4);
                    r0 = r0 - 0x263f000;
                    if (cnd_16ef70) goto L_16f12c;
                    goto L_16f138;
                }
                fl_16ef84a = r12;
                fl_16ef84b = 0x9ff3c00;
                r7 = 0x9ff3c00;
                r6 = r12 - 0x9ff3c00;
                if (r12 == 0x9ff3c00) goto L_16f1b4;
                if ((s32)fl_16ef84a <= (s32)fl_16ef84b) {
                    fl_16ef98a = r12;
                    fl_16ef98b = 0x56ae400;
                    r7 = 0x56ae400;
                    r6 = r12 - 0x56ae400;
                    if (r12 == 0x56ae400) goto L_16f19c;
                    if ((s32)fl_16ef98a <= (s32)fl_16ef98b) {
                        fl_16efaca = r12;
                        fl_16efacb = 0x15a0400;
                        r6 = 0x15a0400;
                        r1 = r12 - 0x15a0400;
                        if (r12 == 0x15a0400) goto L_16f19c;
                        if ((s32)fl_16efaca <= (s32)fl_16efacb) {
                            r0 = r12 - 0x81c000;
                            r4 = (((r12 - 0x800000) == 0x1c000) ? (r4 + 0x284) : r4);
                            if ((r12 - 0x800000) == 0x1c000) goto L_16f12c;
                            t47 = (((r0 - 0xbc0000) == 0xa400) ? ((((r0 - 0xbc0000) == 0xa400) ? (r4 + 0x400) : r4) + 0x23c) : (((r0 - 0xbc0000) == 0xa400) ? (r4 + 0x400) : r4));
                            cnd_16efd0 = (r0 - 0xbc0000) == 0xa400;
                            r0 = r0 - 0xbca400;
                            r4 = t47;
                            if (cnd_16efd0) goto L_16f12c;
                            goto L_16f138;
                        }
                        cnd_16efe8 = (r1 - 0x3400000) == 0x2800;
                        r1 = r1 - 0x3402800;
                        if (cnd_16efe8) goto L_16f19c;
                        cnd_16eff4 = (r1 - 0x240000) != 0x21c00;
                        r1 = r1 - 0x261c00;
                        if (cnd_16eff4) goto L_16f138;
                        goto L_16f1b4;
                    }
                    fl_16f004a = r6;
                    fl_16f004b = 0x17e2000;
                    r12 = 0x17e2000;
                    r3 = r6 - 0x17e2000;
                    if (r6 == 0x17e2000) goto L_16f184;
                    if ((s32)fl_16f004a <= (s32)fl_16f004b) {
                        r0 = r6 - 0xd53000;
                        r4 = (((r6 - 0xd00000) == 0x53000) ? (r4 + 0x770) : r4);
                        if ((r6 - 0xd00000) == 0x53000) goto L_16f12c;
                        t48 = (((r0 - 0x680000) == 0x1f800) ? ((((r0 - 0x680000) == 0x1f800) ? (r4 + 0x800) : r4) + 0x1bc) : (((r0 - 0x680000) == 0x1f800) ? (r4 + 0x800) : r4));
                        cnd_16f028 = (r0 - 0x680000) == 0x1f800;
                        r0 = r0 - 0x69f800;
                        r4 = t48;
                        if (cnd_16f028) goto L_16f12c;
                        goto L_16f138;
                    }
                    t49 = (((r3 - 0x13c0000) == 0x20c00) ? ((((r3 - 0x13c0000) == 0x20c00) ? (r4 + 0x400) : r4) + 0x3c4) : (((r3 - 0x13c0000) == 0x20c00) ? (r4 + 0x400) : r4));
                    r1 = r3 - 0x13e0c00;
                    r4 = t49;
                    if ((r3 - 0x13c0000) == 0x20c00) goto L_16f12c;
                    cnd_16f054 = (r1 - 0xa00000) != 0x37c00;
                    r1 = r1 - 0xa37c00;
                    if (cnd_16f054) goto L_16f138;
                    goto L_16f19c;
                }
                fl_16f064a = r6;
                fl_16f064b = 0x524b400;
                r7 = 0x524b400;
                r12 = r6 - 0x524b400;
                if (r6 == 0x524b400) goto L_16f1b4;
                if ((s32)fl_16f064a <= (s32)fl_16f064b) {
                    fl_16f078a = r6;
                    fl_16f078b = 0x298c000;
                    r12 = 0x298c000;
                    r1 = r6 - 0x298c000;
                    if (r6 == 0x298c000) goto L_16f1b4;
                    if ((s32)fl_16f078a <= (s32)fl_16f078b) {
                        r1 = r6 - 0x2c8800;
                        if ((r6 - 0x2c0000) == 0x8800) goto L_16f1b4;
                        r0 = r1 - 0x3cec00;
                        r4 = (((r1 - 0x3c0000) == 0xec00) ? (r4 + 0x9a0) : r4);
                        if ((r1 - 0x3c0000) != 0xec00) goto L_16f138;
                        goto L_16f12c;
                    }
                    cnd_16f0ac = (r1 - 0x1b80000) == 0x1ec00;
                    r1 = r1 - 0x1b9ec00;
                    if (cnd_16f0ac) goto L_16f19c;
                    t50 = (((r1 - 0x6c0000) == 0x1f800) ? ((((r1 - 0x6c0000) == 0x1f800) ? (r4 + 0x800) : r4) + 0xf8) : (((r1 - 0x6c0000) == 0x1f800) ? (r4 + 0x800) : r4));
                    r0 = r1 - 0x6df800;
                    r4 = t50;
                    if ((r1 - 0x6c0000) != 0x1f800) goto L_16f138;
                } else {
                    fl_16f0d0a = r12;
                    fl_16f0d0b = 0x10ee000;
                    r6 = 0x10ee000;
                    r3 = r12 - 0x10ee000;
                    r4 = ((r12 == 0x10ee000) ? (r4 + 0x230) : r4);
                    if (r12 != 0x10ee000) {
                        if ((s32)fl_16f0d0a <= (s32)fl_16f0d0b) {
                            r1 = r12 - 0x1afc00;
                            if ((r12 - 0x180000) == 0x2fc00) goto L_16f19c;
                            t51 = (((r1 - 0x40000) == 0x3c400) ? ((((r1 - 0x40000) == 0x3c400) ? (r4 + 0x400) : r4) + 0x3a8) : (((r1 - 0x40000) == 0x3c400) ? (r4 + 0x400) : r4));
                            r0 = r1 - 0x7c400;
                            r4 = t51;
                            if ((r1 - 0x40000) != 0x3c400) goto L_16f138;
                        } else {
                            r2 = r3 - 0x3de000;
                            if ((r3 - 0x300000) == 0xde000) goto L_16f184;
                            t52 = (((r2 - 0xa00000) == 0x29400) ? ((((r2 - 0xa00000) == 0x29400) ? (r4 + 0x400) : r4) + 0x354) : (((r2 - 0xa00000) == 0x29400) ? (r4 + 0x400) : r4));
                            r0 = r2 - 0xa29400;
                            r4 = t52;
                            if ((r2 - 0xa00000) != 0x29400) goto L_16f138;
                        }
                    }
                }
            }
        }
    }
L_16f12c:
    t53 = (u32)sub_30A2B0(r4);
    *G<u32>(r4 + 0x18) = r5;
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16f138:
    return (xr.r1 = r1, 1);
L_16f140:
    t54 = *G<u8>(r0 + 2);
    *G<u8>(r0 + 2) = (t54 - 1) & 0xff;
    t55 = r4 + (((((t54 - 1) & 0xff) << 3) - ((t54 - 1) & 0xff)) << 2);
    r1 = (((t54 - 1) & 0xff) << 3) - ((t54 - 1) & 0xff);
    r2 = (t54 - 1) & 0xff;
    r0 = t55;
    r4 = t55 + 0x498;
    goto L_16f12c;
L_16f164:
    t56 = *G<u8>(r0 + 3);
    *G<u8>(r0 + 3) = (t56 - 1) & 0xff;
    t57 = r4 + (((((t56 - 1) & 0xff) << 3) - ((t56 - 1) & 0xff)) << 2);
    r1 = (((t56 - 1) & 0xff) << 3) - ((t56 - 1) & 0xff);
    r2 = (t56 - 1) & 0xff;
    r0 = t57;
    r4 = t57 + 0x4d0;
    goto L_16f12c;
L_16f184:
    *G<u8>(r0 + 4) = r1;
    r0 = r4 + (((r1 << 3) - r1) << 2);
    r4 = (r4 + (((r1 << 3) - r1) << 2)) + 0x508;
    goto L_16f12c;
L_16f19c:
    *G<u8>(r0) = r2;
    r0 = r4 + (((r2 << 3) - r2) << 2);
    r4 = (r4 + (((r2 << 3) - r2) << 2)) + 0x428;
    goto L_16f12c;
L_16f1b4:
    *G<u8>(r0 + 1) = r3;
    r0 = r4 + (((r3 << 3) - r3) << 2);
    r4 = (r4 + (((r3 << 3) - r3) << 2)) + 0x460;
    goto L_16f12c;
}

// 0x16f1e4: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x16f1e4, u32, sub_16F1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x16e23c;
    t1 = *G<u32>(0x54097c);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x16f228: machine-generated draft
// not decompiled yet: sub_30A24C, sub_30A2B0, sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
EXTRA_RESULTS(0x16f228, 2)
GFUNC(0x16f228, u32, sub_16F228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_16f28c{}, cnd_16f3a4{}, cnd_16f3b0{}, cnd_16f3bc{}, cnd_16f3d8{}, cnd_16f408{}, cnd_16f43c{}, cnd_16f448{}, cnd_16f48c{}, cnd_16f49c{}, cnd_16f4a8{}, cnd_16f4cc{}, cnd_16f4d8{}, cnd_16f520{}, cnd_16f5ac{}, cnd_16f5b8{}, cnd_16f5dc{}, cnd_16f5e8{}, cnd_16f604{}, cnd_16f63c{}, cnd_16f648{}, cnd_16f68c{}, cnd_16f6bc{}, cnd_16f6cc{}, cnd_16f76c{}, cnd_16f778{}, cnd_16f7b4{}, cnd_16f7c0{}, cnd_16f810{}, cnd_16f81c{}, cnd_16f860{}, cnd_16f898{}, cnd_16f8a4{}, cnd_16f8ec{}, cnd_16f91c{}, cnd_16f92c{}, cnd_16f9b8{}, cnd_16fa30{}, cnd_16fa3c{}, cnd_16fa84{}, cnd_16fac8{}, cnd_16fad8{}, cnd_16fae4{}, cnd_16fb08{}, cnd_16fb14{}, cnd_16fb30{}, cnd_16fbd8{}, cnd_16fbe4{}, cnd_16fc28{}, cnd_16fc4c{}, cnd_16fc58{}, cnd_16fc9c{}, cnd_16fcdc{}, cnd_16fd24{}, cnd_16fd80{}, cnd_16fdb8{}, cnd_16fdc4{}, cnd_16fe5c{}, cnd_16fe8c{}, cnd_16fe9c{}, cnd_16fea8{}, cnd_16ff2c{}, cnd_16ff3c{}, cnd_16ff48{}, cnd_16ff6c{}, cnd_16ff90{}, cnd_16fff0{}, cnd_16fffc{}, cnd_170008{}, cnd_170024{}, cnd_17007c{}, cnd_1700c0{}, cnd_170104{}, cnd_170244{}, cnd_170250{}, cnd_1702a0{}, cnd_1702ac{}, cnd_1702f4{}, cnd_170374{}, cnd_1703b0{}, cnd_1703bc{}, cnd_1703e0{}, cnd_1703ec{}, cnd_170434{}, cnd_170478{}, cnd_1704b0{}, cnd_1704bc{}, cnd_17050c{}, cnd_170518{}, cnd_170560{};
    u32 fl_16f324a{}, fl_16f324b{}, fl_16f340a{}, fl_16f340b{}, fl_16f354a{}, fl_16f354b{}, fl_16f368a{}, fl_16f368b{}, fl_16f37ca{}, fl_16f37cb{}, fl_16f390a{}, fl_16f390b{}, fl_16f3e8a{}, fl_16f3e8b{}, fl_16f458a{}, fl_16f458b{}, fl_16f46ca{}, fl_16f46cb{}, fl_16f4b8a{}, fl_16f4b8b{}, fl_16f558a{}, fl_16f558b{}, fl_16f56ca{}, fl_16f56cb{}, fl_16f580a{}, fl_16f580b{}, fl_16f5c8a{}, fl_16f5c8b{}, fl_16f614a{}, fl_16f614b{}, fl_16f628a{}, fl_16f628b{}, fl_16f69ca{}, fl_16f69cb{}, fl_16f710a{}, fl_16f710b{}, fl_16f724a{}, fl_16f724b{}, fl_16f738a{}, fl_16f738b{}, fl_16f74ca{}, fl_16f74cb{}, fl_16f7fca{}, fl_16f7fcb{}, fl_16f870a{}, fl_16f870b{}, fl_16f884a{}, fl_16f884b{}, fl_16f8fca{}, fl_16f8fcb{}, fl_16f970a{}, fl_16f970b{}, fl_16f984a{}, fl_16f984b{}, fl_16f998a{}, fl_16f998b{}, fl_16fa1ca{}, fl_16fa1cb{}, fl_16fa94a{}, fl_16fa94b{}, fl_16faa8a{}, fl_16faa8b{}, fl_16faf4a{}, fl_16faf4b{}, fl_16fb68a{}, fl_16fb68b{}, fl_16fb7ca{}, fl_16fb7cb{}, fl_16fb90a{}, fl_16fb90b{}, fl_16fba4a{}, fl_16fba4b{}, fl_16fbb8a{}, fl_16fbb8b{}, fl_16fc38a{}, fl_16fc38b{}, fl_16fcaca{}, fl_16fcacb{}, fl_16fcc0a{}, fl_16fcc0b{}, fl_16fd60a{}, fl_16fd60b{}, fl_16fdfca{}, fl_16fdfcb{}, fl_16fe10a{}, fl_16fe10b{}, fl_16fe24a{}, fl_16fe24b{}, fl_16fe6ca{}, fl_16fe6cb{}, fl_16fef8a{}, fl_16fef8b{}, fl_16ff0ca{}, fl_16ff0cb{}, fl_16ff58a{}, fl_16ff58b{}, fl_16ffa0a{}, fl_16ffa0b{}, fl_16ffb4a{}, fl_16ffb4b{}, fl_16ffc8a{}, fl_16ffc8b{}, fl_16ffdca{}, fl_16ffdcb{}, fl_17005ca{}, fl_17005cb{}, fl_1700d0a{}, fl_1700d0b{}, fl_1700e4a{}, fl_1700e4b{}, fl_17028ca{}, fl_17028cb{}, fl_17032ca{}, fl_17032cb{}, fl_170340a{}, fl_170340b{}, fl_170354a{}, fl_170354b{}, fl_1703cca{}, fl_1703ccb{}, fl_170444a{}, fl_170444b{}, fl_170458a{}, fl_170458b{}, fl_1704f8a{}, fl_1704f8b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4904e8), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r7 = r0;
    r9 = 0x4904e8;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r0 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r9);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r8 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_16f28c = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r8 = 0;
    if (!(cnd_16f28c)) {
    L_16f2a4:
        t15 = *G<u32>(r6);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_16f324;
            t16 = *G<u32>(r9);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r9 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_16f324;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_16f2a4;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r9);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r6 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r8;
L_16f324:
    *G<u8>(r6 + 8) = r8;
    fl_16f324a = r4;
    fl_16f324b = 0x2b55800;
    r1 = 0x2b55800;
    r0 = 0x4ec438;
    r2 = r4 - 0x2b55800;
    if (r4 != 0x2b55800) {
        if ((s32)fl_16f324a > (s32)fl_16f324b) goto L_16fb68;
        fl_16f340a = r4;
        fl_16f340b = 0xc5694400;
        r2 = 0xc5694400;
        r1 = r4 - 0xc5694400;
        if (r4 == 0xc5694400) goto L_170a38;
        if ((s32)fl_16f340a > (s32)fl_16f340b) goto L_16f710;
        fl_16f354a = r1;
        fl_16f354b = 0xe38f1800;
        r3 = 0xe38f1800;
        r2 = r1 - 0xe38f1800;
        if (r1 == 0xe38f1800) goto L_170e58;
        if ((s32)fl_16f354a <= (s32)fl_16f354b) {
            fl_16f368a = r2;
            fl_16f368b = 0xf060d400;
            r3 = 0xf060d400;
            r1 = r2 - 0xf060d400;
            if (r2 == 0xf060d400) goto L_170eb4;
            if ((s32)fl_16f368a <= (s32)fl_16f368b) {
                fl_16f37ca = r1;
                fl_16f37cb = 0xf1c23c00;
                r3 = 0xf1c23c00;
                r2 = r1 - 0xf1c23c00;
                if (r1 == 0xf1c23c00) goto L_170bd8;
                if ((s32)fl_16f37ca <= (s32)fl_16f37cb) {
                    fl_16f390a = r2;
                    fl_16f390b = 0xf8206000;
                    r3 = 0xf8206000;
                    r1 = r2 - 0xf8206000;
                    if (r2 == 0xf8206000) goto L_170c18;
                    if ((s32)fl_16f390a <= (s32)fl_16f390b) {
                        cnd_16f3a4 = ((r1 + 0x3000000) + 0xdb000) == 0;
                        r1 = r1 + 0x30db000;
                        if (cnd_16f3a4) goto L_170c18;
                        cnd_16f3b0 = (r1 - 0xe00000) == 0x4b000;
                        r1 = r1 - 0xe4b000;
                        if (cnd_16f3b0) goto L_17064c;
                        cnd_16f3bc = (r1 - 0x1e00000) != 0xe3000;
                        r1 = r1 - 0x1ee3000;
                        if (cnd_16f3bc) goto L_16f5a8;
                        goto L_170ca0;
                    }
                    r1 = r2 + 0x108ec00;
                    if (((r2 + 0x1080000) + 0xec00) == 0) goto L_1707d8;
                    cnd_16f3d8 = (r1 - 0x440000) != 0x10400;
                    r1 = r1 - 0x450400;
                    if (cnd_16f3d8) goto L_16f5a8;
                    goto L_170c18;
                }
                fl_16f3e8a = r1;
                fl_16f3e8b = 0xf5b44c00;
                r2 = 0xf5b44c00;
                r3 = r1 - 0xf5b44c00;
                if (r1 == 0xf5b44c00) goto L_170bd8;
                if ((s32)fl_16f3e8a <= (s32)fl_16f3e8b) {
                    r1 = r3 + 0x2c6f400;
                    if (((r3 + 0x2c40000) + 0x2f400) == 0) goto L_170ca0;
                    cnd_16f408 = (r1 - 0xc00000) != 0x324000;
                    r1 = r1 - 0xf24000;
                    if (cnd_16f408) goto L_16f5a8;
                    t27 = *G<u32>(r0 + 8);
                    t28 = (u32)sub_30A2B0(t27);
                    return sub_30A24C(t27, r7);
                }
                cnd_16f43c = (r1 + 0x746e400) == 0;
                r2 = 0x746e400;
                r1 = r1 + 0x746e400;
                if (cnd_16f43c) goto L_170f9c;
                cnd_16f448 = (r1 - 0x4f00000) != 0x32800;
                r1 = r1 - 0x4f32800;
                if (cnd_16f448) goto L_16f5a8;
                goto L_170c18;
            }
            fl_16f458a = r2;
            fl_16f458b = 0xf349f000;
            r3 = 0xf349f000;
            r1 = r2 - 0xf349f000;
            if (r2 == 0xf349f000) goto L_170f6c;
            if ((s32)fl_16f458a <= (s32)fl_16f458b) {
                fl_16f46ca = r1;
                fl_16f46cb = 0xfe6cf000;
                r3 = 0xfe6cf000;
                r2 = r1 - 0xfe6cf000;
                if (r1 == 0xfe6cf000) goto L_170c18;
                if ((s32)fl_16f46ca <= (s32)fl_16f46cb) {
                    r1 = r2 + 0x1462c00;
                    if (((r2 + 0x1440000) + 0x22c00) == 0) goto L_170c18;
                    cnd_16f48c = (r1 - 0xb00000) != 0x1cc00;
                    r1 = r1 - 0xb1cc00;
                    if (cnd_16f48c) goto L_16f5a8;
                    goto L_170c5c;
                }
                cnd_16f49c = ((r1 + 0x10c0000) + 0x32800) == 0;
                r1 = r1 + 0x10f2800;
                if (cnd_16f49c) goto L_170a68;
                cnd_16f4a8 = (r1 - 0x280000) != 0x34400;
                r1 = r1 - 0x2b4400;
                if (cnd_16f4a8) goto L_16f5a8;
                goto L_170ca0;
            }
            fl_16f4b8a = r2;
            fl_16f4b8b = 0xfd4da800;
            r3 = 0xfd4da800;
            r1 = r2 - 0xfd4da800;
            if (r2 == 0xfd4da800) goto L_170988;
            if ((s32)fl_16f4b8a <= (s32)fl_16f4b8b) {
                cnd_16f4cc = ((r1 + 0x6500000) + 0x35c00) == 0;
                r1 = r1 + 0x6535c00;
                if (cnd_16f4cc) goto L_170c5c;
                cnd_16f4d8 = (r1 - 0x5500000) != 0xe9000;
                r1 = r1 - 0x55e9000;
                if (cnd_16f4d8) goto L_16f5a8;
                t29 = *G<u32>(r0 + 8);
                t30 = (u32)sub_30A2B0(t29 + 0x888);
                return sub_30A24C(t29 + 0x888, r7);
            }
            r1 = r2 + 0x2680400;
            if (((r2 + 0x2680000) + 0x400) == 0) goto L_170c5c;
            cnd_16f520 = (r1 - 0x800000) != 0x20c000;
            r1 = r1 - 0xa0c000;
            if (cnd_16f520) goto L_16f5a8;
            t31 = *G<u32>(r0 + 8);
            t32 = (u32)sub_30A2B0(t31 + 0x2d8);
            return sub_30A24C(t31 + 0x2d8, r7);
        }
        fl_16f558a = r1;
        fl_16f558b = 0xeb6e8c00;
        r3 = 0xeb6e8c00;
        r2 = r1 - 0xeb6e8c00;
        if (r1 == 0xeb6e8c00) goto L_1709e0;
        if ((s32)fl_16f558a > (s32)fl_16f558b) goto L_16f614;
        fl_16f56ca = r2;
        fl_16f56cb = 0xff2ba400;
        r3 = 0xff2ba400;
        r1 = r2 - 0xff2ba400;
        if (r2 == 0xff2ba400) goto L_170bd8;
        if ((s32)fl_16f56ca > (s32)fl_16f56cb) goto L_16f5c8;
        fl_16f580a = r1;
        fl_16f580b = 0xfbc9a000;
        r3 = 0xfbc9a000;
        r2 = r1 - 0xfbc9a000;
        if (r1 == 0xfbc9a000) goto L_170ca0;
        if ((s32)fl_16f580a > (s32)fl_16f580b) goto L_16f5ac;
        t33 = ((((r2 + 0x2c40000) + 0x11800) != 0) ? (((((r2 + 0x2c40000) + 0x11800) != 0) ? (r2 + 0xad1800) : (r2 + 0x2c51800)) - 0x3400) : ((((r2 + 0x2c40000) + 0x11800) != 0) ? (r2 + 0xad1800) : (r2 + 0x2c51800)));
        t34 = (((r2 + 0x2c40000) + 0x11800) == 0) || (((((r2 + 0x2c40000) + 0x11800) != 0) ? (r2 + 0xad1800) : (r2 + 0x2c51800)) == 0x3400);
        r1 = t33;
        if (t34 != 0) goto L_170bd8;
    L_16f5a8:
        return (xr.r1 = r1, r0);
    L_16f5ac:
        cnd_16f5ac = ((r1 + 0x2900000) + 0x29000) == 0;
        r1 = r1 + 0x2929000;
        if (cnd_16f5ac) goto L_170ee0;
        cnd_16f5b8 = (r1 - 0x2880000) != 0x3e800;
        r1 = r1 - 0x28be800;
        if (cnd_16f5b8) goto L_16f5a8;
        goto L_170bd8;
    L_16f5c8:
        fl_16f5c8a = r2;
        fl_16f5c8b = 0xff9fe000;
        r3 = 0xff9fe000;
        r1 = r2 - 0xff9fe000;
        if (r2 == 0xff9fe000) goto L_170ca0;
        if ((s32)fl_16f5c8a <= (s32)fl_16f5c8b) {
            cnd_16f5dc = ((r1 + 0x5c0000) + 0x24c00) == 0;
            r1 = r1 + 0x5e4c00;
            if (cnd_16f5dc) goto L_170ca0;
            cnd_16f5e8 = (r1 - 0x440000) != 0x26800;
            r1 = r1 - 0x466800;
            if (cnd_16f5e8) goto L_16f5a8;
            goto L_170bd8;
        }
        r1 = r2 + 0x358400;
        if (((r2 + 0x340000) + 0x18400) == 0) goto L_170bd8;
        cnd_16f604 = (r1 - 0x180000) != 0x38c00;
        r1 = r1 - 0x1b8c00;
        if (cnd_16f604) goto L_16f5a8;
        goto L_170c5c;
    L_16f614:
        fl_16f614a = r1;
        fl_16f614b = 0xf7502000;
        r3 = 0xf7502000;
        r2 = r1 - 0xf7502000;
        if (r1 == 0xf7502000) goto L_170c18;
        if ((s32)fl_16f614a <= (s32)fl_16f614b) {
            fl_16f628a = r2;
            fl_16f628b = 0xfa381000;
            r3 = 0xfa381000;
            r1 = r2 - 0xfa381000;
            if (r2 == 0xfa381000) goto L_170c18;
            if ((s32)fl_16f628a <= (s32)fl_16f628b) {
                cnd_16f63c = (r1 + 0x4c7fc00) == 0;
                r2 = 0x4c7fc00;
                r1 = r1 + 0x4c7fc00;
                if (cnd_16f63c) goto L_170ca0;
                cnd_16f648 = (r1 - 0x1040000) != 0x3c800;
                r1 = r1 - 0x107c800;
                if (cnd_16f648) goto L_16f5a8;
                t35 = *G<u32>(r0 + 8);
                t36 = (u32)sub_30A2B0(t35 + 0x1c);
                return sub_30A24C(t35 + 0x1c, r7);
            }
            r1 = r2 + 0x5ac4000;
            if (((r2 + 0x5800000) + 0x2c4000) == 0) goto L_1708d8;
            cnd_16f68c = (r1 - 0x1c0000) != 0xb400;
            r1 = r1 - 0x1cb400;
            if (cnd_16f68c) goto L_16f5a8;
            goto L_170bd8;
        }
        fl_16f69ca = r1;
        fl_16f69cb = 0xfdc02000;
        r3 = 0xfdc02000;
        r2 = r1 - 0xfdc02000;
        if (r1 == 0xfdc02000) goto L_170ca0;
        if ((s32)fl_16f69ca <= (s32)fl_16f69cb) {
            r1 = r2 + 0x11bf000;
            if (((r2 + 0x1100000) + 0xbf000) == 0) goto L_1705c8;
            cnd_16f6bc = (r1 - 0xfc0000) != 0x1a400;
            r1 = r1 - 0xfda400;
            if (cnd_16f6bc) goto L_16f5a8;
            goto L_170bd8;
        }
        cnd_16f6cc = ((r1 + 0x1680000) + 0x3c00) == 0;
        r1 = r1 + 0x1683c00;
        if (cnd_16f6cc) goto L_170ca0;
        if (r1 != 0x1f000) goto L_16f5a8;
        t37 = *G<u32>(r0 + 8);
        t38 = (u32)sub_30A2B0(t37 + 0x914);
        return sub_30A24C(t37 + 0x914, r7);
    L_16f710:
        fl_16f710a = r4;
        fl_16f710b = 0xe2c51400;
        r2 = 0xe2c51400;
        r1 = r4 - 0xe2c51400;
        if (r4 == 0xe2c51400) goto L_170dcc;
        if ((s32)fl_16f710a <= (s32)fl_16f710b) {
            fl_16f724a = r1;
            fl_16f724b = 0xf0557800;
            r3 = 0xf0557800;
            r2 = r1 - 0xf0557800;
            if (r1 == 0xf0557800) goto L_170a98;
            if ((s32)fl_16f724a <= (s32)fl_16f724b) {
                fl_16f738a = r2;
                fl_16f738b = 0xfafa1000;
                r3 = 0xfafa1000;
                r1 = r2 - 0xfafa1000;
                if (r2 == 0xfafa1000) goto L_170c5c;
                if ((s32)fl_16f738a <= (s32)fl_16f738b) {
                    fl_16f74ca = r1;
                    fl_16f74cb = 0xfee84400;
                    r3 = 0xfee84400;
                    r2 = r1 - 0xfee84400;
                    if (r1 == 0xfee84400) goto L_170c18;
                    if ((s32)fl_16f74ca <= (s32)fl_16f74cb) {
                        r1 = 0x6faa400 + r2;
                        if ((0x6faa400 + r2) == 0) goto L_170c5c;
                        cnd_16f76c = (r1 - 0x2400000) == 0x2bc00;
                        r1 = r1 - 0x242bc00;
                        if (cnd_16f76c) goto L_170bd8;
                        cnd_16f778 = (r1 - 0x2c00000) != 0x25400;
                        r1 = r1 - 0x2c25400;
                        if (cnd_16f778) goto L_16f5a8;
                        t39 = *G<u32>(r0 + 8);
                        t40 = (u32)sub_30A2B0(t39 + 0x674);
                        return sub_30A24C(t39 + 0x674, r7);
                    }
                    cnd_16f7b4 = ((r1 + 0xf00000) + 0x32c00) == 0;
                    r1 = r1 + 0xf32c00;
                    if (cnd_16f7b4) goto L_1706d0;
                    cnd_16f7c0 = (r1 - 0x6c0000) != 0x1e800;
                    r1 = r1 - 0x6de800;
                    if (cnd_16f7c0) goto L_16f5a8;
                    t41 = *G<u32>(r0 + 8);
                    t42 = (u32)sub_30A2B0(t41 + 0xa64);
                    return sub_30A24C(t41 + 0xa64, r7);
                }
                fl_16f7fca = r2;
                fl_16f7fcb = 0xfde75800;
                r3 = 0xfde75800;
                r1 = r2 - 0xfde75800;
                if (r2 == 0xfde75800) goto L_170ca0;
                if ((s32)fl_16f7fca <= (s32)fl_16f7fcb) {
                    cnd_16f810 = ((r1 + 0x2540000) + 0x1e400) == 0;
                    r1 = r1 + 0x255e400;
                    if (cnd_16f810) goto L_170bd8;
                    cnd_16f81c = (r1 - 0x1200000) != 0x1dc00;
                    r1 = r1 - 0x121dc00;
                    if (cnd_16f81c) goto L_16f5a8;
                    t43 = *G<u32>(r0 + 8);
                    t44 = (u32)sub_30A2B0(t43 + 0x1dc);
                    return sub_30A24C(t43 + 0x1dc, r7);
                }
                r1 = r2 + 0x12dd000;
                if (((r2 + 0x1200000) + 0xdd000) == 0) goto L_170d3c;
                cnd_16f860 = (r1 - 0x10c0000) != 0x28800;
                r1 = r1 - 0x10e8800;
                if (cnd_16f860) goto L_16f5a8;
                goto L_170c18;
            }
            fl_16f870a = r1;
            fl_16f870b = 0xf7201000;
            r3 = 0xf7201000;
            r2 = r1 - 0xf7201000;
            if (r1 == 0xf7201000) goto L_170c5c;
            if ((s32)fl_16f870a <= (s32)fl_16f870b) {
                fl_16f884a = r2;
                fl_16f884b = 0xfda4dc00;
                r3 = 0xfda4dc00;
                r1 = r2 - 0xfda4dc00;
                if (r2 == 0xfda4dc00) goto L_170ca0;
                if ((s32)fl_16f884a <= (s32)fl_16f884b) {
                    cnd_16f898 = ((r1 + 0x2540000) + 0x8400) == 0;
                    r1 = r1 + 0x2548400;
                    if (cnd_16f898) goto L_170c5c;
                    cnd_16f8a4 = (r1 - 0x1c00000) != 0x3c00;
                    r1 = r1 - 0x1c03c00;
                    if (cnd_16f8a4) goto L_16f5a8;
                    t45 = *G<u32>(r0 + 8);
                    t46 = (u32)sub_30A2B0(t45 + 0x94c);
                    return sub_30A24C(t45 + 0x94c, r7);
                }
                r1 = r2 + 0xddc000;
                if (((r2 + 0xc00000) + 0x1dc000) == 0) goto L_170c18;
                cnd_16f8ec = (r1 - 0x800000) != 0x1f800;
                r1 = r1 - 0x81f800;
                if (cnd_16f8ec) goto L_16f5a8;
                goto L_170bd8;
            }
            fl_16f8fca = r1;
            fl_16f8fcb = 0xfd23fc00;
            r3 = 0xfd23fc00;
            r2 = r1 - 0xfd23fc00;
            if (r1 == 0xfd23fc00) goto L_170bd8;
            if ((s32)fl_16f8fca <= (s32)fl_16f8fcb) {
                r1 = r2 + 0x4ade000;
                if (((r2 + 0x4a00000) + 0xde000) == 0) goto L_170c5c;
                cnd_16f91c = (r1 - 0x2f00000) != 0x9f000;
                r1 = r1 - 0x2f9f000;
                if (cnd_16f91c) goto L_16f5a8;
                goto L_170ca0;
            }
            cnd_16f92c = ((r1 + 0x800000) + 0xb1000) == 0;
            r1 = r1 + 0x8b1000;
            if (cnd_16f92c) goto L_170bd8;
            if (r1 != 0x400000) goto L_16f5a8;
            t47 = *G<u32>(r0 + 8);
            t48 = (u32)sub_30A2B0(t47 + 0x9f4);
            return sub_30A24C(t47 + 0x9f4, r7);
        }
        fl_16f970a = r4;
        fl_16f970b = 0xf4160400;
        r1 = 0xf4160400;
        r2 = r4 - 0xf4160400;
        if (r4 == 0xf4160400) goto L_170c18;
        if ((s32)fl_16f970a <= (s32)fl_16f970b) {
            fl_16f984a = r2;
            fl_16f984b = 0xf882a800;
            r3 = 0xf882a800;
            r1 = r2 - 0xf882a800;
            if (r2 == 0xf882a800) goto L_170bd8;
            if ((s32)fl_16f984a <= (s32)fl_16f984b) {
                fl_16f998a = r1;
                fl_16f998b = 0xf8b43800;
                r2 = 0xf8b43800;
                r3 = r1 - 0xf8b43800;
                if (r1 == 0xf8b43800) goto L_170df8;
                if ((s32)fl_16f998a <= (s32)fl_16f998b) {
                    r1 = r3 + 0x11fe400;
                    if (((r3 + 0x11c0000) + 0x3e400) == 0) goto L_170e28;
                    cnd_16f9b8 = (r1 - 0x800000) != 0x208000;
                    r1 = r1 - 0xa08000;
                    if (cnd_16f9b8) goto L_16f5a8;
                    t49 = *G<u8>(r0 + 3);
                    t50 = *G<u32>(r0 + 8);
                    *G<u8>(r0 + 3) = t49 + 1;
                    t51 = (u32)sub_30A2B0((t50 + (((t49 << 3) - t49) << 2)) + 0x4d0);
                    return sub_30A24C((t50 + (((t49 << 3) - t49) << 2)) + 0x4d0, r7);
                }
                t52 = (((r1 + 0x585f800) != 0) ? ((((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)) - 0x81000) : (((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)));
                t53 = ((r1 + 0x585f800) == 0) || ((((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)) == 0x81000);
                r2 = 0x585f800;
                r1 = t52;
                if (t53 != 0) goto L_170c18;
                return (xr.r1 = r1, r0);
            }
            fl_16fa1ca = r2;
            fl_16fa1cb = 0xf9ee3c00;
            r3 = 0xf9ee3c00;
            r1 = r2 - 0xf9ee3c00;
            if (r2 == 0xf9ee3c00) goto L_170ca0;
            if ((s32)fl_16fa1ca <= (s32)fl_16fa1cb) {
                cnd_16fa30 = ((r1 + 0xf00000) + 0x3e400) == 0;
                r1 = r1 + 0xf3e400;
                if (cnd_16fa30) goto L_17095c;
                cnd_16fa3c = (r1 - 0x400000) != 0x4a000;
                r1 = r1 - 0x44a000;
                if (cnd_16fa3c) goto L_16f5a8;
                t54 = *G<u32>(r0 + 8);
                t55 = (u32)sub_30A2B0(t54 + 0x78c);
                return sub_30A24C(t54 + 0x78c, r7);
            }
            r1 = r2 + 0x517e000;
            if (((r2 + 0x5100000) + 0x7e000) == 0) goto L_1709b4;
            cnd_16fa84 = (r1 - 0x26c0000) != 0x10800;
            r1 = r1 - 0x26d0800;
            if (cnd_16fa84) goto L_16f5a8;
            goto L_170c18;
        }
        fl_16fa94a = r4;
        fl_16fa94b = 0xf8368c00;
        r2 = 0xf8368c00;
        r1 = r4 - 0xf8368c00;
        if (r4 == 0xf8368c00) goto L_170884;
        if ((s32)fl_16fa94a <= (s32)fl_16fa94b) {
            fl_16faa8a = r1;
            fl_16faa8b = 0xff36a400;
            r3 = 0xff36a400;
            r2 = r1 - 0xff36a400;
            if (r1 == 0xff36a400) goto L_170c18;
            if ((s32)fl_16faa8a <= (s32)fl_16faa8b) {
                r1 = r2 + 0x3130c00;
                if (((r2 + 0x3100000) + 0x30c00) == 0) goto L_170f40;
                cnd_16fac8 = (r1 - 0x2d00000) != 0x37400;
                r1 = r1 - 0x2d37400;
                if (cnd_16fac8) goto L_16f5a8;
                goto L_170ca0;
            }
            cnd_16fad8 = ((r1 + 0x440000) + 0x2dc00) == 0;
            r1 = r1 + 0x46dc00;
            if (cnd_16fad8) goto L_170ac4;
            cnd_16fae4 = (r1 - 0x140000) != 0x3dc00;
            r1 = r1 - 0x17dc00;
            if (cnd_16fae4) goto L_16f5a8;
            goto L_170bd8;
        }
        fl_16faf4a = r4;
        fl_16faf4b = 0xfe64b800;
        r2 = 0xfe64b800;
        r1 = r4 - 0xfe64b800;
        if (r4 == 0xfe64b800) goto L_170e84;
        if ((s32)fl_16faf4a <= (s32)fl_16faf4b) {
            cnd_16fb08 = (r1 + 0x48b2400) == 0;
            r2 = 0x48b2400;
            r1 = r1 + 0x48b2400;
            if (cnd_16fb08) goto L_170af0;
            cnd_16fb14 = (r1 + 0xfb882400) != 0;
            r2 = 0xfb882400;
            r1 = r1 - 0x477dc00;
            if (cnd_16fb14) goto L_16f5a8;
            goto L_170c5c;
        }
        r1 = r4 + 0xe06400;
        if (((r4 + 0xe00000) + 0x6400) == 0) goto L_170ca0;
        cnd_16fb30 = (r1 - 0x800000) != 0x2d8000;
        r1 = r1 - 0xad8000;
        if (cnd_16fb30) goto L_16f5a8;
        t56 = *G<u32>(r0 + 8);
        t57 = (u32)sub_30A2B0(t56 + 0x24c);
        return sub_30A24C(t56 + 0x24c, r7);
    L_16fb68:
        fl_16fb68a = r2;
        fl_16fb68b = 0x45a7c000;
        r3 = 0x45a7c000;
        r1 = r2 - 0x45a7c000;
        if (r2 == 0x45a7c000) goto L_170904;
        if ((s32)fl_16fb68a <= (s32)fl_16fb68b) {
            fl_16fb7ca = r2;
            fl_16fb7cb = 0x2958c000;
            r3 = 0x2958c000;
            r1 = r2 - 0x2958c000;
            if (r2 == 0x2958c000) goto L_170bd8;
            if ((s32)fl_16fb7ca <= (s32)fl_16fb7cb) {
                fl_16fb90a = r2;
                fl_16fb90b = 0x190e0000;
                r3 = 0x190e0000;
                r1 = r2 - 0x190e0000;
                if (r2 == 0x190e0000) goto L_170c18;
                if ((s32)fl_16fb90a <= (s32)fl_16fb90b) {
                    fl_16fba4a = r2;
                    fl_16fba4b = 0xf240800;
                    r3 = 0xf240800;
                    r1 = r2 - 0xf240800;
                    if (r2 == 0xf240800) goto L_170bd8;
                    if ((s32)fl_16fba4a <= (s32)fl_16fba4b) {
                        fl_16fbb8a = r2;
                        fl_16fbb8b = 0xaae2800;
                        r1 = 0xaae2800;
                        r3 = r2 - 0xaae2800;
                        if (r2 == 0xaae2800) goto L_170780;
                        if ((s32)fl_16fbb8a <= (s32)fl_16fbb8b) {
                            r1 = r2 - 0x2a41000;
                            if ((r2 - 0x2a00000) == 0x41000) goto L_170830;
                            cnd_16fbd8 = (r1 - 0xe80000) == 0x34400;
                            r1 = r1 - 0xeb4400;
                            if (cnd_16fbd8) goto L_170bd8;
                            cnd_16fbe4 = (r1 - 0x1500000) != 0xe5000;
                            r1 = r1 - 0x15e5000;
                            if (cnd_16fbe4) goto L_16f5a8;
                            t58 = *G<u32>(r0 + 8);
                            t59 = (u32)sub_30A2B0(t58 + 0x38);
                            return sub_30A24C(t58 + 0x38, r7);
                        }
                        r1 = r3 - 0xad2c00;
                        if ((r3 - 0xac0000) == 0x12c00) goto L_170c5c;
                        cnd_16fc28 = (r1 - 0x3880000) != 0x29400;
                        r1 = r1 - 0x38a9400;
                        if (cnd_16fc28) goto L_16f5a8;
                        goto L_170bd8;
                    }
                    fl_16fc38a = r1;
                    fl_16fc38b = 0x4126000;
                    r3 = 0x4126000;
                    r2 = r1 - 0x4126000;
                    if (r1 == 0x4126000) goto L_170d9c;
                    if ((s32)fl_16fc38a <= (s32)fl_16fc38b) {
                        cnd_16fc4c = (r1 - 0x1980000) == 0x5c00;
                        r1 = r1 - 0x1985c00;
                        if (cnd_16fc4c) goto L_170858;
                        cnd_16fc58 = (r1 - 0x2700000) != 0x32400;
                        r1 = r1 - 0x2732400;
                        if (cnd_16fc58) goto L_16f5a8;
                        t60 = *G<u32>(r0 + 8);
                        t61 = (u32)sub_30A2B0(t60 + 0x2bc);
                        return sub_30A24C(t60 + 0x2bc, r7);
                    }
                    r1 = r2 - 0xb86c00;
                    if ((r2 - 0xb80000) == 0x6c00) goto L_170bd8;
                    cnd_16fc9c = (r1 - 0x2800000) != 0xaf000;
                    r1 = r1 - 0x28af000;
                    if (cnd_16fc9c) goto L_16f5a8;
                    goto L_170ca0;
                }
                fl_16fcaca = r1;
                fl_16fcacb = 0xa351000;
                r3 = 0xa351000;
                r2 = r1 - 0xa351000;
                if (r1 == 0xa351000) goto L_170c5c;
                if ((s32)fl_16fcaca <= (s32)fl_16fcacb) {
                    fl_16fcc0a = r1;
                    fl_16fcc0b = 0x6a4f000;
                    r3 = 0x6a4f000;
                    r2 = r1 - 0x6a4f000;
                    if (r1 == 0x6a4f000) goto L_1706a4;
                    if ((s32)fl_16fcc0a <= (s32)fl_16fcc0b) {
                        if (r1 == 0x7d0000) goto L_170c5c;
                        cnd_16fcdc = (r1 - 0x5700000) != 0xdd000;
                        r1 = r1 - 0x57dd000;
                        if (cnd_16fcdc) goto L_16f5a8;
                        t62 = *G<u32>(r0 + 8);
                        t63 = (u32)sub_30A2B0(t62 + 0x6e4);
                        return sub_30A24C(t62 + 0x6e4, r7);
                    }
                    r1 = r2 - 0x27c5000;
                    if ((r2 - 0x2700000) == 0xc5000) goto L_170a0c;
                    cnd_16fd24 = (r1 - 0x600000) != 0xfd000;
                    r1 = r1 - 0x6fd000;
                    if (cnd_16fd24) goto L_16f5a8;
                    t64 = *G<u32>(r0 + 8);
                    t65 = (u32)sub_30A2B0(t64 + 0x9d8);
                    return sub_30A24C(t64 + 0x9d8, r7);
                }
                fl_16fd60a = r2;
                fl_16fd60b = 0x4326400;
                r3 = 0x4326400;
                r1 = r2 - 0x4326400;
                if (r2 == 0x4326400) goto L_170804;
                if ((s32)fl_16fd60a <= (s32)fl_16fd60b) {
                    r1 = r2 - 0x1f53000;
                    if ((r2 - 0x1f00000) == 0x53000) goto L_170fcc;
                    cnd_16fd80 = (r1 - 0xe80000) != 0x14c00;
                    r1 = r1 - 0xe94c00;
                    if (cnd_16fd80) goto L_16f5a8;
                    t66 = *G<u32>(r0 + 8);
                    t67 = (u32)sub_30A2B0(t66 + 0x690);
                    return sub_30A24C(t66 + 0x690, r7);
                }
                cnd_16fdb8 = (r1 - 0x800000) == 0x12c00;
                r1 = r1 - 0x812c00;
                if (cnd_16fdb8) goto L_170c18;
                cnd_16fdc4 = (r1 - 0x13c0000) != 0x3c400;
                r1 = r1 - 0x13fc400;
                if (cnd_16fdc4) goto L_16f5a8;
                t68 = *G<u32>(r0 + 8);
                t69 = (u32)sub_30A2B0(t68 + 0x214);
                return sub_30A24C(t68 + 0x214, r7);
            }
            fl_16fdfca = r1;
            fl_16fdfcb = 0xe9c9000;
            r3 = 0xe9c9000;
            r2 = r1 - 0xe9c9000;
            if (r1 == 0xe9c9000) goto L_170c5c;
            if ((s32)fl_16fdfca <= (s32)fl_16fdfcb) {
                fl_16fe10a = r1;
                fl_16fe10b = 0x7a56400;
                r3 = 0x7a56400;
                r2 = r1 - 0x7a56400;
                if (r1 == 0x7a56400) goto L_170930;
                if ((s32)fl_16fe10a <= (s32)fl_16fe10b) {
                    fl_16fe24a = r1;
                    fl_16fe24b = 0x22b7400;
                    r3 = 0x22b7400;
                    r2 = r1 - 0x22b7400;
                    if (r1 == 0x22b7400) goto L_170ca0;
                    if ((s32)fl_16fe24a <= (s32)fl_16fe24b) {
                        t70 = (((r1 - 0x1380000) != 0x8400) ? ((((r1 - 0x1380000) != 0x8400) ? (r1 - 0x15c8400) : (r1 - 0x1388400)) - 0x24800) : (((r1 - 0x1380000) != 0x8400) ? (r1 - 0x15c8400) : (r1 - 0x1388400)));
                        t71 = ((r1 - 0x1380000) == 0x8400) || ((((r1 - 0x1380000) != 0x8400) ? (r1 - 0x15c8400) : (r1 - 0x1388400)) == 0x24800);
                        r1 = t70;
                        if (t71 != 0) goto L_170c5c;
                        return (xr.r1 = r1, r0);
                    }
                    r1 = r2 - 0x9fe000;
                    if ((r2 - 0x900000) == 0xfe000) goto L_170bd8;
                    cnd_16fe5c = (r1 + 0xfbe8f400) != 0;
                    r2 = 0xfbe8f400;
                    r1 = r1 - 0x4170c00;
                    if (cnd_16fe5c) goto L_16f5a8;
                    goto L_170ca0;
                }
                fl_16fe6ca = r2;
                fl_16fe6cb = 0x2299800;
                r3 = 0x2299800;
                r1 = r2 - 0x2299800;
                if (r2 == 0x2299800) goto L_170ca0;
                if ((s32)fl_16fe6ca <= (s32)fl_16fe6cb) {
                    r1 = r2 - 0x10f2c00;
                    if ((r2 - 0x10c0000) == 0x32c00) goto L_170c5c;
                    cnd_16fe8c = (r1 - 0x700000) != 0x25800;
                    r1 = r1 - 0x725800;
                    if (cnd_16fe8c) goto L_16f5a8;
                    goto L_170bd8;
                }
                cnd_16fe9c = (r1 - 0x3100000) == 0x2e800;
                r1 = r1 - 0x312e800;
                if (cnd_16fe9c) goto L_170bd8;
                cnd_16fea8 = (r1 - 0x1800000) != 0x268000;
                r1 = r1 - 0x1a68000;
                if (cnd_16fea8) goto L_16f5a8;
                t72 = *G<u8>(r0 + 4);
                t73 = *G<u32>(r0 + 8);
                *G<u8>(r0 + 4) = t72 + 1;
                t74 = (u32)sub_30A2B0((t73 + (((t72 << 3) - t72) << 2)) + 0x508);
                return sub_30A24C((t73 + (((t72 << 3) - t72) << 2)) + 0x508, r7);
            }
            fl_16fef8a = r2;
            fl_16fef8b = 0x6fe7800;
            r3 = 0x6fe7800;
            r1 = r2 - 0x6fe7800;
            if (r2 == 0x6fe7800) goto L_170c18;
            if ((s32)fl_16fef8a <= (s32)fl_16fef8b) {
                fl_16ff0ca = r2;
                fl_16ff0cb = 0x4118000;
                r3 = 0x4118000;
                r1 = r2 - 0x4118000;
                if (r2 == 0x4118000) goto L_170d6c;
                if ((s32)fl_16ff0ca <= (s32)fl_16ff0cb) {
                    r1 = r2 - 0x1ce6400;
                    if ((r2 - 0x1cc0000) == 0x26400) goto L_170b50;
                    cnd_16ff2c = (r1 - 0x380000) != 0x4400;
                    r1 = r1 - 0x384400;
                    if (cnd_16ff2c) goto L_16f5a8;
                    goto L_170ca0;
                }
                cnd_16ff3c = (r1 - 0x1300000) == 0x34c00;
                r1 = r1 - 0x1334c00;
                if (cnd_16ff3c) goto L_170ca0;
                cnd_16ff48 = (r1 - 0x380000) != 0x12400;
                r1 = r1 - 0x392400;
                if (cnd_16ff48) goto L_16f5a8;
                goto L_170c5c;
            }
            fl_16ff58a = r1;
            fl_16ff58b = 0x9fe800;
            r3 = 0x9fe800;
            r2 = r1 - 0x9fe800;
            if (r1 == 0x9fe800) goto L_170c18;
            if ((s32)fl_16ff58a <= (s32)fl_16ff58b) {
                cnd_16ff6c = (r1 - 0x600000) == 0x57000;
                r1 = r1 - 0x657000;
                if (cnd_16ff6c) goto L_170c5c;
                if (r1 != 0x35c00) goto L_16f5a8;
                goto L_170c18;
            }
            r1 = r2 - 0x241d800;
            if ((r2 - 0x2400000) == 0x1d800) goto L_170ca0;
            cnd_16ff90 = (r1 - 0x2500000) != 0x3f400;
            r1 = r1 - 0x253f400;
            if (cnd_16ff90) goto L_16f5a8;
            goto L_170c5c;
        }
        fl_16ffa0a = r1;
        fl_16ffa0b = 0x24e3e800;
        r3 = 0x24e3e800;
        r2 = r1 - 0x24e3e800;
        if (r1 == 0x24e3e800) goto L_170620;
        if ((s32)fl_16ffa0a <= (s32)fl_16ffa0b) {
            fl_16ffb4a = r1;
            fl_16ffb4b = 0x13d13000;
            r3 = 0x13d13000;
            r2 = r1 - 0x13d13000;
            if (r1 == 0x13d13000) goto L_1706fc;
            if ((s32)fl_16ffb4a <= (s32)fl_16ffb4b) {
                fl_16ffc8a = r1;
                fl_16ffc8b = 0xaf3b800;
                r3 = 0xaf3b800;
                r2 = r1 - 0xaf3b800;
                if (r1 == 0xaf3b800) goto L_170f10;
                if ((s32)fl_16ffc8a <= (s32)fl_16ffc8b) {
                    fl_16ffdca = r1;
                    fl_16ffdcb = 0x9baa400;
                    r2 = 0x9baa400;
                    r3 = r1 - 0x9baa400;
                    if (r1 == 0x9baa400) goto L_170c18;
                    if ((s32)fl_16ffdca <= (s32)fl_16ffdcb) {
                        cnd_16fff0 = (r1 - 0x940000) == 0xc00;
                        r1 = r1 - 0x940c00;
                        if (cnd_16fff0) goto L_170c5c;
                        cnd_16fffc = (r1 - 0x100000) == 0x41000;
                        r1 = r1 - 0x141000;
                        if (cnd_16fffc) goto L_170bd8;
                        cnd_170008 = (r1 - 0x2000000) != 0xc400;
                        r1 = r1 - 0x200c400;
                        if (cnd_170008) goto L_16f5a8;
                        goto L_170c5c;
                    }
                    r1 = r3 - 0x6dc800;
                    if ((r3 - 0x6c0000) == 0x1c800) goto L_170c18;
                    cnd_170024 = (r1 - 0x780000) != 0x2c00;
                    r1 = r1 - 0x782c00;
                    if (cnd_170024) goto L_16f5a8;
                    t75 = *G<u32>(r0 + 8);
                    t76 = (u32)sub_30A2B0(t75 + 0x3b8);
                    return sub_30A24C(t75 + 0x3b8, r7);
                }
                fl_17005ca = r2;
                fl_17005cb = 0x4dbd800;
                r1 = 0x4dbd800;
                r3 = r2 - 0x4dbd800;
                if (r2 == 0x4dbd800) goto L_170c18;
                if ((s32)fl_17005ca <= (s32)fl_17005cb) {
                    r1 = r2 - 0x3c6b000;
                    if ((r2 - 0x3c00000) == 0x6b000) goto L_170ca0;
                    cnd_17007c = (r1 - 0x580000) != 0x2800;
                    r1 = r1 - 0x582800;
                    if (cnd_17007c) goto L_16f5a8;
                    t77 = *G<u32>(r0 + 8);
                    t78 = (u32)sub_30A2B0(t77 + 0x7e0);
                    return sub_30A24C(t77 + 0x7e0, r7);
                }
                r1 = r3 - 0x1f71400;
                if ((r3 - 0x1f40000) == 0x31400) goto L_1705f4;
                cnd_1700c0 = (r1 - 0x1440000) != 0x7400;
                r1 = r1 - 0x1447400;
                if (cnd_1700c0) goto L_16f5a8;
                goto L_170ca0;
            }
            fl_1700d0a = r2;
            fl_1700d0b = 0x5279400;
            r3 = 0x5279400;
            r1 = r2 - 0x5279400;
            if (r2 == 0x5279400) goto L_170c18;
            if ((s32)fl_1700d0a <= (s32)fl_1700d0b) {
                fl_1700e4a = r2;
                fl_1700e4b = 0x1de1800;
                r3 = 0x1de1800;
                r1 = r2 - 0x1de1800;
                if (r2 == 0x1de1800) goto L_170b20;
                if ((s32)fl_1700e4a <= (s32)fl_1700e4b) {
                    r1 = r2 - 0x372800;
                    if ((r2 - 0x340000) == 0x32800) goto L_1708ac;
                    cnd_170104 = (r1 - 0x1680000) != 0x2e400;
                    r1 = r1 - 0x16ae400;
                    if (cnd_170104) goto L_16f5a8;
                    t79 = *G<u32>(r0 + 8);
                    t80 = (u32)sub_30A2B0(t79 + 0x658);
                    return sub_30A24C(t79 + 0x658, r7);
                }
                cnd_170244 = (r1 - 0x1280000) == 0x34400;
                r1 = r1 - 0x12b4400;
                if (cnd_170244) goto L_17059c;
                cnd_170250 = (r1 - 0x500000) != 0x31c00;
                r1 = r1 - 0x531c00;
                if (cnd_170250) goto L_16f5a8;
                t81 = *G<u32>(r0 + 8);
                t82 = (u32)sub_30A2B0(t81 + 0x968);
                return sub_30A24C(t81 + 0x968, r7);
            }
            fl_17028ca = r1;
            fl_17028cb = 0x6708400;
            r3 = 0x6708400;
            r2 = r1 - 0x6708400;
            if (r1 == 0x6708400) goto L_170c5c;
            if ((s32)fl_17028ca <= (s32)fl_17028cb) {
                cnd_1702a0 = (r1 - 0x5600000) == 0xc800;
                r1 = r1 - 0x560c800;
                if (cnd_1702a0) goto L_170754;
                cnd_1702ac = (r1 - 0x500000) != 0x2b400;
                r1 = r1 - 0x52b400;
                if (cnd_1702ac) goto L_16f5a8;
                t83 = *G<u32>(r0 + 8);
                t84 = (u32)sub_30A2B0(t83 + 0x6c8);
                return sub_30A24C(t83 + 0x6c8, r7);
            }
            r1 = r2 - 0xf1400;
            if ((r2 - 0xc0000) == 0x31400) goto L_170678;
            cnd_1702f4 = (r1 - 0x2600000) != 0x3f000;
            r1 = r1 - 0x263f000;
            if (cnd_1702f4) goto L_16f5a8;
            t85 = *G<u32>(r0 + 8);
            t86 = (u32)sub_30A2B0(t85 + 0x134);
            return sub_30A24C(t85 + 0x134, r7);
        }
        fl_17032ca = r2;
        fl_17032cb = 0x9ff3c00;
        r1 = 0x9ff3c00;
        r3 = r2 - 0x9ff3c00;
        if (r2 == 0x9ff3c00) goto L_170ca0;
        if ((s32)fl_17032ca <= (s32)fl_17032cb) {
            fl_170340a = r2;
            fl_170340b = 0x56ae400;
            r3 = 0x56ae400;
            r1 = r2 - 0x56ae400;
            if (r2 == 0x56ae400) goto L_170c5c;
            if ((s32)fl_170340a <= (s32)fl_170340b) {
                fl_170354a = r2;
                fl_170354b = 0x15a0400;
                r3 = 0x15a0400;
                r1 = r2 - 0x15a0400;
                if (r2 == 0x15a0400) goto L_170c5c;
                if ((s32)fl_170354a <= (s32)fl_170354b) {
                    r1 = r2 - 0x81c000;
                    if ((r2 - 0x800000) == 0x1c000) goto L_1707ac;
                    cnd_170374 = (r1 - 0xbc0000) != 0xa400;
                    r1 = r1 - 0xbca400;
                    if (cnd_170374) goto L_16f5a8;
                    t87 = *G<u32>(r0 + 8);
                    t88 = (u32)sub_30A2B0(t87 + 0x63c);
                    return sub_30A24C(t87 + 0x63c, r7);
                }
                cnd_1703b0 = (r1 - 0x3400000) == 0x2800;
                r1 = r1 - 0x3402800;
                if (cnd_1703b0) goto L_170c18;
                cnd_1703bc = (r1 - 0x240000) != 0x21c00;
                r1 = r1 - 0x261c00;
                if (cnd_1703bc) goto L_16f5a8;
                goto L_170ca0;
            }
            fl_1703cca = r1;
            fl_1703ccb = 0x17e2000;
            r3 = 0x17e2000;
            r2 = r1 - 0x17e2000;
            if (r1 == 0x17e2000) goto L_170b94;
            if ((s32)fl_1703cca <= (s32)fl_1703ccb) {
                cnd_1703e0 = (r1 - 0xd00000) == 0x53000;
                r1 = r1 - 0xd53000;
                if (cnd_1703e0) goto L_170ce0;
                cnd_1703ec = (r1 - 0x680000) != 0x1f800;
                r1 = r1 - 0x69f800;
                if (cnd_1703ec) goto L_16f5a8;
                t89 = *G<u32>(r0 + 8);
                t90 = (u32)sub_30A2B0(t89 + 0x9bc);
                return sub_30A24C(t89 + 0x9bc, r7);
            }
            r1 = r2 - 0x13e0c00;
            if ((r2 - 0x13c0000) == 0x20c00) goto L_170d0c;
            cnd_170434 = (r1 - 0xa00000) != 0x37c00;
            r1 = r1 - 0xa37c00;
            if (cnd_170434) goto L_16f5a8;
            goto L_170c18;
        }
        fl_170444a = r3;
        fl_170444b = 0x524b400;
        r2 = 0x524b400;
        r1 = r3 - 0x524b400;
        if (r3 == 0x524b400) goto L_170ca0;
        if ((s32)fl_170444a <= (s32)fl_170444b) {
            fl_170458a = r3;
            fl_170458b = 0x298c000;
            r2 = 0x298c000;
            r1 = r3 - 0x298c000;
            if (r3 == 0x298c000) goto L_170bd8;
            if ((s32)fl_170458a <= (s32)fl_170458b) {
                r1 = r3 - 0x2c8800;
                if ((r3 - 0x2c0000) == 0x8800) goto L_170ca0;
                cnd_170478 = (r1 - 0x3c0000) != 0xec00;
                r1 = r1 - 0x3cec00;
                if (cnd_170478) goto L_16f5a8;
                t91 = *G<u32>(r0 + 8);
                t92 = (u32)sub_30A2B0(t91 + 0x9a0);
                return sub_30A24C(t91 + 0x9a0, r7);
            }
            cnd_1704b0 = (r1 - 0x1b80000) == 0x1ec00;
            r1 = r1 - 0x1b9ec00;
            if (cnd_1704b0) goto L_170c5c;
            cnd_1704bc = (r1 - 0x6c0000) != 0x1f800;
            r1 = r1 - 0x6df800;
            if (cnd_1704bc) goto L_16f5a8;
            t93 = *G<u32>(r0 + 8);
            t94 = (u32)sub_30A2B0(t93 + 0x8f8);
            return sub_30A24C(t93 + 0x8f8, r7);
        }
        fl_1704f8a = r1;
        fl_1704f8b = 0x10ee000;
        r3 = 0x10ee000;
        r2 = r1 - 0x10ee000;
        if (r1 == 0x10ee000) goto L_170728;
        if ((s32)fl_1704f8a <= (s32)fl_1704f8b) {
            cnd_17050c = (r1 - 0x180000) == 0x2fc00;
            r1 = r1 - 0x1afc00;
            if (cnd_17050c) goto L_170c18;
            cnd_170518 = (r1 - 0x40000) != 0x3c400;
            r1 = r1 - 0x7c400;
            if (cnd_170518) goto L_16f5a8;
            t95 = *G<u32>(r0 + 8);
            t96 = (u32)sub_30A2B0(t95 + 0x7a8);
            return sub_30A24C(t95 + 0x7a8, r7);
        }
        r1 = r2 - 0x3de000;
        if ((r2 - 0x300000) == 0xde000) goto L_170b94;
        cnd_170560 = (r1 - 0xa00000) != 0x29400;
        r1 = r1 - 0xa29400;
        if (cnd_170560) goto L_16f5a8;
        t97 = *G<u32>(r0 + 8);
        t98 = (u32)sub_30A2B0(t97 + 0x754);
        return sub_30A24C(t97 + 0x754, r7);
    L_17059c:
        t99 = *G<u32>(r0 + 8);
        t100 = (u32)sub_30A2B0(t99 + 0xe0);
        return sub_30A24C(t99 + 0xe0, r7);
    L_1705c8:
        t101 = *G<u32>(r0 + 8);
        t102 = (u32)sub_30A2B0(t101 + 0xfc);
        return sub_30A24C(t101 + 0xfc, r7);
    L_1705f4:
        t103 = *G<u32>(r0 + 8);
        t104 = (u32)sub_30A2B0(t103 + 0x118);
        return sub_30A24C(t103 + 0x118, r7);
    L_170620:
        t105 = *G<u32>(r0 + 8);
        t106 = (u32)sub_30A2B0(t105 + 0x150);
        return sub_30A24C(t105 + 0x150, r7);
    L_17064c:
        t107 = *G<u32>(r0 + 8);
        t108 = (u32)sub_30A2B0(t107 + 0x16c);
        return sub_30A24C(t107 + 0x16c, r7);
    L_170678:
        t109 = *G<u32>(r0 + 8);
        t110 = (u32)sub_30A2B0(t109 + 0x188);
        return sub_30A24C(t109 + 0x188, r7);
    L_1706a4:
        t111 = *G<u32>(r0 + 8);
        t112 = (u32)sub_30A2B0(t111 + 0x1a4);
        return sub_30A24C(t111 + 0x1a4, r7);
    L_1706d0:
        t113 = *G<u32>(r0 + 8);
        t114 = (u32)sub_30A2B0(t113 + 0x1c0);
        return sub_30A24C(t113 + 0x1c0, r7);
    L_1706fc:
        t115 = *G<u32>(r0 + 8);
        t116 = (u32)sub_30A2B0(t115 + 0x1f8);
        return sub_30A24C(t115 + 0x1f8, r7);
    L_170728:
        t117 = *G<u32>(r0 + 8);
        t118 = (u32)sub_30A2B0(t117 + 0x230);
        return sub_30A24C(t117 + 0x230, r7);
    L_170754:
        t119 = *G<u32>(r0 + 8);
        t120 = (u32)sub_30A2B0(t119 + 0x268);
        return sub_30A24C(t119 + 0x268, r7);
    L_170780:
        t121 = *G<u32>(r0 + 8);
        t122 = (u32)sub_30A2B0(t121 + 0x700);
        return sub_30A24C(t121 + 0x700, r7);
    L_1707ac:
        t123 = *G<u32>(r0 + 8);
        t124 = (u32)sub_30A2B0(t123 + 0x284);
        return sub_30A24C(t123 + 0x284, r7);
    L_1707d8:
        t125 = *G<u32>(r0 + 8);
        t126 = (u32)sub_30A2B0(t125 + 0x2a0);
        return sub_30A24C(t125 + 0x2a0, r7);
    L_170804:
        t127 = *G<u32>(r0 + 8);
        t128 = (u32)sub_30A2B0(t127 + 0x2f4);
        return sub_30A24C(t127 + 0x2f4, r7);
    L_170830:
        t129 = *G<u32>(r0 + 8);
        t130 = (u32)sub_30A2B0(t129 + 0x310);
        return sub_30A24C(t129 + 0x310, r7);
    L_170858:
        t131 = *G<u32>(r0 + 8);
        t132 = (u32)sub_30A2B0(t131 + 0x32c);
        return sub_30A24C(t131 + 0x32c, r7);
    L_170884:
        t133 = *G<u32>(r0 + 8);
        t134 = (u32)sub_30A2B0(t133 + 0x39c);
        return sub_30A24C(t133 + 0x39c, r7);
    L_1708ac:
        t135 = *G<u32>(r0 + 8);
        t136 = (u32)sub_30A2B0(t135 + 0x348);
        return sub_30A24C(t135 + 0x348, r7);
    L_1708d8:
        t137 = *G<u32>(r0 + 8);
        t138 = (u32)sub_30A2B0(t137 + 0x364);
        return sub_30A24C(t137 + 0x364, r7);
    L_170904:
        t139 = *G<u32>(r0 + 8);
        t140 = (u32)sub_30A2B0(t139 + 0x3d4);
        return sub_30A24C(t139 + 0x3d4, r7);
    L_170930:
        t141 = *G<u32>(r0 + 8);
        t142 = (u32)sub_30A2B0(t141 + 0x3f0);
        return sub_30A24C(t141 + 0x3f0, r7);
    L_17095c:
        t143 = *G<u32>(r0 + 8);
        t144 = (u32)sub_30A2B0(t143 + 0x540);
        return sub_30A24C(t143 + 0x540, r7);
    L_170988:
        t145 = *G<u32>(r0 + 8);
        t146 = (u32)sub_30A2B0(t145 + 0x380);
        return sub_30A24C(t145 + 0x380, r7);
    L_1709b4:
        t147 = *G<u32>(r0 + 8);
        t148 = (u32)sub_30A2B0(t147 + 0x578);
        return sub_30A24C(t147 + 0x578, r7);
    L_1709e0:
        t149 = *G<u32>(r0 + 8);
        t150 = (u32)sub_30A2B0(t149 + 0x594);
        return sub_30A24C(t149 + 0x594, r7);
    L_170a0c:
        t151 = *G<u32>(r0 + 8);
        t152 = (u32)sub_30A2B0(t151 + 0x5b0);
        return sub_30A24C(t151 + 0x5b0, r7);
    L_170a38:
        t153 = *G<u32>(r0 + 8);
        t154 = (u32)sub_30A2B0(t153 + 0x5cc);
        return sub_30A24C(t153 + 0x5cc, r7);
    L_170a68:
        t155 = *G<u32>(r0 + 8);
        t156 = (u32)sub_30A2B0(t155 + 0x5e8);
        return sub_30A24C(t155 + 0x5e8, r7);
    L_170a98:
        t157 = *G<u32>(r0 + 8);
        t158 = (u32)sub_30A2B0(t157 + 0x604);
        return sub_30A24C(t157 + 0x604, r7);
    L_170ac4:
        t159 = *G<u32>(r0 + 8);
        t160 = (u32)sub_30A2B0(t159 + 0x620);
        return sub_30A24C(t159 + 0x620, r7);
    L_170af0:
        t161 = *G<u32>(r0 + 8);
        t162 = (u32)sub_30A2B0(t161 + 0x6ac);
        return sub_30A24C(t161 + 0x6ac, r7);
    L_170b20:
        t163 = *G<u32>(r0 + 8);
        t164 = (u32)sub_30A2B0(t163 + 0x40c);
        return sub_30A24C(t163 + 0x40c, r7);
    L_170b50:
        t165 = *G<u8>(r0 + 2);
        t166 = *G<u32>(r0 + 8);
        *G<u8>(r0 + 2) = t165 + 1;
        t167 = (u32)sub_30A2B0((t166 + (((t165 << 3) - t165) << 2)) + 0x498);
        return sub_30A24C((t166 + (((t165 << 3) - t165) << 2)) + 0x498, r7);
    L_170b94:
        t168 = *G<u8>(r0 + 4);
        t169 = *G<u32>(r0 + 8);
        *G<u8>(r0 + 4) = t168 + 1;
        t170 = (u32)sub_30A2B0((t169 + (((t168 << 3) - t168) << 2)) + 0x508);
        return sub_30A24C((t169 + (((t168 << 3) - t168) << 2)) + 0x508, r7);
    L_170bd8:
        t171 = *G<u8>(r0 + 1);
        t172 = *G<u32>(r0 + 8);
        *G<u8>(r0 + 1) = t171 + 1;
        t173 = (u32)sub_30A2B0((t172 + (((t171 << 3) - t171) << 2)) + 0x460);
        return sub_30A24C((t172 + (((t171 << 3) - t171) << 2)) + 0x460, r7);
    L_170c18:
        t174 = *G<u8>(r0);
        t175 = *G<u32>(r0 + 8);
        *G<u8>(r0) = t174 + 1;
        t176 = (u32)sub_30A2B0((t175 + (((t174 << 3) - t174) << 2)) + 0x428);
        return sub_30A24C((t175 + (((t174 << 3) - t174) << 2)) + 0x428, r7);
    }
L_170c5c:
    t177 = *G<u8>(r0);
    t178 = *G<u32>(r0 + 8);
    *G<u8>(r0) = t177 + 1;
    t179 = (u32)sub_30A2B0((t178 + (((t177 << 3) - t177) << 2)) + 0x428);
    return sub_30A24C((t178 + (((t177 << 3) - t177) << 2)) + 0x428, r7);
L_170ca0:
    t180 = *G<u8>(r0 + 1);
    t181 = *G<u32>(r0 + 8);
    *G<u8>(r0 + 1) = t180 + 1;
    t182 = (u32)sub_30A2B0((t181 + (((t180 << 3) - t180) << 2)) + 0x460);
    return sub_30A24C((t181 + (((t180 << 3) - t180) << 2)) + 0x460, r7);
L_170ce0:
    t183 = *G<u32>(r0 + 8);
    t184 = (u32)sub_30A2B0(t183 + 0x770);
    return sub_30A24C(t183 + 0x770, r7);
L_170d0c:
    t185 = *G<u32>(r0 + 8);
    t186 = (u32)sub_30A2B0(t185 + 0x7c4);
    return sub_30A24C(t185 + 0x7c4, r7);
L_170d3c:
    t187 = *G<u32>(r0 + 8);
    t188 = (u32)sub_30A2B0(t187 + 0x7fc);
    return sub_30A24C(t187 + 0x7fc, r7);
L_170d6c:
    t189 = *G<u32>(r0 + 8);
    t190 = (u32)sub_30A2B0(t189 + 0x818);
    return sub_30A24C(t189 + 0x818, r7);
L_170d9c:
    t191 = *G<u32>(r0 + 8);
    t192 = (u32)sub_30A2B0(t191 + 0x834);
    return sub_30A24C(t191 + 0x834, r7);
L_170dcc:
    t193 = *G<u32>(r0 + 8);
    t194 = (u32)sub_30A2B0(t193 + 0x850);
    return sub_30A24C(t193 + 0x850, r7);
L_170df8:
    t195 = *G<u32>(r0 + 8);
    t196 = (u32)sub_30A2B0(t195 + 0x86c);
    return sub_30A24C(t195 + 0x86c, r7);
L_170e28:
    t197 = *G<u32>(r0 + 8);
    t198 = (u32)sub_30A2B0(t197 + 0x8a4);
    return sub_30A24C(t197 + 0x8a4, r7);
L_170e58:
    t199 = *G<u32>(r0 + 8);
    t200 = (u32)sub_30A2B0(t199 + 0x8c0);
    return sub_30A24C(t199 + 0x8c0, r7);
L_170e84:
    t201 = *G<u32>(r0 + 8);
    t202 = (u32)sub_30A2B0(t201 + 0x8dc);
    return sub_30A24C(t201 + 0x8dc, r7);
L_170eb4:
    t203 = *G<u32>(r0 + 8);
    t204 = (u32)sub_30A2B0(t203 + 0x930);
    return sub_30A24C(t203 + 0x930, r7);
L_170ee0:
    t205 = *G<u32>(r0 + 8);
    t206 = (u32)sub_30A2B0(t205 + 0x984);
    return sub_30A24C(t205 + 0x984, r7);
L_170f10:
    t207 = *G<u32>(r0 + 8);
    t208 = (u32)sub_30A2B0(t207 + 0xa48);
    return sub_30A24C(t207 + 0xa48, r7);
L_170f40:
    t209 = *G<u32>(r0 + 8);
    t210 = (u32)sub_30A2B0(t209 + 0xa10);
    return sub_30A24C(t209 + 0xa10, r7);
L_170f6c:
    t211 = *G<u32>(r0 + 8);
    t212 = (u32)sub_30A2B0(t211 + 0xa2c);
    return sub_30A24C(t211 + 0xa2c, r7);
L_170f9c:
    t213 = *G<u32>(r0 + 8);
    t214 = (u32)sub_30A2B0(t213 + 0x71c);
    return sub_30A24C(t213 + 0x71c, r7);
L_170fcc:
    t215 = *G<u32>(r0 + 8);
    t216 = (u32)sub_30A2B0(t215 + 0x738);
    return sub_30A24C(t215 + 0x738, r7);
}

// 0x17101c: machine-generated draft
// not decompiled yet: sub_307AA8, sub_309A20
GFUNC(0x17101c, u32, sub_17101C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t2 = *G<u8>(*G<u32>(r0 + 0xf0) + 0x86);
    r4 = r0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u32>(0x4ec440);
        t6 = *G<u32>(*G<u32>(t4 + 0x42c));
        if (t6 > t3) { *G<u32>(t4 + 0x434) = t3; }
        if (t6 > t3) { *G<u8>(t4 + 0x43c) = ((t6 > t3) ? 1 : t6); }
        t7 = (u32)sub_309A20(t4 + 0x428, ((t6 <= t3) ? 0xffffffff : t3));
        *G<u32>(t4 + 0x438) = t7;
        t9 = *G<u8>(t7 + 0x4f);
        r0 = t7;
        r1 = t9;
        r5 = t4 + 0x428;
        r2 = 0;
        r14 = 0;
        if (t9 != 0) {
            return sub_307AA8(*G<u32>(r4 + 4), 3);
        }
        t11 = *G<u8>(r0 + 0x4e);
        r1 = t11;
        if (t11 != 0) {
            return sub_307AA8(*G<u32>(r4 + 4), 2);
        }
        t13 = *G<u8>(r0 + 0x4d);
        r0 = t13;
        if (t13 != 0) {
            return sub_307AA8(*G<u32>(r4 + 4), 1);
        }
    }
    return r0;
}

// 0x1710cc: machine-generated draft
// not decompiled yet: sub_2F9728, sub_2F9778, sub_2F97C0, sub_2F97E8, sub_2F9844, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_30A6B4
GFUNC(0x1710cc, u32, sub_1710CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0xf8);
    r4 = r0;
    r5 = r1;
    f17 = 0.0f;
    f16 = 1.0f;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xfc);
        if (t2 != 0) { t3 = (u32)sub_2F97C0(r0, ((t2 != 0) ? 0xffffffff : t2)); }
        t4 = (u32)sub_306494();
        t5 = (u32)sub_30845C(fr + 0x34, t4, 0, 0, f0);
        t6 = (u32)sub_2F9844(fr + 0x34, 1, 0, 0, f16, f17, 0, 0, f2, f3);
        t7 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2F97E8(0x1be6, *G<u32>(r4 + 0xf8), 0, 0, 0.20000000298023224f, 0.0f);
        t11 = (u32)sub_30804C(fr + 0x34, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = xr.r1;
        r1 = t12;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_306494();
    t14 = (u32)sub_30845C(fr + 0x18, t13, 0, 0, f0);
    t15 = (u32)sub_2F9844(fr + 0x18, 1, 0, 0, f16, f17, 0, 0, f2, f3);
    t16 = (u32)sub_303FB4(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_30A6B4(fr + 0, *G<u32>(r4 + 0xf0));
    t20 = (u32)sub_30921C(fr + 0, 0x53, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2F9778(fr + 0, 0x3e);
    t25 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t26 = (u32)sub_308C28(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t28 = (u32)sub_308CEC(fr + 0, 0);
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = (u32)sub_2F9728(*G<u32>(r4 + 0xf0), 1);
    t31 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_30804C(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t33;
}

// 0x171230: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x171230, u32, sub_171230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x171240: machine-generated draft
// not decompiled yet: sub_17E450, sub_189D18, sub_1991C0, sub_1A50B8, sub_1BB0F0, sub_1E1A54, sub_2F82A0, sub_2F82F4, sub_2F8314, sub_2F834C, sub_2F83E0, sub_2F8444, sub_2F959C, sub_2F9658, sub_2FE564, sub_305B98, sub_3060C8, sub_30663C, sub_308494, sub_308980, sub_309A20, sub_30A218, sub_320C24, sub_3FBE64, sub_4050E8, sub_4065A0, sub_406680, sub_409664, sub_409FC4
GFUNC(0x171240, u32, sub_171240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t97{}, t98{}, t99{};
    bool cnd_171564{}, cnd_171644{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = (u32)sub_320C24(0x20, 0, 0, r3);
    t2 = xr.r1;
    if (t1 != 0) { t3 = (u32)sub_189D18(t1, ((t1 != 0) ? 0x1100003 : t2)); }
    *G<u32>(r0 + 0x280) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_2F9658(r0, ((t1 != 0) ? t3 : t1), 0, 0, 0.0f);
    t5 = (u32)sub_320C24(0x20, 0, 0, 0);
    t6 = xr.r1;
    if (t5 != 0) { t7 = (u32)sub_189D18(t5, ((t5 != 0) ? 0x1300000 : t6)); }
    t8 = (u32)sub_2F9658(r0, ((t5 != 0) ? t7 : t5), 0, 0, 0.0f);
    t9 = (u32)sub_320C24(0x18, 0, 0, 0);
    t10 = xr.r1;
    if (t9 != 0) { t11 = (u32)sub_2F959C(t9, ((t9 != 0) ? 0x110000b : t10)); }
    t12 = (u32)sub_2F9658(r0, ((t9 != 0) ? t11 : t9), 0, 0, 0.0f);
    t13 = (u32)sub_320C24(0x18, 0, 0, 0);
    t14 = xr.r1;
    if (t13 != 0) { t15 = (u32)sub_2F959C(t13, ((t13 != 0) ? 0x110000c : t14)); }
    t16 = (u32)sub_2F9658(r0, ((t13 != 0) ? t15 : t13), 0, 0, 0.0f);
    t17 = (u32)sub_320C24(0x20, 0, 0, 0);
    if (t17 != 0) { t19 = (u32)sub_1BB0F0(t17); }
    *G<u32>(r0 + 0x284) = ((t17 != 0) ? t19 : t17);
    t20 = (u32)sub_2F9658(r0, ((t17 != 0) ? t19 : t17), 0, 0, 0.0f);
    t21 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t21 != 0) { t23 = (u32)sub_4065A0(t21); }
    *G<u32>(r0 + 0x288) = ((t21 != 0) ? t23 : t21);
    t24 = (u32)sub_2F9658(r0, ((t21 != 0) ? t23 : t21), 0, 0, 0.0f);
    t25 = (u32)sub_320C24(0x1c, 0, 0, 0);
    t26 = xr.r1;
    if (t25 != 0) { t27 = (u32)sub_406680(t25, ((t25 != 0) ? 0x1100005 : t26)); }
    *G<u32>(r0 + 0x28c) = ((t25 != 0) ? t27 : t25);
    t28 = (u32)sub_2F9658(r0, ((t25 != 0) ? t27 : t25), 0, 0, 0.0f);
    t29 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t29 != 0) { t31 = (u32)sub_1991C0(t29); }
    *G<u32>(r0 + 0x290) = ((t29 != 0) ? t31 : t29);
    t32 = (u32)sub_2F9658(r0, ((t29 != 0) ? t31 : t29), 0, 0, 0.0f);
    t33 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t33 != 0) { t35 = (u32)sub_409FC4(t33); }
    *G<u32>(r0 + 0x294) = ((t33 != 0) ? t35 : t33);
    t36 = (u32)sub_2F9658(r0, ((t33 != 0) ? t35 : t33), 0, 0, 0.0f);
    t37 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t37 != 0) { t39 = (u32)sub_3FBE64(t37); }
    *G<u32>(r0 + 0x2a4) = ((t37 != 0) ? t39 : t37);
    t40 = (u32)sub_2F9658(r0, ((t37 != 0) ? t39 : t37), 0, 0, 0.0f);
    t41 = *G<u8>(r0 + 0x27c);
    r4 = r1;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t41;
    r1 = 0;
    if (t41 == 2) goto L_1714ec;
    t42 = (u32)sub_320C24(0x1c, 0, 0, r3);
    if (t42 != 0) { t44 = (u32)sub_17E450(t42); }
    *G<u32>(r7 + 0x29c) = ((t42 != 0) ? t44 : t42);
    t45 = (u32)sub_2F9658(r7, ((t42 != 0) ? t44 : t42), 0, 0, 0.0f);
    t47 = *G<u32>(*G<u32>(r4 + 0x14) + 0x1a84);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = (u32)sub_320C24(0x1c, 0, 0, r3);
        if (t48 != 0) { t50 = (u32)sub_1A50B8(t48); }
        *G<u32>(r7 + 0x2a0) = ((t48 != 0) ? t50 : t48);
        t51 = (u32)sub_2F9658(r7, ((t48 != 0) ? t50 : t48), 0, 0, 0.0f);
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_171420:
    t53 = *G<u32>(*G<u32>(0x4ec440) + 0x464);
    if (t53 != 0) { t54 = *G<u32>(t53); }
    t55 = (((t53 != 0) ? (((t53 != 0) ? t54 : t53) > 0) : (t53 > 0)) ? 0xffffff : r11);
    r9 = 0x4ec440;
    r4 = 0;
    r10 = 1;
    r0 = ((t53 != 0) ? t54 : t53);
    r11 = t55;
    if (((t53 != 0) ? (((t53 != 0) ? t54 : t53) <= 0) : (t53 <= 0))) goto L_171580;
L_171448:
    t56 = *G<u32>(r9);
    t58 = *G<u32>(*G<u32>(t56 + 0x464));
    if (t58 > r4) { *G<u32>(t56 + 0x46c) = r4; }
    if (t58 > r4) { *G<u8>(t56 + 0x474) = r10; }
    t59 = (u32)sub_309A20(t56 + 0x460, ((t58 <= r4) ? 0xffffffff : r4));
    *G<u32>(t56 + 0x470) = t59;
    t61 = *G<u32>(t59);
    r0 = t59;
    r1 = t61;
    r5 = t56 + 0x460;
    r2 = 0;
    r14 = 0;
    r6 = t59;
    if (t61 == 0) goto L_171564;
    if (r1 >= r11) goto L_171540;
    t62 = *G<u32>(r9);
    t64 = *G<u32>(*G<u32>(t62 + 0x42c));
    if (t64 > r1) { *G<u32>(t62 + 0x434) = r1; }
    if (t64 > r1) { *G<u8>(t62 + 0x43c) = r10; }
    t65 = (u32)sub_309A20(t62 + 0x428, ((t64 <= r1) ? 0xffffffff : r1));
    *G<u32>(t62 + 0x438) = t65;
    t67 = *G<u8>(t65 + 0x4c);
    r0 = t65;
    r5 = t62 + 0x428;
    r1 = t67;
    r2 = 0;
    r14 = 0;
    r8 = t65;
    if (t67 == 0) goto L_17151c;
    t68 = *G<u32>(r8 + 4);
    t70 = (u32)sub_2F8444(*G<u32>(r6), r1, t68);
    r2 = 0;
    r0 = t70;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_17151c;
    goto L_171564;
L_1714ec:
    t71 = (u32)sub_320C24(0x18, 0, 0, r3);
    if (t71 != 0) { t73 = (u32)sub_409664(t71); }
    *G<u32>(r7 + 0x298) = ((t71 != 0) ? t73 : t71);
    t74 = (u32)sub_2F9658(r7, ((t71 != 0) ? t73 : t71), 0, 0, 0.0f);
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_171420;
L_17151c:
    t75 = *G<u8>(r8 + 0x4b);
    r1 = t75;
    if (t75 != 0) {
        t76 = *G<u32>(r8);
        t78 = (u32)sub_2F8444(*G<u32>(r6), r1, t76);
        r2 = 0;
        r0 = t78;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t78 == 0) goto L_171564;
    }
L_171540:
    t79 = (u32)sub_320C24(0x18, 0, 0, r3);
    t80 = xr.r1;
    if (t79 != 0) { t81 = *G<u32>(r6); }
    if (t79 != 0) { t82 = (u32)sub_2F959C(t79, ((t79 != 0) ? t81 : t80)); }
    t83 = (u32)sub_2F9658(r7, ((t79 != 0) ? t82 : t79), 0, 0, 0.0f);
    r1 = 0;
    r0 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_171564:
    t85 = *G<u32>(*G<u32>(r9) + 0x464);
    if (t85 != 0) { t86 = *G<u32>(t85); }
    cnd_171564 = ((t85 != 0) ? t86 : t85) > (r4 + 1);
    r0 = ((t85 != 0) ? t86 : t85);
    r4 = r4 + 1;
    if (cnd_171564) goto L_171448;
L_171580:
    t87 = (u32)sub_1E1A54(r7, 0, r2, r3, f0);
    t89 = *G<u32>(*G<u32>(r9) + 0x6cc);
    if (t89 != 0) { t90 = *G<u32>(t89); }
    r0 = ((t89 != 0) ? t90 : t89);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x530640;
    r8 = 0;
    r5 = 0;
    if (!((t89 != 0) ? (((t89 != 0) ? t90 : t89) <= 0) : (t89 <= 0))) {
    L_1715ac:
        t91 = *G<u32>(r9);
        t93 = *G<u32>(*G<u32>(t91 + 0x6cc));
        if (t93 > r5) { *G<u32>(t91 + 0x6d4) = r5; }
        if (t93 > r5) { *G<u8>(t91 + 0x6dc) = r10; }
        t94 = (u32)sub_309A20(t91 + 0x6c8, ((t93 <= r5) ? 0xffffffff : r5));
        *G<u32>(t91 + 0x6d8) = t94;
        t97 = (u32)sub_305B98();
        t98 = *G<u32>(t94);
        r0 = t98;
        r1 = t97;
        r4 = t91 + 0x6c8;
        r2 = 0;
        r14 = 0;
        r6 = t94;
        r3 = 0;
        if (t97 == t98) {
            t99 = *G<u32>(r6 + 4);
            r0 = t99;
            if ((t99 & 1) == 0) goto L_171660;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t101 = (u32)sub_4050E8(*G<u32>(r11) + 0xb28, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t102 = xr.r1;
            r0 = t101;
            r2 = 0;
            r1 = t102;
            r3 = 0;
            r14 = 0;
            if (t101 == 0) goto L_1716c4;
            goto L_171668;
        }
        t104 = *G<u32>(*G<u32>(r9) + 0x6cc);
        if (t104 != 0) { t105 = *G<u32>(t104); }
        cnd_171644 = ((t104 != 0) ? t105 : t104) > (r5 + 1);
        r0 = ((t104 != 0) ? t105 : t104);
        r5 = r5 + 1;
        if (cnd_171644) goto L_1715ac;
    L_171660:
        if (r8 == 0) goto L_1716c4;
    L_171668:
        t106 = (u32)sub_320C24(0x18, 0, 0, r3);
        t107 = xr.r1;
        if (t106 != 0) { t108 = (u32)sub_2F83E0(((t106 == 0) ? 0 : t106), ((t106 != 0) ? 0x1000001 : t107), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t109 = (u32)sub_2F9658(r7, ((t106 != 0) ? t108 : ((t106 == 0) ? 0 : t106)), 0, 0, 0.0f);
        t110 = (u32)sub_2F834C(r7, 0x1000001, 0, 0, 0.0f, 0.0f);
        t112 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x1f);
        r0 = t112;
        r1 = 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x1000001;
        if (t112 == 0) goto L_171810;
        return sub_2F8314(r0);
    }
L_1716c4:
    t113 = *G<u32>(r11);
    t114 = (u32)sub_3060C8();
    t115 = (u32)sub_30663C(t113 + 0xba8, t114, 0, 0, f0, f1, 0, 0, f2, f3);
    t116 = *G<u32>(fr + 0x10);
    r0 = t116;
    r4 = t113 + 0xba8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t116 != 0) {
        t117 = (u32)sub_320C24(0x1c, 0, 0, r3);
        t118 = xr.r1;
        if (t117 != 0) { t119 = (u32)sub_406680(((t117 == 0) ? 0 : t117), ((t117 != 0) ? 0x1100004 : t118)); }
        t120 = (u32)sub_2F9658(r7, ((t117 != 0) ? t119 : ((t117 == 0) ? 0 : t117)), 0, 0, 0.0f);
        t121 = (u32)sub_2F834C(r7, 0x1100004, 0, 0, 0.0f, 0.0f);
        r0 = t121;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x1100004;
    }
    t122 = (u32)sub_320C24(0x18, 0, 0, r3);
    t123 = xr.r1;
    if (t122 != 0) { t124 = (u32)sub_2F83E0(t122, ((t122 != 0) ? 0x1000000 : t123), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t125 = (u32)sub_2F9658(r7, ((t122 != 0) ? t124 : t122), 0, 0, 0.0f);
    t126 = (u32)sub_2F834C(r7, 0x1000000, 0, 0, 0.0f, 0.0f);
    t127 = (u32)sub_30A218(0x16);
    r1 = 0;
    r0 = t127;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t127 == 2) {
        t128 = (u32)sub_308494(0x13);
        t129 = xr.r1;
        r0 = t128;
        r1 = t129;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t128 < 5) ? 1 : r4);
        if (t128 < 5) goto L_171784;
    }
    r4 = 0;
L_171784:
    t130 = (u32)sub_30A218(0x17);
    r0 = t130;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t130 == 2) {
        t131 = (u32)sub_308494(0x13);
        t132 = xr.r1;
        r0 = t131;
        r1 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t131 < 7) ? 1 : r5);
        if (t131 < 7) goto L_1717b0;
    }
    r5 = 0;
L_1717b0:
    t134 = (u32)sub_2F82F4();
    t135 = xr.r1;
    t136 = (((t134 == 0x13) && (r4 == 0)) ? (r5 != 0) : ((t134 != 0x13) || (r4 != 0)));
    r0 = t134;
    r1 = t135;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t136 == 0) {
        t137 = *G<u8>(0x538ef4);
        r0 = t137;
        if (t137 == 0) {
            t138 = (u32)sub_2F834C(r7, 0x22, 0, 0, f0, f1);
            r1 = 0;
            r0 = t138;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t139 = (u32)sub_308980();
    r0 = t139;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t139 == 0) {
        return sub_2F82A0(1);
    }
L_171810:
    return r0;
}

// 0x171840: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171840, u32, sub_171840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r1 + 4);
    r4 = r1;
    r5 = r0;
    r1 = t1;
    if (t1 != 0) {
        return sub_2F834C(r0, r1, 0, 0, f0, f1);
    }
    t2 = *G<u32>(r5 + 0x29c);
    t5 = vcallx(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), r2, r3, f0, f1);
    t7 = xr.s1;
    t6 = xr.s0;
    *G<u32>(t5 + 0x10) = r4;
    return sub_2F834C(r5, 0x1100008, 0, 0, t6, t7);
}

// 0x171888: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171888, u32, sub_171888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    float t8{}, t9{};
    t1 = *G<u32>(r0 + 0x298);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0);
    t9 = xr.s1;
    t8 = xr.s0;
    *G<u8>(t4 + 0xd) = 1;
    *G<u32>(t4 + 0x10) = *G<u32>(r1);
    *G<u32>(t4 + 0x14) = *G<u32>(r1 + 4);
    *G<u32>(t4 + 0x18) = *G<u32>(r1 + 8);
    return sub_2F834C(r0, 0x1100007, 0, 0, t8, t9);
}

// 0x1718d8: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x1718d8, u32, sub_1718D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    float t14{}, t15{};
    t1 = *G<u32>(r0 + 0x298);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0);
    t15 = xr.s1;
    t14 = xr.s0;
    *G<u8>(t4 + 0xd) = 0;
    *G<u32>(t4 + 0x10) = *G<u32>(r1);
    *G<u32>(t4 + 0x14) = *G<u32>(r1 + 4);
    *G<u32>(t4 + 0x18) = *G<u32>(r1 + 8);
    *G<u32>(t4 + 0x1c) = *G<u32>(r2);
    *G<u32>(t4 + 0x20) = *G<u32>(r2 + 4);
    *G<u32>(t4 + 0x24) = *G<u32>(r2 + 8);
    *G<u32>(t4 + 0x28) = *G<u32>(r3);
    *G<u32>(t4 + 0x2c) = *G<u32>(r3 + 4);
    *G<u32>(t4 + 0x30) = *G<u32>(r3 + 8);
    return sub_2F834C(r0, 0x1100007, 0, 0, t14, t15);
}

// 0x171960: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171960, u32, sub_171960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u16>(r1 + 0x50);
    r2 = t1;
    if (!((t1 == 0x52) || (t1 == 0x53))) {
        return sub_2F834C(r0, *G<u16>(r1 + 0x5e), 0, 0, f0, f1);
    }
    return r0;
}

// 0x17197c: machine-generated draft
// not decompiled yet: sub_2F834C, sub_4076D0
GFUNC(0x17197c, u32, sub_17197C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_17197c{};
    t1 = (u32)sub_2F834C(r0, r1, 0, 0, f0, f1);
    cnd_17197c = (t1 != 0) || (r1 != 0);
    r4 = r2;
    r6 = r0;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (!(cnd_17197c)) {
        if (r4 != 0) {
            t2 = *G<u32>(r6 + 0x2a4);
            t5 = vcall(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), r2, r3);
            t6 = (u32)sub_4076D0(t5, r4);
            return sub_2F834C(r6, 0x1100009, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x1719d4: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x1719d4, u32, sub_1719D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{}, t8{};
    float t10{}, t9{};
    t1 = *G<u32>(r0 + 0x280);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0);
    *G<u32>(t4 + 0xf0) = r1;
    t8 = vcall(*G<u32>(r0 + 0x280), 3);
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u16>(t8 + 0xf4) = r2;
    return sub_2F834C(r0, 0x1100003, 0, 0, t9, t10);
}

// 0x171a20: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171a20, u32, sub_171A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_2F834C(r0, *G<u16>(r1 + 0x5e), 0, 0, f0, f1);
}

// 0x171a28: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171a28, u32, sub_171A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u16>(r1 + 0x5e);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        return sub_2F834C(r0, r1, 0, 0, f0, f1);
    }
    return r0;
}

// 0x171a40: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171a40, u32, sub_171A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    float t5{}, t6{};
    t1 = *G<u32>(r0 + 0x2a0);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0);
    t6 = xr.s1;
    t5 = xr.s0;
    *G<u32>(t4 + 0x10) = r1;
    return sub_2F834C(r0, 0x110000a, 0, 0, t5, t6);
}

// 0x171a74: machine-generated draft
// not decompiled yet: sub_2F81A4
GFUNC(0x171a74, u32, sub_171A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F81A4(r0, 0, 0, r3);
    *G<u8>(t1 + 0x27c) = r1;
    *G<u32>(t1 + 0x298) = 0;
    *G<u32>(t1) = 0x4c7514;
    *G<u32>(t1 + 0x29c) = 0;
    *G<u32>(t1 + 0x2a0) = 0;
    return t1;
}

// 0x171aa4: machine-generated draft
// not decompiled yet: sub_2F8098, sub_321AB0
GFUNC(0x171aa4, u32, sub_171AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F8098(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x171ab4: machine-generated draft
GFUNC(0x171ab4, u32, sub_171AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 2);
    if ((t1 - 0xff00) != 0xff) { t2 = *G<u32>(r0 + 8); }
    return (((t1 - 0xff00) == 0xff) ? 0 : (((t1 - 0xff00) != 0xff) ? t2 : r0));
}

// 0x171acc: machine-generated draft
GFUNC(0x171acc, u32, sub_171ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 2);
    if ((t1 - 0xff00) != 0xff) { t2 = *G<u16>(r0 + 0x56); }
    return (((t1 - 0xff00) == 0xff) ? 0 : (((t1 - 0xff00) != 0xff) ? t2 : r0));
}

// 0x171ae4: machine-generated draft
GFUNC(0x171ae4, u32, sub_171AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u16>(r0 + 0x66);
    if (t1 == 0) { t2 = *G<u16>(r0 + 0x74); }
    r1 = ((t1 == 0) ? t2 : t1);
    if (!((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0))) {
        t3 = *G<u16>(r0 + 0x82);
        if (t3 == 0) { t4 = *G<u16>(r0 + 0x90); }
        if ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) { t5 = *G<u16>(r0 + 0x9e); }
        t6 = ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) && ((((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) ? t5 : r0) == 0);
        r1 = ((t3 == 0) ? t4 : t3);
        r0 = (((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) ? t5 : r0);
        if (t6 != 0) goto L_171b18;
    }
    r0 = 1;
L_171b18:
    return r0;
}

// 0x171b1c: machine-generated draft
// not decompiled yet: sub_171C9C
GFUNC(0x171b1c, u32, sub_171B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_171C9C(r0, ((r1 > 0x98967f) ? 0x98967f : r1) + *G<u32>(r0 + 8));
}

// 0x171b38: machine-generated draft
GFUNC(0x171b38, u32, sub_171B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u32>(r1) = *G<u32>(r0 + 0x812);
    *G<u32>(r1 + 4) = *G<u32>(r0 + 0x816);
    t3 = *G<u16>(r0 + 0x81a);
    *G<u16>(r1 + 8) = t3;
    return t3;
}

// 0x171b58: machine-generated draft
GFUNC(0x171b58, u32, sub_171B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(32);   // 32 bytes of locals
    if (r1 >= 6) return ((r1 >= 6) ? 0 : r0);
    r0 = ((r1 >= 6) ? 0 : r0);
    *G<u32>(fr + 0x14) = r0 + 0xa2;
    *G<u32>(fr + 0) = r0 + 0x5c;
    *G<u32>(fr + 4) = r0 + 0x6a;
    *G<u32>(fr + 8) = r0 + 0x78;
    *G<u32>(fr + 0xc) = r0 + 0x86;
    *G<u32>(fr + 0x10) = r0 + 0x94;
    return *G<u32>((fr + 0) + (r1 << 2));
}

// 0x171b9c: machine-generated draft
// not decompiled yet: sub_172194, sub_2F7DE4
EXTRA_RESULTS(0x171b9c, 2)
GFUNC(0x171b9c, u32, sub_171B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_171c50{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u8>(fr + 4) = 0;
    *G<u8>(fr + 0) = 0;
    t2 = *G<u32>(fr + 0x48);
    t3 = (u32)sub_2F7DE4(0, r2, fr + 4, fr + 0);
    t4 = xr.r1;
    t5 = *G<u8>(fr + 0);
    r8 = r0;
    r9 = 0;
    r10 = 0x530640;
    r4 = r2;
    r6 = r1;
    r7 = r3;
    r5 = t2;
    r14 = 0;
    r0 = t5;
    r3 = fr + 0;
    r2 = 0;
    r1 = t4;
    if (t5 == 0) {
        t7 = (u32)sub_2F7DE4(0, r6, fr + 4, fr + 0);
        t8 = xr.r1;
        r0 = t7;
        r3 = fr + 0;
        r2 = 0;
        r1 = t8;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = r9;
    *G<u16>(fr + 0x20) = r6;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x1c) = r9;
    *G<u16>(fr + 0x22) = r4;
    r4 = 0;
    r9 = fr + 0xc;
    r6 = fr + 0x20;
L_171c2c:
    t9 = *G<u16>(r6 + (r4 << 1));
    r0 = r6 + (r4 << 1);
    r2 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_172194(r8, *G<u8>(fr + 0), r2, r9 + ((r4 + (r4 << 2)) << 1));
        t12 = xr.r1;
        r0 = t11;
        r1 = t12;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    cnd_171c50 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_171c50) goto L_171c2c;
    *G<u32>(r7) = *G<u32>(fr + 0xc);
    *G<u32>(r7 + 4) = *G<u32>(fr + 0x10);
    *G<u16>(r7 + 8) = *G<u16>(fr + 0x14);
    *G<u32>(r5) = *G<u32>(fr + 0x16);
    *G<u32>(r5 + 4) = *G<u32>(fr + 0x1a);
    *G<u16>(r5 + 8) = *G<u16>(fr + 0x1e);
    return (xr.r1 = r1, 1);
}

// 0x171c9c: machine-generated draft
// not decompiled yet: sub_2F7280, sub_2F75AC, sub_2F75BC, sub_2F7688, sub_2F7A0C, sub_2FF48C
GFUNC(0x171c9c, u32, sub_171C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r4 = r0;
    r2 = t1 - 0xffff;
    r0 = t1;
    if ((t1 - 0xff00) == 0xff) {
        t2 = *G<u8>(r4 + 0x21);
        t3 = *G<u16>(r4 + 0x60);
        t4 = *G<u16>(r4 + 0x6e);
        t5 = *G<u16>(r4 + 0x7c);
        t6 = *G<u16>(r4 + 0x8a);
        t7 = *G<u16>(r4 + 0x98);
        t8 = *G<u16>(r4 + 0xa6);
        t9 = (u32)(s32)*G<s8>(r4 + 0xc);
        *G<u8>(r4 + 0x22) = t2;
        *G<u16>(r4 + 0x62) = t3;
        *G<u16>(r4 + 0x70) = t4;
        *G<u16>(r4 + 0x7e) = t5;
        *G<u16>(r4 + 0x8c) = t6;
        *G<u16>(r4 + 0x9a) = t7;
        *G<u8>(r4 + 0xd) = t9;
        *G<u16>(r4 + 0xa8) = t8;
        *G<u32>(r4 + 8) = ((r1 > 0x98967f) ? 0x98967f : r1);
        t10 = (u32)sub_2F7688(r4, t9);
        t12 = (u32)(s32)*G<s8>(r4 + 0xc);
        t13 = (u32)sub_2F7688(r4, t12 + 1);
        t14 = xr.r1;
        t15 = (u32)(s32)*G<s8>(r4 + 0xc);
        r0 = t15;
        r8 = (((s32)t15 <= (s32)0x63) ? 1 : t2);
        r7 = (((s32)t15 <= (s32)0x63) ? 0x530640 : t3);
        r1 = t14;
        r6 = t10;
        r12 = t5;
        r2 = 0;
        r3 = t7;
        r5 = t13;
        r14 = 0;
        if ((s32)t15 <= (s32)0x63) {
        L_171d3c:
            t16 = *G<u32>(r4 + 8);
            r0 = t16;
            if (t16 >= r5) {
                t17 = (u32)(s32)*G<s8>(r4 + 0xc);
                r0 = t17;
                if ((s32)t17 >= (s32)0x63) goto L_171e1c;
                *G<u8>(r4 + 0xc) = (u32)(s32)(s8)(r0 + 1);
                t18 = (u32)sub_2F7688(r4, (u32)(s32)(s8)(r0 + 1) + 1);
                t19 = xr.r1;
                r0 = t18;
                r6 = r5;
                r1 = t19;
                r2 = 0;
                r14 = 0;
                r5 = t18;
            } else {
                if (r0 >= r6) goto L_171e1c;
                t20 = *G<u8>(r4 + 0xc);
                *G<u8>(r4 + 0xc) = (u32)(s32)(s8)(t20 - 1);
                t21 = (u32)sub_2F7688(r4, (u32)(s32)(s8)(t20 - 1));
                t22 = xr.r1;
                r0 = t21;
                r5 = r6;
                r1 = t22;
                r2 = 0;
                r14 = 0;
                r6 = t21;
            }
            t23 = *G<u8>(r4 + 0x23);
            r0 = t23;
            if (t23 != 0) {
                t24 = (u32)(s32)*G<s8>(r4 + 0xc);
                t25 = (u32)sub_2F75BC(r0, t24, r4 + 0x21);
                t26 = *G<u8>(r4 + 0x22);
                t27 = *G<u8>(r4 + 0x21);
                *G<u16>(r4 + 0x1e) = t25;
                r1 = t26;
                r2 = t27;
                r0 = t25;
                r14 = 0;
                if (t26 != t27) {
                    t28 = *G<u32>(r7);
                    t29 = *G<u8>(t28 + 0x3ff);
                    r0 = t28;
                    r1 = t29;
                    if (t29 == 0) {
                        t30 = (u32)sub_2F75AC();
                        r0 = t30;
                        r14 = 0;
                        if (t30 == 0) {
                            t31 = *G<u16>(r4 + 0x1e);
                            t32 = *G<u32>(r7);
                            *G<u32>(fr + 0) = r8;
                            t33 = (u32)sub_2FF48C(t32, 0x6a, t31, fr + 0);
                            t34 = xr.r1;
                            r2 = 0;
                            r0 = t33;
                            r3 = 0;
                            r1 = t34;
                            r14 = 0;
                        }
                    }
                }
            }
            t35 = (u32)(s32)*G<s8>(r4 + 0xc);
            r0 = t35;
            if ((s32)t35 <= (s32)0x63) goto L_171d3c;
        }
    L_171e1c:
        t36 = (u32)(s32)*G<s8>(r4 + 0xc);
        t37 = (u32)(s32)*G<s8>(r4 + 0xd);
        r0 = t36;
        r1 = t37;
        if (t36 != t37) goto L_171e34;
    }
    return 0;
L_171e34:
    t38 = (u32)sub_2F7280(r4);
    t39 = (u32)sub_2F7A0C(r4, 0);
    return 1;
}

// 0x171e58: machine-generated draft
// not decompiled yet: sub_2FBC90, sub_309A20
GFUNC(0x171e58, u32, sub_171E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t11{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u32>(t4);
    r4 = r0;
    r5 = t1 + 0xe0;
    r1 = t6;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    if ((t6 & 1) == 0) {
        t7 = *G<u16>(r4 + 0x6a);
        *G<u16>(r4 + 0x6c) = t7;
        t8 = *G<u16>(r0 + 0x14);
        r1 = t7;
        r6 = 0;
        r5 = t8;
        if (t8 != 0x3e8) {
            r0 = r5 - 0x3e9;
            if ((r5 - 0x300) != 0xe9) {
                t9 = (u32)sub_2FBC90(r4, 0x1e);
                t10 = *G<u16>(r4 + 0x6a);
                t11 = (u64)0x51eb851f * (u64)(t9 * r5);
                *G<u16>(r4 + 0x6a) = (u32)(s32)(s16)(t10 - ((u32)(t11 >> 32) >> 5));
                r1 = t10;
                r0 = (u32)(s32)(s16)(t10 - ((u32)(t11 >> 32) >> 5));
                r2 = (u32)t11;
                r3 = 0;
                r14 = 0;
                if ((s32)(u32)(s32)(s16)(t10 - ((u32)(t11 >> 32) >> 5)) >= (s32)0) goto L_171ef8;
            }
        }
        *G<u16>(r4 + 0x6a) = r6;
    }
L_171ef8:
    return r0;
}

// 0x171f04: machine-generated draft
// not decompiled yet: sub_2DA504, sub_2F7DC4
GFUNC(0x171f04, u32, sub_171F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_171f7c{}, cnd_171fa8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r8 = 0xffff;
    r0 = t1;
    if (t1 == 0xffff) {
        t3 = (u32)sub_2DA504(0, r1, fr + 0);
        t4 = xr.r1;
        r7 = 0x530640;
        r2 = fr + 0;
        r0 = t3;
        r1 = t4;
        r14 = 0;
        r4 = ((t3 != 0) ? 0 : r4);
        r6 = ((t3 != 0) ? (fr + 0) : r6);
        if (t3 == 0) goto L_171fa0;
    L_171f44:
        t5 = *G<u32>(r6 + (r4 << 2));
        r1 = t5;
        if (t5 == 0) goto L_171fa8;
        t7 = (u32)sub_2F7DC4(0, r1, 0);
        t8 = xr.r1;
        r0 = t7;
        r2 = 0;
        r1 = t8;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t9 = *G<u16>(r5 + 2);
            r1 = t9;
            r0 = r4 & 0xff;
            if (t9 == r8) {
                if (r0 < 5) { t10 = *G<u16>(((r0 < 5) ? (r5 + (r0 << 1)) : r0) + 0x32); }
                cnd_171f7c = r0 < 5;
                r0 = ((r0 < 5) ? t10 : ((r0 < 5) ? (r5 + (r0 << 1)) : r0));
                if (cnd_171f7c) goto L_171f90;
            }
            r0 = 0;
        L_171f90:
            t11 = *G<u32>(r6 + (r4 << 2));
            r1 = t11;
            if (r0 != t11) goto L_171fa8;
        }
        r0 = 1;
    L_171fa0:
        return r0;
    L_171fa8:
        cnd_171fa8 = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_171fa8) goto L_171f44;
    }
    return 0;
}

// 0x171fc8: machine-generated draft
// not decompiled yet: sub_2FCA80
GFUNC(0x171fc8, u32, sub_171FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2FCA80(r0, 0x5c);
    t2 = xr.r1;
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t2;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2FCA80(r4, 0x18);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_172000;
    }
    return 0;
L_172000:
    t5 = (u32)(s32)*G<s16>(r4 + 0x5c);
    r0 = t5;
    if ((s32)t5 > (s32)0) {
        if (r0 != 1) {
            *G<u16>(r4 + 0x5e) = r0;
            r0 = 0x270f;
            r1 = 0;
            if ((s32)r5 >= (s32)0) {
                r1 = (((s32)r5 > (s32)r0) ? r0 : r5);
                r5 = (((s32)r5 > (s32)r0) ? r0 : r5);
            }
            t6 = *G<u16>(r4 + 0x5c);
            *G<u16>(r4 + 0x5c) = (u32)(s32)(s16)(t6 - r1);
            if ((s32)(u32)(s32)(s16)(t6 - r1) < (s32)1) { *G<u16>(r4 + 0x5c) = (((s32)(u32)(s32)(s16)(t6 - r1) < (s32)1) ? 1 : (u32)(s32)(s16)(t6 - r1)); }
            r0 = (((s32)(u32)(s32)(s16)(t6 - r1) < (s32)1) ? 1 : (u32)(s32)(s16)(t6 - r1));
        }
    }
    return 1;
}

// 0x17205c: machine-generated draft
// not decompiled yet: sub_2F7B60
GFUNC(0x17205c, float, sub_17205C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t7{};
    r4 = r0;
    r5 = r1;
    switch (r1) {
        case 0: goto L_1720d8;
        case 1: goto L_172098;
        case 2: goto L_1720a0;
        case 3: goto L_1720a8;
        case 4: goto L_1720b0;
        case 5: goto L_1720b8;
        case 6: goto L_1720c0;
        case 7: goto L_1720c8;
        case 8: goto L_1720d0;
    }
    goto L_1720d8;
L_172098:
    r1 = 0x33;
    goto L_1720dc;
L_1720a0:
    r1 = 0x34;
    goto L_1720dc;
L_1720a8:
    r1 = 0x35;
    goto L_1720dc;
L_1720b0:
    r1 = 0x36;
    goto L_1720dc;
L_1720b8:
    r1 = 0x37;
    goto L_1720dc;
L_1720c0:
    r1 = 0x38;
    goto L_1720dc;
L_1720c8:
    r1 = 0x39;
    goto L_1720dc;
L_1720d0:
    r1 = 0x3a;
    goto L_1720dc;
L_1720d8:
    r1 = 0;
L_1720dc:
    r0 = 0;
    r7 = 9;
    if (r1 != 0) {
        t1 = *G<u16>((r4 + ((r1 + (r1 << 2)) << 2)) + 0xb0);
        r0 = r4 + ((r1 + (r1 << 2)) << 2);
        r1 = ((t1 == 9) ? r7 : t1);
        if (t1 != 9) {
            t2 = (u32)sub_2F7B60(r0 + 0xb0);
            t3 = (u32)sub_2F7B60(r4 + 0x54c);
            r0 = t3 + t2;
            r1 = (u32)(s32)(s8)(t3 + t2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t2;
        }
        t4 = ((((s32)((u32)(s32)(s8)r1 + 9) >= (s32)0) && ((s32)r7 >= (s32)(u32)(s32)(s8)r1)) ? (u32)(s32)(s8)r1 : (((s32)((u32)(s32)(s8)r1 + 9) >= (s32)0) ? r7 : 0xfffffff7));
        r0 = (u32)(s32)(s8)t4;
        r1 = (u32)(s32)(s8)r1;
    }
    t5 = *G<u8>((r4 + r5) + 0x808);
    r1 = t5;
    f0 = ((t5 != 0) ? 0.0f : f0);
    if (t5 == 0) {
        r1 = 0xfffffff7;
        if ((s32)(r0 + 9) >= (s32)0) {
            r1 = (((s32)r0 > (s32)9) ? r7 : (((s32)r0 <= (s32)9) ? r0 : r1));
        }
        t6 = *G<u32>(0x4e676c);
        t7 = *G<float>((t6 + ((((s32)(r1 + 9) >= (s32)0x13) ? 0x12 : (r1 + 9)) << 2)) + 8);
        r0 = t6 + ((((s32)(r1 + 9) >= (s32)0x13) ? 0x12 : (r1 + 9)) << 2);
        f0 = t7;
        r1 = t6;
    }
    return f0;
}

// 0x172194: machine-generated draft
// not decompiled yet: sub_2F6F3C, sub_2F6F8C, sub_2F7A0C, sub_2FBC90, sub_309A20
EXTRA_RESULTS(0x172194, 2)
GFUNC(0x172194, u32, sub_172194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t53{}, t55{}, t56{}, t7{}, t9{};
    bool cnd_1721b0{}, cnd_172474{}, cnd_172480{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    r4 = 0;
    r6 = r1;
    r5 = r2;
    r7 = r3;
    r8 = 0x530640;
L_1721b0:
    t2 = (u32)sub_2F6F3C(0, r5, r4 & 0xff, 0);
    *G<u8>(r7 + r4) = t2;
    cnd_1721b0 = (s32)(r4 + 1) < (s32)2;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t2;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1721b0) goto L_1721b0;
    t3 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u16>(fr + 0xa) = r5;
    t4 = *G<u16>((t3 + (r6 << 1)) + 0x32);
    *G<u32>(fr + 0xc) = t4;
    r1 = t3;
    r0 = t4;
    r9 = t3 + (r6 << 1);
    r10 = 0x4ec440;
    r8 = 0;
    r11 = 1;
L_172208:
    *G<u16>(r9 + 0x32) = *G<u16>((fr + 8) + (r8 << 1));
    t7 = (u32)sub_2F6F8C(*G<u32>(fr + 0x14));
    t9 = (u32)sub_2F7A0C(*G<u32>(fr + 0x14), 1);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
L_172230:
    t11 = *G<u8>(r7 + r6);
    r4 = r7 + r6;
    r1 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r10);
        t14 = *G<u32>(*G<u32>(t12 + 0x1e0));
        if (t14 > r1) { *G<u32>(t12 + 0x1e8) = r1; }
        if (t14 > r1) { *G<u8>(t12 + 0x1f0) = r11; }
        t15 = (u32)sub_309A20(t12 + 0x1dc, ((t14 <= r1) ? 0xffffffff : r1));
        t16 = xr.r1;
        *G<u32>(t12 + 0x1ec) = t15;
        t17 = *G<u8>(r4);
        r0 = t17 - 0x28;
        r5 = t12 + 0x1dc;
        r1 = t16;
        r2 = 0;
        r14 = 0;
        switch (t17 - 0x28) {
            case 0: goto L_172300;
            case 1: goto L_17231c;
            case 2: goto L_172338;
            case 3: goto L_172354;
            case 4: goto L_172370;
            case 5: goto L_17238c;
            case 6: goto L_172354;
            case 7: goto L_172458;
            case 8: goto L_172458;
            case 9: goto L_172458;
            case 10: goto L_172458;
            case 11: goto L_1723a8;
            case 12: goto L_1723a8;
            case 13: goto L_1723a8;
            case 14: goto L_1723a8;
            case 15: goto L_1723a8;
            case 16: goto L_1723a8;
            case 17: goto L_1723a8;
            case 18: goto L_1723a8;
            case 19: goto L_172458;
            case 20: goto L_172408;
            case 21: goto L_172408;
            case 22: goto L_172408;
            case 23: goto L_172408;
            case 24: goto L_172408;
            case 25: goto L_172408;
            case 26: goto L_172408;
            case 27: goto L_172408;
            case 28: goto L_172408;
            case 29: goto L_172408;
            case 30: goto L_172408;
            case 31: goto L_172408;
        }
        goto L_172458;
    L_172300:
        t19 = *G<u16>(*G<u32>(fr + 0x14) + 0x60);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t19;
        r0 = t19;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_17231c:
        t21 = *G<u16>(*G<u32>(fr + 0x14) + 0x6e);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t21;
        r0 = t21;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_172338:
        t23 = *G<u16>(*G<u32>(fr + 0x14) + 0x7c);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t23;
        r0 = t23;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_172354:
        t25 = *G<u16>(*G<u32>(fr + 0x14) + 0x8a);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t25;
        r0 = t25;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_172370:
        t27 = *G<u16>(*G<u32>(fr + 0x14) + 0x98);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t27;
        r0 = t27;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_17238c:
        t29 = *G<u16>(*G<u32>(fr + 0x14) + 0xa6);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t29;
        r0 = t29;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_1723a8:
        t30 = *G<u8>(r4);
        t32 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), t30);
        t34 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x3b);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = (u32)(s32)(s16)(t34 + t32);
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        r0 = 0xfffffff7;
        r2 = (u32)(s32)(s16)(t34 + t32);
        r3 = 9;
        r14 = 0;
        r4 = t32;
        if ((s32)((u32)(s32)(s16)(t34 + t32) + 9) >= (s32)0) goto L_1723f8;
    L_1723f0:
        *G<u16>(r1) = r0;
        goto L_172474;
    L_1723f8:
        r2 = (((s32)r2 > (s32)r3) ? r3 : r2);
    L_172400:
        *G<u16>(r1) = r2;
        goto L_172474;
    L_172408:
        t35 = *G<u8>(r4);
        t37 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), t35);
        t39 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x48);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = (u32)(s32)(s16)(t39 + t37);
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        r0 = (u32)(s32)(s16)(t39 + t37);
        r2 = 0xfffffff7;
        r3 = 9;
        r14 = 0;
        r4 = t37;
        if ((s32)((u32)(s32)(s16)(t39 + t37) + 9) < (s32)0) goto L_172400;
        r0 = (((s32)r0 > (s32)r3) ? r3 : r0);
        goto L_1723f0;
    L_172458:
        t40 = *G<u8>(r4);
        t42 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), t40);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t42;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_172474:
    cnd_172474 = (s32)(r6 + 1) < (s32)2;
    r6 = r6 + 1;
    if (cnd_172474) goto L_172230;
    cnd_172480 = (s32)(r8 + 1) < (s32)2;
    r8 = r8 + 1;
    if (cnd_172480) goto L_172208;
    t43 = *G<u8>(r7);
    r0 = t43;
    if (t43 != 0) {
        t44 = (u32)(s32)*G<s16>(fr + 0);
        t45 = (u32)(s32)*G<s16>(fr + 4);
        if (t44 == t45) { *G<u8>(r7) = ((t44 == t45) ? 0 : t44); }
        if (t44 != t45) { *G<u16>(r7 + 2) = ((t44 == t45) ? 0 : t44); }
        if (t44 != t45) { t46 = *G<u16>(fr + 4); }
        if (t44 != t45) { *G<u16>(r7 + 6) = ((t44 != t45) ? t46 : ((t44 == t45) ? 0 : t44)); }
        r0 = ((t44 != t45) ? t46 : ((t44 == t45) ? 0 : t44));
        r1 = t45;
    }
    t47 = *G<u8>(r7 + 1);
    r1 = t47;
    r0 = r7 + 1;
    if (t47 != 0) {
        t48 = (u32)(s32)*G<s16>(fr + 2);
        t49 = (u32)(s32)*G<s16>(fr + 6);
        if (t48 == t49) { *G<u8>(r0) = ((t48 == t49) ? 0 : t48); }
        if (t48 != t49) { *G<u16>(r7 + 4) = ((t48 == t49) ? 0 : t48); }
        if (t48 != t49) { t50 = *G<u16>(fr + 6); }
        if (t48 != t49) { *G<u16>(r7 + 8) = ((t48 != t49) ? t50 : r0); }
        r1 = ((t48 == t49) ? 0 : t48);
        r2 = t49;
        r0 = ((t48 != t49) ? t50 : r0);
    }
    *G<u16>(r9 + 0x32) = *G<u32>(fr + 0xc);
    t53 = (u32)sub_2F6F8C(*G<u32>(fr + 0x14));
    t55 = (u32)sub_2F7A0C(*G<u32>(fr + 0x14), 1);
    t56 = xr.r1;
    return (xr.r1 = t56, t55);
}

// 0x172514: machine-generated draft
// not decompiled yet: sub_1734AC, sub_2DA504, sub_2F77C8, sub_2F7A0C, sub_2F7B1C, sub_2F7B30, sub_2F7DC4, sub_3FB064, sub_3FB130
GFUNC(0x172514, u32, sub_172514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_172574{}, cnd_172660{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r9 = 0xffff;
    r0 = ((t1 != 0xffff) ? 0 : t1);
    if (t1 == 0xffff) {
        t3 = (u32)sub_2DA504(0, r1, fr + 0);
        t4 = xr.r1;
        r11 = 0x530640;
        r2 = fr + 0;
        r0 = t3;
        r1 = t4;
        r14 = 0;
        if (t3 != 0) {
            *G<u32>(fr + 0x14) = r5 + 0x812;
            r0 = r5 + 0x812;
            r4 = 0;
            r10 = fr + 0;
        L_172564:
            t5 = *G<u16>(r5 + 2);
            r1 = t5;
            r0 = r4 & 0xff;
            if (t5 == r9) {
                if (r0 < 5) { t6 = *G<u16>(((r0 < 5) ? (r5 + (r0 << 1)) : r0) + 0x32); }
                cnd_172574 = r0 < 5;
                r0 = ((r0 < 5) ? t6 : ((r0 < 5) ? (r5 + (r0 << 1)) : r0));
                if (cnd_172574) goto L_172588;
            }
            r0 = 0;
        L_172588:
            t7 = *G<u32>(r10 + (r4 << 2));
            r1 = t7;
            if (r0 != t7) {
                if (r1 != 0) {
                    t9 = (u32)sub_2F7DC4(0, r1, 0);
                    t10 = xr.r1;
                    r0 = t9;
                    r2 = 0;
                    r1 = t10;
                    r3 = 0;
                    r14 = 0;
                    if (t9 == 0) goto L_172660;
                }
                t11 = *G<u16>(r5 + 2);
                t12 = *G<u32>(r10 + (r4 << 2));
                r0 = t11;
                r6 = t12;
                r7 = r4 & 0xff;
                if (t11 == r9) {
                    if (r6 != 0) {
                        t14 = (u32)sub_2F7B30(0, r6, r7);
                        r0 = t14;
                        r2 = 0;
                        r1 = 0;
                        r14 = 0;
                        if (t14 == 0) goto L_172660;
                    }
                    t15 = *G<u16>((r5 + (r7 << 1)) + 0x32);
                    *G<u16>((r5 + (r7 << 1)) + 0x32) = r6;
                    t17 = (u32)sub_2F7B1C(*G<u32>(fr + 0x14));
                    t18 = xr.r1;
                    r0 = t17;
                    r8 = t15;
                    r1 = t18;
                    r14 = 0;
                    if (t15 != 0) {
                        t20 = (u32)sub_3FB064(0, r8);
                        r0 = t20;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    if (r6 != 0) {
                        t22 = (u32)sub_3FB130(0, r6);
                        r0 = t22;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t23 = (u32)sub_1734AC(r5, r7);
                    t24 = (u32)sub_2F7A0C(r5, 0);
                    t26 = (u32)sub_2F77C8(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    t27 = xr.r1;
                    r1 = t27;
                    r0 = t26;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_172660:
            cnd_172660 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_172660) goto L_172564;
            r0 = 1;
        }
    }
    return r0;
}

// 0x172680: machine-generated draft
// not decompiled yet: sub_2FCA80
GFUNC(0x172680, u32, sub_172680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r0 = (((s32)t1 <= (s32)0) ? 0 : t1);
    if ((s32)t1 > (s32)0) {
        r5 = 0;
        if ((s32)r6 > (s32)0) {
            t2 = (u32)sub_2FCA80(r4, 0x1b);
            t3 = xr.r1;
            r1 = t3;
            r0 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t2 != 0) {
                t4 = (u32)(s32)*G<s16>(r4 + 0x5c);
                t5 = (u32)(s32)*G<s16>(r4 + 0x60);
                r0 = t4;
                r1 = t5;
                if ((s32)t5 > (s32)t4) {
                    if ((s32)r0 > (s32)0) {
                        *G<u16>(r4 + 0x5e) = r0;
                        t6 = *G<u16>(r4 + 0x5c);
                        t7 = (u32)(s32)*G<s16>(r4 + 0x60);
                        *G<u16>(r4 + 0x5c) = (u32)(s32)(s16)(t6 + (((s32)r6 > (s32)0x270f) ? 0x270f : r6));
                        t8 = (((s32)(u32)(s32)(s16)(t6 + (((s32)r6 > (s32)0x270f) ? 0x270f : r6)) > (s32)t7) ? t7 : (u32)(s32)(s16)(t6 + (((s32)r6 > (s32)0x270f) ? 0x270f : r6)));
                        *G<u16>(r4 + 0x5c) = t8;
                        r0 = t8;
                        r2 = t6;
                        r1 = t7;
                        r6 = (((s32)r6 > (s32)0x270f) ? 0x270f : r6);
                    }
                    r5 = 1;
                }
            }
        }
        if ((s32)r7 > (s32)0) {
            t9 = (u32)sub_2FCA80(r4, 0x1c);
            t10 = xr.r1;
            r1 = t10;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t11 = (u32)(s32)*G<s16>(r4 + 0x6a);
                t12 = (u32)(s32)*G<s16>(r4 + 0x6e);
                r0 = t11;
                r1 = t12;
                if ((s32)t12 > (s32)t11) {
                    *G<u16>(r4 + 0x6c) = r0;
                    t13 = (u32)(s32)*G<s16>(r4 + 0x5c);
                    r0 = t13;
                    if ((s32)t13 > (s32)0) {
                        t14 = (u32)(s32)*G<s16>(r4 + 0x6e);
                        t15 = *G<u16>(r4 + 0x6a);
                        *G<u16>(r4 + 0x6a) = (u32)(s32)(s16)(t15 + (((s32)r7 > (s32)0x3e7) ? 0x3e7 : r7));
                        t16 = (((s32)(u32)(s32)(s16)(t15 + (((s32)r7 > (s32)0x3e7) ? 0x3e7 : r7)) > (s32)t14) ? t14 : (u32)(s32)(s16)(t15 + (((s32)r7 > (s32)0x3e7) ? 0x3e7 : r7)));
                        *G<u16>(r4 + 0x6a) = t16;
                        r0 = t16;
                        r1 = t14;
                        r7 = (((s32)r7 > (s32)0x3e7) ? 0x3e7 : r7);
                    }
                    r5 = 1;
                }
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x17278c: machine-generated draft
GFUNC(0x17278c, u32, sub_17278C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = ((r1 < 0x5e) ? (((r1 >= 0x5e) ? 0 : r0) + (((r1 < 0x5e) ? (r1 + (r1 << 2)) : r1) << 2)) : ((r1 >= 0x5e) ? 0 : r0));
    if (r1 < 0x5e) { t2 = (u32)(s32)*G<s8>(t1 + 0xc2); }
    return ((r1 < 0x5e) ? t2 : t1);
}

// 0x1727a4: machine-generated draft
// not decompiled yet: sub_2FCA80, sub_309A20
GFUNC(0x1727a4, u32, sub_1727A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_172818{};
    r6 = 0;
    r8 = r0;
    r7 = 0;
    r9 = 0x4ec440;
    r4 = 0;
    r10 = 1;
L_1727c0:
    t1 = (u32)sub_2FCA80(r8, r4);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(r9);
        t5 = *G<u32>(*G<u32>(t3 + 0x1e0));
        if (t5 > r4) { *G<u32>(t3 + 0x1e8) = r4; }
        if (t5 > r4) { *G<u8>(t3 + 0x1f0) = r10; }
        t6 = (u32)sub_309A20(t3 + 0x1dc, ((t5 <= r4) ? 0xffffffff : r4));
        t7 = xr.r1;
        *G<u32>(t3 + 0x1ec) = t6;
        t8 = *G<u8>(t6 + 0x36);
        r0 = t8;
        r1 = t7;
        r5 = t3 + 0x1dc;
        r2 = 0;
        r14 = 0;
        r7 = ((t8 > r6) ? r4 : r7);
        r6 = ((t8 > r6) ? t8 : r6);
    }
    cnd_172818 = (s32)(r4 + 1) < (s32)0x5e;
    r4 = r4 + 1;
    if (cnd_172818) goto L_1727c0;
    return r7;
}

// 0x172830: machine-generated draft
// not decompiled yet: sub_2F6F8C, sub_2F77C8, sub_2F7A0C, sub_3FB064
EXTRA_RESULTS(0x172830, 2)
GFUNC(0x172830, u32, sub_172830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1728d4{};
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r1 = t1 - 0xffff;
    r0 = t1;
    if ((t1 - 0xff00) == 0xff) {
        t2 = *G<u16>(r5 + 0x32);
        t3 = *G<u16>(r5 + 0x34);
        t4 = *G<u16>(r5 + 0x36);
        t5 = ((t3 != 0) ? (((t2 != 0) ? 1 : 0) + 1) : ((t2 != 0) ? 1 : 0));
        t6 = *G<u16>(r5 + 0x38);
        t7 = ((t4 != 0) ? (((t3 != 0) ? (t5 & 0xff) : t5) + 1) : ((t3 != 0) ? (t5 & 0xff) : t5));
        t8 = *G<u16>(r5 + 0x3a);
        t9 = ((t6 != 0) ? (((t4 != 0) ? (t7 & 0xff) : t7) + 1) : ((t4 != 0) ? (t7 & 0xff) : t7));
        t10 = ((t8 != 0) ? (((t6 != 0) ? (t9 & 0xff) : t9) + 1) : ((t6 != 0) ? (t9 & 0xff) : t9));
        r1 = t8;
        r0 = ((t8 != 0) ? (t10 & 0xff) : t10);
        if (((t8 != 0) ? (t10 & 0xff) : t10) != 0) {
            r7 = 0x530640;
            r4 = 0;
            r6 = 0;
        L_1728ac:
            t11 = *G<u16>((r5 + (r4 << 1)) + 0x32);
            *G<u16>(0x812 + (r5 + (r4 << 1))) = t11;
            r0 = r5 + (r4 << 1);
            r2 = 0x812;
            r1 = t11;
            if (t11 != 0) {
                *G<u16>(r0 + 0x32) = r6;
                t13 = (u32)sub_3FB064(0, r1);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_1728d4 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_1728d4) goto L_1728ac;
            t14 = (u32)sub_2F6F8C(r5);
            t15 = (u32)sub_2F7A0C(r5, 0);
            return sub_2F77C8(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x17290c: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x17290c, u32, sub_17290C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31C1A4(r0, r1, 0x81c, r3);
}

// 0x172918: machine-generated draft
// not decompiled yet: sub_2F7F20
GFUNC(0x172918, u32, sub_172918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_172948{};
    if (r1 >= 0x5e) return ((r1 >= 0x5e) ? 0 : r0);
    r0 = ((r1 >= 0x5e) ? 0 : r0);
    t1 = (u32)(s32)*G<s8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc2);
    r3 = r0;
    r2 = t1;
    r0 = (r0 + ((r1 + (r1 << 2)) << 2)) + 0xb0;
    if (!(((t1 + 1) == 0) || (t1 == 0))) {
        *G<u8>(r0 + 0x12) = (u32)(s32)(s8)(r2 - 1);
        cnd_172948 = (u32)(s32)(s8)(r2 - 1) == 0;
        r2 = (u32)(s32)(s8)(r2 - 1);
        if (cnd_172948) goto L_172990;
    }
    r4 = 0;
L_172960:
    r0 = r1 - 0x20;
    switch (r1 - 0x20) {
        case 0: goto L_1729b8;
        case 1: goto L_1729b8;
        case 2: goto L_1729d0;
        case 3: goto L_1729d0;
        case 4: goto L_1729e8;
        case 5: goto L_1729e8;
        case 6: goto L_172a00;
        case 7: goto L_172a00;
    }
    goto L_172a0c;
L_172990:
    t2 = *G<u8>(r0 + 0x13);
    r2 = ((t2 == 3) ? 1 : t2);
    if (t2 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>(r0 + 0x10) = r2;
    r4 = 1;
    goto L_172960;
L_1729b8:
    t3 = (u32)sub_2F7F20(r3, 2);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_172a0c;
L_1729d0:
    t4 = (u32)sub_2F7F20(r3, 3);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_172a0c;
L_1729e8:
    t5 = (u32)sub_2F7F20(r3, 4);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_172a0c;
L_172a00:
    t6 = (u32)sub_2F7F20(r3, 5);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_172a0c:
    return r4;
}

// 0x172a14: machine-generated draft
// not decompiled yet: sub_173398, sub_2F6D44, sub_2F7E14, sub_2FB268, sub_2FC8B8, sub_309A20, sub_30A1DC, sub_31C1A4, sub_321E1C, sub_322234, sub_41E6C0
GFUNC(0x172a14, u32, sub_172A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_172bd4_r6{}, sv_172c44_r6{}, sv_172cb4_r6{}, sv_172d24_r6{}, t1{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{};
    u64 t33{}, t35{}, t41{}, t43{}, t49{}, t51{}, t57{}, t59{};
    bool cnd_172bb8{}, cnd_172dc8{}, cnd_172e20{}, cnd_172f30{}, cnd_173130{};
    const Frame fr(280);   // 280 bytes of locals
    *G<u32>(fr + 232) = r0;
    *G<u32>(fr + 236) = r1;
    *G<u32>(fr + 240) = r2;
    t1 = *G<u32>(fr + 0xf0);
    r4 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_322234(r4, 0x81c);
        t4 = (u32)sub_2F6D44(r4, 0, 0, 0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r8 < 0xb9) {
        t5 = *G<u32>(0x4ec440);
        t7 = *G<u32>(*G<u32>(t5 + 0x950));
        if (r8 < t7) { *G<u32>(t5 + 0x958) = r8; }
        if (r8 < t7) { *G<u8>(t5 + 0x960) = 1; }
        t8 = (u32)sub_309A20(t5 + 0x94c, ((r8 >= t7) ? 0xffffffff : r8));
        *G<u32>(t5 + 0x95c) = t8;
        *G<u16>(r4) = r8;
        *G<u16>(r4 + 2) = *G<u8>(t8 + 0x4c);
        *G<u16>(r4 + 0x30) = *G<u16>(t8 + 0x48);
        t12 = *G<u32>(r4 + 0x58);
        t13 = *G<u16>(t8 + 0x4a);
        *G<u32>(r4 + 0x58) = (t13 & 3) | (t12 & 0xfffffff8);
        *G<u32>(r4 + 0x58) = (8 & (*G<u16>(t8 + 0x4a) << 1)) | (((t13 & 3) | (t12 & 0xfffffff8)) & 0xfffffff7);
        t15 = *G<u8>(t8 + 0x4c);
        t16 = *G<u32>(0x4ec440);
        t18 = *G<u32>(*G<u32>(t16 + 0x918));
        if (t18 > t15) { *G<u32>(t16 + 0x920) = t15; }
        if (t18 > t15) { *G<u8>(t16 + 0x928) = 1; }
        t19 = (u32)sub_309A20(t16 + 0x914, ((t18 <= t15) ? 0xffffffff : t15));
        *G<u32>(t16 + 0x924) = t19;
        t21 = *G<u8>(t19 + 0x6e);
        t22 = *G<u32>(r4 + 0x58);
        *G<u32>(r4 + 0x58) = (t22 & 0xfffffe0f) | (0x1f0 & (t21 << 4));
        r9 = 0x4ec440;
        r1 = ((t22 & 0xfffffe0f) | (0x1f0 & (t21 << 4))) << 0x17;
        r7 = 1;
        r0 = (t22 & 0xfffffe0f) | (0x1f0 & (t21 << 4));
        r6 = t16 + 0x914;
        r2 = t22;
        r14 = 0;
        r5 = t8;
        r8 = 8;
        r3 = t21;
        if (8 < ((((t22 & 0xfffffe0f) | (0x1f0 & (t21 << 4))) << 0x17) >> 0x1b)) {
            *G<u32>(r4 + 0x58) = (r0 & 0xfffffe0f) | 0x80;
            r0 = (r0 & 0xfffffe0f) | 0x80;
        }
        *G<u8>(r4 + 0xc) = (*G<u32>(r5) << 0x11) >> 0x19;
        *G<u32>(r4 + 8) = (u32)(u16)*G<u32>(r5 + 0xc);
        t25 = *G<u32>(fr + 0xf0);
        *G<u32>(fr + 0xa8) = 0;
        *G<u32>(fr + 0xac) = 0;
        *G<u32>(fr + 0xb0) = 0;
        *G<u32>(fr + 0xb4) = 0;
        *G<u32>(fr + 0xb8) = 0;
        *G<u32>(fr + 0xbc) = 0;
        r0 = *G<u32>(r5);
        r8 = 0;
        if (t25 != 0) {
            *G<u32>(fr + 0xa8) = (r0 << 2) >> 0x11;
            t27 = *G<u32>(r5 + 4);
            *G<u32>(fr + 0xb0) = (t27 << 0x12) >> 0x12;
            *G<u32>(fr + 0xb4) = (t27 << 4) >> 0x12;
            r0 = (*G<u32>(r5 + 8) << 0x12) >> 0x12;
            r1 = (t27 << 4) >> 0x12;
        } else {
            t29 = *G<u32>(r5 + 0x2c);
            cnd_172bb8 = ((r0 << 2) >> 0x11) >= ((t29 << 0x11) >> 0x11);
            r1 = t29;
            r0 = (r0 << 2) >> 0x11;
            r6 = (t29 << 0x11) >> 0x11;
            if (!(cnd_172bb8)) {
                r1 = r6;
                sv_172bd4_r6 = r0;
                r0 = r6;
                r6 = sv_172bd4_r6;
            }
            t30 = (u32)sub_30A1DC();
            t31 = *G<u32>(t30);
            t32 = *G<u32>(t30 + 4);
            t33 = (u64)t31 * (u64)0x6c078965;
            t34 = (((t31 * 0x5d588b65) + ((t32 * 0x6c078965) + (u32)(t33 >> 32))) + 0) + (((0x269ec3 + (u32)t33) < 0x269ec3) ? 1 : 0);
            *G<u32>(t30) = 0x269ec3 + (u32)t33;
            *G<u32>(t30 + 4) = t34;
            t35 = (u64)t34 * (u64)((r0 - r6) + 1);
            *G<u32>(fr + 0xa8) = (u32)(t35 >> 32) + r6;
            t36 = *G<u32>(r5 + 0x2c);
            t37 = *G<u32>(r5 + 4);
            r9 = (r0 - r6) + 1;
            r14 = 0;
            r3 = t31;
            r1 = t36 << 3;
            r2 = t37;
            r12 = 0x5d588b65;
            r10 = (u32)t33;
            r11 = (u32)(t33 >> 32);
            r0 = (t37 << 0x12) >> 0x12;
            r6 = (t36 << 3) >> 0x12;
            if (((t37 << 0x12) >> 0x12) < ((t36 << 3) >> 0x12)) {
                r1 = r6;
                sv_172c44_r6 = r0;
                r0 = r6;
                r6 = sv_172c44_r6;
            }
            t38 = (u32)sub_30A1DC();
            t39 = *G<u32>(t38);
            t40 = *G<u32>(t38 + 4);
            t41 = (u64)t39 * (u64)0x6c078965;
            t42 = (((t39 * 0x5d588b65) + ((t40 * 0x6c078965) + (u32)(t41 >> 32))) + 0) + (((0x269ec3 + (u32)t41) < 0x269ec3) ? 1 : 0);
            *G<u32>(t38) = 0x269ec3 + (u32)t41;
            *G<u32>(t38 + 4) = t42;
            t43 = (u64)t42 * (u64)((r0 - r6) + 1);
            *G<u32>(fr + 0xb0) = (u32)(t43 >> 32) + r6;
            t44 = *G<u32>(r5 + 4);
            t45 = *G<u32>(r5 + 0x30);
            r9 = (r0 - r6) + 1;
            r14 = 0;
            r3 = t39;
            r2 = t42;
            r1 = t44 << 4;
            r12 = 0x5d588b65;
            r10 = (u32)t41;
            r11 = (u32)(t41 >> 32);
            r0 = (t44 << 4) >> 0x12;
            r6 = (t45 << 0x12) >> 0x12;
            if (((t44 << 4) >> 0x12) < ((t45 << 0x12) >> 0x12)) {
                r1 = r6;
                sv_172cb4_r6 = r0;
                r0 = r6;
                r6 = sv_172cb4_r6;
            }
            t46 = (u32)sub_30A1DC();
            t47 = *G<u32>(t46);
            t48 = *G<u32>(t46 + 4);
            t49 = (u64)t47 * (u64)0x6c078965;
            t50 = (((t47 * 0x5d588b65) + ((t48 * 0x6c078965) + (u32)(t49 >> 32))) + 0) + (((0x269ec3 + (u32)t49) < 0x269ec3) ? 1 : 0);
            *G<u32>(t46 + 4) = t50;
            *G<u32>(t46) = 0x269ec3 + (u32)t49;
            t51 = (u64)t50 * (u64)((r0 - r6) + 1);
            *G<u32>(fr + 0xb4) = (u32)(t51 >> 32) + r6;
            t52 = *G<u32>(r5 + 0x30);
            t53 = *G<u32>(r5 + 8);
            r9 = (r0 - r6) + 1;
            r14 = 0;
            r12 = 0x6c078965;
            r1 = (t53 << 0x12) >> 0x12;
            r3 = (t48 * 0x6c078965) + (u32)(t49 >> 32);
            r2 = 0x269ec3 + (u32)t49;
            r10 = (u32)t49;
            r11 = (u32)(t49 >> 32);
            r0 = t52 << 4;
            r6 = (t52 << 4) >> 0x12;
            if (((t53 << 0x12) >> 0x12) < ((t52 << 4) >> 0x12)) {
                r0 = r6;
                sv_172d24_r6 = r1;
                r1 = r6;
                r6 = sv_172d24_r6;
            }
            t54 = (u32)sub_30A1DC();
            t55 = *G<u32>(t54);
            t56 = *G<u32>(t54 + 4);
            t57 = (u64)t55 * (u64)0x6c078965;
            t58 = (((t55 * 0x5d588b65) + ((t56 * 0x6c078965) + (u32)(t57 >> 32))) + 0) + ((((u32)t57 + 0x269ec3) < (u32)t57) ? 1 : 0);
            *G<u32>(t54 + 4) = t58;
            *G<u32>(t54) = (u32)t57 + 0x269ec3;
            t59 = (u64)t58 * (u64)((r1 - r6) + 1);
            r0 = (u32)(t59 >> 32) + r6;
            r9 = (r1 - r6) + 1;
            r14 = 0x269ec3;
            r2 = (u32)t57 + 0x269ec3;
            r3 = t56;
            r12 = 0x5d588b65;
            r10 = (u32)t57;
            r11 = (u32)(t57 >> 32);
            r1 = (u32)t59;
        }
        *G<u32>(fr + 0xb8) = r0;
        *G<u32>(fr + 0xbc) = *G<u16>(r5 + 0x34) & 0x7f;
        t61 = (u32)(s32)*G<s16>(r4 + 0x5c);
        *G<u32>(fr + 0xc4) = t61;
        r0 = 0;
        r2 = fr + 0xa8;
        r12 = r4 + 0x5c;
        r6 = r4 + 0x6a;
        r9 = r4 + 0x78;
        r10 = r4 + 0x86;
        r11 = r4 + 0x94;
        r14 = r4 + 0xa2;
    L_172da8:
        r1 = ((r0 >= 6) ? r8 : r1);
        if (r0 < 6) {
            *G<u32>(fr + 0x90) = r12;
            *G<u32>(fr + 0x94) = r6;
            *G<u32>(fr + 0x98) = r9;
            *G<u32>(fr + 0x9c) = r10;
            *G<u32>(fr + 0xa0) = r11;
            *G<u32>(fr + 0xa4) = r14;
            r1 = *G<u32>((fr + 0x90) + (r0 << 2));
            r3 = fr + 0x90;
        }
        t63 = *G<u32>(r2 + (r0 << 2));
        *G<u16>(r1 + 8) = t63;
        *G<u16>(r1 + 4) = t63;
        *G<u16>(r1) = t63;
        *G<u16>(r1 + 2) = t63;
        cnd_172dc8 = (s32)(r0 + 1) < (s32)6;
        r3 = t63;
        r0 = r0 + 1;
        if (cnd_172dc8) goto L_172da8;
        t64 = *G<u32>(fr + 0xf0);
        r0 = t64;
        if (t64 != 0) {
            t65 = (u32)sub_2FB268(r4);
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t65 != 1) {
                t66 = *G<u32>(fr + 0xc4);
                *G<u16>(r4 + 0x5c) = t66;
                *G<u16>(r4 + 0x5e) = t66;
                r0 = t66;
            }
        }
        r0 = 0;
        r1 = 9;
        r3 = 0x10;
    L_172e20:
        *G<u16>((r4 + (r0 << 1)) + 0x32) = r8;
        *G<u16>((r4 + (r0 << 1)) + 0x44) = r3;
        cnd_172e20 = r1 != 1;
        r2 = r4 + (r0 << 1);
        r1 = r1 - 1;
        r0 = r0 + 1;
        if (cnd_172e20) goto L_172e20;
        t67 = *G<u32>(r5 + 0xc);
        *G<u16>(fr + 0x84) = (t67 << 6) >> 0x16;
        t68 = *G<u32>(r5 + 0x10);
        *G<u16>(fr + 0x7c) = (t67 << 2) >> 0x1c;
        *G<u16>(fr + 0x7e) = (t68 << 0x12) >> 0x1c;
        *G<u16>(fr + 0x86) = t68 & 0xffff03ff;
        *G<u16>(fr + 0x88) = (t68 << 8) >> 0x16;
        *G<u16>(fr + 0x80) = (t68 << 4) >> 0x1c;
        t69 = *G<u32>(0x49de3c);
        t70 = *G<u32>(0x49de40);
        r0 = 0;
        r1 = t69;
        r2 = (t68 << 4) >> 0x1c;
        r3 = t70;
        r6 = fr + 0x84;
        r9 = fr + 0x7c;
        r12 = (t68 << 8) >> 0x16;
    L_172e98:
        t71 = *G<u16>(r9 + (r0 << 1));
        r2 = t71;
        if (t71 >= 0xd) {
            t72 = *G<u16>(r6 + (r0 << 1));
            *G<u16>((r4 + ((u32)(u16)r3 << 1)) + 0x32) = t72;
            *G<u16>((r4 + ((u32)(u16)r3 << 1)) + 0x44) = r2;
            r11 = (r3 >> 0x10) << 0x10;
            r12 = r4 + ((u32)(u16)r3 << 1);
            r10 = t72;
            r3 = (u32)(u16)((u32)(u16)r3 + 1) | ((r3 >> 0x10) << 0x10);
        } else {
            r10 = r6 + (r0 << 1);
            if (r2 >= 0xa) {
                t73 = *G<u16>(r10);
                *G<u16>((r4 + ((r1 >> 0x10) << 1)) + 0x32) = t73;
                *G<u16>((r4 + ((r1 >> 0x10) << 1)) + 0x44) = r2;
                r11 = (u32)(u16)r1;
                r12 = r4 + ((r1 >> 0x10) << 1);
                r10 = t73;
                r1 = (u32)(u16)r1 | (((r1 >> 0x10) + 1) << 0x10);
            } else {
                t74 = *G<u16>(r10);
                *G<u16>((r4 + ((u32)(u16)r1 << 1)) + 0x32) = t74;
                *G<u16>((r4 + ((u32)(u16)r1 << 1)) + 0x44) = r2;
                r11 = (r1 >> 0x10) << 0x10;
                r12 = r4 + ((u32)(u16)r1 << 1);
                r10 = t74;
                r1 = (u32)(u16)((u32)(u16)r1 + 1) | ((r1 >> 0x10) << 0x10);
            }
        }
        cnd_172f30 = (s32)(r0 + 1) < (s32)3;
        r0 = r0 + 1;
        if (cnd_172f30) goto L_172e98;
        *G<u16>(r4 + 0x56) = (*G<u32>(r5 + 8) << 2) >> 0x10;
        t76 = (u32)sub_31C1A4(fr + 0, 0x49de5c, 0x7c, r3);
        t77 = *G<u32>(r5 + 0x14);
        *G<u16>(fr + 2) = (u32)((s32)(t77 << 0x1b) >> 0x1b);
        *G<u16>(fr + 6) = (u32)((s32)(t77 << 0x16) >> 0x1b);
        *G<u16>(fr + 0xa) = (u32)((s32)(t77 << 0x11) >> 0x1b);
        *G<u16>(fr + 0xe) = (u32)((s32)(t77 << 0xc) >> 0x1b);
        *G<u16>(fr + 0x12) = (u32)((s32)(t77 << 7) >> 0x1b);
        *G<u16>(fr + 0x16) = (u32)((s32)(t77 << 2) >> 0x1b);
        t78 = *G<u32>(r5 + 0x18);
        *G<u16>(fr + 0x1a) = (u32)((s32)(t78 << 0x1b) >> 0x1b);
        *G<u16>(fr + 0x1e) = (u32)((s32)(t78 << 0x16) >> 0x1b);
        t79 = *G<u32>(r5 + 0x1c);
        *G<u16>(fr + 0x22) = (u32)((s32)(t79 << 0x1b) >> 0x1b);
        *G<u16>(fr + 0x26) = (u32)((s32)(t79 << 0x16) >> 0x1b);
        *G<u16>(fr + 0x2a) = (u32)((s32)(t79 << 0x11) >> 0x1b);
        *G<u16>(fr + 0x2e) = (u32)((s32)(t79 << 0xc) >> 0x1b);
        *G<u16>(fr + 0x32) = (u32)((s32)(t79 << 7) >> 0x1b);
        *G<u16>(fr + 0x36) = (u32)((s32)(t79 << 2) >> 0x1b);
        t80 = *G<u32>(r5 + 0x20);
        *G<u16>(fr + 0x4a) = (u32)((s32)(t80 << 7) >> 0x1b);
        *G<u16>(fr + 0x3a) = (u32)((s32)(t80 << 0x1b) >> 0x1b);
        *G<u16>(fr + 0x3e) = (u32)((s32)(t80 << 0x16) >> 0x1b);
        *G<u16>(fr + 0x42) = (u32)((s32)(t80 << 0x11) >> 0x1b);
        *G<u16>(fr + 0x46) = (u32)((s32)(t80 << 0xc) >> 0x1b);
        t81 = *G<u32>(r5 + 0x24);
        *G<u16>(fr + 0x4e) = (u32)((s32)(t81 << 7) >> 0x1b);
        *G<u16>(fr + 0x62) = (u32)((s32)(t81 << 0xc) >> 0x1b);
        *G<u16>(fr + 0x52) = (u32)((s32)(t80 << 2) >> 0x1b);
        *G<u16>(fr + 0x56) = (u32)((s32)(t81 << 0x1b) >> 0x1b);
        *G<u16>(fr + 0x5a) = (u32)((s32)(t81 << 0x16) >> 0x1b);
        *G<u16>(fr + 0x5e) = (u32)((s32)(t81 << 0x11) >> 0x1b);
        t82 = *G<u32>(0x4ec440);
        t84 = *G<u32>(*G<u32>(t82 + 0x1e0));
        if (t84 > 0x10) { *G<u32>(t82 + 0x1e8) = 0x10; }
        if (t84 > 0x10) { *G<u8>(t82 + 0x1f0) = r7; }
        t85 = (u32)sub_309A20(t82 + 0x1dc, ((t84 <= 0x10) ? 0xffffffff : 0x10));
        *G<u32>(t82 + 0x1ec) = t85;
        *G<u16>(fr + 0x66) = *G<u16>(t85 + 8);
        t88 = *G<u32>(r5 + 0x28);
        t89 = *G<u8>(r5 + 0x4c);
        t90 = (u32)sub_173398(0, (t88 << 0x14) >> 0x1c, t89);
        *G<u16>(fr + 0x6a) = t90;
        t91 = *G<u16>(r5 + 0x34);
        *G<u16>(fr + 0x6e) = (t91 << 0x15) >> 0x1f;
        *G<u16>(fr + 0x72) = (t91 << 0x16) >> 0x1d;
        t92 = *G<u32>(r5 + 0x28);
        *G<u16>(fr + 0x76) = t92 & 1;
        *G<u16>(fr + 0x7a) = (t92 << 0x18) >> 0x19;
        r0 = t92 & 1;
        r1 = (t92 << 0x18) >> 0x19;
        r2 = t89;
        r3 = (u32)((s32)(t81 << 0x1b) >> 0x1b);
        r12 = (u32)((s32)(t81 << 0x16) >> 0x1b);
        r14 = 0;
        r6 = 0;
        r9 = fr + 0;
    L_173130:
        t93 = (u32)(s32)*G<s16>(r9 + (r6 << 2));
        t94 = (u32)(s32)*G<s16>((r9 + (r6 << 2)) + 2);
        *G<u16>((r4 + ((t93 + (t93 << 2)) << 2)) + 0xb0) = t94;
        cnd_173130 = (s32)(r6 + 1) < (s32)0x1f;
        r1 = t94;
        r0 = (r4 + ((t93 + (t93 << 2)) << 2)) + 0xb0;
        r6 = r6 + 1;
        if (cnd_173130) goto L_173130;
        t95 = (u32)sub_41E6C0(r4 + 0x808);
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 0x1b) >> 0x1b)) { *G<u8>(r4 + 0x809) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 0x16) >> 0x1b)) { *G<u8>(r4 + 0x80a) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 0x11) >> 0x1b)) { *G<u8>(r4 + 0x80b) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 0xc) >> 0x1b)) { *G<u8>(r4 + 0x80c) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 7) >> 0x1b)) { *G<u8>(r4 + 0x80d) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 2) >> 0x1b)) { *G<u8>(r4 + 0x80e) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x18) << 0x1b) >> 0x1b)) { *G<u8>(r4 + 0x80f) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x18) << 0x16) >> 0x1b)) { *G<u8>(r4 + 0x810) = r7; }
        *G<u16>(r4 + 0xe) = r8;
        *G<u16>(r4 + 0x10) = r8;
        *G<u16>(r4 + 0x12) = *G<u16>(r5 + 0x3c);
        *G<u16>(r4 + 0x14) = *G<u16>(r5 + 0x3e);
        *G<u16>(r4 + 0x16) = *G<u16>(r5 + 0x40);
        *G<u16>(r4 + 0x18) = *G<u16>(r5 + 0x42);
        *G<u16>(r4 + 0x1a) = *G<u16>(r5 + 0x44);
        *G<u16>(r4 + 0x1c) = *G<u16>(r5 + 0x46);
        *G<u8>(r4 + 0x2d) = (*G<u32>(r5 + 0x30) << 1) >> 0x1d;
        *G<u8>(r4 + 0x2e) = (*G<u32>(r5 + 0x28) << 5) >> 0x1d;
        t112 = *G<u32>(r5 + 0x28);
        *G<u8>(r4 + 0x2f) = (t112 << 3) >> 0x1e;
        t113 = *G<u32>(r5 + 0x28);
        r0 = (t112 << 3) >> 0x1e;
        r1 = t113;
        r14 = 0;
        if ((t113 & 0x1f000) != 0) {
            t114 = *G<u32>(0x4e676c);
            t115 = (u32)(s32)*G<s16>(r5 + 0x3a);
            t116 = *G<u8>(t114 + 0x5f);
            t118 = (u32)sub_321E1C((u32)((s32)(s16)(*G<u8>((t114 + ((r1 << 8) >> 0x1d)) + 0x60)) * (s32)(s16)(0x64)), t116);
            t120 = (u32)sub_2FC8B8(t118 & 0xff);
            r3 = 0;
            r0 = t120;
            r6 = (r1 << 0xb) >> 0x1c;
            r2 = 0;
            r5 = t115;
            r7 = (r1 << 0xf) >> 0x1b;
            r14 = 0;
            r1 = 0;
            if (t120 != 0) {
                t121 = (u32)sub_2F7E14(r4, r7, (u32)(s32)(s8)r6, r5);
                r3 = 0;
                r1 = 0;
                r0 = t121;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x1732e8: machine-generated draft
// not decompiled yet: sub_2F6A00, sub_2F6A14, sub_2F7280, sub_2F77C8, sub_2F7A0C, sub_2FD250, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
GFUNC(0x1732e8, u32, sub_1732E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    r1 = t1 - 0xffff;
    if ((t1 - 0xff00) == 0xff) {
        *G<u16>(fr + 0x80) = *G<u16>(r4);
        t3 = (u32)sub_2F6A14(fr + 0x80);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u16>(fr + 0x80);
            t5 = (u32)sub_2FD2FC(fr + 0xc);
            t6 = (u32)sub_2FD2E8(t5 + 0x28);
            t7 = (u32)sub_2FD27C(t6 - 0x34, t4, 0, 0, f0, f1, 0, 0, f2, f3);
            t8 = (u32)sub_2F6A00(fr + 8, r6);
            t9 = (u32)sub_2FD250(fr + 8);
            *G<u8>(r4 + 0x26) = t9;
            t10 = *G<u8>(fr + 0x13);
            t11 = *G<u32>(r4 + 0x58);
            t12 = ((t10 == 0) ? (((t10 != 0) ? (t11 | 0x1000) : t11) & 0xffffefff) : ((t10 != 0) ? (t11 | 0x1000) : t11));
            *G<u32>(r4 + 0x58) = t12;
            t13 = (u32)sub_2F7280(r4);
            t14 = (u32)sub_2F7A0C(r4, 1);
            t16 = (u32)sub_2F77C8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = xr.r1;
            r5 = fr + 8;
            r0 = t16;
            r1 = t17;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x173398: machine-generated draft
GFUNC(0x173398, u32, sub_173398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (u32)(s32)(s16)(r2 | (r1 << 0xc));
}

// 0x1733a4: machine-generated draft
// not decompiled yet: sub_172A14
GFUNC(0x1733a4, u32, sub_1733A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_1733b4{};
    t1 = *G<u16>(r0 + 2);
    r2 = t1;
    r3 = t1 - 0xffff;
    if ((t1 - 0xff00) != 0xff) {
        cnd_1733b4 = (r2 - 0xfff0) < 8;
        r2 = r2 - 0xfff0;
        if (!(cnd_1733b4)) {
            return sub_172A14(r0, r1, 1);
        }
    }
    return r0;
}

// 0x1733d0: machine-generated draft
// not decompiled yet: sub_2FCA80, sub_309A20
GFUNC(0x1733d0, u32, sub_1733D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_173444{};
    r6 = 0;
    r8 = r0;
    r7 = 0;
    r9 = 0x4ec440;
    r4 = 0;
    r10 = 1;
L_1733ec:
    t1 = (u32)sub_2FCA80(r8, r4);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(r9);
        t5 = *G<u32>(*G<u32>(t3 + 0x1e0));
        if (t5 > r4) { *G<u32>(t3 + 0x1e8) = r4; }
        if (t5 > r4) { *G<u8>(t3 + 0x1f0) = r10; }
        t6 = (u32)sub_309A20(t3 + 0x1dc, ((t5 <= r4) ? 0xffffffff : r4));
        t7 = xr.r1;
        *G<u32>(t3 + 0x1ec) = t6;
        t8 = *G<u8>(t6 + 0x36);
        r0 = t8;
        r1 = t7;
        r5 = t3 + 0x1dc;
        r2 = 0;
        r14 = 0;
        r7 = ((t8 > r6) ? r4 : r7);
        r6 = ((t8 > r6) ? t8 : r6);
    }
    cnd_173444 = (s32)(r4 + 1) < (s32)0x5e;
    r4 = r4 + 1;
    if (cnd_173444) goto L_1733ec;
    *G<u8>(r8 + 0x5b) = r7;
    return r0;
}

// 0x17345c: machine-generated draft
GFUNC(0x17345c, u32, sub_17345C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x58);
    *G<u16>(r0 + 2) = *G<u16>(r0) - 0x10;
    *G<u32>(r0 + 0x58) = ((t1 & 0xfffffff8) & 0xfffffff7) | 3;
    *G<u16>(r0 + 0xe) = 0;
    *G<u16>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x16) = 0;
    *G<u16>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x2d) = 2;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2f) = 0;
    return r0;
}

// 0x1734ac: machine-generated draft
// not decompiled yet: sub_2351E4, sub_235334, sub_2F6F3C, sub_2F7DE4
GFUNC(0x1734ac, u32, sub_1734AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1734c8{}, cnd_173544{}, cnd_173598{};
    const Frame fr(64);   // 64 bytes of locals
    if (r1 >= 5) return r0;
    r5 = r0;
    r6 = r1;
    r4 = 0;
L_1734c8:
    t1 = (u32)sub_2351E4((r5 + ((r4 + (r4 << 2)) << 2)) + 0xb0, r6);
    cnd_1734c8 = (s32)(r4 + 1) < (s32)0x5e;
    r1 = r6;
    r0 = t1;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1734c8) goto L_1734c8;
    t2 = *G<u16>((r5 + (r6 << 1)) + 0x32);
    r0 = r5 + (r6 << 1);
    r7 = t2;
    if (t2 != 0) {
        *G<u8>(fr + 4) = 0;
        *G<u8>(fr + 8) = 0;
        t4 = (u32)sub_2F7DE4(0, r7, fr + 4, fr + 8);
        t5 = xr.r1;
        t6 = *G<u8>(fr + 4);
        r10 = 0x530640;
        r0 = t6;
        r3 = fr + 8;
        r2 = 0;
        r1 = t5;
        r14 = 0;
        if (t6 == 3) {
            t7 = *G<u8>(fr + 8);
            r0 = t7;
            if (t7 == r6) {
                r4 = 0;
                r8 = fr + 0x10;
                r9 = fr + 0xc;
            L_173544:
                t9 = (u32)sub_2F6F3C(0, r7, r4 & 0xff, r9 + (r4 << 1));
                *G<u32>(r8 + (r4 << 2)) = t9;
                cnd_173544 = (s32)(r4 + 1) < (s32)2;
                r0 = t9;
                r2 = 0;
                r3 = r9 + (r4 << 1);
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_173544) goto L_173544;
                r4 = 0;
            L_173570:
                t10 = *G<u32>(r8 + (r4 << 2));
                r0 = t10;
                if (t10 != 0) {
                    t11 = (u32)(s32)*G<s16>(r9 + (r4 << 1));
                    t12 = (u32)sub_235334((r5 + ((r0 + (r0 << 2)) << 2)) + 0xb0, r6, t11);
                    r0 = t12;
                    r1 = r6;
                    r2 = t11;
                    r14 = 0;
                }
                cnd_173598 = (s32)(r4 + 1) < (s32)2;
                r4 = r4 + 1;
                if (cnd_173598) goto L_173570;
            }
        }
    }
    return r0;
}

// 0x1735b0: machine-generated draft
GFUNC(0x1735b0, u32, sub_1735B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x2d);
    if (t1 < 8) { t2 = *G<u16>(((t1 >= 8) ? 0 : ((t1 < 8) ? (r0 + (t1 << 1)) : r0)) + 0xe); }
    t3 = ((t1 < 8) ? t2 : ((t1 >= 8) ? 0 : ((t1 < 8) ? (r0 + (t1 << 1)) : r0)));
    return t3;
}

// 0x1735c8: machine-generated draft
GFUNC(0x1735c8, u32, sub_1735C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)(s32)*G<s16>(r0 + 0x6a);
    *G<u16>(r0 + 0x6c) = t1;
    t2 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r3 = t1;
    r1 = t2;
    if ((s32)t2 > (s32)0) {
        t3 = *G<u32>(fr + 4);
        if ((s32)t3 < (s32)0) { *G<u32>(fr + 4) = 0; }
        r2 = t3;
        r1 = (((s32)t3 < (s32)0) ? 0 : 0x3e7);
        r12 = 0;
        if ((s32)t3 >= (s32)0) {
            *G<u32>(fr + 4) = (((s32)r1 >= (s32)r2) ? r2 : r1);
            r1 = (((s32)r1 >= (s32)r2) ? r2 : r1);
        }
        t4 = (u32)(s32)*G<s16>(r0 + 0x6e);
        *G<u16>(r0 + 0x6a) = (u32)(s32)(s16)(r1 + r3);
        *G<u16>(r0 + 0x6a) = (((s32)(u32)(s32)(s16)(r1 + r3) > (s32)t4) ? t4 : (u32)(s32)(s16)(r1 + r3));
        r1 = (((s32)(u32)(s32)(s16)(r1 + r3) > (s32)t4) ? t4 : (u32)(s32)(s16)(r1 + r3));
        r2 = t4;
    }
    return r0;
}

// 0x173630: machine-generated draft
GFUNC(0x173630, u32, sub_173630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(12);   // 12 bytes of locals
    t1 = (u32)(s32)*G<s16>(r0 + 0x5c);
    if ((s32)t1 > (s32)0) { t2 = (u32)(s32)*G<s16>(r0 + 0x60); }
    if (((s32)t1 <= (s32)0) || ((s32)(((s32)t1 > (s32)0) ? t2 : r3) <= (s32)t1)) return ((((s32)t1 <= (s32)0) || ((s32)(((s32)t1 > (s32)0) ? t2 : r3) <= (s32)t1)) ? 0 : r0);
    r2 = t1;
    r0 = ((((s32)t1 <= (s32)0) || ((s32)(((s32)t1 > (s32)0) ? t2 : r3) <= (s32)t1)) ? 0 : r0);
    r3 = (((s32)t1 > (s32)0) ? t2 : r3);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u16>(r0 + 0x5e) = r2;
    t3 = *G<u32>(fr + 4);
    if ((s32)t3 < (s32)0) { *G<u32>(fr + 4) = 0; }
    r4 = 0;
    r12 = t3;
    r1 = (((s32)t3 < (s32)0) ? 0 : 0x270f);
    if ((s32)t3 >= (s32)0) {
        *G<u32>(fr + 4) = (((s32)r1 >= (s32)r12) ? r12 : r1);
        r1 = (((s32)r1 >= (s32)r12) ? r12 : r1);
    }
    *G<u16>(r0 + 0x5c) = (u32)(s32)(s16)(r1 + r2);
    *G<u16>(r0 + 0x5c) = (((s32)(u32)(s32)(s16)(r1 + r2) > (s32)r3) ? r3 : (u32)(s32)(s16)(r1 + r2));
    return 1;
}
