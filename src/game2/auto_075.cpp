// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x339710: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x339710, u32, sub_339710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3397a0{}, cnd_3397f4{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    t2 = *G<u32>(*G<u32>(fr + 0x10) + 0xc);
    r5 = r0;
    r9 = r2;
    r0 = t2;
    if (t2 == 0) {
        t4 = *G<u32>(*G<u32>(fr + 0x10) + 8);
        r0 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(fr + 0x10);
            t6 = *G<u32>(r5 + 8);
            r0 = t5;
            r1 = t6;
            r8 = r5 + 8;
            if (t6 != t5) {
                t7 = *G<u8>(0x54cc54);
                r4 = r0;
                r0 = t7;
                if (t7 != 0) {
                    t8 = *G<u8>(0x5fb408);
                    r0 = 0x5fb3dc;
                    r2 = r9 & 0xffffff00;
                    r7 = (r9 & 0xffffff00) | 1;
                    r6 = 0x5fb3dc;
                    r1 = t8;
                    r10 = 0x5410cc;
                    if (t8 != 2) {
                        t9 = *G<u8>(r0 + 0x2c);
                        r1 = t9;
                        if (t9 != 1) goto L_3397b4;
                        t10 = *G<u32>(r0 + 0x28);
                        r1 = t10;
                        if (t10 == 0) goto L_3397b4;
                        t11 = *G<u32>(r10);
                        cnd_3397a0 = (r1 & ~t11) != 0;
                        r2 = t11;
                        r1 = r1 & ~t11;
                        if (cnd_3397a0) goto L_3397b4;
                    }
                    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
                    t13 = xr.r1;
                    r0 = t12;
                    r1 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_3397b4:
                    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
                    r0 = (u32)(s32)(s8)r7;
                    if ((u32)(s32)(s8)r7 == 0) goto L_339820;
                    t15 = *G<u8>(r6 + 0x2c);
                    r1 = t15;
                    r0 = r6;
                    if (t15 != 2) {
                        t16 = *G<u8>(r0 + 0x2c);
                        r1 = t16;
                        if (t16 != 1) goto L_339820;
                        t17 = *G<u32>(r0 + 0x28);
                        r1 = t17;
                        if (t17 == 0) goto L_339820;
                        t18 = *G<u32>(r10);
                        cnd_3397f4 = (r1 & ~t18) != 0;
                        r2 = t18;
                        r1 = r1 & ~t18;
                        if (cnd_3397f4) goto L_339820;
                    }
                    t19 = (u32)sub_303398(r0);
                    t20 = xr.r1;
                    r0 = t19;
                    r1 = t20;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t21 = *G<u16>(r4 + 4);
                    *G<u16>(r4 + 4) = t21 + 1;
                    r0 = t21 + 1;
                }
            L_339820:
                t22 = *G<u32>(r5 + 8);
                t23 = *G<u32>(r5 + 0x10);
                if (t22 == t23) { t24 = *G<u32>(fr + 0x10); }
                if (t22 == t23) { *G<u32>(r5 + 8) = ((t22 == t23) ? t24 : t22); }
                r0 = ((t22 == t23) ? t24 : t22);
                r1 = t23;
                if (t22 != t23) {
                    t25 = *G<u32>(r5 + 0xc);
                    *G<u32>(t25 + 8) = *G<u32>(fr + 0x10);
                    t27 = *G<u32>(fr + 0x10);
                    t28 = *G<u32>(r5 + 0xc);
                    *G<u32>(t27 + 0xc) = t28;
                    r0 = *G<u32>(fr + 0x10);
                    r1 = t28;
                }
                *G<u32>(r5 + 0xc) = r0;
                t30 = *G<u32>(r5 + 0x14);
                *G<u32>(r5 + 0x14) = t30 + 1;
                r0 = t30 + 1;
                if (r9 != 0) {
                    t31 = *G<u32>(fr + 0x10);
                    t32 = *G<u32>(0x54cc38);
                    t33 = *G<u32>(0x54cc3c);
                    *G<u32>(t31 + 0x68) = t32;
                    *G<u32>(t31 + 0x6c) = t33;
                    t34 = *G<u32>(r5 + 0x18);
                    r1 = t33;
                    r2 = t31;
                    r0 = t34;
                    if (t34 != 0) {
                        t36 = *G<u16>(*G<u32>(fr + 0x10) + 0x22);
                        r0 = t36;
                        if ((t36 & 0x20) == 0) {
                            if ((r0 & 0x800) != 0) {
                                t37 = *G<u32>(fr + 0x10);
                                t38 = *G<u32>(r8);
                                t39 = *G<u32>(t37 + 0x68);
                                t40 = *G<u32>(r5 + 0x10);
                                r0 = t40;
                                r6 = r5;
                                r4 = t38;
                                r7 = t39;
                                r5 = r5 + 0x10;
                                if (t38 != t40) {
                                L_3398c0:
                                    t41 = *G<u16>(r4 + 0x22);
                                    r0 = t41;
                                    if ((t41 & 0x20) == 0) {
                                        if ((r0 & 0x800) != 0) {
                                            t42 = *G<u32>(r4 + 0x68);
                                            t43 = *G<u32>(r6 + 0x18);
                                            r0 = r7 - t42;
                                            r1 = t43;
                                            if (!((t43 != 0) ? ((s32)(r7 - t42) <= (s32)t43) : ((s32)t43 <= (s32)0))) {
                                                *G<u32>(fr + 0) = r4;
                                                t45 = *G<u32>(*G<u32>(r6) + 0x14);
                                                t46 = fcallx(t45, fr + 4, r6, fr + 0, t45, 0.0f, 0.0f, *G<u32>(fr + 0));
                                                t47 = *G<u32>(r6 + 0x1c);
                                                *G<u32>(r6 + 0x1c) = t47 + 1;
                                                r0 = t47 + 1;
                                                r2 = 0;
                                                r1 = 0;
                                                r3 = 0;
                                                r14 = 0;
                                            }
                                        }
                                    }
                                    t48 = *G<u32>(r4 + 8);
                                    t49 = *G<u32>(r5);
                                    r4 = t48;
                                    r0 = t49;
                                    if (t48 != t49) goto L_3398c0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return r0;
}

// 0x33993c: machine-generated draft
GFUNC(0x33993c, u32, sub_33993C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x339944: machine-generated draft
// not decompiled yet: sub_305CCC, sub_47A304
GFUNC(0x339944, u32, sub_339944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cdda8;
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = r0 + 0x10;
    r0 = t1;
L_339960:
    t2 = *G<u32>(r4);
    r1 = t2;
    if (r0 != t2) {
        *G<u32>(fr + 4) = r0;
        t5 = fcall(*G<u32>(*G<u32>(r5) + 0x14), fr + 0, r5, fr + 4);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        r0 = *G<u32>(fr + 0);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t9;
        f2 = t10;
        f3 = t11;
        goto L_339960;
    }
    t7 = (u32)sub_47A304(r5 + 4);
    return sub_305CCC(t7 - 4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x3399ac: machine-generated draft
GFUNC(0x3399ac, u32, sub_3399AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x3399c0: machine-generated draft
// not decompiled yet: sub_2A3D9C, sub_2A3E24
GFUNC(0x3399c0, u32, sub_3399C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2A3D9C(r0, r1);
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1) = 0x4cddcc;
    t3 = (u32)sub_2A3E24(t1, *G<u32>(t1 + 0x20), 0, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x3399f0: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_305CCC
GFUNC(0x3399f0, u32, sub_3399F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A3D8C(r0);
    return sub_305CCC(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x339a00: machine-generated draft
// not decompiled yet: sub_339B9C
GFUNC(0x339a00, u32, sub_339A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_339a1c{};
    t1 = (u32)sub_339B9C(0, r1, r2, r3);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u32>(t1 + 0xc);
    r4 = r0;
    r1 = t4;
    r2 = t1;
    r3 = t1 + 0xc;
    r14 = 0;
    r0 = t3;
L_339a1c:
    if ((r0 != r1) && (r0 != r4)) { t5 = *G<u32>(((r0 != r1) ? r0 : r12) + 0x52c); }
    cnd_339a1c = (r0 != r1) && (r0 != r4);
    r12 = ((r0 != r1) ? r0 : r12);
    r0 = (((r0 != r1) && (r0 != r4)) ? t5 : r0);
    if (cnd_339a1c) goto L_339a1c;
    if (r0 != r1) {
        t6 = *G<u32>(r0 + 0x530);
        t7 = *G<u32>(r0 + 0x52c);
        if (t6 != 0) { *G<u32>(t6 + 0x52c) = t7; }
        *G<u32>(r0 + 0x530) = 0;
        if (t7 != 0) { *G<u32>(t7 + 0x530) = t6; }
        *G<u32>(r0 + 0x52c) = 0;
        t8 = *G<u32>(r2 + 4);
        if (t8 == r0) { *G<u32>(r2 + 4) = t7; }
        t9 = *G<u32>(r2 + 8);
        if (t9 == r0) { *G<u32>(r2 + 8) = t6; }
        t10 = *G<u32>(r2 + 0x10);
        *G<u32>(r2 + 0x10) = t10 - 1;
        r1 = t6;
        r3 = t9;
        r12 = r0;
        r14 = t8;
        r0 = t10 - 1;
    }
    return r0;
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
        r1 = 0;
        r2 = 0;
        r3 = 0;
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

// 0x339c0c: machine-generated draft
// not decompiled yet: sub_339B9C
GFUNC(0x339c0c, u32, sub_339C0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t22{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_339B9C(0, r1, r2, r3);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(t1 + 4);
    t5 = *G<u32>(t1 + 0xc);
    t6 = *G<u32>(t3 + 0x14);
    r0 = t1;
    r1 = t4;
    r2 = t5;
    r3 = t1 + 0xc;
    r12 = t6;
    r14 = 0;
L_339c28:
    if (r1 != r2) {
        t7 = *G<u32>(r1 + 0x14);
        if (t7 <= r12) { t8 = *G<u32>(r1 + 0x52c); }
        r4 = t7;
        r1 = ((t7 <= r12) ? t8 : r1);
        if (t7 <= r12) goto L_339c28;
    }
    if (r1 == r2) goto L_339cac;
    t9 = *G<u32>(r0 + 4);
    t10 = *G<u32>(fr + 0);
    if (t9 == r2) { *G<u32>(r0 + 4) = t10; }
    if (t9 == r2) { *G<u32>(r0 + 8) = t10; }
    r12 = t9;
    r3 = t10;
    if (t9 != r2) {
        if (r12 == r1) { *G<u32>(r0 + 4) = r3; }
        if (r12 != r1) {
            t11 = *G<u32>(fr + 0);
            *G<u32>(t11 + 0x530) = *G<u32>(r1 + 0x530);
            t13 = *G<u32>(r1 + 0x530);
            t14 = *G<u32>(fr + 0);
            *G<u32>(t13 + 0x52c) = t14;
            *G<u32>(r1 + 0x530) = 0;
            r12 = t13;
            r3 = 0;
            r2 = t14;
        }
        t15 = *G<u32>(fr + 0);
        *G<u32>(t15 + 0x52c) = r1;
        t16 = *G<u32>(fr + 0);
        *G<u32>(r1 + 0x530) = t16;
        r3 = t15;
        r2 = t16;
    }
L_339c9c:
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return r0;
L_339cac:
    t18 = *G<u32>(r0 + 4);
    if (t18 == r2) { t19 = *G<u32>(fr + 0); }
    if (t18 == r2) { *G<u32>(r0 + 4) = ((t18 == r2) ? t19 : t18); }
    r1 = ((t18 == r2) ? t19 : t18);
    if (t18 != r2) {
        t20 = *G<u32>(r0 + 8);
        *G<u32>(t20 + 0x52c) = *G<u32>(fr + 0);
        t22 = *G<u32>(fr + 0);
        *G<u32>(t22 + 0x530) = *G<u32>(r0 + 8);
        t24 = *G<u32>(fr + 0);
        r2 = t22;
        r1 = t24;
    }
    *G<u32>(r0 + 8) = r1;
    goto L_339c9c;
}

// 0x339ce4: machine-generated draft
// not decompiled yet: sub_2FF2BC, sub_339C0C
GFUNC(0x339ce4, u32, sub_339CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 0x520) = r2;
    *G<u32>(r0) = 0x4cddfc;
    *G<u32>(r0 + 0x14) = t2;
    *G<u8>(r0 + 0x524) = r3;
    *G<u32>(r0 + 0x528) = t1;
    *G<u32>(r0 + 0x52c) = 0;
    *G<u32>(r0 + 0x530) = 0;
    if (r1 == 0) { *G<u16>(r0 + 0x1a) = 0; }
    r5 = 0;
    r4 = r0;
    r12 = t2;
    r0 = t1;
    if (r1 != 0) {
        t3 = (u32)sub_2FF2BC(r4 + 0x1a, r1, 0x80, r3);
        *G<u16>(0x118 + r4) = r5;
        r2 = 0;
        r0 = 0x118;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_339C0C(r4, r1, r2, r3);
    return r4;
}

// 0x339d4c: machine-generated draft
// not decompiled yet: sub_339A00
GFUNC(0x339d4c, u32, sub_339D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cddfc;
    t1 = (u32)sub_339A00(r0, r1, r2, r3);
    return r0;
}

// 0x339d50: machine-generated draft
// not decompiled yet: sub_339A00
GFUNC(0x339d50, u32, sub_339D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cddfc;
    t1 = (u32)sub_339A00(r0, r1, r2, r3);
    return r0;
}

// 0x339d74: machine-generated draft
// not decompiled yet: sub_2A4FF0, sub_305CD0
GFUNC(0x339d74, u32, sub_339D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4ce7d4;
    t1 = (u32)sub_2A4FF0(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_305CD0(*G<u32>(t1 - 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t1 - 0x28;
}

// 0x339d9c: machine-generated draft
GFUNC(0x339d9c, u32, sub_339D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r6 = r1;
    r4 = t2;
    r0 = t1;
    if (t2 != t1) {
    L_339db8:
        t3 = *G<u32>(r4 + 8);
        t6 = vcall(t3, 7, r6, *G<u32>(*G<u32>(t3) + 0x1c), r3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            return *G<u32>(r4 + 8);
        }
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r5 + 0x14);
        r4 = t8;
        r0 = t9;
        if (t8 != t9) goto L_339db8;
    }
    return 0;
}

// 0x339df4: machine-generated draft
// not decompiled yet: sub_2A741C
GFUNC(0x339df4, u32, sub_339DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r6 = r1;
    r4 = t2;
    r0 = t1;
    if (t2 != t1) {
    L_339e10:
        t3 = *G<u32>(r4 + 8);
        t6 = vcall(t3, 8, *G<u32>(*G<u32>(t3) + 0x20), r2, r3);
        t7 = (u32)sub_2A741C(t6, r6, 0, 0);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_339e4c;
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r5 + 0x14);
        r4 = t8;
        r0 = t9;
        if (t8 != t9) goto L_339e10;
    }
    return 0;
L_339e4c:
    return *G<u32>(r4 + 8);
}

// 0x339e54: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x339e54, u32, sub_339E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4cde20;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t4 + 0xc;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(r0 + 0xc) = t4 + 0xc;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 4) = t5;
    return r0;
}

// 0x339edc: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x339edc, u32, sub_339EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_339f04{};
    *G<u32>(r0) = 0x4cde20;
    t1 = *G<u32>(r0 + 0x14);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r1 = 0x4cde20;
    r4 = r0 + 4;
    r2 = t1;
    r0 = ((t1 != 0) ? t2 : (r0 + 4));
    if (t1 != 0) {
    L_339efc:
        if (r0 != r2) {
            t3 = *G<u32>(r4 + 0x10);
            cnd_339f04 = r0 == t3;
            r3 = t3;
            r1 = r0;
            r0 = ((r0 == t3) ? t3 : r0);
            if (cnd_339f04) goto L_339efc;
            t4 = *G<u32>(r1);
            t5 = *G<u32>(r1 + 4);
            *G<u32>(t5) = *G<u32>(r1);
            t7 = *G<u32>(r1);
            t8 = *G<u32>(r1 + 4);
            *G<u32>(t7 + 4) = t8;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t10 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t10;
            *G<u32>(r4 + 4) = r1;
            r0 = t4;
            r3 = t10;
            r12 = t8;
            goto L_339efc;
        }
        t11 = *G<u32>(r4 + 0x10);
        t12 = *G<u32>(r4 + 4);
        *G<u32>(t11) = t12;
        *G<u32>(r4 + 4) = t11;
        t13 = *G<u32>(r4);
        r0 = t13;
        r1 = t12;
        if (t13 != 0) {
        L_339f64:
            *G<u32>(r4) = *G<u32>(r0);
            t16 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t18 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t19 = xr.r1;
            t20 = *G<u32>(r4);
            r5 = r0;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t20;
            if (t20 != 0) goto L_339f64;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x339fac: machine-generated draft
// not decompiled yet: sub_2A39D0, sub_2A3AC4, sub_303398, sub_3033BC
GFUNC(0x339fac, u32, sub_339FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_339fec{}, cnd_33a050{}, cnd_33a09c{};
    t1 = *G<u8>(0x600edc);
    r6 = r0;
    r5 = (r2 & 0xffffff00) | 1;
    r4 = 0x600eb0;
    r1 = t1;
    r7 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    r0 = 0x600eb0;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_33a000;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_33a000;
        t4 = *G<u32>(r7);
        cnd_339fec = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_339fec) goto L_33a000;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33a000:
    t7 = *G<u8>(0x59ea81);
    r0 = t7;
    if (t7 == 0) goto L_33a060;
    t8 = (u32)sub_2A3AC4(r6, 1, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = (u32)(s32)(s8)r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r5 != 0) {
        t9 = *G<u8>(r4 + 0x2c);
        r1 = t9;
        r0 = r4;
        if (t9 == 2) goto L_33a0a8;
        t10 = *G<u8>(r0 + 0x2c);
        r1 = t10;
        if (t10 == 1) {
            t11 = *G<u32>(r0 + 0x28);
            r1 = t11;
            if (t11 != 0) {
                t12 = *G<u32>(r7);
                cnd_33a050 = (r1 & ~t12) == 0;
                r2 = t12;
                r1 = r1 & ~t12;
                if (cnd_33a050) goto L_33a0a8;
            }
        }
    }
L_33a05c:
    return r0;
L_33a060:
    t13 = (u32)sub_2A39D0(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = (u32)(s32)(s8)r5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r5 == 0) goto L_33a05c;
    t14 = *G<u8>(r4 + 0x2c);
    r1 = t14;
    r0 = r4;
    if (t14 != 2) {
        t15 = *G<u8>(r0 + 0x2c);
        r1 = t15;
        if (t15 != 1) goto L_33a05c;
        t16 = *G<u32>(r0 + 0x28);
        r1 = t16;
        if (t16 == 0) goto L_33a05c;
        t17 = *G<u32>(r7);
        cnd_33a09c = (r1 & ~t17) != 0;
        r2 = t17;
        r1 = r1 & ~t17;
        if (cnd_33a09c) goto L_33a05c;
    }
L_33a0a8:
    return sub_303398(r0);
}

// 0x33a0bc: machine-generated draft
// not decompiled yet: sub_2A72F4, sub_479180
GFUNC(0x33a0bc, u32, sub_33A0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_479180(t1 + 0x78, r0, 0, 0);
    t3 = (u32)sub_479180(t1 + 0xd4, r0, 0, 0);
    return t3;
}

// 0x33a0e8: machine-generated draft
GFUNC(0x33a0e8, u32, sub_33A0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33a0f4: machine-generated draft
// not decompiled yet: sub_2A38A8
GFUNC(0x33a0f4, u32, sub_33A0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)sub_2A38A8(t1, r0, 0, r3);
    *G<u8>(*G<u32>(*G<u32>(t1 + 0x34)) + t2) = 0;
    return t2;
}

// 0x33a124: machine-generated draft
// not decompiled yet: sub_2A38A8, sub_2FF778, sub_303398, sub_3033BC, sub_36BC80
GFUNC(0x33a124, u32, sub_33A124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33a16c{}, cnd_33a1b0{}, cnd_33a1bc{}, cnd_33a1ec{}, cnd_33a298{};
    t1 = *G<u8>(r0 + 0x30);
    r6 = r0 + 4;
    r8 = r1;
    r10 = r2;
    r5 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r1 = t1;
    r2 = r0 & 0xffffff00;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_33a180;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_33a180;
        t4 = *G<u32>(r9);
        cnd_33a16c = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_33a16c) goto L_33a180;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33a180:
    t7 = *G<u16>(r5 + 0x40);
    r1 = t7;
    r4 = 0;
    r0 = ((t7 == 0) ? 0 : r0);
    if (t7 != 0) {
        if ((s32)(r1 & 1) > (s32)0) { t8 = *G<u32>(r5 + 0x38); }
        r0 = r1 & 1;
        r2 = (((s32)(r1 & 1) > (s32)0) ? t8 : r2);
        if ((s32)(r1 & 1) > (s32)0) {
        L_33a1a4:
            t9 = *G<u32>(r2 + (r4 << 2));
            r3 = t9;
            if (t9 == 0) goto L_33a1f8;
            cnd_33a1b0 = (s32)r0 > (s32)(r4 + 1);
            r4 = r4 + 1;
            if (cnd_33a1b0) goto L_33a1a4;
        }
    }
    if ((s32)r0 < (s32)r1) { t10 = *G<u32>(r5 + 0x38); }
    cnd_33a1bc = (s32)r0 >= (s32)r1;
    r4 = r0;
    r3 = (((s32)r0 < (s32)r1) ? 4 : r3);
    r0 = (((s32)r0 < (s32)r1) ? t10 : r0);
    if (!(cnd_33a1bc)) {
    L_33a1d0:
        t11 = *G<u32>(r0 + (r4 << 2));
        r2 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r0 + (r3 + (r4 << 2)));
            r2 = t12;
            if (t12 == 0) goto L_33a284;
            cnd_33a1ec = (s32)r1 > (s32)(r4 + 2);
            r4 = r4 + 2;
            if (cnd_33a1ec) goto L_33a1d0;
        }
    }
L_33a1f8:
    t13 = (u32)sub_2FF778(0x14, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_36BC80(r0, r5, r8, r10);
        r3 = r10;
        r2 = r8;
        r1 = r5;
        r14 = 0;
        r0 = t14;
    }
    *G<u32>(*G<u32>(r5 + 0x38) + (r4 << 2)) = r0;
    *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x3c) + 1;
    t19 = (u32)sub_2A38A8(r5, *G<u32>(*G<u32>(r5 + 0x38) + (r4 << 2)), 0, r3);
    t21 = *G<u32>(*G<u32>(r5 + 0x34));
    *G<u8>(t21 + t19) = 0;
    t23 = *G<u32>(*G<u32>(r5 + 0x38) + (r4 << 2));
    r1 = 0;
    r0 = (u32)(s32)(s8)r7;
    r2 = t21;
    r3 = 0;
    r14 = 0;
    r4 = t23;
    if ((u32)(s32)(s8)r7 == 0) goto L_33a2ac;
    t24 = *G<u8>(r6 + 0x2c);
    r1 = t24;
    r0 = r6;
    if (t24 == 2) goto L_33a2a4;
    t25 = *G<u8>(r0 + 0x2c);
    r1 = t25;
    if (t25 == 1) goto L_33a28c;
    goto L_33a2ac;
L_33a284:
    r4 = r4 + 1;
    goto L_33a1f8;
L_33a28c:
    t26 = *G<u32>(r0 + 0x28);
    r1 = t26;
    if (t26 == 0) goto L_33a2ac;
    t27 = *G<u32>(r9);
    cnd_33a298 = (r1 & ~t27) != 0;
    r2 = t27;
    r1 = r1 & ~t27;
    if (cnd_33a298) goto L_33a2ac;
L_33a2a4:
    t28 = (u32)sub_303398(r0);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33a2ac:
    return r4;
}

// 0x33a2b8: machine-generated draft
// not decompiled yet: sub_2A38A8, sub_303398, sub_3033BC
GFUNC(0x33a2b8, u32, sub_33A2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_33a2fc{}, cnd_33a38c{};
    t1 = *G<u8>(r0 + 0x30);
    r6 = r0 + 4;
    r5 = r1;
    r2 = r0 & 0xffffff00;
    r4 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_33a310;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_33a310;
        t4 = *G<u32>(r8);
        cnd_33a2fc = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_33a2fc) goto L_33a310;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33a310:
    t7 = (u32)sub_2A38A8(r4, r5, 0, r3);
    *G<u8>(*G<u32>(*G<u32>(r4 + 0x34)) + t7) = 0;
    t10 = (u32)sub_2A38A8(r4, r5, 0, 0);
    t11 = *G<u32>(r4 + 0x38);
    *G<u32>(t11 + (t10 << 2)) = 0;
    r1 = t11;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    if (r5 != 0) {
        t14 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t15 = *G<u8>(r6 + 0x2c);
        r1 = t15;
        r0 = r6;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_33a3a0;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_33a3a0;
            t18 = *G<u32>(r8);
            cnd_33a38c = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_33a38c) goto L_33a3a0;
        }
        return sub_303398(r0);
    }
L_33a3a0:
    return r0;
}

// 0x33a3a8: machine-generated draft
// not decompiled yet: sub_2A38A8
GFUNC(0x33a3a8, u32, sub_33A3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A38A8(r0, r1, 0, r3);
    *G<u8>(*G<u32>(*G<u32>(r0 + 0x34)) + t1) = 1;
    return t1;
}

// 0x33a3c8: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2FF778, sub_2FF77C, sub_322234
GFUNC(0x33a3c8, u32, sub_33A3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_33a428{}, cnd_33a448{};
    *G<u32>(r0) = 0x4cde30;
    t1 = (u32)sub_2A3E98(r0 + 4, 0x20000000, 0, r3);
    t2 = (u32)sub_2FF778(4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if (t2 != 0) { *G<u32>(t2) = 0; }
    *G<u32>(t1 + 0x30) = ((t2 == 0) ? 0 : t2);
    *G<u16>(t1 + 0x3c) = r1;
    t3 = (u32)sub_2FF77C(r1 + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3) = r1;
    *G<u32>(*G<u32>(t1 + 0x30)) = t3 + 4;
    t5 = *G<u16>(t1 + 0x3c);
    r5 = r1;
    r0 = t5;
    r2 = t3 + 4;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 4;
    r6 = 0;
    r1 = 0;
    if (t5 != 0) {
        if ((r0 & 1) == 1) { *G<u8>(r2) = r6; }
        t6 = *G<u16>(r4 + 0x40);
        cnd_33a428 = (s32)t6 <= (s32)(r0 & 1);
        r2 = t6;
        r1 = (((r0 & 1) == 1) ? 1 : 0);
        r0 = r0 & 1;
        if (!(cnd_33a428)) {
        L_33a448:
            *G<u8>(*G<u32>(*G<u32>(r4 + 0x34)) + r1) = r6;
            *G<u8>(*G<u32>(*G<u32>(r4 + 0x34)) + (r1 + 1)) = r6;
            t11 = *G<u16>(r4 + 0x40);
            cnd_33a448 = (s32)t11 > (s32)(r0 + 2);
            r2 = t11;
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_33a448) goto L_33a448;
        }
    }
    t12 = *G<u16>(r4 + 0x40);
    t13 = (u32)sub_2FF77C(4 + (t12 << 2), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t13) = t12;
    *G<u32>(r4 + 0x38) = t13 + 4;
    t15 = (u32)sub_322234(t13 + 4, (u32)*G<u16>(r4 + 0x40) << 2);
    *G<u32>(r4 + 0x3c) = r6;
    return r4;
}

// 0x33a4b4: machine-generated draft
// not decompiled yet: sub_2A5ADC, sub_305CCC, sub_305CD0
GFUNC(0x33a4b4, u32, sub_33A4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t2{}, t6{}, t9{};
    *G<u32>(r0) = 0x4cde30;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 0x38) - 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_305CD0(*G<u32>(*G<u32>(r0 + 0x34)) - 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_305CCC(*G<u32>(r0 + 0x34), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A5ADC(r0 + 4);
    return t10 - 4;
}

// 0x33a4fc: machine-generated draft
// not decompiled yet: sub_2A5018, sub_2A5078, sub_2A50EC, sub_2A5118, sub_2A512C, sub_31F33C, sub_3216CC, sub_322234
GFUNC(0x33a4fc, u32, sub_33A4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_33a590{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_2A5018(r0 + 0xc);
    t2 = (u32)sub_2A5078(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r6 = t1;
    r5 = t2;
    r0 = t2;
    if ((s32)t2 > (s32)0x40) {
        t3 = (u32)sub_2A512C(fr + 0);
        t4 = (u32)sub_2A5118(fr + 0, r6, r5, 0, f0, f1);
        t5 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x10;
        r6 = fr + 0x58;
    }
    t6 = (u32)sub_322234(r4 + 0x28, 0x41);
    t8 = (u32)sub_31F33C(r4 + 0x69, 0x41);
    t9 = (u32)sub_3216CC(r4 + 0x28, r6, r5, 0);
    t11 = (u32)sub_3216CC(r4 + 0x69, r6, r5, 0);
    t12 = xr.r1;
    r1 = t12;
    r0 = 0;
    r2 = 0x40;
    r3 = 0;
    r14 = 0;
L_33a590:
    t13 = *G<u8>((r4 + r0) + 0x28);
    t14 = *G<u8>((r4 + r0) + 0x69);
    *G<u8>((r4 + r0) + 0x28) = t13 ^ 0x36;
    *G<u8>((r4 + r0) + 0x69) = t14 ^ 0x5c;
    cnd_33a590 = r2 != 1;
    r1 = r4 + r0;
    r2 = r2 - 1;
    r3 = t13 ^ 0x36;
    r12 = t14 ^ 0x5c;
    r0 = r0 + 1;
    if (cnd_33a590) goto L_33a590;
    return r0;
}

// 0x33a5c0: machine-generated draft
// not decompiled yet: sub_2A50EC, sub_2A5118, sub_2A512C, sub_2A7BD4
GFUNC(0x33a5c0, u32, sub_33A5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = (u32)sub_2A512C(fr + 0);
    t2 = (u32)sub_2A5118(fr + 0, r0 + 0x28, 0x40, 0, f0, f1);
    t3 = *G<u32>(r1 + 8);
    t5 = (u32)sub_2A5118(fr + 0, t3, *G<u32>(r1 + 0xc), 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A512C(fr + 0x6c);
    t8 = (u32)sub_2A5118(fr + 0x6c, r0 + 0x69, 0x40, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A5118(fr + 0x6c, fr + 0x58, 0x10, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A50EC(fr + 0x6c, 0, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2A7BD4(r2, fr + 0xc4, 0x10, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x33a654: machine-generated draft
GFUNC(0x33a654, u32, sub_33A654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x10;
}

// 0x33a65c: machine-generated draft
// not decompiled yet: sub_2A50EC, sub_2A5118, sub_2A512C
GFUNC(0x33a65c, u32, sub_33A65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33a65c{}, cnd_33a698{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = (u32)sub_2A512C(fr + 0x6c);
    t2 = (u32)sub_2A5118(fr + 0x6c, r0 + 0x28, 0x40, 0, f0, f1);
    cnd_33a65c = (s32)r3 <= (s32)0;
    r8 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    r14 = 0;
    r4 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_33a65c)) {
    L_33a698:
        t3 = *G<u32>(r7 + (r4 << 2));
        t5 = (u32)sub_2A5118(fr + 0x6c, *G<u32>(r6 + (r4 << 2)), t3, 0, f0, f1);
        cnd_33a698 = (s32)r5 > (s32)(r4 + 1);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_33a698) goto L_33a698;
    }
    t6 = (u32)sub_2A50EC(fr + 0x6c, 0, 0, 0, f0, f1);
    t7 = (u32)sub_2A512C(fr + 0);
    t8 = (u32)sub_2A5118(fr + 0, r8 + 0x69, 0x40, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A5118(fr + 0, fr + 0xc4, 0x10, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    return *G<u32>(fr + 0x58);
}

// 0x33a700: machine-generated draft
// not decompiled yet: sub_2A3888, sub_305CCC
GFUNC(0x33a700, u32, sub_33A700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A3888(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33a710: machine-generated draft
// not decompiled yet: sub_2A3480, sub_2A355C, sub_2A35D8, sub_2A3664, sub_2A368C, sub_2A3854, sub_2A3E1C, sub_2A3E24, sub_2A4FF0, sub_2A5030, sub_2A5628, sub_2A580C, sub_2A7838, sub_3714F0, sub_371708
GFUNC(0x33a710, u32, sub_33A710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{}, t9{};
    float t26{}, t27{}, t28{}, t29{}, t37{}, t38{}, t39{}, t40{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x58);
    r4 = r0;
    r7 = 1;
    r9 = 0x5d4c40;
    r6 = 0x10001;
    r5 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x80);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2A3854(fr + 0x24);
            t4 = *G<u32>(r4 + 0x80);
            t6 = (u32)sub_3714F0(t4, *G<u32>(r4 + 0x5c), r4 + 0x64, fr + 0x24);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t6 != 0) {
                t7 = *G<u32>(r9 + 0x14);
                t8 = *G<u32>(r4 + 0x34);
                if (t7 != 0) { t9 = *G<u32>(t7 + 0xc); }
                t11 = (u32)sub_2A5628(*G<u32>(((t7 != 0) ? t9 : r5) + 0xc), t8);
                r0 = t11;
                r1 = t8;
                r8 = fr + 0x24;
                r5 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t13 = (u32)sub_2A368C(*G<u32>(r4 + 0x60), r8, 0, 0, f0, f1, 0, 0, f2, f3);
                    *G<u32>(fr + 0x44) = r6;
                    t14 = (u32)sub_2A7838(fr + 0x38, fr + 0x44);
                    *G<u32>(fr + 4) = r7;
                    *G<u32>(fr + 0) = *G<u32>(t14 + 8);
                    t16 = *G<u32>(t14);
                    t18 = (u32)sub_2A580C(r5, 2, t16, *G<u32>(t14 + 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t19 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t20 = (u32)sub_2A3664(fr + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                return t20;
            }
            t21 = (u32)sub_2A3664(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t22 = *G<u32>(r4 + 0x38);
    t25 = vcallx(t22, 6, *G<u32>(*G<u32>(t22) + 0x18), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t29 = xr.s3;
    t28 = xr.s2;
    t27 = xr.s1;
    t26 = xr.s0;
    t30 = (u32)sub_2A5030(fr + 8, t25, 0, 0, t26, t27, 0, 0, t28, t29);
    t31 = *G<u32>(r4 + 0x58);
    t32 = *G<u32>(r4 + 0x5c);
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 < t32) {
    L_33a810:
        *G<u32>(fr + 0x14) = r5;
        t33 = *G<u32>(r4 + 0x38);
        t36 = vcallx(t33, 2, r4 + 0x3c, fr + 8, *G<u32>(*G<u32>(t33) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t40 = xr.s3;
        t39 = xr.s2;
        t38 = xr.s1;
        t37 = xr.s0;
        t41 = (u32)sub_2A35D8(r4 + 0x3c, fr + 8, 0, 0, t37, t38, 0, 0, t39, t40);
        *G<u32>(r4 + 0x58) = *G<u32>(r4 + 0x58) + 1;
        t43 = *G<u32>(r4 + 0x28);
        t44 = *G<u32>(r4 + 0x2c);
        *G<u32>(fr + 0) = t43;
        *G<u32>(fr + 4) = t44;
        t45 = (u32)sub_2A355C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t45;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 != 0) {
            t46 = *G<u32>(r4 + 0x58);
            if ((t46 & 0x3f) != 0) { t47 = *G<u32>(r4 + 0x5c); }
            t48 = (((t46 & 0x3f) != 0) ? ((((t46 & 0x3f) != 0) ? t47 : (t46 & 0x3f)) > t46) : ((t46 & 0x3f) > 0));
            r0 = t46;
            r1 = (((t46 & 0x3f) != 0) ? t47 : (t46 & 0x3f));
            if (t48 != 0) goto L_33a810;
        }
    }
    t49 = *G<u32>(r4 + 0x58);
    t50 = *G<u32>(r4 + 0x5c);
    r0 = t49;
    r1 = t50;
    if (t49 == t50) {
        t51 = *G<u32>(r4 + 0x44);
        t53 = (u32)sub_2A3480(fr + 0x24, t51, *G<u32>(r4 + 0x48), r3, f0, f1, 0, 0, f2, f3);
        t54 = *G<u32>(r9 + 0x14);
        t55 = *G<u32>(r4 + 0x34);
        if (t54 != 0) { t56 = *G<u32>(t54 + 0xc); }
        t58 = (u32)sub_2A5628(*G<u32>(((t54 != 0) ? t56 : r5) + 0xc), t55);
        r1 = t55;
        r0 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0x24;
        r5 = t58;
        if (t58 != 0) {
            t60 = (u32)sub_2A368C(*G<u32>(r4 + 0x60), r8, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x44) = r6;
            t61 = (u32)sub_2A7838(fr + 0x38, fr + 0x44);
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 0) = *G<u32>(t61 + 8);
            t63 = *G<u32>(t61);
            t65 = (u32)sub_2A580C(r5, 2, t63, *G<u32>(t61 + 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t66 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t67 = *G<u32>(r4 + 0x80);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t67 != 0) {
            t69 = (u32)sub_371708(r0, *G<u32>(r4 + 0x5c), r4 + 0x64, fr + 0x24, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t69;
            r14 = 0;
        }
        t70 = (u32)sub_2A3664(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t70;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t71 = (u32)sub_2A3E24(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t71;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t72 = (u32)sub_2A4FF0(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t72;
}

// 0x33a950: machine-generated draft
// not decompiled yet: sub_2A35D8, sub_2A3D9C, sub_2A7B84
GFUNC(0x33a950, u32, sub_33A950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t2{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t3 = (u32)sub_2A3D9C(r0, fr + 0);
    *G<u32>(t3) = 0x4cde68;
    *G<u32>(t3 + 0x34) = r1;
    *G<u32>(t3 + 0x38) = r2;
    t4 = (u32)sub_2A7B84(t3 + 0x3c, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t4 + 0x1c) = 0;
    *G<float>(t4 + 0x20) = t1;
    *G<float>(t4 + 0x24) = t2;
    t5 = (u32)sub_2A7B84(t4 + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A35D8(t5 - 0x28, r3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 + 0x1c) = 0;
    t7 = (u32)sub_2A35D8(t5, r3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t5 - 0x34) = 0;
    return t5 - 0x64;
}

// 0x33a9e0: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_2A4FF0, sub_305CCC
GFUNC(0x33a9e0, u32, sub_33A9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x38);
    *G<u32>(r0) = 0x4cde68;
    r2 = 0x4cde68;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t9;
        f2 = t10;
        f3 = t11;
    }
    t5 = (u32)sub_2A4FF0(r4 + 0x64, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2A4FF0(t5 - 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A3D8C(t6 - 0x3c);
    return sub_305CCC(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33aa3c: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A3E24, sub_2A5628, sub_2A580C, sub_2A7838, sub_411228
GFUNC(0x33aa3c, u32, sub_33AA3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_411228(*G<u32>(r0 + 0x60));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return sub_2A3E24(r4, 0x64, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    t3 = *G<u32>(r4 + 0x64);
    t4 = *G<u32>(0x5d4c54);
    if (t4 != 0) { t5 = *G<u32>(t4 + 0xc); }
    t7 = (u32)sub_2A5628(*G<u32>(((t4 != 0) ? t5 : t4) + 0xc), t3);
    r0 = t7;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u32>(fr + 0x14) = 0x10001;
        t8 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = 1;
        t9 = *G<u32>(fr + 0x10);
        t10 = *G<u32>(fr + 8);
        t11 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t9;
        t12 = (u32)sub_2A580C(r0, 2, t10, t11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r5 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t12;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33aae4: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A332C, sub_2A3428
EXTRA_RESULTS(0x33aae4, 2)
GFUNC(0x33aae4, u32, sub_33AAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t1) = 0x4cde98;
    t2 = (u32)sub_2A332C(t1 + 0x68, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 - 0x10) = 0x1000;
    *G<u32>(t2 - 0xc) = 0;
    *G<u32>(t2 - 8) = r2;
    *G<u32>(t2 - 4) = r1;
    t3 = *G<u32>(0x4b6c70);
    t4 = *G<u32>(0x4b6c74);
    *G<u32>(fr + 0xc) = 0x33ab58;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_2A32EC(t2 - 0x68, fr + 0, t3, t4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = xr.r1;
    return (xr.r1 = t6, t2 - 0x68);
}

// 0x33ab60: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A527C, sub_305CCC
GFUNC(0x33ab60, u32, sub_33AB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cde98;
    t1 = (u32)sub_2A527C(r0 + 0x68, 0x4cde98, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A32DC(t1 - 0x68);
    return sub_305CCC(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33ab84: machine-generated draft
// not decompiled yet: sub_2A3E40
GFUNC(0x33ab84, u32, sub_33AB84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u32>(r0) = 0x4cdf1c;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x11) = 0;
    *G<u8>(r0 + 0x12) = 1;
    *G<u8>(r0 + 0x13) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x15) = 0;
    t1 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x1c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x18) = 0;
    return r0;
}

// 0x33abf4: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x33abf4, u32, sub_33ABF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33abf8: machine-generated draft
GFUNC(0x33abf8, u32, sub_33ABF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x190;
}

// 0x33ac08: machine-generated draft
// not decompiled yet: sub_2A4C4C
GFUNC(0x33ac08, u32, sub_33AC08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_2A4C4C(*G<u8>(r1 + 0x21) >> 4);
    t3 = *G<u8>(t2 + 0x94);
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0x7f);
        r0 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(r4 + 0x3c);
            r1 = t5;
            if (t5 != 0) {
                t6 = *G<u16>(r4 + 0x22);
                r0 = t6;
                r2 = t6 & 0xf;
                if ((t6 & 0xf) == 2) {
                    if ((r0 & 0x20) != 0) {
                        return vcall(*G<u32>(r5 + 4), 5, r1, 0, r3);
                    }
                    return vcall(*G<u32>(r5 + 8), 5, r1, 0, r3);
                }
            }
        }
    }
    return r0;
}

// 0x33ac88: machine-generated draft
// not decompiled yet: sub_2A4C4C
GFUNC(0x33ac88, u32, sub_33AC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2A4C4C(r2);
    t2 = *G<u8>(t1 + 0x94);
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0x7f);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u32>(r4 + 0x3c);
            r1 = t4;
            if (t4 != 0) {
                t5 = *G<u16>(r4 + 0x22);
                r0 = t5;
                r2 = t5 & 0xf;
                if ((t5 & 0xf) == 2) {
                    if ((r0 & 0x20) != 0) {
                        return vcall(*G<u32>(r5), 3, r1, 0, r3);
                    }
                    return vcall(*G<u32>(r5 + 8), 3, r1, 0, r3);
                }
            }
        }
    }
    return r0;
}

// 0x33ad04: machine-generated draft
// not decompiled yet: sub_2A30F8, sub_2A31A4, sub_2A3854, sub_2FF778
GFUNC(0x33ad04, u32, sub_33AD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2A3854(r0 + 0xc);
    t2 = (u32)sub_2FF778(0x22c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t1 - 0xc;
    r3 = 0;
    r5 = ((t2 == 0) ? 0 : r5);
    if (t2 != 0) {
        t3 = (u32)sub_2A31A4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t3;
    }
    t4 = (u32)sub_2A30F8(r5, 0, 0, r3);
    *G<u32>(r4) = r5;
    t5 = (u32)sub_2FF778(0x22c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t5 == 0) ? 0 : r5);
    if (t5 != 0) {
        t6 = (u32)sub_2A31A4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t6;
    }
    t7 = (u32)sub_2A30F8(r5, 0, 0, r3);
    *G<u32>(r4 + 4) = r5;
    t8 = (u32)sub_2FF778(0x22c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t8 == 0) ? 0 : r5);
    if (t8 != 0) {
        t9 = (u32)sub_2A31A4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t9;
    }
    t10 = (u32)sub_2A30F8(r5, 1, 0, r3);
    *G<u32>(r4 + 8) = r5;
    return r4;
}

// 0x33ada0: machine-generated draft
// not decompiled yet: sub_2A3664
GFUNC(0x33ada0, u32, sub_33ADA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t4{}, t5{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t17 = xr.s3;
        t16 = xr.s2;
        t15 = xr.s1;
        t14 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
        f1 = t15;
        f2 = t16;
        f3 = t17;
    }
    t5 = *G<u32>(r4 + 4);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t21 = xr.s3;
        t20 = xr.s2;
        t19 = xr.s1;
        t18 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t18;
        f1 = t19;
        f2 = t20;
        f3 = t21;
    }
    t9 = *G<u32>(r4 + 8);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t25 = xr.s3;
        t24 = xr.s2;
        t23 = xr.s1;
        t22 = xr.s0;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t22;
        f1 = t23;
        f2 = t24;
        f3 = t25;
    }
    t13 = (u32)sub_2A3664(r4 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t13 - 0xc;
}

// 0x33ae00: machine-generated draft
// not decompiled yet: sub_2A28D0, sub_2A3068, sub_2A5158, sub_2A6FEC, sub_2A70BC, sub_2A72F4, sub_2A74F4, sub_2A7EA4, sub_2A7F4C, sub_2DA00C, sub_2FF77C, sub_305CD0, sub_33B0D0, sub_48C33C, sub_48CEF0
EXTRA_RESULTS(0x33ae00, 2)
GFUNC(0x33ae00, u32, sub_33AE00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33ae5c{}, cnd_33aea8{}, cnd_33aed4{}, cnd_33aef0{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t2 = *G<u8>(*G<u32>(fr + 0x3c) + 4);
    r8 = r3;
    r10 = r1;
    r9 = r2;
    r0 = t2;
    if (t2 != 0) {
        r7 = 0;
        if (r8 > 0) {
        L_33ae30:
            t3 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_2A5158(fr + 0, *G<u32>(r9 + (r7 << 2)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t6 = *G<u32>(t3 + 0x19c);
            t7 = *G<u32>(t6 + 4);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t3 + 0x18c;
            r5 = t6;
            r11 = t5;
            r4 = t7;
            if (t7 != 0) {
            L_33ae5c:
                t8 = (u32)sub_2A6FEC(r4 + 0x10, r11, r2, r3);
                if (t8 == 0) { t9 = *G<u32>(r4 + 8); }
                if (t8 != 0) { t10 = *G<u32>(((t8 == 0) ? t9 : r4) + 0xc); }
                cnd_33ae5c = ((t8 != 0) ? t10 : ((t8 == 0) ? t9 : r4)) != 0;
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t8 == 0) ? r4 : r5);
                r4 = ((t8 != 0) ? t10 : ((t8 == 0) ? t9 : r4));
                if (cnd_33ae5c) goto L_33ae5c;
            }
            t11 = *G<u32>(r6 + 0x10);
            r0 = t11;
            if (r5 != t11) {
                t12 = (u32)sub_2A6FEC(r11, r5 + 0x10, r2, r3);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_33aea8;
            }
            r5 = *G<u32>(r6 + 0x10);
        L_33aea8:
            t14 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t15 = *G<u32>(t14 + 0x19c);
            t16 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            cnd_33aea8 = ((r5 != t15) ? 0 : ((r5 == t15) ? 1 : r4)) != 0;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((r5 != t15) ? 0 : ((r5 == t15) ? 1 : r4));
            if (cnd_33aea8) goto L_33afc8;
            cnd_33aed4 = (r7 + 1) < r8;
            r7 = r7 + 1;
            if (cnd_33aed4) goto L_33ae30;
        }
        r4 = 0;
        r11 = ((r8 > 0) ? 0 : r11);
        if (r8 > 0) {
        L_33aef0:
            t17 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t19 = (u32)sub_2A5158(fr + 0x30, *G<u32>(r9 + (r4 << 2)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            t20 = (u32)sub_2A70BC(fr + 0x18, t19, 0, 0);
            t21 = (u32)sub_2A3068(t20 + 8, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_48C33C(fr + 0x10, t17 + 0x18c, t21 - 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t23 = *G<u32>(fr + 0x10);
            t25 = (u32)sub_305CD0(*G<u32>(fr + 0x20), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_2A74F4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_305CD0(*G<u32>(fr + 0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_48CEF0(r10 + ((r4 + (r4 << 1)) << 2), t23 + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = (u32)sub_2A74F4(fr + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            cnd_33aef0 = r8 > (r4 + 1);
            r0 = t32;
            r7 = r10 + ((r4 + (r4 << 1)) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = fr + 0x18;
            r5 = t23;
            r4 = r4 + 1;
            if (cnd_33aef0) goto L_33aef0;
        }
        return (xr.r1 = r1, 1);
    }
    t33 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t34 = *G<u32>(t33 + 0x19c);
    *G<u32>(fr + 0) = *G<u32>(t34 + 8);
    *G<u32>(fr + 4) = t34;
    t36 = (u32)sub_2A28D0(fr + 8, t33 + 0x18c, fr + 0, fr + 4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33afc8:
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r8;
    t37 = (u32)sub_2A7F4C(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t38 = (u32)sub_2FF77C(t37, 0, 0x10602, 0x4009b, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = t38;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0x10) = t37;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r8;
    t40 = (u32)sub_2A7EA4(*G<u32>(0x5b1ad0), 0, 0x10602, 0x4009b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t41 = xr.r1;
    r11 = 0x4009b;
    r7 = 0x5b1ad0;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t40 & 0x80000000;
    r1 = t41;
    r14 = 0;
    r4 = t40;
    r5 = t38;
    if (((s32)(t40 & 0x80000000) < 0)) {
        t42 = (u32)sub_305CD0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return (xr.r1 = 0x4bfe40, 0);
    }
    t45 = (u32)sub_33B0D0(*G<u32>(fr + 0x3c), r10, r9, r8, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_2DA00C(*G<u32>(r7), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = r5;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = t45;
    r4 = t47;
    if (((s32)(t47 & 0x80000000) < 0)) {
        t48 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return (xr.r1 = 0x4bfebc, 0);
    }
    t50 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    return (xr.r1 = t51, r6);
}

// 0x33b0d0: machine-generated draft
// not decompiled yet: sub_1001EC, sub_12F5F8, sub_2A2508, sub_2A28A0, sub_2A28BC, sub_2A3068, sub_2A5158, sub_2A6FEC, sub_2A70BC, sub_2A72F4, sub_2A74F4, sub_305CD0, sub_31FE98, sub_31FEB0, sub_31FF9C, sub_320024, sub_3227D0, sub_48CC84, sub_48CEF0
GFUNC(0x33b0d0, u32, sub_33B0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t116{}, t117{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t55{}, t56{}, t57{}, t58{}, t59{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t114{}, t53{}, t60{};
    bool cnd_33b12c{}, cnd_33b4f8{}, cnd_33b620{}, cnd_33b6dc{}, fc_33b36c_ls{}, fc_33b45c_ls{};
    const Frame fr(720);   // 720 bytes of locals
    *G<u32>(fr + 668) = r0;
    *G<u32>(fr + 672) = r1;
    *G<u32>(fr + 676) = r2;
    *G<u32>(fr + 680) = r3;
    t1 = *G<u32>(fr + 0x2a8);
    r7 = 0;
    r0 = t1;
    r9 = ((t1 > 0) ? 0 : r9);
    if (t1 > 0) {
    L_33b0ec:
        t3 = *G<u8>(*G<u32>(fr + 0x29c) + 4);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t7 = (u32)sub_2A5158(fr + 0x18, *G<u32>(*G<u32>(fr + 0x2a4) + (r7 << 2)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t8 = *G<u32>(t4 + 0x19c);
            t9 = *G<u32>(t8 + 4);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t4 + 0x18c;
            r10 = fr + 0x18;
            r5 = t8;
            r8 = t7;
            r4 = t9;
            if (t9 != 0) {
            L_33b12c:
                t10 = (u32)sub_2A6FEC(r4 + 0x10, r8, r2, r3);
                if (t10 == 0) { t11 = *G<u32>(r4 + 8); }
                if (t10 != 0) { t12 = *G<u32>(((t10 == 0) ? t11 : r4) + 0xc); }
                cnd_33b12c = ((t10 != 0) ? t12 : ((t10 == 0) ? t11 : r4)) != 0;
                r1 = 0;
                r0 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t10 == 0) ? r4 : r5);
                r4 = ((t10 != 0) ? t12 : ((t10 == 0) ? t11 : r4));
                if (cnd_33b12c) goto L_33b12c;
            }
            t13 = *G<u32>(r6 + 0x10);
            r0 = t13;
            if (r5 != t13) {
                t14 = (u32)sub_2A6FEC(r8, r5 + 0x10, r2, r3);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 == 0) goto L_33b178;
            }
            r5 = *G<u32>(r6 + 0x10);
        L_33b178:
            t16 = (u32)sub_2A74F4(r10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t17 = (u32)sub_2A72F4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t18 = *G<u32>(t17 + 0x19c);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r5 != t18) {
                t20 = (u32)sub_48CEF0(*G<u32>(fr + 0x2a0) + ((r7 + (r7 << 1)) << 2), r5 + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r2 = 0;
                r0 = t20;
                r3 = 0;
                r14 = 0;
                goto L_33b6dc;
            }
        }
        *G<u32>(fr + 0x214) = r9;
        *G<u32>(fr + 0x218) = r9;
        *G<u32>(fr + 0x21c) = r9;
        *G<u32>(fr + 0x220) = r9;
        *G<u32>(fr + 0x224) = r9;
        t21 = *G<u32>(0x4cd850);
        *G<u32>(fr + 0x210) = t21;
        t22 = *G<u32>(t21 - 0x30);
        *G<u32>((fr + 0x210) + t22) = *G<u32>(0x4cd85c);
        *G<u32>(fr + 0) = *G<u32>(*G<u32>(fr + 0x2a4) + (r7 << 2));
        t27 = (u32)sub_1001EC(fr + 0x238, 0x40, 0x33b55c, *G<u32>(0x5b1ad0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0x278) = r9;
        *G<u32>(fr + 0x27c) = r9;
        t28 = (u32)sub_2A28BC(fr + 0x278, 0, 0, 0);
        r0 = t28;
        r1 = 0;
        r4 = fr + 0x210;
        r6 = fr + 0x238;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0x278;
        r11 = 1;
        r10 = fr + 0x214;
        r5 = fr + 0;
    L_33b230:
        t29 = (u32)sub_2A28A0(r6, 0x105, r8, r3);
        r1 = 0;
        r2 = 0;
        r0 = t29;
        r3 = 0;
        r14 = 0;
        r4 = t29;
        if (t29 != 0) {
            t30 = (u32)sub_3227D0(r5, r6, r0, r8);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t30;
            r14 = 0;
            r5 = ((t30 != 0) ? (r5 + 2) : r5);
            r6 = ((t30 != 0) ? (r6 + r4) : r6);
            if (t30 != 0) goto L_33b230;
        }
        *G<u16>(r5) = r9;
        *G<u32>(r10 + 0xc) = r9;
        *G<u32>(r10 + 0x10) = r9;
        *G<u32>(r10 + 4) = r9;
        *G<u32>(r10 + 8) = r9;
        t31 = (u32)sub_320024(r10, fr + 0, r11);
        r0 = t31 >> 0x1f;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if ((t31 >> 0x1f) == 0) goto L_33b2d0;
        t32 = *G<u32>(fr + 0x214);
        r0 = t32 & 0xfffffffe;
        if ((t32 & 0xfffffffe) == 0) goto L_33b418;
        t33 = *G<u32>(fr + 0x214);
        r0 = t33;
        if ((t33 & 1) != 0) goto L_33b404;
    L_33b2b8:
        t35 = (u32)sub_31FE98(*G<u32>(fr + 0x214) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x214) = r9;
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_33b418;
    L_33b2d0:
        *G<u32>(fr + 0x280) = 0;
        *G<u32>(fr + 0x284) = 0;
        *G<u32>(fr + 0x288) = r9;
        t36 = (u32)sub_31FF9C(fr + 0x214, fr + 0x280, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t36;
        r2 = 0;
        r1 = t36 >> 0x1f;
        r5 = fr + 0x210;
        r3 = 0;
        r14 = 0;
        if ((t36 >> 0x1f) != 0) {
            t37 = *G<u32>(fr + 0x214);
            r2 = r0;
            r1 = 0x4bfd38;
            r0 = t37 & 0xfffffffe;
            if ((t37 & 0xfffffffe) == 0) goto L_33b418;
            t38 = *G<u32>(fr + 0x214);
            r0 = t38;
            if ((t38 & 1) == 0) goto L_33b2b8;
        } else {
            *G<u8>(fr + 0x28c) = r9;
            t39 = *G<u32>(fr + 0x2a0);
            t40 = *G<u32>(fr + 0x280);
            t41 = *G<u32>(t39 + ((r7 + (r7 << 1)) << 2));
            t42 = *G<u32>((t39 + ((r7 + (r7 << 1)) << 2)) + 4);
            fc_33b36c_ls = (t42 - t41) <= t40;
            r1 = t42 - t41;
            r6 = r7 + (r7 << 1);
            r0 = t40;
            r4 = t39 + ((r7 + (r7 << 1)) << 2);
            r2 = t41;
            r12 = t42;
            if ((t42 - t41) < t40) {
                t43 = (u32)sub_48CC84(r4, r12, r0 - r1, fr + 0x28c, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t43;
                r14 = 0;
            } else {
                if (!fc_33b36c_ls) {
                    r0 = r0 + r2;
                    if (r2 != r12) {
                        *G<u32>(r4 + 4) = r12 - (r12 - r0);
                        r0 = r12 - (r12 - r0);
                    }
                }
            }
            t44 = *G<u32>(fr + 0x2a0);
            t45 = *G<u32>(r4 + 4);
            t46 = *G<u32>(t44 + (r6 << 2));
            t47 = (u32)sub_31FEB0(r5 + 4, fr + 0x288, t46, t45 - t46);
            t48 = xr.r1;
            t49 = *G<u32>(fr + 0x214);
            r1 = t48;
            r0 = t49 & 0xfffffffe;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t47;
            if ((t49 & 0xfffffffe) != 0) {
                t50 = *G<u32>(fr + 0x214);
                if ((t50 & 1) != 0) { t51 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
                if ((t50 & 1) != 0) { t53 = xr.s0; }
                t55 = (u32)sub_31FE98(*G<u32>(fr + 0x214) & 0xfffffffe, 0, r2, r3, (((t50 & 1) != 0) ? t53 : f0), f1, 0, 0, f2, f3);
                *G<u32>(fr + 0x214) = r9;
                r0 = t55;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5 >> 0x1f;
            if ((r5 >> 0x1f) == 0) goto L_33b424;
            t56 = *G<u32>(fr + 0x214);
            r1 = 0x4bfdc8;
            r2 = r5;
            r0 = t56 & 0xfffffffe;
            if ((t56 & 0xfffffffe) == 0) goto L_33b418;
            t57 = *G<u32>(fr + 0x214);
            r0 = t57;
            if ((t57 & 1) == 0) goto L_33b2b8;
        }
    L_33b404:
        t58 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t59 = xr.r1;
        t60 = xr.s0;
        r0 = t58;
        r1 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t60;
        goto L_33b2b8;
    L_33b418:
        return 0;
    L_33b424:
        *G<u8>(fr + 0x234) = r9;
        t61 = *G<u32>(r4 + 4);
        t62 = *G<u32>(r4);
        t63 = *G<u32>(fr + 0x288);
        fc_33b45c_ls = (t61 - t62) <= t63;
        r1 = t61;
        r2 = t62;
        r0 = t63;
        r3 = t61 - t62;
        if ((t61 - t62) < t63) {
            t64 = (u32)sub_48CC84(r4, r1, r0 - r3, fr + 0x234, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r3 = 0;
            r0 = t64;
            r1 = 0;
            r14 = 0;
        } else {
            if (!fc_33b45c_ls) {
                r0 = r0 + r2;
                if (r2 != r1) {
                    *G<u32>(r4 + 4) = r1 - (r1 - r0);
                    r0 = r1 - (r1 - r0);
                }
            }
        }
        t66 = *G<u8>(*G<u32>(fr + 0x29c) + 4);
        r0 = t66;
        if (t66 != 0) {
            t67 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t70 = (u32)sub_2A5158(fr + 0x50, *G<u32>(*G<u32>(fr + 0x2a4) + (r7 << 2)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t71 = (u32)sub_2A70BC(fr + 0x18, t70, 0, 0);
            t72 = (u32)sub_2A3068(t71 + 8, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t73 = (u32)sub_2A70BC(fr + 0x30, fr + 0x18, 0, 0);
            t74 = (u32)sub_2A3068(t73 + 8, fr + 0x20, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t75 = *G<u32>(t67 + 0x19c);
            t76 = *G<u32>(t75 + 4);
            r10 = fr + 0x48;
            r0 = 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t67 + 0x18c;
            r8 = fr + 0x30;
            r5 = t75;
            r11 = t74 - 8;
            r4 = t76;
            if (t76 != 0) {
            L_33b4f8:
                t77 = (u32)sub_2A6FEC(r11, r4 + 0x10, r2, r3);
                if (t77 != 0) { t78 = *G<u32>(r4 + 8); }
                if (t77 == 0) { t79 = *G<u32>(((t77 != 0) ? t78 : r4) + 0xc); }
                cnd_33b4f8 = ((t77 == 0) ? t79 : ((t77 != 0) ? t78 : r4)) != 0;
                r5 = r4;
                r1 = 0;
                r0 = t77;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = ((t77 == 0) ? t79 : ((t77 != 0) ? t78 : r4));
                if (cnd_33b4f8) goto L_33b4f8;
            }
            t80 = *G<u8>(r6 + 0x18);
            r1 = t80;
            if (t80 != 0) {
                *G<u32>(fr + 0) = r11;
                t81 = (u32)sub_2A2508(fr + 0x10, r6, r4, r5, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                t82 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 0x48) = t82;
                *G<u8>(r10 + 4) = 1;
                r3 = 0;
                r2 = 0;
                r1 = t82;
                r0 = 1;
                r14 = 0;
            } else {
                r8 = r5;
                if (r0 != 0) {
                    t84 = *G<u32>(*G<u32>(r6 + 0x10) + 8);
                    r0 = t84;
                    r1 = r8;
                    if (r8 == t84) {
                        *G<u32>(fr + 0) = r11;
                        t85 = (u32)sub_2A2508(fr + 0x10, r6, r4, r1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                        t86 = *G<u32>(fr + 0x10);
                        *G<u32>(fr + 0x48) = t86;
                        *G<u8>(r10 + 4) = 1;
                        r3 = 0;
                        r2 = 0;
                        r1 = t86;
                        r0 = 1;
                        r14 = 0;
                        goto L_33b678;
                    }
                    t87 = *G<u8>(r1);
                    r0 = t87;
                    if (t87 == 0) {
                        t89 = *G<u32>(*G<u32>(r5 + 4) + 4);
                        if (t89 == r5) { t90 = *G<u32>(r5 + 0xc); }
                        r0 = t89;
                        r1 = r5;
                        r8 = ((t89 == r5) ? t90 : r8);
                        if (t89 == r5) goto L_33b634;
                    }
                    t91 = *G<u32>(r5 + 8);
                    r8 = t91;
                    r0 = r5;
                    if (t91 != 0) {
                        t92 = *G<u32>(r8 + 0xc);
                        r0 = t92;
                        if (t92 == 0) goto L_33b634;
                    L_33b5fc:
                        t93 = *G<u32>(r0 + 0xc);
                        r8 = r0;
                        r0 = t93;
                        if (t93 != 0) goto L_33b5fc;
                    } else {
                        t94 = *G<u32>(r0 + 4);
                        t95 = *G<u32>(t94 + 8);
                        r8 = t94;
                        r1 = t95;
                        if (r5 == t95) {
                        L_33b620:
                            t96 = *G<u32>(r8 + 4);
                            t97 = *G<u32>(t96 + 8);
                            cnd_33b620 = r8 == t97;
                            r0 = r8;
                            r1 = t97;
                            r8 = t96;
                            if (cnd_33b620) goto L_33b620;
                        }
                    }
                }
            L_33b634:
                t98 = (u32)sub_2A6FEC(r8 + 0x10, r11, r2, r3);
                if (t98 == 0) { *G<u32>(fr + 0x48) = r8; }
                if (t98 == 0) { *G<u8>(r10 + 4) = r9; }
                r0 = t98;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t98 != 0) {
                    *G<u32>(fr + 0) = r11;
                    t99 = (u32)sub_2A2508(fr + 0x20c, r6, r4, r5, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    t100 = *G<u32>(fr + 0x20c);
                    *G<u32>(fr + 0x48) = t100;
                    *G<u8>(r10 + 4) = 1;
                    r3 = 0;
                    r2 = 0;
                    r1 = t100;
                    r0 = 1;
                    r14 = 0;
                }
            }
        L_33b678:
            t102 = (u32)sub_305CD0(*G<u32>(fr + 0x38), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t104 = (u32)sub_2A74F4(fr + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t106 = (u32)sub_305CD0(*G<u32>(fr + 0x20), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t108 = (u32)sub_2A74F4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t109 = (u32)sub_2A74F4(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t109;
            r4 = fr + 0x18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t110 = *G<u32>(fr + 0x214);
        r0 = t110 & 0xfffffffe;
        if ((t110 & 0xfffffffe) != 0) {
            t111 = *G<u32>(fr + 0x214);
            if ((t111 & 1) != 0) { t112 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t111 & 1) != 0) { t114 = xr.s0; }
            t116 = (u32)sub_31FE98(*G<u32>(fr + 0x214) & 0xfffffffe, 0, r2, r3, (((t111 & 1) != 0) ? t114 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x214) = r9;
            r0 = t116;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_33b6dc:
        t117 = *G<u32>(fr + 0x2a8);
        cnd_33b6dc = (r7 + 1) < t117;
        r0 = t117;
        r7 = r7 + 1;
        if (cnd_33b6dc) goto L_33b0ec;
    }
    return 1;
}

// 0x33b6f8: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x33b6f8, u32, sub_33B6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33b6fc: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_47EE44
GFUNC(0x33b6fc, u32, sub_33B6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33b7a8{}, cnd_33b7dc{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x28);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    r5 = r0;
    r1 = t4;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r6 = t3 - t2;
    r0 = t3;
    if ((t3 - t2) >= 0x3e8) {
        *G<u32>(r5 + 0x28) = r0;
        *G<u32>(r5 + 0x2c) = r1;
        t5 = *G<u32>(r5 + 0x14);
        t6 = *G<u32>(t5 + 8);
        r0 = t5;
        r4 = t6;
    L_33b730:
        t7 = *G<u32>(r5 + 0x14);
        r0 = t7;
        if (r4 != t7) {
            t8 = *G<u32>(r4 + 0x50);
            r1 = t8;
            r0 = r4 + 0x10;
            if (t8 > r6) {
                *G<u32>(r0 + 0x40) = r1 - r6;
                t9 = *G<u32>(r4 + 0xc);
                r1 = r1 - r6;
                r0 = t9;
                if (t9 == 0) goto L_33b798;
            L_33b760:
                t10 = *G<u32>(r0 + 8);
                r4 = r0;
                r0 = t10;
                if (t10 != 0) goto L_33b760;
                goto L_33b730;
            }
            t11 = *G<u32>(r4 + 0xc);
            r0 = t11;
            r1 = r4;
            if (t11 == 0) goto L_33b7cc;
        L_33b784:
            t12 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t12;
            if (t12 != 0) goto L_33b784;
            goto L_33b7fc;
        L_33b798:
            t13 = *G<u32>(r4 + 4);
            t14 = *G<u32>(t13 + 0xc);
            r0 = t13;
            r2 = t14;
            if (r4 == t14) {
            L_33b7a8:
                t15 = *G<u32>(r0 + 4);
                t16 = *G<u32>(t15 + 0xc);
                cnd_33b7a8 = r0 == t16;
                r4 = r0;
                r1 = t16;
                r0 = t15;
                if (cnd_33b7a8) goto L_33b7a8;
            }
            t17 = *G<u32>(r4 + 0xc);
            r1 = t17;
            r4 = ((t17 != r0) ? r0 : r4);
            goto L_33b730;
        L_33b7cc:
            t18 = *G<u32>(r1 + 4);
            t19 = *G<u32>(t18 + 0xc);
            r0 = t18;
            r3 = t19;
            if (r1 == t19) {
            L_33b7dc:
                t20 = *G<u32>(r0 + 4);
                t21 = *G<u32>(t20 + 0xc);
                cnd_33b7dc = r0 == t21;
                r4 = r0;
                r2 = t21;
                r0 = t20;
                if (cnd_33b7dc) goto L_33b7dc;
            }
            t22 = *G<u32>(r4 + 0xc);
            r2 = t22;
            r4 = ((t22 != r0) ? r0 : r4);
        L_33b7fc:
            *G<u32>(fr + 8) = r1;
            t23 = (u32)sub_47EE44(fr + 0xc, r5 + 4, fr + 8);
            r2 = 0;
            r1 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
            goto L_33b730;
        }
    }
    return r0;
}

// 0x33b824: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2A6FD8, sub_2A7644, sub_47FC68
GFUNC(0x33b824, u32, sub_33B824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33b90c{}, cnd_33b9c4{};
    const Frame fr(272);   // 272 bytes of locals
    *G<u32>(fr + 220) = r0;
    *G<u32>(fr + 224) = r1;
    *G<u32>(fr + 228) = r2;
    *G<u32>(fr + 232) = r3;
    t1 = (u32)sub_2A7644(r2);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r7 + 8);
        t3 = *G<u32>(r6 + 8);
        r2 = t2;
        r3 = t3;
        r0 = r7 + 4;
        r1 = r6 + 4;
        if (t2 == t3) {
            t4 = *G<u16>(r0 + 2);
            t5 = *G<u16>(r1 + 2);
            r0 = t4;
            r1 = t5;
            if (t4 == t5) goto L_33ba84;
        }
        t6 = *G<u32>(r4 + 0x20);
        t7 = (u32)sub_2A4D38(fr + 0xa4, r7);
        *G<u32>(t7 + 0x20) = t6;
        t8 = (u32)sub_2A4D38(fr + 0xc, r6);
        t9 = (u32)sub_2A4D38(t8 + 0x20, t7);
        *G<u32>(t9 + 0x20) = *G<u32>(t7 + 0x20);
        t11 = (u32)sub_2A4D38(fr + 0x60, fr + 0xc);
        t12 = (u32)sub_2A4D38(t11 + 0x20, fr + 0x2c);
        *G<u32>(t12 + 0x20) = *G<u32>(fr + 0x4c);
        t14 = *G<u32>(r4 + 0x14);
        t15 = *G<u32>(t14 + 4);
        r10 = t14;
        r5 = fr + 0x58;
        r8 = r4 + 4;
        r11 = 1;
        r9 = fr + 0xc;
        r0 = t12 - 0x20;
        r1 = r4 + 4;
        r2 = t15;
        r14 = 0;
        r6 = fr + 0xc;
        r3 = t14;
        if (t15 != 0) {
            t16 = *G<u32>(r0 + 8);
            t17 = *G<u16>(r0 + 6);
            r6 = t16;
            r8 = t17;
        L_33b90c:
            t18 = *G<u16>(r2 + 0x16);
            t19 = *G<u32>(r2 + 0x18);
            t20 = r6;
            t21 = t19;
            t22 = ((r8 >= t18) ? 0 : 1);
            if ((((s64)(s32)t20 - (s32)t21 - t22) < 0)) { t23 = *G<u32>(r2 + 8); }
            if ((((s64)(s32)t20 - (s32)t21 - t22) >= 0)) { t24 = *G<u32>(r2 + 0xc); }
            cnd_33b90c = ((((s64)(s32)t20 - (s32)t21 - t22) >= 0) ? t24 : ((((s64)(s32)t20 - (s32)t21 - t22) < 0) ? t23 : r2)) != 0;
            r12 = (t20 - t21) - t22;
            r9 = t19;
            r3 = r2;
            r11 = ((((s64)(s32)t20 - (s32)t21 - t22) >= 0) ? 0 : ((((s64)(s32)t20 - (s32)t21 - t22) < 0) ? 1 : r11));
            r2 = ((((s64)(s32)t20 - (s32)t21 - t22) >= 0) ? t24 : ((((s64)(s32)t20 - (s32)t21 - t22) < 0) ? t23 : r2));
            if (cnd_33b90c) goto L_33b90c;
        }
        t25 = *G<u8>(r1 + 0x18);
        r12 = t25;
        r6 = 1;
        r9 = 0;
        if (t25 == 0) {
            r12 = r3;
            if (r11 != 0) {
                t26 = *G<u32>(r10 + 8);
                r12 = t26;
                r8 = r3;
                if (r3 == t26) goto L_33b9fc;
                t27 = *G<u8>(r8);
                r12 = t27;
                if (t27 == 0) {
                    t28 = *G<u32>(r3 + 4);
                    t29 = *G<u32>(t28 + 4);
                    if (t29 == r3) { t30 = *G<u32>(r3 + 0xc); }
                    r12 = ((t29 == r3) ? t30 : t28);
                    r8 = t29;
                    if (t29 == r3) goto L_33b9d8;
                }
                t31 = *G<u32>(r3 + 8);
                r12 = t31;
                if (t31 != 0) {
                    t32 = *G<u32>(r12 + 0xc);
                    r8 = t32;
                    if (t32 == 0) goto L_33b9d8;
                L_33b9a0:
                    t33 = *G<u32>(r8 + 0xc);
                    r12 = r8;
                    r8 = t33;
                    if (t33 != 0) goto L_33b9a0;
                } else {
                    t34 = *G<u32>(r3 + 4);
                    t35 = *G<u32>(t34 + 8);
                    r12 = t34;
                    r10 = t35;
                    if (r3 == t35) {
                    L_33b9c4:
                        t36 = *G<u32>(r12 + 4);
                        t37 = *G<u32>(t36 + 8);
                        cnd_33b9c4 = r12 == t37;
                        r8 = r12;
                        r10 = t37;
                        r12 = t36;
                        if (cnd_33b9c4) goto L_33b9c4;
                    }
                }
            }
        L_33b9d8:
            t38 = *G<u16>(r12 + 0x16);
            t39 = *G<u16>(r0 + 6);
            t40 = *G<u32>(r12 + 0x18);
            t41 = *G<u32>(r0 + 8);
            t42 = t40;
            t43 = t41;
            t44 = ((t38 >= t39) ? 0 : 1);
            if ((((s64)(s32)t42 - (s32)t43 - t44) >= 0)) { *G<u32>(fr + 0x58) = r12; }
            if ((((s64)(s32)t42 - (s32)t43 - t44) >= 0)) { *G<u8>(r5 + 4) = r9; }
            r11 = t38;
            r8 = (t42 - t43) - t44;
            r10 = t40;
            r14 = t41;
            if ((((s64)(s32)t42 - (s32)t43 - t44) >= 0)) goto L_33ba14;
        }
    L_33b9fc:
        *G<u32>(fr + 0) = r0;
        t45 = (u32)sub_47FC68(fr + 0x54, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t46 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x58) = t46;
        *G<u8>(r5 + 4) = r6;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_33ba14:
        t47 = (u32)(s32)*G<s8>(fr + 0x5c);
        r0 = fr + 0xa4;
        r5 = t47;
        if (t47 == 0) {
            t48 = *G<u32>(fr + 0xe8);
            r0 = t48;
            if (t48 != 0) {
                t49 = *G<u32>(fr + 0x58);
                t50 = *G<u32>(r4 + 0x20);
                t51 = (u32)sub_2A6FD8(t49 + 0x30, r7);
                *G<u32>(t49 + 0x50) = t50;
                r0 = t51;
                r4 = t50;
                r1 = 0;
                r6 = t49 + 0x30;
                r2 = 0;
                r14 = 0;
                r5 = 1;
            }
        }
    }
L_33ba84:
    return r5;
}

// 0x33ba90: machine-generated draft
// not decompiled yet: sub_2A24B4, sub_47EE44
GFUNC(0x33ba90, u32, sub_33BA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33bab8{}, cnd_33baf4{}, cnd_33bb68{}, cnd_33bc68{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1 + 4);
    r7 = r0 + 4;
    r2 = t1;
    r12 = fr + 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u16>(r1 + 6);
        r5 = t3;
        r4 = t4;
    L_33bab8:
        t5 = *G<u16>(r0 + 0x16);
        t6 = *G<u32>(r0 + 0x18);
        t7 = t6;
        t8 = r5;
        t9 = ((t5 >= r4) ? 0 : 1);
        if ((((s64)(s32)t7 - (s32)t8 - t9) < 0)) { t10 = *G<u32>(r0 + 0xc); }
        if ((((s64)(s32)t7 - (s32)t8 - t9) >= 0)) { t11 = *G<u32>(((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) + 8); }
        cnd_33bab8 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0)) != 0;
        r3 = (t7 - t8) - t9;
        r6 = t6;
        r2 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) : r2);
        r0 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0));
        if (cnd_33bab8) goto L_33bab8;
    }
    t12 = *G<u32>(r7 + 0x10);
    t13 = *G<u32>(t12 + 4);
    if (t13 != 0) { t14 = *G<u32>(r1 + 8); }
    if (t13 != 0) { t15 = *G<u16>(r1 + 6); }
    r3 = t12;
    r0 = t13;
    r5 = ((t13 != 0) ? t14 : r5);
    r4 = ((t13 != 0) ? t15 : r4);
    if (t13 != 0) {
    L_33baf4:
        t16 = *G<u16>(r0 + 0x16);
        t17 = *G<u32>(r0 + 0x18);
        t18 = r5;
        t19 = t17;
        t20 = ((r4 >= t16) ? 0 : 1);
        if ((((s64)(s32)t18 - (s32)t19 - t20) < 0)) { t21 = *G<u32>(r0 + 8); }
        if ((((s64)(s32)t18 - (s32)t19 - t20) >= 0)) { t22 = *G<u32>(((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : r0) + 0xc); }
        cnd_33baf4 = ((((s64)(s32)t18 - (s32)t19 - t20) >= 0) ? t22 : ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : r0)) != 0;
        r1 = (t18 - t19) - t20;
        r6 = t17;
        r3 = ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? r0 : r3);
        r0 = ((((s64)(s32)t18 - (s32)t19 - t20) >= 0) ? t22 : ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : r0));
        if (cnd_33baf4) goto L_33baf4;
    }
    *G<u32>(fr + 0) = r2;
    *G<u32>(r12 + 4) = r3;
    t23 = *G<u32>(fr + 0);
    t24 = *G<u32>(fr + 4);
    r0 = t23;
    r1 = t24;
    r2 = fr + 4;
    r8 = 0;
    if (t23 != t24) {
    L_33bb34:
        t25 = *G<u32>(r0 + 0xc);
        r1 = t25;
        r8 = r8 + 1;
        if (t25 != 0) {
        L_33bb44:
            t26 = *G<u32>(r1 + 8);
            r0 = r1;
            r1 = t26;
            if (t26 != 0) goto L_33bb44;
        } else {
            t27 = *G<u32>(r0 + 4);
            t28 = *G<u32>(t27 + 0xc);
            r1 = t27;
            r3 = t28;
            if (r0 == t28) {
            L_33bb68:
                t29 = *G<u32>(r1 + 4);
                t30 = *G<u32>(t29 + 0xc);
                cnd_33bb68 = r1 == t30;
                r0 = r1;
                r3 = t30;
                r1 = t29;
                if (cnd_33bb68) goto L_33bb68;
            }
            t31 = *G<u32>(r0 + 0xc);
            r3 = t31;
            r0 = ((t31 != r1) ? r1 : r0);
        }
        t32 = *G<u32>(r2);
        r1 = t32;
        if (r0 != t32) goto L_33bb34;
    }
    t33 = *G<u32>(fr + 0);
    t34 = *G<u32>(fr + 4);
    t35 = *G<u32>(r7 + 0x10);
    t36 = *G<u32>(t35 + 8);
    r4 = t33;
    r5 = t34;
    r0 = t35;
    r2 = t35;
    r1 = t36;
    if (!((t33 != t36) || (t34 != t35))) {
        t37 = *G<u32>(r7 + 0x14);
        r0 = t37;
        if (t37 != 0) {
            t38 = *G<u32>(r2 + 4);
            r4 = t38;
            r6 = r7;
            if (t38 != 0) {
            L_33bbcc:
                t40 = (u32)sub_2A24B4(r6, *G<u32>(r4 + 0xc));
                t41 = *G<u32>(r6 + 4);
                t42 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t41;
                *G<u32>(r6 + 4) = r4;
                r1 = 0;
                r0 = r4 + 0x10;
                r14 = 0;
                r5 = r4;
                r4 = t42;
                if (t42 != 0) goto L_33bbcc;
            }
            t43 = *G<u32>(r7 + 0x10);
            *G<u32>(t43 + 8) = t43;
            *G<u32>(*G<u32>(r7 + 0x10) + 4) = 0;
            t45 = *G<u32>(r7 + 0x10);
            *G<u32>(t45 + 0xc) = t45;
            *G<u32>(r7 + 0x14) = 0;
            r1 = t45;
            r0 = 0;
            goto L_33bca8;
        }
    }
L_33bc2c:
    r1 = r4;
    if (r4 != r5) {
        t46 = *G<u32>(r4 + 0xc);
        r0 = t46;
        if (t46 != 0) {
        L_33bc44:
            t47 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t47;
            if (t47 != 0) goto L_33bc44;
        } else {
            t48 = *G<u32>(r1 + 4);
            t49 = *G<u32>(t48 + 0xc);
            r0 = t48;
            r3 = t49;
            if (r1 == t49) {
            L_33bc68:
                t50 = *G<u32>(r0 + 4);
                t51 = *G<u32>(t50 + 0xc);
                cnd_33bc68 = r0 == t51;
                r4 = r0;
                r2 = t51;
                r0 = t50;
                if (cnd_33bc68) goto L_33bc68;
            }
            t52 = *G<u32>(r4 + 0xc);
            r2 = t52;
            r4 = ((t52 != r0) ? r0 : r4);
        }
        *G<u32>(fr + 8) = r1;
        t53 = (u32)sub_47EE44(fr + 0xc, r7, fr + 8);
        r2 = 0;
        r1 = 0;
        r0 = t53;
        r3 = 0;
        r14 = 0;
        goto L_33bc2c;
    }
L_33bca8:
    return ((r8 != 1) ? 0 : ((r8 == 1) ? 1 : r0));
}

// 0x33bcbc: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_2FF77C
GFUNC(0x33bcbc, u32, sub_33BCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x1d) = r0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0xa80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t4 + 0xa80;
    *G<u32>(r0 + 0xc) = t4 + 0x54;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x14);
    *G<u32>(t6 + 0xc) = t6;
    *G<u32>(r0 + 0x20) = r1;
    t7 = (u32)sub_2A3E40(r0 + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r0;
}

// 0x33bd64: machine-generated draft
GFUNC(0x33bd64, u32, sub_33BD64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x33bd6c;
}

// 0x33bd7c: machine-generated draft
GFUNC(0x33bd7c, u32, sub_33BD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 31, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33bda0: machine-generated draft
// not decompiled yet: sub_2FF778, sub_344E88
GFUNC(0x33bda0, u32, sub_33BDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)sub_2FF778(0x94, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        return sub_344E88(r0, r4, r5, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x33bdd0: machine-generated draft
// not decompiled yet: sub_2A4D1C
GFUNC(0x33bdd0, u32, sub_33BDD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A4D1C(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return ((t1 != 2) ? 0 : ((t1 == 2) ? 1 : t1));
}

// 0x33bdec: machine-generated draft
GFUNC(0x33bdec, u32, sub_33BDEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x33bdf4: machine-generated draft
// not decompiled yet: sub_2A2260, sub_2A2394, sub_2A4C64, sub_2A4CC0, sub_303398, sub_3033BC, sub_35D9D8
GFUNC(0x33bdf4, u32, sub_33BDF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t38{}, t39{}, t40{}, t41{}, t42{}, t5{}, t8{};
    float t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{};
    bool cnd_33bef4{}, cnd_33bf58{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0);
    if (r1 == 0) return ((r1 == 0) ? 0 : t1);
    r0 = ((r1 == 0) ? 0 : t1);
    t2 = (u32)sub_2A2394(fr + 8, r1, r2, r3);
    t3 = (u32)sub_2A2394(fr + 0x20, r2, 0, 0);
    *G<u32>(fr + 0) = fr + 4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x38) = 0;
    t5 = (u32)sub_35D9D8(fr + 8, fr + 0x20, *G<u32>(r0 + 0x18), fr + 0x38, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r5 = r0;
    r6 = r2;
    r4 = r3;
    r1 = 0;
    r14 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    if (t5 != 0) {
        t8 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t46 = xr.s3;
        t45 = xr.s2;
        t44 = xr.s1;
        t43 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t43;
        f1 = t44;
        f2 = t45;
        f3 = t46;
        if (t8 == 0) {
            t11 = (u32)sub_2A4C64(r4, *G<u32>(*G<u32>(fr + 4) + 0x28), 0, 0, f0, f1, 0, 0, f2, f3);
            t13 = (u32)sub_2A4CC0(r4, *G<u32>(fr + 0x38), 0, 0, 0.0f);
            t15 = *G<u32>(*G<u32>(r4) + 0x64);
            t17 = vcallx(r4, 25, *G<u32>(fr + 4) + 0x30, t15, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t48 = xr.s1;
            t47 = xr.s0;
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t47;
            f1 = t48;
        }
        t18 = *G<u32>(fr + 4);
        t19 = *G<u8>(0x54cc54);
        r0 = t19;
        r4 = t18;
        if (t19 != 0) {
            t20 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r7 = (r2 & 0xffffff00) | 1;
            r5 = 0x5fb3dc;
            r1 = t20;
            r8 = 0x5410cc;
            r2 = r2 & 0xffffff00;
            if (t20 != 2) {
                t21 = *G<u8>(r0 + 0x2c);
                r1 = t21;
                if (t21 != 1) goto L_33bf08;
                t22 = *G<u32>(r0 + 0x28);
                r1 = t22;
                if (t22 == 0) goto L_33bf08;
                t23 = *G<u32>(r8);
                cnd_33bef4 = (r1 & ~t23) != 0;
                r2 = t23;
                r1 = r1 & ~t23;
                if (cnd_33bef4) goto L_33bf08;
            }
            t24 = (u32)sub_3033BC(r0, 0, 0, r3);
            t25 = xr.r1;
            r0 = t24;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_33bf08:
            t26 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t26 - 1) << 0x10) >> 0x10;
            t27 = (((((t26 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t26 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
            r0 = (u32)(s32)(s8)r7;
            r6 = t27;
            if ((u32)(s32)(s8)r7 != 0) {
                t28 = *G<u8>(r5 + 0x2c);
                r1 = t28;
                r0 = r5;
                if (t28 != 2) {
                    t29 = *G<u8>(r0 + 0x2c);
                    r1 = t29;
                    if (t29 != 1) goto L_33bf6c;
                    t30 = *G<u32>(r0 + 0x28);
                    r1 = t30;
                    if (t30 == 0) goto L_33bf6c;
                    t31 = *G<u32>(r8);
                    cnd_33bf58 = (r1 & ~t31) != 0;
                    r2 = t31;
                    r1 = r1 & ~t31;
                    if (cnd_33bf58) goto L_33bf6c;
                }
                t32 = (u32)sub_303398(r0);
                t33 = xr.r1;
                r0 = t32;
                r1 = t33;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_33bf6c:
            if (r6 != 0) goto L_33bf90;
            goto L_33bfac;
        }
        t34 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t34 - 1) << 0x10) >> 0x10;
        r0 = ((t34 - 1) << 0x10) >> 0x10;
        if ((((t34 - 1) << 0x10) >> 0x10) != 0) goto L_33bfac;
    L_33bf90:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t38 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t50 = xr.s1;
        t49 = xr.s0;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t49;
        f1 = t50;
    L_33bfac:
        t39 = (u32)sub_2A2260(fr + 0x20, 0, r2, r3, f0, f1);
        t40 = (u32)sub_2A2260(fr + 8, 0, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    t41 = (u32)sub_2A2260(fr + 0x20, 0, r2, r3, f0, f1);
    t42 = (u32)sub_2A2260(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    return 0;
}

// 0x33bff8: machine-generated draft
GFUNC(0x33bff8, u32, sub_33BFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x33bffc: machine-generated draft
// not decompiled yet: sub_2FF778, sub_355FD4, sub_35E42C, sub_361EC4
GFUNC(0x33bffc, u32, sub_33BFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_361EC4(r0, 0xa, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cdf58;
    t2 = (u32)sub_2FF778(0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t2 != 0) { t3 = (u32)sub_355FD4(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0x18) = ((t2 != 0) ? t3 : t2);
    t4 = (u32)sub_2FF778(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 != 0) { t5 = (u32)sub_35E42C(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x1c) = ((t4 != 0) ? t5 : t4);
    *G<u32>(t1 + 0x20) = 0;
    return t1;
}

// 0x33c054: machine-generated draft
// not decompiled yet: sub_305CCC, sub_361F24
GFUNC(0x33c054, u32, sub_33C054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{};
    t1 = *G<u32>(r0 + 0x1c);
    *G<u32>(r0) = 0x4cdf58;
    r2 = 0x4cdf58;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.s3;
        t12 = xr.s2;
        t11 = xr.s1;
        t10 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t10;
        f1 = t11;
        f2 = t12;
        f3 = t13;
    }
    t5 = *G<u32>(r4 + 0x18);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t17 = xr.s3;
        t16 = xr.s2;
        t15 = xr.s1;
        t14 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
        f1 = t15;
        f2 = t16;
        f3 = t17;
    }
    t9 = (u32)sub_361F24(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33c0b0: machine-generated draft
GFUNC(0x33c0b0, u32, sub_33C0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    return r0;
}

// 0x33c0c4: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x33c0c4, u32, sub_33C0C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != (r0 + 0x10)) { t2 = (u32)sub_305CD0(((t1 != (r0 + 0x10)) ? (t1 - 4) : t1), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t4 = ((t1 != (r0 + 0x10)) ? t2 : ((t1 != (r0 + 0x10)) ? (t1 - 4) : t1));
    *G<u32>(r0 + 8) = 0x100;
    *G<u32>(r0 + 4) = r0 + 0x10;
    *G<u16>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = r0 + 0x10;
    return 0;
}

// 0x33c17c: machine-generated draft
// not decompiled yet: sub_3495C8
GFUNC(0x33c17c, u32, sub_33C17C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3495C8(r0, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ce00c;
    return t1;
}

// 0x33c194: machine-generated draft
// not decompiled yet: sub_305CCC, sub_349880
GFUNC(0x33c194, u32, sub_33C194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_349880(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33c1a4: machine-generated draft
GFUNC(0x33c1a4, u32, sub_33C1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r6 = r2;
    r7 = r3;
    r4 = t2;
    r0 = t1;
L_33c1bc:
    t3 = *G<u32>(r5 + 0x14);
    r0 = t3;
    if (r4 != t3) {
        t4 = *G<u32>(r4);
        r2 = r6;
        r3 = r7;
        r0 = r4 + 8;
        r4 = t4;
        goto L_33c1bc;
    }
    return r0;
}

// 0x33c1e8: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x33c1e8, u32, sub_33C1E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t4 + 0xa0;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(r0 + 0xc) = t4 + 0xa0;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 4) = t5;
    *G<u32>(r0) = 0x4ce04c;
    return r0;
}

// 0x33c270: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x33c270, u32, sub_33C270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t23{}, t24{}, t25{}, t26{};
    t1 = *G<u32>(r0 + 0x14);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r4 = r0 + 4;
    r5 = t1;
    r6 = ((t1 != 0) ? t2 : r6);
    if (t1 != 0) {
    L_33c288:
        if (r6 != r5) {
            t3 = *G<u32>(r4 + 0x10);
            r7 = t3;
            if (r6 != t3) {
                t4 = *G<u32>(r6 + 4);
                t5 = *G<u32>(r6);
                *G<u32>(t4) = t5;
                t6 = *G<u32>(r6);
                t7 = *G<u32>(r6 + 4);
                *G<u32>(t6 + 4) = t7;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t11 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t7, r3);
                t26 = xr.s3;
                t25 = xr.s2;
                t24 = xr.s1;
                t23 = xr.s0;
                t12 = *G<u32>(r4 + 4);
                *G<u32>(r6) = t12;
                *G<u32>(r4 + 4) = r6;
                r2 = 0;
                r7 = t5;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t23;
                f1 = t24;
                f2 = t25;
                f3 = t26;
            }
            r6 = r7;
            goto L_33c288;
        }
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 4);
        *G<u32>(t13) = t14;
        *G<u32>(r4 + 4) = t13;
        t15 = *G<u32>(r4);
        r0 = t15;
        r1 = t14;
        if (t15 != 0) {
        L_33c2fc:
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
            if (t22 != 0) goto L_33c2fc;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x33c340: machine-generated draft
// not decompiled yet: sub_2A5688, sub_357468
GFUNC(0x33c340, u32, sub_33C340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    if (r3 != 0) {
        t1 = *G<u32>(r0 + 0x3c);
        t2 = *G<u32>(t1);
        t3 = *G<u32>(t1 + 4);
        r0 = t2;
        r12 = t3 - t2;
        if (r3 >= (u32)((s32)(t3 - t2) >> 2)) goto L_33c3b8;
        t4 = *G<u32>(r0 + (r3 << 2));
        r0 = t4;
        if (t4 == 0) goto L_33c398;
        t5 = (u32)sub_357468(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) goto L_33c390;
        goto L_33c3b8;
    }
    t6 = (u32)sub_357468(r0 + 4, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_33c394;
L_33c390:
    r0 = 1;
L_33c394:
    return r0;
L_33c398:
    t7 = (u32)sub_2A5688(0, 0, 0xe0000008, 0, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_33c3cc;
L_33c3b8:
    t8 = (u32)sub_2A5688(0, 0, 0xe0000003, 0, f0, f1, 0, 0, f2, f3);
    r0 = t8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_33c3cc:
    return 0;
}

// 0x33c3d8: machine-generated draft
// not decompiled yet: sub_357558
GFUNC(0x33c3d8, u32, sub_33C3D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce07c;
    t1 = (u32)sub_357558(r0 + 4);
    *G<u32>(t1 + 0x38) = 0;
    return t1 - 4;
}

// 0x33c3fc: machine-generated draft
// not decompiled yet: sub_3575AC
GFUNC(0x33c3fc, u32, sub_33C3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce07c;
    t1 = (u32)sub_3575AC(r0 + 4);
    return t1 - 4;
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
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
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
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r4 + 0xc);
    r0 = t16;
    if ((t16 & 4) != 0) {
        t17 = (u32)sub_2A21B8(r7, 0x4c42e8, r2, r3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0xc);
    r0 = t18;
    if ((t18 & 2) != 0) {
        t19 = (u32)sub_2A21B8(r7, 0x4c42fc, r2, r3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = (u32)sub_2FF2BC(r5, r7, r6, r3);
    return t20;
}

// 0x33c560: machine-generated draft
// not decompiled yet: sub_2A51B4
GFUNC(0x33c560, u32, sub_33C560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A51B4(r0 + 0x10, r1, r2, r3);
    *G<u32>(t1 - 0x10) = 0;
    *G<u32>(t1 - 0xc) = 0;
    *G<u32>(t1 - 8) = 0;
    *G<u32>(t1 - 4) = 0;
    return t1 - 0x10;
}

// 0x33c584: machine-generated draft
// not decompiled yet: sub_2A74F4
GFUNC(0x33c584, u32, sub_33C584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A74F4(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t1 - 0x10;
}

// 0x33c598: machine-generated draft
// not decompiled yet: sub_2A7440
GFUNC(0x33c598, u32, sub_33C598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2A7440(r0 + 4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33c5a0: machine-generated draft
// not decompiled yet: sub_2A759C
GFUNC(0x33c5a0, u32, sub_33C5A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4ce0bc;
    t1 = (u32)sub_2A759C(r0 + 4, 0x33c5ec, r2, r3);
    *G<u16>(t1 + 8) = 0;
    t2 = (u32)sub_2A759C(t1 + 0xc, 0x33c5ec, 0, 0);
    *G<u16>(t2 + 8) = 0;
    *G<u8>(t2 + 0xa) = 0;
    *G<u8>(t2 + 0xb) = 0;
    *G<u32>(t2 + 0xc) = 0;
    *G<u8>(t2 + 0x10) = 0;
    return t2 - 0x10;
}

// 0x33c5f0: machine-generated draft
// not decompiled yet: sub_2A0FC0, sub_2A1724, sub_2A1A60, sub_2A1A7C, sub_2A3E40
GFUNC(0x33c5f0, u32, sub_33C5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t21{}, t24{}, t25{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t45{}, t48{}, t51{}, t52{}, t54{}, t6{}, t7{}, t8{}, t9{};
    float t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0xa8);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 == 0) goto L_33c620;
    t3 = (u32)sub_2A1A7C(r4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33c618:
    return r0;
L_33c620:
    t6 = vcall(r4, 11, *G<u32>(*G<u32>(r4) + 0x2c), r2, r3);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    t9 = *G<u32>(r4 + 0xc8);
    t10 = *G<u32>(r4 + 0xcc);
    t11 = t8;
    t12 = t10;
    t13 = ((t7 >= t9) ? 0 : 1);
    t14 = (t11 - t12) - t13;
    t15 = ((t6 >= (t7 - t9)) ? 0 : 1);
    r0 = (0 - t14) - t15;
    r1 = t7 - t9;
    r2 = 0;
    r3 = (t11 - t12) - t13;
    r12 = t8;
    r14 = 0;
    r5 = t7;
    if (!(((s64)(s32)0 - (s32)t14 - t15) >= 0)) {
        t18 = vcall(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3);
        t58 = xr.s3;
        t57 = xr.s2;
        t56 = xr.s1;
        t55 = xr.s0;
        t19 = (u32)(s32)*G<s8>(0x5b1be8);
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t55;
        f1 = t56;
        f2 = t57;
        f3 = t58;
        if ((t18 & t19) != 0) {
            t21 = *G<u32>(*G<u32>(r4 + 4) + 8);
            t24 = vcall(t21, 4, r4, *G<u32>(*G<u32>(t21) + 0x10), r3);
            t62 = xr.s3;
            t61 = xr.s2;
            t60 = xr.s1;
            t59 = xr.s0;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t59;
            f1 = t60;
            f2 = t61;
            f3 = t62;
            if (t24 != 0) goto L_33c618;
        }
        *G<u8>(r4 + 0xf7) = 0xb;
        t25 = (u32)sub_2A1A7C(r4, 2, r2, r3, f0, f1, 0, 0, f2, f3);
        return t25;
    }
    t27 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
    t30 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3);
    t66 = xr.s3;
    t65 = xr.s2;
    t64 = xr.s1;
    t63 = xr.s0;
    t31 = *G<u32>(r4 + 0xc4);
    t32 = *G<u32>(r4 + 0xc0);
    t33 = *G<u32>(fr + 0);
    t34 = *G<u32>(fr + 4);
    t35 = t34;
    t36 = t31;
    t37 = ((t33 >= t32) ? 0 : 1);
    t38 = (t35 - t36) - t37;
    t39 = ((t30 >= (t33 - t32)) ? 0 : 1);
    r0 = (0 - t38) - t39;
    r1 = 0;
    r14 = 0;
    r5 = t27;
    r2 = (t35 - t36) - t37;
    r3 = t34;
    r12 = t33 - t32;
    f0 = t63;
    f1 = t64;
    f2 = t65;
    f3 = t66;
    r6 = t31;
    if (!(((s64)(s32)0 - (s32)t38 - t39) >= 0)) {
        t40 = (u32)(s32)*G<s8>(r5 + 0x8d);
        r0 = t40;
        if (t40 != 0) {
            t41 = *G<u32>(r4 + 0x90);
            *G<u16>(t41 + 0x30) = *G<u16>(t41 + 0x30) + 1;
            t45 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3);
            t70 = xr.s3;
            t69 = xr.s2;
            t68 = xr.s1;
            t67 = xr.s0;
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t67;
            f1 = t68;
            f2 = t69;
            f3 = t70;
            if (t45 != 0) {
                t48 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3);
                t74 = xr.s3;
                t73 = xr.s2;
                t72 = xr.s1;
                t71 = xr.s0;
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t71;
                f1 = t72;
                f2 = t73;
                f3 = t74;
                if ((t48 + 1) != 0) {
                    *G<u32>(r4 + 0x1bc) = *G<u32>(r4 + 0x1bc) + 1;
                    t51 = (u32)sub_2A1724(fr + 8, r4, *G<u32>(r4 + 0x90), r3, f0, f1, 0, 0, f2, f3);
                    r0 = t51;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    t52 = *G<u32>(r4 + 4);
    t54 = (u32)sub_2A0FC0(t52 + 0x14, *G<u32>(r4 + 0x90), 0, r3, f0, f1, 0, 0, f2, f3);
    return t54;
}

// 0x33c774: machine-generated draft
GFUNC(0x33c774, u32, sub_33C774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 2) ? 0 : ((t1 == 2) ? 1 : t1));
}

// 0x33c788: machine-generated draft
// not decompiled yet: sub_2A0E40, sub_2A0F64, sub_2A0FC0, sub_2A1724, sub_2A48DC, sub_2A4BA0, sub_2A5EF4, sub_2A7838, sub_2FF778, sub_3006C8, sub_3006D8, sub_300744, sub_300750
GFUNC(0x33c788, u32, sub_33C788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t40{}, t41{}, t42{}, t45{}, t47{}, t48{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t68{}, t69{};
    float t10{}, t11{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    const Frame fr(116, 4);   // 112 bytes of locals, 1 stack arguments
    *G<u32>(fr + 112) = a4;
    t3 = vcallx(r1, 4, *G<u32>(*G<u32>(r1) + 0x10), r2, r3, f0, f1);
    r4 = r1;
    r7 = r0;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t6 = vcall(r4, 15, 3, *G<u32>(*G<u32>(r4) + 0x3c), r3);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        *G<u32>(r4 + 0x178) = 0;
        *G<u32>(r4 + 0x174) = 0;
        *G<u32>(r4 + 0x17c) = r5;
        *G<u32>(r4 + 0x180) = *G<u32>(r6);
        t12 = (u32)sub_2FF778(0xb0, 0, 0, 0, t8, t9, 0, 0, t10, t11);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        r6 = ((t12 == 0) ? 0 : r6);
        if (t12 != 0) {
            *G<u32>(fr + 0) = r9;
            t13 = (u32)sub_2A48DC(r0, r4, 3, 0x60, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t13;
            r14 = 0;
            r6 = t13;
        }
        t14 = *G<u32>(r6 + 0x80);
        t15 = *G<u8>(0x54cc6e);
        r10 = 0x54cc6e;
        r11 = 0x59eaf0;
        r8 = t14;
        r0 = t15;
        if (t15 == 0) goto L_33c880;
        t16 = *G<u32>(0x54cc80);
        t17 = *G<u32>(r11);
        r0 = t17;
        r1 = t16;
        if ((s32)t17 >= (s32)0) goto L_33c868;
        r1 = r1 - (0 - r0);
        r0 = 0 - r0;
        goto L_33c86c;
    }
    *G<u32>(fr + 0) = 0x80050002;
    t18 = (u32)sub_2A7838(r7, fr + 0);
    return t18;
L_33c868:
    r1 = r1 + r0;
L_33c86c:
    t19 = (u32)sub_2A0F64(r8, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33c88c;
L_33c880:
    t21 = (u32)sub_2A0F64(r8, *G<u32>(fr + 0x70), r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33c88c:
    *G<u32>(r8) = 0x1f4;
    t23 = (u32)sub_2A0FC0(*G<u32>(r4 + 4) + 0x14, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    t24 = (u32)sub_2A1724(fr + 4, r4, r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = *G<u32>(fr + 4);
    t26 = *G<u32>(fr + 8);
    t27 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x3c) = t25;
    *G<u32>(fr + 0x40) = t26;
    *G<u32>(fr + 0x44) = t27;
    *G<u8>(fr + 0x38) = r9;
    t28 = (u32)sub_2A5EF4(fr + 0x3c, fr + 0x38);
    r1 = 0;
    r0 = r6;
    r2 = 0;
    r3 = fr + 0x3c;
    r14 = 0;
    if (t28 != 0) {
        t29 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t30 = *G<u32>(fr + 0x3c);
        t31 = *G<u32>(fr + 0x40);
        t32 = *G<u32>(fr + 0x44);
        *G<u32>(r7) = t30;
        *G<u32>(r7 + 4) = t31;
        *G<u32>(r7 + 8) = t32;
        return t30;
    }
    t33 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) {
        t34 = *G<u8>(r10);
        r0 = t34;
        if (t34 != 0) {
            t36 = (u32)sub_300750(fr + 0, 0x32, *G<u32>(r11), 0, f0, f1, 0, 0, f2, f3);
            t37 = (u32)sub_300744(fr + 0);
            t40 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t73 = xr.s3;
            t72 = xr.s2;
            t71 = xr.s1;
            t70 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t40;
            r3 = 0;
            r14 = 0;
            f0 = t70;
            f1 = t71;
            f2 = t72;
            f3 = t73;
            if (t40 == 0) goto L_33ca14;
        L_33c950:
            t41 = (u32)sub_2A0E40(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t42 = (u32)sub_3006D8(fr + 0, 0, 0x1d4, 0x33caa8);
            r0 = t42;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t42 == 0) goto L_33ca14;
            t45 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t77 = xr.s3;
            t76 = xr.s2;
            t75 = xr.s1;
            t74 = xr.s0;
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t74;
            f1 = t75;
            f2 = t76;
            f3 = t77;
            if (t45 != 0) goto L_33c950;
        } else {
            t47 = (u32)sub_300750(fr + 0, 0x32, *G<u32>(fr + 0x70), 0, f0, f1, 0, 0, f2, f3);
            t48 = (u32)sub_300744(fr + 0);
            t51 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t81 = xr.s3;
            t80 = xr.s2;
            t79 = xr.s1;
            t78 = xr.s0;
            t52 = (u32)(s32)*G<s8>(r10);
            r2 = 0;
            r1 = t52;
            r0 = t51 & ~t52;
            r3 = 0;
            r14 = 0;
            f0 = t78;
            f1 = t79;
            f2 = t80;
            f3 = t81;
            r5 = (((t51 & ~t52) != 0) ? 0x1db : r5);
            if ((t51 & ~t52) != 0) {
            L_33c9d0:
                t53 = (u32)sub_2A0E40(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t54 = (u32)sub_3006D8(fr + 0, 0, r5, 0x4c424c);
                r0 = t54;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t54 != 0) {
                    t57 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t85 = xr.s3;
                    t84 = xr.s2;
                    t83 = xr.s1;
                    t82 = xr.s0;
                    t58 = (u32)(s32)*G<s8>(r10);
                    r0 = t57 & ~t58;
                    r1 = t58;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t82;
                    f1 = t83;
                    f2 = t84;
                    f3 = t85;
                    if ((t57 & ~t58) != 0) goto L_33c9d0;
                }
            }
        }
    L_33ca14:
        t59 = (u32)sub_3006C8(fr + 0);
        t60 = *G<u32>(r4 + 0x178);
        if (t60 != 0) { t61 = (u32)sub_2A4BA0(t60, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x178) = r9;
        *G<u32>(r4 + 0x174) = r9;
        *G<u32>(r4 + 0x17c) = r9;
        t64 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t64;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t64 == 0) goto L_33ca68;
    }
    *G<u32>(fr + 0x48) = 0x10001;
    t65 = (u32)sub_2A7838(r7, fr + 0x48);
    return t65;
L_33ca68:
    t68 = vcallx(r4, 15, 0, *G<u32>(*G<u32>(r4) + 0x3c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x80050008;
    t69 = (u32)sub_2A7838(r7, fr + 0);
    return t69;
}

// 0x33cb00: machine-generated draft
GFUNC(0x33cb00, u32, sub_33CB00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 1) ? 0 : t1);
}

// 0x33cb10: machine-generated draft
GFUNC(0x33cb10, u32, sub_33CB10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x33cb24: machine-generated draft
GFUNC(0x33cb24, u32, sub_33CB24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x33cb38: machine-generated draft
GFUNC(0x33cb38, u32, sub_33CB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0xa5);
    return t1;
}

// 0x33cb40: machine-generated draft
// not decompiled yet: sub_2A3240
GFUNC(0x33cb40, u32, sub_33CB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2A3240(r0 + 0x184, r1, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x33cb48: machine-generated draft
GFUNC(0x33cb48, u32, sub_33CB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xa5) = 1;
    return r0;
}

// 0x33cb54: machine-generated draft
// not decompiled yet: sub_2A1A7C
GFUNC(0x33cb54, u32, sub_33CB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x1a4);
    if (t1 != 0) { *G<u8>(r0 + 0x1a4) = ((t1 != 0) ? 0 : t1); }
    r4 = r0;
    r5 = r1;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        if (r2 == 0) { *G<u32>(r4 + 0xa8) = r5; }
        if (r2 != 0) { t2 = (u32)sub_2A1A7C(((r2 != 0) ? r4 : r0), r1, r2, r3, f0, f1, 0, 0, f2, f3); }
        if (r5 != 2) { *G<u8>(r4 + 0xf7) = r5; }
        r0 = ((r2 != 0) ? t2 : ((r2 != 0) ? r4 : r0));
    }
    return r0;
}

// 0x33cb90: machine-generated draft
GFUNC(0x33cb90, u32, sub_33CB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x9c);
}

// 0x33cb98: machine-generated draft
GFUNC(0x33cb98, u32, sub_33CB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x9c) = r1;
    return r0;
}

// 0x33cba0: machine-generated draft
// not decompiled yet: sub_2A0910, sub_2A0928, sub_2A1A60, sub_2A1CA8, sub_341CA4, sub_341E54, sub_341EF8, sub_341FE4, sub_3424B4, sub_36B2DC
GFUNC(0x33cba0, u32, sub_33CBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t52{}, t55{}, t58{}, t59{}, t6{}, t60{}, t7{}, t8{};
    bool cnd_33cce4{}, cnd_33cd68{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 8) = 0x4ce6d4;
    *G<u16>(fr + 0xc) = *G<u16>(r1 + 0x30);
    t3 = (u32)sub_3424B4(*G<u32>(r0 + 0x8c), fr + 8, 0, r3);
    r4 = r0;
    r8 = r1;
    r10 = 0x4ce6d4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
        t6 = *G<u32>(t5 + 0x84);
        t7 = *G<u16>(r6 + 0x88);
        r0 = t6;
        r1 = t7;
        r14 = 0;
        if (t6 > t7) {
            t8 = *G<u32>(r8 + 0x60);
            t10 = (u32)sub_36B2DC(r4 + 0xac, t8 - *G<u32>(r6 + 0x60));
            t11 = *G<u32>(r4 + 0xb4);
            t12 = *G<u32>(r4 + 0xb0);
            t13 = *G<u32>(r4 + 0x214);
            t14 = *G<u32>(r4 + 0x218);
            t15 = ((t13 < ((t12 >> 3) + ((t11 >> 2) << 2))) ? ((t12 >> 3) + ((t11 >> 2) << 2)) : t13);
            t16 = ((t14 < ((t12 >> 3) + ((t11 >> 2) << 2))) ? t14 : ((t12 >> 3) + ((t11 >> 2) << 2)));
            *G<u32>(r4 + 0x214) = t15;
            *G<u32>(r4 + 0x218) = t16;
            r1 = t14;
            r0 = t16;
            r2 = t15;
            r3 = 0;
            r14 = 0;
        }
        t18 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r6, r2, 0, f0, f1);
        t20 = (u32)sub_341EF8(fr + 4, *G<u32>(r4 + 0x8c), 0, 0);
        *G<u32>(fr + 0x38) = *G<u32>(fr + 4);
        t23 = (u32)sub_2A0910(*G<u32>(r4 + 0x8c), fr + 0x38);
        t24 = *G<u16>(r8 + 0x30);
        *G<u16>(fr + 0x2c) = 2;
        t25 = (((s32)(((s32)(t24 - 2) < (s32)0) ? (0 - (t24 - 2)) : (t24 - 2)) < (s32)0x8000) ? (t24 - 2) : t24);
        *G<u32>(fr + 0x28) = r10;
        r0 = t25;
        r1 = (((s32)(t24 - 2) < (s32)0) ? (0 - (t24 - 2)) : (t24 - 2));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t23;
        if ((s32)(((s32)(t24 - 2) < (s32)0) ? (0 - (t24 - 2)) : (t24 - 2)) >= (s32)0x8000) {
            t26 = (((s32)r0 >= (s32)2) ? ((((s32)r0 < (s32)2) ? (r0 + 0xfffe) : (r0 - 2)) - 0x10000) : (((s32)r0 < (s32)2) ? (r0 + 0xfffe) : (r0 - 2)));
            r0 = t26;
        }
        r1 = (r7 >> 0x10) << 0x10;
        r9 = 0;
        r7 = ((r7 >> 0x10) << 0x10) | (u32)(u16)r0;
        r0 = (u32)(u16)r0;
        goto L_33cdac;
    L_33ccb8:
        t27 = *G<u16>(r5 + 0x30);
        t28 = (((s32)(t27 - (u32)(u16)r7) < (s32)0) ? (0 - (t27 - (u32)(u16)r7)) : (((s32)(t27 - (u32)(u16)r7) >= (s32)0) ? (t27 - (u32)(u16)r7) : r3));
        r1 = t27;
        r2 = (u32)(u16)r7;
        r0 = t27 - (u32)(u16)r7;
        r3 = t28;
        if ((s32)t28 >= (s32)0x8000) {
            t29 = (((s32)r1 >= (s32)r2) ? ((((s32)r1 < (s32)r2) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r1 < (s32)r2) ? (r0 + 0x10000) : r0));
            r0 = t29;
        }
        cnd_33cce4 = (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r0)) != 0;
        r0 = (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r0));
        if (cnd_33cce4) goto L_33cdb4;
        if (r5 != 0) {
            t30 = *G<u32>(r5 + 0x60);
            t31 = *G<u32>(r5 + 0x64);
            t32 = *G<u32>(r6 + 0x60);
            t33 = *G<u32>(r6 + 0x64);
            t34 = t31;
            t35 = t33;
            t36 = ((t30 >= t32) ? 0 : 1);
            r2 = t30;
            r3 = t31;
            r0 = (t34 - t35) - t36;
            r1 = t33;
            if (!((u64)t34 >= (u64)t35 + t36)) {
                t38 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r5, r2, 0, f0, f1);
                t39 = (u32)sub_2A1CA8(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = r9 + 1;
            }
        }
        t40 = *G<u32>(fr + 4);
        t41 = *G<u32>(t40 + 0xc);
        r1 = t40;
        r0 = t41;
        if (t41 != 0) {
        L_33cd44:
            *G<u32>(fr + 4) = r0;
            t42 = *G<u32>(r0 + 8);
            r0 = t42;
            if (t42 != 0) goto L_33cd44;
        } else {
            t43 = *G<u32>(r1 + 4);
            t44 = *G<u32>(t43 + 0xc);
            r0 = t43;
            r2 = t44;
            if (r1 == t44) {
            L_33cd68:
                *G<u32>(fr + 4) = r0;
                t45 = *G<u32>(r0 + 4);
                t46 = *G<u32>(t45 + 0xc);
                cnd_33cd68 = r0 == t46;
                r1 = r0;
                r2 = t46;
                r0 = t45;
                if (cnd_33cd68) goto L_33cd68;
            }
            t47 = *G<u32>(r1 + 0xc);
            if (t47 != r0) { *G<u32>(fr + 4) = r0; }
            r1 = t47;
        }
        *G<u32>(fr + 0x18) = *G<u32>(fr + 4);
        t50 = (u32)sub_2A0910(*G<u32>(r4 + 0x8c), fr + 0x18);
        r0 = t50;
        r1 = 0;
        r14 = 0;
        r5 = t50;
        if ((s32)r9 >= (s32)2) goto L_33cdb4;
    L_33cdac:
        if (r5 != 0) goto L_33ccb8;
    L_33cdb4:
        t52 = (u32)sub_341FE4(*G<u32>(r4 + 0x8c));
        *G<u32>(fr + 0x28) = r10;
        *G<u16>(fr + 0x2c) = *G<u16>(r8 + 0x30);
        t55 = (u32)sub_341CA4(*G<u32>(r4 + 0x8c), fr + 0x28, 0, 0);
        t58 = (u32)sub_341E54(*G<u32>(r4 + 0x8c), 0, 0, 0x8000);
        if (t58 != 0) { t59 = (u32)sub_2A1CA8(((t58 != 0) ? r4 : t58), t58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        return ((t58 != 0) ? t59 : ((t58 != 0) ? r4 : t58));
    }
    t60 = *G<u32>(r4 + 0x1e4);
    *G<u32>(r4 + 0x1e4) = t60 + 1;
    return t60 + 1;
}

// 0x33ce1c: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A7838, sub_2CD2FC
GFUNC(0x33ce1c, u32, sub_33CE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0xa4);
    if (r1 == 2) { *G<u8>(r0 + 0x1a4) = 0; }
    t2 = *G<u32>(r0 + 0x17c);
    *G<u8>(r0 + 0xa4) = r1;
    r4 = r0;
    r6 = t1;
    r9 = 0;
    r5 = r1;
    r0 = t2;
    if (t2 == 0) goto L_33ced4;
    *G<u32>(fr + 0x1c) = 0x80050007;
    t3 = (u32)sub_2A7838(fr + 4, fr + 0x1c);
    r7 = 0x80050007;
    r1 = 0;
    r0 = 0x10001;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != 1) {
        if (r6 == 3) goto L_33cee0;
        goto L_33ce90;
    }
    if (r5 == 2) goto L_33cf04;
    goto L_33cee8;
L_33ce84:
    t4 = (u32)sub_2CD2FC(fr + 4, fr + 0x20);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r14 = 0;
L_33ce90:
    t6 = *G<u32>(fr + 0xc);
    t7 = *G<u32>(r4 + 0x178);
    t8 = *G<u32>(r4 + 0x17c);
    t9 = *G<u32>(fr + 8);
    t10 = *G<u32>(fr + 4);
    if (t7 != 0) { t11 = (u32)sub_2A4BA0(t7, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x178) = r9;
    *G<u32>(r4 + 0x174) = r9;
    *G<u32>(r4 + 0x17c) = r9;
    *G<u32>(fr + 0) = r4 + 0x180;
    t12 = fcallx(t8, r4, t10, t9, t6, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t12;
    r6 = t6;
    r5 = t8;
    r7 = t9;
    r8 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33ced4:
    return 1;
L_33cee0:
    if (r5 == 0) goto L_33cf04;
L_33cee8:
    *G<u32>(fr + 0x10) = r7;
    t13 = (u32)sub_2A7838(fr + 0x20, fr + 0x10);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33ce84;
L_33cf04:
    *G<u32>(fr + 0) = r0;
    t14 = (u32)sub_2A7838(fr + 0x20, fr + 0);
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33ce84;
}

// 0x33cf24: machine-generated draft
GFUNC(0x33cf24, u32, sub_33CF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xa0);
}

// 0x33cf2c: machine-generated draft
// not decompiled yet: sub_2A0928, sub_2A0FC0, sub_2A48DC, sub_2A4BA0, sub_2FF778
GFUNC(0x33cf2c, u32, sub_33CF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t16{}, t18{}, t19{}, t3{}, t5{}, t6{}, t7{};
    float t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x90);
    *G<u32>(r0 + 0xa0) = r1;
    r4 = r0;
    r5 = 0;
    r0 = r1;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r1, r2, 0, f0, f1);
        t5 = (u32)sub_2A4BA0(*G<u32>(r4 + 0x90), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x90) = r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = r5;
        t7 = (u32)sub_2A48DC(r0, r4, 4, 0x40, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
    }
    *G<u32>(r4 + 0x90) = r0;
    t10 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t26 = xr.s3;
    t25 = xr.s2;
    t24 = xr.s1;
    t23 = xr.s0;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t23;
    f1 = t24;
    f2 = t25;
    f3 = t26;
    if (t10 == 0) goto L_33cff8;
    t13 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t30 = xr.s3;
    t29 = xr.s2;
    t28 = xr.s1;
    t27 = xr.s0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t27;
    f1 = t28;
    f2 = t29;
    f3 = t30;
    if ((t13 + 1) == 0) goto L_33cff8;
    t16 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t34 = xr.s3;
    t33 = xr.s2;
    t32 = xr.s1;
    t31 = xr.s0;
    t18 = *G<u32>(*G<u32>(r4 + 0x90) + 0x80);
    r0 = t18;
    r1 = t16;
    r2 = t18;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    f1 = t32;
    f2 = t33;
    f3 = t34;
L_33cfe0:
    *G<u32>(r0) = r1;
    t19 = *G<u32>(r4 + 4);
    return sub_2A0FC0(t19 + 0x14, *G<u32>(r4 + 0x90), 0, r3, f0, f1, 0, 0, f2, f3);
L_33cff8:
    r0 = *G<u32>(*G<u32>(r4 + 0x90) + 0x80);
    r1 = 0x3e8;
    goto L_33cfe0;
}

// 0x33d008: machine-generated draft
GFUNC(0x33d008, u32, sub_33D008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xa5) = 0;
    return r0;
}

// 0x33d014: machine-generated draft
// not decompiled yet: sub_2A06BC, sub_2A0928, sub_2A0FC0, sub_2A1724, sub_2A1A7C, sub_2A35D8, sub_2A48DC, sub_2A4BA0, sub_2A7540, sub_2A7644, sub_2FF778, sub_3384D8, sub_33AC08, sub_33CBA0, sub_33DE90, sub_33E004, sub_355340, sub_3555C4, sub_35583C, sub_366D0C, sub_36B2DC, sub_36FB74, sub_3721F0, sub_4112B0, sub_41132C
GFUNC(0x33d014, u32, sub_33D014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t101{}, t104{}, t106{}, t108{}, t109{}, t11{}, t112{}, t115{}, t116{}, t117{}, t118{}, t12{}, t121{}, t124{}, t127{}, t129{}, t13{}, t130{}, t132{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t153{}, t154{}, t156{}, t157{}, t158{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t17{}, t170{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t185{}, t2{}, t21{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t59{}, t6{}, t62{}, t63{}, t66{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t76{}, t78{}, t8{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t9{}, t90{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{};
    bool cnd_33d088{}, cnd_33d108{}, cnd_33d1f8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u16>(r1 + 0x22);
    t2 = *G<u32>(0x54cc38);
    t3 = *G<u32>(0x54cc3c);
    *G<u32>(r0 + 0xc8) = t2;
    *G<u32>(r0 + 0xcc) = t3;
    t4 = *G<u16>(r1 + 0x22);
    r4 = r0;
    r5 = r1;
    r10 = 0;
    r9 = t1 & 0xf;
    r0 = t4;
    r1 = t3;
    if ((t4 & 0x600) != 0) {
        t5 = *G<u8>(r4 + 0x84);
        r0 = t5;
        if (t5 == 2) goto L_33d0f8;
        t6 = *G<u8>(r4 + 0xf5);
        r1 = t6;
        if (t6 == 0) goto L_33d7e8;
        t7 = *G<u8>(r4 + 0xa4);
        r1 = t7;
        if (t7 != 2) goto L_33d7e8;
        if (r0 == 1) goto L_33d7e8;
    } else {
        if ((r0 & 0xf) == 0) {
            if ((r0 & 0x10) != 0) goto L_33d094;
        }
        cnd_33d088 = (r0 & 0x1f) != 1;
        r0 = r0 & 0x1f;
        if (cnd_33d088) goto L_33d09c;
    L_33d094:
        t8 = *G<u32>(r5 + 0x34);
        *G<u32>(r4 + 0xec) = t8;
        r0 = t8;
    L_33d09c:
        if (r9 != 0) {
            t9 = *G<u8>(r4 + 0xf5);
            r0 = t9;
            if (t9 != 0) {
                t10 = *G<u8>(r5 + 0x24);
                r1 = t10;
                if (t10 == r0) goto L_33d0f8;
                if (r9 != 1) goto L_33d7e8;
                t11 = *G<u16>(r5 + 0x22);
                r0 = t11;
                if ((t11 & 0x10) != 0) goto L_33d7e8;
                return sub_2A1A7C(r4, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            }
            t12 = *G<u16>(r5 + 0x22);
            if ((t12 & 0xf) == 1) { t13 = *G<u8>(r5 + 0x24); }
            if ((t12 & 0xf) == 1) { *G<u8>(r4 + 0xf5) = (((t12 & 0xf) == 1) ? t13 : (t12 & 0xf)); }
            r0 = (((t12 & 0xf) == 1) ? t13 : (t12 & 0xf));
        }
    }
L_33d0f8:
    t14 = *G<u16>(r5 + 0x22);
    r0 = t14;
    r11 = 0;
    if ((t14 & 0x40) != 0) {
        cnd_33d108 = (r0 & 0xf) == 1;
        r0 = 0xb0;
        if (!(cnd_33d108)) {
            t15 = (u32)sub_2FF778(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) goto L_33d188;
            *G<u32>(fr + 0) = r11;
            t17 = (u32)sub_2A48DC(r0, r4, *G<u16>(r5 + 0x22) & 0xf, 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t17;
            r14 = 0;
            r8 = t17;
            goto L_33d18c;
        }
        t18 = (u32)sub_2FF778(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            *G<u32>(fr + 0) = *G<u32>(r5 + 0x3c);
            t21 = (u32)sub_2A48DC(r0, r4, *G<u16>(r5 + 0x22) & 0xf, 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t21;
            r14 = 0;
            r8 = t21;
            goto L_33d18c;
        }
    L_33d188:
        r8 = 0;
    L_33d18c:
        *G<u16>(r8 + 0x30) = *G<u16>(r5 + 0x30);
        *G<u8>(r8 + 0x38) = *G<u8>(r5 + 0x38);
        *G<u32>(r4 + 0x1e0) = *G<u32>(r4 + 0x1e0) + 1;
        t25 = (u32)sub_2A1724(fr + 0, r4, r8, r3, f0, f1, 0, 0, f2, f3);
        t26 = *G<u16>(r8 + 0x22);
        r1 = 0;
        r2 = 0;
        r0 = t26 & 0xf;
        r3 = 0;
        r14 = 0;
        r6 = (((t26 & 0xf) == 3) ? 0 : r6);
        if ((t26 & 0xf) == 3) {
        L_33d1cc:
            t27 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = ((t27 == 0) ? 0 : r7);
            if (t27 != 0) {
                *G<u32>(fr + 0) = r11;
                t28 = (u32)sub_2A48DC(r0, r4, 3, 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t28;
                r14 = 0;
                r7 = t28;
            }
            *G<u16>(r7 + 0x30) = *G<u16>(r5 + 0x30);
            *G<u8>(r7 + 0x38) = *G<u8>(r5 + 0x38);
            t31 = (u32)sub_2A1724(fr + 0, r4, r7, r3, f0, f1, 0, 0, f2, f3);
            t32 = (u32)sub_2A4BA0(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            cnd_33d1f8 = (s32)(r6 + 1) < (s32)2;
            r0 = t32;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 + 1;
            if (cnd_33d1f8) goto L_33d1cc;
        }
        t33 = (u32)sub_2A4BA0(r8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u16>(r5 + 0x22);
    r0 = t34;
    if ((t34 & 0x20) != 0) {
        *G<u32>(r4 + 0x210) = *G<u32>(r4 + 0x210) + 1;
        t37 = (u32)sub_35583C(*G<u32>(r4 + 0x88), r5, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r7 = 1;
    switch (r9) {
        case 0: goto L_33d448;
        case 1: goto L_33d528;
        case 2: goto L_33d280;
        case 3: goto L_33d38c;
        case 4: goto L_33d654;
    }
    goto L_33d6dc;
L_33d280:
    t38 = *G<u16>(r5 + 0x22);
    r0 = t38;
    if ((t38 & 0x10) != 0) goto L_33d3c4;
    r10 = 1;
    if ((r0 & 0x20) != 0) goto L_33d750;
    if ((r0 & 0x600) != 0) {
        t39 = *G<u8>(r4 + 0xf8);
        r0 = t39;
        if (t39 == 0) {
            t40 = *G<u16>(r5 + 0x30);
            *G<u16>(r4 + 0xe8) = t40;
            t41 = *G<u8>(r5 + 0x24);
            *G<u8>(r4 + 0xf8) = t41;
            r1 = t40;
            r0 = t41;
        }
        t42 = *G<u8>(r5 + 0x24);
        if (*G<u8>(r4 + 0xf8) != t42) { *G<u8>(r4 + 0xf8) = t42; }
        t44 = *G<u16>(r5 + 0x30);
        t45 = *G<u16>(r4 + 0xe8);
        t46 = (((s32)(t44 - t45) < (s32)0) ? (0 - (t44 - t45)) : (((s32)(t44 - t45) >= (s32)0) ? (t44 - t45) : r3));
        r0 = t44 - t45;
        r1 = t44;
        r2 = t45;
        r3 = t46;
        if ((s32)t46 < (s32)0x8000) goto L_33d32c;
        if ((s32)r1 < (s32)r2) goto L_33d320;
        goto L_33d328;
    }
    t47 = *G<u16>(r5 + 0x30);
    t48 = *G<u16>(r4 + 0xdc);
    t49 = (((s32)(t47 - t48) < (s32)0) ? (0 - (t47 - t48)) : (((s32)(t47 - t48) >= (s32)0) ? (t47 - t48) : r3));
    r1 = t47;
    r2 = t48;
    r0 = t47 - t48;
    r3 = t49;
    if ((s32)t49 < (s32)0x8000) goto L_33d32c;
    if ((s32)r1 >= (s32)r2) goto L_33d328;
L_33d320:
    r0 = r0 + 0x10000;
    goto L_33d32c;
L_33d328:
    r0 = r0 - 0x10000;
L_33d32c:
    if ((s32)r0 >= (s32)0) {
        t50 = *G<u32>(r4 + 0x1e8);
        *G<u32>(r4 + 0x1e8) = r0 + t50;
        t51 = *G<u16>(r5 + 0x22);
        r1 = t50;
        r0 = t51;
        if ((t51 & 0x600) != 0) {
            t52 = *G<u16>(r5 + 0x30);
            *G<u16>(r4 + 0xe8) = t52 + 1;
            r0 = t52 + 1;
            goto L_33d6dc;
        }
        t53 = *G<u16>(r5 + 0x30);
        *G<u16>(r4 + 0xdc) = t53 + 1;
        r0 = t53 + 1;
        goto L_33d6dc;
    }
    *G<u32>(r4 + 0x1f0) = *G<u32>(r4 + 0x1f0) + 1;
    t55 = *G<u8>(0x59ead0);
    r0 = t55;
    r10 = ((t55 != 0) ? 0 : r10);
    goto L_33d6dc;
L_33d38c:
    t56 = *G<u16>(r5 + 0x22);
    r0 = t56;
    if ((t56 & 0x10) == 0) goto L_33d3dc;
    t59 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 != 0) {
        t62 = vcallx(r4, 15, 0, *G<u32>(*G<u32>(r4) + 0x3c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_33d3c4:
    t63 = (u32)sub_33CBA0(r4, r5, 0, r3);
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33d6dc;
L_33d3dc:
    t66 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t69 = vcallx(r4, 13, *G<u32>(*G<u32>(r4) + 0x34), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t189 = xr.s3;
    t188 = xr.s2;
    t187 = xr.s1;
    t186 = xr.s0;
    if (((t66 != 0) ? 1 : 0) != 0) { t70 = *G<u32>(r4 + 0x70); }
    t71 = (((t66 != 0) ? 1 : 0) == 0) || (((((t66 != 0) ? 1 : 0) != 0) ? t70 : t69) == 0);
    r0 = ((((t66 != 0) ? 1 : 0) != 0) ? t70 : t69);
    r6 = ((t66 != 0) ? 1 : 0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t186;
    f1 = t187;
    f2 = t188;
    f3 = t189;
    if (t71 == 0) {
        t72 = (u32)sub_3721F0(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t73 = *G<u32>(r4 + 0x70);
        t76 = vcallx(t73, 4, r4, *G<u32>(*G<u32>(t73) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t191 = xr.s1;
        t190 = xr.s0;
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t190;
        f1 = t191;
    }
    t78 = (u32)sub_3384D8(*G<u32>(r4 + 4), r4, r2, r3, f0, f1);
    r0 = t78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33d6dc;
L_33d448:
    t81 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t195 = xr.s3;
    t194 = xr.s2;
    t193 = xr.s1;
    t192 = xr.s0;
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t192;
    f1 = t193;
    f2 = t194;
    f3 = t195;
    if (t81 == 0) goto L_33d6dc;
    t82 = *G<u16>(r5 + 0x22);
    r0 = t82;
    if ((t82 & 0x10) == 0) goto L_33d6dc;
    t83 = *G<u8>(r4 + 0x98);
    r0 = t83;
    if (t83 != 0) goto L_33d6dc;
    t84 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t84 == 0) ? 0 : r6);
    if (t84 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x178);
        t86 = (u32)sub_2A48DC(r0, r4, 1, 0x60, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t86;
        r14 = 0;
        r6 = t86;
    }
    t87 = (u32)sub_2A7540(r5 + 0x40);
    t88 = (u32)sub_2A7644(r5 + 0x40);
    t90 = (u32)sub_366D0C(*G<u32>(r4 + 4) + 0x94, t88, t87, 0, f0);
    *G<u32>(r6 + 0x34) = t90;
    t92 = *G<u32>(*G<u32>(r4 + 0x94) + 0x80);
    t93 = *G<u32>(t92 + 0x10);
    t94 = *G<u32>(t92 + 0x14);
    *G<u32>(fr + 8) = t93;
    *G<u32>(fr + 0xc) = t94;
    t96 = (u32)sub_36FB74(*G<u32>(r6 + 0x80), fr + 8);
    t97 = (u32)sub_2A1724(fr + 0x10, r4, r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_2A4BA0(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = *G<u32>(r4 + 4);
    t101 = (u32)sub_2A0928(t99 + 0x14, *G<u32>(r4 + 0x94), 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x98) = r7;
    r0 = t101;
    r14 = 0;
    r8 = t87;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    goto L_33d6dc;
L_33d528:
    t104 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t199 = xr.s3;
    t198 = xr.s2;
    t197 = xr.s1;
    t196 = xr.s0;
    r0 = *G<u16>(r5 + 0x22) & 0x10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t196;
    f1 = t197;
    f2 = t198;
    f3 = t199;
    if (t104 != 0) {
        if (r0 == 0) goto L_33d594;
        t106 = *G<u32>(r4 + 0x174);
        r0 = t106;
        if (t106 != 0) {
            t108 = (u32)sub_2A35D8(r0, *G<u32>(r5 + 0x3c), r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x174) = r11;
            r1 = 0;
            r0 = t108;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t109 = (u32)sub_33CBA0(r4, r5, 0, r3);
        t112 = vcallx(r4, 15, 2, *G<u32>(*G<u32>(r4) + 0x3c), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t203 = xr.s3;
        t202 = xr.s2;
        t201 = xr.s1;
        t200 = xr.s0;
        r1 = 0;
        r0 = t112;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t200;
        f1 = t201;
        f2 = t202;
        f3 = t203;
        goto L_33d5a4;
    }
    if (r0 != 0) goto L_33d5a4;
L_33d594:
    t115 = vcallx(r4, 12, *G<u32>(*G<u32>(r4) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t207 = xr.s3;
    t206 = xr.s2;
    t205 = xr.s1;
    t204 = xr.s0;
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t204;
    f1 = t205;
    f2 = t206;
    f3 = t207;
L_33d5a4:
    t116 = *G<u32>(r4 + 0x90);
    r0 = t116;
    if (t116 != 0) goto L_33d6dc;
    t117 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t117;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t117 != 0) {
        *G<u32>(fr + 0) = r11;
        t118 = (u32)sub_2A48DC(r0, r4, 4, 0x40, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t118;
        r14 = 0;
    }
    *G<u32>(r4 + 0x90) = r0;
    t121 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t211 = xr.s3;
    t210 = xr.s2;
    t209 = xr.s1;
    t208 = xr.s0;
    r0 = t121;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t208;
    f1 = t209;
    f2 = t210;
    f3 = t211;
    if (t121 == 0) goto L_33d644;
    t124 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t215 = xr.s3;
    t214 = xr.s2;
    t213 = xr.s1;
    t212 = xr.s0;
    r0 = t124;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t212;
    f1 = t213;
    f2 = t214;
    f3 = t215;
    if ((t124 + 1) == 0) goto L_33d644;
    t127 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t219 = xr.s3;
    t218 = xr.s2;
    t217 = xr.s1;
    t216 = xr.s0;
    t129 = *G<u32>(*G<u32>(r4 + 0x90) + 0x80);
    r0 = t129;
    r1 = t127;
    r2 = t129;
    r3 = 0;
    r14 = 0;
    f0 = t216;
    f1 = t217;
    f2 = t218;
    f3 = t219;
L_33d62c:
    *G<u32>(r0) = r1;
    t130 = *G<u32>(r4 + 4);
    t132 = (u32)sub_2A0FC0(t130 + 0x14, *G<u32>(r4 + 0x90), 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t132;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33d6dc;
L_33d644:
    r0 = *G<u32>(*G<u32>(r4 + 0x90) + 0x80);
    r1 = 0x3e8;
    goto L_33d62c;
L_33d654:
    *G<u32>(r4 + 0x1dc) = *G<u32>(r4 + 0x1dc) + 1;
    t136 = *G<u16>(r5 + 0x22);
    if ((t136 & 0x10) != 0) { t137 = *G<u32>(r4 + 0x90); }
    r0 = (((t136 & 0x10) != 0) ? t137 : t136);
    if (!(((t136 & 0x10) == 0) || ((((t136 & 0x10) != 0) ? t137 : t136) == 0))) {
        t138 = *G<u16>(r0 + 0x30);
        t139 = *G<u16>(r5 + 0x30);
        r1 = t138;
        r0 = ((t138 != t139) ? 0 : ((t138 == t139) ? 1 : t139));
        if (((t138 != t139) ? 0 : ((t138 == t139) ? 1 : t139)) != 0) {
            t140 = *G<u32>(r4 + 0x90);
            t141 = *G<u32>(r5 + 0x60);
            t143 = (u32)sub_36B2DC(r4 + 0xac, t141 - *G<u32>(t140 + 0x60));
            t144 = *G<u32>(r4 + 0xb4);
            t145 = *G<u32>(r4 + 0xb0);
            t146 = *G<u32>(r4 + 0x214);
            t147 = *G<u32>(r4 + 0x218);
            t148 = ((t146 < ((t145 >> 3) + ((t144 >> 2) << 2))) ? ((t145 >> 3) + ((t144 >> 2) << 2)) : t146);
            t149 = ((t147 < ((t145 >> 3) + ((t144 >> 2) << 2))) ? t147 : ((t145 >> 3) + ((t144 >> 2) << 2)));
            *G<u32>(r4 + 0x214) = t148;
            *G<u32>(r4 + 0x218) = t149;
            r1 = t147;
            r0 = t149;
            r2 = t148;
            r3 = 0;
            r14 = 0;
        }
    }
L_33d6dc:
    t150 = *G<u16>(r5 + 0x22);
    r0 = t150;
    if ((t150 & 0x20) == 0) {
        *G<u32>(r4 + 0x1cc) = *G<u32>(r4 + 0x1cc) + 1;
        t152 = *G<u16>(r5 + 0x22);
        r0 = t152;
        if ((t152 & 0x200) != 0) {
            t153 = *G<u32>(r4 + 0x1d4);
            *G<u32>(r4 + 0x1d4) = t153 + 1;
            r0 = t153 + 1;
        } else {
            if ((r0 & 0x400) != 0) {
                t154 = *G<u32>(r4 + 0x1d8);
                *G<u32>(r4 + 0x1d8) = t154 + 1;
                r0 = t154 + 1;
            }
        }
        if (r10 != 0) {
            *G<u32>(r4 + 0x1d0) = *G<u32>(r4 + 0x1d0) + 1;
            t156 = *G<u32>(r5 + 0x60);
            t157 = *G<u32>(r5 + 0x64);
            *G<u32>(fr + 0) = t156;
            *G<u32>(fr + 4) = t157;
            t158 = (u32)sub_33E004(r4, r5, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t158;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_33d750:
    t160 = (u32)sub_3555C4(*G<u32>(r4 + 0x88), 0, 0, r3);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t160;
    r6 = ((t160 != 0) ? 0x5d4c40 : r6);
    if (t160 == 0) goto L_33d7e8;
L_33d764:
    t161 = *G<u16>(r5 + 0x22);
    r0 = t161 & 0xf;
    if ((t161 & 0xf) == 2) {
        t162 = (u32)sub_33AC08(r4 + 0x184, r5, 0, r3, f0, f1, 0, 0, f2, f3);
        t163 = *G<u16>(r5 + 0x22);
        r1 = 0;
        r0 = t163;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t163 & 0x20) == 0) goto L_33d7f0;
        t164 = (u32)sub_33DE90(r4, r5, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t164;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t164 != 0) {
            t166 = (u32)sub_2A06BC(r4, *G<u32>(r4 + 0xf0), r5, 0, f0);
            *G<u8>(r4 + 0xf4) = r7;
            t168 = (u32)sub_2A4BA0(*G<u32>(r4 + 0xf0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(r4 + 0xf0) = r11;
            r1 = 0;
            r0 = t168;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_33d7c4:
    t170 = (u32)sub_355340(*G<u32>(r4 + 0x88), r5, 0, r3, f0);
    t172 = (u32)sub_3555C4(*G<u32>(r4 + 0x88), 0, 0, 0);
    r0 = t172;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t172;
    if (t172 != 0) goto L_33d764;
L_33d7e8:
    return r0;
L_33d7f0:
    t173 = *G<u32>(r6 + 0x14);
    if (t173 != 0) { t174 = *G<u32>(t173 + 0xc); }
    if ((t173 != 0) && (((t173 != 0) ? t174 : t173) != 0)) { t175 = *G<u32>(((t173 != 0) ? t174 : t173) + 8); }
    t176 = (((t173 != 0) && (((t173 != 0) ? t174 : t173) != 0)) ? t175 : ((t173 != 0) ? t174 : t173));
    t177 = (u32)sub_41132C((((t173 == 0) || (((t173 != 0) ? t174 : t173) == 0)) ? r11 : t176));
    r0 = t177;
    r14 = 0;
    if (t177 != 0) {
        t178 = *G<u32>(r6 + 0x14);
        if (t178 != 0) { t179 = *G<u32>(t178 + 0xc); }
        if ((t178 != 0) && (((t178 != 0) ? t179 : t178) != 0)) { t180 = *G<u32>(((t178 != 0) ? t179 : t178) + 8); }
        t181 = (((t178 != 0) && (((t178 != 0) ? t179 : t178) != 0)) ? t180 : ((t178 != 0) ? t179 : t178));
        t182 = (u32)sub_4112B0((((t178 == 0) || (((t178 != 0) ? t179 : t178) == 0)) ? r11 : t181), 0, 0, r3);
        r0 = t182;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t182 != 0) {
            t183 = *G<u32>(r4 + 0x1ec);
            *G<u32>(r4 + 0x1ec) = t183 + 1;
            r0 = t183;
            r1 = t183 + 1;
            goto L_33d7c4;
        }
    }
    t185 = (u32)sub_2A06BC(r4, *G<u32>(r5 + 0x3c), r5, 0, f0);
    r1 = 0;
    r2 = 0;
    r0 = t185;
    r3 = 0;
    r14 = 0;
    goto L_33d7c4;
}

// 0x33d878: machine-generated draft
GFUNC(0x33d878, u32, sub_33D878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33d91c{}, cnd_33d960{};
    t1 = *G<u16>(r1 + 0x22);
    r2 = t1;
    r3 = t1 & 0xf;
    if (!(((t1 & 0xf) != 2) || ((t1 & 0x20) != 0))) {
        if ((r2 & 0x10) != 0) {
            t2 = *G<u32>(r0 + 0x8c);
            t3 = *G<u16>(r1 + 0x30);
            t4 = *G<u16>(t2 + 0x38);
            t5 = (((s32)(t4 - t3) < (s32)0) ? (0 - (t4 - t3)) : (((s32)(t4 - t3) >= (s32)0) ? (t4 - t3) : r3));
            r0 = t4 - t3;
            r1 = t3;
            r2 = t4;
            r3 = t5;
            if ((s32)t5 >= (s32)0x8000) {
                t6 = (((s32)r2 >= (s32)r1) ? ((((s32)r2 < (s32)r1) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r2 < (s32)r1) ? (r0 + 0x10000) : r0));
                r0 = t6;
            }
            t7 = (((((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r0)) != 0) ? 1 : (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r0)));
            return t7;
        }
        if ((r2 & 0x600) != 0) {
            t8 = *G<u8>(r0 + 0xf8);
            r2 = t8;
            if (t8 == 0) goto L_33d988;
            t9 = *G<u16>(r1 + 0x30);
            t10 = *G<u16>(r0 + 0xe8);
            t11 = (((s32)(t10 - t9) < (s32)0) ? (0 - (t10 - t9)) : (((s32)(t10 - t9) >= (s32)0) ? (t10 - t9) : r12));
            r2 = t9;
            r3 = t10;
            r1 = t10 - t9;
            r12 = t11;
            if ((s32)t11 >= (s32)0x8000) {
                t12 = (((s32)r3 >= (s32)r2) ? ((((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1) - 0x10000) : (((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1));
                r1 = t12;
            }
            cnd_33d91c = (((s32)r1 <= (s32)0) ? 0 : (((s32)r1 > (s32)0) ? 1 : r1)) != 0;
            r1 = (((s32)r1 <= (s32)0) ? 0 : (((s32)r1 > (s32)0) ? 1 : r1));
            if (cnd_33d91c) goto L_33d974;
            goto L_33d988;
        }
        t13 = *G<u16>(r1 + 0x30);
        t14 = *G<u16>(r0 + 0xdc);
        t15 = (((s32)(t14 - t13) < (s32)0) ? (0 - (t14 - t13)) : (((s32)(t14 - t13) >= (s32)0) ? (t14 - t13) : r12));
        r2 = t13;
        r3 = t14;
        r1 = t14 - t13;
        r12 = t15;
        if ((s32)t15 >= (s32)0x8000) {
            t16 = (((s32)r3 >= (s32)r2) ? ((((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1) - 0x10000) : (((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1));
            r1 = t16;
        }
        cnd_33d960 = (((s32)r1 <= (s32)0) ? 0 : (((s32)r1 > (s32)0) ? 1 : r1)) == 0;
        r1 = (((s32)r1 <= (s32)0) ? 0 : (((s32)r1 > (s32)0) ? 1 : r1));
        if (cnd_33d960) goto L_33d988;
    L_33d974:
        *G<u32>(r0 + 0x1f0) = *G<u32>(r0 + 0x1f0) + 1;
        return 1;
    }
L_33d988:
    return 0;
}

// 0x33d990: machine-generated draft
// not decompiled yet: sub_2A1724, sub_2A48DC, sub_2A4BA0, sub_2A5030, sub_2A5EF4, sub_2A7838, sub_2A7BD4, sub_2FF778, sub_303398, sub_3033BC
GFUNC(0x33d990, u32, sub_33D990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    bool cnd_33da44{}, cnd_33dad8{}, cnd_33dbc4{}, cnd_33dc44{};
    const Frame fr(120, 16);   // 104 bytes of locals, 4 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x74);
    t3 = *G<u8>(0x54cc6b);
    t4 = *G<u32>(0x5d4c54);
    r4 = 0;
    r5 = r2;
    r8 = 1;
    r6 = 0;
    r1 = t3;
    r0 = t4;
    r7 = t1;
    r10 = t2;
    if (t3 != 0) {
        if (r0 != 0) { t5 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t5 : r0) != 0)) { t6 = *G<u32>(((r0 != 0) ? t5 : r0) + 8); }
        t7 = (((r0 != 0) && (((r0 != 0) ? t5 : r0) != 0)) ? t6 : ((r0 != 0) ? t5 : r0));
        t8 = (((r0 == 0) || (((r0 != 0) ? t5 : r0) == 0)) ? r6 : t7) + 0x88;
        r0 = t8;
        goto L_33da00;
    }
    if (r0 == 0) goto L_33da30;
    t9 = *G<u32>(r0 + 0xc);
    if (t9 != 0) { t10 = *G<u32>(t9 + 8); }
    r0 = ((t9 != 0) ? t10 : t9);
    if (t9 == 0) goto L_33da30;
L_33d9fc:
    r0 = r0 + 0x58;
L_33da00:
    *G<u32>(fr + 0x10) = (r5 & 0xffffff00) | 1;
    t11 = *G<u8>(r0 + 0x2c);
    r2 = r5 & 0xffffff00;
    r11 = r0;
    r1 = t11;
    if (t11 == 2) goto L_33da54;
    t12 = *G<u8>(r0 + 0x2c);
    r1 = t12;
    if (t12 == 1) goto L_33da38;
    goto L_33dbec;
L_33da30:
    r0 = r6;
    goto L_33d9fc;
L_33da38:
    t13 = *G<u32>(r0 + 0x28);
    r1 = t13;
    if (t13 == 0) goto L_33dbec;
    t14 = *G<u32>(0x5410cc);
    cnd_33da44 = (r1 & ~t14) != 0;
    r2 = t14;
    r1 = r1 & ~t14;
    if (cnd_33da44) goto L_33dbec;
L_33da54:
    t15 = (u32)sub_3033BC(r0, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33dbec;
L_33da68:
    t17 = (u32)sub_2FF778(0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = ((t17 == 0) ? 0 : r9);
    if (t17 != 0) {
        t19 = (u32)sub_2A5030(r0, *G<u32>(fr + 0x40), 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t19;
    }
    t20 = *G<u32>(r5 + 0xc);
    t22 = (u32)sub_2A7BD4(r9, *G<u32>(r5 + 8) + r4, (((t20 - r4) > r7) ? r7 : (t20 - r4)), 0xffffffff, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_2FF778(0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t23;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = ((t23 == 0) ? 0 : r6);
    if (t23 != 0) {
        t24 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0) = r9;
        t25 = *G<u32>(fr + 0x6c);
        t27 = (u32)sub_2A48DC(r0, t24, t25, *G<u32>(fr + 0x70), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t27;
        r14 = 0;
        r6 = t27;
    }
    *G<u8>(r6 + 0x98) = r10;
    t28 = *G<u32>(r5 + 0xc);
    if (t28 <= (r4 + r7)) { *G<u8>(r6 + 0x38) = ((t28 <= (r4 + r7)) ? 0 : t28); }
    cnd_33dad8 = t28 <= (r4 + r7);
    r0 = ((t28 <= (r4 + r7)) ? 0 : t28);
    r4 = r4 + r7;
    if (!(cnd_33dad8)) {
        *G<u8>(r6 + 0x38) = r8;
        r0 = r8 + 1;
        r8 = ((((r8 + 1) & 0xff) == 0) ? 1 : ((r8 + 1) & 0xff));
    }
    t30 = (u32)sub_2A1724(fr + 0x24, *G<u32>(fr + 0x38), r6, r3, f0, f1, 0, 0, f2, f3);
    t31 = *G<u32>(fr + 0x24);
    t32 = *G<u32>(fr + 0x28);
    t33 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x18) = t31;
    *G<u32>(fr + 0x1c) = t32;
    *G<u32>(fr + 0x20) = t33;
    *G<u8>(fr + 0x14) = 0;
    t34 = (u32)sub_2A5EF4(fr + 0x18, fr + 0x14);
    r1 = 0;
    r2 = 0;
    r0 = r6;
    r3 = fr + 0x18;
    r14 = 0;
    if (t34 != 0) {
        t35 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t36 = (u32)sub_2A4BA0(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = *G<u32>(fr + 0x10);
        t38 = *G<u32>(fr + 0x20);
        t39 = *G<u32>(fr + 0x18);
        t40 = *G<u32>(fr + 0x1c);
        r0 = fr + 0x18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t38;
        r4 = t39;
        r6 = t40;
        if ((u32)(s32)(s8)t37 == 0) goto L_33dba4;
        t41 = *G<u8>(r11 + 0x2c);
        r1 = ((t41 == 2) ? 1 : t41);
        r0 = r11;
        if (t41 != 2) {
            t42 = *G<u8>(r11 + 0x2c);
            r1 = ((t42 != 1) ? 0 : t42);
            if (t42 == 1) goto L_33dbb8;
        }
        if (r1 == 0) goto L_33dba4;
    L_33db9c:
        t43 = (u32)sub_303398(r0);
        t44 = xr.r1;
        r0 = t43;
        r1 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_33dba4:
        t45 = *G<u32>(fr + 0x34);
        *G<u32>(t45 + 8) = r5;
        *G<u32>(t45) = r4;
        *G<u32>(t45 + 4) = r6;
        return t45;
    L_33dbb8:
        t46 = *G<u32>(r0 + 0x28);
        r1 = t46;
        if (t46 == 0) goto L_33dba4;
        t47 = *G<u32>(0x5410cc);
        cnd_33dbc4 = (r1 & ~t47) == 0;
        r2 = t47;
        r1 = r1 & ~t47;
        if (cnd_33dbc4) goto L_33db9c;
        goto L_33dba4;
    }
    t48 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_2A4BA0(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33dbec:
    t50 = *G<u32>(r5 + 0xc);
    r0 = t50;
    if (t50 > r4) goto L_33da68;
    *G<u32>(fr + 0x30) = 0x10001;
    t51 = (u32)sub_2A7838(fr + 4, fr + 0x30);
    t52 = *G<u32>(fr + 0x10);
    r0 = (u32)(s32)(s8)t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)t52 != 0) {
        t53 = *G<u8>(r11 + 0x2c);
        r1 = t53;
        r0 = r11;
        if (t53 != 2) {
            t54 = *G<u8>(r0 + 0x2c);
            r1 = t54;
            if (t54 != 1) goto L_33dc5c;
            t55 = *G<u32>(r0 + 0x28);
            r1 = t55;
            if (t55 == 0) goto L_33dc5c;
            t56 = *G<u32>(0x5410cc);
            cnd_33dc44 = (r1 & ~t56) != 0;
            r2 = t56;
            r1 = r1 & ~t56;
            if (cnd_33dc44) goto L_33dc5c;
        }
        t57 = (u32)sub_303398(r0);
        t58 = xr.r1;
        r0 = t57;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_33dc5c:
    t59 = *G<u32>(fr + 0x34);
    t60 = *G<u32>(fr + 4);
    t61 = *G<u32>(fr + 8);
    t62 = *G<u32>(fr + 0xc);
    *G<u32>(t59) = t60;
    *G<u32>(t59 + 4) = t61;
    *G<u32>(t59 + 8) = t62;
    return t59;
}

// 0x33dc84: machine-generated draft
// not decompiled yet: sub_2A1724, sub_2A48DC, sub_2A4BA0, sub_2A5EF4, sub_2A7838, sub_2FF778, sub_33D990
GFUNC(0x33dc84, u32, sub_33DC84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t6{}, t7{}, t8{}, t9{};
    float t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{};
    const Frame fr(80);   // 80 bytes of locals
    t3 = vcallx(r1, 4, *G<u32>(*G<u32>(r1) + 0x10), r2, r3, f0, f1);
    t38 = xr.s3;
    t37 = xr.s2;
    t36 = xr.s1;
    t35 = xr.s0;
    r6 = r1;
    r7 = r2;
    r11 = r0;
    r5 = r3;
    r14 = 0;
    f0 = t35;
    f1 = t36;
    f2 = t37;
    f3 = t38;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 == 0) {
        t6 = vcall(r6, 5, *G<u32>(*G<u32>(r6) + 0x14), r2, r3);
        t42 = xr.s3;
        t41 = xr.s2;
        t40 = xr.s1;
        t39 = xr.s0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t39;
        f1 = t40;
        f2 = t41;
        f3 = t42;
        if (t6 == 0) goto L_33dd84;
    }
    t7 = *G<u32>(0x5d4c4c);
    if (t7 != 0) { t8 = *G<u32>(t7 + 0xc); }
    if ((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) { t9 = *G<u32>(((t7 != 0) ? t8 : t7) + 0x9c); }
    t10 = (((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) ? t9 : ((t7 != 0) ? t8 : t7));
    t11 = *G<u32>((((t7 == 0) || (((t7 != 0) ? t8 : t7) == 0)) ? 0 : t10) + 0x64);
    t12 = (((r5 & 2) != 0) ? ((((r5 & 1) != 0) ? 0x60 : 0) | 0x100) : (((r5 & 1) != 0) ? 0x60 : 0));
    t13 = (((r5 & 0x20) != 0) ? ((((r5 & 0x10) != 0) ? (t12 | 0x200) : t12) | 0x400) : (((r5 & 0x10) != 0) ? (t12 | 0x200) : t12));
    if ((r5 & 1) != 0) { t14 = *G<u32>(r7 + 0xc); }
    t15 = (((r5 & 1) != 0) ? ((((r5 & 1) != 0) ? t14 : (r5 & 8)) <= (t11 - 0x4a)) : ((r5 & 1) <= 0));
    r0 = t11 - 0x4a;
    r10 = 0;
    r9 = t11;
    r4 = (((r5 & 4) != 0) ? (t13 | 0x800) : t13);
    r2 = r5 & 1;
    r1 = (((r5 & 1) != 0) ? t14 : (r5 & 8));
    r8 = 2;
    r5 = (r5 & 8) >> 3;
    if (t15 != 0) goto L_33dda0;
    *G<u32>(r6 + 0x1f8) = *G<u32>(r6 + 0x1f8) + 1;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0xc) = r5;
    t17 = (u32)sub_33D990(r11, r6, r7, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t17;
L_33dd84:
    *G<u32>(fr + 0) = 0x80050002;
    t18 = (u32)sub_2A7838(r11, fr + 0);
    return t18;
L_33dda0:
    t19 = *G<u32>(r7 + 0xc);
    r1 = t19;
    if (t19 > r0) {
        *G<u32>(r6 + 0x1c8) = *G<u32>(r6 + 0x1c8) + 1;
        *G<u32>(fr + 0) = 0x8001000a;
        t21 = (u32)sub_2A7838(r11, fr + 0);
        return t21;
    }
    t22 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t22 == 0) ? 0 : r4);
    if (t22 != 0) {
        *G<u32>(fr + 0) = r7;
        t23 = (u32)sub_2A48DC(r0, r6, r8, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r14 = 0;
        r4 = t23;
    }
    *G<u8>(r4 + 0x98) = r5;
    *G<u8>(r4 + 0x38) = r10;
    t24 = (u32)sub_2A1724(fr + 0x20, r6, r4, r3, f0, f1, 0, 0, f2, f3);
    t25 = *G<u32>(fr + 0x20);
    t26 = *G<u32>(fr + 0x24);
    t27 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x14) = t25;
    *G<u32>(fr + 0x18) = t26;
    *G<u32>(fr + 0x1c) = t27;
    *G<u8>(fr + 4) = r10;
    t28 = (u32)sub_2A5EF4(fr + 0x14, fr + 4);
    r2 = 0;
    r1 = 0;
    r0 = r4;
    r3 = fr + 0x14;
    r14 = 0;
    if (t28 != 0) {
        t29 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t30 = *G<u32>(fr + 0x14);
        t31 = *G<u32>(fr + 0x18);
        t32 = *G<u32>(fr + 0x1c);
        *G<u32>(r11) = t30;
        *G<u32>(r11 + 4) = t31;
        *G<u32>(r11 + 8) = t32;
        return t30;
    }
    t33 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x10) = 0x10001;
    t34 = (u32)sub_2A7838(r11, fr + 0x10);
    return t34;
}

// 0x33de90: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_303398, sub_3033BC, sub_36C038
GFUNC(0x33de90, u32, sub_33DE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33df04{}, cnd_33df58{};
    t1 = *G<u32>(r0 + 0xf0);
    t2 = *G<u32>(r1 + 0x3c);
    r4 = r0;
    r8 = r1;
    r10 = 1;
    r6 = t2;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(r4 + 0xf0) = r6;
        t3 = *G<u8>(0x54cc54);
        r0 = t3;
        r5 = r6;
        r6 = 0;
        if (t3 != 0) {
            t4 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r1 = t4;
            r9 = (r8 & 0xffffff00) | r10;
            r7 = 0x5fb3dc;
            r11 = 0x5410cc;
            if (t4 != 2) {
                t5 = *G<u8>(r0 + 0x2c);
                r1 = t5;
                if (t5 != 1) goto L_33df18;
                t6 = *G<u32>(r0 + 0x28);
                r1 = t6;
                if (t6 == 0) goto L_33df18;
                t7 = *G<u32>(r11);
                cnd_33df04 = (r1 & ~t7) != 0;
                r2 = t7;
                r1 = r1 & ~t7;
                if (cnd_33df04) goto L_33df18;
            }
            t8 = (u32)sub_3033BC(r0, 0, 0, r3);
            t9 = xr.r1;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_33df18:
            *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
            r0 = (u32)(s32)(s8)r9;
            if ((u32)(s32)(s8)r9 == 0) goto L_33df84;
            t11 = *G<u8>(r7 + 0x2c);
            r1 = t11;
            r0 = r7;
            if (t11 != 2) {
                t12 = *G<u8>(r0 + 0x2c);
                r1 = t12;
                if (t12 != 1) goto L_33df84;
                t13 = *G<u32>(r0 + 0x28);
                r1 = t13;
                if (t13 == 0) goto L_33df84;
                t14 = *G<u32>(r11);
                cnd_33df58 = (r1 & ~t14) != 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_33df58) goto L_33df84;
            }
            t15 = (u32)sub_303398(r0);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = *G<u16>(r5 + 4);
            *G<u16>(r5 + 4) = t17 + 1;
            r0 = t17 + 1;
        }
    }
L_33df84:
    t18 = *G<u8>(r8 + 0x38);
    r0 = t18;
    r5 = ((t18 == 0) ? 1 : r5);
    if (t18 != 0) {
        t19 = *G<u8>(r4 + 0xf4);
        r1 = t19;
        r5 = 0;
        if (t19 != r0) {
            t20 = *G<u32>(r4 + 0xf0);
            r0 = t20;
            if (t20 == 0) goto L_33dff0;
            t21 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0xf0) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_33dff0;
        }
    }
    if (r6 != 0) {
        t23 = (u32)sub_36C038(*G<u32>(r4 + 0xf0), r6, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r5 == 0) {
        t24 = *G<u8>(r4 + 0xf4);
        *G<u8>(r4 + 0xf4) = (t24 + 1) & 0xff;
        if (((t24 + 1) & 0xff) == 0) { *G<u8>(r4 + 0xf4) = r10; }
        r0 = (t24 + 1) & 0xff;
    }
L_33dff0:
    return r5;
}

// 0x33e004: machine-generated draft
// not decompiled yet: sub_2A06BC, sub_2A4BA0, sub_33AC08, sub_33DE90, sub_4112B0, sub_41132C
GFUNC(0x33e004, u32, sub_33E004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_33AC08(r0 + 0x184, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u16>(r1 + 0x22);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t2;
    r1 = 0;
    if ((t2 & 0x20) != 0) {
        t3 = (u32)sub_33DE90(r4, r5, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_2A06BC(r4, *G<u32>(r4 + 0xf0), r5, 0, f0);
            *G<u8>(r4 + 0xf4) = 1;
            t7 = (u32)sub_2A4BA0(*G<u32>(r4 + 0xf0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(r4 + 0xf0) = r6;
            r1 = 0;
            r2 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t8 = *G<u32>(0x5d4c54);
    if (t8 != 0) { t9 = *G<u32>(t8 + 0xc); }
    if ((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) { t10 = *G<u32>(((t8 != 0) ? t9 : t8) + 8); }
    t11 = (((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) ? t10 : ((t8 != 0) ? t9 : t8));
    t12 = (u32)sub_41132C((((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0)) ? r6 : t11));
    r7 = 0x5d4c40;
    r0 = t12;
    r14 = 0;
    if (t12 != 0) {
        t13 = *G<u32>(r7 + 0x14);
        if (t13 != 0) { t14 = *G<u32>(t13 + 0xc); }
        if ((t13 != 0) && (((t13 != 0) ? t14 : t13) != 0)) { t15 = *G<u32>(((t13 != 0) ? t14 : t13) + 8); }
        t16 = (((t13 != 0) && (((t13 != 0) ? t14 : t13) != 0)) ? t15 : ((t13 != 0) ? t14 : t13));
        t17 = (u32)sub_4112B0((((t13 == 0) || (((t13 != 0) ? t14 : t13) == 0)) ? r6 : t16), 0, 0, r3);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0) {
            t18 = *G<u32>(r4 + 0x1ec);
            *G<u32>(r4 + 0x1ec) = t18 + 1;
            return t18 + 1;
        }
    }
    return sub_2A06BC(r4, *G<u32>(r5 + 0x3c), r5, 0, f0);
}

// 0x33e0e0: machine-generated draft
GFUNC(0x33e0e0, u32, sub_33E0E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 4) ? 0 : ((t1 == 4) ? 1 : t1));
}

// 0x33e538: machine-generated draft
// not decompiled yet: sub_2A05B4, sub_2A1A60, sub_2A3E40, sub_2A48DC, sub_2FF778, sub_322234, sub_33AD04, sub_34252C, sub_355BAC, sub_36B30C, sub_370140
GFUNC(0x33e538, u32, sub_33E538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_370140(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ce0cc;
    *G<u16>(t1 + 0x86) = 0;
    t2 = (u32)sub_2A1A60(r1);
    t4 = (u32)sub_36B30C(t1 + 0xac, *G<u32>(t2 + 0x80));
    *G<u32>(t4 + 0x14) = 0;
    *G<u32>(t4 + 0x18) = 0;
    *G<u32>(t4 + 0x1c) = 0;
    *G<u32>(t4 + 0x20) = 0;
    *G<u32>(t4 + 0x24) = 0x4ce6d4;
    *G<u16>(t4 + 0x28) = 0;
    *G<u32>(t4 + 0x2c) = 0x4ce6d4;
    *G<u16>(t4 + 0x30) = 0;
    *G<u32>(t4 + 0x38) = 0x4ce6d4;
    *G<u16>(t4 + 0x3c) = 0;
    *G<u8>(t4 + 0x4d) = 0;
    t5 = (u32)sub_2A05B4(t4 + 0x54, 0x33e71c, 0x3e8);
    *G<u32>(t5 + 0x70) = 0x4ce6b0;
    *G<u32>(t5 + 0x80) = 0;
    *G<u32>(t5 + 0x78) = 0;
    *G<u32>(t5 + 0x74) = 0;
    *G<u32>(t5 + 0x7c) = 0;
    t6 = (u32)sub_33AD04(t5 + 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t6 - 0xe0) = 0;
    *G<u8>(t6 - 0xdf) = 0;
    *G<u8>(t6 + 0x20) = 0;
    t7 = (u32)sub_2FF778(0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t7 != 0) { t8 = (u32)sub_355BAC(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t6 - 0xfc) = ((t7 != 0) ? t8 : t7);
    t9 = (u32)sub_2FF778(0x74, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r5 = r3;
    r0 = t9;
    r2 = 0;
    r14 = 0;
    r4 = t6 - 0x184;
    r8 = 0;
    r7 = t9;
    r1 = 0;
    r3 = 0;
    if (t9 != 0) {
        t11 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
        t13 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
        t14 = *G<u32>(t13 + 0x6c);
        t16 = (u32)sub_34252C(r7, (u32)(u16)t14, *G<u32>(t11 + 0x70), r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r14 = 0;
        r6 = t11;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 0x8c) = r0;
    *G<u16>(r4 + 0xd4) = r8;
    *G<u16>(r4 + 0xdc) = r8;
    *G<u16>(r4 + 0xe8) = r8;
    *G<u32>(r4 + 0xe0) = r5;
    *G<u32>(r4 + 0x90) = r8;
    *G<u32>(r4 + 0xa8) = r8;
    t17 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u32>(fr + 0) = r8;
        t18 = (u32)sub_2A48DC(r0, r4, 0, 0x40, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r14 = 0;
    }
    *G<u32>(r4 + 0x94) = r0;
    *G<u8>(r4 + 0xf4) = 1;
    *G<u32>(r4 + 0xf0) = r8;
    *G<u32>(r4 + 0xec) = r8;
    t19 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t20 = *G<u32>(fr + 8);
    *G<u8>(r4 + 0xf6) = t20 & 0xff;
    if ((t20 & 0xff) == 0) { *G<u8>(r4 + 0xf6) = 1; }
    *G<u8>(r4 + 0xf5) = r8;
    *G<u8>(r4 + 0xf7) = r8;
    *G<u8>(r4 + 0xf8) = r8;
    *G<u8>(r4 + 0x98) = r8;
    t22 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
    *G<u32>(r4 + 0x9c) = *G<u32>(t22 + 0x68);
    t25 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
    *G<u32>(r4 + 0xa0) = *G<u32>(t25 + 0x64);
    t27 = (u32)sub_322234(r4 + 0x1a8, 0x74);
    *G<u32>(r4 + 0x218) = 0xffffffff;
    return r4;
}

// 0x33e72c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_33E73C
GFUNC(0x33e72c, u32, sub_33E72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_33E73C(r0, 0, r2, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33e73c: machine-generated draft
// not decompiled yet: sub_2A04D8, sub_2A0910, sub_2A0928, sub_2A4BA0, sub_305CCC, sub_33ADA0, sub_341EF8, sub_341FE4, sub_342350, sub_342610, sub_35568C, sub_355C58, sub_370184
GFUNC(0x33e73c, u32, sub_33E73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t8{};
    bool cnd_33e810{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4ce0cc;
    t1 = *G<u32>(r0 + 0x90);
    r4 = r0;
    r5 = 0;
    r1 = t1;
    r0 = 0x4ce0cc;
    if (t1 != 0) {
        t3 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r1, r2, 0, f0, f1);
        t5 = (u32)sub_2A4BA0(*G<u32>(r4 + 0x90), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x90) = r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x94);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r1, r2, 0, f0, f1);
        t10 = (u32)sub_2A4BA0(*G<u32>(r4 + 0x94), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x94) = r5;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_341EF8(fr + 0, *G<u32>(r4 + 0x8c), 0, r3);
    *G<u32>(fr + 8) = *G<u32>(fr + 0);
    t15 = (u32)sub_2A0910(*G<u32>(r4 + 0x8c), fr + 8);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
    L_33e7cc:
        t17 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r0, r2, 0, f0, f1);
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(t18 + 0xc);
        r1 = t18;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
        L_33e7ec:
            *G<u32>(fr + 0) = r0;
            t20 = *G<u32>(r0 + 8);
            r0 = t20;
            if (t20 != 0) goto L_33e7ec;
        } else {
            t21 = *G<u32>(r1 + 4);
            t22 = *G<u32>(t21 + 0xc);
            r0 = t21;
            r2 = t22;
            if (r1 == t22) {
            L_33e810:
                *G<u32>(fr + 0) = r0;
                t23 = *G<u32>(r0 + 4);
                t24 = *G<u32>(t23 + 0xc);
                cnd_33e810 = r0 == t24;
                r1 = r0;
                r2 = t24;
                r0 = t23;
                if (cnd_33e810) goto L_33e810;
            }
            t25 = *G<u32>(r1 + 0xc);
            if (t25 != r0) { *G<u32>(fr + 0) = r0; }
            r1 = t25;
        }
        *G<u32>(fr + 4) = *G<u32>(fr + 0);
        t28 = (u32)sub_2A0910(*G<u32>(r4 + 0x8c), fr + 4);
        r0 = t28;
        r1 = 0;
        r14 = 0;
        if (t28 != 0) goto L_33e7cc;
    }
    t30 = (u32)sub_341FE4(*G<u32>(r4 + 0x8c));
    t32 = (u32)sub_342350(*G<u32>(r4 + 0x8c), 0, 0, 0);
    t34 = (u32)sub_35568C(*G<u32>(r4 + 0x88), 0, 0, 0, 0.0f);
    t35 = *G<u32>(r4 + 0x88);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        t36 = (u32)sub_355C58(r0, r1, r2, r3, f0);
        t37 = (u32)sub_305CCC(t36, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t38 = *G<u32>(r4 + 0x8c);
    r0 = t38;
    if (t38 != 0) {
        t39 = (u32)sub_342610(r0, 0, 0, r3);
        t40 = (u32)sub_305CCC(t39, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t41 = *G<u32>(r4 + 0xf0);
    if (t41 != 0) { t42 = (u32)sub_2A4BA0(t41, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t43 = (u32)sub_33ADA0(r4 + 0x184, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t43 - 0x14) = 0x4ce6b0;
    t44 = *G<u32>(t43 - 0xc);
    if (t44 != 0) { t45 = (u32)sub_2A4BA0(t44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t43 - 0xc) = r5;
    *G<u32>(t43 - 0x10) = r5;
    *G<u32>(t43 - 8) = r5;
    t46 = (u32)sub_2A04D8(t43 - 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_370184(t46 - 0x100, 0, 0, 0, 0.0f, 0.0f);
}

// 0x33e914: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_313E98, sub_3227A0
EXTRA_RESULTS(0x33e914, 2)
GFUNC(0x33e914, u32, sub_33E914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t14{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{};
    double t12{}, t15{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x40);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>(r4 + 0x38);
        r0 = t4;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t3 - t4;
        if ((s32)(t3 - t4) > (s32)0) {
            t5 = *G<u32>(r4 + 0x18);
            t7 = (u32)sub_313E98(t5, *G<u32>(r4 + 0x1c), 0x3e8, 0);
            t12 = (double)(float)(((float)(s32)t7 / (float)(s32)r5) * 100.0f);
            *G<u32>(fr + 0) = lo32(t12);
            *G<u32>(fr + 4) = hi32(t12);
            t14 = *G<u32>(r4 + 0x40);
            t15 = (double)(float)(((float)t14 / (float)(s32)r5) * 1000.0f);
            *G<u32>(fr + 0) = lo32(t15);
            *G<u32>(fr + 4) = hi32(t15);
            t18 = *G<u32>(r4 + 0x18);
            t20 = (u32)sub_3227A0(t18, *G<u32>(r4 + 0x40));
            r2 = *G<u32>(r4 + 0x30);
            r3 = 0;
            r0 = 2;
            r1 = 0x33eab4;
            r14 = 0;
            f2 = (float)t14 / (float)(s32)r5;
            f3 = 1000.0f;
            f1 = u2f(hi32(t15));
            f0 = u2f(lo32(t15));
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x33eae4: machine-generated draft
GFUNC(0x33eae4, u32, sub_33EAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x20) = 0xffffffff;
    *G<u32>(r0 + 0x24) = 0xffffffff;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x38) = t1;
    *G<u32>(r0 + 0x3c) = t2;
    *G<u32>(r0 + 0x58) = 0;
    return r0 + 0x3c;
}

// 0x33eb48: machine-generated draft
// not decompiled yet: sub_2A02DC, sub_2A03F4
GFUNC(0x33eb48, u32, sub_33EB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t5{}, t7{};
    bool cnd_33eb48{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 0) { t1 = *G<u32>(r1 + 0xc); }
    cnd_33eb48 = (r1 == 0) || (((r1 != 0) ? t1 : r1) == 0);
    r4 = r1;
    r5 = r0;
    r6 = r2;
    r1 = ((r1 != 0) ? t1 : r1);
    r0 = 0;
    if (!(cnd_33eb48)) {
        *G<u32>(*G<u32>(r5 + 0x48) + 0x18) = r4;
        t3 = (u32)sub_2A03F4(r4, 0, r2, r3);
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x48);
        t5 = *G<u32>(r4 + 8);
        t7 = (u32)sub_2A02DC(r5, t5, *G<u32>(r4 + 0xc), r6, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r5 + 0x50) = 1;
        r0 = ((t7 != 0) ? 1 : t7);
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 8;
    }
    return r0;
}

// 0x33eba8: machine-generated draft
// not decompiled yet: sub_2A4BA0
GFUNC(0x33eba8, u32, sub_33EBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x48);
    t2 = *G<u32>(t1 + 0x18);
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    t3 = *G<u32>(r0 + 0x48);
    *G<u32>(t3 + 0x18) = 0;
    if (t2 != 0) { t4 = (u32)sub_2A4BA0(((t2 != 0) ? t2 : t3), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u8>(*G<u32>(r0 + 0x48) + 0x14) = 0;
    *G<u8>(r0 + 0x50) = 0;
    return 0;
}

// 0x33ebec: machine-generated draft
// not decompiled yet: sub_2A00E0, sub_36CBA0
GFUNC(0x33ebec, u32, sub_33EBEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x44);
    t2 = *G<u32>(t1 + 0x18);
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    t3 = *G<u32>(r0 + 0x44);
    *G<u32>(t3 + 0x18) = 0;
    if (t2 != 0) { t4 = *G<u8>(r0 + 4); }
    r4 = r0;
    r7 = 0;
    r6 = 0;
    r5 = t2;
    r0 = ((t2 != 0) ? t4 : t3);
    if (!((t2 == 0) || (((t2 != 0) ? t4 : t3) == 3))) {
        t6 = (u32)sub_36CBA0(r4, *G<u32>(r4 + 0x44));
        t8 = *G<u32>(*G<u32>(r4 + 0x44) + 8);
        if (t6 == 0) { *G<u32>(r5 + 0xc) = t8; }
        t9 = *G<u8>(r4 + 4);
        t10 = (((t9 == 0) || (t9 == 1)) ? (t6 != 0) : ((t9 != 0) && (t9 != 1)));
        r1 = t8;
        r0 = t6;
        r14 = 0;
        r2 = t9;
        if (t10 == 0) {
            r6 = ((r1 != 0) ? 1 : r6);
        }
    }
    t11 = *G<u32>(r4 + 0x44);
    *G<u8>(t11 + 0x14) = r7;
    *G<u8>(r4 + 0x51) = r7;
    r0 = ((r6 != 0) ? r5 : t11);
    if (r6 == 0) {
        if (r5 != 0) { t12 = (u32)sub_2A00E0(((r5 != 0) ? r5 : r0), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        r0 = 0;
    }
    return r0;
}
