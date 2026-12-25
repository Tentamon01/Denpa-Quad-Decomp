// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1a61e4: machine-generated draft
GFUNC(0x1a61e4, u32, sub_1A61E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1a61ec: machine-generated draft
GFUNC(0x1a61ec, u32, sub_1A61EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0) = 0x2df770;
    t2 = (u32)HAND(Game_Free(*G<u32>(r0 + 4)));
    *G<u32>(r0 + 4) = 0;
    return HAND(Game_Free(r0));
}

// 0x1a87e0: machine-generated draft
// not decompiled yet: sub_1A8714
GFUNC(0x1a87e0, u32, sub_1A87E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r11{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1a8838{}, cnd_1a8864{};
    t1 = (u32)(s32)*G<s16>(r6 + 2);
    t2 = (u32)(s32)*G<s16>(r4 + 2);
    r3 = t1 + 1;
    r12 = t2;
    if (t2 != (t1 + 1)) goto L_1a8838;
    if ((r0 & 8) == 0) {
        r2 = (r10 << 0x10) & 0xff0000;
        r1 = r7 & 0xff00ffff;
        r7 = (r7 & 0xff00ffff) | ((r10 << 0x10) & 0xff0000);
    }
    if ((r0 & 2) != 0) goto L_1a8824;
    r1 = (r11 << 0x10) & 0xff0000;
    r0 = r7 & 0xff00ffff;
L_1a8820:
    r7 = r0 | r1;
L_1a8824:
    if ((r5 + 1) < r8) return sub_1A8714();
    r5 = r5 + 1;
    return r7;
L_1a8838:
    cnd_1a8838 = r1 != (r2 - 1);
    r2 = r2 - 1;
    if (cnd_1a8838) goto L_1a8824;
    t3 = (u32)(s32)*G<s16>(r4 + 2);
    t4 = (u32)(s32)*G<s16>(r6 + 2);
    r1 = t3;
    r2 = t4;
    if (t3 != t4) goto L_1a8824;
    if ((r0 & 1) == 0) {
        r1 = r7 & 0xffffff;
        r7 = (r7 & 0xffffff) | (r10 << 0x18);
    }
    cnd_1a8864 = (r0 & 4) != 0;
    r1 = (((r0 & 4) == 0) ? (r11 << 0x18) : r1);
    r0 = (((r0 & 4) == 0) ? (r7 & 0xffffff) : r0);
    if (cnd_1a8864) goto L_1a8824;
    goto L_1a8820;
}

// 0x1a8d5c: machine-generated draft
GFUNC(0x1a8d5c, u32, sub_1A8D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x1a8d60: machine-generated draft
GFUNC(0x1a8d60, u32, sub_1A8D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u16>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x26) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u16>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x36) = 0;
    *G<u8>(r0 + 0x37) = 0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = 0xff;
    *G<u8>(r0 + 0x3a) = 0;
    *G<u16>(r0 + 0x3c) = 0xffffd8f1;
    *G<u16>(r0 + 0x3e) = 0xffffd8f1;
    *G<u32>(r0 + 0x40) = 0;
    *G<u16>(r0) = r2;
    *G<u16>(r0 + 2) = r3;
    return r0;
}

// 0x1a8de8: machine-generated draft
GFUNC(0x1a8de8, u32, sub_1A8DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{};
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u16>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x26) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u16>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x36) = 0;
    *G<u8>(r0 + 0x37) = 0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = 0xff;
    *G<u8>(r0 + 0x3a) = 0;
    *G<u16>(r0 + 0x3c) = 0xffffd8f1;
    *G<u16>(r0 + 0x3e) = 0xffffd8f1;
    *G<u32>(r0 + 0x40) = 0;
    *G<u16>(r0) = r2;
    *G<u16>(r0 + 2) = r3;
    t1 = *G<u32>(r1 + 0xc);
    if (t1 == 0) { t2 = *G<u32>(r1 + 4); }
    if (t1 == 0) { t3 = *G<u32>(((t1 == 0) ? t2 : t1)); }
    *G<u32>(r0 + 0x18) = ((t1 != 0) ? 0xffffffff : ((t1 == 0) ? t3 : ((t1 == 0) ? t2 : t1)));
    *G<u8>(r0 + 0x1c) = *G<u8>(*G<u32>(r1 + 8));
    t6 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = t6 + 1;
    return t6 + 1;
}

// 0x1ab0b4: machine-generated draft
// not decompiled yet: sub_1EB980
GFUNC(0x1ab0b4, u32, sub_1AB0B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EB980(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x1ab0c4: machine-generated draft
// not decompiled yet: sub_1EABF0, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8
GFUNC(0x1ab0c4, u32, sub_1AB0C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_1ab108{};
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 8, 0x23, t2);
    t4 = (u32)sub_1EAD9C(r0 + 0x18, 0x24, t2);
    r5 = r0;
    r6 = 0x2ef830;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r3 = 0;
    r7 = 0x2d0f18;
    r8 = 0x1ab4ac;
    r0 = t4;
L_1ab108:
    t6 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r7 + (r4 << 2)));
    if (t6 != 0) { *G<u32>(t6 + 0x4bc) = r5; }
    if (t6 != 0) { *G<u32>(((t6 != 0) ? (t6 + 0x4bc) : t6) + 8) = r8; }
    cnd_1ab108 = (s32)(r4 + 1) < (s32)9;
    r0 = ((t6 != 0) ? (t6 + 0x4bc) : t6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1ab108) goto L_1ab108;
    *G<u32>(r5 + 0x2c) = 0xffffffff;
    *G<u32>(r5 + 0x30) = 0xffffffff;
    t7 = (u32)sub_1EAD4C(r5 + 8, 0xd7);
    t9 = (u32)sub_1EABF0(*G<u32>(r6), t7, 0);
    return 1;
}

// 0x1ab168: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x1ab168, u32, sub_1AB168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1EAAAC(r0 + 8, 0);
    t2 = (u32)sub_1EAA14(r0 + 8);
    t3 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    return sub_1EAA14(r0 + 0x18);
}

// 0x1ab19c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1AB380, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_205408, sub_205424, sub_205430
GFUNC(0x1ab19c, u32, sub_1AB19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t4{}, t5{}, t7{};
    float t13{}, t2{}, t27{}, t28{}, t29{}, t3{}, t30{};
    t1 = *G<u8>(r0 + 0x2c4);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r6 = 0x2ef830;
    r0 = t1;
    if (t1 == 1) goto L_1ab1f8;
    r1 = 0;
    if (r0 == 2) goto L_1ab24c;
    if (r0 == 4) {
        t2 = *G<float>(r4 + 0x2c8);
        *G<u32>(r4 + 0x2c8) = ftos(((float)(s32)f2u(t2) - f1));
        if ((s32)ftos(((float)(s32)f2u(t2) - f1)) <= (s32)0) { *G<u8>(r4 + 0x2c4) = r1; }
        f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
        r0 = ftos(((float)(s32)f2u(t2) - f1));
    }
L_1ab1f4:
    return r0;
L_1ab1f8:
    t3 = *G<float>(r4 + 0x2c8);
    *G<u32>(r4 + 0x2c8) = ftos(((float)(s32)f2u(t3) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t3) - f1)));
    r0 = ftos(((float)(s32)f2u(t3) - f1));
    if ((s32)ftos(((float)(s32)f2u(t3) - f1)) > (s32)0) goto L_1ab1f4;
    t4 = (u32)sub_1EAAAC(r4 + 0x18, 1);
    t5 = (u32)sub_1EAD4C(r4 + 8, 0xd7);
    t7 = (u32)sub_1EABF0(*G<u32>(r6), t5, 1);
    *G<u8>(r4 + 0x2c4) = 2;
    return 2;
L_1ab24c:
    t10 = vcallx(r4, 12, *G<u32>(*G<u32>(r4) + 0x30), r2, r3, f0, f1, 0, 0, f2);
    t30 = xr.s3;
    t29 = xr.s2;
    t28 = xr.s1;
    t27 = xr.s0;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t27;
    f1 = t28;
    f2 = t29;
    f3 = t30;
    if (t10 == 0) goto L_1ab1f4;
    t12 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t13 = xr.s0;
    t14 = (u32)sub_205424(t12);
    t16 = (u32)sub_205408(*G<u32>(0x2ef77c));
    t17 = (u32)sub_205424(t16);
    r7 = 0x2ef77c;
    r0 = t17;
    r1 = 0;
    r14 = 0;
    f0 = t13;
    r5 = t14;
    if ((t14 & 0x30) != 0) {
        t18 = *G<u32>(r4 + 0x30);
        r1 = t18;
        if ((s32)t18 < (s32)0) goto L_1ab1f4;
        return sub_1AB380(r4, r1, (r5 & 0x10) >> 4, 0, f0, f1, 0, 0, f2, f3);
    }
    if ((r0 & 0x30) != 0) {
        t19 = *G<u32>(r4 + 0x30);
        r1 = t19;
        if ((s32)t19 < (s32)0) goto L_1ab1f4;
        t20 = *G<u32>((r4 + ((r1 + (r1 << 2)) << 4)) + 0x8c);
        t21 = ((((r0 & 0x10) >> 4) == 0) ? (((((r0 & 0x10) >> 4) != 0) ? (t20 + 1) : t20) - 1) : ((((r0 & 0x10) >> 4) != 0) ? (t20 + 1) : t20));
        r2 = (r0 & 0x10) >> 4;
        r3 = r4 + ((r1 + (r1 << 2)) << 4);
        r0 = t21;
        if ((s32)t21 < (s32)0) {
            r0 = r1 - 1;
            if (((s32)(r1 - 1) < 0)) goto L_1ab1f4;
        } else {
            t22 = *G<u32>(r3 + 0x88);
            r3 = t22;
            if ((s32)r0 >= (s32)t22) {
                t23 = *G<u32>(r4 + 0x2c0);
                r3 = t23;
                r0 = r1 + 1;
                if ((s32)(r1 + 1) >= (s32)t23) goto L_1ab1f4;
            }
        }
        return sub_1AB380(r4, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    t25 = *G<u8>(*G<u32>(r6) + 0xb9c);
    r0 = t25;
    if (t25 == 0) goto L_1ab1f4;
    *G<u32>(r4 + 0x2c) = 0xffffffff;
    *G<u8>(r4 + 0x2c4) = 3;
    return sub_12B420(*G<u32>(0x2efa88), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1ab480: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x1ab480, u32, sub_1AB480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x18);
        r0 = ((t2 != 0) ? 1 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1ab730: machine-generated draft
// not decompiled yet: sub_1AB5A0, sub_1CB7F8, sub_1CE244, sub_1CE358, sub_1E8854, sub_1EAAAC, sub_1EAD4C, sub_200B2C, sub_205580, sub_205640
GFUNC(0x1ab730, u32, sub_1AB730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f5{}, f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t9{};
    float t16{}, t20{}, t24{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(r0 + 0x2c4) = 1;
    *G<u32>(r0 + 0x2c) = 0xffffffff;
    *G<u32>(r0 + 0x30) = 0;
    t1 = (u32)sub_1AB5A0(r0);
    t2 = (u32)sub_1CB7F8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u8>(r0 + 0x2c4);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0x34;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1E8854(r4 + 8);
        r0 = t4;
        r14 = 0;
        r5 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_205580(r0, r6);
            t9 = (u32)sub_1CE358(*G<u32>(r5 + 4), 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t10 = *G<u32>(r4 + 0x28);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if ((s32)t10 > (s32)0) {
                t12 = (u32)sub_1EAD4C(r4 + 8, *G<u32>((0x2d0f18 + (r0 << 2)) - 4));
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t12;
                if (t12 != 0) {
                    t13 = (u32)sub_1EAD4C(r4 + 8, 0xdf);
                    t14 = (u32)sub_200B2C(fr + 0x18, r5);
                    t15 = (u32)sub_205640(fr + 8, r5, 0);
                    t16 = *G<float>(fr + 0x1c);
                    *G<float>(fr + 0x1c) = t16 - *G<float>(fr + 0xc) * 0.5f;
                    t18 = (u32)sub_205640(fr + 0x10, t13, 0);
                    *G<u32>(fr + 8) = *G<u32>(fr + 0x10);
                    t20 = *G<float>(fr + 0x14);
                    *G<float>(fr + 0xc) = t20;
                    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) - t20 * 0.5f;
                    t22 = (u32)sub_205580(t13, fr + 0x18);
                    t23 = xr.r1;
                    t24 = xr.s0;
                    r1 = t23;
                    r0 = t22;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t13;
                    f16 = 0.5f;
                    f0 = t24;
                }
            }
        }
    }
    t25 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    t26 = (u32)sub_1EAD4C(r4 + 8, 0xd6);
    t27 = (u32)sub_1CE244(t26, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r4 + 0x2c8) = 0xd;
    return 0xd;
}

// 0x1ab880: machine-generated draft
// not decompiled yet: sub_1CE244, sub_1EAAAC, sub_1EAD4C
GFUNC(0x1ab880, u32, sub_1AB880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t2{}, t3{};
    *G<u8>(r0 + 0x2c4) = 4;
    t1 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    t2 = (u32)sub_1EAD4C(r0 + 8, 0xd6);
    t3 = (u32)sub_1CE244(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r0 + 0x2c8) = 0xd;
    return 0xd;
}

// 0x1ab8c0: machine-generated draft
GFUNC(0x1ab8c0, u32, sub_1AB8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1ab8d8{}, cnd_1ab8f4{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x28);
        r2 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r0 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r0 + 0x18) = t4;
            cnd_1ab8d8 = r1 == 0;
            r1 = t4;
            if (cnd_1ab8d8) goto L_1ab900;
            goto L_1ab908;
        }
        t5 = *G<u32>(r0 + 0x18);
        cnd_1ab8f4 = r1 != 0;
        r1 = t5;
        if (cnd_1ab8f4) goto L_1ab908;
    L_1ab900:
        r1 = r1 | 0x20000000;
        goto L_1ab90c;
    L_1ab908:
        r1 = r1 & 0xdfffffff;
    L_1ab90c:
        *G<u32>(r0 + 0x18) = r1;
    }
    return r0;
}

// 0x1bbe14: machine-generated draft
// not decompiled yet: sub_1BC7C0
GFUNC(0x1bbe14, u32, sub_1BBE14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1bbe68{};
    *G<u8>(r0 + 0xe) = r1;
    if (r1 != 0) { *G<u8>(r0 + 0x8d) = ((r1 != 0) ? 1 : r1); }
    t1 = *G<u8>(r0 + 0xe);
    t2 = *G<u8>(r0 + 0x8d);
    t3 = (u32)(s32)*G<s8>(r0 + 0x8c);
    r1 = ((r1 != 0) ? 1 : r1);
    r5 = r0;
    r6 = ((t2 != 0) ? 1 : ((t1 != 0) ? 1 : 0));
    r0 = t3;
    if (t3 != ((t2 != 0) ? 1 : ((t1 != 0) ? 1 : 0))) {
        t4 = *G<u32>(r5 + 0xeb0);
        r0 = t4;
        r4 = 0;
        if ((s32)t4 > (s32)0) {
        L_1bbe68:
            t5 = *G<u32>((r5 + ((r4 + (r4 << 4)) << 5)) + 0xee4);
            if (t5 != 0) { t6 = (u32)sub_1BC7C0(t5, ((t5 != 0) ? r6 : r1)); }
            t7 = *G<u32>(r5 + 0xeb0);
            cnd_1bbe68 = (s32)t7 > (s32)(r4 + 1);
            r0 = t7;
            r1 = ((t5 != 0) ? r6 : r1);
            r4 = r4 + 1;
            if (cnd_1bbe68) goto L_1bbe68;
        }
        *G<u8>(r5 + 0x8c) = r6;
    }
    return r0;
}

// 0x1bd294: machine-generated draft
GFUNC(0x1bd294, u32, sub_1BD294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x1f4);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x1f4);
        r3 = t3;
        r2 = 0;
        if (t3 == r0) {
            *G<u32>(r1 + 0x1f4) = r2;
            t4 = *G<u32>(r0);
            r1 = t4;
            if (t4 == 0) goto L_1bd2cc;
        }
        *G<u32>(r0) = r2;
    }
L_1bd2cc:
    return r0;
}

// 0x1cc66c: machine-generated draft
// not decompiled yet: sub_1CC65C, sub_20C6C4
GFUNC(0x1cc66c, u32, sub_1CC66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{};
    u32 t1{}, t2{}, t3{};
    if (r5 != r1) return sub_1CC65C(r0 + 4, r1, 0, r3);
    r0 = r0 + 4;
    t1 = *G<u32>(r4);
    t2 = *G<u32>(r4 + 4);
    t3 = (u32)sub_20C6C4(t1);
    *G<u32>(r4 + 8) = r6 + (r8 << 2);
    *G<u32>(r4 + 4) = (r6 + ((u32)((s32)(t2 - t1) >> 2) << 2)) + 4;
    *G<u32>(r4) = r6;
    return r6 + (r8 << 2);
}

// 0x1d6980: machine-generated draft
GFUNC(0x1d6980, u32, sub_1D6980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x2deae0;
    r1 = 0x2deae0;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r2 + 0x2c);
        if (t2 != 0) { *G<u16>(r2 + 0x2c) = ((t2 != 0) ? (t2 - 1) : t2); }
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0xc) = 0xffffffff;
        *G<u8>(r0 + 0x14) = 0;
        *G<u32>(r0 + 0x10) = 0;
        r1 = 0;
        r2 = 0xffffffff;
    }
    return r0;
}

// 0x1dfc14: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1dfc14, u32, sub_1DFC14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t2{}, t9{};
    float t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<float>(r1);
    t4 = *G<float>(t2 + 0x3c);
    r0 = f2u((t4 - t3));
    r4 = t2;
    f1 = t3;
    r2 = 0x3727c5ac;
    f0 = t4 - t3;
    if ((s32)f2u((t4 - t3)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r0 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t5 = *G<float>(r4 + 0x40);
            t6 = *G<float>(r1 + 4);
            f0 = t5 - t6;
            f1 = t6;
            r3 = f2u((t5 - t6));
            if ((s32)f2u((t5 - t6)) < (s32)r2) {
                r3 = f2u(f0);
                if (f2u(f0) < r0) {
                    t7 = *G<float>(r4 + 0x44);
                    t8 = *G<float>(r1 + 8);
                    f0 = t7 - t8;
                    f1 = t8;
                    r3 = f2u((t7 - t8));
                    if ((s32)f2u((t7 - t8)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r0) goto L_1dfcac;
                    }
                }
            }
        }
    }
    t9 = (u32)sub_20BDE8(r4 + 0x3c, r1);
    t10 = xr.r1;
    t11 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t11 | 4;
    r0 = t11 | 4;
    r1 = t10;
    r2 = 0;
    r14 = 0;
L_1dfcac:
    return r0;
}

// 0x1e3ca8: machine-generated draft
// not decompiled yet: sub_1D4E00
GFUNC(0x1e3ca8, u32, sub_1E3CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u8>(r0 + 0x28);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = (u32)sub_1D4E00(r0);
    *G<u8>(fr + 0) = 1;
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x40, 0xc1, fr + 0));
    return 0;
}

// 0x1e42b0: machine-generated draft
// not decompiled yet: sub_1EE214
GFUNC(0x1e42b0, u32, sub_1E42B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t3{}, t4{};
    float t1{};
    t1 = *G<float>(r0 + 4);
    t3 = (u32)sub_1EE214(*G<u32>(r1 + 0x10), 0, 0, 0, t1);
    t4 = *G<u32>(r1 + 0x94);
    f0 = t1;
    r0 = t4;
    r4 = r1;
    f16 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t4 != 0) {
        return sub_1EE214(*G<u32>(r0 + 0x10), 0, 0, 0, f16);
    }
    return r0;
}

// 0x1ea53c: machine-generated draft
// not decompiled yet: sub_29FD7C
GFUNC(0x1ea53c, u32, sub_1EA53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x14);
    return sub_29FD7C(*G<u32>(0x2ef830), t1);
}

// 0x1ea9f4: machine-generated draft
// not decompiled yet: sub_1E6CB0, sub_1EAAAC
GFUNC(0x1ea9f4, u32, sub_1EA9F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1EAAAC(r0 + 8, 0);
    t2 = *G<u32>(r0 + 0x14);
    r4 = r0 + 8;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r4 + 0xc) = r5;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_1E6CB0(r0);
        *G<u32>(r4) = r5;
        r1 = 0;
        r14 = 0;
        r0 = t5;
    }
    return r0;
}

// 0x1eaa4c: machine-generated draft
// not decompiled yet: sub_1D7008, sub_1EAAAC, sub_1EAABC, sub_209394
GFUNC(0x1eaa4c, u32, sub_1EAA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t2{}, t4{}, t5{}, t7{}, t9{};
    t2 = (u32)sub_1D7008(*G<u32>(r0 + 0xc), r1);
    t4 = (u32)sub_1D7008(*G<u32>(r0 + 0x1c), r1);
    t5 = *G<u32>(r0 + 0x4c);
    t7 = (u32)sub_1D7008(*G<u32>(r0 + 0x2c), ((t5 == 0) ? 0 : r1));
    t9 = (u32)sub_1D7008(*G<u32>(r0 + 0x3c), r1);
    t10 = (u32)sub_1EAAAC(r0 + 0xc, r1);
    t11 = *G<u32>(r0 + 0x1c);
    if (t11 == 0) return sub_1EAABC(t11);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t11;
    return sub_209394(r0, r1);
}

// 0x1ed610: machine-generated draft
// not decompiled yet: sub_1629F4, sub_1D4E00
GFUNC(0x1ed610, u32, sub_1ED610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_1D4E00(r0);
    if (2 == 0) return 2;
    r0 = 2;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r0 >= 0xe) return r0;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t3 = (u32)sub_1629F4(r0, *G<u8>(fr + 4));
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x3f, r0 - 1, fr + 4));
    return 0;
}

// 0x1f33ac: machine-generated draft
// not decompiled yet: sub_1DFC1C, sub_1F3234, sub_1FAB28
GFUNC(0x1f33ac, u32, sub_1F33AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t9{};
    float t10{}, t17{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 0x6e);
    *G<float>(fr + 0xc) = 1.0f;
    *G<float>(fr + 0x10) = 1.0f;
    t3 = (u32)sub_1F3234(t2, fr + 0xc, fr + 0x10);
    t4 = *G<float>(r1);
    *G<float>(fr + 0) = t4;
    t5 = *G<float>(r1 + 4);
    *G<float>(fr + 4) = t5;
    t6 = *G<float>(fr + 0x10);
    t7 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t4 * t6;
    *G<float>(fr + 4) = t5 * *G<float>(fr + 0xc);
    *G<float>(fr + 8) = t7 * t6;
    t9 = (u32)sub_1DFC1C(t1, fr + 0);
    t10 = subf_16192C(t2);
    t11 = (u32)sub_1FAB28(fr + 0x18, r1, 0, 0, t10);
    t12 = *G<u32>(t1 + 0x78);
    if (t12 != 0) { t13 = (u32)sub_1DFC1C(t12, fr + 0x18); }
    t14 = *G<u32>(t1 + 0x80);
    if (t14 != 0) { t15 = (u32)sub_1DFC1C(t14, ((t14 != 0) ? (fr + 0x18) : (fr + 0x18))); }
    t17 = subf_1618AC(*G<u8>(t1 + 0x73));
    t18 = (u32)sub_1FAB28(fr + 0x24, r1, 0, 0, t17);
    t19 = *G<u32>(t1 + 0x7c);
    if (t19 != 0) { t20 = (u32)sub_1DFC1C(t19, fr + 0x24); }
    t21 = *G<u32>(t1 + 0xa4);
    if (t21 != 0) { t22 = (u32)sub_1DFC1C(t21, ((t21 != 0) ? r1 : (fr + 0x24))); }
    return ((t21 != 0) ? t22 : t21);
}

// 0x1f3498: machine-generated draft
// not decompiled yet: sub_1F32B4
GFUNC(0x1f3498, u32, sub_1F3498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    bool cnd_1f34bc{};
    t1 = *G<float>(r0 + 4);
    t2 = (u32)sub_1F32B4(r1, 0, 0, 0, t1);
    f0 = t1;
    r0 = t2;
    r5 = r1;
    f16 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r1 = 0;
L_1f34bc:
    t3 = *G<u32>((r5 + (r4 << 2)) + 0x78);
    if (t3 != 0) { t4 = (u32)sub_1F32B4(t3, 0, 0, 0, ((t3 != 0) ? f16 : f0)); }
    cnd_1f34bc = (s32)(r4 + 1) < (s32)3;
    r0 = ((t3 != 0) ? t4 : t3);
    f0 = ((t3 != 0) ? f16 : f0);
    r4 = r4 + 1;
    if (cnd_1f34bc) goto L_1f34bc;
    t5 = *G<u32>(r5 + 0xa4);
    if (t5 != 0) { t6 = (u32)sub_1F32B4(t5, 0, 0, 0, ((t5 != 0) ? f16 : f0)); }
    t7 = *G<u32>(r5 + 0xac);
    if (t7 != 0) { t8 = (u32)sub_1F32B4(t7, 0, 0, 0, ((t7 != 0) ? f16 : ((t5 != 0) ? f16 : f0))); }
    t9 = *G<u32>(r5 + 0xb0);
    r0 = t9;
    f0 = ((t7 != 0) ? f16 : ((t5 != 0) ? f16 : f0));
    if (t9 != 0) {
        return sub_1F32B4(r0, 0, 0, 0, f16);
    }
    return r0;
}

// 0x20544c: machine-generated draft
// not decompiled yet: sub_1D2A78, sub_1D2D20, sub_1EAAAC, sub_1EAD4C, sub_2054C4, sub_2054DC, sub_2054E0
GFUNC(0x20544c, u32, sub_20544C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1D2D20(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    *G<u8>(r0 + 8) = 1;
    t4 = vcall(r0, 11, 1);
    t5 = (u32)sub_1EAAAC(r0 + 0xc, 1);
    t6 = (u32)sub_1D2A78(r0 + 0xc, 1);
    t7 = (u32)sub_1EAD4C(r0 + 0xc, 0x55);
    t8 = (u32)(s32)*G<s8>(r0 + 0x18c);
    t9 = *G<u32>(t7 + 8);
    if (t9 == 0) return sub_2054C4(t7, t8, t9);
    r4 = r0;
    r1 = t8;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    t10 = *G<u8>(r2 + 0xb7);
    if ((t10 & 1) == 0) return sub_2054E0(r0, r1, r2, t10 & 1);
    r3 = t10 & 1;
    return sub_2054DC(r0, r1, r2);
}

// 0x207d68: machine-generated draft
// not decompiled yet: sub_1C29EC, sub_2704AC, sub_2704BC
GFUNC(0x207d68, u32, sub_207D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_207dd8{}, cnd_207e04{};
    if (r1 == 0) return r0;
    t1 = *G<u16>(r0 + 0xf8);
    r5 = r0;
    r4 = r1 + 1;
    r8 = r1;
    r7 = (r1 + 1) << 1;
    r0 = t1;
    if (((r1 + 1) << 1) > t1) {
        t4 = vcallx(r5, 29, *G<u32>(*G<u32>(r5) + 0x74), r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_2704BC(r8);
        t6 = (u32)sub_1C29EC(r7, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t5;
        r6 = ((t6 == 0) ? 0 : r6);
        if (t6 != 0) {
            r6 = r0;
            r0 = 0;
            if (r4 > 0) {
            L_207dd8:
                if ((r6 + (r0 << 1)) != 0) { *G<u16>(r6 + (r0 << 1)) = r1; }
                cnd_207dd8 = (r0 + 1) < r4;
                r2 = r6 + (r0 << 1);
                r0 = r0 + 1;
                if (cnd_207dd8) goto L_207dd8;
            }
        }
        t8 = (u32)sub_1C29EC(r9, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 == 0) goto L_207e28;
        cnd_207e04 = r0 == 0;
        r0 = ((r0 == 0) ? r6 : r0);
        if (cnd_207e04) goto L_207e30;
        *G<u32>(r5 + 0xd4) = r6;
        *G<u16>(r5 + 0xf8) = r7;
        t10 = (u32)sub_2704AC(r0, r8);
        *G<u32>(r5 + 0x104) = t10;
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_207e24:
    return r0;
L_207e28:
    if (r0 == 0) goto L_207e24;
L_207e30:
    return vcall(*G<u32>(0x2f0d2c), 3, r0, 0, r3);
}

// 0x20db2c: machine-generated draft
// not decompiled yet: sub_1594AC, sub_205E84, sub_20DB54
GFUNC(0x20db2c, u32, sub_20DB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    float t2{};
    t1 = (u32)sub_1594AC(r0, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = xr.s0;
    if (t1 == 0) return sub_20DB54(t1);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    return sub_205E84(*G<u32>(0x2ef7ec), r0);
}

// 0x20e138: machine-generated draft
GFUNC(0x20e138, u32, sub_20E138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2df7d8;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x18));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    return HAND(Game_Free(t2 - 8));
}

// 0x20e160: machine-generated draft
// not decompiled yet: sub_1EABF0, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8
GFUNC(0x20e160, u32, sub_20E160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_20e1a4{};
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 8, 0x25, t2);
    t4 = (u32)sub_1EAD9C(r0 + 0x18, 0x26, t2);
    r5 = r0;
    r6 = 0x2ef830;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r3 = 0;
    r7 = 0x2d0f3c;
    r8 = 0x20e768;
    r0 = t4;
L_20e1a4:
    t6 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r7 + (r4 << 2)));
    if (t6 != 0) { *G<u32>(t6 + 0x4bc) = r5; }
    if (t6 != 0) { *G<u32>(((t6 != 0) ? (t6 + 0x4bc) : t6) + 8) = r8; }
    cnd_20e1a4 = (s32)(r4 + 1) < (s32)0xa;
    r0 = ((t6 != 0) ? (t6 + 0x4bc) : t6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_20e1a4) goto L_20e1a4;
    *G<u32>(r5 + 0x30) = 0xffffffff;
    *G<u32>(r5 + 0x34) = 0xffffffff;
    t7 = (u32)sub_1EAD4C(r5 + 8, 0xf4);
    t9 = (u32)sub_1EABF0(*G<u32>(r6), t7, 0);
    return 1;
}

// 0x20e204: machine-generated draft
// not decompiled yet: sub_1D733C, sub_1EAA14, sub_1EAAAC
GFUNC(0x20e204, u32, sub_20E204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D733C(r0);
        t3 = *G<u32>(r4 + 0x28);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x28) = 0;
        r0 = 0;
    }
    t7 = (u32)sub_1EAAAC(r4 + 8, 0);
    t8 = (u32)sub_1EAA14(r4 + 8);
    t9 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    return sub_1EAA14(r4 + 0x18);
}

// 0x20e26c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D7334, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_205430
GFUNC(0x20e26c, u32, sub_20E26C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t19{}, t20{}, t21{}, t23{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t17{}, t2{}, t25{}, t3{};
    t1 = *G<u8>(r0 + 0x3cc);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r6 = 0x2ef830;
    r5 = 0xffffffff;
    r0 = t1;
    if (t1 == 1) goto L_20e2d0;
    if (r0 == 2) goto L_20e34c;
    if (r0 != 4) goto L_20e2cc;
    t2 = *G<float>(r4 + 0x3d0);
    *G<u32>(r4 + 0x3d0) = ftos(((float)(s32)f2u(t2) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
    r0 = (((s32)ftos(((float)(s32)f2u(t2) - f1)) <= (s32)0) ? 0 : ftos(((float)(s32)f2u(t2) - f1)));
    if ((s32)ftos(((float)(s32)f2u(t2) - f1)) > (s32)0) goto L_20e2cc;
L_20e2c8:
    *G<u8>(r4 + 0x3cc) = r0;
L_20e2cc:
    return r0;
L_20e2d0:
    t3 = *G<float>(r4 + 0x3d0);
    *G<u32>(r4 + 0x3d0) = ftos(((float)(s32)f2u(t3) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t3) - f1)));
    r0 = ftos(((float)(s32)f2u(t3) - f1));
    if ((s32)ftos(((float)(s32)f2u(t3) - f1)) > (s32)0) goto L_20e2cc;
    t4 = (u32)sub_1EAAAC(r4 + 0x18, 1);
    t5 = *G<u32>(r4 + 0x3c4);
    r1 = 0;
    r0 = t5;
    r14 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_1EAD4C(r4 + 8, 0xf4);
        *G<u32>(r4 + 0x34) = 1;
        r1 = 0;
        r0 = t6;
        r2 = 1;
        r3 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_1EAD4C(r4 + 8, 0xfc);
        *G<u32>(r4 + 0x34) = r5;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1EABF0(*G<u32>(r6), r0, 1);
    r1 = 0;
    r0 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_20e2c8;
L_20e34c:
    t12 = vcallx(r4, 12, *G<u32>(*G<u32>(r4) + 0x30), r2, r3, f0, f1, 0, 0, f2);
    t25 = xr.s3;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = t25;
    if (t12 == 0) goto L_20e2cc;
    t13 = *G<u32>(r4 + 0x28);
    if (t13 != 0) { t14 = (u32)sub_1D7334(t13, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3); }
    t16 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t17 = xr.s0;
    r0 = t16;
    r1 = 0;
    r14 = 0;
    f0 = t17;
    r8 = 0x2efa88;
    r7 = 3;
    if ((t16 & 2) != 0) {
        *G<u32>(r4 + 0x30) = r5;
        *G<u8>(r4 + 0x3cc) = r7;
        t19 = (u32)sub_12B420(*G<u32>(r8), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u8>(r4 + 0x3cc);
    r0 = t21;
    if (t21 == 3) goto L_20e2cc;
    t23 = *G<u8>(*G<u32>(r6) + 0xb9c);
    r0 = t23;
    if (t23 == 0) goto L_20e2cc;
    *G<u32>(r4 + 0x30) = r5;
    *G<u8>(r4 + 0x3cc) = r7;
    return sub_12B420(*G<u32>(r8), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x20e3e8: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x20e3e8, u32, sub_20E3E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x18);
        r0 = ((t2 != 0) ? 1 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x20ec64: machine-generated draft
// not decompiled yet: sub_1CE244, sub_1CE358, sub_1E8854, sub_1EAAAC, sub_1EAD4C, sub_200B2C, sub_205580, sub_205640, sub_20E474
GFUNC(0x20ec64, u32, sub_20EC64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f5{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t3{}, t4{}, t8{}, t9{};
    float t15{}, t19{}, t23{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(r0 + 0x3cc) = 1;
    *G<u32>(r0 + 0x30) = 0xffffffff;
    t1 = (u32)sub_20E474(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x3cc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0x38;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_1E8854(r4 + 8);
        r0 = t3;
        r14 = 0;
        r5 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_205580(r0, r6);
            t8 = (u32)sub_1CE358(*G<u32>(r5 + 4), 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t9 = *G<u32>(r4 + 0x3c4);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if ((s32)t9 <= (s32)8) {
                t11 = (u32)sub_1EAD4C(r4 + 8, *G<u32>(0x2d0f3c + (r0 << 2)));
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t11;
                if (t11 != 0) {
                    t12 = (u32)sub_1EAD4C(r4 + 8, 0xfc);
                    t13 = (u32)sub_200B2C(fr + 0x18, r5);
                    t14 = (u32)sub_205640(fr + 8, r5, 0);
                    t15 = *G<float>(fr + 0x1c);
                    *G<float>(fr + 0x1c) = t15 - *G<float>(fr + 0xc) * 0.5f;
                    t17 = (u32)sub_205640(fr + 0x10, t12, 0);
                    *G<u32>(fr + 8) = *G<u32>(fr + 0x10);
                    t19 = *G<float>(fr + 0x14);
                    *G<float>(fr + 0xc) = t19;
                    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) - t19 * 0.5f;
                    t21 = (u32)sub_205580(t12, fr + 0x18);
                    t22 = xr.r1;
                    t23 = xr.s0;
                    r1 = t22;
                    r0 = t21;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t12;
                    f16 = 0.5f;
                    f0 = t23;
                }
            }
        }
    }
    t24 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    t25 = (u32)sub_1EAD4C(r4 + 8, 0xf2);
    t26 = (u32)sub_1CE244(t25, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r4 + 0x3d0) = 0xd;
    return 0xd;
}

// 0x20eda4: machine-generated draft
// not decompiled yet: sub_1CE244, sub_1EAAAC, sub_1EAD4C
GFUNC(0x20eda4, u32, sub_20EDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t2{}, t3{};
    *G<u8>(r0 + 0x3cc) = 4;
    t1 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    t2 = (u32)sub_1EAD4C(r0 + 8, 0xf2);
    t3 = (u32)sub_1CE244(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r0 + 0x3d0) = 0xd;
    return 0xd;
}

// 0x20ede4: machine-generated draft
GFUNC(0x20ede4, u32, sub_20EDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_20edfc{}, cnd_20ee18{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x28);
        r2 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r0 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r0 + 0x18) = t4;
            cnd_20edfc = r1 == 0;
            r1 = t4;
            if (cnd_20edfc) goto L_20ee24;
            goto L_20ee2c;
        }
        t5 = *G<u32>(r0 + 0x18);
        cnd_20ee18 = r1 != 0;
        r1 = t5;
        if (cnd_20ee18) goto L_20ee2c;
    L_20ee24:
        r1 = r1 | 0x20000000;
        goto L_20ee30;
    L_20ee2c:
        r1 = r1 & 0xdfffffff;
    L_20ee30:
        *G<u32>(r0 + 0x18) = r1;
    }
    return r0;
}

// 0x20eebc: machine-generated draft
GFUNC(0x20eebc, u32, sub_20EEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2df818;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x18));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    return HAND(Game_Free(t2 - 8));
}

// 0x20eee4: machine-generated draft
// not decompiled yet: sub_1E8854, sub_1EABF0, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8, sub_1ED578, sub_1F3F60, sub_1FCA5C, sub_200B2C, sub_205580, sub_205640, sub_20BDE8
GFUNC(0x20eee4, u32, sub_20EEE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t23{}, t26{}, t3{}, t33{}, t34{}, t35{}, t36{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t6{}, t8{}, t9{};
    float t19{}, t20{}, t29{}, t31{}, t32{}, t44{};
    bool cnd_20f0e4{};
    const Frame fr(120);   // 120 bytes of locals
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 8, 0x22, t2);
    t4 = (u32)sub_1EAD9C(r0 + 0x100, 0x24, t2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t2;
    r3 = 0;
    r9 = 0x2ef478;
    r4 = 0;
    f16 = 0.5f;
    r10 = 0;
    r0 = t4;
L_20ef34:
    *G<u8>((r5 + r4) + 0xf8) = r10;
    t6 = (u32)sub_1F3F60(*G<u32>(r9), r4);
    r6 = r5 + r4;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t6 >= (s32)0) {
        t8 = (u32)sub_1ED578(0, (u32)(u16)r0, r2);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 + 1) != 0) {
            t9 = (u32)sub_1EAD9C((r5 + (r4 << 4)) + 0x18, 0x21, r7);
            t10 = (u32)sub_1EAD4C(r5 + 8, r4 + 0x9c);
            r8 = r5 + (r4 << 4);
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                *G<u32>(r0 + 0x4bc) = r5;
                *G<u32>(r0 + 0x4c0) = r4;
                *G<u32>(r0 + 0x4c4) = 0x20f988;
                r1 = 0x20f988;
                r0 = r0 + 0x4bc;
            }
            *G<u8>(r6 + 0xf8) = 1;
            t11 = (u32)sub_1EAD4C(r5 + 8, r4 + 0x9c);
            t12 = (u32)sub_200B2C(fr + 0x10, t11);
            t13 = (u32)sub_205640(fr + 8, t11, 0);
            t14 = (u32)sub_1EAD4C(r8 + 0x18, 0x89);
            *G<u32>(fr + 4) = t14;
            t15 = (u32)sub_1EAD4C(r8 + 0x18, 0x8a);
            t17 = (u32)sub_200B2C(fr + 0x28, *G<u32>(fr + 4));
            t18 = (u32)sub_200B2C(fr + 0x34, t15);
            t19 = *G<float>(fr + 0x2c);
            t20 = *G<float>(fr + 0xc);
            *G<float>(fr + 0x2c) = t19 + t20 * (float)(s32)r4;
            *G<float>(fr + 0x38) = *G<float>(fr + 0x38) - t20 * (float)(s32)r4;
            t23 = (u32)sub_205580(*G<u32>(fr + 4), fr + 0x28);
            t26 = (u32)sub_205580(t15, fr + 0x34);
            t29 = *G<float>(fr + 0x10);
            *G<float>(fr + 0x10) = t29 - *G<float>(fr + 8) * f16;
            t31 = *G<float>(fr + 0x14);
            t32 = *G<float>(fr + 0xc);
            *G<float>(fr + 0x14) = t31 + t32 * f16;
            t33 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x98, fr + 0x10);
            t34 = xr.r1;
            *G<u32>(fr + 0) = r5;
            t35 = *G<u8>(r6 + 0xf8);
            r0 = t35;
            r1 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = r5 + ((r4 + (r4 << 1)) << 2);
            f0 = t31 + t32 * f16;
            f1 = t32;
            if (t35 != 0) {
                t36 = (u32)sub_1E8854(r8 + 0x18);
                r0 = t36;
                r14 = 0;
                r6 = t36;
                if (t36 != 0) {
                    *G<u32>(fr + 0x28) = *G<u32>(r11 + 0x98);
                    *G<u32>(fr + 0x2c) = *G<u32>(r11 + 0x9c);
                    *G<u32>(fr + 0x30) = *G<u32>(r11 + 0xa0);
                    t41 = (u32)sub_1FCA5C(fr + 0x28, *G<u32>(fr + 0) + 0x120, fr + 0x28);
                    t42 = (u32)sub_205580(r6, fr + 0x28);
                    t43 = xr.r1;
                    t44 = xr.s0;
                    r0 = t42;
                    r2 = 0;
                    r1 = t43;
                    r14 = 0;
                    f0 = t44;
                }
            }
        }
    }
    cnd_20f0e4 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_20f0e4) goto L_20ef34;
    t45 = (u32)sub_1EAD4C(r5 + 8, 0xa4);
    r1 = 0;
    r0 = t45;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t45 != 0) {
        *G<u32>(r0 + 0x4c0) = 8;
        *G<u32>(r0 + 0x4bc) = r5;
        *G<u32>(r0 + 0x4c4) = 0x20f988;
        r1 = 0x20f988;
        r0 = r0 + 0x4bc;
    }
    *G<u32>(r5 + 0x118) = 0xffffffff;
    *G<u32>(r5 + 0x11c) = 0xffffffff;
    t46 = (u32)sub_1EAD4C(r5 + 8, 0x9c);
    t48 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t46, 0);
    return 1;
}

// 0x20f168: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x20f168, u32, sub_20F168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_20f188{};
    t1 = (u32)sub_1EAAAC(r0 + 8, 0);
    t2 = (u32)sub_1EAA14(r0 + 8);
    r6 = r0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = 0;
    r0 = t2;
L_20f188:
    t3 = (u32)sub_1EAAAC((r6 + (r4 << 4)) + 0x18, 0);
    t4 = (u32)sub_1EAA14((r6 + (r4 << 4)) + 0x18);
    cnd_20f188 = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r5 = r6 + (r4 << 4);
    r0 = t4;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_20f188) goto L_20f188;
    t5 = (u32)sub_1EAAAC(r6 + 0x100, 0);
    return sub_1EAA14(r6 + 0x100);
}

// 0x20f3f0: machine-generated draft
// not decompiled yet: sub_12B420, sub_1EAAAC, sub_1EABF0, sub_1EAD4C
GFUNC(0x20f3f0, u32, sub_20F3F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t15{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t17{}, t18{}, t19{}, t2{}, t20{}, t3{};
    t1 = *G<u8>(r0 + 0x12c);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r5 = 0x2ef830;
    r0 = t1;
    if (t1 == 1) goto L_20f450;
    if (r0 == 2) goto L_20f4cc;
    if (r0 != 3) goto L_20f44c;
    t2 = *G<float>(r4 + 0x130);
    *G<float>(r4 + 0x130) = u2f(ftos(((float)(s32)f2u(t2) - f1)));
    f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
    r0 = (((s32)ftos(((float)(s32)f2u(t2) - f1)) <= (s32)0) ? 0 : ftos(((float)(s32)f2u(t2) - f1)));
    if ((s32)ftos(((float)(s32)f2u(t2) - f1)) > (s32)0) goto L_20f44c;
L_20f448:
    *G<u8>(r4 + 0x12c) = r0;
L_20f44c:
    return r0;
L_20f450:
    t3 = *G<float>(r4 + 0x130);
    *G<u32>(r4 + 0x130) = ftos(((float)(s32)f2u(t3) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t3) - f1)));
    r0 = ftos(((float)(s32)f2u(t3) - f1));
    if ((s32)ftos(((float)(s32)f2u(t3) - f1)) > (s32)0) goto L_20f44c;
    t4 = (u32)sub_1EAAAC(r4 + 0x100, 1);
    t5 = *G<u32>(r4 + 0x11c);
    t6 = *G<u32>(r4 + 0x114);
    r1 = t6;
    r0 = t5;
    r14 = 0;
    if ((s32)t5 < (s32)t6) {
        t7 = (u32)sub_1EAD4C(r4 + 8, r0 + 0x9c);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t8 = (u32)sub_1EAD4C(r4 + 8, 0xa4);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_1EABF0(*G<u32>(r5), r0, 1);
    r1 = 0;
    r0 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_20f448;
L_20f4cc:
    t13 = vcallx(r4, 12, *G<u32>(*G<u32>(r4) + 0x30), r2, r3, f0, f1, 0, 0, f2);
    t20 = xr.s3;
    t19 = xr.s2;
    t18 = xr.s1;
    t17 = xr.s0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t17;
    f1 = t18;
    f2 = t19;
    f3 = t20;
    if (t13 == 0) goto L_20f44c;
    t15 = *G<u8>(*G<u32>(r5) + 0xb9c);
    r0 = t15;
    if (t15 == 0) goto L_20f44c;
    *G<u32>(r4 + 0x118) = 0xffffffff;
    *G<u8>(r4 + 0x12d) = 1;
    return sub_12B420(*G<u32>(0x2efa88), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x20f53c: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x20f53c, u32, sub_20F53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_20f570{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
    L_20f558:
        t2 = (u32)sub_1EA544((r5 + (r4 << 4)) + 0x18);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            cnd_20f570 = (s32)(r4 + 1) < (s32)8;
            r4 = r4 + 1;
            if (cnd_20f570) goto L_20f558;
            t3 = (u32)sub_1EA544(r5 + 0x100);
            r0 = ((t3 != 0) ? 1 : t3);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x20fb90: machine-generated draft
// not decompiled yet: sub_1CE244, sub_1CE358, sub_1DA8C4, sub_1E8854, sub_1EAAAC, sub_1EAD4C, sub_1FCA5C, sub_200B2C, sub_205580, sub_205640, sub_20F1C8, sub_20F590, sub_20F694, sub_20F9F8
GFUNC(0x20fb90, u32, sub_20FB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f5{}, f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t21{}, t22{}, t24{}, t25{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t9{};
    float t15{}, t19{}, t23{}, t32{};
    bool cnd_20fd6c{}, cnd_20fdb0{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(r0 + 0x12c) = 1;
    *G<u32>(r0 + 0x118) = 0xffffffff;
    *G<u32>(r0 + 0x11c) = 0;
    *G<u8>(r0 + 0x12d) = 0;
    t2 = (u32)sub_20F694(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u8>(r0 + 0x12c);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0x120;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1E8854(r5 + 8);
        r0 = t4;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_205580(r0, r6);
            t9 = (u32)sub_1CE358(*G<u32>(r4 + 4), 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t10 = *G<u32>(r5 + 0x114);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if ((s32)t10 > (s32)0) {
                t11 = (u32)sub_1EAD4C(r5 + 8, r0 + 0x9b);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t11;
                if (t11 != 0) {
                    t12 = (u32)sub_1EAD4C(r5 + 8, 0xa4);
                    t13 = (u32)sub_200B2C(fr + 0x18, r4);
                    t14 = (u32)sub_205640(fr + 8, r4, 0);
                    t15 = *G<float>(fr + 0x1c);
                    *G<float>(fr + 0x1c) = t15 - *G<float>(fr + 0xc) * 0.5f;
                    t17 = (u32)sub_205640(fr + 0x10, t12, 0);
                    *G<u32>(fr + 8) = *G<u32>(fr + 0x10);
                    t19 = *G<float>(fr + 0x14);
                    *G<float>(fr + 0xc) = t19;
                    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) - t19 * 0.5f;
                    t21 = (u32)sub_205580(t12, fr + 0x18);
                    t22 = xr.r1;
                    t23 = xr.s0;
                    r1 = t22;
                    r0 = t21;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t12;
                    f16 = 0.5f;
                    f0 = t23;
                }
            }
        }
    }
    r4 = 0;
L_20fc98:
    t24 = *G<u8>((r5 + r4) + 0xf8);
    r6 = r5 + r4;
    r0 = t24;
    if (t24 != 0) {
        t25 = (u32)sub_1E8854((r5 + (r4 << 4)) + 0x18);
        r0 = t25;
        r14 = 0;
        r7 = t25;
        if (t25 != 0) {
            *G<u32>(fr + 0) = *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x98);
            *G<u32>(fr + 4) = *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x9c);
            *G<u32>(fr + 8) = *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xa0);
            t29 = (u32)sub_1FCA5C(fr + 0, r5 + 0x120, fr + 0);
            t30 = (u32)sub_205580(r7, fr + 0);
            t31 = xr.r1;
            t32 = xr.s0;
            r1 = t31;
            r2 = 0;
            r0 = t30;
            r14 = 0;
            f0 = t32;
        }
    }
    t33 = (u32)sub_20F1C8(r5, r4, 0, 1, f0, f1, 0, 0, f2, f3);
    t34 = (u32)sub_20F9F8(r5, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_20F590(0, r4, *G<u32>(r5 + 0x110), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t36;
    r14 = 0;
    if (t36 == 0) {
        t37 = *G<u8>(r6 + 0xf8);
        r0 = t37;
        if (t37 != 0) {
            t38 = (u32)sub_1EAD4C((r5 + (r4 << 4)) + 0x18, 0x8b);
            t39 = (u32)sub_1DA8C4(t38, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t40 = *G<u32>(t38 + 0x5a8);
            *G<u32>(t38 + 0x5a8) = t40 & 0xfffffff7;
            r0 = t39;
            r1 = t40 & 0xfffffff7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t38;
        }
    }
    cnd_20fd6c = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_20fd6c) goto L_20fc98;
    t41 = (u32)sub_1EAAAC(r5 + 0x100, 0);
    t42 = (u32)sub_1EAD4C(r5 + 8, 0x9b);
    t43 = (u32)sub_1CE244(t42, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t44 = *G<u32>(r5 + 0x114);
    r1 = 0;
    r0 = t44;
    r14 = 0;
    r6 = 1;
    r2 = 0;
    r3 = 0;
    r4 = 0;
    if ((s32)t44 > (s32)0) {
    L_20fdb0:
        t45 = (u32)sub_1EAD4C((r5 + (r4 << 4)) + 0x18, 0x89);
        t46 = (u32)sub_1CE244(t45, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t47 = *G<u32>(r5 + 0x114);
        cnd_20fdb0 = (s32)t47 > (s32)(r4 + 1);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_20fdb0) goto L_20fdb0;
    }
    *G<u32>(r5 + 0x130) = 0xd;
    return 0xd;
}

// 0x20fdf8: machine-generated draft
// not decompiled yet: sub_1CE244, sub_1EAAAC, sub_1EAD4C
GFUNC(0x20fdf8, u32, sub_20FDF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_20fe3c{};
    t1 = (u32)sub_1EAAAC(r0 + 0x100, 0);
    *G<u8>(r0 + 0x12c) = 3;
    t2 = (u32)sub_1EAD4C(r0 + 8, 0x9b);
    t3 = (u32)sub_1CE244(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t4 = *G<u32>(r0 + 0x114);
    r5 = r0;
    r1 = 0;
    r14 = 0;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r4 = 0;
    r0 = t4;
    if ((s32)t4 > (s32)0) {
    L_20fe3c:
        t5 = (u32)sub_1EAD4C((r5 + (r4 << 4)) + 0x18, 0x89);
        t6 = (u32)sub_1CE244(t5, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t7 = *G<u32>(r5 + 0x114);
        cnd_20fe3c = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_20fe3c) goto L_20fe3c;
    }
    *G<u32>(r5 + 0x130) = 0xd;
    return 0xd;
}

// 0x20ff98: machine-generated draft
GFUNC(0x20ff98, u32, sub_20FF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_210040{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x28);
        r3 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r2 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r2 + 0x18) = t4;
            r3 = t4;
            if (r1 == 0) goto L_20ffd8;
            goto L_20ffe0;
        }
        r3 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_20ffe0;
    L_20ffd8:
        r3 = r3 | 0x20000000;
        goto L_20ffe4;
    L_20ffe0:
        r3 = r3 & 0xdfffffff;
    L_20ffe4:
        *G<u32>(r2 + 0x18) = r3;
    }
    r3 = 0;
L_20ffec:
    t6 = *G<u32>((r0 + (r3 << 4)) + 0x18);
    r2 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r2 + 0x28);
        r12 = t7;
        if ((s32)t7 <= (s32)0) {
            t8 = *G<u32>(r2 + 0x18);
            t9 = ((r1 != 0) ? (((r1 == 0) ? (t8 | 0x10000000) : t8) & 0xefffffff) : ((r1 == 0) ? (t8 | 0x10000000) : t8));
            *G<u32>(r2 + 0x18) = t9;
            r12 = t9;
            if (r1 == 0) goto L_210030;
            goto L_210038;
        }
        r12 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_210038;
    L_210030:
        r12 = r12 | 0x20000000;
        goto L_21003c;
    L_210038:
        r12 = r12 & 0xdfffffff;
    L_21003c:
        *G<u32>(r2 + 0x18) = r12;
    }
    cnd_210040 = (s32)(r3 + 1) < (s32)8;
    r3 = r3 + 1;
    if (cnd_210040) goto L_20ffec;
    return r0;
}

// 0x2100e0: machine-generated draft
GFUNC(0x2100e0, u32, sub_2100E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2df858;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x100));
    t2 = (u32)HAND(VecDtor(t1 - 0xe8, 0x1e9eb8, 0x10, 8));
    t3 = (u32)HAND(SubObj_Dtor(t1 - 0xf8));
    return HAND(Game_Free(t3 - 8));
}

// 0x210124: machine-generated draft
// not decompiled yet: sub_1D3660, sub_1EAAAC, sub_1EAD4C, sub_1EAD9C, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_20BDE8
GFUNC(0x210124, u32, sub_210124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t31{};
    bool cnd_210210{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x42, 0);
    t2 = (u32)sub_1EAD9C(r0 + 0x2c, 0x41, 0);
    t3 = (u32)sub_1EAD9C(r0 + 0x1c, 0x43, 0);
    t4 = (u32)sub_1EAD9C(r0 + 0x4c, 0x44, 0);
    t5 = *G<u32>(r0 + 0xc);
    t6 = *G<u32>(t5 + 0x28);
    t7 = *G<u32>(t5 + 0x18);
    if ((s32)t6 <= (s32)0) { *G<u32>(t5 + 0x18) = (((s32)t6 <= (s32)0) ? (t7 | 0x10000000) : t7); }
    *G<u32>(t5 + 0x18) = (((s32)t6 <= (s32)0) ? (t7 | 0x10000000) : t7) | 0x20000000;
    t8 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t9 = (u32)sub_1EAD4C(r0 + 0x1c, 0x1a2);
    *G<u32>(t9 + 0x4bc) = r0;
    t10 = (u32)sub_1EAD4C(r0 + 0x1c, 0x1a2);
    *G<u32>(t10 + 0x4c4) = 0x2107f0;
    t11 = (u32)HAND(Game_Alloc_B(0xb0));
    if (t11 != 0) { t12 = (u32)sub_1D3660(t11); }
    *G<u32>(r0 + 0xa0) = ((t11 != 0) ? t12 : t11);
    t14 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t11 != 0) ? t12 : t11), 0));
    t16 = *G<u32>(*G<u32>(r0 + 0xa0) + 4);
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t16, 0));
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x1a2;
    r4 = 0;
    r8 = 0x2d15bc;
    r10 = 0x2d15c8;
    r0 = 0;
L_210210:
    t19 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r8 + (r4 << 2)));
    t20 = (u32)sub_200B2C(fr + 0x14, t19);
    t21 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0xa4, fr + 0x14);
    *G<u32>(fr + 8) = *G<u32>(r10 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0xc) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x10) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 8);
    t26 = (u32)sub_1FCA48(fr + 0x14, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xa4, fr + 8);
    t28 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r8 + (r4 << 2)));
    t29 = (u32)sub_205580(t28, fr + 0x14);
    t30 = xr.r1;
    t31 = xr.s0;
    cnd_210210 = (s32)(r4 + 1) < (s32)2;
    r1 = t30;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + (r4 << 1);
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    f0 = t31;
    r4 = r4 + 1;
    if (cnd_210210) goto L_210210;
    t32 = (u32)sub_1EAD4C(r5 + 0x1c, 0x1a0);
    t33 = (u32)sub_2054A8(t32, 0);
    t35 = (u32)sub_1EAD4C(r5 + 0x1c, r9);
    *G<u32>(t35 + 0x5a8) = *G<u32>(t35 + 0x5a8) & 0xfffffff7;
    return 1;
}

// 0x2102d8: machine-generated draft
// not decompiled yet: sub_1D083C, sub_1EAA14, sub_1EAAAC
GFUNC(0x2102d8, u32, sub_2102D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    t4 = (u32)sub_1EAA14(r0 + 0x1c);
    t5 = (u32)sub_1EAAAC(r0 + 0x3c, 0);
    t6 = (u32)sub_1EAA14(r0 + 0x3c);
    t7 = (u32)sub_1EAAAC(r0 + 0x4c, 0);
    t8 = (u32)sub_1EAA14(r0 + 0x4c);
    t9 = *G<u32>(r0 + 0x5c);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_1D083C(r0);
        t11 = *G<u32>(r4 + 0x5c);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            return HAND(Game_Free(r0));
        }
    }
    return r0;
}

// 0x210538: machine-generated draft
// not decompiled yet: sub_1EAAAC, sub_1F69D0, sub_1F6A4C, sub_1F6B7C
GFUNC(0x210538, u32, sub_210538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_210558{};
    t1 = *G<u8>(r0 + 0x60);
    r4 = r0;
    r5 = 0x2ef760;
    f16 = 0.25f;
    r0 = t1;
    if (t1 == 1) goto L_2105bc;
    if (r0 == 4) { *G<u8>(r4 + 0x60) = ((r0 == 4) ? 0x13 : r0); }
    cnd_210558 = r0 == 4;
    r0 = ((r0 == 4) ? 0x13 : r0);
    if (cnd_210558) goto L_210630;
    if (r0 != 5) goto L_210630;
    *G<u8>(r4 + 0x60) = 6;
    t2 = (u32)HAND(Game_Alloc_B(4));
    if (t2 != 0) { t3 = (u32)sub_1F6B7C(t2); }
    *G<u32>(r4 + 0x5c) = ((t2 != 0) ? t3 : t2);
    t4 = *G<u32>(r5);
    *G<float>(t4 + 0x48) = f16;
    t5 = (u32)sub_1F6A4C(t4, 1, 0);
    t7 = (u32)sub_1F69D0(*G<u32>(r4 + 0x5c));
    t8 = *G<u32>(r4 + 0xc);
    t9 = *G<u32>(t8 + 0x28);
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t9 <= (s32)0) goto L_210608;
L_2105b4:
    r1 = *G<u32>(r0 + 0x18);
    goto L_210614;
L_2105bc:
    *G<u8>(r4 + 0x60) = 3;
    t11 = (u32)HAND(Game_Alloc_B(4));
    if (t11 != 0) { t12 = (u32)sub_1F6B7C(t11); }
    *G<u32>(r4 + 0x5c) = ((t11 != 0) ? t12 : t11);
    t13 = *G<u32>(r5);
    *G<float>(t13 + 0x48) = f16;
    t14 = (u32)sub_1F6A4C(t13, 1, 0);
    t16 = (u32)sub_1F69D0(*G<u32>(r4 + 0x5c));
    t17 = *G<u32>(r4 + 0xc);
    t18 = *G<u32>(t17 + 0x28);
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t18 > (s32)0) goto L_2105b4;
L_210608:
    t19 = *G<u32>(r0 + 0x18);
    *G<u32>(r0 + 0x18) = t19 & 0xefffffff;
    r1 = t19 & 0xefffffff;
L_210614:
    *G<u32>(r0 + 0x18) = r1 & 0xdfffffff;
    return sub_1EAAAC(r4 + 0xc, 1);
L_210630:
    return r0;
}

// 0x2107a4: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x2107a4, u32, sub_2107A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x1c);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r4 + 0x3c);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = (u32)sub_1EA544(r4 + 0x4c);
                r0 = ((t4 != 0) ? 1 : t4);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x21082c: machine-generated draft
// not decompiled yet: sub_12B420, sub_169784, sub_1CB470, sub_1CB6CC, sub_1D083C, sub_1D08C4, sub_1D1B54, sub_1DC7F0, sub_1E6114, sub_1E6208, sub_1E6DF4, sub_1EAAAC, sub_1EAD4C, sub_1F29BC, sub_1F2EA0, sub_1F2F44, sub_1F2F80, sub_1F30B0, sub_205430, sub_20DC54, sub_20DCD8, sub_21035C, sub_210640, sub_211398, sub_276884
GFUNC(0x21082c, u32, sub_21082C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t100{}, t102{}, t103{}, t106{}, t108{}, t109{}, t11{}, t111{}, t112{}, t114{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t125{}, t126{}, t127{}, t13{}, t130{}, t133{}, t135{}, t136{}, t137{}, t140{}, t141{}, t142{}, t144{}, t145{}, t147{}, t149{}, t150{}, t151{}, t154{}, t156{}, t158{}, t16{}, t160{}, t161{}, t163{}, t164{}, t167{}, t173{}, t176{}, t177{}, t178{}, t18{}, t180{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t37{}, t38{}, t40{}, t41{}, t43{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t63{}, t65{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t78{}, t8{}, t80{}, t81{}, t82{}, t85{}, t87{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t97{}, t99{};
    float t10{}, t123{}, t128{}, t138{}, t152{}, t162{}, t169{}, t17{}, t170{}, t171{}, t172{}, t35{}, t61{}, t76{}, t83{}, t95{};
    bool cnd_2108d8{}, cnd_210a58{}, cnd_210b2c{}, cnd_210b38{}, cnd_210b44{}, cnd_210bcc{}, cnd_210c48{}, cnd_210cd0{}, cnd_210d24{}, cnd_210dbc{}, cnd_210e44{}, cnd_210e78{}, cnd_210ed4{}, cnd_210f90{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x60);
    r4 = r0;
    r1 = t1 - 2;
    r0 = t1;
    switch (t1 - 2) {
        case 0: goto L_210900;
        case 1: goto L_210898;
        case 2: goto L_21093c;
        case 3: goto L_21093c;
        case 4: goto L_210948;
        case 5: goto L_210b1c;
        case 6: goto L_210b78;
        case 7: goto L_210b5c;
        case 8: goto L_210dbc;
        case 9: goto L_210dbc;
        case 10: goto L_210fcc;
        case 11: goto L_210fd4;
        case 12: goto L_211008;
        case 13: goto L_2110ac;
        case 14: goto L_2110c8;
        case 15: goto L_2110e4;
        case 16: goto L_211100;
        case 17: goto L_21111c;
    }
    goto L_21093c;
L_210898:
    *G<u8>(r4 + 0x60) = 2;
    t3 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x13));
    t5 = (u32)sub_1CB6CC();
    r5 = 0x2ef478;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    if (t3 < t5) goto L_21093c;
    r5 = 0x2ef758;
    r6 = 0x2ef744;
    f17 = 0.0f;
    f16 = 0.5f;
L_2108d8:
    t7 = (u32)sub_20DCD8(*G<u32>(r5));
    t8 = xr.r1;
    t9 = *G<u32>(r6);
    t10 = *G<float>(t9);
    cnd_2108d8 = (f16 - t10) > f17;
    r0 = t9;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t10;
    f16 = f16 - t10;
    if (cnd_2108d8) goto L_2108d8;
L_2108f8:
    r0 = 0xf;
    goto L_210ff8;
L_210900:
    t11 = (u32)sub_1CB470(r4, 0x175, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    t12 = (u32)sub_1E6208(0x176, 6, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r2 = 0;
    r0 = t12;
    r3 = 0;
    r14 = 0;
L_21093c:
    return r0;
L_210948:
    t13 = (u32)sub_1EAD4C(r4 + 0x1c, 0x1a2);
    *G<u32>(t13 + 0x5a8) = *G<u32>(t13 + 0x5a8) | 8;
    t16 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t17 = xr.s0;
    r5 = 0x1a2;
    r0 = t16;
    r1 = 0xe01;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t17;
    if ((t16 & 0xe01) == 0) goto L_21093c;
    t18 = (u32)sub_1EAD4C(r4 + 0x1c, r5);
    *G<u32>(t18 + 0x5a8) = *G<u32>(t18 + 0x5a8) & 0xfffffff7;
    t21 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x8a, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_1D1B54(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = *G<u8>(r4 + 0xc8);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2efa88;
    if (t24 == 0) {
        *G<u8>(r4 + 0xc8) = 1;
        t25 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e);
        t26 = (u32)sub_1E6DF4(t25 + 0x1a8, 1, 0, 0, 0.0f, 0.4000000059604645f, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, f5);
        r1 = 1;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f4 = 0.0f;
        f3 = 0.0f;
        f2 = 0.30000001192092896f;
    }
    t28 = (u32)sub_169784(*G<u32>(0x2ef760), fr + 0);
    t29 = (u32)sub_211398(r4, t28, fr + 0);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 8) = 2;
    t30 = (u32)sub_1E6208(0x177, 5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 2;
    r9 = 1;
    r5 = t29;
    r6 = 0x2ef758;
    r10 = 0x2ef744;
    f17 = 0.0f;
    f16 = 1.0f;
L_210a58:
    t32 = (u32)sub_20DCD8(*G<u32>(r6));
    t33 = xr.r1;
    t34 = *G<u32>(r10);
    t35 = *G<float>(t34);
    cnd_210a58 = (f16 - t35) > f17;
    r0 = t34;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t35;
    f16 = f16 - t35;
    if (cnd_210a58) goto L_210a58;
    if (r5 != 1) {
        if (r5 == 2) goto L_210aac;
        if (r5 != 4) goto L_210b14;
        goto L_210ac4;
    }
    t37 = (u32)sub_12B420(*G<u32>(r7), 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
    t38 = xr.r1;
    *G<u8>(r4 + 0xa) = r9;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_210b14;
L_210aac:
    t40 = (u32)sub_12B420(*G<u32>(r7), 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
    t41 = xr.r1;
    *G<u8>(r4 + 0xa) = r8;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_210b14;
L_210ac4:
    t43 = (u32)sub_276884(0, r4 + 0x6c, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t43 + 1) != 0) {
        *G<u8>(r4 + 0xa) = 3;
        t45 = (u32)sub_12B420(*G<u32>(r7), 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
        t46 = xr.r1;
        r0 = t45;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u8>(r4 + 0xa) = 4;
        t48 = (u32)sub_12B420(*G<u32>(r7), 0x5a, r2, 0, f0, f1, 0, 0, f2, f3);
        t49 = xr.r1;
        r0 = t48;
        r1 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_210b14:
    r0 = 7;
    goto L_210ff8;
L_210b1c:
    t50 = *G<u8>(r4 + 0xa);
    r0 = ((t50 == 1) ? 0x10 : t50);
    if (t50 == 1) goto L_210ff8;
    cnd_210b2c = r0 == 2;
    r0 = ((r0 == 2) ? 0x11 : r0);
    if (cnd_210b2c) goto L_210ff8;
    cnd_210b38 = r0 == 3;
    r0 = ((r0 == 3) ? 0x12 : r0);
    if (cnd_210b38) goto L_210ff8;
    cnd_210b44 = r0 == 4;
    r0 = ((r0 == 4) ? 8 : r0);
    if (cnd_210b44) goto L_210ff8;
    return r0;
L_210b5c:
    return sub_1CB470(r4, 0x178, 1, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
L_210b78:
    t51 = (u32)sub_1EAAAC(r4 + 0xc, 0);
    t52 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t54 = (u32)sub_1DC7F0(*G<u32>(0x2ef870), 1);
    t55 = (u32)sub_210640(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_21035C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t56;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 0.5f;
    r5 = 0x2ef758;
    r6 = 0x2ef744;
    f17 = 0.5f;
    f16 = 0.0f;
L_210bcc:
    t58 = (u32)sub_20DCD8(*G<u32>(r5));
    t59 = xr.r1;
    t60 = *G<u32>(r6);
    t61 = *G<float>(t60);
    cnd_210bcc = (f17 - t61) > f16;
    r0 = t60;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t61;
    f17 = f17 - t61;
    if (cnd_210bcc) goto L_210bcc;
    t63 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0x64), 1));
    t65 = (u32)sub_1F30B0(*G<u32>(r4 + 0x64), 9, 2, r3, 1.5f, f16, 0, 0, f2, f3);
    t68 = (u32)sub_1F2F80(*G<u32>(r4 + 0x64), 0, 0, 0, 1.0f, f18, 0, 0, f16);
    t70 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x1a, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f19 = 1.0f;
    f17 = 0.4000000059604645f;
L_210c48:
    t73 = (u32)sub_20DCD8(*G<u32>(r5));
    t74 = xr.r1;
    t75 = *G<u32>(r6);
    t76 = *G<float>(t75);
    cnd_210c48 = (f17 - t76) > f16;
    r0 = t75;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t76;
    f17 = f17 - t76;
    if (cnd_210c48) goto L_210c48;
    f1 = f16;
    f0 = f19;
    r2 = 0;
    r1 = 5;
    goto L_210cc0;
L_210cc0:
    t78 = (u32)sub_1F2F44(*G<u32>(r4 + 0x64), r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.2000000476837158f;
    f18 = 1.2000000476837158f;
L_210cd0:
    t80 = (u32)sub_20DCD8(*G<u32>(r5));
    t81 = xr.r1;
    t82 = *G<u32>(r6);
    t83 = *G<float>(t82);
    cnd_210cd0 = (f18 - t83) > f16;
    r0 = t82;
    r1 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t83;
    f18 = f18 - t83;
    if (cnd_210cd0) goto L_210cd0;
    t85 = (u32)sub_1F2F44(*G<u32>(r4 + 0x64), 0x19, 1, 0, f19, f16, 0, 0, f2, f3);
    t87 = (u32)sub_1F2EA0(*G<u32>(r4 + 0x64), 4, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t89 = (u32)sub_20DCD8(*G<u32>(r5));
    t90 = xr.r1;
    r0 = t89;
    r2 = 0;
    r1 = t90;
    r3 = 0;
    r14 = 0;
L_210d24:
    t92 = (u32)sub_20DCD8(*G<u32>(r5));
    t93 = xr.r1;
    t94 = *G<u32>(r6);
    t95 = *G<float>(t94);
    cnd_210d24 = (f17 - t95) > f16;
    r0 = t94;
    r1 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t95;
    f17 = f17 - t95;
    if (cnd_210d24) goto L_210d24;
    t97 = (u32)sub_1F2EA0(*G<u32>(r4 + 0x64), 6, 0, 0, f16, f1, 0, 0, f2, f3);
    t99 = (u32)sub_1F2F44(*G<u32>(r4 + 0x64), 1, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t100 = *G<u32>(r4 + 0x68);
    r0 = t99;
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 != 0) {
        t102 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0x68) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t103 = *G<u32>(r4 + 0xa0);
    *G<u16>(t103 + 0xa8) = *G<u32>(r4 + 0xcc);
    t106 = *G<u32>(*G<u32>(r4 + 0xa0) + 4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t106, 0));
    r1 = 0;
    r0 = 9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_210ff8;
L_210dbc:
    t108 = *G<u32>(r4 + 0x64);
    cnd_210dbc = r0 == 0xa;
    f16 = 0.0f;
    r0 = t108;
    f0 = 0.0f;
    if (cnd_210dbc) goto L_210f30;
    t109 = (u32)sub_1F2EA0(r0, 3, 0, 0, f0, f1, 0, 0, f2, f3);
    t111 = (u32)sub_1F2F44(*G<u32>(r4 + 0x64), 0x17, 2, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t112 = *G<u32>(r4 + 0xa0);
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    t114 = (u32)sub_1E6208(0x17a, 6, *G<u16>(t112 + 0xa8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t116 = *G<u16>(*G<u32>(r4 + 0xa0) + 0xa8);
    t118 = (u32)sub_1F29BC(*G<u32>(0x2ef478), t116, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t118;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ef758;
    r6 = 0x2ef744;
    f17 = 0.20000000298023224f;
L_210e44:
    t120 = (u32)sub_20DCD8(*G<u32>(r5));
    t121 = xr.r1;
    t122 = *G<u32>(r6);
    t123 = *G<float>(t122);
    cnd_210e44 = (f17 - t123) > f16;
    r0 = t122;
    r1 = t121;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t123;
    f17 = f17 - t123;
    if (cnd_210e44) goto L_210e44;
L_210e64:
    r5 = 0x2ef758;
    f17 = 0.699999988079071f;
    r6 = 0x2ef744;
    f16 = 0.0f;
    f18 = 0.699999988079071f;
L_210e78:
    t125 = (u32)sub_20DCD8(*G<u32>(r5));
    t126 = xr.r1;
    t127 = *G<u32>(r6);
    t128 = *G<float>(t127);
    cnd_210e78 = (f18 - t128) > f16;
    r0 = t127;
    r1 = t126;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t128;
    f18 = f18 - t128;
    if (cnd_210e78) goto L_210e78;
    t130 = *G<u32>(*G<u32>(r4 + 0xa0) + 4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t130, 0, 0));
    t133 = (u32)sub_1F2F80(*G<u32>(r4 + 0x64), 0, 0, 0, f16, 0.20000000298023224f, 0, 0, f16);
    r0 = t133;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_210ed4:
    t135 = (u32)sub_20DCD8(*G<u32>(r5));
    t136 = xr.r1;
    t137 = *G<u32>(r6);
    t138 = *G<float>(t137);
    cnd_210ed4 = (f17 - t138) > f16;
    r0 = t137;
    r1 = t136;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t138;
    f17 = f17 - t138;
    if (cnd_210ed4) goto L_210ed4;
    t140 = (u32)sub_1DC7F0(*G<u32>(0x2ef870), 0);
    t141 = (u32)sub_1D1B54(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x60) = 0xc;
    return sub_1EAAAC(r4 + 0xc, 1);
L_210f30:
    t142 = (u32)sub_1F2EA0(r0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t144 = (u32)sub_1F2F44(*G<u32>(r4 + 0x64), 0x15, 2, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t145 = *G<u32>(r4 + 0xa0);
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    t147 = (u32)sub_1E6208(0x179, 6, *G<u16>(t145 + 0xa8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t147;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ef758;
    r6 = 0x2ef744;
    f17 = 0.20000000298023224f;
L_210f90:
    t149 = (u32)sub_20DCD8(*G<u32>(r5));
    t150 = xr.r1;
    t151 = *G<u32>(r6);
    t152 = *G<float>(t151);
    cnd_210f90 = (f17 - t152) > f16;
    r0 = t151;
    r1 = t150;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t152;
    f17 = f17 - t152;
    if (cnd_210f90) goto L_210f90;
    goto L_210e64;
L_210fcc:
    r0 = 0xd;
    goto L_210ff8;
L_210fd4:
    t154 = (u32)sub_20DC54(*G<u32>(0x2ef708));
    t156 = (u32)sub_1D08C4(*G<u32>(0x2ef760));
    *G<u32>(r4 + 0x64) = 0;
    r0 = 0xe;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_210ff8:
    *G<u8>(r4 + 0x60) = r0;
    return r0;
L_211008:
    *G<u8>(r4 + 0x60) = 6;
    t158 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x13));
    t160 = (u32)sub_1CB6CC();
    r5 = 0x2ef478;
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t158;
    if (t158 >= t160) goto L_2108f8;
    t161 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e);
    t162 = subf_200AFC(t161, 0, 0, 0, f0);
    t163 = (u32)sub_1E6DF4(t161 + 0x1a8, 2, 0, 0, t162, 0.0f, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, f5);
    *G<u8>(r4 + 0xc8) = 0;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    t164 = (u32)sub_1E6208(0x176, 6, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t164;
L_2110ac:
    return sub_1CB470(r4, 0x17c, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
L_2110c8:
    return sub_1CB470(r4, 0x17d, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
L_2110e4:
    return sub_1CB470(r4, 0x17e, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
L_211100:
    return sub_1CB470(r4, 0x17f, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
L_21111c:
    t167 = vcallx(r4, 9, *G<u32>(*G<u32>(r4) + 0x24), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, f5);
    t172 = xr.s3;
    t171 = xr.s2;
    t170 = xr.s1;
    t169 = xr.s0;
    t173 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x27, 0, 0, t169, t170, 0, 0, t171, t172);
    t176 = (u32)sub_1D083C(*G<u32>(r4 + 0x5c));
    t177 = *G<u32>(r4 + 0x5c);
    r0 = t177;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t177 != 0) {
        t178 = (u32)HAND(Game_Free(r0));
        r0 = t178;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x5c) = 0;
    t180 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
    *G<u8>(r4 + 0x60) = 0;
    return t180;
}

// 0x2111a0: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x2111a0, u32, sub_2111A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t18{}, t19{}, t4{}, t5{}, t7{};
    float t20{};
    bool cnd_2111d0{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u8>(r0 + 0x60) = 1;
    r5 = r0;
    r4 = 0;
    r8 = 0x2d15c8;
    r7 = 0;
    r9 = 0x2d15bc;
    f16 = 0.0f;
    r10 = 0x2d15ec;
    r0 = 1;
L_2111d0:
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t4 = (u32)sub_1FCA48(fr + 4, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xa4, fr + 0x38);
    t5 = (u32)sub_20BDE8(fr + 0x2c, fr + 4);
    t7 = (u32)sub_20BDE8(fr + 0x1c, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xa4);
    t10 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r9 + (r4 << 2)));
    t11 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = t11;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x24);
    t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 4, fr + 0x44, 2, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t19 = xr.r1;
    t20 = xr.s1;
    cnd_2111d0 = (s32)(r4 + 1) < (s32)2;
    r1 = t19;
    r2 = 0;
    r0 = t18;
    r6 = r5 + ((r4 + (r4 << 1)) << 2);
    r3 = 0;
    r14 = 0;
    f1 = t20;
    r4 = r4 + 1;
    if (cnd_2111d0) goto L_2111d0;
    return r0;
}

// 0x2112a0: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x2112a0, u32, sub_2112A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t18{}, t19{}, t6{}, t7{};
    float t20{};
    bool cnd_2112c8{};
    const Frame fr(128);   // 128 bytes of locals
    r4 = 0;
    r5 = r0;
    r8 = 0;
    r9 = 0x2d15c8;
    r10 = 0x2d15bc;
    f16 = 0.0f;
    r11 = 0x2d15ec;
L_2112c8:
    t1 = (u32)sub_20BDE8(fr + 0x2c, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xa4);
    *G<u32>(fr + 0x38) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t6 = (u32)sub_1FCA48(fr + 4, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xa4, fr + 0x38);
    t7 = (u32)sub_20BDE8(fr + 0x1c, fr + 4);
    t10 = (u32)sub_1EAD4C(r5 + 0x1c, *G<u32>(r10 + (r4 << 2)));
    t11 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = t11;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x24);
    t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 4, fr + 0x44, 1, *G<float>(r11 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t19 = xr.r1;
    t20 = xr.s1;
    cnd_2112c8 = (s32)(r4 + 1) < (s32)2;
    r6 = r4 + (r4 << 1);
    r0 = t18;
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    r1 = t19;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f1 = t20;
    r4 = r4 + 1;
    if (cnd_2112c8) goto L_2112c8;
    return r0;
}

// 0x2114f4: machine-generated draft
GFUNC(0x2114f4, u32, sub_2114F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x211568: machine-generated draft
GFUNC(0x211568, u32, sub_211568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x2df898;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x4c));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    t4 = (u32)HAND(SubObj_Dtor(t3 - 0x10));
    t5 = (u32)HAND(SubObj_Dtor(t4 - 0x10));
    return HAND(Game_Free(t5 - 0xc));
}

// 0x2115c0: machine-generated draft
// not decompiled yet: sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x2115c0, u32, sub_2115C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 4) = r0 + 0x316;
    t3 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x14) = t5;
    *G<u32>(fr + 0xc) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r8 = 0x2ec77c;
    r7 = t1;
    r2 = 0;
    r9 = t2 + 0x97;
    r1 = t8;
    r12 = t3 << 0x1c;
    r3 = t3 << 3;
    r10 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r5 = r0 + 0x312;
    r6 = r0 + 0x314;
    f17 = 0.0f;
    f16 = 0.5f;
    r11 = 1;
    r0 = t9;
    switch (t9) {
        case 0: goto L_211678;
        case 1: goto L_211730;
        case 2: goto L_211768;
        case 3: goto L_2119f4;
        case 4: goto L_211a70;
    }
    goto L_211a48;
L_211678:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_1CEF2C(*G<u32>(r8), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1D515C(*G<u32>(r8));
    t17 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > r10) { *G<u32>(t18 + 0xec) = r10; }
    if (t20 > r10) { *G<u8>(t18 + 0xf4) = r11; }
    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0xe0, ((t20 <= r10) ? 0xffffffff : r10)));
    *G<u32>(t18 + 0xf0) = t21;
    t22 = *G<u32>(t21 + 8);
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r12 = t22;
    r14 = 0;
    r4 = t18 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t23 = *G<u32>(r0);
        t24 = *G<u32>(fr + 8);
        t26 = (u32)sub_1D5278(*G<u32>(r8), r12, t24, t23, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r1 = t27;
        r3 = 0;
        r2 = 0;
        r0 = t26;
        r14 = 0;
    }
    t28 = *G<u8>(r9);
    *G<u16>(r6) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r5);
    *G<u16>(r5) = t29 + 1;
    r0 = t29 + 1;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_211a48;
L_211730:
    t30 = *G<u16>(r6);
    r0 = t30;
    if (t30 == 0) goto L_211748;
L_21173c:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_211a48;
L_211748:
    t31 = (u32)sub_1CF6A4(r4);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r14 = 0;
    if (t31 != 0) goto L_211a48;
    t33 = *G<u16>(r5);
    *G<u16>(r5) = t33 + 1;
    r0 = t33 + 1;
L_211768:
    t34 = *G<u32>(fr + 0);
    t36 = (u32)sub_1DE974(*G<u32>(r8), t34);
    *G<u32>(fr + 0x10) = t36;
    t37 = *G<u32>(fr + 0);
    t38 = *G<u32>(fr + 0);
    t39 = *G<u32>(fr + 0x10);
    t41 = (u32)sub_1CEF2C(*G<u32>(r8), t38, 0, 0, f17, f1, 0, 0, f2, f3);
    t42 = *G<u32>(fr + 4);
    t43 = *G<u32>(fr + 0x14);
    *G<u16>(t42) = 0;
    *G<u16>(t39 + 0x316) = 0;
    t44 = *G<u16>((r7 + (t37 << 3)) + 0x48);
    r1 = t44;
    r0 = 0;
    r4 = t43 & 0xff;
    r2 = t42;
    r14 = 0;
    r8 = t36 + 0x3b8;
    r7 = (r7 + (t37 << 3)) + 0x48;
    r11 = t39 + 0x316;
    r3 = 0;
    if (t44 != 0) {
        t45 = *G<u32>(0x2ec8d0);
        t47 = *G<u32>(*G<u32>(t45 + 0xe4));
        if (t47 > r10) { *G<u32>(t45 + 0xec) = r10; }
        if (t47 > r10) { *G<u8>(t45 + 0xf4) = ((t47 > r10) ? 1 : t47); }
        t48 = (u32)HAND(Cursor_ElementAddr(t45 + 0xe0, ((t47 <= r10) ? 0xffffffff : r10)));
        *G<u32>(t45 + 0xf0) = t48;
        t49 = *G<u32>(t48 + 0xc);
        r0 = t49;
        r1 = 0;
        r10 = t45 + 0xe0;
        r2 = 0;
        r14 = 0;
        if ((t49 & 0x20) != 0) {
            t50 = *G<u16>(r8);
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = t50;
            *G<u32>(fr + 8) = 0;
            t52 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r7, r4, 0x91c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r0 = t52;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            t53 = *G<u16>(r8);
            t54 = *G<u16>(r7);
            *G<u32>(fr + 0) = t53;
            *G<u32>(fr + 4) = t54;
            *G<u32>(fr + 8) = 0;
            t56 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r7, r4, 0x91a, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u16>(r11) = 1;
        t57 = *G<u8>(r9);
        r1 = t57;
        r0 = 1;
        r4 = r4 + t57;
    }
    t58 = *G<u32>(r7 + 4);
    r1 = t58;
    if ((t58 & 0x7c00) != 0) {
        t59 = *G<u32>(0x2ec8d0);
        t61 = *G<u32>(*G<u32>(t59 + 0x218));
        if (t61 > ((r1 << 0x11) >> 0x1b)) { *G<u32>(t59 + 0x220) = (r1 << 0x11) >> 0x1b; }
        if (t61 > ((r1 << 0x11) >> 0x1b)) { *G<u8>(t59 + 0x228) = ((t61 > ((r1 << 0x11) >> 0x1b)) ? 1 : t61); }
        t62 = (u32)HAND(Cursor_ElementAddr(t59 + 0x214, ((t61 <= ((r1 << 0x11) >> 0x1b)) ? 0xffffffff : ((r1 << 0x11) >> 0x1b))));
        *G<u32>(t59 + 0x224) = t62;
        t63 = *G<u16>(r7);
        t64 = *G<u16>(r8);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t64;
        *G<u32>(fr + 8) = 0;
        t65 = *G<u16>(t62 + 0x20);
        r0 = t62;
        r1 = 0;
        r10 = t59 + 0x214;
        r2 = r4;
        r14 = 0;
        r3 = t65;
        if (t63 != 0) {
            t67 = (u32)sub_1CF250(*G<u32>(fr + 0x10), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t69 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r7, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t69;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t70 = *G<u8>(r9);
        *G<u16>(r11) = 1;
        r2 = t70;
        r1 = 1;
        r0 = 1;
        r4 = r4 + t70;
    }
    t71 = *G<u16>(r7 + 2);
    r1 = t71;
    if (t71 != 4) {
        if (r0 == 0) goto L_211994;
        goto L_2119c0;
    }
    t72 = *G<u16>(r8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t72;
    *G<u32>(fr + 8) = 0;
    t74 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r7, r4, 0x985, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t75 = *G<u8>(r9);
    *G<u16>(r11) = 1;
    r1 = t75;
    r0 = 1;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + t75;
    goto L_2119c0;
L_211994:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t77 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, 0x920, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t78 = *G<u8>(r9);
    r0 = t78;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + t78;
L_2119c0:
    *G<u16>(r6) = ftou(((float)(s32)r4 * f16));
    *G<u16>(*G<u32>(fr + 0xc)) = 0x1e;
    t80 = *G<u16>(r5);
    *G<u16>(r5) = t80 + 1;
    f0 = u2f(ftou(((float)(s32)r4 * f16)));
    r1 = 0x1e;
    r0 = t80 + 1;
    goto L_211a48;
L_2119f4:
    t81 = *G<u16>(r6);
    r0 = t81;
    if (t81 != 0) goto L_21173c;
    t83 = *G<u16>(*G<u32>(fr + 0xc));
    r0 = t83;
    if (t83 == 0) goto L_211a64;
    *G<u16>(*G<u32>(fr + 0xc)) = r0 - 1;
    t85 = *G<u32>(fr + 0);
    t87 = (u32)sub_1DE974(*G<u32>(r8), t85);
    t88 = *G<u16>(0x316 + t87);
    r1 = t88;
    r0 = t87;
    r2 = 0;
    r14 = 0;
    if (t88 != 1) goto L_211a58;
    t89 = (u32)sub_1CF6A4(r0);
    t90 = xr.r1;
    r0 = t89;
    r1 = t90;
    r2 = 0;
    r14 = 0;
    if (t89 == 0) goto L_211a58;
L_211a48:
    return 0;
L_211a58:
    t91 = *G<u32>(fr + 0xc);
    *G<u16>(t91) = 0;
    r1 = t91;
    r0 = 0;
L_211a64:
    t92 = *G<u16>(r5);
    *G<u16>(r5) = t92 + 1;
    r0 = t92 + 1;
L_211a70:
    return 1;
}

// 0x211a88: machine-generated draft
// not decompiled yet: sub_1CB318, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE974, sub_1FDF88, sub_20A514
GFUNC(0x211a88, u32, sub_211A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t106{}, t107{}, t109{}, t11{}, t111{}, t113{}, t114{}, t116{}, t118{}, t119{}, t120{}, t121{}, t123{}, t124{}, t125{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t85{}, t86{}, t88{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t98{};
    bool cnd_211d08{}, cnd_2120cc{};
    u32 fl_211d40a{}, fl_211d40b{}, fl_211edca{}, fl_211edcb{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0x2c) = t2 + 0x97;
    *G<u32>(fr + 0x38) = (t3 << 3) >> 0x1d;
    *G<u32>(fr + 0x48) = (t3 << 0xb) >> 0x17;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x30) = r0 + 0x314;
    *G<u32>(fr + 0x34) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r11 = 0x2ec77c;
    r9 = t1;
    r3 = t2;
    r12 = t3 << 0x1c;
    r1 = t8;
    r2 = 0;
    r5 = (t3 << 0x1c) >> 0x1d;
    r14 = 0;
    r6 = r0 + 0x312;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_211b34;
        case 1: goto L_211bf8;
        case 2: goto L_211c38;
        case 3: goto L_212048;
        case 4: goto L_212100;
    }
    goto L_2120bc;
L_211b34:
    t11 = (u32)sub_1CEF2C(*G<u32>(r11), r5, 0, 0, f17, f1, 0, 0, f2, f3);
    t13 = (u32)sub_1D515C(*G<u32>(r11));
    t16 = vcall(r4, 5);
    t17 = *G<u32>(fr + 0x48);
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > t17) { *G<u32>(t18 + 0xec) = t17; }
    if (t20 > t17) { *G<u8>(t18 + 0xf4) = ((t20 > t17) ? 1 : t20); }
    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0xe0, ((t20 <= t17) ? 0xffffffff : t17)));
    *G<u32>(t18 + 0xf0) = t21;
    t22 = *G<u32>(t21 + 8);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t22;
    r14 = 0;
    r4 = t18 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t23 = *G<u32>(r0);
        t25 = (u32)sub_1D5278(*G<u32>(r11), r12, r5, t23, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r1 = t26;
        r3 = 0;
        r0 = t25;
        r2 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(fr + 0x2c);
    t28 = *G<u32>(fr + 0x30);
    t29 = *G<u8>(t27);
    *G<u16>(t28) = ftou(((float)(s32)t29 * f16));
    t30 = *G<u16>(r6);
    *G<u16>(r6) = t30 + 1;
    r0 = t30 + 1;
    r1 = t28;
    f0 = u2f(ftou(((float)(s32)t29 * f16)));
    goto L_2120bc;
L_211bf8:
    t32 = *G<u16>(*G<u32>(fr + 0x30));
    r0 = t32;
    if (t32 == 0) goto L_211c18;
L_211c08:
    t33 = *G<u32>(fr + 0x30);
    *G<u16>(t33) = r0 - 1;
    r1 = t33;
    r0 = r0 - 1;
    goto L_2120bc;
L_211c18:
    t34 = (u32)sub_1CF6A4(r4);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r14 = 0;
    if (t34 != 0) goto L_2120bc;
    t36 = *G<u16>(r6);
    *G<u16>(r6) = t36 + 1;
    r0 = t36 + 1;
L_211c38:
    t38 = (u32)sub_1CB318(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x44) = 0;
    t40 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r7 = 0;
    r8 = 0;
    r10 = 0;
    r4 = 0;
    if ((s32)t40 > (s32)0) {
    L_211c80:
        t42 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(t42 + 0x316) = 0;
        t43 = *G<u16>((r9 + (r4 << 3)) + 0x48);
        r0 = 0;
        r1 = (r9 + (r4 << 3)) + 0x48;
        r2 = t42 + 0x316;
        r14 = t43;
        r12 = t42;
        r3 = 1;
        if (t43 != 0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0x4c) = (u32)(u16)r4;
            t44 = *G<u16>(r1);
            r14 = t44;
            r8 = (u32)(u16)(r8 + 1);
            r7 = (u32)(u16)(r7 + t44);
        }
        t45 = *G<u32>(r1 + 4);
        r14 = t45;
        if ((t45 & 0x7c00) != 0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0x44) = r4 & 0xff;
            t46 = *G<u32>(r1 + 4);
            *G<u32>(fr + 0x3c) = (t46 << 0x11) >> 0x1b;
            r2 = t46;
            r10 = (r10 + 1) & 0xff;
            r3 = (t46 << 0x11) >> 0x1b;
        }
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = r0;
        t47 = (u32)sub_1CF354(r12, r1, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t49 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_211d08 = (s32)t49 > (s32)(r4 + 1);
        r3 = 0;
        r2 = 0;
        r0 = t49;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_211d08) goto L_211c80;
    }
    t50 = *G<u32>(fr + 0x4c);
    t52 = (u32)sub_1DE974(*G<u32>(0x2ec77c), t50);
    *G<u32>(fr + 0x10) = t52;
    fl_211d40a = r8;
    fl_211d40b = 1;
    r0 = t52;
    r1 = t50;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r11 = 1;
    r9 = t52 + 0x3b8;
    if (r8 != 1) {
        if (fl_211d40a < fl_211d40b) goto L_211edc;
        t53 = *G<u32>(fr + 0x48);
        t54 = *G<u32>(0x2ec8d0);
        t56 = *G<u32>(*G<u32>(t54 + 0xe4));
        if (t56 > t53) { *G<u32>(t54 + 0xec) = t53; }
        if (t56 > t53) { *G<u8>(t54 + 0xf4) = r11; }
        t57 = (u32)HAND(Cursor_ElementAddr(t54 + 0xe0, ((t56 <= t53) ? 0xffffffff : t53)));
        *G<u32>(t54 + 0xf0) = t57;
        t58 = *G<u32>(t57 + 0xc);
        r0 = t58;
        r1 = 0;
        r4 = t54 + 0xe0;
        r2 = 0;
        r14 = 0;
        if ((t58 & 0x20) == 0) goto L_211e98;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t60 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r5, 0x921, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t60;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_211ecc;
    }
    t61 = *G<u32>(fr + 0x48);
    t62 = *G<u32>(0x2ec8d0);
    t64 = *G<u32>(*G<u32>(t62 + 0xe4));
    if (t64 > t61) { *G<u32>(t62 + 0xec) = t61; }
    if (t64 > t61) { *G<u8>(t62 + 0xf4) = r11; }
    t65 = (u32)HAND(Cursor_ElementAddr(t62 + 0xe0, ((t64 <= t61) ? 0xffffffff : t61)));
    *G<u32>(t62 + 0xf0) = t65;
    t66 = *G<u32>(t65 + 0xc);
    r0 = t66;
    r1 = 0;
    r4 = t62 + 0xe0;
    r2 = 0;
    r14 = 0;
    if ((t66 & 0x20) != 0) {
        t67 = *G<u16>(r9);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t67;
        *G<u32>(fr + 8) = 0;
        t69 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r5, 0x91c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t69;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_211ecc;
    }
    t70 = *G<u16>(r9);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t70;
    *G<u32>(fr + 4) = r7;
    t72 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r5, 0x91a, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t72;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_211ecc;
L_211e98:
    t73 = (u32)sub_1FDF88(r7, r8);
    *G<u32>(fr + 0) = t73;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t76 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r5, 0x91f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t76;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_211ecc:
    t78 = *G<u8>(*G<u32>(fr + 0x2c));
    r0 = t78;
    r4 = 1;
    r5 = r5 + t78;
L_211edc:
    t79 = *G<u32>(fr + 0x44);
    t81 = (u32)sub_1DE974(*G<u32>(0x2ec77c), t79);
    fl_211edca = r10;
    fl_211edcb = 1;
    r8 = 0x2ec77c;
    r1 = t79;
    r0 = t81;
    r2 = 0;
    r14 = 0;
    r9 = t81;
    r7 = t81 + 0x3b8;
    if (r10 != 1) {
        if (fl_211edca < fl_211edcb) goto L_211fd0;
        t82 = *G<u32>(fr + 0x3c);
        t83 = *G<u32>(0x2ec8d0);
        t85 = *G<u32>(*G<u32>(t83 + 0x218));
        if (t85 > t82) { *G<u32>(t83 + 0x220) = t82; }
        if (t85 > t82) { *G<u8>(t83 + 0x228) = r11; }
        t86 = (u32)HAND(Cursor_ElementAddr(t83 + 0x214, ((t85 <= t82) ? 0xffffffff : t82)));
        *G<u32>(t83 + 0x224) = t86;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t88 = (u32)sub_1CF250(r9, 0, r5, *G<u16>(t86 + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t90 = *G<u8>(*G<u32>(fr + 0x2c));
        r0 = t90;
        r1 = 0;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = r5 + t90;
    } else {
        t91 = *G<u32>(fr + 0x3c);
        t92 = *G<u32>(0x2ec8d0);
        t94 = *G<u32>(*G<u32>(t92 + 0x218));
        if (t94 > t91) { *G<u32>(t92 + 0x220) = t91; }
        if (t94 > t91) { *G<u8>(t92 + 0x228) = r11; }
        t95 = (u32)HAND(Cursor_ElementAddr(t92 + 0x214, ((t94 <= t91) ? 0xffffffff : t91)));
        *G<u32>(t92 + 0x224) = t95;
        t96 = *G<u16>(r7);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t96;
        *G<u32>(fr + 8) = 0;
        t98 = (u32)sub_1CF250(r9, 0, r5, *G<u16>(t95 + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t100 = *G<u8>(*G<u32>(fr + 0x2c));
        r0 = t100;
        r1 = 0;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = r5 + t100;
    }
L_211fd0:
    t101 = *G<u32>(fr + 0x38);
    t103 = (u32)sub_1DE974(*G<u32>(r8), t101);
    r1 = t101;
    r0 = t103;
    r2 = 0;
    r14 = 0;
    if (r4 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t104 = (u32)sub_1CF250(r0, 0, r5, 0x920, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t106 = *G<u8>(*G<u32>(fr + 0x2c));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t106;
        r14 = 0;
        r5 = r5 + t106;
    }
    t107 = *G<u32>(fr + 0x30);
    *G<u16>(t107) = ftou(((float)(s32)r5 * f16));
    *G<u16>(*G<u32>(fr + 0x34)) = 0x1e;
    t109 = *G<u16>(r6);
    *G<u16>(r6) = t109 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = t107;
    r2 = 0x1e;
    r0 = t109 + 1;
    goto L_2120bc;
L_212048:
    t111 = *G<u16>(*G<u32>(fr + 0x30));
    r0 = t111;
    if (t111 != 0) goto L_211c08;
    t113 = *G<u16>(*G<u32>(fr + 0x34));
    r0 = t113;
    if (t113 == 0) goto L_2120f4;
    t114 = *G<u32>(fr + 0x34);
    *G<u16>(t114) = r0 - 1;
    t116 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r1 = t114;
    r0 = t116;
    r4 = 0;
    if ((s32)t116 <= (s32)0) goto L_2120e8;
L_212090:
    t118 = (u32)sub_1DE974(*G<u32>(r11), r4);
    t119 = *G<u16>(0x316 + t118);
    r0 = t118;
    r1 = t119;
    r2 = 0;
    r14 = 0;
    if (t119 != 1) goto L_2120cc;
    t120 = (u32)sub_1CF6A4(r0);
    t121 = xr.r1;
    r0 = t120;
    r1 = t121;
    r2 = 0;
    r14 = 0;
    if (t120 == 0) goto L_2120cc;
L_2120bc:
    return 0;
L_2120cc:
    t123 = *G<u8>(*G<u32>(r11) + 0x1ead);
    cnd_2120cc = (s32)t123 > (s32)(r4 + 1);
    r0 = t123;
    r4 = r4 + 1;
    if (cnd_2120cc) goto L_212090;
L_2120e8:
    t124 = *G<u32>(fr + 0x34);
    *G<u16>(t124) = 0;
    r1 = t124;
    r0 = 0;
L_2120f4:
    t125 = *G<u16>(r6);
    *G<u16>(r6) = t125 + 1;
    r0 = t125 + 1;
L_212100:
    return 1;
}

// 0x212120: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x212120, u32, sub_212120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t36{}, t37{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t59{}, t60{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0) = r0 + 0x316;
    t3 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t3 << 0x1c) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 4) = t5;
    *G<u32>(fr + 0x10) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r11 = 0x2ec77c;
    r9 = t1;
    r1 = t8;
    r7 = t2 + 0x97;
    r12 = t3 << 0x1c;
    r2 = 0;
    r3 = t3 << 0xb;
    r10 = (t3 << 3) >> 0x1d;
    r8 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_2121d0;
        case 1: goto L_212280;
        case 2: goto L_2122b8;
        case 3: goto L_212440;
        case 4: goto L_212454;
    }
    goto L_212430;
L_2121d0:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_1CB144(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t15 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r8) { *G<u32>(t16 + 0xec) = r8; }
    if (t18 > r8) { *G<u8>(t16 + 0xf4) = ((t18 > r8) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= r8) ? 0xffffffff : r8)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r12 = t20;
    r14 = 0;
    r5 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t21 = *G<u32>(r0);
        t22 = *G<u32>(fr + 8);
        t24 = (u32)sub_1D5278(*G<u32>(r11), r12, t22, t21, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r1 = t25;
        r3 = 0;
        r2 = 0;
        r0 = t24;
        r14 = 0;
    }
    t26 = *G<u8>(r7);
    *G<u16>(r6) = ftou(((float)(s32)t26 * f16));
    t27 = *G<u16>(r4);
    *G<u16>(r4) = t27 + 1;
    r0 = t27 + 1;
    f0 = u2f(ftou(((float)(s32)t26 * f16)));
    goto L_212430;
L_212280:
    t28 = *G<u16>(r6);
    r0 = t28;
    if (t28 == 0) goto L_212298;
L_21228c:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_212430;
L_212298:
    t29 = (u32)sub_1CF6A4(r5);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r14 = 0;
    if (t29 != 0) goto L_212430;
    t31 = *G<u16>(r4);
    *G<u16>(r4) = t31 + 1;
    r0 = t31 + 1;
L_2122b8:
    t33 = (u32)sub_1DE974(*G<u32>(r11), r10);
    *G<u32>(fr + 0xc) = t33;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0xc) + 0x316;
    t36 = (u32)sub_1CEF2C(*G<u32>(r11), r10, 0, 0, f17, f1, 0, 0, f2, f3);
    t37 = *G<u32>(fr + 4);
    *G<u16>(*G<u32>(fr + 0)) = 0;
    t39 = *G<u32>(fr + 0x14);
    *G<u16>(t39) = 0;
    t40 = *G<u16>((r9 + (r10 << 3)) + 0x48);
    r0 = t40;
    r1 = t39;
    r5 = r11;
    r2 = 0;
    r14 = 0;
    r9 = (r9 + (r10 << 3)) + 0x48;
    r3 = 0;
    r11 = t33 + 0x3b8;
    r10 = t37 & 0xff;
    if (t40 != 0) {
        t41 = *G<u32>(0x2ec8d0);
        t43 = *G<u32>(*G<u32>(t41 + 0xe4));
        if (t43 > r8) { *G<u32>(t41 + 0xec) = r8; }
        if (t43 > r8) { *G<u8>(t41 + 0xf4) = ((t43 > r8) ? 1 : t43); }
        t44 = (u32)HAND(Cursor_ElementAddr(t41 + 0xe0, ((t43 <= r8) ? 0xffffffff : r8)));
        *G<u32>(t41 + 0xf0) = t44;
        t45 = *G<u32>(t44 + 0xc);
        r0 = t45;
        r1 = 0;
        r5 = t41 + 0xe0;
        r2 = 0;
        r14 = 0;
        if ((t45 & 0x20) != 0) {
            t46 = *G<u16>(r11);
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = t46;
            *G<u32>(fr + 8) = 0;
            t48 = (u32)sub_1CF354(*G<u32>(fr + 0xc), r9, r10, 0x91d, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r0 = t48;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            t49 = *G<u16>(r11);
            t50 = *G<u16>(r9);
            *G<u32>(fr + 0) = t49;
            *G<u32>(fr + 4) = t50;
            *G<u32>(fr + 8) = 0;
            t52 = (u32)sub_1CF354(*G<u32>(fr + 0xc), r9, r10, 0x91b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t52;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t53 = *G<u32>(fr + 0x14);
        *G<u16>(t53) = 1;
        t54 = *G<u8>(r7);
        r1 = t53;
        r0 = t54 + r10;
    } else {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t56 = (u32)sub_1CF250(*G<u32>(fr + 0xc), 0, r10, 0x920, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = *G<u8>(r7) + r10;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u16>(r6) = ftou(((float)(s32)r0 * f16));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t59 = *G<u16>(r4);
    *G<u16>(r4) = t59 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * f16)));
    r1 = 0x1e;
    r0 = t59 + 1;
L_212430:
    return 0;
L_212440:
    t60 = *G<u16>(r6);
    if (t60 == 0) { *G<u16>(r4) = ((t60 == 0) ? 4 : t60); }
    r0 = ((t60 == 0) ? 4 : t60);
    if (t60 != 0) goto L_21228c;
L_212454:
    return 1;
}

// 0x212484: machine-generated draft
// not decompiled yet: sub_1CB318, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x212484, u32, sub_212484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t38{}, t39{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t9{};
    bool cnd_2126bc{}, cnd_212874{};
    u32 fl_2126d8a{}, fl_2126d8b{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x10) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r11 = 0x2ec77c;
    r7 = t1;
    r1 = t8;
    r10 = t2 + 0x97;
    r2 = 0;
    r9 = (t3 << 0x1c) >> 0x1d;
    r6 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r5 = r0 + 0x312;
    r8 = r0 + 0x314;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_212518;
        case 1: goto L_2125d4;
        case 2: goto L_21260c;
        case 3: goto L_2127f4;
        case 4: goto L_2128a8;
    }
    goto L_212864;
L_212518:
    t11 = (u32)sub_1CEF2C(*G<u32>(r11), r9, 0, 0, f17, f1, 0, 0, f2, f3);
    t13 = (u32)sub_1D515C(*G<u32>(r11));
    t16 = vcall(r4, 5);
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > r6) { *G<u32>(t17 + 0xec) = r6; }
    if (t19 > r6) { *G<u8>(t17 + 0xf4) = ((t19 > r6) ? 1 : t19); }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0xe0, ((t19 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t17 + 0xf0) = t20;
    t21 = *G<u32>(t20 + 8);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t21;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = *G<u32>(r0);
        t24 = (u32)sub_1D5278(*G<u32>(r11), r12, r9, t22, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r1 = t25;
        r3 = 0;
        r0 = t24;
        r2 = 0;
        r14 = 0;
    }
    t26 = *G<u8>(r10);
    *G<u16>(r8) = ftou(((float)(s32)t26 * f16));
    t27 = *G<u16>(r5);
    *G<u16>(r5) = t27 + 1;
    r0 = t27 + 1;
    f0 = u2f(ftou(((float)(s32)t26 * f16)));
    goto L_212864;
L_2125d4:
    t28 = *G<u16>(r8);
    r0 = t28;
    if (t28 == 0) goto L_2125ec;
L_2125e0:
    *G<u16>(r8) = r0 - 1;
    r0 = r0 - 1;
    goto L_212864;
L_2125ec:
    t29 = (u32)sub_1CF6A4(r4);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r14 = 0;
    if (t29 != 0) goto L_212864;
    t31 = *G<u16>(r5);
    *G<u16>(r5) = t31 + 1;
    r0 = t31 + 1;
L_21260c:
    t33 = (u32)sub_1CB318(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x14) = 0;
    t35 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r6 = 0;
    r4 = 0;
    if ((s32)t35 > (s32)0) {
    L_21264c:
        t37 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(t37 + 0x316) = 0;
        t38 = *G<u32>((r7 + (r4 << 3)) + 0x4c);
        r0 = t37;
        r1 = 0;
        r2 = t37 + 0x316;
        r14 = t38;
        r12 = (r7 + (r4 << 3)) + 0x48;
        r3 = 1;
        if ((t38 & 0x780000) != 0) {
            *G<u16>(r2) = r3;
            t39 = *G<u32>(r12 + 4);
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 0x14) = r4 & 0xff;
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t41 = (u32)sub_1CF354(r0, r12, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r2 = 0;
            r6 = (r6 + 1) & 0xff;
            r9 = (t39 << 0x11) >> 0x1b;
            r1 = 0;
            r0 = t41;
            r14 = 0;
        }
        t43 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_2126bc = (s32)t43 > (s32)(r4 + 1);
        r0 = t43;
        r4 = r4 + 1;
        if (cnd_2126bc) goto L_21264c;
    }
    t44 = *G<u32>(0x2ec8d0);
    t46 = *G<u32>(*G<u32>(t44 + 0x218));
    if (t46 > r9) { *G<u32>(t44 + 0x220) = r9; }
    if (t46 > r9) { *G<u8>(t44 + 0x228) = ((t46 > r9) ? 1 : t46); }
    t47 = (u32)HAND(Cursor_ElementAddr(t44 + 0x214, ((t46 <= r9) ? 0xffffffff : r9)));
    *G<u32>(t44 + 0x224) = t47;
    t48 = *G<u32>(fr + 0x14);
    t50 = (u32)sub_1DE974(*G<u32>(r11), t48);
    fl_2126d8a = r6;
    fl_2126d8b = 1;
    r0 = t50;
    r1 = t50 + 0x3b8;
    r4 = t44 + 0x214;
    r2 = 0;
    r14 = 0;
    r7 = t47;
    if (r6 != 1) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = 0;
        if (fl_2126d8a <= fl_2126d8b) goto L_21278c;
        t51 = *G<u16>(r7 + 0x18);
        t53 = (u32)sub_1CF250(r0, r1, *G<u32>(fr + 0xc), t51, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t54 = *G<u8>(r10);
        t55 = *G<u32>(fr + 0xc);
        r3 = 0;
        r2 = 0;
        r0 = t55 + t54;
        r1 = t54;
        r14 = 0;
        goto L_2127a8;
    }
    t56 = *G<u16>(r1);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t56;
    *G<u32>(fr + 8) = 0;
    t57 = *G<u16>(r7 + 0x14);
    t59 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), t57, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t60 = *G<u8>(r10);
    t61 = *G<u32>(fr + 0xc);
    r2 = 0;
    r1 = t60;
    r3 = 0;
    r0 = t61 + t60;
    r14 = 0;
    goto L_2127a8;
L_21278c:
    t62 = *G<u16>(r7 + 0x10);
    t64 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), t62, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t65 = *G<u8>(r10);
    t66 = *G<u32>(fr + 0xc);
    r3 = 0;
    r2 = 0;
    r1 = t65;
    r0 = t66 + t65;
    r14 = 0;
L_2127a8:
    *G<u16>(r8) = ftou(((float)(s32)r0 * f16));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t68 = *G<u16>(r5);
    *G<u16>(r5) = t68 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * f16)));
    r1 = 0x1e;
    r0 = t68 + 1;
    goto L_212864;
L_2127f4:
    t69 = *G<u16>(r8);
    r0 = t69;
    if (t69 != 0) goto L_2125e0;
    t71 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t71;
    if (t71 == 0) goto L_21289c;
    t72 = *G<u32>(fr + 0x10);
    *G<u16>(t72) = r0 - 1;
    t74 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r1 = t72;
    r0 = t74;
    r4 = 0;
    if ((s32)t74 <= (s32)0) goto L_212890;
L_212838:
    t76 = (u32)sub_1DE974(*G<u32>(r11), r4);
    t77 = *G<u16>(0x316 + t76);
    r0 = t76;
    r1 = t77;
    r2 = 0;
    r14 = 0;
    if (t77 != 1) goto L_212874;
    t78 = (u32)sub_1CF6A4(r0);
    t79 = xr.r1;
    r0 = t78;
    r1 = t79;
    r2 = 0;
    r14 = 0;
    if (t78 == 0) goto L_212874;
L_212864:
    return 0;
L_212874:
    t81 = *G<u8>(*G<u32>(r11) + 0x1ead);
    cnd_212874 = (s32)t81 > (s32)(r4 + 1);
    r0 = t81;
    r4 = r4 + 1;
    if (cnd_212874) goto L_212838;
L_212890:
    t82 = *G<u32>(fr + 0x10);
    *G<u16>(t82) = 0;
    r1 = t82;
    r0 = 0;
L_21289c:
    t83 = *G<u16>(r5);
    *G<u16>(r5) = t83 + 1;
    r0 = t83 + 1;
L_2128a8:
    return 1;
}

// 0x2128bc: machine-generated draft
// not decompiled yet: sub_1CAF3C, sub_1CAFDC, sub_1CEF2C, sub_1CF6A4, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE90C, sub_1DE974, sub_1F3198, sub_1FCA48, sub_20A514
GFUNC(0x2128bc, u32, sub_2128BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t7{}, t8{}, t9{};
    bool cnd_212af4{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t3 << 0x1c) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r10 = 0x2ec780;
    r11 = 0x2ec77c;
    r1 = t8;
    r3 = t2;
    r9 = t2 + 0x97;
    r2 = 0;
    r12 = t3 << 0xb;
    r5 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r7 = r0 + 0x312;
    r8 = r0 + 0x314;
    f17 = 0.5f;
    f16 = 0.0f;
    r6 = 0;
    r0 = t9;
    switch (t9) {
        case 0: goto L_21294c;
        case 1: goto L_212a00;
        case 2: goto L_212a38;
        case 3: goto L_212b50;
        case 4: goto L_212b64;
    }
    goto L_212b40;
L_21294c:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_1CEF2C(*G<u32>(r11), t10, 0, 0, f16, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1D515C(*G<u32>(r11));
    t17 = vcall(r4, 5);
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > r5) { *G<u32>(t18 + 0xec) = r5; }
    if (t20 > r5) { *G<u8>(t18 + 0xf4) = ((t20 > r5) ? 1 : t20); }
    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0xe0, ((t20 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t18 + 0xf0) = t21;
    t22 = *G<u32>(t21 + 8);
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t18 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t23 = *G<u32>(r0);
        t24 = *G<u32>(fr + 8);
        t26 = (u32)sub_1D5278(*G<u32>(r11), r1, t24, t23, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t26;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u8>(r9);
    *G<u16>(r8) = ftou(((float)(s32)t28 * f17));
    t29 = *G<u16>(r7);
    *G<u16>(r7) = t29 + 1;
    r0 = t29 + 1;
    f0 = u2f(ftou(((float)(s32)t28 * f17)));
    goto L_212b40;
L_212a00:
    t30 = *G<u16>(r8);
    r0 = t30;
    if (t30 == 0) goto L_212a18;
L_212a0c:
    *G<u16>(r8) = r0 - 1;
    r0 = r0 - 1;
    goto L_212b40;
L_212a18:
    t31 = (u32)sub_1CF6A4(r4);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r14 = 0;
    if (t31 != 0) goto L_212b40;
    t33 = *G<u16>(r7);
    *G<u16>(r7) = t33 + 1;
    r0 = t33 + 1;
L_212a38:
    t35 = (u32)sub_1CAFDC(*G<u32>(r11), 0, 0, 0, f16, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t37 = (u32)sub_1D5278(*G<u32>(r11), 0x901, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t38 = xr.r1;
    t40 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t40;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f18 = (((s32)t40 > (s32)0) ? 2000.0f : f18);
    f19 = (((s32)t40 > (s32)0) ? 2.0f : f19);
    if ((s32)t40 > (s32)0) {
    L_212a84:
        t42 = (u32)sub_1DE974(*G<u32>(r11), r4);
        t43 = *G<u32>(t42 + 4);
        t44 = (u32)sub_1DE90C(t42 + 0x330, 0, 0);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t42;
        r6 = t43;
        if (t44 != 0) {
            t45 = *G<u32>(r6 + 0x10);
            *G<float>(fr + 0) = f18;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f16;
            t46 = (u32)sub_1FCA48(fr + 0xc, t45 + 0x14, fr + 0);
            t49 = (u32)sub_1CAF3C(r5, fr + 0xc, 2, 0, *G<float>(*G<u32>(r10) + 0x84) * f19);
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t51 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_212af4 = (s32)t51 > (s32)(r4 + 1);
        r0 = t51;
        r4 = r4 + 1;
        if (cnd_212af4) goto L_212a84;
    }
    t52 = *G<u8>(r9);
    *G<u16>(r8) = ftou(((float)(s32)t52 * f17));
    t53 = (u32)sub_1F3198(0x75, 0, r2, 0, u2f(ftou(((float)(s32)t52 * f17))), f1, 0, 0, f2, f3);
    t54 = xr.r1;
    t55 = *G<u16>(r7);
    *G<u16>(r7) = t55 + 1;
    r0 = t55 + 1;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_212b40:
    return 0;
L_212b50:
    t56 = *G<u16>(r8);
    if (t56 == 0) { *G<u16>(r7) = ((t56 == 0) ? 4 : t56); }
    r0 = ((t56 == 0) ? 4 : t56);
    if (t56 != 0) goto L_212a0c;
L_212b64:
    return 1;
}

// 0x212b98: machine-generated draft
// not decompiled yet: sub_1CEF2C, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE974, sub_1E4D30, sub_1EE12C, sub_20A514
GFUNC(0x212b98, u32, sub_212B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t3 << 0x1c) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 0x14) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r11 = r0 + 0x316;
    r7 = t1;
    r1 = t8;
    r8 = t2 + 0x97;
    r12 = t3 << 0x1c;
    r2 = 0;
    r3 = t3 << 0xb;
    r10 = (t3 << 3) >> 0x1d;
    r9 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_212c44;
        case 1: goto L_212d30;
        case 2: goto L_212d68;
        case 3: goto L_212e30;
        case 4: goto L_212e44;
    }
    goto L_212e20;
L_212c44:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_1CEF2C(*G<u32>(0x2ec77c), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1D515C(*G<u32>(0x2ec77c));
    t16 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r10);
    t18 = (u32)sub_1EE12C(*G<u32>(t16 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1E4D30(t16, 0xe, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t24 = *G<u32>(0x2ec8d0);
    t26 = *G<u32>(*G<u32>(t24 + 0xe4));
    if (t26 > r9) { *G<u32>(t24 + 0xec) = r9; }
    if (t26 > r9) { *G<u8>(t24 + 0xf4) = 1; }
    t27 = (u32)HAND(Cursor_ElementAddr(t24 + 0xe0, ((t26 <= r9) ? 0xffffffff : r9)));
    *G<u32>(t24 + 0xf0) = t27;
    t28 = *G<u32>(t27 + 8);
    r7 = 0x2ec77c;
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r12 = t28;
    r14 = 0;
    r11 = t16;
    r10 = 1;
    r5 = t24 + 0xe0;
    if (t28 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t29 = *G<u32>(r0);
        t30 = *G<u32>(fr + 8);
        t32 = (u32)sub_1D5278(*G<u32>(r7), r12, t30, t29, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t33 = xr.r1;
        r1 = t33;
        r3 = 0;
        r2 = 0;
        r0 = t32;
        r14 = 0;
    }
    t34 = *G<u8>(r8);
    *G<u16>(r6) = ftou(((float)(s32)t34 * f16));
    t35 = *G<u16>(r4);
    *G<u16>(r4) = t35 + 1;
    r0 = t35 + 1;
    f0 = u2f(ftou(((float)(s32)t34 * f16)));
    goto L_212e20;
L_212d30:
    t36 = *G<u16>(r6);
    r0 = t36;
    if (t36 == 0) goto L_212d48;
L_212d3c:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_212e20;
L_212d48:
    t37 = (u32)sub_1CF6A4(r5);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r14 = 0;
    if (t37 != 0) goto L_212e20;
    t39 = *G<u16>(r4);
    *G<u16>(r4) = t39 + 1;
    r0 = t39 + 1;
L_212d68:
    t41 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r10);
    *G<u32>(fr + 0xc) = t41;
    *G<u32>(fr + 0x10) = (r7 + (r10 << 3)) + 0x48;
    t42 = *G<u32>(fr + 0xc);
    t44 = (u32)sub_1CEF2C(*G<u32>(0x2ec77c), r10, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u16>(r11) = 0;
    *G<u16>(t42 + 0x316) = 0;
    t45 = *G<u16>(t41 + 0x3b8);
    t46 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t45;
    *G<u32>(fr + 8) = 0;
    t47 = *G<u32>(fr + 0xc);
    t49 = (u32)sub_1CF354(t47, *G<u32>(fr + 0x10), t46 & 0xff, 0x9c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u16>(t42 + 0x316) = 1;
    t50 = *G<u8>(r8);
    *G<u16>(r6) = ftou(((float)(s32)(t50 + (t46 & 0xff)) * f16));
    *G<u16>(*G<u32>(fr + 0x14)) = 0x1e;
    t52 = *G<u16>(r4);
    *G<u16>(r4) = t52 + 1;
    r0 = t52 + 1;
    r1 = 0x1e;
    r2 = 0;
    r14 = 0;
    r9 = t41 + 0x3b8;
    f0 = u2f(ftou(((float)(s32)(t50 + (t46 & 0xff)) * f16)));
    r5 = t42 + 0x316;
    r3 = 0;
    r7 = t46 & 0xff;
L_212e20:
    return 0;
L_212e30:
    t53 = *G<u16>(r6);
    if (t53 == 0) { *G<u16>(r4) = ((t53 == 0) ? 4 : t53); }
    r0 = ((t53 == 0) ? 4 : t53);
    if (t53 != 0) goto L_212d3c;
L_212e44:
    return 1;
}

// 0x212e70: machine-generated draft
// not decompiled yet: sub_1CB318, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE974, sub_1E4D30, sub_1EE12C, sub_20A514
GFUNC(0x212e70, u32, sub_212E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t60{}, t62{}, t64{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t9{};
    bool cnd_212f8c{}, cnd_213110{}, cnd_213270{};
    u32 fl_21312ca{}, fl_21312cb{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t2 + 0x97;
    *G<u32>(fr + 8) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t3 << 0xb) >> 0x17;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x10) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r9 = r0;
    r11 = 0x2ec77c;
    r5 = t1;
    r1 = t8;
    r2 = 0;
    r3 = t3 << 0xb;
    r14 = 0;
    r6 = r0 + 0x312;
    r8 = r0 + 0x314;
    f17 = 0.0f;
    f16 = 0.5f;
    r10 = 0;
    r0 = t9;
    switch (t9) {
        case 0: goto L_212f14;
        case 1: goto L_213044;
        case 2: goto L_21307c;
        case 3: goto L_2131f0;
        case 4: goto L_2132a0;
    }
    goto L_213260;
L_212f14:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_1CEF2C(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1D515C(*G<u32>(r11));
    t16 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t16 > (s32)0) {
    L_212f4c:
        t18 = (u32)sub_1DE974(*G<u32>(r11), r4);
        t19 = *G<u32>(t18 + 4);
        t20 = *G<u32>((r5 + (r4 << 3)) + 0x4c);
        r0 = t20;
        r1 = t19;
        r2 = 0;
        r14 = 0;
        r7 = t18;
        if ((t20 & 0x100) != 0) {
            t21 = (u32)sub_1EE12C(r1, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
            t22 = (u32)sub_1E4D30(r7, 0xe, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t23 = xr.r1;
            r0 = t22;
            r1 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_212f8c = (s32)t25 > (s32)(r4 + 1);
        r0 = t25;
        r4 = r4 + 1;
        if (cnd_212f8c) goto L_212f4c;
    }
    t28 = vcallx(r9, 5, *G<u32>(*G<u32>(r9) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t29 = *G<u32>(fr + 0);
    t30 = *G<u32>(0x2ec8d0);
    t32 = *G<u32>(*G<u32>(t30 + 0xe4));
    if (t32 > t29) { *G<u32>(t30 + 0xec) = t29; }
    if (t32 > t29) { *G<u8>(t30 + 0xf4) = ((t32 > t29) ? 1 : t32); }
    t33 = (u32)HAND(Cursor_ElementAddr(t30 + 0xe0, ((t32 <= t29) ? 0xffffffff : t29)));
    *G<u32>(t30 + 0xf0) = t33;
    t34 = *G<u32>(t33 + 8);
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t30 + 0xe0;
    if (t34 != 0) {
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t35 = *G<u32>(r0);
        t36 = *G<u32>(fr + 8);
        t38 = (u32)sub_1D5278(*G<u32>(r11), r1, t36, t35, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t39 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t38;
        r1 = t39;
        r14 = 0;
    }
    t41 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r8) = ftou(((float)(s32)t41 * f16));
    t42 = *G<u16>(r6);
    *G<u16>(r6) = t42 + 1;
    r0 = t42 + 1;
    f0 = u2f(ftou(((float)(s32)t41 * f16)));
    goto L_213260;
L_213044:
    t43 = *G<u16>(r8);
    r0 = t43;
    if (t43 == 0) goto L_21305c;
L_213050:
    *G<u16>(r8) = r0 - 1;
    r0 = r0 - 1;
    goto L_213260;
L_21305c:
    t44 = (u32)sub_1CF6A4(r9);
    t45 = xr.r1;
    r0 = t44;
    r1 = t45;
    r2 = 0;
    r14 = 0;
    if (t44 != 0) goto L_213260;
    t46 = *G<u16>(r6);
    *G<u16>(r6) = t46 + 1;
    r0 = t46 + 1;
L_21307c:
    t48 = (u32)sub_1CB318(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = 0;
    t50 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r7 = 0;
    r4 = 0;
    if ((s32)t50 > (s32)0) {
    L_2130b4:
        t52 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(t52 + 0x316) = r10;
        t53 = *G<u32>((r5 + (r4 << 3)) + 0x4c);
        r0 = t52;
        r1 = (r5 + (r4 << 3)) + 0x48;
        r2 = 1;
        r14 = 0;
        r3 = t52 + 0x316;
        r12 = t53;
        if ((t53 & 0x100) != 0) {
            *G<u16>(r3) = r2;
            *G<u32>(fr + 0x14) = (u32)(u16)r4;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t54 = (u32)sub_1CF354(r0, r1, r9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r7 = (u32)(u16)(r7 + 1);
            r3 = 0;
            r0 = t54;
            r1 = 0;
            r14 = 0;
        }
        t56 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_213110 = (s32)t56 > (s32)(r4 + 1);
        r0 = t56;
        r4 = r4 + 1;
        if (cnd_213110) goto L_2130b4;
    }
    t57 = *G<u32>(fr + 0x14);
    t59 = (u32)sub_1DE974(*G<u32>(r11), t57);
    fl_21312ca = r7;
    fl_21312cb = 1;
    r1 = t59 + 0x3b8;
    r0 = t59;
    r2 = 0;
    r14 = 0;
    if (r7 == 1) goto L_2131a4;
    if (fl_21312ca > fl_21312cb) {
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r10;
        t60 = (u32)sub_1CF250(r0, 0, r9, 0x9c9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t62 = *G<u8>(*G<u32>(fr + 0xc));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t62;
        r14 = 0;
        r9 = r9 + t62;
    }
L_213170:
    *G<u16>(r8) = ftou(((float)(s32)r9 * f16));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t64 = *G<u16>(r6);
    *G<u16>(r6) = t64 + 1;
    f0 = u2f(ftou(((float)(s32)r9 * f16)));
    r1 = 0x1e;
    r0 = t64 + 1;
    goto L_213260;
L_2131a4:
    *G<u32>(fr + 0) = *G<u16>(r1);
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t66 = (u32)sub_1CF250(r0, 0, r9, 0x9c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t68 = *G<u8>(*G<u32>(fr + 0xc));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t68;
    r14 = 0;
    r9 = r9 + t68;
    goto L_213170;
L_2131f0:
    t69 = *G<u16>(r8);
    r0 = t69;
    if (t69 != 0) goto L_213050;
    t71 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t71;
    if (t71 == 0) goto L_213294;
    t72 = *G<u32>(fr + 0x10);
    *G<u16>(t72) = r0 - 1;
    t74 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r1 = t72;
    r0 = t74;
    r4 = 0;
    if ((s32)t74 <= (s32)0) goto L_21328c;
L_213234:
    t76 = (u32)sub_1DE974(*G<u32>(r11), r4);
    t77 = *G<u16>(0x316 + t76);
    r0 = t76;
    r1 = t77;
    r2 = 0;
    r14 = 0;
    if (t77 != 1) goto L_213270;
    t78 = (u32)sub_1CF6A4(r0);
    t79 = xr.r1;
    r0 = t78;
    r1 = t79;
    r2 = 0;
    r14 = 0;
    if (t78 == 0) goto L_213270;
L_213260:
    return 0;
L_213270:
    t81 = *G<u8>(*G<u32>(r11) + 0x1ead);
    cnd_213270 = (s32)t81 > (s32)(r4 + 1);
    r0 = t81;
    r4 = r4 + 1;
    if (cnd_213270) goto L_213234;
L_21328c:
    t82 = *G<u32>(fr + 0x10);
    *G<u16>(t82) = r10;
    r0 = t82;
L_213294:
    t83 = *G<u16>(r6);
    *G<u16>(r6) = t83 + 1;
    r0 = t83 + 1;
L_2132a0:
    return 1;
}

// 0x2132b4: machine-generated draft
// not decompiled yet: sub_1CAF3C, sub_1CAFDC, sub_1CEF2C, sub_1CF0A4, sub_1CF6A4, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE90C, sub_1DE974, sub_1F3198, sub_1FCA48, sub_20A514
GFUNC(0x2132b4, u32, sub_2132B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    bool cnd_2134f4{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t3 << 0x1c) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r10 = 0x2ec780;
    r11 = 0x2ec77c;
    r1 = t8;
    r3 = t2;
    r9 = t2 + 0x97;
    r2 = 0;
    r12 = t3 << 0xb;
    r5 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r6 = r0 + 0x312;
    r8 = r0 + 0x314;
    f16 = 0.5f;
    f17 = 0.0f;
    r7 = 0;
    r0 = t9;
    switch (t9) {
        case 0: goto L_21334c;
        case 1: goto L_213400;
        case 2: goto L_213438;
        case 3: goto L_213550;
        case 4: goto L_213564;
        case 5: goto L_213598;
        case 6: goto L_2135ac;
    }
    goto L_213540;
L_21334c:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_1CEF2C(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1D515C(*G<u32>(r11));
    t17 = vcall(r4, 5);
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > r5) { *G<u32>(t18 + 0xec) = r5; }
    if (t20 > r5) { *G<u8>(t18 + 0xf4) = ((t20 > r5) ? 1 : t20); }
    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0xe0, ((t20 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t18 + 0xf0) = t21;
    t22 = *G<u32>(t21 + 8);
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t18 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t23 = *G<u32>(r0);
        t24 = *G<u32>(fr + 8);
        t26 = (u32)sub_1D5278(*G<u32>(r11), r1, t24, t23, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t26;
        r1 = t27;
        r14 = 0;
    }
L_2133d4:
    t28 = *G<u8>(r9);
    *G<u16>(r8) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r6);
    *G<u16>(r6) = t29 + 1;
    r0 = t29 + 1;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_213540;
L_213400:
    t30 = *G<u16>(r8);
    r0 = t30;
    if (t30 == 0) goto L_213418;
L_21340c:
    *G<u16>(r8) = r0 - 1;
    r0 = r0 - 1;
    goto L_213540;
L_213418:
    t31 = (u32)sub_1CF6A4(r4);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r14 = 0;
    if (t31 != 0) goto L_213540;
    t33 = *G<u16>(r6);
    *G<u16>(r6) = t33 + 1;
    r0 = t33 + 1;
L_213438:
    t35 = (u32)sub_1CAFDC(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t37 = (u32)sub_1D5278(*G<u32>(r11), 0x901, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t38 = xr.r1;
    t40 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t40;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f18 = (((s32)t40 > (s32)0) ? 2000.0f : f18);
    f19 = (((s32)t40 > (s32)0) ? 2.0f : f19);
    if ((s32)t40 > (s32)0) {
    L_213484:
        t42 = (u32)sub_1DE974(*G<u32>(r11), r4);
        t43 = *G<u32>(t42 + 4);
        t44 = (u32)sub_1DE90C(t42 + 0x330, 0, 0);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t42;
        r7 = t43;
        if (t44 != 0) {
            t45 = *G<u32>(r7 + 0x10);
            *G<float>(fr + 0) = f18;
            *G<float>(fr + 4) = f17;
            *G<float>(fr + 8) = f17;
            t46 = (u32)sub_1FCA48(fr + 0xc, t45 + 0x14, fr + 0);
            t49 = (u32)sub_1CAF3C(r5, fr + 0xc, 2, 0, *G<float>(*G<u32>(r10) + 0x84) * f19);
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t51 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_2134f4 = (s32)t51 > (s32)(r4 + 1);
        r0 = t51;
        r4 = r4 + 1;
        if (cnd_2134f4) goto L_213484;
    }
    t52 = *G<u8>(r9);
    *G<u16>(r8) = ftou(((float)(s32)t52 * f16));
    t53 = (u32)sub_1F3198(0x75, 0, r2, 0, u2f(ftou(((float)(s32)t52 * f16))), f1, 0, 0, f2, f3);
    t54 = xr.r1;
    t55 = *G<u16>(r6);
    *G<u16>(r6) = t55 + 1;
    r0 = t55 + 1;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_213540:
    return 0;
L_213550:
    t56 = *G<u16>(r8);
    if (t56 == 0) { *G<u16>(r6) = ((t56 == 0) ? 4 : t56); }
    r0 = ((t56 == 0) ? 4 : t56);
    if (t56 != 0) goto L_21340c;
L_213564:
    t58 = (u32)sub_1CF0A4(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t60 = (u32)sub_1D5278(*G<u32>(r11), 0x902, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t61 = xr.r1;
    r0 = t60;
    r1 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2133d4;
L_213598:
    t62 = *G<u16>(r8);
    if (t62 == 0) { *G<u16>(r6) = ((t62 == 0) ? 6 : t62); }
    r0 = ((t62 == 0) ? 6 : t62);
    if (t62 != 0) goto L_21340c;
L_2135ac:
    return 1;
}

// 0x2135e4: machine-generated draft
// not decompiled yet: sub_1CEF2C, sub_1CF6A4, sub_1CF990, sub_1D515C, sub_1D5278, sub_20A514
GFUNC(0x2135e4, u32, sub_2135E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    t5 = *G<u16>((*G<u32>(0x2ec77c) + (((t3 << 0x1c) >> 0x1d) << 1)) + 0x22);
    t6 = (u32)sub_1CF990(0, t1);
    t8 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r1 = t9;
    r10 = 0x2ec77c;
    r2 = 0;
    r9 = t2 + 0x97;
    r3 = t3 << 0x1c;
    r8 = (t3 << 0x1c) >> 0x1d;
    r7 = (t3 << 0xb) >> 0x17;
    r11 = t5;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    r0 = t10;
    if (t10 != 0) {
        if (r0 == 1) goto L_213748;
        if (r0 != 2) goto L_213770;
        goto L_213788;
    }
    t12 = (u32)sub_1CEF2C(*G<u32>(r10), r8, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1D515C(*G<u32>(r10));
    t17 = vcall(r5, 5);
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > r7) { *G<u32>(t18 + 0xec) = r7; }
    if (t20 > r7) { *G<u8>(t18 + 0xf4) = ((t20 > r7) ? 1 : t20); }
    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0xe0, ((t20 <= r7) ? 0xffffffff : r7)));
    *G<u32>(t18 + 0xf0) = t21;
    t22 = *G<u32>(t21 + 8);
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t18 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        r0 = 0;
        r2 = r1 - 0x9ad;
        r3 = 0;
        if (((r1 - 0x900) == 0xad) || ((r1 - 0x9ad) == 0x17)) goto L_213730;
        t24 = (u32)sub_1D5278(*G<u32>(r10), r1, r8, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r0 = t24;
        r2 = 0;
        r1 = t25;
        r3 = 0;
        r14 = 0;
    }
L_213700:
    t26 = *G<u8>(r9);
    *G<u16>(r6) = ftou(((float)(s32)t26 * 0.5f));
    t27 = *G<u16>(r4);
    *G<u16>(r4) = t27 + 1;
    r0 = t27 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t26 * 0.5f)));
    goto L_213770;
L_213730:
    t29 = (u32)sub_1D5278(*G<u32>(r10), r1, r11, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t30 = xr.r1;
    r0 = t29;
    r2 = 0;
    r1 = t30;
    r3 = 0;
    r14 = 0;
    goto L_213700;
L_213748:
    t31 = *G<u16>(r6);
    if (t31 != 0) { *G<u16>(r6) = ((t31 != 0) ? (t31 - 1) : t31); }
    r0 = ((t31 != 0) ? (t31 - 1) : t31);
    if (t31 == 0) {
        t32 = (u32)sub_1CF6A4(r5);
        t33 = xr.r1;
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r14 = 0;
        if (t32 == 0) goto L_21377c;
    }
L_213770:
    return 0;
L_21377c:
    t34 = *G<u16>(r4);
    *G<u16>(r4) = t34 + 1;
    r0 = t34 + 1;
L_213788:
    return 1;
}

// 0x2137ac: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x2137ac, u32, sub_2137AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 4) = r0 + 0x316;
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 8) = t5;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r9 = 0x2ec77c;
    r8 = t1;
    r2 = 0;
    r11 = t2 + 0x97;
    r1 = t8;
    r12 = t3 << 0x1c;
    r3 = t3 << 3;
    r7 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    r10 = r0 + 0x318;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_21385c;
        case 1: goto L_213908;
        case 2: goto L_213940;
        case 3: goto L_213b8c;
        case 4: goto L_213bfc;
    }
    goto L_213bd8;
L_21385c:
    t10 = *G<u32>(fr + 0xc);
    t12 = (u32)sub_1CB144(*G<u32>(r9), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t15 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r7) { *G<u32>(t16 + 0xec) = r7; }
    if (t18 > r7) { *G<u8>(t16 + 0xf4) = ((t18 > r7) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= r7) ? 0xffffffff : r7)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_1D5278(*G<u32>(r9), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t24 = *G<u8>(r11);
    *G<u16>(r6) = ftou(((float)(s32)t24 * f16));
    t25 = *G<u16>(r4);
    *G<u16>(r4) = t25 + 1;
    r0 = t25 + 1;
    f0 = u2f(ftou(((float)(s32)t24 * f16)));
    goto L_213bd8;
L_213908:
    t26 = *G<u16>(r6);
    r0 = t26;
    if (t26 == 0) goto L_213920;
L_213914:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_213bd8;
L_213920:
    t27 = (u32)sub_1CF6A4(r5);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r14 = 0;
    if (t27 != 0) goto L_213bd8;
    t29 = *G<u16>(r4);
    *G<u16>(r4) = t29 + 1;
    r0 = t29 + 1;
L_213940:
    t30 = *G<u32>(fr + 0);
    t32 = (u32)sub_1DE974(*G<u32>(r9), t30);
    *G<u32>(fr + 0xc) = t32;
    t33 = *G<u32>(fr + 0);
    t34 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0xc) + 0x316;
    t37 = (u32)sub_1CEF2C(*G<u32>(r9), t34, 0, 0, f17, f1, 0, 0, f2, f3);
    t38 = *G<u32>(fr + 4);
    t39 = *G<u32>(fr + 8);
    *G<u16>(t38) = 0;
    t40 = *G<u32>(fr + 0x10);
    *G<u16>(t40) = 0;
    t41 = *G<u16>((r8 + (t33 << 3)) + 0x48);
    r1 = t41;
    r0 = 0;
    r5 = t39 & 0xff;
    r2 = t40;
    r14 = 0;
    r9 = t32 + 0x3b8;
    r8 = (r8 + (t33 << 3)) + 0x48;
    r3 = 0;
    if (t41 != 0) {
        t42 = *G<u32>(0x2ec8d0);
        t44 = *G<u32>(*G<u32>(t42 + 0xe4));
        if (t44 > r7) { *G<u32>(t42 + 0xec) = r7; }
        if (t44 > r7) { *G<u8>(t42 + 0xf4) = ((t44 > r7) ? 1 : t44); }
        t45 = (u32)HAND(Cursor_ElementAddr(t42 + 0xe0, ((t44 <= r7) ? 0xffffffff : r7)));
        *G<u32>(t42 + 0xf0) = t45;
        t46 = *G<u32>(t45 + 0xc);
        r0 = t46;
        r1 = 0;
        r7 = t42 + 0xe0;
        r2 = 0;
        r14 = 0;
        if ((t46 & 0x20) != 0) {
            t47 = *G<u16>(r9);
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = t47;
            *G<u32>(fr + 8) = 0;
            t49 = (u32)sub_1CF354(*G<u32>(fr + 0xc), r8, r5, 0x91c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r0 = t49;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            t50 = *G<u16>(r9);
            t51 = *G<u16>(r8);
            *G<u32>(fr + 0) = t50;
            *G<u32>(fr + 4) = t51;
            *G<u32>(fr + 8) = 0;
            t53 = (u32)sub_1CF354(*G<u32>(fr + 0xc), r8, r5, 0x91a, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t54 = *G<u32>(fr + 0x10);
        *G<u16>(t54) = 1;
        t55 = *G<u8>(r11);
        r2 = t54;
        r1 = t55;
        r0 = 1;
        r5 = r5 + t55;
    }
    t56 = *G<u32>(r8 + 4);
    r1 = t56;
    if ((t56 & 0x7c00) != 0) {
        t57 = *G<u32>(0x2ec8d0);
        t59 = *G<u32>(*G<u32>(t57 + 0x218));
        if (t59 > ((r1 << 0x11) >> 0x1b)) { *G<u32>(t57 + 0x220) = (r1 << 0x11) >> 0x1b; }
        if (t59 > ((r1 << 0x11) >> 0x1b)) { *G<u8>(t57 + 0x228) = ((t59 > ((r1 << 0x11) >> 0x1b)) ? 1 : t59); }
        t60 = (u32)HAND(Cursor_ElementAddr(t57 + 0x214, ((t59 <= ((r1 << 0x11) >> 0x1b)) ? 0xffffffff : ((r1 << 0x11) >> 0x1b))));
        *G<u32>(t57 + 0x224) = t60;
        t61 = *G<u16>(r8);
        t62 = *G<u16>(r9);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t62;
        *G<u32>(fr + 8) = 0;
        t63 = *G<u16>(t60 + 0x20);
        r0 = t60;
        r1 = 0;
        r7 = t57 + 0x214;
        r2 = r5;
        r14 = 0;
        r3 = t63;
        if (t61 != 0) {
            t65 = (u32)sub_1CF250(*G<u32>(fr + 0xc), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t67 = (u32)sub_1CF354(*G<u32>(fr + 0xc), r8, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t68 = *G<u32>(fr + 0x10);
        t69 = *G<u8>(r11);
        *G<u16>(t68) = 1;
        r1 = t68;
        r2 = t69;
        r0 = 1;
        r5 = r5 + t69;
    } else {
        if (r0 == 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t71 = (u32)sub_1CF250(*G<u32>(fr + 0xc), 0, r5, 0x920, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t72 = *G<u8>(r11);
            r0 = t72;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + t72;
        }
    }
    *G<u16>(r6) = ftou(((float)(s32)r5 * f16));
    *G<u16>(r10) = 0x1e;
    t73 = *G<u16>(r4);
    *G<u16>(r4) = t73 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = 0x1e;
    r0 = t73 + 1;
    goto L_213bd8;
L_213b8c:
    t74 = *G<u16>(r6);
    r0 = t74;
    if (t74 != 0) goto L_213914;
    t75 = *G<u16>(r10);
    r0 = t75;
    if (t75 == 0) goto L_213bf0;
    *G<u16>(r10) = r0 - 1;
    t76 = *G<u32>(fr + 0);
    t78 = (u32)sub_1DE974(*G<u32>(r9), t76);
    t79 = *G<u16>(0x316 + t78);
    r0 = t78;
    r1 = t79;
    r2 = 0;
    r14 = 0;
    if (t79 != 1) goto L_213be8;
    t80 = (u32)sub_1CF6A4(r0);
    t81 = xr.r1;
    r0 = t80;
    r1 = t81;
    r2 = 0;
    r14 = 0;
    if (t80 == 0) goto L_213be8;
L_213bd8:
    return 0;
L_213be8:
    *G<u16>(r10) = 0;
    r0 = 0;
L_213bf0:
    t82 = *G<u16>(r4);
    *G<u16>(r4) = t82 + 1;
    r0 = t82 + 1;
L_213bfc:
    return 1;
}

// 0x213c10: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CB318, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_1FDF88, sub_20A514
GFUNC(0x213c10, u32, sub_213C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t100{}, t102{}, t103{}, t105{}, t107{}, t109{}, t11{}, t110{}, t112{}, t114{}, t115{}, t116{}, t117{}, t119{}, t120{}, t121{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t40{}, t41{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t94{}, t96{}, t97{}, t99{};
    bool cnd_213e6c{}, cnd_213ebc{}, cnd_2142bc{};
    u32 fl_213ef4a{}, fl_213ef4b{}, fl_214088a{}, fl_214088b{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0x30) = t2 + 0x97;
    *G<u32>(fr + 0x3c) = (t3 << 3) >> 0x1d;
    *G<u32>(fr + 0x4c) = (t3 << 0xb) >> 0x17;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x34) = r0 + 0x314;
    *G<u32>(fr + 0x38) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r11 = 0x2ec77c;
    r10 = t1;
    r3 = t2;
    r12 = t3 << 0x1c;
    r1 = t8;
    r2 = 0;
    r5 = (t3 << 0x1c) >> 0x1d;
    r14 = 0;
    r7 = r0 + 0x312;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_213cbc;
        case 1: goto L_213d70;
        case 2: goto L_213db0;
        case 3: goto L_214238;
        case 4: goto L_2142f0;
    }
    goto L_2142ac;
L_213cbc:
    t11 = (u32)sub_1CB144(*G<u32>(r11), r5, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = vcall(r4, 5);
    t15 = *G<u32>(fr + 0x4c);
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > t15) { *G<u32>(t16 + 0xec) = t15; }
    if (t18 > t15) { *G<u8>(t16 + 0xf4) = ((t18 > t15) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= t15) ? 0xffffffff : t15)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_1D5278(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t24 = *G<u32>(fr + 0x30);
    t25 = *G<u32>(fr + 0x34);
    t26 = *G<u8>(t24);
    *G<u16>(t25) = ftou(((float)(s32)t26 * f16));
    t27 = *G<u16>(r7);
    *G<u16>(r7) = t27 + 1;
    r0 = t27 + 1;
    r1 = t25;
    f0 = u2f(ftou(((float)(s32)t26 * f16)));
    goto L_2142ac;
L_213d70:
    t29 = *G<u16>(*G<u32>(fr + 0x34));
    r0 = t29;
    if (t29 == 0) goto L_213d90;
L_213d80:
    t30 = *G<u32>(fr + 0x34);
    *G<u16>(t30) = r0 - 1;
    r1 = t30;
    r0 = r0 - 1;
    goto L_2142ac;
L_213d90:
    t31 = (u32)sub_1CF6A4(r4);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r14 = 0;
    if (t31 != 0) goto L_2142ac;
    t33 = *G<u16>(r7);
    *G<u16>(r7) = t33 + 1;
    r0 = t33 + 1;
L_213db0:
    t35 = (u32)sub_1CB318(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x48) = 0;
    t37 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t37;
    r1 = 0;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r8 = 0;
    r9 = 0;
    r5 = 0;
    if ((s32)t37 > (s32)0) {
    L_213e00:
        t39 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u32>(fr + 0x14) = t39;
        *G<u16>(t39 + 0x316) = 0;
        t40 = *G<u16>((r10 + (r4 << 3)) + 0x48);
        r0 = 0;
        r1 = (r10 + (r4 << 3)) + 0x48;
        r2 = t39 + 0x316;
        r14 = t40;
        r3 = 1;
        if (t40 != 0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0x50) = (u32)(u16)r4;
            t41 = *G<u16>(r1);
            r12 = t41;
            r9 = (u32)(u16)(r9 + 1);
            r8 = (u32)(u16)(r8 + t41);
        }
        r14 = *G<u32>(r1 + 4);
        if (r5 != 0) {
            if ((r14 & 0x7c00) == 0) goto L_213ebc;
            cnd_213e6c = r5 == ((r14 << 0x11) >> 0x1b);
            r14 = r14 << 0x11;
            if (cnd_213e6c) goto L_213e94;
            if ((r5 == 1) || (r3 == (r14 >> 0x1b))) { *G<u32>(fr + 0x48) = (((r5 == 1) || (r3 == (r14 >> 0x1b))) ? 1 : r12); }
            r12 = (((r5 == 1) || (r3 == (r14 >> 0x1b))) ? 1 : r12);
        } else {
            if ((r14 & 0x7c00) == 0) goto L_213ebc;
        }
    L_213e94:
        t43 = *G<u32>(fr + 0x40);
        *G<u16>(r2) = r3;
        *G<u32>(fr + 0x44) = r4 & 0xff;
        t44 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0x40) = (t43 + 1) & 0xff;
        r5 = (t44 << 0x11) >> 0x1b;
        r2 = t44;
        r3 = t44 << 0x11;
    L_213ebc:
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = r0;
        t46 = (u32)sub_1CF354(*G<u32>(fr + 0x14), r1, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t48 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_213ebc = (s32)t48 > (s32)(r4 + 1);
        r0 = t48;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_213ebc) goto L_213e00;
    }
    t49 = *G<u32>(fr + 0x50);
    t51 = (u32)sub_1DE974(*G<u32>(0x2ec77c), t49);
    fl_213ef4a = r9;
    fl_213ef4b = 1;
    r0 = t51;
    r1 = t49;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r11 = t51;
    r10 = t51 + 0x3b8;
    if (r9 != 1) {
        if (fl_213ef4a < fl_213ef4b) goto L_214088;
        t52 = *G<u32>(fr + 0x4c);
        t53 = *G<u32>(0x2ec8d0);
        t55 = *G<u32>(*G<u32>(t53 + 0xe4));
        if (t55 > t52) { *G<u32>(t53 + 0xec) = t52; }
        if (t55 > t52) { *G<u8>(t53 + 0xf4) = ((t55 > t52) ? 1 : t55); }
        t56 = (u32)HAND(Cursor_ElementAddr(t53 + 0xe0, ((t55 <= t52) ? 0xffffffff : t52)));
        *G<u32>(t53 + 0xf0) = t56;
        t57 = *G<u32>(t56 + 0xc);
        r0 = t57;
        r1 = 0;
        r4 = t53 + 0xe0;
        r2 = 0;
        r14 = 0;
        if ((t57 & 0x20) == 0) goto L_214050;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t58 = (u32)sub_1CF250(r11, 0, r6, 0x921, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t58;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_214078;
    }
    t59 = *G<u32>(fr + 0x4c);
    t60 = *G<u32>(0x2ec8d0);
    t62 = *G<u32>(*G<u32>(t60 + 0xe4));
    if (t62 > t59) { *G<u32>(t60 + 0xec) = t59; }
    if (t62 > t59) { *G<u8>(t60 + 0xf4) = ((t62 > t59) ? 1 : t62); }
    t63 = (u32)HAND(Cursor_ElementAddr(t60 + 0xe0, ((t62 <= t59) ? 0xffffffff : t59)));
    *G<u32>(t60 + 0xf0) = t63;
    t64 = *G<u32>(t63 + 0xc);
    r0 = t64;
    r1 = 0;
    r4 = t60 + 0xe0;
    r2 = 0;
    r14 = 0;
    if ((t64 & 0x20) != 0) {
        t65 = *G<u16>(r10);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t65;
        *G<u32>(fr + 8) = 0;
        t66 = (u32)sub_1CF250(r11, 0, r6, 0x91c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t66;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_214078;
    }
    t67 = *G<u16>(r10);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t67;
    *G<u32>(fr + 4) = r8;
    t68 = (u32)sub_1CF250(r11, 0, r6, 0x91a, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t68;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_214078;
L_214050:
    t69 = (u32)sub_1FDF88(r8, r9);
    *G<u32>(fr + 0) = t69;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t71 = (u32)sub_1CF250(r11, 0, r6, 0x91f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_214078:
    t73 = *G<u8>(*G<u32>(fr + 0x30));
    r0 = t73;
    r4 = 1;
    r6 = r6 + t73;
L_214088:
    t74 = *G<u32>(fr + 0x44);
    t76 = (u32)sub_1DE974(*G<u32>(0x2ec77c), t74);
    t77 = *G<u32>(fr + 0x40);
    fl_214088a = t77;
    fl_214088b = 1;
    r9 = 0x2ec77c;
    r1 = 1;
    r0 = t77;
    r2 = 0;
    r14 = 0;
    r10 = t76;
    r8 = t76 + 0x3b8;
    if (t77 != 1) {
        if (fl_214088a < fl_214088b) goto L_2141c0;
        t78 = *G<u32>(fr + 0x48);
        r0 = t78;
        if (t78 == 0) goto L_21415c;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t79 = (u32)sub_1CF250(r10, 0, r6, 0x93d, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t79;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2141b0;
    }
    t80 = *G<u32>(0x2ec8d0);
    t82 = *G<u32>(*G<u32>(t80 + 0x218));
    if (t82 > r5) { *G<u32>(t80 + 0x220) = r5; }
    if (t82 > r5) { *G<u8>(t80 + 0x228) = r1; }
    t83 = (u32)HAND(Cursor_ElementAddr(t80 + 0x214, ((t82 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t80 + 0x224) = t83;
    t84 = *G<u16>(r8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t84;
    *G<u32>(fr + 8) = 0;
    t86 = (u32)sub_1CF250(r10, 0, r6, *G<u16>(t83 + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t88 = *G<u8>(*G<u32>(fr + 0x30));
    r0 = t88;
    r4 = 1;
    r5 = ((t82 <= r5) ? 0xffffffff : r5);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = r6 + t88;
    goto L_2141c0;
L_21415c:
    t89 = *G<u32>(0x2ec8d0);
    t91 = *G<u32>(*G<u32>(t89 + 0x218));
    if (t91 > r5) { *G<u32>(t89 + 0x220) = r5; }
    if (t91 > r5) { *G<u8>(t89 + 0x228) = r1; }
    t92 = (u32)HAND(Cursor_ElementAddr(t89 + 0x214, ((t91 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t89 + 0x224) = t92;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t94 = (u32)sub_1CF250(r10, 0, r6, *G<u16>(t92 + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t94;
    r4 = t89 + 0x214;
    r5 = ((t91 <= r5) ? 0xffffffff : r5);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_2141b0:
    t96 = *G<u8>(*G<u32>(fr + 0x30));
    r0 = t96;
    r4 = 1;
    r6 = r6 + t96;
L_2141c0:
    t97 = *G<u32>(fr + 0x3c);
    t99 = (u32)sub_1DE974(*G<u32>(r9), t97);
    r1 = t97;
    r0 = t99;
    r2 = 0;
    r14 = 0;
    if (r4 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t100 = (u32)sub_1CF250(r0, 0, r6, 0x920, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t102 = *G<u8>(*G<u32>(fr + 0x30));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t102;
        r14 = 0;
        r6 = r6 + t102;
    }
    t103 = *G<u32>(fr + 0x34);
    *G<u16>(t103) = ftou(((float)(s32)r6 * f16));
    *G<u16>(*G<u32>(fr + 0x38)) = 0x1e;
    t105 = *G<u16>(r7);
    *G<u16>(r7) = t105 + 1;
    f0 = u2f(ftou(((float)(s32)r6 * f16)));
    r1 = t103;
    r2 = 0x1e;
    r0 = t105 + 1;
    goto L_2142ac;
L_214238:
    t107 = *G<u16>(*G<u32>(fr + 0x34));
    r0 = t107;
    if (t107 != 0) goto L_213d80;
    t109 = *G<u16>(*G<u32>(fr + 0x38));
    r0 = t109;
    if (t109 == 0) goto L_2142e4;
    t110 = *G<u32>(fr + 0x38);
    *G<u16>(t110) = r0 - 1;
    t112 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r1 = t110;
    r0 = t112;
    r4 = 0;
    if ((s32)t112 <= (s32)0) goto L_2142d8;
L_214280:
    t114 = (u32)sub_1DE974(*G<u32>(r11), r4);
    t115 = *G<u16>(0x316 + t114);
    r0 = t114;
    r1 = t115;
    r2 = 0;
    r14 = 0;
    if (t115 != 1) goto L_2142bc;
    t116 = (u32)sub_1CF6A4(r0);
    t117 = xr.r1;
    r0 = t116;
    r1 = t117;
    r2 = 0;
    r14 = 0;
    if (t116 == 0) goto L_2142bc;
L_2142ac:
    return 0;
L_2142bc:
    t119 = *G<u8>(*G<u32>(r11) + 0x1ead);
    cnd_2142bc = (s32)t119 > (s32)(r4 + 1);
    r0 = t119;
    r4 = r4 + 1;
    if (cnd_2142bc) goto L_214280;
L_2142d8:
    t120 = *G<u32>(fr + 0x38);
    *G<u16>(t120) = 0;
    r1 = t120;
    r0 = 0;
L_2142e4:
    t121 = *G<u16>(r7);
    *G<u16>(r7) = t121 + 1;
    r0 = t121 + 1;
L_2142f0:
    return 1;
}

// 0x214314: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x214314, u32, sub_214314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t37{}, t38{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 4) = r0 + 0x316;
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 8) = t5;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r11 = 0x2ec77c;
    r8 = t1;
    r1 = t8;
    r9 = t2 + 0x97;
    r12 = t3 << 0x1c;
    r3 = t3 << 0xb;
    r2 = 0;
    r10 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    r7 = r0 + 0x318;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_2143c4;
        case 1: goto L_214470;
        case 2: goto L_2144a8;
        case 3: goto L_21460c;
        case 4: goto L_214698;
    }
    goto L_214658;
L_2143c4:
    t10 = *G<u32>(fr + 0xc);
    t12 = (u32)sub_1CB144(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t15 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r10) { *G<u32>(t16 + 0xec) = r10; }
    if (t18 > r10) { *G<u8>(t16 + 0xf4) = ((t18 > r10) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= r10) ? 0xffffffff : r10)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_1D5278(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t24 = *G<u8>(r9);
    *G<u16>(r6) = ftou(((float)(s32)t24 * f16));
    t25 = *G<u16>(r4);
    *G<u16>(r4) = t25 + 1;
    r0 = t25 + 1;
    f0 = u2f(ftou(((float)(s32)t24 * f16)));
    goto L_214658;
L_214470:
    t26 = *G<u16>(r6);
    r0 = t26;
    if (t26 == 0) goto L_214488;
L_21447c:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_214658;
L_214488:
    t27 = (u32)sub_1CF6A4(r5);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r14 = 0;
    if (t27 != 0) goto L_214658;
    t29 = *G<u16>(r4);
    *G<u16>(r4) = t29 + 1;
    r0 = t29 + 1;
L_2144a8:
    t30 = *G<u32>(fr + 0);
    t32 = (u32)sub_1DE974(*G<u32>(r11), t30);
    *G<u32>(fr + 0xc) = t32;
    t33 = *G<u32>(fr + 0);
    t34 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0xc) + 0x316;
    t37 = (u32)sub_1CEF2C(*G<u32>(r11), t34, 0, 0, f17, f1, 0, 0, f2, f3);
    t38 = *G<u32>(fr + 8);
    *G<u16>(*G<u32>(fr + 4)) = 0;
    *G<u16>(*G<u32>(fr + 0x10)) = 0;
    t41 = *G<u32>((r8 + (t33 << 3)) + 0x4c);
    t42 = *G<u32>(0x2ec8d0);
    t44 = *G<u32>(*G<u32>(t42 + 0x218));
    if (t44 > ((t41 << 0x11) >> 0x1b)) { *G<u32>(t42 + 0x220) = (t41 << 0x11) >> 0x1b; }
    if (t44 > ((t41 << 0x11) >> 0x1b)) { *G<u8>(t42 + 0x228) = ((t44 > ((t41 << 0x11) >> 0x1b)) ? 1 : t44); }
    t45 = (u32)HAND(Cursor_ElementAddr(t42 + 0x214, ((t44 <= ((t41 << 0x11) >> 0x1b)) ? 0xffffffff : ((t41 << 0x11) >> 0x1b))));
    *G<u32>(t42 + 0x224) = t45;
    t46 = *G<u32>((r8 + (t33 << 3)) + 0x4c);
    r1 = t46;
    r0 = t45;
    r5 = t42 + 0x214;
    r2 = 0;
    r14 = 0;
    r11 = t32 + 0x3b8;
    r8 = (r8 + (t33 << 3)) + 0x48;
    r3 = 0;
    r10 = t38 & 0xff;
    if ((t46 & 0x780000) != 0) {
        t47 = *G<u16>(r8);
        t48 = *G<u16>(r11);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t48;
        *G<u32>(fr + 8) = 0;
        t49 = *G<u16>(r0 + 0x14);
        r1 = 0;
        r2 = r10;
        r3 = t49;
        if (t47 != 0) {
            t51 = (u32)sub_1CF250(*G<u32>(fr + 0xc), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t51;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t53 = (u32)sub_1CF354(*G<u32>(fr + 0xc), r8, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t54 = *G<u32>(fr + 0x10);
        t55 = *G<u8>(r9);
        *G<u16>(t54) = 1;
        r1 = t54;
        r2 = t55;
        r0 = t55 + r10;
    } else {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t56 = *G<u16>(r0 + 0x10);
        t58 = (u32)sub_1CF250(*G<u32>(fr + 0xc), 0, r10, t56, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t59 = *G<u8>(r9);
        r1 = 0;
        r3 = 0;
        r0 = t59 + r10;
        r2 = 0;
        r14 = 0;
    }
    *G<u16>(r6) = ftou(((float)(s32)r0 * f16));
    *G<u16>(r7) = 0x1e;
    t60 = *G<u16>(r4);
    *G<u16>(r4) = t60 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * f16)));
    r1 = 0x1e;
    r0 = t60 + 1;
    goto L_214658;
L_21460c:
    t61 = *G<u16>(r6);
    r0 = t61;
    if (t61 != 0) goto L_21447c;
    t62 = *G<u16>(r7);
    r0 = t62;
    if (t62 == 0) goto L_21468c;
    *G<u16>(r7) = r0 - 1;
    t63 = *G<u32>(fr + 0);
    t65 = (u32)sub_1DE974(*G<u32>(r11), t63);
    t66 = *G<u16>(0x316 + t65);
    r0 = t65;
    r1 = t66;
    r2 = 0;
    r14 = 0;
    if (t66 != 1) goto L_214684;
    t67 = (u32)sub_1CF6A4(r0);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r14 = 0;
    if (t67 == 0) goto L_214684;
L_214658:
    return 0;
L_214684:
    *G<u16>(r7) = 0;
    r0 = 0;
L_21468c:
    t69 = *G<u16>(r4);
    *G<u16>(r4) = t69 + 1;
    r0 = t69 + 1;
L_214698:
    return 1;
}

// 0x2146a8: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CB318, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x2146a8, u32, sub_2146A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t37{}, t38{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t9{};
    bool cnd_2148c4{}, cnd_214a84{};
    u32 fl_2148eca{}, fl_2148ecb{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x10) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r11 = 0x2ec77c;
    r7 = t1;
    r1 = t8;
    r10 = t2 + 0x97;
    r2 = 0;
    r8 = (t3 << 0x1c) >> 0x1d;
    r5 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r6 = r0 + 0x312;
    r9 = r0 + 0x314;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_21473c;
        case 1: goto L_2147e8;
        case 2: goto L_214820;
        case 3: goto L_214a04;
        case 4: goto L_214ab8;
    }
    goto L_214a74;
L_21473c:
    t11 = (u32)sub_1CB144(*G<u32>(r11), r8, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = vcall(r4, 5);
    t15 = *G<u32>(0x2ec8d0);
    t17 = *G<u32>(*G<u32>(t15 + 0xe4));
    if (t17 > r5) { *G<u32>(t15 + 0xec) = r5; }
    if (t17 > r5) { *G<u8>(t15 + 0xf4) = ((t17 > r5) ? 1 : t17); }
    t18 = (u32)HAND(Cursor_ElementAddr(t15 + 0xe0, ((t17 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t15 + 0xf0) = t18;
    t19 = *G<u32>(t18 + 8);
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t15 + 0xe0;
    if (t19 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t21 = (u32)sub_1D5278(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t22 = xr.r1;
        r0 = t21;
        r3 = 0;
        r2 = 0;
        r1 = t22;
        r14 = 0;
    }
    t23 = *G<u8>(r10);
    *G<u16>(r9) = ftou(((float)(s32)t23 * f16));
    t24 = *G<u16>(r6);
    *G<u16>(r6) = t24 + 1;
    r0 = t24 + 1;
    f0 = u2f(ftou(((float)(s32)t23 * f16)));
    goto L_214a74;
L_2147e8:
    t25 = *G<u16>(r9);
    r0 = t25;
    if (t25 == 0) goto L_214800;
L_2147f4:
    *G<u16>(r9) = r0 - 1;
    r0 = r0 - 1;
    goto L_214a74;
L_214800:
    t26 = (u32)sub_1CF6A4(r4);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r14 = 0;
    if (t26 != 0) goto L_214a74;
    t28 = *G<u16>(r6);
    *G<u16>(r6) = t28 + 1;
    r0 = t28 + 1;
L_214820:
    t30 = (u32)sub_1CB318(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x14) = 0;
    t32 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r4 = 0;
    if ((s32)t32 > (s32)0) {
    L_214860:
        t34 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(t34 + 0x316) = 0;
        t35 = *G<u32>((r7 + (r4 << 3)) + 0x4c);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r14 = t35;
        r12 = t34 + 0x316;
        r5 = (r7 + (r4 << 3)) + 0x48;
        r3 = 1;
        if ((t35 & 0x780000) != 0) {
            *G<u16>(r12) = r3;
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 0x14) = r4 & 0xff;
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t37 = (u32)sub_1CF354(r0, r5, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r8 = (r8 + 1) & 0xff;
            r2 = 0;
            r1 = 0;
            r0 = t37;
            r14 = 0;
        }
        t38 = *G<u32>(r5 + 4);
        t40 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_2148c4 = (s32)t40 > (s32)(r4 + 1);
        r0 = t40;
        r4 = r4 + 1;
        r1 = (t38 << 0x11) >> 0x1b;
        if (cnd_2148c4) goto L_214860;
    }
    t41 = *G<u32>(0x2ec8d0);
    t43 = *G<u32>(*G<u32>(t41 + 0x218));
    if (t43 > r1) { *G<u32>(t41 + 0x220) = r1; }
    if (t43 > r1) { *G<u8>(t41 + 0x228) = ((t43 > r1) ? 1 : t43); }
    t44 = (u32)HAND(Cursor_ElementAddr(t41 + 0x214, ((t43 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t41 + 0x224) = t44;
    t45 = *G<u32>(fr + 0x14);
    t47 = (u32)sub_1DE974(*G<u32>(r11), t45);
    fl_2148eca = r8;
    fl_2148ecb = 1;
    r0 = t47;
    r4 = t41 + 0x214;
    r1 = t47 + 0x3b8;
    r2 = 0;
    r14 = 0;
    r5 = t44;
    if (r8 != 1) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = 0;
        if (fl_2148eca <= fl_2148ecb) goto L_21499c;
        t48 = *G<u16>(r5 + 0x18);
        t50 = (u32)sub_1CF250(r0, r1, *G<u32>(fr + 0xc), t48, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t51 = *G<u8>(r10);
        t52 = *G<u32>(fr + 0xc);
        r3 = 0;
        r2 = 0;
        r0 = t52 + t51;
        r1 = t51;
        r14 = 0;
        goto L_2149b8;
    }
    t53 = *G<u16>(r1);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t53;
    *G<u32>(fr + 8) = 0;
    t54 = *G<u16>(r5 + 0x14);
    t56 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), t54, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t57 = *G<u8>(r10);
    t58 = *G<u32>(fr + 0xc);
    r2 = 0;
    r1 = t57;
    r3 = 0;
    r0 = t58 + t57;
    r14 = 0;
    goto L_2149b8;
L_21499c:
    t59 = *G<u16>(r5 + 0x10);
    t61 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), t59, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t62 = *G<u8>(r10);
    t63 = *G<u32>(fr + 0xc);
    r3 = 0;
    r2 = 0;
    r1 = t62;
    r0 = t63 + t62;
    r14 = 0;
L_2149b8:
    *G<u16>(r9) = ftou(((float)(s32)r0 * f16));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t65 = *G<u16>(r6);
    *G<u16>(r6) = t65 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * f16)));
    r1 = 0x1e;
    r0 = t65 + 1;
    goto L_214a74;
L_214a04:
    t66 = *G<u16>(r9);
    r0 = t66;
    if (t66 != 0) goto L_2147f4;
    t68 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t68;
    if (t68 == 0) goto L_214aac;
    t69 = *G<u32>(fr + 0x10);
    *G<u16>(t69) = r0 - 1;
    t71 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r1 = t69;
    r0 = t71;
    r4 = 0;
    if ((s32)t71 <= (s32)0) goto L_214aa0;
L_214a48:
    t73 = (u32)sub_1DE974(*G<u32>(r11), r4);
    t74 = *G<u16>(0x316 + t73);
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r14 = 0;
    if (t74 != 1) goto L_214a84;
    t75 = (u32)sub_1CF6A4(r0);
    t76 = xr.r1;
    r0 = t75;
    r1 = t76;
    r2 = 0;
    r14 = 0;
    if (t75 == 0) goto L_214a84;
L_214a74:
    return 0;
L_214a84:
    t78 = *G<u8>(*G<u32>(r11) + 0x1ead);
    cnd_214a84 = (s32)t78 > (s32)(r4 + 1);
    r0 = t78;
    r4 = r4 + 1;
    if (cnd_214a84) goto L_214a48;
L_214aa0:
    t79 = *G<u32>(fr + 0x10);
    *G<u16>(t79) = 0;
    r1 = t79;
    r0 = 0;
L_214aac:
    t80 = *G<u16>(r6);
    *G<u16>(r6) = t80 + 1;
    r0 = t80 + 1;
L_214ab8:
    return 1;
}

// 0x214acc: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D5278, sub_1DE860, sub_1DE974, sub_20A514
GFUNC(0x214acc, u32, sub_214ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t120{}, t121{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t56{}, t58{}, t59{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t97{}, t98{}, t99{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x30) = r0 + 0x316;
    t3 = *G<u32>(t1);
    *G<u32>(fr + 4) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x34) = t5;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r7 = r0;
    r9 = t1;
    r1 = t8;
    r8 = t2 + 0x97;
    r2 = 0;
    r12 = t3 << 0x1c;
    r3 = t3 << 0xb;
    r11 = (t3 << 0x1c) >> 0x1d;
    r10 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r4 = r0 + 0x312;
    r5 = r0 + 0x314;
    r6 = r0 + 0x318;
    r0 = t9;
    switch (t9) {
        case 0: goto L_214b90;
        case 1: goto L_214c44;
        case 2: goto L_214c7c;
        case 3: goto L_214e30;
        case 4: goto L_214eb0;
        case 5: goto L_2150e0;
        case 6: goto L_2150e0;
        case 7: goto L_2150e0;
        case 8: goto L_2150e0;
        case 9: goto L_2150e0;
        case 10: goto L_214ebc;
        case 11: goto L_214ed0;
        case 12: goto L_215090;
        case 13: goto L_214eb0;
    }
    goto L_2150e0;
L_214b90:
    t11 = (u32)sub_1CB144(*G<u32>(0x2ec77c), r11, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t14 = vcall(r7, 5);
    t15 = *G<u32>(0x2ec8d0);
    t17 = *G<u32>(*G<u32>(t15 + 0xe4));
    if (t17 > r10) { *G<u32>(t15 + 0xec) = r10; }
    if (t17 > r10) { *G<u8>(t15 + 0xf4) = ((t17 > r10) ? 1 : t17); }
    t18 = (u32)HAND(Cursor_ElementAddr(t15 + 0xe0, ((t17 <= r10) ? 0xffffffff : r10)));
    *G<u32>(t15 + 0xf0) = t18;
    t19 = *G<u32>(t18 + 8);
    r9 = 0x2ec77c;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15 + 0xe0;
    if (t19 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t21 = (u32)sub_1D5278(*G<u32>(r9), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t22 = xr.r1;
        r0 = t21;
        r3 = 0;
        r2 = 0;
        r1 = t22;
        r14 = 0;
    }
    t23 = *G<u8>(r8);
    *G<u16>(r5) = ftou(((float)(s32)t23 * 0.5f));
    t24 = *G<u16>(r4);
    *G<u16>(r4) = t24 + 1;
    r0 = t24 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t23 * 0.5f)));
    goto L_2150e0;
L_214c44:
    t25 = *G<u16>(r5);
    r0 = t25;
    if (t25 == 0) goto L_214c5c;
L_214c50:
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_2150e0;
L_214c5c:
    t26 = (u32)sub_1CF6A4(r7);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r14 = 0;
    if (t26 != 0) goto L_2150e0;
    t28 = *G<u16>(r4);
    *G<u16>(r4) = t28 + 1;
    r0 = t28 + 1;
L_214c7c:
    t29 = *G<u32>(fr + 4);
    t31 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t29);
    *G<u32>(fr + 0x10) = t31;
    t33 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x38) = t31 + 0x3be;
    t34 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 8) = t31 + 0x3b8;
    t35 = *G<u32>(fr + 4);
    t37 = (u32)sub_1CF730(*G<u32>(0x2ec77c), t35, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t38 = *G<u32>(fr + 0x34);
    *G<u16>(*G<u32>(fr + 0x30)) = 0;
    *G<u16>(t34 + 0x316) = 0;
    t40 = *G<u32>((r9 + (t33 << 3)) + 0xc);
    t41 = *G<u32>(0x2ec8d0);
    t43 = *G<u32>(*G<u32>(t41 + 0x218));
    if (t43 > ((t40 << 0x11) >> 0x1b)) { *G<u32>(t41 + 0x220) = (t40 << 0x11) >> 0x1b; }
    if (t43 > ((t40 << 0x11) >> 0x1b)) { *G<u8>(t41 + 0x228) = ((t43 > ((t40 << 0x11) >> 0x1b)) ? 1 : t43); }
    t44 = (u32)HAND(Cursor_ElementAddr(t41 + 0x214, ((t43 <= ((t40 << 0x11) >> 0x1b)) ? 0xffffffff : ((t40 << 0x11) >> 0x1b))));
    *G<u32>(t41 + 0x224) = t44;
    t45 = *G<u32>((r9 + (t33 << 3)) + 0xc);
    r7 = t41 + 0x214;
    r1 = t45;
    r0 = t44;
    r2 = 0;
    r14 = 0;
    r10 = t34 + 0x316;
    r9 = (r9 + (t33 << 3)) + 8;
    r3 = 0;
    r11 = t38 & 0xff;
    if ((t45 & 0x780000) != 0) {
        t46 = *G<u16>(r9);
        t47 = *G<u32>(fr + 8);
        t48 = *G<u32>(fr + 0x38);
        t49 = *G<u16>(t47);
        t50 = *G<u16>(t48);
        *G<u32>(fr + 0) = t49;
        *G<u32>(fr + 4) = t50;
        *G<u32>(fr + 8) = 0;
        t51 = *G<u16>(r0 + 0x1e);
        r1 = t50;
        r2 = r11;
        r3 = t51;
        if (t46 != 0) {
            t53 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t55 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r9, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t56 = *G<u8>(r8);
        *G<u16>(r10) = 1;
        r0 = t56;
        r1 = 1;
    } else {
        if ((r1 & 0x40) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t58 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r9, r11, 0x9c3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            *G<u16>(r4) = 9;
            r0 = 9;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t59 = *G<u16>(r0 + 0x10);
            t61 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r11, t59, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r3 = 0;
            r0 = t61;
            r2 = 0;
            r14 = 0;
        }
        r0 = *G<u8>(r8);
    }
    r0 = r0 + r11;
L_214dfc:
    *G<u16>(r5) = ftou(((float)(s32)r0 * 0.5f));
    *G<u16>(r6) = 0x1e;
    t63 = *G<u16>(r4);
    *G<u16>(r4) = t63 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t63 + 1;
    goto L_2150e0;
L_214e30:
    t64 = *G<u16>(r5);
    r0 = t64;
    if (t64 != 0) goto L_214c50;
    t65 = *G<u16>(r6);
    r0 = t65;
    if (t65 != 0) {
        *G<u16>(r6) = r0 - 1;
        t66 = *G<u32>(fr + 4);
        t68 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t66);
        t70 = *G<u16>(0x316 + t68);
        r0 = t68;
        r1 = t70;
        r2 = 0;
        r14 = 0;
        if (t70 != 1) goto L_2150ec;
        t71 = (u32)sub_1CF6A4(r0);
        t72 = xr.r1;
        r0 = t71;
        r1 = t72;
        r2 = 0;
        r14 = 0;
        if (t71 != 0) goto L_2150e0;
        goto L_2150ec;
    }
L_214ea4:
    t73 = *G<u16>(r4);
    *G<u16>(r4) = t73 + 1;
    r0 = t73 + 1;
L_214eb0:
    return 1;
L_214ebc:
    t74 = *G<u16>(r5);
    if (t74 == 0) { *G<u16>(r4) = ((t74 == 0) ? 0xb : t74); }
    r0 = ((t74 == 0) ? 0xb : t74);
    if (t74 != 0) goto L_214c50;
L_214ed0:
    t76 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r11);
    *G<u32>(fr + 0x10) = t76;
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x10) + 0x330;
    t78 = *G<u32>(fr + 0x10);
    t79 = *G<u16>(t76 + 0x3b8);
    t81 = (u32)sub_1CEF2C(*G<u32>(0x2ec77c), t79 & 0xff, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t82 = *G<u32>(fr + 0x34);
    t83 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = t82 & 0xff;
    *G<u16>(t83) = 0;
    *G<u16>(t78 + 0x316) = 0;
    t84 = *G<u32>((r9 + (r11 << 3)) + 0x4c);
    t85 = *G<u32>(0x2ec8d0);
    t87 = *G<u32>(*G<u32>(t85 + 0x218));
    if (t87 > ((t84 << 0x11) >> 0x1b)) { *G<u32>(t85 + 0x220) = (t84 << 0x11) >> 0x1b; }
    if (t87 > ((t84 << 0x11) >> 0x1b)) { *G<u8>(t85 + 0x228) = ((t87 > ((t84 << 0x11) >> 0x1b)) ? 1 : t87); }
    t88 = (u32)HAND(Cursor_ElementAddr(t85 + 0x214, ((t87 <= ((t84 << 0x11) >> 0x1b)) ? 0xffffffff : ((t84 << 0x11) >> 0x1b))));
    *G<u32>(t85 + 0x224) = t88;
    t89 = *G<u32>((r9 + (r11 << 3)) + 0x4c);
    r7 = t85 + 0x214;
    r1 = t89;
    r0 = t88;
    r2 = 0;
    r14 = 0;
    r10 = t76 + 0x3b8;
    r9 = (r9 + (r11 << 3)) + 0x48;
    r3 = 0;
    r11 = t78 + 0x316;
    if ((t89 & 0x780000) != 0) {
        t90 = *G<u16>(r9);
        *G<u32>(fr + 0) = *G<u16>(r10);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t92 = *G<u16>(r0 + 0x20);
        t93 = *G<u32>(fr + 0xc);
        r1 = 0;
        r2 = t93;
        r3 = t92;
        if (t90 != 0) {
            t95 = (u32)sub_1CF250(*G<u32>(fr + 0x10), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t95;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t97 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r9, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t97;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t98 = *G<u8>(r8);
        *G<u16>(r11) = 1;
        t99 = *G<u32>(fr + 0xc);
        r1 = t98;
        r0 = t99 + t98;
        goto L_214dfc;
    }
    t101 = *G<u8>((*G<u32>(fr + 0x38) + ((r1 << 0x11) >> 0x1b)) + 0x70);
    r2 = r1 << 0x11;
    r1 = t101;
    if (t101 == 0) {
        t102 = *G<u8>(r0 + 0x27);
        r2 = t102 << 0x1c;
        r1 = 1;
        if (1 != ((t102 << 0x1c) >> 0x1d)) goto L_215058;
        t103 = *G<u32>(fr + 0x38);
        t104 = *G<u8>(r0 + 0x29);
        t105 = *G<u8>(t104 + (t103 + 0x70));
        r1 = t105;
        r2 = t104;
        if (t105 == 0) goto L_215058;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t106 = *G<u32>(fr + 0x10);
    t108 = (u32)sub_1CF250(t106, 0, *G<u32>(fr + 0xc), 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t108;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_215078;
L_215058:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t109 = *G<u16>(r0 + 0x10);
    t110 = *G<u32>(fr + 0x10);
    t112 = (u32)sub_1CF250(t110, 0, *G<u32>(fr + 0xc), t109, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r3 = 0;
    r0 = t112;
    r2 = 0;
    r14 = 0;
L_215078:
    t113 = *G<u8>(r8);
    *G<u16>(r11) = 0;
    t114 = *G<u32>(fr + 0xc);
    r1 = t113;
    r0 = t114 + t113;
    goto L_214dfc;
L_215090:
    t115 = *G<u16>(r5);
    r0 = t115;
    if (t115 != 0) goto L_214c50;
    t116 = *G<u16>(r6);
    r0 = t116;
    if (t116 == 0) goto L_214ea4;
    *G<u16>(r6) = r0 - 1;
    t118 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r11);
    t119 = *G<u16>(0x316 + t118);
    r0 = t118;
    r1 = t119;
    r2 = 0;
    r14 = 0;
    if (t119 != 1) goto L_2150ec;
    t120 = (u32)sub_1CF6A4(r0);
    t121 = xr.r1;
    r0 = t120;
    r1 = t121;
    r2 = 0;
    r14 = 0;
    if (t120 == 0) goto L_2150ec;
L_2150e0:
    return 0;
L_2150ec:
    *G<u16>(r6) = 0;
    r0 = 0;
    goto L_214ea4;
}

// 0x2150fc: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CEF2C, sub_1CF0A4, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE860, sub_1DE974, sub_20A514
GFUNC(0x2150fc, u32, sub_2150FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t111{}, t113{}, t114{}, t116{}, t117{}, t119{}, t12{}, t121{}, t122{}, t124{}, t126{}, t128{}, t129{}, t131{}, t134{}, t135{}, t136{}, t137{}, t138{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t52{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t70{}, t72{}, t74{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t84{}, t86{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{};
    bool cnd_215378{}, cnd_2155dc{};
    u32 fl_2153aca{}, fl_2153acb{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0) = r0 + 0x316;
    *G<u32>(fr + 0xc) = t3 + 0x97;
    *G<u32>(fr + 0x14) = (t2 << 3) >> 0x1d;
    t4 = ((((t2 & 0x40000000) >> 0x1e) != 0) ? (((((t2 & 0x40000000) >> 0x1e) != 0) ? (t2 << 0x14) : ((t2 & 0x40000000) >> 0x1e)) >> 0x18) : ((((t2 & 0x40000000) >> 0x1e) != 0) ? (t2 << 0x14) : ((t2 & 0x40000000) >> 0x1e)));
    *G<u32>(fr + 0x1c) = t4;
    t6 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 0x10) = r0 + 0x318;
    t8 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r8 = t1;
    r1 = t9;
    r2 = 0;
    r3 = t2 & 0x40000000;
    r12 = t2 << 0x1c;
    r10 = (t2 << 0x1c) >> 0x1d;
    r5 = (t2 << 0xb) >> 0x17;
    r14 = 0;
    r6 = r0 + 0x312;
    r7 = r0 + 0x314;
    r0 = t10;
    switch (t10) {
        case 0: goto L_2151dc;
        case 1: goto L_215294;
        case 2: goto L_2152cc;
        case 3: goto L_215568;
        case 4: goto L_215608;
        case 5: goto L_215860;
        case 6: goto L_215860;
        case 7: goto L_215860;
        case 8: goto L_215860;
        case 9: goto L_215860;
        case 10: goto L_215614;
        case 11: goto L_215628;
        case 12: goto L_215808;
        case 13: goto L_215608;
    }
    goto L_215860;
L_2151dc:
    t12 = (u32)sub_1CB144(*G<u32>(0x2ec77c), r10, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t15 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r5) { *G<u32>(t16 + 0xec) = r5; }
    if (t18 > r5) { *G<u8>(t16 + 0xf4) = ((t18 > r5) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r8 = 0x2ec77c;
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_1D5278(*G<u32>(r8), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t25 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r7) = ftou(((float)(s32)t25 * 0.5f));
    t26 = *G<u16>(r6);
    *G<u16>(r6) = t26 + 1;
    r0 = t26 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t25 * 0.5f)));
    goto L_215860;
L_215294:
    t27 = *G<u16>(r7);
    r0 = t27;
    if (t27 == 0) goto L_2152ac;
L_2152a0:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_215860;
L_2152ac:
    t28 = (u32)sub_1CF6A4(r4);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r14 = 0;
    if (t28 != 0) goto L_215860;
    t30 = *G<u16>(r6);
    *G<u16>(r6) = t30 + 1;
    r0 = t30 + 1;
L_2152cc:
    t32 = (u32)sub_1CF0A4(*G<u32>(0x2ec77c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x18) = 0;
    t34 = *G<u8>(*G<u32>(0x2ec77c) + 0x1eac);
    r11 = 0x2ec77c;
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r10 = 0;
    r4 = 0;
    if ((s32)t34 > (s32)0) {
    L_21530c:
        t36 = (u32)sub_1DE860(*G<u32>(r11), r4);
        *G<u16>(t36 + 0x316) = 0;
        t38 = *G<u32>((r8 + (r4 << 3)) + 0xc);
        r0 = t36 + 0x316;
        r1 = 0;
        r2 = t38;
        r14 = 0;
        r12 = t36;
        r5 = (r8 + (r4 << 3)) + 8;
        if ((t38 & 0x780000) != 0) {
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x20) = r4 & 0xff;
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t39 = (u32)sub_1CF354(r12, r5, r9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r3 = 0;
            r0 = t39;
            r10 = (r10 + 1) & 0xff;
            r1 = 0;
            r14 = 0;
        }
        t40 = *G<u32>(r5 + 4);
        if ((t40 & 0x40) != 0) { *G<u32>(fr + 0x18) = (((t40 & 0x40) != 0) ? (r4 & 0xff) : t40); }
        t42 = *G<u8>(*G<u32>(r11) + 0x1eac);
        cnd_215378 = (s32)t42 > (s32)(r4 + 1);
        r0 = t42;
        r1 = (t40 << 0x11) >> 0x1b;
        r4 = r4 + 1;
        if (cnd_215378) goto L_21530c;
    }
    t43 = *G<u32>(0x2ec8d0);
    t45 = *G<u32>(*G<u32>(t43 + 0x218));
    if (t45 > r1) { *G<u32>(t43 + 0x220) = r1; }
    if (t45 > r1) { *G<u8>(t43 + 0x228) = ((t45 > r1) ? 1 : t45); }
    t46 = (u32)HAND(Cursor_ElementAddr(t43 + 0x214, ((t45 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t43 + 0x224) = t46;
    t47 = *G<u32>(fr + 0x20);
    t49 = (u32)sub_1DE860(*G<u32>(r11), t47);
    fl_2153aca = r10;
    fl_2153acb = 1;
    r0 = t49 + 0x3be;
    r4 = 0;
    r1 = t49 + 0x3b8;
    r2 = 0;
    r14 = 0;
    r5 = t46;
    r12 = t49;
    if (r10 == 1) goto L_2154c8;
    if (fl_2153aca > fl_2153acb) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t52 = (u32)sub_1CF250(r12, 0, r9, *G<u16>(r5 + 0x22), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t54 = *G<u8>(*G<u32>(fr + 0xc));
        r0 = t54;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = 1;
        r9 = r9 + t54;
    }
L_215444:
    t55 = *G<u32>(fr + 0x1c);
    r0 = t55;
    if (t55 != 0) {
        t56 = *G<u32>(fr + 0x18);
        t58 = (u32)sub_1DE860(*G<u32>(r11), t56);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t60 = (u32)sub_1CF250(t58, 0, r9, 0x9c3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u16>(r6) = 9;
        t62 = *G<u8>(*G<u32>(fr + 0xc));
        r1 = 0;
        r0 = t62;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = 1;
        r9 = r9 + t62;
    }
    t63 = *G<u32>(fr + 0x14);
    t65 = (u32)sub_1DE860(*G<u32>(r11), t63);
    t66 = xr.r1;
    r1 = t66;
    r0 = t65;
    r2 = 0;
    r14 = 0;
    if (r4 != 0) goto L_215530;
    goto L_215508;
L_2154c8:
    t67 = *G<u16>(r1);
    t68 = *G<u16>(r0);
    *G<u32>(fr + 0) = t67;
    *G<u32>(fr + 4) = t68;
    *G<u32>(fr + 8) = 0;
    t70 = (u32)sub_1CF250(r12, 0, r9, *G<u16>(r5 + 0x1e), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t72 = *G<u8>(*G<u32>(fr + 0xc));
    r1 = 0;
    r0 = t72;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 1;
    r9 = r9 + t72;
    goto L_215444;
L_215508:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t74 = (u32)sub_1CF250(r0, 0, r9, *G<u16>(r5 + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t76 = *G<u8>(*G<u32>(fr + 0xc));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t76;
    r14 = 0;
    r9 = r9 + t76;
L_215530:
    *G<u16>(r7) = ftou(((float)(s32)r9 * 0.5f));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t78 = *G<u16>(r6);
    *G<u16>(r6) = t78 + 1;
    f0 = u2f(ftou(((float)(s32)r9 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t78 + 1;
    goto L_215860;
L_215568:
    t79 = *G<u16>(r7);
    r0 = t79;
    if (t79 != 0) goto L_2152a0;
    t81 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t81;
    if (t81 != 0) {
        t82 = *G<u32>(fr + 0x10);
        *G<u16>(t82) = r0 - 1;
        t84 = *G<u8>(*G<u32>(0x2ec77c) + 0x1eac);
        r1 = t82;
        r5 = 0x2ec77c;
        r0 = t84;
        r4 = 0;
        if ((s32)t84 <= (s32)0) goto L_21586c;
    L_2155b0:
        t86 = (u32)sub_1DE860(*G<u32>(r5), r4);
        t88 = *G<u16>(0x316 + t86);
        r0 = t86;
        r1 = t88;
        r2 = 0;
        r14 = 0;
        if (t88 == 1) {
            t89 = (u32)sub_1CF6A4(r0);
            t90 = xr.r1;
            r0 = t89;
            r1 = t90;
            r2 = 0;
            r14 = 0;
            if (t89 != 0) goto L_215860;
        }
        t92 = *G<u8>(*G<u32>(r5) + 0x1eac);
        cnd_2155dc = (s32)t92 > (s32)(r4 + 1);
        r0 = t92;
        r4 = r4 + 1;
        if (cnd_2155dc) goto L_2155b0;
        goto L_21586c;
    }
L_2155fc:
    t93 = *G<u16>(r6);
    *G<u16>(r6) = t93 + 1;
    r0 = t93 + 1;
L_215608:
    return 1;
L_215614:
    t94 = *G<u16>(r7);
    if (t94 == 0) { *G<u16>(r6) = ((t94 == 0) ? 0xb : t94); }
    r0 = ((t94 == 0) ? 0xb : t94);
    if (t94 != 0) goto L_2152a0;
L_215628:
    t96 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r10);
    *G<u32>(fr + 0x14) = t96;
    t97 = *G<u32>(fr + 0x14);
    t98 = *G<u16>(t96 + 0x3b8);
    t100 = (u32)sub_1CEF2C(*G<u32>(0x2ec77c), t98 & 0xff, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t101 = *G<u32>(fr + 4);
    *G<u16>(*G<u32>(fr + 0)) = 0;
    *G<u16>(t97 + 0x316) = 0;
    t103 = *G<u32>((r8 + (r10 << 3)) + 0x4c);
    t104 = *G<u32>(0x2ec8d0);
    t106 = *G<u32>(*G<u32>(t104 + 0x218));
    r4 = t104 + 0x214;
    r1 = (t103 << 0x11) >> 0x1b;
    r0 = t106;
    r2 = 0;
    r14 = 0;
    r9 = t96 + 0x3b8;
    r8 = (r8 + (r10 << 3)) + 0x48;
    r11 = t97 + 0x330;
    r5 = t97 + 0x316;
    r3 = 0;
    r10 = t101 & 0xff;
    if ((t103 & 0x780000) != 0) {
        if (r0 > r1) { *G<u32>(r4 + 0xc) = r1; }
        if (r0 > r1) { *G<u8>(r4 + 0x14) = ((r0 > r1) ? 1 : r0); }
        t107 = (u32)HAND(Cursor_ElementAddr(r4, ((r0 <= r1) ? 0xffffffff : r1)));
        *G<u32>(r4 + 0x10) = t107;
        t108 = *G<u16>(r9);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t108;
        *G<u32>(fr + 8) = 0;
        t109 = *G<u16>(t107 + 0x20);
        t111 = (u32)sub_1CF354(*G<u32>(fr + 0x14), r8, r10, t109, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t113 = *G<u8>(*G<u32>(fr + 0xc));
        *G<u16>(r5) = 1;
        r0 = t113 + r10;
        r1 = t113;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        if (r0 > r1) { *G<u32>(r4 + 0xc) = r1; }
        if (r0 > r1) { *G<u8>(r4 + 0x14) = ((r0 > r1) ? 1 : r0); }
        t114 = (u32)HAND(Cursor_ElementAddr(r4, ((r0 <= r1) ? 0xffffffff : r1)));
        *G<u32>(r4 + 0x10) = t114;
        t116 = *G<u8>((r11 + ((*G<u32>(r8 + 4) << 0x11) >> 0x1b)) + 0x70);
        r0 = t114;
        r1 = t116;
        r2 = 0;
        r14 = 0;
        if (t116 == 0) {
            t117 = *G<u8>(r0 + 0x27);
            r2 = t117 << 0x1c;
            r1 = 1;
            if (1 != ((t117 << 0x1c) >> 0x1d)) goto L_21579c;
            t119 = *G<u8>(*G<u8>(r0 + 0x29) + (r11 + 0x70));
            r1 = t119;
            r2 = r11 + 0x70;
            if (t119 == 0) goto L_21579c;
        }
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t121 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r10, 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t121;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2157bc;
    L_21579c:
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t122 = *G<u16>(r0 + 0x10);
        t124 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r10, t122, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r3 = 0;
        r0 = t124;
        r2 = 0;
        r14 = 0;
    L_2157bc:
        t126 = *G<u8>(*G<u32>(fr + 0xc));
        *G<u16>(r5) = 0;
        r0 = t126 + r10;
        r1 = t126;
    }
    *G<u16>(r7) = ftou(((float)(s32)r0 * 0.5f));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t128 = *G<u16>(r6);
    *G<u16>(r6) = t128 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t128 + 1;
    goto L_215860;
L_215808:
    t129 = *G<u16>(r7);
    r0 = t129;
    if (t129 != 0) goto L_2152a0;
    t131 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t131;
    if (t131 == 0) goto L_2155fc;
    *G<u16>(*G<u32>(fr + 0x10)) = r0 - 1;
    t134 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r10);
    t135 = *G<u16>(0x316 + t134);
    r1 = t135;
    r0 = t134;
    r2 = 0;
    r14 = 0;
    if (t135 != 1) goto L_21586c;
    t136 = (u32)sub_1CF6A4(r0);
    t137 = xr.r1;
    r0 = t136;
    r1 = t137;
    r2 = 0;
    r14 = 0;
    if (t136 == 0) goto L_21586c;
L_215860:
    return 0;
L_21586c:
    t138 = *G<u32>(fr + 0x10);
    *G<u16>(t138) = 0;
    r0 = t138;
    r1 = 0;
    goto L_2155fc;
}

// 0x215884: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D5278, sub_1DE860, sub_1DE974, sub_20A514
GFUNC(0x215884, u32, sub_215884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t106{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t130{}, t131{}, t132{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t59{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t92{}, t95{}, t96{}, t98{}, t99{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x34) = r0 + 0x316;
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x38) = t5;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r7 = r0;
    r9 = t1;
    r1 = t8;
    r8 = t2 + 0x97;
    r2 = 0;
    r12 = t3 << 0x1c;
    r3 = t3 << 0xb;
    r11 = (t3 << 0x1c) >> 0x1d;
    r10 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r4 = r0 + 0x312;
    r5 = r0 + 0x314;
    r6 = r0 + 0x318;
    r0 = t9;
    switch (t9) {
        case 0: goto L_215948;
        case 1: goto L_2159fc;
        case 2: goto L_215a34;
        case 3: goto L_215c80;
        case 4: goto L_215ce0;
        case 5: goto L_215f10;
        case 6: goto L_215f10;
        case 7: goto L_215f10;
        case 8: goto L_215f10;
        case 9: goto L_215f10;
        case 10: goto L_215cec;
        case 11: goto L_215d00;
        case 12: goto L_215ec0;
        case 13: goto L_215ce0;
    }
    goto L_215f10;
L_215948:
    t11 = (u32)sub_1CB144(*G<u32>(0x2ec77c), r11, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t14 = vcall(r7, 5);
    t15 = *G<u32>(0x2ec8d0);
    t17 = *G<u32>(*G<u32>(t15 + 0xe4));
    if (t17 > r10) { *G<u32>(t15 + 0xec) = r10; }
    if (t17 > r10) { *G<u8>(t15 + 0xf4) = ((t17 > r10) ? 1 : t17); }
    t18 = (u32)HAND(Cursor_ElementAddr(t15 + 0xe0, ((t17 <= r10) ? 0xffffffff : r10)));
    *G<u32>(t15 + 0xf0) = t18;
    t19 = *G<u32>(t18 + 8);
    r9 = 0x2ec77c;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15 + 0xe0;
    if (t19 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t21 = (u32)sub_1D5278(*G<u32>(r9), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t22 = xr.r1;
        r0 = t21;
        r3 = 0;
        r2 = 0;
        r1 = t22;
        r14 = 0;
    }
    t23 = *G<u8>(r8);
    *G<u16>(r5) = ftou(((float)(s32)t23 * 0.5f));
    t24 = *G<u16>(r4);
    *G<u16>(r4) = t24 + 1;
    r0 = t24 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t23 * 0.5f)));
    goto L_215f10;
L_2159fc:
    t25 = *G<u16>(r5);
    r0 = t25;
    if (t25 == 0) goto L_215a14;
L_215a08:
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_215f10;
L_215a14:
    t26 = (u32)sub_1CF6A4(r7);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r14 = 0;
    if (t26 != 0) goto L_215f10;
    t28 = *G<u16>(r4);
    *G<u16>(r4) = t28 + 1;
    r0 = t28 + 1;
L_215a34:
    t29 = *G<u32>(fr + 0xc);
    t31 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t29);
    *G<u32>(fr + 0x10) = t31;
    t33 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x30) = t31 + 0x3be;
    t34 = *G<u32>(fr + 0x10);
    t35 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 8) = t31 + 0x3b8;
    *G<u32>(fr + 0x3c) = t34 + 0x330;
    t36 = *G<u32>(fr + 0xc);
    t38 = (u32)sub_1CF730(*G<u32>(0x2ec77c), t36, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t39 = *G<u32>(fr + 0x38);
    *G<u16>(*G<u32>(fr + 0x34)) = 0;
    *G<u16>(t35 + 0x316) = 0;
    t41 = *G<u32>((r9 + (t33 << 3)) + 0xc);
    t42 = *G<u32>(0x2ec8d0);
    t44 = *G<u32>(*G<u32>(t42 + 0x218));
    if (t44 > ((t41 << 0x11) >> 0x1b)) { *G<u32>(t42 + 0x220) = (t41 << 0x11) >> 0x1b; }
    if (t44 > ((t41 << 0x11) >> 0x1b)) { *G<u8>(t42 + 0x228) = ((t44 > ((t41 << 0x11) >> 0x1b)) ? 1 : t44); }
    t45 = (u32)HAND(Cursor_ElementAddr(t42 + 0x214, ((t44 <= ((t41 << 0x11) >> 0x1b)) ? 0xffffffff : ((t41 << 0x11) >> 0x1b))));
    *G<u32>(t42 + 0x224) = t45;
    t46 = *G<u32>((r9 + (t33 << 3)) + 0xc);
    r7 = t42 + 0x214;
    r1 = t46;
    r0 = t45;
    r2 = 0;
    r14 = 0;
    r10 = t35 + 0x316;
    r9 = (r9 + (t33 << 3)) + 8;
    r3 = 0;
    r11 = t39 & 0xff;
    if ((t46 & 0x780000) != 0) {
        t47 = *G<u16>(r9);
        r1 = t47;
        if (t47 != 0) {
            t48 = *G<u32>(fr + 8);
            t49 = *G<u32>(fr + 0x30);
            t50 = *G<u16>(t48);
            t51 = *G<u16>(t49);
            *G<u32>(fr + 0) = t50;
            *G<u32>(fr + 4) = t51;
            *G<u32>(fr + 8) = 0;
            t52 = *G<u16>(r0 + 0x12);
            t54 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r11, t52, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t54;
            r14 = 0;
        } else {
            t55 = *G<u32>(fr + 0x30);
            t56 = *G<u32>(fr + 8);
            t57 = *G<u16>(t55);
            *G<u32>(fr + 0) = *G<u16>(t56);
            *G<u32>(fr + 4) = t57;
            *G<u32>(fr + 8) = 0;
            t59 = *G<u16>(r0 + 0x12);
            t61 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r9, r11, t59, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t61;
            r14 = 0;
        }
        t62 = *G<u8>(r8);
        *G<u16>(r10) = 1;
        r0 = t62;
        r1 = 1;
    } else {
        if ((r1 & 0x40) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t64 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r9, r11, 0x9c3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            *G<u16>(r4) = 9;
            r0 = 9;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        } else {
            t65 = *G<u32>(fr + 0x3c);
            t66 = *G<u8>(r0 + 0x27);
            t67 = *G<u8>((t65 + ((r1 << 0x11) >> 0x1b)) + 0x70);
            r2 = r1 << 0x11;
            r3 = t66;
            r1 = t67;
            if (t67 >= (t66 >> 4)) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t69 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r11, 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t69;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t70 = *G<u16>(r0 + 0x10);
                t72 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r11, t70, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r1 = 0;
                r3 = 0;
                r0 = t72;
                r2 = 0;
                r14 = 0;
            }
        }
        r0 = *G<u8>(r8);
    }
    r0 = r0 + r11;
L_215c2c:
    *G<u16>(r5) = ftou(((float)(s32)r0 * 0.5f));
    *G<u16>(r6) = 0x1e;
    t74 = *G<u16>(r4);
    *G<u16>(r4) = t74 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t74 + 1;
    goto L_215f10;
L_215c80:
    t75 = *G<u16>(r5);
    r0 = t75;
    if (t75 != 0) goto L_215a08;
    t76 = *G<u16>(r6);
    r0 = t76;
    if (t76 != 0) {
        *G<u16>(r6) = r0 - 1;
        t77 = *G<u32>(fr + 0xc);
        t79 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t77);
        t81 = *G<u16>(0x316 + t79);
        r0 = t79;
        r1 = t81;
        r2 = 0;
        r14 = 0;
        if (t81 != 1) goto L_215f1c;
        t82 = (u32)sub_1CF6A4(r0);
        t83 = xr.r1;
        r0 = t82;
        r1 = t83;
        r2 = 0;
        r14 = 0;
        if (t82 != 0) goto L_215f10;
        goto L_215f1c;
    }
L_215cd4:
    t84 = *G<u16>(r4);
    *G<u16>(r4) = t84 + 1;
    r0 = t84 + 1;
L_215ce0:
    return 1;
L_215cec:
    t85 = *G<u16>(r5);
    if (t85 == 0) { *G<u16>(r4) = ((t85 == 0) ? 0xb : t85); }
    r0 = ((t85 == 0) ? 0xb : t85);
    if (t85 != 0) goto L_215a08;
L_215d00:
    t87 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r11);
    *G<u32>(fr + 0x10) = t87;
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x10) + 0x330;
    t89 = *G<u32>(fr + 0x10);
    t90 = *G<u16>(t87 + 0x3b8);
    t92 = (u32)sub_1CEF2C(*G<u32>(0x2ec77c), t90 & 0xff, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x38) & 0xff;
    *G<u16>(*G<u32>(fr + 0x34)) = 0;
    *G<u16>(t89 + 0x316) = 0;
    t95 = *G<u32>((r9 + (r11 << 3)) + 0x4c);
    t96 = *G<u32>(0x2ec8d0);
    t98 = *G<u32>(*G<u32>(t96 + 0x218));
    if (t98 > ((t95 << 0x11) >> 0x1b)) { *G<u32>(t96 + 0x220) = (t95 << 0x11) >> 0x1b; }
    if (t98 > ((t95 << 0x11) >> 0x1b)) { *G<u8>(t96 + 0x228) = ((t98 > ((t95 << 0x11) >> 0x1b)) ? 1 : t98); }
    t99 = (u32)HAND(Cursor_ElementAddr(t96 + 0x214, ((t98 <= ((t95 << 0x11) >> 0x1b)) ? 0xffffffff : ((t95 << 0x11) >> 0x1b))));
    *G<u32>(t96 + 0x224) = t99;
    t100 = *G<u32>((r9 + (r11 << 3)) + 0x4c);
    r7 = t96 + 0x214;
    r1 = t100;
    r0 = t99;
    r2 = 0;
    r14 = 0;
    r10 = t87 + 0x3b8;
    r9 = (r9 + (r11 << 3)) + 0x48;
    r3 = 0;
    r11 = t89 + 0x316;
    if ((t100 & 0x780000) != 0) {
        t101 = *G<u16>(r9);
        *G<u32>(fr + 0) = *G<u16>(r10);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t103 = *G<u16>(r0 + 0x14);
        t104 = *G<u32>(fr + 0xc);
        r1 = 0;
        r2 = t104;
        r3 = t103;
        if (t101 != 0) {
            t106 = (u32)sub_1CF250(*G<u32>(fr + 0x10), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t106;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t108 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r9, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t108;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t109 = *G<u8>(r8);
        *G<u16>(r11) = 1;
        t110 = *G<u32>(fr + 0xc);
        r1 = t109;
        r0 = t110 + t109;
        goto L_215c2c;
    }
    t112 = *G<u8>((*G<u32>(fr + 0x3c) + ((r1 << 0x11) >> 0x1b)) + 0x70);
    r2 = r1 << 0x11;
    r1 = t112;
    if (t112 == 0) {
        t113 = *G<u8>(r0 + 0x27);
        r2 = t113 << 0x1c;
        r1 = 1;
        if (1 != ((t113 << 0x1c) >> 0x1d)) goto L_215e88;
        t114 = *G<u32>(fr + 0x3c);
        t115 = *G<u8>(r0 + 0x29);
        t116 = *G<u8>(t115 + (t114 + 0x70));
        r1 = t116;
        r2 = t115;
        if (t116 == 0) goto L_215e88;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t117 = *G<u32>(fr + 0x10);
    t119 = (u32)sub_1CF250(t117, 0, *G<u32>(fr + 0xc), 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t119;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_215ea8;
L_215e88:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t120 = *G<u16>(r0 + 0x10);
    t121 = *G<u32>(fr + 0x10);
    t123 = (u32)sub_1CF250(t121, 0, *G<u32>(fr + 0xc), t120, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r3 = 0;
    r0 = t123;
    r2 = 0;
    r14 = 0;
L_215ea8:
    t124 = *G<u8>(r8);
    *G<u16>(r11) = 0;
    t125 = *G<u32>(fr + 0xc);
    r1 = t124;
    r0 = t125 + t124;
    goto L_215c2c;
L_215ec0:
    t126 = *G<u16>(r5);
    r0 = t126;
    if (t126 != 0) goto L_215a08;
    t127 = *G<u16>(r6);
    r0 = t127;
    if (t127 == 0) goto L_215cd4;
    *G<u16>(r6) = r0 - 1;
    t129 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r11);
    t130 = *G<u16>(0x316 + t129);
    r0 = t129;
    r1 = t130;
    r2 = 0;
    r14 = 0;
    if (t130 != 1) goto L_215f1c;
    t131 = (u32)sub_1CF6A4(r0);
    t132 = xr.r1;
    r0 = t131;
    r1 = t132;
    r2 = 0;
    r14 = 0;
    if (t131 == 0) goto L_215f1c;
L_215f10:
    return 0;
L_215f1c:
    *G<u16>(r6) = 0;
    r0 = 0;
    goto L_215cd4;
}

// 0x215f2c: machine-generated draft
// not decompiled yet: sub_1CADA0, sub_1CB144, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1D5478, sub_1DE860, sub_1DE974, sub_1E4360, sub_1F7C2C, sub_20A514
GFUNC(0x215f2c, u32, sub_215F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t110{}, t111{}, t112{}, t113{}, t116{}, t117{}, t119{}, t12{}, t120{}, t122{}, t124{}, t126{}, t127{}, t128{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t138{}, t139{}, t141{}, t142{}, t144{}, t145{}, t146{}, t147{}, t149{}, t15{}, t151{}, t152{}, t154{}, t155{}, t157{}, t159{}, t16{}, t160{}, t162{}, t164{}, t166{}, t167{}, t169{}, t172{}, t173{}, t174{}, t175{}, t176{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t42{}, t44{}, t46{}, t48{}, t49{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t73{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t114{};
    bool cnd_2162f8{}, cnd_216598{};
    u32 fl_216314a{}, fl_216314b{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x20) = r0 + 0x316;
    *G<u32>(fr + 0x34) = t3 + 0x97;
    *G<u32>(fr + 0x38) = (t2 << 3) >> 0x1d;
    t4 = ((((t2 & 0x40000000) >> 0x1e) != 0) ? (((((t2 & 0x40000000) >> 0x1e) != 0) ? (t2 << 0x14) : ((t2 & 0x40000000) >> 0x1e)) >> 0x18) : ((((t2 & 0x40000000) >> 0x1e) != 0) ? (t2 << 0x14) : ((t2 & 0x40000000) >> 0x1e)));
    *G<u32>(fr + 0x40) = t4;
    t6 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0xc) = t6;
    *G<u32>(fr + 0x24) = r0 + 0x318;
    t8 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r9 = t1;
    r1 = t9;
    r2 = 0;
    r3 = t2 & 0x40000000;
    r12 = t2 << 0x1c;
    r10 = (t2 << 0x1c) >> 0x1d;
    r5 = (t2 << 0xb) >> 0x17;
    r14 = 0;
    r6 = r0 + 0x312;
    r8 = r0 + 0x314;
    r0 = t10;
    switch (t10) {
        case 0: goto L_21600c;
        case 1: goto L_2160c4;
        case 2: goto L_2160fc;
        case 3: goto L_216524;
        case 4: goto L_2165c4;
        case 5: goto L_21681c;
        case 6: goto L_21681c;
        case 7: goto L_21681c;
        case 8: goto L_21681c;
        case 9: goto L_21681c;
        case 10: goto L_2165d0;
        case 11: goto L_2165e4;
        case 12: goto L_2167c4;
        case 13: goto L_2165c4;
    }
    goto L_21681c;
L_21600c:
    t12 = (u32)sub_1CB144(*G<u32>(0x2ec77c), r10, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t15 = vcall(r4, 5);
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r5) { *G<u32>(t16 + 0xec) = r5; }
    if (t18 > r5) { *G<u8>(t16 + 0xf4) = ((t18 > r5) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r7 = 0x2ec77c;
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_1D5278(*G<u32>(r7), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t25 = *G<u8>(*G<u32>(fr + 0x34));
    *G<u16>(r8) = ftou(((float)(s32)t25 * 0.5f));
    t26 = *G<u16>(r6);
    *G<u16>(r6) = t26 + 1;
    r0 = t26 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t25 * 0.5f)));
    goto L_21681c;
L_2160c4:
    t27 = *G<u16>(r8);
    r0 = t27;
    if (t27 == 0) goto L_2160dc;
L_2160d0:
    *G<u16>(r8) = r0 - 1;
    r0 = r0 - 1;
    goto L_21681c;
L_2160dc:
    t28 = (u32)sub_1CF6A4(r4);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r14 = 0;
    if (t28 != 0) goto L_21681c;
    t30 = *G<u16>(r6);
    *G<u16>(r6) = t30 + 1;
    r0 = t30 + 1;
L_2160fc:
    t32 = (u32)sub_1CADA0(*G<u32>(0x2ec77c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x3c) = 1;
    t33 = *G<u32>(fr + 0x38);
    t35 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t33);
    t37 = (u32)sub_1E4360(t35, 2, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1D5478(t35, 2);
    *G<u32>(fr + 0xc) = t38;
    if ((s32)t38 < (s32)0) { *G<u32>(fr + 0xc) = (((s32)t38 < (s32)0) ? 0 : t38); }
    *G<u32>(fr + 0) = 0xa;
    t39 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = *G<u32>((((s32)t39 > (s32)0xa) ? (fr + 0xc) : (fr + 0)));
    t42 = *G<u8>(*G<u32>(0x2ec77c) + 0x1eac);
    r11 = 0x2ec77c;
    r0 = t42;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t42 > (s32)0) {
    L_2161a4:
        t44 = (u32)sub_1DE860(*G<u32>(r11), r4);
        *G<u32>(fr + 4) = t44 + 0x330;
        *G<u16>(t44 + 0x316) = 0;
        t46 = *G<u32>(0x2ef478);
        t48 = (u32)sub_1F7C2C(0, *G<u32>(fr + 4), 0);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = t44;
        r3 = t46;
        r10 = (r9 + (r4 << 3)) + 8;
        r5 = t44 + 0x316;
        if (t48 != 0) {
            t49 = *G<u32>(r10 + 4);
            *G<u32>(fr + 0x2c) = (t49 << 0x11) >> 0x1b;
            r1 = t49;
            r3 = t49 << 0x11;
            r0 = (t49 << 0x11) >> 0x1b;
            if ((t49 & 0x780000) != 0) {
                t50 = *G<u32>(fr + 0x44);
                *G<u16>(r5) = 1;
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0x44) = (t50 + 1) & 0xff;
                *G<u32>(fr + 0x48) = r4 & 0xff;
                t52 = (u32)sub_1CF354(r7, r10, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t52;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                if ((r1 & 0x40) != 0) {
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0;
                    t54 = (u32)sub_1CF354(r7, r10, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    *G<u32>(fr + 0x3c) = 0;
                    *G<u32>(fr + 0x20) = r4 & 0xff;
                    r0 = r4 & 0xff;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                } else {
                    t55 = *G<u32>(fr + 0x2c);
                    t56 = *G<u32>(0x2ec8d0);
                    t58 = *G<u32>(*G<u32>(t56 + 0x218));
                    if (t58 > t55) { *G<u32>(t56 + 0x220) = t55; }
                    if (t58 > t55) { *G<u8>(t56 + 0x228) = ((t58 > t55) ? 1 : t58); }
                    t59 = (u32)HAND(Cursor_ElementAddr(t56 + 0x214, ((t58 <= t55) ? 0xffffffff : t55)));
                    *G<u32>(t56 + 0x224) = t59;
                    t60 = *G<u32>(fr + 4);
                    t61 = *G<u32>(fr + 0x2c);
                    t62 = *G<u8>(t59 + 0x27);
                    t63 = *G<u8>((t60 + t61) + 0x70);
                    if (t63 < (t62 >> 4)) { *G<u32>(fr + 0x3c) = ((t63 < (t62 >> 4)) ? 0 : t62); }
                    r0 = ((t63 < (t62 >> 4)) ? 0 : t62);
                    r1 = t63;
                    r5 = t56 + 0x214;
                    r2 = t61;
                    r14 = 0;
                }
            }
        }
        t65 = *G<u8>(*G<u32>(r11) + 0x1eac);
        cnd_2162f8 = (s32)t65 > (s32)(r4 + 1);
        r0 = t65;
        r4 = r4 + 1;
        if (cnd_2162f8) goto L_2161a4;
    }
    t66 = *G<u32>(fr + 0x2c);
    t67 = *G<u32>(0x2ec8d0);
    t69 = *G<u32>(*G<u32>(t67 + 0x218));
    if (t69 > t66) { *G<u32>(t67 + 0x220) = t66; }
    if (t69 > t66) { *G<u8>(t67 + 0x228) = ((t69 > t66) ? 1 : t69); }
    t70 = (u32)HAND(Cursor_ElementAddr(t67 + 0x214, ((t69 <= t66) ? 0xffffffff : t66)));
    *G<u32>(t67 + 0x224) = t70;
    t71 = *G<u32>(fr + 0x48);
    t73 = (u32)sub_1DE860(*G<u32>(r11), t71);
    t75 = *G<u32>(fr + 0x44);
    fl_216314a = t75;
    fl_216314b = 1;
    r0 = t73;
    r1 = t73 + 0x3be;
    r4 = 0;
    r2 = t73 + 0x3b8;
    r14 = 0;
    r5 = t70;
    r3 = t75;
    if (t75 == 1) goto L_216458;
    if (fl_216314a > fl_216314b) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t76 = *G<u16>(r5 + 0x16);
        t78 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), t76, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t78;
        r14 = 0;
        goto L_2163c0;
    L_2163c0:
        t79 = *G<u32>(fr + 0x34);
        t80 = *G<u32>(fr + 0xc);
        t81 = *G<u8>(t79);
        *G<u32>(fr + 0xc) = t81 + t80;
        r0 = t81 + t80;
        r1 = t80;
        r4 = 1;
    }
L_2163d8:
    t82 = *G<u32>(fr + 0x40);
    r0 = t82;
    if (t82 != 0) {
        t83 = *G<u32>(fr + 0x20);
        t85 = (u32)sub_1DE860(*G<u32>(r11), t83);
        t87 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t89 = (u32)sub_1CF354(t85, (r9 + (t87 << 3)) + 8, *G<u32>(fr + 0xc), 0x9c3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u16>(r6) = 9;
        t90 = *G<u32>(fr + 0x34);
        t91 = *G<u32>(fr + 0xc);
        t92 = *G<u8>(t90);
        *G<u32>(fr + 0xc) = t92 + t91;
        r1 = t91;
        r0 = t92 + t91;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = 1;
    }
    t93 = *G<u32>(fr + 0x38);
    t95 = (u32)sub_1DE860(*G<u32>(r11), t93);
    t96 = xr.r1;
    r1 = t96;
    r0 = t95;
    r2 = 0;
    r14 = 0;
    if (r4 == 0) goto L_216494;
    goto L_2164ec;
L_216458:
    t97 = *G<u16>(r1);
    t98 = *G<u16>(r2);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t98;
    *G<u32>(fr + 4) = t97;
    t99 = *G<u16>(r5 + 0x12);
    t101 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), t99, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t102 = *G<u32>(fr + 0x34);
    t103 = *G<u32>(fr + 0xc);
    t104 = *G<u8>(t102);
    *G<u32>(fr + 0xc) = t104 + t103;
    r3 = 0;
    r2 = 0;
    r1 = t103;
    r0 = t104 + t103;
    r14 = 0;
    r4 = 1;
    goto L_2163d8;
L_216494:
    t105 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r1 = 0;
    if (t105 != 0) {
        t107 = (u32)sub_1CF250(r0, r1, *G<u32>(fr + 0xc), 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r3 = 0;
        r2 = 0;
        r0 = t107;
        r1 = 0;
        r14 = 0;
    } else {
        t108 = *G<u16>(r5 + 0x10);
        t110 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), t108, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t110;
        r14 = 0;
    }
    t111 = *G<u32>(fr + 0x34);
    t112 = *G<u32>(fr + 0xc);
    t113 = *G<u8>(t111);
    *G<u32>(fr + 0xc) = t113 + t112;
    r0 = t113 + t112;
    r1 = t112;
L_2164ec:
    t114 = *G<float>(fr + 0xc);
    *G<u16>(r8) = ftou(((float)(s32)f2u(t114) * 0.5f));
    *G<u16>(*G<u32>(fr + 0x24)) = 0x1e;
    t116 = *G<u16>(r6);
    *G<u16>(r6) = t116 + 1;
    f0 = u2f(ftou(((float)(s32)f2u(t114) * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t116 + 1;
    goto L_21681c;
L_216524:
    t117 = *G<u16>(r8);
    r0 = t117;
    if (t117 != 0) goto L_2160d0;
    t119 = *G<u16>(*G<u32>(fr + 0x24));
    r0 = t119;
    if (t119 != 0) {
        t120 = *G<u32>(fr + 0x24);
        *G<u16>(t120) = r0 - 1;
        t122 = *G<u8>(*G<u32>(0x2ec77c) + 0x1eac);
        r1 = t120;
        r5 = 0x2ec77c;
        r0 = t122;
        r4 = 0;
        if ((s32)t122 <= (s32)0) goto L_216828;
    L_21656c:
        t124 = (u32)sub_1DE860(*G<u32>(r5), r4);
        t126 = *G<u16>(0x316 + t124);
        r0 = t124;
        r1 = t126;
        r2 = 0;
        r14 = 0;
        if (t126 == 1) {
            t127 = (u32)sub_1CF6A4(r0);
            t128 = xr.r1;
            r0 = t127;
            r1 = t128;
            r2 = 0;
            r14 = 0;
            if (t127 != 0) goto L_21681c;
        }
        t130 = *G<u8>(*G<u32>(r5) + 0x1eac);
        cnd_216598 = (s32)t130 > (s32)(r4 + 1);
        r0 = t130;
        r4 = r4 + 1;
        if (cnd_216598) goto L_21656c;
        goto L_216828;
    }
L_2165b8:
    t131 = *G<u16>(r6);
    *G<u16>(r6) = t131 + 1;
    r0 = t131 + 1;
L_2165c4:
    return 1;
L_2165d0:
    t132 = *G<u16>(r8);
    if (t132 == 0) { *G<u16>(r6) = ((t132 == 0) ? 0xb : t132); }
    r0 = ((t132 == 0) ? 0xb : t132);
    if (t132 != 0) goto L_2160d0;
L_2165e4:
    t134 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r10);
    *G<u32>(fr + 0x14) = t134;
    t135 = *G<u32>(fr + 0x14);
    t136 = *G<u16>(t134 + 0x3b8);
    t138 = (u32)sub_1CEF2C(*G<u32>(0x2ec77c), t136 & 0xff, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t139 = *G<u32>(fr + 0xc);
    *G<u16>(*G<u32>(fr + 0x20)) = 0;
    *G<u16>(t135 + 0x316) = 0;
    t141 = *G<u32>((r9 + (r10 << 3)) + 0x4c);
    t142 = *G<u32>(0x2ec8d0);
    t144 = *G<u32>(*G<u32>(t142 + 0x218));
    r4 = t142 + 0x214;
    r1 = (t141 << 0x11) >> 0x1b;
    r0 = t144;
    r2 = 0;
    r14 = 0;
    r7 = t134 + 0x3b8;
    r9 = (r9 + (r10 << 3)) + 0x48;
    r11 = t135 + 0x330;
    r5 = t135 + 0x316;
    r3 = 0;
    r10 = t139 & 0xff;
    if ((t141 & 0x780000) != 0) {
        if (r0 > r1) { *G<u32>(r4 + 0xc) = r1; }
        if (r0 > r1) { *G<u8>(r4 + 0x14) = ((r0 > r1) ? 1 : r0); }
        t145 = (u32)HAND(Cursor_ElementAddr(r4, ((r0 <= r1) ? 0xffffffff : r1)));
        *G<u32>(r4 + 0x10) = t145;
        t146 = *G<u16>(r7);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t146;
        *G<u32>(fr + 8) = 0;
        t147 = *G<u16>(t145 + 0x14);
        t149 = (u32)sub_1CF354(*G<u32>(fr + 0x14), r9, r10, t147, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t151 = *G<u8>(*G<u32>(fr + 0x34));
        *G<u16>(r5) = 1;
        r0 = t151 + r10;
        r1 = t151;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        if (r0 > r1) { *G<u32>(r4 + 0xc) = r1; }
        if (r0 > r1) { *G<u8>(r4 + 0x14) = ((r0 > r1) ? 1 : r0); }
        t152 = (u32)HAND(Cursor_ElementAddr(r4, ((r0 <= r1) ? 0xffffffff : r1)));
        *G<u32>(r4 + 0x10) = t152;
        t154 = *G<u8>((r11 + ((*G<u32>(r9 + 4) << 0x11) >> 0x1b)) + 0x70);
        r0 = t152;
        r1 = t154;
        r2 = 0;
        r14 = 0;
        if (t154 == 0) {
            t155 = *G<u8>(r0 + 0x27);
            r2 = t155 << 0x1c;
            r1 = 1;
            if (1 != ((t155 << 0x1c) >> 0x1d)) goto L_216758;
            t157 = *G<u8>(*G<u8>(r0 + 0x29) + (r11 + 0x70));
            r1 = t157;
            r2 = r11 + 0x70;
            if (t157 == 0) goto L_216758;
        }
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t159 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r10, 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t159;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_216778;
    L_216758:
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t160 = *G<u16>(r0 + 0x10);
        t162 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r10, t160, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r3 = 0;
        r0 = t162;
        r2 = 0;
        r14 = 0;
    L_216778:
        t164 = *G<u8>(*G<u32>(fr + 0x34));
        *G<u16>(r5) = 0;
        r0 = t164 + r10;
        r1 = t164;
    }
    *G<u16>(r8) = ftou(((float)(s32)r0 * 0.5f));
    *G<u16>(*G<u32>(fr + 0x24)) = 0x1e;
    t166 = *G<u16>(r6);
    *G<u16>(r6) = t166 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t166 + 1;
    goto L_21681c;
L_2167c4:
    t167 = *G<u16>(r8);
    r0 = t167;
    if (t167 != 0) goto L_2160d0;
    t169 = *G<u16>(*G<u32>(fr + 0x24));
    r0 = t169;
    if (t169 == 0) goto L_2165b8;
    *G<u16>(*G<u32>(fr + 0x24)) = r0 - 1;
    t172 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r10);
    t173 = *G<u16>(0x316 + t172);
    r1 = t173;
    r0 = t172;
    r2 = 0;
    r14 = 0;
    if (t173 != 1) goto L_216828;
    t174 = (u32)sub_1CF6A4(r0);
    t175 = xr.r1;
    r0 = t174;
    r1 = t175;
    r2 = 0;
    r14 = 0;
    if (t174 == 0) goto L_216828;
L_21681c:
    return 0;
L_216828:
    t176 = *G<u32>(fr + 0x24);
    *G<u16>(t176) = 0;
    r0 = t176;
    r1 = 0;
    goto L_2165b8;
}

// 0x216844: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE860, sub_1DE974, sub_1E4360, sub_20A514
GFUNC(0x216844, u32, sub_216844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t119{}, t12{}, t121{}, t122{}, t123{}, t125{}, t126{}, t127{}, t128{}, t129{}, t131{}, t133{}, t134{}, t135{}, t136{}, t138{}, t139{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t149{}, t15{}, t151{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t167{}, t170{}, t172{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t18{}, t181{}, t182{}, t183{}, t185{}, t187{}, t188{}, t19{}, t190{}, t192{}, t193{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t35{}, t36{}, t39{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t98{};
    bool cnd_216cc0{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x34) = r0 + 0x316;
    t3 = *G<u32>(t1);
    *G<u32>(fr + 4) = (t3 << 0x1c) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x38) = t5;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r6 = r0;
    r9 = t1;
    r1 = t8;
    r7 = t2 + 0x97;
    r12 = t3 << 0x1c;
    r2 = 0;
    r3 = t3 << 0xb;
    r10 = (t3 << 3) >> 0x1d;
    r11 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r4 = r0 + 0x312;
    r5 = r0 + 0x314;
    r8 = r0 + 0x318;
    r0 = t9;
    switch (t9) {
        case 0: goto L_21692c;
        case 1: goto L_2169dc;
        case 2: goto L_216a14;
        case 3: goto L_216d48;
        case 4: goto L_2170c8;
        case 5: goto L_217228;
        case 6: goto L_217228;
        case 7: goto L_217228;
        case 8: goto L_217228;
        case 9: goto L_217228;
        case 10: goto L_216dcc;
        case 11: goto L_216de0;
        case 12: goto L_217068;
        case 13: goto L_2170c8;
        case 14: goto L_217228;
        case 15: goto L_217228;
        case 16: goto L_217228;
        case 17: goto L_217228;
        case 18: goto L_217228;
        case 19: goto L_217228;
        case 20: goto L_2170d4;
        case 21: goto L_2171f4;
        case 22: goto L_2170c8;
    }
    goto L_217228;
L_21692c:
    t10 = *G<u32>(fr + 4);
    t12 = (u32)sub_1CB144(*G<u32>(0x2ec77c), t10, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t15 = vcall(r6, 5);
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r11) { *G<u32>(t16 + 0xec) = r11; }
    if (t18 > r11) { *G<u8>(t16 + 0xf4) = ((t18 > r11) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= r11) ? 0xffffffff : r11)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r8 = 0x2ec77c;
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_1D5278(*G<u32>(r8), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t24 = *G<u8>(r7);
    *G<u16>(r5) = ftou(((float)(s32)t24 * 0.5f));
    r0 = *G<u16>(r4) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t24 * 0.5f)));
    goto L_216d80;
L_2169dc:
    t26 = *G<u16>(r5);
    r0 = t26;
    if (t26 == 0) goto L_2169f4;
L_2169e8:
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_217228;
L_2169f4:
    t27 = (u32)sub_1CF6A4(r6);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r14 = 0;
    if (t27 != 0) goto L_217228;
    t29 = *G<u16>(r4);
    *G<u16>(r4) = t29 + 1;
    r0 = t29 + 1;
L_216a14:
    t31 = (u32)sub_1DE860(*G<u32>(0x2ec77c), r10);
    *G<u32>(fr + 0x14) = t31;
    *G<u32>(fr + 0x30) = t31 + 0x3be;
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x14) + 0x316;
    t35 = (u32)sub_1CF730(*G<u32>(0x2ec77c), r10, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x3c) = 0;
    t36 = *G<u32>(fr + 0x38);
    *G<u16>(*G<u32>(fr + 0x34)) = 0;
    *G<u16>(*G<u32>(fr + 0x28)) = 0;
    t39 = *G<u16>((r9 + (r10 << 3)) + 8);
    r6 = t36 & 0xff;
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r14 = 0;
    r11 = t31 + 0x3b8;
    r9 = (r9 + (r10 << 3)) + 8;
    r3 = 0;
    if (t39 != 0) {
        t40 = *G<u32>(r9 + 4);
        r0 = t40;
        if ((t40 & 8) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t42 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r6, 0x9cc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t42;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r6 = r6 + 4;
        }
        t43 = *G<u32>(r9 + 4);
        r0 = t43;
        if ((t43 & 0x10) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t45 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r6, 0x9ce, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t45;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r6 = r6 + 4;
        }
        t46 = *G<u32>(fr + 0x30);
        t47 = *G<u16>(r11);
        t48 = *G<u16>(r9);
        t49 = *G<u16>(t46);
        *G<u32>(fr + 0) = t48;
        *G<u32>(fr + 4) = t47;
        *G<u32>(fr + 8) = t49;
        t51 = (u32)sub_1CF354(*G<u32>(fr + 0x14), r9, r6, 0x905, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u32>(fr + 0x3c) = 1;
        *G<u16>(*G<u32>(fr + 0x28)) = 1;
        t53 = *G<u32>(r9 + 4);
        t54 = *G<u8>(r7);
        r2 = t54;
        r1 = t53;
        r0 = 1;
        r3 = 0;
        r14 = 0;
        r6 = r6 + t54;
        if ((t53 & 0x1000000) != 0) {
            t55 = *G<u32>(0x2ec8d0);
            t57 = *G<u32>(*G<u32>(t55 + 0x218));
            if (t57 > 6) { *G<u32>(t55 + 0x220) = 6; }
            if (t57 > 6) { *G<u8>(t55 + 0x228) = r0; }
            t58 = (u32)HAND(Cursor_ElementAddr(t55 + 0x214, ((t57 <= 6) ? 0xffffffff : 6)));
            *G<u32>(t55 + 0x224) = t58;
            t59 = *G<u32>(fr + 0x30);
            t60 = *G<u16>(r11);
            t61 = *G<u16>(t59);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = t61;
            *G<u32>(fr + 0) = t60;
            t62 = *G<u16>(t58 + 0x1e);
            t64 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r6, t62, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t65 = *G<u8>(r7);
            r1 = 0;
            r2 = 0;
            r10 = t55 + 0x214;
            r0 = t65;
            r14 = 0;
            r3 = 0;
            r6 = r6 + t65;
        }
    }
    t66 = *G<u32>(r9 + 4);
    r0 = t66;
    if ((t66 & 0x780000) != 0) {
        t67 = *G<u32>(0x2ec8d0);
        t69 = *G<u32>(*G<u32>(t67 + 0x218));
        if (t69 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t67 + 0x220) = (r0 << 0x11) >> 0x1b; }
        if (t69 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t67 + 0x228) = ((t69 > ((r0 << 0x11) >> 0x1b)) ? 1 : t69); }
        t70 = (u32)HAND(Cursor_ElementAddr(t67 + 0x214, ((t69 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
        *G<u32>(t67 + 0x224) = t70;
        t71 = *G<u16>(r9);
        t72 = *G<u32>(fr + 0x30);
        t73 = *G<u16>(r11);
        t74 = *G<u16>(t72);
        *G<u32>(fr + 0) = t73;
        *G<u32>(fr + 4) = t74;
        *G<u32>(fr + 8) = 0;
        t75 = *G<u16>(t70 + 0x12);
        r1 = t73;
        r0 = t70;
        r10 = t67 + 0x214;
        r2 = r6;
        r14 = 0;
        r3 = t75;
        if (t71 != 0) {
            t77 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t77;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t79 = (u32)sub_1CF354(*G<u32>(fr + 0x14), r9, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t79;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t80 = *G<u32>(fr + 0x28);
        t81 = *G<u8>(r7);
        *G<u16>(t80) = 1;
        r0 = t80;
        r1 = t81;
        r2 = 1;
        r6 = r6 + t81;
    } else {
        t82 = *G<u32>(fr + 0x3c);
        r1 = t82;
        if (t82 == 0) {
            if ((r0 & 0x40) != 0) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t84 = (u32)sub_1CF354(*G<u32>(fr + 0x14), r9, r6, 0x9c3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                *G<u16>(r4) = 9;
                r0 = 9;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                cnd_216cc0 = (r0 & 0x10) == 0;
                r0 = 0;
                if (!(cnd_216cc0)) {
                    t86 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r6, 0x9d0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r0 = t86;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                } else {
                    t88 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r6, 0x914, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r3 = 0;
                    r0 = t88;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
            }
            t89 = *G<u8>(r7);
            r0 = t89;
            r6 = r6 + t89;
        }
    }
L_216d14:
    *G<u16>(r5) = ftou(((float)(s32)r6 * 0.5f));
    *G<u16>(r8) = 0x1e;
    t90 = *G<u16>(r4);
    *G<u16>(r4) = t90 + 1;
    f0 = u2f(ftou(((float)(s32)r6 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t90 + 1;
    goto L_217228;
L_216d48:
    t91 = *G<u16>(r5);
    r0 = t91;
    if (t91 != 0) goto L_2169e8;
    t93 = (u32)sub_1DE860(*G<u32>(0x2ec77c), r10);
    t94 = xr.r1;
    t95 = *G<u32>((r9 + (r10 << 3)) + 0xc);
    r6 = 0x2ec77c;
    r1 = t94;
    r0 = t95;
    r2 = 0;
    r14 = 0;
    if ((t95 & 0x200) == 0) goto L_216d88;
    *G<u16>(r5) = 0xf;
    r1 = 0xf;
    r0 = 0x14;
L_216d80:
    *G<u16>(r4) = r0;
    goto L_217228;
L_216d88:
    *G<u16>(r8) = (u32)*G<u16>(r8) - 1;
    t98 = (u32)sub_1DE860(*G<u32>(r6), r10);
    t100 = *G<u16>(0x316 + t98);
    r0 = t98;
    r1 = t100;
    r2 = 0;
    r14 = 0;
    if (t100 == 1) {
        t101 = (u32)sub_1CF6A4(r0);
        t102 = xr.r1;
        r0 = t101;
        r1 = t102;
        r2 = 0;
        r14 = 0;
        if (t101 != 0) goto L_217228;
    }
L_216dc0:
    *G<u16>(r8) = 0;
    r0 = 0;
    goto L_2170bc;
L_216dcc:
    t103 = *G<u16>(r5);
    if (t103 == 0) { *G<u16>(r4) = ((t103 == 0) ? 0xb : t103); }
    r0 = ((t103 == 0) ? 0xb : t103);
    if (t103 != 0) goto L_2169e8;
L_216de0:
    t104 = *G<u32>(fr + 4);
    t106 = (u32)sub_1DE974(*G<u32>(0x2ec77c), t104);
    *G<u32>(fr + 0x10) = t106;
    t107 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x10) + 0x330;
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10) + 0x316;
    t110 = *G<u16>(t106 + 0x3b8);
    t112 = (u32)sub_1CEF2C(*G<u32>(0x2ec77c), t110 & 0xff, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t113 = *G<u32>(fr + 0x34);
    t114 = *G<u32>(fr + 0x38);
    *G<u16>(t113) = 0;
    t115 = *G<u32>(fr + 0x28);
    *G<u16>(t115) = 0;
    t116 = *G<u16>((r9 + (t107 << 3)) + 0x48);
    r6 = t114 & 0xff;
    r1 = 0;
    r0 = t116;
    r2 = t115;
    r14 = 0;
    r11 = t106 + 0x3b8;
    r10 = (r9 + (t107 << 3)) + 0x48;
    r3 = 0;
    if (t116 != 0) {
        *G<u32>(fr + 0) = *G<u16>(r11);
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = r1;
        t119 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r10, r6, 0x903, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u16>(*G<u32>(fr + 0x28)) = 1;
        t121 = *G<u8>(r7);
        r2 = 0;
        r3 = 0;
        r0 = t121;
        r1 = 1;
        r14 = 0;
        r6 = r6 + t121;
    }
    t122 = *G<u32>(r10 + 4);
    r0 = t122;
    if ((t122 & 0x780000) != 0) {
        t123 = *G<u32>(0x2ec8d0);
        t125 = *G<u32>(*G<u32>(t123 + 0x218));
        if (t125 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t123 + 0x220) = (r0 << 0x11) >> 0x1b; }
        if (t125 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t123 + 0x228) = ((t125 > ((r0 << 0x11) >> 0x1b)) ? 1 : t125); }
        t126 = (u32)HAND(Cursor_ElementAddr(t123 + 0x214, ((t125 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
        *G<u32>(t123 + 0x224) = t126;
        t127 = *G<u16>(r10);
        t128 = *G<u16>(r11);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t128;
        *G<u32>(fr + 8) = 0;
        t129 = *G<u16>(t126 + 0x14);
        r1 = 0;
        r0 = t126;
        r9 = t123 + 0x214;
        r2 = r6;
        r14 = 0;
        r3 = t129;
        if (t127 != 0) {
            t131 = (u32)sub_1CF250(*G<u32>(fr + 0x10), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t131;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t133 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r10, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t133;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t134 = *G<u32>(fr + 0x28);
        t135 = *G<u8>(r7);
        *G<u16>(t134) = 1;
        r1 = t134;
        r2 = t135;
        r0 = 1;
        r6 = r6 + t135;
        goto L_216d14;
    }
    if (r1 != 0) goto L_216d14;
    if ((r0 & 0x7c00) != 0) {
        t136 = *G<u32>(0x2ec8d0);
        t138 = *G<u32>(*G<u32>(t136 + 0x218));
        if (t138 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t136 + 0x220) = (r0 << 0x11) >> 0x1b; }
        if (t138 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t136 + 0x228) = ((t138 > ((r0 << 0x11) >> 0x1b)) ? 1 : t138); }
        t139 = (u32)HAND(Cursor_ElementAddr(t136 + 0x214, ((t138 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
        *G<u32>(t136 + 0x224) = t139;
        t140 = *G<u32>(r10 + 4);
        t142 = *G<u8>((*G<u32>(fr + 0x30) + ((t140 << 0x11) >> 0x1b)) + 0x70);
        r1 = t142;
        r0 = t139;
        r9 = t136 + 0x214;
        r2 = t140 << 0x11;
        r14 = 0;
        if (t142 == 0) {
            t143 = *G<u8>(r0 + 0x27);
            r2 = t143 << 0x1c;
            r1 = 1;
            if (1 != ((t143 << 0x1c) >> 0x1d)) goto L_217000;
            t144 = *G<u32>(fr + 0x30);
            t145 = *G<u8>(r0 + 0x29);
            t146 = *G<u8>(t145 + (t144 + 0x70));
            r1 = t146;
            r2 = t145;
            if (t146 == 0) goto L_217000;
        }
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t148 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r6, 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t148;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_217050;
    L_217000:
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t149 = *G<u16>(r0 + 0x10);
        t151 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r6, t149, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r3 = 0;
        r0 = t151;
        r2 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t153 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r6, 0x915, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t153;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
L_217050:
    t154 = *G<u32>(fr + 0x28);
    t155 = *G<u8>(r7);
    *G<u16>(t154) = 0;
    r1 = t154;
    r2 = t155;
    r0 = 0;
    r6 = r6 + t155;
    goto L_216d14;
L_217068:
    t156 = *G<u16>(r5);
    r0 = t156;
    if (t156 != 0) goto L_2169e8;
    t157 = *G<u16>(r8);
    r0 = t157;
    if (t157 != 0) {
        *G<u16>(r8) = r0 - 1;
        t158 = *G<u32>(fr + 4);
        t160 = (u32)sub_1DE974(*G<u32>(0x2ec77c), t158);
        t161 = *G<u16>(0x316 + t160);
        r0 = t160;
        r1 = t161;
        r2 = 0;
        r14 = 0;
        if (t161 != 1) goto L_216dc0;
        t162 = (u32)sub_1CF6A4(r0);
        t163 = xr.r1;
        r0 = t162;
        r1 = t163;
        r2 = 0;
        r14 = 0;
        if (t162 != 0) goto L_217228;
        goto L_216dc0;
    }
L_2170bc:
    t164 = *G<u16>(r4);
    *G<u16>(r4) = t164 + 1;
    r0 = t164 + 1;
L_2170c8:
    return 1;
L_2170d4:
    t165 = *G<u16>(r5);
    r0 = t165;
    if (t165 != 0) goto L_2169e8;
    t167 = (u32)sub_1DE860(*G<u32>(0x2ec77c), r10);
    t170 = (u32)sub_1CF730(*G<u32>(0x2ec77c), r10, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t172 = (u32)sub_1D515C(*G<u32>(0x2ec77c));
    t173 = (u32)sub_1E4360(t167, 0, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t174 = *G<u16>(t167 + 0x3b8);
    r9 = 0x2ec77c;
    r1 = t174;
    r0 = t173;
    r2 = 0;
    r14 = 0;
    r6 = t167;
    r8 = t167 + 0x3b8;
    r3 = 0;
    if (t174 == 0x3c) {
        *G<u8>(r6 + 0x217) = 0x27;
        *G<u8>(r6 + 0x21a) = 0;
        *G<u8>(r6 + 0x1cf) = 6;
        r3 = 0x27;
        r2 = 0;
        r0 = 6;
    }
    t175 = *G<u32>(0x2ec8d0);
    t177 = *G<u32>(*G<u32>(t175 + 0x50c));
    if (t177 > r1) { *G<u32>(t175 + 0x514) = r1; }
    if (t177 > r1) { *G<u8>(t175 + 0x51c) = ((t177 > r1) ? 1 : t177); }
    t178 = (u32)HAND(Cursor_ElementAddr(t175 + 0x508, ((t177 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t175 + 0x518) = t178;
    t179 = *G<u16>(t178 + 0x1e);
    r0 = t178;
    r6 = t175 + 0x508;
    r1 = t179;
    r2 = 0;
    r14 = 0;
    if (t179 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t181 = (u32)sub_1D5278(*G<u32>(r9), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t182 = xr.r1;
        r0 = t181;
        r3 = 0;
        r2 = 0;
        r1 = t182;
        r14 = 0;
    }
    t183 = *G<u8>(r7);
    *G<u16>(r5) = ftou(((float)(s32)t183 * 0.5f));
    t185 = (u32)sub_1DE860(*G<u32>(r9), r10);
    *G<u8>(t185 + 0x41a) = 5;
    t187 = *G<u16>(r4);
    *G<u16>(r4) = t187 + 1;
    r0 = t187 + 1;
    f1 = 0.5f;
    r1 = 5;
    f0 = u2f(ftou(((float)(s32)t183 * 0.5f)));
    r2 = 0;
    r14 = 0;
    goto L_217228;
L_2171f4:
    t188 = *G<u16>(r5);
    r0 = t188;
    if (t188 != 0) goto L_2169e8;
    t190 = (u32)sub_1DE860(*G<u32>(0x2ec77c), r10);
    t192 = (u32)sub_1CF6A4(t190);
    t193 = xr.r1;
    r0 = t192;
    r1 = t193;
    r2 = 0;
    r14 = 0;
    if (t192 == 0) goto L_2170bc;
L_217228:
    return 0;
}

// 0x217254: machine-generated draft
// not decompiled yet: sub_1CADA0, sub_1CB144, sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D515C, sub_1D5278, sub_1D5478, sub_1DE860, sub_1DE974, sub_1E4360, sub_1FDF88, sub_20A514
GFUNC(0x217254, u32, sub_217254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t109{}, t110{}, t111{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t148{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t156{}, t158{}, t159{}, t16{}, t161{}, t163{}, t164{}, t165{}, t168{}, t169{}, t17{}, t171{}, t174{}, t176{}, t178{}, t179{}, t180{}, t181{}, t183{}, t184{}, t185{}, t186{}, t188{}, t19{}, t191{}, t192{}, t194{}, t195{}, t199{}, t2{}, t20{}, t200{}, t201{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t213{}, t214{}, t216{}, t217{}, t218{}, t220{}, t221{}, t223{}, t224{}, t226{}, t228{}, t229{}, t23{}, t231{}, t232{}, t234{}, t235{}, t236{}, t237{}, t239{}, t24{}, t240{}, t242{}, t244{}, t245{}, t246{}, t247{}, t248{}, t25{}, t250{}, t251{}, t253{}, t255{}, t256{}, t257{}, t259{}, t260{}, t262{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t273{}, t275{}, t277{}, t279{}, t28{}, t280{}, t281{}, t282{}, t284{}, t285{}, t286{}, t288{}, t289{}, t29{}, t290{}, t291{}, t293{}, t295{}, t296{}, t297{}, t299{}, t3{}, t30{}, t301{}, t302{}, t32{}, t33{}, t35{}, t38{}, t39{}, t4{}, t40{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t166{};
    bool cnd_2175b8{}, cnd_217b08{}, cnd_217c84{};
    u32 fl_21760ca{}, fl_21760cb{}, fl_217690a{}, fl_217690b{}, fl_217884a{}, fl_217884b{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(0x2ec780);
    *G<u32>(fr + 4) = r0 + 0x316;
    *G<u32>(fr + 0x2c) = (t2 << 3) >> 0x1d;
    t4 = ((((t2 & 0x40000000) >> 0x1e) != 0) ? (((((t2 & 0x40000000) >> 0x1e) != 0) ? (t2 << 0x14) : ((t2 & 0x40000000) >> 0x1e)) >> 0x18) : r10);
    *G<u32>(fr + 0xc) = (t2 << 0xb) >> 0x17;
    t6 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 8) = t6;
    *G<u32>(fr + 0x40) = r0 + 0x318;
    t8 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r6 = t1;
    r1 = t9;
    r2 = 0;
    r3 = t2 & 0x40000000;
    r8 = t3 + 0x97;
    r10 = ((((t2 & 0x40000000) >> 0x1e) == 0) ? 0 : t4);
    r12 = t2 << 0x1c;
    r11 = (t2 << 0x1c) >> 0x1d;
    r14 = 0;
    r5 = r0 + 0x312;
    r7 = r0 + 0x314;
    r9 = r0 + 0x31c;
    r0 = t10;
    switch (t10) {
        case 0: goto L_21735c;
        case 1: goto L_21740c;
        case 2: goto L_217444;
        case 3: goto L_217a90;
        case 4: goto L_217b64;
        case 5: goto L_218108;
        case 6: goto L_218108;
        case 7: goto L_218108;
        case 8: goto L_218108;
        case 9: goto L_218108;
        case 10: goto L_217b70;
        case 11: goto L_217b84;
        case 12: goto L_217f4c;
        case 13: goto L_217b64;
        case 14: goto L_218108;
        case 15: goto L_218108;
        case 16: goto L_218108;
        case 17: goto L_218108;
        case 18: goto L_218108;
        case 19: goto L_218108;
        case 20: goto L_217fb4;
        case 21: goto L_2180d4;
        case 22: goto L_217b64;
    }
    goto L_218108;
L_21735c:
    t12 = (u32)sub_1CB144(*G<u32>(0x2ec77c), r11, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t15 = vcall(r4, 5);
    t16 = *G<u32>(fr + 0xc);
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > t16) { *G<u32>(t17 + 0xec) = t16; }
    if (t19 > t16) { *G<u8>(t17 + 0xf4) = ((t19 > t16) ? 1 : t19); }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0xe0, ((t19 <= t16) ? 0xffffffff : t16)));
    *G<u32>(t17 + 0xf0) = t20;
    t21 = *G<u32>(t20 + 8);
    r6 = 0x2ec77c;
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t23 = (u32)sub_1D5278(*G<u32>(r6), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t24 = xr.r1;
        r0 = t23;
        r3 = 0;
        r2 = 0;
        r1 = t24;
        r14 = 0;
    }
    t25 = *G<u8>(r8);
    *G<u16>(r7) = ftou(((float)(s32)t25 * 0.5f));
    r0 = *G<u16>(r5) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t25 * 0.5f)));
    goto L_217b50;
L_21740c:
    t27 = *G<u16>(r7);
    r0 = t27;
    if (t27 == 0) goto L_217424;
L_217418:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_218108;
L_217424:
    t28 = (u32)sub_1CF6A4(r4);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r14 = 0;
    if (t28 != 0) goto L_218108;
    t30 = *G<u16>(r5);
    *G<u16>(r5) = t30 + 1;
    r0 = t30 + 1;
L_217444:
    t32 = (u32)sub_1CADA0(*G<u32>(0x2ec77c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u32>(fr + 0x48) = 0;
    t33 = *G<u32>(fr + 0x2c);
    t35 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t33);
    *G<u32>(fr + 0x44) = r6 + (*G<u32>(fr + 0x2c) << 3);
    t38 = (u32)sub_1E4360(t35, 2, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_1D5478(t35, 2);
    *G<u32>(fr + 0xc) = t39;
    if ((s32)t39 < (s32)0) { *G<u32>(fr + 0xc) = 0; }
    t40 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 8) = 0xa;
    *G<u32>(fr + 0xc) = *G<u32>((((s32)t40 > (s32)0xa) ? (fr + 0xc) : (fr + 8)));
    t43 = *G<u8>(*G<u32>(0x2ec77c) + 0x1eac);
    r11 = 0x2ec77c;
    r0 = t43;
    r1 = 0;
    r2 = (((s32)t40 > (s32)0xa) ? (fr + 0xc) : (fr + 8));
    r3 = t40;
    r14 = 0;
    r9 = 0;
    r4 = 0;
    if ((s32)t43 > (s32)0) {
    L_21750c:
        t45 = (u32)sub_1DE860(*G<u32>(r11), r4);
        t46 = xr.r1;
        *G<u16>(t45 + 0x316) = 0;
        t47 = *G<u16>((r6 + (r4 << 3)) + 8);
        r0 = t45 + 0x316;
        r1 = t46;
        r2 = 0;
        r14 = t45;
        r12 = (r6 + (r4 << 3)) + 8;
        r3 = t47;
        if (t47 != 0) {
            t48 = *G<u32>(fr + 0x1c);
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x30) = (u32)(u16)r4;
            t49 = *G<u16>(r12);
            *G<u32>(fr + 0x1c) = (u32)(u16)(t48 + 1);
            t50 = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x28) = (u32)(u16)(t49 + t50);
            r9 = t50;
            r3 = (u32)(u16)(t49 + t50);
            r1 = (u32)(u16)r4;
        }
        t51 = *G<u32>(r12 + 4);
        r3 = t51;
        if ((t51 & 0x1000000) != 0) {
            t52 = *G<u32>(fr + 0x58);
            *G<u32>(fr + 0x5c) = r4 & 0xff;
            *G<u32>(fr + 0x58) = (t52 + 1) & 0xff;
            r1 = (t52 + 1) & 0xff;
            r9 = t52 + 1;
        }
        if ((r3 & 0x780000) != 0) {
            t53 = *G<u32>(fr + 0x50);
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x50) = (t53 + 1) & 0xff;
            *G<u32>(fr + 0x54) = r4 & 0xff;
            r9 = t53 + 1;
            r3 = 1;
            r1 = r4 & 0xff;
            r0 = (t53 + 1) & 0xff;
        }
        t54 = *G<u32>(r12 + 4);
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = r2;
        if ((t54 & 0x40) != 0) { *G<u32>(fr + 0x48) = (((t54 & 0x40) != 0) ? (r4 & 0xff) : r1); }
        *G<u32>(fr + 8) = r2;
        t56 = (u32)sub_1CF354(r14, r12, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t58 = *G<u8>(*G<u32>(r11) + 0x1eac);
        cnd_2175b8 = (s32)t58 > (s32)(r4 + 1);
        r0 = t58;
        r3 = 0;
        r1 = 0;
        r9 = (t54 << 0x11) >> 0x1b;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2175b8) goto L_21750c;
    }
    t59 = *G<u32>(fr + 0x30);
    t61 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t59);
    t63 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x14) = t61;
    t64 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x10) = t61 + 0x3b8;
    fl_21760ca = t64;
    fl_21760cb = 1;
    r0 = t61 + 0x3b8;
    r1 = t63;
    r4 = 0;
    r2 = t64;
    r14 = 0;
    r11 = t61 + 0x3be;
    r6 = (r6 + (t63 << 3)) + 8;
    if (t64 == 1) goto L_217754;
    if (fl_21760ca >= fl_21760cb) {
        t66 = (u32)sub_1FDF88(*G<u32>(fr + 0x28), r2);
        *G<u32>(fr + 0) = t66;
        *G<u32>(fr + 4) = 0;
        t68 = *G<u32>(fr + 0x14);
        t69 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 8) = 0;
        t70 = (u32)sub_1CF250(t68, 0, t69, 0x908, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t71 = *G<u8>(r8);
        t72 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t71 + t72;
        r0 = t70;
        r1 = t71 + t72;
        r2 = t71;
        r3 = t72;
        r14 = 0;
        r4 = 1;
    }
L_217690:
    t73 = *G<u32>(fr + 0x5c);
    t75 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t73);
    t77 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x14) = t75;
    fl_217690a = t77;
    fl_217690b = 1;
    r2 = 0;
    r1 = t77;
    r0 = t75;
    r14 = 0;
    r6 = t75 + 0x3be;
    r11 = t75 + 0x3b8;
    if (t77 == 1) goto L_21780c;
    if (fl_217690a < fl_217690b) goto L_217884;
    t78 = *G<u32>(0x2ec8d0);
    t80 = *G<u32>(*G<u32>(t78 + 0x218));
    if (t80 > 6) { *G<u32>(t78 + 0x220) = 6; }
    if (t80 > 6) { *G<u8>(t78 + 0x228) = ((t80 > 6) ? 1 : t80); }
    t81 = (u32)HAND(Cursor_ElementAddr(t78 + 0x214, ((t80 <= 6) ? 0xffffffff : 6)));
    r0 = t81;
    r1 = 0;
    r4 = t78 + 0x214;
    r2 = 0;
    r14 = 0;
    goto L_21771c;
L_21771c:
    *G<u32>(r4 + 0x10) = r0;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r1;
    t82 = *G<u16>(r0 + 0x22);
    t83 = *G<u32>(fr + 0x14);
    t85 = (u32)sub_1CF250(t83, r1, *G<u32>(fr + 0xc), t82, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t86 = *G<u8>(r8);
    t87 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t86 + t87;
    r3 = 0;
    r0 = t86 + t87;
    r2 = 0;
    r1 = t87;
    r14 = 0;
    r4 = 1;
    goto L_217884;
L_217754:
    t88 = *G<u32>(r6 + 4);
    r2 = t88;
    if ((t88 & 8) != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t89 = *G<u32>(fr + 0x14);
        t91 = (u32)sub_1CF250(t89, 0, *G<u32>(fr + 0xc), 0x9cc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t92 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t92 + 4;
        r2 = t92 + 4;
        r3 = 0;
        r0 = t91;
        r1 = 0;
        r14 = 0;
    }
    t93 = *G<u32>(r6 + 4);
    r2 = t93;
    if ((t93 & 0x10) != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t94 = *G<u32>(fr + 0x14);
        t96 = (u32)sub_1CF250(t94, 0, *G<u32>(fr + 0xc), 0x9ce, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t97 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t97 + 4;
        r2 = t97 + 4;
        r3 = 0;
        r0 = t96;
        r1 = 0;
        r14 = 0;
    }
    t98 = *G<u32>(fr + 0x10);
    t99 = *G<u16>(r11);
    t100 = *G<u32>(fr + 0x28);
    t101 = *G<u16>(t98);
    *G<u32>(fr + 0) = t100;
    *G<u32>(fr + 4) = t101;
    *G<u32>(fr + 8) = t99;
    t102 = *G<u32>(fr + 0x14);
    t104 = (u32)sub_1CF250(t102, 0, *G<u32>(fr + 0xc), 0x905, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t105 = *G<u8>(r8);
    t106 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t105 + t106;
    r2 = t105;
    r3 = t106;
    r0 = t104;
    r1 = t105 + t106;
    r14 = 0;
    r4 = 1;
    goto L_217690;
L_21780c:
    t107 = *G<u32>(0x2ec8d0);
    t109 = *G<u32>(*G<u32>(t107 + 0x218));
    if (t109 > 6) { *G<u32>(t107 + 0x220) = ((t109 <= 6) ? 0xffffffff : 6); }
    if (t109 > 6) { *G<u8>(t107 + 0x228) = ((t109 > 6) ? 1 : t109); }
    t110 = (u32)HAND(Cursor_ElementAddr(t107 + 0x214, ((t109 <= 6) ? 0xffffffff : 6)));
    *G<u32>(t107 + 0x224) = t110;
    t111 = *G<u16>(r6);
    *G<u32>(fr + 0) = *G<u16>(r11);
    *G<u32>(fr + 4) = t111;
    *G<u32>(fr + 8) = 0;
    t113 = *G<u16>(t110 + 0x1e);
    t114 = *G<u32>(fr + 0x14);
    t116 = (u32)sub_1CF250(t114, 0, *G<u32>(fr + 0xc), t113, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t117 = *G<u8>(r8);
    t118 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t117 + t118;
    r0 = t117 + t118;
    r2 = 0;
    r1 = t118;
    r4 = 1;
    r3 = 0;
    r14 = 0;
L_217884:
    t119 = *G<u32>(fr + 0x54);
    t121 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t119);
    t122 = xr.r1;
    *G<u32>(fr + 0x10) = t121;
    t123 = *G<u32>(fr + 0x50);
    fl_217884a = t123;
    fl_217884b = 1;
    r0 = t123;
    r1 = t122;
    r2 = 0;
    r14 = 0;
    r11 = t121 + 0x3b8;
    r6 = t121 + 0x3be;
    if (t123 != 1) {
        if (fl_217884a < fl_217884b) goto L_217994;
        t124 = *G<u32>(0x2ec8d0);
        t126 = *G<u32>(*G<u32>(t124 + 0x218));
        if (t126 > r9) { *G<u32>(t124 + 0x220) = r9; }
        if (t126 > r9) { *G<u8>(t124 + 0x228) = ((t126 > r9) ? 1 : t126); }
        t127 = (u32)HAND(Cursor_ElementAddr(t124 + 0x214, ((t126 <= r9) ? 0xffffffff : r9)));
        *G<u32>(t124 + 0x224) = t127;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t128 = *G<u16>(t127 + 0x16);
        t129 = *G<u32>(fr + 0x10);
        t131 = (u32)sub_1CF250(t129, 0, *G<u32>(fr + 0xc), t128, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t132 = *G<u8>(r8);
        t133 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t132 + t133;
        r0 = t132 + t133;
        r1 = t133;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        t134 = *G<u32>(0x2ec8d0);
        t136 = *G<u32>(*G<u32>(t134 + 0x218));
        if (t136 > r9) { *G<u32>(t134 + 0x220) = r9; }
        if (t136 > r9) { *G<u8>(t134 + 0x228) = ((t136 > r9) ? 1 : t136); }
        t137 = (u32)HAND(Cursor_ElementAddr(t134 + 0x214, ((t136 <= r9) ? 0xffffffff : r9)));
        *G<u32>(t134 + 0x224) = t137;
        t138 = *G<u16>(r6);
        *G<u32>(fr + 0) = *G<u16>(r11);
        *G<u32>(fr + 4) = t138;
        *G<u32>(fr + 8) = 0;
        t140 = *G<u16>(t137 + 0x12);
        t141 = *G<u32>(fr + 0x10);
        t143 = (u32)sub_1CF250(t141, 0, *G<u32>(fr + 0xc), t140, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t144 = *G<u8>(r8);
        t145 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t144 + t145;
        r0 = t144 + t145;
        r1 = t145;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
L_217994:
    if (r10 != 0) {
        t146 = *G<u32>(fr + 0x48);
        t148 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t146);
        t150 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t151 = (u32)sub_1CF250(t148, 0, t150, 0x9c3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u16>(r5) = 9;
        t152 = *G<u8>(r8);
        t153 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t152 + t153;
        r0 = t152 + t153;
        r1 = t153;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = 1;
    }
    t154 = *G<u32>(fr + 0x2c);
    t156 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t154);
    t158 = *G<u32>(fr + 0x44);
    r0 = t156;
    r1 = t158 + 8;
    r2 = 0;
    r14 = 0;
    if (r4 == 0) {
        t159 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = 0;
        if ((t159 & 0x10) != 0) {
            t161 = (u32)sub_1CF250(r0, r1, *G<u32>(fr + 0xc), 0x9d0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r3 = 0;
            r0 = t161;
            r1 = 0;
            r14 = 0;
        } else {
            t163 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), 0x914, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t163;
            r14 = 0;
        }
        t164 = *G<u8>(r8);
        t165 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t164 + t165;
        r0 = t164 + t165;
        r1 = t165;
    }
    t166 = *G<float>(fr + 0xc);
    *G<u16>(r7) = ftou(((float)(s32)f2u(t166) * 0.5f));
    *G<u16>(*G<u32>(fr + 0x40)) = 0x1e;
    t168 = *G<u16>(r5);
    *G<u16>(r5) = t168 + 1;
    f0 = u2f(ftou(((float)(s32)f2u(t166) * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t168 + 1;
    goto L_218108;
L_217a90:
    t169 = *G<u16>(r7);
    r0 = t169;
    if (t169 != 0) goto L_217418;
    t171 = *G<u16>(*G<u32>(fr + 0x40));
    *G<u16>(*G<u32>(fr + 0x40)) = t171 - 1;
    t174 = *G<u8>(*G<u32>(0x2ec77c) + 0x1eac);
    r0 = t174;
    r10 = 0x2ec77c;
    r9 = 0;
    r4 = 0;
    r1 = t171 - 1;
    if ((s32)t174 > (s32)0) {
    L_217ad4:
        t176 = (u32)sub_1DE860(*G<u32>(r10), r4);
        t178 = *G<u16>(0x316 + t176);
        r0 = t176;
        r1 = t178;
        r2 = r6 + (r4 << 3);
        r14 = 0;
        r8 = (r6 + (r4 << 3)) + 8;
        if (t178 == 1) {
            t179 = (u32)sub_1CF6A4(r0);
            t180 = xr.r1;
            r0 = t179;
            r1 = t180;
            r2 = 0;
            r14 = 0;
            if (t179 != 0) goto L_218108;
        }
        t181 = *G<u32>(r8 + 4);
        t183 = *G<u8>(*G<u32>(r10) + 0x1eac);
        cnd_217b08 = (s32)t183 > (s32)(r4 + 1);
        r0 = t183;
        r4 = r4 + 1;
        r9 = (((t181 & 0x200) != 0) ? 1 : r9);
        if (cnd_217b08) goto L_217ad4;
    }
    t184 = *G<u32>(fr + 0x40);
    *G<u16>(t184) = 0;
    r0 = t184;
    r1 = 0;
    if (r9 == 0) goto L_217b58;
    *G<u16>(r7) = 0xf;
    r1 = 0xf;
    r0 = 0x14;
L_217b50:
    *G<u16>(r5) = r0;
    goto L_218108;
L_217b58:
    t185 = *G<u16>(r5);
    *G<u16>(r5) = t185 + 1;
    r0 = t185 + 1;
L_217b64:
    return 1;
L_217b70:
    t186 = *G<u16>(r7);
    if (t186 == 0) { *G<u16>(r5) = ((t186 == 0) ? 0xb : t186); }
    r0 = ((t186 == 0) ? 0xb : t186);
    if (t186 != 0) goto L_217418;
L_217b84:
    t188 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r11);
    *G<u32>(fr + 0x14) = t188;
    *G<u32>(fr + 0x2c) = t188 + 0x3b8;
    *G<u32>(fr + 0x10) = (r6 + (r11 << 3)) + 0x48;
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x14) + 0x330;
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x14) + 0x316;
    t191 = *G<u32>(fr + 0x2c);
    t192 = *G<u32>(0x2ec77c);
    t194 = (u32)sub_1CEF2C(t192, *G<u16>(t191) & 0xff, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t195 = *G<u32>(fr + 8);
    *G<u16>(*G<u32>(fr + 4)) = 0;
    *G<u16>(*G<u32>(fr + 0x28)) = 0;
    t199 = *G<u16>(*G<u32>(fr + 0x10));
    r4 = 0x2ec77c;
    r1 = 0;
    r0 = t199;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = t195 & 0xff;
    if (t199 != 0) {
        *G<u16>(r9) = 0;
        r0 = 0;
        r4 = 0;
        if ((s32)r10 > (s32)0) {
        L_217c24:
            t200 = *G<u32>(0x2ec77c);
            t201 = *G<u16>(((t200 + (r11 << 6)) + ((r4 & 0xff) << 3)) + 0xdfc);
            r0 = ((t200 + (r11 << 6)) + ((r4 & 0xff) << 3)) + 0xd00;
            r1 = t201;
            if (t201 != 0) {
                *G<u16>(r9) = *G<u16>(r9) + 1;
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t204 = (u32)sub_1CF250(*G<u32>(fr + 0x14), r1, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t205 = *G<u32>(fr + 0x28);
                *G<u16>(t205) = 1;
                r2 = 0;
                r0 = 1;
                r3 = 0;
                r1 = t205;
                r14 = 0;
                r6 = r6 + 0xa;
            }
            cnd_217c84 = (s32)(r4 + 1) < (s32)r10;
            r4 = r4 + 1;
            if (cnd_217c84) goto L_217c24;
        }
        t206 = *G<u16>(r9);
        t207 = *G<u32>(fr + 0x10);
        t208 = *G<u32>(fr + 0x2c);
        t209 = *G<u16>(t207);
        t210 = *G<u16>(t208);
        *G<u32>(fr + 8) = 0;
        r0 = t210;
        r1 = 0;
        r4 = r6 - 0xa;
        r2 = t209;
        if (t206 > 1) {
            *G<u32>(fr + 0) = r0;
            *G<u32>(fr + 4) = r2;
            t211 = *G<u32>(fr + 0x14);
            t213 = (u32)sub_1CF354(t211, *G<u32>(fr + 0x10), r4, 0x904, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r0 = t213;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = r0;
            *G<u32>(fr + 4) = r2;
            t214 = *G<u32>(fr + 0x14);
            t216 = (u32)sub_1CF354(t214, *G<u32>(fr + 0x10), r4, 0x903, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r0 = t216;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t217 = *G<u32>(fr + 0x28);
        *G<u16>(t217) = 1;
        t218 = *G<u8>(r8);
        r2 = t217;
        r0 = t218;
        r1 = 1;
        r6 = t218 + r4;
    }
    t220 = *G<u32>(*G<u32>(fr + 0x10) + 4);
    r0 = t220;
    if ((t220 & 0x780000) != 0) {
        t221 = *G<u32>(0x2ec8d0);
        t223 = *G<u32>(*G<u32>(t221 + 0x218));
        if (t223 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t221 + 0x220) = (r0 << 0x11) >> 0x1b; }
        if (t223 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t221 + 0x228) = ((t223 > ((r0 << 0x11) >> 0x1b)) ? 1 : t223); }
        t224 = (u32)HAND(Cursor_ElementAddr(t221 + 0x214, ((t223 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
        *G<u32>(t221 + 0x224) = t224;
        t226 = *G<u16>(*G<u32>(fr + 0x10));
        t228 = *G<u16>(*G<u32>(fr + 0x2c));
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t228;
        *G<u32>(fr + 8) = 0;
        t229 = *G<u16>(t224 + 0x14);
        r1 = 0;
        r0 = t224;
        r4 = t221 + 0x214;
        r2 = r6;
        r14 = 0;
        r3 = t229;
        if (t226 != 0) {
            t231 = (u32)sub_1CF250(*G<u32>(fr + 0x14), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t231;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t232 = *G<u32>(fr + 0x14);
            t234 = (u32)sub_1CF354(t232, *G<u32>(fr + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t234;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t235 = *G<u32>(fr + 0x28);
        t236 = *G<u8>(r8);
        *G<u16>(t235) = 1;
        r1 = t235;
        r2 = t236;
        r0 = 1;
        r6 = r6 + t236;
    } else {
        if (r1 == 0) {
            if ((r0 & 0x7c00) != 0) {
                t237 = *G<u32>(0x2ec8d0);
                t239 = *G<u32>(*G<u32>(t237 + 0x218));
                if (t239 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t237 + 0x220) = (r0 << 0x11) >> 0x1b; }
                if (t239 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t237 + 0x228) = ((t239 > ((r0 << 0x11) >> 0x1b)) ? 1 : t239); }
                t240 = (u32)HAND(Cursor_ElementAddr(t237 + 0x214, ((t239 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
                *G<u32>(t237 + 0x224) = t240;
                t242 = *G<u32>(*G<u32>(fr + 0x10) + 4);
                t244 = *G<u8>((*G<u32>(fr + 0x30) + ((t242 << 0x11) >> 0x1b)) + 0x70);
                r1 = t244;
                r0 = t240;
                r4 = t237 + 0x214;
                r2 = t242 << 0x11;
                r14 = 0;
                if (t244 == 0) {
                    t245 = *G<u8>(r0 + 0x27);
                    r2 = t245 << 0x1c;
                    r1 = 1;
                    if (1 != ((t245 << 0x1c) >> 0x1d)) goto L_217e88;
                    t246 = *G<u32>(fr + 0x30);
                    t247 = *G<u8>(r0 + 0x29);
                    t248 = *G<u8>(t247 + (t246 + 0x70));
                    r1 = t248;
                    r2 = t247;
                    if (t248 == 0) goto L_217e88;
                }
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t250 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r6, 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t250;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_217f00;
            L_217e88:
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t251 = *G<u16>(r0 + 0x10);
                t253 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r6, t251, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r1 = 0;
                r3 = 0;
                r0 = t253;
                r2 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t255 = (u32)sub_1CF250(*G<u32>(fr + 0x14), 0, r6, 0x915, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t255;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        L_217f00:
            t256 = *G<u32>(fr + 0x28);
            t257 = *G<u8>(r8);
            *G<u16>(t256) = 0;
            r1 = t256;
            r2 = t257;
            r0 = 0;
            r6 = r6 + t257;
        }
    }
    *G<u16>(r7) = ftou(((float)(s32)r6 * 0.5f));
    *G<u16>(*G<u32>(fr + 0x40)) = 0x1e;
    t259 = *G<u16>(r5);
    *G<u16>(r5) = t259 + 1;
    f0 = u2f(ftou(((float)(s32)r6 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t259 + 1;
    goto L_218108;
L_217f4c:
    t260 = *G<u16>(r7);
    r0 = t260;
    if (t260 != 0) goto L_217418;
    t262 = *G<u16>(*G<u32>(fr + 0x40));
    r0 = t262;
    if (t262 == 0) goto L_217b58;
    *G<u16>(*G<u32>(fr + 0x40)) = r0 - 1;
    t265 = (u32)sub_1DE974(*G<u32>(0x2ec77c), r11);
    t266 = *G<u16>(0x316 + t265);
    r1 = t266;
    r0 = t265;
    r2 = 0;
    r14 = 0;
    if (t266 == 1) {
        t267 = (u32)sub_1CF6A4(r0);
        t268 = xr.r1;
        r0 = t267;
        r1 = t268;
        r2 = 0;
        r14 = 0;
        if (t267 != 0) goto L_218108;
    }
    t269 = *G<u32>(fr + 0x40);
    *G<u16>(t269) = 0;
    r0 = t269;
    r1 = 0;
    goto L_217b58;
L_217fb4:
    t270 = *G<u16>(r7);
    r0 = t270;
    if (t270 != 0) goto L_217418;
    t271 = *G<u32>(fr + 0x2c);
    t273 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t271);
    t275 = *G<u32>(fr + 0x2c);
    t277 = (u32)sub_1CF730(*G<u32>(0x2ec77c), t275, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t279 = (u32)sub_1D515C(*G<u32>(0x2ec77c));
    t280 = (u32)sub_1E4360(t273, 0, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t281 = *G<u16>(t273 + 0x3b8);
    r9 = 0x2ec77c;
    r1 = t281;
    r0 = t280;
    r2 = 0;
    r14 = 0;
    r4 = t273;
    r6 = t273 + 0x3b8;
    r3 = 0;
    if (t281 == 0x3c) {
        *G<u8>(r4 + 0x217) = 0x27;
        *G<u8>(r4 + 0x21a) = 0;
        *G<u8>(r4 + 0x1cf) = 6;
        r3 = 0x27;
        r2 = 0;
        r0 = 6;
    }
    t282 = *G<u32>(0x2ec8d0);
    t284 = *G<u32>(*G<u32>(t282 + 0x50c));
    if (t284 > r1) { *G<u32>(t282 + 0x514) = r1; }
    if (t284 > r1) { *G<u8>(t282 + 0x51c) = ((t284 > r1) ? 1 : t284); }
    t285 = (u32)HAND(Cursor_ElementAddr(t282 + 0x508, ((t284 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t282 + 0x518) = t285;
    t286 = *G<u16>(t285 + 0x1e);
    r0 = t285;
    r4 = t282 + 0x508;
    r1 = t286;
    r2 = 0;
    r14 = 0;
    if (t286 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t288 = (u32)sub_1D5278(*G<u32>(r9), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t289 = xr.r1;
        r0 = t288;
        r3 = 0;
        r2 = 0;
        r1 = t289;
        r14 = 0;
    }
    t290 = *G<u8>(r8);
    *G<u16>(r7) = ftou(((float)(s32)t290 * 0.5f));
    t291 = *G<u32>(fr + 0x2c);
    t293 = (u32)sub_1DE860(*G<u32>(r9), t291);
    *G<u8>(t293 + 0x41a) = 5;
    t295 = *G<u16>(r5);
    *G<u16>(r5) = t295 + 1;
    r0 = t295 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t290 * 0.5f)));
    r1 = 5;
    r2 = 0;
    r14 = 0;
    goto L_218108;
L_2180d4:
    t296 = *G<u16>(r7);
    r0 = t296;
    if (t296 != 0) goto L_217418;
    t297 = *G<u32>(fr + 0x2c);
    t299 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t297);
    t301 = (u32)sub_1CF6A4(t299);
    t302 = xr.r1;
    r0 = t301;
    r1 = t302;
    r2 = 0;
    r14 = 0;
    if (t301 == 0) goto L_217b58;
L_218108:
    return 0;
}

// 0x21811c: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CEF2C, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_1E4D30, sub_1EE12C, sub_20A514
GFUNC(0x21811c, u32, sub_21811C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 4) = r0 + 0x316;
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 8) = t5;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r11 = 0x2ec77c;
    r8 = t1;
    r1 = t8;
    r9 = t2 + 0x97;
    r12 = t3 << 0x1c;
    r3 = t3 << 0xb;
    r2 = 0;
    r10 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    r7 = r0 + 0x318;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_2181cc;
        case 1: goto L_2182a4;
        case 2: goto L_2182dc;
        case 3: goto L_218394;
        case 4: goto L_218404;
    }
    goto L_2183e0;
L_2181cc:
    t10 = *G<u32>(fr + 0xc);
    t12 = (u32)sub_1CB144(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t13 = *G<u32>(fr + 0);
    t15 = (u32)sub_1DE974(*G<u32>(r11), t13);
    t17 = (u32)sub_1EE12C(*G<u32>(t15 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1E4D30(t15, 0xe, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t23 = *G<u32>(0x2ec8d0);
    t25 = *G<u32>(*G<u32>(t23 + 0xe4));
    if (t25 > r10) { *G<u32>(t23 + 0xec) = r10; }
    if (t25 > r10) { *G<u8>(t23 + 0xf4) = 1; }
    t26 = (u32)HAND(Cursor_ElementAddr(t23 + 0xe0, ((t25 <= r10) ? 0xffffffff : r10)));
    *G<u32>(t23 + 0xf0) = t26;
    t27 = *G<u32>(t26 + 8);
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t15;
    r7 = 1;
    r5 = t23 + 0xe0;
    if (t27 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t29 = (u32)sub_1D5278(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t30 = xr.r1;
        r0 = t29;
        r3 = 0;
        r2 = 0;
        r1 = t30;
        r14 = 0;
    }
    t31 = *G<u8>(r9);
    *G<u16>(r6) = ftou(((float)(s32)t31 * f16));
    t32 = *G<u16>(r4);
    *G<u16>(r4) = t32 + 1;
    r0 = t32 + 1;
    f0 = u2f(ftou(((float)(s32)t31 * f16)));
    goto L_2183e0;
L_2182a4:
    t33 = *G<u16>(r6);
    r0 = t33;
    if (t33 == 0) goto L_2182bc;
L_2182b0:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_2183e0;
L_2182bc:
    t34 = (u32)sub_1CF6A4(r5);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r14 = 0;
    if (t34 != 0) goto L_2183e0;
    t36 = *G<u16>(r4);
    *G<u16>(r4) = t36 + 1;
    r0 = t36 + 1;
L_2182dc:
    t37 = *G<u32>(fr + 0);
    t39 = (u32)sub_1DE974(*G<u32>(r11), t37);
    *G<u32>(fr + 0xc) = t39;
    t40 = *G<u32>(fr + 0);
    t41 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = (r8 + (t40 << 3)) + 0x48;
    t42 = *G<u32>(fr + 0xc);
    t44 = (u32)sub_1CEF2C(*G<u32>(r11), t41, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u16>(*G<u32>(fr + 4)) = 0;
    *G<u16>(t42 + 0x316) = 0;
    t46 = *G<u16>(t39 + 0x3b8);
    t47 = *G<u32>(fr + 8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t46;
    *G<u32>(fr + 8) = 0;
    t48 = *G<u32>(fr + 0xc);
    t50 = (u32)sub_1CF354(t48, *G<u32>(fr + 0x10), t47 & 0xff, 0x9c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u16>(t42 + 0x316) = 1;
    t51 = *G<u8>(r9);
    *G<u16>(r6) = ftou(((float)(s32)(t51 + (t47 & 0xff)) * f16));
    *G<u16>(r7) = 0x1e;
    t52 = *G<u16>(r4);
    *G<u16>(r4) = t52 + 1;
    r1 = 0x1e;
    r0 = t52 + 1;
    r2 = 0;
    r14 = 0;
    r10 = t39 + 0x3b8;
    f0 = u2f(ftou(((float)(s32)(t51 + (t47 & 0xff)) * f16)));
    r5 = t42 + 0x316;
    r3 = 0;
    r8 = t47 & 0xff;
    goto L_2183e0;
L_218394:
    t53 = *G<u16>(r6);
    r0 = t53;
    if (t53 != 0) goto L_2182b0;
    t54 = *G<u16>(r7);
    r0 = t54;
    if (t54 == 0) goto L_2183f8;
    *G<u16>(r7) = r0 - 1;
    t55 = *G<u32>(fr + 0);
    t57 = (u32)sub_1DE974(*G<u32>(r11), t55);
    t58 = *G<u16>(0x316 + t57);
    r0 = t57;
    r1 = t58;
    r2 = 0;
    r14 = 0;
    if (t58 != 1) goto L_2183f0;
    t59 = (u32)sub_1CF6A4(r0);
    t60 = xr.r1;
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r14 = 0;
    if (t59 == 0) goto L_2183f0;
L_2183e0:
    return 0;
L_2183f0:
    *G<u16>(r7) = 0;
    r0 = 0;
L_2183f8:
    t61 = *G<u16>(r4);
    *G<u16>(r4) = t61 + 1;
    r0 = t61 + 1;
L_218404:
    return 1;
}

// 0x218434: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CB318, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_1E4D30, sub_1EE12C, sub_20A514
GFUNC(0x218434, u32, sub_218434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t57{}, t59{}, t61{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t9{};
    bool cnd_218540{}, cnd_2186c4{}, cnd_218824{};
    u32 fl_2186e0a{}, fl_2186e0b{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t2 + 0x97;
    *G<u32>(fr + 0) = (t3 << 0xb) >> 0x17;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x10) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r9 = r0;
    r11 = 0x2ec77c;
    r5 = t1;
    r1 = t8;
    r2 = 0;
    r3 = t3 << 0xb;
    r4 = (t3 << 0x1c) >> 0x1d;
    r14 = 0;
    r6 = r0 + 0x312;
    r8 = r0 + 0x314;
    f17 = 0.0f;
    f16 = 0.5f;
    r10 = 0;
    r0 = t9;
    switch (t9) {
        case 0: goto L_2184d4;
        case 1: goto L_2185f8;
        case 2: goto L_218630;
        case 3: goto L_2187a4;
        case 4: goto L_218854;
    }
    goto L_218814;
L_2184d4:
    t11 = (u32)sub_1CB144(*G<u32>(r11), r4, 0, 0, f17, f1, 0, 0, f2, f3);
    t13 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t13 > (s32)0) {
    L_218500:
        t15 = (u32)sub_1DE974(*G<u32>(r11), r4);
        t16 = *G<u32>(t15 + 4);
        t17 = *G<u32>((r5 + (r4 << 3)) + 0x4c);
        r0 = t17;
        r1 = t16;
        r2 = 0;
        r14 = 0;
        r7 = t15;
        if ((t17 & 0x100) != 0) {
            t18 = (u32)sub_1EE12C(r1, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
            t19 = (u32)sub_1E4D30(r7, 0xe, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t20 = xr.r1;
            r0 = t19;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_218540 = (s32)t22 > (s32)(r4 + 1);
        r0 = t22;
        r4 = r4 + 1;
        if (cnd_218540) goto L_218500;
    }
    t25 = vcallx(r9, 5, *G<u32>(*G<u32>(r9) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t26 = *G<u32>(fr + 0);
    t27 = *G<u32>(0x2ec8d0);
    t29 = *G<u32>(*G<u32>(t27 + 0xe4));
    if (t29 > t26) { *G<u32>(t27 + 0xec) = t26; }
    if (t29 > t26) { *G<u8>(t27 + 0xf4) = ((t29 > t26) ? 1 : t29); }
    t30 = (u32)HAND(Cursor_ElementAddr(t27 + 0xe0, ((t29 <= t26) ? 0xffffffff : t26)));
    *G<u32>(t27 + 0xf0) = t30;
    t31 = *G<u32>(t30 + 8);
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t27 + 0xe0;
    if (t31 != 0) {
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t33 = (u32)sub_1D5278(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t34 = xr.r1;
        r3 = 0;
        r0 = t33;
        r2 = 0;
        r1 = t34;
        r14 = 0;
    }
    t36 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r8) = ftou(((float)(s32)t36 * f16));
    t37 = *G<u16>(r6);
    *G<u16>(r6) = t37 + 1;
    r0 = t37 + 1;
    f0 = u2f(ftou(((float)(s32)t36 * f16)));
    goto L_218814;
L_2185f8:
    t38 = *G<u16>(r8);
    r0 = t38;
    if (t38 == 0) goto L_218610;
L_218604:
    *G<u16>(r8) = r0 - 1;
    r0 = r0 - 1;
    goto L_218814;
L_218610:
    t39 = (u32)sub_1CF6A4(r9);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r14 = 0;
    if (t39 != 0) goto L_218814;
    t41 = *G<u16>(r6);
    *G<u16>(r6) = t41 + 1;
    r0 = t41 + 1;
L_218630:
    t43 = (u32)sub_1CB318(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = 0;
    t45 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r7 = 0;
    r4 = 0;
    if ((s32)t45 > (s32)0) {
    L_218668:
        t47 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(t47 + 0x316) = r10;
        t48 = *G<u32>((r5 + (r4 << 3)) + 0x4c);
        r0 = t47;
        r1 = (r5 + (r4 << 3)) + 0x48;
        r2 = 1;
        r14 = 0;
        r3 = t47 + 0x316;
        r12 = t48;
        if ((t48 & 0x100) != 0) {
            *G<u16>(r3) = r2;
            *G<u32>(fr + 0x14) = (u32)(u16)r4;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t49 = (u32)sub_1CF354(r0, r1, r9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r7 = (u32)(u16)(r7 + 1);
            r3 = 0;
            r0 = t49;
            r1 = 0;
            r14 = 0;
        }
        t51 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_2186c4 = (s32)t51 > (s32)(r4 + 1);
        r0 = t51;
        r4 = r4 + 1;
        if (cnd_2186c4) goto L_218668;
    }
    t52 = *G<u32>(fr + 0x14);
    t54 = (u32)sub_1DE974(*G<u32>(r11), t52);
    fl_2186e0a = r7;
    fl_2186e0b = 1;
    r1 = t54 + 0x3b8;
    r0 = t54;
    r2 = 0;
    r14 = 0;
    if (r7 == 1) goto L_218758;
    if (fl_2186e0a > fl_2186e0b) {
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r10;
        t55 = (u32)sub_1CF250(r0, 0, r9, 0x9c9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t57 = *G<u8>(*G<u32>(fr + 0xc));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t57;
        r14 = 0;
        r9 = r9 + t57;
    }
L_218724:
    *G<u16>(r8) = ftou(((float)(s32)r9 * f16));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t59 = *G<u16>(r6);
    *G<u16>(r6) = t59 + 1;
    f0 = u2f(ftou(((float)(s32)r9 * f16)));
    r1 = 0x1e;
    r0 = t59 + 1;
    goto L_218814;
L_218758:
    *G<u32>(fr + 0) = *G<u16>(r1);
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t61 = (u32)sub_1CF250(r0, 0, r9, 0x9c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t63 = *G<u8>(*G<u32>(fr + 0xc));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t63;
    r14 = 0;
    r9 = r9 + t63;
    goto L_218724;
L_2187a4:
    t64 = *G<u16>(r8);
    r0 = t64;
    if (t64 != 0) goto L_218604;
    t66 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t66;
    if (t66 == 0) goto L_218848;
    t67 = *G<u32>(fr + 0x10);
    *G<u16>(t67) = r0 - 1;
    t69 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r1 = t67;
    r0 = t69;
    r4 = 0;
    if ((s32)t69 <= (s32)0) goto L_218840;
L_2187e8:
    t71 = (u32)sub_1DE974(*G<u32>(r11), r4);
    t72 = *G<u16>(0x316 + t71);
    r0 = t71;
    r1 = t72;
    r2 = 0;
    r14 = 0;
    if (t72 != 1) goto L_218824;
    t73 = (u32)sub_1CF6A4(r0);
    t74 = xr.r1;
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r14 = 0;
    if (t73 == 0) goto L_218824;
L_218814:
    return 0;
L_218824:
    t76 = *G<u8>(*G<u32>(r11) + 0x1ead);
    cnd_218824 = (s32)t76 > (s32)(r4 + 1);
    r0 = t76;
    r4 = r4 + 1;
    if (cnd_218824) goto L_2187e8;
L_218840:
    t77 = *G<u32>(fr + 0x10);
    *G<u16>(t77) = r10;
    r0 = t77;
L_218848:
    t78 = *G<u16>(r6);
    *G<u16>(r6) = t78 + 1;
    r0 = t78 + 1;
L_218854:
    return 1;
}

// 0x218868: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CB318, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x218868, u32, sub_218868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t36{}, t38{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t7{}, t8{}, t9{};
    bool cnd_218a6c{}, cnd_218b64{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x10) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r11 = 0x2ec77c;
    r6 = t1;
    r3 = t2;
    r9 = t2 + 0x97;
    r12 = t3 << 0x1c;
    r2 = 0;
    r1 = t8;
    r10 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r5 = r0 + 0x312;
    r7 = r0 + 0x314;
    r8 = r0 + 0x318;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_218908;
        case 1: goto L_2189b4;
        case 2: goto L_2189ec;
        case 3: goto L_218aec;
        case 4: goto L_218b94;
    }
    goto L_218b54;
L_218908:
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_1CB144(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t15 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r10) { *G<u32>(t16 + 0xec) = r10; }
    if (t18 > r10) { *G<u8>(t16 + 0xf4) = ((t18 > r10) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= r10) ? 0xffffffff : r10)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_1D5278(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t24 = *G<u8>(r9);
    *G<u16>(r7) = ftou(((float)(s32)t24 * f16));
    t25 = *G<u16>(r5);
    *G<u16>(r5) = t25 + 1;
    r0 = t25 + 1;
    f0 = u2f(ftou(((float)(s32)t24 * f16)));
    goto L_218b54;
L_2189b4:
    t26 = *G<u16>(r7);
    r0 = t26;
    if (t26 == 0) goto L_2189cc;
L_2189c0:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_218b54;
L_2189cc:
    t27 = (u32)sub_1CF6A4(r4);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r14 = 0;
    if (t27 != 0) goto L_218b54;
    t29 = *G<u16>(r5);
    *G<u16>(r5) = t29 + 1;
    r0 = t29 + 1;
L_2189ec:
    t31 = (u32)sub_1CB318(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = 0;
    t33 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r10 = (((s32)t33 > (s32)0) ? 1 : r10);
    if ((s32)t33 > (s32)0) {
    L_218a24:
        t35 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(0x316 + t35) = r10;
        t36 = *G<u16>(0x382 + t35);
        r0 = t35;
        r1 = (r6 + (r4 << 3)) + 0x48;
        r2 = t36;
        r14 = 0;
        r3 = 0x382;
        r12 = 0x316;
        if (t36 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t38 = (u32)sub_1CF354(r0, r1, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r3 = 0;
            r0 = t38;
            r1 = 0;
            r14 = 0;
        }
        t40 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_218a6c = (s32)t40 > (s32)(r4 + 1);
        r0 = t40;
        r4 = r4 + 1;
        if (cnd_218a6c) goto L_218a24;
    }
    t41 = *G<u32>(fr + 0x10);
    t43 = (u32)sub_1DE974(*G<u32>(r11), t41);
    t44 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t45 = (u32)sub_1CF250(t43, 0, t44, 0x9c5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t46 = *G<u8>(r9);
    t47 = *G<u32>(fr + 0xc);
    *G<u16>(r7) = ftou(((float)(s32)(t47 + t46) * f16));
    *G<u16>(r8) = 0x1e;
    t48 = *G<u16>(r5);
    *G<u16>(r5) = t48 + 1;
    r1 = 0x1e;
    r0 = t48 + 1;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f0 = u2f(ftou(((float)(s32)(t47 + t46) * f16)));
    goto L_218b54;
L_218aec:
    t49 = *G<u16>(r7);
    r0 = t49;
    if (t49 != 0) goto L_2189c0;
    t50 = *G<u16>(r8);
    r0 = t50;
    if (t50 == 0) goto L_218b88;
    *G<u16>(r8) = r0 - 1;
    t52 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t52;
    r4 = 0;
    if ((s32)t52 <= (s32)0) goto L_218b80;
L_218b28:
    t54 = (u32)sub_1DE974(*G<u32>(r11), r4);
    t55 = *G<u16>(0x316 + t54);
    r0 = t54;
    r1 = t55;
    r2 = 0;
    r14 = 0;
    if (t55 != 1) goto L_218b64;
    t56 = (u32)sub_1CF6A4(r0);
    t57 = xr.r1;
    r0 = t56;
    r1 = t57;
    r2 = 0;
    r14 = 0;
    if (t56 == 0) goto L_218b64;
L_218b54:
    return 0;
L_218b64:
    t59 = *G<u8>(*G<u32>(r11) + 0x1ead);
    cnd_218b64 = (s32)t59 > (s32)(r4 + 1);
    r0 = t59;
    r4 = r4 + 1;
    if (cnd_218b64) goto L_218b28;
L_218b80:
    *G<u16>(r8) = 0;
    r0 = 0;
L_218b88:
    t60 = *G<u16>(r5);
    *G<u16>(r5) = t60 + 1;
    r0 = t60 + 1;
L_218b94:
    return 1;
}

// 0x218bc8: machine-generated draft
// not decompiled yet: sub_1CB144, sub_1CB318, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x218bc8, u32, sub_218BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t36{}, t38{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t7{}, t8{}, t9{};
    bool cnd_218dcc{}, cnd_218efc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x10) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r11 = 0x2ec77c;
    r6 = t1;
    r3 = t2;
    r9 = t2 + 0x97;
    r12 = t3 << 0x1c;
    r2 = 0;
    r1 = t8;
    r10 = (t3 << 0xb) >> 0x17;
    r14 = 0;
    r5 = r0 + 0x312;
    r7 = r0 + 0x314;
    r8 = r0 + 0x318;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_218c68;
        case 1: goto L_218d14;
        case 2: goto L_218d4c;
        case 3: goto L_218e84;
        case 4: goto L_218f2c;
    }
    goto L_218eec;
L_218c68:
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_1CB144(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t15 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r10) { *G<u32>(t16 + 0xec) = r10; }
    if (t18 > r10) { *G<u8>(t16 + 0xf4) = ((t18 > r10) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0xe0, ((t18 <= r10) ? 0xffffffff : r10)));
    *G<u32>(t16 + 0xf0) = t19;
    t20 = *G<u32>(t19 + 8);
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_1D5278(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t24 = *G<u8>(r9);
    *G<u16>(r7) = ftou(((float)(s32)t24 * f16));
    t25 = *G<u16>(r5);
    *G<u16>(r5) = t25 + 1;
    r0 = t25 + 1;
    f0 = u2f(ftou(((float)(s32)t24 * f16)));
    goto L_218eec;
L_218d14:
    t26 = *G<u16>(r7);
    r0 = t26;
    if (t26 == 0) goto L_218d2c;
L_218d20:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_218eec;
L_218d2c:
    t27 = (u32)sub_1CF6A4(r4);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r14 = 0;
    if (t27 != 0) goto L_218eec;
    t29 = *G<u16>(r5);
    *G<u16>(r5) = t29 + 1;
    r0 = t29 + 1;
L_218d4c:
    t31 = (u32)sub_1CB318(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = 0;
    t33 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r10 = (((s32)t33 > (s32)0) ? 1 : r10);
    if ((s32)t33 > (s32)0) {
    L_218d84:
        t35 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(0x316 + t35) = r10;
        t36 = *G<u16>(0x382 + t35);
        r0 = t35;
        r1 = (r6 + (r4 << 3)) + 0x48;
        r2 = t36;
        r14 = 0;
        r3 = 0x382;
        r12 = 0x316;
        if (t36 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t38 = (u32)sub_1CF354(r0, r1, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r3 = 0;
            r0 = t38;
            r1 = 0;
            r14 = 0;
        }
        t40 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_218dcc = (s32)t40 > (s32)(r4 + 1);
        r0 = t40;
        r4 = r4 + 1;
        if (cnd_218dcc) goto L_218d84;
    }
    t41 = *G<u32>(fr + 0x10);
    t43 = (u32)sub_1DE974(*G<u32>(r11), t41);
    t44 = *G<u32>(0x2ef478);
    t45 = *G<u8>(t44 + 0x3f4);
    if (t45 == 0) { t46 = *G<u8>(t44 + 0x3f5); }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r1 = 0;
    r0 = t43;
    r2 = t45;
    r14 = 0;
    if (!((t45 == 0) && (((t45 == 0) ? t46 : t44) == 0))) {
        t48 = (u32)sub_1CF250(r0, r1, *G<u32>(fr + 0xc), 0x9c7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r3 = 0;
        r2 = 0;
        r0 = t48;
        r1 = 0;
        r14 = 0;
    } else {
        t50 = (u32)sub_1CF250(r0, 0, *G<u32>(fr + 0xc), 0x9c6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t50;
        r14 = 0;
    }
    t51 = *G<u8>(r9);
    t52 = *G<u32>(fr + 0xc);
    *G<u16>(r7) = ftou(((float)(s32)(t52 + t51) * f16));
    *G<u16>(r8) = 0x1e;
    t53 = *G<u16>(r5);
    *G<u16>(r5) = t53 + 1;
    r1 = 0x1e;
    r0 = t53 + 1;
    f0 = u2f(ftou(((float)(s32)(t52 + t51) * f16)));
    goto L_218eec;
L_218e84:
    t54 = *G<u16>(r7);
    r0 = t54;
    if (t54 != 0) goto L_218d20;
    t55 = *G<u16>(r8);
    r0 = t55;
    if (t55 == 0) goto L_218f20;
    *G<u16>(r8) = r0 - 1;
    t57 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r0 = t57;
    r4 = 0;
    if ((s32)t57 <= (s32)0) goto L_218f18;
L_218ec0:
    t59 = (u32)sub_1DE974(*G<u32>(r11), r4);
    t60 = *G<u16>(0x316 + t59);
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r14 = 0;
    if (t60 != 1) goto L_218efc;
    t61 = (u32)sub_1CF6A4(r0);
    t62 = xr.r1;
    r0 = t61;
    r1 = t62;
    r2 = 0;
    r14 = 0;
    if (t61 == 0) goto L_218efc;
L_218eec:
    return 0;
L_218efc:
    t64 = *G<u8>(*G<u32>(r11) + 0x1ead);
    cnd_218efc = (s32)t64 > (s32)(r4 + 1);
    r0 = t64;
    r4 = r4 + 1;
    if (cnd_218efc) goto L_218ec0;
L_218f18:
    *G<u16>(r8) = 0;
    r0 = 0;
L_218f20:
    t65 = *G<u16>(r5);
    *G<u16>(r5) = t65 + 1;
    r0 = t65 + 1;
L_218f2c:
    return 1;
}

// 0x218f68: machine-generated draft
// not decompiled yet: sub_1CE9D4, sub_1CEAB4, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE860, sub_1DE974, sub_1E4360, sub_20A514
GFUNC(0x218f68, u32, sub_218F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t129{}, t13{}, t130{}, t131{}, t133{}, t135{}, t136{}, t137{}, t139{}, t141{}, t142{}, t144{}, t147{}, t149{}, t15{}, t150{}, t151{}, t154{}, t155{}, t157{}, t158{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t168{}, t170{}, t171{}, t172{}, t173{}, t174{}, t177{}, t178{}, t18{}, t180{}, t181{}, t182{}, t184{}, t185{}, t187{}, t188{}, t190{}, t191{}, t193{}, t195{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t203{}, t205{}, t207{}, t209{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t216{}, t218{}, t219{}, t221{}, t222{}, t224{}, t226{}, t227{}, t228{}, t230{}, t232{}, t233{}, t234{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t46{}, t48{}, t50{}, t51{}, t53{}, t55{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t91{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_21913c{}, cnd_219628{}, cnd_219754{}, fc_219430_ne{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x14) = r0 + 0x3b8;
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    *G<u32>(fr + 0x40) = t2 + 0x97;
    *G<u32>(fr + 0x3c) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 8) = (t3 << 3) >> 0x1d;
    *G<u32>(fr + 0xc) = t4 & 1;
    t6 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x44) = r0 + 0x318;
    *G<u32>(fr + 0x34) = r0 + 0x31c;
    *G<u32>(fr + 0x38) = r0 + 0x31e;
    t8 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r1 = t9;
    r5 = t1;
    r2 = 0;
    r3 = t3 << 3;
    r14 = 0;
    r8 = r0 + 0x31a;
    r7 = r0 + 0x312;
    r9 = r0 + 0x314;
    r0 = t10;
    switch (t10) {
        case 0: goto L_21904c;
        case 1: goto L_2191c4;
        case 2: goto L_2196a8;
        case 3: goto L_2199c0;
        case 4: goto L_2199a4;
        case 5: goto L_2199a4;
        case 6: goto L_2199a4;
        case 7: goto L_2199a4;
        case 8: goto L_2199a4;
        case 9: goto L_2199a4;
        case 10: goto L_219820;
        case 11: goto L_219970;
        case 12: goto L_2199c0;
    }
    goto L_2199a4;
L_21904c:
    t11 = *G<u32>(fr + 8);
    t13 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t11);
    t15 = *G<u32>(t13 + 4);
    *G<u32>(fr + 0) = 0;
    t16 = *G<u32>(fr + 8);
    t18 = (u32)sub_1CEAB4(*G<u32>(0x2ec77c), 1, t16, t15, f0, f1, *G<u32>(fr + 0));
    t21 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u16>(r8) = 0;
    *G<u16>(*G<u32>(fr + 0x34)) = 0;
    t24 = *G<u8>(*G<u32>(0x2ec77c) + 0x1ead);
    r9 = 0x2ec77c;
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r10 = 0;
    r4 = 0;
    f16 = (((s32)t24 > (s32)0) ? 0.0f : f16);
    r11 = (((s32)t24 > (s32)0) ? 1 : r11);
    if ((s32)t24 > (s32)0) {
    L_2190b8:
        t26 = (u32)sub_1DE974(*G<u32>(r9), r4);
        t27 = *G<u32>(r5);
        r0 = t26;
        r1 = t27 << 0x14;
        r2 = lslr(r11, r4);
        r14 = 0;
        r6 = t26 + 0x316;
        if ((lslr(r11, r4) & ((t27 << 0x14) >> 0x18)) != 0) {
            *G<u16>(r8) = *G<u16>(r8) + 1;
            t29 = *G<u32>(fr + 0x3c);
            t30 = *G<u32>(r9);
            t31 = *G<u16>(((t30 + (t29 << 6)) + ((r4 & 0xff) << 3)) + 0xdfc);
            r1 = t31;
            r2 = t30 + (t29 << 6);
            r3 = t29;
            if (t31 != 0) {
                t32 = *G<u32>(fr + 0x34);
                t33 = *G<u32>(fr + 0x34);
                t34 = *G<u16>(t32);
                *G<u16>(t33) = t34 + 1;
                r1 = t34 + 1;
                r2 = t33;
            }
            t37 = vcallx(r0, 6, 1, 0, *G<u32>(*G<u32>(r0) + 0x18), f16, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t37;
            r14 = 0;
        }
        *G<u16>(r6) = r10;
        t39 = *G<u8>(*G<u32>(r9) + 0x1ead);
        cnd_21913c = (s32)t39 > (s32)(r4 + 1);
        r0 = t39;
        r4 = r4 + 1;
        if (cnd_21913c) goto L_2190b8;
    }
    t41 = *G<u16>(*G<u32>(fr + 0x34));
    *G<u16>(*G<u32>(fr + 0x38)) = t41;
    t43 = *G<u16>(r8);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    r0 = t43;
    r1 = t41;
    if (t43 > 1) {
        t45 = (u32)sub_1D5278(*G<u32>(r9), 0x8fe, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t46 = xr.r1;
        r3 = 0;
        r1 = t46;
        r0 = t45;
        r2 = 0;
        r14 = 0;
    } else {
        t48 = *G<u16>(*G<u32>(fr + 0x14));
        t50 = (u32)sub_1D5278(*G<u32>(r9), 0x8ff, t48, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
L_2191b8:
    r0 = *G<u16>(r7) + 1;
    goto L_2197a8;
L_2191c4:
    t53 = *G<u32>(fr + 8);
    t55 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t53);
    *G<u32>(fr + 0x14) = t55;
    t57 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x50) = t55 + 0x316;
    *G<u32>(fr + 0x48) = t55 + 0x3b8;
    *G<u16>(t55 + 0x316) = 0;
    *G<u32>(fr + 0x18) = (r5 + (t57 << 3)) + 8;
    *G<u32>(fr + 0xc) = 0x11;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x4c) = t55 + 0x3be;
    t59 = *G<u8>(*G<u32>(0x2ec77c) + 0x1ead);
    r11 = 0x2ec77c;
    r1 = 0;
    r0 = 0x11;
    r2 = t59;
    r14 = 0;
    r12 = t55 + 0x3b8;
    r3 = t55 + 0x3be;
    r4 = 0;
    f16 = (((s32)t59 > (s32)0) ? 2.0f : f16);
    if ((s32)t59 > (s32)0) {
    L_21923c:
        t61 = (u32)sub_1DE974(*G<u32>(r11), r4);
        t62 = *G<u32>(r5);
        r0 = lslr(1, r4);
        r1 = 1;
        r2 = t62 << 0x14;
        r14 = 0;
        r6 = t61 + 0x316;
        r10 = t61;
        if ((lslr(1, r4) & ((t62 << 0x14) >> 0x18)) != 0) {
            t63 = *G<u16>(r6);
            r0 = t63;
            if (t63 != 0) {
                if (r0 != 1) goto L_219628;
            } else {
                t64 = *G<u32>(r10 + 0x200);
                if ((s32)t64 > (s32)0x3727c5ac) { *G<u32>(fr + 0x54) = (((s32)t64 > (s32)0x3727c5ac) ? 1 : t64); }
                r0 = (((s32)t64 > (s32)0x3727c5ac) ? 1 : t64);
                r2 = 0x3727c5ac;
                if ((s32)t64 > (s32)0x3727c5ac) goto L_219628;
                *G<u16>(r6) = 1;
                t65 = *G<u32>(fr + 0x3c);
                t66 = *G<u16>(r8);
                t67 = *G<u32>(r11);
                *G<u16>(r8) = t66 - 1;
                t68 = *G<u32>(fr + 0x38);
                t69 = *G<u16>(t68);
                r0 = t69;
                r3 = t65;
                r2 = t68;
                r1 = t69 - 1;
                r6 = ((t67 + (t65 << 6)) + ((r4 & 0xff) << 3)) + 0xdfc;
                if ((t69 - 1) < 7) {
                    t71 = *G<u16>(*G<u32>(fr + 0x34));
                    r1 = t71;
                    if (t71 > 1) {
                        t72 = *G<u32>(r6 + 4);
                        *G<u32>(r6 + 4) = t72 | 0x2000000;
                        r1 = t72;
                        r0 = t72 | 0x2000000;
                    }
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0;
                    t73 = *G<u32>(fr + 0x14);
                    t75 = (u32)sub_1CF354(t73, r6, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r1 = 0;
                    r3 = 0;
                    r0 = t75;
                    r2 = 0;
                    r14 = 0;
                }
                t76 = *G<u16>(r6);
                r1 = t76;
                if (t76 != 0) {
                    t77 = *G<u32>(fr + 0x38);
                    t78 = *G<u32>(fr + 0x38);
                    t79 = *G<u16>(t77);
                    *G<u16>(t78) = t79 - 1;
                    r1 = t79 - 1;
                    r2 = t78;
                }
                t81 = *G<u16>(*G<u32>(fr + 0x38));
                r1 = t81;
                if (t81 != 0) goto L_219628;
                t82 = *G<u16>(r8);
                r1 = t82;
                if (t82 != 0) {
                    t83 = *G<u32>(r6 + 4);
                    r1 = t83;
                    if ((t83 & 0x100) == 0) goto L_219628;
                }
                t84 = *G<u32>(fr + 0x38);
                *G<u16>(t84) = 0xff;
                t85 = *G<u16>(r6);
                if (t85 != 0) { t86 = *G<u32>(fr + 0xc); }
                t87 = ((t85 != 0) ? (((t85 != 0) ? t86 : t85) + 4) : ((t85 != 0) ? t86 : t85));
                *G<u32>(fr + 0xc) = ((t85 == 0) ? 4 : t87);
                t89 = *G<u16>(*G<u32>(fr + 0x34));
                fc_219430_ne = t89 != 1;
                r2 = t84;
                r1 = t89;
                if (t89 > 1) {
                    t91 = *G<u8>(*G<u32>(fr + 0x40));
                    t93 = *G<u32>(*G<u32>(fr + 0x18) + 4);
                    *G<u32>(*G<u32>(fr + 0x18) + 4) = t93 | 0x4000000;
                    t95 = *G<u32>(fr + 0x4c);
                    t96 = *G<u32>(fr + 0x48);
                    t97 = *G<u32>(fr + 0x18);
                    t98 = *G<u32>(fr + 0xc);
                    t99 = *G<u16>(t95);
                    t100 = *G<u16>(t96);
                    t101 = *G<u16>(t97);
                    *G<u32>(fr + 8) = t99;
                    *G<u32>(fr + 0xc) = t98 + ((u32)((s32)(s16)((t91 << 1)) * (s32)(s16)(0xab)) >> 9);
                    *G<u32>(fr + 0) = t101;
                    *G<u32>(fr + 4) = t100;
                    t102 = *G<u32>(fr + 0xc);
                    t103 = *G<u32>(fr + 0x14);
                    t105 = (u32)sub_1CF354(t103, *G<u32>(fr + 0x18), t102, 0x906, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r1 = 0;
                    r2 = 0;
                    r6 = fr + 8;
                    r0 = t105;
                    r3 = 0;
                    r14 = 0;
                } else {
                    if (!fc_219430_ne) {
                        t106 = *G<u32>(fr + 0x18);
                        t107 = *G<u32>(fr + 0x18);
                        t108 = *G<u32>(t106 + 4);
                        t109 = *G<u16>(t107);
                        *G<u16>(t107) = 0;
                        r1 = t108;
                        r2 = t107;
                        r3 = 0;
                        r6 = t109;
                        if ((t108 & 4) != 0) {
                            *G<u32>(fr + 0) = r3;
                            *G<u32>(fr + 4) = r3;
                            *G<u32>(fr + 8) = r3;
                            t110 = *G<u32>(fr + 0x14);
                            t112 = (u32)sub_1CF250(t110, 0, *G<u32>(fr + 0xc), 0x918, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                            t113 = *G<u32>(fr + 0xc);
                            *G<u32>(fr + 0xc) = t113 + 4;
                            r3 = 0;
                            r0 = t112;
                            r2 = 0;
                            r1 = t113 + 4;
                            r14 = 0;
                        } else {
                            if ((r1 & 8) != 0) {
                                *G<u32>(fr + 0) = r3;
                                *G<u32>(fr + 4) = r3;
                                *G<u32>(fr + 8) = r3;
                                t114 = *G<u32>(fr + 0x14);
                                t116 = (u32)sub_1CF250(t114, 0, *G<u32>(fr + 0xc), 0x9cc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                                t117 = *G<u32>(fr + 0xc);
                                *G<u32>(fr + 0xc) = t117 + 4;
                                r3 = 0;
                                r0 = t116;
                                r2 = 0;
                                r1 = t117 + 4;
                                r14 = 0;
                            } else {
                                if ((r1 & 0x10) != 0) {
                                    *G<u32>(fr + 0) = r3;
                                    *G<u32>(fr + 4) = r3;
                                    *G<u32>(fr + 8) = r3;
                                    t118 = *G<u32>(fr + 0x14);
                                    t120 = (u32)sub_1CF250(t118, 0, *G<u32>(fr + 0xc), 0x9ce, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                                    t121 = *G<u32>(fr + 0xc);
                                    *G<u32>(fr + 0xc) = t121 + 4;
                                    r3 = 0;
                                    r0 = t120;
                                    r2 = 0;
                                    r1 = t121 + 4;
                                    r14 = 0;
                                }
                            }
                        }
                        t122 = *G<u32>(fr + 0x4c);
                        t123 = *G<u32>(fr + 0xc);
                        t124 = *G<u16>(t122);
                        t126 = *G<u16>(*G<u32>(fr + 0x48));
                        *G<u32>(fr + 8) = t124;
                        *G<u32>(fr + 0) = r6;
                        *G<u32>(fr + 4) = t126;
                        t127 = *G<u32>(fr + 0x14);
                        t129 = (u32)sub_1CF354(t127, *G<u32>(fr + 0x18), t123, 0x905, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r0 = t129;
                        r14 = 0;
                    } else {
                        t130 = *G<u32>(fr + 0xc);
                        *G<u32>(fr + 0) = 0;
                        *G<u32>(fr + 4) = 0;
                        *G<u32>(fr + 8) = 0;
                        t131 = *G<u32>(fr + 0x14);
                        t133 = (u32)sub_1CF354(t131, *G<u32>(fr + 0x18), t130, 0x914, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r0 = t133;
                        r14 = 0;
                    }
                }
                t135 = *G<u32>(*G<u32>(fr + 0x18) + 4);
                r1 = t135;
                if ((t135 & 0x800000) == 0) goto L_219628;
                t136 = *G<u32>(fr + 0x40);
                t137 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0xc) = *G<u8>(t136) + t137;
                t139 = *G<u32>(0x2ec8d0);
                t141 = *G<u32>(*G<u32>(t139 + 0x218));
                if (t141 > 4) { *G<u32>(t139 + 0x220) = 4; }
                if (t141 > 4) { *G<u8>(t139 + 0x228) = ((t141 > 4) ? 1 : t139); }
                t142 = (u32)HAND(Cursor_ElementAddr(t139 + 0x214, ((t141 <= 4) ? 0xffffffff : 4)));
                *G<u32>(t139 + 0x224) = t142;
                t144 = *G<u16>(*G<u32>(fr + 0x4c));
                *G<u32>(fr + 0) = *G<u16>(*G<u32>(fr + 0x48));
                *G<u32>(fr + 4) = t144;
                *G<u32>(fr + 8) = 0;
                t147 = *G<u16>(t142 + 0x1e);
                t149 = (u32)sub_1CF250(r10, 0, *G<u32>(fr + 0xc), t147, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r1 = 0;
                r2 = 0;
                r0 = t149;
                r6 = t139 + 0x214;
                r14 = 0;
                r3 = 0;
                goto L_219628;
            }
            t150 = (u32)sub_1CF6A4(r10);
            t151 = xr.r1;
            r0 = t150;
            r1 = t151;
            r2 = 0;
            r14 = 0;
            if (t150 == 0) {
                *G<u16>(r6) = 2;
                t154 = (u32)sub_1CE9D4(r10, 3, 0, 0, *G<float>(*G<u32>(0x2ec780) + 0x80) * f16);
                t155 = xr.r1;
                r1 = t155;
                r0 = t154;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    L_219628:
        t157 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_219628 = (s32)t157 > (s32)(r4 + 1);
        r1 = t157;
        r4 = r4 + 1;
        if (cnd_219628) goto L_21923c;
        t158 = *G<u32>(fr + 0x54);
        r0 = t158;
        if (t158 != 0) goto L_2199a4;
    }
    t160 = *G<u16>(*G<u32>(fr + 0x18));
    r0 = t160;
    if (t160 != 0) {
        t161 = *G<u32>(fr + 0x50);
        *G<u16>(t161) = 1;
        r0 = t161;
        r1 = 1;
    }
    t163 = *G<u8>(*G<u32>(fr + 0x40));
    t164 = *G<u32>(fr + 0xc);
    *G<u16>(r9) = ftou(((float)(s32)(t164 + t163) * 0.5f));
    t165 = *G<u32>(fr + 0x44);
    *G<u16>(t165) = 0x1e;
    r0 = t165;
    f1 = 0.5f;
    r1 = 0x1e;
    r2 = t163;
    f0 = u2f(ftou(((float)(s32)(t164 + t163) * 0.5f)));
    goto L_2191b8;
L_2196a8:
    t166 = *G<u16>(r9);
    if (t166 != 0) { *G<u16>(r9) = ((t166 != 0) ? (t166 - 1) : t166); }
    t168 = *G<u8>(*G<u32>(0x2ec77c) + 0x1ead);
    r0 = t168;
    r10 = 0x2ec77c;
    r4 = 0;
    f16 = (((s32)t168 > (s32)0) ? 2.0f : f16);
    r11 = (((s32)t168 > (s32)0) ? 1 : r11);
    if ((s32)t168 > (s32)0) {
    L_2196e0:
        t170 = (u32)sub_1DE974(*G<u32>(r10), r4);
        t171 = *G<u32>(r5);
        r0 = lslr(r11, r4);
        r1 = t171 << 0x14;
        r2 = 0;
        r14 = 0;
        r6 = t170 + 0x316;
        r8 = t170;
        if ((lslr(r11, r4) & ((t171 << 0x14) >> 0x18)) != 0) {
            t172 = *G<u16>(r6);
            r0 = t172;
            if (t172 == 1) {
                t173 = (u32)sub_1CF6A4(r8);
                t174 = xr.r1;
                r0 = t173;
                r1 = t174;
                r2 = 0;
                r14 = 0;
                if (t173 == 0) {
                    t177 = (u32)sub_1CE9D4(r8, 3, 0, 0, *G<float>(*G<u32>(0x2ec780) + 0x80) * f16);
                    t178 = xr.r1;
                    *G<u16>(r6) = 2;
                    r0 = 2;
                    r2 = 0;
                    r1 = t178;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t180 = *G<u8>(*G<u32>(r10) + 0x1ead);
        cnd_219754 = (s32)t180 > (s32)(r4 + 1);
        r0 = t180;
        r4 = r4 + 1;
        if (cnd_219754) goto L_2196e0;
    }
    t181 = *G<u16>(r9);
    r0 = t181;
    if (t181 != 0) goto L_2199a4;
    t182 = *G<u32>(fr + 8);
    t184 = (u32)sub_1DE860(*G<u32>(r10), t182);
    t185 = xr.r1;
    t187 = *G<u32>((r5 + (*G<u32>(fr + 8) << 3)) + 0xc);
    r1 = t185;
    r0 = t187;
    r2 = 0;
    r14 = 0;
    if ((t187 & 0x200) == 0) goto L_2197b0;
    *G<u16>(r9) = 0xf;
    r1 = 0xf;
    r0 = 0xa;
L_2197a8:
    *G<u16>(r7) = r0;
    goto L_2199a4;
L_2197b0:
    t188 = *G<u32>(fr + 0xc);
    r0 = t188;
    if (t188 != 0) {
        *G<u16>(r7) = *G<u16>(r7) + 1;
        return 1;
    }
    t190 = *G<u32>(fr + 0x44);
    t191 = *G<u32>(fr + 0x44);
    *G<u16>(t191) = (u32)*G<u16>(t190) - 1;
    t193 = *G<u32>(fr + 8);
    t195 = (u32)sub_1DE860(*G<u32>(r10), t193);
    t197 = (u32)sub_1CF6A4(t195);
    t198 = xr.r1;
    r0 = t197;
    r1 = t198;
    r2 = 0;
    r14 = 0;
    if (t197 != 0) goto L_2199a4;
    t199 = *G<u32>(fr + 0x44);
    *G<u16>(t199) = 0;
    r0 = t199;
    r1 = 0;
    goto L_2199b4;
L_219820:
    t200 = *G<u16>(r9);
    r0 = t200;
    if (t200 == 0) goto L_219838;
L_21982c:
    *G<u16>(r9) = r0 - 1;
    r0 = r0 - 1;
    goto L_2199a4;
L_219838:
    t201 = *G<u32>(fr + 8);
    t203 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t201);
    t205 = *G<u32>(fr + 8);
    t207 = (u32)sub_1CF730(*G<u32>(0x2ec77c), t205, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t209 = (u32)sub_1D515C(*G<u32>(0x2ec77c));
    t210 = (u32)sub_1E4360(t203, 0, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t211 = *G<u16>(t203 + 0x3b8);
    r6 = 0x2ec77c;
    r1 = t211;
    r0 = t210;
    r2 = 0;
    r14 = 0;
    r4 = t203;
    r5 = t203 + 0x3b8;
    r3 = 0;
    if (t211 == 0x3c) {
        *G<u8>(r4 + 0x217) = 0x27;
        *G<u8>(r4 + 0x21a) = 0;
        *G<u8>(r4 + 0x1cf) = 6;
        r3 = 0x27;
        r2 = 0;
        r0 = 6;
    }
    t212 = *G<u32>(0x2ec8d0);
    t214 = *G<u32>(*G<u32>(t212 + 0x50c));
    if (t214 > r1) { *G<u32>(t212 + 0x514) = r1; }
    if (t214 > r1) { *G<u8>(t212 + 0x51c) = ((t214 > r1) ? 1 : t214); }
    t215 = (u32)HAND(Cursor_ElementAddr(t212 + 0x508, ((t214 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t212 + 0x518) = t215;
    t216 = *G<u16>(t215 + 0x1e);
    r0 = t215;
    r4 = t212 + 0x508;
    r1 = t216;
    r2 = 0;
    r14 = 0;
    if (t216 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t218 = (u32)sub_1D5278(*G<u32>(r6), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t219 = xr.r1;
        r0 = t218;
        r3 = 0;
        r2 = 0;
        r1 = t219;
        r14 = 0;
    }
    t221 = *G<u8>(*G<u32>(fr + 0x40));
    *G<u16>(r9) = ftou(((float)(s32)t221 * 0.5f));
    t222 = *G<u32>(fr + 8);
    t224 = (u32)sub_1DE860(*G<u32>(r6), t222);
    *G<u8>(t224 + 0x41a) = 5;
    t226 = *G<u16>(r7);
    *G<u16>(r7) = t226 + 1;
    r0 = t226 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t221 * 0.5f)));
    r1 = 5;
    r2 = 0;
    r14 = 0;
    goto L_2199a4;
L_219970:
    t227 = *G<u16>(r9);
    r0 = t227;
    if (t227 != 0) goto L_21982c;
    t228 = *G<u32>(fr + 8);
    t230 = (u32)sub_1DE860(*G<u32>(0x2ec77c), t228);
    t232 = (u32)sub_1CF6A4(t230);
    t233 = xr.r1;
    r0 = t232;
    r1 = t233;
    r2 = 0;
    r14 = 0;
    if (t232 == 0) goto L_2199b4;
L_2199a4:
    return 0;
L_2199b4:
    t234 = *G<u16>(r7);
    *G<u16>(r7) = t234 + 1;
    r0 = t234 + 1;
L_2199c0:
    return 1;
}

// 0x2199d0: machine-generated draft
// not decompiled yet: sub_1CAFDC, sub_1CF990, sub_1D5278, sub_1F3198, sub_20A514
GFUNC(0x2199d0, u32, sub_2199D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t4{}, t6{}, t7{}, t8{};
    float t18{}, t19{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t4 = (u32)sub_1CF990(0, t1);
    t6 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t7 = xr.r1;
    t8 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r1 = t7;
    r8 = 0x2ec77c;
    r7 = t2 + 0x97;
    r2 = 0;
    r14 = 0;
    r5 = r0 + 0x312;
    r6 = r0 + 0x314;
    r0 = t8;
    if (t8 != 0) {
        if (r0 == 1) goto L_219ab0;
        if (r0 != 2) goto L_219aa4;
        goto L_219acc;
    }
    t10 = (u32)sub_1CAFDC(*G<u32>(r8), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t12 = (u32)sub_1D5278(*G<u32>(r8), 0x901, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = *G<u8>(r7);
    *G<u16>(r6) = ftou(((float)(s32)t17 * 0.5f));
    t20 = (u32)sub_1F3198(0x75, 0, 0, 0, u2f(ftou(((float)(s32)t17 * 0.5f))), 0.5f, 0, 0, t18, t19);
    t21 = xr.r1;
    t22 = *G<u16>(r5);
    *G<u16>(r5) = t22 + 1;
    r0 = t22 + 1;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_219aa4:
    return 0;
L_219ab0:
    t23 = *G<u16>(r6);
    if (t23 != 0) { *G<u16>(r6) = ((t23 != 0) ? (t23 - 1) : t23); }
    if (t23 == 0) { *G<u16>(r5) = ((t23 == 0) ? 2 : ((t23 != 0) ? (t23 - 1) : t23)); }
    r0 = ((t23 == 0) ? 2 : ((t23 != 0) ? (t23 - 1) : t23));
    if (t23 != 0) goto L_219aa4;
L_219acc:
    return 1;
}

// 0x219af0: machine-generated draft
// not decompiled yet: sub_1CAFDC, sub_1CF0A4, sub_1CF990, sub_1D5278, sub_1F3198, sub_20A514
GFUNC(0x219af0, u32, sub_219AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t16{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t4{}, t6{}, t7{}, t8{};
    float t18{}, t19{}, t20{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t4 = (u32)sub_1CF990(0, t1);
    t6 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t7 = xr.r1;
    t8 = *G<u16>(r0 + 0x312);
    r6 = r0;
    r8 = 0x2ec77c;
    r1 = t7;
    r7 = t2 + 0x97;
    r2 = 0;
    r14 = 0;
    r4 = r0 + 0x312;
    r5 = r0 + 0x314;
    f0 = 0.0f;
    f16 = 0.5f;
    r9 = 0;
    r0 = t8;
    switch (t8) {
        case 0: goto L_219b68;
        case 1: goto L_219bd0;
        case 2: goto L_219bf0;
        case 3: goto L_219c4c;
        case 4: goto L_219c60;
    }
    goto L_219c3c;
L_219b68:
    t10 = (u32)sub_1CAFDC(*G<u32>(r8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t12 = (u32)sub_1D5278(*G<u32>(r8), 0x901, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = vcallx(r6, 5, *G<u32>(*G<u32>(r6) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t20 = xr.s3;
    t19 = xr.s2;
    t18 = xr.s1;
    t17 = *G<u8>(r7);
    *G<u16>(r5) = ftou(((float)(s32)t17 * f16));
    t21 = (u32)sub_1F3198(0x75, 0, 0, 0, u2f(ftou(((float)(s32)t17 * f16))), t18, 0, 0, t19, t20);
    t22 = xr.r1;
    t23 = *G<u16>(r4);
    *G<u16>(r4) = t23 + 1;
    r0 = t23 + 1;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_219c3c;
L_219bd0:
    t24 = *G<u16>(r5);
    if (t24 == 0) { *G<u16>(r4) = ((t24 == 0) ? 2 : t24); }
    r0 = ((t24 == 0) ? 2 : t24);
    if (t24 == 0) goto L_219bf0;
L_219be4:
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_219c3c;
L_219bf0:
    t26 = (u32)sub_1CF0A4(*G<u32>(r8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t28 = (u32)sub_1D5278(*G<u32>(r8), 0x902, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t29 = xr.r1;
    t30 = *G<u8>(r7);
    *G<u16>(r5) = ftou(((float)(s32)t30 * f16));
    t31 = *G<u16>(r4);
    *G<u16>(r4) = t31 + 1;
    r0 = t31 + 1;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(((float)(s32)t30 * f16)));
L_219c3c:
    return 0;
L_219c4c:
    t32 = *G<u16>(r5);
    if (t32 == 0) { *G<u16>(r4) = ((t32 == 0) ? 4 : t32); }
    r0 = ((t32 == 0) ? 4 : t32);
    if (t32 != 0) goto L_219be4;
L_219c60:
    return 1;
}

// 0x219c8c: machine-generated draft
GFUNC(0x219c8c, u32, sub_219C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x21b3f0: machine-generated draft
// not decompiled yet: sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D6498, sub_1DFF64, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F4248, sub_1F44C4, sub_1F4708, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F5130, sub_1F5174
GFUNC(0x21b3f0, u32, sub_21B3F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t29{}, t30{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = (u32)sub_1F4758(0);
    t2 = (u32)sub_1F5174();
    t3 = (u32)sub_1F5130(fr + 0x60, t2);
    t4 = (u32)sub_1DFF64(fr + 0x60, 1, 0, 0, f0);
    t5 = (u32)sub_1D6498(r0 + 0xc, 1, 1);
    t6 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_1D4E18();
    t10 = (u32)sub_1F3F60(*G<u32>(0x2ef478), 0);
    t11 = (u32)sub_1F4708(fr + 0x60, 0, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t13 = (u32)sub_1F4BF8(fr + 0x10);
    t14 = (u32)sub_1F4B80(fr + 0x10);
    t15 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, 900.0f, 1.0f);
    t16 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t17 = (u32)sub_1F476C(fr + 0x60, 1, 0, 0, 0.0f);
    t18 = (u32)sub_1F30A8(fr + 0x60, 0x18, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x70) = 0.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x70;
    t20 = (u32)sub_1F44C4(*G<u32>(r0 + 8), 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t22 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, 1.0f);
    t23 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t24 = (u32)sub_1F3F0C(fr + 0x10);
    t25 = (u32)sub_1F476C(fr + 0x60, 0, 0, 0, 0.0f);
    t26 = (u32)sub_1F4758(1);
    t27 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t29 = xr.s0;
    t30 = xr.s1;
    t31 = (u32)sub_1F3E3C(fr + 0x60, 0, 0, 0, t29, t30, 0, 0, 0.0f, 0.0f);
    return t31;
}

// 0x21b59c: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x21b59c, u32, sub_21B59C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_1D4E00(r0);
    t3 = (u32)HAND(App_Field2d(*G<u32>(0x2ef478) + 0x3fc));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    switch (t3) {
        case 0: goto L_21b5c0;
        case 1: goto L_21b5c0;
        case 2: goto L_21b5f0;
        case 3: goto L_21b600;
        case 4: goto L_21b5c0;
        case 5: goto L_21b610;
        case 6: goto L_21b620;
        case 7: goto L_21b630;
        case 8: goto L_21b5c0;
        case 9: goto L_21b640;
        case 10: goto L_21b650;
    }
L_21b5c0:
    return r0;
L_21b5f0:
    return sub_1ED628(2, 4);
L_21b600:
    return sub_1ED628(3, 4);
L_21b610:
    return sub_1ED628(5, 4);
L_21b620:
    return sub_1ED628(6, 4);
L_21b630:
    return sub_1ED628(7, 4);
L_21b640:
    return sub_1ED628(9, 4);
L_21b650:
    t4 = *G<u16>(r4 + 4);
    r0 = t4;
    if (t4 != 0xa2) {
        return sub_1ED628(0xa, 6);
    }
    return sub_1ED628(0xa, *G<u8>(0x2eca81));
}

// 0x21b688: machine-generated draft
GFUNC(0x21b688, u32, sub_21B688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x21b68c: machine-generated draft
GFUNC(0x21b68c, u32, sub_21B68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 250.0f;
    return r0 + 4;
}

// 0x21b6a8: machine-generated draft
EXTRA_RESULTS(0x21b6a8, 4)
GFUNC(0x21b6a8, u32, sub_21B6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x21b6b4: machine-generated draft
// not decompiled yet: sub_17CB14, sub_1CE4D4, sub_1DA0B0, sub_1DB760, sub_1DF888, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4150, sub_1F4198, sub_1F4248, sub_1F43F4, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1F5254
GFUNC(0x21b6b4, u32, sub_21B6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t72{}, t73{}, t77{}, t79{}, t8{}, t9{};
    float t43{}, t75{}, t76{};
    bool cnd_21b8a4{}, cnd_21b9dc{}, cnd_21bb44{};
    const Frame fr(408);   // 408 bytes of locals
    *G<float>(fr + 0x158) = 0.0f;
    *G<float>(fr + 0x15c) = 0.0f;
    *G<float>(fr + 0x160) = -1600.0f;
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x130, t1);
    t3 = (u32)sub_1DFF64(fr + 0x130, 1, 0, 0, -1600.0f);
    t4 = (u32)sub_1F5254(fr + 0x14c, 0);
    *G<u32>(t4) = 0x2dedd4;
    t5 = (u32)sub_1F51F4(fr + 0x14c, 0x43, 0x11, 0);
    t6 = (u32)sub_1F3BFC(fr + 0x14c, fr + 0x158);
    t7 = (u32)sub_1F518C(fr + 0x14c, 0, 0, 0, 0.0f);
    t8 = (u32)sub_1F5184(fr + 0x14c, 1);
    t9 = (u32)sub_1F30A8(fr + 0x14c, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1F43F4(0xfa, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t12 = (u32)sub_1F4198(fr + 0x10, 5, 0, 0, 30.0f, 0.20000000298023224f);
    t13 = (u32)sub_1F4248(0xc, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t15 = (u32)sub_1F4248(0x24, 0, 0x14, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F4150(fr + 0x130, 0x3e);
    t17 = (u32)sub_1F30A8(fr + 0x130, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1F2E98(fr + 0x130, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x140) = 0.0f;
    *G<float>(fr + 0x144) = 0.0f;
    *G<float>(fr + 0x148) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t19 = (u32)sub_1F4CCC(fr + 0x130, fr + 0x140, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t20 = (u32)sub_1F4BF8(fr + 0x10);
    t21 = (u32)sub_1F4B80(fr + 0x10);
    t22 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, 900.0f, 1.0f);
    t23 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t24 = (u32)sub_1F476C(fr + 0x130, 1, 0, 0, 0.0f);
    t25 = (u32)sub_1F4758(0);
    t26 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 8));
    t27 = (u32)sub_1F4740();
    f16 = 0.0f;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 1.0f;
    f21 = 0.20000000298023224f;
    f19 = 0.5f;
    r8 = 0;
    r7 = 1;
    r4 = 1;
    r6 = fr + 0x60;
    if (t27 > 1) {
    L_21b8a4:
        t28 = (u32)sub_1F4724(r4);
        t29 = (u32)sub_1F4714(r6 + (r4 << 4), t28);
        t30 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t31 = (u32)sub_1F30A8(r6 + (r4 << 4), 6, 0, r3, f20, f16, 0, 0, f2, f3);
        t32 = (u32)sub_1F4740();
        cnd_21b8a4 = t32 > ((r4 + 1) & 0xff);
        r0 = t32;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21b8a4) goto L_21b8a4;
    }
    t33 = (u32)sub_1F30A8(fr + 0x130, 0x1f, 1, r3, f20, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x140) = f16;
    *G<float>(fr + 0x144) = f16;
    *G<float>(fr + 0x148) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x140;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    t34 = (u32)sub_1F44C4(0xabe, 0, 0, 1, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t36 = (u32)sub_1F4C48(fr + 0xe0, 0, 1);
    t37 = (u32)sub_1F4B80(fr + 0xe0);
    t38 = (u32)sub_1F476C(fr + 0x130, 0, 0, 0, f16);
    *G<float>(fr + 0x140) = f16;
    *G<float>(fr + 0x144) = 3.1415927410125732f;
    *G<float>(fr + 0x148) = f16;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r8;
    t39 = (u32)sub_1F4CCC(fr + 0x130, fr + 0x140, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t40 = *G<u32>(fr + 0x150);
    *G<u32>(fr + 0) = r7;
    t41 = (u32)sub_17CB14(fr + 0x10, t40, 0x2fe9dc, 0x2fe9dc, f20, 0.0f, *G<u32>(fr + 0));
    f17 = f16;
    r2 = 0;
    r1 = 0;
    r0 = t41;
    r3 = 0;
    r14 = 0;
    f18 = -0.05000000074505806f;
    r9 = 0xff;
    r4 = 0x3f666666;
L_21b9dc:
    t42 = (u32)sub_1DA0B0(fr + 0x10, 0, 0, r3, 0.0f, f1);
    t43 = subf_1D4700();
    t44 = (u32)sub_1DF888();
    cnd_21b9dc = (s32)f2u((t43 + f16)) < (s32)r4;
    r0 = f2u((t43 + f16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t43 + f16;
    if (cnd_21b9dc) goto L_21b9dc;
    t45 = (u32)sub_1F43F4(0x64, 0, r2, r3, f17, 0.0f, 0, 0, f2, f3);
    t46 = (u32)sub_1F30A8(fr + 0x14c, 0x2a, 1, 0, f20, f17, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_1F4198(fr + 0x10, 7, 0, 0, 10.0f, f21);
    t48 = (u32)sub_1F4248(0xc, 0, 0, 0, f20, f17, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t50 = (u32)sub_1DB760(fr + 0x130, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_1CE4D4(fr + 0xe0, 2, 0, 0, f20);
    f16 = f17;
    r0 = fr + 0xe0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f20;
    f20 = f21;
    goto L_21badc;
L_21badc:
    t52 = (u32)sub_1F4788(r0, r1, 0, r3);
    *G<float>(fr + 0x140) = f16;
    *G<float>(fr + 0x144) = f16;
    *G<float>(fr + 0x148) = f16;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r8;
    t53 = (u32)sub_1F4CCC(fr + 0x130, fr + 0x140, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t54 = (u32)sub_1F4DE0(fr + 0x130);
    t55 = (u32)sub_1F476C(fr + 0x130, 1, 0, 0, f16);
    t56 = (u32)sub_1F4740();
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if (t56 > 1) {
    L_21bb44:
        t57 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t58 = (u32)sub_1F30A8(r6 + (r4 << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t59 = (u32)sub_1F4740();
        cnd_21bb44 = t59 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 4);
        r1 = 0;
        r0 = t59;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21bb44) goto L_21bb44;
    }
    t60 = (u32)sub_1F30A8(fr + 0x130, 0x1a, 1, r3, f17, f16, 0, 0, f2, f3);
    t61 = (u32)sub_1F2E98(fr + 0x130, 3, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x140) = f16;
    *G<float>(fr + 0x144) = f16;
    *G<float>(fr + 0x148) = f18;
    *G<u32>(fr + 0xc) = fr + 0x140;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r9;
    t62 = (u32)sub_1F44C4(0xabf, 0, 0, 1, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t64 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f17);
    t65 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t66 = (u32)sub_1F3F0C(fr + 0x10);
    t67 = (u32)sub_1F4758(1);
    t68 = (u32)sub_1F3EAC(fr + 0xe0, 0, 0, 0, 0.0f, 0.0f);
    t72 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 8));
    t73 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t75 = xr.s0;
    t76 = xr.s1;
    t77 = (u32)sub_1F3DBC(fr + 0x14c, 0, 0, 0, t75, t76, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_1F3E3C(fr + 0x130, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t79;
}

// 0x21bc70: machine-generated draft
GFUNC(0x21bc70, u32, sub_21BC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2df908;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 8);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    return HAND(Game_Free(r0));
}

// 0x21bcc0: machine-generated draft
GFUNC(0x21bcc0, u32, sub_21BCC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 1900.0f;
    return r0 + 4;
}

// 0x21bcdc: machine-generated draft
EXTRA_RESULTS(0x21bcdc, 4)
GFUNC(0x21bcdc, u32, sub_21BCDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x21bce8: machine-generated draft
// not decompiled yet: sub_16D138, sub_185004, sub_1CA770, sub_1CA7B4, sub_1CE4D4, sub_1D23FC, sub_1DB760, sub_1DE4E8, sub_1DF888, sub_1DFF64, sub_1E5F24, sub_1E60CC, sub_1F2E98, sub_1F30A8, sub_1F3198, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4150, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F518C, sub_1F51F4, sub_1F5254, sub_1F6C58
GFUNC(0x21bce8, u32, sub_21BCE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t100{}, t101{}, t105{}, t107{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t96{};
    float t103{}, t104{}, t57{};
    bool cnd_21bfbc{}, cnd_21c2f0{};
    const Frame fr(480);   // 480 bytes of locals
    t1 = (u32)sub_1F5254(fr + 0x184, 0);
    *G<u32>(t1) = 0x2dedd4;
    *G<float>(fr + 0x178) = 0.0f;
    *G<float>(fr + 0x17c) = 0.0f;
    *G<float>(fr + 0x180) = 2700.0f;
    t2 = *G<u32>(0x2e27f4);
    t3 = *G<u32>(0x2ec8d0);
    t4 = *G<u8>(t3 + 0x3b0);
    if (t4 == 3) { t5 = *G<u32>(t3 + 0x3a4); }
    if ((t4 == 3) && (t2 == ((t4 == 3) ? t5 : t4))) { t6 = *G<u32>(t3 + 0x3a8); }
    t7 = (((t4 == 3) && (t2 == ((t4 == 3) ? t5 : t4))) ? t6 : (t3 + 0x39c));
    if ((t4 != 3) || (t2 != ((t4 == 3) ? t5 : t4))) { t8 = (u32)sub_1F6C58(t7, t2); }
    t9 = (u32)HAND(Cursor_ElementAddr(t3 + 0x39c, (((t4 != 3) || (t2 != ((t4 == 3) ? t5 : t4))) ? t8 : t7)));
    *G<u32>(t3 + 0x3ac) = t9;
    t10 = *G<u32>(t9 + 0xc);
    t11 = *G<u32>(t9 + 4);
    t12 = *G<u32>(t9 + 8);
    *G<u32>(fr + 0x130) = t10;
    *G<u32>(fr + 0x128) = t11;
    *G<u32>(fr + 0x12c) = t12;
    t13 = (u32)sub_1F51F4(fr + 0x184, 0x4e, 0x15, 2);
    t14 = (u32)sub_1F3BFC(fr + 0x184, fr + 0x178);
    t15 = (u32)sub_1F518C(fr + 0x184, 0, 0, 0, 0.0f);
    t16 = (u32)sub_1DE4E8(fr + 0x184, 0);
    t17 = (u32)sub_185004(fr + 0x184, 1);
    *G<float>(*G<u32>(fr + 0x188) + 0x98) = 10.0f;
    t19 = (u32)sub_1F30A8(fr + 0x184, 0x28, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_1F5174();
    t21 = (u32)sub_1F5130(fr + 0x138, t20);
    t22 = (u32)sub_1F30A8(fr + 0x138, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x154) = 0.0f;
    *G<float>(fr + 0x158) = 0.0f;
    *G<float>(fr + 0x15c) = 500.0f;
    *G<u32>(fr + 0) = 0;
    t23 = (u32)sub_1F4E5C(fr + 0x138, fr + 0x154, 0, 0, 4.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x148) = 0.0f;
    *G<float>(fr + 0x14c) = 3.1415927410125732f;
    *G<float>(fr + 0x150) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t24 = (u32)sub_1F4CCC(fr + 0x138, fr + 0x148, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t25 = (u32)sub_1F446C(0, 0, 0, 0, 1.600000023841858f);
    t26 = (u32)sub_1F3198(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t28 = (u32)sub_1F4E5C(fr + 0x184, fr + 0x128, 0, 0, 3.0f, 0.0f, *G<u32>(fr + 0));
    t29 = (u32)sub_1F4DE0(fr + 0x138);
    t30 = (u32)sub_1CA7B4(0x66, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_1F4248(5, 1, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1F4150(fr + 0x138, 2);
    t33 = (u32)sub_1F4150(fr + 0x138, 0x3e);
    t34 = (u32)sub_1F30A8(fr + 0x138, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1F4708(fr + 0x138, 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x148) = 0.0f;
    *G<float>(fr + 0x14c) = 0.0f;
    *G<float>(fr + 0x150) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t36 = (u32)sub_1F4CCC(fr + 0x138, fr + 0x148, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t37 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t38 = (u32)sub_1F4BF8(fr + 0x90);
    t39 = (u32)sub_1F4B80(fr + 0x90);
    t40 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t41 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t42 = (u32)sub_1F476C(fr + 0x138, 1, 0, 0, 0.0f);
    t43 = (u32)sub_1F4758(0);
    t44 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t45 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t45;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2dedd4;
    f16 = 0.0f;
    r4 = 1;
    r5 = fr + 0x128;
    f17 = 1.0f;
    r8 = 0;
    f19 = 0.5f;
    f18 = 3.1415927410125732f;
    r9 = 1;
    r7 = fr + 0x10;
    if (t45 > 1) {
    L_21bfbc:
        t46 = (u32)sub_1F4724(r4);
        t47 = (u32)sub_1F4714(r7 + (r4 << 4), t46);
        t48 = (u32)sub_1DFF64(r7 + (r4 << 4), 1, 0, 0, f0);
        t49 = (u32)sub_1F30A8(r7 + (r4 << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t50 = (u32)sub_1F4740();
        cnd_21bfbc = t50 > ((r4 + 1) & 0xff);
        r0 = t50;
        r1 = 0;
        r14 = 0;
        r5 = r7 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21bfbc) goto L_21bfbc;
    }
    *G<float>(fr + 0x148) = f16;
    *G<float>(fr + 0x14c) = f16;
    *G<float>(fr + 0x150) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x148;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = 0xff;
    t51 = (u32)sub_1F44C4(0xad2, 0, 0, 1, 0.20000000298023224f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t53 = (u32)sub_1F4C48(fr + 0xdc, 0, 1);
    t54 = (u32)sub_1F4B80(fr + 0xdc);
    t55 = (u32)sub_1F476C(fr + 0x138, 0, 0, 0, f16);
    *G<float>(fr + 0x148) = f16;
    *G<float>(fr + 0x14c) = f18;
    *G<float>(fr + 0x150) = f16;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    t56 = (u32)sub_1F4CCC(fr + 0x138, fr + 0x148, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t57 = *G<float>(fr + 0x12c);
    *G<float>(fr + 0x12c) = t57 + 600.0f;
    t58 = (u32)sub_1F5254(fr + 0x190, 0);
    f0 = t57 + 600.0f;
    f20 = 0.20000000298023224f;
    r0 = t58;
    r10 = 0xff;
    r2 = 0x10;
    r3 = 2;
    r1 = 0x4e;
    r14 = 0;
    f18 = 600.0f;
    goto L_21c120;
L_21c120:
    *G<u32>(r0) = r6;
    t59 = (u32)sub_1F51F4(fr + 0x190, r1, r2, r3);
    t60 = (u32)sub_1F3BFC(fr + 0x190, fr + 0x128);
    t61 = (u32)sub_1F30A8(fr + 0x190, 0x28, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x160) = f16;
    *G<float>(fr + 0x164) = -200.0f;
    *G<float>(fr + 0x168) = -900.0f;
    *G<float>(fr + 0x148) = f16;
    *G<float>(fr + 0x14c) = 406.0f;
    *G<float>(fr + 0x150) = -150.0f;
    t62 = (u32)sub_1F3FDC(fr + 0x90, fr + 0x148, fr + 0x160, 1, 1.7999999523162842f, 406.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_1F43F4(0x66, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_1E60CC(fr + 0x19c);
    *G<float>(fr + 0x16c) = f16;
    *G<float>(fr + 0x170) = f16;
    *G<float>(fr + 0x174) = -1000.0f;
    t65 = (u32)sub_1E5F24(fr + 0x19c, 0x50b5a9df, 0x4250f800, 0, -1000.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_1F3BFC(fr + 0x19c, fr + 0x16c);
    t67 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    *G<float>(fr + 0x12c) = *G<float>(fr + 0x12c) - f18;
    *G<u32>(fr + 0) = r8;
    t69 = (u32)sub_1F4E5C(fr + 0x190, fr + 0x128, 0, 0, 5.0f, f16, *G<u32>(fr + 0));
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21c20c:
    t70 = (u32)sub_16D138(fr + 0x190);
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t71 = (u32)sub_1DF888();
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21c20c;
    }
    *G<u32>(fr + 0) = r8;
    t72 = (u32)sub_1D23FC(fr + 0x19c, 0x2fe9dc, 2, 0, f19, 0.0f, *G<u32>(fr + 0));
    t73 = (u32)sub_1F446C(0, 0, 0, 0, f17);
    t74 = (u32)sub_1CE4D4(fr + 0xdc, 2, 0, 0, f17);
    t75 = (u32)sub_1CA7B4(0x66, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t76 = (u32)sub_1F4788(fr + 0xdc, 0, 0, 0);
    t77 = (u32)sub_1DB760(fr + 0x138, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x160) = f16;
    *G<float>(fr + 0x164) = f16;
    *G<float>(fr + 0x168) = f16;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    t78 = (u32)sub_1F4CCC(fr + 0x138, fr + 0x160, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t79 = (u32)sub_1F4DE0(fr + 0x138);
    t80 = (u32)sub_1F476C(fr + 0x138, 1, 0, 0, f16);
    t81 = (u32)sub_1F4740();
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t81;
    r14 = 0;
    r4 = 1;
    if (t81 > 1) {
    L_21c2f0:
        t82 = (u32)sub_1DFF64(r7 + (r4 << 4), 1, 0, 0, f0);
        t83 = (u32)sub_1F30A8(r7 + (r4 << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t84 = (u32)sub_1F4740();
        cnd_21c2f0 = t84 > ((r4 + 1) & 0xff);
        r5 = r7 + (r4 << 4);
        r1 = 0;
        r0 = t84;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21c2f0) goto L_21c2f0;
    }
    t85 = (u32)sub_1F30A8(fr + 0x138, 0x15, 1, r3, f17, f16, 0, 0, f2, f3);
    t86 = (u32)sub_1F2E98(fr + 0x138, 2, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r10;
    t87 = (u32)sub_1CA770(0xad3, 0, 0, 1, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t88 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f17);
    t89 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t90 = (u32)sub_1F3F0C(fr + 0x90);
    t91 = (u32)sub_1F4758(1);
    t92 = (u32)sub_1F3DBC(fr + 0x19c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_1F3DBC(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t96 = (u32)sub_1F3EAC(fr + 0xdc, 0, 0, 0, 0.0f, 0.0f);
    t100 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t101 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t103 = xr.s0;
    t104 = xr.s1;
    t105 = (u32)sub_1F3E3C(fr + 0x138, 0, 0, 0, t103, t104, 0, 0, 0.0f, 0.0f);
    t107 = (u32)sub_1F3DBC(fr + 0x184, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t107;
}

// 0x21c448: machine-generated draft
GFUNC(0x21c448, u32, sub_21C448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2df928;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 8);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    return HAND(Game_Free(r0));
}

// 0x21c498: machine-generated draft
GFUNC(0x21c498, u32, sub_21C498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 200.0f;
    return r0 + 4;
}

// 0x21c4b4: machine-generated draft
EXTRA_RESULTS(0x21c4b4, 4)
GFUNC(0x21c4b4, u32, sub_21C4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x21c4c0: machine-generated draft
// not decompiled yet: sub_1CA6F4, sub_1CA770, sub_1CE4D4, sub_1DFF64, sub_1E5F24, sub_1E60CC, sub_1F2E98, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F3FDC, sub_1F4150, sub_1F4198, sub_1F4238, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F518C, sub_1F51F4, sub_1F5254, sub_20BDE8
GFUNC(0x21c4c0, u32, sub_21C4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t103{}, t104{}, t108{}, t11{}, t110{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t99{};
    float t106{}, t107{}, t49{}, t50{};
    bool cnd_21c6cc{}, cnd_21cbb0{};
    const Frame fr(504);   // 504 bytes of locals
    t1 = (u32)sub_1F5254(fr + 0x160, 0);
    *G<u32>(t1) = 0x2dedd4;
    *G<float>(fr + 0xe0) = 0.0f;
    *G<float>(fr + 0xe4) = -500.0f;
    *G<float>(fr + 0xe8) = -1900.0f;
    *G<float>(fr + 0x16c) = 0.0f;
    *G<float>(fr + 0x170) = 0.0f;
    *G<float>(fr + 0x174) = -1100.0f;
    t2 = (u32)sub_1F51F4(fr + 0x160, 0x4f, 0x19, 0);
    t3 = (u32)sub_1F3BFC(fr + 0x160, fr + 0xe0);
    t4 = (u32)sub_1F518C(fr + 0x160, 0, 0, 0, 0.0f);
    t5 = (u32)sub_1F30A8(fr + 0x160, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x178) = 0.0f;
    *G<float>(fr + 0x17c) = 0.0f;
    *G<float>(fr + 0x180) = -300.0f;
    t6 = (u32)sub_1F5174();
    t7 = (u32)sub_1F5130(fr + 0x150, t6);
    t8 = (u32)sub_1DFF64(fr + 0x150, 1, 0, 0, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0x150, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0x150, fr + 0x178, 0, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = 3.1415927410125732f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0;
    t11 = (u32)sub_1F4CCC(fr + 0x150, fr + 0xec, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = (u32)sub_1F4DE0(fr + 0x150);
    t13 = (u32)sub_1F4248(5, 0, 0x14, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1F4150(fr + 0x150, 0x3e);
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0;
    t15 = (u32)sub_1F4CCC(fr + 0x150, fr + 0xec, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t16 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t17 = (u32)sub_1F4BF8(fr + 0x10);
    t18 = (u32)sub_1F4B80(fr + 0x10);
    t19 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, 900.0f, 1.0f);
    t20 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t21 = (u32)sub_1F476C(fr + 0x150, 1, 0, 0, 0.0f);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f22 = -1900.0f;
    f17 = -1100.0f;
    r4 = 1;
    f18 = 1.0f;
    f19 = -300.0f;
    f24 = 2.0f;
    r7 = 0;
    f23 = 3.1415927410125732f;
    f21 = 0.5f;
    r6 = 1;
    r8 = fr + 0x60;
    if (t24 > 1) {
    L_21c6cc:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r8 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r8 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F30A8(r8 + (r4 << 4), 6, 0, r3, f18, f16, 0, 0, f2, f3);
        t29 = (u32)sub_1F4740();
        cnd_21c6cc = t29 > ((r4 + 1) & 0xff);
        r0 = t29;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21c6cc) goto L_21c6cc;
    }
    t30 = (u32)sub_1F30A8(fr + 0x150, 0x1a, 1, r3, f18, f16, 0, 0, f2, f3);
    t31 = (u32)sub_1F2E98(fr + 0x150, 0, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = f16;
    *G<float>(fr + 0xf4) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xec;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = 0xff;
    t32 = (u32)sub_1F44C4(0xaeb, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t34 = (u32)sub_1F4C48(fr + 0x104, 0, 1);
    t35 = (u32)sub_1F4B80(fr + 0x104);
    t36 = (u32)sub_1F476C(fr + 0x150, 0, 0, 0, f16);
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = f23;
    *G<float>(fr + 0xf4) = f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t37 = (u32)sub_1F4CCC(fr + 0x150, fr + 0xec, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t38 = (u32)sub_1F4BF8(fr + 0x10);
    *G<float>(fr + 0xf8) = f16;
    *G<float>(fr + 0xfc) = 50.0f;
    *G<float>(fr + 0x100) = f22;
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = 650.0f;
    *G<float>(fr + 0xf4) = -530.0f;
    t39 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xec, fr + 0xf8, 0, f24, 650.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0xe4) = *G<float>(fr + 0xe4) + 250.0f;
    t42 = (u32)sub_1F43F4(0x49, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t43 = (u32)sub_1F4E5C(fr + 0x160, fr + 0xe0, 2, 0, f18, f16, *G<u32>(fr + 0));
    t44 = (u32)sub_1F4DE0(fr + 0x160);
    t45 = (u32)sub_1F446C(0, 0, 0, 0, 1.2999999523162842f);
    t46 = (u32)sub_1F43F4(0x9b, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_1E60CC(fr + 0x184);
    r2 = 0x85784c00;
    r1 = 0;
    r0 = t47;
    r3 = 0;
    r14 = 0;
    f20 = 0.20000000298023224f;
    r9 = 0xff;
    f22 = 0.699999988079071f;
    r4 = 0x50b5a9df;
    goto L_21c914;
L_21c914:
    t48 = (u32)sub_1E5F24(fr + 0x184, r4, r2, 0, f0, f1, 0, 0, f2, f3);
    t49 = *G<float>(fr + 0xe0);
    t50 = *G<float>(fr + 0xe8);
    *G<float>(fr + 0xf8) = t49;
    *G<float>(fr + 0xfc) = -15.0f;
    *G<float>(fr + 0x100) = t50;
    t51 = (u32)sub_1F3BFC(fr + 0x184, fr + 0xf8);
    *G<float>(fr + 0xe4) = *G<float>(fr + 0xe4) + 1000.0f;
    *G<u32>(fr + 0) = r7;
    t53 = (u32)sub_1F4E5C(fr + 0x160, fr + 0xe0, 2, 0, f21, f16, *G<u32>(fr + 0));
    t54 = (u32)sub_1F4DE0(fr + 0x160);
    t55 = (u32)sub_1F446C(0, 0, 0, 0, f22);
    *G<float>(fr + 0xf8) = f16;
    *G<float>(fr + 0xfc) = 500.0f;
    *G<float>(fr + 0x100) = f17;
    t56 = (u32)sub_20BDE8(fr + 0xe0, fr + 0xf8);
    t58 = (u32)sub_1F3BFC(fr + 0x160, fr + 0xe0);
    *G<float>(fr + 0x19c) = f16;
    *G<float>(fr + 0x1a0) = 200.0f;
    *G<float>(fr + 0x1a4) = f19;
    *G<float>(fr + 0x1a8) = f16;
    *G<float>(fr + 0x1ac) = 150.0f;
    *G<float>(fr + 0x1b0) = f17;
    t59 = (u32)sub_1CA6F4(fr + 0x10, fr + 0x19c, fr + 0x1a8, 0x2fe9c4);
    *G<u32>(fr + 0) = r7;
    t60 = (u32)sub_1F4E5C(fr + 0x160, fr + 0x16c, 1, 0, 0.30000001192092896f, f16, *G<u32>(fr + 0));
    t61 = (u32)sub_1F4DE0(fr + 0x160);
    t62 = (u32)sub_1F43F4(0xfa, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_1E60CC(fr + 0x190);
    t64 = (u32)sub_1E5F24(fr + 0x190, r4, 0x39282000, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_1F4238(fr + 0x160);
    t66 = (u32)sub_1F3BFC(fr + 0x190, t65);
    t67 = (u32)sub_1F4198(fr + 0x10, 4, 0, 0, 30.0f, f20);
    t68 = (u32)sub_1F4788(fr + 0x10, 4, 0, 0);
    t69 = (u32)sub_1F446C(0, 0, 0, 0, f18);
    t70 = (u32)sub_1F43F4(0x64, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xf8) = f16;
    *G<float>(fr + 0xfc) = 0.1745329201221466f;
    *G<float>(fr + 0x100) = f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t71 = (u32)sub_1F4CCC(fr + 0x160, fr + 0xf8, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t72 = (u32)sub_1F30A8(fr + 0x160, 0x2b, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_1F4198(fr + 0x10, 0xa, 0, 0, 10.0f, f20);
    t74 = (u32)sub_1F4248(0xc, 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t76 = (u32)sub_1F30A8(fr + 0x160, 0x26, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_1CE4D4(fr + 0x104, 2, 0, 0, f18);
    t78 = (u32)sub_1F4788(fr + 0x104, 0, 0, 0);
    *G<float>(fr + 0xf8) = f16;
    *G<float>(fr + 0xfc) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t79 = (u32)sub_1F4CCC(fr + 0x150, fr + 0xf8, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t80 = (u32)sub_1F4DE0(fr + 0x150);
    t81 = (u32)sub_1F476C(fr + 0x150, 1, 0, 0, f16);
    t82 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.30000001192092896f;
    r4 = 1;
    if (t82 > 1) {
    L_21cbb0:
        t83 = (u32)sub_1DFF64(r8 + (r4 << 4), 1, 0, 0, f0);
        t84 = (u32)sub_1F30A8(r8 + (r4 << 4), 6, 0, r3, f18, f16, 0, 0, f2, f3);
        t85 = (u32)sub_1F4740();
        cnd_21cbb0 = t85 > ((r4 + 1) & 0xff);
        r5 = r8 + (r4 << 4);
        r1 = 0;
        r0 = t85;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21cbb0) goto L_21cbb0;
    }
    t87 = (u32)sub_1F3F60(*G<u32>(0x2ef478), 0);
    t88 = (u32)sub_1F4708(fr + 0x150, 0, 4, 0, f16, f1, 0, 0, f2, f3);
    t89 = (u32)sub_1F30A8(fr + 0x150, 0x18, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r9;
    t90 = (u32)sub_1CA770(0xaea, 0, 0, 1, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t91 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f18);
    t92 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t93 = (u32)sub_1F3F0C(fr + 0x10);
    t94 = (u32)sub_1F4758(1);
    t95 = (u32)sub_1F3DBC(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t97 = (u32)sub_1F3DBC(fr + 0x184, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_1F3EAC(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t103 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 8));
    t104 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t106 = xr.s0;
    t107 = xr.s1;
    t108 = (u32)sub_1F3E3C(fr + 0x150, 0, 0, 0, t106, t107, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_1F3DBC(fr + 0x160, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t110;
}

// 0x21cd24: machine-generated draft
GFUNC(0x21cd24, u32, sub_21CD24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2df948;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 8);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    return HAND(Game_Free(r0));
}
