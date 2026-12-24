// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x357928: machine-generated draft
// not decompiled yet: sub_298D40
GFUNC(0x357928, u32, sub_357928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t6{};
    float t4{}, t5{};
    t3 = vcallx(r0, 15, *G<u32>(*G<u32>(r0) + 0x3c), r2, r3, f0, f1);
    t5 = xr.s1;
    t4 = xr.s0;
    t6 = (u32)sub_298D40(r0, 0, 0, 0, t4, t5);
    return ((t6 != 4) ? 0 : ((t6 == 4) ? 1 : t6));
}

// 0x357958: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_34A1A8
GFUNC(0x357958, u32, sub_357958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t16{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(r0 + 0x20);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    if (t2 != 0) { *G<u32>(r0 + 0x20) = ((t2 != 0) ? t3 : r1); }
    r4 = r0;
    r8 = r1;
    r7 = t1;
    r0 = t2;
    r1 = ((t2 != 0) ? t3 : r1);
    if (t2 == 0) {
        t4 = *G<u32>(r4 + 0x24);
        t5 = *G<u32>(r4 + 0x28);
        r0 = t4;
        r1 = t5;
        if (t4 == t5) {
            t6 = *G<u32>(r4 + 0x1c);
            r0 = t6;
            r5 = ((t6 == 0) ? 0x20 : r5);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r5 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C((r5 + (r5 << 1)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4 + 0x1c);
            *G<u32>(t9 + 4) = r5;
            *G<u32>(r4 + 0x1c) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0x24) = t12;
            *G<u32>(r4 + 0x28) = t12 + ((r5 + (r5 << 1)) << 2);
            r0 = t12;
            r1 = t12 + ((r5 + (r5 << 1)) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t9;
        }
        *G<u32>(r4 + 0x24) = r0 + 0xc;
        r1 = r0 + 0xc;
    }
    if ((r0 + 8) != 0) { *G<u32>(r0 + 8) = r8; }
    *G<u32>(r0) = r7;
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r0;
    *G<u32>(r7 + 4) = r0;
    *G<u32>(r4 + 0x30) = *G<u32>(r4 + 0x30) + 1;
    t16 = (u32)sub_34A1A8(r8, r4);
    t19 = vcall(r4, 14, *G<u32>(*G<u32>(r4) + 0x38), 0, r3);
    return 1;
}

// 0x357a40: machine-generated draft
// not decompiled yet: sub_298D40
GFUNC(0x357a40, u32, sub_357A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t6{};
    float t4{}, t5{};
    t3 = vcallx(r0, 15, *G<u32>(*G<u32>(r0) + 0x3c), r2, r3, f0, f1);
    t5 = xr.s1;
    t4 = xr.s0;
    t6 = (u32)sub_298D40(r0, 0, 0, 0, t4, t5);
    return ((t6 != 4) ? 0 : ((t6 == 4) ? 1 : t6));
}

// 0x357a70: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x357a70, u32, sub_357A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 sv_357a80_r12{}, t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_357a80{}, cnd_357a94{}, cnd_357b18{}, cnd_357b7c{};
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(t1);
    r2 = r0;
    r3 = t1;
    r0 = t2;
L_357a80:
    if (r0 != r3) { t3 = *G<u32>(r0 + 8); }
    if ((r0 != r3) && (((r0 != r3) ? t3 : r12) != r1)) { t4 = *G<u32>(r0); }
    cnd_357a80 = (r0 != r3) && (((r0 != r3) ? t3 : r12) != r1);
    sv_357a80_r12 = ((r0 != r3) ? t3 : r12);
    r0 = (((r0 != r3) && (((r0 != r3) ? t3 : r12) != r1)) ? t4 : r0);
    r12 = sv_357a80_r12;
    if (cnd_357a80) goto L_357a80;
    t5 = *G<u32>(r2 + 0x2c);
    cnd_357a94 = r0 == t5;
    r3 = t5;
    r0 = ((r0 == t5) ? 0 : r0);
    if (!(cnd_357a94)) {
        t6 = *G<u32>(r0);
        *G<u32>(*G<u32>(r0 + 4)) = t6;
        t8 = *G<u32>(r0);
        t9 = *G<u32>(r0 + 4);
        *G<u32>(t8 + 4) = t9;
        *G<u32>(r2 + 0x30) = *G<u32>(r2 + 0x30) - 1;
        t11 = *G<u32>(r2 + 0x20);
        *G<u32>(r0) = t11;
        *G<u32>(r2 + 0x20) = r0;
        t12 = *G<u8>(0x54cc54);
        r3 = t11;
        r12 = t9;
        r4 = r1;
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r7 = (r2 & 0xffffff00) | 1;
            r5 = 0x5fb3dc;
            r1 = t13;
            r8 = 0x5410cc;
            r2 = r2 & 0xffffff00;
            if (t13 != 2) {
                t14 = *G<u8>(r0 + 0x2c);
                r1 = t14;
                if (t14 != 1) goto L_357b2c;
                t15 = *G<u32>(r0 + 0x28);
                r1 = t15;
                if (t15 == 0) goto L_357b2c;
                t16 = *G<u32>(r8);
                cnd_357b18 = (r1 & ~t16) != 0;
                r2 = t16;
                r1 = r1 & ~t16;
                if (cnd_357b18) goto L_357b2c;
            }
            t17 = (u32)sub_3033BC(r0, 0, 0, r3);
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_357b2c:
            t19 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t19 - 1) << 0x10) >> 0x10;
            t20 = (((((t19 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t19 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
            r0 = (u32)(s32)(s8)r7;
            r6 = t20;
            if ((u32)(s32)(s8)r7 != 0) {
                t21 = *G<u8>(r5 + 0x2c);
                r1 = t21;
                r0 = r5;
                if (t21 != 2) {
                    t22 = *G<u8>(r0 + 0x2c);
                    r1 = t22;
                    if (t22 != 1) goto L_357b90;
                    t23 = *G<u32>(r0 + 0x28);
                    r1 = t23;
                    if (t23 == 0) goto L_357b90;
                    t24 = *G<u32>(r8);
                    cnd_357b7c = (r1 & ~t24) != 0;
                    r2 = t24;
                    r1 = r1 & ~t24;
                    if (cnd_357b7c) goto L_357b90;
                }
                t25 = (u32)sub_303398(r0);
                t26 = xr.r1;
                r0 = t25;
                r1 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_357b90:
            if (r6 != 0) goto L_357bb4;
            goto L_357bd0;
        }
        t27 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t27 - 1) << 0x10) >> 0x10;
        r0 = ((t27 - 1) << 0x10) >> 0x10;
        if ((((t27 - 1) << 0x10) >> 0x10) != 0) goto L_357bd0;
    L_357bb4:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t31 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_357bd0:
        r0 = 1;
    }
    return r0;
}

// 0x357be4: machine-generated draft
// not decompiled yet: sub_298D40, sub_299A84, sub_29A63C, sub_34A15C
GFUNC(0x357be4, u32, sub_357BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if (t1 == 0x10) {
        t2 = (u32)sub_298D40(r4, 0, r2, r3, f0, f1);
        t3 = xr.r1;
        if (t2 != 0x40) { t4 = *G<u32>(r4 + 0x30); }
        if ((t2 != 0x40) && (((t2 != 0x40) ? t4 : t2) != 0)) { t5 = *G<u32>(r4 + 0x2c); }
        t6 = (((t2 != 0x40) && (((t2 != 0x40) ? t4 : t2) != 0)) ? t5 : ((t2 != 0x40) ? t4 : t2));
        if ((t2 != 0x40) && (((t2 != 0x40) ? t4 : t2) != 0)) { t7 = *G<u32>(t6); }
        r0 = t6;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((t2 != 0x40) && (((t2 != 0x40) ? t4 : t2) != 0)) ? t7 : r5);
        if (!((t2 != 0x40) && (((t2 != 0x40) ? t4 : t2) != 0))) {
            t8 = (u32)sub_34A15C(r4, 0x40, 0, r3, f0);
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r3 = 0;
            r14 = 0;
        } else {
        L_357c2c:
            t9 = *G<u32>(r4 + 0x2c);
            r0 = t9;
            if (r5 != t9) {
                t10 = *G<u32>(r5 + 8);
                t11 = *G<u16>(t10 + 0x10);
                if (t11 != 0x40) { t12 = (u32)sub_29A63C(t10, 0, r2, r3, f0, f1); }
                t13 = *G<u32>(r5);
                r0 = ((t11 != 0x40) ? t12 : t10);
                r1 = t11;
                r5 = t13;
                goto L_357c2c;
            }
        }
    }
    t14 = *G<u16>(r4 + 0x10);
    r0 = t14;
    if (t14 == 2) {
        t15 = (u32)sub_298D40(r4, 0, r2, r3, f0, f1);
        t16 = xr.r1;
        if (t15 != 4) { t17 = *G<u32>(r4 + 0x30); }
        if ((t15 != 4) && (((t15 != 4) ? t17 : t15) != 0)) { t18 = *G<u32>(r4 + 0x2c); }
        t19 = (((t15 != 4) && (((t15 != 4) ? t17 : t15) != 0)) ? t18 : ((t15 != 4) ? t17 : t15));
        if ((t15 != 4) && (((t15 != 4) ? t17 : t15) != 0)) { t20 = *G<u32>(t19); }
        r0 = t19;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((t15 != 4) && (((t15 != 4) ? t17 : t15) != 0)) ? t20 : r5);
        if (!((t15 != 4) && (((t15 != 4) ? t17 : t15) != 0))) {
            return sub_34A15C(r4, 4, 0, r3, f0);
        }
    L_357c94:
        t21 = *G<u32>(r4 + 0x2c);
        r0 = t21;
        if (r5 != t21) {
            t22 = *G<u32>(r5 + 8);
            t23 = *G<u16>(t22 + 0x10);
            if (t23 != 4) { t24 = (u32)sub_299A84(t22, 0, r2, r3, f0); }
            t25 = *G<u32>(r5);
            r0 = ((t23 != 4) ? t24 : t22);
            r1 = t23;
            r5 = t25;
            goto L_357c94;
        }
    }
    return r0;
}

// 0x357cc0: machine-generated draft
GFUNC(0x357cc0, u32, sub_357CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    t3 = vcallx(r0, 15, *G<u32>(*G<u32>(r0) + 0x3c), r2, r3, f0, f1);
    return *G<u16>(r0 + 0x10);
}

// 0x357ce0: machine-generated draft
// not decompiled yet: sub_299B98, sub_2FF77C
GFUNC(0x357ce0, u32, sub_357CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = (u32)sub_299B98(r0, r1, 0, r3, f0, f1);
    *G<u32>(t1) = 0x4cec6c;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 0x1c);
    *G<u32>(t2 + 4) = 1;
    *G<u32>(t1 + 0x1c) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x24) = t5;
    *G<u32>(t1 + 0x28) = t5 + 0xc;
    *G<u32>(t1 + 0x2c) = t5;
    *G<u32>(t1 + 0x24) = t5 + 0xc;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(t1 + 0x2c);
    *G<u32>(t6 + 4) = t6;
    return t1;
}

// 0x357d6c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_357D7C
GFUNC(0x357d6c, u32, sub_357D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_357D7C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x357d7c: machine-generated draft
// not decompiled yet: sub_29D6EC, sub_305CD0, sub_357A70
GFUNC(0x357d7c, u32, sub_357D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t21{}, t23{}, t24{}, t25{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_357dd4{};
    *G<u32>(r0) = 0x4cec6c;
    r4 = r0;
    r0 = 0x4cec6c;
L_357d8c:
    t1 = *G<u32>(r4 + 0x30);
    r0 = t1;
    if (t1 != 0) {
        t5 = (u32)sub_357A70(r4, *G<u32>(*G<u32>(*G<u32>(r4 + 0x2c)) + 8), 0, 0, f0, f1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_357d8c;
    }
    t6 = *G<u32>(r4 + 0x2c);
    if (t6 != 0) { t7 = *G<u32>(t6); }
    r4 = r4 + 0x1c;
    r2 = t6;
    r0 = ((t6 != 0) ? t7 : r0);
    if (t6 != 0) {
    L_357dcc:
        if (r0 != r2) {
            t8 = *G<u32>(r4 + 0x10);
            cnd_357dd4 = r0 == t8;
            r3 = t8;
            r1 = r0;
            r0 = ((r0 == t8) ? t8 : r0);
            if (cnd_357dd4) goto L_357dcc;
            t9 = *G<u32>(r1);
            t10 = *G<u32>(r1 + 4);
            *G<u32>(t10) = *G<u32>(r1);
            t12 = *G<u32>(r1);
            t13 = *G<u32>(r1 + 4);
            *G<u32>(t12 + 4) = t13;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t15 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t15;
            *G<u32>(r4 + 4) = r1;
            r0 = t9;
            r3 = t15;
            r12 = t13;
            goto L_357dcc;
        }
        t16 = *G<u32>(r4 + 0x10);
        t17 = *G<u32>(r4 + 4);
        *G<u32>(t16) = t17;
        *G<u32>(r4 + 4) = t16;
        t18 = *G<u32>(r4);
        r0 = t18;
        r1 = t17;
        if (t18 != 0) {
        L_357e34:
            *G<u32>(r4) = *G<u32>(r0);
            t21 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t23 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t24 = xr.r1;
            t25 = *G<u32>(r4);
            r5 = r0;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t25;
            if (t25 != 0) goto L_357e34;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return sub_29D6EC(r4 - 0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x357e80: machine-generated draft
GFUNC(0x357e80, u32, sub_357E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0) = 0x4cecc4;
    *G<u32>(0x5fb3c0 + (r2 << 2)) = r0;
    return r0;
}

// 0x357ea4: machine-generated draft
GFUNC(0x357ea4, u32, sub_357EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4cecc4;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(0x5fb3c0 + (t1 << 2)) = 0;
    return r0;
}

// 0x357ecc: machine-generated draft
// not decompiled yet: sub_2A5ADC, sub_305CCC
GFUNC(0x357ecc, u32, sub_357ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A5ADC(r0);
    return sub_305CCC(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x35807c: machine-generated draft
// not decompiled yet: sub_2A5484, sub_2A5628, sub_3216CC
GFUNC(0x35807c, u32, sub_35807C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0 - 0x60;
    r7 = 0;
    r8 = 0x5d4c40;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t1;
    r2 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0x84);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u8>(r4 + 0x13e);
            r1 = t7;
            if (t7 != 0) {
                t9 = *G<u32>(r4 + 0x124);
                t12 = vcall(r0, 2, *G<u32>(r4 + 0x104), t9);
                *G<u8>(r4 + 0x13e) = r7;
                t13 = *G<u32>(r8 + 0x14);
                t14 = *G<u32>(r4 + 0x64);
                if (t13 != 0) { t15 = *G<u32>(t13 + 0xc); }
                t17 = (u32)sub_2A5628(*G<u32>(((t13 != 0) ? t15 : r7) + 0xc), t14);
                r1 = t14;
                r2 = 0;
                r3 = 0;
                r0 = t17;
                r14 = 0;
                r7 = ((t13 != 0) ? t15 : r7);
                if (t17 == 0) goto L_35817c;
            }
            return vcall(*G<u32>(r4 + 0x84), 3, r6, r5, 0);
        }
        t21 = *G<u32>(r4 + 0x134);
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u32>(r4 + 0x138);
            r1 = t22;
            r2 = r0 + r5;
            if ((r0 + r5) <= t22) {
                t23 = (u32)sub_3216CC(r0, r6, r5, r3);
                t24 = xr.r1;
                t25 = *G<u32>(r4 + 0x134);
                *G<u32>(r4 + 0x134) = t25 + r5;
                r2 = 0;
                r1 = t24;
                r0 = t25 + r5;
                r3 = 0;
                r14 = 0;
            } else {
                *G<u8>(r4 + 0x13c) = 1;
                t26 = (u32)sub_2A5484(r4 + 0x90, 4, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = 1;
    }
L_35817c:
    return r0;
}

// 0x358084: machine-generated draft
// not decompiled yet: sub_2A5484, sub_2A5628, sub_3216CC
GFUNC(0x358084, u32, sub_358084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r7 = 0;
    r8 = 0x5d4c40;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r1 = t1;
    r0 = t5;
    r2 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0x84);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u8>(r4 + 0x13e);
            r1 = t7;
            if (t7 != 0) {
                t9 = *G<u32>(r4 + 0x124);
                t12 = vcall(r0, 2, *G<u32>(r4 + 0x104), t9);
                *G<u8>(r4 + 0x13e) = r7;
                t13 = *G<u32>(r8 + 0x14);
                t14 = *G<u32>(r4 + 0x64);
                if (t13 != 0) { t15 = *G<u32>(t13 + 0xc); }
                t17 = (u32)sub_2A5628(*G<u32>(((t13 != 0) ? t15 : r7) + 0xc), t14);
                r1 = t14;
                r2 = 0;
                r3 = 0;
                r0 = t17;
                r14 = 0;
                r7 = ((t13 != 0) ? t15 : r7);
                if (t17 == 0) goto L_35817c;
            }
            return vcall(*G<u32>(r4 + 0x84), 3, r6, r5, 0);
        }
        t21 = *G<u32>(r4 + 0x134);
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u32>(r4 + 0x138);
            r1 = t22;
            r2 = r0 + r5;
            if ((r0 + r5) <= t22) {
                t23 = (u32)sub_3216CC(r0, r6, r5, r3);
                t24 = xr.r1;
                t25 = *G<u32>(r4 + 0x134);
                *G<u32>(r4 + 0x134) = t25 + r5;
                r2 = 0;
                r1 = t24;
                r0 = t25 + r5;
                r3 = 0;
                r14 = 0;
            } else {
                *G<u8>(r4 + 0x13c) = 1;
                t26 = (u32)sub_2A5484(r4 + 0x90, 4, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = 1;
    }
L_35817c:
    return r0;
}

// 0x358184: machine-generated draft
// not decompiled yet: sub_10061C, sub_29D498, sub_29D4AC, sub_2A51B4, sub_2A5484, sub_2A5628, sub_2A74F4

// 0x35818c: machine-generated draft
// not decompiled yet: sub_10061C, sub_29D498, sub_29D4AC, sub_2A51B4, sub_2A5484, sub_2A5628, sub_2A74F4

// 0x358278: machine-generated draft
// not decompiled yet: sub_298960, sub_298A9C, sub_298B58, sub_298C68, sub_2999C0, sub_2A5628, sub_2A70BC, sub_2A74F4, sub_2A7838, sub_2C55F4, sub_2C5810, sub_2FF778, sub_301278, sub_3227A0, sub_33780C, sub_364EDC
GFUNC(0x358278, u32, sub_358278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0;
    r7 = 0x5d4c40;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x9c);
        r0 = t6;
        if (t6 == 2) goto L_358320;
        t7 = *G<u32>(r4 + 0xc4);
        t8 = *G<u32>(r4 + 0xc8);
        t9 = *G<u32>(r4 + 0xcc);
        *G<u32>(fr + 0) = t7;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 8) = t9;
        t10 = *G<u32>(r4 + 0xc4);
        t11 = *G<u32>(r4 + 0xc8);
        t12 = *G<u32>(r4 + 0xcc);
        *G<u32>(fr + 0) = t10;
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        t13 = (u32)sub_298C68(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    *G<u32>(fr + 0x28) = 0x80010004;
    t14 = (u32)sub_2A7838(fr + 0, fr + 0x28);
    t15 = (u32)sub_298C68(r4, t14, 0, 0, f0, f1, 0, 0, f2, f3);
    return t15;
L_358320:
    t16 = (u32)sub_2C5810(r4 + 0x90, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_298B58(r4 + 0x110, 0x358518, 0, 0, 0.0f, 0.0f);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t18 = (u32)sub_298B58(r4 + 0x110, 0x358528, 0, r3, f0, f1);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u8>(r4 + 0x70);
            t20 = (u32)sub_298A9C(fr + 0x20, ((t19 != 0) ? 0x358528 : ((t19 == 0) ? 0x358518 : r1)), r4 + 0x110, r3, f0, f1);
            r0 = t20;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_35838c;
        }
    }
    t21 = (u32)sub_2A70BC(fr + 0x20, r4 + 0x110, 0, r3, f0, f1);
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35838c:
    t22 = *G<u32>(r4 + 0x124);
    t23 = *G<u32>(r4 + 0x7c);
    t24 = *G<u32>(r4 + 0x80);
    *G<u32>(fr + 4) = t24;
    r1 = ((t23 == 0) ? 0x7fffffff : t23);
    r0 = t22;
    r5 = t24;
    if (t23 != 0) {
        t25 = (u32)sub_3227A0(r0, r1);
        *G<u32>(fr + 8) = t25 * 0x3e8;
        t27 = *G<u32>((((s32)(t25 * 0x3e8) < (s32)r5) ? (fr + 4) : (fr + 8)));
        r0 = (((s32)(t25 * 0x3e8) < (s32)r5) ? (fr + 4) : (fr + 8));
        r1 = t27;
        r2 = 0x3e8;
        r3 = 0;
        r14 = 0;
    }
    t28 = (u32)sub_2C55F4(fr + 0x18, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t29 = *G<u32>(fr + 0x18);
    t30 = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0xe0) = t29;
    *G<u32>(r4 + 0xe4) = t30;
    t31 = *G<u32>(r4 + 0x88);
    *G<u32>(fr + 0) = r4 + 0x60;
    *G<u32>(fr + 4) = t31;
    t33 = (u32)sub_364EDC(fr + 0x28, 0, r4 + 0x90, fr + 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t34 = *G<u32>(fr + 0x28);
    t35 = *G<u32>(fr + 0x2c);
    t36 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = t34;
    *G<u32>(fr + 0x10) = t35;
    *G<u32>(fr + 0x14) = t36;
    t37 = (u32)sub_301278(fr + 0xc);
    r0 = t37;
    r1 = t35;
    r2 = t36;
    r3 = fr + 0xc;
    r14 = 0;
    if (t37 != 0) {
        t38 = *G<u32>(r7 + 0x14);
        t39 = *G<u32>(r4 + 0x64);
        t40 = *G<u32>(r4 + 0xd0);
        if (t38 != 0) { t41 = *G<u32>(t38 + 0xc); }
        t43 = (u32)sub_298960(*G<u32>(((t38 != 0) ? t41 : r6) + 0xc), t39, t40, 0, f0, f1, 0, 0, f2, f3);
        t44 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r6 = ((t38 != 0) ? t41 : r6);
        r3 = 0;
        r14 = 0;
        if (t45 != 0) {
            t46 = *G<u32>(0x4a440c);
            t47 = *G<u32>(0x4a4410);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t46;
            *G<u32>(r0 + 8) = t47;
            *G<u32>(r0 + 0xc) = 0x358510;
            r2 = t47;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x358510;
            r1 = t46;
        }
        t48 = (u32)sub_33780C(r4, r4 + 0x90, r0, r3, f0, f1, 0, 0, f2, f3);
        t49 = (u32)sub_2A74F4(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t49;
    }
    *G<u32>(fr + 0x28) = 0x8001000d;
    t50 = (u32)sub_2A7838(fr + 0, fr + 0x28);
    t51 = (u32)sub_298C68(r4, t50, 0, 0, f0, f1, 0, 0, f2, f3);
    t52 = (u32)sub_2A74F4(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t52;
}

// 0x358548: machine-generated draft
// not decompiled yet: sub_298C68, sub_2A5628, sub_2A7838
GFUNC(0x358548, u32, sub_358548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x9c);
        r0 = t6;
        if (t6 == 2) goto L_358638;
        t7 = *G<u8>(r4 + 0x13c);
        r1 = t7;
        r0 = r4 + 0x100;
        if (t7 == 0) goto L_3585e4;
        *G<u32>(fr + 0x28) = 0x80050017;
        t8 = (u32)sub_2A7838(fr + 0x1c, fr + 0x28);
        t9 = (u32)sub_298C68(r4, t8, 0, 0, f0, f1, 0, 0, f2, f3);
        return t9;
    }
    *G<u32>(fr + 0x1c) = 0x80010004;
    t10 = (u32)sub_2A7838(fr + 0, fr + 0x1c);
    t11 = (u32)sub_298C68(r4, t10, 0, 0, f0, f1, 0, 0, f2, f3);
    return t11;
L_3585e4:
    t12 = *G<u8>(r0 + 0x3d);
    r0 = t12;
    if (t12 != 0) {
        *G<u32>(fr + 0x28) = 0x80690001;
        t13 = (u32)sub_2A7838(fr + 0x1c, fr + 0x28);
        t14 = (u32)sub_298C68(r4, t13, 0, 0, f0, f1, 0, 0, f2, f3);
        return t14;
    }
    t15 = *G<u32>(r4 + 0xc4);
    t16 = *G<u32>(r4 + 0xc8);
    t17 = *G<u32>(r4 + 0xcc);
    *G<u32>(fr + 0) = t15;
    *G<u32>(fr + 4) = t16;
    *G<u32>(fr + 8) = t17;
    t18 = (u32)sub_298C68(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t18;
L_358638:
    *G<u32>(fr + 0x18) = 0x10001;
    t19 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t20 = (u32)sub_298C68(r4, t19, 0, 0, f0, f1, 0, 0, f2, f3);
    return t20;
}

// 0x358674: machine-generated draft
// not decompiled yet: sub_298960, sub_298C68, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C
GFUNC(0x358674, u32, sub_358674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t5{}, t6{};
    float t25{}, t26{}, t27{}, t28{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0x5d4c40;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_2C5810(r4 + 0x90, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = vcall(*G<u32>(r4 + 0x68), 2, r4 + 0x90, r4 + 0x100, r4 + 0x10c);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        if (t10 == 0) goto L_358768;
        t11 = *G<u32>(r6 + 0x14);
        t12 = *G<u32>(r4 + 0x64);
        t13 = *G<u32>(r4 + 0xd0);
        if (t11 != 0) { t14 = *G<u32>(t11 + 0xc); }
        t16 = (u32)sub_298960(*G<u32>(((t11 != 0) ? t14 : r5) + 0xc), t12, t13, 0, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r5 = ((t11 != 0) ? t14 : r5);
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(0x4a4404);
            t20 = *G<u32>(0x4a4408);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x35879c;
            r2 = t20;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x35879c;
            r1 = t19;
        }
        return sub_33780C(r4, r4 + 0x90, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_298C68(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_358768:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_298C68(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
}

// 0x3587a8: machine-generated draft
// not decompiled yet: sub_2A3428, sub_2A51B4, sub_2CD348
GFUNC(0x3587a8, u32, sub_3587A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0);
    *G<u32>(t1) = 0x4cece8;
    *G<u32>(t1 + 0x60) = 0x4ced2c;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x6c) = 0;
    *G<u8>(t1 + 0x70) = 1;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    t2 = (u32)sub_2CD348(t1 + 0x90, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 + 0x70) = 0x4cf32c;
    *G<u32>(t2 + 0x74) = 0;
    *G<u32>(t2 + 0x7c) = 0x4cf4a0;
    t4 = (u32)sub_2A51B4(t2 + 0x80, 0x4cf4a0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u32>(t4 + 0x10) = 0;
    *G<u32>(t4 + 0x18) = 0;
    *G<u32>(t4 + 0x1c) = 0;
    *G<u32>(t4 + 0x20) = 0;
    *G<u32>(t4 - 4) = 0x4cea8c;
    *G<u32>(t4 + 0x24) = 0;
    *G<u32>(t4 + 0x28) = 0;
    *G<u8>(t4 + 0x2c) = 0;
    *G<u8>(t4 + 0x2d) = 0;
    *G<u8>(t4 + 0x2e) = 1;
    return t4 - 0x110;
}

// 0x358868: machine-generated draft
// not decompiled yet: sub_305CCC, sub_358878
GFUNC(0x358868, u32, sub_358868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_358878(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x358878: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A74F4, sub_2CD1D0, sub_305CD0
GFUNC(0x358878, u32, sub_358878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t14{}, t16{}, t17{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{};
    bool cnd_3588c8{};
    t1 = *G<u32>(r0 + 0x6c);
    *G<u32>(r0) = 0x4cece8;
    *G<u32>(r0 + 0x60) = 0x4ced2c;
    r1 = 0x4cece8;
    r6 = r0;
    r2 = 0x4ced2c;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t21 = xr.s3;
        t20 = xr.s2;
        t19 = xr.s1;
        t18 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t18;
        f1 = t19;
        f2 = t20;
        f3 = t21;
    }
    *G<u32>(r6 + 0x10c) = 0x4cf4a0;
    t6 = (u32)sub_305CD0(*G<u32>(r6 + 0x128), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = xr.r1;
    t8 = *G<u32>(r6 + 0x118);
    t9 = *G<u32>(r6 + 0x11c);
    r0 = t6;
    r6 = r6 + 0x118;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t8;
    r5 = t9;
    if (t8 != t9) {
    L_3588c8:
        t12 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t25 = xr.s3;
        t24 = xr.s2;
        t23 = xr.s1;
        t22 = xr.s0;
        cnd_3588c8 = (r4 + 0x14) != r5;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t22;
        f1 = t23;
        f2 = t24;
        f3 = t25;
        r4 = r4 + 0x14;
        if (cnd_3588c8) goto L_3588c8;
    }
    t14 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t16 = (u32)sub_2A74F4(r6 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2CD1D0(t16 - 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A32DC(t17 - 0x90);
}

// 0x358918: machine-generated draft
// not decompiled yet: sub_29887C, sub_2988F0, sub_29D3FC, sub_2A4FF0, sub_2A7838, sub_2A7B84, sub_2CD2FC
GFUNC(0x358918, u32, sub_358918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t31{}, t32{}, t34{}, t36{}, t6{}, t7{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x7c);
    r1 = t1;
    r4 = r0;
    if (t1 != 2) {
        t2 = *G<u8>(0x54cc69);
        r0 = t2;
        if (t2 == 0) goto L_358a48;
    }
    t6 = (u32)sub_29D3FC(*G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x20) + 0x34), r4 + 0xc8, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2A7B84(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2988F0(*G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x20) + 0x34), r4 + 0x168, fr + 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0x2c) = 0x10001;
        t12 = (u32)sub_2A7838(fr + 0x20, fr + 0x2c);
        t14 = (u32)sub_2CD2FC(*G<u32>(r4 + 0x184), t12);
        *G<u32>(fr + 0x2c) = 0x10001;
        t16 = (u32)sub_2A7838(fr + 0x20, fr + 0x2c);
        *G<u32>(fr + 0) = *G<u32>(t16 + 8);
        t18 = *G<u8>(r4 + 0x104);
        t19 = *G<u32>(t16);
        t21 = (u32)sub_29887C(r4, t18, t19, *G<u32>(t16 + 4), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t22 = (u32)sub_2A4FF0(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t22;
    }
    *G<u32>(fr + 0x3c) = 0x80030065;
    t23 = (u32)sub_2A7838(fr + 0x30, fr + 0x3c);
    t25 = (u32)sub_2CD2FC(*G<u32>(r4 + 0x184), t23);
    *G<u32>(fr + 0x3c) = 0x8003006a;
    t27 = (u32)sub_2A7838(fr + 0x30, fr + 0x3c);
    *G<u32>(fr + 0) = *G<u32>(t27 + 8);
    t29 = *G<u32>(t27);
    t31 = (u32)sub_29887C(r4, 2, t29, *G<u32>(t27 + 4), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t32 = (u32)sub_2A4FF0(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t32;
L_358a48:
    *G<u32>(fr + 0) = *G<u32>(r4 + 0xac);
    t34 = *G<u32>(r4 + 0xa4);
    t36 = (u32)sub_29887C(r4, r1, t34, *G<u32>(r4 + 0xa8), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t36;
}

// 0x358a74: machine-generated draft
// not decompiled yet: sub_29887C, sub_2999C0, sub_2A32EC, sub_2A7838, sub_2FF778, sub_33780C, sub_367C50, sub_3686E8
GFUNC(0x358a74, u32, sub_358A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t24{}, t25{}, t26{}, t46{}, t47{}, t48{}, t49{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x64) + 0x20);
    t5 = vcallx(t2, 2, *G<u32>(*G<u32>(t2) + 8), r2, r3, f0, f1);
    t49 = xr.s3;
    t48 = xr.s2;
    t47 = xr.s1;
    t46 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t46;
    f1 = t47;
    f2 = t48;
    f3 = t49;
    r0 = t5;
    if (t5 != 0) {
        t7 = *G<u32>(*G<u32>(r4 + 0x64) + 0x20);
        t8 = *G<u32>(t7 + 0x40);
        t9 = *G<u32>(t7 + 0x44);
        *G<u32>(r4 + 0x148) = t8;
        *G<u32>(r4 + 0x14c) = t9;
        t10 = *G<u32>(r4 + 0xf4);
        r0 = r4 + 0x168;
        r2 = r4 + 0x148;
        r5 = 0x8001000d;
        r1 = t10;
        if (t10 == 0) goto L_358b40;
        t11 = *G<float>(r4 + 0xec);
        t12 = *G<float>(r4 + 0xf0);
        t14 = *G<u32>(*G<u32>(r4 + 0x64) + 0x20);
        *G<u32>(fr + 4) = r0;
        *G<float>(fr + 8) = t12;
        *G<float>(fr + 0xc) = t11;
        *G<u32>(fr + 0x10) = r1;
        *G<u32>(fr + 0) = *G<u32>(r4 + 0xe8);
        t16 = *G<u32>(t14 + 0x30);
        t18 = (u32)sub_367C50(t16, r4 + 0xf8, *G<u32>(r4 + 0x184), r4 + 0xdc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r3 = 0;
        r0 = t18;
        r1 = 0;
        r14 = 0;
        if (t18 == 0) goto L_358bc0;
        goto L_358b80;
    }
    *G<u32>(fr + 0x10) = 0x80030001;
    t19 = (u32)sub_2A7838(fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t19 + 8);
    t21 = *G<u32>(t19);
    t23 = (u32)sub_29887C(r4, 3, t21, *G<u32>(t19 + 4), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t23;
L_358b40:
    t24 = *G<float>(r4 + 0xe8);
    t25 = *G<float>(r4 + 0xec);
    t26 = *G<float>(r4 + 0xf0);
    t28 = *G<u32>(*G<u32>(r4 + 0x64) + 0x20);
    *G<float>(fr + 0) = t24;
    *G<u32>(fr + 4) = r0;
    *G<float>(fr + 8) = t26;
    *G<float>(fr + 0xc) = t25;
    t29 = *G<u32>(t28 + 0x30);
    t31 = (u32)sub_3686E8(t29, r4 + 0xf8, *G<u32>(r4 + 0x184), r4 + 0xdc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r0 = t31;
    r2 = 0;
    r14 = 0;
    if (t31 == 0) goto L_358bc0;
L_358b80:
    t32 = *G<u8>(r4 + 0x104);
    r0 = t32;
    r6 = 0x4c431c;
    r5 = 0x4ce5bc;
    if (t32 == 1) goto L_358bf0;
    t33 = *G<u32>(r6 + 8);
    t34 = *G<u32>(r6 + 0xc);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t33;
    *G<u32>(fr + 8) = t34;
    *G<u32>(fr + 0xc) = 0x358c50;
    t35 = (u32)sub_2A32EC(r4, fr + 0, 0, 0x358c50, f0, f1, 0, 0, f2, f3);
    return t35;
L_358bc0:
    *G<u32>(fr + 0x10) = r5;
    t37 = (u32)sub_2A7838(fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t37 + 8);
    t39 = *G<u32>(t37);
    t41 = (u32)sub_29887C(r4, 3, t39, *G<u32>(t37 + 4), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t41;
L_358bf0:
    t42 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t43 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 != 0) {
        t44 = *G<u32>(r6 + 8);
        t45 = *G<u32>(r6 + 0xc);
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = t44;
        *G<u32>(r0 + 8) = t45;
        *G<u32>(r0 + 0xc) = 0x358c50;
        r6 = r6 + 8;
        r12 = r0 + 4;
        r1 = t44;
        r2 = t45;
        r3 = 0x358c50;
    }
    return sub_33780C(r4, r4 + 0xf8, r0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x358c54: machine-generated draft
// not decompiled yet: sub_29887C, sub_2A32EC, sub_2A5EF4, sub_2A7838, sub_2CD2FC
GFUNC(0x358c54, u32, sub_358C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t17{}, t18{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x104);
    r4 = r0;
    r0 = t1;
    if (t1 != 2) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x134);
        t3 = *G<u32>(r4 + 0x12c);
        t5 = (u32)sub_29887C(r4, 3, t3, *G<u32>(r4 + 0x130), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        return t5;
    }
    t6 = *G<u32>(r4 + 0x184);
    *G<u8>(fr + 4) = 1;
    t7 = (u32)sub_2A5EF4(t6, fr + 4);
    r0 = t7;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u32>(fr + 0) = 0x8001000b;
        t8 = (u32)sub_2A7838(fr + 0x18, fr + 0);
        t10 = (u32)sub_2CD2FC(*G<u32>(r4 + 0x184), t8);
        t12 = *G<u32>(0x4c432c);
        t13 = *G<u32>(0x4c4330);
        *G<u32>(fr + 0x14) = 0x358d30;
        *G<u32>(fr + 8) = 0x4ce5bc;
        *G<u32>(fr + 0xc) = t12;
        *G<u32>(fr + 0x10) = t13;
        t14 = (u32)sub_2A32EC(r4, fr + 8, 0, t13, f0, f1, 0, 0, f2, f3);
        return t14;
    }
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x134);
    t17 = *G<u32>(r4 + 0x12c);
    t18 = *G<u32>(r4 + 0x130);
    t20 = (u32)sub_29887C(r4, *G<u8>(r4 + 0x104), t17, t18, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t20;
}

// 0x358d38: machine-generated draft
// not decompiled yet: sub_29887C, sub_2999C0, sub_2A32EC, sub_2A3664, sub_2A368C, sub_2A7838, sub_2FF778, sub_33780C, sub_3522FC, sub_352344
GFUNC(0x358d38, u32, sub_358D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x54cc69);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xe8);
        t3 = *G<u32>(r4 + 0xe4);
        t5 = (u32)sub_352344(fr + 0, *G<u32>(t2), t3, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_2A368C(r4 + 0xc8, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2A3664(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t9 = *G<u32>(*G<u32>(r4 + 0x64) + 0x20);
        t10 = *G<u32>(t9 + 0x40);
        t11 = *G<u32>(t9 + 0x44);
        *G<u32>(r4 + 0xc0) = t10;
        *G<u32>(r4 + 0xc4) = t11;
        t12 = *G<u32>(r4 + 0xe8);
        t13 = *G<u32>(r4 + 0xe4);
        t15 = (u32)sub_3522FC(r4 + 0x70, *G<u32>(t12), t13, r4 + 0xc8, f0, f1);
        r0 = t15;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t15 == 0) goto L_358df8;
    }
    t16 = *G<u8>(r4 + 0x7c);
    r0 = t16;
    r6 = 0x4c431c;
    r5 = 0x4ce5bc;
    if (t16 == 1) goto L_358e2c;
    t17 = *G<u32>(r6 + 0x18);
    t18 = *G<u32>(r6 + 0x1c);
    *G<u32>(fr + 0xc) = 0x358e88;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t17;
    *G<u32>(fr + 8) = t18;
    t19 = (u32)sub_2A32EC(r4, fr + 0, 0, t18, f0, f1, 0, 0, f2, f3);
    return t19;
L_358df8:
    *G<u32>(fr + 0x10) = 0x80010001;
    t21 = (u32)sub_2A7838(fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t21 + 8);
    t23 = *G<u32>(t21);
    t25 = (u32)sub_29887C(r4, 3, t23, *G<u32>(t21 + 4), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t25;
L_358e2c:
    t26 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t27 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        t28 = *G<u32>(r6 + 0x18);
        t29 = *G<u32>(r6 + 0x1c);
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = t28;
        *G<u32>(r0 + 8) = t29;
        *G<u32>(r0 + 0xc) = 0x358e88;
        r6 = r6 + 0x18;
        r12 = r0 + 4;
        r1 = t28;
        r2 = t29;
        r3 = 0x358e88;
    }
    return sub_33780C(r4, r4 + 0x70, r0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x358e90: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A332C, sub_2A3428, sub_2A3854, sub_2A51B4, sub_2A7440, sub_2A7B84, sub_2CD348, sub_2FF77C, sub_321858, sub_3218EC
GFUNC(0x358e90, u32, sub_358E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t7{}, t8{}, t9{};
    float t3{}, t4{}, t5{}, t6{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x44);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<float>(fr + 0x48);
    t4 = *G<float>(fr + 0x4c);
    t5 = *G<float>(fr + 0x50);
    t6 = *G<float>(fr + 0x54);
    t7 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t7) = 0x4ced4c;
    t8 = (u32)sub_2A332C(t7 + 0x70, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t9 = (u32)sub_2A3854(t8 + 0x58);
    t10 = (u32)sub_2A51B4(t9 + 0x14, 0, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2CD348(t10 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2A7B84(t11 + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t13 - 0x108) = r1;
    *G<u32>(t13 - 0x104) = r2;
    t14 = (u32)sub_2A7440(t13 - 0x8c, t2, t13 - 0x108, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_3218EC(t1, 0, 0);
    t16 = (u32)sub_2FF77C(t15 + 5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t16) = t15 + 1;
    *G<u32>(t13 - 0x84) = t16 + 4;
    t17 = (u32)sub_321858(t16 + 4, t1);
    *G<float>(t13 - 0x80) = t3;
    *G<u32>(t13 + 0x1c) = r3;
    *G<float>(t13 - 0x7c) = t5;
    *G<float>(t13 - 0x78) = t4;
    *G<float>(t13 - 0x74) = t6;
    t18 = *G<u32>(0x4c431c);
    t19 = *G<u32>(0x4c4320);
    *G<u32>(fr + 0xc) = 0x358f90;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t18;
    *G<u32>(fr + 8) = t19;
    t20 = (u32)sub_2A32EC(t13 - 0x168, fr + 0, 0, t19, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t13 - 0x138) = 0;
    return t13 - 0x168;
}

// 0x358f98: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A3664, sub_2A4FF0, sub_2A527C, sub_2A74F4, sub_2CD1D0, sub_305CCC, sub_305CD0
GFUNC(0x358f98, u32, sub_358F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xe4);
    *G<u32>(r0) = 0x4ced4c;
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : r0), 0, 0x4ced4c, r3, f0, f1, 0, 0, f2, f3); }
    t4 = (u32)sub_2A4FF0(r0 + 0x168, 0, 0x4ced4c, r3, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_2CD1D0(t4 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A74F4(t5 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A3664(t6 - 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2A527C(t7 - 0x58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A32DC(t8 - 0x70);
    return sub_305CCC(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x358ff4: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x358ff4, u32, sub_358FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35904c{}, cnd_3590b0{};
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = *G<u8>(t4 + 0x2c);
    r1 = t5;
    r0 = t4;
    r5 = (r2 & 0xffffff00) | 1;
    r4 = t4;
    r6 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    if (t5 != 2) {
        t6 = *G<u8>(r0 + 0x2c);
        r1 = t6;
        if (t6 != 1) goto L_359060;
        t7 = *G<u32>(r0 + 0x28);
        r1 = t7;
        if (t7 == 0) goto L_359060;
        t8 = *G<u32>(r6);
        cnd_35904c = (r1 & ~t8) != 0;
        r2 = t8;
        r1 = r1 & ~t8;
        if (cnd_35904c) goto L_359060;
    }
    t9 = (u32)sub_3033BC(r0, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_359060:
    t11 = *G<u32>(0x5aecb0);
    r0 = t11;
    if (t11 != 0) {
        t14 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t15 = *G<u8>(r4 + 0x2c);
        r1 = t15;
        r0 = r4;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_3590c4;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_3590c4;
            t18 = *G<u32>(r6);
            cnd_3590b0 = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_3590b0) goto L_3590c4;
        }
        return sub_303398(r0);
    }
L_3590c4:
    return r0;
}

// 0x3590d4: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x3590d4, u32, sub_3590D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_359130{}, cnd_3591b4{};
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = *G<u8>((((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x84);
    r1 = t5;
    r7 = r0;
    r6 = (r2 & 0xffffff00) | 1;
    r5 = t4;
    r8 = 0x5410cc;
    r0 = t4;
    r2 = r2 & 0xffffff00;
    if (t5 != 2) {
        t6 = *G<u8>(r0 + 0x2c);
        r1 = t6;
        if (t6 != 1) goto L_359144;
        t7 = *G<u32>(r0 + 0x28);
        r1 = t7;
        if (t7 == 0) goto L_359144;
        t8 = *G<u32>(r8);
        cnd_359130 = (r1 & ~t8) != 0;
        r2 = t8;
        r1 = r1 & ~t8;
        if (cnd_359130) goto L_359144;
    }
    t9 = (u32)sub_3033BC(r0, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_359144:
    t11 = *G<u32>(0x5aecb0);
    r0 = 0x5aecb0;
    r4 = t11;
    if (t11 != 0) {
        t14 = vcall(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t17 = vcall(r4, 4, r7, *G<u32>(*G<u32>(r4) + 0x10), r3);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t18 = *G<u8>(r5 + 0x2c);
        r1 = t18;
        r0 = r5;
        if (t18 != 2) {
            t19 = *G<u8>(r0 + 0x2c);
            r1 = t19;
            if (t19 != 1) goto L_3591c8;
            t20 = *G<u32>(r0 + 0x28);
            r1 = t20;
            if (t20 == 0) goto L_3591c8;
            t21 = *G<u32>(r8);
            cnd_3591b4 = (r1 & ~t21) != 0;
            r2 = t21;
            r1 = r1 & ~t21;
            if (cnd_3591b4) goto L_3591c8;
        }
        return sub_303398(r0);
    }
L_3591c8:
    return r0;
}

// 0x3591d8: machine-generated draft
// not decompiled yet: sub_29D4FC, sub_29D56C, sub_29D650, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_354058
GFUNC(0x3591d8, u32, sub_3591D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t66{}, t7{}, t8{}, t9{};
    bool cnd_3592f8{}, cnd_35931c{}, cnd_3593b4{}, cnd_3593d8{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    t1 = *G<u32>(r1 + 0x78);
    *G<u32>(fr + 0x20) = 0x4cfcb4;
    if (t1 != 0) { t2 = *G<u32>(r1 + 0x7c); }
    r6 = r1;
    r0 = ((t1 != 0) ? t2 : 0x4cfcb4);
    r1 = t1;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : 0x4cfcb4) == 0))) {
        t4 = *G<u32>(*G<u32>(fr + 0x30) + 0x3c);
        *G<u32>(fr + 0x14) = t4;
        t5 = *G<u32>(t4 + 8);
        r0 = t4;
        r5 = t5;
        if (t5 != t4) {
        L_359218:
            t6 = *G<u32>(0x5d4c54);
            if (t6 != 0) { t7 = *G<u32>(t6 + 0xc); }
            if ((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) { t8 = *G<u32>(((t6 != 0) ? t7 : t6) + 8); }
            t9 = (((t6 != 0) && (((t6 != 0) ? t7 : t6) != 0)) ? t8 : ((t6 != 0) ? t7 : t6));
            t10 = (((t6 == 0) || (((t6 != 0) ? t7 : t6) == 0)) ? 0 : t9) + 0x58;
            t11 = *G<u8>(t10 + 0x2c);
            *G<u32>(fr + 0x24) = (r1 & 0xffffff00) | 1;
            r0 = t10;
            r11 = t10;
            r3 = t11;
            r1 = ((t11 == 2) ? 1 : ((r1 & 0xffffff00) | 1));
            if (t11 != 2) {
                t12 = *G<u8>(r11 + 0x2c);
                r1 = ((t12 != 1) ? 0 : t12);
                if (t12 == 1) goto L_3592ec;
            }
            if (r1 == 0) goto L_359278;
        L_359270:
            t13 = (u32)sub_3033BC(r0, 0, 0, r3);
            t14 = xr.r1;
            r0 = t13;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_359278:
            t15 = *G<u32>(fr + 0x30);
            t16 = *G<u32>(t15 + 0x3c);
            t17 = *G<u32>(t16 + 8);
            r0 = t15;
            r10 = t16;
            r4 = t17;
            if (t17 == t16) goto L_359344;
        L_35928c:
            t18 = *G<u32>(r4 + 0x14);
            t19 = *G<u32>(r6 + 0x78);
            t20 = *G<u32>(r6 + 0x7c);
            t21 = (u32)sub_29D650();
            t22 = (u32)sub_29D56C(t21, t20, t19, r3);
            t26 = vcall(t18, 18, r6, *G<u32>(fr + 0x38));
            t27 = (u32)sub_29D650();
            t28 = (u32)sub_29D4FC(t27, 0, 0, 0);
            t29 = xr.r1;
            t30 = *G<u32>(r4 + 0xc);
            r7 = t18;
            r8 = t19;
            r9 = t20;
            r0 = t30;
            r14 = 0;
            r2 = 0;
            r1 = t29;
            r3 = 0;
            if (t30 == 0) goto L_35930c;
        L_3592d8:
            t31 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t31;
            if (t31 != 0) goto L_3592d8;
            goto L_35933c;
        L_3592ec:
            t32 = *G<u32>(r0 + 0x28);
            r1 = t32;
            if (t32 == 0) goto L_359278;
            t33 = *G<u32>(0x5410cc);
            cnd_3592f8 = (r1 & ~t33) == 0;
            r2 = t33;
            r1 = r1 & ~t33;
            if (cnd_3592f8) goto L_359270;
            goto L_359278;
        L_35930c:
            t34 = *G<u32>(r4 + 4);
            t35 = *G<u32>(t34 + 0xc);
            r0 = t34;
            r2 = t35;
            if (r4 == t35) {
            L_35931c:
                t36 = *G<u32>(r0 + 4);
                t37 = *G<u32>(t36 + 0xc);
                cnd_35931c = r0 == t37;
                r4 = r0;
                r1 = t37;
                r0 = t36;
                if (cnd_35931c) goto L_35931c;
            }
            t38 = *G<u32>(r4 + 0xc);
            r1 = t38;
            r4 = ((t38 != r0) ? r0 : r4);
        L_35933c:
            if (r4 != r10) goto L_35928c;
        L_359344:
            t39 = *G<u32>(fr + 0x24);
            r0 = (u32)(s32)(s8)t39;
            if ((u32)(s32)(s8)t39 == 0) goto L_359388;
            t40 = *G<u8>(r11 + 0x2c);
            r1 = ((t40 == 2) ? 1 : t40);
            r0 = r11;
            if (t40 != 2) {
                t41 = *G<u8>(r11 + 0x2c);
                r1 = ((t41 != 1) ? 0 : t41);
                if (t41 == 1) goto L_3593a8;
            }
            if (r1 == 0) goto L_359388;
        L_359380:
            t42 = (u32)sub_303398(r0);
            t43 = xr.r1;
            r0 = t42;
            r1 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_359388:
            t44 = *G<u32>(r5 + 0xc);
            r0 = t44;
            if (t44 == 0) goto L_3593c8;
        L_359394:
            t45 = *G<u32>(r0 + 8);
            r5 = r0;
            r0 = t45;
            if (t45 != 0) goto L_359394;
            goto L_3593f8;
        L_3593a8:
            t46 = *G<u32>(r0 + 0x28);
            r1 = t46;
            if (t46 == 0) goto L_359388;
            t47 = *G<u32>(0x5410cc);
            cnd_3593b4 = (r1 & ~t47) == 0;
            r2 = t47;
            r1 = r1 & ~t47;
            if (cnd_3593b4) goto L_359380;
            goto L_359388;
        L_3593c8:
            t48 = *G<u32>(r5 + 4);
            t49 = *G<u32>(t48 + 0xc);
            r0 = t48;
            r2 = t49;
            if (r5 == t49) {
            L_3593d8:
                t50 = *G<u32>(r0 + 4);
                t51 = *G<u32>(t50 + 0xc);
                cnd_3593d8 = r0 == t51;
                r5 = r0;
                r1 = t51;
                r0 = t50;
                if (cnd_3593d8) goto L_3593d8;
            }
            t52 = *G<u32>(r5 + 0xc);
            r1 = t52;
            r5 = ((t52 != r0) ? r0 : r5);
        L_3593f8:
            t53 = *G<u32>(fr + 0x14);
            r0 = t53;
            if (r5 != t53) goto L_359218;
        }
    }
    t54 = *G<u32>(0x5d4c54);
    if (t54 != 0) { t55 = *G<u32>(t54 + 0xc); }
    if ((t54 != 0) && (((t54 != 0) ? t55 : t54) != 0)) { t56 = *G<u32>(((t54 != 0) ? t55 : t54) + 8); }
    t57 = (((t54 != 0) && (((t54 != 0) ? t55 : t54) != 0)) ? t56 : ((t54 != 0) ? t55 : t54));
    t58 = (((t54 == 0) || (((t54 != 0) ? t55 : t54) == 0)) ? 0 : t57) + 0x58;
    t59 = (u32)sub_301288(fr + 0, t58, 0, r3);
    t60 = *G<u32>(0x5d4c54);
    t61 = *G<u32>(r6 + 0x78);
    if (t60 != 0) { t62 = *G<u32>(t60 + 0xc); }
    t64 = (u32)sub_354058(*G<u32>(((t60 != 0) ? t62 : t60) + 0xc), r6, t61, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x20);
    t66 = (u32)sub_301214(fr + 0);
    return t66;
}

// 0x35946c: machine-generated draft
// not decompiled yet: sub_359830
GFUNC(0x35946c, u32, sub_35946C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 0x48) = r2;
    t1 = (u32)sub_359830(r0, r1, r2, r3);
    *G<u32>(r0 + 0x48) = 0;
    return 0;
}

// 0x359488: machine-generated draft
// not decompiled yet: sub_29D558, sub_301214, sub_301288, sub_359B90
GFUNC(0x359488, u32, sub_359488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<float>(fr + 0x54);
    t3 = (u32)sub_29D558(t1, 2);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r4 = t1;
    f16 = t2;
    r14 = 0;
    r1 = 2;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(fr + 0) = r4;
        *G<float>(fr + 4) = f16;
        t4 = (u32)sub_359B90(fr + 8, r6, r7, r8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(fr + 0xc);
        t7 = *G<u32>(fr + 0x10);
        *G<u32>(r5) = t5;
        *G<u32>(r5 + 4) = t6;
        *G<u32>(r5 + 8) = t7;
        return t5;
    }
    t8 = *G<u32>(0x5d4c54);
    r0 = t8;
    r1 = 0;
    if (t8 != 0) {
        t9 = *G<u32>(r0 + 0xc);
        if (t9 != 0) { t10 = *G<u32>(t9 + 8); }
        r0 = t9;
        r1 = ((t9 != 0) ? t10 : r1);
    }
    t11 = (u32)sub_301288(fr + 0x20, r1 + 0x58, 0, r3);
    t12 = *G<u32>(r4 + 0x24);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) {
        *G<u32>(r4 + 0x24) = r6;
        r1 = r6;
        r0 = r4;
    }
    *G<u32>(fr + 0) = r4;
    *G<float>(fr + 4) = f16;
    t13 = (u32)sub_359B90(fr + 0x14, r6, r7, r8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    *G<u32>(fr + 0x20) = 0x4cfcb4;
    t14 = (u32)sub_301214(fr + 0x20);
    t16 = *G<u32>(fr + 0x14);
    t17 = *G<u32>(fr + 0x18);
    t18 = *G<u32>(fr + 0x1c);
    *G<u32>(r5) = t16;
    *G<u32>(r5 + 4) = t17;
    *G<u32>(r5 + 8) = t18;
    return t16;
}

// 0x359584: machine-generated draft
// not decompiled yet: sub_29D4FC, sub_29D56C, sub_29D650, sub_301214, sub_301288, sub_354058
GFUNC(0x359584, u32, sub_359584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_359658{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x78);
    if (t1 != 0) { t2 = *G<u32>(r1 + 0x7c); }
    r4 = r0;
    r5 = r1;
    r11 = 0;
    r10 = 0x4cfcb4;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(0x5d4c54);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
        if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 8); }
        t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : ((t3 != 0) ? t4 : t3));
        t7 = (((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0)) ? r11 : t6) + 0x58;
        t8 = (u32)sub_301288(fr + 0, t7, 0, r3);
        t9 = *G<u32>(r4 + 0x3c);
        t10 = *G<u32>(t9 + 8);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t9;
        r4 = t10;
        if (t10 != t9) {
        L_3595e8:
            t11 = *G<u32>(r4 + 0x14);
            t12 = *G<u32>(r5 + 0x78);
            t13 = *G<u32>(r5 + 0x7c);
            t14 = (u32)sub_29D650();
            t15 = (u32)sub_29D56C(t14, t13, t12, r3);
            t18 = vcall(t11, 17, r5);
            t19 = (u32)sub_29D650();
            t20 = (u32)sub_29D4FC(t19, 0, 0, 0);
            t21 = xr.r1;
            t22 = *G<u32>(r4 + 0xc);
            r7 = t12;
            r6 = t11;
            r8 = t13;
            r0 = t22;
            r14 = 0;
            r2 = 0;
            r1 = t21;
            r3 = 0;
            if (t22 != 0) {
            L_359634:
                t23 = *G<u32>(r0 + 8);
                r4 = r0;
                r0 = t23;
                if (t23 != 0) goto L_359634;
            } else {
                t24 = *G<u32>(r4 + 4);
                t25 = *G<u32>(t24 + 0xc);
                r0 = t24;
                r2 = t25;
                if (r4 == t25) {
                L_359658:
                    t26 = *G<u32>(r0 + 4);
                    t27 = *G<u32>(t26 + 0xc);
                    cnd_359658 = r0 == t27;
                    r4 = r0;
                    r1 = t27;
                    r0 = t26;
                    if (cnd_359658) goto L_359658;
                }
                t28 = *G<u32>(r4 + 0xc);
                r1 = t28;
                r4 = ((t28 != r0) ? r0 : r4);
            }
            if (r4 != r9) goto L_3595e8;
        }
        *G<u32>(fr + 0) = r10;
        t29 = (u32)sub_301214(fr + 0);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(0x5d4c54);
    if (t31 != 0) { t32 = *G<u32>(t31 + 0xc); }
    if ((t31 != 0) && (((t31 != 0) ? t32 : t31) != 0)) { t33 = *G<u32>(((t31 != 0) ? t32 : t31) + 8); }
    t34 = (((t31 != 0) && (((t31 != 0) ? t32 : t31) != 0)) ? t33 : ((t31 != 0) ? t32 : t31));
    t35 = (((t31 == 0) || (((t31 != 0) ? t32 : t31) == 0)) ? r11 : t34) + 0x58;
    t36 = (u32)sub_301288(fr + 0, t35, 0, r3);
    t37 = *G<u32>(0x5d4c54);
    t38 = *G<u32>(r5 + 0x78);
    if (t37 != 0) { t39 = *G<u32>(t37 + 0xc); }
    t41 = (u32)sub_354058(*G<u32>(((t37 != 0) ? t39 : r11) + 0xc), r5, t38, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r10;
    t42 = (u32)sub_301214(fr + 0);
    return t42;
}

// 0x3596ec: machine-generated draft
// not decompiled yet: sub_298770, sub_29878C, sub_29D794, sub_29D844, sub_2A7838, sub_2CD2FC, sub_344ECC, sub_371FA4, sub_371FBC, sub_3721B8
GFUNC(0x3596ec, u32, sub_3596EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t2{}, t26{}, t27{}, t28{}, t29{};
    bool cnd_3596ec{};
    const Frame fr(144, 8);   // 136 bytes of locals, 2 stack arguments
    *G<u32>(fr + 136) = a4;
    *G<u32>(fr + 140) = a5;
    t1 = *G<u32>(fr + 0x88);
    t2 = *G<float>(fr + 0x8c);
    t3 = (u32)sub_29D844(r0, r1, 0, r3);
    if ((t3 == 0) && (((t3 == 0) ? (r1 & 0x7f) : t3) == 1)) { *G<u8>(t1) = 0; }
    cnd_3596ec = (t3 == 0) && (((t3 == 0) ? (r1 & 0x7f) : t3) == 1);
    r5 = r0;
    r7 = r1;
    r9 = r2;
    r11 = r3;
    r4 = t1;
    f16 = t2;
    r14 = 0;
    r6 = t3;
    r8 = 0;
    r0 = ((t3 == 0) ? (r1 & 0x7f) : t3);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (cnd_3596ec) goto L_3597cc;
    t4 = (u32)sub_3721B8(r9, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = t4;
    t5 = (u32)sub_29878C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4) = r8;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_3597d8;
    t8 = vcall(r5 + 0x84, 2, *G<u32>(*G<u32>(r5 + 0x84) + 8), r2, r3);
    *G<float>(fr + 0) = f16;
    t9 = (u32)sub_344ECC(r6, r9, fr + 8, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t12 = vcallx(r5 + 0x84, 3, *G<u32>(*G<u32>(r5 + 0x84) + 0xc), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t29 = xr.s3;
    t28 = xr.s2;
    t27 = xr.s1;
    t26 = xr.s0;
    r1 = 0;
    r0 = t12;
    r10 = fr + 8;
    r8 = r5 + 0x84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t26;
    f1 = t27;
    f2 = t28;
    f3 = t29;
L_35978c:
    t13 = *G<u8>(r4);
    r0 = t13;
    if (t13 != 0) {
        t14 = (u32)sub_371FA4(r11, r7 ^ 0x80, 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = (u32)sub_298770(r5 + 0x50);
        t17 = (u32)sub_371FBC(r11, t15, *G<u32>(fr + 4), fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_29D794(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3597cc:
    return r0;
L_3597d8:
    *G<u8>(r4) = 1;
    t19 = (u32)sub_298770(r5 + 0x50);
    *G<u32>(fr + 0) = 0x80010002;
    t20 = (u32)sub_2A7838(fr + 0x4c, fr + 0);
    t21 = *G<u32>(t20);
    t22 = *G<u32>(t20 + 4);
    *G<u32>(fr + 0x48) = *G<u32>(t20 + 8);
    *G<u32>(fr + 0x40) = t21;
    *G<u32>(fr + 0x44) = t22;
    t24 = (u32)sub_2CD2FC(t19 + 0x20, fr + 0x40);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r14 = 0;
    r6 = t19;
    r2 = 0;
    r3 = fr + 0x40;
    goto L_35978c;
}

// 0x359830: machine-generated draft
// not decompiled yet: sub_2986C4, sub_29878C, sub_29D794, sub_29D7C0, sub_29D844, sub_29D9E4, sub_29F024, sub_29F0C0, sub_29F158, sub_29F1F4, sub_2A79F0, sub_301214, sub_301288, sub_33C0FC, sub_3441CC, sub_34ABC4, sub_34B278, sub_34B30C, sub_353A7C, sub_358FF4, sub_3590D4, sub_3596EC, sub_3669D0, sub_374CFC
GFUNC(0x359830, u32, sub_359830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t7{}, t8{}, t9{};
    float t62{}, t63{}, t64{}, t65{};
    const Frame fr(632);   // 632 bytes of locals
    t1 = (u32)sub_29D7C0(fr + 0x218, r3, r2, r3);
    *G<u8>(fr + 0x214) = 0;
    t2 = (u32)sub_2A79F0(fr + 0x218, fr + 0x214, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u8>(fr + 0x214);
    t4 = *G<u32>(0x600f40);
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r7 = r3;
    r14 = 0;
    r10 = 0;
    r9 = 0x600f30;
    r11 = t3 & 0x7f;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_353A7C(r5 + 4, r11, 0, r3, f0, f1);
        t7 = (u32)sub_34ABC4(t5 + 4, *G<u32>(r7 + 0xc));
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u8>(fr + 0x214);
    r0 = t8;
    if ((t8 & 0x80) != 0) {
        t9 = (u32)sub_3669D0(r6);
        t10 = (u32)sub_34B30C(r5 + 0x50, r6, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_29878C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(fr + 0x40) = r10;
        t12 = (u32)sub_358FF4(0, 0, 0, 0, 0.0f);
        *G<u32>(fr + 0) = fr + 0x40;
        *G<u32>(fr + 4) = r4;
        t14 = (u32)sub_3596EC(r5, *G<u8>(fr + 0x214), fr + 0x218, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t15 = (u32)sub_3590D4(r4, 0, 0, 0, 0.0f);
        t16 = *G<u8>(r6 + 0x14);
        r8 = r5 + 0x50;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            t17 = *G<u8>(fr + 0x40);
            r0 = t17;
            if (t17 != 0) {
                t18 = (u32)sub_29D9E4(fr + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t21 = fcallx(*G<u32>(*G<u32>(r4) + 0x54), fr + 0x44, r4, t18, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t65 = xr.s3;
                t64 = xr.s2;
                t63 = xr.s1;
                t62 = xr.s0;
                t22 = *G<u32>(r9 + 0x10);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t62;
                f1 = t63;
                f2 = t64;
                f3 = t65;
                r10 = t18;
                if (t22 != 0) {
                    t23 = (u32)sub_353A7C(r5 + 4, r11, 0, r3, f0, f1);
                    t25 = (u32)sub_34ABC4(t23 + 0x28, *G<u32>(r10 + 0xc));
                    r1 = 0;
                    r0 = t25;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t26 = (u32)sub_29D794(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t27 = (u32)sub_34B278(r8, r6, 0, 0, 0.0f);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t28 = *G<u32>(0x5d4c54);
        r0 = t28;
        if (t28 != 0) {
            t29 = *G<u32>(r0 + 0xc);
            if (t29 != 0) { t30 = *G<u32>(t29 + 8); }
            r0 = t29;
            r10 = ((t29 != 0) ? t30 : r10);
        }
        t31 = (u32)sub_301288(fr + 0, r10 + 0x58, 0, r3);
        t32 = *G<u32>(r5 + 0x4c);
        t34 = (u32)sub_29D844(((t32 != 0) ? t32 : r5), *G<u8>(fr + 0x214), 0, 0);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0x218;
        r5 = ((t32 != 0) ? t32 : r5);
        if (t34 != 0) {
            t35 = (u32)sub_3441CC(r0, r6, r4, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t35;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = 0x4cfcb4;
        t36 = (u32)sub_301214(fr + 0);
        t37 = xr.r1;
        r0 = t36;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t38 = *G<u8>(fr + 0x21c);
    r0 = t38;
    if (t38 != 0) {
        t39 = (u32)sub_29F1F4(fr + 0);
        t40 = (u32)sub_29F158(fr + 0, 0x4b6e30, 0, 0, f0, f1);
        t41 = (u32)sub_33C0FC(t40, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_29F158(t41, 0x359af8, 0, 0, 0.0f, 0.0f);
        t44 = (u32)sub_29F0C0(t42, *G<u8>(fr + 0x214), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_29F158(t44, 0x359b04, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_2986C4(t45, *G<u32>(r7 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t48 = (u32)sub_29F158(t47, 0x359b18, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_2986C4(t48, *G<u32>(r7 + 0x10), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r4 != 0) {
            t51 = (u32)sub_29F158(fr + 0, 0x359b28, 0, r3, f0, f1);
            t53 = (u32)sub_2986C4(t51, *G<u32>(r4 + 0x78), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t54 = (u32)sub_29F158(t53, 0x359b4c, 0, 0, 0.0f, 0.0f);
            t56 = (u32)sub_2986C4(t54, *G<u32>(r4 + 0x7c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t57 = (u32)sub_29F158(t56, 0x359b58, 0, 0, 0.0f, 0.0f);
            t58 = (u32)sub_374CFC(t57, r4 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t58;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t59 = (u32)sub_29F158(fr + 0, 0x359b64, 0, r3, f0, f1);
            r1 = 0;
            r0 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t60 = (u32)sub_29F024(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t61 = (u32)sub_29D794(fr + 0x218, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t61;
}

// 0x359b90: machine-generated draft
// not decompiled yet: sub_298770, sub_29878C, sub_29D794, sub_2A7838, sub_2CD2FC, sub_2CD318, sub_301214, sub_301288, sub_3441CC, sub_344ECC, sub_34B278, sub_34B30C, sub_3669D0, sub_366A1C, sub_366A58, sub_371FBC, sub_3720B8, sub_3721B8
GFUNC(0x359b90, u32, sub_359B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t21{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t8{};
    float t2{}, t63{}, t64{}, t65{}, t66{};
    const Frame fr(304, 8);   // 296 bytes of locals, 2 stack arguments
    *G<u32>(fr + 296) = a4;
    *G<u32>(fr + 300) = a5;
    *G<u32>(fr + 244) = r0;
    *G<u32>(fr + 248) = r1;
    *G<u32>(fr + 252) = r2;
    *G<u32>(fr + 256) = r3;
    t1 = *G<u32>(fr + 0x128);
    t2 = *G<float>(fr + 0x12c);
    t3 = (u32)sub_29878C(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(fr + 0x90) = 1;
    t4 = *G<u32>(t1 + 0x24);
    r4 = r1;
    r9 = r2;
    r0 = t4;
    r7 = t1;
    f16 = t2;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    r1 = 0;
    r2 = 0;
    if (t4 == 0) {
        *G<u32>(r7 + 0x24) = r4;
        r1 = r4;
        r0 = r7;
    }
    t6 = *G<u8>(*G<u32>(fr + 0x100) + 0x30);
    r0 = t6;
    if (t6 != 0) {
        t8 = *G<u32>(*G<u32>(fr + 0x100) + 0x38);
        t10 = *G<u32>(*G<u32>(fr + 0x100) + 0x34);
        t11 = (u32)sub_3720B8(r7, t10, t8);
        r0 = t11;
        r5 = t8;
        r1 = t10;
        r2 = t8;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_2CD318(fr + 0x84);
    t13 = (u32)sub_366A1C(fr + 0x94);
    t15 = (u32)sub_3669D0(fr + 0x94);
    t16 = (u32)sub_34B30C(r4 + 0x50, fr + 0x94, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc0) = fr + 8;
    t17 = (u32)sub_3721B8(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 4) = t17;
    t18 = (u32)sub_29878C(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(fr + 0x90) = 0;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0x94;
    r6 = r4 + 0x50;
    r10 = fr + 0x90;
    r11 = 0;
    if (r7 == 0) goto L_359d9c;
    *G<u32>(fr + 0xc4) = fr + 0x40;
    t21 = vcall(r4 + 0x84, 2, *G<u32>(*G<u32>(r4 + 0x84) + 8), fr + 0x40, r3);
    *G<float>(fr + 0) = f16;
    t23 = (u32)sub_344ECC(r7, r9, *G<u32>(fr + 0xc4), r10, 0.0f, 0.0f, *G<u32>(fr + 0));
    t26 = vcallx(r4 + 0x84, 3, *G<u32>(*G<u32>(r4 + 0x84) + 0xc), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t66 = xr.s3;
    t65 = xr.s2;
    t64 = xr.s1;
    t63 = xr.s0;
    r2 = 0;
    r1 = 0;
    r0 = t26;
    r8 = r4 + 0x84;
    r3 = 0;
    r14 = 0;
    f0 = t63;
    f1 = t64;
    f2 = t65;
    f3 = t66;
L_359cac:
    t27 = *G<u8>(fr + 0x90);
    r0 = t27;
    if (t27 != 0) {
        t28 = (u32)sub_298770(r4 + 0x50);
        t29 = *G<u32>(fr + 0xc0);
        t31 = (u32)sub_371FBC(t29, t28, *G<u32>(fr + 4), fr + 0x40, f0, f1, 0, 0, f2, f3);
        r0 = t31;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t32 = (u32)sub_29D794(fr + 0x40, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t33 = (u32)sub_298770(r4 + 0x50);
    t34 = *G<u32>(t33 + 0x28);
    t35 = *G<u32>(t33 + 0x20);
    t36 = *G<u32>(t33 + 0x24);
    *G<u32>(fr + 0xe0) = t34;
    *G<u32>(fr + 0xd8) = t35;
    *G<u32>(fr + 0xdc) = t36;
    t37 = (u32)sub_2CD2FC(fr + 0x84, fr + 0xd8);
    t39 = (u32)sub_34B278(r6, r5, 0, fr + 0xd8, 0.0f);
    t40 = (u32)sub_366A58(fr + 0x94);
    t41 = *G<u8>(fr + 0x90);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 != 0) {
        t42 = *G<u32>(0x5d4c54);
        if (t42 != 0) { t43 = *G<u32>(t42 + 0xc); }
        if ((t42 != 0) && (((t42 != 0) ? t43 : t42) != 0)) { t44 = *G<u32>(((t42 != 0) ? t43 : t42) + 8); }
        t45 = (((t42 != 0) && (((t42 != 0) ? t43 : t42) != 0)) ? t44 : r11) + 0x58;
        t46 = (u32)sub_301288(fr + 0x40, t45, 0, r3);
        t48 = (u32)sub_3441CC(*G<u32>(fr + 0x100), fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x40) = 0x4cfcb4;
        t49 = (u32)sub_301214(fr + 0x40);
        t50 = xr.r1;
        r0 = t49;
        r11 = (((t42 != 0) && (((t42 != 0) ? t43 : t42) != 0)) ? t44 : r11);
        r1 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t51 = *G<u32>(fr + 0x84);
    t52 = *G<u32>(fr + 0x88);
    t53 = *G<u32>(fr + 0x8c);
    t54 = (u32)sub_29D794(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t55 = *G<u32>(fr + 0xf4);
    *G<u32>(t55) = t51;
    *G<u32>(t55 + 4) = t52;
    *G<u32>(t55 + 8) = t53;
    return t55;
L_359d9c:
    *G<u8>(fr + 0x90) = r8;
    t56 = (u32)sub_298770(r4 + 0x50);
    *G<u32>(fr + 0xc4) = 0x80010002;
    t57 = (u32)sub_2A7838(fr + 0xc8, fr + 0xc4);
    t58 = *G<u32>(t57);
    t59 = *G<u32>(t57 + 4);
    *G<u32>(fr + 0x80) = *G<u32>(t57 + 8);
    *G<u32>(fr + 0x78) = t58;
    *G<u32>(fr + 0x7c) = t59;
    t61 = (u32)sub_2CD2FC(t56 + 0x20, fr + 0x78);
    t62 = xr.r1;
    r0 = t61;
    r1 = t62;
    r14 = 0;
    r7 = t56;
    r2 = 0;
    r3 = fr + 0x78;
    goto L_359cac;
}

// 0x359df8: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_2A759C, sub_2FF77C, sub_34B424, sub_353878, sub_35E750
GFUNC(0x359df8, u32, sub_359DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(r0) = 0x4ced94;
    t1 = (u32)sub_2A759C(fr + 0x10, 0x359f24, 0, r3, f0, f1);
    t2 = (u32)sub_353878(r0 + 4, t1, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A74F4(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x38) = 0;
    *G<u32>(t2 + 0x3c) = 0;
    *G<u8>(t2 + 0x40) = 0;
    *G<u8>(t2 + 0x41) = t3;
    *G<u32>(t2 + 0x34) = 0;
    *G<u32>(t2 + 0x30) = 0;
    *G<u32>(t2 + 0x2c) = 0;
    t4 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2FF77C(0x300, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = t5;
    *G<u32>(t4) = *G<u32>(t2 + 0x28);
    *G<u32>(t4 + 4) = 0x20;
    *G<u32>(t2 + 0x28) = t4;
    t7 = *G<u32>(t4 + 8);
    *G<u32>(t2 + 0x30) = t7;
    *G<u32>(t2 + 0x34) = t7 + 0x300;
    *G<u32>(t2 + 0x30) = t7 + 0x18;
    *G<u32>(t7 + 8) = 0;
    *G<u32>(t7 + 0xc) = 0;
    *G<u8>(t7) = 0;
    *G<u32>(t2 + 0x38) = t7;
    *G<u32>(t7 + 4) = 0;
    t8 = *G<u32>(t2 + 0x38);
    *G<u32>(t8 + 8) = t8;
    t9 = *G<u32>(t2 + 0x38);
    *G<u32>(t9 + 0xc) = t9;
    t10 = (u32)sub_34B424(t2 + 0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_35E750(t10 + 0x34);
    *G<u32>(t11 - 0x38) = r1;
    *G<u32>(t11 - 0x3c) = 0;
    t12 = *G<u8>(0x59eb40);
    r4 = t11 - 0x84;
    r8 = r1;
    r0 = 0x59eb40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2 - 4;
    r9 = 0;
    r7 = 0x20;
    r5 = t4;
    r1 = t12;
    if (t12 == 0) {
        *G<u32>(0x5aec5c) = 0x35e4ac;
        *G<u32>(0x5aec60) = 0x35e514;
        *G<u8>(r0) = 1;
        r3 = 0x5aec60;
        r2 = 0x35e514;
        r1 = 1;
    }
    *G<u32>(r4 + 0x90) = 3;
    return r4;
}

// 0x359f4c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_359F5C
GFUNC(0x359f4c, u32, sub_359F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_359F5C(r0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x359f5c: machine-generated draft
// not decompiled yet: sub_305CD0, sub_34B508, sub_353920, sub_48649C, sub_486AF8
GFUNC(0x359f5c, u32, sub_359F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_35a028{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4ced94;
    t1 = (u32)sub_34B508(r0 + 0x50, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(t1 - 0x14);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1 - 0x24;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x14);
        t4 = *G<u32>(r0 + 8);
        r1 = t3;
        r4 = t4;
        r6 = r0;
        if (t3 != 0) {
            t5 = *G<u32>(r0 + 4);
            r4 = t5;
            r7 = r5;
            if (t5 != 0) {
            L_359fa4:
                t7 = (u32)sub_486AF8(r7, *G<u32>(r4 + 0xc));
                t8 = *G<u32>(r7 + 4);
                t9 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t8;
                *G<u32>(r7 + 4) = r4;
                r1 = t8;
                r0 = t9;
                r14 = 0;
                r4 = t9;
                if (t9 != 0) goto L_359fa4;
            }
            t10 = *G<u32>(r5 + 0x10);
            *G<u32>(t10 + 8) = t10;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
            t12 = *G<u32>(r5 + 0x10);
            *G<u32>(t12 + 0xc) = t12;
            *G<u32>(r5 + 0x14) = 0;
            r0 = t12;
            r1 = 0;
        } else {
        L_359fec:
            r1 = r4;
            if (r4 != r6) {
                t13 = *G<u32>(r4 + 0xc);
                r0 = t13;
                if (t13 != 0) {
                L_35a004:
                    t14 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t14;
                    if (t14 != 0) goto L_35a004;
                } else {
                    t15 = *G<u32>(r1 + 4);
                    t16 = *G<u32>(t15 + 0xc);
                    r0 = t15;
                    r3 = t16;
                    if (r1 == t16) {
                    L_35a028:
                        t17 = *G<u32>(r0 + 4);
                        t18 = *G<u32>(t17 + 0xc);
                        cnd_35a028 = r0 == t18;
                        r4 = r0;
                        r2 = t18;
                        r0 = t17;
                        if (cnd_35a028) goto L_35a028;
                    }
                    t19 = *G<u32>(r4 + 0xc);
                    r2 = t19;
                    r4 = ((t19 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0) = r1;
                t20 = (u32)sub_48649C(fr + 4, r5, fr + 0);
                r2 = 0;
                r1 = r5;
                r0 = t20;
                r3 = 0;
                r14 = 0;
                goto L_359fec;
            }
        }
        t21 = *G<u32>(r5 + 0x10);
        t22 = *G<u32>(r5 + 4);
        *G<u32>(t21 + 0xc) = t22;
        *G<u32>(r5 + 4) = t21;
        t23 = *G<u32>(r5);
        r0 = t23;
        r1 = t22;
        if (t23 != 0) {
        L_35a084:
            *G<u32>(r5) = *G<u32>(r0);
            t26 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t28 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = xr.r1;
            t30 = *G<u32>(r5);
            r4 = r0;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t30;
            if (t30 != 0) goto L_35a084;
        }
    }
    t31 = (u32)sub_353920(r5 - 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t31 - 4;
}

// 0x35a0c8: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x35a0c8, u32, sub_35A0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35a138{}, cnd_35a180{};
    r0 = ((r1 == 0) ? 0 : r0);
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 0x9c0);
        r2 = t1;
        r3 = r0 + 0x9c0;
        if (t1 >= 0x270) {
            r12 = r2 - 0x271;
            if ((r2 - 0x200) == 0x71) {
                *G<u32>(r0) = 0x1105;
                *G<u32>(r0 + 0x9c0) = 1;
                r2 = 0x1105;
                r12 = 1;
            L_35a104:
                t2 = *G<u32>(r0 + 0x9c0);
                t3 = *G<u32>((r0 + (t2 << 2)) - 4);
                *G<u32>(r0 + (t2 << 2)) = t3 * 0x10dcd;
                t4 = *G<u32>(r3);
                *G<u32>(r3) = t4 + 1;
                r2 = t4 + 1;
                r14 = t3 * 0x10dcd;
                r12 = t3;
                if ((t4 + 1) < 0x270) goto L_35a104;
            }
            r2 = 0;
            r12 = 0xe3;
        L_35a138:
            t5 = *G<u32>(r0 + (r2 << 2));
            t6 = *G<u32>((r0 + (r2 << 2)) + 4);
            t7 = *G<u32>((r0 + (r2 << 2)) + 0x634);
            t8 = *G<u32>((r0 + ((((t5 & 0x80000000) | (t6 & 0x7fffffff)) & 1) << 2)) + 0x9c4);
            *G<u32>(r0 + (r2 << 2)) = (t7 ^ t8) ^ (((t5 & 0x80000000) | (t6 & 0x7fffffff)) >> 1);
            cnd_35a138 = r12 != 1;
            r4 = t7 ^ t8;
            r14 = (t7 ^ t8) ^ (((t5 & 0x80000000) | (t6 & 0x7fffffff)) >> 1);
            r5 = t8;
            r12 = r12 - 1;
            r2 = r2 + 1;
            if (cnd_35a138) goto L_35a138;
            r2 = 0xe3;
            r4 = 0x26f;
        L_35a180:
            t9 = *G<u32>(r0 + (r2 << 2));
            t10 = *G<u32>((r0 + (r2 << 2)) + 4);
            t11 = *G<u32>((r0 + (r2 << 2)) - 0x38c);
            t12 = *G<u32>((r0 + ((((t9 & 0x80000000) | (t10 & 0x7fffffff)) & 1) << 2)) + 0x9c4);
            *G<u32>(r0 + (r2 << 2)) = (t11 ^ t12) ^ (((t9 & 0x80000000) | (t10 & 0x7fffffff)) >> 1);
            cnd_35a180 = (r2 + 1) < r4;
            r14 = t11 ^ t12;
            r12 = (t11 ^ t12) ^ (((t9 & 0x80000000) | (t10 & 0x7fffffff)) >> 1);
            r5 = t12;
            r2 = r2 + 1;
            if (cnd_35a180) goto L_35a180;
            t13 = *G<u32>(r0 + 0x9bc);
            t14 = *G<u32>(r0);
            t15 = *G<u32>(r0 + 0x630);
            t16 = *G<u32>((r0 + ((((t14 & 0x7fffffff) | (t13 & 0x80000000)) & 1) << 2)) + 0x9c4);
            *G<u32>(r0 + 0x9bc) = (t15 ^ t16) ^ (((t14 & 0x7fffffff) | (t13 & 0x80000000)) >> 1);
            *G<u32>(r0 + 0x9c0) = 0;
            r5 = t16;
            r2 = (t15 ^ t16) ^ (((t14 & 0x7fffffff) | (t13 & 0x80000000)) >> 1);
            r4 = t15 ^ t16;
            r14 = 0;
        }
        t17 = *G<u32>(r0 + 0x9c0);
        *G<u32>(r3) = t17 + 1;
        t18 = *G<u32>(r0 + (t17 << 2));
        t19 = 0xefc67fff & (((t18 ^ (t18 >> 0xb)) ^ (0x9d2c56ff & ((t18 ^ (t18 >> 0xb)) << 7))) << 0xf);
        t20 = ((t18 ^ (t18 >> 0xb)) ^ (0x9d2c56ff & ((t18 ^ (t18 >> 0xb)) << 7))) ^ t19;
        t21 = (u32)sub_3227A0(t20 ^ (t20 >> 0x12), r1);
        t22 = xr.r1;
        r2 = 0;
        r12 = t17 + 1;
        r0 = t22;
        r3 = 0;
        r1 = t22;
        r14 = 0;
    }
    return r0;
}

// 0x35a244: machine-generated draft
// not decompiled yet: sub_35A0C8
EXTRA_RESULTS(0x35a244, 4)
GFUNC(0x35a244, u32, sub_35A244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f16{};
    u32 t1{};
    bool cnd_35a244{};
    cnd_35a244 = !(f0 > 0.0f);
    f16 = f0;
    f0 = 0.0f;
    if (!(cnd_35a244)) {
        t1 = (u32)sub_35A0C8(r0, 0x10000);
        r1 = 0;
        r0 = t1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = ((float)t1 * 1.52587890625e-05f) * f16;
        f1 = 1.52587890625e-05f;
    }
    return (xr.s0 = f0, r0);
}

// 0x35a28c: machine-generated draft
GFUNC(0x35a28c, u32, sub_35A28C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x9c0) = 1;
    r2 = 1;
    r1 = r0 + 0x9c0;
L_35a29c:
    t1 = *G<u32>((r0 + (r2 << 2)) - 4);
    *G<u32>(r0 + (r2 << 2)) = t1 * 0x10dcd;
    t2 = *G<u32>(r1);
    *G<u32>(r1) = t2 + 1;
    if ((t2 + 1) < 0x270) { t3 = *G<u32>(r0 + 0x9c0); }
    r12 = t1;
    r3 = t1 * 0x10dcd;
    r2 = (((t2 + 1) < 0x270) ? t3 : (t2 + 1));
    if ((t2 + 1) < 0x270) goto L_35a29c;
    return r0;
}

// 0x35a2d0: machine-generated draft
GFUNC(0x35a2d0, u32, sub_35A2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0 + 0x9c4) = 0;
    *G<u32>(r0 + 0x9c8) = 0x9908b0df;
    *G<u32>(r0) = 1;
    *G<u32>(r0 + 0x9c0) = 1;
    r2 = 0x9908b0df;
    r1 = r0 + 0x9c0;
    r3 = 1;
L_35a2f0:
    t1 = *G<u32>(r0 + 0x9c0);
    t2 = *G<u32>((r0 + (t1 << 2)) - 4);
    *G<u32>(r0 + (t1 << 2)) = t2 * 0x10dcd;
    t3 = *G<u32>(r1);
    *G<u32>(r1) = t3 + 1;
    r2 = t3 + 1;
    r12 = t2 * 0x10dcd;
    r3 = t2;
    if ((t3 + 1) < 0x270) goto L_35a2f0;
    return r0;
}

// 0x35a328: machine-generated draft
GFUNC(0x35a328, u32, sub_35A328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x35a32c: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2094, sub_2A2110, sub_301214, sub_301288
GFUNC(0x35a32c, u32, sub_35A32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x7c);
    t2 = *G<u32>(fr + 0x80);
    t3 = *G<u32>(fr + 0x78);
    t4 = *G<u32>(0x5d4c54);
    t5 = *G<u32>(fr + 0x88);
    if (t4 != 0) { t6 = *G<u32>(t4 + 0xc); }
    if ((t4 != 0) && (((t4 != 0) ? t6 : t4) != 0)) { t7 = *G<u32>(((t4 != 0) ? t6 : t4) + 8); }
    t8 = (((t4 != 0) && (((t4 != 0) ? t6 : t4) != 0)) ? t7 : 0) + 0x58;
    t9 = (u32)sub_301288(fr + 0x38, t8, 0, r3);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r8 = r1;
    r7 = t1;
    r10 = t2;
    r9 = t3;
    r11 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_29864C(r6, 0xe, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2A2110(r6, *G<u32>(fr + 0x50), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2A2110(r6, r9, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2A2094(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2A2110(r6, r10, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_2A2110(r6, r11, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t22 = (u32)sub_2984B8(r8, *G<u32>(fr + 0x4c), 0, 0, f0, f1, 0, 0, f2, f3);
            t24 = (u32)sub_2984B8(r8, *G<u32>(fr + 0x84), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600f7c) = 0x35a8e4;
        t25 = *G<u8>(r5 + 0x30);
        r1 = 0x600f48;
        r0 = t25;
        if (t25 != 0) {
            t26 = (u32)sub_29D558(r5, 0x10);
            if (t26 != 0) { t27 = (u32)sub_301214(((t26 != 0) ? (fr + 0x38) : t26)); }
            if (t26 != 0) { t28 = xr.r1; }
            r1 = ((t26 != 0) ? t28 : 0x10);
            r0 = ((t26 != 0) ? t27 : ((t26 != 0) ? (fr + 0x38) : t26));
            r14 = 0;
        }
        t29 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t30 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t31 = (u32)sub_301214(fr + 0x38);
        return t29;
    }
    t33 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t34 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35a4b4: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288
GFUNC(0x35a4b4, u32, sub_35A4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<u32>(fr + 0x7c);
    t3 = *G<u32>(fr + 0x80);
    t4 = *G<u32>(fr + 0x84);
    t5 = *G<u32>(0x5d4c54);
    if (t5 != 0) { t6 = *G<u32>(t5 + 0xc); }
    if ((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) { t7 = *G<u32>(((t5 != 0) ? t6 : t5) + 8); }
    t8 = (((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) ? t7 : 0) + 0x58;
    t9 = (u32)sub_301288(fr + 0x38, t8, 0, r3);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r5 = r0;
    r8 = t1;
    r9 = t2;
    r10 = t3;
    r11 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_29864C(r7, 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2A2110(r7, *G<u32>(fr + 0x50), 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2A2110(r7, r8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2A2110(r7, r9, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2A2110(r7, r10, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_2A2110(r7, r11, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            t22 = (u32)sub_2984B8(r6, *G<u32>(fr + 0x4c), 0, 0, f0, f1, 0, 0, f2, f3);
            t24 = (u32)sub_2984B8(r6, *G<u32>(fr + 0x88), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600f84) = 0x35ad40;
        t25 = *G<u8>(r5 + 0x30);
        r1 = 0x600f48;
        r0 = t25;
        if (t25 != 0) {
            t26 = (u32)sub_29D558(r5, 0x10);
            if (t26 != 0) { t27 = (u32)sub_301214(((t26 != 0) ? (fr + 0x38) : t26)); }
            if (t26 != 0) { t28 = xr.r1; }
            r1 = ((t26 != 0) ? t28 : 0x10);
            r0 = ((t26 != 0) ? t27 : ((t26 != 0) ? (fr + 0x38) : t26));
            r14 = 0;
        }
        t29 = (u32)sub_298118(r5, r6, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t30 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t31 = (u32)sub_301214(fr + 0x38);
        return t29;
    }
    t33 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t34 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35a638: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2094, sub_2A2110, sub_301214, sub_301288
GFUNC(0x35a638, u32, sub_35A638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x7c);
    t2 = *G<u32>(fr + 0x80);
    t3 = *G<u32>(fr + 0x84);
    t4 = *G<u32>(fr + 0x78);
    t5 = *G<u32>(0x5d4c54);
    if (t5 != 0) { t6 = *G<u32>(t5 + 0xc); }
    if ((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) { t7 = *G<u32>(((t5 != 0) ? t6 : t5) + 8); }
    t8 = (((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) ? t7 : 0) + 0x58;
    t9 = (u32)sub_301288(fr + 0x38, t8, 0, r3);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r8 = r1;
    r7 = t1;
    r10 = t2;
    r11 = t3;
    r9 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_29864C(r6, 0xf, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2A2110(r6, *G<u32>(fr + 0x50), 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2A2110(r6, r9, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2A2094(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2A2110(r6, r11, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t21 = (u32)sub_2984B8(r8, *G<u32>(fr + 0x4c), 0, 0, f0, f1, 0, 0, f2, f3);
            t22 = (u32)sub_2984B8(r8, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600f80) = 0x35afc8;
        t23 = *G<u8>(r5 + 0x30);
        r1 = 0x600f48;
        r0 = t23;
        if (t23 != 0) {
            t24 = (u32)sub_29D558(r5, 0x10);
            if (t24 != 0) { t25 = (u32)sub_301214(((t24 != 0) ? (fr + 0x38) : t24)); }
            if (t24 != 0) { t26 = xr.r1; }
            r1 = ((t24 != 0) ? t26 : 0x10);
            r0 = ((t24 != 0) ? t25 : ((t24 != 0) ? (fr + 0x38) : t24));
            r14 = 0;
        }
        t27 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t28 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t29 = (u32)sub_301214(fr + 0x38);
        return t27;
    }
    t31 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t32 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35a7ac: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288
GFUNC(0x35a7ac, u32, sub_35A7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r5 = r0;
    r9 = r2;
    r8 = r3;
    r14 = 0;
    r7 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r7, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_2A2110(r7, r8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            t12 = (u32)sub_2984B8(r6, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600f54) = 0x35b510;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600f48;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r6, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35a8e4: machine-generated draft
// not decompiled yet: sub_297B78, sub_297D44, sub_297E30, sub_29810C, sub_29A5F0, sub_2A4FF0, sub_2A79F0, sub_2A7B84, sub_305CD0, sub_31F1A0, sub_322B24
GFUNC(0x35a8e4, u32, sub_35A8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t6{}, t9{};
    u64 t11{}, t34{};
    float t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{};
    bool cnd_35a968{}, cnd_35aa0c{}, cnd_35aaac{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r6 = r1;
    r4 = r0;
    r5 = 1;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A79F0(r4, r0, 2, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_2A79F0(r4, fr + 0x8c, 2, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_29810C(r6, r5);
    r1 = r5;
    r0 = t4;
    r14 = 0;
    r9 = 0x4cde10;
    r6 = 0x4ce7d4;
    r7 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r7 + 4);
        t6 = *G<u32>(r7);
        r5 = t5;
        r10 = t6;
        r8 = r4;
        r11 = t5;
        r4 = ((t6 != t5) ? t6 : r4);
        if (t6 != t5) {
        L_35a968:
            t9 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t54 = xr.s3;
            t53 = xr.s2;
            t52 = xr.s1;
            t51 = xr.s0;
            cnd_35a968 = (r4 + 0x44) != r5;
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t51;
            f1 = t52;
            f2 = t53;
            f3 = t54;
            r4 = r4 + 0x44;
            if (cnd_35a968) goto L_35a968;
            t10 = *G<u32>(r7 + 4);
            t11 = (u64)(s64)(s32)0x78787879 * (s64)(s32)(r11 - r10);
            t12 = (0 - ((u32)((s32)(u32)(t11 >> 32) >> 5) - (u32)((s32)(u32)(t11 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t11 >> 32) >> 5) - (u32)((s32)(u32)(t11 >> 32) >> 0x1f))) << 4);
            *G<u32>(r7 + 4) = t10 + (t12 << 2);
            r0 = t12;
            r2 = (u32)((s32)(u32)(t11 >> 32) >> 5);
            r1 = t10 + (t12 << 2);
        }
        t13 = (u32)sub_2A79F0(r8, fr + 0xa0, 4, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r5 = 0;
        goto L_35aa58;
    L_35a9c8:
        *G<u32>(fr + 0x14) = r5;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 0x18) = r5;
        *G<u32>(fr + 0x1c) = r5;
        t14 = (u32)sub_2A7B84(fr + 0x28, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(t14 - 0x28) = r9;
        t15 = (u32)sub_29A5F0(t14, 0x80, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_297E30(r8, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = *G<u32>(r7 + 4);
        t18 = *G<u32>(r7 + 8);
        r0 = r7;
        r1 = t17;
        r2 = t18;
        r3 = 0;
        r14 = 0;
        if (t17 != t18) {
            *G<u32>(r7 + 4) = r1 + 0x44;
            cnd_35aa0c = (r1 + 0x44) == 0x44;
            r2 = r1;
            r1 = r1 + 0x44;
            if (cnd_35aa0c) goto L_35aa3c;
            t19 = (u32)sub_297D44(r2, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_297B78(r0, r1, fr + 0, r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r0 = t20;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_35aa3c:
        *G<u32>(fr + 0) = r6;
        t21 = (u32)sub_2A4FF0(fr + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t23 = (u32)sub_305CD0(*G<u32>(t21 - 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
    L_35aa58:
        t25 = *G<u32>(fr + 0xa0);
        r0 = t25;
        if (r4 >= t25) goto L_35abc0;
        t26 = *G<u8>(r8 + 4);
        r0 = t26;
        if (t26 != 0) goto L_35abc0;
        goto L_35a9c8;
    }
    t27 = (u32)sub_31F1A0(fr + 0x90, 0x47a3f4, 0xc);
    t28 = *G<u32>(fr + 0x90);
    t29 = *G<u32>(fr + 0x94);
    r1 = t29;
    r3 = 1;
    r2 = 0xc;
    r0 = t28;
    r14 = 0;
    r7 = r4;
    r10 = fr + 0x90;
    r8 = t28;
    r11 = t29;
    r5 = ((t28 != t29) ? t29 : r5);
    r4 = ((t28 != t29) ? t28 : r4);
    if (t28 != t29) {
    L_35aaac:
        t32 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t58 = xr.s3;
        t57 = xr.s2;
        t56 = xr.s1;
        t55 = xr.s0;
        cnd_35aaac = (r4 + 0x44) != r5;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t55;
        f1 = t56;
        f2 = t57;
        f3 = t58;
        r4 = r4 + 0x44;
        if (cnd_35aaac) goto L_35aaac;
        t33 = *G<u32>(fr + 0x94);
        t34 = (u64)(s64)(s32)0x78787879 * (s64)(s32)(r11 - r8);
        t35 = (0 - ((u32)((s32)(u32)(t34 >> 32) >> 5) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t34 >> 32) >> 5) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f))) << 4);
        *G<u32>(fr + 0x94) = t33 + (t35 << 2);
        r0 = t33 + (t35 << 2);
        r2 = (u32)((s32)(u32)(t34 >> 32) >> 5);
        r1 = t33;
    }
    t36 = (u32)sub_2A79F0(r7, fr + 0x9c, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t36;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r5 = 0;
    goto L_35ab94;
L_35ab0c:
    *G<u32>(fr + 0x58) = r5;
    *G<u32>(fr + 0x44) = r6;
    *G<u32>(fr + 0x5c) = r5;
    *G<u32>(fr + 0x60) = r5;
    t37 = (u32)sub_2A7B84(fr + 0x6c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t37 - 0x28) = r9;
    t38 = (u32)sub_29A5F0(t37, 0x80, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_297E30(r7, fr + 0x44, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = *G<u32>(fr + 0x94);
    t41 = *G<u32>(fr + 0x98);
    r0 = r10;
    r1 = t40;
    r2 = t41;
    r3 = fr + 0x94;
    r14 = 0;
    if (t40 != t41) {
        *G<u32>(fr + 0x94) = r1 + 0x44;
        if ((r1 + 0x44) != 0x44) { t42 = (u32)sub_297D44(r1, (((r1 + 0x44) != 0x44) ? (fr + 0x44) : (r1 + 0x44)), 0, r3, f0, f1, 0, 0, f2, f3); }
        r0 = (((r1 + 0x44) != 0x44) ? t42 : r1);
        r1 = (((r1 + 0x44) != 0x44) ? (fr + 0x44) : (r1 + 0x44));
    } else {
        t43 = (u32)sub_297B78(r0, r1, fr + 0x44, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t43;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x44) = r6;
    t44 = (u32)sub_2A4FF0(fr + 0x6c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t46 = (u32)sub_305CD0(*G<u32>(t44 - 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = xr.r1;
    r0 = t46;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
L_35ab94:
    t48 = *G<u32>(fr + 0x9c);
    r0 = t48;
    if (r4 < t48) {
        t49 = *G<u8>(r7 + 4);
        r0 = t49;
        if (t49 == 0) goto L_35ab0c;
    }
    t50 = (u32)sub_322B24(fr + 0x90, 0x36fde4, 0xc, 1);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t50;
    r14 = 0;
L_35abc0:
    return r0;
}

// 0x35abdc: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288
GFUNC(0x35abdc, u32, sub_35ABDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(108, 4);   // 104 bytes of locals, 1 stack arguments
    *G<u32>(fr + 104) = a4;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
    t6 = (u32)sub_301288(fr + 0x38, t5, 0, r3);
    t7 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r0;
    r8 = r1;
    r10 = r2;
    r4 = t1;
    r9 = r3;
    r14 = 0;
    r7 = fr + 0;
    r5 = 0x4cfcb4;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t10 != 0) {
        t11 = (u32)sub_29864C(r7, 5, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2A2110(r7, r9, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x44) = *G<u32>(r4 + 0xc);
        t14 = (u32)sub_2A2110(r7, fr + 0x44, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u32>(r4 + 8);
        t17 = (u32)sub_2A2110(r7, t15, *G<u32>(r4 + 0xc), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 8;
        if (r8 != 0) {
            t18 = (u32)sub_2984B8(r8, r10, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600f58) = 0x35b554;
        t19 = *G<u8>(r6 + 0x30);
        r1 = 0x600f48;
        r0 = t19;
        if (t19 != 0) {
            t20 = (u32)sub_29D558(r6, 0x10);
            if (t20 != 0) { t21 = (u32)sub_301214(((t20 != 0) ? (fr + 0x38) : t20)); }
            if (t20 != 0) { t22 = xr.r1; }
            r1 = ((t20 != 0) ? t22 : 0x10);
            r0 = ((t20 != 0) ? t21 : ((t20 != 0) ? (fr + 0x38) : t20));
            r14 = 0;
        }
        t23 = (u32)sub_298118(r6, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t24 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r5;
        t25 = (u32)sub_301214(fr + 0x38);
        return t23;
    }
    t27 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r5;
    t28 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35ad40: machine-generated draft
// not decompiled yet: sub_29810C, sub_2A79F0
GFUNC(0x35ad40, u32, sub_35AD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r5 = r1;
    r6 = r0;
    r4 = 1;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A79F0(r6, r0, 2, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_2A79F0(r6, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_29810C(r5, r4);
    r1 = r4;
    r0 = t4;
    r14 = 0;
    if (t4 != 0) {
        return sub_2A79F0(r6, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    }
    t5 = (u32)sub_2A79F0(r6, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    return t5;
}

// 0x35adc8: machine-generated draft
// not decompiled yet: sub_297B44, sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288
GFUNC(0x35adc8, u32, sub_35ADC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35ae9c{}, cnd_35aee4{};
    const Frame fr(160, 32);   // 128 bytes of locals, 8 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    *G<u32>(fr + 136) = a6;
    *G<u32>(fr + 140) = a7;
    *G<u32>(fr + 144) = a8;
    *G<u32>(fr + 148) = a9;
    *G<u32>(fr + 152) = a10;
    *G<u32>(fr + 156) = a11;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<u32>(fr + 0x88);
    t4 = *G<u32>(fr + 0x8c);
    t5 = *G<u32>(0x5d4c54);
    if (t5 != 0) { t6 = *G<u32>(t5 + 0xc); }
    if ((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) { t7 = *G<u32>(((t5 != 0) ? t6 : t5) + 8); }
    t8 = (((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) ? t7 : 0) + 0x58;
    t9 = (u32)sub_301288(fr + 0x38, t8, 0, r3);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r10 = r1;
    r9 = r0;
    r5 = t1;
    r4 = t2;
    r6 = t3;
    r11 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = fr + 0;
    r8 = 0x4cfcb4;
    r1 = 0;
    r0 = t13;
    if (t13 != 0) {
        t14 = (u32)sub_29864C(r7, 0x13, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2A2110(r7, *G<u32>(fr + 0x58), 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2A2110(r7, r5, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x44) = (u32)((s32)(t18 - *G<u32>(r4)) >> 2);
        t20 = (u32)sub_2A2110(r7, fr + 0x44, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = *G<u32>(r4);
        t22 = *G<u32>(r4 + 4);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t21;
        r5 = t22;
        if (t21 != t22) {
        L_35ae9c:
            t23 = (u32)sub_2A2110(r7, r4, 4, 0, f0, f1, 0, 0, f2, f3);
            cnd_35ae9c = (r4 + 4) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_35ae9c) goto L_35ae9c;
        }
        t24 = *G<u32>(r6 + 4);
        *G<u32>(fr + 0x44) = t24 - *G<u32>(r6);
        t26 = (u32)sub_2A2110(r7, fr + 0x44, 4, 0, f0, f1, 0, 0, f2, f3);
        t27 = *G<u32>(r6);
        t28 = *G<u32>(r6 + 4);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t27;
        r5 = t28;
        if (t27 != t28) {
        L_35aee4:
            t29 = (u32)sub_2A2110(r7, r4, 1, 0, f0, f1, 0, 0, f2, f3);
            cnd_35aee4 = (r4 + 1) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t29;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_35aee4) goto L_35aee4;
        }
        t30 = (u32)sub_297B44(r7, r11, 0, 0, f0, f1, 0, 0, f2, f3);
        t32 = (u32)sub_2A2110(r7, *G<u32>(fr + 0x90), 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r10 != 0) {
            t34 = (u32)sub_2984B8(r10, *G<u32>(fr + 0x54), 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600f90) = 0x35b598;
        t35 = *G<u8>(r9 + 0x30);
        r1 = 0x600f48;
        r0 = t35;
        if (t35 != 0) {
            t36 = (u32)sub_29D558(r9, 0x10);
            if (t36 != 0) { t37 = (u32)sub_301214(((t36 != 0) ? (fr + 0x38) : t36)); }
            if (t36 != 0) { t38 = xr.r1; }
            r1 = ((t36 != 0) ? t38 : 0x10);
            r0 = ((t36 != 0) ? t37 : ((t36 != 0) ? (fr + 0x38) : t36));
            r14 = 0;
        }
        t39 = (u32)sub_298118(r9, r10, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t40 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r8;
        t41 = (u32)sub_301214(fr + 0x38);
        return t39;
    }
    t43 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r8;
    t44 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35afc8: machine-generated draft
// not decompiled yet: sub_297B78, sub_297D44, sub_297E30, sub_29810C, sub_29A5F0, sub_2A4FF0, sub_2A79F0, sub_2A7B84, sub_305CD0, sub_31F1A0, sub_322B24

// 0x35b2c0: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288
GFUNC(0x35b2c0, u32, sub_35B2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35b394{};
    const Frame fr(160, 32);   // 128 bytes of locals, 8 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    *G<u32>(fr + 136) = a6;
    *G<u32>(fr + 140) = a7;
    *G<u32>(fr + 144) = a8;
    *G<u32>(fr + 148) = a9;
    *G<u32>(fr + 152) = a10;
    *G<u32>(fr + 156) = a11;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(fr + 0x84);
    t2 = *G<u32>(fr + 0x88);
    t3 = *G<u32>(fr + 0x8c);
    t4 = *G<u32>(fr + 0x80);
    t5 = *G<u32>(0x5d4c54);
    if (t5 != 0) { t6 = *G<u32>(t5 + 0xc); }
    if ((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) { t7 = *G<u32>(((t5 != 0) ? t6 : t5) + 8); }
    t8 = (((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) ? t7 : 0) + 0x58;
    t9 = (u32)sub_301288(fr + 0x38, t8, 0, r3);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r7 = r0;
    r9 = r1;
    r4 = t1;
    r10 = t2;
    r11 = t3;
    r5 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = fr + 0;
    r6 = 0x4cfcb4;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_29864C(r8, 0x11, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2A2110(r8, *G<u32>(fr + 0x58), 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2A2110(r8, r5, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x44) = (u32)((s32)(t18 - *G<u32>(r4)) >> 2);
        t20 = (u32)sub_2A2110(r8, fr + 0x44, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = *G<u32>(r4);
        t22 = *G<u32>(r4 + 4);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t21;
        r5 = t22;
        if (t21 != t22) {
        L_35b394:
            t23 = (u32)sub_2A2110(r8, r4, 4, 0, f0, f1, 0, 0, f2, f3);
            cnd_35b394 = (r4 + 4) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_35b394) goto L_35b394;
        }
        t24 = (u32)sub_2A2110(r8, r10, 1, 0, f0, f1, 0, 0, f2, f3);
        t25 = (u32)sub_2A2110(r8, r11, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2A2110(r8, *G<u32>(fr + 0x90), 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r3 = 0;
        r14 = 0;
        if (r9 != 0) {
            t29 = (u32)sub_2984B8(r9, *G<u32>(fr + 0x54), 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600f88) = 0x35b5dc;
        t30 = *G<u8>(r7 + 0x30);
        r1 = 0x600f48;
        r0 = t30;
        if (t30 != 0) {
            t31 = (u32)sub_29D558(r7, 0x10);
            if (t31 != 0) { t32 = (u32)sub_301214(((t31 != 0) ? (fr + 0x38) : t31)); }
            if (t31 != 0) { t33 = xr.r1; }
            r1 = ((t31 != 0) ? t33 : 0x10);
            r0 = ((t31 != 0) ? t32 : ((t31 != 0) ? (fr + 0x38) : t31));
            r14 = 0;
        }
        t34 = (u32)sub_298118(r7, r9, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t35 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r6;
        t36 = (u32)sub_301214(fr + 0x38);
        return t34;
    }
    t38 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r6;
    t39 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35b48c: machine-generated draft
// not decompiled yet: sub_297B04, sub_2A7838, sub_371F3C
GFUNC(0x35b48c, u32, sub_35B48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_297B04(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r1;
    r5 = r2;
    r0 = (t1 << 0x11) >> 0x11;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (((t1 << 0x11) >> 0x11) != 0) {
        if (r0 <= 0x13) goto L_35b4e0;
    }
    *G<u32>(fr + 0xc) = 0x80010002;
    t2 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 4);
    t5 = *G<u32>(t2 + 8);
    t6 = (u32)sub_371F3C(t3);
    r0 = t6;
    r1 = t4;
    r2 = t5;
    r3 = 0;
    r14 = 0;
L_35b4d8:
    return r0;
L_35b4e0:
    t7 = *G<u32>((0x600f48 + (r0 << 2)) - 4);
    r1 = 0x600f48;
    r0 = 0x600f48 + (r0 << 2);
    r2 = t7;
    if (t7 == 0) goto L_35b4d8;
    return fcall(r2, r4, r5, 0, r3);
}

// 0x35b510: machine-generated draft
// not decompiled yet: sub_29810C, sub_2A79F0
GFUNC(0x35b510, u32, sub_35B510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2A79F0(r4, r0, 2, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_2A79F0(r4, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    return t2;
}

// 0x35b554: machine-generated draft
// not decompiled yet: sub_29810C, sub_2A79F0
GFUNC(0x35b554, u32, sub_35B554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2A79F0(r4, r0, 2, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_2A79F0(r4, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    return t2;
}

// 0x35b598: machine-generated draft
// not decompiled yet: sub_29810C, sub_2A79F0
GFUNC(0x35b598, u32, sub_35B598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2A79F0(r4, r0, 2, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_2A79F0(r4, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    return t2;
}

// 0x35b5dc: machine-generated draft
// not decompiled yet: sub_29810C, sub_2A79F0
GFUNC(0x35b5dc, u32, sub_35B5DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2A79F0(r4, r0, 2, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_2A79F0(r4, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    return t2;
}

// 0x35b620: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC
GFUNC(0x35b620, u32, sub_35B620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6E8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35b630: machine-generated draft
GFUNC(0x35b630, u32, sub_35B630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x40);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 2, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x35b64c: machine-generated draft
// not decompiled yet: sub_297AEC, sub_29E9E8
GFUNC(0x35b64c, u32, sub_35B64C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_297AEC(r0, 1, 0, r3, f0, f1);
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(t1) = 0x4cee0c;
    *G<u32>(t1 + 0x3c) = r1;
    *G<u8>(t1 + 0x1c) = 1;
    t3 = (u32)sub_29E9E8(*G<u32>(t1 + 0x3c), t1, 0, 0);
    return t1;
}

// 0x35b694: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_29E8B0, sub_305CCC
GFUNC(0x35b694, u32, sub_35B694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    *G<u32>(r0) = 0x4cee0c;
    t2 = (u32)sub_29E8B0(*G<u32>(r0 + 0x3c), r0, 0, r3);
    t3 = (u32)sub_29D6E8(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_305CCC(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35b6c4: machine-generated draft
// not decompiled yet: sub_321408, sub_339A88, sub_339CE4
EXTRA_RESULTS(0x35b6c4, 2)

// 0x35b760: machine-generated draft
// not decompiled yet: sub_29BB18, sub_303398, sub_3033BC, sub_367460, sub_367700
GFUNC(0x35b760, u32, sub_35B760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35b7ec{}, cnd_35b884{}, cnd_35b8a0{};
    t1 = *G<u8>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) goto L_35b860;
    r11 = 0x59eb0c;
    r10 = 0x5410cc;
    r9 = 1;
L_35b780:
    t2 = *G<u32>(r5 + 0x3c);
    t3 = *G<u32>(r5 + 0x40);
    r0 = (u32)((s32)(t3 - t2) >> 3);
    r1 = t3;
    if ((u32)((s32)(t3 - t2) >> 3) == 0) goto L_35b864;
    t5 = (u32)sub_29BB18(*G<u32>(r11), 0, r2, r3);
    t6 = xr.r1;
    t7 = *G<u8>(0x60a80c);
    r0 = 0x60a7e0;
    r1 = ((t7 == 2) ? 1 : (t6 & 0xffffff00));
    r2 = t7;
    r3 = 0;
    r14 = 0;
    r7 = 0x60a7e0;
    r8 = (t6 & 0xffffff00) | r9;
    if (t7 != 2) {
        t8 = *G<u8>(r7 + 0x2c);
        r1 = ((t8 != 1) ? 0 : t8);
        if (t8 == 1) goto L_35b878;
    }
    if (r1 == 0) goto L_35b7dc;
L_35b7d4:
    t9 = (u32)sub_3033BC(r0, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35b7dc:
    t11 = *G<u32>(r5 + 0x40);
    t12 = *G<u32>(r5 + 0x3c);
    r1 = t11;
    r4 = t12;
    if (t11 != t12) {
    L_35b7ec:
        t13 = *G<u32>(r4 + 4);
        t14 = (u32)sub_367700(t13, 0, 0, 0, f0, f1);
        t15 = (u32)sub_367460(t13, 0, 0, 0);
        t16 = *G<u32>(r5 + 0x40);
        cnd_35b7ec = t16 != (r4 + 8);
        r6 = t13;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 8;
        if (cnd_35b7ec) goto L_35b7ec;
    }
    r0 = (u32)(s32)(s8)r8;
    if ((u32)(s32)(s8)r8 == 0) goto L_35b854;
    t17 = *G<u8>(r7 + 0x2c);
    r1 = ((t17 == 2) ? 1 : t17);
    r0 = r7;
    if (t17 != 2) {
        t18 = *G<u8>(r7 + 0x2c);
        r1 = ((t18 != 1) ? 0 : t18);
        if (t18 == 1) goto L_35b894;
    }
    if (r1 == 0) goto L_35b854;
L_35b84c:
    t19 = (u32)sub_303398(r0);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35b854:
    t21 = *G<u8>(r5 + 4);
    r0 = t21;
    if (t21 == 0) goto L_35b780;
L_35b860:
    return r0;
L_35b864:
    t22 = (u32)sub_29BB18(0x64, 0, r2, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_35b854;
L_35b878:
    t24 = *G<u32>(r0 + 0x28);
    r1 = t24;
    if (t24 == 0) goto L_35b7dc;
    t25 = *G<u32>(r10);
    cnd_35b884 = (r1 & ~t25) == 0;
    r2 = t25;
    r1 = r1 & ~t25;
    if (cnd_35b884) goto L_35b7d4;
    goto L_35b7dc;
L_35b894:
    t26 = *G<u32>(r0 + 0x28);
    r1 = t26;
    if (t26 == 0) goto L_35b854;
    t27 = *G<u32>(r10);
    cnd_35b8a0 = (r1 & ~t27) == 0;
    r2 = t27;
    r1 = r1 & ~t27;
    if (cnd_35b8a0) goto L_35b84c;
    goto L_35b854;
}

// 0x35b8bc: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x35b8bc, u32, sub_35B8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35b8fc{}, cnd_35b930{}, cnd_35b984{}, cnd_35b9b4{}, cnd_35b9bc{}, cnd_35ba28{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u8>(0x60a80c);
    r4 = r0;
    r6 = (r2 & 0xffffff00) | 1;
    r5 = 0x60a7e0;
    r1 = t1;
    r7 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    r0 = 0x60a7e0;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_35b910;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_35b910;
        t4 = *G<u32>(r7);
        cnd_35b8fc = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_35b8fc) goto L_35b910;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35b910:
    t7 = *G<u32>(r4 + 0x3c);
    t8 = *G<u32>(r4 + 0x40);
    t9 = *G<u16>(fr + 4);
    r0 = t7;
    r2 = t8;
    r12 = t9;
    r9 = t7;
    r1 = (u32)((s32)(t8 - t7) >> 3);
    if ((s32)(u32)((s32)(t8 - t7) >> 3) > (s32)0) {
    L_35b930:
        t10 = *G<u16>(r0 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3));
        t11 = ((t10 < r12) ? (((t10 < r12) ? (r1 - (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1)) : r1) - 1) : ((t10 < r12) ? (r1 - (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1)) : r1));
        t12 = ((t10 < r12) ? ((r0 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3)) + 8) : r0);
        cnd_35b930 = (s32)((t10 >= r12) ? (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) : t11) > (s32)0;
        r3 = (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1);
        r8 = r0 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3);
        r10 = t10;
        r1 = ((t10 >= r12) ? (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) : t11);
        r0 = t12;
        if (cnd_35b930) goto L_35b930;
    }
    if (r2 != r0) { t13 = *G<u16>(r0); }
    t14 = (((r2 != r0) ? (((r2 != r0) ? t13 : r1) > r12) : (r2 > r0)) ? r2 : r0);
    r1 = ((r2 != r0) ? t13 : r1);
    r0 = t14;
    if (!((r2 == t14) || (r9 == r2))) {
        r1 = r0 + 8;
        if (r2 != (r0 + 8)) {
            cnd_35b984 = (s32)(u32)((s32)(r2 - r1) >> 3) <= (s32)0;
            r3 = (u32)((s32)(r2 - r1) >> 3);
            r2 = r2 - r1;
            if (!(cnd_35b984)) {
                r3 = r2 << 0x1c;
                r1 = r1 - 8;
                r0 = r0 - 8;
                if (((s32)(r2 << 0x1c) < 0)) {
                    t15 = *G<u32>(r1 + 8);
                    t16 = *G<u32>(r1 + 0xc);
                    *G<u32>(r0 + 8) = t15;
                    *G<u32>(r0 + 0xc) = t16;
                    r1 = r1 + 8;
                    r0 = r0 + 8;
                    r3 = t15;
                    r12 = t16;
                }
                cnd_35b9b4 = (u32)((s32)r2 >> 4) == 0;
                r2 = (u32)((s32)r2 >> 4);
                if (!(cnd_35b9b4)) {
                L_35b9bc:
                    t17 = *G<u32>(r1 + 8);
                    t18 = *G<u32>(r1 + 0xc);
                    *G<u32>(r0 + 8) = t17;
                    *G<u32>(r0 + 0xc) = t18;
                    t19 = *G<u32>(r1 + 0x10);
                    t20 = *G<u32>(r1 + 0x14);
                    *G<u32>(r0 + 0x10) = t19;
                    *G<u32>(r0 + 0x14) = t20;
                    cnd_35b9bc = r2 != 1;
                    r8 = t17;
                    r3 = t19;
                    r12 = t20;
                    r1 = r1 + 0x10;
                    r0 = r0 + 0x10;
                    r2 = r2 - 1;
                    if (cnd_35b9bc) goto L_35b9bc;
                }
            }
        }
        t21 = *G<u32>(r4 + 0x40);
        *G<u32>(r4 + 0x40) = t21 - 8;
        r0 = t21 - 8;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t22 = *G<u8>(r5 + 0x2c);
        r1 = t22;
        r0 = r5;
        if (t22 != 2) {
            t23 = *G<u8>(r0 + 0x2c);
            r1 = t23;
            if (t23 != 1) goto L_35ba40;
            t24 = *G<u32>(r0 + 0x28);
            r1 = t24;
            if (t24 == 0) goto L_35ba40;
            t25 = *G<u32>(r7);
            cnd_35ba28 = (r1 & ~t25) != 0;
            r2 = t25;
            r1 = r1 & ~t25;
            if (cnd_35ba28) goto L_35ba40;
        }
        return sub_303398(r0);
    }
L_35ba40:
    return r0;
}

// 0x35ba50: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_303398, sub_3033BC, sub_305CD0
GFUNC(0x35ba50, u32, sub_35BA50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t20{}, t21{}, t22{}, t23{};
    bool cnd_35ba98{}, cnd_35bae8{}, cnd_35bb5c{}, cnd_35bbb8{}, cnd_35bbc0{}, cnd_35bc40{}, cnd_35bca0{}, cnd_35bd24{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 8) = (r1 & 0xffffff00) | 1;
    t1 = *G<u8>(0x60a80c);
    r2 = r1 & 0xffffff00;
    r4 = r0;
    r7 = 0x60a7e0;
    r0 = 0x60a7e0;
    r1 = t1;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_35bab0;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_35bab0;
        t4 = *G<u32>(0x5410cc);
        cnd_35ba98 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_35ba98) goto L_35bab0;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35bab0:
    t7 = *G<u16>(fr + 0x1c);
    t8 = *G<u32>(r4 + 0x3c);
    t9 = *G<u32>(r4 + 0x40);
    t10 = *G<float>(fr + 0x20);
    r12 = t7;
    r0 = t9;
    r9 = ((r5 >> 0x10) << 0x10) | t7;
    r2 = t8;
    f16 = t10;
    r6 = t9 - t8;
    r10 = fr + 0;
    r1 = (u32)((s32)(t9 - t8) >> 3);
    r3 = 0;
    r5 = t8;
    if ((s32)(u32)((s32)(t9 - t8) >> 3) > (s32)0) {
    L_35bae8:
        t11 = *G<u16>(r5 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3));
        t12 = ((t11 < r12) ? (((t11 < r12) ? (r1 - (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1)) : r1) - 1) : ((t11 < r12) ? (r1 - (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1)) : r1));
        t13 = ((t11 < r12) ? ((r5 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3)) + 8) : r5);
        cnd_35bae8 = (s32)((t11 >= r12) ? (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) : t12) > (s32)0;
        r8 = (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1);
        r11 = r5 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3);
        r14 = t11;
        r1 = ((t11 >= r12) ? (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) : t12);
        r5 = t13;
        if (cnd_35bae8) goto L_35bae8;
    }
    if (r0 != r5) {
        t14 = *G<u16>(r5);
        r1 = t14;
        if (t14 <= r12) goto L_35bce4;
    }
    t15 = *G<u32>(r4 + 0x44);
    r1 = t15;
    r3 = r5 - r2;
    r11 = (u32)((s32)(r5 - r2) >> 3);
    if (r0 != t15) {
        if (r0 == r5) {
            *G<u32>(r4 + 0x40) = r0 + 8;
            if (r0 != 0) { *G<u16>(r0) = r12; }
            if (r0 != 0) { *G<float>(r0 + 4) = f16; }
            r1 = r0 + 8;
            goto L_35bcd8;
        }
    }
    cnd_35bb5c = (u32)((s32)(r1 - r2) >> 3) <= (u32)((s32)r6 >> 3);
    r1 = (u32)((s32)(r1 - r2) >> 3);
    if (!(cnd_35bb5c)) {
        *G<u32>(r4 + 0x40) = r0 + 8;
        r1 = r0 + 8;
        if (r0 != 0) {
            *G<u16>(r0) = *G<u16>(r0 - 8);
            t17 = *G<u32>(r0 - 4);
            *G<u32>(r0 + 4) = t17;
            r2 = t17;
        }
        r1 = r0 - 8;
        r2 = (r0 - 8) - r5;
        r3 = (u32)((s32)((r0 - 8) - r5) >> 3);
        if ((s32)(u32)((s32)((r0 - 8) - r5) >> 3) > (s32)0) {
            r3 = r2 << 0x1c;
            if (((s32)(r2 << 0x1c) < 0)) {
                t18 = *G<u32>(r1 - 8);
                t19 = *G<u32>(r1 - 4);
                *G<u32>(r0 - 8) = t18;
                *G<u32>(r0 - 4) = t19;
                r1 = r1 - 8;
                r0 = r0 - 8;
                r3 = t18;
                r12 = t19;
            }
            cnd_35bbb8 = (u32)((s32)r2 >> 4) == 0;
            r2 = (u32)((s32)r2 >> 4);
            if (!(cnd_35bbb8)) {
            L_35bbc0:
                t20 = *G<float>(r1 - 8);
                t21 = *G<float>(r1 - 4);
                *G<float>(r0 - 8) = t20;
                *G<float>(r0 - 4) = t21;
                t22 = *G<float>(r1 - 0x10);
                t23 = *G<float>(r1 - 0xc);
                *G<float>(r0 - 0x10) = t22;
                *G<float>(r0 - 0xc) = t23;
                cnd_35bbc0 = r2 != 1;
                r6 = r1 - 8;
                r3 = r0 - 8;
                f0 = t22;
                f1 = t23;
                r2 = r2 - 1;
                r1 = r1 - 0x10;
                r0 = r0 - 0x10;
                if (cnd_35bbc0) goto L_35bbc0;
            }
        }
        *G<u32>(r5) = r9;
        *G<float>(r5 + 4) = f16;
    } else {
        t24 = (((u32)((s32)r6 >> 3) + ((u32)((s32)r6 >> 3) >> 1)) + ((u32)((s32)r6 >> 3) >> 3)) < ((u32)((s32)r6 >> 3) + 0x20);
        t25 = ((t24 != 0) ? ((u32)((s32)r6 >> 3) + 0x20) : (((u32)((s32)r6 >> 3) + ((u32)((s32)r6 >> 3) >> 1)) + ((u32)((s32)r6 >> 3) >> 3)));
        t26 = (u32)sub_2FF77C(t25 << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t27 = *G<u32>(r4 + 0x3c);
        r0 = t26;
        r1 = t27;
        r8 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t26;
        if (t27 != r5) {
        L_35bc28:
            r2 = r0;
            if (r0 != 0) {
                *G<u16>(r2) = *G<u16>(r1);
                t29 = *G<u32>(r1 + 4);
                *G<u32>(r0 + 4) = t29;
                r3 = t29;
            }
            cnd_35bc40 = (r1 + 8) != r5;
            r1 = r1 + 8;
            r0 = r2 + 8;
            if (cnd_35bc40) goto L_35bc28;
        }
        t30 = *G<u32>(r4 + 0x3c);
        if ((((r5 - t30) & 0xfffffff8) + r6) != 0) { *G<float>((((r5 - t30) & 0xfffffff8) + r6) + 4) = f16; }
        if ((((r5 - t30) & 0xfffffff8) + r6) != 0) { *G<u16>(((r5 - t30) & 0xfffffff8) + r6) = r9; }
        t31 = *G<u32>(r4 + 0x3c);
        t32 = *G<u32>(r4 + 0x40);
        r0 = (((r5 - t31) & 0xfffffff8) + r6) + 8;
        r2 = t32;
        if (r5 != t32) {
        L_35bc88:
            if (r0 != 0) {
                *G<u16>(r0) = *G<u16>(r5);
                t34 = *G<u32>(r5 + 4);
                *G<u32>(r0 + 4) = t34;
                r3 = t34;
            }
            cnd_35bca0 = (r5 + 8) != r2;
            r5 = r5 + 8;
            r0 = r0 + 8;
            if (cnd_35bca0) goto L_35bc88;
        }
        t35 = *G<u32>(r4 + 0x3c);
        t36 = *G<u32>(r4 + 0x40);
        t37 = (u32)sub_305CD0(t35, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x44) = r6 + (r8 << 3);
        *G<u32>(r4 + 0x40) = (r6 + ((u32)((s32)(t36 - t35) >> 3) << 3)) + 8;
        *G<u32>(r4 + 0x3c) = r6;
        r0 = r6 + (r8 << 3);
        r1 = (r6 + ((u32)((s32)(t36 - t35) >> 3) << 3)) + 8;
        r5 = (u32)((s32)(t36 - t35) >> 3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_35bcd8:
    t39 = *G<u32>(r4 + 0x3c);
    r0 = t39;
    r3 = 1;
    r5 = t39 + (r11 << 3);
L_35bce4:
    *G<u32>(fr + 0) = r5;
    *G<u8>(r10 + 4) = r3;
    t40 = *G<u32>(fr + 8);
    r0 = (u32)(s32)(s8)t40;
    if ((u32)(s32)(s8)t40 != 0) {
        t41 = *G<u8>(r7 + 0x2c);
        r1 = t41;
        r0 = r7;
        if (t41 != 2) {
            t42 = *G<u8>(r0 + 0x2c);
            r1 = t42;
            if (t42 != 1) goto L_35bd3c;
            t43 = *G<u32>(r0 + 0x28);
            r1 = t43;
            if (t43 == 0) goto L_35bd3c;
            t44 = *G<u32>(0x5410cc);
            cnd_35bd24 = (r1 & ~t44) != 0;
            r2 = t44;
            r1 = r1 & ~t44;
            if (cnd_35bd24) goto L_35bd3c;
        }
        t45 = (u32)sub_303398(r0);
        t46 = xr.r1;
        r0 = t45;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_35bd3c:
    return 1;
}

// 0x35bd58: machine-generated draft
// not decompiled yet: sub_29DAFC
GFUNC(0x35bd58, u32, sub_35BD58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x64);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 4) = 1;
        t2 = (u32)sub_29DAFC(r0 + 0x48, 0xffffffff, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(0x5b1b10) = 0;
    return 0;
}

// 0x35bd90: machine-generated draft
// not decompiled yet: sub_29DA44
GFUNC(0x35bd90, u32, sub_35BD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t1{}, t2{};
    *G<u8>(0x5b1b10) = 1;
    t1 = *G<float>(0x4c434c);
    t2 = *G<float>(0x4c4350);
    *G<u32>(r0 + 0x74) = r0;
    *G<float>(r0 + 0x6c) = t1;
    *G<float>(r0 + 0x70) = t2;
    *G<u32>(r0 + 0x78) = 0;
    return sub_29DA44(r0 + 0x48, 0, r0, 0, t1, t2, 0, 0, f2, f3);
}

// 0x35bdd0: machine-generated draft
// not decompiled yet: sub_2979F0, sub_29DAFC, sub_2A5ADC, sub_305CCC, sub_305CD0
GFUNC(0x35bdd0, u32, sub_35BDD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    *G<u32>(r0) = 0x4cee80;
    t1 = *G<u8>(r0 + 0x64);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        *G<u8>(r0 + 4) = 1;
        t2 = (u32)sub_29DAFC(r4 + 0x48, 0xffffffff, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(0x5b1b10) = 0;
    t3 = (u32)sub_2979F0(r4 + 0x48, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_305CD0(*G<u32>(t3 - 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A5ADC(t3 - 0x40);
    return sub_305CCC(t7 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35be40: machine-generated draft
GFUNC(0x35be40, u32, sub_35BE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x35be48: machine-generated draft
GFUNC(0x35be48, u32, sub_35BE48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x35be50: machine-generated draft
GFUNC(0x35be50, u32, sub_35BE50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x35be54: machine-generated draft
GFUNC(0x35be54, u32, sub_35BE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ceea8;
    return r0;
}

// 0x35be64: machine-generated draft
GFUNC(0x35be64, u32, sub_35BE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x35be70: machine-generated draft
// not decompiled yet: sub_2A4550, sub_305CD0
GFUNC(0x35be70, u32, sub_35BE70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_35be9c{};
    *G<u32>(r0) = 0x4ceecc;
    t1 = (u32)sub_2A4550(r0 + 0x84, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(t1 - 8);
    r1 = t3;
    r0 = t1;
    r2 = 0;
    r3 = t3;
    r14 = 0;
    r4 = t1 - 0x18;
    if (t3 != 0) {
        t4 = *G<u32>(r3);
        r0 = t4;
        if (t4 != r1) {
        L_35be9c:
            t5 = *G<u32>(r4 + 0x10);
            cnd_35be9c = r0 == t5;
            r2 = t5;
            r1 = r0;
            r0 = ((r0 == t5) ? t5 : r0);
            if (!(cnd_35be9c)) {
                t6 = *G<u32>(r1);
                t7 = *G<u32>(r1 + 4);
                *G<u32>(t7) = *G<u32>(r1);
                t9 = *G<u32>(r1);
                t10 = *G<u32>(r1 + 4);
                *G<u32>(t9 + 4) = t10;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t12 = *G<u32>(r4 + 4);
                *G<u32>(r1) = t12;
                *G<u32>(r4 + 4) = r1;
                r0 = t6;
                r2 = t12;
                r12 = t10;
            }
            if (r0 != r3) goto L_35be9c;
        }
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 4);
        *G<u32>(t13) = t14;
        *G<u32>(r4 + 4) = t13;
        t15 = *G<u32>(r4);
        r0 = t15;
        r1 = t14;
        if (t15 != 0) {
        L_35bf00:
            *G<u32>(r4) = *G<u32>(r0);
            t18 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = xr.r1;
            t22 = *G<u32>(r4);
            r5 = r0;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t22;
            if (t22 != 0) goto L_35bf00;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    t23 = (u32)sub_2A4550(r4 - 0x68, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t23 - 4;
}

// 0x35bf50: machine-generated draft
// not decompiled yet: sub_2A51B4
GFUNC(0x35bf50, u32, sub_35BF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf6cc;
    t1 = (u32)sub_2A51B4(r0 + 8, 0x4cf6cc, 0, r3, f0, f1);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 - 8) = 0x4ceedc;
    return t1 - 8;
}

// 0x35bfa0: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CD0
GFUNC(0x35bfa0, u32, sub_35BFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t8{};
    float t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{};
    bool cnd_35bfc8{}, cnd_35bffc{};
    *G<u32>(r0) = 0x4cf6cc;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 0x28), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    t4 = *G<u32>(r0 + 0x1c);
    t5 = *G<u32>(r0 + 0x20);
    r1 = t3;
    r6 = r0 + 0x1c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r5 = t5;
    r0 = t2;
    if (t4 != t5) {
    L_35bfc8:
        t8 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t24 = xr.s3;
        t23 = xr.s2;
        t22 = xr.s1;
        t21 = xr.s0;
        cnd_35bfc8 = (r4 + 0x14) != r5;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t21;
        f1 = t22;
        f2 = t23;
        f3 = t24;
        r4 = r4 + 0x14;
        if (cnd_35bfc8) goto L_35bfc8;
    }
    t10 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = xr.r1;
    t12 = *G<u32>(r6 - 0xc);
    t13 = *G<u32>(r6 - 8);
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t12;
    r5 = t13;
    if (t12 != t13) {
    L_35bffc:
        t16 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        cnd_35bffc = (r4 + 0x14) != r5;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r4 = r4 + 0x14;
        if (cnd_35bffc) goto L_35bffc;
    }
    t18 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t20 = (u32)sub_2A74F4(r6 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t20 - 8;
}

// 0x35c038: machine-generated draft
// not decompiled yet: sub_298CE8, sub_2A32EC, sub_2A7440, sub_2A7838, sub_2FF778, sub_303398, sub_3033BC, sub_33AE00
GFUNC(0x35c038, u32, sub_35C038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t6{}, t7{}, t8{}, t9{};
    float t4{}, t46{}, t47{}, t48{}, t49{}, t5{};
    bool cnd_35c0b4{}, cnd_35c1ec{}, cnd_35c228{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<u32>(fr + 0x78);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    t4 = *G<float>(fr + 0x7c);
    t5 = *G<float>(fr + 0x80);
    if ((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) { t6 = *G<u32>(((t1 != 0) ? t3 : t1) + 8); }
    t7 = (((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) ? t6 : 0) + 0x58;
    t8 = *G<u8>(t7 + 0x2c);
    r4 = r1;
    r8 = r0;
    r9 = 1;
    r11 = r2;
    r6 = t2;
    f16 = t4;
    f17 = t5;
    r7 = (r2 & 0xffffff00) | 1;
    r5 = t7;
    r10 = 0x5410cc;
    r1 = t8;
    r0 = t7;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_35c0c8;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_35c0c8;
        t11 = *G<u32>(r10);
        cnd_35c0b4 = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_35c0b4) goto L_35c0c8;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35c0c8:
    *G<u32>(r4 + 0x64) = r11;
    t15 = (u32)sub_2A7440(r4 + 0x68, *G<u32>(fr + 0x50), r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x70) = r6;
    *G<float>(r4 + 0x74) = f16;
    *G<float>(r4 + 0xf4) = f17;
    t16 = (u32)sub_2FF778(8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t16 == 0) ? 0 : r6);
    if (t16 != 0) {
        *G<u8>(r0 + 4) = r9;
        *G<u32>(r0) = 0x4cdf48;
        r1 = 0x4cdf48;
        r6 = r0;
    }
    t17 = (u32)sub_33AE00(r6, r4 + 0xf8, 0x5aebb0, 4, f0, f1, 0, 0, f2, f3);
    t18 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t18;
    r0 = t17;
    r14 = 0;
    r11 = t17;
    if (r6 != 0) {
        t21 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
        t49 = xr.s3;
        t48 = xr.s2;
        t47 = xr.s1;
        t46 = xr.s0;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t46;
        f1 = t47;
        f2 = t48;
        f3 = t49;
    }
    if (r11 != 0) {
        t22 = *G<u32>(0x4b8794);
        t23 = *G<u32>(0x4b8798);
        *G<u32>(fr + 0x18) = 0x4ce5bc;
        *G<u32>(fr + 0x1c) = t22;
        *G<u32>(fr + 0x20) = t23;
        *G<u32>(fr + 0x24) = 0x35c264;
        t24 = (u32)sub_2A32EC(r4, fr + 0x18, 0, 0x35c264, f0, f1, 0, 0, f2, f3);
        *G<u8>(fr + 0x28) = r9;
        t26 = (u32)sub_298CE8(fr + 4, fr + 0x28, 0, 0);
        r2 = 0;
        r6 = fr + 0x1c;
        r3 = 0;
        r0 = (u32)(s32)(s8)r7;
        r1 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r7 == 0) goto L_35c23c;
        t27 = *G<u8>(r5 + 0x2c);
        r1 = t27;
        r0 = r5;
        if (t27 == 2) goto L_35c234;
        t28 = *G<u8>(r0 + 0x2c);
        r1 = t28;
        if (t28 == 1) goto L_35c21c;
        goto L_35c23c;
    }
    *G<u32>(fr + 0) = 0x80690009;
    t29 = (u32)sub_2A7838(fr + 0x2c, fr + 0);
    r0 = (u32)(s32)(s8)r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r7 != 0) {
        t30 = *G<u8>(r5 + 0x2c);
        r1 = t30;
        r0 = r5;
        if (t30 != 2) {
            t31 = *G<u8>(r0 + 0x2c);
            r1 = t31;
            if (t31 != 1) goto L_35c200;
            t32 = *G<u32>(r0 + 0x28);
            r1 = t32;
            if (t32 == 0) goto L_35c200;
            t33 = *G<u32>(r10);
            cnd_35c1ec = (r1 & ~t33) != 0;
            r2 = t33;
            r1 = r1 & ~t33;
            if (cnd_35c1ec) goto L_35c200;
        }
        t34 = (u32)sub_303398(r0);
        t35 = xr.r1;
        r0 = t34;
        r1 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_35c200:
    t36 = *G<u32>(fr + 0x2c);
    t37 = *G<u32>(fr + 0x30);
    t38 = *G<u32>(fr + 0x34);
    *G<u32>(r8) = t36;
    *G<u32>(r8 + 4) = t37;
    *G<u32>(r8 + 8) = t38;
    r3 = fr + 0x2c;
    r0 = t36;
    r1 = t37;
    r2 = t38;
L_35c20c:
    return r0;
L_35c21c:
    t39 = *G<u32>(r0 + 0x28);
    r1 = t39;
    if (t39 == 0) goto L_35c23c;
    t40 = *G<u32>(r10);
    cnd_35c228 = (r1 & ~t40) != 0;
    r2 = t40;
    r1 = r1 & ~t40;
    if (cnd_35c228) goto L_35c23c;
L_35c234:
    t41 = (u32)sub_303398(r0);
    t42 = xr.r1;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35c23c:
    t43 = *G<u32>(fr + 4);
    t44 = *G<u32>(fr + 8);
    t45 = *G<u32>(fr + 0xc);
    *G<u32>(r8) = t43;
    *G<u32>(r8 + 4) = t44;
    *G<u32>(r8 + 8) = t45;
    r3 = fr + 4;
    r0 = t43;
    r1 = t44;
    r2 = t45;
    goto L_35c20c;
}

// 0x35c26c: machine-generated draft
// not decompiled yet: sub_297970, sub_2A5484, sub_2A5628, sub_2A7838, sub_2FF77C, sub_305CD0
GFUNC(0x35c26c, u32, sub_35C26C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t5{}, t6{}, t7{};
    bool cnd_35c360{}, cnd_35c39c{}, cnd_35c3d8{}, cnd_35c3e0{}, cnd_35c420{}, cnd_35c454{}, cnd_35c480{}, cnd_35c4c0{}, cnd_35c4c8{}, cnd_35c520{}, cnd_35c550{}, cnd_35c584{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0 - 0x60;
    r7 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t1;
    r2 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xd8);
        r1 = t6 - 1;
        r0 = 0x12b;
        if (0x12b <= (t6 - 1)) goto L_35c318;
        t7 = *G<u8>(r4 + 0x70);
        r0 = t7;
        if (t7 == 2) goto L_35c5c0;
        return vcall(*G<u32>(r4 + 0x74), 5, r7, r6, 0);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t11 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t12 = (u32)sub_297970(r4, t11, 0, 0, f0, f1, 0, 0, f2, f3);
    return 0;
L_35c318:
    t13 = *G<u32>(r4 + 0xe0);
    t14 = *G<u32>(r4 + 0xdc);
    r0 = t13;
    r1 = t14;
    r2 = t13 - t14;
    r3 = (t13 - t14) + r6;
    if (((t13 - t14) + r6) > 0x2800) {
        *G<u8>(r4 + 0xe8) = 1;
        t15 = (u32)sub_2A5484(r4 + 0x78, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        return 1;
    }
    r9 = r7 + r6;
    r5 = r0;
    if (r7 != (r7 + r6)) {
        t16 = *G<u32>(r4 + 0xe4);
        cnd_35c360 = (r2 + (r9 - r7)) > (t16 - r1);
        r3 = t16;
        r6 = r9 - r7;
        r2 = r2 + (r9 - r7);
        r1 = t16 - r1;
        if (!(cnd_35c360)) {
            *G<u32>(r4 + 0xe0) = r0 + r6;
            r2 = r5 + r6;
            r1 = r0 + r6;
            if (r0 > (r5 + r6)) {
                r2 = r0 - r6;
                r1 = r0;
                if ((r0 - r6) != r0) {
                L_35c39c:
                    if (r1 != 0) { t17 = *G<u8>(r2); }
                    if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t17 : r12); }
                    cnd_35c39c = (r2 + 1) != r0;
                    r12 = ((r1 != 0) ? t17 : r12);
                    r2 = r2 + 1;
                    r1 = r1 + 1;
                    if (cnd_35c39c) goto L_35c39c;
                }
                r1 = r0 - r6;
                r2 = (r0 - r6) - r5;
                if ((s32)((r0 - r6) - r5) > (s32)0) {
                    if ((r2 & 1) != 0) {
                        t18 = *G<u8>(r1 - 1);
                        *G<u8>(r0 - 1) = t18;
                        r3 = t18;
                        r1 = r1 - 1;
                        r0 = r0 - 1;
                    }
                    cnd_35c3d8 = (u32)((s32)r2 >> 1) == 0;
                    r2 = (u32)((s32)r2 >> 1);
                    if (!(cnd_35c3d8)) {
                    L_35c3e0:
                        *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                        t20 = *G<u8>(r1 - 2);
                        *G<u8>(r0 - 2) = t20;
                        cnd_35c3e0 = r2 != 1;
                        r3 = t20;
                        r2 = r2 - 1;
                        r1 = r1 - 2;
                        r0 = r0 - 2;
                        if (cnd_35c3e0) goto L_35c3e0;
                    }
                }
                if ((s32)r6 <= (s32)0) goto L_35c5c0;
                r0 = r7 - 1;
                r1 = r5 - 1;
                if ((r6 & 1) != 0) {
                    t21 = *G<u8>(r0 + 1);
                    *G<u8>(r1 + 1) = t21;
                    r2 = t21;
                    r0 = r0 + 1;
                    r1 = r1 + 1;
                }
                r2 = (u32)((s32)r6 >> 1);
                if ((u32)((s32)r6 >> 1) == 0) goto L_35c5c0;
            L_35c420:
                *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                t23 = *G<u8>(r0 + 2);
                *G<u8>(r1 + 2) = t23;
                cnd_35c420 = r2 != 1;
                r3 = t23;
                r2 = r2 - 1;
                r0 = r0 + 2;
                r1 = r1 + 2;
                if (cnd_35c420) goto L_35c420;
                goto L_35c5c0;
            }
            r1 = (r0 - r5) + r7;
            r12 = (r0 - r5) + r7;
            r2 = r0;
            if (((r0 - r5) + r7) != r9) {
            L_35c454:
                if (r2 != 0) { t24 = *G<u8>(r1); }
                if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? t24 : r4); }
                cnd_35c454 = (r1 + 1) != r9;
                r4 = ((r2 != 0) ? t24 : r4);
                r1 = r1 + 1;
                r2 = r2 + 1;
                if (cnd_35c454) goto L_35c454;
            }
            r2 = r5;
            r3 = r5 + r6;
            if (r5 != r0) {
            L_35c480:
                if (r3 != 0) { t25 = *G<u8>(r2); }
                if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t25 : r4); }
                cnd_35c480 = (r2 + 1) != r0;
                r4 = ((r3 != 0) ? t25 : r4);
                r2 = r2 + 1;
                r3 = r3 + 1;
                if (cnd_35c480) goto L_35c480;
            }
            r2 = r12 - r7;
            if ((s32)(r12 - r7) <= (s32)0) goto L_35c5c0;
            r0 = r7 - 1;
            r1 = r5 - 1;
            if ((r2 & 1) != 0) {
                t26 = *G<u8>(r0 + 1);
                *G<u8>(r1 + 1) = t26;
                r3 = t26;
                r0 = r0 + 1;
                r1 = r1 + 1;
            }
            cnd_35c4c0 = (u32)((s32)r2 >> 1) == 0;
            r2 = (u32)((s32)r2 >> 1);
            if (cnd_35c4c0) goto L_35c5c0;
        L_35c4c8:
            *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
            t28 = *G<u8>(r0 + 2);
            *G<u8>(r1 + 2) = t28;
            cnd_35c4c8 = r2 != 1;
            r3 = t28;
            r2 = r2 - 1;
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_35c4c8) goto L_35c4c8;
        } else {
            t29 = *G<u32>(r4 + 0xdc);
            t30 = ((r0 - t29) + 0x20) > (((r0 - t29) + ((r0 - t29) >> 1)) + ((r0 - t29) >> 3));
            t31 = ((t30 != 0) ? ((r0 - t29) + 0x20) : (((r0 - t29) + ((r0 - t29) >> 1)) + ((r0 - t29) >> 3)));
            t32 = (u32)sub_2FF77C(((r2 >= t31) ? r2 : t31), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t33 = *G<u32>(r4 + 0xdc);
            r1 = t33;
            r0 = t32;
            r10 = ((r2 >= t31) ? r2 : t31);
            r3 = 0;
            r14 = 0;
            r8 = t32;
            r2 = 0;
            if (t33 != r5) {
            L_35c520:
                if (r0 != 0) { t34 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t34 : r3); }
                cnd_35c520 = (r1 + 1) != r5;
                r3 = ((r0 != 0) ? t34 : r3);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_35c520) goto L_35c520;
            }
            r0 = (r5 - *G<u32>(r4 + 0xdc)) + r8;
            if (r7 != r9) {
            L_35c550:
                if (r0 != 0) { t36 = *G<u8>(r7); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t36 : r2); }
                cnd_35c550 = (r7 + 1) != r9;
                r2 = ((r0 != 0) ? t36 : r2);
                r7 = r7 + 1;
                r0 = r0 + 1;
                if (cnd_35c550) goto L_35c550;
            }
            t37 = *G<u32>(r4 + 0xdc);
            t38 = *G<u32>(r4 + 0xe0);
            r0 = ((r5 - t37) + r6) + r8;
            r1 = t38;
            if (r5 != t38) {
            L_35c584:
                if (r0 != 0) { t39 = *G<u8>(r5); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t39 : r3); }
                cnd_35c584 = (r5 + 1) != r1;
                r3 = ((r0 != 0) ? t39 : r3);
                r5 = r5 + 1;
                r0 = r0 + 1;
                if (cnd_35c584) goto L_35c584;
            }
            t40 = *G<u32>(r4 + 0xdc);
            t41 = *G<u32>(r4 + 0xe0);
            t42 = (u32)sub_305CD0(t40, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0xdc) = r8;
            *G<u32>(r4 + 0xe0) = (r8 + (t41 - t40)) + r6;
            *G<u32>(r4 + 0xe4) = r8 + r10;
            r0 = (r8 + (t41 - t40)) + r6;
            r1 = r8 + r10;
            r5 = t41 - t40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_35c5c0:
    return 1;
}

// 0x35c274: machine-generated draft
// not decompiled yet: sub_297970, sub_2A5484, sub_2A5628, sub_2A7838, sub_2FF77C, sub_305CD0
GFUNC(0x35c274, u32, sub_35C274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t5{}, t6{}, t7{};
    bool cnd_35c360{}, cnd_35c39c{}, cnd_35c3d8{}, cnd_35c3e0{}, cnd_35c420{}, cnd_35c454{}, cnd_35c480{}, cnd_35c4c0{}, cnd_35c4c8{}, cnd_35c520{}, cnd_35c550{}, cnd_35c584{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t1;
    r2 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xd8);
        r1 = t6 - 1;
        r0 = 0x12b;
        if (0x12b <= (t6 - 1)) goto L_35c318;
        t7 = *G<u8>(r4 + 0x70);
        r0 = t7;
        if (t7 == 2) goto L_35c5c0;
        return vcall(*G<u32>(r4 + 0x74), 5, r7, r6, 0);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t11 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t12 = (u32)sub_297970(r4, t11, 0, 0, f0, f1, 0, 0, f2, f3);
    return 0;
L_35c318:
    t13 = *G<u32>(r4 + 0xe0);
    t14 = *G<u32>(r4 + 0xdc);
    r0 = t13;
    r1 = t14;
    r2 = t13 - t14;
    r3 = (t13 - t14) + r6;
    if (((t13 - t14) + r6) > 0x2800) {
        *G<u8>(r4 + 0xe8) = 1;
        t15 = (u32)sub_2A5484(r4 + 0x78, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        return 1;
    }
    r9 = r7 + r6;
    r5 = r0;
    if (r7 != (r7 + r6)) {
        t16 = *G<u32>(r4 + 0xe4);
        cnd_35c360 = (r2 + (r9 - r7)) > (t16 - r1);
        r3 = t16;
        r6 = r9 - r7;
        r2 = r2 + (r9 - r7);
        r1 = t16 - r1;
        if (!(cnd_35c360)) {
            *G<u32>(r4 + 0xe0) = r0 + r6;
            r2 = r5 + r6;
            r1 = r0 + r6;
            if (r0 > (r5 + r6)) {
                r2 = r0 - r6;
                r1 = r0;
                if ((r0 - r6) != r0) {
                L_35c39c:
                    if (r1 != 0) { t17 = *G<u8>(r2); }
                    if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t17 : r12); }
                    cnd_35c39c = (r2 + 1) != r0;
                    r12 = ((r1 != 0) ? t17 : r12);
                    r2 = r2 + 1;
                    r1 = r1 + 1;
                    if (cnd_35c39c) goto L_35c39c;
                }
                r1 = r0 - r6;
                r2 = (r0 - r6) - r5;
                if ((s32)((r0 - r6) - r5) > (s32)0) {
                    if ((r2 & 1) != 0) {
                        t18 = *G<u8>(r1 - 1);
                        *G<u8>(r0 - 1) = t18;
                        r3 = t18;
                        r1 = r1 - 1;
                        r0 = r0 - 1;
                    }
                    cnd_35c3d8 = (u32)((s32)r2 >> 1) == 0;
                    r2 = (u32)((s32)r2 >> 1);
                    if (!(cnd_35c3d8)) {
                    L_35c3e0:
                        *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                        t20 = *G<u8>(r1 - 2);
                        *G<u8>(r0 - 2) = t20;
                        cnd_35c3e0 = r2 != 1;
                        r3 = t20;
                        r2 = r2 - 1;
                        r1 = r1 - 2;
                        r0 = r0 - 2;
                        if (cnd_35c3e0) goto L_35c3e0;
                    }
                }
                if ((s32)r6 <= (s32)0) goto L_35c5c0;
                r0 = r7 - 1;
                r1 = r5 - 1;
                if ((r6 & 1) != 0) {
                    t21 = *G<u8>(r0 + 1);
                    *G<u8>(r1 + 1) = t21;
                    r2 = t21;
                    r0 = r0 + 1;
                    r1 = r1 + 1;
                }
                r2 = (u32)((s32)r6 >> 1);
                if ((u32)((s32)r6 >> 1) == 0) goto L_35c5c0;
            L_35c420:
                *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                t23 = *G<u8>(r0 + 2);
                *G<u8>(r1 + 2) = t23;
                cnd_35c420 = r2 != 1;
                r3 = t23;
                r2 = r2 - 1;
                r0 = r0 + 2;
                r1 = r1 + 2;
                if (cnd_35c420) goto L_35c420;
                goto L_35c5c0;
            }
            r1 = (r0 - r5) + r7;
            r12 = (r0 - r5) + r7;
            r2 = r0;
            if (((r0 - r5) + r7) != r9) {
            L_35c454:
                if (r2 != 0) { t24 = *G<u8>(r1); }
                if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? t24 : r4); }
                cnd_35c454 = (r1 + 1) != r9;
                r4 = ((r2 != 0) ? t24 : r4);
                r1 = r1 + 1;
                r2 = r2 + 1;
                if (cnd_35c454) goto L_35c454;
            }
            r2 = r5;
            r3 = r5 + r6;
            if (r5 != r0) {
            L_35c480:
                if (r3 != 0) { t25 = *G<u8>(r2); }
                if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t25 : r4); }
                cnd_35c480 = (r2 + 1) != r0;
                r4 = ((r3 != 0) ? t25 : r4);
                r2 = r2 + 1;
                r3 = r3 + 1;
                if (cnd_35c480) goto L_35c480;
            }
            r2 = r12 - r7;
            if ((s32)(r12 - r7) <= (s32)0) goto L_35c5c0;
            r0 = r7 - 1;
            r1 = r5 - 1;
            if ((r2 & 1) != 0) {
                t26 = *G<u8>(r0 + 1);
                *G<u8>(r1 + 1) = t26;
                r3 = t26;
                r0 = r0 + 1;
                r1 = r1 + 1;
            }
            cnd_35c4c0 = (u32)((s32)r2 >> 1) == 0;
            r2 = (u32)((s32)r2 >> 1);
            if (cnd_35c4c0) goto L_35c5c0;
        L_35c4c8:
            *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
            t28 = *G<u8>(r0 + 2);
            *G<u8>(r1 + 2) = t28;
            cnd_35c4c8 = r2 != 1;
            r3 = t28;
            r2 = r2 - 1;
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_35c4c8) goto L_35c4c8;
        } else {
            t29 = *G<u32>(r4 + 0xdc);
            t30 = ((r0 - t29) + 0x20) > (((r0 - t29) + ((r0 - t29) >> 1)) + ((r0 - t29) >> 3));
            t31 = ((t30 != 0) ? ((r0 - t29) + 0x20) : (((r0 - t29) + ((r0 - t29) >> 1)) + ((r0 - t29) >> 3)));
            t32 = (u32)sub_2FF77C(((r2 >= t31) ? r2 : t31), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t33 = *G<u32>(r4 + 0xdc);
            r1 = t33;
            r0 = t32;
            r10 = ((r2 >= t31) ? r2 : t31);
            r3 = 0;
            r14 = 0;
            r8 = t32;
            r2 = 0;
            if (t33 != r5) {
            L_35c520:
                if (r0 != 0) { t34 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t34 : r3); }
                cnd_35c520 = (r1 + 1) != r5;
                r3 = ((r0 != 0) ? t34 : r3);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_35c520) goto L_35c520;
            }
            r0 = (r5 - *G<u32>(r4 + 0xdc)) + r8;
            if (r7 != r9) {
            L_35c550:
                if (r0 != 0) { t36 = *G<u8>(r7); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t36 : r2); }
                cnd_35c550 = (r7 + 1) != r9;
                r2 = ((r0 != 0) ? t36 : r2);
                r7 = r7 + 1;
                r0 = r0 + 1;
                if (cnd_35c550) goto L_35c550;
            }
            t37 = *G<u32>(r4 + 0xdc);
            t38 = *G<u32>(r4 + 0xe0);
            r0 = ((r5 - t37) + r6) + r8;
            r1 = t38;
            if (r5 != t38) {
            L_35c584:
                if (r0 != 0) { t39 = *G<u8>(r5); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t39 : r3); }
                cnd_35c584 = (r5 + 1) != r1;
                r3 = ((r0 != 0) ? t39 : r3);
                r5 = r5 + 1;
                r0 = r0 + 1;
                if (cnd_35c584) goto L_35c584;
            }
            t40 = *G<u32>(r4 + 0xdc);
            t41 = *G<u32>(r4 + 0xe0);
            t42 = (u32)sub_305CD0(t40, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0xdc) = r8;
            *G<u32>(r4 + 0xe0) = (r8 + (t41 - t40)) + r6;
            *G<u32>(r4 + 0xe4) = r8 + r10;
            r0 = (r8 + (t41 - t40)) + r6;
            r1 = r8 + r10;
            r5 = t41 - t40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_35c5c0:
    return 1;
}

// 0x35c5d8: machine-generated draft
// not decompiled yet: sub_297970, sub_2A32EC, sub_2A5628, sub_2A7440, sub_2A754C, sub_2A7838, sub_2FF77C, sub_305CD0
GFUNC(0x35c5d8, u32, sub_35C5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t7{}, t8{}, t9{};
    bool cnd_35c6dc{}, cnd_35c728{}, cnd_35c730{}, cnd_35c77c{}, cnd_35c7c0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r7 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x84);
        r0 = t6;
        if (t6 == 2) goto L_35c680;
        t7 = *G<u32>(r4 + 0xac);
        t8 = *G<u32>(r4 + 0xb0);
        t9 = *G<u32>(r4 + 0xb4);
        *G<u32>(fr + 0) = t7;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 8) = t9;
        t10 = *G<u32>(r4 + 0xac);
        t11 = *G<u32>(r4 + 0xb0);
        t12 = *G<u32>(r4 + 0xb4);
        *G<u32>(fr + 0) = t10;
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        t13 = (u32)sub_297970(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t14 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t15 = (u32)sub_297970(r4, t14, 0, 0, f0, f1, 0, 0, f2, f3);
    return t15;
L_35c680:
    t16 = *G<u32>(r4 + 0xd8);
    r1 = t16 - 1;
    r0 = 0x12b;
    if (0x12b > (t16 - 1)) {
        *G<u32>(fr + 0xc) = 0x10001;
        t17 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t18 = (u32)sub_297970(r4, t17, 0, 0, f0, f1, 0, 0, f2, f3);
        return t18;
    }
    t19 = *G<u32>(r4 + 0xe0);
    t20 = *G<u32>(r4 + 0xe4);
    r0 = t19;
    r1 = t20;
    if (t19 != t20) {
        *G<u32>(r4 + 0xe0) = r0 + 1;
        if (r0 != 0) { *G<u8>(r0) = r7; }
        r1 = r0 + 1;
    } else {
        t21 = *G<u32>(r4 + 0xdc);
        cnd_35c6dc = (r1 - t21) <= (r0 - t21);
        r2 = t21;
        r5 = r0;
        r3 = r1 - t21;
        r1 = r0 - t21;
        if (!(cnd_35c6dc)) {
            *G<u32>(r4 + 0xe0) = r0 + 1;
            if (r0 != 0) { t22 = *G<u8>(r0 - 1); }
            if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t22 : r2); }
            r1 = r0 - 1;
            r2 = (r0 - 1) - r5;
            if ((s32)((r0 - 1) - r5) > (s32)0) {
                if ((r2 & 1) != 0) {
                    t23 = *G<u8>(r1 - 1);
                    *G<u8>(r0 - 1) = t23;
                    r3 = t23;
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                }
                cnd_35c728 = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_35c728)) {
                L_35c730:
                    *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                    t25 = *G<u8>(r1 - 2);
                    *G<u8>(r0 - 2) = t25;
                    cnd_35c730 = r2 != 1;
                    r3 = t25;
                    r2 = r2 - 1;
                    r1 = r1 - 2;
                    r0 = r0 - 2;
                    if (cnd_35c730) goto L_35c730;
                }
            }
            *G<u8>(r5) = r7;
        } else {
            t26 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
            t27 = (u32)sub_2FF77C(t26, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t28 = *G<u32>(r4 + 0xdc);
            r0 = t27;
            r1 = t28;
            r8 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t27;
            if (t28 != r5) {
            L_35c77c:
                if (r0 != 0) { t29 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t29 : r3); }
                cnd_35c77c = (r1 + 1) != r5;
                r3 = ((r0 != 0) ? t29 : r3);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_35c77c) goto L_35c77c;
            }
            t30 = *G<u32>(r4 + 0xdc);
            if (((r5 - t30) + r6) != 0) { *G<u8>((r5 - t30) + r6) = r7; }
            t31 = *G<u32>(r4 + 0xdc);
            t32 = *G<u32>(r4 + 0xe0);
            r0 = ((r5 - t31) + r6) + 1;
            r1 = t32;
            if (r5 != t32) {
            L_35c7c0:
                if (r0 != 0) { t33 = *G<u8>(r5); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t33 : r3); }
                cnd_35c7c0 = (r5 + 1) != r1;
                r3 = ((r0 != 0) ? t33 : r3);
                r5 = r5 + 1;
                r0 = r0 + 1;
                if (cnd_35c7c0) goto L_35c7c0;
            }
            t34 = *G<u32>(r4 + 0xdc);
            t35 = *G<u32>(r4 + 0xe0);
            t36 = (u32)sub_305CD0(t34, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0xdc) = r6;
            *G<u32>(r4 + 0xe0) = (r6 + (t35 - t34)) + 1;
            *G<u32>(r4 + 0xe4) = r6 + r8;
            r0 = (r6 + (t35 - t34)) + 1;
            r1 = r6 + r8;
            r5 = t35 - t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t38 = *G<u8>(r4 + 0xe8);
    r0 = t38;
    r6 = 0x8005001a;
    if (t38 == 0) goto L_35c830;
L_35c80c:
    *G<u32>(fr + 0xc) = r6;
    t39 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t40 = (u32)sub_297970(r4, t39, 0, 0, f0, f1, 0, 0, f2, f3);
    return t40;
L_35c830:
    t41 = *G<u32>(r4 + 0xd8);
    r0 = t41 - 0x133;
    r7 = 0x4b8794;
    r5 = 0x4ce5bc;
    if ((t41 - 0x100) != 0x33) {
        if (r0 == 0x61) goto L_35c994;
        if ((r0 != 0x66) && (r0 != 0xc1)) goto L_35c80c;
        t42 = *G<u32>(r4 + 0xd4);
        r0 = t42;
        if (t42 >= 3) {
            *G<u32>(fr + 0) = 0x80050019;
            t43 = (u32)sub_2A7838(fr + 0x18, fr + 0);
            t44 = (u32)sub_297970(r4, t43, 0, 0, f0, f1, 0, 0, f2, f3);
            return t44;
        }
        t45 = *G<u32>(r7);
        t46 = *G<u32>(r7 + 4);
        *G<u32>(fr + 0x14) = 0x35c940;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = t45;
        *G<u32>(fr + 0x10) = t46;
        t47 = (u32)sub_2A32EC(r4, fr + 8, 0, t46, f0, f1, 0, 0, f2, f3);
        return t47;
    }
    t50 = (u32)sub_2A754C(*G<u32>(r4 + 0xf0), 0x35c940, r2, r3);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t50 == 0) {
        t51 = *G<u32>(r4 + 0xd4);
        r0 = t51;
        if (t51 < 5) goto L_35c960;
    }
    *G<u32>(fr + 0) = r6;
    t52 = (u32)sub_2A7838(fr + 0x18, fr + 0);
    t53 = (u32)sub_297970(r4, t52, 0, 0, f0, f1, 0, 0, f2, f3);
    return t53;
L_35c960:
    t54 = (u32)sub_2A7440(r4 + 0x68, r4 + 0xec, r2, r3, f0, f1, 0, 0, f2, f3);
    t55 = *G<u32>(r7);
    t56 = *G<u32>(r7 + 4);
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = t55;
    *G<u32>(fr + 0x10) = t56;
    *G<u32>(fr + 0x14) = 0x35c940;
    t57 = (u32)sub_2A32EC(r4, fr + 8, 0, 0x35c940, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t57;
L_35c994:
    *G<u32>(fr + 0xc) = 0x80690004;
    t59 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t60 = (u32)sub_297970(r4, t59, 0, 0, f0, f1, 0, 0, f2, f3);
    return t60;
}

// 0x35c9c0: machine-generated draft
// not decompiled yet: sub_297970, sub_298960, sub_2999C0, sub_29F054, sub_2A5628, sub_2A7838, sub_2C5810, sub_2FF778, sub_301278, sub_336E7C, sub_33780C
GFUNC(0x35c9c0, u32, sub_35C9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0x5d4c40;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        *G<u32>(r4 + 0xd8) = r5;
        t6 = *G<u32>(r4 + 0xe0);
        t7 = *G<u32>(r4 + 0xdc);
        r0 = t6;
        r1 = t7;
        if (t7 != t6) {
            *G<u32>(r4 + 0xe0) = r0 - (r0 - r1);
            r1 = r0 - (r0 - r1);
        }
        *G<u8>(r4 + 0xe8) = r5;
        t8 = (u32)sub_29F054(r4 + 0xec, 0x4b87a4, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xd4) = *G<u32>(r4 + 0xd4) + 1;
        t10 = (u32)sub_2C5810(r4 + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = *G<u32>(r4 + 0xf4);
        *G<u32>(fr + 0) = *G<u8>(r4 + 0x70);
        *G<u32>(fr + 4) = r4 + 0x60;
        *G<u32>(fr + 8) = t11;
        t13 = (u32)sub_336E7C(fr + 0xc, 0, r4 + 0x78, r4 + 0x68, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t14 = *G<u32>(fr + 0xc);
        t15 = *G<u32>(fr + 0x10);
        t16 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x18) = t14;
        *G<u32>(fr + 0x1c) = t15;
        *G<u32>(fr + 0x20) = t16;
        t17 = (u32)sub_301278(fr + 0x18);
        r1 = t15;
        r0 = t17;
        r2 = t16;
        r3 = fr + 0x18;
        r14 = 0;
        if (t17 == 0) goto L_35cb28;
        t18 = *G<u32>(r6 + 0x14);
        t19 = *G<u32>(r4 + 0x64);
        t20 = *G<u32>(r4 + 0xb8);
        if (t18 != 0) { t21 = *G<u32>(t18 + 0xc); }
        t23 = (u32)sub_298960(*G<u32>(((t18 != 0) ? t21 : r5) + 0xc), t19, t20, 0, f0, f1, 0, 0, f2, f3);
        t24 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r5 = ((t18 != 0) ? t21 : r5);
        r3 = 0;
        r14 = 0;
        if (t25 != 0) {
            t26 = *G<u32>(0x4b879c);
            t27 = *G<u32>(0x4b87a0);
            *G<u32>(r0 + 4) = t26;
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 8) = t27;
            *G<u32>(r0 + 0xc) = 0x35cb60;
            r1 = t27;
            r12 = 0x4ce5bc;
            r5 = r0 + 8;
            r2 = 0x35cb60;
            r3 = t26;
        }
        t28 = (u32)sub_33780C(r4, r4 + 0x78, r0, r3, f0, f1, 0, 0, f2, f3);
        return t28;
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t29 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t30 = (u32)sub_297970(r4, t29, 0, 0, f0, f1, 0, 0, f2, f3);
    return t30;
L_35cb28:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t31 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t32 = (u32)sub_297970(r4, t31, 0, 0, f0, f1, 0, 0, f2, f3);
    return t32;
}

// 0x35cb6c: machine-generated draft
// not decompiled yet: sub_2A332C, sub_2A3428, sub_2A759C, sub_31F1A0, sub_337088

// 0x35cc10: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A527C, sub_2A74F4, sub_305CCC, sub_305CD0, sub_322B24

// 0x35ce54: machine-generated draft
// not decompiled yet: sub_2978E0, sub_298960, sub_298A9C, sub_298B58, sub_2999C0, sub_2A5628, sub_2A70BC, sub_2A74F4, sub_2A7838, sub_2C55F4, sub_2C5810, sub_2FF778, sub_301278, sub_3227A0, sub_33780C, sub_364C94, sub_3698CC
GFUNC(0x35ce54, u32, sub_35CE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0;
    r7 = 0x5d4c40;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x94);
        r0 = t6;
        if (t6 == 2) goto L_35cefc;
        t7 = *G<u32>(r4 + 0xbc);
        t8 = *G<u32>(r4 + 0xc0);
        t9 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0) = t7;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 8) = t9;
        t10 = *G<u32>(r4 + 0xbc);
        t11 = *G<u32>(r4 + 0xc0);
        t12 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0) = t10;
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        t13 = (u32)sub_2978E0(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t14 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t15 = (u32)sub_2978E0(r4, t14, 0, 0, f0, f1, 0, 0, f2, f3);
    return t15;
L_35cefc:
    t16 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2FF778(0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t17;
    r14 = 0;
    if (t17 != 0) {
        t18 = *G<u32>(r4 + 0x1ac);
        t19 = *G<u32>(r4 + 0x80);
        t20 = *G<u32>(r4 + 0x70);
        t21 = *G<u32>(r4 + 0xfc);
        if (t18 == 0) { t22 = *G<u32>(r4 + 0x1b0); }
        *G<u32>(fr + 8) = t20;
        *G<u32>(fr + 0x14) = t19;
        *G<u32>(fr + 0xc) = ((t18 == 0) ? t22 : t18);
        *G<u32>(fr + 0x10) = t21;
        t23 = *G<u32>(r4 + 0x74);
        *G<u32>(fr + 0) = r4 + 0x1a0;
        *G<u32>(fr + 4) = t23;
        t24 = *G<u32>(r4 + 0x60);
        t25 = (u32)sub_3698CC(r12, t24, r4 + 0x188, r4 + 0x194, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t25;
        r1 = t24;
        r3 = r4 + 0x194;
        r2 = r4 + 0x188;
        r14 = 0;
        r5 = r4 + 0x1a0;
    }
    *G<u32>(r4 + 0x1c0) = r0;
    t26 = (u32)sub_298B58(r4 + 0x180, 0x35d15c, 0, r3, f0, f1);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        t27 = (u32)sub_298B58(r4 + 0x180, 0x35d16c, 0, r3, f0, f1);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 != 0) {
            t28 = *G<u8>(r4 + 0x6c);
            t29 = (u32)sub_298A9C(fr + 0x28, ((t28 != 0) ? 0x35d16c : ((t28 == 0) ? 0x35d15c : r1)), r4 + 0x180, r3, f0, f1);
            r0 = t29;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_35cfd0;
        }
    }
    t30 = (u32)sub_2A70BC(fr + 0x28, r4 + 0x180, 0, r3, f0, f1);
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35cfd0:
    t31 = *G<u32>(r4 + 0xfc);
    t32 = *G<u32>(r4 + 0x78);
    t33 = *G<u32>(r4 + 0x7c);
    *G<u32>(fr + 4) = t33;
    r1 = ((t32 == 0) ? 0x7fffffff : t32);
    r0 = t31;
    r5 = t33;
    if (t32 != 0) {
        t34 = (u32)sub_3227A0(r0, r1);
        *G<u32>(fr + 8) = t34 * 0x3e8;
        t36 = *G<u32>((((s32)(t34 * 0x3e8) < (s32)r5) ? (fr + 4) : (fr + 8)));
        r0 = t34 * 0x3e8;
        r1 = t36;
        r2 = 0x3e8;
        r3 = 0;
        r14 = 0;
    }
    t37 = (u32)sub_2C55F4(fr + 0x30, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t38 = *G<u32>(fr + 0x30);
    t39 = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0xd8) = t38;
    *G<u32>(r4 + 0xdc) = t39;
    t40 = *G<u32>(r4 + 0x1c0);
    t41 = *G<u32>(r4 + 0x84);
    *G<u32>(fr + 0) = t40;
    *G<u32>(fr + 4) = t41;
    t43 = (u32)sub_364C94(fr + 8, 0, r4 + 0x88, fr + 0x28, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u32>(fr + 8);
    t45 = *G<u32>(fr + 0xc);
    t46 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x1c) = t44;
    *G<u32>(fr + 0x20) = t45;
    *G<u32>(fr + 0x24) = t46;
    t47 = (u32)sub_301278(fr + 0x1c);
    r0 = t47;
    r1 = t45;
    r2 = t46;
    r3 = fr + 0x1c;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<u32>(r7 + 0x14);
        t49 = *G<u32>(r4 + 0x60);
        t50 = *G<u32>(r4 + 0xc8);
        if (t48 != 0) { t51 = *G<u32>(t48 + 0xc); }
        t53 = (u32)sub_298960(*G<u32>(((t48 != 0) ? t51 : r6) + 0xc), t49, t50, 0, f0, f1, 0, 0, f2, f3);
        t54 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r6 = ((t48 != 0) ? t51 : r6);
        r3 = 0;
        r14 = 0;
        if (t55 != 0) {
            t56 = *G<u32>(0x4a4518);
            t57 = *G<u32>(0x4a451c);
            *G<u32>(r0 + 0xc) = 0x35d17c;
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t56;
            *G<u32>(r0 + 8) = t57;
            r2 = 0x35d17c;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r1 = t56;
            r3 = t57;
        }
        t58 = (u32)sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
        t59 = (u32)sub_2A74F4(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t59;
    }
    *G<u32>(fr + 0xc) = 0x8001000d;
    t60 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t61 = (u32)sub_2978E0(r4, t60, 0, 0, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_2A74F4(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t62;
}

// 0x35d18c: machine-generated draft
// not decompiled yet: sub_2978E0, sub_298960, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C
GFUNC(0x35d18c, u32, sub_35D18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t5{}, t6{};
    float t25{}, t26{}, t27{}, t28{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0x5d4c40;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = vcall(*G<u32>(r4 + 0x64), 3, r4 + 0x88, r4 + 0xf8, r4 + 0x178);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        if (t10 == 0) goto L_35d280;
        t11 = *G<u32>(r6 + 0x14);
        t12 = *G<u32>(r4 + 0x60);
        t13 = *G<u32>(r4 + 0xc8);
        if (t11 != 0) { t14 = *G<u32>(t11 + 0xc); }
        t16 = (u32)sub_298960(*G<u32>(((t11 != 0) ? t14 : r5) + 0xc), t12, t13, 0, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r5 = ((t11 != 0) ? t14 : r5);
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(0x4a4510);
            t20 = *G<u32>(0x4a4514);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x35d2b4;
            r2 = t20;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x35d2b4;
            r1 = t19;
        }
        return sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_2978E0(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_35d280:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_2978E0(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
}

// 0x35d2c0: machine-generated draft
// not decompiled yet: sub_2978E0, sub_298960, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2CD2FC, sub_2FF778, sub_301278, sub_33780C
GFUNC(0x35d2c0, u32, sub_35D2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t34{}, t35{}, t36{}, t37{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0x5d4c40;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x94);
        r0 = t6;
        if (t6 != 2) {
            t7 = *G<u32>(r4 + 0xbc);
            t8 = *G<u32>(r4 + 0xc0);
            t9 = *G<u32>(r4 + 0xc4);
            *G<u32>(fr + 0xc) = t7;
            *G<u32>(fr + 0x10) = t8;
            *G<u32>(fr + 0x14) = t9;
            t10 = (u32)sub_2CD2FC(r4 + 0x1b4, fr + 0xc);
            t11 = xr.r1;
            r0 = t10;
            r3 = fr + 0xc;
            r1 = t11;
            r2 = 0;
            r14 = 0;
        }
        t12 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0x4cf524;
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x17c);
        t14 = (u32)sub_301278(r4 + 0x1b4);
        *G<u8>(fr + 8) = t14;
        t15 = *G<u32>(r4 + 0x64);
        t18 = vcallx(t15, 4, r4 + 0x88, fr + 0, *G<u32>(*G<u32>(t15) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t34;
        f1 = t35;
        f2 = t36;
        f3 = t37;
        if (t18 == 0) goto L_35d400;
        t19 = *G<u32>(r6 + 0x14);
        t20 = *G<u32>(r4 + 0x60);
        t21 = *G<u32>(r4 + 0xc8);
        if (t19 != 0) { t22 = *G<u32>(t19 + 0xc); }
        t24 = (u32)sub_298960(*G<u32>(((t19 != 0) ? t22 : r5) + 0xc), t20, t21, 0, f0, f1, 0, 0, f2, f3);
        t25 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r5 = ((t19 != 0) ? t22 : r5);
        r3 = 0;
        r14 = 0;
        if (t26 != 0) {
            t27 = *G<u32>(0x4a4520);
            t28 = *G<u32>(0x4a4524);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t27;
            *G<u32>(r0 + 8) = t28;
            *G<u32>(r0 + 0xc) = 0x35d438;
            r2 = t28;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x35d438;
            r1 = t27;
        }
        t29 = (u32)sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
        return t29;
    }
    *G<u32>(fr + 0x18) = 0x80010004;
    t30 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t31 = (u32)sub_2978E0(r4, t30, 0, 0, f0, f1, 0, 0, f2, f3);
    return t31;
L_35d400:
    *G<u32>(fr + 0x18) = 0x8001000d;
    t32 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t33 = (u32)sub_2978E0(r4, t32, 0, 0, f0, f1, 0, 0, f2, f3);
    return t33;
}

// 0x35d444: machine-generated draft
// not decompiled yet: sub_2978E0, sub_2A5628, sub_2A7838, sub_301278
GFUNC(0x35d444, u32, sub_35D444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r4 + 0x1b4);
        r0 = t6;
        r14 = 0;
        if (t6 == 0) goto L_35d4dc;
        t7 = *G<u8>(r4 + 0x94);
        r0 = t7;
        if (t7 == 2) goto L_35d4f0;
        t8 = *G<u32>(r4 + 0xbc);
        t9 = *G<u32>(r4 + 0xc0);
        t10 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0x10) = t8;
        *G<u32>(fr + 0x14) = t9;
        *G<u32>(fr + 0x18) = t10;
        t11 = (u32)sub_2978E0(r4, fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        return t11;
    }
    *G<u32>(fr + 0x1c) = 0x80010004;
    t12 = (u32)sub_2A7838(fr + 0x10, fr + 0x1c);
    t13 = (u32)sub_2978E0(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
    return t13;
L_35d4dc:
    t14 = (u32)sub_2978E0(r4, r4 + 0x1b4, 0, 0, f0, f1, 0, 0, f2, f3);
    return t14;
L_35d4f0:
    *G<u32>(fr + 0xc) = 0x10001;
    t15 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t16 = (u32)sub_2978E0(r4, t15, 0, 0, f0, f1, 0, 0, f2, f3);
    return t16;
}

// 0x35d524: machine-generated draft
// not decompiled yet: sub_297644, sub_297834, sub_297870, sub_29DA2C, sub_2A3428, sub_2A5158, sub_2A51B4, sub_2A7440, sub_2A74F4, sub_2A7838, sub_2CD348, sub_305CD0
GFUNC(0x35d524, u32, sub_35D524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t25{}, t26{}, t27{}, t28{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t6{}, t8{};
    float t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{};
    bool cnd_35d6e4{}, cnd_35d730{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x60);
    *G<u32>(t1) = 0x4cef54;
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    *G<u8>(t1 + 0x6c) = 1;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    t2 = (u32)sub_2CD348(t1 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 + 0x70) = 0x4cf894;
    t4 = (u32)sub_2A51B4(t2 + 0x78, 0x4cf894, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_297870(t4 + 0xc, 0x400, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x50) = 0;
    t6 = (u32)sub_297834(t5 + 0x1c, 0, fr + 0x48, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_305CD0(*G<u32>(fr + 0x48), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u32>(fr + 0x5c) = 0;
    t10 = (u32)sub_297834(t6 + 0x14, 0, fr + 0x54, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_305CD0(*G<u32>(fr + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 0x20) = 0;
    *G<u32>(t10 + 0x24) = 0;
    *G<u32>(t10 + 0x28) = 0;
    *G<u32>(t10 + 0x2c) = 0;
    *G<u32>(t10 + 0x30) = 0;
    *G<u32>(t10 + 0x34) = 0;
    *G<u32>(t10 - 0x44) = 0x4cf4c0;
    *G<u32>(t10 - 0x40) = 0;
    t14 = (u32)sub_2A5158(fr + 0x40, 0x35d7dc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A7440(t10 - 0x3c, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2A74F4(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(t10 - 0x34) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t17 = (u32)sub_297834(fr + 0xc, 3, fr + 0x24, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_297644(t10 - 0x14, t17, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc) = 0x4cf480;
    t20 = (u32)sub_305CD0(t19, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_305CD0(*G<u32>(fr + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t25 = (u32)sub_297834(fr + 0xc, 3, fr + 0x24, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_297644(t10, t25, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc) = 0x4cf480;
    t28 = (u32)sub_305CD0(t27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_305CD0(*G<u32>(fr + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = xr.r1;
    *G<u32>(t10 + 0x14) = 0;
    *G<u16>(t10 + 0x18) = 0x5a;
    *G<u32>(t10 + 0x1c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = fr + 0x30;
    r8 = 0;
    r4 = 0x4cf480;
    r5 = t10 - 0x44;
    r7 = t10 + 0x20;
    if ((fr + 0x30) != (t10 + 0x20)) {
        t33 = *G<u32>(r7);
        t34 = *G<u32>(r7 + 4);
        r4 = t33;
        r6 = t34;
        if (t33 != t34) {
        L_35d6e4:
            t37 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t55 = xr.s3;
            t54 = xr.s2;
            t53 = xr.s1;
            t52 = xr.s0;
            cnd_35d6e4 = (r4 + 8) != r6;
            r0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t52;
            f1 = t53;
            f2 = t54;
            f3 = t55;
            r4 = r4 + 8;
            if (cnd_35d6e4) goto L_35d6e4;
        }
        t38 = *G<u32>(fr + 0x34);
        t39 = *G<u32>(fr + 0x30);
        t40 = *G<u32>(r7);
        *G<u32>(r7 + 4) = ((t38 - t39) & 0xfffffff8) + t40;
        *G<u32>(r7 + 8) = ((t38 - t39) & 0xfffffff8) + t40;
        r0 = ((t38 - t39) & 0xfffffff8) + t40;
        r1 = t39;
        r2 = t40;
    }
    t41 = *G<u32>(fr + 0x30);
    t42 = *G<u32>(fr + 0x34);
    r0 = fr + 0x30;
    r4 = t41;
    r6 = t42;
    if (t41 != t42) {
    L_35d730:
        t45 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        cnd_35d730 = (r4 + 8) != r6;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t56;
        f1 = t57;
        f2 = t58;
        f3 = t59;
        r4 = r4 + 8;
        if (cnd_35d730) goto L_35d730;
    }
    t47 = (u32)sub_305CD0(*G<u32>(fr + 0x30), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_29DA2C(r5 + 0x14);
    *G<u32>(r5 + 0x80) = 0x4cf514;
    *G<u32>(r5 + 0x7c) = r8;
    t50 = (u32)sub_2A51B4(r5 + 0x88, 0x4cf514, 0, 0, 0.0f, 0.0f);
    *G<u32>(t50 + 8) = r8;
    *G<u32>(t50 + 0xc) = r8;
    *G<u32>(t50 + 0x10) = r8;
    *G<u32>(t50 + 0x14) = r8;
    *G<u32>(t50 + 0x18) = r8;
    *G<u32>(t50 + 0x1c) = r8;
    *G<u32>(t50 + 0x20) = r8;
    *G<u32>(t50 + 0x24) = r8;
    *G<u32>(t50 + 0x28) = r8;
    *G<u32>(t50 - 8) = 0x4ceb84;
    *G<u32>(t50 + 0x2c) = r8;
    *G<u32>(t50 + 0x30) = r8;
    *G<u32>(fr + 0x3c) = 0x10001;
    t51 = (u32)sub_2A7838(t50 + 0x34, fr + 0x3c);
    *G<u32>(t51 + 0xc) = r8;
    return t51 - 0x1b4;
}

// 0x35d7f0: machine-generated draft
// not decompiled yet: sub_305CCC, sub_35D800
GFUNC(0x35d7f0, u32, sub_35D7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_35D800(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35d800: machine-generated draft
// not decompiled yet: sub_297588, sub_2A32DC, sub_2A74F4, sub_2CD1D0, sub_305CD0
GFUNC(0x35d800, u32, sub_35D800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t19{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t31{}, t32{}, t33{}, t4{}, t5{}, t8{}, t9{};
    float t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{};
    bool cnd_35d86c{}, cnd_35d8a0{};
    t1 = *G<u32>(r0 + 0x1c0);
    *G<u32>(r0) = 0x4cef54;
    r5 = r0;
    r1 = 0x4cef54;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t34;
        f1 = t35;
        f2 = t36;
        f3 = t37;
    }
    t5 = *G<u32>(r5 + 0x68);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t41 = xr.s3;
        t40 = xr.s2;
        t39 = xr.s1;
        t38 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t38;
        f1 = t39;
        f2 = t40;
        f3 = t41;
    }
    t9 = *G<u32>(r5 + 0x1ac);
    if (t9 != 0) { t10 = (u32)sub_305CD0(t9, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r5 + 0x178) = 0x4cf514;
    t13 = (u32)sub_305CD0(*G<u32>(r5 + 0x1a0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = xr.r1;
    t15 = *G<u32>(r5 + 0x194);
    t16 = *G<u32>(r5 + 0x198);
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r5 + 0x194;
    r4 = t15;
    r5 = t16;
    if (t15 != t16) {
    L_35d86c:
        t19 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t45 = xr.s3;
        t44 = xr.s2;
        t43 = xr.s1;
        t42 = xr.s0;
        cnd_35d86c = (r4 + 0x14) != r5;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t42;
        f1 = t43;
        f2 = t44;
        f3 = t45;
        r4 = r4 + 0x14;
        if (cnd_35d86c) goto L_35d86c;
    }
    t21 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    t23 = *G<u32>(r6 - 0xc);
    t24 = *G<u32>(r6 - 8);
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t23;
    r5 = t24;
    if (t23 != t24) {
    L_35d8a0:
        t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t49 = xr.s3;
        t48 = xr.s2;
        t47 = xr.s1;
        t46 = xr.s0;
        cnd_35d8a0 = (r4 + 0x14) != r5;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t46;
        f1 = t47;
        f2 = t48;
        f3 = t49;
        r4 = r4 + 0x14;
        if (cnd_35d8a0) goto L_35d8a0;
    }
    t29 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t31 = (u32)sub_2A74F4(r6 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_297588(t31 - 0x88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2CD1D0(t32 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A32DC(t33 - 0x88);
}

// 0x35d8fc: machine-generated draft
// not decompiled yet: sub_29400C, sub_2974FC, sub_297544, sub_29F278, sub_2A2260, sub_2A4FF0, sub_2A7B84, sub_352248, sub_410FE0
GFUNC(0x35d8fc, u32, sub_35D8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r1 + 0xc);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    *G<u32>(fr + 0x34) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)sub_29F278(0xffffffff);
    *G<u32>(r3) = t3;
    t4 = (u32)sub_297544(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x38) = *G<u32>(r1 + 0x3c);
    t6 = (u32)sub_29400C(fr + 0, fr + 0x38, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_29400C(fr + 0, fr + 0x34, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_29400C(fr + 0, r3, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A7B84(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_352248(0, *G<u32>(fr + 8), fr + 0x18, r2 + 0x30, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2974FC(r0, r2 + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2974FC(r0, fr + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_410FE0(r2, 0, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2A4FF0(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2A2260(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x35d9d8: machine-generated draft
// not decompiled yet: sub_29400C, sub_294D70, sub_29747C, sub_2974FC, sub_297544, sub_2A2260, sub_2A2394, sub_2A3E40, sub_2A4FF0, sub_2A7B84, sub_2FF778, sub_352160, sub_36CD4C, sub_36CDF8
GFUNC(0x35d9d8, u32, sub_35D9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t9{};
    float t79{}, t80{}, t81{}, t82{};
    const Frame fr(244, 4);   // 240 bytes of locals, 1 stack arguments
    *G<u32>(fr + 240) = a4;
    *G<u32>(fr + 188) = r0;
    *G<u32>(fr + 192) = r1;
    *G<u32>(fr + 196) = r2;
    *G<u32>(fr + 200) = r3;
    t1 = *G<u32>(fr + 0xf0);
    t2 = (u32)sub_2A7B84(fr + 0x38, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_29747C(r0, fr + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u8>(r0 + 4);
    r6 = r0;
    r5 = r2;
    r10 = r3;
    r9 = t1;
    r1 = 0;
    r14 = 0;
    r11 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_297544(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r11;
        t6 = (u32)sub_29400C(fr + 0x98, fr + 0, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u32>(fr + 0xc0);
        t9 = (u32)sub_2974FC(t7, *G<u32>(fr + 0xa0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2A2260(fr + 0x98, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 0;
    }
    t12 = (u32)sub_2FF778(0x50, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t12 == 0) ? 0 : r4);
    if (t12 != 0) {
        t14 = (u32)sub_36CDF8(r0, fr + 0x38, *G<u32>(r5 + 0x3c), r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
        r4 = t14;
    }
    t16 = (u32)sub_36CD4C(r4, *G<u32>(r5 + 0x34), r2, r3, f0, f1, 0, 0, f2, f3);
    t17 = *G<u32>(r4 + 0x48);
    t18 = *G<u32>(r4 + 0x4c);
    t19 = (u32)sub_2A3E40(fr + 0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = *G<u32>(fr + 0x90);
    t21 = *G<u32>(fr + 0x94);
    t22 = t18;
    t23 = t21;
    t24 = ((t17 >= t20) ? 0 : 1);
    r1 = t21;
    r0 = (t22 - t23) - t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t17;
    r8 = t18;
    if (!((u64)t22 >= (u64)t23 + t24)) {
        if (r4 == 0) goto L_35db64;
    } else {
        t25 = (u32)(s32)*G<s8>(r4 + 8);
        r0 = t25;
        if (t25 == 0) goto L_35db5c;
        t26 = (u32)sub_2A7B84(fr + 0x54, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t27 = (u32)sub_29747C(r6, fr + 0x54, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = *G<u8>(r6 + 4);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 == 0) goto L_35dbb4;
        t29 = (u32)sub_297544(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r11;
        t30 = (u32)sub_29400C(fr + 0x98, fr + 0, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t31 = *G<u32>(fr + 0xc0);
        t33 = (u32)sub_2974FC(t31, *G<u32>(fr + 0xa0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_2A2260(fr + 0x98, 0, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_2A4FF0(fr + 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 0;
    }
L_35db48:
    t39 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t82 = xr.s3;
    t81 = xr.s2;
    t80 = xr.s1;
    t79 = xr.s0;
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t79;
    f1 = t80;
    f2 = t81;
    f3 = t82;
    goto L_35db64;
L_35db5c:
    if (r4 != 0) goto L_35db48;
L_35db64:
    t40 = (u32)sub_297544(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = r11;
    t41 = (u32)sub_29400C(fr + 0x98, fr + 4, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = *G<u32>(fr + 0xc0);
    t44 = (u32)sub_2974FC(t42, *G<u32>(fr + 0xa0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2A2260(fr + 0x98, 0, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 0;
L_35dbb4:
    t47 = (u32)sub_2A7B84(fr + 0x70, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_352160(0, fr + 0x54, fr + 0x70, r4 + 0x30, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_2A2394(fr + 8, fr + 0x70, 0, 0);
    t51 = (u32)sub_294D70(fr + 8, fr + 0x8c, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_294D70(fr + 8, fr + 0xb0, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_294D70(fr + 8, fr + 0xb4, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = *G<u8>(fr + 0xc);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) {
        t55 = *G<u32>(r4 + 0x28);
        t56 = *G<u32>(fr + 0x8c);
        r0 = t55;
        r1 = t56;
        if (t55 == t56) goto L_35dca8;
    }
    t57 = (u32)sub_297544(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r11;
    t58 = (u32)sub_29400C(fr + 0x98, fr + 0, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = *G<u32>(fr + 0xc0);
    t61 = (u32)sub_2974FC(t59, *G<u32>(fr + 0xa0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_2A2260(fr + 0x98, 0, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_2A2260(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2A4FF0(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_2A4FF0(fr + 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 0;
L_35dca8:
    t67 = (u32)sub_297544(fr + 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xb8) = *G<u32>(fr + 0xb4) + 1;
    t69 = (u32)sub_29400C(fr + 0x20, fr + 0xb8, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = *G<u32>(fr + 0xc0);
    t72 = (u32)sub_2974FC(t70, *G<u32>(fr + 0x28), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r10) = *G<u32>(fr + 0xb0);
    *G<u32>(r9) = r4;
    t74 = (u32)sub_2A2260(fr + 0x20, 0, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_2A2260(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t76 = (u32)sub_2A4FF0(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_2A4FF0(fr + 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x35dd2c: machine-generated draft
// not decompiled yet: sub_294D70, sub_297544, sub_2A2260, sub_372274
GFUNC(0x35dd2c, u32, sub_35DD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_297544(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_372274(r0, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u8>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_294D70(fr + 0, fr + 0x18, 4, 1, f0, f1, 0, 0, f2, f3);
        t5 = *G<u8>(fr + 4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
        if (t5 == 0) {
            t6 = *G<u32>(fr + 0x18);
            r0 = t6;
            r1 = r5 + 1;
            if (t6 == (r5 + 1)) {
                t7 = (u32)sub_2A2260(fr + 0, 0, r2, r3, f0, f1);
                return 1;
            }
        }
    }
    t8 = (u32)sub_2A2260(fr + 0, 0, r2, r3, f0, f1);
    return 0;
}

// 0x35ddb4: machine-generated draft
GFUNC(0x35ddb4, u32, sub_35DDB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x35ddb8: machine-generated draft
// not decompiled yet: sub_2A3854, sub_34DE28
GFUNC(0x35ddb8, u32, sub_35DDB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_34DE28(r0);
    *G<u32>(t1) = 0x4cef8c;
    t2 = (u32)sub_2A3854(t1 + 0xc);
    *G<u32>(t2 + 0x14) = r1;
    *G<u32>(t2 + 0x18) = r2;
    return t2 - 0xc;
}

// 0x35dde4: machine-generated draft
// not decompiled yet: sub_2A3664, sub_305CCC
GFUNC(0x35dde4, u32, sub_35DDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cef8c;
    t1 = (u32)sub_2A3664(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35de08: machine-generated draft
// not decompiled yet: sub_2973BC, sub_2973EC, sub_29741C, sub_29744C, sub_299828, sub_299BD4, sub_29A358, sub_29F000, sub_29F234, sub_2A4550, sub_2A4700, sub_2A4730, sub_2A4764, sub_2A4DE8, sub_2A70B4, sub_2A74F4, sub_2A7644, sub_2FF77C, sub_337258, sub_337604, sub_339DF4, sub_36DD10, sub_40F5E8, sub_40F62C, sub_40F654, sub_40F678, sub_40FB8C, sub_40FB98, sub_410FF8
GFUNC(0x35de08, u32, sub_35DE08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t8{}, t80{}, t81{}, t9{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = *G<u32>(0x5d4c4c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = (u32)sub_410FF8(((t1 != 0) ? t2 : 0), r1, 0, r3);
    t6 = (u32)sub_339DF4(*G<u32>(*G<u32>(r0 + 8) + 0x14) + 0x54, 0x35e188, 0, 0, 0.0f);
    t7 = (u32)sub_299BD4();
    t8 = (u32)sub_299828(fr + 0x68, t7, 0, 0, 0.0f, 0.0f);
    t9 = *G<u16>(fr + 0x80);
    t10 = (u32)sub_299BD4();
    t11 = (u32)sub_299828(fr + 0x94, t10, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2A70B4(fr + 0xb8, fr + 0x94, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_29F234(fr + 0xc0, *G<u32>(fr + 0xbc), t9, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A74F4(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_29F000(fr + 0x94, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_29F000(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2A4764(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A4730(fr + 0, fr + 0xc0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_299BD4();
    t21 = (u32)sub_299828(fr + 0x68, t20, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_29744C(fr + 0, *G<u8>(fr + 0x82), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_29F000(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_299BD4();
    t26 = (u32)sub_299828(fr + 0x68, t25, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_29741C(fr + 0, *G<u8>(fr + 0x83), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_29F000(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_299BD4();
    t31 = (u32)sub_40FB98(fr + 0xe8, t30);
    t32 = (u32)(s32)*G<s8>(fr + 0xec);
    t33 = (u32)sub_2973EC(fr + 0, t32, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_299BD4();
    t35 = (u32)sub_40FB8C(t34);
    t36 = (u32)sub_2973BC(fr + 0, t35, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_337604(fr + 0, 3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_2A4700(fr + 0, *G<u8>(t6 + 0x10), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = *G<u32>(r1 + 0x10);
    r4 = *G<u32>(t40);
    r2 = 0;
    r0 = t40;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r6 = t6;
    r8 = 0x5d4c40;
    r7 = 0;
    r1 = 0;
L_35df80:
    t42 = *G<u32>(r5 + 0x10);
    r0 = t42;
    if (r4 != t42) {
        t44 = (u32)sub_2A4700(r4 + 8, *G<u8>(r6 + 0x10), r2, 0, f0, f1, 0, 0, f2, f3);
        t45 = (u32)sub_337258(r4 + 8, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 == 0) goto L_35e034;
        t46 = (u32)sub_40F5E8(fr + 0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t47 = (u32)sub_29744C(r4 + 8, t46, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t48 = (u32)sub_40F654(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_29741C(r4 + 8, t48, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_40F62C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t51 = (u32)sub_2973EC(r4 + 8, t50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_40F678(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_2973BC(r4 + 8, t52, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_337604(r4 + 8, 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r7 = 1;
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_35e064;
    }
    if (r7 != 0) goto L_35e168;
    goto L_35e084;
L_35e034:
    t55 = (u32)sub_29744C(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t56 = (u32)sub_29741C(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_2973EC(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_2973BC(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35e064:
    t59 = *G<u32>(r8 + 0xc);
    if (t59 != 0) { t60 = *G<u32>(t59 + 0xc); }
    t61 = (u32)sub_36DD10(((t59 != 0) ? t60 : t59), r4 + 8, 0, r3);
    t62 = *G<u32>(r4);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t62;
    goto L_35df80;
L_35e084:
    t63 = (u32)sub_2A4DE8(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t64 = (u32)sub_2A7644(t63);
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t64 != 0) {
        t65 = *G<u32>(r5 + 4);
        t66 = *G<u32>(r5 + 0x10);
        if (t65 != 0) { t67 = *G<u32>(t65); }
        if (t65 != 0) { *G<u32>(r5 + 4) = ((t65 != 0) ? t67 : r0); }
        r4 = t65;
        r7 = t66;
        r8 = fr + 0;
        r0 = ((t65 != 0) ? t67 : r0);
        if (t65 == 0) {
            t68 = *G<u32>(r5 + 8);
            t69 = *G<u32>(r5 + 0xc);
            r0 = t68;
            r1 = t69;
            if (t68 == t69) {
                t70 = *G<u32>(r5);
                r0 = t70;
                r4 = ((t70 == 0) ? 0x20 : r4);
                if (t70 != 0) {
                    t71 = *G<u32>(r0 + 4);
                    t72 = (((t71 + 0x20) > ((t71 + (t71 >> 1)) + (t71 >> 3))) ? (t71 + 0x20) : ((t71 + (t71 >> 1)) + (t71 >> 3)));
                    r0 = t71 + 0x20;
                    r1 = t71 + (t71 >> 1);
                    r4 = t72;
                }
                t73 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t74 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t73 + 8) = t74;
                *G<u32>(t73) = *G<u32>(r5);
                *G<u32>(t73 + 4) = r4;
                *G<u32>(r5) = t73;
                t76 = *G<u32>(t73 + 8);
                *G<u32>(r5 + 8) = t76;
                *G<u32>(r5 + 0xc) = t76 + (((r4 << 3) - r4) << 4);
                r0 = t76;
                r1 = t76 + (((r4 << 3) - r4) << 4);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t73;
            }
            *G<u32>(r5 + 8) = r0 + 0x70;
            r4 = r0;
            r0 = r0 + 0x70;
        }
        if ((r4 + 8) != 0) { t77 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r8 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 4) = *G<u32>(r7 + 4);
        *G<u32>(*G<u32>(r7 + 4)) = r4;
        *G<u32>(r7 + 4) = r4;
        t80 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t80 + 1;
        r0 = t80 + 1;
        r1 = (((r4 + 8) != 0) ? r8 : r1);
    }
L_35e168:
    t81 = (u32)sub_2A4550(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return fr + 0xc0;
}

// 0x35e198: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_35DE08, sub_369950, sub_369AD4
GFUNC(0x35e198, u32, sub_35E198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t35{}, t36{}, t37{}, t38{}, t39{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t54{}, t55{}, t56{}, t6{}, t7{}, t8{}, t9{};
    float t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(fr + 0x10);
    *G<u32>(t2 + 4) = 1;
    *G<u32>(fr + 0x10) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(fr + 0x18) = t5;
    t6 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x1c) = t5 + 0x70;
    *G<u32>(fr + 0x18) = t5 + 0x70;
    *G<u32>(fr + 0x20) = t6;
    *G<u32>(t6) = t6;
    t7 = *G<u32>(fr + 0x20);
    *G<u32>(t7 + 4) = t7;
    t8 = (u32)sub_35DE08(r0, fr + 0x10, 0, 0);
    t9 = *G<u32>(t1 + 4);
    t10 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r9 = 0;
    r10 = r1;
    r6 = t1;
    r11 = r2;
    r7 = r3;
    r8 = 1;
    r14 = 0;
    r5 = t2;
    r0 = t10 + 0xc;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r7;
        t11 = (u32)sub_369AD4(r4 + 0x2c, r10, r11, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t12 = *G<u32>(fr + 0x20);
        if (t12 != 0) { t13 = *G<u32>(t12); }
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r14 = 0;
        r7 = t11;
        r5 = ((t12 != 0) ? t13 : r5);
        r4 = ((t12 != 0) ? t12 : r4);
        if (t12 == 0) goto L_35e3a8;
    L_35e274:
        if (r5 == r4) goto L_35e3b4;
        t14 = *G<u32>(fr + 0x20);
        r6 = t14;
        if (r5 != t14) {
            t15 = *G<u32>(r5 + 4);
            t16 = *G<u32>(r5);
            *G<u32>(t15) = t16;
            t17 = *G<u32>(r5);
            t18 = *G<u32>(r5 + 4);
            *G<u32>(t17 + 4) = t18;
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x24) - 1;
            t22 = vcallx(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t18, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t60 = xr.s3;
            t59 = xr.s2;
            t58 = xr.s1;
            t57 = xr.s0;
            t23 = *G<u32>(fr + 0x14);
            *G<u32>(r5) = t23;
            *G<u32>(fr + 0x14) = r5;
            r2 = 0;
            r6 = t16;
            r0 = t23;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t57;
            f1 = t58;
            f2 = t59;
            f3 = t60;
        }
        r5 = r6;
        goto L_35e274;
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r7;
    t24 = (u32)sub_369950(r4 + 0x2c, r10, r11, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t25 = *G<u32>(fr + 0x20);
    if (t25 != 0) { t26 = *G<u32>(t25); }
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t25;
    r14 = 0;
    r7 = t24;
    r5 = ((t25 != 0) ? t26 : r5);
    r4 = ((t25 != 0) ? t25 : r4);
    if (t25 == 0) goto L_35e3a8;
L_35e2fc:
    if (r5 != r4) {
        t27 = *G<u32>(fr + 0x20);
        r6 = t27;
        if (r5 != t27) {
            t28 = *G<u32>(r5 + 4);
            t29 = *G<u32>(r5);
            *G<u32>(t28) = t29;
            t30 = *G<u32>(r5);
            t31 = *G<u32>(r5 + 4);
            *G<u32>(t30 + 4) = t31;
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x24) - 1;
            t35 = vcallx(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t31, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t64 = xr.s3;
            t63 = xr.s2;
            t62 = xr.s1;
            t61 = xr.s0;
            t36 = *G<u32>(fr + 0x14);
            *G<u32>(r5) = t36;
            *G<u32>(fr + 0x14) = r5;
            r2 = 0;
            r6 = t29;
            r0 = t36;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t61;
            f1 = t62;
            f2 = t63;
            f3 = t64;
        }
        r5 = r6;
        goto L_35e2fc;
    }
    t37 = *G<u32>(fr + 0x20);
    t38 = *G<u32>(fr + 0x14);
    *G<u32>(t37) = t38;
    *G<u32>(fr + 0x14) = t37;
    t39 = *G<u32>(fr + 0x10);
    r0 = t39;
    r1 = t38;
    if (t39 != 0) {
    L_35e370:
        *G<u32>(fr + 0x10) = *G<u32>(r0);
        t42 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t44 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t45 = xr.r1;
        t46 = *G<u32>(fr + 0x10);
        r4 = r0;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t46;
        if (t46 != 0) goto L_35e370;
    }
L_35e39c:
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x1c) = r9;
L_35e3a8:
    return r7;
L_35e3b4:
    t47 = *G<u32>(fr + 0x20);
    t48 = *G<u32>(fr + 0x14);
    *G<u32>(t47) = t48;
    *G<u32>(fr + 0x14) = t47;
    t49 = *G<u32>(fr + 0x10);
    r0 = t49;
    r1 = t48;
    if (t49 == 0) goto L_35e39c;
L_35e3d0:
    *G<u32>(fr + 0x10) = *G<u32>(r0);
    t52 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t54 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = xr.r1;
    t56 = *G<u32>(fr + 0x10);
    r4 = r0;
    r1 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t56;
    if (t56 != 0) goto L_35e3d0;
    goto L_35e39c;
}

// 0x35e400: machine-generated draft
// not decompiled yet: sub_369EB0
GFUNC(0x35e400, u32, sub_35E400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = fr + 0x18;
    *G<u32>(fr + 4) = t1;
    t2 = (u32)sub_369EB0(r0 + 0x2c, r1, 0, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x35e42c: machine-generated draft
// not decompiled yet: sub_29F3AC, sub_29F430, sub_344050
GFUNC(0x35e42c, u32, sub_35E42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_29F430(r0, 2, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cefb4;
    t2 = (u32)sub_29F3AC(t1 + 0x2c, 1, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2) = 0x4cf838;
    t3 = (u32)sub_344050(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t2 + 0x1c) = 0xb;
    return t2 - 0x2c;
}

// 0x35e474: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_29F2CC, sub_29F4CC, sub_305CCC, sub_343DC4
GFUNC(0x35e474, u32, sub_35E474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cefb4;
    t1 = (u32)sub_29F4CC(r0, 0, r2, r3);
    t2 = (u32)sub_343DC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_29D6E8(r0 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_29F2CC(t3 - 0x2c, 0, 0, 0, 0.0f, 0.0f);
    return sub_305CCC(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35e4ac: machine-generated draft
// not decompiled yet: sub_297228
GFUNC(0x35e4ac, u32, sub_35E4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x5d4c54);
    r0 = t1;
    r4 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0xc);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0x14); }
        r0 = t2;
        r4 = ((t2 != 0) ? t3 : r4);
        if (t2 == 0) goto L_35e508;
    }
    if (r4 != 0) {
        t4 = (u32)sub_297228(r4 + 4, 0, 0, r3);
        t5 = *G<u32>(t4 + 0x14);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_297228(r4 + 4, 0, 0, r3);
            r0 = *G<u32>(*G<u32>(*G<u32>(t6 + 0x10)) + 0x10);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
L_35e508:
    return 0;
}

// 0x35e514: machine-generated draft
// not decompiled yet: sub_297228
GFUNC(0x35e514, u32, sub_35E514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x5d4c54);
    r0 = t1;
    r4 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0xc);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0x14); }
        r0 = t2;
        r4 = ((t2 != 0) ? t3 : r4);
        if (t2 == 0) goto L_35e570;
    }
    if (r4 != 0) {
        t4 = (u32)sub_297228(r4 + 4, 0, 0, r3);
        t5 = *G<u32>(t4 + 0x14);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_297228(r4 + 4, 0, 0, r3);
            r0 = *G<u32>(*G<u32>(*G<u32>(t6 + 0x10)) + 0xc);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
L_35e570:
    return 0;
}

// 0x35e57c: machine-generated draft
// not decompiled yet: sub_296C4C, sub_296D20, sub_296ED0, sub_2970A0, sub_299538, sub_29C1EC, sub_2A3E98, sub_2FF77C
GFUNC(0x35e57c, u32, sub_35E57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0) = 0x4cefd8;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(fr + 0x10);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(fr + 0x10) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(fr + 0x18) = t4;
    t5 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x1c) = t4 + 0x14;
    *G<u32>(fr + 0x18) = t4 + 0x14;
    *G<u32>(fr + 0x20) = t5;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(t6 + 4) = t6;
    t7 = (u32)sub_29C1EC(r0 + 4, t5, 0, 0);
    *G<u32>(t7) = 0x4ce458;
    t8 = (u32)sub_2970A0(t7 + 0xc, fr + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A3E98(t8 + 0x18, 1, 0, 0);
    *G<u32>(t9 + 0x30) = 0;
    *G<u32>(t9 + 0x40) = 0;
    *G<u32>(t9 + 0x44) = 0;
    *G<u8>(t9 + 0x48) = 0;
    *G<u8>(t9 + 0x49) = t9;
    *G<u32>(t9 + 0x3c) = 0;
    *G<u32>(t9 + 0x38) = 0;
    *G<u32>(t9 + 0x34) = 0;
    t10 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2FF77C(0x580, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 8) = t11;
    *G<u32>(t10) = *G<u32>(t9 + 0x30);
    *G<u32>(t10 + 4) = 0x20;
    *G<u32>(t9 + 0x30) = t10;
    t13 = *G<u32>(t10 + 8);
    *G<u32>(t9 + 0x3c) = t13 + 0x580;
    *G<u32>(t9 + 0x38) = t13 + 0x2c;
    *G<u32>(t13 + 8) = 0;
    *G<u32>(t13 + 0xc) = 0;
    *G<u8>(t13) = 0;
    *G<u32>(t9 + 0x40) = t13;
    *G<u32>(t13 + 4) = 0;
    t14 = *G<u32>(t9 + 0x40);
    *G<u32>(t14 + 8) = t14;
    t15 = *G<u32>(t9 + 0x40);
    *G<u32>(t15 + 0xc) = t15;
    t16 = (u32)sub_299538(t15);
    *G<u32>(fr + 0x30) = t16;
    t17 = (u32)sub_296ED0(t9 + 0x30, fr + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_296D20(t17, fr + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_296C4C(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t9 - 0x28;
}

// 0x35e6e8: machine-generated draft
// not decompiled yet: sub_305CCC, sub_478C68
GFUNC(0x35e6e8, u32, sub_35E6E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cefd8;
    t1 = (u32)sub_478C68(r0 + 4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1 - 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}
