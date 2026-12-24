// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x10728c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_320C24
GFUNC(0x10728c, u32, sub_10728C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31F1A0(r0, 0x10c204, 0x6f0, 0x10);
    *G<u32>(t1 + 0x6f00) = 0;
    *G<float>(t1 + 0x6f04) = 0.0f;
    t2 = (u32)sub_320C24(0x38, 0, 0, 0x10);
    t3 = xr.r1;
    r3 = 0;
    r1 = t3;
    r2 = 0;
    r0 = t2;
    r14 = 0;
    r4 = t1;
    r6 = 0;
    f16 = 0.0f;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c9310;
        *G<u8>(r0 + 4) = r6;
        *G<u8>(r0 + 5) = r6;
        *G<float>(r0 + 0x2c) = f16;
        *G<u32>(r0 + 0x30) = r6;
        *G<u8>(r0 + 0x34) = r6;
        r1 = 0x4c9310;
    }
    *G<u32>(0x6f08 + r4) = r0;
    return r4;
}

// 0x107b90: machine-generated draft
// not decompiled yet: sub_31F198
GFUNC(0x107b90, u32, sub_107B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_31F198(r0, 0x10baf4, 0x17c, 4);
}

// 0x109dd4: machine-generated draft
// not decompiled yet: sub_111E5C, sub_111FB0, sub_1122A4, sub_321AB0, sub_322B24
GFUNC(0x109dd4, u32, sub_109DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t23{}, t24{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_111E5C(r0, 0, r2, r3, f0);
        t6 = (u32)sub_321AB0(t5, 0, 0, 0);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 4);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_111FB0(r0);
        t10 = (u32)sub_321AB0(t9, 0, 0, 0);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4);
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_1122A4(r0, 0, r2, r3, f0);
        t14 = (u32)sub_321AB0(t13, 0, 0, 0);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r4 + 0x10);
    r0 = t16;
    if (t16 != 0) {
        t19 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u32>(r4 + 0x14);
    r0 = t20;
    if (t20 != 0) {
        t23 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u32>(r4 + 0x18);
    r0 = t24;
    if (t24 != 0) {
        t27 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u32>(r4 + 0x1c);
    r0 = t28;
    if (t28 != 0) {
        t31 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_322B24(r4 + 0x90, 0x2c7740, 0x1c, 2);
    t33 = (u32)sub_322B24(r4 + 0x58, 0x2c7740, 0x1c, 2);
    t34 = (u32)sub_322B24(r4 + 0x20, 0x2c7740, 0x1c, 2);
    return r4;
}

// 0x10dda8: machine-generated draft
// not decompiled yet: sub_31CCB0, sub_31F1A0, sub_3204C0
GFUNC(0x10dda8, u32, sub_10DDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x38, 0x116d70, 4, 2);
    t2 = (u32)sub_31F1A0(t1 + 8, 0x116d70, 4, 2);
    t3 = (u32)sub_31F1A0(t2 + 8, 0x116d70, 4, 2);
    *G<u32>(t3 + 8) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_31CCB0(fr + 0, 0, 4, 2);
    r3 = 0;
    r7 = 0;
    r0 = t4;
    r1 = t4 >> 0x1f;
    r2 = 0;
    r14 = 0;
    r5 = t3 - 0x48;
    r4 = t3 + 0x24;
    r6 = t3 + 0x28;
    if ((t4 >> 0x1f) == 0) {
        t5 = *G<u32>(fr + 0);
        *G<u32>(r6) = t5;
        r1 = t5;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r5 + 0x74) = r7;
    *G<u32>(r4 + 0x20) = r7;
    *G<u32>(r4 + 0x24) = r7;
    *G<u8>(r4 + 0x2c) = r7;
    *G<u8>(r4 + 0x2d) = r7;
    *G<u8>(r4 + 0x2e) = r7;
    *G<u32>(r4 - 0x4c) = r7;
    *G<u32>(r4 - 0x48) = r7;
    *G<u32>(r4 - 0x40) = r7;
    *G<u32>(r4 - 0x3c) = r7;
    return r4 - 0x6c;
}

// 0x12a010: machine-generated draft
// not decompiled yet: sub_12A1F8, sub_31977C, sub_3197A0, sub_31F1A0, sub_321408
GFUNC(0x12a010, u32, sub_12A010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_12a010{}, cnd_12a140{};
    t1 = *G<u32>(r0 + 4);
    cnd_12a010 = t1 == (r0 + 4);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 4;
    if (!(cnd_12a010)) {
    L_12a024:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_12A1F8(r4 - 0xdc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = r5 + 4;
        r4 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != (r5 + 4)) goto L_12a024;
    }
    t4 = *G<u32>(r5 + 0xc);
    r0 = t4;
    r4 = r5;
    if (t4 >= 2) {
        t5 = *G<u32>(0x54dc68);
        r0 = t5;
        if ((t5 & 1) == 0) {
            t6 = (u32)sub_321408(0x54dc68, r1, r2, r3);
            t7 = xr.s0;
            r0 = t6;
            r14 = 0;
            f0 = t7;
            if (t6 != 0) {
                t8 = (u32)sub_31F1A0(0x5ff070, 0x1337dc, 0xc, 0x80);
                r1 = 0x12c668;
                r0 = 0x54dc68;
                r3 = 0x80;
                r2 = 0x100000;
                r14 = 0;
            }
        }
        r7 = 0x5ff070;
    L_12a0b0:
        t9 = *G<u32>(r4 + 0xc);
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r4 + 0x10);
            t11 = (u32)sub_3197A0(r4 + 0xc, t10);
            t12 = *G<u8>(t10 - 0x4c);
            t13 = *G<u32>(t10 - 0x94);
            t14 = (u32)sub_31977C(r7 + ((usat(t12 + t13, 7) + (usat(t12 + t13, 7) << 1)) << 2), (r7 + ((usat(t12 + t13, 7) + (usat(t12 + t13, 7) << 1)) << 2)) + 4, t10);
            t15 = xr.r1;
            r1 = t15;
            r0 = t14;
            r6 = t10;
            r5 = t10 - 0xe4;
            r2 = t10;
            r3 = 0;
            r14 = 0;
            goto L_12a0b0;
        }
        r5 = 0;
    L_12a104:
        t16 = *G<u32>(r7 + ((r5 + (r5 << 1)) << 2));
        r0 = r5 + (r5 << 1);
        r1 = t16;
        if (t16 != 0) {
            t17 = *G<u32>((r7 + (r0 << 2)) + 4);
            t18 = (u32)sub_3197A0(r7 + (r0 << 2), t17);
            t19 = (u32)sub_31977C(r4 + 0xc, r4 + 0x10, t17);
            t20 = xr.r1;
            r0 = t19;
            r1 = t20;
            r6 = t17;
            r2 = t17;
            r3 = 0;
            r14 = 0;
            goto L_12a104;
        }
        cnd_12a140 = (s32)(r5 + 1) < (s32)0x80;
        r5 = r5 + 1;
        if (cnd_12a140) goto L_12a104;
    }
    return r0;
}

// 0x12f194: machine-generated draft
// not decompiled yet: sub_31C7AC, sub_31F1A0, sub_322234
GFUNC(0x12f194, u32, sub_12F194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_12f1e8{};
    t1 = (u32)sub_31F1A0(r0 + 0x160, 0x124418, 0x70, 0xc);
    t2 = (u32)sub_31F1A0(t1 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t2 - 0x6a0) = 0;
    t3 = (u32)sub_322234(t2 - 0x69c, 0x150);
    t4 = xr.r1;
    r3 = 0;
    r1 = t4;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    r6 = 0;
    r5 = t2 - 0x6a0;
    f16 = 0.0f;
    r4 = 0;
L_12f1e8:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t5 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_12f1e8 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_12f1e8) goto L_12f1e8;
    return r5;
}

// 0x154838: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_3084E0, sub_3085D8, sub_308980, sub_308C28, sub_308D0C, sub_308D84, sub_308F3C, sub_309358, sub_30A218, sub_30A6B4, sub_31F1A0, sub_320C24
GFUNC(0x154838, u32, sub_154838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1549b4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 != 1) goto L_1548a0;
        goto L_15488c;
    }
    t2 = (u32)sub_320C24(0x10, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_307B40(r0, 0x1000000);
        *G<u32>(t4) = 0x4cd1c0;
        r1 = 0x4cd1c0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_154880:
    return r0;
L_15488c:
    t5 = (u32)sub_30A218(0x17);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_1548b0;
L_1548a0:
    return 0;
L_1548b0:
    t6 = (u32)sub_320C24(0x214, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_154880;
    t8 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t8) = 0x4c793c;
    t9 = (u32)sub_30A6B4(t8 + 0x10, 0);
    t10 = (u32)sub_31F1A0(t9 + 0x18, 0x30a6ac, 0x18, 2);
    t11 = (u32)sub_307B84(t10 + 0x30, 0, 1);
    t12 = (u32)sub_31F1A0(t11 + 0x9c, 0x308f3c, 0x20, 8);
    t13 = (u32)sub_308F3C(t12 + 0x100);
    t14 = (u32)sub_309358(0x18);
    t15 = (u32)sub_307F4C(t13 - 0x1e4, t14);
    t17 = (u32)sub_308C28(t13 - 0x1e4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0x5b8c38;
    t19 = (u32)sub_3085D8(t13 - 0x1e4, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t21 = (u32)sub_3085D8(t13 - 0x1e4, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t23 = (u32)sub_308D84(0x16, 0, 0, 0, 0.0f);
    t24 = (u32)sub_308D84(0x17, 0, 0, 0, 0.0f);
    t25 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t13 - 0x1f4;
    f16 = 0.0f;
    r4 = 0;
    r6 = 0x2cf;
    if (t25 > 0) {
    L_1549b4:
        t26 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0xf4, r6, 1, 0, f0, f1, 0, 0, f2, f3);
        t28 = (u32)sub_3084E0();
        cnd_1549b4 = t28 > ((r4 + 1) & 0xff);
        r0 = t28;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1549b4) goto L_1549b4;
    }
    t29 = (u32)sub_308D0C(r5 + 0x1f4, r6, 1, 0, f0, f1, 0, 0, f2, f3);
    return r5;
}

// 0x1599dc: machine-generated draft
// not decompiled yet: sub_3055C4, sub_307AA8, sub_307ADC, sub_30921C, sub_31F1A0, sub_320C24
GFUNC(0x1599dc, u32, sub_1599DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t34{}, t5{}, t6{}, t7{}, t8{};
    float t24{}, t33{};
    u32 fl_1599dca{}, fl_1599dcb{};
    fl_1599dca = r0;
    fl_1599dcb = 3;
    r4 = r1;
    if (r0 == 3) goto L_159ab8;
    if ((s32)fl_1599dca < (s32)fl_1599dcb) {
        if (r0 == 1) goto L_159a30;
        if (r0 != 2) goto L_159a24;
        goto L_159a74;
    }
    f16 = 0.0f;
    f17 = 1.0f;
    r6 = 1;
    if (r0 == 0x2c) goto L_159afc;
    if (r0 == 0x2d) goto L_159b68;
L_159a24:
    r0 = 0;
L_159a28:
    return r0;
L_159a30:
    t1 = (u32)sub_320C24(0x12c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_159a28;
    t3 = (u32)sub_3055C4(r0, 1, r4);
    *G<u32>(t3) = 0x4cb4e4;
    t5 = (u32)sub_31F1A0(t3 + 0x2c, 0x308f3c, 0x20, 8);
    return t5 - 0x2c;
L_159a74:
    t6 = (u32)sub_320C24(0x12c, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_159a28;
    t8 = (u32)sub_3055C4(r0, 2, r4);
    *G<u32>(t8) = 0x4cb504;
    t10 = (u32)sub_31F1A0(t8 + 0x2c, 0x308f3c, 0x20, 8);
    return t10 - 0x2c;
L_159ab8:
    t11 = (u32)sub_320C24(0x12c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_159a28;
    t13 = (u32)sub_3055C4(r0, 3, r4);
    *G<u32>(t13) = 0x4cb524;
    t15 = (u32)sub_31F1A0(t13 + 0x2c, 0x308f3c, 0x20, 8);
    return t15 - 0x2c;
L_159afc:
    t16 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_159a28;
    t18 = (u32)sub_3055C4(r0, 0x2c, r4);
    *G<u32>(t18) = 0x4cb544;
    t20 = (u32)sub_307ADC(0x44);
    t21 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t21;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r4 = t18;
    if (t20 == 0) goto L_159bd4;
    *G<u8>(r5 + 0x80) = r6;
    t22 = (u32)sub_30921C(r4 + 0x10, 0x55, 0, r3, f17, f16, 0, 0, f2, f3);
    t24 = xr.s1;
    f1 = t24;
    r2 = 0;
    r1 = 0;
    r0 = 0x2c;
    r3 = 0;
    r14 = 0;
    goto L_159bd0;
L_159b68:
    t25 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_159a28;
    t27 = (u32)sub_3055C4(r0, 0x2d, r4);
    *G<u32>(t27) = 0x4cb564;
    t29 = (u32)sub_307ADC(0x44);
    t30 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t30;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    if (t29 == 0) goto L_159bd4;
    *G<u8>(r5 + 0x80) = r6;
    t31 = (u32)sub_30921C(r4 + 0x10, 0x55, 0, r3, f17, f16, 0, 0, f2, f3);
    t33 = xr.s1;
    f1 = t33;
    r2 = 0;
    r1 = 0;
    r0 = 0x2d;
    r3 = 0;
    r14 = 0;
L_159bd0:
    t34 = (u32)sub_307AA8(r0, r1);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_159bd4:
    return r4;
}

// 0x173864: machine-generated draft
// not decompiled yet: sub_2F613C, sub_31F1A0
GFUNC(0x173864, u32, sub_173864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F1A0(r0 + 0xb0, 0x235368, 0x14, 0x5e);
    t2 = (u32)sub_2F613C(t1 - 0xb0);
    return t1 - 0xb0;
}

// 0x17d364: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F33C, sub_31F940
GFUNC(0x17d364, u32, sub_17D364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_17d3c0{};
    *G<u32>(r0) = 0;
    t1 = (u32)sub_31F940(0xc8, 0, 0, r3);
    r6 = r0;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0x10;
        *G<u32>(r0 + 4) = 0xc;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x17ffdc, 0x10, 0xc);
        r2 = 0x10;
        r4 = r0;
        r1 = 0;
        r3 = 0xc;
        r14 = 0;
        r0 = t2;
    }
    *G<u32>(r6) = r0;
    r4 = 0;
    goto L_17d3c0;
L_17d3b8:
    if (r4 == 0xa) goto L_17d42c;
L_17d3c0:
    t3 = *G<u32>(r6);
    t4 = (u32)sub_31F940(0x30, 0, 0, r3);
    *G<u32>(t3 + (r4 << 4)) = t4;
    t5 = (u32)sub_31F940(0x18, 0, 0, 0);
    *G<u32>((t3 + (r4 << 4)) + 4) = t5;
    *G<u32>((t3 + (r4 << 4)) + 8) = 0x18;
    *G<u32>((t3 + (r4 << 4)) + 0xc) = r9;
    *G<u32>(*G<u32>(t3 + (r4 << 4))) = r9;
    t7 = *G<u32>((t3 + (r4 << 4)) + 4);
    *G<u32>(t7) = r9;
    cnd_17d3c0 = (s32)(r4 + 1) < (s32)0xc;
    r0 = t7;
    r7 = 0x18;
    r1 = (t3 + (r4 << 4)) + 4;
    r5 = t3 + (r4 << 4);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17d3c0) goto L_17d3b8;
    t8 = (u32)sub_31F940(0x25, 0, 0, r3);
    *G<u32>(r6 + 4) = t8;
    t9 = (u32)sub_31F33C(t8, 0x25);
    return r6;
L_17d42c:
    t10 = *G<u32>(r6);
    t11 = (u32)sub_31F940(8, 0, 0, r3);
    *G<u32>(t10 + 0xa0) = t11;
    t12 = (u32)sub_31F940(4, 0, 0, 0);
    *G<u32>(t10 + 0xa4) = t12;
    *G<u32>(t10 + 0xa8) = 4;
    *G<u32>(t10 + 0xac) = r9;
    *G<u32>(*G<u32>(t10 + 0xa0)) = r9;
    t14 = *G<u32>(t10 + 0xa4);
    *G<u32>(t14) = r9;
    r4 = 0xb;
    r5 = 4;
    r0 = t14;
    r1 = t10 + 0xa4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17d3b8;
}

// 0x184d94: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x184d94, u32, sub_184D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t14{}, t2{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c785c;
    t1 = (u32)sub_322B24(r0 + 0x28c, 0x1b466c, 0x20, 3);
    t2 = (u32)sub_2EE220(r0 + 0x1f0, 0, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 - 0x1a8) = 0x4c8390;
    t9 = (u32)sub_2EE220(t7 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t9 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_309284(t10 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2F9694(t12 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t14, 0, 0, 0);
}

// 0x18eaa0: machine-generated draft
// not decompiled yet: sub_3183BC, sub_31F1A0, sub_41E678
GFUNC(0x18eaa0, u32, sub_18EAA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_31F1A0(r0 + 0xea60, 0x3f87b4, 0xc, 0xa0);
    *G<u32>(t1 + 0x780) = 0;
    *G<u16>(t1 + 0x78c) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0x790, 0x40506c, 0x20, 7);
    *G<u8>(t2 + 0xe0) = 0;
    *G<u8>(t2 + 0xe1) = 1;
    *G<u8>(t2 + 0xe2) = 0;
    *G<u8>(t2 + 0xe3) = 0xff;
    *G<u8>(t2 + 0xe4) = 0;
    *G<u8>(t2 + 0xe5) = 0;
    *G<u8>(t2 + 0xe6) = 0;
    *G<u8>(t2 + 0xe7) = 0;
    *G<u32>(t2 + 0xf4) = 0;
    *G<float>(t2 + 0xf8) = 0.0f;
    t3 = (u32)sub_41E678(t2 + 0xfc);
    t4 = (u32)sub_3183BC(t2 - 0xf1f0, 0xea60, 0xff);
    return t2 - 0xf1f0;
}

// 0x19aaf4: machine-generated draft
// not decompiled yet: sub_322B24, sub_322B4C
GFUNC(0x19aaf4, u32, sub_19AAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    *G<u32>(r0) = 0x4c91ec;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x2cc), 0, 0, r3);
    t3 = (u32)sub_322B24(r0 + 0xc, 0x234dbc, 0x48, 5);
    return r0;
}

// 0x19d3ac: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F33C, sub_31F940, sub_406348
GFUNC(0x19d3ac, u32, sub_19D3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_19d3e4{}, cnd_19d430{}, cnd_19d4bc{}, cnd_19d4f0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31F940((r1 + (r1 << 2)) << 2, 0, 0, r3);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_31F1A0(r0, 0x19d39c, 0x14, r5);
        r1 = 0;
        r3 = r5;
        r2 = 0x14;
        r0 = t2;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    t3 = (u32)sub_31F1A0(r4 + 4, 0x4063cc, 0x44, 4);
    *G<u32>(t3 + 0x110) = r6;
    *G<u32>(t3 + 0x114) = r5;
    *G<u32>(t3 + 0x118) = r7;
    cnd_19d3e4 = (s32)(u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1a)) >> 6) <= (s32)0;
    r1 = (r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1a)) & 0xffffffc0;
    r3 = 4;
    r2 = t3 + 0x114;
    r0 = t3;
    r14 = 0;
    r6 = (u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1a)) >> 6);
    r8 = 0x540988;
    r7 = r5 - ((r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1a)) & 0xffffffc0);
    r4 = t3 - 4;
    r5 = 0;
    if (!(cnd_19d3e4)) {
    L_19d430:
        *G<u32>(fr + 0) = *G<u32>(r8);
        t5 = (u32)sub_406348((r4 + ((r5 + (r5 << 4)) << 2)) + 4, 9, 0x200, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
        cnd_19d430 = (s32)r6 > (s32)(r5 + 1);
        r0 = t5;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_19d430) goto L_19d430;
    }
    if (r7 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r8);
        t7 = (u32)sub_406348((r4 + ((r6 + (r6 << 4)) << 2)) + 4, 9, 0x200, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x118);
    t10 = (u32)sub_31F33C(*G<u32>(r4), (t8 + (t8 << 2)) << 2);
    *G<u32>(r4 + 0x120) = 0;
    t11 = *G<u32>(r4 + 0x118);
    r1 = 1;
    r0 = (((s32)t11 <= (s32)0) ? 0 : t11);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t11 > (s32)0) {
        cnd_19d4bc = (r0 & 1) != 1;
        r0 = r0 & 1;
        if (!(cnd_19d4bc)) {
            *G<u8>(*G<u32>(r4) + 0x10) = r1;
            t13 = *G<u32>(r4 + 0x120);
            *G<u32>(r4 + 0x120) = t13 + 1;
            r2 = t13 + 1;
        }
    }
    t14 = *G<u32>(r4 + 0x118);
    r2 = t14;
    r3 = (((s32)t14 > (s32)r0) ? 0x10 : r3);
    r12 = (((s32)t14 > (s32)r0) ? 0x24 : r12);
    if ((s32)t14 > (s32)r0) {
    L_19d4f0:
        *G<u8>(*G<u32>(r4) + (r3 + ((r0 + (r0 << 2)) << 2))) = r1;
        t16 = *G<u32>(r4 + 0x120);
        t17 = *G<u32>(r4);
        *G<u32>(r4 + 0x120) = t16 + 1;
        *G<u8>(t17 + (r12 + ((r0 + (r0 << 2)) << 2))) = r1;
        t18 = *G<u32>(r4 + 0x120);
        t19 = *G<u32>(r4 + 0x118);
        *G<u32>(r4 + 0x120) = t18 + 1;
        cnd_19d4f0 = (s32)t19 > (s32)(r0 + 2);
        r5 = t19;
        r2 = t18 + 1;
        r0 = r0 + 2;
        r6 = t16 + 1;
        if (cnd_19d4f0) goto L_19d4f0;
    }
    return r4;
}

// 0x1b75e4: machine-generated draft
// not decompiled yet: sub_322B24, sub_322B4C
GFUNC(0x1b75e4, u32, sub_1B75E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    *G<u32>(r0) = 0x4c91ec;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x2cc), 0, 0, r3);
    t3 = (u32)sub_322B24(r0 + 0xc, 0x234dbc, 0x48, 5);
    return r0;
}

// 0x1bf3f4: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x1bf3f4, u32, sub_1BF3F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c8658;
    t1 = (u32)sub_322B24(r0 + 0x10, 0x1b4670, 0x18, 8);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x1d3ee8: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x1d3ee8, u32, sub_1D3EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x10c);
    *G<u32>(r0) = 0x4c8de8;
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t3 != 0) { t4 = (u32)sub_3218D4(t3, ((t3 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t5 = *G<u32>(r0 + 0xe0);
    if (t5 != 0) { t6 = (u32)sub_322B4C(t5, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1dcf9c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x1dcf9c, u32, sub_1DCF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 0x80) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x84, 0x3eb184, 0x10, 0x10);
    *G<u32>(t1 + 0x100) = 0;
    *G<u32>(t1 + 0x114) = 0;
    *G<u32>(t1 + 0x118) = 0;
    *G<u32>(t1 + 0x11c) = 0;
    return t1 - 0x84;
}

// 0x1e204c: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x1e204c, u32, sub_1E204C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0, 0x18cd90, 0x74, 2);
    return r0;
}

// 0x1f0ab8: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_322B24
GFUNC(0x1f0ab8, u32, sub_1F0AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    *G<u8>(fr + 0x60) = 0;
    *G<float>(fr + 0x64) = 0.0f;
    *G<u8>(fr + 0x68) = 0;
    *G<float>(fr + 0x6c) = 0.0f;
    *G<float>(fr + 0x4c) = 0.0f;
    *G<float>(fr + 0x50) = 0.0f;
    *G<float>(fr + 0x54) = 50.0f;
    t5 = (u32)sub_31B9F4(r0, fr + 0x4c, fr + 0x40);
    t6 = (u32)sub_2C51E8(fr + 0x58, 0, fr + 0, fr + 0x40);
    t7 = *G<u32>(fr + 0x58);
    t8 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x60) = t7;
    *G<u32>(fr + 0x64) = t8;
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = -50.0f;
    t9 = (u32)sub_31B9F4(r0, fr + 0x40, fr + 0x4c);
    t10 = (u32)sub_2C51E8(fr + 0x58, 1, fr + 0x1c, fr + 0x4c);
    t11 = *G<u32>(fr + 0x58);
    t12 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x68) = t11;
    *G<u32>(fr + 0x6c) = t12;
    t13 = (u32)sub_2C509C(fr + 0x60, 2);
    t14 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 2);
    return t14;
}

// 0x1f10e8: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f10e8, u32, sub_1F10E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F086C(4);
    t10 = (u32)sub_30845C(fr + 0x70, t9, 0, 0, 0.0f);
    t11 = (u32)sub_2F086C(5);
    t12 = (u32)sub_30845C(fr + 0x8c, t11, 0, 0, 0.0f);
    *G<u8>(fr + 0xc0) = 0;
    *G<float>(fr + 0xc4) = 0.0f;
    t13 = (u32)sub_31F1A0(fr + 0xc8, 0x14a478, 8, 5);
    *G<float>(fr + 0xb4) = 0.0f;
    *G<float>(fr + 0xb8) = 0.0f;
    *G<float>(fr + 0xbc) = 70.0f;
    t14 = (u32)sub_31B9F4(r0, fr + 0xb4, fr + 0xa8);
    t15 = (u32)sub_2C51E8(fr + 0xf0, 0, fr + 0, fr + 0xa8);
    t16 = *G<u32>(fr + 0xf0);
    t17 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xc0) = t16;
    *G<u32>(fr + 0xc4) = t17;
    *G<float>(fr + 0xa8) = 70.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = 20.0f;
    t18 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t19 = (u32)sub_2C51E8(fr + 0xf0, 1, fr + 0x1c, fr + 0xb4);
    t20 = *G<u32>(fr + 0xf0);
    t21 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xc8) = t20;
    *G<u32>(fr + 0xcc) = t21;
    *G<float>(fr + 0xa8) = -70.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = 20.0f;
    t22 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t23 = (u32)sub_2C51E8(fr + 0xf0, 2, fr + 0x38, fr + 0xb4);
    t24 = *G<u32>(fr + 0xf0);
    t25 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xd0) = t24;
    *G<u32>(fr + 0xd4) = t25;
    *G<float>(fr + 0xa8) = -70.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = -50.0f;
    t26 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t27 = (u32)sub_2C51E8(fr + 0xf0, 3, fr + 0x54, fr + 0xb4);
    t28 = *G<u32>(fr + 0xf0);
    t29 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xd8) = t28;
    *G<u32>(fr + 0xdc) = t29;
    *G<float>(fr + 0xa8) = 0.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = -50.0f;
    t30 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t31 = (u32)sub_2C51E8(fr + 0xf0, 4, fr + 0x70, fr + 0xb4);
    t32 = *G<u32>(fr + 0xf0);
    t33 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xe0) = t32;
    *G<u32>(fr + 0xe4) = t33;
    *G<float>(fr + 0xa8) = 70.0f;
    *G<float>(fr + 0xac) = 0.0f;
    *G<float>(fr + 0xb0) = -50.0f;
    t34 = (u32)sub_31B9F4(r0, fr + 0xa8, fr + 0xb4);
    t35 = (u32)sub_2C51E8(fr + 0xf0, 5, fr + 0x8c, fr + 0xb4);
    t36 = *G<u32>(fr + 0xf0);
    t37 = *G<u32>(fr + 0xf4);
    *G<u32>(fr + 0xe8) = t36;
    *G<u32>(fr + 0xec) = t37;
    t38 = (u32)sub_2C509C(fr + 0xc0, 6);
    t39 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 6);
    return t39;
}

// 0x1fa1a4: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F940
GFUNC(0x1fa1a4, u32, sub_1FA1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 8) = r1;
    t1 = (u32)sub_31F940(8 + (((r1 << 3) - r1) << 2), 0, 0, r3);
    r4 = r0;
    r8 = 8;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x1c;
        *G<u32>(r0 + 4) = r6;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x3eb4d8, 0x1c, r6);
        r0 = t2;
        r2 = 0x1c;
        r1 = 0;
        r3 = r6;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0xc) = r5;
    t3 = (u32)sub_31F940(r8 + (r5 << 2), 0, 0, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 4;
        *G<u32>(r0 + 4) = r5;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1c0bc8, 4, r5);
        r0 = t4;
        r2 = 4;
        r1 = 0;
        r3 = r5;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    return r0;
}

// 0x2062f0: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24
GFUNC(0x2062f0, u32, sub_2062F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c8314;
    t1 = (u32)sub_322B24(r0 + 0xf4, 0x1b4670, 0x18, 8);
    t2 = (u32)sub_2F9694(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2, 0, 0, 0);
}

// 0x20d42c: machine-generated draft
// not decompiled yet: sub_2D3A00, sub_31F1A0
GFUNC(0x20d42c, u32, sub_20D42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2D3A00(r0);
    *G<u32>(t1) = 0x4ca8b0;
    *G<u32>(t1 + 0x9c) = 0;
    *G<u32>(t1 + 0x94) = 0x4c7618;
    *G<u32>(t1 + 0xa0) = 0;
    *G<u32>(t1 + 0xa4) = 0;
    *G<u32>(t1 + 0xa8) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xac, 0x20d420, 0x10, 0x8c);
    return t2 - 0xac;
}

// 0x212d20: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x212d20, u32, sub_212D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x10c);
    *G<u32>(r0) = 0x4caac0;
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t3 != 0) { t4 = (u32)sub_3218D4(t3, ((t3 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t5 = *G<u32>(r0 + 0xe0);
    if (t5 != 0) { t6 = (u32)sub_322B4C(t5, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2166ac: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2166ac, u32, sub_2166AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4cac2c;
    t1 = (u32)sub_309284(r0 + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1bc) = 0x4c8314;
    t4 = (u32)sub_322B24(t3 - 0xc8, 0x1b4670, 0x18, 8);
    t5 = (u32)sub_2F9694(t3 - 0x1bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x231c78: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x231c78, u32, sub_231C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(r0 + 8, 0x1ddc2c, 0x78, 8);
    *G<u32>(t1 + 0x3d8) = 0;
    *G<u32>(t1 + 0x3dc) = 0;
    return t1 - 8;
}

// 0x23f944: machine-generated draft
// not decompiled yet: sub_2E804C, sub_2F1610, sub_2FF48C, sub_308EA4, sub_309A20, sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x23f944, u32, sub_23F944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_23fa94{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cbe14;
    t2 = (u32)sub_320C24(8, 0, 0, 0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t1;
    r7 = ((t2 == 0) ? 0 : r7);
    if (t2 != 0) {
        *G<u32>(r0) = 0;
        t4 = (u32)sub_31F940(0x1c8, 0, 0, r3);
        *G<u32>(r0 + 4) = t4;
        r5 = 0;
        r7 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0x4ec440;
        r11 = 0x530640;
        r4 = 1;
        r9 = 1;
        r0 = t4;
    L_23f99c:
        t5 = *G<u32>(r10);
        t7 = *G<u32>(*G<u32>(t5 + 0x6b0));
        if (t7 > r4) { *G<u32>(t5 + 0x6b8) = r4; }
        if (t7 > r4) { *G<u8>(t5 + 0x6c0) = r9; }
        t8 = (u32)sub_309A20(t5 + 0x6ac, ((t7 <= r4) ? 0xffffffff : r4));
        t9 = xr.r1;
        *G<u32>(t5 + 0x6bc) = t8;
        t10 = *G<u8>(t8 + 0xc);
        r0 = t10;
        r1 = t9;
        r5 = t5 + 0x6ac;
        r2 = 0;
        r14 = 0;
        r6 = t8;
        if ((t10 & 1) == 0) {
            if (r4 == 1) {
                t11 = *G<u32>(r11);
                *G<u32>(fr + 4) = r9;
                t12 = (u32)sub_2FF48C(t11, 0x65, r9, fr + 4);
                t13 = xr.r1;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r1 = t13;
                r14 = 0;
            }
            t14 = *G<u32>(r11);
            *G<u32>(fr + 0) = 0;
            t15 = (u32)sub_2F1610(t14, 0x65, r4, fr + 0);
            t17 = *G<u32>(fr + 0);
            t18 = *G<u32>(r6 + 4);
            r0 = ((t17 != 0) ? 1 : t17);
            r3 = 0;
            r1 = t18;
            r2 = 0;
            r14 = 0;
            if (!((t18 == 0) || (((t17 != 0) ? 1 : t17) == 0))) {
                t19 = *G<u32>(r7);
                t20 = *G<u32>(r7 + 4);
                t21 = *G<u32>(r6);
                *G<u32>(t20 + ((t19 + (t19 << 1)) << 2)) = t21;
                t22 = *G<u32>(r6 + 8);
                *G<u32>((t20 + ((t19 + (t19 << 1)) << 2)) + 4) = (((t22 & 1) == 0) ? 0xa8654391 : (((t22 & 1) != 0) ? 0x9a1da1b : t22));
                t23 = *G<u32>(r6 + 4);
                *G<u32>((t20 + ((t19 + (t19 << 1)) << 2)) + 8) = t23;
                r0 = t23;
                r2 = t20;
                r1 = t21;
                r5 = t20 + ((t19 + (t19 << 1)) << 2);
                if (r4 == 0x24) {
                    t24 = (u32)sub_308EA4(0x34, 2);
                    t25 = xr.r1;
                    if (t24 == 0) { *G<u32>(r5) = ((t24 == 0) ? 0x87 : t24); }
                    r1 = t25;
                    r0 = ((t24 == 0) ? 0x87 : t24);
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t26 = *G<u32>(r7);
                *G<u32>(r7) = t26 + 1;
                r0 = t26 + 1;
            }
        }
        cnd_23fa94 = (s32)(r4 + 1) < (s32)0x26;
        r4 = r4 + 1;
        if (cnd_23fa94) goto L_23f99c;
    }
    *G<u32>(r8 + 0x398) = 0;
    *G<u32>(r8 + 0x36c) = r7;
    *G<u32>(r8 + 0x39c) = 0;
    *G<u32>(r8 + 0x3a0) = 0;
    t27 = (u32)sub_31F1A0(r8 + 0x3a4, 0x23ed2c, 0x1c, 0x46);
    *G<u32>(t27 + 0x7ac) = 0;
    return t27 - 0x3a4;
}

// 0x244438: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x244438, u32, sub_244438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4cbecc;
    t2 = (u32)sub_2D7178(r0 + 0x10c, *G<u32>(r0 + 0x124), r2, r3);
    *G<u32>(r0 + 0x124) = 0;
    t3 = (u32)sub_2D7178(r0 + 0x10c, 0, 0, 0);
    *G<u32>(r0 + 0x124) = 0;
    t4 = (u32)sub_2DA6F8(r0 + 0x10c);
    t5 = xr.r1;
    *G<u32>(t4 - 0x10c) = 0x4c805c;
    t6 = *G<u32>(t4 - 0x54);
    if (t6 != 0) { t7 = (u32)sub_3218D4(t6, ((t6 != 0) ? 0x17768c : t5), 0, 0); }
    t8 = *G<u32>(t4 - 0x2c);
    if (t8 != 0) { t9 = (u32)sub_322B4C(t8, 0, 0, 0); }
    *G<u32>(t4 - 0x100) = 0x4c7b24;
    *G<u32>(t4 - 0xf0) = 0x4c8024;
    return sub_321AB0(t4 - 0x10c, 0, 0, 0);
}

// 0x252b94: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x252b94, u32, sub_252B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x4cc328;
    t1 = (u32)sub_309284(r0 + 0x114, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2EE220(t3 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_322B24(t5 - 0x30, 0x1cb478, 0x18, 2);
    t7 = (u32)sub_309284(t5 - 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t7 - 0x10, 0, 0, 0);
}

// 0x2684a4: machine-generated draft
// not decompiled yet: sub_30ECD0
GFUNC(0x2684a4, float, sub_2684A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t8{}, t9{};
    r0 = f2u(f0);
    r3 = 0;
    r1 = f2u(f0) - 0x800000;
    if ((f2u(f0) - 0x800000) >= 0x7f000000) {
        if (0xff000000 < (r0 << 1)) return ((0xff000000 < (r0 << 1)) ? (f0 + f0) : f0);
        r1 = 0xff000000;
        f0 = ((0xff000000 < (r0 << 1)) ? (f0 + f0) : f0);
        if ((r0 - 0x40000000) == 0x3f800000) return f0;
        r1 = r0 - 0x7f800000;
        f16 = 0.0f;
        if (0.0f > f0) {
            t1 = (u32)sub_30ECD0(1, r1, r2, r3);
            return f16 / f16;
        }
        if (f0 == f16) {
            t2 = (u32)sub_30ECD0(2, r1, r2, r3);
            return -1.0f / f16;
        }
        f1 = 8388608.0f;
        r3 = 0xffffffe9;
        r0 = f2u((f0 * 8388608.0f));
        f0 = f0 * 8388608.0f;
    }
    t3 = (r3 + (0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17))) | (((r0 << 9) + 0x10000000) >> 0x1d);
    r2 = ((r0 << 9) + 0x10000000) >> 0x1d;
    r1 = r3 + (0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17));
    r12 = 0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17);
    f0 = u2f((r0 - ((0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17)) << 0x17)));
    f1 = u2f((0x3f800000 + ((((r0 << 9) + 0x10000000) >> 0x1d) << 0x14)));
    r0 = t3;
    if (t3 != 0) {
        t4 = ((f0 - f1) / (f0 + f1)) * (((f0 - f1) / (f0 + f1)) * ((f0 - f1) / (f0 + f1)));
        t5 = 0.6666666269302368f + (((f0 - f1) / (f0 + f1)) * ((f0 - f1) / (f0 + f1))) * 0.4002792239189148f;
        t6 = *G<float>(0x4c6f90 + (r2 << 2));
        t8 = ((*G<float>(0x4c6fb0 + (r2 << 2)) + (float)(s32)r1 * 3.194618329871446e-05f) + (t4 * t5)) + ((f0 - f1) / (f0 + f1)) * 2.0f;
        return (t6 + (float)(s32)r1 * 0.693115234375f) + t8;
    }
    t9 = -0.4999999701976776f + (f0 - 1.0f) * (0.3333416283130646f + (f0 - 1.0f) * (-0.2501299977302551f + (f0 - 1.0f) * 0.19035769999027252f));
    return (f0 - 1.0f) + (((f0 - 1.0f) * (f0 - 1.0f)) * t9);
}

// 0x26d024: machine-generated draft
// not decompiled yet: sub_178A20, sub_2EBFF4, sub_2EC108, sub_2EC74C, sub_316E64, sub_31CE30, sub_31F1A0
GFUNC(0x26d024, u32, sub_26D024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26d218{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_31CE30(fr + 0);
    t2 = (u32)sub_2EC74C(r1, fr + 0);
    t3 = (u32)sub_316E64(fr + 8, fr + 0);
    t4 = (u32)sub_31F1A0(fr + 0x10, 0x14a45c, 4, 4);
    t5 = *G<u16>(0xc60 + (r0 + 4));
    r5 = r0;
    r4 = r0 + 4;
    r8 = r2;
    r7 = r3;
    r1 = 0;
    r14 = 0;
    r6 = fr + 8;
    r9 = 0;
    r0 = t4 - 8;
    r2 = 0xc60;
    r3 = t5;
    if ((s32)t5 <= (s32)0) goto L_26d1c4;
L_26d094:
    t6 = *G<u8>((r4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 1);
    r2 = r4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
    r12 = t6;
    if ((t6 & 0x40) == 0) goto L_26d218;
    t7 = *G<u16>(r2);
    t8 = *G<u16>(r0);
    r12 = t7;
    r6 = t8;
    if (t7 != t8) goto L_26d218;
    t9 = *G<u16>(r2 + 2);
    t10 = *G<u16>(r0 + 2);
    r12 = t9;
    r6 = t10;
    if (t9 != t10) goto L_26d218;
    t11 = *G<u16>(r2 + 4);
    t12 = *G<u16>(r0 + 4);
    r12 = t11;
    r6 = t12;
    if (t11 != t12) goto L_26d218;
    t13 = *G<u16>(r2 + 6);
    t14 = *G<u16>(r0 + 6);
    r2 = t13;
    r12 = t14;
    if (t13 != t14) goto L_26d218;
    r0 = r4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
    if ((r4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) != 0) {
        t15 = *G<u8>(r0 + 0x1c);
        r1 = t15;
        if (t15 != 0) {
            t16 = *G<u8>(r0 + 0x18);
            r2 = ((t16 == r7) ? (r0 + 8) : t16);
            if (t16 == r7) goto L_26d16c;
        }
        t17 = *G<u8>(r0 + 0x1d);
        r1 = t17;
        if (t17 != 0) {
            t18 = *G<u8>(r0 + 0x19);
            r2 = ((t18 == r7) ? (r0 + 0xc) : t18);
            if (t18 == r7) goto L_26d16c;
        }
        t19 = *G<u8>(r0 + 0x1e);
        r1 = t19;
        if (t19 != 0) {
            t20 = *G<u8>(r0 + 0x1a);
            r2 = ((t20 == r7) ? (r0 + 0x10) : t20);
            if (t20 == r7) goto L_26d16c;
        }
        t21 = *G<u8>(r0 + 0x1f);
        r1 = t21;
        if (t21 == 0) goto L_26d1c4;
        t22 = *G<u8>(r0 + 0x1b);
        r2 = ((t22 == r7) ? (r0 + 0x14) : t22);
        if (t22 != r7) goto L_26d1c4;
    L_26d16c:
        t24 = (u32)sub_178A20(r8, *G<u16>(0x12e8 + r5), r2);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t24;
        if (t24 != 0) {
            t27 = *G<u32>(*G<u32>(*G<u32>(r5 + 0xfc8) + 0x1c) + 4);
            t28 = (u32)sub_2EC108(t27);
            *G<u32>(t27 + 0x20) = r4;
            t29 = (u32)sub_2EBFF4(t27, 0, 0, 0);
            t30 = (u32)sub_2EC108(t27);
            r0 = t30;
            r6 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t31 = *G<u8>(fr + 1);
        r0 = t31 << 0x19;
        if (((s32)(t31 << 0x19) < 0)) goto L_26d210;
    }
L_26d1c4:
    t32 = *G<u32>(0x12ec + r5);
    t33 = *G<u32>(t32 + 8);
    t34 = *G<u32>(t32);
    t35 = *G<u32>(t32 + 4);
    if (t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) { t36 = *G<u32>(t32 + 0xc); }
    if (t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) { *G<u32>(t32 + 8) = (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1)); }
    t37 = ((t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) ? (((t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) ? t36 : t35) + (t33 << 5)) : ((t35 == (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) ? r9 : r4));
    t38 = (u32)sub_316E64(t37, fr + 0);
    *G<u32>(t37 + 8) = r8;
    *G<u32>(t37 + 0x10) = r9;
    *G<u8>(t37 + 0xc) = r7;
    r0 = t38;
    r1 = fr + 0;
    r3 = 0;
    r2 = 0;
    r4 = t37;
    r14 = 0;
L_26d210:
    return r0;
L_26d218:
    cnd_26d218 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_26d218) goto L_26d094;
    goto L_26d1c4;
}

// 0x276fc4: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0
GFUNC(0x276fc4, u32, sub_276FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(0x59e9e7);
    r4 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4);
        r0 = t2;
        r5 = 1;
        if (t2 == 0) {
            t4 = (u32)sub_2FF2E4(0x600004, *G<u32>(0x59e9ac), r2, r3);
            t5 = (u32)sub_2A21B8(0x600004, 0x4b55a8, r2, r3);
            *G<u8>(r4) = r5;
            r0 = t5;
            r1 = 0x4b55a8;
            r14 = 0;
            r2 = 0;
        }
        t6 = (u32)sub_316FE0(0x600004, r1, r2, r3);
        *G<u32>(r4 + 0xc) = t6;
        *G<u8>(r4 + 3) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 0xc);
}

// 0x277ca8: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x277ca8, u32, sub_277CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_316FF4(r1);
    r5 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r1 = 0;
    if (t1 != 0) {
        r4 = r0;
        r6 = fr + 4;
        r0 = r7;
    L_277cd8:
        t2 = *G<u16>(r0);
        r1 = t2;
        r0 = r0 + 2;
        if (t2 != 0x3a) goto L_277cd8;
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 4) = 4;
        t3 = (u32)sub_316FE0(r0, 4, r2, r3);
        *G<u32>(fr + 0xc) = (t3 + 1) << 1;
        t6 = vcall(r4, 1, fr + 0, r6);
        if ((s32)(t6 & 0x80000000) >= (s32)0) { t7 = *G<u32>(fr + 0); }
        if ((s32)(t6 & 0x80000000) >= (s32)0) { *G<u32>(r5) = (((s32)(t6 & 0x80000000) >= (s32)0) ? t7 : (t6 & 0x80000000)); }
        r1 = (((s32)(t6 & 0x80000000) >= (s32)0) ? t7 : (t6 & 0x80000000));
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x27993c: machine-generated draft
// not decompiled yet: sub_279A80, sub_279B94, sub_279CCC, sub_279F50, sub_2FF2E4
GFUNC(0x27993c, u32, sub_27993C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t2 = (u32)sub_279F50(r0, 0, r2, *G<u32>(fr + 0x20), f0, f1);
    t3 = (u32)sub_2FF2E4(r0 + (t2 << 1), 0x4b55d0, 0, 0);
    t4 = (u32)sub_279CCC(r3, r0 + ((t2 + 1) << 1));
    t5 = (u32)sub_2FF2E4(r0 + (((t2 + 1) + t4) << 1), 0x2799d8, 0, 0);
    t6 = (u32)sub_279A80(r3, r0 + ((((t2 + 1) + t4) + 1) << 1));
    *G<u16>((r0 + ((((t2 + 1) + t4) + 1) << 1)) + (t6 << 1)) = 0x2e;
    t7 = (r0 + ((((t2 + 1) + t4) + 1) << 1)) + ((t6 + 1) << 1);
    t8 = (u32)sub_279B94(r3, t7);
    return (t8 + (t6 + 1)) + (((t2 + 1) + t4) + 1);
}

// 0x27a4c0: machine-generated draft
// not decompiled yet: sub_279F50, sub_2A5C4C, sub_2FF2E4
GFUNC(0x27a4c0, u32, sub_27A4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x20);
    t3 = (u32)sub_279F50(r0, 0, r2, t1, f0, f1);
    t4 = (u32)sub_2FF2E4(r0 + (t3 << 1), 0x4b55d0, 0, 0);
    t5 = *G<u16>(t2);
    *G<u32>(fr + 0) = *G<u32>(((t1 == 0) ? 0x5aeb68 : 0x5aeb70));
    t7 = (u32)sub_2A5C4C(r0 + ((t3 + 1) << 1), r1 - (t3 + 1), 0x4b55c0, t5 + 0x64, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = (u32)sub_2FF2E4(r0 + (((t3 + 1) + t7) << 1), 0x27a594, 0, 0);
    *G<u32>(fr + 0) = *G<u16>(t2 + 2) + 1;
    t11 = (u32)sub_2A5C4C(r0 + ((((t3 + 1) + t7) + 1) << 1), r1 - (((t3 + 1) + t7) + 1), 0x4b55b0, *G<u32>(0x5aeb78), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t13 = (u32)sub_2FF2E4((r0 + ((((t3 + 1) + t7) + 1) << 1)) + (t11 << 1), *G<u32>(0x5aeb80 + (r3 << 2)), 0, 0);
    return (*G<u32>(0x4b871c + (r3 << 2)) + t11) + (((t3 + 1) + t7) + 1);
}

// 0x27ad40: machine-generated draft
// not decompiled yet: sub_2A741C
GFUNC(0x27ad40, u32, sub_27AD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_27ad60{}, cnd_27adc4{};
    const Frame fr(32);   // 32 bytes of locals
    r2 = fr + 0;
    r12 = 4;
    r1 = 0;
L_27ad54:
    t1 = (u32)(s32)*G<s8>(r0 + r1);
    r3 = t1;
    if (t1 != 0) {
        *G<u16>(r2 + (r1 << 1)) = (u32)(s32)(s8)(((r3 - 0x61) <= 0x19) ? (r3 - 0x20) : r3);
        cnd_27ad60 = (s32)(r1 + 1) < (s32)r12;
        r4 = r2 + (r1 << 1);
        r3 = (u32)(s32)(s8)(((r3 - 0x61) <= 0x19) ? (r3 - 0x20) : r3);
        r1 = r1 + 1;
        if (cnd_27ad60) goto L_27ad54;
    }
    *G<u16>(r2 + (r1 << 1)) = 0;
    r7 = 0x5aeb80;
    r0 = 0;
    r1 = r2 + (r1 << 1);
    r6 = r2;
    r4 = 0;
L_27ad9c:
    t2 = *G<u32>(r7 + ((r4 & 0xff) << 2));
    t3 = *G<u16>(t2);
    t4 = (u32)sub_2A741C(r6, ((t3 == 0x2e) ? (t2 + 2) : t2), r2, r3);
    r5 = r4 & 0xff;
    r1 = ((t3 == 0x2e) ? (t2 + 2) : t2);
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if (t4 != 0) {
        cnd_27adc4 = (s32)(r4 + 1) < (s32)4;
        r4 = r4 + 1;
        if (cnd_27adc4) goto L_27ad9c;
        return 0;
    }
    return r5;
}

// 0x280c84: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x280c84, 2)
GFUNC(0x280c84, u32, sub_280C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5abd1c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5abd1c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u8>(0x604130) = 0;
            *G<u32>(0x604134) = 0;
            *G<u32>(0x604138) = 0x604138;
            *G<u32>(0x60413c) = 0x604138;
            *G<u32>(0x604140) = 0;
            *G<u32>(0x604144) = 0x604144;
            *G<u32>(0x604148) = 0x604144;
            r3 = 0x604130;
            r1 = 0x3bbf6c;
            r0 = 0x5abd1c;
            r2 = 0x100000;
        }
    }
    return (xr.r1 = r1, 0x604130);
}

// 0x2912e0: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x2912e0, 2)
GFUNC(0x2912e0, u32, sub_2912E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5ab6a0);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5ab6a0, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x6026f0) = 0;
            *G<u32>(0x6026f4) = 0;
            *G<u32>(0x602700) = 0;
            *G<u8>(0x602704) = 1;
            *G<u32>(0x602708) = 0;
            *G<u8>(0x60270c) = 1;
            *G<u32>(0x602724) = 0;
            *G<u32>(0x602728) = 0;
            *G<u32>(0x60272c) = 0xffffffff;
            *G<u32>(0x602730) = 0;
            *G<u32>(0x602734) = 0;
            *G<u32>(0x602738) = 0;
            *G<u32>(0x60273c) = 0;
            *G<u8>(0x6026fc) = 0;
            *G<u8>(0x6026fe) = 0;
            *G<u8>(0x6026f8) = 0;
            *G<u8>(0x602720) = 0;
            r0 = 0x5ab6a0;
            r1 = 0x37b014;
            r2 = 0x100000;
            r3 = 0xffffffff;
        }
    }
    return (xr.r1 = r1, 0x6026f0);
}

// 0x298b58: machine-generated draft
// not decompiled yet: sub_100148, sub_2A74C8, sub_2A759C, sub_305CD0
GFUNC(0x298b58, u32, sub_298B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_298b58{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 4);
    cnd_298b58 = (t1 == 0) || (r1 == 0);
    r5 = r1;
    r6 = 0xffffffff;
    r1 = t1;
    if (!(cnd_298b58)) {
        t2 = *G<u16>(r1);
        if (t2 != 0) { t3 = *G<u16>(r5); }
        r0 = ((t2 != 0) ? t3 : t2);
        if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
            t4 = (u32)sub_2A759C(fr + 0, r1, 0, r3, f0, f1);
            t5 = *G<u32>(fr + 4);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) {
                t6 = *G<u16>(r0);
                r4 = r0;
                r0 = t6;
                if (t6 != 0) {
                L_298bb0:
                    t7 = (u32)sub_100148((u32)(u16)r0, r1, r2, r3);
                    *G<u16>(r4) = t7;
                    t8 = *G<u16>(r4 + 2);
                    r0 = t8;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 2;
                    if (t8 != 0) goto L_298bb0;
                }
            }
            t9 = (u32)sub_2A759C(fr + 8, r5, 0, r3, f0, f1);
            t10 = *G<u32>(fr + 0xc);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u16>(r0);
                r4 = r0;
                r0 = t11;
                if (t11 != 0) {
                L_298bf0:
                    t12 = (u32)sub_100148((u32)(u16)r0, r1, r2, r3);
                    *G<u16>(r4) = t12;
                    t13 = *G<u16>(r4 + 2);
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 2;
                    if (t13 != 0) goto L_298bf0;
                }
            }
            t14 = *G<u32>(fr + 4);
            t16 = (u32)sub_2A74C8(t14, *G<u32>(fr + 0xc), r2, r3);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 != 0) {
                t17 = *G<u32>(fr + 4);
                r1 = t17;
                r6 = (u32)((s32)(r0 - t17) >> 1);
                r0 = r0 - t17;
            }
            t18 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 8) = 0x4cfa58;
            if (t18 != 0) { t19 = (u32)sub_305CD0(((t18 != 0) ? (t18 - 4) : t18), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
            if (t18 != 0) { t20 = xr.r1; }
            t21 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = 0x4cfa58;
            if (t21 != 0) { t22 = (u32)sub_305CD0(((t21 != 0) ? (t21 - 4) : t21), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
            if (t21 != 0) { t23 = xr.r1; }
            r0 = ((t21 != 0) ? t22 : ((t21 != 0) ? (t21 - 4) : t21));
            r4 = 0x4cfa58;
            r1 = ((t21 != 0) ? t23 : ((t18 != 0) ? t20 : r1));
        }
    }
    return r6;
}

// 0x29d4ac: machine-generated draft
// not decompiled yet: sub_29A440, sub_2FF77C, sub_316FE0
GFUNC(0x29d4ac, u32, sub_29D4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { *G<u32>(r1) = ((t1 == 0) ? 0 : r0); }
    r5 = r1;
    r6 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = (u32)sub_316FE0(r6, r1, r2, r3);
        t3 = (u32)sub_2FF77C(t2 + 5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t3) = t2 + 1;
        *G<u32>(r5) = t3 + 4;
        return sub_29A440(r6, t3 + 4, t2 + 1);
    }
    return r0;
}

// 0x2a51b4: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0
GFUNC(0x2a51b4, u32, sub_2A51B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4cfa58;
    t1 = (u32)sub_316FE0(0x4a15c4, r1, r2, r3);
    t2 = (u32)sub_2FF77C(4 + ((t1 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2) = t1 + 1;
    *G<u32>(r0 + 4) = t2 + 4;
    t3 = (u32)sub_2FF2E4(t2 + 4, 0x4a15c4, t2 + 4, 0);
    return r0;
}

// 0x2a70bc: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0
GFUNC(0x2a70bc, u32, sub_2A70BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cfa58;
    t1 = *G<u32>(r1 + 4);
    if (t1 == 0) { *G<u32>(r0 + 4) = ((t1 == 0) ? 0 : 0x4cfa58); }
    r4 = r0;
    r6 = t1;
    r0 = ((t1 == 0) ? 0 : 0x4cfa58);
    if (t1 != 0) {
        t2 = (u32)sub_316FE0(r6, r1, r2, r3);
        t3 = (u32)sub_2FF77C(4 + ((t2 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t3) = t2 + 1;
        *G<u32>(r4 + 4) = t3 + 4;
        t4 = (u32)sub_2FF2E4(t3 + 4, r6, 0, 0);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2 + 1;
    }
    return r4;
}

// 0x2a759c: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0
GFUNC(0x2a759c, u32, sub_2A759C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4cfa58;
    if (r1 == 0) { *G<u32>(r0 + 4) = ((r1 == 0) ? 0 : 0x4cfa58); }
    r4 = r0;
    r6 = r1;
    r0 = ((r1 == 0) ? 0 : 0x4cfa58);
    if (r1 != 0) {
        t1 = (u32)sub_316FE0(r1, r1, r2, r3);
        t2 = (u32)sub_2FF77C(4 + ((t1 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t2) = t1 + 1;
        *G<u32>(r4 + 4) = t2 + 4;
        t3 = (u32)sub_2FF2E4(t2 + 4, r6, 0, 0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t1 + 1;
    }
    return r4;
}

// 0x2b8700: machine-generated draft
// not decompiled yet: sub_1001A4
GFUNC(0x2b8700, u32, sub_2B8700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t2{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 20) = r3;
    t2 = (u32)sub_1001A4(r0, ((r1 > (r2 + 1)) ? (r2 + 1) : r1), *G<u32>(fr + 0x14), fr + 0x18);
    return t2;
}

// 0x2ce504: machine-generated draft
// not decompiled yet: sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_31F1A0, sub_322234
GFUNC(0x2ce504, u32, sub_2CE504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x64) = 0x4c92d8;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x8c) = 0x4c92d8;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0xb4) = 0x4c92d8;
    *G<u32>(r0 + 0xb8) = 0;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<float>(r0 + 0xf4) = 0.0f;
    *G<float>(r0 + 0xfc) = 1.0f;
    *G<u32>(r0 + 0x104) = 0xffffffff;
    *G<u16>(r0 + 0x110) = 0;
    *G<u16>(r0 + 0x112) = 0;
    *G<u8>(r0 + 0x118) = 1;
    *G<u8>(r0 + 0x119) = 0;
    *G<u8>(r0 + 0x11a) = 0;
    *G<u8>(r0 + 0x11b) = 0;
    *G<u8>(r0 + 0x11f) = 0;
    *G<u8>(r0 + 0x120) = 0;
    *G<u8>(r0 + 0x121) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x1d4, 0x235368, 0x14, 0x5e);
    t2 = (u32)sub_2F613C(t1 - 0xb0);
    *G<u32>(t1 + 0x76c) = 0xffffffff;
    *G<u8>(t1 + 0x770) = 0;
    *G<u8>(t1 + 0x771) = 0;
    t4 = (u32)sub_2FD2FC(t1 + 0x778);
    t5 = (u32)sub_2FD2E8(t4 + 0x28);
    t6 = (u32)sub_322234(t5 - 0x974, 0x4c);
    *G<u32>(t5 - 0x920) = 0;
    return t5 - 0x974;
}

// 0x2d2ca4: machine-generated draft
// not decompiled yet: sub_2E7D94, sub_2ED7D4, sub_2EE344, sub_2EE500, sub_2EE858, sub_2F086C, sub_2F0E4C, sub_2F4CF8, sub_300C6C, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_31F1A0, sub_322B24
GFUNC(0x2d2ca4, u32, sub_2D2CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t20{}, t24{}, t26{}, t27{}, t28{}, t29{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t13{};
    bool cnd_2d2d68{}, cnd_2d2d98{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 7);
    t2 = (u32)sub_3084E0();
    r6 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    f17 = f0;
    r14 = 0;
    r4 = 1;
    f18 = 0.0f;
    f19 = 0.800000011920929f;
    r0 = t2;
    if (t2 > 1) {
        r8 = 0x530640;
        f16 = 1.0f;
        r7 = fr + 8;
    L_2d2cf0:
        t4 = (u32)sub_2F0E4C(0, r4);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_2F086C(r4);
            t6 = (u32)sub_308710((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, t5, 0, 0, f0);
            t7 = (u32)sub_308C28((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 1, 0, r3, 0.0f, f1, 0, 0, f2, f3);
            t9 = (u32)sub_308CEC((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 1);
            t10 = (u32)sub_300C6C((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 2, 0, 0, f16, f19, 0, 0, f18);
            r0 = t10;
            r1 = 0;
            r14 = 0;
            r5 = r7 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r3 = 0;
        }
        t11 = (u32)sub_3084E0();
        cnd_2d2d68 = t11 > ((r4 + 1) & 0xff);
        r0 = t11;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2d2d68) goto L_2d2cf0;
    }
    t12 = (u32)sub_2EE500(r6 + 0x4c, 2, 0, r3, f19);
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    f16 = f18;
L_2d2d98:
    t13 = subf_2F48D0();
    cnd_2d2d98 = (t13 + f16) > f17;
    r0 = 0;
    r14 = 0;
    f0 = t13;
    f16 = t13 + f16;
    if (!(cnd_2d2d98)) {
        t14 = (u32)sub_2ED7D4(r6 + 0x4c, 0, 0, r3, 0.0f, f1);
        t15 = (u32)sub_2F4CF8();
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2d2d98;
    }
    *G<u32>(fr + 0xd8) = *G<u32>(0x5b8c38);
    *G<u32>(fr + 0xdc) = *G<u32>(0x5b8c3c);
    *G<u32>(fr + 0xe0) = *G<u32>(0x5b8c40);
    t20 = *G<u32>(*G<u32>(r6 + 0x48) + 0x10);
    *G<u32>(fr + 0xcc) = *G<u32>(t20 + 0x20);
    *G<u32>(fr + 0xd0) = *G<u32>(t20 + 0x24);
    *G<u32>(fr + 0xd4) = *G<u32>(t20 + 0x28);
    t24 = *G<u32>(r6 + 0x48);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t26 = (u32)sub_2E7D94(*G<u32>(t24 + 0x30), fr + 0xcc, fr + 0xd8, 2, f19, f18, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t27 = (u32)sub_2EE858(r6 + 0x4c, 0, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2EE344(r6 + 0x4c);
    t29 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 7);
    return t29;
}

// 0x2dda7c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x2dda7c, u32, sub_2DDA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t10{}, t14{}, t15{}, t19{}, t20{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 8);
    t3 = *G<float>(r1 + 4);
    t4 = (u32)sub_320C24(0x20, 0, 0, r3);
    t5 = xr.r1;
    r6 = r0;
    r4 = r1;
    r10 = r2;
    r8 = 0;
    f17 = f0;
    f22 = f1;
    f16 = t3;
    f18 = t1 - f0;
    f19 = t2 - f0;
    f21 = t3 + f1;
    f20 = t1 + f0;
    f23 = t2 + f0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    if (t4 != 0) {
        *G<u16>(r0) = r8;
        *G<u16>(r0 + 2) = r8;
        *G<u32>(r0 + 4) = r8;
        *G<float>(r0 + 8) = 0.0f;
        *G<float>(r0 + 0xc) = 0.0f;
        *G<float>(r0 + 0x10) = 0.0f;
        *G<float>(r0 + 0x14) = 0.0f;
        *G<float>(r0 + 0x18) = 0.0f;
        *G<float>(r0 + 0x1c) = 0.0f;
        f0 = 0.0f;
    }
    *G<u32>(r6) = r0;
    *G<u16>(r0) = 4;
    *G<u16>(*G<u32>(r6) + 2) = 1;
    t7 = *G<u32>(r6);
    *G<float>(t7 + 8) = f18;
    *G<float>(t7 + 0xc) = f16;
    *G<float>(t7 + 0x10) = f19;
    *G<float>(t7 + 0x1c) = f23;
    *G<float>(t7 + 0x14) = f20;
    *G<float>(t7 + 0x18) = f21;
    t8 = (u32)sub_31F940(0x28, 0, 0, r3);
    r7 = 4;
    r0 = t8;
    r9 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t8 == 0) ? 0 : r5);
    if (t8 != 0) {
        t9 = (u32)sub_31F1A0(r0, 0x406110, 0x28, 1);
        r1 = 0;
        r3 = 1;
        r2 = 0x28;
        r0 = t9;
        r14 = 0;
        r5 = t9;
    }
    *G<u32>(r5 + 4) = 2;
    *G<u32>(r5) = r8;
    *G<u8>(r5 + 8) = r7;
    *G<u8>(r5 + 9) = r8;
    *G<u16>(r5 + 0xa) = r8;
    r0 = 2;
    if (r10 != 0) {
        t10 = (u32)sub_320C24(0x14, 0, 0, r3);
        *G<u32>(t10) = *G<u32>(r4);
        *G<u32>(t10 + 4) = *G<u32>(r4 + 4);
        t14 = *G<u32>(r4 + 8);
        *G<u32>(t10 + 8) = t14;
        *G<float>(t10 + 0xc) = f17;
        *G<float>(t10 + 0x10) = f22;
        *G<u32>(r5 + 0x24) = t10;
        r0 = t10;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t15 = (u32)sub_320C24(0x18, 0, 0, r3);
        *G<u32>(t15 + 4) = *G<u32>(r4);
        *G<u32>(t15 + 8) = *G<u32>(r4 + 4);
        t19 = *G<u32>(r4 + 8);
        *G<u32>(t15 + 0xc) = t19;
        *G<float>(t15 + 0x10) = f17;
        *G<float>(t15 + 0x14) = f22;
        *G<u32>(r5 + 0x24) = t15;
        r0 = t15 + 4;
        r1 = t15;
        r2 = t19;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u32>(r6);
    *G<u32>(t20 + 4) = r5;
    *G<u8>(r6 + 8) = r9;
    return t20;
}

// 0x2ec880: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_406270
GFUNC(0x2ec880, u32, sub_2EC880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_406270(r0, 5);
    *G<u32>(t1) = 0x4c76cc;
    *G<u32>(t1 + 0x4c) = 1;
    *G<u32>(t1 + 0x50) = 0;
    *G<u32>(t1 + 0x54) = 0;
    *G<u32>(t1 + 0x58) = 0;
    *G<u32>(t1 + 0x5c) = 0;
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x6c) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x8c) = 0;
    *G<float>(t1 + 0x90) = 1.0f;
    *G<u32>(t1 + 0x94) = 0;
    *G<u8>(t1 + 0x99) = 0;
    *G<u8>(t1 + 0x9a) = 0;
    *G<u32>(t1 + 0x9c) = 0;
    *G<u32>(t1 + 0xa0) = 0;
    *G<u32>(t1 + 0xb4) = 0;
    *G<u32>(t1 + 0xb8) = 0;
    *G<float>(t1 + 0xbc) = 0.0f;
    *G<float>(t1 + 0xc0) = 0.0f;
    *G<float>(t1 + 0xc4) = 1.0f;
    *G<u32>(t1 + 0xd0) = 0;
    *G<u32>(t1 + 0xd4) = 0;
    *G<u8>(t1 + 0xd8) = 0;
    *G<u8>(t1 + 0xd9) = 0;
    *G<u8>(t1 + 0xda) = 0;
    *G<u16>(t1 + 0xdc) = 0xffffffff;
    *G<u8>(t1 + 0xde) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xe0, 0x3f8964, 4, 2);
    *G<u32>(t2 + 8) = 0;
    *G<u32>(t2 + 0xc) = 0;
    return t2 - 0xe0;
}

// 0x3059c4: machine-generated draft
// not decompiled yet: sub_1CD3D0, sub_2EF674, sub_31F1A0, sub_320C24
GFUNC(0x3059c4, u32, sub_3059C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_320C24(0x308, 0, 0, r3);
    if (t1 != 0) { *G<u32>(t1 + 0x300) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 0x304) = 0; }
    *G<u32>(r0) = ((t1 == 0) ? 0 : t1);
    *G<u32>(r0 + 4) = 0;
    t3 = (u32)sub_2EF674(r0 + 8);
    *G<u32>(t3 + 0x18) = 0;
    *G<u32>(t3 + 0x120) = 0;
    *G<u32>(t3 + 0x164) = 0x4c92d8;
    *G<u32>(t3 + 0x168) = 0;
    t4 = (u32)sub_1CD3D0(t3 + 0x198);
    t5 = (u32)sub_31F1A0(t4 + 0x68, 0x3fd434, 0x7c, 0x1c);
    *G<float>(t5 + 0xd94) = 0.0f;
    *G<u8>(t5 + 0xd98) = 0;
    *G<u8>(t5 + 0xd99) = 0;
    *G<u8>(t5 + 0xd9a) = 0;
    *G<u8>(t5 + 0xdd8) = 0;
    return t5 - 0x208;
}

// 0x30ea54: machine-generated draft
// not decompiled yet: sub_1406CC, sub_30ECD0
GFUNC(0x30ea54, float, sub_30EA54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{};
    float t3{};
    r4 = f2u(f0);
    r0 = 0x9a000000 + (f2u(f0) << 1);
    f18 = 0.0f;
    if ((0x9a000000 + (f2u(f0) << 1)) > 0x19000000) {
        if (0x66000000 > (r4 << 1)) return ((0x66000000 > (r4 << 1)) ? 1.5707963705062866f : f0);
        r0 = 0x66000000;
        f0 = ((0x66000000 > (r4 << 1)) ? 1.5707963705062866f : f0);
        if (0xff000000 < (r4 << 1)) return ((0xff000000 < (r4 << 1)) ? (f0 + f0) : f0);
        r0 = 0xff000000;
        f0 = ((0xff000000 < (r4 << 1)) ? (f0 + f0) : f0);
        t1 = (u32)sub_30ECD0(1, r1, r2, r3);
        return f18 / f18;
    }
    r0 = 0x7e000000;
    if (0x7e000000 < (r4 << 1)) {
        t2 = (u32)sub_1406CC(f2u(((1.0f - fabsf(f0)) * 0.5f)), 0, r2, r3, 0.0f, 0.5f, 0, 0, f2, f3);
        f16 = (1.0f - fabsf(f0)) * 0.5f;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = (((r4 & 0x80000000) == 0) ? f18 : f17);
        f0 = u2f(t2);
        if ((r4 & 0x80000000) != 0) {
            f0 = -f0;
            f17 = 3.140625f;
            f18 = 0.0009676535846665502f;
        }
        f1 = -2.0f;
        f0 = f0 * -2.0f;
    } else {
        f16 = f0 * f0;
        f17 = 1.5703125f;
        f18 = 0.0004838267923332751f;
    }
    t3 = 0.16666673123836517f + f16 * (0.07498761266469955f + f16 * (0.0450202152132988f + f16 * (0.026433361694216728f + f16 * 0.03832830488681793f)));
    return ((f18 - f0) - (f0 * f16) * t3) + f17;
}

// 0x313b44: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0
GFUNC(0x313b44, float, sub_313B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t10{}, t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t9{};
    bool fc_313c28_ne{};
    const Frame fr(16);   // 16 bytes of locals
    r1 = f2u(f0);
    r2 = 0x7e921fb6;
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_30ED1C(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f16 = f0;
    if ((s32)t6 < (s32)0) {
        fc_313c28_ne = (f2u(f16) << 1) != 0xff000000;
        r0 = f2u(f16) << 1;
        f0 = (((f2u(f16) << 1) > 0xff000000) ? (f16 + f16) : f0);
        if ((f2u(f16) << 1) < 0xff000000) {
            t7 = (u32)sub_30ECF0(f2u(f16));
            if (t7 == 4) { t9 = subf_30ECE0(); }
            return f16;
        }
        if (fc_313c28_ne) return f0;
        t10 = (u32)sub_30ECD0(1, r1, r2, r3);
        return 0.0f / u2f(0);
    }
    f1 = f16 * f16;
    if ((r0 & 1) == 0) goto L_313c98;
    if ((r0 & 2) == 0) return 1.0f + f1 * (-0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f));
    f0 = 1.0f + f1 * (-0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f));
    f2 = 0.04165629297494888f + f1 * -0.0013597822980955243f;
    f3 = -0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f);
L_313c88:
    return -f0;
L_313c98:
    f2 = -0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f);
    f0 = f16 + f16 * ((-0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f)) * f1);
    f1 = (-0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f)) * f1;
    if ((r0 & 2) != 0) goto L_313c88;
    return f0;
}

// 0x320024: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x320024, u32, sub_320024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_316FF4(r1);
    r6 = r0;
    r7 = r2;
    r8 = r1;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        r4 = r0;
        r5 = fr + 4;
        r0 = r8;
    L_320058:
        t2 = *G<u16>(r0);
        r1 = t2;
        r0 = r0 + 2;
        if (t2 != 0x3a) goto L_320058;
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 4) = 4;
        t3 = (u32)sub_316FE0(r0, 4, r2, r3);
        *G<u32>(fr + 0xc) = (t3 + 1) << 1;
        t6 = vcall(r4, 0, fr + 0, r5, r7);
        if ((s32)(t6 & 0x80000000) >= (s32)0) { t7 = *G<u32>(fr + 0); }
        if ((s32)(t6 & 0x80000000) >= (s32)0) { *G<u32>(r6) = (((s32)(t6 & 0x80000000) >= (s32)0) ? t7 : (t6 & 0x80000000)); }
        r1 = (((s32)(t6 & 0x80000000) >= (s32)0) ? t7 : (t6 & 0x80000000));
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x32ffd8: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x32ffd8, u32, sub_32FFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_316FF4(r0);
    r4 = r0;
    r7 = r2;
    r8 = r3;
    r1 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
    L_330004:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_330004;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_316FE0(r4, 4, r2, r3);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 6, r6, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x33647c: machine-generated draft
// not decompiled yet: sub_321408, sub_3369E8, sub_336A1C
GFUNC(0x33647c, u32, sub_33647C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = 1.0f;
            *G<float>(0x60ae90) = 0.0f;
            *G<float>(0x60ae94) = 0.0f;
            *G<float>(0x60ae98) = 0.0f;
            *G<float>(0x60ae9c) = 0.0f;
            *G<float>(0x60aea0) = 1.0f;
            *G<float>(0x60aea4) = 0.0f;
            *G<float>(0x60aea8) = 0.0f;
            *G<float>(0x60aeac) = 0.0f;
            *G<float>(0x60aeb0) = 0.0f;
            *G<float>(0x60aeb4) = 1.0f;
            *G<float>(0x60aeb8) = 0.0f;
            r1 = 0x60ae8c;
            f1 = 1.0f;
            f0 = 0.0f;
            r0 = 0x5b1e6c;
        }
    }
    t4 = *G<u32>(0x60ae8c);
    t5 = *G<u32>(0x60ae90);
    t6 = *G<u32>(0x60ae94);
    t7 = *G<u32>(0x60ae98);
    t8 = *G<u32>(0x60ae9c);
    t9 = *G<u32>(0x60aea0);
    t10 = *G<u32>(0x60aea4);
    t11 = *G<u32>(0x60aea8);
    *G<u32>(r4 + 0x14d0) = t4;
    *G<u32>(r4 + 0x14d4) = t5;
    *G<u32>(r4 + 0x14d8) = t6;
    *G<u32>(r4 + 0x14dc) = t7;
    *G<u32>(r4 + 0x14e0) = t8;
    *G<u32>(r4 + 0x14e4) = t9;
    *G<u32>(r4 + 0x14e8) = t10;
    *G<u32>(r4 + 0x14ec) = t11;
    t12 = *G<u32>(0x60aeac);
    t13 = *G<u32>(0x60aeb0);
    t14 = *G<u32>(0x60aeb4);
    t15 = *G<u32>(0x60aeb8);
    *G<u32>(r4 + 0x14f0) = t12;
    *G<u32>(r4 + 0x14f4) = t13;
    *G<u32>(r4 + 0x14f8) = t14;
    *G<u32>(r4 + 0x14fc) = t15;
    t16 = (u32)sub_3369E8(r4 + 0x788, 0x60ae8c);
    return sub_336A1C(r4 + 0x788, 0);
}

// 0x339b9c: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x339b9c, 2)
GFUNC(0x339b9c, u32, sub_339B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5b1b30);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1b30, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x60a810) = 0x4cfa78;
            *G<u32>(0x60a814) = 0;
            *G<u32>(0x60a818) = 0;
            *G<u32>(0x60a81c) = 0;
            *G<u32>(0x60a820) = 0;
            r0 = 0x5b1b30;
            r1 = 0x47a030;
            r2 = 0x100000;
        }
    }
    return (xr.r1 = r1, 0x60a810);
}

// 0x33c418: machine-generated draft
// not decompiled yet: sub_29A508, sub_2A1F18, sub_2A21B8, sub_2FF2BC, sub_322234
GFUNC(0x33c418, u32, sub_33C418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(1304);   // 1304 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    r1 = t1;
    r4 = r0;
    r5 = fr + 0;
    r6 = 0;
    r2 = 0x80;
    r0 = fr + 0;
    if (t1 != 0) {
        t2 = (u32)sub_2FF2BC(r0, r1, r2, r3);
        *G<u16>(fr + 0xfe) = r6;
        r14 = 0;
        r0 = t2;
    }
    *G<u32>(fr + 0x114) = *G<u32>(r4);
    t4 = (u32)sub_2A1F18(2, fr + 0x114, fr + 0x100, 0x14);
    t5 = (u32)sub_29A508(fr + 0x100, r5, 0x80);
    *G<u32>(fr + 0x114) = *G<u32>(r4 + 4);
    t7 = (u32)sub_2A1F18(2, fr + 0x114, fr + 0x100, 0x14);
    t8 = (u32)sub_29A508(fr + 0x100, r5, 0x80);
    *G<u32>(fr + 0x114) = *G<u32>(r4 + 8);
    t10 = (u32)sub_2A1F18(2, fr + 0x114, fr + 0x100, 0x14);
    t11 = (u32)sub_29A508(fr + 0x100, r5, 0x80);
    t12 = (u32)sub_322234(fr + 0x100, 0x400);
    t13 = xr.r1;
    t14 = *G<u32>(r4 + 0xc);
    r0 = t14;
    r7 = fr + 0x100;
    r6 = 0x80;
    r3 = 0;
    r2 = 0;
    r1 = t13;
    r14 = 0;
    if ((t14 & 1) != 0) {
        t15 = (u32)sub_2A21B8(r7, 0x4c42d0, r2, r3);
        r1 = 0x4c42d0;
        r0 = t15;
        r2 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r4 + 0xc);
    r0 = t16;
    if ((t16 & 4) != 0) {
        t17 = (u32)sub_2A21B8(r7, 0x4c42e8, r2, r3);
        r1 = 0x4c42e8;
        r0 = t17;
        r2 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0xc);
    r0 = t18;
    if ((t18 & 2) != 0) {
        t19 = (u32)sub_2A21B8(r7, 0x4c42fc, r2, r3);
        r1 = 0x4c42fc;
        r0 = t19;
        r2 = 0;
        r14 = 0;
    }
    t20 = (u32)sub_2FF2BC(r5, r7, r6, r3);
    return t20;
}

// 0x353290: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321408
EXTRA_RESULTS(0x353290, 2)
GFUNC(0x353290, u32, sub_353290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x59ea70);
    r4 = 0x59ea6c;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r4 + 4, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x600e24) = 0x4ce9c0;
            *G<u32>(0x600e28) = 0x4cfab8;
            *G<u32>(0x600e2c) = 0;
            *G<u32>(0x600e30) = 0;
            *G<u32>(0x600e34) = 0;
            *G<u32>(0x600e38) = 0;
            t4 = (u32)sub_2A3E98(0x600e3c, 1, 0, 0);
            *G<u8>(r4) = 1;
            r2 = 0x100000;
            r1 = 0x353460;
            r3 = 0;
            r0 = r4 + 4;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x600e24);
}

// 0x35b6c4: machine-generated draft
// not decompiled yet: sub_321408, sub_339A88, sub_339CE4
EXTRA_RESULTS(0x35b6c4, 2)
GFUNC(0x35b6c4, u32, sub_35B6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x5aec50);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5aec50, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(fr + 0) = 0xffffffff;
            *G<u32>(fr + 4) = 6;
            t4 = (u32)sub_339CE4(0x60852c, 0x4b8bf0, 0xffffffff, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
            *G<u32>(t4) = 0x4cee6c;
            t5 = (u32)sub_339A88(t4, 0x4b8bc8);
            r2 = 0x100000;
            r1 = 0x339d4c;
            r0 = 0x5aec50;
            r3 = 0;
            r14 = 0;
            r4 = t4;
        }
    }
    return (xr.r1 = r1, 0x60852c);
}

// 0x3607dc: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_3651D0
GFUNC(0x3607dc, u32, sub_3607DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_3651D0(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_31F1A0(fr + 0, 0x357074, 0x34, 1);
    t3 = (u32)sub_3651D0(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_322B24(fr + 0, 0x3570c4, 0x34, 1);
    return t4;
}

// 0x369d94: machine-generated draft
// not decompiled yet: sub_2962BC, sub_29810C, sub_299130, sub_2A79F0, sub_31F1A0, sub_322B24
GFUNC(0x369d94, u32, sub_369D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r6 = r1;
    r7 = r0;
    r4 = 1;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_369e00;
    t2 = (u32)sub_2962BC(r7, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_369dc8:
    t3 = (u32)sub_29810C(r6, r4);
    r1 = r4;
    r5 = 2;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) goto L_369e2c;
    t4 = (u32)sub_2A79F0(r7, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    goto L_369e3c;
L_369e00:
    t5 = (u32)sub_31F1A0(fr + 0, 0x2cd318, 0xc, 1);
    t6 = (u32)sub_2962BC(r7, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    goto L_369dc8;
L_369e2c:
    t7 = (u32)sub_2A79F0(r7, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
L_369e3c:
    t8 = (u32)sub_29810C(r6, r5);
    r1 = r5;
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        return sub_299130(r7, r0, 0, r3, f0, f1);
    }
    t9 = (u32)sub_31F1A0(fr + 0, 0x2a4764, 0x68, 1);
    t10 = (u32)sub_299130(r7, fr + 0, 0, 1, f0, f1);
    t11 = (u32)sub_322B24(fr + 0, 0x2a4550, 0x68, 1);
    return t11;
}

// 0x38bb8c: machine-generated draft
// not decompiled yet: sub_2FF2BC, sub_38BDD8
GFUNC(0x38bb8c, u32, sub_38BB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x5fdac4);
    r6 = r1;
    r4 = r2;
    r0 = 0x5fdab0;
    r9 = 0x54d2f0;
    r7 = r3;
    r5 = 0;
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0) = 0;
        t2 = *G<u32>(r2 + 0x144);
        t3 = *G<u32>(r0 + 8);
        t4 = *G<u32>(r9);
        r8 = 0;
        r1 = t2 + t3;
        r0 = t3;
        r3 = t4;
        if (t4 != 0) {
            t6 = fcallx(r3, fr + 0, r1, *G<u16>(r4 + 0x148), r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t16 = xr.s3;
            t15 = xr.s2;
            t14 = xr.s1;
            t13 = xr.s0;
            if (t6 != 0) { t7 = *G<u32>(fr + 0); }
            if ((t6 == 0) || (t7 == 0)) { *G<u16>(r4 + 0x150) = r8; }
            r10 = r4 + 0x100;
            r0 = t6;
            r2 = 0;
            r1 = t7;
            r3 = 0;
            r14 = 0;
            f0 = t13;
            f1 = t14;
            f2 = t15;
            f3 = t16;
            r5 = t6;
            if (!((t6 == 0) || (t7 == 0))) {
                t8 = (u32)sub_2FF2BC(r4 + 0x150, r1, 0x100, r3);
                *G<u16>(0x350 + r4) = r8;
                r2 = 0x100;
                r0 = 0x350;
                r14 = 0;
            }
        }
    }
    *G<u32>(r4 + 0x14c) = r5;
    t9 = *G<u32>(r9 + 8);
    t10 = *G<u32>(0x54d010);
    t11 = *G<u32>(r9 + 0xc);
    *G<u32>(fr + 0) = t9;
    *G<u32>(fr + 4) = t11;
    t12 = (u32)sub_38BDD8(r6, r4, r7, t10, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t12;
}

// 0x3ade90: machine-generated draft
// not decompiled yet: sub_31C880, sub_321408
GFUNC(0x3ade90, u32, sub_3ADE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t3{}, t7{};
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xb7) = 0;
    *G<u32>(r0 + 0xb0) = 0;
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r5 = 0x5b1e6c;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r5, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = f17;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f17;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f17;
            *G<float>(0x60aeb8) = f16;
            r0 = r5;
            r1 = 0x60aeb0;
        }
    }
    t4 = (u32)sub_31C880(r4 + 0x50, 0x60ae8c);
    t5 = *G<u32>(r5);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r14 = 0;
    if ((t5 & 1) == 0) {
        t6 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t7 = xr.s0;
        r0 = t6;
        r14 = 0;
        f0 = t7;
        if (t6 != 0) {
            *G<float>(0x60ae8c) = f17;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f17;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f17;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            r1 = 0x60aeb0;
        }
    }
    return sub_31C880(r4 + 0x80, 0x60ae8c);
}

// 0x3b31cc: machine-generated draft
// not decompiled yet: sub_2A28A0, sub_2A28BC, sub_31FFF4, sub_320024, sub_3227D0
EXTRA_RESULTS(0x3b31cc, 2)
GFUNC(0x3b31cc, u32, sub_3B31CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(576);   // 576 bytes of locals
    *G<u8>(r0 + 0x1c) = r2;
    r7 = r0;
    r6 = r1;
    r11 = 0x105;
    r9 = 0;
    if (r2 != 0) {
        *G<u32>(fr + 0x210) = r9;
        *G<u32>(fr + 0x214) = r9;
        t1 = (u32)sub_2A28BC(fr + 0x210, r1, r2, r3);
        r10 = 1;
        r8 = r7 + 4;
        r5 = fr + 0;
        r0 = t1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3b320c:
        t2 = (u32)sub_2A28A0(r6, r11, fr + 0x210, r3);
        r2 = fr + 0x210;
        r1 = r11;
        r0 = t2;
        r14 = 0;
        r4 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_3227D0(r5, r6, r0, fr + 0x210);
            r2 = r0;
            r3 = fr + 0x210;
            r1 = r6;
            r14 = 0;
            r5 = ((t3 != 0) ? (r5 + 2) : r5);
            r0 = t3;
            r6 = ((t3 != 0) ? (r6 + r4) : r6);
            if (t3 != 0) goto L_3b320c;
        }
        *G<u16>(r5) = r9;
        *G<u32>(r8 + 0xc) = r9;
        *G<u32>(r8 + 0x10) = r9;
        *G<u32>(r8 + 4) = r9;
        *G<u32>(r8 + 8) = r9;
        t4 = (u32)sub_320024(r8, fr + 0, r10, 0, f0, f1);
        *G<u32>(r7 + 0x18) = t4;
        return (u32)((s32)t4 >> 0x1f) + 1;
    }
    *G<u32>(fr + 0x210) = r9;
    *G<u32>(fr + 0x214) = r9;
    t5 = (u32)sub_2A28BC(fr + 0x210, r1, r2, r3);
    r7 = r0 + 4;
    r8 = 1;
    r5 = fr + 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
L_3b32a0:
    t6 = (u32)sub_2A28A0(r6, r11, fr + 0x210, r3);
    r2 = fr + 0x210;
    r1 = r11;
    r0 = t6;
    r14 = 0;
    r4 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_3227D0(r5, r6, r0, fr + 0x210);
        r2 = r0;
        r3 = fr + 0x210;
        r1 = r6;
        r14 = 0;
        r5 = ((t7 != 0) ? (r5 + 2) : r5);
        r0 = t7;
        r6 = ((t7 != 0) ? (r6 + r4) : r6);
        if (t7 != 0) goto L_3b32a0;
    }
    *G<u16>(r5) = r9;
    *G<u32>(r7 + 0xc) = r9;
    *G<u32>(r7 + 0x10) = r9;
    *G<u32>(r7 + 4) = r9;
    *G<u32>(r7 + 8) = r9;
    t8 = (u32)sub_320024(r7, fr + 0, r8, 0, f0, f1);
    r1 = t8 & 0x80000000;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t8 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t9 = (u32)sub_31FFF4(r0, 0x3b3318); }
        r1 = 0x3b3318;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t9 : r0);
    }
    return (xr.r1 = r1, 1);
}

// 0x3b882c: machine-generated draft
// not decompiled yet: sub_27F0EC, sub_321408, sub_37AFEC, sub_37B718
GFUNC(0x3b882c, u32, sub_3B882C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t13{}, t9{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x54);
    t2 = *G<u32>(fr + 0x58);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x48);
    t5 = *G<u32>(fr + 0x4c);
    t6 = *G<u8>(r0 + 0x1f4);
    r8 = t6;
    r4 = t1;
    r7 = t2;
    r6 = t3;
    r5 = t4;
    r12 = t5;
    if (t6 == 0) {
        *G<u8>(r0 + 0x1f4) = 1;
        *G<u8>(r0 + 0x1f6) = r7;
        *G<u8>(r0 + 0x1f7) = 0;
        r10 = 1;
        r9 = 0;
    }
    *G<u32>(r0 + 0x1f0) = r4;
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r3;
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(fr + 0x1c) = r12;
    t7 = *G<u32>(0x54dc7c);
    r8 = fr + 0xc;
    r6 = 0x54dc7c;
    r0 = t7;
    if ((t7 & 1) == 0) {
        t8 = (u32)sub_321408(r6, r1, r2, r3);
        t9 = xr.s0;
        r0 = t8;
        r14 = 0;
        f0 = t9;
        if (t8 != 0) {
            t10 = (u32)sub_27F0EC(0x5ff670);
            r0 = r6;
            r1 = 0x3b8a4c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = *G<u32>(r6);
    r0 = t11;
    r6 = 0x5ff670;
    if ((t11 & 1) == 0) {
        t12 = (u32)sub_321408(0x54dc7c, r1, r2, r3);
        t13 = xr.s0;
        r0 = t12;
        r14 = 0;
        f0 = t13;
        if (t12 != 0) {
            t14 = (u32)sub_27F0EC(r6);
            r0 = 0x54dc7c;
            r1 = 0x3b8a4c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0) = 0x3b8998;
    *G<u32>(fr + 4) = r6;
    r0 = 0x3b8998;
    r2 = 0x5ff670;
    if (r4 == 1) {
        r3 = ((r5 != 0) ? (fr + 0x18) : r3);
        if (r5 != 0) goto L_3b8928;
    }
    r3 = 0;
L_3b8928:
    t15 = (u32)sub_37B718(fr + 0xc, 0x3b83b4, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_37AFEC(r7, 0);
    return (u32)((s32)t15 >> 0x1f) + 1;
}

// 0x3bd2a4: machine-generated draft
// not decompiled yet: sub_27E7C8, sub_31F1A0
GFUNC(0x3bd2a4, u32, sub_3BD2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_27E7C8(r0, 0, 0, r3);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1) = 0x4d0f44;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x44) = 0x4d0f74;
    *G<u32>(t1 + 0xd0) = 0;
    *G<u32>(t1 + 0xd4) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xd8, 0x3baa0c, 0x340, 8);
    return t2 - 0xd8;
}

// 0x3c32ec: machine-generated draft
// not decompiled yet: sub_2FF2DC, sub_2FF2E4, sub_2FF77C, sub_305CD0, sub_316FE0
GFUNC(0x3c32ec, u32, sub_3C32EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    *G<u32>(r0) = 0x4cfa58;
    t2 = (u32)sub_316FE0(0x4a15c4, r1, r2, r3);
    t3 = (u32)sub_2FF77C(4 + ((t2 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3) = t2 + 1;
    *G<u32>(r0 + 4) = t3 + 4;
    t4 = (u32)sub_2FF2E4(t3 + 4, 0x4a15c4, 0, 0);
    t5 = *G<u32>(r0 + 4);
    if (t5 != 0) { t6 = (u32)sub_305CD0(((t5 != 0) ? (t5 - 4) : t5), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = (u32)sub_2FF77C(4 + (((r2 + t1) + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t8) = (r2 + t1) + 1;
    *G<u32>(r0 + 4) = t8 + 4;
    *G<u16>(t8 + 4) = 0;
    t9 = *G<u32>(r0 + 4);
    t10 = (u32)sub_2FF2E4(t9, r1, 0, 0);
    return sub_2FF2DC(t9 + (r2 << 1), r3, 0, 0);
}

// 0x3c9578: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c9578, u32, sub_3C9578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49b9e0;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3d6f5c: machine-generated draft
// not decompiled yet: sub_100794, sub_276D30, sub_276DFC, sub_279DEC, sub_279DFC, sub_279E44, sub_279E9C, sub_27A630, sub_27AD40, sub_316FE0, sub_3DCCA4, sub_41CB1C
GFUNC(0x3d6f5c, u32, sub_3D6F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_279E9C(r0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_279E44(*G<u32>(r4 + 0xc));
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t4 != 0) {
                t6 = (u32)sub_279DFC(*G<u32>(r4 + 0xc));
                t7 = (u32)sub_316FE0(t6, 0, 0, r3);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r5 = t6;
                r3 = 0;
                r6 = t7;
                if ((s32)t7 >= (s32)8) {
                    t8 = (u32)sub_279DEC(r4 + 0x10, 0x3d70ac);
                    t9 = (u32)sub_276DFC(r4 + 0x10, 0x3d70ac);
                    r1 = 0;
                    r0 = t9;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if ((s32)r6 <= (s32)8) goto L_3d7034;
                    t10 = *G<u16>(r5 + 0x10);
                    r0 = r6 - 9;
                    if (t10 == 0x2e) {
                        if ((s32)r0 >= (s32)1) {
                            if ((s32)r0 <= (s32)4) goto L_3d6ff8;
                        }
                    }
                }
            }
            r0 = 2;
        }
    }
L_3d6ff0:
    return r0;
L_3d6ff8:
    t11 = (u32)sub_100794(fr + 0, r5, 8, r3);
    *G<u16>(fr + 0x10) = 0;
    t12 = (u32)sub_27A630(r4 + 0x10, fr + 0, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_276D30(r4 + 0x10, r5 + 0x12, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r1 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    goto L_3d704c;
L_3d7034:
    t14 = (u32)sub_27A630(r4 + 0x10, r5, 0, r3, f0, f1);
    t15 = (u32)sub_276DFC(r4 + 0x10, 0x3d70ac);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3d704c:
    t16 = (u32)sub_3DCCA4(r4 + 0x10);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_41CB1C(r4 + 0x10);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0) {
            t18 = (u32)sub_27AD40(r4 + 0x10);
            r0 = ((t18 != 0) ? 1 : t18);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 != 0) goto L_3d6ff0;
        }
    }
    t19 = (u32)sub_279DEC(r4 + 0x10, 0x3d70ac);
    t20 = (u32)sub_276DFC(r4 + 0x10, 0x3d70ac);
    return 2;
}

// 0x3dc748: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_2798A8, sub_27BA64, sub_2FF2E4, sub_316FE0, sub_31FE98, sub_320024, sub_3DC074
GFUNC(0x3dc748, u32, sub_3DC748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t16{}, t25{};
    bool cnd_3dc8ac{};
    const Frame fr(176);   // 176 bytes of locals
    *G<u32>(fr + 0) = r2;
    t1 = (u32)sub_2798A8(fr + 0x20, 0x2c, r0, r1, f0, f1, *G<u32>(fr + 0));
    t2 = (u32)sub_2FF2E4((fr + 0x20) + (t1 << 1), 0x3dc8c4, 0, 0);
    t3 = (u32)sub_316FE0(fr + 0x20, 0, 0, 0);
    t4 = (u32)sub_3DC074((fr + 0x20) + (t3 << 1), 0x2c - t3, r1);
    t5 = (u32)sub_316FE0(fr + 0x20, 0, 0, 0);
    r5 = r1;
    r4 = 0;
    r6 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = (fr + 0x20) + (t5 << 1);
    r9 = 0x5aeb80;
    r8 = fr + 8;
    r10 = 1;
    r7 = 0;
    r1 = 0;
    r0 = t5;
L_3dc7c0:
    r0 = r4 & 0xff;
    if ((r4 & 0xff) != 0) {
        t7 = (u32)sub_2FF2E4(r11, *G<u32>(r9 + (r0 << 2)), r2, r3);
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x14) = r7;
        *G<u32>(fr + 0x18) = r7;
        *G<u32>(fr + 0x1c) = r7;
        t8 = *G<u32>(0x4cd850);
        *G<u32>(fr + 8) = t8;
        t9 = *G<u32>(t8 - 0x30);
        *G<u32>((fr + 8) + t9) = *G<u32>(0x4cd85c);
        *G<u32>(fr + 0x18) = r7;
        *G<u32>(fr + 0x1c) = r7;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x14) = r7;
        t11 = (u32)sub_320024(r8 + 4, fr + 0x20, 1, 0, f0, f1);
        r1 = 0;
        r0 = t11 & 0x80000000;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r5 = t11;
        if (!((s32)(t11 & 0x80000000) < 0)) {
            t12 = *G<u32>(fr + 0xc);
            r0 = t12 & 0xfffffffe;
            if ((t12 & 0xfffffffe) == 0) goto L_3dc86c;
            t13 = *G<u32>(fr + 0xc);
            if ((t13 & 1) != 0) { t14 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t13 & 1) != 0) { t16 = xr.s0; }
            t18 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t13 & 1) != 0) ? t16 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 0xc) = r7;
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r6 == 0) { t19 = (u32)sub_27BA64(((r6 == 0) ? r5 : r0)); }
            if (r6 == 0) { t20 = xr.r1; }
            r0 = ((r6 == 0) ? t19 : ((r6 == 0) ? r5 : r0));
            r1 = ((r6 == 0) ? t20 : r1);
        }
    L_3dc86c:
        t21 = *G<u32>(fr + 0xc);
        r0 = t21 & 0xfffffffe;
        r5 = r10 + (u32)((s32)r5 >> 0x1f);
        if ((t21 & 0xfffffffe) != 0) {
            t22 = *G<u32>(fr + 0xc);
            if ((t22 & 1) != 0) { t23 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t22 & 1) != 0) { t25 = xr.s0; }
            t27 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t22 & 1) != 0) ? t25 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 0xc) = r7;
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            return 0;
        }
    }
    cnd_3dc8ac = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_3dc8ac) goto L_3dc7c0;
    return 1;
}

// 0x3f1f0c: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_320F2C, sub_3218D4, sub_3B0E0C, sub_3BF7A4, sub_3BF81C, sub_41A15C
GFUNC(0x3f1f0c, u32, sub_3F1F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3f1f54{}, cnd_3f1f88{}, cnd_3f1fb4{}, cnd_3f20bc{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = r0;
    t2 = *G<u8>(*G<u32>(fr + 8) + 0x561);
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    if ((s32)t2 > (s32)0) {
    L_3f1f2c:
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>((t3 + ((r0 + (r0 << 3)) << 2)) + 0x4c8);
        r7 = r0;
        r9 = t3;
        r10 = 0;
        r4 = t3 + ((r0 + (r0 << 3)) << 2);
        r6 = (t3 + ((r0 + (r0 << 3)) << 2)) + 0x4c8;
        r0 = t4;
        if (t4 > 0) {
        L_3f1f54:
            t5 = *G<u32>((r4 + (r0 << 2)) + 0x4c8);
            cnd_3f1f54 = r0 == 0;
            r2 = r0;
            r5 = t5;
            r0 = ((r0 == 0) ? 0 : (r4 + (r0 << 2)));
            if (!(cnd_3f1f54)) {
                r0 = r2 & 1;
                r1 = 0;
                if ((s32)(r2 & 1) > (s32)0) {
                L_3f1f78:
                    t6 = *G<u32>((r6 + (r1 << 2)) + 4);
                    r3 = t6;
                    if (t6 == r5) goto L_3f1fc4;
                    cnd_3f1f88 = (s32)r0 > (s32)(r1 + 1);
                    r1 = r1 + 1;
                    if (cnd_3f1f88) goto L_3f1f78;
                }
            }
            if (r2 <= r0) goto L_3f201c;
        L_3f1f9c:
            t7 = *G<u32>((r6 + (r0 << 2)) + 4);
            if (t7 != r5) { t8 = *G<u32>((r6 + (r0 << 2)) + 8); }
            r1 = ((t7 != r5) ? t8 : (r6 + (r0 << 2)));
            r3 = t7;
            if (!((t7 == r5) || (((t7 != r5) ? t8 : (r6 + (r0 << 2))) == r5))) {
                cnd_3f1fb4 = r2 > (r0 + 2);
                r0 = r0 + 2;
                if (cnd_3f1fb4) goto L_3f1f9c;
                goto L_3f201c;
            }
        L_3f1fc4:
            *G<u32>(fr + 4) = (r9 + (r7 << 5)) + 0x464;
            t9 = (u32)sub_320294((r9 + (r7 << 5)) + 0x468, 0, 0, r3);
            t11 = (u32)sub_41A15C((r9 + (r7 << 5)) + 0x474);
            t12 = (u32)sub_320240((r9 + (r7 << 5)) + 0x468);
            t15 = (u32)sub_3BF81C(*G<u32>(fr + 4), t11 - 1, 0, 0);
            t16 = *G<u32>(r6);
            if (t16 != 0) { *G<u32>(r6) = ((t16 != 0) ? (t16 - 1) : t16); }
            r0 = r6;
            r8 = t11;
            r11 = (r9 + (r7 << 5)) + 0x468;
            r1 = ((t16 != 0) ? (t16 - 1) : t16);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3f201c:
            t17 = *G<u32>(r4 + 0x4c8);
            r0 = t17;
            if (t17 > r10) goto L_3f1f54;
        }
        t18 = *G<u32>(fr + 0);
        t20 = (u32)sub_3BF7A4((*G<u32>(fr + 8) + (t18 << 5)) + 0x464, 0, 0, r3);
        t22 = *G<u8>(*G<u32>(fr + 8) + 0x561);
        t23 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t23 + 1;
        r1 = t22;
        r0 = t23 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t22 > (s32)(t23 + 1)) goto L_3f1f2c;
    }
    t24 = (u32)sub_3B0E0C(0, r1);
    t26 = *G<u32>(*G<u32>(fr + 8) + 0x53c);
    t28 = (u32)sub_320F2C(*G<u32>(0x540988), t26, 0, 0);
    t30 = *G<u32>(*G<u32>(fr + 8) + 0x540);
    t32 = (u32)sub_320F2C(*G<u32>(0x540988), t30, 0, 0);
    t34 = *G<u32>(*G<u32>(fr + 8) + 0x544);
    t36 = (u32)sub_320F2C(*G<u32>(0x540988), t34, 0, 0);
    t38 = *G<u32>(*G<u32>(fr + 8) + 0x548);
    t40 = (u32)sub_320F2C(*G<u32>(0x540988), t38, 0, 0);
    t42 = *G<u8>(*G<u32>(fr + 8) + 0x561);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540988;
    r4 = 0;
    if ((s32)t42 > (s32)0) {
    L_3f20bc:
        t44 = *G<u32>((*G<u32>(fr + 8) + (r4 << 2)) + 0x54c);
        t46 = (u32)sub_320F2C(*G<u32>(r5), t44, 0, r3);
        t48 = *G<u8>(*G<u32>(fr + 8) + 0x561);
        cnd_3f20bc = (s32)t48 > (s32)(r4 + 1);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3f20bc) goto L_3f20bc;
    }
    t50 = *G<u32>(*G<u32>(fr + 8) + 0x558);
    t52 = (u32)sub_320F2C(*G<u32>(r5), t50, 0, r3);
    return sub_3218D4(*G<u32>(*G<u32>(fr + 8) + 0x4c4), 0x1c16b8, 0, 0);
}

// 0x40a01c: machine-generated draft
// not decompiled yet: sub_26AFF0, sub_2C18BC, sub_31F1A0, sub_320240, sub_320260, sub_320294, sub_322234, sub_3D3140, sub_3FAE90
GFUNC(0x40a01c, u32, sub_40A01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t21{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_3FAE90(0, 0, 0, r3);
    t3 = (u32)sub_3D3140(0xa7900, *G<u32>(0x4ec3f0), 0, 0);
    *G<u32>(0x5b3834) = 0;
    *G<u32>(0x5b3838) = 0;
    *G<u32>(0x5b383c) = 0;
    *G<u32>(0x5b3840) = 0;
    *G<u32>(0x5b3844) = 0;
    *G<u32>(0x5b3848) = 0;
    *G<u32>(0x5b384c) = 0;
    *G<u32>(0x5b3850) = 0;
    *G<u32>(0x5b3854) = 0;
    *G<u32>(0x5b3858) = 0;
    *G<u32>(0x5b385c) = 0;
    *G<u32>(0x5b3860) = 0;
    *G<u8>(0x5b3864) = 0;
    *G<u32>(0x5b3868) = 0;
    *G<u32>(0x5b386c) = 0;
    *G<u32>(0x5b3870) = 0;
    *G<u8>(0x5b3874) = 0;
    *G<u8>(0x5b3875) = 0;
    *G<u8>(0x5b3876) = 0;
    *G<u8>(0x5b3877) = r1;
    *G<u8>(0x5b3878) = r1;
    *G<u32>(0x5b387c) = 0;
    *G<u8>(0x5b3880) = 0;
    *G<u8>(0x5b3884) = 0;
    *G<u32>(0x5b7308) = 0;
    *G<u32>(0x5b730c) = 0;
    *G<u32>(0x5b7310) = 0;
    *G<u32>(0x5b7314) = 0;
    *G<u32>(0x5b7318) = 0;
    *G<u32>(0x5b731c) = 0;
    *G<u32>(0x5b7320) = 0;
    *G<u8>(0x5b7324) = 0;
    *G<u8>(0x5b7325) = 0;
    *G<u32>(0x5b7328) = 0;
    *G<u32>(0x5b732c) = 0;
    *G<u32>(0x5b7330) = 0;
    *G<u8>(0x5b7334) = 0;
    *G<u8>(0x5b7338) = 0;
    *G<u8>(0x5b773c) = 0;
    *G<u8>((0x3f08 | (u32)((s32)0x3f08 >> 0xd)) + 0x5b3834) = 0;
    *G<u8>(0x5b773e) = 0;
    t4 = (u32)sub_322234(0x5b7744, 0x16);
    t6 = (u32)sub_31F1A0(0x5b778c, 0x1ddc2c, 0x78, 8);
    *G<u32>(t6 + 0x3d8) = 0;
    *G<u32>(t6 + 0x3dc) = 0;
    *G<u32>(r0 + 0x18) = t6 - 0x3f58;
    t8 = (u32)sub_2C18BC(*G<u32>(0x530640));
    *G<u32>(t6 - 0x3f58) = 0x4904e0;
    *G<u32>(t6 - 0x3f54) = 0x4904e3;
    *G<u32>(t6 - 0x3f50) = 0x4904e0;
    t9 = *G<u32>(t6 - 0x3f48);
    r0 = 0x4904e3;
    r6 = t9;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6 - 0x3f58;
    r8 = 0;
    r1 = 0x4904e0;
    if (t9 != 0) {
        t12 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
        t13 = *G<u32>(0x540984);
        t14 = (u32)sub_320294(t13 + 0x58, 0, 0, 0);
        t16 = (u32)sub_320260(t13, r6);
        t17 = (u32)sub_320240(t13 + 0x58);
        t18 = xr.r1;
        *G<u32>(r4 + 0x10) = r8;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t13;
        r5 = t13 + 0x58;
    }
    t21 = (u32)sub_26AFF0(*G<u8>(*G<u32>(r4 + 8)), 0, 0, r3);
    *G<u32>(r4 + 0x10) = t21;
    return t21;
}

// 0x40f6fc: machine-generated draft
// not decompiled yet: sub_292E70, sub_2A741C
GFUNC(0x40f6fc, u32, sub_40F6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{}, t7{};
    if (*G<u8>(r1 + 0x65) == 0) { t2 = (u32)sub_292E70(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u8>(r0 + 0x65);
    t4 = *G<u32>(r1 + 0x60);
    if (t3 == 0) { t5 = (u32)sub_292E70(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t7 = (u32)sub_2A741C(*G<u32>(r0 + 0x60), t4, r2, r3);
    return ((t7 != 0) ? 0 : ((t7 == 0) ? 1 : t7));
}

// 0x415190: machine-generated draft
// not decompiled yet: sub_313D0C, sub_31C880, sub_321408
GFUNC(0x415190, u32, sub_415190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t4 = *G<u32>(0x5b1e78);
    r0 = t4;
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_321408(0x5b1e78, r1, r2, r3);
        t6 = xr.s0;
        r0 = t5;
        r14 = 0;
        f0 = t6;
        if (t5 != 0) {
            t7 = (u32)sub_313D0C(0, r1);
            t8 = (u32)sub_31C880(0x60af14, t7);
            *G<float>(0x60af44) = 1.0f;
            *G<float>(0x60af48) = 1.0f;
            *G<float>(0x60af4c) = 1.0f;
            *G<u32>(0x60af50) = 0x7e1;
            r4 = 0x60af14;
            r5 = 0x7e1;
            r0 = 0x5b1e78;
            r1 = 0;
            r14 = 0;
            f0 = 1.0f;
            r2 = 0;
        }
    }
    return 0x60af14;
}

// 0x41c1a0: machine-generated draft
// not decompiled yet: sub_279A80, sub_279CCC, sub_2A741C
GFUNC(0x41c1a0, u32, sub_41C1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41c244{}, cnd_41c28c{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_279CCC(r1, fr + 0);
    t2 = (u32)sub_279A80(r1, fr + 0x14);
    r5 = 0xffffffff;
    r4 = r0;
    r6 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 1;
    r0 = t2;
L_41c1e0:
    r1 = 6;
L_41c1e4:
    if ((s32)(r5 + 1) >= (s32)0) { t3 = *G<u32>(r4 + 0x10); }
    t4 = (((s32)(r5 + 1) >= (s32)0) ? ((s32)(((s32)(r5 + 1) >= (s32)0) ? t3 : r0) <= (s32)(r5 + 1)) : ((s32)(r5 + 1) <= (s32)0));
    r0 = (((s32)(r5 + 1) >= (s32)0) ? t3 : r0);
    r5 = r5 + 1;
    if (t4 == 0) {
        t6 = *G<u32>((*G<u32>(r4 + 0xc) + ((r5 + (r5 << 3)) << 2)) + 0x1c);
        r0 = t6 & 7;
        r2 = r5 + (r5 << 3);
        if ((r1 & lslr(r7, (t6 & 7))) == 0) goto L_41c1e4;
        if ((s32)r5 >= (s32)0) {
            t7 = *G<u32>(r4 + 0xc);
            r0 = 0;
            r1 = r5 + (r5 << 3);
            r8 = fr + 0x28;
            r12 = t7 + ((r5 + (r5 << 3)) << 2);
            r3 = 8;
            r2 = (t7 + ((r5 + (r5 << 3)) << 2)) + 0x14;
        L_41c238:
            t8 = (u32)(s32)*G<s8>(r2 + r0);
            r1 = t8;
            if (t8 != 0) {
                *G<u16>(r8 + (r0 << 1)) = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
                cnd_41c244 = (s32)(r0 + 1) < (s32)r3;
                r9 = r8 + (r0 << 1);
                r1 = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
                r0 = r0 + 1;
                if (cnd_41c244) goto L_41c238;
            }
            *G<u16>(r8 + (r0 << 1)) = r6;
            r0 = 0;
            r2 = fr + 0x3c;
            r3 = 8;
            r12 = r12 + 0xc;
        L_41c280:
            t9 = (u32)(s32)*G<s8>(r12 + r0);
            r1 = t9;
            if (t9 != 0) {
                *G<u16>(r2 + (r0 << 1)) = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
                cnd_41c28c = (s32)(r0 + 1) < (s32)r3;
                r8 = r2 + (r0 << 1);
                r1 = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
                r0 = r0 + 1;
                if (cnd_41c28c) goto L_41c280;
            }
            *G<u16>(r2 + (r0 << 1)) = r6;
            t10 = (u32)sub_2A741C(fr + 0, fr + 0x28, r2, r3);
            r0 = t10;
            r1 = fr + 0x28;
            r2 = 0;
            r14 = 0;
            if (t10 == 0) {
                t11 = (u32)sub_2A741C(fr + 0x14, fr + 0x3c, r2, r3);
                r1 = fr + 0x3c;
                r0 = t11;
                r2 = 0;
                r14 = 0;
                if (t11 == 0) goto L_41c2fc;
            }
            if ((s32)r5 >= (s32)0) goto L_41c1e0;
        }
    }
    return 0xffffffff;
L_41c2fc:
    return r5;
}

// 0x41f3f8: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0
GFUNC(0x41f3f8, float, sub_41F3F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t10{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t9{};
    bool fc_41f4dc_ne{};
    const Frame fr(16);   // 16 bytes of locals
    r1 = f2u(f0);
    r2 = 0x7e921fb6;
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_30ED1C(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f16 = f0;
    if ((s32)t6 < (s32)0) {
        fc_41f4dc_ne = (f2u(f16) << 1) != 0xff000000;
        r0 = f2u(f16) << 1;
        f0 = (((f2u(f16) << 1) > 0xff000000) ? (f16 + f16) : f0);
        if ((f2u(f16) << 1) < 0xff000000) {
            t7 = (u32)sub_30ECF0(f2u(f16));
            if (t7 == 4) { t9 = subf_30ECE0(); }
            return f16;
        }
        if (fc_41f4dc_ne) return f0;
        t10 = (u32)sub_30ECD0(1, r1, r2, r3);
        return 0.0f / u2f(0);
    }
    t11 = 0.05315177142620087f + (f16 * f16) * (0.025203008204698563f + (f16 * f16) * (0.0020511774346232414f + (f16 * f16) * 0.009943420998752117f));
    t12 = (0.3333294689655304f + (f16 * f16) * (0.1334274560213089f + (f16 * f16) * t11)) * (f16 * f16);
    if ((r0 & 1) == 0) return f16 + f16 * t12;
    f1 = t12;
    f2 = t11;
    f0 = f16 + f16 * t12;
    f5 = 0.025203008204698563f + (f16 * f16) * (0.0020511774346232414f + (f16 * f16) * 0.009943420998752117f);
    f4 = 0.1334274560213089f + (f16 * f16) * t11;
    f3 = 0.3333294689655304f + (f16 * f16) * (0.1334274560213089f + (f16 * f16) * t11);
    return -1.0f / f0;
}

// 0x463968: machine-generated draft
// not decompiled yet: sub_31056C, sub_31F1A0, sub_3200BC, sub_321404
GFUNC(0x463968, u32, sub_463968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31F1A0(0x5d5048, 0x3303fc, 0x10, 0x20);
    *G<u32>(0x541240) = 0;
    *G<u32>(0x5d5038) = 0;
    t2 = (u32)sub_3200BC(0x5d5038, 0, 0, 0x20);
    *G<u32>(0x5d4f88) = 0;
    *G<u32>(0x5d4f8c) = 0;
    *G<u32>(0x5d4f90) = 0;
    *G<u32>(0x5d4f94) = 0;
    *G<u32>(0x5d4f98) = 0;
    *G<u32>(0x5d4fa8) = 0;
    *G<u32>(0x5d4fb4) = 0;
    *G<u32>(0x5d4fb8) = 0;
    *G<u32>(0x5d4fbc) = 0xffffffff;
    *G<u32>(0x5d4f84) = 0x4cdbe4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 4;
    t3 = (u32)sub_31056C(0x5d4f84, 0x10, 0x4e26c0, 0x100, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = (u32)sub_3200BC(0x5d4fb4, 0, 0, 0);
    *G<u32>(0x5d4fc4) = 0;
    *G<u32>(0x5d4fc8) = 0;
    *G<u32>(0x5d4fcc) = 0;
    *G<u32>(0x5d4fd0) = 0;
    *G<u32>(0x5d4fd4) = 0;
    *G<u32>(0x5d4fe4) = 0;
    *G<u32>(0x5d4ff0) = 0;
    *G<u32>(0x5d4ff4) = 0;
    *G<u32>(0x5d4ff8) = 0xffffffff;
    *G<u32>(0x5d4fc0) = 0x4cdbe4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 4;
    t5 = (u32)sub_31056C(0x5d4fc0, 8, 0x4e27c0, 0x100, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = (u32)sub_3200BC(0x5d4ff0, 0, 0, 0);
    *G<u32>(0x5d5000) = 0;
    *G<u32>(0x5d5004) = 0;
    *G<u32>(0x5d5008) = 0;
    *G<u32>(0x5d500c) = 0;
    *G<u32>(0x5d5010) = 0;
    *G<u32>(0x5d5020) = 0;
    *G<u32>(0x5d502c) = 0;
    *G<u32>(0x5d5030) = 0;
    *G<u32>(0x5d5034) = 0xffffffff;
    *G<u32>(0x5d4ffc) = 0x4cdbe4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 4;
    t7 = (u32)sub_31056C(0x5d4ffc, 8, 0x4e28c0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t8 = (u32)sub_3200BC(0x5d502c, 0, 0, 0);
    return sub_321404(0x5d4ffc);
}

// 0x4667b8: machine-generated draft
// not decompiled yet: sub_103668, sub_321408
GFUNC(0x4667b8, u32, sub_4667B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{}, t6{};
    t1 = *G<u32>(0x5b1d24);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1d24, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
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
        r14 = 0;
        f0 = t6;
        if (t5 != 0) {
            *G<u32>(0x5b1d30) = 0x4d1274;
            return sub_103668(0x5b1d2c, 0x47cf00, 0x100000, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x477d94: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x477d94, u32, sub_477D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t3 = *G<u32>(r0 + 0xe0);
    if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}
