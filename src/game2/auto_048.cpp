// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2948b0: machine-generated draft
// not decompiled yet: sub_2A526C, sub_303398, sub_3033BC
GFUNC(0x2948b0, u32, sub_2948B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_294914{}, cnd_294978{};
    t1 = *G<u32>(r0 + 0x3c);
    *G<u32>(r0) = 0x4cfa08;
    r5 = r0;
    r4 = t1;
    r0 = 0x4cfa08;
    if (t1 != 0) {
        t2 = *G<u8>(0x54cc54);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r8 = (r2 & 0xffffff00) | 1;
            r6 = 0x5fb3dc;
            r1 = t3;
            r9 = 0x5410cc;
            r2 = r2 & 0xffffff00;
            if (t3 != 2) {
                t4 = *G<u8>(r0 + 0x2c);
                r1 = t4;
                if (t4 != 1) goto L_294928;
                t5 = *G<u32>(r0 + 0x28);
                r1 = t5;
                if (t5 == 0) goto L_294928;
                t6 = *G<u32>(r9);
                cnd_294914 = (r1 & ~t6) != 0;
                r2 = t6;
                r1 = r1 & ~t6;
                if (cnd_294914) goto L_294928;
            }
            t7 = (u32)sub_3033BC(r0, 0, 0, r3);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_294928:
            t9 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t9 - 1) << 0x10) >> 0x10;
            t10 = (((((t9 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t9 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
            r0 = (u32)(s32)(s8)r8;
            r7 = t10;
            if ((u32)(s32)(s8)r8 != 0) {
                t11 = *G<u8>(r6 + 0x2c);
                r1 = t11;
                r0 = r6;
                if (t11 != 2) {
                    t12 = *G<u8>(r0 + 0x2c);
                    r1 = t12;
                    if (t12 != 1) goto L_29498c;
                    t13 = *G<u32>(r0 + 0x28);
                    r1 = t13;
                    if (t13 == 0) goto L_29498c;
                    t14 = *G<u32>(r9);
                    cnd_294978 = (r1 & ~t14) != 0;
                    r2 = t14;
                    r1 = r1 & ~t14;
                    if (cnd_294978) goto L_29498c;
                }
                t15 = (u32)sub_303398(r0);
                t16 = xr.r1;
                r0 = t15;
                r1 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_29498c:
            if (r7 != 0) goto L_2949b0;
            goto L_2949cc;
        }
        t17 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t17 - 1) << 0x10) >> 0x10;
        r0 = ((t17 - 1) << 0x10) >> 0x10;
        if ((((t17 - 1) << 0x10) >> 0x10) != 0) goto L_2949cc;
    L_2949b0:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t21 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2949cc:
    return sub_2A526C(r5);
}

// 0x2949f0: machine-generated draft
GFUNC(0x2949f0, u32, sub_2949F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5410cc);
    *G<u32>(0x5410cc) = r0 | t1;
    return r0 | t1;
}

// 0x294a08: machine-generated draft
GFUNC(0x294a08, u32, sub_294A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54cc54) = r0;
    return r0;
}

// 0x294a18: machine-generated draft
// not decompiled yet: sub_294A40
GFUNC(0x294a18, u32, sub_294A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u8>(r0 + 0x1d) = 4;
    if (4 != 5) return sub_294A40(r0);
    r1 = 4;
    t1 = *G<u32>(r0 + 0x14);
    if (t1 == 0) return sub_294A40(r0);
    r2 = t1;
    return fcallx(r2, r0, r0 + 0x18, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x294a20: machine-generated draft
GFUNC(0x294a20, u32, sub_294A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u8>(r0 + 0x1d) = r1;
    if (r1 == 5) {
        t1 = *G<u32>(r0 + 0x14);
        r2 = t1;
        if (t1 != 0) {
            return fcallx(r2, r0, r0 + 0x18, 0, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x294a40: machine-generated draft
GFUNC(0x294a40, u32, sub_294A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x294a44: machine-generated draft
// not decompiled yet: sub_298764, sub_2CD2FC
GFUNC(0x294a44, u32, sub_294A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_298764(r0);
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r3;
    t2 = (u32)sub_2CD2FC(t1 + 0x20, fr + 0);
    return t2;
}

// 0x294a74: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x294a74, u32, sub_294A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_294ad8{}, cnd_294b14{}, cnd_294b1c{}, cnd_294b5c{}, cnd_294b90{}, cnd_294bbc{}, cnd_294bfc{}, cnd_294c04{}, cnd_294c60{}, cnd_294c90{}, cnd_294cc4{};
    r4 = r0;
    r5 = r1;
    r9 = r3;
    r7 = r2;
    if (r2 != r3) {
        t1 = *G<u32>(r4);
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4 + 8);
        r0 = t2;
        r1 = (t2 - t1) + (r9 - r7);
        r2 = t3 - t1;
        r6 = r9 - r7;
        r3 = t2 - t1;
        if (((t2 - t1) + (r9 - r7)) > (t3 - t1)) goto L_294c20;
        *G<u32>(r4 + 4) = r0 + r6;
        r2 = r5 + r6;
        r1 = r0 + r6;
        if (r0 <= (r5 + r6)) goto L_294b78;
        r2 = r0 - r6;
        r1 = r0;
        if ((r0 - r6) != r0) {
        L_294ad8:
            if (r1 != 0) { t4 = *G<u8>(r2); }
            if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t4 : r12); }
            cnd_294ad8 = (r2 + 1) != r0;
            r12 = ((r1 != 0) ? t4 : r12);
            r2 = r2 + 1;
            r1 = r1 + 1;
            if (cnd_294ad8) goto L_294ad8;
        }
        r1 = r0 - r6;
        r2 = (r0 - r6) - r5;
        if ((s32)((r0 - r6) - r5) > (s32)0) {
            if ((r2 & 1) != 0) {
                t5 = *G<u8>(r1 - 1);
                *G<u8>(r0 - 1) = t5;
                r3 = t5;
                r1 = r1 - 1;
                r0 = r0 - 1;
            }
            cnd_294b14 = (u32)((s32)r2 >> 1) == 0;
            r2 = (u32)((s32)r2 >> 1);
            if (!(cnd_294b14)) {
            L_294b1c:
                *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                t7 = *G<u8>(r1 - 2);
                *G<u8>(r0 - 2) = t7;
                cnd_294b1c = r2 != 1;
                r3 = t7;
                r2 = r2 - 1;
                r1 = r1 - 2;
                r0 = r0 - 2;
                if (cnd_294b1c) goto L_294b1c;
            }
        }
        if ((s32)r6 > (s32)0) {
            r0 = r7 - 1;
            r1 = r5 - 1;
            if ((r6 & 1) != 0) {
                t8 = *G<u8>(r0 + 1);
                *G<u8>(r1 + 1) = t8;
                r2 = t8;
                r0 = r0 + 1;
                r1 = r1 + 1;
            }
            r2 = (u32)((s32)r6 >> 1);
            if ((u32)((s32)r6 >> 1) != 0) {
            L_294b5c:
                *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                t10 = *G<u8>(r0 + 2);
                *G<u8>(r1 + 2) = t10;
                cnd_294b5c = r2 != 1;
                r3 = t10;
                r2 = r2 - 1;
                r0 = r0 + 2;
                r1 = r1 + 2;
                if (cnd_294b5c) goto L_294b5c;
            }
        }
    }
L_294b74:
    return r0;
L_294b78:
    r1 = (r0 - r5) + r7;
    r12 = (r0 - r5) + r7;
    r2 = r0;
    if (((r0 - r5) + r7) != r9) {
    L_294b90:
        t11 = *G<u8>(r1);
        if (r2 != 0) { *G<u8>(r2) = t11; }
        cnd_294b90 = (r1 + 1) != r9;
        r3 = t11;
        r1 = r1 + 1;
        r2 = r2 + 1;
        if (cnd_294b90) goto L_294b90;
    }
    r2 = r5;
    r3 = r5 + r6;
    if (r5 != r0) {
    L_294bbc:
        if (r3 != 0) { t12 = *G<u8>(r2); }
        if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t12 : r14); }
        cnd_294bbc = (r2 + 1) != r0;
        r14 = ((r3 != 0) ? t12 : r14);
        r2 = r2 + 1;
        r3 = r3 + 1;
        if (cnd_294bbc) goto L_294bbc;
    }
    r2 = r12 - r7;
    if ((s32)(r12 - r7) <= (s32)0) goto L_294b74;
    r0 = r7 - 1;
    r1 = r5 - 1;
    if ((r2 & 1) != 0) {
        t13 = *G<u8>(r0 + 1);
        *G<u8>(r1 + 1) = t13;
        r3 = t13;
        r0 = r0 + 1;
        r1 = r1 + 1;
    }
    cnd_294bfc = (u32)((s32)r2 >> 1) == 0;
    r2 = (u32)((s32)r2 >> 1);
    if (cnd_294bfc) goto L_294b74;
L_294c04:
    *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
    t15 = *G<u8>(r0 + 2);
    *G<u8>(r1 + 2) = t15;
    cnd_294c04 = r2 != 1;
    r3 = t15;
    r2 = r2 - 1;
    r0 = r0 + 2;
    r1 = r1 + 2;
    if (cnd_294c04) goto L_294c04;
    return r0;
L_294c20:
    t16 = *G<u32>(r4 + 4);
    t17 = *G<u32>(r4);
    t18 = ((t16 - t17) + 0x20) > (((t16 - t17) + ((t16 - t17) >> 1)) + ((t16 - t17) >> 3));
    t19 = ((t18 != 0) ? ((t16 - t17) + 0x20) : (((t16 - t17) + ((t16 - t17) >> 1)) + ((t16 - t17) >> 3)));
    t20 = (u32)sub_2FF77C(((r1 >= t19) ? r1 : t19), 0, (t16 - t17) + ((t16 - t17) >> 1), r3, f0, f1, 0, 0, f2, f3);
    t21 = *G<u32>(r4);
    r0 = t20;
    r2 = 0;
    r10 = ((r1 >= t19) ? r1 : t19);
    r3 = 0;
    r14 = 0;
    r8 = t20;
    r1 = t21;
    if (t21 != r5) {
    L_294c60:
        if (r0 != 0) { t22 = *G<u8>(r1); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t22 : r3); }
        cnd_294c60 = (r1 + 1) != r5;
        r3 = ((r0 != 0) ? t22 : r3);
        r1 = r1 + 1;
        r0 = r0 + 1;
        if (cnd_294c60) goto L_294c60;
    }
    r0 = (r5 - *G<u32>(r4)) + r8;
    if (r7 != r9) {
    L_294c90:
        t24 = *G<u8>(r7);
        if (r0 != 0) { *G<u8>(r0) = t24; }
        cnd_294c90 = (r7 + 1) != r9;
        r1 = t24;
        r7 = r7 + 1;
        r0 = r0 + 1;
        if (cnd_294c90) goto L_294c90;
    }
    t25 = *G<u32>(r4);
    t26 = *G<u32>(r4 + 4);
    r0 = ((r5 - t25) + r6) + r8;
    r1 = t26;
    if (r5 != t26) {
    L_294cc4:
        if (r0 != 0) { t27 = *G<u8>(r5); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t27 : r2); }
        cnd_294cc4 = (r5 + 1) != r1;
        r2 = ((r0 != 0) ? t27 : r2);
        r5 = r5 + 1;
        r0 = r0 + 1;
        if (cnd_294cc4) goto L_294cc4;
    }
    t28 = *G<u32>(r4);
    t29 = *G<u32>(r4 + 4);
    t30 = (u32)sub_305CD0(t28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4) = r8;
    *G<u32>(r4 + 4) = (r8 + (t29 - t28)) + r6;
    *G<u32>(r4 + 8) = r8 + r10;
    return (r8 + (t29 - t28)) + r6;
}

// 0x294d04: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x294d04, u32, sub_294D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_294d50{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A2110(r0, r1 + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r1 + 0xc);
    *G<u32>(fr + 0) = (u32)((s32)(t2 - *G<u32>(r1 + 8)) >> 2);
    t4 = (u32)sub_2A2110(r0, fr + 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r1 + 8);
    t6 = *G<u32>(r1 + 0xc);
    r4 = t5;
    r5 = t6;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0;
    r0 = t4;
    if (t5 != t6) {
    L_294d50:
        t7 = (u32)sub_2A2110(r6, r4, 4, 0, f0, f1, 0, 0, f2, f3);
        cnd_294d50 = (r4 + 4) != r5;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_294d50) goto L_294d50;
    }
    return r0;
}

// 0x294d70: machine-generated draft
// not decompiled yet: sub_299BF8, sub_410D6C
GFUNC(0x294d70, u32, sub_294D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_294d70{}, cnd_294e34{}, cnd_294eec{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    t4 = (((((7 - t2) + (t1 << 3)) + ((r2 * r3) << 3)) > t3) ? 1 : t2);
    if ((((7 - t2) + (t1 << 3)) + ((r2 * r3) << 3)) > t3) { *G<u8>(r0 + 4) = t4; }
    cnd_294d70 = (((7 - t2) + (t1 << 3)) + ((r2 * r3) << 3)) > t3;
    r4 = r0;
    r7 = (r2 * r3) << 3;
    r10 = r1;
    r2 = ((7 - t2) + (t1 << 3)) + ((r2 * r3) << 3);
    r0 = t4;
    r1 = t3;
    r3 = t1;
    if (!(cnd_294d70)) {
        r5 = 0;
        if (r0 != 7) {
            r6 = 0;
            if (r7 < 8) goto L_294e6c;
        L_294dc8:
            t5 = *G<u32>(r4 + 0xc);
            t6 = *G<u32>(r4 + 0x10);
            t7 = *G<u32>(r4 + 0x14);
            if ((((7 - t6) + (t5 << 3)) + 8) > t7) { *G<u8>(r4 + 4) = (((((7 - t6) + (t5 << 3)) + 8) > t7) ? 1 : t6); }
            r0 = (((((7 - t6) + (t5 << 3)) + 8) > t7) ? 1 : t6);
            r1 = t5;
            r3 = t7;
            r9 = r10 + r5;
            r2 = ((7 - t6) + (t5 << 3)) + 8;
            if ((((7 - t6) + (t5 << 3)) + 8) <= t7) {
                t9 = (u32)sub_299BF8(*G<u32>(r4 + 8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                t10 = *G<u8>(t9);
                t11 = *G<u32>(r4 + 8);
                t13 = (u32)sub_299BF8(t11, *G<u32>(r4 + 0xc) + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t15 = lslr(t10, (8 - ((r0 + 1) & 0xff))) | lsrr(*G<u8>(t13), ((r0 + 1) & 0xff));
                *G<u8>(r9) = t15;
                t16 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t16 + 1;
                r8 = (r0 + 1) & 0xff;
                r11 = lslr(t10, (8 - ((r0 + 1) & 0xff)));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t16 + 1;
            }
            cnd_294e34 = (r6 + 0x10) <= r7;
            r0 = r6 + 0x10;
            r5 = r5 + 1;
            r6 = r6 + 8;
            if (cnd_294e34) goto L_294dc8;
        } else {
            t18 = (u32)sub_410D6C(*G<u32>(r4 + 8), r10, r7 >> 3, r3, f0, f1, 0, 0, f2, f3);
            t19 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t19 + (r7 >> 3);
            r5 = r7 >> 3;
            r0 = t19 + (r7 >> 3);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_294e6c:
        r6 = r7 & 7;
        if ((r7 & 7) != 0) {
            r8 = 0;
            r7 = 0x80;
            r11 = 1;
        L_294e80:
            t20 = *G<u32>(r4 + 0xc);
            t21 = *G<u32>(r4 + 0x10);
            t22 = *G<u32>(r4 + 0x14);
            if ((((7 - t21) + (t20 << 3)) + 1) > t22) { *G<u8>(r4 + 4) = r11; }
            r1 = t20;
            r0 = 0;
            r2 = t21;
            r3 = t22;
            r12 = ((7 - t21) + (t20 << 3)) + 1;
            if ((((7 - t21) + (t20 << 3)) + 1) <= t22) {
                t24 = (u32)sub_299BF8(*G<u32>(r4 + 8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                t25 = *G<u8>(t24);
                t26 = *G<u32>(r4 + 0x10);
                t27 = ((((lslr(r11, r2) & 0xff) & ~t25) == 0) ? 1 : ((lslr(r11, r2) & 0xff) & ~t25));
                r0 = ((((lslr(r11, r2) & 0xff) & ~t25) != 0) ? 0 : t27);
                r9 = lslr(r11, r2) & 0xff;
                r1 = t26;
                r3 = 0;
                r14 = 0;
                r2 = 0;
                if (t26 == 0) {
                    t28 = *G<u32>(r4 + 0xc);
                    *G<u32>(r4 + 0x10) = 8;
                    *G<u32>(r4 + 0xc) = t28 + 1;
                    r2 = t28 + 1;
                    r1 = 8;
                }
                *G<u32>(r4 + 0x10) = r1 - 1;
                r1 = r1 - 1;
            }
            cnd_294eec = ((r6 - 1) & 0xff) != 0;
            r8 = (((u32)(s32)(s8)r0 != 0) ? (r8 | r7) : r8);
            r0 = r6 - 1;
            r7 = r7 >> 1;
            r6 = (r6 - 1) & 0xff;
            if (cnd_294eec) goto L_294e80;
            *G<u8>(r10 + r5) = r8;
        }
    }
    return r0;
}

// 0x294d7c: machine-generated draft
// not decompiled yet: sub_299BF8, sub_410D6C
GFUNC(0x294d7c, u32, sub_294D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_294d7c{}, cnd_294e34{}, cnd_294eec{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    if ((((7 - t2) + (t1 << 3)) + r2) > t3) { *G<u8>(r0 + 4) = (((((7 - t2) + (t1 << 3)) + r2) > t3) ? 1 : t2); }
    cnd_294d7c = (((7 - t2) + (t1 << 3)) + r2) > t3;
    r4 = r0;
    r7 = r2;
    r10 = r1;
    r3 = t1;
    r0 = (((((7 - t2) + (t1 << 3)) + r2) > t3) ? 1 : t2);
    r1 = t3;
    r2 = ((7 - t2) + (t1 << 3)) + r2;
    if (!(cnd_294d7c)) {
        r5 = 0;
        if (r0 != 7) {
            r6 = 0;
            if (r7 < 8) goto L_294e6c;
        L_294dc8:
            t4 = *G<u32>(r4 + 0xc);
            t5 = *G<u32>(r4 + 0x10);
            t6 = *G<u32>(r4 + 0x14);
            if ((((7 - t5) + (t4 << 3)) + 8) > t6) { *G<u8>(r4 + 4) = (((((7 - t5) + (t4 << 3)) + 8) > t6) ? 1 : t5); }
            r0 = (((((7 - t5) + (t4 << 3)) + 8) > t6) ? 1 : t5);
            r1 = t4;
            r3 = t6;
            r9 = r10 + r5;
            r2 = ((7 - t5) + (t4 << 3)) + 8;
            if ((((7 - t5) + (t4 << 3)) + 8) <= t6) {
                t8 = (u32)sub_299BF8(*G<u32>(r4 + 8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                t9 = *G<u8>(t8);
                t10 = *G<u32>(r4 + 8);
                t12 = (u32)sub_299BF8(t10, *G<u32>(r4 + 0xc) + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t14 = lslr(t9, (8 - ((r0 + 1) & 0xff))) | lsrr(*G<u8>(t12), ((r0 + 1) & 0xff));
                *G<u8>(r9) = t14;
                t15 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t15 + 1;
                r8 = (r0 + 1) & 0xff;
                r11 = lslr(t9, (8 - ((r0 + 1) & 0xff)));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t15 + 1;
            }
            cnd_294e34 = (r6 + 0x10) <= r7;
            r0 = r6 + 0x10;
            r5 = r5 + 1;
            r6 = r6 + 8;
            if (cnd_294e34) goto L_294dc8;
        } else {
            t17 = (u32)sub_410D6C(*G<u32>(r4 + 8), r10, r7 >> 3, r3, f0, f1, 0, 0, f2, f3);
            t18 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t18 + (r7 >> 3);
            r5 = r7 >> 3;
            r0 = t18 + (r7 >> 3);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_294e6c:
        r6 = r7 & 7;
        if ((r7 & 7) != 0) {
            r8 = 0;
            r7 = 0x80;
            r11 = 1;
        L_294e80:
            t19 = *G<u32>(r4 + 0xc);
            t20 = *G<u32>(r4 + 0x10);
            t21 = *G<u32>(r4 + 0x14);
            if ((((7 - t20) + (t19 << 3)) + 1) > t21) { *G<u8>(r4 + 4) = r11; }
            r1 = t19;
            r0 = 0;
            r2 = t20;
            r3 = t21;
            r12 = ((7 - t20) + (t19 << 3)) + 1;
            if ((((7 - t20) + (t19 << 3)) + 1) <= t21) {
                t23 = (u32)sub_299BF8(*G<u32>(r4 + 8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                t24 = *G<u8>(t23);
                t25 = *G<u32>(r4 + 0x10);
                t26 = ((((lslr(r11, r2) & 0xff) & ~t24) == 0) ? 1 : ((lslr(r11, r2) & 0xff) & ~t24));
                r0 = ((((lslr(r11, r2) & 0xff) & ~t24) != 0) ? 0 : t26);
                r9 = lslr(r11, r2) & 0xff;
                r1 = t25;
                r3 = 0;
                r14 = 0;
                r2 = 0;
                if (t25 == 0) {
                    t27 = *G<u32>(r4 + 0xc);
                    *G<u32>(r4 + 0x10) = 8;
                    *G<u32>(r4 + 0xc) = t27 + 1;
                    r2 = t27 + 1;
                    r1 = 8;
                }
                *G<u32>(r4 + 0x10) = r1 - 1;
                r1 = r1 - 1;
            }
            cnd_294eec = ((r6 - 1) & 0xff) != 0;
            r8 = (((u32)(s32)(s8)r0 != 0) ? (r8 | r7) : r8);
            r0 = r6 - 1;
            r7 = r7 >> 1;
            r6 = (r6 - 1) & 0xff;
            if (cnd_294eec) goto L_294e80;
            *G<u8>(r10 + r5) = r8;
        }
    }
    return r0;
}

// 0x294f10: machine-generated draft
// not decompiled yet: sub_2A1FD0, sub_2A1FF0, sub_2A205C, sub_2A2110, sub_2A2128
GFUNC(0x294f10, u32, sub_294F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 4);
    r5 = r0;
    r4 = t1;
    r0 = r1;
    if (t1 != 0) {
        t2 = *G<u32>(0x5fb494);
        r1 = t2;
        if (t2 != 1) {
            t3 = (u32)sub_2A2128(r0, r1, r2, r3);
            *G<u16>(fr + 0) = t3 + 1;
            t4 = (u32)sub_2A2110(r5, fr + 0, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t6 = (u32)sub_2A2110(r5, r4, (u32)*G<u16>(fr + 0) << 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            return t6;
        }
        t7 = (u32)sub_2A205C(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2A1FF0(fr + 0, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(fr + 8) = *G<u32>(fr + 4);
        t10 = (u32)sub_2A2110(r5, fr + 8, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = *G<u32>(fr + 0);
        t13 = (u32)sub_2A2110(r5, t11, *G<u32>(fr + 4), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A1FD0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t14;
    }
    *G<u16>(fr + 0) = 0;
    t15 = (u32)sub_2A2110(r5, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
    return t15;
}

// 0x295010: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x295010, u32, sub_295010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(fr + 0);
    *G<u8>(r1) = ((t2 != 0) ? 1 : t2);
    return r0;
}

// 0x295040: machine-generated draft
// not decompiled yet: sub_2A00E0, sub_303398, sub_3033BC, sub_3227A0
GFUNC(0x295040, u32, sub_295040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_295084{}, cnd_29510c{};
    t1 = *G<u8>(r0 + 0x78);
    r6 = r0 + 0x4c;
    r5 = r1;
    r2 = r0 & 0xffffff00;
    r4 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 0x4c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_295098;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_295098;
        t4 = *G<u32>(r8);
        cnd_295084 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_295084) goto L_295098;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295098:
    if (r5 != 0) {
        t7 = *G<u32>(r5);
        if (t7 != 0) { t8 = (u32)sub_2A00E0(t7, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        t9 = *G<u32>(r4 + 0x28);
        *G<u32>(t9 + (*G<u32>(r4 + 0x34) << 2)) = r5;
        t11 = *G<u32>(r4 + 0x34);
        t13 = (u32)sub_3227A0(t11 + 1, *G<u32>(r4 + 0x40));
        t14 = xr.r1;
        t15 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x34) = t14;
        *G<u32>(r4 + 0x3c) = t15 + 1;
        r0 = t15 + 1;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x34;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t16 = *G<u8>(r6 + 0x2c);
        r1 = t16;
        r0 = r6;
        if (t16 != 2) {
            t17 = *G<u8>(r0 + 0x2c);
            r1 = t17;
            if (t17 != 1) goto L_295120;
            t18 = *G<u32>(r0 + 0x28);
            r1 = t18;
            if (t18 == 0) goto L_295120;
            t19 = *G<u32>(r8);
            cnd_29510c = (r1 & ~t19) != 0;
            r2 = t19;
            r1 = r1 & ~t19;
            if (cnd_29510c) goto L_295120;
        }
        return sub_303398(r0);
    }
L_295120:
    return r0;
}

// 0x295128: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_3227A0
GFUNC(0x295128, u32, sub_295128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_295168{}, cnd_295214{};
    t1 = *G<u8>(r0 + 0x78);
    r5 = r0 + 0x4c;
    r2 = r0 & 0xffffff00;
    r4 = r0;
    r1 = t1;
    r8 = (r0 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r0 = r0 + 0x4c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_29517c;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_29517c;
        t4 = *G<u32>(r9);
        cnd_295168 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_295168) goto L_29517c;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29517c:
    t7 = *G<u32>(r4 + 0x1c);
    r7 = t7;
    r6 = 0;
    if (t7 == 0) goto L_295200;
    t8 = *G<u32>(r4 + 0x18);
    t10 = *G<u32>(*G<u32>(r4 + 8) + (t8 << 2));
    t12 = (u32)sub_3227A0(t8 + 1, *G<u32>(r4 + 0x20));
    t13 = xr.r1;
    *G<u32>(r4 + 0x1c) = r7 - 1;
    *G<u32>(r4 + 0x18) = t13;
    r0 = ((r7 != 1) ? 0 : (r7 - 1));
    r1 = t13;
    r6 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 == 1) goto L_295200;
L_2951b8:
    *G<u8>(r4) = r0 ^ 1;
    t14 = *G<u32>(r4 + 0x1c);
    t15 = *G<u32>(r4 + 0x20);
    *G<u8>(r4 + 1) = ((t14 != t15) ? 0 : ((t14 == t15) ? 1 : t14));
    r0 = (u32)(s32)(s8)r8;
    r1 = t15;
    if ((u32)(s32)(s8)r8 == 0) goto L_295228;
    t16 = *G<u8>(r5 + 0x2c);
    r1 = t16;
    r0 = r5;
    if (t16 == 2) goto L_295220;
    t17 = *G<u8>(r0 + 0x2c);
    r1 = t17;
    if (t17 == 1) goto L_295208;
    goto L_295228;
L_295200:
    r0 = 1;
    goto L_2951b8;
L_295208:
    t18 = *G<u32>(r0 + 0x28);
    r1 = t18;
    if (t18 == 0) goto L_295228;
    t19 = *G<u32>(r9);
    cnd_295214 = (r1 & ~t19) != 0;
    r2 = t19;
    r1 = r1 & ~t19;
    if (cnd_295214) goto L_295228;
L_295220:
    t20 = (u32)sub_303398(r0);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295228:
    return r6;
}

// 0x295234: machine-generated draft
// not decompiled yet: sub_3227A0, sub_34A320
GFUNC(0x295234, u32, sub_295234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x3c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_34A320(*G<u32>(r4 + 0x48), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u8>(r4) = 1;
            t4 = *G<u32>(r4 + 0x38);
            t6 = *G<u32>(*G<u32>(r4 + 0x28) + (t4 << 2));
            t8 = (u32)sub_3227A0(t4 + 1, *G<u32>(r4 + 0x40));
            t9 = xr.r1;
            *G<u32>(r4 + 0x38) = t9;
            *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x3c) - 1;
            *G<u32>(t6) = r0;
            t11 = *G<u32>(r4 + 8);
            *G<u32>(t11 + (*G<u32>(r4 + 0x14) << 2)) = t6;
            t13 = *G<u32>(r4 + 0x14);
            t15 = (u32)sub_3227A0(t13 + 1, *G<u32>(r4 + 0x20));
            t16 = xr.r1;
            *G<u32>(r4 + 0x14) = t16;
            *G<u32>(r4 + 0x1c) = *G<u32>(r4 + 0x1c) + 1;
            r1 = t16;
            r6 = r0;
            r5 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t6;
        }
        return r0;
    }
    *G<u32>(r4 + 0x7c) = *G<u32>(r4 + 0x7c) + 1;
    return 0;
}

// 0x2952d8: machine-generated draft
// not decompiled yet: sub_31EAE8
GFUNC(0x2952d8, u32, sub_2952D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31EAE8(*G<u32>(r0 + 4), 0, 0, r3);
}

// 0x2952e0: machine-generated draft
// not decompiled yet: sub_295864, sub_29A0E8, sub_2A51B4, sub_2A70BC, sub_2A74F4, sub_2A79F0, sub_2FF77C, sub_305CD0
GFUNC(0x2952e0, u32, sub_2952E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t50{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t8{}, t9{};
    u64 t18{}, t19{}, t32{}, t40{}, t47{}, t7{};
    float t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{};
    bool cnd_29530c{}, cnd_295450{}, cnd_2954e8{}, cnd_295540{}, cnd_2955a0{}, cnd_2955d0{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1);
    r9 = r1;
    r11 = r0;
    r5 = t1;
    r6 = t2;
    r8 = 0x66666667;
    r7 = t1;
    r4 = ((t2 != t1) ? t2 : r4);
    if (t2 != t1) {
    L_29530c:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t64 = xr.s3;
        t63 = xr.s2;
        t62 = xr.s1;
        t61 = xr.s0;
        cnd_29530c = (r4 + 0x14) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t61;
        f1 = t62;
        f2 = t63;
        f3 = t64;
        r4 = r4 + 0x14;
        if (cnd_29530c) goto L_29530c;
        t6 = *G<u32>(r9 + 4);
        t7 = (u64)(s64)(s32)r8 * (s64)(s32)(r7 - r6);
        t8 = (0 - ((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f))) << 2);
        *G<u32>(r9 + 4) = t6 + (t8 << 2);
        r0 = t6 + (t8 << 2);
        r2 = t6;
        r1 = (u32)((s32)(u32)(t7 >> 32) >> 3);
    }
    t9 = (u32)sub_2A79F0(r11, fr + 0x14, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    r7 = 0x4ce894;
    r6 = 0x4cf010;
    r10 = 0;
    goto L_29563c;
L_29536c:
    *G<u32>(fr + 0) = r6;
    t10 = (u32)sub_2A51B4(fr + 4, r1, r2, r3);
    t11 = (u32)sub_2A51B4(t10 + 8, 0, 0, 0);
    *G<u32>(t11 - 0xc) = r7;
    t12 = (u32)sub_29A0E8(r11, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = *G<u32>(r9 + 4);
    t14 = *G<u32>(r9 + 8);
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != t14) {
        *G<u32>(r9 + 4) = r0 + 0x14;
        r1 = r0 + 0x14;
        if (r0 == 0) goto L_295620;
        *G<u32>(r0) = r6;
        t15 = (u32)sub_2A70BC(r0 + 4, fr + 4, r2, r3);
        t16 = (u32)sub_2A70BC(t15 + 8, fr + 0xc, 0, 0);
        *G<u32>(t16 - 0xc) = r7;
        r4 = fr + 0;
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x1c) = fr + 0;
        t17 = *G<u32>(r9);
        t18 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r1 - t17);
        t19 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r0 - t17);
        t20 = ((u32)((s32)(u32)(t18 >> 32) >> 3) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t19 >> 32) >> 3) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f));
        r3 = (u32)((s32)(u32)(t19 >> 32) >> 3);
        r2 = 0x66666667;
        r8 = r0;
        r1 = (u32)((s32)(u32)(t19 >> 32) >> 3) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f);
        r12 = (u32)((s32)(u32)(t18 >> 32) >> 3) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f);
        if (t20 == 0) {
            *G<u32>(r9 + 4) = r0 + 0x14;
            r1 = r0 + 0x14;
            r5 = r0;
            if (r0 != 0) {
                *G<u32>(r0) = r6;
                t21 = (u32)sub_2A70BC(r5 + 4, r5 - 0x10, r2, r3);
                t22 = (u32)sub_2A70BC(t21 + 8, r5 - 8, 0, 0);
                *G<u32>(t22 - 0xc) = r7;
                r4 = r5 - 0x14;
                r1 = 0;
                r0 = t22;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r5 - 0x14;
            if (r8 != (r5 - 0x14)) {
            L_295450:
                t23 = (u32)sub_295864(r5 - 0x14, r4 - 0x14, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_295450 = r8 != (r4 - 0x14);
                r0 = t23;
                r1 = 0;
                r5 = r5 - 0x14;
                r4 = r4 - 0x14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_295450) goto L_295450;
            }
            t25 = (u32)sub_295864(r8, *G<u32>(fr + 0x1c), r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t26 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
            *G<u32>(fr + 0x20) = t26;
            t27 = (u32)sub_2FF77C((t26 + (t26 << 2)) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x18) = t27;
            t28 = *G<u32>(r9);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t28;
            r5 = t27;
            if (t28 != r8) {
            L_2954c0:
                r0 = r5;
                if (r5 != 0) {
                    *G<u32>(r0) = r6;
                    t29 = (u32)sub_2A70BC(r5 + 4, r4 + 4, r2, r3);
                    t30 = (u32)sub_2A70BC(t29 + 8, r4 + 0xc, 0, 0);
                    *G<u32>(t30 - 0xc) = r7;
                    r1 = 0;
                    r0 = t30;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_2954e8 = (r4 + 0x14) != r8;
                r4 = r4 + 0x14;
                r5 = r5 + 0x14;
                if (cnd_2954e8) goto L_2954c0;
            }
            t32 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 - *G<u32>(r9));
            t33 = ((u32)((s32)(u32)(t32 >> 32) >> 3) - (u32)((s32)(u32)(t32 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t32 >> 32) >> 3) - (u32)((s32)(u32)(t32 >> 32) >> 0x1f)) << 2);
            t34 = *G<u32>(fr + 0x18);
            r0 = t34 + (t33 << 2);
            r4 = 0x66666667;
            r1 = t33;
            if ((t34 + (t33 << 2)) != 0) {
                t35 = *G<u32>(fr + 0x1c);
                *G<u32>(r0) = r6;
                t36 = (u32)sub_2A70BC(r0 + 4, t35 + 4, r2, r3);
                t37 = (u32)sub_2A70BC(t36 + 8, t35 + 0xc, 0, 0);
                *G<u32>(t37 - 0xc) = r7;
                r5 = t35;
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t38 = *G<u32>(r9);
            t39 = *G<u32>(r9 + 4);
            t40 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 - t38);
            t41 = ((u32)((s32)(u32)(t40 >> 32) >> 3) - (u32)((s32)(u32)(t40 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t40 >> 32) >> 3) - (u32)((s32)(u32)(t40 >> 32) >> 0x1f)) << 2);
            t42 = *G<u32>(fr + 0x18);
            cnd_295540 = r8 == t39;
            r1 = t41;
            r0 = t42 + (t41 << 2);
            r4 = r8;
            r2 = r8 - t38;
            r5 = (t42 + (t41 << 2)) + 0x14;
            r8 = t39;
            if (!(cnd_295540)) {
            L_295578:
                r0 = r5;
                if (r5 != 0) {
                    *G<u32>(r0) = r6;
                    t43 = (u32)sub_2A70BC(r5 + 4, r4 + 4, r2, r3);
                    t44 = (u32)sub_2A70BC(t43 + 8, r4 + 0xc, 0, 0);
                    *G<u32>(t44 - 0xc) = r7;
                    r1 = 0;
                    r0 = t44;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_2955a0 = (r4 + 0x14) != r8;
                r4 = r4 + 0x14;
                r5 = r5 + 0x14;
                if (cnd_2955a0) goto L_295578;
            }
            t45 = *G<u32>(r9);
            t46 = *G<u32>(r9 + 4);
            t47 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t46 - t45);
            r4 = t45;
            r5 = t46;
            r0 = (u32)(t47 >> 32);
            r1 = (u32)((s32)(u32)(t47 >> 32) >> 3);
            r8 = (u32)((s32)(u32)(t47 >> 32) >> 3) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f);
            if (t45 != t46) {
            L_2955d0:
                t50 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t68 = xr.s3;
                t67 = xr.s2;
                t66 = xr.s1;
                t65 = xr.s0;
                cnd_2955d0 = (r4 + 0x14) != r5;
                r0 = t50;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t65;
                f1 = t66;
                f2 = t67;
                f3 = t68;
                r4 = r4 + 0x14;
                if (cnd_2955d0) goto L_2955d0;
            }
            t52 = (u32)sub_305CD0(*G<u32>(r9), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t54 = *G<u32>(fr + 0x20);
            *G<u32>(r9) = *G<u32>(fr + 0x18);
            t56 = *G<u32>(fr + 0x18);
            *G<u32>(r9 + 4) = (t56 + ((r8 + (r8 << 2)) << 2)) + 0x14;
            *G<u32>(r9 + 8) = t56 + ((t54 + (t54 << 2)) << 2);
            r0 = r9 + 4;
            r1 = (t56 + ((r8 + (r8 << 2)) << 2)) + 0x14;
            r2 = t56 + ((t54 + (t54 << 2)) << 2);
            r3 = t54 + (t54 << 2);
            r14 = 0;
        }
    }
L_295620:
    *G<u32>(fr + 0) = r6;
    t57 = (u32)sub_2A74F4(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t58 = (u32)sub_2A74F4(t57 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r10 + 1;
L_29563c:
    t59 = *G<u32>(fr + 0x14);
    r0 = t59;
    if (r10 < t59) {
        t60 = *G<u8>(r11 + 4);
        r0 = t60;
        if (t60 == 0) goto L_29536c;
    }
    return r0;
}

// 0x295668: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_2A7440, sub_2FF77C, sub_305CD0
GFUNC(0x295668, u32, sub_295668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t38{}, t39{}, t40{}, t41{};
    bool cnd_2956e0{}, cnd_295708{}, cnd_295770{}, cnd_29579c{}, cnd_2957ec{}, cnd_29584c{};
    if (r1 == r0) return r0;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(r0);
    r6 = r0;
    r7 = r1;
    r4 = t1;
    r8 = t2;
    r5 = t4;
    r2 = t3 - t4;
    r0 = (u32)((s32)(t2 - t1) >> 3);
    r1 = t2 - t1;
    if ((u32)((s32)(t2 - t1) >> 3) > (u32)((s32)(t3 - t4) >> 3)) {
        t5 = *G<u32>(r6 + 4);
        t6 = ((u32)((s32)(t5 - r5) >> 3) + ((u32)((s32)(t5 - r5) >> 3) >> 1)) + ((u32)((s32)(t5 - r5) >> 3) >> 3);
        t7 = ((((u32)((s32)(t5 - r5) >> 3) + 0x20) > t6) ? ((u32)((s32)(t5 - r5) >> 3) + 0x20) : t6);
        t8 = (u32)sub_2FF77C(((r0 >= t7) ? r0 : t7) << 3, 0, (u32)((s32)(t5 - r5) >> 3) + ((u32)((s32)(t5 - r5) >> 3) >> 1), r3, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r7);
        t10 = *G<u32>(r7 + 4);
        r1 = 0;
        r2 = 0;
        r9 = ((r0 >= t7) ? r0 : t7);
        r3 = 0;
        r14 = 0;
        r4 = t9;
        r8 = t10;
        r10 = t8;
        r5 = t8;
        r0 = t8;
        if (t9 != t10) {
        L_2956e0:
            if (r5 != 0) { t11 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
            cnd_2956e0 = (r4 + 8) != r8;
            r0 = ((r5 != 0) ? t11 : r5);
            r1 = ((r5 != 0) ? r4 : r1);
            r4 = r4 + 8;
            r5 = r5 + 8;
            if (cnd_2956e0) goto L_2956e0;
        }
        t12 = *G<u32>(r6);
        t13 = *G<u32>(r6 + 4);
        r4 = t12;
        r5 = t13;
        if (t12 != t13) {
        L_295708:
            t16 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t41 = xr.s3;
            t40 = xr.s2;
            t39 = xr.s1;
            t38 = xr.s0;
            cnd_295708 = (r4 + 8) != r5;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t38;
            f1 = t39;
            f2 = t40;
            f3 = t41;
            r4 = r4 + 8;
            if (cnd_295708) goto L_295708;
        }
        t18 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6) = r10;
        t20 = *G<u32>(r7 + 4);
        t21 = *G<u32>(r7);
        *G<u32>(r6 + 4) = ((t20 - t21) & 0xfffffff8) + r10;
        *G<u32>(r6 + 8) = r10 + (r9 << 3);
        r0 = ((t20 - t21) & 0xfffffff8) + r10;
        r1 = r6 + 4;
        r2 = r10 + (r9 << 3);
        r3 = 0;
        r14 = 0;
    } else {
        t22 = *G<u32>(r6 + 4);
        r0 = t22 - r5;
        r2 = (u32)((s32)(t22 - r5) >> 3);
        if ((u32)((s32)(t22 - r5) >> 3) >= (u32)((s32)r1 >> 3)) {
            if (r4 != r8) {
            L_295770:
                t23 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_295770 = (r4 + 8) != r8;
                r1 = 0;
                r0 = t23;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_295770) goto L_295770;
            }
            t24 = *G<u32>(r6 + 4);
            r8 = t24;
            r4 = r5;
            if (r5 != t24) {
            L_29579c:
                t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
                cnd_29579c = (r4 + 8) != r8;
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 8;
                if (cnd_29579c) goto L_29579c;
            }
            t28 = *G<u32>(r7 + 4);
            t29 = *G<u32>(r7);
            t30 = *G<u32>(r6);
            *G<u32>(r6 + 4) = ((t28 - t29) & 0xfffffff8) + t30;
            *G<u32>(r6 + 8) = ((t28 - t29) & 0xfffffff8) + t30;
            r0 = ((t28 - t29) & 0xfffffff8) + t30;
            r1 = t29;
            r2 = t30;
        } else {
            r9 = (u32)((s32)r0 >> 3);
            r8 = r4 + ((u32)((s32)r0 >> 3) << 3);
            if (r4 != (r4 + ((u32)((s32)r0 >> 3) << 3))) {
            L_2957ec:
                t31 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_2957ec = (r4 + 8) != r8;
                r1 = 0;
                r0 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_2957ec) goto L_2957ec;
            }
            t32 = *G<u32>(r7);
            t33 = *G<u32>(r7 + 4);
            t34 = *G<u32>(r6);
            *G<u32>(r6 + 4) = ((t33 - t32) & 0xfffffff8) + t34;
            t35 = *G<u32>(r7);
            t36 = *G<u32>(r7 + 4);
            r1 = t35;
            r2 = t33;
            r0 = t34;
            r7 = t36;
            r5 = t34 + (r9 << 3);
            r4 = t35 + (r9 << 3);
            if ((t35 + (r9 << 3)) != t36) {
            L_295838:
                if (r5 != 0) {
                    t37 = (u32)sub_2A70BC(r5, r4, r2, r3);
                    r1 = 0;
                    r0 = t37;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_29584c = (r4 + 8) != r7;
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_29584c) goto L_295838;
            }
        }
    }
    return r6;
}

// 0x295864: machine-generated draft
// not decompiled yet: sub_2A7440
GFUNC(0x295864, u32, sub_295864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A7440(r0 + 4, r1 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A7440(r0 + 0xc, r1 + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r0;
}

// 0x295890: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5484, sub_2A5628, sub_301278
GFUNC(0x295890, u32, sub_295890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r4);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u32>(r4 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t7;
        r2 = t8;
        r3 = t9;
        if (t6 != 0) {
            t10 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_295900;
        }
        t11 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_2A5484(r5 + 0x88, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_295900:
    return sub_2A3E1C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x295910: machine-generated draft
// not decompiled yet: sub_29A884, sub_2FF77C, sub_301214, sub_3033BC, sub_305CD0
GFUNC(0x295910, u32, sub_295910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t7{}, t8{}, t9{};
    float t27{}, t37{}, t38{}, t39{}, t40{};
    bool cnd_2959bc{}, cnd_2959d4{}, cnd_295a24{}, cnd_295aac{}, cnd_295b88{}, cnd_295c08{}, cnd_295c68{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r4 = r2;
    r6 = r0;
    r7 = 0;
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : ((r0 != 0) ? t3 : r0));
        t6 = (((r0 == 0) || (((r0 != 0) ? t3 : r0) == 0)) ? r7 : t5) + 0x88;
        r0 = t6;
        goto L_295978;
    }
    if (r0 == 0) goto L_2959a8;
    t7 = *G<u32>(r0 + 0xc);
    if (t7 != 0) { t8 = *G<u32>(t7 + 8); }
    r0 = ((t7 != 0) ? t8 : t7);
    if (t7 == 0) goto L_2959a8;
L_295974:
    r0 = r0 + 0x58;
L_295978:
    *G<u8>(fr + 0x18) = 1;
    *G<u32>(fr + 0x14) = 0x4cfcb4;
    *G<u32>(fr + 0x1c) = r0;
    t9 = *G<u8>(r0 + 0x2c);
    r8 = 0x4cfcb4;
    r1 = t9;
    if (t9 == 2) goto L_2959cc;
    t10 = *G<u8>(r0 + 0x2c);
    r1 = t10;
    if (t10 == 1) goto L_2959b0;
    goto L_2959d4;
L_2959a8:
    r0 = r7;
    goto L_295974;
L_2959b0:
    t11 = *G<u32>(r0 + 0x28);
    r1 = t11;
    if (t11 == 0) goto L_2959d4;
    t12 = *G<u32>(0x5410cc);
    cnd_2959bc = (r1 & ~t12) != 0;
    r2 = t12;
    r1 = r1 & ~t12;
    if (cnd_2959bc) goto L_2959d4;
L_2959cc:
    t13 = (u32)sub_3033BC(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2959d4:
    cnd_2959d4 = r4 == 0;
    r4 = ((r4 == 0) ? 0xf : r4);
    if (!(cnd_2959d4)) {
        t16 = *G<u8>(*G<u32>(fr + 0x60) + 4);
        r0 = r4 | (t16 << 4);
        r5 = (r4 | (t16 << 4)) & 0xff;
    } else {
    L_2959f4:
        t18 = *G<u8>(*G<u32>(fr + 0x60) + 4);
        *G<u8>(fr + 0) = (r4 | (t18 << 4)) & 0xff;
        *G<u32>(fr + 0) = (r4 | (t18 << 4)) & 0xff;
        t19 = (u32)sub_29A884(r6, fr + 0, 0, r3);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r5 = (r4 | (t18 << 4)) & 0xff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            cnd_295a24 = ((r4 - 1) & 0xff) != 0;
            r0 = r4 - 1;
            r4 = (r4 - 1) & 0xff;
            if (cnd_295a24) goto L_2959f4;
            goto L_295a58;
        }
        if (r4 == 0) goto L_295a58;
    }
    *G<u32>(fr + 0x40) = r5;
    t21 = (u32)sub_29A884(r6, fr + 0x40, 0, r3);
    t22 = xr.r1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_295a78;
L_295a58:
    *G<u32>(fr + 0x14) = r8;
    t23 = (u32)sub_301214(fr + 0x14);
    t24 = xr.r1;
    r0 = 0;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295a68:
    return r0;
L_295a78:
    *G<u32>(fr + 0x44) = fr + 0x38;
    t25 = *G<u32>(r6 + 8);
    t26 = *G<u32>(r6 + 0xc);
    t27 = *G<float>(fr + 0x60);
    r1 = t26;
    r9 = t25;
    r2 = r5 & 0xff;
    r11 = t26 - t25;
    r10 = (r0 & 0xffffff00) | (r5 & 0xff);
    f16 = t27;
    r5 = t25;
    r0 = (u32)((s32)(t26 - t25) >> 3);
    if ((s32)(u32)((s32)(t26 - t25) >> 3) > (s32)0) {
    L_295aac:
        t28 = *G<u8>(r5 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
        t29 = ((t28 < r2) ? (((t28 < r2) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t28 < r2) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
        t30 = ((t28 < r2) ? ((r5 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r5);
        cnd_295aac = (s32)((t28 >= r2) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t29) > (s32)0;
        r3 = t28;
        r12 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
        r14 = r5 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
        r0 = ((t28 >= r2) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t29);
        r5 = t30;
        if (cnd_295aac) goto L_295aac;
    }
    if (r1 != r5) {
        t31 = *G<u8>(r5);
        r0 = t31;
        if (t31 <= r2) goto L_295cb0;
    }
    t32 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x2c) = (u32)((s32)(r5 - r9) >> 3);
    r3 = t32;
    r0 = (u32)((s32)(r5 - r9) >> 3);
    if (r1 != t32) {
        if (r1 == r5) {
            *G<u32>(r6 + 0xc) = r1 + 8;
            if ((r1 + 8) != 8) { *G<u8>(r1) = r2; }
            if ((r1 + 8) != 8) { *G<float>(r1 + 4) = f16; }
            r0 = r1;
            r1 = r1 + 8;
            goto L_295ca0;
        }
    }
    r0 = (u32)((s32)(r3 - r9) >> 3);
    if ((u32)((s32)(r3 - r9) >> 3) > (u32)((s32)r11 >> 3)) {
        *G<u32>(r6 + 0xc) = r1 + 8;
        r0 = r1 + 8;
        if (r1 != 0) {
            *G<u8>(r1) = *G<u8>(r1 - 8);
            t34 = *G<u32>(r1 - 4);
            *G<u32>(r1 + 4) = t34;
            r2 = t34;
        }
        r2 = r1 - 8;
        r0 = (r1 - 8) - r5;
        r3 = (u32)((s32)((r1 - 8) - r5) >> 3);
        if ((s32)(u32)((s32)((r1 - 8) - r5) >> 3) > (s32)0) {
            r3 = r0 << 0x1c;
            if (((s32)(r0 << 0x1c) < 0)) {
                t35 = *G<u32>(r2 - 8);
                t36 = *G<u32>(r2 - 4);
                *G<u32>(r1 - 8) = t35;
                *G<u32>(r1 - 4) = t36;
                r2 = r2 - 8;
                r1 = r1 - 8;
                r3 = t35;
                r12 = t36;
            }
            r3 = (u32)((s32)r0 >> 4);
            if ((u32)((s32)r0 >> 4) != 0) {
            L_295b88:
                t37 = *G<float>(r2 - 8);
                t38 = *G<float>(r2 - 4);
                *G<float>(r1 - 8) = t37;
                *G<float>(r1 - 4) = t38;
                t39 = *G<float>(r2 - 0x10);
                t40 = *G<float>(r2 - 0xc);
                *G<float>(r1 - 0x10) = t39;
                *G<float>(r1 - 0xc) = t40;
                cnd_295b88 = r3 != 1;
                r0 = r2 - 8;
                r12 = r1 - 8;
                f0 = t39;
                f1 = t40;
                r3 = r3 - 1;
                r2 = r2 - 0x10;
                r1 = r1 - 0x10;
                if (cnd_295b88) goto L_295b88;
            }
        }
        *G<u32>(r5) = r10;
        *G<float>(r5 + 4) = f16;
    } else {
        t41 = (((u32)((s32)r11 >> 3) + ((u32)((s32)r11 >> 3) >> 1)) + ((u32)((s32)r11 >> 3) >> 3)) < ((u32)((s32)r11 >> 3) + 0x20);
        t42 = ((t41 != 0) ? ((u32)((s32)r11 >> 3) + 0x20) : (((u32)((s32)r11 >> 3) + ((u32)((s32)r11 >> 3) >> 1)) + ((u32)((s32)r11 >> 3) >> 3)));
        t43 = (u32)sub_2FF77C(t42 << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t44 = *G<u32>(r6 + 8);
        r0 = t43;
        r1 = t44;
        r9 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t43;
        if (t44 != r5) {
        L_295bf0:
            r2 = r0;
            if (r0 != 0) {
                *G<u8>(r2) = *G<u8>(r1);
                t46 = *G<u32>(r1 + 4);
                *G<u32>(r0 + 4) = t46;
                r3 = t46;
            }
            cnd_295c08 = (r1 + 8) != r5;
            r1 = r1 + 8;
            r0 = r2 + 8;
            if (cnd_295c08) goto L_295bf0;
        }
        t47 = *G<u32>(r6 + 8);
        if ((((r5 - t47) & 0xfffffff8) + r7) != 0) { *G<float>((((r5 - t47) & 0xfffffff8) + r7) + 4) = f16; }
        if ((((r5 - t47) & 0xfffffff8) + r7) != 0) { *G<u8>(((r5 - t47) & 0xfffffff8) + r7) = r10; }
        t48 = *G<u32>(r6 + 8);
        t49 = *G<u32>(r6 + 0xc);
        r0 = (((r5 - t48) & 0xfffffff8) + r7) + 8;
        r2 = t49;
        if (r5 != t49) {
        L_295c50:
            if (r0 != 0) {
                *G<u8>(r0) = *G<u8>(r5);
                t51 = *G<u32>(r5 + 4);
                *G<u32>(r0 + 4) = t51;
                r3 = t51;
            }
            cnd_295c68 = (r5 + 8) != r2;
            r5 = r5 + 8;
            r0 = r0 + 8;
            if (cnd_295c68) goto L_295c50;
        }
        t52 = *G<u32>(r6 + 8);
        t53 = *G<u32>(r6 + 0xc);
        t54 = (u32)sub_305CD0(t52, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 0x10) = r7 + (r9 << 3);
        *G<u32>(r6 + 0xc) = (r7 + ((u32)((s32)(t53 - t52) >> 3) << 3)) + 8;
        *G<u32>(r6 + 8) = r7;
        r0 = r7 + (r9 << 3);
        r1 = (r7 + ((u32)((s32)(t53 - t52) >> 3) << 3)) + 8;
        r5 = (u32)((s32)(t53 - t52) >> 3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_295ca0:
    t56 = *G<u32>(fr + 0x2c);
    t57 = *G<u32>(r6 + 8);
    r0 = t56;
    r1 = t57;
    r7 = 1;
    r5 = t57 + (t56 << 3);
L_295cb0:
    t58 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x38) = r5;
    *G<u8>(t58 + 4) = r7;
    t59 = *G<u32>(fr + 0x68);
    if (t59 != 0) { *G<u8>(t59) = r4; }
    *G<u32>(fr + 0x14) = r8;
    t60 = (u32)sub_301214(fr + 0x14);
    t61 = xr.r1;
    r0 = 1;
    r1 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_295a68;
}

// 0x295cec: machine-generated draft
// not decompiled yet: sub_2A78DC, sub_301278, sub_303398, sub_3033BC
GFUNC(0x295cec, u32, sub_295CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_295d50{}, cnd_295e24{}, cnd_295e50{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = *G<u8>(t4 + 0x2c);
    r6 = r1;
    r0 = t4;
    r7 = r2;
    r5 = (r2 & 0xffffff00) | 1;
    r4 = t4;
    r8 = 0x5410cc;
    r1 = t5;
    r2 = r2 & 0xffffff00;
    if (t5 != 2) {
        t6 = *G<u8>(r0 + 0x2c);
        r1 = t6;
        if (t6 != 1) goto L_295d64;
        t7 = *G<u32>(r0 + 0x28);
        r1 = t7;
        if (t7 == 0) goto L_295d64;
        t8 = *G<u32>(r8);
        cnd_295d50 = (r1 & ~t8) != 0;
        r2 = t8;
        r1 = r1 & ~t8;
        if (cnd_295d50) goto L_295d64;
    }
    t9 = (u32)sub_3033BC(r0, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295d64:
    t11 = (u32)sub_2A78DC(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0x18) = *G<u32>(r6 + 0x40);
        *G<u32>(fr + 0) = *G<u32>(0x59eacc);
        t16 = fcallx(*G<u32>(*G<u32>(r7) + 0x50), fr + 4, r7, 0x3c9720, fr + 0x18, 0.0f, 0.0f, *G<u32>(fr + 0));
        t17 = *G<u32>(fr + 4);
        t18 = *G<u32>(fr + 8);
        t19 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x1c) = t17;
        *G<u32>(fr + 0x20) = t18;
        *G<u32>(fr + 0x24) = t19;
        t20 = (u32)sub_301278(fr + 0x1c);
        r0 = (u32)(s32)(s8)r5;
        r2 = t19;
        r3 = fr + 0x1c;
        r1 = t18;
        r14 = 0;
        r6 = t20;
        if ((u32)(s32)(s8)r5 == 0) goto L_295e64;
        t21 = *G<u8>(r4 + 0x2c);
        r1 = t21;
        r0 = r4;
        if (t21 == 2) goto L_295e5c;
        t22 = *G<u8>(r0 + 0x2c);
        r1 = t22;
        if (t22 == 1) goto L_295e44;
        goto L_295e64;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t23 = *G<u8>(r4 + 0x2c);
        r1 = t23;
        r0 = r4;
        if (t23 != 2) {
            t24 = *G<u8>(r0 + 0x2c);
            r1 = t24;
            if (t24 != 1) goto L_295e38;
            t25 = *G<u32>(r0 + 0x28);
            r1 = t25;
            if (t25 == 0) goto L_295e38;
            t26 = *G<u32>(r8);
            cnd_295e24 = (r1 & ~t26) != 0;
            r2 = t26;
            r1 = r1 & ~t26;
            if (cnd_295e24) goto L_295e38;
        }
        t27 = (u32)sub_303398(r0);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_295e38:
    return 0;
L_295e44:
    t29 = *G<u32>(r0 + 0x28);
    r1 = t29;
    if (t29 == 0) goto L_295e64;
    t30 = *G<u32>(r8);
    cnd_295e50 = (r1 & ~t30) != 0;
    r2 = t30;
    r1 = r1 & ~t30;
    if (cnd_295e50) goto L_295e64;
L_295e5c:
    t31 = (u32)sub_303398(r0);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_295e64:
    return r6;
}

// 0x295e80: machine-generated draft
// not decompiled yet: sub_29A358, sub_2FF77C, sub_305CD0, sub_34DE50
GFUNC(0x295e80, u32, sub_295E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t48{}, t49{}, t50{}, t6{}, t8{}, t9{};
    float t1{}, t2{}, t51{}, t52{}, t53{}, t54{}, t7{};
    const Frame fr(144, 32);   // 112 bytes of locals, 8 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 128) = a8;
    *G<u32>(fr + 132) = a9;
    *G<u32>(fr + 136) = a10;
    *G<u32>(fr + 140) = a11;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<float>(fr + 0x70);
    t2 = *G<float>(fr + 0x74);
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t3 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 8) = t4;
    *G<u32>(t3) = *G<u32>(fr + 0x18);
    *G<u32>(t3 + 4) = 1;
    *G<u32>(fr + 0x18) = t3;
    t6 = *G<u32>(t3 + 8);
    *G<u32>(fr + 0x20) = t6;
    *G<u32>(fr + 0x24) = t6 + 0x70;
    t7 = *G<float>(fr + 0x20);
    *G<u32>(fr + 0x20) = t6 + 0x70;
    *G<float>(fr + 0x28) = t7;
    *G<float>(f2u(t7)) = t7;
    t8 = *G<u32>(fr + 0x28);
    *G<u32>(t8 + 4) = t8;
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u32>(fr + 0x28);
    r5 = 1;
    r8 = 0;
    r7 = r2;
    r11 = r0;
    r9 = r3;
    f16 = t1;
    f17 = t2;
    r1 = 0;
    r14 = 0;
    f0 = t7;
    r4 = t3;
    r10 = fr + 0x18;
    r6 = t10;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t11 = *G<u32>(r0);
        t12 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x1c) = t11;
        r0 = t11;
        r4 = t12;
    } else {
        t13 = *G<u32>(fr + 0x20);
        t14 = *G<u32>(fr + 0x24);
        r0 = t13;
        r1 = t14;
        if (t13 == t14) {
            t15 = *G<u32>(fr + 0x18);
            r0 = t15;
            r4 = ((t15 == 0) ? 0x20 : r4);
            if (t15 != 0) {
                t16 = *G<u32>(r0 + 4);
                t17 = (((t16 + 0x20) > ((t16 + (t16 >> 1)) + (t16 >> 3))) ? (t16 + 0x20) : ((t16 + (t16 >> 1)) + (t16 >> 3)));
                r0 = t16 + 0x20;
                r1 = t16 + (t16 >> 1);
                r4 = t17;
            }
            t18 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t19 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t18 + 8) = t19;
            *G<u32>(t18) = *G<u32>(fr + 0x18);
            *G<u32>(t18 + 4) = r4;
            *G<u32>(fr + 0x18) = t18;
            t21 = *G<u32>(t18 + 8);
            *G<u32>(fr + 0x20) = t21;
            *G<u32>(fr + 0x24) = t21 + (((r4 << 3) - r4) << 4);
            r0 = t21 + (((r4 << 3) - r4) << 4);
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t18;
        }
        t22 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t22 + 0x70;
        r0 = t22 + 0x70;
        r4 = t22;
    }
    if ((r4 + 8) != 0) { t23 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r7 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4) = r6;
    *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
    *G<u32>(*G<u32>(r6 + 4)) = r4;
    *G<u32>(r6 + 4) = r4;
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x2c) + 1;
    *G<u32>(fr + 4) = r9;
    *G<float>(fr + 8) = f16;
    *G<u32>(fr + 0xc) = r8;
    *G<float>(fr + 0x10) = f17;
    t27 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0) = r10;
    t28 = (u32)sub_34DE50(r11, t27, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t29 = *G<u32>(fr + 0x28);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t28;
    if (t29 != 0) {
        t30 = *G<u32>(r0);
        r4 = t30;
        r5 = r0;
        if (t30 != r0) {
        L_29602c:
            t31 = *G<u32>(fr + 0x28);
            r6 = t31;
            if (r4 != t31) {
                t32 = *G<u32>(r4 + 4);
                t33 = *G<u32>(r4);
                *G<u32>(t32) = t33;
                t34 = *G<u32>(r4);
                *G<u32>(t34 + 4) = *G<u32>(r4 + 4);
                *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x2c) - 1;
                t39 = vcallx(r4 + 8, 0, r4 + 8, *G<u32>(*G<u32>(r4 + 8)), t32, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
                t54 = xr.s3;
                t53 = xr.s2;
                t52 = xr.s1;
                t51 = xr.s0;
                t40 = *G<u32>(fr + 0x1c);
                *G<u32>(r4) = t40;
                *G<u32>(fr + 0x1c) = r4;
                r3 = 0;
                r6 = t33;
                r1 = 0;
                r0 = t40;
                r2 = 0;
                r14 = 0;
                f0 = t51;
                f1 = t52;
                f2 = t53;
                f3 = t54;
            }
            r4 = r6;
            if (r6 != r5) goto L_29602c;
        }
        t41 = *G<u32>(fr + 0x28);
        t42 = *G<u32>(fr + 0x1c);
        *G<u32>(t41) = t42;
        *G<u32>(fr + 0x1c) = t41;
        t43 = *G<u32>(fr + 0x18);
        r0 = t43;
        r1 = t42;
        if (t43 != 0) {
        L_2960a0:
            *G<u32>(fr + 0x18) = *G<u32>(r0);
            t46 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t48 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t49 = xr.r1;
            t50 = *G<u32>(fr + 0x18);
            r4 = r0;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t50;
            if (t50 != 0) goto L_2960a0;
        }
        *G<u32>(fr + 0x1c) = r8;
        *G<u32>(fr + 0x20) = r8;
        *G<u32>(fr + 0x24) = r8;
    }
    return r7;
}

// 0x2960ec: machine-generated draft
GFUNC(0x2960ec, u32, sub_2960EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x70);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x20); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x2960fc: machine-generated draft
GFUNC(0x2960fc, u32, sub_2960FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_296118{};
    t1 = *G<u32>(r0 + 0x70);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        r0 = ((t2 != 0) ? t3 : t2);
        if (t2 == 0) goto L_296124;
    }
    if (r0 != 0) { t4 = *G<u32>(r0 + 0x1c); }
    cnd_296118 = r0 != 0;
    r0 = ((r0 != 0) ? t4 : r0);
    if (cnd_296118) goto L_296128;
L_296124:
    r0 = 0;
L_296128:
    return r0;
}

// 0x29612c: machine-generated draft
GFUNC(0x29612c, u32, sub_29612C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_296148{};
    t1 = *G<u32>(r0 + 0x70);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        r0 = ((t2 != 0) ? t3 : t2);
        if (t2 == 0) goto L_296154;
    }
    if (r0 != 0) { t4 = *G<u32>(r0 + 0x18); }
    cnd_296148 = r0 != 0;
    r0 = ((r0 != 0) ? t4 : r0);
    if (cnd_296148) goto L_296158;
L_296154:
    r0 = 0;
L_296158:
    return r0;
}

// 0x29615c: machine-generated draft
// not decompiled yet: sub_2999C0, sub_29A2B0, sub_29C488, sub_29D764, sub_2A3E1C, sub_2A5628, sub_2C5810, sub_2CD2FC, sub_2FF778, sub_301278, sub_33780C
GFUNC(0x29615c, u32, sub_29615C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x224);
    t2 = *G<u32>(r0 + 0x228);
    t3 = *G<u32>(r0 + 0x22c);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 12) = t3;
    t4 = (u32)sub_2CD2FC(r0 + 0x224, fr + 4);
    t5 = xr.r1;
    t6 = (u32)sub_301278(r0 + 0x224);
    r1 = t5;
    r2 = 0;
    r3 = t3;
    r4 = r0;
    r14 = 0;
    r0 = t6;
    if (t6 == 0) {
        t8 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(r4 + 0x24c);
            t12 = (u32)sub_29C488(t10, r4 + 0x150, *G<u32>(t10 + 0x70), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 0) {
                t13 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t14 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 != 0) {
                    t15 = *G<u32>(0x4b882c);
                    t16 = *G<u32>(0x4b8830);
                    *G<u32>(r0 + 4) = t15;
                    *G<u32>(r0) = 0x4ce5bc;
                    *G<u32>(r0 + 8) = t16;
                    *G<u32>(r0 + 0xc) = 0x2962b4;
                    r1 = t16;
                    r12 = 0x4ce5bc;
                    r5 = r0 + 8;
                    r3 = 0x2962b4;
                    r2 = t15;
                }
                t17 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
                return t17;
            }
        }
    }
    t18 = *G<u32>(r4 + 0x60);
    t19 = *G<u32>(0x5d4c54);
    if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
    t22 = (u32)sub_2A5628(*G<u32>(((t19 != 0) ? t20 : t19) + 0xc), t18);
    r0 = t22;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t22;
    if (t22 != 0) {
        t23 = *G<u32>(r4 + 0x3a4);
        if (t23 != 0) { t24 = (u32)sub_2CD2FC(t23, ((t23 != 0) ? (r4 + 0x224) : r1)); }
        if (t23 != 0) { t25 = xr.r1; }
        t26 = (u32)sub_301278(r4 + 0x224);
        r0 = t26;
        r1 = ((t23 != 0) ? t25 : ((t23 != 0) ? (r4 + 0x224) : r1));
        r14 = 0;
        if (t26 != 0) {
            t27 = *G<u32>(r4 + 0x24c);
            t28 = *G<u32>(r4 + 0x14c);
            *G<u32>(t28) = *G<u32>(t27 + 0x70);
            t30 = *G<u32>(r4 + 0x224);
            t31 = *G<u32>(r4 + 0x228);
            t33 = (u32)sub_29A2B0(r5, t30, t31, *G<u32>(r4 + 0x22c), f0, f1, 0, 0, f2, f3);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t34 = *G<u32>(r4 + 0x224);
            t35 = *G<u32>(r4 + 0x228);
            t37 = (u32)sub_29D764(r5, t34, t35, *G<u32>(r4 + 0x22c), f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t38 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t38;
}

// 0x296168: machine-generated draft
// not decompiled yet: sub_2999C0, sub_29A2B0, sub_29C488, sub_29D764, sub_2A3E1C, sub_2A5628, sub_2C5810, sub_2CD2FC, sub_2FF778, sub_301278, sub_33780C
GFUNC(0x296168, u32, sub_296168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = (u32)sub_2CD2FC(r0 + 0x224, fr + 4);
    t2 = xr.r1;
    t3 = (u32)sub_301278(r0 + 0x224);
    r1 = t2;
    r4 = r0;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 == 0) {
        t5 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t7 = *G<u32>(r4 + 0x24c);
            t9 = (u32)sub_29C488(t7, r4 + 0x150, *G<u32>(t7 + 0x70), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t11 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = *G<u32>(0x4b882c);
                    t13 = *G<u32>(0x4b8830);
                    *G<u32>(r0 + 4) = t12;
                    *G<u32>(r0) = 0x4ce5bc;
                    *G<u32>(r0 + 8) = t13;
                    *G<u32>(r0 + 0xc) = 0x2962b4;
                    r1 = t13;
                    r12 = 0x4ce5bc;
                    r5 = r0 + 8;
                    r3 = 0x2962b4;
                    r2 = t12;
                }
                t14 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
                return t14;
            }
        }
    }
    t15 = *G<u32>(r4 + 0x60);
    t16 = *G<u32>(0x5d4c54);
    if (t16 != 0) { t17 = *G<u32>(t16 + 0xc); }
    t19 = (u32)sub_2A5628(*G<u32>(((t16 != 0) ? t17 : t16) + 0xc), t15);
    r0 = t19;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(r4 + 0x3a4);
        if (t20 != 0) { t21 = (u32)sub_2CD2FC(t20, ((t20 != 0) ? (r4 + 0x224) : r1)); }
        if (t20 != 0) { t22 = xr.r1; }
        t23 = (u32)sub_301278(r4 + 0x224);
        r0 = t23;
        r1 = ((t20 != 0) ? t22 : ((t20 != 0) ? (r4 + 0x224) : r1));
        r14 = 0;
        if (t23 != 0) {
            t24 = *G<u32>(r4 + 0x24c);
            t25 = *G<u32>(r4 + 0x14c);
            *G<u32>(t25) = *G<u32>(t24 + 0x70);
            t27 = *G<u32>(r4 + 0x224);
            t28 = *G<u32>(r4 + 0x228);
            t30 = (u32)sub_29A2B0(r5, t27, t28, *G<u32>(r4 + 0x22c), f0, f1, 0, 0, f2, f3);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t31 = *G<u32>(r4 + 0x224);
            t32 = *G<u32>(r4 + 0x228);
            t34 = (u32)sub_29D764(r5, t31, t32, *G<u32>(r4 + 0x22c), f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t35 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t35;
}

// 0x2962bc: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2A79F0, sub_2CD2FC
GFUNC(0x2962bc, u32, sub_2962BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0xc, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t3 = (u32)sub_2CD2FC(r1, t2);
    return t3;
}

// 0x2962f4: machine-generated draft
// not decompiled yet: sub_296A1C, sub_296A40, sub_297644, sub_2A70BC, sub_2A7440, sub_2FF77C, sub_305CD0, sub_36FD58
GFUNC(0x2962f4, u32, sub_2962F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t101{}, t102{}, t103{}, t104{}, t107{}, t108{}, t109{}, t110{}, t111{}, t113{}, t114{}, t116{}, t117{}, t119{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t84{}, t86{}, t87{}, t9{}, t90{}, t93{}, t94{}, t97{}, t98{};
    u64 t100{}, t106{}, t56{}, t58{}, t62{}, t89{}, t92{};
    float t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t71{}, t72{}, t74{}, t75{};
    bool cnd_2962f4{}, cnd_29641c{}, cnd_296438{}, cnd_2964a0{}, cnd_2964cc{}, cnd_29651c{}, cnd_296568{}, cnd_296584{}, cnd_296684{}, cnd_2966a0{}, cnd_296728{}, cnd_296754{}, cnd_2967b8{}, cnd_296860{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    t4 = (u32)sub_2A7440(r0 + 0x10, r1 + 0x10, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u16>(r0 + 0x18) = *G<u16>(r1 + 0x18);
    t6 = (u32)sub_36FD58(r0 + 0x1c, r1 + 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_297644(r0 + 0x38, r1 + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_297644(r0 + 0x4c, r1 + 0x4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_296A40(r0 + 0x60, r1 + 0x60);
    t10 = (u32)sub_296A40(r0 + 0x68, r1 + 0x68);
    *G<u16>(r0 + 0x70) = *G<u16>(r1 + 0x70);
    *G<u8>(r0 + 0x72) = *G<u8>(r1 + 0x72);
    *G<u32>(r0 + 0x74) = *G<u32>(r1 + 0x74);
    t14 = *G<u32>(r1 + 0x78);
    *G<u32>(r0 + 0x78) = t14;
    cnd_2962f4 = (r1 + 0x7c) == (r0 + 0x7c);
    r8 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0x7c;
    r9 = r1 + 0x7c;
    r0 = t14;
    r1 = 0;
    if (!(cnd_2962f4)) {
        t15 = *G<u32>(r9);
        t16 = *G<u32>(r9 + 4);
        t17 = *G<u32>(r6 + 8);
        t18 = *G<u32>(r6);
        r4 = t15;
        r10 = t16;
        r1 = t17 - t18;
        r5 = t18;
        r0 = t16 - t15;
        r11 = (u32)((s32)(t16 - t15) >> 3);
        if ((u32)((s32)(t16 - t15) >> 3) > (u32)((s32)(t17 - t18) >> 3)) {
            t19 = *G<u32>(r6 + 4);
            t20 = ((u32)((s32)(t19 - r5) >> 3) + ((u32)((s32)(t19 - r5) >> 3) >> 1)) + ((u32)((s32)(t19 - r5) >> 3) >> 3);
            t21 = ((((u32)((s32)(t19 - r5) >> 3) + 0x20) > t20) ? ((u32)((s32)(t19 - r5) >> 3) + 0x20) : t20);
            t22 = (u32)sub_2FF77C(((r11 >= t21) ? r11 : t21) << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = t22;
            t23 = *G<u32>(r9);
            t24 = *G<u32>(r9 + 4);
            r0 = t22;
            r1 = 0;
            r11 = ((r11 >= t21) ? r11 : t21);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t23;
            r10 = t24;
            r5 = t22;
            if (t23 != t24) {
            L_296408:
                if (r5 != 0) {
                    t25 = (u32)sub_2A70BC(r5, r4, r2, r3);
                    r1 = 0;
                    r0 = t25;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_29641c = (r4 + 8) != r10;
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_29641c) goto L_296408;
            }
            t26 = *G<u32>(r6);
            t27 = *G<u32>(r6 + 4);
            r4 = t26;
            r5 = t27;
            if (t26 != t27) {
            L_296438:
                t30 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t123 = xr.s3;
                t122 = xr.s2;
                t121 = xr.s1;
                t120 = xr.s0;
                cnd_296438 = (r4 + 8) != r5;
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t120;
                f1 = t121;
                f2 = t122;
                f3 = t123;
                r4 = r4 + 8;
                if (cnd_296438) goto L_296438;
            }
            t32 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t34 = *G<u32>(fr + 0);
            *G<u32>(r6) = t34;
            t35 = *G<u32>(r9 + 4);
            t36 = *G<u32>(r9);
            *G<u32>(r6 + 4) = t34 + ((t35 - t36) & 0xfffffff8);
            *G<u32>(r6 + 8) = t34 + (r11 << 3);
            r0 = t34 + ((t35 - t36) & 0xfffffff8);
            r1 = t34 + (r11 << 3);
            r2 = (t35 - t36) & 0xfffffff8;
            r3 = t36;
            r14 = 0;
        } else {
            t37 = *G<u32>(r6 + 4);
            r2 = (u32)((s32)(t37 - r5) >> 3);
            r1 = t37 - r5;
            if ((u32)((s32)(t37 - r5) >> 3) >= (u32)((s32)r0 >> 3)) {
                if (r4 != r10) {
                L_2964a0:
                    t38 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                    cnd_2964a0 = (r4 + 8) != r10;
                    r1 = 0;
                    r0 = t38;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_2964a0) goto L_2964a0;
                }
                t39 = *G<u32>(r6 + 4);
                r10 = t39;
                r4 = r5;
                if (r5 != t39) {
                L_2964cc:
                    t42 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t127 = xr.s3;
                    t126 = xr.s2;
                    t125 = xr.s1;
                    t124 = xr.s0;
                    cnd_2964cc = (r4 + 8) != r10;
                    r0 = t42;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t124;
                    f1 = t125;
                    f2 = t126;
                    f3 = t127;
                    r4 = r4 + 8;
                    if (cnd_2964cc) goto L_2964cc;
                }
                t43 = *G<u32>(r9 + 4);
                t44 = *G<u32>(r9);
                t45 = *G<u32>(r6);
                *G<u32>(r6 + 4) = ((t43 - t44) & 0xfffffff8) + t45;
                *G<u32>(r6 + 8) = ((t43 - t44) & 0xfffffff8) + t45;
                r0 = ((t43 - t44) & 0xfffffff8) + t45;
                r2 = t44;
                r1 = t45;
            } else {
                r11 = (u32)((s32)r1 >> 3);
                r10 = r4 + ((u32)((s32)r1 >> 3) << 3);
                if (r4 != (r4 + ((u32)((s32)r1 >> 3) << 3))) {
                L_29651c:
                    t46 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                    cnd_29651c = (r4 + 8) != r10;
                    r1 = 0;
                    r0 = t46;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_29651c) goto L_29651c;
                }
                t47 = *G<u32>(r9 + 4);
                t48 = *G<u32>(r9);
                t49 = *G<u32>(r6);
                *G<u32>(r6 + 4) = ((t47 - t48) & 0xfffffff8) + t49;
                t50 = *G<u32>(r9);
                t51 = *G<u32>(r9 + 4);
                r1 = t50;
                r2 = t48;
                r0 = t49;
                r6 = t51;
                r5 = t49 + (r11 << 3);
                r4 = t50 + (r11 << 3);
                if ((t50 + (r11 << 3)) != t51) {
                L_296568:
                    if (r5 != 0) { t52 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                    cnd_296568 = (r4 + 8) != r6;
                    r0 = ((r5 != 0) ? t52 : r5);
                    r1 = ((r5 != 0) ? r4 : r1);
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_296568) goto L_296568;
                }
            }
        }
    }
    cnd_296584 = (r7 + 0x88) == (r8 + 0x88);
    r5 = r8 + 0x88;
    r7 = r7 + 0x88;
    if (!(cnd_296584)) {
        t53 = *G<u32>(r7);
        t54 = *G<u32>(r7 + 4);
        t55 = *G<u32>(r5);
        t56 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t54 - t53);
        t58 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(*G<u32>(r5 + 8) - t55);
        *G<u32>(fr + 0) = 0x4cea7c;
        *G<u32>(fr + 4) = 0x4cf688;
        t59 = ((u32)((s32)(u32)(t56 >> 32) >> 4) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t58 >> 32) >> 4) - (u32)((s32)(u32)(t58 >> 32) >> 0x1f));
        r4 = t53;
        r9 = t54;
        r1 = 0x66666667;
        r6 = t55;
        r0 = (u32)((s32)(u32)(t56 >> 32) >> 4) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f);
        r10 = 0x4cf924;
        r2 = 0x4cf688;
        r11 = 0x4cf490;
        r3 = (u32)((s32)(u32)(t58 >> 32) >> 4);
        if (t59 == 0) {
            t60 = *G<u32>(r5 + 4);
            t61 = *G<u32>(r5);
            t62 = (u64)(s64)(s32)r1 * (s64)(s32)(t60 - t61);
            t63 = ((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) >> 1);
            t64 = (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) + 0x20) > (t63 + (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) >> 3));
            t65 = ((t64 != 0) ? (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) + 0x20) : (t63 + (((u32)((s32)(u32)(t62 >> 32) >> 4) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) >> 3)));
            t66 = (((r0 >= t65) ? r0 : t65) + (((r0 >= t65) ? r0 : t65) << 2)) << 3;
            t67 = (u32)sub_2FF77C(t66, 0, t63, t61, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 8) = t67;
            t68 = *G<u32>(r7);
            t69 = *G<u32>(r7 + 4);
            r2 = 0;
            r3 = t68;
            r1 = 0;
            r9 = ((r0 >= t65) ? r0 : t65);
            r12 = t69;
            r14 = 0;
            r0 = t67;
            if (t68 != t69) {
            L_296634:
                r1 = r0;
                if (r0 != 0) {
                    *G<u32>(r1) = r10;
                    *G<u8>(r1 + 4) = *G<u8>(r3 + 4);
                    *G<u32>(r1 + 8) = r11;
                    t71 = *G<float>(r3 + 0x10);
                    t72 = *G<float>(r3 + 0x14);
                    *G<float>(r1 + 0x10) = t71;
                    *G<float>(r1 + 0x14) = t72;
                    *G<u32>(r1 + 0x18) = *G<u32>(r3 + 0x18);
                    t74 = *G<float>(r3 + 0x20);
                    t75 = *G<float>(r3 + 0x24);
                    *G<float>(r1 + 0x20) = t74;
                    *G<float>(r1 + 0x24) = t75;
                    t76 = *G<u32>(fr + 0);
                    *G<u32>(r1 + 8) = t76;
                    t77 = *G<u32>(fr + 4);
                    *G<u32>(r0) = t77;
                    r2 = t77;
                    r4 = t76;
                    f0 = t74;
                    f1 = t75;
                }
                cnd_296684 = (r3 + 0x28) != r12;
                r3 = r3 + 0x28;
                r0 = r1 + 0x28;
                if (cnd_296684) goto L_296634;
            }
            t78 = *G<u32>(r5);
            t79 = *G<u32>(r5 + 4);
            r4 = t78;
            r6 = t79;
            if (t78 != t79) {
            L_2966a0:
                t82 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t131 = xr.s3;
                t130 = xr.s2;
                t129 = xr.s1;
                t128 = xr.s0;
                cnd_2966a0 = (r4 + 0x28) != r6;
                r0 = t82;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t128;
                f1 = t129;
                f2 = t130;
                f3 = t131;
                r4 = r4 + 0x28;
                if (cnd_2966a0) goto L_2966a0;
            }
            t84 = (u32)sub_305CD0(*G<u32>(r5), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t86 = *G<u32>(fr + 8);
            *G<u32>(r5) = t86;
            t87 = *G<u32>(r7 + 4);
            t89 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t87 - *G<u32>(r7));
            t90 = ((u32)((s32)(u32)(t89 >> 32) >> 4) - (u32)((s32)(u32)(t89 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t89 >> 32) >> 4) - (u32)((s32)(u32)(t89 >> 32) >> 0x1f)) << 2);
            *G<u32>(r5 + 4) = t86 + (t90 << 3);
            *G<u32>(r5 + 8) = t86 + ((r9 + (r9 << 2)) << 3);
            r4 = 0x66666667;
            r0 = t86 + (t90 << 3);
            r1 = t86 + ((r9 + (r9 << 2)) << 3);
            r2 = t90;
            r3 = r9 + (r9 << 2);
            r14 = 0;
        } else {
            t92 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(*G<u32>(r5 + 4) - r6);
            r2 = (u32)((s32)(u32)(t92 >> 32) >> 4);
            r1 = (u32)((s32)(u32)(t92 >> 32) >> 4) - (u32)((s32)(u32)(t92 >> 32) >> 0x1f);
            if (((u32)((s32)(u32)(t92 >> 32) >> 4) - (u32)((s32)(u32)(t92 >> 32) >> 0x1f)) >= r0) {
                if (r4 != r9) {
                L_296728:
                    t93 = (u32)sub_296A1C(r6, r4);
                    cnd_296728 = (r4 + 0x28) != r9;
                    r1 = 0;
                    r0 = t93;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    r6 = r6 + 0x28;
                    if (cnd_296728) goto L_296728;
                }
                t94 = *G<u32>(r5 + 4);
                r9 = t94;
                r4 = r6;
                if (r6 != t94) {
                L_296754:
                    t97 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    cnd_296754 = (r4 + 0x28) != r9;
                    r0 = t97;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    if (cnd_296754) goto L_296754;
                }
                t98 = *G<u32>(r7 + 4);
                t100 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t98 - *G<u32>(r7));
                t101 = *G<u32>(r5);
                t102 = ((u32)((s32)(u32)(t100 >> 32) >> 4) - (u32)((s32)(u32)(t100 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t100 >> 32) >> 4) - (u32)((s32)(u32)(t100 >> 32) >> 0x1f)) << 2);
                *G<u32>(r5 + 4) = t101 + (t102 << 3);
                *G<u32>(r5 + 8) = t101 + (t102 << 3);
                r0 = t101 + (t102 << 3);
                r1 = t101;
                r2 = 0x66666667;
            } else {
                *G<u32>(fr + 8) = r1 + (r1 << 2);
                r0 = r1 + (r1 << 2);
                r9 = r4 + ((r1 + (r1 << 2)) << 3);
                if (r4 != (r4 + ((r1 + (r1 << 2)) << 3))) {
                L_2967b8:
                    t103 = (u32)sub_296A1C(r6, r4);
                    cnd_2967b8 = (r4 + 0x28) != r9;
                    r1 = 0;
                    r0 = t103;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    r6 = r6 + 0x28;
                    if (cnd_2967b8) goto L_2967b8;
                }
                t104 = *G<u32>(r7 + 4);
                t106 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t104 - *G<u32>(r7));
                t107 = *G<u32>(r5);
                t108 = ((u32)((s32)(u32)(t106 >> 32) >> 4) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t106 >> 32) >> 4) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) << 2);
                *G<u32>(r5 + 4) = t107 + (t108 << 3);
                t109 = *G<u32>(fr + 8);
                t110 = *G<u32>(r7);
                t111 = *G<u32>(r7 + 4);
                r0 = t107;
                r1 = t110 + (t109 << 3);
                r2 = t107 + (t109 << 3);
                r12 = t111;
                if ((t110 + (t109 << 3)) != t111) {
                L_29681c:
                    r0 = r2;
                    if (r2 != 0) {
                        *G<u32>(r0) = r10;
                        *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
                        *G<u32>(r2 + 8) = r11;
                        t113 = *G<u32>(r1 + 0x10);
                        t114 = *G<u32>(r1 + 0x14);
                        *G<u32>(r2 + 0x10) = t113;
                        *G<u32>(r2 + 0x14) = t114;
                        *G<u32>(r2 + 0x18) = *G<u32>(r1 + 0x18);
                        t116 = *G<u32>(r1 + 0x20);
                        t117 = *G<u32>(r1 + 0x24);
                        *G<u32>(r2 + 0x20) = t116;
                        *G<u32>(r2 + 0x24) = t117;
                        *G<u32>(r2 + 8) = *G<u32>(fr + 0);
                        t119 = *G<u32>(fr + 4);
                        *G<u32>(r2) = t119;
                        r4 = t119;
                        r5 = t117;
                        r0 = r2 + 8;
                    }
                    cnd_296860 = (r1 + 0x28) != r12;
                    r1 = r1 + 0x28;
                    r2 = r2 + 0x28;
                    if (cnd_296860) goto L_29681c;
                }
            }
        }
    }
    return r8;
}

// 0x296890: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_2FF77C, sub_355020, sub_36FCA0, sub_36FE64, sub_3700C0
GFUNC(0x296890, u32, sub_296890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_296990{};
    *G<u32>(r0) = 0x4cf020;
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    t4 = (u32)sub_2A70BC(r0 + 0x10, r1 + 0x10, r2, r3);
    *G<u16>(t4 + 8) = *G<u16>(r1 + 0x18);
    t6 = (u32)sub_36FCA0(t4 + 0xc, r1 + 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_355020(t6 + 0x1c, r1 + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_355020(t7 + 0x14, r1 + 0x4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3700C0(t8 + 0x14, r1 + 0x60);
    t10 = (u32)sub_3700C0(t9 + 8, r1 + 0x68);
    *G<u16>(t10 + 8) = *G<u16>(r1 + 0x70);
    *G<u8>(t10 + 0xa) = *G<u8>(r1 + 0x72);
    *G<u32>(t10 + 0xc) = *G<u32>(r1 + 0x74);
    *G<u32>(t10 + 0x10) = *G<u32>(r1 + 0x78);
    *G<u32>(t10 + 0x14) = 0;
    *G<u32>(t10 + 0x18) = 0;
    *G<u32>(t10 + 0x1c) = 0;
    t15 = *G<u32>(r1 + 0x80);
    t16 = *G<u32>(r1 + 0x7c);
    t17 = (u32)sub_2FF77C((((u32)((s32)(t15 - t16) >> 3) >= 0x20) ? (u32)((s32)(t15 - t16) >> 3) : 0x20) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 0x14) = t17;
    t18 = *G<u32>(r1 + 0x7c);
    t19 = *G<u32>(r1 + 0x80);
    r6 = r1;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t10 + 0x14;
    r9 = (((u32)((s32)(t15 - t16) >> 3) >= 0x20) ? (u32)((s32)(t15 - t16) >> 3) : 0x20);
    r4 = t18;
    r7 = t19;
    r5 = t17;
    r1 = 0;
    if (t18 != t19) {
    L_29697c:
        if (r5 != 0) {
            t20 = (u32)sub_2A70BC(r5, r4, r2, r3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_296990 = (r4 + 8) != r7;
        r4 = r4 + 8;
        r5 = r5 + 8;
        if (cnd_296990) goto L_29697c;
    }
    t21 = *G<u32>(r6 + 0x80);
    t22 = *G<u32>(r6 + 0x7c);
    t23 = *G<u32>(r8);
    *G<u32>(r8 + 4) = ((t21 - t22) & 0xfffffff8) + t23;
    *G<u32>(r8 + 8) = t23 + (r9 << 3);
    t24 = (u32)sub_36FE64(r8 + 0xc, r6 + 0x88, t22, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t24 - 0x88) = 0x4ce8a4;
    return t24 - 0x88;
}

// 0x2969e4: machine-generated draft
GFUNC(0x2969e4, u32, sub_2969E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2969f4: machine-generated draft
// not decompiled yet: sub_2A526C, sub_305CD0
GFUNC(0x2969f4, u32, sub_2969F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = 0x4cfb60;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A526C(r0);
}

// 0x296a1c: machine-generated draft
// not decompiled yet: sub_3646FC
GFUNC(0x296a1c, u32, sub_296A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    t2 = (u32)sub_3646FC(r0 + 8, r1 + 8);
    return r0;
}

// 0x296a40: machine-generated draft
GFUNC(0x296a40, u32, sub_296A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t2;
    return r0;
}

// 0x296a4c: machine-generated draft
// not decompiled yet: sub_29A884, sub_301214, sub_3033BC
GFUNC(0x296a4c, u32, sub_296A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_296ae4{}, cnd_296b40{}, cnd_296b9c{}, cnd_296bd4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r5 = r1;
    r4 = r0;
    r7 = r2;
    r1 = 0;
    r0 = t2;
    r2 = t1;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1) + 0x88;
        r1 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1);
        r0 = t5;
    } else {
        if (r0 != 0) {
            t6 = *G<u32>(r0 + 0xc);
            if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
            r0 = t6;
            r1 = ((t6 != 0) ? t7 : r1);
        }
        r0 = r1 + 0x58;
    }
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u32>(fr + 8) = r0;
    t8 = *G<u8>(r0 + 0x2c);
    r6 = 0x4cfcb4;
    r1 = t8;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_296afc;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_296afc;
        t11 = *G<u32>(0x5410cc);
        cnd_296ae4 = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_296ae4) goto L_296afc;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_296afc:
    *G<u32>(fr + 0xc) = (r7 | (r5 << 4)) & 0xff;
    t14 = (u32)sub_29A884(r4, fr + 0xc, 0, r3);
    t15 = xr.r1;
    r0 = t14;
    r5 = (r7 | (r5 << 4)) & 0xff;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        t16 = *G<u32>(r4 + 8);
        t17 = *G<u32>(r4 + 0xc);
        r2 = t16;
        r1 = t17;
        r7 = t16;
        r0 = (u32)((s32)(t17 - t16) >> 3);
        r8 = (((s32)(u32)((s32)(t17 - t16) >> 3) > (s32)0) ? (r5 & 0xff) : r8);
        if ((s32)(u32)((s32)(t17 - t16) >> 3) > (s32)0) {
        L_296b40:
            t18 = *G<u8>(r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
            t19 = ((t18 < r8) ? (((t18 < r8) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t18 < r8) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
            t20 = ((t18 < r8) ? ((r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r2);
            cnd_296b40 = (s32)((t18 >= r8) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t19) > (s32)0;
            r3 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
            r12 = r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
            r9 = t18;
            r0 = ((t18 >= r8) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t19);
            r2 = t20;
            if (cnd_296b40) goto L_296b40;
        }
        if (r1 != r2) {
            t21 = *G<u8>(r2);
            r0 = t21;
            r3 = r5 & 0xff;
            r2 = ((t21 > (r5 & 0xff)) ? r1 : r2);
        }
        if (!((r1 == r2) || (r7 == r1))) {
            r0 = r2 + 8;
            if (r1 != (r2 + 8)) {
                cnd_296b9c = (s32)(u32)((s32)(r1 - r0) >> 3) <= (s32)0;
                r3 = r1 - r0;
                r1 = (u32)((s32)(r1 - r0) >> 3);
                if (!(cnd_296b9c)) {
                    r1 = r2 - 8;
                    r0 = r0 - 8;
                    if (((s32)(r3 << 0x1c) < 0)) {
                        t22 = *G<u32>(r0 + 8);
                        t23 = *G<u32>(r0 + 0xc);
                        *G<u32>(r1 + 8) = t22;
                        *G<u32>(r1 + 0xc) = t23;
                        r0 = r0 + 8;
                        r1 = r1 + 8;
                        r2 = t22;
                        r12 = t23;
                    }
                    r2 = (u32)((s32)r3 >> 4);
                    if ((u32)((s32)r3 >> 4) != 0) {
                    L_296bd4:
                        t24 = *G<u32>(r0 + 8);
                        t25 = *G<u32>(r0 + 0xc);
                        *G<u32>(r1 + 8) = t24;
                        *G<u32>(r1 + 0xc) = t25;
                        t26 = *G<u32>(r0 + 0x10);
                        t27 = *G<u32>(r0 + 0x14);
                        *G<u32>(r1 + 0x10) = t26;
                        *G<u32>(r1 + 0x14) = t27;
                        cnd_296bd4 = r2 != 1;
                        r5 = t24;
                        r3 = t26;
                        r12 = t27;
                        r0 = r0 + 0x10;
                        r1 = r1 + 0x10;
                        r2 = r2 - 1;
                        if (cnd_296bd4) goto L_296bd4;
                    }
                }
            }
            t28 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t28 - 8;
            r0 = t28 - 8;
        }
        *G<u32>(fr + 0) = r6;
        t29 = (u32)sub_301214(fr + 0);
        return 1;
    }
    *G<u32>(fr + 0) = r6;
    t31 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x296c4c: machine-generated draft
// not decompiled yet: sub_305CD0
EXTRA_RESULTS(0x296c4c, 2)
GFUNC(0x296c4c, u32, sub_296C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t23{}, t24{}, t25{}, t26{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r6 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6);
        r5 = t2;
        if (t2 != r6) {
        L_296c6c:
            t3 = *G<u32>(r4 + 0x10);
            r7 = t3;
            if (r5 != t3) {
                t4 = *G<u32>(r5 + 4);
                t5 = *G<u32>(r5);
                *G<u32>(t4) = t5;
                t6 = *G<u32>(r5);
                t7 = *G<u32>(r5 + 4);
                *G<u32>(t6 + 4) = t7;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t11 = vcall(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t7, r3);
                t26 = xr.s3;
                t25 = xr.s2;
                t24 = xr.s1;
                t23 = xr.s0;
                t12 = *G<u32>(r4 + 4);
                *G<u32>(r5) = t12;
                *G<u32>(r4 + 4) = r5;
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
            r5 = r7;
            if (r7 != r6) goto L_296c6c;
        }
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 4);
        *G<u32>(t13) = t14;
        *G<u32>(r4 + 4) = t13;
        t15 = *G<u32>(r4);
        r0 = t15;
        r1 = t14;
        if (t15 != 0) {
        L_296cdc:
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
            if (t22 != 0) goto L_296cdc;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r4);
}

// 0x296d20: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x296d20, u32, sub_296D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t33{}, t34{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    r6 = r0;
    if (r0 != r1) {
        t1 = *G<u32>(r6 + 0x10);
        t2 = *G<u32>(r1 + 0x10);
        t3 = *G<u32>(t1);
        t4 = *G<u32>(t2);
        r5 = t1;
        r9 = t2;
        r4 = t3;
        r7 = t4;
        goto L_296d5c;
    L_296d44:
        t5 = *G<u32>(r7 + 0xc);
        *G<u32>(r0 + 0xc) = t5;
        t6 = *G<u32>(r7 + 0x10);
        *G<u32>(r0 + 0x10) = t6;
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r7);
        r3 = t5;
        r1 = t6;
        r4 = t7;
        r7 = t8;
    L_296d5c:
        r0 = r4;
        if ((r4 != r5) && (r7 != r9)) goto L_296d44;
        if (r7 == r9) {
            if (r4 == r5) goto L_296ec4;
        L_296d7c:
            t9 = *G<u32>(r6 + 0x10);
            r8 = t9;
            if (r4 != t9) {
                t10 = *G<u32>(r4 + 4);
                t11 = *G<u32>(r4);
                *G<u32>(t10) = t11;
                t12 = *G<u32>(r4);
                t13 = *G<u32>(r4 + 4);
                *G<u32>(t12 + 4) = t13;
                *G<u32>(r6 + 0x14) = *G<u32>(r6 + 0x14) - 1;
                t17 = vcall(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t13, r3);
                t18 = *G<u32>(r6 + 4);
                *G<u32>(r4) = t18;
                *G<u32>(r6 + 4) = r4;
                r2 = 0;
                r8 = t11;
                r0 = t18;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r8;
            if (r8 != r5) goto L_296d7c;
        } else {
            *G<u32>(fr + 0) = 0x4ce53c;
            r0 = 0x4ce53c;
            r4 = r6;
        L_296de0:
            t19 = *G<u32>(r4 + 4);
            if (t19 != 0) { t20 = *G<u32>(t19); }
            if (t19 != 0) { *G<u32>(r4 + 4) = ((t19 != 0) ? t20 : r2); }
            r0 = t19;
            r8 = r7 + 8;
            r2 = ((t19 != 0) ? t20 : r2);
            if (t19 == 0) {
                t21 = *G<u32>(r4 + 8);
                t22 = *G<u32>(r4 + 0xc);
                r0 = t21;
                r1 = t22;
                if (t21 == t22) {
                    t23 = *G<u32>(r4);
                    r0 = t23;
                    r10 = ((t23 == 0) ? 0x20 : r10);
                    if (t23 != 0) {
                        t24 = *G<u32>(r0 + 4);
                        t25 = (((t24 + 0x20) > ((t24 + (t24 >> 1)) + (t24 >> 3))) ? (t24 + 0x20) : ((t24 + (t24 >> 1)) + (t24 >> 3)));
                        r0 = t24 + 0x20;
                        r1 = t24 + (t24 >> 1);
                        r10 = t25;
                    }
                    t26 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t27 = (u32)sub_2FF77C((r10 + (r10 << 2)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    *G<u32>(t26 + 8) = t27;
                    *G<u32>(t26) = *G<u32>(r4);
                    *G<u32>(t26 + 4) = r10;
                    *G<u32>(r4) = t26;
                    t29 = *G<u32>(t26 + 8);
                    *G<u32>(r4 + 8) = t29;
                    *G<u32>(r4 + 0xc) = t29 + ((r10 + (r10 << 2)) << 2);
                    r0 = r4 + 8;
                    r1 = t29;
                    r2 = t29 + ((r10 + (r10 << 2)) << 2);
                    r3 = 0;
                    r14 = 0;
                    r11 = t26;
                }
                t30 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 8) = t30 + 0x14;
                r0 = t30;
                r2 = t30 + 0x14;
            }
            r1 = r0 + 8;
            if ((r0 + 8) != 0) {
                *G<u32>(r1) = *G<u32>(fr + 0);
                *G<u32>(r1 + 4) = *G<u32>(r8 + 4);
                t33 = *G<u32>(r8 + 8);
                *G<u32>(r1 + 8) = t33;
                r2 = t33;
            }
            *G<u32>(r0) = r5;
            t34 = *G<u32>(r5 + 4);
            *G<u32>(r0 + 4) = t34;
            *G<u32>(*G<u32>(r5 + 4)) = r0;
            *G<u32>(r5 + 4) = r0;
            t36 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0x14) = t36 + 1;
            t37 = *G<u32>(r7);
            r2 = t34;
            r1 = t36 + 1;
            r0 = t36;
            r7 = t37;
            if (t37 != r9) goto L_296de0;
        }
    }
L_296ec4:
    return r6;
}

// 0x296ed0: machine-generated draft
// not decompiled yet: sub_296C4C, sub_2970A0, sub_2FF77C, sub_48728C
EXTRA_RESULTS(0x296ed0, 2)
GFUNC(0x296ed0, u32, sub_296ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_296f8c{}, cnd_297038{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(fr + 8);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(fr + 8) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(fr + 0x10) = t4;
    t5 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x14) = t4 + 0x14;
    *G<u32>(fr + 0x10) = t4 + 0x14;
    *G<u32>(fr + 0x18) = t5;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(fr + 0x18);
    *G<u32>(t6 + 4) = t6;
    *G<u32>(fr + 0x20) = *G<u32>(r1);
    t8 = (u32)sub_2970A0(fr + 0x24, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(t9 + 4);
    if (t10 != 0) { t11 = *G<u32>(t8 - 4); }
    r6 = 1;
    r10 = 0;
    r9 = r1;
    r5 = fr + 0x40;
    r8 = fr + 0x20;
    r7 = t9;
    r2 = t10;
    r3 = t9;
    r12 = t8 - 4;
    r14 = 0;
    r4 = t1;
    r1 = r0;
    r0 = ((t10 != 0) ? t11 : t8);
    if (t10 != 0) {
    L_296f8c:
        t12 = *G<u32>(r2 + 0x10);
        if (r0 < t12) { t13 = *G<u32>(r2 + 8); }
        if (r0 >= t12) { t14 = *G<u32>(r2 + 0xc); }
        cnd_296f8c = ((r0 >= t12) ? t14 : ((r0 < t12) ? t13 : r2)) != 0;
        r4 = t12;
        r3 = r2;
        r6 = ((r0 >= t12) ? 0 : ((r0 < t12) ? 1 : r6));
        r2 = ((r0 >= t12) ? t14 : ((r0 < t12) ? t13 : r2));
        if (cnd_296f8c) goto L_296f8c;
    }
    t15 = *G<u8>(r1 + 0x18);
    r0 = t15;
    r4 = 1;
    if (t15 == 0) {
        r0 = r3;
        if (r6 != 0) {
            t16 = *G<u32>(r7 + 8);
            r0 = t16;
            r6 = r3;
            if (r3 == t16) goto L_297064;
            t17 = *G<u8>(r6);
            r0 = t17;
            if (t17 == 0) {
                t18 = *G<u32>(r3 + 4);
                t19 = *G<u32>(t18 + 4);
                if (t19 == r3) { t20 = *G<u32>(r3 + 0xc); }
                r0 = ((t19 == r3) ? t20 : t18);
                r6 = t19;
                if (t19 == r3) goto L_29704c;
            }
            t21 = *G<u32>(r3 + 8);
            r0 = t21;
            if (t21 != 0) {
                t22 = *G<u32>(r0 + 0xc);
                r6 = t22;
                if (t22 == 0) goto L_29704c;
            L_297014:
                t23 = *G<u32>(r6 + 0xc);
                r0 = r6;
                r6 = t23;
                if (t23 != 0) goto L_297014;
            } else {
                t24 = *G<u32>(r3 + 4);
                t25 = *G<u32>(t24 + 8);
                r0 = t24;
                r7 = t25;
                if (r3 == t25) {
                L_297038:
                    t26 = *G<u32>(r0 + 4);
                    t27 = *G<u32>(t26 + 8);
                    cnd_297038 = r0 == t27;
                    r6 = r0;
                    r7 = t27;
                    r0 = t26;
                    if (cnd_297038) goto L_297038;
                }
            }
        }
    L_29704c:
        t28 = *G<u32>(r12);
        t29 = *G<u32>(r0 + 0x10);
        if (t29 >= t28) { *G<u32>(fr + 0x40) = r0; }
        if (t29 >= t28) { *G<u8>(r5 + 4) = r10; }
        r7 = t28;
        r6 = t29;
        if (t29 >= t28) goto L_29707c;
    }
L_297064:
    *G<u32>(fr + 0) = r12;
    t30 = (u32)sub_48728C(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t31 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x40) = t31;
    *G<u8>(r5 + 4) = r4;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29707c:
    t32 = *G<u32>(fr + 0x40);
    t33 = (u32)sub_296C4C(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_296C4C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = xr.r1;
    return (xr.r1 = t36, t32 + 0x14);
}

// 0x2970a0: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2970a0, u32, sub_2970A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x280, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 8) = t4;
    *G<u32>(r0 + 0xc) = t4 + 0x280;
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(r0 + 8) = t4 + 0x14;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(t5 + 4) = t5;
    t6 = *G<u32>(r1 + 0x10);
    t7 = *G<u32>(r0 + 0x10);
    t8 = *G<u32>(t6);
    r5 = *G<u32>(t7);
    r7 = r0;
    r6 = t8;
    r1 = t4 + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r0;
    r9 = t6;
    r0 = t7;
    if (t8 != t6) {
        *G<u32>(fr + 0) = 0x4ce53c;
        r0 = 0x4ce53c;
    L_297138:
        t10 = *G<u32>(r4 + 4);
        if (t10 != 0) { t11 = *G<u32>(t10); }
        if (t10 != 0) { *G<u32>(r4 + 4) = ((t10 != 0) ? t11 : r2); }
        r0 = t10;
        r8 = r6 + 8;
        r2 = ((t10 != 0) ? t11 : r2);
        if (t10 == 0) {
            t12 = *G<u32>(r4 + 8);
            t13 = *G<u32>(r4 + 0xc);
            r0 = t12;
            r1 = t13;
            if (t12 == t13) {
                t14 = *G<u32>(r4);
                r0 = t14;
                r10 = ((t14 == 0) ? 0x20 : r10);
                if (t14 != 0) {
                    t15 = *G<u32>(r0 + 4);
                    t16 = (((t15 + 0x20) <= ((t15 + (t15 >> 1)) + (t15 >> 3))) ? ((t15 + (t15 >> 1)) + (t15 >> 3)) : (t15 + 0x20));
                    r0 = t15;
                    r10 = t16;
                    r1 = (t15 + (t15 >> 1)) + (t15 >> 3);
                }
                t17 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t18 = (u32)sub_2FF77C((r10 + (r10 << 2)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t17 + 8) = t18;
                *G<u32>(t17) = *G<u32>(r4);
                *G<u32>(t17 + 4) = r10;
                *G<u32>(r4) = t17;
                t20 = *G<u32>(t17 + 8);
                *G<u32>(r4 + 8) = t20;
                *G<u32>(r4 + 0xc) = t20 + ((r10 + (r10 << 2)) << 2);
                r0 = r4 + 8;
                r1 = t20;
                r2 = t20 + ((r10 + (r10 << 2)) << 2);
                r3 = 0;
                r14 = 0;
                r11 = t17;
            }
            t21 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t21 + 0x14;
            r0 = t21;
            r2 = t21 + 0x14;
        }
        r1 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r1) = *G<u32>(fr + 0);
            *G<u32>(r1 + 4) = *G<u32>(r8 + 4);
            t24 = *G<u32>(r8 + 8);
            *G<u32>(r1 + 8) = t24;
            r2 = t24;
        }
        *G<u32>(r0) = r5;
        t25 = *G<u32>(r5 + 4);
        *G<u32>(r0 + 4) = t25;
        t26 = *G<u32>(r5 + 4);
        *G<u32>(t26) = r0;
        *G<u32>(r5 + 4) = r0;
        t27 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t27 + 1;
        t28 = *G<u32>(r6);
        r2 = t25;
        r1 = t26;
        r0 = t27 + 1;
        r6 = t28;
        if (t28 != r9) goto L_297138;
    }
    return r7;
}

// 0x297228: machine-generated draft
// not decompiled yet: sub_296D20, sub_296ED0, sub_299538, sub_303398, sub_3033BC
GFUNC(0x297228, u32, sub_297228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_297268{}, cnd_29729c{}, cnd_29734c{}, cnd_2973a4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    r5 = r0 + 0x24;
    r2 = r0 & 0xffffff00;
    r1 = t1;
    r4 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r7 = 0x5410cc;
    r0 = r0 + 0x24;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_29727c;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_29727c;
        t4 = *G<u32>(r7);
        cnd_297268 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_297268) goto L_29727c;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29727c:
    t7 = (u32)sub_299538(r0);
    t8 = *G<u32>(r4 + 0x64);
    t9 = *G<u32>(t8 + 4);
    r0 = t9;
    r1 = t8;
    r2 = t7;
    r3 = t8;
    r14 = 0;
    if (t9 != 0) {
    L_29729c:
        t10 = *G<u32>(r0 + 0x10);
        if (t10 >= r2) { t11 = *G<u32>(r0 + 8); }
        if (t10 < r2) { t12 = *G<u32>(((t10 >= r2) ? t11 : r0) + 0xc); }
        cnd_29729c = ((t10 < r2) ? t12 : ((t10 >= r2) ? t11 : r0)) != 0;
        r12 = t10;
        r1 = ((t10 >= r2) ? r0 : r1);
        r0 = ((t10 < r2) ? t12 : ((t10 >= r2) ? t11 : r0));
        if (cnd_29729c) goto L_29729c;
    }
    if (r1 != r3) {
        t13 = *G<u32>(r1 + 0x10);
        r0 = t13;
        if (t13 <= r2) goto L_2972d0;
    }
    r1 = r3;
L_2972d0:
    if (r1 != r3) goto L_29736c;
    t14 = (u32)sub_299538(r0);
    *G<u32>(fr + 0) = t14;
    t15 = (u32)sub_296ED0(r4 + 0x54, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_296D20(t15, r4 + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_299538(t17);
    *G<u32>(fr + 0) = t18;
    t19 = (u32)sub_296ED0(r4 + 0x54, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = xr.r1;
    r0 = (u32)(s32)(s8)r6;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t19;
    if ((u32)(s32)(s8)r6 == 0) goto L_2973b0;
    t21 = *G<u8>(r5 + 0x2c);
    r1 = t21;
    r0 = r5;
    if (t21 != 2) {
        t22 = *G<u8>(r0 + 0x2c);
        r1 = t22;
        if (t22 != 1) goto L_2973b0;
        t23 = *G<u32>(r0 + 0x28);
        r1 = t23;
        if (t23 == 0) goto L_2973b0;
        t24 = *G<u32>(r7);
        cnd_29734c = (r1 & ~t24) != 0;
        r2 = t24;
        r1 = r1 & ~t24;
        if (cnd_29734c) goto L_2973b0;
    }
L_297358:
    t25 = (u32)sub_303398(r0);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2973b0;
L_29736c:
    r0 = (u32)(s32)(s8)r6;
    r4 = r1 + 0x14;
    if ((u32)(s32)(s8)r6 != 0) {
        t27 = *G<u8>(r5 + 0x2c);
        r1 = t27;
        r0 = r5;
        if (t27 == 2) goto L_297358;
        t28 = *G<u8>(r0 + 0x2c);
        r1 = t28;
        if (t28 == 1) {
            t29 = *G<u32>(r0 + 0x28);
            r1 = t29;
            if (t29 != 0) {
                t30 = *G<u32>(r7);
                cnd_2973a4 = (r1 & ~t30) == 0;
                r2 = t30;
                r1 = r1 & ~t30;
                if (cnd_2973a4) goto L_297358;
            }
        }
    }
L_2973b0:
    return r4;
}

// 0x2973bc: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x2973bc, u32, sub_2973BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x58, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x2973ec: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x2973ec, u32, sub_2973EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x50, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x29741c: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x29741c, u32, sub_29741C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x48, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x29744c: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x29744c, u32, sub_29744C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x40, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x29747c: machine-generated draft
// not decompiled yet: sub_294D7C, sub_29A5F0
GFUNC(0x29747c, u32, sub_29747C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_294D7C(r0, fr + 0, 0x20, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xc);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(r0 + 0x14);
    if ((((7 - t2) + (t3 << 3)) + (t4 << 3)) <= t5) { t6 = *G<u8>(r0 + 4); }
    t7 = (((((7 - t2) + (t3 << 3)) + (t4 << 3)) <= t5) ? t6 : (((7 - t2) + (t3 << 3)) + (t4 << 3)));
    if ((((7 - t2) + (t3 << 3)) + (t4 << 3)) > t5) { *G<u8>(r0 + 4) = (((((7 - t2) + (t3 << 3)) + (t4 << 3)) > t5) ? 1 : t7); }
    t8 = (((((7 - t2) + (t3 << 3)) + (t4 << 3)) <= t5) ? ((((((7 - t2) + (t3 << 3)) + (t4 << 3)) > t5) ? 1 : t7) != 0) : ((((7 - t2) + (t3 << 3)) + (t4 << 3)) != t5));
    r5 = r1;
    r4 = r0;
    r2 = (7 - t2) + (t3 << 3);
    r3 = t5;
    r12 = 7 - t2;
    r14 = 0;
    r1 = t4;
    r0 = (((((7 - t2) + (t3 << 3)) + (t4 << 3)) > t5) ? 1 : t7);
    if (t8 == 0) {
        if (r1 != 0) {
            t9 = (u32)sub_29A5F0(r5, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(fr + 0);
            t12 = (u32)sub_294D7C(r4, *G<u32>(r5 + 8), t10 << 3, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(fr + 0);
        *G<u32>(r5 + 0xc) = t13;
        r0 = t13;
    }
    return r4;
}

// 0x2974fc: machine-generated draft
// not decompiled yet: sub_294018
GFUNC(0x2974fc, u32, sub_2974FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = *G<u32>(r1 + 0xc);
    t2 = (u32)sub_294018(r0, fr + 0, 0x20, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r1 + 0xc);
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_294018(r5, *G<u32>(r4 + 8), r0 << 3, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x297544: machine-generated draft
// not decompiled yet: sub_2A7B84, sub_2FF778
GFUNC(0x297544, u32, sub_297544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cfcf0;
    t1 = (u32)sub_2FF778(0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t1 != 0) { t2 = (u32)sub_2A7B84(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r0 + 8) = ((t1 != 0) ? t2 : t1);
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 7;
    return r0;
}

// 0x297588: machine-generated draft
// not decompiled yet: sub_2969F4, sub_2A74F4, sub_305CD0
GFUNC(0x297588, u32, sub_297588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t18{}, t2{}, t21{}, t23{}, t24{}, t5{}, t7{}, t8{}, t9{};
    float t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{};
    bool cnd_2975a4{}, cnd_2975d8{};
    *G<u32>(r0) = 0x4cf894;
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(r0 + 0x74);
    r1 = 0x4cf894;
    r6 = r0 + 0x70;
    r4 = t1;
    r5 = t2;
    r0 = r0 + 0x70;
    if (t1 != t2) {
    L_2975a4:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        cnd_2975a4 = (r4 + 0x28) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r4 = r4 + 0x28;
        if (cnd_2975a4) goto L_2975a4;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t8 = xr.r1;
    t9 = *G<u32>(r6 - 0xc);
    t10 = *G<u32>(r6 - 8);
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t9;
    r5 = t10;
    if (t9 != t10) {
    L_2975d8:
        t13 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t32 = xr.s3;
        t31 = xr.s2;
        t30 = xr.s1;
        t29 = xr.s0;
        cnd_2975d8 = (r4 + 8) != r5;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t29;
        f1 = t30;
        f2 = t31;
        f3 = t32;
        r4 = r4 + 8;
        if (cnd_2975d8) goto L_2975d8;
    }
    t15 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 - 0x20) = 0x4cf480;
    t18 = (u32)sub_305CD0(*G<u32>(r6 - 0x18), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r6 - 0x34) = 0x4cf480;
    t21 = (u32)sub_305CD0(*G<u32>(r6 - 0x2c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2969F4(r6 - 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2A74F4(t23 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24 - 8;
}

// 0x297644: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x297644, u32, sub_297644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_297644{}, cnd_2976c8{}, cnd_29774c{}, cnd_297788{}, cnd_2977a0{}, cnd_2977b8{}, cnd_2977c4{}, cnd_297810{};
    t1 = *G<u8>(r1 + 4);
    *G<u8>(r0 + 4) = t1;
    cnd_297644 = (r1 + 8) == (r0 + 8);
    r5 = r1 + 8;
    r7 = r0;
    r4 = r0 + 8;
    r0 = t1;
    if (!(cnd_297644)) {
        t2 = *G<u32>(r5 + 4);
        t3 = *G<u32>(r5);
        t4 = *G<u32>(r4);
        t5 = *G<u32>(r4 + 8);
        r0 = t5 - t4;
        r2 = t3;
        r1 = t4;
        r3 = (u32)((s32)(t2 - t3) >> 2);
        r12 = t2 - t3;
        if ((u32)((s32)(t2 - t3) >> 2) > (u32)((s32)(t5 - t4) >> 2)) {
            t6 = *G<u32>(r4 + 4);
            t7 = ((u32)((s32)(t6 - r1) >> 2) + ((u32)((s32)(t6 - r1) >> 2) >> 1)) + ((u32)((s32)(t6 - r1) >> 2) >> 3);
            t8 = ((((u32)((s32)(t6 - r1) >> 2) + 0x20) > t7) ? ((u32)((s32)(t6 - r1) >> 2) + 0x20) : t7);
            t9 = (u32)sub_2FF77C(((r3 >= t8) ? r3 : t8) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(r5);
            t11 = *G<u32>(r5 + 4);
            r0 = t9;
            r1 = t10;
            r6 = ((r3 >= t8) ? r3 : t8);
            r2 = t11;
            r14 = 0;
            r8 = t9;
            r3 = 0;
            if (t10 != t11) {
            L_2976c8:
                if (r0 != 0) { t12 = *G<u32>(r1); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t12 : r12); }
                cnd_2976c8 = (r1 + 4) != r2;
                r12 = ((r0 != 0) ? t12 : r12);
                r1 = r1 + 4;
                r0 = r0 + 4;
                if (cnd_2976c8) goto L_2976c8;
            }
            t14 = (u32)sub_305CD0(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r8;
            t16 = *G<u32>(r5 + 4);
            t17 = *G<u32>(r5);
            *G<u32>(r4 + 4) = ((t16 - t17) & 0xfffffffc) + r8;
            *G<u32>(r4 + 8) = r8 + (r6 << 2);
            r0 = ((t16 - t17) & 0xfffffffc) + r8;
            r1 = t17;
            r2 = r8 + (r6 << 2);
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
        } else {
            t18 = *G<u32>(r4 + 4);
            r14 = (u32)((s32)(t18 - r1) >> 2);
            r0 = t18 - r1;
            if ((u32)((s32)(t18 - r1) >> 2) >= (u32)((s32)r12 >> 2)) {
                if ((s32)r3 > (s32)0) {
                    r3 = r12 << 0x1d;
                    r0 = r2 - 4;
                    r1 = r1 - 4;
                    if (((s32)(r12 << 0x1d) < 0)) {
                        t19 = *G<u32>(r0 + 4);
                        *G<u32>(r1 + 4) = t19;
                        r2 = t19;
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                    }
                    r2 = (u32)((s32)r12 >> 3);
                    if ((u32)((s32)r12 >> 3) != 0) {
                    L_29774c:
                        *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
                        t21 = *G<u32>(r0 + 8);
                        *G<u32>(r1 + 8) = t21;
                        cnd_29774c = r2 != 1;
                        r3 = t21;
                        r2 = r2 - 1;
                        r0 = r0 + 8;
                        r1 = r1 + 8;
                        if (cnd_29774c) goto L_29774c;
                    }
                }
                t22 = *G<u32>(r5 + 4);
                t23 = *G<u32>(r5);
                t24 = *G<u32>(r4);
                *G<u32>(r4 + 4) = ((t22 - t23) & 0xfffffffc) + t24;
                *G<u32>(r4 + 8) = ((t22 - t23) & 0xfffffffc) + t24;
                r0 = ((t22 - t23) & 0xfffffffc) + t24;
                r1 = t23;
                r2 = t24;
            } else {
                cnd_297788 = (s32)(u32)((s32)((r2 + ((u32)((s32)r0 >> 2) << 2)) - r2) >> 2) <= (s32)0;
                r3 = (u32)((s32)r0 >> 2);
                r12 = r2 + ((u32)((s32)r0 >> 2) << 2);
                r14 = (u32)((s32)((r2 + ((u32)((s32)r0 >> 2) << 2)) - r2) >> 2);
                r0 = (r2 + ((u32)((s32)r0 >> 2) << 2)) - r2;
                if (!(cnd_297788)) {
                    cnd_2977a0 = !((s32)(r0 << 0x1d) < 0);
                    r14 = r0 << 0x1d;
                    r1 = r1 - 4;
                    r0 = r2 - 4;
                    if (!(cnd_2977a0)) {
                        t25 = *G<u32>(r0 + 4);
                        *G<u32>(r1 + 4) = t25;
                        r14 = t25;
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                    }
                    cnd_2977b8 = (u32)((s32)(r12 - r2) >> 3) == 0;
                    r2 = (u32)((s32)(r12 - r2) >> 3);
                    if (!(cnd_2977b8)) {
                    L_2977c4:
                        *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
                        t27 = *G<u32>(r0 + 8);
                        *G<u32>(r1 + 8) = t27;
                        cnd_2977c4 = r2 != 1;
                        r12 = t27;
                        r2 = r2 - 1;
                        r0 = r0 + 8;
                        r1 = r1 + 8;
                        if (cnd_2977c4) goto L_2977c4;
                    }
                }
                t28 = *G<u32>(r5 + 4);
                t29 = *G<u32>(r5);
                t30 = *G<u32>(r4);
                *G<u32>(r4 + 4) = ((t28 - t29) & 0xfffffffc) + t30;
                t31 = *G<u32>(r5);
                t32 = *G<u32>(r5 + 4);
                r0 = t31 + (r3 << 2);
                r2 = t32;
                r1 = t30 + (r3 << 2);
                if ((t31 + (r3 << 2)) != t32) {
                L_297810:
                    if (r1 != 0) { t33 = *G<u32>(r0); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t33 : r12); }
                    cnd_297810 = (r0 + 4) != r2;
                    r12 = ((r1 != 0) ? t33 : r12);
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                    if (cnd_297810) goto L_297810;
                }
            }
        }
    }
    return r7;
}

// 0x297834: machine-generated draft
// not decompiled yet: sub_48D0A8
GFUNC(0x297834, u32, sub_297834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0) = 0x4cea6c;
    *G<u8>(r0 + 4) = r1;
    t1 = (u32)sub_48D0A8(r0 + 8, r2, 0, 0, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x297870: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x297870, u32, sub_297870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cfb60;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = r2;
    t2 = (u32)sub_2FF77C(((r1 == 0) ? 0x400 : r1), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1 + 0x14) = t2 + ((r1 == 0) ? 0x400 : r1);
    t3 = *G<u32>(t1 + 0x18);
    t4 = *G<u32>(t1 + 8);
    *G<u32>(t1 + 0x10) = t3 + t4;
    *G<u32>(t1 + 0xc) = t3 + t4;
    return t1;
}

// 0x2978e0: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5484, sub_2A5628, sub_301278
GFUNC(0x2978e0, u32, sub_2978E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r5);
        r0 = t6;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0x174);
            *G<u32>(t7) = *G<u32>(r4 + 0x17c);
            t9 = *G<u32>(r5);
            t10 = *G<u32>(r5 + 4);
            t12 = (u32)sub_29A2B0(r6, t9, t10, *G<u32>(r5 + 8), f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_297960;
        }
        t13 = *G<u32>(r5);
        t14 = *G<u32>(r5 + 4);
        t16 = (u32)sub_29D764(r6, t13, t14, *G<u32>(r5 + 8), f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t16;
        r14 = 0;
    } else {
        t17 = (u32)sub_2A5484(r4 + 0x88, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_297960:
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x297970: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5484, sub_2A5628, sub_301278
GFUNC(0x297970, u32, sub_297970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r4);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u32>(r4 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t7;
        r2 = t8;
        r3 = t9;
        if (t6 != 0) {
            t10 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2979e0;
        }
        t11 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_2A5484(r5 + 0x78, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2979e0:
    return sub_2A3E1C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2979f0: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CCC, sub_305CD0, sub_31C0B4, sub_31EC28, sub_31EC7C, sub_3204C0, sub_33A0BC
GFUNC(0x2979f0, u32, sub_2979F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4ce70c;
    r5 = r0;
    r4 = t1;
    r8 = 0;
    r0 = 0x4ce70c;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r4 + 0xc);
            r1 = t3;
            if (t3 == 0) {
                t5 = (u32)sub_31C0B4(fr + 0, *G<u32>(r0));
                if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                t8 = *G<u32>(r4);
                t9 = *G<u32>(fr + 0);
                t10 = *G<u32>(t8);
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u32>(fr + 4) = 0xffffffff;
                *G<u32>(fr + 8) = t10;
                t11 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_3204C0(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                *G<u8>(t8 + 4) = 1;
                t14 = (u32)sub_33A0BC(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t8;
                r7 = t9;
            }
            t15 = *G<u32>(r4);
            t16 = (u32)sub_31EC28(t15);
            t17 = *G<u32>(t15);
            r6 = t15;
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = os_close(r0);
                *G<u32>(r6) = r8;
                r0 = t18;
            }
            t19 = (u32)sub_305CD0(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = xr.r1;
            *G<u32>(r4) = r8;
            r0 = t19;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t21 = *G<u32>(r4 + 4);
        r0 = t21;
        if (t21 != 0) {
            t22 = (u32)sub_305CD0(r0 - 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t23 = xr.r1;
            *G<u32>(r4 + 4) = r8;
            r0 = t22;
            r1 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t24 = (u32)sub_305CCC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0xc) = r8;
    t25 = (u32)sub_2A74F4(r5 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t25 - 4;
}

// 0x297aec: machine-generated draft
// not decompiled yet: sub_29F3AC
GFUNC(0x297aec, u32, sub_297AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_29F3AC(r0, r1, r2, r3);
    *G<u32>(t1) = 0x4ce3dc;
    return t1;
}

// 0x297b04: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x297b04, u32, sub_297B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2A79F0(r0, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    return *G<u32>(fr + 0);
}

// 0x297b1c: machine-generated draft
// not decompiled yet: sub_2A2110, sub_2A7BD4
GFUNC(0x297b1c, u32, sub_297B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A2110(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r1 + 8);
    *G<u8>(fr + 0) = ((t2 != 0) ? 1 : t2);
    t4 = (u32)sub_2A7BD4(*G<u32>(r0 + 8), fr + 0, 1, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r0;
}

// 0x297b44: machine-generated draft
// not decompiled yet: sub_2A7BD4
GFUNC(0x297b44, u32, sub_297B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r1);
    *G<u8>(fr + 0) = ((t1 != 0) ? 1 : t1);
    t3 = (u32)sub_2A7BD4(*G<u32>(r0 + 8), fr + 0, 1, 0xffffffff, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x297b78: machine-generated draft
// not decompiled yet: sub_297D44, sub_2FF77C, sub_305CD0, sub_34C0F4
GFUNC(0x297b78, u32, sub_297B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t27{}, t29{}, t3{}, t6{}, t7{}, t8{}, t9{};
    u64 t14{}, t19{}, t24{}, t4{}, t5{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_297be8{}, cnd_297c60{}, cnd_297cc4{}, cnd_297cfc{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = (u64)(s64)(s32)0x78787879 * (s64)(s32)(t1 - t2);
    t5 = (u64)(s64)(s32)0x78787879 * (s64)(s32)(t3 - t2);
    t6 = ((u32)((s32)(u32)(t4 >> 32) >> 5) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f));
    r6 = r0;
    r7 = r1;
    r8 = r2;
    r11 = 0x78787879;
    r5 = t3;
    r1 = (u32)((s32)(u32)(t4 >> 32) >> 5) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f);
    r0 = (u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f);
    r2 = (u32)((s32)(u32)(t5 >> 32) >> 5);
    if (t6 == 0) {
        *G<u32>(r6 + 4) = r5 + 0x44;
        r0 = r5 + 0x44;
        if (r5 != 0) {
            t7 = (u32)sub_297D44(r5, r5 - 0x44, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = r5 - 0x44;
        if (r7 != (r5 - 0x44)) {
        L_297be8:
            t8 = (u32)sub_34C0F4(r5 - 0x44, r4 - 0x44, r2, r3, f0, f1, 0, 0, f2, f3);
            cnd_297be8 = r7 != (r4 - 0x44);
            r5 = r5 - 0x44;
            r4 = r4 - 0x44;
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_297be8) goto L_297be8;
        }
        return sub_34C0F4(r7, r8, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t9 = ((((r0 + (r0 >> 1)) + (r0 >> 3)) < (r0 + 0x20)) ? (r0 + 0x20) : ((r0 + (r0 >> 1)) + (r0 >> 3)));
    t10 = (u32)sub_2FF77C((t9 + (t9 << 4)) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = *G<u32>(r6);
    r1 = 0;
    r10 = t9;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    r9 = t10;
    r5 = t10;
    if (t11 != r7) {
    L_297c4c:
        if (r5 != 0) {
            t12 = (u32)sub_297D44(r5, r4, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_297c60 = (r4 + 0x44) != r7;
        r4 = r4 + 0x44;
        r5 = r5 + 0x44;
        if (cnd_297c60) goto L_297c4c;
    }
    t14 = (u64)(s64)(s32)r11 * (s64)(s32)(r7 - *G<u32>(r6));
    t15 = ((u32)((s32)(u32)(t14 >> 32) >> 5) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t14 >> 32) >> 5) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) << 4);
    if ((r9 + (t15 << 2)) != 0) { t16 = (u32)sub_297D44(r9 + (t15 << 2), (((r9 + (t15 << 2)) != 0) ? r8 : (u32)((s32)(u32)(t14 >> 32) >> 5)), 0, r3, f0, f1, 0, 0, f2, f3); }
    t17 = *G<u32>(r6);
    t18 = *G<u32>(r6 + 4);
    t19 = (u64)(s64)(s32)r11 * (s64)(s32)(r7 - t17);
    t20 = ((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) << 4);
    r0 = r9 + (t20 << 2);
    r1 = (u32)((s32)(u32)(t19 >> 32) >> 5);
    r8 = t18;
    r4 = r7;
    r5 = (r9 + (t20 << 2)) + 0x44;
    if (r7 != t18) {
    L_297cc4:
        if (r5 != 0) { t21 = (u32)sub_297D44(r5, ((r5 != 0) ? r4 : r1), 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_297cc4 = (r4 + 0x44) != r8;
        r0 = ((r5 != 0) ? t21 : r5);
        r1 = ((r5 != 0) ? r4 : r1);
        r4 = r4 + 0x44;
        r5 = r5 + 0x44;
        if (cnd_297cc4) goto L_297cc4;
    }
    t22 = *G<u32>(r6);
    t23 = *G<u32>(r6 + 4);
    t24 = (u64)(s64)(s32)r11 * (s64)(s32)(t23 - t22);
    r4 = t22;
    r5 = t23;
    r0 = (u32)(t24 >> 32);
    r1 = (u32)((s32)(u32)(t24 >> 32) >> 5);
    r7 = (u32)((s32)(u32)(t24 >> 32) >> 5) - (u32)((s32)(u32)(t24 >> 32) >> 0x1f);
    if (t22 != t23) {
    L_297cfc:
        t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t34 = xr.s3;
        t33 = xr.s2;
        t32 = xr.s1;
        t31 = xr.s0;
        cnd_297cfc = (r4 + 0x44) != r5;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t31;
        f1 = t32;
        f2 = t33;
        f3 = t34;
        r4 = r4 + 0x44;
        if (cnd_297cfc) goto L_297cfc;
    }
    t29 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6) = r9;
    *G<u32>(r6 + 4) = (r9 + ((r7 + (r7 << 4)) << 2)) + 0x44;
    *G<u32>(r6 + 8) = r9 + ((r10 + (r10 << 4)) << 2);
    return (r9 + ((r7 + (r7 << 4)) << 2)) + 0x44;
}

// 0x297d44: machine-generated draft
// not decompiled yet: sub_2A3CB4, sub_2FF77C
GFUNC(0x297d44, u32, sub_297D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t16{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_297dc0{};
    *G<u32>(r0) = 0x4ce7d4;
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x10);
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    t5 = *G<u32>(r1 + 0x18);
    t6 = *G<u32>(r1 + 0x14);
    t7 = (u32)sub_2FF77C((((u32)((s32)(t5 - t6) >> 2) >= 0x20) ? (u32)((s32)(t5 - t6) >> 2) : 0x20) << 2, 0, 0x4ce7d4, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x14) = t7;
    t8 = *G<u32>(r1 + 0x14);
    t9 = *G<u32>(r1 + 0x18);
    r2 = t9;
    r4 = r1;
    r5 = r0 + 0x14;
    r6 = (((u32)((s32)(t5 - t6) >> 2) >= 0x20) ? (u32)((s32)(t5 - t6) >> 2) : 0x20);
    r3 = 0;
    r14 = 0;
    r1 = t8;
    r0 = t7;
    if (t8 != t9) {
    L_297dc0:
        if (r0 != 0) { t10 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t10 : r3); }
        cnd_297dc0 = (r1 + 4) != r2;
        r3 = ((r0 != 0) ? t10 : r3);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_297dc0) goto L_297dc0;
    }
    t11 = *G<u32>(r4 + 0x18);
    t12 = *G<u32>(r4 + 0x14);
    t13 = *G<u32>(r5);
    *G<u32>(r5 + 4) = t13 + ((t11 - t12) & 0xfffffffc);
    *G<u32>(r5 + 8) = t13 + (r6 << 2);
    *G<u8>(r5 + 0xc) = *G<u8>(r4 + 0x20);
    *G<u32>(r5 + 0x10) = *G<u32>(r4 + 0x24);
    t16 = (u32)sub_2A3CB4(r5 + 0x14, r4 + 0x28, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t16 - 0x28) = 0x4cde10;
    return t16 - 0x28;
}

// 0x297e30: machine-generated draft
// not decompiled yet: sub_29D9E4, sub_2A79F0, sub_2A7BD4, sub_2FF77C, sub_305CD0
GFUNC(0x297e30, u32, sub_297E30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_297e94_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_297ef4{}, cnd_297f48{}, cnd_297f50{}, cnd_297fa4{}, cnd_297ff8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A79F0(r0, r1 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A79F0(r0, r1 + 0x10, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r1 + 0x18);
    t6 = *G<u32>(r1 + 0x14);
    r6 = r1;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r1 + 0x14;
    r11 = 0;
    r1 = t6;
    r0 = t5;
    if (t6 != t5) {
        *G<u32>(r4 + 4) = r0 - ((r0 - r1) & 0xfffffffc);
        sv_297e94_r1 = (r0 - r1) & 0xfffffffc;
        r0 = r0 - ((r0 - r1) & 0xfffffffc);
        r1 = sv_297e94_r1;
    }
    t7 = (u32)sub_2A79F0(r7, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_298040;
L_297ec0:
    t8 = (u32)sub_2A79F0(r7, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 4);
    t10 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = t10;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 != t10) {
        *G<u32>(r4 + 4) = r0 + 4;
        if (r0 != 0) { t11 = *G<u32>(fr + 0); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t11 : (r0 + 4)); }
        r1 = ((r0 != 0) ? t11 : (r0 + 4));
    } else {
        t12 = *G<u32>(r4);
        cnd_297ef4 = (u32)((s32)(r1 - t12) >> 2) <= (u32)((s32)(r0 - t12) >> 2);
        r2 = (u32)((s32)(r1 - t12) >> 2);
        r8 = r0;
        r3 = r1 - t12;
        r1 = r0 - t12;
        if (!(cnd_297ef4)) {
            *G<u32>(r4 + 4) = r0 + 4;
            if (r0 != 0) { t13 = *G<u32>(r0 - 4); }
            if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t13 : (r0 + 4)); }
            r2 = (r0 - 4) - r8;
            r1 = r0 - 4;
            r3 = (u32)((s32)((r0 - 4) - r8) >> 2);
            if ((s32)(u32)((s32)((r0 - 4) - r8) >> 2) > (s32)0) {
                r3 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t14 = *G<u32>(r1 - 4);
                    *G<u32>(r0 - 4) = t14;
                    r3 = t14;
                    r1 = r1 - 4;
                    r0 = r0 - 4;
                }
                cnd_297f48 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_297f48)) {
                L_297f50:
                    *G<u32>(r0 - 4) = *G<u32>(r1 - 4);
                    t16 = *G<u32>(r1 - 8);
                    *G<u32>(r0 - 8) = t16;
                    cnd_297f50 = r2 != 1;
                    r3 = t16;
                    r2 = r2 - 1;
                    r1 = r1 - 8;
                    r0 = r0 - 8;
                    if (cnd_297f50) goto L_297f50;
                }
            }
            t17 = *G<u32>(fr + 0);
            *G<u32>(r8) = t17;
            r0 = t17;
        } else {
            t18 = (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)) < ((u32)((s32)r1 >> 2) + 0x20);
            t19 = ((t18 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
            t20 = (u32)sub_2FF77C(t19 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t21 = *G<u32>(r4);
            r0 = t20;
            r1 = t21;
            r10 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t20;
            if (t21 != r8) {
            L_297fa4:
                if (r0 != 0) { t22 = *G<u32>(r1); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t22 : r3); }
                cnd_297fa4 = (r1 + 4) != r8;
                r3 = ((r0 != 0) ? t22 : r3);
                r1 = r1 + 4;
                r0 = r0 + 4;
                if (cnd_297fa4) goto L_297fa4;
            }
            t23 = *G<u32>(r4);
            if ((((r8 - t23) & 0xfffffffc) + r9) != 0) { t24 = *G<u32>(fr + 0); }
            if ((((r8 - t23) & 0xfffffffc) + r9) != 0) { *G<u32>(((r8 - t23) & 0xfffffffc) + r9) = (((((r8 - t23) & 0xfffffffc) + r9) != 0) ? t24 : r1); }
            t25 = *G<u32>(r4);
            t26 = *G<u32>(r4 + 4);
            r0 = (((r8 - t25) & 0xfffffffc) + r9) + 4;
            r1 = t26;
            r2 = r8 - t25;
            if (r8 != t26) {
            L_297ff8:
                if (r0 != 0) { t27 = *G<u32>(r8); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t27 : r3); }
                cnd_297ff8 = (r8 + 4) != r1;
                r3 = ((r0 != 0) ? t27 : r3);
                r8 = r8 + 4;
                r0 = r0 + 4;
                if (cnd_297ff8) goto L_297ff8;
            }
            t28 = *G<u32>(r4);
            t29 = *G<u32>(r4 + 4);
            t30 = (u32)sub_305CD0(t28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 8) = r9 + (r10 << 2);
            *G<u32>(r4 + 4) = (r9 + ((u32)((s32)(t29 - t28) >> 2) << 2)) + 4;
            *G<u32>(r4) = r9;
            r0 = r9 + ((u32)((s32)(t29 - t28) >> 2) << 2);
            r1 = r9 + (r10 << 2);
            r8 = (u32)((s32)(t29 - t28) >> 2);
            r2 = (r9 + ((u32)((s32)(t29 - t28) >> 2) << 2)) + 4;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r5 + 1;
L_298040:
    t32 = *G<u32>(fr + 4);
    r0 = t32;
    if (r5 < t32) {
        t33 = *G<u8>(r7 + 4);
        r0 = t33;
        if (t33 == 0) goto L_297ec0;
    }
    t34 = (u32)sub_2A79F0(r7, r6 + 0x20, 1, 0, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_2A79F0(r7, r6 + 0x24, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r11;
    t36 = (u32)sub_2A79F0(r7, fr + 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r1 = 0;
    r0 = t36;
    r3 = 0;
    r14 = 0;
    r4 = r7;
    r5 = r6 + 0x28;
    if (t36 != 0) {
        t37 = *G<u32>(fr + 0);
        t38 = *G<u32>(r4 + 8);
        t39 = *G<u32>(r4 + 0xc);
        t40 = *G<u32>(t38 + 0xc);
        if (t37 > (t40 - t39)) { *G<u8>(r4 + 4) = 1; }
        r1 = t40 - t39;
        r0 = t37;
        r3 = t39;
        r2 = 1;
        if (t37 <= (t40 - t39)) {
            t41 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t42 = *G<u32>(t41 + 8);
            t43 = *G<u32>(r4 + 0xc);
            t45 = (u32)sub_2A7BD4(r5, t43 + t42, *G<u32>(fr + 0), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t46 = *G<u32>(r4 + 0xc);
            t47 = *G<u32>(fr + 0);
            t49 = *G<u32>(*G<u32>(r4 + 8) + 0xc);
            if (t49 >= (t46 + t47)) { *G<u32>(r4 + 0xc) = t46 + t47; }
            r0 = t46 + t47;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x29810c: machine-generated draft
GFUNC(0x29810c, u32, sub_29810C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 0x58) + (r1 << 2));
}

// 0x298118: machine-generated draft
// not decompiled yet: sub_29D764, sub_29D794, sub_29D7C0, sub_29D844, sub_29D9E4, sub_2A580C, sub_2A5EF4, sub_2A7838, sub_2A79F0, sub_301278, sub_303398, sub_3033BC, sub_337800, sub_359488
GFUNC(0x298118, u32, sub_298118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{};
    bool cnd_2982cc{}, cnd_2983ec{}, cnd_298418{}, cnd_298488{};
    const Frame fr(144);   // 144 bytes of locals
    r5 = r1;
    r7 = r0;
    r9 = r2;
    if (r1 != 0) {
        t1 = *G<u32>(r7 + 0x24);
        r0 = t1;
        r10 = 0x80010001;
        r8 = 0;
        if (t1 != 0) {
            t2 = *G<u8>(r7 + 0x30);
            r0 = t2;
            r6 = 1;
            if (t2 == 0) goto L_298278;
            t3 = *G<u8>(r7 + 0x1c);
            t5 = (u32)sub_29D844(*G<u32>(r7 + 0x24), t3 ^ 0x80, 0, r3);
            r0 = t5;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t5;
            if (t5 == 0) goto L_29821c;
            t6 = (u32)sub_29D9E4(r9, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t7 = (u32)sub_29D7C0(fr + 8, t6, 0, 0);
            t8 = (u32)sub_2A79F0(fr + 8, fr + 0x64, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r4;
            *G<u32>(fr + 4) = r8;
            t10 = (u32)sub_359488(fr + 0x50, *G<u32>(r4 + 0x24), fr + 8, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
            t11 = *G<u32>(fr + 0x50);
            t12 = *G<u32>(fr + 0x54);
            t13 = *G<u32>(fr + 0x58);
            *G<u32>(fr + 0x44) = t11;
            *G<u32>(fr + 0x48) = t12;
            *G<u32>(fr + 0x4c) = t13;
            t14 = (u32)sub_301278(fr + 0x44);
            r0 = t14;
            r1 = t12;
            r2 = t13;
            r3 = fr + 0x44;
            r14 = 0;
            if (t14 == 0) goto L_298248;
            t15 = (u32)sub_29D794(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            return r6;
        }
        *G<u32>(fr + 0x18) = r10;
        t16 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = *G<u32>(t16 + 8);
        t18 = *G<u32>(t16);
        t20 = (u32)sub_2A580C(r5, 3, t18, *G<u32>(t16 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        return 0;
    L_29821c:
        *G<u32>(fr + 0) = 0x80010002;
        t21 = (u32)sub_2A7838(fr + 0x50, fr + 0);
        t22 = *G<u32>(t21);
        t23 = *G<u32>(t21 + 4);
        t25 = (u32)sub_29D764(r5, t22, t23, *G<u32>(t21 + 8), f0, f1, 0, 0, f2, f3);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29826c;
    L_298248:
        t26 = *G<u8>(r5 + 0xc);
        r0 = t26;
        if (t26 == 1) {
            t27 = *G<u32>(fr + 0x44);
            t28 = *G<u32>(fr + 0x48);
            t30 = (u32)sub_29D764(r5, t27, t28, *G<u32>(fr + 0x4c), f0, f1, 0, 0, f2, f3);
            r4 = fr + 0x44;
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t31 = (u32)sub_29D794(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29826c:
        return r8;
    L_298278:
        t32 = *G<u32>(0x5d4c54);
        if (t32 != 0) { t33 = *G<u32>(t32 + 0xc); }
        if ((t32 != 0) && (((t32 != 0) ? t33 : t32) != 0)) { t34 = *G<u32>(((t32 != 0) ? t33 : t32) + 8); }
        t35 = (((t32 != 0) && (((t32 != 0) ? t33 : t32) != 0)) ? t34 : ((t32 != 0) ? t33 : t32));
        t36 = (((t32 == 0) || (((t32 != 0) ? t33 : t32) == 0)) ? r8 : t35) + 0x58;
        t37 = *G<u8>(t36 + 0x2c);
        r0 = t36;
        r1 = t37;
        r6 = r6 | (r5 & 0xffffff00);
        r4 = t36;
        r11 = 0x5410cc;
        if (t37 != 2) {
            t38 = *G<u8>(r0 + 0x2c);
            r1 = t38;
            if (t38 != 1) goto L_2982e0;
            t39 = *G<u32>(r0 + 0x28);
            r1 = t39;
            if (t39 == 0) goto L_2982e0;
            t40 = *G<u32>(r11);
            cnd_2982cc = (r1 & ~t40) != 0;
            r2 = t40;
            r1 = r1 & ~t40;
            if (cnd_2982cc) goto L_2982e0;
        }
        t41 = (u32)sub_3033BC(r0, 0, 0, r3);
        t42 = xr.r1;
        r0 = t41;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2982e0:
        t43 = *G<u32>(r7 + 0x20);
        r0 = t43;
        if (t43 != 0) {
            t44 = *G<u32>(r7 + 0x20);
            t45 = (u32)sub_29D9E4(r9, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t48 = fcallx(*G<u32>(*G<u32>(t44) + 0x54), fr + 0x20, t44, t45, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t49 = *G<u32>(fr + 0x20);
            t50 = *G<u32>(fr + 0x24);
            t51 = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x14) = t49;
            *G<u32>(fr + 0x18) = t50;
            *G<u32>(fr + 0x1c) = t51;
            *G<u8>(fr + 8) = r8;
            t52 = (u32)sub_2A5EF4(fr + 0x14, fr + 8);
            r0 = t52;
            r10 = t44;
            r1 = 0;
            r2 = 0;
            r3 = fr + 0x14;
            r14 = 0;
            if (t52 == 0) goto L_298430;
            t53 = *G<u32>(fr + 0x14);
            t54 = *G<u32>(fr + 0x18);
            t56 = (u32)sub_29D764(r5, t53, t54, *G<u32>(fr + 0x1c), f0, f1, 0, 0, f2, f3);
            r7 = fr + 0x14;
            r0 = (u32)(s32)(s8)r6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((u32)(s32)(s8)r6 == 0) goto L_298424;
            t57 = *G<u8>(r4 + 0x2c);
            r1 = t57;
            r0 = r4;
            if (t57 == 2) goto L_2983f8;
            t58 = *G<u8>(r0 + 0x2c);
            r1 = t58;
            if (t58 == 1) goto L_29840c;
            goto L_298424;
        }
        *G<u32>(fr + 0x30) = r10;
        t59 = (u32)sub_2A7838(fr + 0x24, fr + 0x30);
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = *G<u32>(t59 + 8);
        t61 = *G<u32>(t59);
        t63 = (u32)sub_2A580C(r5, 3, t61, *G<u32>(t59 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r0 = (u32)(s32)(s8)r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r6 == 0) goto L_298424;
        t64 = *G<u8>(r4 + 0x2c);
        r1 = t64;
        r0 = r4;
        if (t64 != 2) {
            t65 = *G<u8>(r0 + 0x2c);
            r1 = t65;
            if (t65 != 1) goto L_298424;
            t66 = *G<u32>(r0 + 0x28);
            r1 = t66;
            if (t66 == 0) goto L_298424;
            t67 = *G<u32>(r11);
            cnd_2983ec = (r1 & ~t67) != 0;
            r2 = t67;
            r1 = r1 & ~t67;
            if (cnd_2983ec) goto L_298424;
        }
    L_2983f8:
        t68 = (u32)sub_303398(r0);
        t69 = xr.r1;
        r0 = t68;
        r1 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_298424;
    L_29840c:
        t70 = *G<u32>(r0 + 0x28);
        r1 = t70;
        if (t70 != 0) {
            t71 = *G<u32>(r11);
            cnd_298418 = (r1 & ~t71) == 0;
            r2 = t71;
            r1 = r1 & ~t71;
            if (cnd_298418) goto L_2983f8;
        }
    }
L_298424:
    return 0;
L_298430:
    t72 = *G<u32>(r7 + 0x20);
    t73 = *G<u32>(r7 + 0x20);
    t74 = *G<u32>(t72 + 0x78);
    t75 = (u32)sub_337800(r5, t73, t74);
    r0 = (u32)(s32)(s8)r6;
    r8 = t72;
    r1 = t73;
    r2 = t74;
    r14 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t76 = *G<u8>(r4 + 0x2c);
        r1 = t76;
        r0 = r4;
        if (t76 != 2) {
            t77 = *G<u8>(r0 + 0x2c);
            r1 = t77;
            if (t77 != 1) goto L_29849c;
            t78 = *G<u32>(r0 + 0x28);
            r1 = t78;
            if (t78 == 0) goto L_29849c;
            t79 = *G<u32>(r11);
            cnd_298488 = (r1 & ~t79) != 0;
            r2 = t79;
            r1 = r1 & ~t79;
            if (cnd_298488) goto L_29849c;
        }
        t80 = (u32)sub_303398(r0);
        t81 = xr.r1;
        r0 = t80;
        r1 = t81;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_29849c:
    return 1;
}

// 0x2984b8: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x2984b8, u32, sub_2984B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2984e4{}, cnd_298538{}, cnd_298540{}, cnd_298590{}, cnd_2985e0{}, cnd_298618{}, cnd_298620{};
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(r0 + 0x60);
    r4 = r0;
    r7 = r1;
    r0 = t1;
    r1 = t2;
    if (t1 != t2) {
        *G<u32>(r4 + 0x5c) = r0 + 4;
        if (r0 != 0) { *G<u32>(r0) = r7; }
        return r0;
    }
    t3 = *G<u32>(r4 + 0x58);
    cnd_2984e4 = (u32)((s32)(r1 - t3) >> 2) <= (u32)((s32)(r0 - t3) >> 2);
    r2 = (u32)((s32)(r1 - t3) >> 2);
    r5 = r0;
    r3 = r1 - t3;
    r1 = r0 - t3;
    if (!(cnd_2984e4)) {
        *G<u32>(r4 + 0x5c) = r0 + 4;
        if (r0 != 0) { t4 = *G<u32>(r5 - 4); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t4 : r2); }
        r1 = r0 - 4;
        r2 = (r0 - 4) - r5;
        r3 = (u32)((s32)((r0 - 4) - r5) >> 2);
        if ((s32)(u32)((s32)((r0 - 4) - r5) >> 2) > (s32)0) {
            r3 = r2 << 0x1d;
            if (((s32)(r2 << 0x1d) < 0)) {
                t5 = *G<u32>(r1 - 4);
                *G<u32>(r0 - 4) = t5;
                r3 = t5;
                r1 = r1 - 4;
                r0 = r0 - 4;
            }
            cnd_298538 = (u32)((s32)r2 >> 3) == 0;
            r2 = (u32)((s32)r2 >> 3);
            if (!(cnd_298538)) {
            L_298540:
                t6 = *G<u32>(r1 - 4);
                *G<u32>(r0 - 4) = t6;
                t7 = *G<u32>(r1 - 8);
                *G<u32>(r0 - 8) = t7;
                cnd_298540 = r2 != 1;
                r12 = t6;
                r2 = r2 - 1;
                r3 = t7;
                r1 = r1 - 8;
                r0 = r0 - 8;
                if (cnd_298540) goto L_298540;
            }
        }
        *G<u32>(r5) = r7;
        return r0;
    }
    t8 = (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)) < ((u32)((s32)r1 >> 2) + 0x20);
    t9 = ((t8 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
    t10 = (u32)sub_2FF77C(t9 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = *G<u32>(r4 + 0x58);
    r0 = t10;
    r1 = t11;
    r8 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t10;
    if (t11 != r5) {
    L_298590:
        if (r0 != 0) { t12 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t12 : r3); }
        cnd_298590 = (r1 + 4) != r5;
        r3 = ((r0 != 0) ? t12 : r3);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_298590) goto L_298590;
    }
    t13 = *G<u32>(r4 + 0x58);
    if ((((r5 - t13) & 0xfffffffc) + r6) != 0) { *G<u32>(((r5 - t13) & 0xfffffffc) + r6) = r7; }
    t14 = *G<u32>(r4 + 0x58);
    t15 = *G<u32>(r4 + 0x5c);
    r0 = (((r5 - t14) & 0xfffffffc) + r6) + 4;
    r1 = t15;
    if (r5 != t15) {
    L_2985e0:
        if (r0 != 0) { t16 = *G<u32>(r5); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t16 : r3); }
        cnd_2985e0 = (r5 + 4) != r1;
        r3 = ((r0 != 0) ? t16 : r3);
        r5 = r5 + 4;
        r0 = r0 + 4;
        if (cnd_2985e0) goto L_2985e0;
    }
    t17 = *G<u32>(r4 + 0x5c);
    t18 = *G<u32>(r4 + 0x58);
    r0 = t17 - t18;
    r1 = t18;
    r2 = (u32)((s32)(t17 - t18) >> 2);
    r5 = (u32)((s32)(t17 - t18) >> 2);
    if ((s32)(u32)((s32)(t17 - t18) >> 2) > (s32)0) {
        cnd_298618 = (u32)((s32)r0 >> 3) == 0;
        r0 = (u32)((s32)r0 >> 3);
        if (!(cnd_298618)) {
        L_298620:
            cnd_298620 = r0 != 1;
            r0 = r0 - 1;
            if (cnd_298620) goto L_298620;
        }
    }
    t19 = (u32)sub_305CD0(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x58) = r6;
    *G<u32>(r4 + 0x5c) = (r6 + (r5 << 2)) + 4;
    *G<u32>(r4 + 0x60) = r6 + (r8 << 2);
    return r6 + (r8 << 2);
}

// 0x29864c: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x29864c, u32, sub_29864C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)sub_2A2110(r0, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x298664: machine-generated draft
// not decompiled yet: sub_2A2110, sub_2A78DC
GFUNC(0x298664, u32, sub_298664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A78DC(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x40);
        t3 = (u32)sub_2A2110(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2986a0: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x2986a0, u32, sub_2986A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = ((r2 == 1) ? (r1 | 0x80) : r1);
    t1 = (u32)sub_2A2110(r0, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x298764: machine-generated draft
GFUNC(0x298764, u32, sub_298764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x24);
    t2 = *G<u32>(t1 + 0x80);
    if (t2 != 0) { t3 = *G<u32>(t1 + 0x7c); }
    if (t2 != 0) { t4 = *G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : (t1 + 0x50))) + 4); }
    t5 = ((t2 != 0) ? t4 : ((t2 == 0) ? 0 : ((t2 != 0) ? t3 : (t1 + 0x50))));
    if (t2 != 0) { t6 = *G<u32>(t5 + 8); }
    return ((t2 != 0) ? t6 : t5);
}

// 0x298770: machine-generated draft
GFUNC(0x298770, u32, sub_298770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x30);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x2c); }
    if (t1 != 0) { t3 = *G<u32>(((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0)) + 4); }
    if (t1 != 0) { t4 = *G<u32>(((t1 != 0) ? t3 : ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0))) + 8); }
    t5 = ((t1 != 0) ? t4 : ((t1 != 0) ? t3 : ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0))));
    return t5;
}

// 0x29878c: machine-generated draft
// not decompiled yet: sub_2946A4, sub_29FF88, sub_29FFA0, sub_2A2110, sub_2A7838, sub_2CD2FC, sub_2CD318
GFUNC(0x29878c, u32, sub_29878C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_29FFA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cfb40;
    t2 = (u32)sub_2CD318(t1 + 0x10);
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x24) = 0;
    t3 = (u32)sub_29FF88(t2 - 0x10);
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    t4 = (u32)sub_2946A4(t2 - 0x10, 4);
    t6 = *G<u32>(*G<u32>(t2 - 8) + 0xc);
    t7 = (u32)sub_2946A4(t2 - 0x10, 0);
    *G<u32>(fr + 0) = t6 - 4;
    t8 = (u32)sub_2A2110(t2 - 0x10, fr + 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2946A4(t2 - 0x10, t6);
    if (*G<u32>(*G<u32>(t2 - 8) + 0xc) >= 4) { *G<u32>(t2 - 4) = 4; }
    *G<u32>(fr + 0xc) = 0x10001;
    t12 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t13 = (u32)sub_2CD2FC(t2, t12);
    if (*G<u32>(*G<u32>(t2 - 8) + 0xc) >= 4) { *G<u32>(t2 - 4) = 4; }
    return t2 - 0x10;
}

// 0x29887c: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C
GFUNC(0x29887c, u32, sub_29887C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t1{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<float>(fr + 0x28);
    t2 = (u32)sub_2A3E1C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0x60);
    t4 = *G<u32>(0x5d4c54);
    if (t4 != 0) { t5 = *G<u32>(t4 + 0xc); }
    t7 = (u32)sub_2A5628(*G<u32>(((t4 != 0) ? t5 : t4) + 0xc), t3);
    r6 = r0;
    r7 = r1;
    r4 = r2;
    r5 = r3;
    f16 = t1;
    r14 = 0;
    r0 = t7;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    if (t7 != 0) {
        *G<u32>(fr + 4) = 1;
        *G<float>(fr + 0) = f16;
        t8 = (u32)sub_2A580C(r0, r7, r4, r5, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t8;
        r14 = 0;
    }
    return r0;
}

// 0x2988f0: machine-generated draft
// not decompiled yet: sub_2A3CB4, sub_2A4FF0, sub_33FE6C, sub_34D940
GFUNC(0x2988f0, u32, sub_2988F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3CB4(fr + 0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_34D940(r0 + 0x230, fr + 0, 0, 0, 0.0f);
    r4 = r0;
    r5 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_33FE6C(r4 + 4, fr + 0, r5, r3, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return ((t3 != 0) ? 0 : ((t3 == 0) ? 1 : r4));
    }
    t5 = (u32)sub_2A4FF0(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x298960: machine-generated draft
// not decompiled yet: sub_2991AC
GFUNC(0x298960, u32, sub_298960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_298998{}, cnd_298a10{}, cnd_298a64{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = t2;
    t3 = *G<u32>(r0 + 0x48);
    t4 = *G<u32>(t3 + 4);
    r3 = t3;
    r1 = r0 + 0x38;
    r2 = t4;
    r6 = fr + 8;
    r4 = fr + 0x10;
    r12 = 1;
    r7 = t3;
    r0 = t1;
    if (t4 != 0) {
    L_298998:
        t5 = *G<u32>(r2 + 0x10);
        if (r0 < t5) { t6 = *G<u32>(r2 + 8); }
        if (r0 >= t5) { t7 = *G<u32>(r2 + 0xc); }
        cnd_298998 = ((r0 >= t5) ? t7 : ((r0 < t5) ? t6 : r2)) != 0;
        r12 = ((r0 >= t5) ? 0 : ((r0 < t5) ? 1 : t5));
        r3 = r2;
        r2 = ((r0 >= t5) ? t7 : ((r0 < t5) ? t6 : r2));
        if (cnd_298998) goto L_298998;
    }
    t8 = *G<u8>(r1 + 0x18);
    r0 = t8;
    r5 = 1;
    if (t8 == 0) goto L_2989ec;
L_2989cc:
    *G<u32>(fr + 0) = r6;
    t9 = (u32)sub_2991AC(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t10 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t10;
    *G<u8>(r4 + 4) = r5;
    return t10;
L_2989ec:
    r0 = r3;
    if (r12 != 0) {
        t11 = *G<u32>(r7 + 8);
        r12 = t11;
        if (r0 == t11) goto L_2989cc;
        t12 = *G<u8>(r0);
        r12 = t12;
        if (t12 == 0) {
            t14 = *G<u32>(*G<u32>(r0 + 4) + 4);
            if (t14 == r0) { t15 = *G<u32>(r3 + 0xc); }
            cnd_298a10 = t14 == r0;
            r12 = t14;
            r0 = ((t14 == r0) ? t15 : r0);
            if (cnd_298a10) goto L_298a78;
        }
        t16 = *G<u32>(r0 + 8);
        r12 = t16;
        if (t16 != 0) {
            t17 = *G<u32>(r12 + 0xc);
            r0 = t17;
            if (t17 != 0) {
            L_298a3c:
                t18 = *G<u32>(r0 + 0xc);
                r12 = r0;
                r0 = t18;
                if (t18 != 0) goto L_298a3c;
            }
            r0 = r12;
        } else {
            t19 = *G<u32>(r3 + 4);
            t20 = *G<u32>(t19 + 8);
            r0 = t19;
            r7 = t20;
            if (r3 == t20) {
            L_298a64:
                t21 = *G<u32>(r0 + 4);
                t22 = *G<u32>(t21 + 8);
                cnd_298a64 = r0 == t22;
                r12 = r0;
                r7 = t22;
                r0 = t21;
                if (cnd_298a64) goto L_298a64;
            }
        }
    }
L_298a78:
    t23 = *G<u32>(fr + 8);
    t24 = *G<u32>(r0 + 0x10);
    r7 = t23;
    r12 = t24;
    if (t24 < t23) goto L_2989cc;
    *G<u32>(fr + 0x10) = r0;
    *G<u8>(r4 + 4) = 0;
    return r0;
}

// 0x298a9c: machine-generated draft
// not decompiled yet: sub_2A759C, sub_2FF2DC, sub_2FF77C, sub_316FE0, sub_3C32EC
GFUNC(0x298a9c, u32, sub_298A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_298a9c{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 0) { t1 = *G<u16>(r1); }
    cnd_298a9c = (r1 == 0) || (((r1 != 0) ? t1 : r0) == 0);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r0 = ((r1 != 0) ? t1 : r0);
    if (cnd_298a9c) goto L_298af4;
    t2 = *G<u32>(r5 + 4);
    r0 = t2;
    if (t2 == 0) goto L_298b44;
    t3 = (u32)sub_316FE0(r0, r1, r2, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    if (t3 == 0) goto L_298b44;
    t4 = (u32)sub_316FE0(r7, r1, r2, r3);
    *G<u32>(fr + 0) = r6;
    t6 = (u32)sub_3C32EC(r4, r7, t4, *G<u32>(r5 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_298af0:
    return r0;
L_298af4:
    *G<u32>(r4) = 0x4cfa58;
    t7 = *G<u32>(r2 + 4);
    if (t7 == 0) { *G<u32>(r4 + 4) = ((t7 == 0) ? 0 : 0x4cfa58); }
    r0 = ((t7 == 0) ? 0 : 0x4cfa58);
    r6 = t7;
    if (t7 == 0) goto L_298af0;
    t8 = (u32)sub_316FE0(r6, r1, r2, r3);
    t9 = (u32)sub_2FF77C(4 + ((t8 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9) = t8 + 1;
    *G<u32>(r4 + 4) = t9 + 4;
    return sub_2FF2DC(t9 + 4, r6, 0, 0);
L_298b44:
    return sub_2A759C(r4, r7, r2, r3);
}

// 0x298b58: machine-generated draft
// not decompiled yet: sub_100148, sub_2A74C8, sub_2A759C, sub_305CD0
GFUNC(0x298b58, u32, sub_298B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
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
            t4 = (u32)sub_2A759C(fr + 0, r1, r2, r3);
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
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 2;
                    if (t8 != 0) goto L_298bb0;
                }
            }
            t9 = (u32)sub_2A759C(fr + 8, r5, r2, r3);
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
                    r1 = 0;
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

// 0x298c68: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5484, sub_2A5628, sub_301278
GFUNC(0x298c68, u32, sub_298C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r4);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u32>(r4 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t7;
        r2 = t8;
        r3 = t9;
        if (t6 != 0) {
            t10 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_298cd8;
        }
        t11 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_2A5484(r5 + 0x90, 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_298cd8:
    return sub_2A3E1C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x298ce8: machine-generated draft
GFUNC(0x298ce8, u32, sub_298CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r1);
    *G<u32>(r0 + 8) = 0x75;
    *G<u32>(r0 + 4) = 0x298d18;
    *G<u32>(r0) = ((t1 == 0) ? 0x80010001 : ((t1 != 0) ? 0x10001 : r3));
    return r0;
}

// 0x298d30: machine-generated draft
GFUNC(0x298d30, u32, sub_298D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf4b0;
    return r0;
}

// 0x298d40: machine-generated draft
EXTRA_RESULTS(0x298d40, 2)
GFUNC(0x298d40, u32, sub_298D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(t1);
    r5 = r0;
    r6 = 0;
    r4 = t2;
    r0 = t1;
L_298d54:
    t3 = *G<u32>(r5 + 0x2c);
    r0 = t3;
    if (r4 != t3) {
        t4 = *G<u32>(r4 + 8);
        t7 = vcall(t4, 14, *G<u32>(*G<u32>(t4) + 0x38), r2, r3);
        t8 = *G<u32>(r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        r6 = r6 | t7;
        goto L_298d54;
    }
    t9 = *G<u32>(r5 + 0x14);
    r1 = 2;
    r4 = 1;
    r5 = 0x80;
    r0 = 0x100;
    r12 = 0x40;
    r3 = 4;
    r2 = 0x10;
    if (t9 == 0) goto L_298de4;
    if (!(((r6 & 0x80) != 0) || ((r6 & 0x100) != 0))) {
        if (!((r6 == 1) || (r6 == 0x40))) {
            r0 = (((r6 & 0xfffffff3) == 0) ? 8 : (r6 & 0xfffffff3));
            if ((r6 & 0xfffffff3) == 0) goto L_298de0;
            r0 = r6 & 0xfffffff0;
            if ((r6 & 0xfffffff0) != 0) {
                r0 = (((r6 & 0xffffff83) == 0) ? 0x20 : (r6 & 0xffffff83));
                if ((r6 & 0xffffff83) == 0) goto L_298de0;
            }
        }
    }
    r0 = 0x100;
L_298de0:
    return (xr.r1 = r1, r0);
L_298de4:
    t10 = (((r6 & 0x80) != 0) ? (((r6 & 0x80) == 0) ? (r6 & 0x100) : r5) : r0);
    t11 = ((r6 & 0x80) != 0) || ((((r6 & 0x80) == 0) ? (r6 & 0x100) : r5) != 0);
    r5 = (((r6 & 0x80) == 0) ? (r6 & 0x100) : r5);
    r0 = t10;
    if (t11 != 0) goto L_298de0;
    r0 = ((r6 == 1) ? r4 : r0);
    if (r6 == 1) goto L_298de0;
    r0 = ((r6 == 0x40) ? r12 : r0);
    if (r6 == 0x40) goto L_298de0;
    r12 = r6 & 0xfffffff3;
    r0 = (((r6 & 0xfffffff3) == 0) ? r3 : r0);
    if ((r6 & 0xfffffff3) == 0) goto L_298de0;
    r3 = r6 & 0xfffffff0;
    r0 = (((r6 & 0xfffffff0) == 0) ? r1 : r0);
    if ((r6 & 0xfffffff0) == 0) goto L_298de0;
    return (xr.r1 = r6 & 0xffffff83, (((r6 & 0xffffff83) == 0) ? r2 : r0));
}

// 0x298e34: machine-generated draft
// not decompiled yet: sub_39069C
EXTRA_RESULTS(0x298e34, 2)
GFUNC(0x298e34, u32, sub_298E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x5ab6bc);
    r12 = r1;
    r4 = r2;
    r0 = ((t1 == 0) ? 0xc8a073f8 : r0);
    r1 = 0x5ab6bc;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = t2;
        t3 = (u32)sub_39069C(fr + 4, r0, r12, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = t3 >> 0x1f;
        r3 = 0;
        r2 = 0;
        r0 = (((t3 >> 0x1f) == 0) ? 0 : t3);
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x298e90: machine-generated draft
GFUNC(0x298e90, u32, sub_298E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_298e90{}, cnd_298ea0{}, cnd_298ee8{}, cnd_298f04{}, cnd_298f18{}, cnd_298f28{};
    u32 fl_298ec8a{}, fl_298ec8b{}, fl_298edca{}, fl_298edcb{};
    cnd_298e90 = (s32)(r0 & 0x80000000) >= (s32)0;
    r1 = r0 & 0x80000000;
    r0 = (((s32)(r0 & 0x80000000) >= (s32)0) ? 0 : r0);
    if (!(cnd_298e90)) {
        cnd_298ea0 = ((r0 & 0x3fc00) >> 0xa) == 1;
        r1 = (r0 & 0x3fc00) >> 0xa;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_298ea0)) {
            if (r1 == 6) {
                if (r0 == 0x1a) goto L_298f80;
            }
        }
        fl_298ec8a = r0;
        fl_298ec8b = 0x3f1;
        r2 = 0x3f1;
        r1 = r0 - 0x3f1;
        if (r0 == 0x3f1) goto L_298f90;
        if ((s32)fl_298ec8a <= (s32)fl_298ec8b) {
            fl_298edca = r0;
            fl_298edcb = 0x3ec;
            if (r0 == 0x3ec) goto L_298f90;
            if ((s32)fl_298edca <= (s32)fl_298edcb) {
                cnd_298ee8 = r0 == 7;
                r0 = ((r0 == 7) ? 0xfffffff8 : r0);
                if (cnd_298ee8) goto L_298f74;
                if (r0 == 8) goto L_298f70;
                if (r0 == 0x3e8) goto L_298f90;
                cnd_298f04 = (r0 - 0x300) == 0xea;
                r0 = (((r0 - 0x300) == 0xea) ? 0xfffffffe : (r0 - 0x3ea));
                if (cnd_298f04) goto L_298f74;
                goto L_298f90;
            }
            cnd_298f18 = ((r0 - 0x300) == 0xed) || ((r0 - 0x3ed) == 1);
            r0 = r0 - 0x3ed;
            if (cnd_298f18) goto L_298f90;
            cnd_298f28 = r0 == 2;
            r0 = ((r0 == 2) ? 0xffffffd5 : r0);
            if (cnd_298f28) goto L_298f74;
            if (r0 == 3) goto L_298f70;
            goto L_298f90;
        }
        switch (r1) {
            case 0: goto L_298f90;
            case 1: goto L_298f90;
            case 2: goto L_298f78;
            case 3: goto L_298f90;
            case 4: goto L_298f90;
            case 5: goto L_298f90;
            case 6: goto L_298f90;
            case 7: goto L_298f80;
            case 8: goto L_298f88;
        }
        goto L_298f90;
    L_298f70:
        r0 = 0xfffffff6;
    }
L_298f74:
    return r0;
L_298f78:
    return 0xffffffcf;
L_298f80:
    return 0xffffffd9;
L_298f88:
    return 0xfffffff9;
L_298f90:
    return 0xffffffe4;
}

// 0x298f9c: machine-generated draft
// not decompiled yet: sub_299130, sub_29A10C, sub_2A51B4, sub_2A6F4C, sub_2A74F4, sub_2A79F0, sub_2FF77C
GFUNC(0x298f9c, u32, sub_298F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_298fc8{}, cnd_2990dc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_299130(r0, r1 + 4, r2, r3);
    t2 = *G<u32>(r1 + 0x7c);
    t3 = *G<u32>(t2);
    r9 = r1;
    r10 = r0;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r4 = r1 + 0x6c;
    r1 = 0;
    r0 = t3;
    if (t3 != t2) {
    L_298fc8:
        t4 = *G<u32>(r4 + 0x10);
        cnd_298fc8 = r0 == t4;
        r3 = t4;
        r1 = r0;
        r0 = ((r0 == t4) ? t4 : r0);
        if (!(cnd_298fc8)) {
            t5 = *G<u32>(r1);
            t6 = *G<u32>(r1 + 4);
            *G<u32>(t6) = *G<u32>(r1);
            t8 = *G<u32>(r1);
            t9 = *G<u32>(r1 + 4);
            *G<u32>(t8 + 4) = t9;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t11 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t11;
            *G<u32>(r4 + 4) = r1;
            r0 = t5;
            r3 = t11;
            r12 = t9;
        }
        if (r0 != r2) goto L_298fc8;
    }
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_2A79F0(r10, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t13 = *G<u32>(fr + 0);
    r0 = t13;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t13 > 0) {
    L_299038:
        t14 = (u32)sub_2A79F0(r10, fr + 4, 1, 0, f0, f1, 0, 0, f2, f3);
        t15 = *G<u32>(r4 + 4);
        t16 = *G<u32>(r4 + 0x10);
        if (t15 != 0) { t17 = *G<u32>(t15); }
        if (t15 != 0) { *G<u32>(r4 + 4) = t17; }
        r2 = t17;
        r1 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
        r5 = t16;
        if (t15 == 0) {
            t18 = *G<u32>(r4 + 8);
            t19 = *G<u32>(r4 + 0xc);
            r0 = t18;
            r1 = t19;
            if (t18 == t19) {
                t20 = *G<u32>(r4);
                r0 = t20;
                r7 = ((t20 == 0) ? 0x20 : r7);
                if (t20 != 0) {
                    t21 = *G<u32>(r0 + 4);
                    t22 = (((t21 + 0x20) > ((t21 + (t21 >> 1)) + (t21 >> 3))) ? (t21 + 0x20) : ((t21 + (t21 >> 1)) + (t21 >> 3)));
                    r0 = t21 + 0x20;
                    r1 = t21 + (t21 >> 1);
                    r7 = t22;
                }
                t23 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t24 = (u32)sub_2FF77C((r7 + (r7 << 1)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t23 + 8) = t24;
                *G<u32>(t23) = *G<u32>(r4);
                *G<u32>(t23 + 4) = r7;
                *G<u32>(r4) = t23;
                t26 = *G<u32>(t23 + 8);
                *G<u32>(r4 + 8) = t26;
                *G<u32>(r4 + 0xc) = t26 + ((r7 + (r7 << 1)) << 2);
                r0 = t26;
                r1 = r7 + (r7 << 1);
                r2 = t26 + ((r7 + (r7 << 1)) << 2);
                r3 = 0;
                r14 = 0;
                r8 = t23;
            }
            t27 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t27 + 0xc;
            r0 = t27;
            r2 = t27 + 0xc;
        }
        if ((r0 + 8) != 0) { t28 = *G<u8>(fr + 4); }
        if ((r0 + 8) != 0) { *G<u8>(r0 + 8) = (((r0 + 8) != 0) ? t28 : r2); }
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = *G<u32>(r5 + 4);
        *G<u32>(*G<u32>(r5 + 4)) = r0;
        *G<u32>(r5 + 4) = r0;
        t31 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t31 + 1;
        t32 = *G<u32>(fr + 0);
        cnd_2990dc = (r6 + 1) < t32;
        r1 = t31 + 1;
        r2 = (((r0 + 8) != 0) ? t28 : r2);
        r6 = r6 + 1;
        r0 = t32;
        if (cnd_2990dc) goto L_299038;
    }
    t33 = (u32)sub_2A51B4(fr + 0x10, r9 + 0x84, r2, r3);
    t34 = (u32)sub_29A10C(r10, fr + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t34;
    r5 = r10;
    r4 = r9 + 0x84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t36 = (u32)sub_2A6F4C(r4, *G<u32>(fr + 0x14), r2, r3, f0, f1, 0, 0, f2, f3);
        t37 = (u32)sub_2A74F4(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    t38 = (u32)sub_2A74F4(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x299130: machine-generated draft
// not decompiled yet: sub_29A10C, sub_2A51B4, sub_2A6F4C, sub_2A74F4
GFUNC(0x299130, u32, sub_299130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A51B4(fr + 0, r1, r2, r3);
    t2 = (u32)sub_29A10C(r0, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_2A6F4C(r4, *G<u32>(fr + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    t6 = (u32)sub_2A74F4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x299190: machine-generated draft
// not decompiled yet: sub_347224
GFUNC(0x299190, u32, sub_299190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_347224(r0, r1, 0, r3);
    *G<u32>(t1) = 0x4ce52c;
    return t1;
}

// 0x2991ac: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2991ac, u32, sub_2991AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_299338{}, cnd_299440{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r2;
    r9 = r0;
    r8 = t2;
    r11 = 0;
    r2 = t1;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x18) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x18) : t4);
        r2 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C((r6 + (r6 << 1)) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + ((r6 + (r6 << 1)) << 3);
            *G<u32>(r4 + 8) = t12 + 0x18;
            r0 = t12 + 0x18;
            r1 = r6 + (r6 << 1);
            r2 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t9;
        }
    }
    *G<u32>(r2 + 4) = r11;
    *G<u32>(r2 + 8) = r11;
    *G<u32>(r2 + 0xc) = r11;
    *G<u8>(r2) = r11;
    r0 = r2 + 0x10;
    if ((r2 + 0x10) != 0) {
        *G<u32>(r0) = *G<u32>(r8);
        t14 = *G<u32>(r8 + 4);
        *G<u32>(r0 + 4) = t14;
        r1 = t14;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r5) {
        if (r10 == 0) {
            t17 = *G<u32>(r8);
            t18 = *G<u32>(r5 + 0x10);
            r0 = t17;
            r1 = t18;
            if (t18 <= t17) goto L_2992e0;
        }
    }
    *G<u32>(r5 + 8) = r2;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r5) {
        *G<u32>(r0 + 4) = r2;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r2;
        r0 = t20;
        goto L_2992f4;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r5) { *G<u32>(r0 + 8) = r2; }
    r1 = t21;
    goto L_2992f4;
L_2992e0:
    *G<u32>(r5 + 0xc) = r2;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r5) { *G<u32>(t22 + 0xc) = r2; }
    r0 = t22;
    r1 = t23;
L_2992f4:
    *G<u32>(r2 + 4) = r5;
    r0 = r2;
    r12 = 1;
    goto L_299504;
L_299304:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r5 = t24;
    r3 = t25;
    if (r1 != t25) goto L_299420;
    t26 = *G<u32>(r5 + 0xc);
    r3 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r3);
        r14 = t27;
        if (t27 == 0) goto L_299400;
    }
    t28 = *G<u32>(r1 + 0xc);
    r3 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
        t30 = *G<u32>(r3 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r3; }
        cnd_299338 = t33 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t33;
        r1 = t32;
        if (!(cnd_299338)) {
            t34 = *G<u32>(r14 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r3; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r3; }
            r1 = t34;
            r14 = r0;
            r5 = t35;
        }
        *G<u32>(r3 + 8) = r14;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t41;
    r3 = t40;
    r14 = t46;
    r5 = t45;
    if (t46 != t40) {
        t47 = *G<u32>(r3 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r3) { *G<u32>(t47 + 0xc) = r1; }
        if (t48 != r3) { *G<u32>(t47 + 8) = r1; }
        r5 = t47;
        r14 = t48;
    }
    *G<u32>(r1 + 0xc) = r3;
    *G<u32>(r3 + 4) = r1;
    goto L_299504;
L_299400:
    *G<u8>(r1) = r12;
    *G<u8>(r3) = r12;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r11;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_299504;
L_299420:
    if (r3 != 0) {
        t53 = *G<u8>(r3);
        r14 = t53;
        if (t53 == 0) goto L_299400;
    }
    t54 = *G<u32>(r1 + 8);
    r3 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t56 = *G<u32>(r3 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r3; }
        cnd_299440 = t59 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t59;
        r1 = t58;
        if (!(cnd_299440)) {
            t60 = *G<u32>(r14 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r3; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r3; }
            r1 = t60;
            r14 = r0;
            r5 = t61;
        }
        *G<u32>(r3 + 0xc) = r14;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t66 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t67 = *G<u32>(t66 + 0xc);
    *G<u32>(t66 + 0xc) = *G<u32>(t67 + 8);
    t69 = *G<u32>(t67 + 8);
    if (t69 != 0) { *G<u32>(t69 + 4) = t66; }
    *G<u32>(t67 + 4) = *G<u32>(t66 + 4);
    t71 = *G<u32>(r4 + 0x10);
    t72 = *G<u32>(t71 + 4);
    if (t72 == t66) { *G<u32>(t71 + 4) = t67; }
    r1 = t66;
    r3 = t67;
    r14 = t72;
    r5 = t71;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r3; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r3; }
        r5 = t73;
        r14 = t74;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
L_299504:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r3 = t78;
        if (t78 == 0) goto L_299304;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r12;
    *G<u32>(r9) = r2;
    return t80;
}

// 0x299538: machine-generated draft
// not decompiled yet: sub_31C0B4, sub_3204C0
GFUNC(0x299538, u32, sub_299538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4b6c7c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return *G<u32>(fr + 0);
}

// 0x29953c: machine-generated draft
// not decompiled yet: sub_31C0B4, sub_3204C0
GFUNC(0x29953c, u32, sub_29953C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4b6c7c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return *G<u32>(fr + 0);
}

// 0x299564: machine-generated draft
// not decompiled yet: sub_2A213C, sub_2A215C, sub_2A74F4, sub_2A754C
GFUNC(0x299564, u32, sub_299564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r7 = r1;
    r4 = t2;
    r0 = t1;
L_29957c:
    t3 = *G<u32>(r5 + 0x14);
    r0 = t3;
    if (r4 != t3) {
        t4 = (u32)sub_2A215C(fr + 8, r4 + 0xc, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_2A215C(fr + 0, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(fr + 0xc);
        t8 = (u32)sub_2A754C(t6, *G<u32>(fr + 4), 0, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = (u32)sub_2A213C(r4 + 0xc, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2A213C(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t9 == t10) ? 1 : t9);
            if (t9 == t10) goto L_2995dc;
        }
        r6 = 0;
    L_2995dc:
        t11 = (u32)sub_2A74F4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2A74F4(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (r6 == 0) { t13 = *G<u32>(r4); }
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((r6 == 0) ? t13 : r4);
        if (r6 == 0) goto L_29957c;
        return r4 + 8;
    }
    return 0;
}

// 0x299614: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x299614, u32, sub_299614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_299670{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf974;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(r1 + 8);
    t4 = (u32)sub_2FF77C((((t2 - t3) >= 0x20) ? (t2 - t3) : 0x20), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t4;
    t5 = *G<u32>(r1 + 8);
    t6 = *G<u32>(r1 + 0xc);
    r5 = r1;
    r2 = t6;
    r14 = 0;
    r0 = t4;
    r6 = (((t2 - t3) >= 0x20) ? (t2 - t3) : 0x20);
    r4 = t1 + 8;
    r3 = 0;
    r1 = t5;
    if (t5 != t6) {
    L_299670:
        if (r0 != 0) { t7 = *G<u8>(r1); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t7 : r12); }
        cnd_299670 = (r1 + 1) != r2;
        r12 = ((r0 != 0) ? t7 : r12);
        r1 = r1 + 1;
        r0 = r0 + 1;
        if (cnd_299670) goto L_299670;
    }
    t8 = *G<u32>(r5 + 8);
    t9 = *G<u32>(r5 + 0xc);
    t10 = *G<u32>(r4);
    *G<u32>(r4 + 8) = t10 + r6;
    *G<u32>(r4 + 4) = (t9 - t8) + t10;
    return r4 - 8;
}

// 0x2996b8: machine-generated draft
// not decompiled yet: sub_355294
GFUNC(0x2996b8, u32, sub_2996B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    float t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x228);
    *G<u32>(r0) = 0x4ce170;
    r4 = r0;
    r1 = 0x4ce170;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.s3;
        t7 = xr.s2;
        t6 = xr.s1;
        t5 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        f1 = t6;
        f2 = t7;
        f3 = t8;
    }
    return sub_355294(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2996f0: machine-generated draft
// not decompiled yet: sub_35DDB8
GFUNC(0x2996f0, u32, sub_2996F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_35DDB8(r0, 8, 0x40);
    *G<u32>(t1) = 0x4cde40;
    return t1;
}

// 0x299710: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2FF77C
GFUNC(0x299710, u32, sub_299710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t3 = *G<u32>(t1); }
    if (t1 != 0) { *G<u32>(r0 + 4) = ((t1 != 0) ? t3 : (r0 + 4)); }
    r4 = r0;
    r8 = r1;
    r5 = t1;
    r7 = t2;
    r0 = ((t1 != 0) ? t3 : (r0 + 4));
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 8);
        t5 = *G<u32>(r4 + 0xc);
        r0 = t4;
        r1 = t5;
        if (t4 == t5) {
            t6 = *G<u32>(r4);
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
            t10 = (u32)sub_2FF77C(((r5 << 3) - r5) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r5;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 8) = t12;
            *G<u32>(r4 + 0xc) = t12 + (((r5 << 3) - r5) << 3);
            r0 = t12;
            r1 = t12 + (((r5 << 3) - r5) << 3);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t9;
        }
        t13 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = t13 + 0x38;
        r5 = t13;
        r0 = t13 + 0x38;
    }
    r0 = r5 + 8;
    if ((r5 + 8) != 0) {
        t14 = (u32)sub_2A4D38(r0, r8);
        t15 = *G<u32>(r8 + 0x20);
        t16 = *G<u32>(r8 + 0x24);
        t17 = *G<u32>(r8 + 0x28);
        t18 = *G<u32>(r8 + 0x2c);
        *G<u32>(t14 + 0x20) = t15;
        *G<u32>(t14 + 0x24) = t16;
        *G<u32>(t14 + 0x28) = t17;
        *G<u32>(t14 + 0x2c) = t18;
        r1 = t15;
        r2 = t16;
        r14 = 0;
        r0 = t14 + 0x20;
        r8 = r8 + 0x20;
        r3 = t17;
        r12 = t18;
    }
    *G<u32>(r5) = r7;
    *G<u32>(r5 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r5;
    *G<u32>(r7 + 4) = r5;
    t21 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t21 + 1;
    return t21 + 1;
}

// 0x2997f4: machine-generated draft
GFUNC(0x2997f4, u32, sub_2997F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = rev32(*G<u32>(r0));
    *G<u32>(r0 + 4) = rev32(*G<u32>(r0 + 4));
    *G<u32>(r0 + 8) = rev32(*G<u32>(r0 + 8));
    *G<u32>(r0 + 0xc) = rev32(*G<u32>(r0 + 0xc));
    return r0;
}

// 0x299828: machine-generated draft
// not decompiled yet: sub_2A70BC
GFUNC(0x299828, u32, sub_299828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4ce0bc;
    t1 = (u32)sub_2A70BC(r0 + 4, r1 + 0xe0, r2, r3);
    *G<u16>(t1 + 8) = *G<u16>(r1 + 0xe8);
    t3 = (u32)sub_2A70BC(t1 + 0xc, r1 + 0xec, 0, 0);
    *G<u16>(t3 + 8) = *G<u16>(r1 + 0xf4);
    *G<u8>(t3 + 0xa) = *G<u8>(r1 + 0xf6);
    *G<u8>(t3 + 0xb) = *G<u8>(r1 + 0xf7);
    *G<u32>(t3 + 0xc) = *G<u32>(r1 + 0xf8);
    *G<u8>(t3 + 0x10) = *G<u8>(r1 + 0xfc);
    return t3;
}

// 0x299888: machine-generated draft
GFUNC(0x299888, u32, sub_299888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cdcdc;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 2;
    *G<u32>(r0 + 8) = rev32(r1);
    *G<u16>(r0 + 6) = rev16(r2);
    return r0;
}

// 0x2998b8: machine-generated draft
GFUNC(0x2998b8, u32, sub_2998B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x2998d0: machine-generated draft
// not decompiled yet: sub_29F278
GFUNC(0x2998d0, u32, sub_2998D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_29F278(0x3fff);
    return (u32)(u16)(t1 + 0xc000);
}

// 0x2998ec: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x2998ec, u32, sub_2998EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    return sub_269078(r0, t1 + 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x29990c: machine-generated draft
// not decompiled yet: sub_2A6FD8
GFUNC(0x29990c, u32, sub_29990C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_299934{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1 + 4);
    r6 = r0;
    r7 = 0;
    r3 = t1;
    r12 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u16>(r1 + 6);
        r5 = t3;
        r4 = t4;
    L_299934:
        t5 = *G<u16>(r0 + 0x16);
        t6 = *G<u32>(r0 + 0x18);
        t7 = t6;
        t8 = r5;
        t9 = ((t5 >= r4) ? 0 : 1);
        if ((((s64)(s32)t7 - (s32)t8 - t9) < 0)) { t10 = *G<u32>(r0 + 0xc); }
        if ((((s64)(s32)t7 - (s32)t8 - t9) >= 0)) { t11 = *G<u32>(((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) + 8); }
        cnd_299934 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0)) != 0;
        r14 = (t7 - t8) - t9;
        r8 = t6;
        r12 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) : r12);
        r0 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0));
        if (cnd_299934) goto L_299934;
    }
    if (r12 != r3) {
        t12 = *G<u32>(r1 + 8);
        t13 = *G<u16>(r1 + 6);
        t14 = *G<u16>(r12 + 0x16);
        t15 = *G<u32>(r12 + 0x18);
        t16 = t12;
        t17 = t15;
        t18 = ((t13 >= t14) ? 0 : 1);
        r14 = t12;
        r1 = t13;
        r0 = (t16 - t17) - t18;
        r4 = t15;
        r3 = ((((s64)(s32)t16 - (s32)t17 - t18) >= 0) ? r12 : r3);
    }
    t19 = *G<u32>(r6 + 0x14);
    r0 = t19;
    if (r3 != t19) {
        *G<u32>(r3 + 0x50) = *G<u32>(r6 + 0x20);
        t21 = (u32)sub_2A6FD8(r2, r3 + 0x30);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = 1;
    }
    return r7;
}

// 0x2999a8: machine-generated draft
GFUNC(0x2999a8, u32, sub_2999A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5d4c4c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x2999c0: machine-generated draft
// not decompiled yet: sub_294A20
GFUNC(0x2999c0, u32, sub_2999C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_294A20(r0, 2, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2999c8: machine-generated draft
// not decompiled yet: sub_2969F4, sub_2A74F4, sub_305CD0
GFUNC(0x2999c8, u32, sub_2999C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t18{}, t2{}, t21{}, t23{}, t24{}, t5{}, t7{}, t8{}, t9{};
    float t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{};
    bool cnd_2999e4{}, cnd_299a18{};
    *G<u32>(r0) = 0x4cf020;
    t1 = *G<u32>(r0 + 0x88);
    t2 = *G<u32>(r0 + 0x8c);
    r1 = 0x4cf020;
    r6 = r0 + 0x88;
    r4 = t1;
    r5 = t2;
    r0 = r0 + 0x88;
    if (t1 != t2) {
    L_2999e4:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        cnd_2999e4 = (r4 + 0x28) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r4 = r4 + 0x28;
        if (cnd_2999e4) goto L_2999e4;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t8 = xr.r1;
    t9 = *G<u32>(r6 - 0xc);
    t10 = *G<u32>(r6 - 8);
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t9;
    r5 = t10;
    if (t9 != t10) {
    L_299a18:
        t13 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t32 = xr.s3;
        t31 = xr.s2;
        t30 = xr.s1;
        t29 = xr.s0;
        cnd_299a18 = (r4 + 8) != r5;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t29;
        f1 = t30;
        f2 = t31;
        f3 = t32;
        r4 = r4 + 8;
        if (cnd_299a18) goto L_299a18;
    }
    t15 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 - 0x30) = 0x4cf480;
    t18 = (u32)sub_305CD0(*G<u32>(r6 - 0x28), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r6 - 0x44) = 0x4cf480;
    t21 = (u32)sub_305CD0(*G<u32>(r6 - 0x3c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2969F4(r6 - 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2A74F4(t23 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24 - 0x10;
}

// 0x299a84: machine-generated draft
GFUNC(0x299a84, u32, sub_299A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t13{}, t16{}, t19{}, t22{}, t25{}, t3{}, t4{}, t7{};
    u32 fl_299a84a{}, fl_299a84b{};
    t3 = vcallx(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3, f0);
    t4 = *G<u16>(r0 + 0x10);
    fl_299a84a = t4;
    fl_299a84b = 4;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 4) {
        if ((s32)fl_299a84a <= (s32)fl_299a84b) {
            if (r0 == 1) goto L_299b08;
            if (r0 != 2) goto L_299b94;
            t7 = vcall(r4, 9, *G<u32>(*G<u32>(r4) + 0x24), r2, r3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t7 != 0) ? 4 : r5);
            if (t7 == 0) goto L_299b90;
            t10 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_299b90;
            goto L_299b78;
        }
        if (r0 == 8) goto L_299b94;
        if (r0 != 0x40) goto L_299b94;
    L_299b08:
        t13 = vcall(r4, 12, 2, *G<u32>(*G<u32>(r4) + 0x30), r3);
        r0 = t13;
        r5 = 2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t16 = vcall(r4, 5, r5, *G<u32>(*G<u32>(r4) + 0x14), r3);
            *G<u16>(r4 + 0x10) = r5;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = vcall(r4, 8, *G<u32>(*G<u32>(r4) + 0x20), r2, r3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t19 != 0) ? 4 : r5);
        if (t19 == 0) goto L_299b90;
        t22 = vcall(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 == 0) goto L_299b90;
    L_299b78:
        t25 = vcall(r4, 5, r5, *G<u32>(*G<u32>(r4) + 0x14), r3);
        *G<u16>(r4 + 0x10) = r5;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_299b90:
        r0 = *G<u16>(r4 + 0x10);
    }
L_299b94:
    return r0;
}

// 0x299b98: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2A70BC
GFUNC(0x299b98, u32, sub_299B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4ce610;
    t2 = (u32)sub_2A70BC(t1 + 8, r1, 0, r3);
    *G<u16>(t2 + 8) = 1;
    *G<u32>(t2 + 0xc) = 0;
    *G<u32>(t2 + 0x10) = 0;
    return t2 - 8;
}

// 0x299bd4: machine-generated draft
GFUNC(0x299bd4, u32, sub_299BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x5d4c4c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 0x9c); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    return (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4);
}

// 0x299bf8: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x299bf8, u32, sub_299BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t6{}, t9{};
    u64 t2{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 <= r1) {
        t2 = (u64)0xcccccccd * (u64)((r5 << 4) - r5);
        r2 = (u32)t2;
        r1 = (u32)(t2 >> 32);
        r6 = (u32)(t2 >> 32) >> 3;
        if (r0 != ((u32)(t2 >> 32) >> 3)) {
            t3 = (u32)sub_2FF77C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t4 = *G<u32>(r4 + 0x10);
            t6 = (u32)sub_3216CC(t3, *G<u32>(r4 + 8), ((t4 >= r6) ? r6 : t4), 0);
            t9 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t10 = xr.r1;
            *G<u32>(r4 + 0x10) = r6;
            *G<u32>(r4 + 8) = t3;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t3;
        }
    }
    t11 = *G<u32>(r4 + 0xc);
    if (t11 <= r5) { *G<u32>(r4 + 0xc) = ((t11 <= r5) ? (r5 + 1) : t11); }
    return *G<u32>(r4 + 8) + r5;
}

// 0x299c78: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x299c78, u32, sub_299C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_299ca0{}, cnd_299ce0{}, cnd_299d18{}, cnd_299d20{}, cnd_299d44{}, cnd_299d58{}, cnd_299d80{}, cnd_299da0{}, cnd_299dd8{}, cnd_299e34{}, cnd_299e64{}, cnd_299e90{}, fc_299ed4_ls{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    fc_299ed4_ls = (t1 - t2) <= r1;
    r5 = r0;
    r2 = t2;
    r3 = t1 - t2;
    r0 = t1;
    if ((t1 - t2) >= r1) goto L_299ed4;
    r7 = r1 - r3;
    r6 = r0;
    if (r1 != r3) {
        t3 = *G<u32>(r5 + 8);
        t4 = *G<u8>(fr + 8);
        cnd_299ca0 = (r3 + r7) > (t3 - r2);
        r12 = t3;
        r4 = t4;
        r1 = r3 + r7;
        r2 = t3 - r2;
        if (cnd_299ca0) goto L_299df0;
        *G<u32>(r5 + 4) = r0 + r7;
        r1 = r0 + r7;
        r3 = r6 + r7;
        if (r0 <= (r6 + r7)) goto L_299d70;
        r1 = r0 - r7;
        r12 = r6;
        r2 = r0 - r7;
        if ((r0 - r7) != r0) {
        L_299ce0:
            if (r12 != 0) { t5 = *G<u8>(r2); }
            if (r12 != 0) { *G<u8>(r12) = ((r12 != 0) ? t5 : r5); }
            cnd_299ce0 = (r2 + 1) != r0;
            r5 = ((r12 != 0) ? t5 : r5);
            r2 = r2 + 1;
            r12 = r12 + 1;
            if (cnd_299ce0) goto L_299ce0;
        }
        r2 = r1 - r6;
        if ((s32)(r1 - r6) > (s32)0) {
            if ((r2 & 1) != 0) {
                t6 = *G<u8>(r1 - 1);
                *G<u8>(r0 - 1) = t6;
                r12 = t6;
                r1 = r1 - 1;
                r0 = r0 - 1;
            }
            cnd_299d18 = (u32)((s32)r2 >> 1) == 0;
            r2 = (u32)((s32)r2 >> 1);
            if (!(cnd_299d18)) {
            L_299d20:
                *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                t8 = *G<u8>(r1 - 2);
                *G<u8>(r0 - 2) = t8;
                cnd_299d20 = r2 != 1;
                r12 = t8;
                r2 = r2 - 1;
                r1 = r1 - 2;
                r0 = r0 - 2;
                if (cnd_299d20) goto L_299d20;
            }
        }
        r1 = r3 - r6;
        if ((s32)(r3 - r6) > (s32)0) {
            if ((r1 & 1) != 0) { *G<u8>(r6) = r4; }
            cnd_299d44 = (u32)((s32)r1 >> 1) == 0;
            r0 = (((r1 & 1) != 0) ? r6 : (r6 - 1));
            r1 = (u32)((s32)r1 >> 1);
            if (!(cnd_299d44)) {
            L_299d58:
                *G<u8>(r0 + 1) = r4;
                *G<u8>(r0 + 2) = r4;
                cnd_299d58 = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 2;
                if (cnd_299d58) goto L_299d58;
            }
        }
    }
L_299d68:
    return r0;
L_299d70:
    r12 = r0 - r6;
    r1 = r7 - (r0 - r6);
    r2 = r6;
    if (r7 != (r0 - r6)) {
    L_299d80:
        if (r2 != 0) { *G<u8>(r2) = r4; }
        cnd_299d80 = r1 != 1;
        r1 = r1 - 1;
        r2 = r2 + 1;
        if (cnd_299d80) goto L_299d80;
    }
    r1 = r6;
    if (r6 != r0) {
    L_299da0:
        if (r3 != 0) { t9 = *G<u8>(r1); }
        if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t9 : r14); }
        cnd_299da0 = (r1 + 1) != r0;
        r14 = ((r3 != 0) ? t9 : r14);
        r1 = r1 + 1;
        r3 = r3 + 1;
        if (cnd_299da0) goto L_299da0;
    }
    if ((s32)r12 <= (s32)0) goto L_299d68;
    if ((r12 & 1) != 0) { *G<u8>(r6) = r4; }
    r0 = (((r12 & 1) != 0) ? r6 : (r6 - 1));
    r1 = (u32)((s32)r12 >> 1);
    if ((u32)((s32)r12 >> 1) == 0) goto L_299d68;
L_299dd8:
    *G<u8>(r0 + 1) = r4;
    *G<u8>(r0 + 2) = r4;
    cnd_299dd8 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 2;
    if (cnd_299dd8) goto L_299dd8;
    return r0;
L_299df0:
    t10 = *G<u32>(r5 + 4);
    t11 = *G<u32>(r5);
    t12 = ((t10 - t11) + 0x20) > (((t10 - t11) + ((t10 - t11) >> 1)) + ((t10 - t11) >> 3));
    t13 = ((t12 != 0) ? ((t10 - t11) + 0x20) : (((t10 - t11) + ((t10 - t11) >> 1)) + ((t10 - t11) >> 3)));
    t14 = (u32)sub_2FF77C(((r1 >= t13) ? r1 : t13), 0, (t10 - t11) + ((t10 - t11) >> 1), r3, f0, f1, 0, 0, f2, f3);
    t15 = *G<u32>(r5);
    r0 = t15;
    r2 = 0;
    r9 = ((r1 >= t13) ? r1 : t13);
    r3 = 0;
    r14 = 0;
    r8 = t14;
    r1 = t14;
    if (t15 != r6) {
    L_299e34:
        if (r1 != 0) { t16 = *G<u8>(r0); }
        if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t16 : r3); }
        cnd_299e34 = (r0 + 1) != r6;
        r3 = ((r1 != 0) ? t16 : r3);
        r0 = r0 + 1;
        r1 = r1 + 1;
        if (cnd_299e34) goto L_299e34;
    }
    r1 = (r6 - *G<u32>(r5)) + r8;
    r0 = r7;
    if (r7 != 0) {
    L_299e64:
        if (r1 != 0) { *G<u8>(r1) = r4; }
        cnd_299e64 = r0 != 1;
        r0 = r0 - 1;
        r1 = r1 + 1;
        if (cnd_299e64) goto L_299e64;
    }
    t18 = *G<u32>(r5);
    t19 = *G<u32>(r5 + 4);
    r0 = ((r6 - t18) + r7) + r8;
    r1 = t19;
    if (r6 != t19) {
    L_299e90:
        if (r0 != 0) { t20 = *G<u8>(r6); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t20 : r3); }
        cnd_299e90 = (r6 + 1) != r1;
        r3 = ((r0 != 0) ? t20 : r3);
        r6 = r6 + 1;
        r0 = r0 + 1;
        if (cnd_299e90) goto L_299e90;
    }
    t21 = *G<u32>(r5);
    t22 = *G<u32>(r5 + 4);
    t23 = (u32)sub_305CD0(t21, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5) = r8;
    *G<u32>(r5 + 4) = (r8 + (t22 - t21)) + r7;
    *G<u32>(r5 + 8) = r8 + r9;
    return (r8 + (t22 - t21)) + r7;
L_299ed4:
    if (fc_299ed4_ls) goto L_299d68;
    r1 = r1 + r2;
    if (r2 == r0) goto L_299d68;
    *G<u32>(r5 + 4) = r0 - (r0 - r1);
    return r0 - (r0 - r1);
}
