// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x23a994: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23a994, u32, sub_23A994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23a9bc: machine-generated draft
// not decompiled yet: sub_311638
GFUNC(0x23a9bc, u32, sub_23A9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t7{};
    float t3{};
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_311638(r4 + 0x10, 0, 0, 0, f0);
        t3 = *G<float>(r4 + 0xc);
        t4 = *G<u32>(r4 + 0x3c);
        t7 = vcallx(t4, 7, ftos((t3 * 100.0f)), *G<u32>(*G<u32>(t4) + 0x1c), 0, u2f(ftos((t3 * 100.0f))), 100.0f);
        return vcall(*G<u32>(r4 + 0x40), 7, ftos((t3 * 100.0f)), 0, 0);
    }
    return r0;
}

// 0x23aa20: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23aa20, u32, sub_23AA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23aa24: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x23aa24, u32, sub_23AA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x2c, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F97E8(0x1e1e, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x23aab4: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23aab4, u32, sub_23AAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb940;
    t1 = (u32)sub_309284(r0 + 0x2c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x2c) = 0x4cc964;
    t3 = (u32)sub_309284(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23aae8: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x23aae8, u32, sub_23AAE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x2c, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F97E8(0x1e1f, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x23ab78: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23ab78, u32, sub_23AB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb960;
    t1 = (u32)sub_309284(r0 + 0x2c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x2c) = 0x4cc964;
    t3 = (u32)sub_309284(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23abac: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F4BA4, sub_2F9844, sub_2FD338, sub_306494, sub_30804C, sub_30845C, sub_308494, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218
GFUNC(0x23abac, u32, sub_23ABAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t31{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_309330(fr + 4);
    t4 = *G<u32>(t3);
    r0 = t4;
    r1 = 0x45992000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t4 >= (s32)0x45992000) {
        t5 = (u32)sub_309330(fr + 4);
        t6 = *G<u32>(t5);
        r0 = t6;
        r14 = 0;
        r1 = 0x459f6000;
        r4 = (((s32)t6 <= (s32)0x459f6000) ? 1 : r4);
        if ((s32)t6 <= (s32)0x459f6000) goto L_23ac00;
    }
    r4 = 0;
L_23ac00:
    t7 = (u32)sub_309330(fr + 4);
    t8 = *G<u32>(t7 + 8);
    r0 = t8;
    r14 = 0;
    r1 = 0x4541c000;
    if ((s32)t8 >= (s32)0x4541c000) {
        t9 = (u32)sub_309330(fr + 4);
        t10 = *G<u32>(t9 + 8);
        r0 = (((s32)t10 <= (s32)0x4544e000) ? 1 : t10);
        r14 = 0;
        r1 = 0x4544e000;
        if ((s32)t10 <= (s32)0x4544e000) goto L_23ac38;
    }
    r0 = 0;
L_23ac38:
    if ((r0 & r4) != 0) {
        t11 = (u32)sub_309358(0xc);
        t12 = (u32)sub_309340(fr + 0x20, t11);
        t13 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t14 = (u32)sub_2EE7A0(fr + 4, fr + 0x20, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t15 = (u32)sub_2EE7A0(fr + 0x20, fr + 4, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t16 = (u32)sub_2F4BA4(fr + 0x20);
        t17 = (u32)sub_30921C(fr + 0x20, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = xr.s1;
        t20 = (u32)sub_30A218(0x18);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = 0.0f;
        f16 = 1.0f;
        f1 = t19;
        f18 = 0.20000000298023224f;
        r4 = 0;
        if (t20 == 2) {
            t21 = (u32)sub_30A218(0x1c);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t21 == 2) {
                t22 = (u32)sub_30A218(0x1d);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 == 2) {
                    t23 = (u32)sub_30A218(0x19);
                    r0 = t23;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t23 == 2) goto L_23ad6c;
                }
            }
        }
        t24 = (u32)sub_308494(0xa);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 == 2) goto L_23ad84;
        t26 = (u32)sub_308494(9);
        r0 = ((t26 != 3) ? 0x1f6b : ((t26 == 3) ? 0x1f6c : t26));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        goto L_23ad98;
    L_23ad6c:
        f0 = f18;
        r3 = 0;
        r0 = 0x1f6e;
        r2 = 0;
        r1 = 0;
        goto L_23ad98;
    L_23ad84:
        f0 = f18;
        r3 = 0;
        r0 = 0x1f6d;
        r2 = 0;
        r1 = 0;
    L_23ad98:
        t28 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        t29 = (u32)sub_30921C(fr + 0x20, 0x58, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t31 = xr.s1;
        t32 = (u32)sub_309284(fr + 0x20, 0, 0, 0, 0.0f, t31, 0, 0, 0.0f, 0.0f);
        t33 = xr.r1;
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_30804C(fr + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t34;
}

// 0x23ae00: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23ae00, u32, sub_23AE00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23ae20: machine-generated draft
// not decompiled yet: sub_2BAE18, sub_2EDFAC, sub_305B98
GFUNC(0x23ae20, u32, sub_23AE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE18(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x10);
}

// 0x23ae6c: machine-generated draft
// not decompiled yet: sub_2BAE0C, sub_2EDFAC, sub_305B98
GFUNC(0x23ae6c, u32, sub_23AE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE0C(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x10);
}

// 0x23aeb8: machine-generated draft
// not decompiled yet: sub_2BAE00, sub_2EDFAC, sub_305B98
GFUNC(0x23aeb8, u32, sub_23AEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE00(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x10);
}

// 0x23af04: machine-generated draft
// not decompiled yet: sub_2BADF4, sub_2EDFAC, sub_305B98
GFUNC(0x23af04, u32, sub_23AF04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BADF4(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x10);
}

// 0x23af50: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_307F4C, sub_309358
GFUNC(0x23af50, u32, sub_23AF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0x12);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x23af78: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23af78, u32, sub_23AF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23afa0: machine-generated draft
// not decompiled yet: sub_2BAE18, sub_2EDFAC, sub_305B98
GFUNC(0x23afa0, u32, sub_23AFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE18(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xe);
}

// 0x23afec: machine-generated draft
// not decompiled yet: sub_2BAE0C, sub_2EDFAC, sub_305B98
GFUNC(0x23afec, u32, sub_23AFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE0C(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xe);
}

// 0x23b038: machine-generated draft
// not decompiled yet: sub_2BAE00, sub_2EDFAC, sub_305B98
GFUNC(0x23b038, u32, sub_23B038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE00(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xe);
}

// 0x23b084: machine-generated draft
// not decompiled yet: sub_2BADF4, sub_2EDFAC, sub_305B98
GFUNC(0x23b084, u32, sub_23B084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BADF4(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xe);
}

// 0x23b0d0: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_307F4C, sub_309358
GFUNC(0x23b0d0, u32, sub_23B0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0x11);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x23b0f8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23b0f8, u32, sub_23B0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23b120: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2F132C, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305B98, sub_307C54, sub_307F4C, sub_308494, sub_30921C, sub_309358
GFUNC(0x23b120, u32, sub_23B120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t4{}, t5{}, t6{}, t9{};
    float t8{};
    t1 = (u32)sub_309358(0x14);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    t4 = (u32)sub_2D471C(r0, 0, 0, 0);
    t5 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = xr.s1;
    t9 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t8);
    t10 = (u32)sub_308494(9);
    t11 = xr.r1;
    r4 = r0;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    r0 = t10;
    if (t10 != 3) {
        t12 = (u32)sub_2FDE20(0x2082, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t13 = (u32)sub_307C54(0x11b);
        t15 = (u32)sub_2FDDF0(((t13 != 0) ? 0x2083 : ((t13 == 0) ? 0x2084 : t13)), 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_2F132C(0x21, 1, 1);
        f16 = f0;
        r3 = 0;
        r0 = t16;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t17 = (u32)sub_2FDDF0(0x2081, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r0 = t17;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(0x530640);
    *G<u8>(t18 + 0x406) = *G<u8>(t18 + 0x406) | 2;
    t20 = *G<u32>(0x530640);
    t21 = (u32)sub_305B98();
    *G<u32>(t20 + 0xa3c) = t21;
    return sub_2EDFAC(8, 0xf);
}

// 0x23b254: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23b254, u32, sub_23B254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23b27c: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x23b27c, u32, sub_23B27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x23b2c0: machine-generated draft
// not decompiled yet: sub_17EEAC, sub_2C1BE0, sub_2D46AC, sub_2D471C, sub_2DA4B4, sub_2F132C, sub_2F5220, sub_2F9844, sub_2FD338, sub_303FB4, sub_3049F8, sub_3064A4, sub_307F4C, sub_308494, sub_3085D8, sub_308EA4, sub_30921C, sub_309358, sub_309A20, sub_30A218
GFUNC(0x23b2c0, u32, sub_23B2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t50{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t9{};
    float t16{}, t73{};
    bool cnd_23b470{}, cnd_23b47c{}, cnd_23b588{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_308EA4(0x21, 0);
    t2 = xr.r1;
    r1 = t2;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) goto L_23b6e8;
    t3 = (u32)sub_309358(0x10);
    t4 = (u32)sub_307F4C(r7 + 0x10, t3);
    t6 = (u32)sub_2F9844(r7 + 0xd8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t7 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 160.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t9 = (u32)sub_3085D8(r7 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t12 = (u32)sub_2D471C(r7, 0, 0, 0);
    t13 = (u32)sub_2D46AC(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_30921C(r7 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = xr.r1;
    t16 = xr.s1;
    t18 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if ((t18 + 0) != 0) { t19 = *G<u32>(t18); }
    r0 = t18;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f1 = t16;
    r10 = 0x4ec440;
    r9 = 0x530640;
    r8 = 0;
    r11 = 1;
    r4 = 0;
    r6 = (((t18 + 0) != 0) ? t19 : t18);
    if ((((t18 + 0) != 0) ? t19 : t18) > 0) {
    L_23b3ac:
        t20 = *G<u32>(r10);
        t22 = *G<u32>(*G<u32>(t20 + 0x138));
        if (t22 > r4) { *G<u32>(t20 + 0x140) = r4; }
        if (t22 > r4) { *G<u8>(t20 + 0x148) = r11; }
        t23 = (u32)sub_309A20(t20 + 0x134, ((t22 <= r4) ? 0xffffffff : r4));
        t24 = xr.r1;
        *G<u32>(t20 + 0x144) = t23;
        t25 = *G<u16>(t23 + 0x28);
        r0 = t25;
        r1 = t24;
        r5 = t20 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t25 != 0) {
            t27 = (u32)sub_2C1BE0(0, r4);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t27 != 6) {
                t29 = (u32)sub_2C1BE0(0, r4);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t29 != 7) {
                    t31 = (u32)sub_2C1BE0(0, r4);
                    r0 = t31;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t31 != 2) {
                        t33 = (u32)sub_2C1BE0(0, r4);
                        r0 = t33;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t33 != 8) {
                            t35 = (u32)sub_2C1BE0(0, r4);
                            r0 = t35;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            r8 = ((t35 != 9) ? (r8 + 1) : r8);
                        }
                    }
                }
            }
        }
        cnd_23b470 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_23b470) goto L_23b3ac;
    }
    t37 = *G<u32>(*G<u32>(r10) + 0x138);
    if (t37 != 0) { t38 = *G<u32>(t37); }
    cnd_23b47c = ((t37 == 0) ? 0 : ((t37 != 0) ? t38 : r6)) <= 0;
    f0 = u2f(r8);
    r0 = t37;
    r4 = 0;
    f16 = (float)r8;
    r6 = ((t37 == 0) ? 0 : ((t37 != 0) ? t38 : r6));
    r8 = 0;
    if (!(cnd_23b47c)) {
    L_23b4a8:
        t39 = *G<u32>(r10);
        t41 = *G<u32>(*G<u32>(t39 + 0x138));
        if (t41 > r4) { *G<u32>(t39 + 0x140) = r4; }
        if (t41 > r4) { *G<u8>(t39 + 0x148) = r11; }
        t42 = (u32)sub_309A20(t39 + 0x134, ((t41 <= r4) ? 0xffffffff : r4));
        t43 = xr.r1;
        *G<u32>(t39 + 0x144) = t42;
        t44 = *G<u16>(t42 + 0x28);
        r0 = t44;
        r1 = t43;
        r5 = t39 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t44 != 0) {
            t46 = (u32)sub_2C1BE0(0, r4);
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = ((t46 != 6) ? r4 : r5);
            if (t46 != 6) {
                t48 = (u32)sub_2C1BE0(0, r4);
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t48 != 7) {
                    t50 = (u32)sub_2C1BE0(0, r5);
                    r0 = t50;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t50 != 2) {
                        t52 = (u32)sub_2C1BE0(0, r5);
                        r0 = t52;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t52 != 8) {
                            t54 = (u32)sub_2C1BE0(0, r5);
                            r0 = t54;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t54 != 9) {
                                t56 = (u32)sub_2DA4B4(0, r4);
                                r0 = t56;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r8 = ((t56 != 0) ? (r8 + 1) : r8);
                            }
                        }
                    }
                }
            }
        }
        cnd_23b588 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_23b588) goto L_23b4a8;
    }
    t57 = (u32)sub_17EEAC();
    f0 = (float)r8;
    f19 = (float)r8 / f16;
    r0 = t57;
    r14 = 0;
    f16 = 0.20000000298023224f;
    if (t57 == 0) {
        t58 = (u32)sub_30A218(0x18);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t58 == 2) {
            t59 = (u32)sub_30A218(0x19);
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t59 == 2) {
                t60 = (u32)sub_30A218(0x1c);
                r0 = t60;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t60 == 2) {
                    t61 = (u32)sub_30A218(0x1d);
                    r0 = t61;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t61 == 2) goto L_23b610;
                }
            }
        }
        r1 = 0x3f333333;
        r0 = f2u(f19);
        if ((s32)0x3f333333 > (s32)f2u(f19)) goto L_23b674;
    }
L_23b610:
    t62 = (u32)sub_2FD338(0x2070, 0, 0, 0, f16, f1);
    t63 = (u32)sub_2F132C(0x21, 0, 1);
    t64 = (u32)sub_3049F8(0xb, 0);
    r3 = 0;
    r0 = t64;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_23b6b0;
L_23b674:
    t65 = (u32)sub_308494(0xa);
    t66 = xr.r1;
    r0 = t65;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t65 == 2) goto L_23b6f4;
    t67 = (u32)sub_308494(9);
    t69 = (u32)sub_2FD338(((t67 != 3) ? 0x206d : ((t67 == 3) ? 0x206e : t67)), 0, 0, 0, f16, f1);
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23b6b0:
    *G<u32>(fr + 0) = r11;
    t70 = (u32)sub_3064A4(r7 + 0x10, 0, 0, 0, f17, 0.30000001192092896f, *G<u32>(fr + 0));
    t71 = (u32)sub_30921C(r7 + 0x10, 0x58, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t72 = xr.r1;
    t73 = xr.s1;
    r3 = 0;
    r2 = 0;
    r1 = t72;
    f1 = t73;
    r0 = t71;
    r14 = 0;
L_23b6e8:
    return r0;
L_23b6f4:
    t74 = (u32)sub_2FD338(0x206f, 0, 0, 0, f16, f1);
    r3 = 0;
    r0 = t74;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_23b6b0;
}

// 0x23b728: machine-generated draft
GFUNC(0x23b728, u32, sub_23B728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23b72c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x23b72c, u32, sub_23B72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cba20;
    t1 = (u32)sub_30804C(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0xd8) = 0x4cd43c;
    t3 = (u32)sub_2EE220(t1 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x23b768: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b768, u32, sub_23B768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(5);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b7b4: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b7b4, u32, sub_23B7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b7d4: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b7d4, u32, sub_23B7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(6);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b820: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b820, u32, sub_23B820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b840: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b840, u32, sub_23B840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(7);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b88c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b88c, u32, sub_23B88C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b8ac: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b8ac, u32, sub_23B8AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(8);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b8f8: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b8f8, u32, sub_23B8F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b918: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b918, u32, sub_23B918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(9);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b964: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b964, u32, sub_23B964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b984: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b984, u32, sub_23B984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(0xa);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b9d0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b9d0, u32, sub_23B9D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b9f0: machine-generated draft
// not decompiled yet: sub_2BB898, sub_2D6608
GFUNC(0x23b9f0, u32, sub_23B9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t7{}, t8{};
    t1 = (u32)sub_2BB898(r0 + 0x10, 0, 0, 0, f0);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(t2 + 0x1c) = *G<u32>(r0 + 4);
    *G<u32>(t2 + 0x20) = *G<u32>(r0 + 8);
    *G<u32>(t2 + 0x24) = *G<u32>(r0 + 0xc);
    *G<u16>(t2) = *G<u16>(t2) | 3;
    t7 = *G<u8>(r1 + 0x24);
    if (t7 != 0) { t8 = (u32)sub_2D6608(((t7 != 0) ? r1 : t7)); }
    return t1;
}

// 0x23ba48: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23ba48, u32, sub_23BA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23ba4c: machine-generated draft
// not decompiled yet: sub_1CB6FC, sub_1CBA40, sub_1CBAA4, sub_214130, sub_309A20, sub_40E3D0
GFUNC(0x23ba4c, u32, sub_23BA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t6{}, t7{};
    float t14{}, t15{}, t2{}, t4{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x2e);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<float>(r4 + 0x28);
        t4 = *G<float>(*G<u32>(0x5408d4));
        t6 = (u32)sub_1CB6FC(*G<u32>(r4 + 4), 0, 0, 0, t2 * t4, f1, 0, 0, f2, f3);
        t7 = *G<u16>(r4 + 0x2c);
        r0 = t6;
        f16 = t4;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0x6c) {
            t8 = *G<float>(r4 + 0x24);
            *G<float>(r4 + 0x24) = t8 + *G<float>(r4 + 0x28) * f16;
            t11 = *G<u32>(*G<u32>(r4 + 0xc));
            if (t11 > r1) { *G<u32>(r4 + 0x14) = r1; }
            if (t11 > r1) { *G<u8>(r4 + 0x1c) = ((t11 > r1) ? 1 : t11); }
            t12 = (u32)sub_309A20(r4 + 8, ((t11 <= r1) ? 0xffffffff : r1));
            t13 = xr.r1;
            *G<u32>(r4 + 0x18) = t12;
            t14 = *G<float>(r4 + 0x24);
            t15 = *G<float>(t12 + 0x10);
            r0 = t12;
            r5 = r4 + 8;
            f0 = t14;
            f1 = t15;
            r1 = t13;
            r2 = 0;
            r14 = 0;
            if (t15 <= t14) {
                t16 = *G<u32>(r0);
                r1 = t16;
                f16 = 200.0f;
                if (t16 != 0) {
                    t17 = *G<u32>(r0 + 8);
                    t18 = *G<u32>(r0 + 0xc);
                    *G<u32>(fr + 0xc) = 0;
                    *G<u32>(fr + 0x10) = 0;
                    *G<u32>(fr + 0x14) = 0;
                    *G<u32>(fr + 0x18) = 0;
                    *G<u32>(fr + 0) = r1;
                    *G<u32>(fr + 4) = t17;
                    *G<u32>(fr + 8) = t18;
                    t19 = *G<u16>(r4 + 0x2c);
                    t21 = (u32)sub_1CBAA4(*G<u32>(r4 + 4), t19, fr + 0, 0, f0, f1);
                    *G<float>(fr + 0x20) = f16;
                    *G<float>(fr + 0x24) = 554.0f;
                    r0 = t21;
                    r2 = 0;
                    r3 = 0;
                    r1 = fr + 0x20;
                    r14 = 0;
                    f0 = 554.0f;
                } else {
                    t22 = *G<u32>(r0 + 4);
                    t23 = *G<u16>(r4 + 0x2c);
                    t25 = (u32)sub_1CBA40(*G<u32>(r4 + 4), t23, t22);
                    t26 = (u32)sub_40E3D0(t25, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                    *G<float>(fr + 0) = f16;
                    *G<float>(fr + 4) = (float)(s32)(u32)((s32)((u32)((s32)t26 >> 0x10) + ((u32)((s32)t26 >> 0x10) >> 0x1f)) >> 1) + 544.0f;
                    r2 = 0;
                    r1 = fr + 0;
                    r0 = t25;
                    r3 = 0;
                    r14 = 0;
                    r6 = t25;
                    r5 = fr + 0;
                    f0 = (float)(s32)(u32)((s32)((u32)((s32)t26 >> 0x10) + ((u32)((s32)t26 >> 0x10) >> 0x1f)) >> 1) + 544.0f;
                    f1 = 544.0f;
                }
                t27 = (u32)sub_214130(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
                t28 = *G<u16>(r4 + 0x2c);
                *G<u16>(r4 + 0x2c) = t28 + 1;
                r0 = t28 + 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x23bba8: machine-generated draft
// not decompiled yet: sub_1CB47C, sub_2D8C1C, sub_2EF674, sub_30985C
GFUNC(0x23bba8, u32, sub_23BBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cbb14;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2EF674(r0 + 8);
    *G<float>(t1 + 0x1c) = 0.0f;
    *G<float>(t1 + 0x20) = 0.0f;
    *G<u16>(t1 + 0x24) = 0;
    *G<u8>(t1 + 0x26) = 0;
    *G<u32>(t1 + 0x18) = 0x4ca37800;
    t2 = (u32)sub_2D8C1C(t1, 0x4ca37800);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_30985C(*G<u32>(0x540a10), 0x59, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t1 - 4) = t4;
    t5 = (u32)sub_1CB47C(t4, 0x20, 8);
    return t1 - 8;
}

// 0x23bc30: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_2F54EC, sub_321AB0
GFUNC(0x23bc30, u32, sub_23BC30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4cbb14;
    t2 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t4 = (u32)sub_2D7178(r0 + 8, *G<u32>(r0 + 0x20), 0, 0);
    *G<u32>(r0 + 0x20) = 0;
    t5 = (u32)sub_2D7178(r0 + 8, 0, 0, 0);
    *G<u32>(r0 + 0x20) = 0;
    t6 = (u32)sub_2DA6F8(r0 + 8);
    return sub_321AB0(t6 - 8, 0, 0, 0);
}

// 0x23bc94: machine-generated draft
// not decompiled yet: sub_2F8238, sub_307F4C, sub_30A218
GFUNC(0x23bc94, u32, sub_23BC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    t1 = (u32)sub_30A218(5);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t4 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x16, 0, 0, f0, f1);
        t5 = (u32)sub_30A218(5);
        return sub_307F4C(r5 + 0x10, *G<u32>(t4 + 0x14));
    }
    return r0;
}

// 0x23bcec: machine-generated draft
// not decompiled yet: sub_2EE70C, sub_2EEEC4, sub_2F4BA4, sub_2F4C20, sub_2F9844, sub_2FE4F4, sub_303FB4, sub_3049F8, sub_306494, sub_307AA8, sub_307ADC, sub_30804C, sub_30845C, sub_308C28, sub_308CEC, sub_30921C
GFUNC(0x23bcec, u32, sub_23BCEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_307ADC(0x11);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, f0);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t6 = (u32)sub_30921C(r4 + 0x10, 0x5a, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x20) = 6250.0f;
        *G<float>(fr + 0x24) = 0.0f;
        *G<float>(fr + 0x28) = 12750.0f;
        *G<u32>(fr + 0) = 0;
        t9 = (u32)sub_2EE70C(r4 + 0x10, fr + 0x20, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t10 = (u32)sub_2F4BA4(r4 + 0x10);
        *G<float>(fr + 0x20) = 6250.0f;
        *G<float>(fr + 0x24) = 0.0f;
        *G<float>(fr + 0x28) = 12750.0f;
        *G<u32>(fr + 0) = 0;
        t11 = (u32)sub_2F4C20(r4 + 0x10, fr + 0x20, 0, 0, 0.800000011920929f, 0.0f, *G<u32>(fr + 0));
        t12 = (u32)sub_2F4BA4(r4 + 0x10);
        t13 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t15 = (u32)sub_2EEEC4(r4 + 0x10, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t16 = (u32)sub_2FE4F4(r4 + 0x10, 0, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f);
        t17 = (u32)sub_2F4BA4(r4 + 0x10);
        t18 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_308CEC(r4 + 0x10, 0);
        t21 = (u32)sub_307AA8(0x11, 1);
        t22 = (u32)sub_307AA8(0x12, 1);
        t23 = (u32)sub_307AA8(0x13, 1);
        t24 = (u32)sub_307AA8(0x14, 1);
        t25 = (u32)sub_3049F8(0x11, 0);
        t26 = (u32)sub_3049F8(0x12, 0);
        t27 = (u32)sub_3049F8(0x13, 0);
        t28 = (u32)sub_3049F8(0x14, 0);
        t29 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        f19 = 1.0f;
        f17 = 6250.0f;
        f18 = 12750.0f;
        r5 = 0;
    }
    return r0;
}

// 0x23beb4: machine-generated draft
// not decompiled yet: sub_303BCC
GFUNC(0x23beb4, u32, sub_23BEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_303BCC(r0);
}

// 0x23beb8: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23beb8, u32, sub_23BEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cbb24;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23bed8: machine-generated draft
// not decompiled yet: sub_2F8238, sub_307ADC, sub_307F4C, sub_30A218
GFUNC(0x23bed8, u32, sub_23BED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    t1 = (u32)sub_307ADC(0x15);
    t2 = xr.r1;
    r5 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_307ADC(0x19);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t7 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x16, 0, 0, f0, f1);
            t8 = (u32)sub_30A218(5);
            return sub_307F4C(r5 + 0x10, *G<u32>(t7 + 0x2c));
        }
    }
    return r0;
}

// 0x23bf40: machine-generated draft
// not decompiled yet: sub_2EE70C, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F9844, sub_3049F8, sub_307ADC, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_31F1A0, sub_322B24
GFUNC(0x23bf40, u32, sub_23BF40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_23bfa8{}, cnd_23c090{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_307ADC(0x15);
    t2 = xr.r1;
    r5 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_307ADC(0x19);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t5 = (u32)sub_307ADC(0x11);
            t6 = xr.r1;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t7 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
                t8 = (u32)sub_3084E0();
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r0 = t8;
                r14 = 0;
                r4 = 0;
                r6 = fr + 8;
                if (t8 > 0) {
                L_23bfa8:
                    t9 = (u32)sub_2F086C(r4);
                    t10 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t9, 0, 0, f0);
                    t11 = (u32)sub_3084E0();
                    cnd_23bfa8 = t11 > ((r4 + 1) & 0xff);
                    r0 = t11;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r4 = (r4 + 1) & 0xff;
                    r3 = 0;
                    if (cnd_23bfa8) goto L_23bfa8;
                }
                t12 = (u32)sub_2F9844(fr + 8, 1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
                t13 = (u32)sub_30921C(r5 + 0x10, 0x5a, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<float>(fr + 0xe8) = 4650.0f;
                *G<float>(fr + 0xec) = 0.0f;
                *G<float>(fr + 0xf0) = 14550.0f;
                *G<u32>(fr + 0) = 0;
                t16 = (u32)sub_2EE70C(r5 + 0x10, fr + 0xe8, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
                t17 = (u32)sub_2F4BA4(r5 + 0x10);
                *G<u32>(fr + 0) = 0;
                t18 = (u32)sub_2F4C20(r5 + 0x10, fr + 0xe8, 0, 0, 3.4000000953674316f, 0.0f, *G<u32>(fr + 0));
                t19 = (u32)sub_3084E0();
                r2 = 0;
                f16 = 3.4000000953674316f;
                f17 = 1.0f;
                r1 = 0;
                r0 = t19;
                r3 = 0;
                r14 = 0;
                r7 = 0;
                r4 = 0;
                if (t19 > 0) {
                L_23c090:
                    *G<u32>(fr + 0) = r7;
                    t20 = (u32)sub_2EE70C(r6 + (((r4 << 3) - r4) << 2), fr + 0xe8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
                    t21 = (u32)sub_3084E0();
                    cnd_23c090 = t21 > ((r4 + 1) & 0xff);
                    r0 = t21;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    r4 = (r4 + 1) & 0xff;
                    if (cnd_23c090) goto L_23c090;
                }
                t22 = (u32)sub_2F4BA4(r5 + 0x10);
                t23 = (u32)sub_308C28(r5 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t25 = (u32)sub_308CEC(r5 + 0x10, 0);
                t26 = (u32)sub_3049F8(0x17, 0);
                t27 = (u32)sub_3049F8(0x15, 0);
                t28 = (u32)sub_3049F8(0x19, 0);
                t29 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x23c14c: machine-generated draft
// not decompiled yet: sub_307AA8
GFUNC(0x23c14c, u32, sub_23C14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_307AA8(0x15, 1);
    t2 = (u32)sub_307AA8(0x19, 1);
    return sub_307AA8(0x17, 1);
}

// 0x23c178: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23c178, u32, sub_23C178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cbb44;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23c198: machine-generated draft
GFUNC(0x23c198, u32, sub_23C198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c19c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23c19c, u32, sub_23C19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cbb64;
    t1 = (u32)sub_309284(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23c1c4: machine-generated draft
// not decompiled yet: sub_2F8238, sub_3049F8, sub_307AA8, sub_307ADC, sub_307DD0, sub_307F4C, sub_309330, sub_30A218, sub_3154A4
GFUNC(0x23c1c4, u32, sub_23C1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_307ADC(0x17);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_307AA8(0x15, 1);
        t4 = (u32)sub_3049F8(0x15, 0);
        t7 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x16, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_30A218(5);
        t10 = (u32)sub_307F4C(r4 + 0x10, *G<u32>(t7 + 0x2c));
        t12 = (u32)sub_309330(r4 + 0x10);
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 400.0f;
        *G<float>(fr + 8) = 0.0f;
        t13 = (u32)sub_3154A4(t12, fr + 0, fr + 0xc);
        t14 = (u32)sub_307DD0(r4 + 0x10, fr + 0xc);
        t15 = (u32)sub_3049F8(0x17, 0);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0xc;
    }
    return r0;
}

// 0x23c280: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23c280, u32, sub_23C280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cbb84;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23c2a0: machine-generated draft
// not decompiled yet: sub_2D2F18, sub_2E66CC, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_303FB4, sub_3041C8, sub_304448, sub_306494, sub_3064A4, sub_306590, sub_3078A0, sub_307ADC, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_308C28, sub_309330, sub_31B9F4
GFUNC(0x23c2a0, u32, sub_23C2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_306590(4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_307ADC(0x1d);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_306494();
            t5 = (u32)sub_30845C(fr + 0xa0, t4, 0, 0, f0);
            t6 = (u32)sub_2F9844(fr + 0xa0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 1;
            t7 = (u32)sub_3064A4(fr + 0xa0, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
            t8 = (u32)sub_2F4BA4(fr + 0xa0);
            t9 = (u32)sub_309330(fr + 0xa0);
            *G<float>(fr + 0xbc) = 0.0f;
            *G<float>(fr + 0xc0) = 250.0f;
            *G<float>(fr + 0xc4) = 0.0f;
            t10 = (u32)sub_31B9F4(t9, fr + 0xbc, fr + 0xc8);
            t11 = (u32)sub_307DD0(r4 + 0x30, fr + 0xc8);
            t12 = (u32)sub_2EDB7C(r4 + 0x30, 0, 0, 0, 0.0f, 0.0f);
            t13 = (u32)sub_309330(r4 + 0x30);
            *G<float>(fr + 0xc8) = 0.0f;
            *G<float>(fr + 0xcc) = -30.0f;
            *G<float>(fr + 0xd0) = 0.0f;
            t14 = (u32)sub_31B9F4(t13, fr + 0xc8, fr + 0xbc);
            t15 = (u32)sub_3078A0(r4 + 0x10, fr + 0xbc);
            t16 = (u32)sub_307B84(fr + 4, 0, 1);
            t17 = (u32)sub_304448(fr + 4);
            t18 = (u32)sub_2EE8C4(fr + 4, 0, 0, 0, 1100.0f, 1.2000000476837158f);
            t19 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_2EE83C(fr + 0xa0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
            *G<u8>(fr + 0xb8) = 0;
            t23 = (u32)sub_2E66CC(fr + 0xa0);
            t24 = (u32)sub_2F9844(fr + 0xa0, 0x25, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
            t26 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = (u32)sub_2EDB7C(r4 + 0x30, 0, 0, 0, 8.0f, 0.0f);
            t29 = (u32)sub_3041C8(r4 + 0x30, 0, 0, 0, 1.0f, 0.0f);
            t30 = (u32)sub_2D2F18(r4 + 0x10, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_2FD050(0x1e7, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = 0;
            t32 = (u32)sub_2EDB04(r4 + 0x30, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(fr + 0) = 0;
            t33 = (u32)sub_2EDB04(r4 + 0x10, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
            t34 = (u32)sub_2F4BA4(r4 + 0x30);
            t35 = (u32)sub_308C28(r4 + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t37 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t39 = (u32)sub_2F9844(fr + 0xa0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t40 = (u32)sub_2EE83C(fr + 0xa0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
            t42 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t43 = (u32)sub_2EDBA8(fr + 4, 0, 0, 0, 1.2000000476837158f);
            t44 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
            t45 = (u32)sub_2EE344(fr + 4);
            t46 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
            t47 = (u32)sub_30804C(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t48 = xr.r1;
            r0 = t47;
            r1 = t48;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = 0.0f;
            f18 = 1.0f;
            f17 = 0.5f;
            r5 = 0;
            f19 = 1.2000000476837158f;
            r6 = 0x49f580;
            f20 = 0.30000001192092896f;
        }
    }
    return r0;
}

// 0x23c570: machine-generated draft
// not decompiled yet: sub_305D18, sub_307ADC
GFUNC(0x23c570, u32, sub_23C570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_307ADC(0x1d);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_305D18(4, 1);
    }
    return r0;
}

// 0x23c598: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23c598, u32, sub_23C598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cbba4;
    t1 = (u32)sub_309284(r0 + 0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23c5c0: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c5c0, u32, sub_23C5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(6);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 3050.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 27000.0f;
        t3 = (u32)sub_2B2428(1, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c608: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c608, u32, sub_23C608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c60c: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c60c, u32, sub_23C60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(7);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 2350.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 24600.0f;
        t3 = (u32)sub_2B2428(2, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c654: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c654, u32, sub_23C654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c658: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c658, u32, sub_23C658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(8);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 3250.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 23200.0f;
        t3 = (u32)sub_2B2428(3, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c6a0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c6a0, u32, sub_23C6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c6a4: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c6a4, u32, sub_23C6A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(9);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 7250.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 26900.0f;
        t3 = (u32)sub_2B2428(4, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c6ec: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c6ec, u32, sub_23C6EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c6f0: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c6f0, u32, sub_23C6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(0xc);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 11650.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 28100.0f;
        t3 = (u32)sub_2B2428(5, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c738: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c738, u32, sub_23C738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c73c: machine-generated draft
GFUNC(0x23c73c, u32, sub_23C73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c740: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23c740, u32, sub_23C740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23c768: machine-generated draft
GFUNC(0x23c768, u32, sub_23C768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c76c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23c76c, u32, sub_23C76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23c794: machine-generated draft
GFUNC(0x23c794, u32, sub_23C794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c798: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23c798, u32, sub_23C798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23c7c0: machine-generated draft
GFUNC(0x23c7c0, u32, sub_23C7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c7c4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23c7c4, u32, sub_23C7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23c7ec: machine-generated draft
// not decompiled yet: sub_2DA6F8
GFUNC(0x23c7ec, u32, sub_23C7EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2DA6F8(r0);
}

// 0x23c7f0: machine-generated draft
// not decompiled yet: sub_20EFF0
GFUNC(0x23c7f0, u32, sub_23C7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return sub_20EFF0(r0);
    }
    return r0;
}

// 0x23c804: machine-generated draft
// not decompiled yet: sub_2D5290, sub_2E8178
GFUNC(0x23c804, u32, sub_23C804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r2 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_2D5290(r0, r4 + 0x10, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (u32)sub_2E8178(r0, r4 + 0x10, r4 + 0x50, r3, f0, f1, 0, 0, f2, f3);
        t6 = xr.r1;
        r2 = 0;
        r1 = t6;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xc) = r0;
    return r0;
}

// 0x23c83c: machine-generated draft
// not decompiled yet: sub_20F01C
GFUNC(0x23c83c, u32, sub_23C83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return sub_20F01C(r0);
    }
    return r0;
}

// 0x23c850: machine-generated draft
// not decompiled yet: sub_31E708
GFUNC(0x23c850, u32, sub_23C850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = subf_40E3A8(r0, 0, 0, 0, f0);
        t3 = *G<u32>(fr + 4);
        if ((s32)t3 < (s32)0) { *G<u32>(fr + 4) = 0; }
        r0 = t3;
        r14 = 0;
        f0 = t2;
        r2 = 0;
        r1 = 0x64;
        if ((s32)t3 >= (s32)0) {
            *G<u32>(fr + 4) = (((s32)r0 > (s32)0x64) ? r1 : r0);
            r0 = (((s32)r0 > (s32)0x64) ? r1 : r0);
        }
        t4 = *G<u32>(fr + 4);
        t6 = (u32)sub_31E708(*G<u32>(r4 + 0xc), 0, 0, 0, (1.0f - (float)(s32)(0x64 - t4) * 0.009999999776482582f) * f0);
        t8 = *G<u32>(*G<u32>(r4 + 4) + 4);
        t9 = *G<u8>(t8 + 0x1cf);
        *G<u8>(t8 + 0x1cf) = t9 | 4;
        r0 = t8;
        f3 = 0.009999999776482582f;
        f2 = 1.0f - (float)(s32)(0x64 - t4) * 0.009999999776482582f;
        f1 = (float)(s32)(0x64 - t4);
        f0 = (1.0f - (float)(s32)(0x64 - t4) * 0.009999999776482582f) * f0;
        r14 = 0;
        r1 = t9 | 4;
    }
    return r0;
}

// 0x23c8d8: machine-generated draft
// not decompiled yet: sub_31F494
GFUNC(0x23c8d8, u32, sub_23C8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = (u32)sub_31F494(r0, 0, 0, 0, *G<float>(*G<u32>(0x540a10) + 0x9b4));
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            t6 = *G<u32>(*G<u32>(r4 + 4) + 4);
            t7 = *G<u8>(t6 + 0x1cf);
            *G<u8>(t6 + 0x1cf) = t7 | 4;
            r0 = t6;
            r1 = t7 | 4;
        }
    }
    return r0;
}

// 0x23c924: machine-generated draft
// not decompiled yet: sub_31E708
GFUNC(0x23c924, u32, sub_23C924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31E708(r0, 0, 0, 0, f0);
        t4 = *G<u32>(*G<u32>(r4 + 4) + 4);
        t5 = *G<u8>(t4 + 0x1cf);
        *G<u8>(t4 + 0x1cf) = t5 | 4;
        r0 = t4;
        r14 = 0;
        r1 = t5 | 4;
    }
    return r0;
}

// 0x23c954: machine-generated draft
// not decompiled yet: sub_3209F0, sub_321AB0
GFUNC(0x23c954, u32, sub_23C954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4cbd0c;
    r2 = 0x4cbd0c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_3209F0(*G<u32>(r4 + 4), r1, r2);
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x23c990: machine-generated draft
// not decompiled yet: sub_23CAC0, sub_2E88E0, sub_2E9824
GFUNC(0x23c990, u32, sub_23C990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{};
    bool cnd_23ca24{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0x3562d000;
    *G<u32>(fr + 4) = 0x23caa8;
    *G<u32>(fr + 8) = 0x5000;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r5 = 0x23caa8;
    r4 = 0x3562d000;
    r8 = 0x5000;
    r6 = r0;
    r2 = 0;
    r1 = t2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(0x51b540);
    r7 = 0x51b540;
    r4 = 0;
    r0 = t6;
    r8 = (((s32)t6 > (s32)0) ? 0x51b558 : r8);
    if ((s32)t6 > (s32)0) {
    L_23ca24:
        t7 = *G<u32>(r6 + 0x35c);
        t8 = *G<u32>(r8 + (r4 << 2));
        t10 = (u32)sub_2E9824(*G<u32>(t7 + 4), t8, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = xr.s2;
        t13 = xr.s3;
        *G<u8>(t10 + 0xb7) = *G<u8>(t10 + 0xb7) & 0xfe;
        t15 = *G<u32>(t7 + 4);
        t16 = *G<u8>(t15 + 0x1cf);
        *G<u8>(t15 + 0x1cf) = t16 | 4;
        t17 = *G<u32>(r7);
        cnd_23ca24 = (s32)t17 > (s32)(r4 + 1);
        r5 = t7;
        r1 = t16 | 4;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t12;
        f3 = t13;
        r4 = r4 + 1;
        if (cnd_23ca24) goto L_23ca24;
    }
    t18 = (u32)sub_23CAC0(r6, 0, 0, r3);
    t19 = *G<u32>(r6 + 0x35c);
    t20 = *G<u32>(t19 + 8);
    r0 = t20;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) {
        t21 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t21 | 1;
        r2 = t21 | 1;
    }
    t22 = *G<u32>(r1 + 0xc);
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t23 | 1;
        r1 = t23 | 1;
    }
    return r0;
}

// 0x23cac0: machine-generated draft
// not decompiled yet: sub_2B1C5C, sub_2E9750, sub_2E9824, sub_31F940, sub_321AB0
GFUNC(0x23cac0, u32, sub_23CAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t13{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t12{};
    bool cnd_23cb10{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r9 = r0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(0x51b540);
        t4 = (u32)sub_31F940((t3 + (t3 << 1)) << 2, 0, 0, r3);
        t5 = *G<u32>(0x51b540);
        r11 = 0x51b540;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t4;
        r10 = 0;
        r4 = 0;
        r8 = (((s32)t5 > (s32)0) ? 0x4c7618 : r8);
        if ((s32)t5 > (s32)0) {
        L_23cb10:
            t6 = *G<u32>(r9 + 0x35c);
            t7 = *G<u32>(0x51b558 + (r4 << 2));
            *G<u32>(fr + 0x10) = r8;
            *G<u32>(fr + 0x18) = t6;
            *G<u32>(fr + 0x1c) = r10;
            t9 = (u32)sub_2E9824(*G<u32>(t6 + 4), t7, 0, 0, f0, f1, 0, 0, f2, f3);
            t12 = xr.s3;
            *G<u32>(fr + 0x1c) = t9;
            t13 = (u32)sub_2E9750(fr + 0, fr + 0x10);
            t14 = xr.r1;
            *G<u32>(r7 + ((r4 + (r4 << 1)) << 2)) = *G<u32>(fr + 0);
            *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = *G<u32>(fr + 4);
            *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = *G<u32>(fr + 8);
            t18 = *G<u32>(r11);
            cnd_23cb10 = (s32)t18 > (s32)(r4 + 1);
            r1 = t14;
            r0 = t18;
            r2 = 0;
            r5 = r7 + ((r4 + (r4 << 1)) << 2);
            r6 = fr + 0x10;
            r3 = 0;
            r14 = 0;
            f3 = t12;
            r4 = r4 + 1;
            if (cnd_23cb10) goto L_23cb10;
        }
        *G<u32>(fr + 0x1c) = 0x23cd4c;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 0x14) = 0x23cd5c;
        *G<u32>(fr + 0x18) = 0x23cd54;
        *G<u32>(fr + 4) = 0x23cd84;
        *G<u32>(fr + 8) = 0x23cd78;
        *G<u32>(fr + 0xc) = 0x23cd6c;
        *G<u32>(fr + 0x10) = 0x23cd64;
        *G<u32>(fr + 0) = r10;
        t19 = (u32)sub_2B1C5C(r9, 0x4f, 0, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(fr + 0x10) = 0x23cdac;
        *G<u32>(fr + 0x14) = 0x23cda4;
        *G<u32>(fr + 0x18) = 0x23cd9c;
        *G<u32>(fr + 0x1c) = 0x23cd90;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 8) = 0x23cdc0;
        *G<u32>(fr + 0xc) = 0x23cdb4;
        *G<u32>(fr + 0) = ((t19 != 0) ? 1 : 0);
        *G<u32>(fr + 4) = 0x23cdcc;
        t20 = (u32)sub_2B1C5C(r9, 0x50, 1, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(fr + 0x10) = 0x23cdf0;
        *G<u32>(fr + 0x14) = 0x23cde8;
        *G<u32>(fr + 0x18) = 0x23cde0;
        *G<u32>(fr + 0x1c) = 0x23cdd8;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 8) = 0x23ce04;
        *G<u32>(fr + 0xc) = 0x23cdf8;
        t21 = ((t20 != 0) ? (((t19 != 0) ? 1 : 0) + 1) : ((t19 != 0) ? 1 : 0));
        *G<u32>(fr + 0) = t21;
        *G<u32>(fr + 4) = 0x23ce10;
        t22 = (u32)sub_2B1C5C(r9, 0x51, 2, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(fr + 0x10) = 0x23ce38;
        *G<u32>(fr + 0x14) = 0x23ce30;
        *G<u32>(fr + 0x18) = 0x23ce28;
        *G<u32>(fr + 0x1c) = 0x23ce1c;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 8) = 0x23ce4c;
        *G<u32>(fr + 0xc) = 0x23ce40;
        *G<u32>(fr + 0) = ((t22 != 0) ? (t21 + 1) : t21);
        *G<u32>(fr + 4) = 0x23ce58;
        t23 = (u32)sub_2B1C5C(r9, 0x52, 3, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(fr + 0x10) = 0x23ce7c;
        *G<u32>(fr + 0x14) = 0x23ce70;
        *G<u32>(fr + 0x20) = 1;
        *G<u32>(fr + 0x18) = 0x23ce64;
        *G<u32>(fr + 0x1c) = r10;
        *G<u32>(fr + 8) = 0x23ce94;
        *G<u32>(fr + 0xc) = 0x23ce88;
        t24 = ((t23 != 0) ? (((t22 != 0) ? (t21 + 1) : t21) + 1) : ((t22 != 0) ? (t21 + 1) : t21));
        *G<u32>(fr + 0) = t24;
        *G<u32>(fr + 4) = 0x23cea0;
        t25 = (u32)sub_2B1C5C(r9, 0x53, 4, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        return sub_321AB0(r7, 0, 0, 0);
    }
    return r0;
}

// 0x23ceb4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23ceb4, u32, sub_23CEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23cec4: machine-generated draft
// not decompiled yet: sub_2E88E0
GFUNC(0x23cec4, u32, sub_23CEC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0x3562d000;
    *G<u32>(fr + 4) = 0x23cf10;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    return t1;
}

// 0x23cf1c: machine-generated draft
GFUNC(0x23cf1c, u32, sub_23CF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23cf20: machine-generated draft
GFUNC(0x23cf20, u32, sub_23CF20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23cf24: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23cf24, u32, sub_23CF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23cf34: machine-generated draft
// not decompiled yet: sub_2B1B64, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_317FC8, sub_320C24
GFUNC(0x23cf34, u32, sub_23CF34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0xc) = 0x3562d000;
    *G<u32>(fr + 0x10) = 0x23d13c;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 1);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_320C24(0x60, 0, 0, 0);
    t3 = xr.r1;
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r7 = 0x23d13c;
    r9 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = (u32)sub_2B1B64(r0, *G<u32>(r4 + 0x35c), 0x23d150, 1, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(r4 + 0x364) = r0;
    t6 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_320C24(0x60, 0, 0, 0);
    t8 = xr.r1;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t10 = (u32)sub_2B1B64(r0, *G<u32>(r4 + 0x35c), 0x23d150, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t11 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u32>(r4 + 0x224);
            if (t14 == 0) { *G<u32>(r0) = r6; }
            r1 = t14;
            if (t14 != 0) {
                if (r1 == r0) goto L_23d058;
                t15 = *G<u32>(r1);
                r2 = t15;
                if (t15 != 0) {
                L_23d02c:
                    if (r2 == r0) goto L_23d058;
                    t16 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t16;
                    if (t16 != 0) goto L_23d02c;
                }
                *G<u32>(r0) = r6;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_23d058;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_23d058:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409e8);
    *G<u32>(r0 + 8) = 0x23d17c;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(fr + 0) = 1;
    t19 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x23d164, 0x23d158, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x360) = t19;
    *G<u32>(fr + 0) = 1;
    t21 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x23d170, 0x23d16c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t22 = (u32)sub_317FC8(t21 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t24 = (u32)sub_2D97B8(t21 + 0x18, *G<u32>(t21 + 0x14), 0x2ae2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t25 = *G<u8>(t21 + 0x11c);
    r1 = 0;
    r5 = t21;
    r3 = 0;
    r2 = 0;
    r0 = t25;
    r14 = 0;
    r7 = 0x2ae2;
    if (t25 != 0) {
        t27 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = (u32)sub_2D9480(r5, 1);
    t29 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t31 = (u32)sub_2D95BC(r5, 0x13);
    t32 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t32 | 0x800;
    *G<u8>(r4 + 0x368) = r6;
    return t32 | 0x800;
}

// 0x23d17c: machine-generated draft
GFUNC(0x23d17c, u32, sub_23D17C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 1;
    return r0;
}

// 0x23d188: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8, sub_320DD4
GFUNC(0x23d188, u32, sub_23D188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t32{}, t33{}, t35{}, t6{};
    float t10{}, t11{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = (u32)sub_317FC8(t1 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t6 = vcall(*G<u32>(t1 + 0x14), 4);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t12 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xe, r1, t8, t9, *G<u32>(fr + 0), *G<u32>(fr + 4), t10, t11, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t13 = *G<u8>(t1 + 0x11c);
    r6 = 0;
    r4 = r0;
    r5 = t1;
    r9 = r1;
    r10 = 0xe;
    r7 = 0;
    r8 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    t19 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 1);
    *G<u8>(*G<u32>(r4 + 0x360) + 0x44) = 3;
    t23 = (u32)sub_2D95BC(*G<u32>(r4 + 0x360), 0x13);
    t24 = *G<u32>(r4 + 0x364);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x540948;
    r7 = 0x5408e8;
    r5 = t24;
L_23d238:
    t25 = *G<u32>(r5 + 0xc);
    r0 = t25;
    if ((s32)t25 < (s32)0x3f400000) {
        t27 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t27;
        if ((t27 + 1) == 0) goto L_23d28c;
    }
    t28 = *G<u8>(r4 + 0x368);
    r0 = t28;
    if (t28 != 1) {
    L_23d260:
        t30 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t30;
        if ((t30 + 1) == 0) {
            t32 = (u32)sub_320DD4(*G<u32>(r7));
            t33 = *G<u8>(r4 + 0x368);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 != 1) goto L_23d260;
        }
    }
    return r0;
L_23d28c:
    t35 = (u32)sub_320DD4(*G<u32>(r7));
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23d238;
}

// 0x23d2a8: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x23d2a8, u32, sub_23D2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cbd84;
    return t1;
}

// 0x23d2c0: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23d2c0, u32, sub_23D2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23d2d0: machine-generated draft
// not decompiled yet: sub_2B1B64, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_320C24
GFUNC(0x23d2d0, u32, sub_23D2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_23d434{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 4) = 0x3562d000;
    *G<u32>(fr + 8) = 0x23d4dc;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 4, 0, 6);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_320C24(0x60, 0, 0, 0);
    t3 = xr.r1;
    r4 = r0;
    r1 = t3;
    r7 = 0x23d4dc;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = (u32)sub_2B1B64(r0, *G<u32>(r4 + 0x35c), 0x23d4f0, 1, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3a4) = r0;
    t6 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_320C24(0x60, 0, 0, 0);
    t8 = xr.r1;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t10 = (u32)sub_2B1B64(r0, *G<u32>(r4 + 0x35c), 0x23d4f0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t11 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u32>(r4 + 0x224);
            if (t14 == 0) { *G<u32>(r0) = r7; }
            r1 = t14;
            if (t14 != 0) {
                if (r1 == r0) goto L_23d3f4;
                t15 = *G<u32>(r1);
                r2 = t15;
                if (t15 != 0) {
                L_23d3c8:
                    if (r2 == r0) goto L_23d3f4;
                    t16 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t16;
                    if (t16 != 0) goto L_23d3c8;
                }
                *G<u32>(r0) = r7;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_23d3f4;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_23d3f4:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409e8);
    *G<u32>(r0 + 8) = 0x23d520;
    *G<u32>(r0 + 0xc) = r4;
    t18 = *G<u32>(0x23d500);
    t19 = *G<u32>(0x23d504);
    *G<u32>(fr + 0x24) = t18;
    *G<u32>(fr + 0x28) = t19;
    t20 = *G<u32>(0x23d50c);
    t21 = *G<u32>(0x23d510);
    *G<u32>(fr + 0x1c) = t20;
    *G<u32>(fr + 0x20) = t21;
    r1 = t21;
    r2 = t18;
    r5 = 0;
    r8 = 1;
    r0 = t20;
L_23d434:
    *G<u32>(fr + 0) = r8;
    t23 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x24, 0x23d4f8, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>((r4 + (r5 << 3)) + 0x360) = t23;
    *G<u8>(fr + 0x29) = *G<u8>(fr + 0x29) + 1;
    *G<u32>(fr + 0) = r8;
    t26 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x1c, 0x23d4f8, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>((r4 + (r5 << 3)) + 0x364) = t26;
    t27 = *G<u8>(fr + 0x20);
    *G<u8>(fr + 0x20) = t27 + 1;
    cnd_23d434 = (s32)(r5 + 1) < (s32)8;
    r0 = t27 + 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = r4 + (r5 << 3);
    r5 = r5 + 1;
    if (cnd_23d434) goto L_23d434;
    *G<u32>(fr + 0) = r8;
    t29 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x23d518, 0x23d514, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x3a0) = t29;
    t30 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t30 | 0x800;
    *G<u8>(r4 + 0x3a8) = r7;
    t31 = *G<u32>(r4 + 0x14);
    if (t31 == 0) { *G<u32>(r4 + 0xc) = ((t31 == 0) ? ((t30 | 0x800) & 0xfffffffe) : (t30 | 0x800)); }
    return ((t31 == 0) ? ((t30 | 0x800) & 0xfffffffe) : (t30 | 0x800));
}

// 0x23d520: machine-generated draft
GFUNC(0x23d520, u32, sub_23D520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3a8) = 1;
    return r0;
}

// 0x23d52c: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9750, sub_2E9824, sub_305AFC, sub_3175E4, sub_317FC8, sub_31B9F4, sub_320DD4
GFUNC(0x23d52c, u32, sub_23D52C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t10{}, t100{}, t102{}, t104{}, t106{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t120{}, t121{}, t122{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t140{}, t141{}, t143{}, t144{}, t146{}, t147{}, t149{}, t152{}, t155{}, t16{}, t161{}, t162{}, t163{}, t164{}, t166{}, t170{}, t172{}, t173{}, t174{}, t183{}, t184{}, t185{}, t186{}, t187{}, t189{}, t191{}, t193{}, t195{}, t197{}, t199{}, t2{}, t20{}, t201{}, t203{}, t205{}, t207{}, t209{}, t211{}, t213{}, t214{}, t216{}, t218{}, t22{}, t220{}, t222{}, t24{}, t27{}, t31{}, t33{}, t35{}, t39{}, t4{}, t43{}, t49{}, t51{}, t52{}, t54{}, t55{}, t60{}, t62{}, t63{}, t65{}, t66{}, t71{}, t73{}, t75{}, t76{}, t78{}, t81{}, t83{}, t84{}, t85{}, t88{}, t9{}, t92{}, t93{}, t99{};
    float t124{}, t125{}, t126{}, t127{}, t178{}, t179{}, t180{}, t19{}, t23{}, t30{}, t34{}, t36{}, t37{}, t45{}, t46{}, t56{}, t57{}, t58{}, t6{}, t67{}, t68{}, t69{}, t7{}, t77{}, t87{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_23d54c{}, cnd_23d8e8{};
    const Frame fr(256);   // 256 bytes of locals
    *G<u32>(fr + 212) = r0;
    *G<u32>(fr + 216) = r1;
    *G<u32>(fr + 0x44) = 0x4c7618;
    r4 = 0;
    r11 = r1;
    r0 = 0x4c7618;
    r6 = 0x51b5d8;
L_23d54c:
    t2 = *G<u32>(*G<u32>(fr + 0xd4) + 0x35c);
    *G<u8>(r6 + 6) = r4 + 0x30;
    t4 = (u32)sub_2E9824(*G<u32>(t2 + 4), r6, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = xr.s2;
    t7 = xr.s3;
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xfe;
    t9 = *G<u32>(t2 + 4);
    t10 = *G<u8>(t9 + 0x1cf);
    *G<u8>(t9 + 0x1cf) = t10 | 4;
    cnd_23d54c = (s32)(r4 + 1) < (s32)8;
    r0 = t9;
    r1 = t10 | 4;
    r5 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t6;
    f3 = t7;
    r4 = r4 + 1;
    if (cnd_23d54c) goto L_23d54c;
    *G<u32>(fr + 0x14) = *G<u8>(r11 + 0x44);
    t13 = *G<u32>(*G<u32>(fr + 0xd4) + 0x35c);
    *G<u8>(r6 + 6) = 0x31;
    *G<u32>(fr + 0x70) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x78) = t13;
    *G<u32>(fr + 0x7c) = 0;
    t16 = (u32)sub_2E9824(*G<u32>(t13 + 4), r6, 0, 0, f0, f1, 0, 0, f2, f3);
    t19 = xr.s3;
    *G<u32>(fr + 0x7c) = t16;
    t20 = (u32)sub_2E9750(fr + 0x80, fr + 0x70);
    t22 = *G<u32>(fr + 0xd4);
    t23 = *G<float>(fr + 0x84);
    t24 = *G<u32>(t22 + 0x35c);
    *G<u8>(r6 + 6) = 0x30;
    *G<u32>(fr + 0x90) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x98) = t24;
    *G<u32>(fr + 0x9c) = 0;
    t27 = (u32)sub_2E9824(*G<u32>(t24 + 4), r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t19);
    t30 = xr.s3;
    *G<u32>(fr + 0x9c) = t27;
    t31 = (u32)sub_2E9750(fr + 0x58, fr + 0x90);
    t33 = *G<u8>(r11 + 0x44);
    t34 = *G<float>(fr + 0x5c);
    t35 = *G<u32>(fr + 0x14);
    t36 = ((t33 < 4) ? ((((float)(s32)(8 - t33) * (t23 - t34)) * 0.5f) - (t23 - t34)) : (((float)(s32)(8 - t33) * (t23 - t34)) * 0.5f));
    *G<u32>(fr + 0x10) = 0;
    t37 = (((s32)t35 > (s32)0) ? ((((s32)t35 > (s32)0) ? t36 : f20) + (t23 - t34) * 0.5f) : (((s32)t35 > (s32)0) ? t36 : f20));
    r0 = 0;
    r1 = 8 - t33;
    r10 = 0;
    r2 = 0;
    r5 = 0;
    r4 = fr + 0x90;
    r3 = 0;
    r14 = 0;
    f0 = t23 - t34;
    f1 = 0.5f;
    f2 = (float)(s32)(8 - t33) * (t23 - t34);
    f3 = t30;
    f16 = t36;
    f21 = 0.0f;
    f20 = t37;
    if ((s32)t35 <= (s32)0) goto L_23d944;
L_23d670:
    t39 = *G<u32>(*G<u32>(fr + 0xd4) + 0x35c);
    *G<u8>(0x51b5de) = *G<u32>(fr + 0x10) + 0x30;
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x50) = t39;
    *G<u32>(fr + 0x54) = 0;
    t43 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x51b5d8, 0, 0, f0, f1, 0, 0, f2, f3);
    t45 = xr.s2;
    t46 = xr.s3;
    *G<u32>(fr + 0x54) = t43;
    *G<u8>(t43 + 0xb7) = (*G<u8>(t43 + 0xb7) & 0xfe) | 1;
    t49 = *G<u32>(*G<u32>(fr + 0x50) + 4);
    *G<u8>(t49 + 0x1cf) = *G<u8>(t49 + 0x1cf) | 4;
    t51 = *G<u8>(r11 + 0x44);
    r0 = fr + 0xb0;
    r2 = 0;
    r5 = 0;
    r1 = fr + 0x48;
    r3 = 0;
    r14 = 0;
    f2 = t45;
    f3 = t46;
    if (t51 != 1) {
        t52 = (u32)sub_2E9750(r0, r1);
        *G<float>(fr + 0xa4) = f21;
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = f21;
        t54 = (u32)sub_31B9F4(fr + 0xb0, fr + 0xa4, fr + 0x20);
        t55 = *G<u32>(fr + 0x50);
        t56 = *G<float>(fr + 0x20);
        t57 = *G<float>(fr + 0x24);
        t58 = *G<float>(fr + 0x28);
        t60 = (u32)sub_3175E4(0, 0);
        t62 = *G<u8>(*G<u32>(t55 + 4) + 0x1ce);
        r0 = t62;
        r1 = (u32)((s32)(u32)((s32)t60 >> 0x10) >> 1);
        r2 = 0;
        r14 = 0;
        r8 = 0x540af8;
        r4 = t55;
        f17 = t56;
        f18 = t57;
        f19 = t58;
        r7 = (u32)((s32)t60 >> 0x10);
        r6 = (u32)((s32)(u32)(s32)(s16)t60 >> 1);
        if (t62 == 0) goto L_23d80c;
    } else {
        t63 = (u32)sub_2E9750(r0, r1);
        *G<float>(fr + 0xa4) = f21;
        *G<float>(fr + 0xa8) = f20;
        *G<float>(fr + 0xac) = f21;
        t65 = (u32)sub_31B9F4(fr + 0xb0, fr + 0xa4, fr + 0x20);
        t66 = *G<u32>(fr + 0x50);
        t67 = *G<float>(fr + 0x20);
        t68 = *G<float>(fr + 0x24);
        t69 = *G<float>(fr + 0x28);
        t71 = (u32)sub_3175E4(0, 0);
        t73 = *G<u8>(*G<u32>(t66 + 4) + 0x1ce);
        r0 = t73;
        r1 = (u32)((s32)(u32)((s32)t71 >> 0x10) >> 1);
        r2 = 0;
        r14 = 0;
        r8 = 0x540af8;
        r4 = t66;
        f17 = t67;
        f18 = t68;
        f19 = t69;
        r7 = (u32)((s32)t71 >> 0x10);
        r6 = (u32)((s32)(u32)(s32)(s16)t71 >> 1);
        if (t73 == 0) goto L_23d7f0;
    }
    t75 = (u32)sub_3175E4(0, 1);
    t76 = *G<u32>(r4 + 4);
    t77 = *G<float>(t76 + 0xdc);
    r0 = r7 + (u32)((s32)t75 >> 0x11);
    r1 = t76;
    r2 = 0;
    r14 = 0;
    f2 = (float)(s32)(r7 + (u32)((s32)t75 >> 0x11));
    f0 = f17 - (float)(s32)r6;
    f1 = (-f18 + (float)(s32)(r7 + (u32)((s32)t75 >> 0x11))) + t77;
    f3 = t77;
    goto L_23d828;
L_23d7f0:
    f2 = (float)(s32)r1;
    f0 = f17 - (float)(s32)r6;
    f1 = -f18;
    f3 = (float)(s32)r6;
    goto L_23d824;
L_23d80c:
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)r1;
    f1 = -f18;
L_23d824:
    f1 = f1 + f2;
L_23d828:
    t78 = *G<u32>(fr + 0x54);
    *G<float>(t78 + 0x30) = f19;
    *G<float>(t78 + 0x28) = f0;
    *G<float>(t78 + 0x2c) = f1;
    *G<u8>(t78 + 0xb7) = *G<u8>(t78 + 0xb7) & 0xcf;
    t81 = *G<u32>(*G<u32>(fr + 0x50) + 4);
    *G<u8>(t81 + 0x1cf) = *G<u8>(t81 + 0x1cf) | 4;
    *G<u32>(fr + 0xa4) = r11 + (r10 << 2);
    t83 = *G<u32>(fr + 0x10);
    t84 = *G<u32>(fr + 0xd4);
    r0 = t83;
    r4 = 0;
    r1 = t84;
    r6 = t84 + (t83 << 3);
L_23d870:
    if (r4 == 0) goto L_23d97c;
    t85 = *G<u32>((r6 + (r4 << 2)) + 0x360);
    t87 = *G<float>(*G<u32>(fr + 0xa4) + 0x20);
    *G<float>(fr + 0x2c) = t87;
    t88 = (u32)sub_317FC8(t85 + 0x18, 0, 0, r3, t87, f1, 0, 0, f2, f3);
    t92 = vcall(*G<u32>(t85 + 0x14), 4);
    t98 = xr.s3;
    t97 = xr.s2;
    t96 = xr.s1;
    t95 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t93 = *G<u32>(t85 + 0x14);
    t99 = (u32)sub_2D97B8(t85 + 0x18, t93, 0x2ae4, *G<u32>(fr + 0x2c), t95, t96, *G<u32>(fr + 0), *G<u32>(fr + 4), t97, t98, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t100 = *G<u8>(t85 + 0x11c);
    r0 = t100;
    r7 = 0;
    r5 = t85;
    r8 = 0;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 == 0) goto L_23d8e8;
L_23d8d4:
    t102 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
    *G<u8>(r5 + 0x11c) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23d8e8:
    t104 = (u32)sub_2D9480(*G<u32>((r6 + (r4 << 2)) + 0x360), 1);
    t106 = (u32)sub_2D8698(*G<u32>((r6 + (r4 << 2)) + 0x360), 1);
    *G<u8>(*G<u32>((r6 + (r4 << 2)) + 0x360) + 0x44) = 3;
    t110 = (u32)sub_2D95BC(*G<u32>((r6 + (r4 << 2)) + 0x360), 0x13);
    cnd_23d8e8 = (s32)(r4 + 1) < (s32)2;
    r5 = r6 + (r4 << 2);
    r1 = 0;
    r0 = t110;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_23d8e8) goto L_23d870;
    t111 = *G<u32>(fr + 0x10);
    t112 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x10) = t111 + 1;
    r0 = t111 + 1;
    r1 = t112;
    r10 = r10 + 1;
    if ((s32)(t111 + 1) < (s32)t112) goto L_23d670;
L_23d944:
    t113 = *G<u32>(r11 + 0x40);
    r0 = t113;
    if (t113 == 0) goto L_23d9d8;
    if (r0 == 1) goto L_23da20;
    if (r0 != 2) goto L_23dabc;
    goto L_23da68;
L_23d97c:
    t114 = *G<u32>(r6 + 0x360);
    *G<u32>(fr + 0x24) = 0xa;
    *G<u32>(fr + 0x28) = *G<u32>(r11 + (r10 << 2));
    t116 = (u32)sub_317FC8(t114 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t117 = *G<u32>(t114 + 0x14);
    t120 = vcallx(t117, 4, *G<u32>(*G<u32>(t117) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t127 = xr.s3;
    t126 = xr.s2;
    t125 = xr.s1;
    t124 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t121 = *G<u32>(t114 + 0x14);
    t122 = *G<u32>(fr + 0x24);
    t128 = (u32)sub_2D97B8(t114 + 0x18, t121, t122, *G<u32>(fr + 0x28), t124, t125, *G<u32>(fr + 0), *G<u32>(fr + 4), t126, t127, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t129 = *G<u8>(t114 + 0x11c);
    r5 = t114;
    r0 = t129;
    r7 = 0;
    r8 = 0;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t129 == 0) goto L_23d8e8;
    goto L_23d8d4;
L_23d9d8:
    t131 = *G<u32>(*G<u32>(fr + 0xd4) + 0x3a0);
    t132 = (u32)sub_317FC8(t131 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t134 = (u32)sub_2D97B8(t131 + 0x18, *G<u32>(t131 + 0x14), 0x2ae5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t135 = *G<u8>(t131 + 0x11c);
    r0 = t135;
    r6 = 0x2ae5;
    r4 = t131;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t135 != 0) goto L_23daac;
    goto L_23dabc;
L_23da20:
    t137 = *G<u32>(*G<u32>(fr + 0xd4) + 0x3a0);
    t138 = (u32)sub_317FC8(t137 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t140 = (u32)sub_2D97B8(t137 + 0x18, *G<u32>(t137 + 0x14), 0x2ae6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t141 = *G<u8>(t137 + 0x11c);
    r0 = t141;
    r6 = 0x2ae6;
    r4 = t137;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t141 != 0) goto L_23daac;
    goto L_23dabc;
L_23da68:
    t143 = *G<u32>(*G<u32>(fr + 0xd4) + 0x3a0);
    t144 = (u32)sub_317FC8(t143 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t146 = (u32)sub_2D97B8(t143 + 0x18, *G<u32>(t143 + 0x14), 0x2ae7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t147 = *G<u8>(t143 + 0x11c);
    r0 = t147;
    r6 = 0x2ae7;
    r4 = t143;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t147 == 0) goto L_23dabc;
L_23daac:
    t149 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
    *G<u8>(r4 + 0x11c) = r5;
    r0 = t149;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23dabc:
    t152 = (u32)sub_2D9480(*G<u32>(*G<u32>(fr + 0xd4) + 0x3a0), 1);
    t155 = (u32)sub_2D8698(*G<u32>(*G<u32>(fr + 0xd4) + 0x3a0), 1);
    *G<u8>(*G<u32>(*G<u32>(fr + 0xd4) + 0x3a0) + 0x44) = 3;
    t161 = (u32)sub_2D95BC(*G<u32>(*G<u32>(fr + 0xd4) + 0x3a0), 0x13);
    t162 = *G<u32>(fr + 0xd4);
    t163 = *G<u32>(fr + 0x44);
    t164 = *G<u32>(t162 + 0x35c);
    *G<u32>(fr + 0x30) = t163;
    *G<u32>(fr + 0x38) = t164;
    *G<u32>(fr + 0x3c) = 0;
    t166 = (u32)sub_2E9824(*G<u32>(t164 + 4), 0x23dd14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x3c) = t166;
    t170 = (u32)sub_2E9750(fr + 0x80, fr + 0x30);
    *G<float>(fr + 0x64) = f21;
    *G<float>(fr + 0x68) = f16;
    *G<float>(fr + 0x6c) = f21;
    t172 = (u32)sub_31B9F4(fr + 0x80, fr + 0x64, fr + 0x58);
    t173 = *G<u32>(fr + 0x58);
    t174 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0) = t173;
    *G<u32>(fr + 4) = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x60);
    t178 = subf_30AE2C(*G<u32>(fr + 0x38), fr + 0);
    t179 = xr.s1;
    t180 = xr.s2;
    *G<float>(t174 + 0x28) = t178;
    *G<float>(t174 + 0x2c) = t179;
    *G<float>(t174 + 0x30) = t180;
    *G<u8>(t174 + 0xb7) = *G<u8>(t174 + 0xb7) & 0xcf;
    t183 = *G<u32>(*G<u32>(fr + 0x38) + 4);
    t184 = *G<u8>(t183 + 0x1cf);
    *G<u8>(t183 + 0x1cf) = t184 | 4;
    t185 = *G<u32>(fr + 0xd4);
    t186 = *G<u32>(t185 + 0x3a4);
    r0 = t185;
    r1 = t184 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t178;
    f1 = t179;
    f2 = t180;
    r4 = t186;
    r5 = 0x540948;
    r6 = 0x5408e8;
L_23dbb4:
    t187 = *G<u32>(r4 + 0xc);
    r0 = t187;
    if ((s32)t187 < (s32)0x3f400000) {
        t189 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t189;
        if ((t189 + 1) == 0) goto L_23dc10;
    }
    r4 = 0x540d80;
L_23dbd4:
    t191 = (u32)sub_305AFC(*G<u32>(r4), 0x30, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t191;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t191 == 0) goto L_23dc24;
    t193 = *G<u32>(*G<u32>(r5) + 0x18);
    r0 = t193;
    if ((t193 + 1) != 0) goto L_23dcf8;
    t195 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t195;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23dbd4;
L_23dc10:
    t197 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t197;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23dbb4;
L_23dc24:
    t199 = (u32)sub_305AFC(*G<u32>(r4), 0x2f, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t199;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t199 != 0) {
        t201 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t201;
        if ((t201 + 1) != 0) goto L_23dcf8;
        t203 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t203;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_23dc24;
    }
L_23dc60:
    t205 = (u32)sub_305AFC(*G<u32>(r4), 0x2c, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t205;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 != 0) {
        t207 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t207;
        if ((t207 + 1) != 0) goto L_23dcf8;
        t209 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t209;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_23dc60;
    }
    t211 = *G<u32>(*G<u32>(fr + 0xd4) + 0x14);
    r0 = t211;
    if (t211 == 0) {
        t213 = *G<u32>(*G<u32>(fr + 0xd4) + 0xc);
        t214 = *G<u32>(fr + 0xd4);
        *G<u32>(t214 + 0xc) = t213 | 1;
        r0 = t214;
        r1 = t213 | 1;
    }
    t216 = *G<u8>(*G<u32>(fr + 0xd4) + 0x3a8);
    r0 = t216;
    if (t216 != 1) {
    L_23dcd0:
        t218 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t218;
        if ((t218 + 1) == 0) {
            t220 = (u32)sub_320DD4(*G<u32>(r6));
            t222 = *G<u8>(*G<u32>(fr + 0xd4) + 0x3a8);
            r0 = t222;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t222 != 1) goto L_23dcd0;
        }
    }
L_23dcf8:
    return r0;
}

// 0x23dd2c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x23dd2c, u32, sub_23DD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cbda8;
    return t1;
}

// 0x23dd44: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23dd44, u32, sub_23DD44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23dd54: machine-generated draft
// not decompiled yet: sub_2E3BD4, sub_2E8678, sub_2E88E0, sub_2E9824, sub_3175E4, sub_320C24
GFUNC(0x23dd54, u32, sub_23DD54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t5{};
    float t10{}, t11{}, t19{}, t26{}, t27{}, t35{}, t36{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 0) = 0x7697cc00;
    *G<u32>(fr + 4) = 0x23dfbc;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, r3);
    *G<u32>(r0 + 0x384) = t1;
    *G<u32>(r0 + 0x35c) = 0;
    *G<u32>(r0 + 0x360) = 0;
    *G<u32>(r0 + 0x364) = 0;
    *G<u32>(r0 + 0x368) = 0;
    *G<u32>(r0 + 0x36c) = 0;
    *G<u32>(r0 + 0x370) = 0;
    *G<u32>(r0 + 0x374) = 0;
    *G<u32>(r0 + 0x378) = 0;
    *G<u32>(r0 + 0x37c) = 0;
    *G<u32>(r0 + 0x380) = 0;
    *G<u8>(r0 + 0x38c) = 1;
    t2 = (u32)sub_2E3BD4(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(r0 + 0x384);
    t5 = (u32)sub_2E9824(*G<u32>(t3 + 4), 0x23dfc4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s2;
    t8 = xr.s3;
    t9 = *G<float>(t5 + 0x28);
    t10 = *G<float>(t5 + 0x2c);
    t11 = *G<float>(t5 + 0x30);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r5 = r0;
    r8 = 0x4c7618;
    r6 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r2 = (u32)(s32)(s16)t13;
    r7 = (u32)((s32)t13 >> 0x10);
    r1 = t15;
    r3 = 0;
    r14 = 0;
    f2 = t7;
    f3 = t8;
    r9 = 0;
    r4 = t3;
    r11 = 0x540af8;
    f17 = t9;
    f16 = t10;
    f20 = t11;
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_23df9c;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r4 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = r7 + (u32)((s32)t17 >> 0x11);
    r1 = t18;
    r2 = 0;
    r14 = 0;
    f0 = (f16 - t19) - (float)(s32)(r7 + (u32)((s32)t17 >> 0x11));
    f1 = f16 - t19;
    f17 = f17 + (float)(s32)r6;
L_23de64:
    t20 = (u32)sub_320C24(0x60, 0, 0, r3);
    t21 = xr.r1;
    f18 = -0.4350000023841858f;
    f19 = 600.0f;
    r1 = t21;
    r0 = t20;
    f16 = -f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4c92d8;
    r7 = 0x49a088;
    f21 = 0.20000000298023224f;
    if (t20 != 0) {
        t22 = *G<u32>(r5 + 0x384);
        *G<float>(r0 + 4) = f21;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r6;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r9;
        *G<float>(r0 + 0x44) = f19;
        *G<float>(r0 + 0x48) = f16;
        *G<float>(r0 + 0x4c) = f20;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f16;
        *G<float>(r0 + 0x58) = f18;
        *G<u8>(r0 + 0x5c) = 1;
        *G<u32>(r0 + 0x3c) = t22;
        t24 = (u32)sub_2E9824(*G<u32>(t22 + 4), 0x49a078, 0, 0, f16, f16, 0, 0, f2, f3);
        t26 = xr.s2;
        t27 = xr.s3;
        *G<u32>(r0 + 0x40) = t24;
        r2 = 0;
        r3 = 0;
        r4 = r0;
        r1 = t24;
        r14 = 0;
        f2 = t26;
        f3 = t27;
    }
    t28 = (u32)sub_2E8678(r5, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t29 = (u32)sub_320C24(0x60, 0, 0, 0);
    t30 = xr.r1;
    r1 = t30;
    r2 = 0;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) {
        t31 = *G<u32>(r5 + 0x384);
        *G<float>(r0 + 4) = f21;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r6;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r9;
        *G<float>(r0 + 0x44) = f19;
        *G<float>(r0 + 0x48) = f16;
        *G<float>(r0 + 0x4c) = f20;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f16;
        *G<float>(r0 + 0x58) = f18;
        *G<u8>(r0 + 0x5c) = r9;
        *G<u32>(r0 + 0x3c) = t31;
        t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x49a078, 0, 0, f16, f16, 0, 0, f2, f3);
        t35 = xr.s2;
        t36 = xr.s3;
        *G<u32>(r0 + 0x40) = t33;
        r2 = 0;
        r1 = t33;
        r4 = r0;
        r3 = 0;
        r14 = 0;
        f2 = t35;
        f3 = t36;
    }
    *G<u32>(r5 + 0x320) = r0;
    return r0;
L_23df9c:
    f0 = f16 - (float)(s32)r0;
    f1 = (float)(s32)r6;
    f17 = f17 + (float)(s32)r6;
    goto L_23de64;
}

// 0x23dfec: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23dfec, u32, sub_23DFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23dffc: machine-generated draft
// not decompiled yet: sub_171B38, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E9824, sub_2FE564, sub_30A05C, sub_317FC8, sub_31F1A0, sub_320C24, sub_3EB814
GFUNC(0x23dffc, u32, sub_23DFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t36{}, t37{}, t39{}, t4{}, t40{}, t44{}, t45{}, t46{}, t5{}, t50{}, t52{}, t54{}, t55{}, t59{}, t6{}, t63{}, t64{}, t65{}, t66{}, t7{}, t70{}, t72{}, t74{}, t75{}, t79{}, t80{}, t83{}, t84{}, t9{};
    float t18{}, t19{}, t20{}, t21{}, t33{}, t34{}, t41{}, t42{}, t43{}, t47{}, t48{}, t49{}, t51{}, t56{}, t57{}, t61{}, t62{}, t67{}, t68{}, t69{}, t71{}, t76{}, t77{}, t81{}, t82{};
    bool cnd_23e138{}, cnd_23e158{}, cnd_23e24c{}, cnd_23e314{};
    const Frame fr(184);   // 184 bytes of locals
    *G<u32>(fr + 0x30) = 0xb206d800;
    *G<u32>(fr + 0x34) = 0x23e384;
    *G<u32>(fr + 0x38) = 0x6000;
    *G<u16>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x3e) = 1;
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x3f) = 6;
    *G<u8>(fr + 0x41) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0x30, 0, 0x23e384);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(r0 + 0x360);
    t4 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_171B38(t4, fr + 0x54);
    r3 = 0;
    r7 = r0;
    r8 = 0x6000;
    r2 = 0;
    r6 = 1;
    r1 = fr + 0x54;
    r5 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t5;
L_23e074:
    t6 = *G<u16>((fr + 0x54) + (r5 << 1));
    r0 = t6;
    r8 = (fr + 0x54) + (r5 << 1);
    if (t6 != 0) {
        *G<u32>(fr + 0) = 1;
        t7 = *G<u32>(r7 + 0x35c);
        t9 = (u32)sub_2D9914(t7, *G<u32>(0x51bcd0 + (r4 << 2)), 0x23e390, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(fr + 0x14) = 0xa;
        t10 = *G<u16>(r8);
        t11 = (u32)sub_317FC8(t9 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = *G<u32>(t9 + 0x14);
        t15 = vcallx(t12, 4, *G<u32>(*G<u32>(t12) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t21 = xr.s3;
        t20 = xr.s2;
        t19 = xr.s1;
        t18 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t16 = *G<u32>(t9 + 0x14);
        t22 = (u32)sub_2D97B8(t9 + 0x18, t16, *G<u32>(fr + 0x14), t10, t18, t19, *G<u32>(fr + 0), *G<u32>(fr + 4), t20, t21, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = *G<u8>(t9 + 0x11c);
        r1 = 0;
        r0 = t23;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r6 = t9;
        r9 = 0;
        r8 = t10;
        r10 = 0;
        r11 = 0;
        if (t23 != 0) {
            t25 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
            *G<u8>(r6 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r6 + 0x44) = 3;
        t26 = (u32)sub_2D95BC(r6, 0x13);
        t27 = (u32)sub_2D9480(r6, 1);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
    }
    cnd_23e138 = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_23e138) goto L_23e074;
    *G<u32>(fr + 0xc) = 0x4c7618;
    r0 = 0x4c7618;
    r11 = 0x51bca8;
    if (r4 < 0xa) {
    L_23e158:
        t28 = *G<u32>(r7 + 0x35c);
        t29 = *G<u32>(r11 + (r4 << 2));
        t31 = (u32)sub_2E9824(*G<u32>(t28 + 4), t29, 0, 0, f0, f1, 0, 0, f2, f3);
        t33 = xr.s2;
        t34 = xr.s3;
        *G<u8>(t31 + 0xb7) = *G<u8>(t31 + 0xb7) & 0xfe;
        t36 = *G<u32>(t28 + 4);
        t37 = *G<u8>(t36 + 0x1cf);
        *G<u8>(t36 + 0x1cf) = t37 | 4;
        cnd_23e158 = (r4 + 1) < 0xa;
        r5 = t28;
        r1 = t37 | 4;
        r0 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t33;
        f3 = t34;
        r4 = r4 + 1;
        if (cnd_23e158) goto L_23e158;
    }
    t39 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x22);
    t40 = (u32)sub_3EB814(fr + 0x48, t39, 0);
    t41 = *G<float>(fr + 0x48);
    t42 = *G<float>(fr + 0x4c);
    t43 = *G<float>(fr + 0x50);
    t44 = (u32)sub_320C24(0x178, 0, 0, 0);
    t45 = xr.r1;
    r0 = t44;
    r1 = ((t44 == 0) ? 0 : t45);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t41 + 70.0f;
    f17 = t42;
    f18 = t43;
    r9 = 0x4c92d8;
    r10 = 0x49a1e8;
    f22 = 0.20000000298023224f;
    if (t44 != 0) {
        t46 = *G<u32>(r7 + 0x35c);
        t47 = *G<float>(fr + 0x48);
        t48 = *G<float>(fr + 0x4c);
        t49 = *G<float>(fr + 0x50);
        *G<float>(r0 + 4) = f22;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r10;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = 0;
        t50 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
        t51 = *G<float>(fr + 0xc);
        *G<float>(t50 + 0x118) = t51;
        *G<u32>(t50 + 0x120) = 0;
        *G<u32>(t50 + 0x124) = 0;
        *G<float>(t50 + 0x128) = t47;
        *G<float>(t50 + 0x12c) = t48;
        *G<float>(t50 + 0x130) = t49;
        *G<float>(t50 + 0x134) = f16;
        *G<float>(t50 + 0x138) = f17;
        *G<float>(t50 + 0x13c) = f18;
        *G<u8>(t50 + 0x140) = 1;
        r2 = 0;
        r8 = t46;
        r1 = 0;
        f19 = t47;
        f20 = t48;
        f21 = t49;
        r4 = 0;
        r0 = t50 + 0x134;
        r5 = 1;
        r3 = 0;
        r14 = 0;
        f0 = t51;
        r6 = t50 - 0x34;
    L_23e24c:
        t52 = *G<u32>(r11 + (r4 << 2));
        *G<u32>((r6 + (r4 << 4)) + 0x3c) = r8;
        t54 = (u32)sub_2E9824(*G<u32>(r8 + 4), t52, 0, 0, f0, f1, 0, 0, f2, f3);
        t55 = xr.r1;
        t56 = xr.s2;
        t57 = xr.s3;
        *G<u32>((r6 + (r4 << 4)) + 0x40) = t54;
        cnd_23e24c = (r4 + 1) < 0xa;
        r0 = t54;
        r1 = t55;
        r5 = (r6 + (r4 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t56;
        f3 = t57;
        r4 = r4 + 1;
        if (cnd_23e24c) goto L_23e24c;
        *G<u32>(r6 + 0x154) = r8;
        t59 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49a1d4, 0, 0, f0, f1, 0, 0, f2, f3);
        t61 = xr.s2;
        t62 = xr.s3;
        *G<u32>(r6 + 0x158) = t59;
        r1 = r6;
        r0 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t61;
        f3 = t62;
    }
    t63 = (u32)sub_2E8678(r7, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t64 = (u32)sub_320C24(0x178, 0, 0, 0);
    t65 = xr.r1;
    r2 = 0;
    r0 = t64;
    r1 = t65;
    r3 = 0;
    r14 = 0;
    r6 = ((t64 == 0) ? 0 : r6);
    if (t64 != 0) {
        t66 = *G<u32>(r7 + 0x35c);
        t67 = *G<float>(fr + 0x48);
        t68 = *G<float>(fr + 0x4c);
        t69 = *G<float>(fr + 0x50);
        *G<float>(r0 + 4) = f22;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r10;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = 0;
        t70 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
        t71 = *G<float>(fr + 0xc);
        *G<float>(t70 + 0x118) = t71;
        *G<u32>(t70 + 0x120) = 0;
        *G<u32>(t70 + 0x124) = 0;
        *G<float>(t70 + 0x128) = t67;
        *G<float>(t70 + 0x12c) = t68;
        *G<float>(t70 + 0x130) = t69;
        *G<float>(t70 + 0x134) = f16;
        *G<float>(t70 + 0x138) = f17;
        *G<float>(t70 + 0x13c) = f18;
        *G<u8>(t70 + 0x140) = 0;
        r2 = 0;
        r8 = t66;
        r1 = 0;
        f19 = t67;
        f20 = t68;
        f21 = t69;
        r4 = 0;
        r0 = t70 + 0x134;
        r3 = 0;
        r14 = 0;
        f0 = t71;
        r6 = t70 - 0x34;
    L_23e314:
        t72 = *G<u32>(r11 + (r4 << 2));
        *G<u32>((r6 + (r4 << 4)) + 0x3c) = r8;
        t74 = (u32)sub_2E9824(*G<u32>(r8 + 4), t72, 0, 0, f0, f1, 0, 0, f2, f3);
        t75 = xr.r1;
        t76 = xr.s2;
        t77 = xr.s3;
        *G<u32>((r6 + (r4 << 4)) + 0x40) = t74;
        cnd_23e314 = (r4 + 1) < 0xa;
        r0 = t74;
        r1 = t75;
        r5 = (r6 + (r4 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t76;
        f3 = t77;
        r4 = r4 + 1;
        if (cnd_23e314) goto L_23e314;
        *G<u32>(r6 + 0x154) = r8;
        t79 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49a1d4, 0, 0, f0, f1, 0, 0, f2, f3);
        t80 = xr.r1;
        t81 = xr.s2;
        t82 = xr.s3;
        *G<u32>(r6 + 0x158) = t79;
        r1 = t80;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t81;
        f3 = t82;
    }
    *G<u32>(r7 + 0x320) = r6;
    t83 = *G<u8>(r7 + 0x364);
    r0 = t83;
    if (t83 == 0) {
        t84 = *G<u32>(r7 + 0x31c);
        *G<u32>(t84 + 0x14) = 0;
        *G<float>(t84 + 0xc) = 1.0f;
        r0 = t84;
        f0 = 1.0f;
        r1 = 0;
    }
    return r0;
}

// 0x23e3c4: machine-generated draft
GFUNC(0x23e3c4, u32, sub_23E3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x320);
    *G<float>(t1 + 4) = 0.0f;
    return t1;
}

// 0x23e3d8: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x23e3d8, u32, sub_23E3D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23e3e8: machine-generated draft
// not decompiled yet: sub_23F0D4, sub_2B15E4, sub_2B1770, sub_2C6F90, sub_2D8598, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x23e3e8, u32, sub_23E3E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t34{}, t38{}, t39{}, t4{}, t40{}, t45{}, t5{}, t50{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t7{}, t70{}, t71{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t87{}, t88{}, t9{}, t90{};
    float t23{}, t36{}, t37{}, t41{}, t44{}, t46{}, t47{}, t48{}, t49{}, t67{}, t68{}, t69{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = (u32)sub_23F0D4(r0);
    *G<u32>(fr + 4) = 0xb206d800;
    *G<u32>(fr + 8) = 0x23e7b0;
    *G<u32>(fr + 0xc) = 0x6000;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t2 = (u32)sub_2E88E0(r0, fr + 4, 0, 6);
    *G<u32>(r0 + 0x35c) = t2;
    t3 = *G<u32>(t2 + 8);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x23e7b0;
    r8 = 0x6000;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t4 & 0xfffffffe;
        r2 = t4 & 0xfffffffe;
    }
    t5 = *G<u32>(r1 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t6 & 0xfffffffe;
        r1 = t6 & 0xfffffffe;
    }
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x23e7c4;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t7 = (u32)sub_2E88E0(r4, fr + 4, 0, 1);
    *G<u32>(r4 + 0x360) = t7;
    t8 = *G<u32>(t7 + 8);
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r7 = 0x23e7c4;
    r8 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        t9 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t9 & 0xfffffffe;
        r2 = t9 & 0xfffffffe;
    }
    t10 = *G<u32>(r0 + 0xc);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t11 & 0xfffffffe;
        r1 = t11 & 0xfffffffe;
    }
    t12 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x23e7dc;
    t13 = (u32)sub_2D8598(r4 + 0x228, r4, t12, 0x23e7d0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t14 = *G<u32>(r4 + 0x36c);
    t15 = *G<u32>(0x5b1e24);
    t16 = *G<u32>(t14);
    t17 = *G<u32>(r4 + 0x35c);
    t18 = *G<u32>(t15);
    *G<u32>(fr + 0x30) = 0x4c7618;
    *G<u32>(fr + 0x38) = t17;
    *G<u32>(fr + 0x3c) = 0;
    t20 = (u32)sub_2E9824(*G<u32>(t17 + 4), t18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = xr.s3;
    *G<u32>(fr + 0x3c) = t20;
    t24 = (u32)sub_2E9750(fr + 0x24, fr + 0x30);
    t26 = *G<u32>(0x5b1e24);
    t27 = *G<u32>(r4 + 0x35c);
    t28 = *G<u32>(t26 + 4);
    *G<u32>(fr + 0x80) = 0x4c7618;
    *G<u32>(fr + 0x88) = t27;
    *G<u32>(fr + 0x8c) = 0;
    t30 = (u32)sub_2E9824(*G<u32>(t27 + 4), t28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t23);
    *G<u32>(fr + 0x8c) = t30;
    t34 = (u32)sub_2E9750(fr + 8, fr + 0x80);
    t36 = *G<float>(fr + 0xc);
    t37 = *G<float>(fr + 0x28);
    t38 = (u32)sub_320C24(0x114, 0, 0, 0);
    t39 = xr.r1;
    r2 = 0;
    r0 = t38;
    r3 = 0;
    r1 = t39;
    r14 = 0;
    r9 = 0x5b1e20;
    r5 = 0x4c7618;
    r7 = t16;
    r8 = 0;
    r6 = fr + 0x80;
    f16 = t36 - t37;
    if (t38 != 0) {
        t40 = *G<u8>(r0 + 8);
        t41 = *G<float>(r4 + 0x36c);
        *G<u8>(r0 + 8) = t40 & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        *G<u8>(r0 + 0x14) = *G<u8>(r0 + 0x14) & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r8;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x28) = r5;
        *G<u32>(r0 + 0x30) = r8;
        *G<u32>(r0 + 0x38) = r5;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r8;
        *G<u32>(r0 + 0x44) = r8;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r8;
        *G<u32>(r0 + 0xb0) = r8;
        *G<u32>(r0 + 0xac) = r8;
        *G<u32>(r0 + 0xb8) = r8;
        *G<u16>(r0 + 0xd2) = r8;
        *G<u16>(r0 + 0xd4) = r8;
        *G<u32>(r0 + 0xe0) = r8;
        *G<u32>(r0 + 0xe4) = r8;
        *G<u32>(r0 + 0xf8) = r8;
        *G<u32>(r0 + 0x100) = r8;
        *G<u32>(r0 + 0xdc) = r8;
        *G<u32>(r0) = 0x4c8e04;
        *G<u32>(r0 + 0xd8) = r8;
        *G<u32>(r0 + 0x10c) = r8;
        *G<float>(r0 + 0x110) = t41;
        r2 = 0x4c8e04;
        f0 = t41;
        r1 = r0;
        r3 = 0x4c92d8;
    }
    *G<u32>(r4 + 0x368) = r0;
    t44 = *G<float>(fr + 0x24);
    t45 = *G<u32>(r9);
    t46 = *G<float>(r4 + 0x35c);
    *G<float>(fr + 8) = t44;
    t47 = *G<float>(fr + 0x28);
    *G<float>(fr + 0xc) = t47;
    t48 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x10) = t48;
    t49 = *G<float>(r9 + 4);
    *G<u32>(fr + 0x40) = r4;
    *G<float>(fr + 0x44) = t46;
    *G<u16>(fr + 0x4c) = r7 + 1;
    *G<u32>(fr + 0x48) = r4 + 0x228;
    *G<u16>(fr + 0x4e) = t45;
    *G<float>(fr + 0x58) = t48;
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x50) = t44;
    *G<float>(fr + 0x54) = t47;
    *G<u32>(fr + 0x60) = 0x23e808;
    *G<u32>(fr + 0x64) = 0x23e814;
    *G<u32>(fr + 0x68) = 0x23e820;
    *G<u32>(fr + 0x6c) = 0x23e82c;
    *G<u32>(fr + 0x70) = 0x23e838;
    *G<float>(fr + 0x74) = t49;
    *G<u8>(fr + 0x78) = 1;
    *G<u8>(fr + 0x79) = 1;
    t50 = *G<u32>(r4 + 0x368);
    t53 = vcallx(t50, 3, fr + 0x40, *G<u32>(*G<u32>(t50) + 0xc), 0x23e814, t48, t44, *G<u32>(fr + 0), *G<u32>(fr + 4), t47, t49, *G<u32>(fr + 8), *G<u32>(fr + 12), t46, 0.0f, *G<u32>(fr + 16));
    t54 = *G<u32>(r4 + 0x368);
    r0 = t54;
    r1 = 0;
    r10 = r4 + 0x228;
    r2 = 0;
    r3 = 0;
    r5 = 0x23e82c;
    r6 = 0x23e838;
    r7 = 1;
    r14 = 0;
    if (t54 != 0) {
        t55 = *G<u32>(r4 + 0x318);
        if (t55 == 0) { *G<u32>(r0 + 4) = r8; }
        r1 = t55;
        if (t55 != 0) {
            if (r1 == r0) goto L_23e744;
            t56 = *G<u32>(r1 + 4);
            r2 = t56;
            if (t56 != 0) {
            L_23e718:
                if (r2 == r0) goto L_23e744;
                t57 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t57;
                if (t57 != 0) goto L_23e718;
            }
            *G<u32>(r0 + 4) = r8;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_23e744;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_23e744:
    t58 = *G<u32>(r4 + 0x368);
    *G<u32>(t58 + 0xe4) = 0x23f82c;
    *G<u32>(t58 + 0xe8) = r4;
    t59 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t60 = xr.r1;
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r3 = t59;
    r14 = 0;
    if (t59 != 0) {
        t61 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = t61;
        r14 = 0;
        r0 = t61;
        if (t61 != 0) {
            t62 = *G<u32>(r4 + 0x224);
            if (t62 == 0) { *G<u32>(r0) = r8; }
            r1 = t62;
            if (t62 != 0) {
                if (r1 == r0) goto L_23e868;
                t63 = *G<u32>(r1);
                r2 = t63;
                if (t63 != 0) {
                L_23e79c:
                    if (r2 == r0) goto L_23e868;
                    r1 = r2;
                    goto L_23e848;
                L_23e848:
                    t64 = *G<u32>(r2);
                    r2 = t64;
                    if (t64 != 0) goto L_23e79c;
                }
                *G<u32>(r0) = r8;
                if (r1 != 0) { *G<u32>(r1) = r3; }
                if (r1 != 0) goto L_23e868;
            }
            *G<u32>(r4 + 0x224) = r3;
        }
    }
L_23e868:
    *G<u32>(r3 + 8) = 0x23f820;
    *G<u32>(r3 + 0xc) = r4;
    *G<u32>(r3 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r3 + 0x70) = 0x36;
    *G<u32>(r4 + 0x30c) = 0x2b15dc;
    *G<u32>(r4 + 0x310) = r4;
    t66 = (u32)sub_2C6F90(fr + 0x2c, r4, r4 + 0x30c);
    t67 = *G<float>(fr + 0x2c);
    t68 = *G<float>(fr + 0x30);
    t69 = *G<float>(fr + 0x34);
    t70 = (u32)sub_320C24(0x88, 0, 0, 0);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r12 = t70;
    r14 = 0;
    f16 = t67 - 50.0f;
    f17 = t68;
    f18 = t69;
    if (t70 != 0) {
        *G<float>(fr + 0x20) = f16;
        *G<float>(fr + 0x24) = f17;
        *G<float>(fr + 0x28) = f18;
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x34);
        *G<float>(fr + 0) = *G<float>(r4 + 0x3a0);
        *G<u32>(fr + 4) = fr + 0x14;
        *G<u32>(fr + 8) = fr + 0x20;
        *G<u32>(fr + 0xc) = 1;
        t76 = *G<u32>(r4 + 0x35c);
        t77 = *G<u32>(r4 + 0x378);
        t79 = (u32)sub_2B1770(r12, t76, t77, *G<u32>(r4 + 0x39c), 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r0 = t79;
        r2 = 0;
        r14 = 0;
    }
    t80 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t81 = (u32)sub_320C24(0x88, 0, 0, 0);
    t82 = xr.r1;
    r1 = t82;
    r2 = 0;
    r0 = t81;
    r3 = 0;
    r12 = t81;
    r14 = 0;
    if (t81 != 0) {
        *G<float>(fr + 0x14) = f16;
        *G<float>(fr + 0x18) = f17;
        *G<float>(fr + 0x1c) = f18;
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x3a0);
        *G<u32>(fr + 4) = fr + 0x20;
        *G<u32>(fr + 8) = fr + 0x14;
        *G<u32>(fr + 0xc) = r8;
        t87 = *G<u32>(r4 + 0x35c);
        t88 = *G<u32>(r4 + 0x378);
        t90 = (u32)sub_2B1770(r12, t87, t88, *G<u32>(r4 + 0x39c), 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r0 = t90;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u32>(r4 + 0x370) = 0xffffffff;
    *G<u8>(r4 + 0x374) = r8;
    return sub_2B15E4(r4, 1);
}

// 0x23e9c0: machine-generated draft
// not decompiled yet: sub_177558, sub_2E9824, sub_320C24
GFUNC(0x23e9c0, u32, sub_23E9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{};
    bool cnd_23eaf4{}, cnd_23eb6c{};
    u32 fl_23ea60a{}, fl_23ea60b{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 112) = r0;
    t2 = *G<u32>(*G<u32>(fr + 0x70) + 0x378);
    t3 = *G<u32>(0x51d570);
    *G<u32>(fr + 0x50) = 0x4c7618;
    *G<u32>(fr + 0x58) = t2;
    *G<u32>(fr + 0x5c) = 0;
    t5 = (u32)sub_2E9824(*G<u32>(t2 + 4), t3, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x5c) = t5;
    t10 = (u32)sub_177558(fr + 0x50, *G<u32>(0x51d56c), 1, 0, 0.0f);
    t11 = *G<u32>(fr + 0x70);
    *G<u32>(t11 + 0xb50) = t10;
    r5 = fr + 0x58;
    r2 = 0;
    r0 = t10;
    r4 = 0x51d560;
    r3 = 0;
    r1 = t11;
    r14 = 0;
    if (t10 != 0) {
        *G<u32>(fr + 0x24) = 8;
        *G<u32>(fr + 0x28) = 8;
        *G<u32>(fr + 0x64) = 0xe587;
        *G<u32>(fr + 0x2c) = 0;
        r0 = 0;
        r5 = 0x5b8714;
    L_23ea38:
        *G<u32>(fr + 0x18) = 0;
        t12 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x70) + (((t12 << 4) - t12) << 1);
        t14 = *G<u32>(fr + 0x28);
        t15 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x68) = t15 * t14;
        r0 = t15 * t14;
        r1 = t15;
    L_23ea60:
        t16 = *G<u32>(fr + 0x18);
        t17 = *G<u32>(fr + 0x3c);
        t18 = *G<u8>((t16 + t17) + 0xb54);
        fl_23ea60a = t18;
        fl_23ea60b = 1;
        r0 = t18;
        r1 = t17;
        if (t18 != 1) {
            t19 = *G<u32>(fr + 0x68);
            t20 = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0x40) = t19;
            *G<u32>(fr + 0x44) = *G<u32>(fr + 0x18) * t20;
            *G<u32>(fr + 0x1c) = 0;
            r0 = 0;
            r1 = t20;
        L_23ea98:
            *G<u32>(fr + 0x20) = 0;
            t22 = *G<u32>(fr + 0x1c);
            t23 = *G<u32>(fr + 0x40);
            *G<u32>(fr + 8) = t22 + t23;
            r0 = t22 + t23;
            r1 = t23;
        L_23eab0:
            t24 = *G<u32>(fr + 0x70);
            t25 = *G<u32>(fr + 0x44);
            t26 = *G<u32>(fr + 0x20);
            t27 = *G<u32>(t24 + 0xb50);
            *G<u32>(fr + 0xc) = t25 + t26;
            t31 = vcall(t27, 3, t25 + t26, *G<u32>(fr + 8));
            r0 = (u32)(u16)t31 << 0x15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = ((u32)(u16)t31 << 0x15) >> 0x1a;
            r4 = (u32)(u16)t31;
            r6 = 0x49ab60;
            r9 = (u32)(u16)t31 >> 0xb;
            r10 = (u32)(u16)t31 & 0x1f;
        L_23eaf4:
            t32 = *G<u8>(r6 + (r3 << 2));
            t33 = *G<u8>((r6 + (r3 << 2)) + 1);
            t34 = *G<u8>((r6 + (r3 << 2)) + 2);
            t35 = ((r10 - t34) * (r10 - t34)) + (((r14 - t33) * (r14 - t33)) + ((r9 - t32) * (r9 - t32)));
            *G<u32>(r5 + (r3 << 3)) = t35;
            *G<u16>((r5 + (r3 << 3)) + 4) = r3;
            cnd_23eaf4 = (r3 + 1) < 4;
            r11 = (r9 - t32) * (r9 - t32);
            r7 = r5 + (r3 << 3);
            r12 = ((r14 - t33) * (r14 - t33)) + ((r9 - t32) * (r9 - t32));
            r8 = r10 - t34;
            r0 = t35;
            r3 = r3 + 1;
            if (cnd_23eaf4) goto L_23eaf4;
        L_23eb34:
            r12 = 0;
            r1 = 0;
        L_23eb3c:
            t36 = *G<u32>(r5 + (r1 << 3));
            t37 = *G<u32>((r5 + (r1 << 3)) + 8);
            r0 = r5 + (r1 << 3);
            r3 = t36;
            r6 = t37;
            if ((s32)t36 > (s32)t37) {
                t38 = *G<u16>(r0 + 0xc);
                *G<u32>(r0 + 8) = r3;
                *G<u32>(r0) = r6;
                t39 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t38;
                *G<u16>(r0 + 0xc) = t39;
                r7 = t38;
                r3 = t39;
                r12 = 1;
            }
            cnd_23eb6c = (r1 + 1) < 3;
            r1 = r1 + 1;
            if (cnd_23eb6c) goto L_23eb3c;
            if (r12 != 0) goto L_23eb34;
            t40 = *G<u32>(r5);
            r0 = t40;
            if ((s32)t40 < (s32)0xc8) {
                if ((s32)r0 >= (s32)0x3c) { t41 = *G<u32>(fr + 0x64); }
                r4 = (((s32)r0 >= (s32)0x3c) ? t41 : (((s32)r0 < (s32)0x3c) ? 0xd5e9 : r4));
            }
            t42 = (((r4 << 0x15) >> 0x1a) + ((r4 >> 0xb) << 1)) + ((r4 & 0x1f) << 1);
            t43 = (((t42 * 0xaaab) >> 0x11) << 8) - ((((t42 * 0xaaab) >> 0x11) << 4) - ((t42 * 0xaaab) >> 0x11));
            t44 = (((t43 >> 9) << 0xb) | (((u32)((s32)(s16)(((t42 * 0xaaab) >> 0x11)) * (s32)(s16)(0xcd)) >> 8) << 5)) | ((u32)((s32)(s16)(((t42 * 0xaaab) >> 0x11)) * (s32)(s16)(0x9a)) >> 9);
            t45 = *G<u32>(fr + 8);
            t47 = *G<u32>(*G<u32>(fr + 0x70) + 0xb50);
            t51 = vcall(t47, 2, *G<u32>(fr + 0xc), t45, (u32)(u16)t44);
            t52 = *G<u32>(fr + 0x20);
            t53 = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0x20) = t52 + 1;
            r3 = 0;
            r2 = 0;
            r1 = t53;
            r0 = t52 + 1;
            r14 = 0;
            if ((s32)(t52 + 1) < (s32)t53) goto L_23eab0;
            t54 = *G<u32>(fr + 0x1c);
            t55 = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x1c) = t54 + 1;
            r0 = t54 + 1;
            r1 = t55;
            if ((s32)(t54 + 1) < (s32)t55) goto L_23ea98;
        }
        t56 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x18) = t56 + 1;
        r0 = t56 + 1;
        if ((s32)(t56 + 1) < (s32)0x1e) goto L_23ea60;
        t57 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x2c) = t57 + 1;
        r0 = t57 + 1;
        if ((s32)(t57 + 1) < (s32)0x1e) goto L_23ea38;
        t59 = (u32)sub_320C24(0x10, 0, 0, r3);
        t60 = xr.r1;
        r1 = t60;
        r0 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t59 != 0) {
            t62 = *G<u32>(*G<u32>(fr + 0x70) + 0xb50);
            *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
            *G<u32>(r0) = 0x4c83c4;
            *G<u32>(r0 + 0xc) = t62;
            t64 = *G<u32>(fr + 0x70);
            t65 = *G<u32>(t64 + 0x318);
            if (t65 == 0) { *G<u32>(r0 + 4) = ((t65 == 0) ? 0 : t64); }
            r1 = r0;
            r2 = t65;
            r0 = ((t65 == 0) ? 0 : t64);
            if (t65 != 0) {
                if (r2 == r1) goto L_23ed00;
                t66 = *G<u32>(r2 + 4);
                r0 = t66;
                if (t66 != 0) {
                L_23eccc:
                    if (r0 == r1) goto L_23ed00;
                    t67 = *G<u32>(r0 + 4);
                    r2 = r0;
                    r0 = t67;
                    if (t67 != 0) goto L_23eccc;
                }
                *G<u32>(r1 + 4) = 0;
                if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
                r0 = 0;
                if (r2 != 0) goto L_23ed00;
            }
            t68 = *G<u32>(fr + 0x70);
            *G<u32>(t68 + 0x318) = r1;
            r0 = t68;
        }
    }
L_23ed00:
    return r0;
}

// 0x23ed2c: machine-generated draft
GFUNC(0x23ed2c, u32, sub_23ED2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}
