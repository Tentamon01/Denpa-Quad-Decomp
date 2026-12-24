// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1310b0: machine-generated draft
GFUNC(0x1310b0, u32, sub_1310B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x10776c: machine-generated draft
GFUNC(0x10776c, u32, sub_10776C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        *G<u32>(r4) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x107b64: machine-generated draft
GFUNC(0x107b64, u32, sub_107B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x109850: machine-generated draft
// not decompiled yet: sub_20D6E4
GFUNC(0x109850, u32, sub_109850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_20D6E4(r0, 0, 0, r3);
    t2 = *G<u32>(t1);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        t3 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x10bc04: machine-generated draft
// not decompiled yet: sub_112AB4, sub_112B08, sub_2044E8, sub_207588, sub_2075EC, sub_2076A8, sub_209040, sub_209060
GFUNC(0x10bc04, u32, sub_10BC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x2e24e4;
    t1 = (u32)sub_209060(r0 + 4, 0, 0, r3);
    t2 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t2 != 0) ? r0 : r6);
    r0 = t2;
    if (t2 == 0) goto L_10bc90;
    t3 = (u32)sub_209060(r6 + 4, 0, 0, r3);
    t4 = (u32)sub_2044E8(r6 + 0x10, 0, 0, 0, 0.0f);
    t5 = (u32)sub_209040(r6 + 4);
    t7 = (u32)sub_2076A8();
    t9 = (u32)sub_2075EC(t7, 1, 0, 0);
    t10 = (u32)sub_207588(t7, t9, 0, 0);
    t11 = (u32)sub_112AB4(r4 + 0x10, 0, 0, 0, 0.0f);
    t12 = (u32)sub_209040(r5);
    t13 = xr.r1;
    r7 = r6 + 4;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
L_10bc78:
    *G<u32>(r4 + 0xc) = 0xffffffff;
    t14 = (u32)sub_112B08(r4 + 0x10, 0, r2, 0, f0);
    return t14 - 0x10;
L_10bc90:
    t15 = (u32)sub_209040(r5);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10bc78;
}

// 0x10bcc4: machine-generated draft
// not decompiled yet: sub_20BC2C
GFUNC(0x10bcc4, u32, sub_10BCC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_20BC2C(r0 + 0xc, 0, 0, r3);
    *G<u8>(r0 + 0x20) = 1;
    return t1;
}

// 0x10bce0: machine-generated draft
// not decompiled yet: sub_2081A8, sub_20BAFC
GFUNC(0x10bce0, u32, sub_10BCE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_20BAFC(r0 + 0xc, 0, r2, r3);
    t3 = (u32)sub_2081A8();
    return ((t3 != 0) ? 2 : ((t3 == 0) ? 1 : t3));
}

// 0x10cb68: machine-generated draft
// not decompiled yet: sub_20BD54, sub_20BD68
GFUNC(0x10cb68, u32, sub_10CB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_20BD54(r0 + 0x2c, 0, 0, r3);
    t2 = (u32)sub_20BD68(r0 + 0x24);
    t3 = xr.r1;
    t4 = *G<u32>(r0 + 0x24);
    r5 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r0 + 0x24;
    r0 = t4;
    if (t4 != 0) {
        t5 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r5;
}

// 0x110b6c: machine-generated draft
GFUNC(0x110b6c, u32, sub_110B6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x110e88: machine-generated draft
GFUNC(0x110e88, u32, sub_110E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1122f4: machine-generated draft
GFUNC(0x1122f4, u32, sub_1122F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1122f8: machine-generated draft
GFUNC(0x1122f8, u32, sub_1122F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x112cd4: machine-generated draft
// not decompiled yet: sub_112C60, sub_123E14, sub_123E74, sub_12B3B8
GFUNC(0x112cd4, u32, sub_112CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_112C60(r0 + 0x80, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_123E14(t1 - 0x64);
    t3 = *G<u32>(t2 - 0x18);
    *G<u32>(t2 - 0x1c) = 0x2e26e4;
    if (t3 != 0) { t4 = (u32)sub_123E74(((t3 != 0) ? (t2 - 0x1c) : 0x2e26e4), 0, 0, 0, 0.0f, 0.0f); }
    return sub_12B3B8(t2 - 0x1c);
}

// 0x114004: machine-generated draft
// not decompiled yet: sub_202F60
GFUNC(0x114004, u32, sub_114004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_202F60(r0 + 0x10);
    return t1 - 0x10;
}

// 0x119cd0: machine-generated draft
// not decompiled yet: sub_20266C
GFUNC(0x119cd0, u32, sub_119CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20266C(0, 0, 0, r3);
}

// 0x11a2f4: machine-generated draft
GFUNC(0x11a2f4, u32, sub_11A2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x11a30c: machine-generated draft
GFUNC(0x11a30c, u32, sub_11A30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x11cae4: machine-generated draft
// not decompiled yet: sub_128680, sub_129AA8, sub_2008C4, sub_2050EC, sub_205108, sub_209040, sub_209060, sub_20BC2C, sub_20BDBC, sub_20D308
GFUNC(0x11cae4, u32, sub_11CAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{}, t9{};
    u64 t36{}, t48{}, t56{}, t68{};
    bool fc_11cbac_ne{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x70);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 0xc) = t1;
    t2 = (u32)sub_20BDBC(fr + 0x10, fr + 0xc, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = *G<u32>(r0 + 0x6c);
    *G<u32>(r0 + 0x6c) = t5 + 1;
    r4 = r0;
    r6 = r0 + 0x6c;
    r2 = 0;
    r3 = 0;
    r1 = t5 + 1;
    r14 = 0;
    r10 = 0x3fe;
    r11 = 0x315bd0;
    r8 = 0x55555556;
    r9 = 0;
    r0 = t5;
L_11cb40:
    t6 = *G<u32>(r4 + 0x94);
    *G<u32>(fr + 0) = 0x5f5e100;
    *G<u32>(fr + 4) = 0;
    t7 = (u32)sub_128680(fr + 8, r4 + 0x78, t6, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    if (((t7 << 0x16) >> 0x16) != r10) { t10 = *G<u32>(fr + 8); }
    r0 = ((((t7 << 0x16) >> 0x16) != r10) ? t10 : ((t7 << 0x16) >> 0x16));
    r2 = 0;
    r3 = 0;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r14 = 0;
    r5 = t7;
    if (((t7 << 0x16) >> 0x16) != r10) {
        fc_11cbac_ne = r0 != 0;
        if ((s32)r0 >= (s32)0) goto L_11cbac;
    }
    *G<u32>(r4 + 0x54) = 1;
    *G<u32>(r4 + 0x5c) = r9;
    *G<u32>(r4 + 0x58) = 1;
    *G<u32>(r4 + 0x60) = r9;
    t11 = (u32)sub_20BC2C(r4 + 0x8c, 0, 0, r3);
    t12 = xr.r1;
    *G<u8>(r4 + 0x99) = 1;
    r5 = 1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_11cbb4;
L_11cbac:
    if (fc_11cbac_ne) goto L_11cc34;
L_11cbb4:
    t14 = os_clear(*G<u32>(r4 + 0x50));
    if ((t14 >> 0x1f) != 0) { t15 = (u32)sub_20D308(t14); }
    t17 = (u32)sub_2008C4(1);
    t18 = (u32)sub_2050EC(1);
    t19 = *G<u32>(r4 + 4);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 2) {
        t20 = (u32)sub_2008C4(2);
        t21 = (u32)sub_2050EC(2);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x98) = r9;
    t22 = (u32)sub_20BC2C(r4 + 0x8c, 0, 0, r3);
    *G<u32>(r6) = *G<u32>(r6) - 1;
    t26 = os_unlock(*G<u32>(r6 + 4));
    if ((t26 >> 0x1f) != 0) { t27 = (u32)sub_20D308(t26); }
    return (((t26 >> 0x1f) != 0) ? t27 : t26);
L_11cc34:
    t29 = *G<u32>(r4 + 4);
    r1 = t29;
    if (t29 != 2) {
        if (r1 == 1) goto L_11cc5c;
        goto L_11cc64;
    }
    if ((r0 == 3) || (r0 == 4)) goto L_11ccd8;
    goto L_11cc64;
L_11cc5c:
    if (r0 == 2) goto L_11ccd8;
L_11cc64:
    t30 = *G<u32>((r4 + ((r0 - 1) << 2)) + 0x54);
    t31 = *G<u32>((r4 + ((r0 - 1) << 2)) + 0x5c);
    r7 = r0 - 1;
    r5 = r4 + ((r0 - 1) << 2);
    r1 = t30;
    r0 = t30 - t31;
    if ((s32)(t30 - t31) < (s32)2) {
        t32 = *G<u32>(r5 + 0x54);
        *G<u32>(r5 + 0x54) = t32 + 1;
        r0 = t32 + 1;
    }
    t33 = (u32)sub_20BC2C(r4 + 0x8c, 0, 0, r3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 == 0) goto L_11cdc0;
    t35 = *G<u32>(r5 + 0x54);
    t36 = (u64)(s64)(s32)r8 * (s64)(s32)t35;
    t37 = *G<u32>(r4 + 0x68);
    t38 = ((u32)(t36 >> 32) - (u32)((s32)(u32)(t36 >> 32) >> 0x1f)) - (((u32)(t36 >> 32) - (u32)((s32)(u32)(t36 >> 32) >> 0x1f)) << 2);
    t39 = (u32)(s32)*G<s16>(r4 + 0x64);
    t40 = *G<u32>((r4 + ((t35 + t38) << 2)) + 0x2c);
    *G<u32>(fr + 0) = t39;
    r1 = t40;
    r0 = r5 + 0x40;
    r3 = t37;
    r2 = 2;
L_11ccd0:
    t41 = (u32)sub_205108(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_11cb40;
L_11ccd8:
    t42 = (u32)sub_2008C4(1);
    t43 = (u32)sub_2050EC(1);
    t44 = *G<u32>(r4 + 4);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 2) {
        t45 = (u32)sub_2008C4(2);
        t46 = (u32)sub_2050EC(2);
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = *G<u32>(r4 + 0x54);
    t48 = (u64)(s64)(s32)r8 * (s64)(s32)t47;
    t49 = *G<u32>(r4 + 0x68);
    t50 = ((u32)(t48 >> 32) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) - (((u32)(t48 >> 32) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) << 2);
    t51 = (u32)(s32)*G<s16>(r4 + 0x64);
    t52 = *G<u32>((r4 + ((t47 + t50) << 2)) + 0x20);
    *G<u32>(fr + 0) = t51;
    t53 = (u32)sub_205108(r4 + 0x40, t52, 1, t49, 0.0f, 0.0f, *G<u32>(fr + 0));
    t54 = *G<u32>(r4 + 4);
    r1 = 0;
    r0 = t54;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t54 == 2) {
        t55 = *G<u32>(r4 + 0x58);
        t56 = (u64)(s64)(s32)r8 * (s64)(s32)t55;
        t57 = *G<u32>(r4 + 0x68);
        t58 = ((u32)(t56 >> 32) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f)) - (((u32)(t56 >> 32) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f)) << 2);
        t59 = (u32)(s32)*G<s16>(r4 + 0x64);
        t60 = *G<u32>((r4 + ((t55 + t58) << 2)) + 0x2c);
        *G<u32>(fr + 0) = t59;
        t61 = (u32)sub_205108(r4 + 0x44, t60, 2, t57, 0.0f, 0.0f, *G<u32>(fr + 0));
        t62 = *G<u32>(r4 + 4);
        r1 = 0;
        r0 = t62;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = ((t62 == 2) ? 3 : r5);
        if (t62 == 2) goto L_11cd94;
    }
    r5 = 1;
L_11cd94:
    t63 = (u32)sub_209060(r11 + 0xc, 0, 0, r3);
    t64 = (u32)sub_129AA8(r5);
    t65 = (u32)sub_209040(r11 + 0xc);
    t66 = xr.r1;
    r0 = t65;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_11cb40;
L_11cdc0:
    t67 = *G<u32>(r4 + 0x54);
    t68 = (u64)(s64)(s32)r8 * (s64)(s32)t67;
    t69 = *G<u32>(r4 + 0x68);
    t70 = ((u32)(t68 >> 32) - (u32)((s32)(u32)(t68 >> 32) >> 0x1f)) - (((u32)(t68 >> 32) - (u32)((s32)(u32)(t68 >> 32) >> 0x1f)) << 2);
    t71 = (u32)(s32)*G<s16>(r4 + 0x64);
    t72 = *G<u32>((r4 + ((t67 + t70) << 2)) + 0x20);
    *G<u32>(fr + 0) = t71;
    r1 = t72;
    r0 = r4 + 0x40;
    r3 = t69;
    r2 = 1;
    goto L_11ccd0;
}

// 0x1267b4: machine-generated draft
GFUNC(0x1267b4, u32, sub_1267B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return HAND(VecDtor(0x33da38, 0x12f024, 0xc, 0x80));
}

// 0x12d49c: machine-generated draft
// not decompiled yet: sub_1FBB18
GFUNC(0x12d49c, u32, sub_12D49C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2e1250;
    t1 = *G<u32>(r0 + 0x24);
    if (t1 != 0) { *G<u32>(r0 + 0x24) = ((t1 != 0) ? 0 : t1); }
    return sub_1FBB18(r0, 0, 0, r3);
}

// 0x12e4d4: machine-generated draft
// not decompiled yet: sub_20BDBC
GFUNC(0x12e4d4, u32, sub_12E4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t4{}, t5{};
    bool cnd_12e4ec{}, cnd_12e518{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r2 = (((s32)t1 <= (s32)0) ? 0 : t1);
    if ((s32)t1 > (s32)0) {
        cnd_12e4ec = (r2 & 1) != 1;
        r2 = r2 & 1;
        if (!(cnd_12e4ec)) {
            t4 = *G<u32>(*G<u32>(*G<u32>(r0 + 4)));
            *G<u32>(r1) = t4;
            r3 = t4;
        }
    }
    t5 = *G<u32>(r0 + 8);
    r3 = t5;
    r4 = (((s32)t5 > (s32)r2) ? 4 : r4);
    if ((s32)t5 > (s32)r2) {
    L_12e518:
        *G<u32>(r1 + (r2 << 2)) = *G<u32>(*G<u32>(*G<u32>(r0 + 4) + (r2 << 2)));
        t11 = *G<u32>(*G<u32>(*G<u32>(r0 + 4) + (r4 + (r2 << 2))));
        *G<u32>((r1 + (r2 << 2)) + 4) = t11;
        t12 = *G<u32>(r0 + 8);
        cnd_12e518 = (s32)t12 > (s32)(r2 + 2);
        r12 = t11;
        r3 = t12;
        r5 = r4 + (r2 << 2);
        r2 = r2 + 2;
        if (cnd_12e518) goto L_12e518;
    }
    t13 = *G<u32>(r0 + 0x10);
    t14 = *G<u32>(r0);
    t15 = *G<u32>(t13);
    t16 = *G<u32>(t13 + 4);
    t17 = (u32)(s32)*G<s8>(r0 + 0xc);
    *G<u32>(fr + 0) = t15;
    *G<u32>(fr + 4) = t16;
    t18 = (u32)sub_20BDBC(t14, r1, r3, t17, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t18;
}

// 0x136dd4: machine-generated draft
// not decompiled yet: sub_205E84, sub_209040, sub_209060
GFUNC(0x136dd4, u32, sub_136DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 == 0) return r1;
    r0 = r1;
    t1 = *G<u32>(0x2fd248);
    t2 = (u32)sub_209060(t1 + 0x58, 0, 0, r3);
    t3 = (u32)sub_205E84(t1, r0);
    return sub_209040(t1 + 0x58);
}

// 0x13f76c: machine-generated draft
GFUNC(0x13f76c, u32, sub_13F76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t1 + 2;
    return *G<u16>(t1);
}

// 0x13f8bc: machine-generated draft
GFUNC(0x13f8bc, u32, sub_13F8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x142c04: machine-generated draft
// not decompiled yet: sub_1F82C4, sub_1F82F8, sub_208E4C
GFUNC(0x142c04, u32, sub_142C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_1F82F8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_208E4C(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_1F82C4();
    return 1;
}

// 0x14315c: machine-generated draft
GFUNC(0x14315c, u32, sub_14315C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    float t1{};
    t1 = *G<float>(0x2ef5cc);
    r0 = 0x2ef5c8;
    f1 = 0.0f;
    f0 = t1;
    if (t1 > 0.0f) {
        *G<float>(r0 + 4) = f0 - *G<float>(*G<u32>(0x2ef744));
        return 1;
    }
    *G<u32>(r0 + 4) = *G<u32>(r0 + 8);
    return 0;
}

// 0x149edc: machine-generated draft
// not decompiled yet: sub_1269E0, sub_1FFC44, sub_203814, sub_20A514
GFUNC(0x149edc, u32, sub_149EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t17{}, t18{}, t2{}, t20{};
    float t10{}, t11{}, t13{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t4 = *G<float>(t2 + 0x28);
    t5 = *G<float>(t2 + 0x1c);
    *G<float>(fr + 0) = t4 - t5;
    t6 = *G<float>(t2 + 0x2c);
    t7 = *G<float>(t2 + 0x20);
    *G<float>(fr + 4) = t6 - t7;
    t8 = *G<float>(t2 + 0x30);
    t9 = *G<float>(t2 + 0x24);
    *G<float>(fr + 8) = t8 - t9;
    r4 = r0;
    r1 = fr + 0;
    r2 = f2u((t4 - t5));
    r14 = 0;
    f0 = t6 - t7;
    f1 = t4 - t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f2 = t8 - t9;
    f3 = t9;
    r0 = 0x3727c5ac;
    if ((s32)f2u((t4 - t5)) < (s32)0x3727c5ac) {
        r3 = f2u(f1);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f1) < (r0 | (r0 << 0x1a))) {
            r3 = f2u(f0);
            if ((s32)f2u(f0) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r0) {
                        r0 = f2u(f2);
                        if (f2u(f2) < r2) goto L_149fc8;
                    }
                }
            }
        }
    }
    t10 = subf_203950(r1);
    t11 = *G<float>(fr + 0);
    *G<float>(fr + 0) = t11 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    t13 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t13 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    r0 = 0;
    r14 = 0;
    f0 = t13 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    f1 = t13;
    f2 = t11;
L_149fc8:
    *G<float>(fr + 0) = -*G<float>(fr + 0);
    *G<float>(fr + 4) = -*G<float>(fr + 4);
    *G<float>(fr + 8) = -*G<float>(fr + 8);
    *G<float>(fr + 0x50) = f16;
    *G<float>(fr + 0x54) = f16;
    *G<float>(fr + 0x58) = f17;
    t17 = (u32)sub_203814(fr + 0x10, fr + 0x50, fr + 0, 0);
    t18 = (u32)sub_1269E0(fr + 0x40, fr + 0x10);
    t20 = (u32)sub_1FFC44(*G<u32>(r4 + 8), fr + 0x40);
    return t20;
}

// 0x14cb94: machine-generated draft
GFUNC(0x14cb94, u32, sub_14CB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_14cbe8{}, fc_14cbd8_hs{};
    t1 = *G<u16>(r0 + 0x24);
    t2 = *G<u16>(r1 + 0x24);
    r3 = ((t1 > t2) ? t2 : t1);
    r2 = 0;
    r5 = 0;
    if ((s32)((t1 > t2) ? t2 : t1) > (s32)0) {
    L_14cbb8:
        t3 = *G<u16>((r0 + (r2 << 1)) + 0x18);
        t4 = *G<u16>((r1 + (r2 << 1)) + 0x18);
        fc_14cbd8_hs = t3 >= t4;
        r12 = t3;
        r4 = t4;
        if (t3 > t4) {
            r5 = 1;
        } else {
            if (!fc_14cbd8_hs) {
                r5 = 0xffffffff;
            } else {
                cnd_14cbe8 = (s32)(r2 + 1) < (s32)r3;
                r2 = r2 + 1;
                if (cnd_14cbe8) goto L_14cbb8;
            }
        }
    }
    return r5;
}

// 0x14cc00: machine-generated draft
EXTRA_RESULTS(0x14cc00, 2)
GFUNC(0x14cc00, u32, sub_14CC00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x30);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u32>(r1 + 0x30);
    t5 = *G<u32>(r1 + 0x34);
    t6 = t2;
    t7 = ((t3 >= t1) ? 0 : 1);
    return (xr.r1 = t3 - t1, ((((s64)(s32)t5 - (s32)t6 - t7) >= 0) ? 1 : ((((s64)(s32)t5 - (s32)t6 - t7) < 0) ? 0xffffffff : ((t5 - t6) - t7))));
}

// 0x14cc88: machine-generated draft
GFUNC(0x14cc88, u32, sub_14CC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = *G<u32>(r1 + 0x28);
    return ((t1 <= t2) ? 1 : ((t1 > t2) ? 0xffffffff : t1));
}

// 0x14e52c: machine-generated draft
// not decompiled yet: sub_1F1EB4, sub_1F1F2C, sub_1F3F60, sub_1FDF88
EXTRA_RESULTS(0x14e52c, 2)
GFUNC(0x14e52c, u32, sub_14E52C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 ix_14e52c{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t9{};
    u64 t4{}, t5{}, t61{}, t7{};
    bool cnd_14e640{};
    const Frame fr(64);   // 64 bytes of locals
    ix_14e52c = r0 - 0x100;
    r0 = r0 - 0x100;
    r9 = r1;
    r11 = r2;
    r5 = r3;
    r4 = 0;
    switch (ix_14e52c) {
        case 0: goto L_14e594;
        case 1: goto L_14e68c;
        case 2: goto L_14e704;
        case 3: goto L_14e878;
        case 4: goto L_14e904;
        case 5: goto L_14e9c4;
        case 6: goto L_14ea10;
        case 7: goto L_14ea98;
        case 8: goto L_14eb1c;
        case 9: goto L_14eb1c;
        case 10: goto L_14e794;
        case 11: goto L_14eb1c;
        case 12: goto L_14eb1c;
        case 13: goto L_14eb1c;
        case 14: goto L_14e82c;
        case 15: goto L_14e7e0;
    }
    goto L_14eb1c;
L_14e594:
    r7 = 0x3b9aca00;
    r10 = 0;
    r6 = 0;
    r8 = 0xa;
L_14e5a4:
    t2 = (u32)sub_1FDF88(*G<u32>(r9), r7);
    t4 = (u64)0xcccccccd * (u64)r7;
    t5 = (u64)(s64)(s32)0x66666667 * (s64)(s32)t2;
    t6 = (0 - ((u32)((s32)(u32)(t5 >> 32) >> 2) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t5 >> 32) >> 2) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f))) << 2);
    r0 = t2 + (t6 << 1);
    r1 = (t2 + (t6 << 1)) | r10;
    r2 = (u32)((s32)(u32)(t5 >> 32) >> 2);
    r3 = 0;
    r14 = 0;
    r7 = (u32)(t4 >> 32) >> 3;
    if (((t2 + (t6 << 1)) | r10) != 0) {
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
        r10 = 1;
    }
    cnd_14e640 = r8 != 1;
    r8 = r8 - 1;
    r6 = r6 + 1;
    if (cnd_14e640) goto L_14e5a4;
    if (r4 == 0) goto L_14e674;
    if (r5 == 0) goto L_14e668;
L_14e65c:
    *G<u16>(r5 + (r4 << 1)) = 0;
    r1 = r5 + (r4 << 1);
    r0 = 0;
L_14e668:
    *G<u32>(r11) = 1;
    r0 = 1;
    goto L_14eb1c;
L_14e674:
    if (r5 != 0) { *G<u16>(r5) = ((r5 != 0) ? 0x30 : r0); }
    r0 = ((r5 != 0) ? 0x30 : r0);
    r4 = 1;
    if (r5 != 0) goto L_14e65c;
    goto L_14e668;
L_14e68c:
    t9 = *G<u32>(r1);
    *G<u32>(r11) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    t11 = (u32)sub_1F1F2C(0, (u32)(u16)t9, fr + 0);
    t12 = *G<u16>(fr + 0);
    r1 = t12;
    r2 = 0;
    r0 = fr + 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t12 == 0) goto L_14eb1c;
L_14e6e0:
    if (r5 != 0) {
        t13 = *G<u16>(r0);
        *G<u16>(r5) = t13;
        r1 = t13;
        r5 = r5 + 2;
    }
    t14 = *G<u16>(r0 + 2);
    r1 = t14;
    r0 = r0 + 2;
    r4 = r4 + 1;
    if (t14 != 0) goto L_14e6e0;
    goto L_14eb1c;
L_14e704:
    t15 = *G<u32>(r1);
    t17 = (u32)sub_1F3F60(*G<u32>(0x2ef478), (u32)(u16)t15);
    *G<u32>(r11) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    t19 = (u32)sub_1F1F2C(0, (u32)(u16)(((s32)t17 < (s32)0) ? (u32)(u16)t15 : t17), fr + 0);
    t20 = *G<u16>(fr + 0);
    r0 = fr + 0;
    r6 = 0x2ef478;
    r4 = 0;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_14eb1c;
L_14e770:
    if (r5 != 0) {
        t21 = *G<u16>(r0);
        *G<u16>(r5) = t21;
        r1 = t21;
        r5 = r5 + 2;
    }
    t22 = *G<u16>(r0 + 2);
    r1 = t22;
    r0 = r0 + 2;
    r4 = r4 + 1;
    if (t22 != 0) goto L_14e770;
    goto L_14eb1c;
L_14e794:
    *G<u32>(r2) = 0;
    t24 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), 0x8d3, 0xffffffff);
    t25 = *G<u16>(t24);
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t25 == 0) goto L_14eb1c;
L_14e7c0:
    if (r5 != 0) {
        *G<u16>(r5) = r1;
        r5 = r5 + 2;
    }
    t26 = *G<u16>(r0 + 2);
    r1 = t26;
    r0 = r0 + 2;
    r4 = r4 + 1;
    if (t26 != 0) goto L_14e7c0;
    goto L_14eb1c;
L_14e7e0:
    *G<u32>(r2) = 0;
    t28 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), 0x8d5, 0xffffffff);
    t29 = *G<u16>(t28);
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t29 == 0) goto L_14eb1c;
L_14e80c:
    if (r5 != 0) {
        *G<u16>(r5) = r1;
        r5 = r5 + 2;
    }
    t30 = *G<u16>(r0 + 2);
    r1 = t30;
    r0 = r0 + 2;
    r4 = r4 + 1;
    if (t30 != 0) goto L_14e80c;
    goto L_14eb1c;
L_14e82c:
    *G<u32>(r2) = 0;
    t32 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), 0x8d4, 0xffffffff);
    t33 = *G<u16>(t32);
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t33 == 0) goto L_14eb1c;
L_14e858:
    if (r5 != 0) {
        *G<u16>(r5) = r1;
        r5 = r5 + 2;
    }
    t34 = *G<u16>(r0 + 2);
    r1 = t34;
    r0 = r0 + 2;
    r4 = r4 + 1;
    if (t34 != 0) goto L_14e858;
    goto L_14eb1c;
L_14e878:
    t35 = *G<u32>(r1);
    *G<u32>(r2) = 1;
    t36 = *G<u32>(0x2ec8d0);
    t38 = *G<u32>(*G<u32>(t36 + 0x49c));
    if (t38 > t35) { *G<u32>(t36 + 0x4a4) = t35; }
    if (t38 > t35) { *G<u8>(t36 + 0x4ac) = 1; }
    t39 = (u32)HAND(Cursor_ElementAddr(t36 + 0x498, ((t38 <= t35) ? 0xffffffff : t35)));
    *G<u32>(t36 + 0x4a8) = t39;
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r6 = t36 + 0x498;
    r14 = 0;
    if (t39 == 0) goto L_14eb1c;
    t40 = *G<u32>(r0);
    t42 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), t40, 0xffffffff);
    t43 = *G<u16>(t42);
    r1 = t43;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t43 == 0) goto L_14eb1c;
L_14e8e4:
    if (r5 != 0) {
        *G<u16>(r5) = r1;
        r5 = r5 + 2;
    }
    t44 = *G<u16>(r0 + 2);
    r1 = t44;
    r0 = r0 + 2;
    r4 = r4 + 1;
    if (t44 != 0) goto L_14e8e4;
    goto L_14eb1c;
L_14e904:
    t45 = *G<u32>(r1);
    *G<u32>(r2) = 1;
    t46 = *G<u32>(0x2ec8d0);
    t48 = *G<u32>(*G<u32>(t46 + 0x50c));
    if (t48 > t45) { *G<u32>(t46 + 0x514) = t45; }
    if (t48 > t45) { *G<u8>(t46 + 0x51c) = 1; }
    t49 = (u32)HAND(Cursor_ElementAddr(t46 + 0x508, ((t48 <= t45) ? 0xffffffff : t45)));
    *G<u32>(t46 + 0x518) = t49;
    t50 = *G<u32>(0x2ec8d0);
    t51 = *G<u8>(t49 + 0x2c);
    t53 = *G<u32>(*G<u32>(t50 + 0x49c));
    if (t53 > t51) { *G<u32>(t50 + 0x4a4) = t51; }
    if (t53 > t51) { *G<u8>(t50 + 0x4ac) = 1; }
    t54 = (u32)HAND(Cursor_ElementAddr(t50 + 0x498, ((t53 <= t51) ? 0xffffffff : t51)));
    *G<u32>(t50 + 0x4a8) = t54;
    r8 = 0x2ec8d0;
    r1 = 0;
    r7 = 1;
    r0 = t54;
    r6 = t50 + 0x498;
    r2 = 0;
    r14 = 0;
    if (t54 == 0) goto L_14eb1c;
    t55 = *G<u32>(r0);
    t57 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), t55, 0xffffffff);
    t58 = *G<u16>(t57);
    r1 = t58;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t58 == 0) goto L_14eb1c;
L_14e9a4:
    if (r5 != 0) {
        *G<u16>(r5) = r1;
        r5 = r5 + 2;
    }
    t59 = *G<u16>(r0 + 2);
    r1 = t59;
    r0 = r0 + 2;
    r4 = r4 + 1;
    if (t59 != 0) goto L_14e9a4;
    goto L_14eb1c;
L_14e9c4:
    t60 = *G<u32>(r1);
    r0 = t60;
    if (t60 == 0) goto L_14e668;
    if (r5 != 0) {
        *G<u16>(r5) = 0x20;
        t61 = (u64)(s64)(s32)0x4ec4ec4f * (s64)(s32)(r0 - 1);
        t62 = (r0 - 1) + ((((u32)((s32)(u32)(t61 >> 32) >> 3) - (u32)((s32)(u32)(t61 >> 32) >> 0x1f)) * 0xfffffff3) << 1);
        *G<u16>(r5 + 2) = t62 + 0x41;
        r1 = ((u32)((s32)(u32)(t61 >> 32) >> 3) - (u32)((s32)(u32)(t61 >> 32) >> 0x1f)) * 0xfffffff3;
        r0 = t62 + 0x41;
        r2 = 0xfffffff3;
        r3 = (u32)((s32)(u32)(t61 >> 32) >> 3);
    }
    r4 = 2;
    goto L_14e668;
L_14ea10:
    t63 = *G<u32>(r1);
    *G<u32>(r2) = 1;
    t64 = *G<u32>(0x2ec8d0);
    t66 = *G<u32>(*G<u32>(t64 + 0x138));
    if (t66 > t63) { *G<u32>(t64 + 0x140) = t63; }
    if (t66 > t63) { *G<u8>(t64 + 0x148) = 1; }
    t67 = (u32)HAND(Cursor_ElementAddr(t64 + 0x134, ((t66 <= t63) ? 0xffffffff : t63)));
    *G<u32>(t64 + 0x144) = t67;
    r1 = 0;
    r0 = t67;
    r2 = 0;
    r6 = t64 + 0x134;
    r14 = 0;
    if (t67 == 0) goto L_14eb1c;
    t68 = *G<u32>(r0);
    t70 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), t68, 0xffffffff);
    t71 = *G<u16>(t70);
    r1 = t71;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t71 == 0) goto L_14eb1c;
L_14ea78:
    if (r5 != 0) {
        *G<u16>(r5) = r1;
        r5 = r5 + 2;
    }
    t72 = *G<u16>(r0 + 2);
    r1 = t72;
    r0 = r0 + 2;
    r4 = r4 + 1;
    if (t72 != 0) goto L_14ea78;
    goto L_14eb1c;
L_14ea98:
    t73 = *G<u32>(r1);
    *G<u32>(r2) = 1;
    t74 = *G<u32>(0x2ec8d0);
    t76 = *G<u32>(*G<u32>(t74 + 0xe4));
    if (t76 > t73) { *G<u32>(t74 + 0xec) = t73; }
    if (t76 > t73) { *G<u8>(t74 + 0xf4) = 1; }
    t77 = (u32)HAND(Cursor_ElementAddr(t74 + 0xe0, ((t76 <= t73) ? 0xffffffff : t73)));
    *G<u32>(t74 + 0xf0) = t77;
    r1 = 0;
    r0 = t77;
    r2 = 0;
    r6 = t74 + 0xe0;
    r14 = 0;
    if (t77 != 0) {
        t78 = *G<u32>(r0);
        t80 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), t78, 0xffffffff);
        t81 = *G<u16>(t80);
        r1 = t81;
        r0 = t80;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t81 != 0) {
        L_14eb00:
            if (r5 != 0) {
                *G<u16>(r5) = r1;
                r5 = r5 + 2;
            }
            t82 = *G<u16>(r0 + 2);
            r1 = t82;
            r0 = r0 + 2;
            r4 = r4 + 1;
            if (t82 != 0) goto L_14eb00;
        }
    }
L_14eb1c:
    return (xr.r1 = r1, r4);
}

// 0x14eb54: machine-generated draft
GFUNC(0x14eb54, u32, sub_14EB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_14eb5c{};
    if (r1 != 0) {
        cnd_14eb5c = (r0 - 0x100) == 0xb;
        r0 = r0 - 0x10b;
        if (!(cnd_14eb5c)) {
            if (r0 == 1) goto L_14eba8;
            if (r0 != 2) goto L_14ebb8;
            goto L_14eb94;
        }
        t1 = *G<u8>(r2 + 0x30);
        r0 = (((t1 & 0xf) != 0) ? 0x3e : t1);
        if ((t1 & 0xf) == 0) goto L_14ebb8;
    L_14eb8c:
        *G<u32>(r2 + 0xf4) = r0;
        goto L_14ebb8;
    L_14eb94:
        t2 = *G<u8>(r2 + 0x30);
        r0 = (((t2 & 0xf) != 0) ? 0x3c : t2);
        if ((t2 & 0xf) != 0) goto L_14eb8c;
        goto L_14ebb8;
    L_14eba8:
        t3 = *G<u8>(r2 + 0x30);
        if ((t3 & 0xf) != 0) { *G<u32>(r2 + 0xf4) = (((t3 & 0xf) != 0) ? 0x3d : t3); }
        r0 = (((t3 & 0xf) != 0) ? 0x3d : t3);
    }
L_14ebb8:
    return 1;
}

// 0x15b578: machine-generated draft
GFUNC(0x15b578, u32, sub_15B578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t7{};
    t1 = *G<u16>(r0);
    t2 = *G<u16>(r1);
    t4 = *G<u32>(*G<u32>(0x2f0138) + 0x14);
    t5 = *G<u32>(t4 + (t2 << 2));
    t6 = *G<u32>(t4 + (t1 << 2));
    t7 = *G<float>(t5 + 0x1c);
    return ftos((*G<float>(t6 + 0x1c) - t7));
}

// 0x1601c8: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E8A98, sub_1E8C64, sub_1E92CC, sub_1E9580, sub_1E96A8, sub_1E9ABC, sub_2926E8, sub_292700
EXTRA_RESULTS(0x1601c8, 2)
GFUNC(0x1601c8, u32, sub_1601C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t20{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t35{}, t38{}, t39{}, t4{}, t42{}, t48{}, t5{}, t51{}, t54{}, t56{}, t58{}, t6{}, t61{}, t63{}, t64{}, t65{}, t68{}, t7{}, t70{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t44{}, t45{}, t46{}, t47{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{};
    bool cnd_16020c{}, cnd_160228{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u32>(t1 + 0x4bc);
    t5 = *G<u32>(0x2ef830);
    r1 = t2;
    r6 = 4 & ~t2;
    r0 = t1;
    r12 = t5;
    r3 = 0x181;
    r4 = t3;
    r5 = t4;
    r2 = 0x17f;
    if ((4 & ~t2) != 0) {
        r0 = 8 & ~r1;
        if ((8 & ~r1) == 0) goto L_1602b4;
        goto L_1602c0;
    }
    cnd_16020c = (0x20 & ~r1) != 0;
    r6 = 0x20;
    r1 = 0x20 & ~r1;
    if (!(cnd_16020c)) {
        if (r4 != r2) {
            if (r4 == 0x180) goto L_160294;
            if (r4 == r3) { t6 = *G<u32>(r5 + 0x40); }
            cnd_160228 = r4 == r3;
            r4 = ((r4 == r3) ? t6 : r4);
            if (!(cnd_160228)) {
                t7 = *G<u32>(r12 + 0xb08);
                r1 = t7;
                if (t7 == 0) goto L_1602a0;
                t8 = *G<u32>(r1 + 0x598);
                r1 = t8;
                if (t8 != r4) goto L_1602a0;
            }
        }
        t9 = (((r4 != r2) && (r4 != 0x180)) ? (r4 == 0x184) : ((r4 == r2) || (r4 == 0x180)));
        if (t9 == 0) {
            r1 = r4 - 0x180;
            switch (r4 - 0x180) {
                case 0: goto L_160294;
                case 1: goto L_1602a0;
                case 2: goto L_160294;
                case 3: goto L_160294;
                case 4: goto L_1602a0;
                case 5: goto L_160294;
                case 6: goto L_160294;
                case 7: goto L_160294;
                case 8: goto L_160294;
                case 9: goto L_160294;
            }
            goto L_1602a0;
        }
    L_160294:
        t10 = *G<u32>(r0 + 0x5a8);
        *G<u32>(r0 + 0x5a8) = t10 | 0x1000;
        r1 = t10 | 0x1000;
    }
L_1602a0:
    t11 = (((r4 != r3) && (r4 != 0x180)) ? (r4 == r2) : ((r4 == r3) || (r4 == 0x180)));
    if (t11 != 0) goto L_160538;
    goto L_160534;
L_1602b4:
    r0 = 0x20 & ~r1;
    if ((0x20 & ~r1) == 0) goto L_1602dc;
L_1602c0:
    r0 = 1 & ~r1;
    if ((1 & ~r1) == 0) goto L_1604e8;
    r0 = 0x10 & ~r1;
    if ((0x10 & ~r1) == 0) goto L_1604e8;
    goto L_160538;
L_1602dc:
    r7 = 0x2efa88;
    if (r4 != r2) goto L_1603ac;
    t14 = vcallx(r5, 11, 0, *G<u32>(*G<u32>(r5) + 0x2c), r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    t20 = (u32)sub_12B420(*G<u32>(r7), 0x25, 0, 0, t16, t17, 0, 0, t18, t19);
    HAND(Fade_Set(*G<u32>(r5 + 0x38), 1));
    t23 = (u32)sub_1E96A8(1, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    HAND(Fade_Set(*G<u32>(r5 + 0x38), 0));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t23;
    if (t23 == 0) goto L_160358;
L_16033c:
    t25 = (u32)sub_1E9580(r5, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t25;
    r3 = 0;
    r14 = 0;
    goto L_160538;
L_160358:
    t27 = (u32)sub_1E92CC(r5, *G<u32>(r5 + 0x40), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    t28 = *G<u32>(r5 + 0x38);
    r1 = *G<u32>(r5 + 0x40);
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        t30 = (u32)sub_1E9ABC(0, r1);
        t32 = (u32)sub_1E8C64(*G<u32>(r5 + 0x38), t30, r3, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r0 = t32;
        r2 = 0;
        r14 = 0;
        r1 = 0;
        r3 = 0;
    }
    t35 = vcall(r5, 11, 1, *G<u32>(*G<u32>(r5) + 0x2c), r3);
    t81 = xr.r1;
    r0 = t35;
    r1 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_160538;
L_1603ac:
    if (r4 != 0x180) {
        if (r4 != r3) goto L_160478;
        t38 = vcallx(r5, 11, 0, *G<u32>(*G<u32>(r5) + 0x2c), r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
        t85 = xr.s3;
        t84 = xr.s2;
        t83 = xr.s1;
        t82 = xr.s0;
        t39 = *G<u32>(r5 + 0x40);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t82;
        f1 = t83;
        f2 = t84;
        f3 = t85;
        r4 = 1;
        if (t39 != 0x188) goto L_16045c;
    } else {
        t42 = vcallx(r5, 11, 0, *G<u32>(*G<u32>(r5) + 0x2c), r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
        t47 = xr.s3;
        t46 = xr.s2;
        t45 = xr.s1;
        t44 = xr.s0;
        t48 = (u32)sub_12B420(*G<u32>(r7), 0x25, 0, 0, t44, t45, 0, 0, t46, t47);
        t51 = (u32)sub_1E8A98(*G<u32>(r5 + 0x38), 0xd, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_2926E8(0, *G<u32>(r5 + 0x40));
        t56 = (u32)sub_292700(0, 0x35);
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x2ef478;
        goto L_16033c;
    }
    t58 = (u32)sub_12B420(*G<u32>(r7), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
    t61 = (u32)sub_1E8A98(*G<u32>(r5 + 0x38), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_16045c:
    t63 = (u32)sub_1E9580(r5, *G<u32>(r5 + 0x40), r4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t63;
    r3 = 0;
    r14 = 0;
    goto L_160538;
L_160478:
    t64 = *G<u32>(r12 + 0xb08);
    r0 = t64;
    if (t64 == 0) goto L_160538;
    t65 = *G<u32>(r0 + 0x598);
    r0 = t65;
    if (t65 != r4) goto L_160538;
    t68 = vcallx(r5, 11, 0, *G<u32>(*G<u32>(r5) + 0x2c), r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    t89 = xr.s3;
    t88 = xr.s2;
    t87 = xr.s1;
    t86 = xr.s0;
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t86;
    f1 = t87;
    f2 = t88;
    f3 = t89;
    r6 = 1;
    if (r4 == 0x188) {
        t70 = (u32)sub_12B420(*G<u32>(r7), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
        t73 = (u32)sub_1E8A98(*G<u32>(r5 + 0x38), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
    }
    t74 = (u32)sub_1E9580(r5, r4, r6, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t74;
    r3 = 0;
    r14 = 0;
    goto L_160538;
L_1604e8:
    t75 = (((r4 != r3) && (r4 != 0x180)) ? (r4 == r2) : ((r4 == r3) || (r4 == 0x180)));
    if (t75 != 0) goto L_160538;
    t76 = (u32)sub_1E92CC(r5, r4, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    t77 = *G<u32>(r5 + 0x38);
    r1 = r4;
    r0 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 != 0) {
        t78 = (u32)sub_1E9ABC(0, r1);
        t80 = (u32)sub_1E8C64(*G<u32>(r5 + 0x38), t78, r3, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r0 = t80;
        r2 = 0;
        r14 = 0;
        r1 = 0;
        r3 = 0;
    }
L_160534:
    *G<u32>(r5 + 0x40) = r4;
L_160538:
    return (xr.r1 = r1, 0);
}

// 0x1632c4: machine-generated draft
GFUNC(0x1632c4, u32, sub_1632C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)HAND(Game_Free_B(t1)); }
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x163e4c: machine-generated draft
// not decompiled yet: sub_1E40C8, sub_20BDE8
GFUNC(0x163e4c, u32, sub_163E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1E40C8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x2de8ec;
    *G<u16>(0x418 + t1) = 0;
    *G<u8>(t1 + 0x41a) = 0xff;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t2 = (u32)sub_20BDE8(t1 + 0x1d4, fr + 0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t4 = (u32)sub_20BDE8(t1 + 0x1e0, fr + 0);
    *G<u8>(t1 + 0x217) = 0x26;
    return t1;
}

// 0x163f4c: machine-generated draft
GFUNC(0x163f4c, u32, sub_163F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    return r0;
}

// 0x163f60: machine-generated draft
GFUNC(0x163f60, u32, sub_163F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u16>(r0 + 6) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x1675e4: machine-generated draft
GFUNC(0x1675e4, u32, sub_1675E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)HAND(VecCtor(r0, 0x18c31c, 0x14, 5));
    t2 = *G<u8>(t1 + 0x67);
    *G<u8>(t1 + 0x64) = 0;
    *G<u8>(t1 + 0x66) = 1;
    *G<u8>(t1 + 0x65) = 0;
    *G<float>(t1 + 0x68) = 0.0f;
    *G<float>(t1 + 0x6c) = 0.0f;
    *G<float>(t1 + 0x70) = 0.0f;
    *G<u8>(t1 + 0x67) = (t2 & 0xfffffff8) | 8;
    return t1;
}

// 0x167638: machine-generated draft
GFUNC(0x167638, u32, sub_167638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x168194: machine-generated draft
GFUNC(0x168194, u32, sub_168194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 6.283195495605469f;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x1c) = 0xa;
    *G<u32>(r0 + 0x24) = 0;
    *G<float>(r0 + 0xa0) = 10000.0f;
    *G<float>(r0 + 0xa4) = 100.0f;
    *G<float>(r0 + 0xa8) = 0.0f;
    *G<float>(r0 + 0xac) = 0.0f;
    *G<float>(r0 + 0xb0) = 0.0f;
    *G<u32>(r0 + 0xbc) = 0;
    t1 = subf_1F6DA8();
    *G<float>(r0 + 0xb4) = 3.0f + t1 * 12.0f;
    return r0;
}

// 0x168234: machine-generated draft
GFUNC(0x168234, u32, sub_168234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x169f90: machine-generated draft
GFUNC(0x169f90, u32, sub_169F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 1;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u16>(r0 + 0x20) = 1;
    *G<u16>(r0 + 0x22) = 0xa;
    *G<u16>(r0 + 0x24) = 0xa;
    *G<u16>(r0 + 0x26) = 1;
    *G<u16>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x2a) = 0;
    *G<u8>(r0 + 0x2b) = 0;
    *G<u16>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u16>(r0 + 0x4c) = 0;
    *G<u8>(r0 + 0x4e) = 0;
    *G<u8>(r0 + 0x4f) = 0;
    *G<u8>(r0 + 0x50) = 0;
    *G<u16>(r0 + 0x52) = 0xffffd8f1;
    *G<u16>(r0 + 0x54) = 0xffffd8f1;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u8>(r0 + 0x68) = 0;
    *G<u8>(r0 + 0x69) = 0;
    *G<u8>(r0 + 0x6a) = 3;
    *G<u8>(r0 + 0x6b) = 0;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<u32>(r0 + 0x74) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x78, 0x1901e4, 0x14, 0x20));
    *G<u32>(t1 + 0x280) = 0;
    *G<u32>(t1 + 0x2e4) = 0;
    *G<u32>(t1 + 0x3a8) = 0;
    *G<u32>(t1 + 0x52c) = 0;
    *G<u32>(t1 + 0x590) = 0;
    *G<u32>(t1 + 0x5ac) = 0;
    *G<u32>(t1 + 0x5f0) = 0;
    *G<u32>(t1 + 0x6b4) = 0;
    return t1 - 0x78;
}

// 0x16a1e0: machine-generated draft
GFUNC(0x16a1e0, u32, sub_16A1E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_16a1fc{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a1fc:
        t4 = *G<u32>(r0);
        if (t4 != r1) { t5 = *G<u32>(r0 + 0x1c); }
        cnd_16a1fc = (t4 != r1) && (((t4 != r1) ? t5 : r0) != 0);
        r2 = t4;
        r0 = ((t4 != r1) ? t5 : r0);
        if (cnd_16a1fc) goto L_16a1fc;
    }
    return 1;
}

// 0x16a378: machine-generated draft
GFUNC(0x16a378, u32, sub_16A378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_16a394{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a394:
        t4 = *G<u32>(r0);
        if (t4 != r1) { t5 = *G<u32>(r0 + 0x1c); }
        cnd_16a394 = (t4 != r1) && (((t4 != r1) ? t5 : r0) != 0);
        r2 = t4;
        r0 = ((t4 != r1) ? t5 : r0);
        if (cnd_16a394) goto L_16a394;
    }
    return 1;
}

// 0x16a444: machine-generated draft
GFUNC(0x16a444, u32, sub_16A444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_16a460{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a460:
        t4 = *G<u32>(r0);
        if (t4 != r1) { t5 = *G<u32>(r0 + 0x1c); }
        cnd_16a460 = (t4 != r1) && (((t4 != r1) ? t5 : r0) != 0);
        r2 = t4;
        r0 = ((t4 != r1) ? t5 : r0);
        if (cnd_16a460) goto L_16a460;
    }
    return 1;
}

// 0x16a664: machine-generated draft
GFUNC(0x16a664, u32, sub_16A664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0x2df0d4;
    return r0;
}

// 0x16b9e0: machine-generated draft
// not decompiled yet: sub_203068, sub_203168, sub_203380, sub_2033E8
GFUNC(0x16b9e0, u32, sub_16B9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t6{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r2 + 0xf8c);
    r6 = r1;
    r9 = r0;
    r4 = r2;
    r5 = r2 + 0xf00;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0xc);
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 4);
        t5 = (u32)(s32)*G<s16>(r5 + 0x82);
        t6 = *G<float>(r4 + 0xf84);
        t7 = *G<float>(r4 + 0xf88);
        t8 = (u32)(s32)*G<s16>(r5 + 0x80);
        *G<float>(fr + 0x10) = (float)(s32)t8;
        *G<float>(fr + 0x14) = (float)(s32)t5;
        *G<float>(fr + 0x18) = (float)((u32)(s32)(s16)ftos(t6) * t3);
        *G<float>(fr + 0x1c) = (float)((u32)(s32)(s16)ftos(t7) * t4);
        t9 = *G<u8>(r4 + 0xf8d);
        *G<u8>(fr + 0xc) = 0xff;
        *G<u8>(fr + 0xd) = 0xff;
        *G<u8>(fr + 0xe) = 0xff;
        *G<u8>(fr + 0xf) = t9;
        *G<u32>(fr + 0) = fr + 0xc;
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 8) = 0;
        t10 = (u32)sub_2033E8(r4 + 0x18, r9, r6 + 0x40, r6 + 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        t11 = (u32)sub_203380(r4 + 0x18, t2, (u32)(u16)t3, (u32)(u16)t4, 0.0f, 0.0f, *G<u32>(fr + 0));
        t12 = (u32)sub_203168(r4 + 0x18, fr + 0x10, fr + 0x18, 0);
        t13 = (u32)sub_203068(r4 + 0x18, 1);
        r0 = t13;
        r10 = t2;
        r7 = t3;
        r8 = t4;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r5 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x16bb10: machine-generated draft
GFUNC(0x16bb10, u32, sub_16BB10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x16d50c: machine-generated draft
// not decompiled yet: sub_1DE9B4, sub_1DEB28, sub_1E42FC, sub_1FFC44, sub_1FFD64, sub_20BDE8
GFUNC(0x16d50c, u32, sub_16D50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u16>(t1 + 4);
    r5 = r0;
    r4 = t1;
    r6 = r1;
    r0 = t2;
    if ((t2 & 1) != 0) {
        t3 = *G<u32>(r6 + 0x30);
        r0 = t3;
        if (t3 != 0x3f800000) {
            *G<u32>(fr + 0) = r0;
            *G<u32>(fr + 4) = r0;
            *G<u32>(fr + 8) = r0;
            t4 = (u32)sub_20BDE8(r4 + 0x3c, fr + 0);
            t5 = xr.r1;
            t6 = *G<u32>(r4 + 0x10);
            *G<u32>(r4 + 0x10) = t6 | 4;
            r1 = t5;
            r0 = t6 | 4;
            r2 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r5 + 8);
        t8 = (u32)sub_1E42FC(r6 + 0x24);
        r4 = t7;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u32>(r4 + 0x10);
            r0 = t9;
            r1 = r6 + 0x24;
            if ((t9 & 8) != 0) {
                t10 = (u32)sub_1FFD64(fr + 0, r1);
                t11 = (u32)sub_1FFC44(r4, fr + 0);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            } else {
                t12 = (u32)sub_20BDE8(r4 + 0x30, r1);
                t13 = xr.r1;
                t14 = *G<u32>(r4 + 0x10);
                *G<u32>(r4 + 0x10) = t14 | 2;
                r0 = t14 | 2;
                r1 = t13;
                r2 = 0;
                r14 = 0;
            }
        }
        t16 = (u32)sub_1DEB28(r6, *G<u32>(r5 + 8));
        return sub_1DE9B4(r6, *G<u32>(r5 + 8));
    }
    return r0;
}

// 0x16e35c: machine-generated draft
// not decompiled yet: sub_1E40C8, sub_20BDE8
GFUNC(0x16e35c, u32, sub_16E35C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1E40C8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x418) = 0;
    *G<u32>(t1) = 0x2de9f8;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 3.1415927410125732f;
    *G<float>(fr + 8) = 0.0f;
    t2 = (u32)sub_20BDE8(t1 + 0x1d4, fr + 0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 3.1415927410125732f;
    *G<float>(fr + 8) = 0.0f;
    t4 = (u32)sub_20BDE8(t1 + 0x1e0, fr + 0);
    *G<u8>(t1 + 0x217) = 1;
    return t1;
}

// 0x16f094: machine-generated draft
GFUNC(0x16f094, u32, sub_16F094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 0x14) = 0;
    return r0;
}

// 0x176030: machine-generated draft
// not decompiled yet: sub_1DC3B8
GFUNC(0x176030, u32, sub_176030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t12{}, t15{}, t19{};
    bool cnd_1ed104{};
    t1 = (u32)sub_1DC3B8(r4, 1);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17605c;
L_17605c:
    t2 = *G<u32>(r4 + 0x3f8);
    r0 = t2;
    if ((t2 + 1) != 0) {
        if (r0 == 3) {
            t4 = (u32)HAND(App_Field2d(*G<u32>(r5) + 0x3fc));
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0xd) goto L_1760d4;
        }
        t5 = *G<u32>(r4 + 0x3f8);
        t6 = *G<u32>(0x2ec8d0);
        t8 = *G<u32>(*G<u32>(t6 + 4));
        if (t8 > t5) { *G<u32>(t6 + 0xc) = t5; }
        if (t8 > t5) { *G<u8>(t6 + 0x14) = r6; }
        t9 = (u32)HAND(Cursor_ElementAddr(t6, ((t8 <= t5) ? 0xffffffff : t5)));
        *G<u32>(t6 + 0x10) = t9;
        t10 = *G<u16>(t9 + 2);
        t11 = *G<u16>(t9);
        t12 = *G<float>(0x2d1b38);
        r0 = t11;
        r1 = t10;
        r5 = t6;
        r2 = 0x2d1b38;
        r14 = 0;
        f0 = t12;
        goto L_1ecff8;
    }
L_1760d4:
    return r0;
L_1ecff8:
    t13 = *G<u32>(0x2ef870);
    t14 = *G<u8>(0x2ef609);
    t15 = *G<float>(t13 + 0x114);
    r8 = 0;
    r1 = t13;
    r7 = 0x2ef608;
    r9 = 0x2efa88;
    r2 = t14;
    f1 = t15;
    if (t14 != 0) {
        t16 = *G<u32>(0x2ef7a8);
        t17 = *G<u32>(t16 + 0x18);
        f2 = f0 / f1;
        r10 = 0x2ef7a8;
        r1 = t16;
        r4 = t17;
        r6 = ftos((f0 / f1));
        f0 = u2f(ftos((f0 / f1)));
        if (r0 == 0) goto L_1ed074;
        goto L_1ed0b4;
    }
    t18 = *G<u16>(r7 + 4);
    t19 = *G<float>(0x2d1b38);
    r0 = 0x2d1b38;
    r1 = t18;
    f0 = u2f(ftos((t19 / f1)));
    f2 = t19 / f1;
    r2 = ftos((t19 / f1));
    if (t18 != 0) {
        t21 = (u32)HAND(Sound_FadeOut(*G<u32>(r9), r1, r2));
        *G<u16>(r7 + 4) = r8;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1ed070:
    return r0;
L_1ed074:
    if ((r4 + 1) == 0) goto L_1ed070;
    t22 = *G<u32>(0x2ec8d0);
    t24 = *G<u32>(*G<u32>(t22 + 4));
    if (t24 > r4) { *G<u32>(t22 + 0xc) = r4; }
    if (t24 > r4) { *G<u8>(t22 + 0x14) = ((t24 > r4) ? 1 : t24); }
    t25 = (u32)HAND(Cursor_ElementAddr(t22, ((t24 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t22 + 0x10) = t25;
    r0 = *G<u16>(t25);
    r1 = 0;
    r5 = t22;
    r2 = 0;
    r14 = 0;
L_1ed0b4:
    t27 = *G<u16>(r7 + 6);
    t28 = *G<u32>(r10);
    t29 = *G<u32>(t28 + 8);
    r1 = t28;
    r0 = ((t27 != 0) ? t27 : r0);
    r2 = t29;
    if (!((t29 != 4) || (r4 != 3))) {
        t30 = *G<u16>(r7 + 4);
        t31 = *G<u16>(r7 + 8);
        if (t30 == t31) { *G<u16>(r7 + 8) = r8; }
        r1 = t30;
        r3 = t31;
        if (t30 == t31) goto L_1ed070;
    }
    t32 = *G<u16>(r7 + 4);
    r1 = t32;
    if ((t32 == 0) || (t32 == r0)) goto L_1ed070;
    t33 = *G<u8>(r7);
    r0 = t33;
    if (t33 != 0) goto L_1ed070;
    t34 = *G<u32>(r9);
    cnd_1ed104 = (r2 == 3) && (r4 == 4);
    r0 = t34;
    r2 = r6;
    if (cnd_1ed104) goto L_1ed128;
    t35 = (u32)HAND(Sound_FadeOut(r0, r1, r2));
    *G<u16>(r7 + 8) = r8;
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ed120:
    *G<u16>(r7 + 4) = r8;
    return r0;
L_1ed128:
    t36 = (u32)HAND(Sound_Fade2Out(r0, r1, r2));
    t37 = *G<u16>(r7 + 4);
    *G<u16>(r7 + 8) = t37;
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ed120;
}

// 0x176048: machine-generated draft
GFUNC(0x176048, u32, sub_176048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t13{}, t17{};
    bool cnd_1ed104{};
    *G<u32>(r4 + 0x3f8) = r0;
    goto L_176070;
L_176070:
    t2 = (u32)HAND(App_Field2d(*G<u32>(r5) + 0x3fc));
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0xd) {
        t3 = *G<u32>(r4 + 0x3f8);
        t4 = *G<u32>(0x2ec8d0);
        t6 = *G<u32>(*G<u32>(t4 + 4));
        if (t6 > t3) { *G<u32>(t4 + 0xc) = t3; }
        if (t6 > t3) { *G<u8>(t4 + 0x14) = r6; }
        t7 = (u32)HAND(Cursor_ElementAddr(t4, ((t6 <= t3) ? 0xffffffff : t3)));
        *G<u32>(t4 + 0x10) = t7;
        t8 = *G<u16>(t7 + 2);
        t9 = *G<u16>(t7);
        t10 = *G<float>(0x2d1b38);
        r0 = t9;
        r1 = t8;
        r5 = t4;
        r2 = 0x2d1b38;
        r14 = 0;
        f0 = t10;
    } else {
        return r0;
    }
    t11 = *G<u32>(0x2ef870);
    t12 = *G<u8>(0x2ef609);
    t13 = *G<float>(t11 + 0x114);
    r8 = 0;
    r1 = t11;
    r7 = 0x2ef608;
    r9 = 0x2efa88;
    r2 = t12;
    f1 = t13;
    if (t12 != 0) {
        t14 = *G<u32>(0x2ef7a8);
        t15 = *G<u32>(t14 + 0x18);
        f2 = f0 / f1;
        r10 = 0x2ef7a8;
        r1 = t14;
        r4 = t15;
        r6 = ftos((f0 / f1));
        f0 = u2f(ftos((f0 / f1)));
        if (r0 == 0) goto L_1ed074;
        goto L_1ed0b4;
    }
    t16 = *G<u16>(r7 + 4);
    t17 = *G<float>(0x2d1b38);
    r0 = 0x2d1b38;
    r1 = t16;
    f0 = u2f(ftos((t17 / f1)));
    f2 = t17 / f1;
    r2 = ftos((t17 / f1));
    if (t16 != 0) {
        t19 = (u32)HAND(Sound_FadeOut(*G<u32>(r9), r1, r2));
        *G<u16>(r7 + 4) = r8;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1ed070:
    return r0;
L_1ed074:
    if ((r4 + 1) == 0) goto L_1ed070;
    t20 = *G<u32>(0x2ec8d0);
    t22 = *G<u32>(*G<u32>(t20 + 4));
    if (t22 > r4) { *G<u32>(t20 + 0xc) = r4; }
    if (t22 > r4) { *G<u8>(t20 + 0x14) = ((t22 > r4) ? 1 : t22); }
    t23 = (u32)HAND(Cursor_ElementAddr(t20, ((t22 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t20 + 0x10) = t23;
    r0 = *G<u16>(t23);
    r1 = 0;
    r5 = t20;
    r2 = 0;
    r14 = 0;
L_1ed0b4:
    t25 = *G<u16>(r7 + 6);
    t26 = *G<u32>(r10);
    t27 = *G<u32>(t26 + 8);
    r1 = t26;
    r0 = ((t25 != 0) ? t25 : r0);
    r2 = t27;
    if (!((t27 != 4) || (r4 != 3))) {
        t28 = *G<u16>(r7 + 4);
        t29 = *G<u16>(r7 + 8);
        if (t28 == t29) { *G<u16>(r7 + 8) = r8; }
        r1 = t28;
        r3 = t29;
        if (t28 == t29) goto L_1ed070;
    }
    t30 = *G<u16>(r7 + 4);
    r1 = t30;
    if ((t30 == 0) || (t30 == r0)) goto L_1ed070;
    t31 = *G<u8>(r7);
    r0 = t31;
    if (t31 != 0) goto L_1ed070;
    t32 = *G<u32>(r9);
    cnd_1ed104 = (r2 == 3) && (r4 == 4);
    r0 = t32;
    r2 = r6;
    if (cnd_1ed104) goto L_1ed128;
    t33 = (u32)HAND(Sound_FadeOut(r0, r1, r2));
    *G<u16>(r7 + 8) = r8;
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ed120:
    *G<u16>(r7 + 4) = r8;
    return r0;
L_1ed128:
    t34 = (u32)HAND(Sound_Fade2Out(r0, r1, r2));
    t35 = *G<u16>(r7 + 4);
    *G<u16>(r7 + 8) = t35;
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ed120;
}

// 0x176050: machine-generated draft
// not decompiled yet: sub_1DC3B8
GFUNC(0x176050, u32, sub_176050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t12{}, t15{}, t19{};
    bool cnd_1ed104{};
    t1 = (u32)sub_1DC3B8(r4, 0);
    t2 = *G<u32>(r4 + 0x3f8);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t2 + 1) != 0) {
        if (r0 == 3) {
            t4 = (u32)HAND(App_Field2d(*G<u32>(r5) + 0x3fc));
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0xd) goto L_1760d4;
        }
        t5 = *G<u32>(r4 + 0x3f8);
        t6 = *G<u32>(0x2ec8d0);
        t8 = *G<u32>(*G<u32>(t6 + 4));
        if (t8 > t5) { *G<u32>(t6 + 0xc) = t5; }
        if (t8 > t5) { *G<u8>(t6 + 0x14) = r6; }
        t9 = (u32)HAND(Cursor_ElementAddr(t6, ((t8 <= t5) ? 0xffffffff : t5)));
        *G<u32>(t6 + 0x10) = t9;
        t10 = *G<u16>(t9 + 2);
        t11 = *G<u16>(t9);
        t12 = *G<float>(0x2d1b38);
        r0 = t11;
        r1 = t10;
        r5 = t6;
        r2 = 0x2d1b38;
        r14 = 0;
        f0 = t12;
        goto L_1ecff8;
    }
L_1760d4:
    return r0;
L_1ecff8:
    t13 = *G<u32>(0x2ef870);
    t14 = *G<u8>(0x2ef609);
    t15 = *G<float>(t13 + 0x114);
    r8 = 0;
    r1 = t13;
    r7 = 0x2ef608;
    r9 = 0x2efa88;
    r2 = t14;
    f1 = t15;
    if (t14 != 0) {
        t16 = *G<u32>(0x2ef7a8);
        t17 = *G<u32>(t16 + 0x18);
        f2 = f0 / f1;
        r10 = 0x2ef7a8;
        r1 = t16;
        r4 = t17;
        r6 = ftos((f0 / f1));
        f0 = u2f(ftos((f0 / f1)));
        if (r0 == 0) goto L_1ed074;
        goto L_1ed0b4;
    }
    t18 = *G<u16>(r7 + 4);
    t19 = *G<float>(0x2d1b38);
    r0 = 0x2d1b38;
    r1 = t18;
    f0 = u2f(ftos((t19 / f1)));
    f2 = t19 / f1;
    r2 = ftos((t19 / f1));
    if (t18 != 0) {
        t21 = (u32)HAND(Sound_FadeOut(*G<u32>(r9), r1, r2));
        *G<u16>(r7 + 4) = r8;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1ed070:
    return r0;
L_1ed074:
    if ((r4 + 1) == 0) goto L_1ed070;
    t22 = *G<u32>(0x2ec8d0);
    t24 = *G<u32>(*G<u32>(t22 + 4));
    if (t24 > r4) { *G<u32>(t22 + 0xc) = r4; }
    if (t24 > r4) { *G<u8>(t22 + 0x14) = ((t24 > r4) ? 1 : t24); }
    t25 = (u32)HAND(Cursor_ElementAddr(t22, ((t24 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t22 + 0x10) = t25;
    r0 = *G<u16>(t25);
    r1 = 0;
    r5 = t22;
    r2 = 0;
    r14 = 0;
L_1ed0b4:
    t27 = *G<u16>(r7 + 6);
    t28 = *G<u32>(r10);
    t29 = *G<u32>(t28 + 8);
    r1 = t28;
    r0 = ((t27 != 0) ? t27 : r0);
    r2 = t29;
    if (!((t29 != 4) || (r4 != 3))) {
        t30 = *G<u16>(r7 + 4);
        t31 = *G<u16>(r7 + 8);
        if (t30 == t31) { *G<u16>(r7 + 8) = r8; }
        r1 = t30;
        r3 = t31;
        if (t30 == t31) goto L_1ed070;
    }
    t32 = *G<u16>(r7 + 4);
    r1 = t32;
    if ((t32 == 0) || (t32 == r0)) goto L_1ed070;
    t33 = *G<u8>(r7);
    r0 = t33;
    if (t33 != 0) goto L_1ed070;
    t34 = *G<u32>(r9);
    cnd_1ed104 = (r2 == 3) && (r4 == 4);
    r0 = t34;
    r2 = r6;
    if (cnd_1ed104) goto L_1ed128;
    t35 = (u32)HAND(Sound_FadeOut(r0, r1, r2));
    *G<u16>(r7 + 8) = r8;
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ed120:
    *G<u16>(r7 + 4) = r8;
    return r0;
L_1ed128:
    t36 = (u32)HAND(Sound_Fade2Out(r0, r1, r2));
    t37 = *G<u16>(r7 + 4);
    *G<u16>(r7 + 8) = t37;
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ed120;
}

// 0x176088: machine-generated draft
GFUNC(0x176088, u32, sub_176088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t11{}, t15{}, t8{};
    bool cnd_1ed104{};
    t1 = *G<u32>(r4 + 0x3f8);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 4));
    if (t4 > t1) { *G<u32>(t2 + 0xc) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x14) = r6; }
    t5 = (u32)HAND(Cursor_ElementAddr(t2, ((t4 <= t1) ? 0xffffffff : t1)));
    *G<u32>(t2 + 0x10) = t5;
    t6 = *G<u16>(t5 + 2);
    t7 = *G<u16>(t5);
    t8 = *G<float>(0x2d1b38);
    r0 = t7;
    r1 = t6;
    r5 = t2;
    r2 = 0x2d1b38;
    r14 = 0;
    f0 = t8;
    goto L_1ecff8;
L_1ecff8:
    t9 = *G<u32>(0x2ef870);
    t10 = *G<u8>(0x2ef609);
    t11 = *G<float>(t9 + 0x114);
    r8 = 0;
    r1 = t9;
    r7 = 0x2ef608;
    r9 = 0x2efa88;
    r2 = t10;
    f1 = t11;
    if (t10 != 0) {
        t12 = *G<u32>(0x2ef7a8);
        t13 = *G<u32>(t12 + 0x18);
        f2 = f0 / f1;
        r10 = 0x2ef7a8;
        r1 = t12;
        r4 = t13;
        r6 = ftos((f0 / f1));
        f0 = u2f(ftos((f0 / f1)));
        if (r0 == 0) goto L_1ed074;
        goto L_1ed0b4;
    }
    t14 = *G<u16>(r7 + 4);
    t15 = *G<float>(0x2d1b38);
    r0 = 0x2d1b38;
    r1 = t14;
    f0 = u2f(ftos((t15 / f1)));
    f2 = t15 / f1;
    r2 = ftos((t15 / f1));
    if (t14 != 0) {
        t17 = (u32)HAND(Sound_FadeOut(*G<u32>(r9), r1, r2));
        *G<u16>(r7 + 4) = r8;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1ed070:
    return r0;
L_1ed074:
    if ((r4 + 1) == 0) goto L_1ed070;
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 4));
    if (t20 > r4) { *G<u32>(t18 + 0xc) = r4; }
    if (t20 > r4) { *G<u8>(t18 + 0x14) = ((t20 > r4) ? 1 : t20); }
    t21 = (u32)HAND(Cursor_ElementAddr(t18, ((t20 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t18 + 0x10) = t21;
    r0 = *G<u16>(t21);
    r1 = 0;
    r5 = t18;
    r2 = 0;
    r14 = 0;
L_1ed0b4:
    t23 = *G<u16>(r7 + 6);
    t24 = *G<u32>(r10);
    t25 = *G<u32>(t24 + 8);
    r1 = t24;
    r0 = ((t23 != 0) ? t23 : r0);
    r2 = t25;
    if (!((t25 != 4) || (r4 != 3))) {
        t26 = *G<u16>(r7 + 4);
        t27 = *G<u16>(r7 + 8);
        if (t26 == t27) { *G<u16>(r7 + 8) = r8; }
        r1 = t26;
        r3 = t27;
        if (t26 == t27) goto L_1ed070;
    }
    t28 = *G<u16>(r7 + 4);
    r1 = t28;
    if ((t28 == 0) || (t28 == r0)) goto L_1ed070;
    t29 = *G<u8>(r7);
    r0 = t29;
    if (t29 != 0) goto L_1ed070;
    t30 = *G<u32>(r9);
    cnd_1ed104 = (r2 == 3) && (r4 == 4);
    r0 = t30;
    r2 = r6;
    if (cnd_1ed104) goto L_1ed128;
    t31 = (u32)HAND(Sound_FadeOut(r0, r1, r2));
    *G<u16>(r7 + 8) = r8;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ed120:
    *G<u16>(r7 + 4) = r8;
    return r0;
L_1ed128:
    t32 = (u32)HAND(Sound_Fade2Out(r0, r1, r2));
    t33 = *G<u16>(r7 + 4);
    *G<u16>(r7 + 8) = t33;
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ed120;
}

// 0x176c98: machine-generated draft
// not decompiled yet: sub_17DA98
GFUNC(0x176c98, u32, sub_176C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_176c98{}, cnd_176ccc{};
    t2 = (u32)sub_17DA98(*G<u32>(0x2ef850), r0);
    t3 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t4 = *G<u32>(t3 + 0x14); }
    if (r1 >= 0x400) { t5 = *G<u32>(((r1 < 0x400) ? t4 : t3) + 0x10); }
    cnd_176c98 = ((r1 >= 0x400) ? t5 : ((r1 < 0x400) ? t4 : t3)) == 0;
    r4 = r1;
    r0 = ((r1 >= 0x400) ? t5 : ((r1 < 0x400) ? t4 : t3));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (!(cnd_176c98)) {
    L_176ccc:
        t6 = *G<u32>(r0);
        if (t6 != r4) { t7 = *G<u32>(r0 + 0x1c); }
        cnd_176ccc = (t6 != r4) && (((t6 != r4) ? t7 : r0) != 0);
        r1 = t6;
        r0 = ((t6 != r4) ? t7 : r0);
        if (cnd_176ccc) goto L_176ccc;
    }
    return 1;
}

// 0x17d180: machine-generated draft
GFUNC(0x17d180, u32, sub_17D180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u16>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u16>(r0 + 0x24) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u16>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    return r0;
}

// 0x17e348: machine-generated draft
// not decompiled yet: sub_1FCBB4
GFUNC(0x17e348, u32, sub_17E348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1FCBB4(r0);
    return r0;
}

// 0x17e7a0: machine-generated draft
GFUNC(0x17e7a0, u32, sub_17E7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u16>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xc) = 0;
    return r0;
}

// 0x17e7bc: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D7370
EXTRA_RESULTS(0x17e7bc, 2)
GFUNC(0x17e7bc, u32, sub_17E7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_17e7e8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u32>(r0);
    r5 = r0;
    r1 = 8 & ~t4;
    r7 = 0x2efa88;
    r4 = t2;
    r6 = t3;
    r0 = t4;
    if (!(((8 & ~t4) != 0) || (t3 != 0x208))) {
        cnd_17e7e8 = (0x20 & ~r0) != 0;
        r1 = 0x20;
        r0 = 0x20 & ~r0;
        if (!(cnd_17e7e8)) {
            t5 = *G<u32>(r4 + 0x1f0);
            t6 = *G<u8>(t5 + 0x4c);
            r0 = t5;
            r1 = t6;
            if (t6 == 0) {
                t7 = *G<u32>(r0 + 0x1c);
                r0 = t7;
                if (t7 != 1) {
                    t9 = (u32)sub_12B420(*G<u32>(r7), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
                    *G<u8>(r4 + 9) = 0x10;
                    *G<u8>(r4 + 0x1f4) = 1;
                    r0 = 1;
                    r1 = 0x10;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    t11 = *G<u32>(r5);
    r0 = t11;
    if ((t11 & 0x10) != 0) {
        t13 = (u32)sub_12B420(*G<u32>(r7), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
        t15 = (u32)sub_1D7370(r4, r6);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, 0);
}

// 0x17ee28: machine-generated draft
// not decompiled yet: sub_17E85C, sub_1D7370, sub_1EAD4C, sub_2054A8
GFUNC(0x17ee28, u32, sub_17EE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_17ee3c{}, cnd_17ee70{};
    r6 = r0;
    r5 = r2;
    r7 = r3;
    r4 = 0;
L_17ee3c:
    t1 = (u32)sub_1EAD4C(r7 + 0x4c, r4 + 0x235);
    t2 = (u32)sub_2054A8(t1, 0);
    t3 = xr.r1;
    cnd_17ee3c = (s32)(r4 + 1) < (s32)0x75;
    r1 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17ee3c) goto L_17ee3c;
    r4 = 0;
    if ((s32)r6 > (s32)0) {
    L_17ee70:
        t5 = (u32)sub_17E85C(r7, *G<u32>(r5) + r4, r4, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        cnd_17ee70 = (s32)r6 > (s32)(r4 + 1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_17ee70) goto L_17ee70;
    }
    t6 = *G<u8>(r7 + 0xa);
    r0 = t6;
    if (t6 == 0x10) goto L_17ef28;
    t8 = *G<u32>(*G<u32>(0x2ef830) + 0xb04);
    r0 = t8;
    if (t8 == 0) goto L_17ef28;
    t9 = *G<u32>(r0 + 0x598);
    r6 = 0x213;
    r4 = t9;
    r8 = 0x21f;
    r9 = 0x221;
    if (!((t9 == 0x213) || (t9 == 0x21f))) {
        if ((r4 != 0x220) && (r4 != r9)) goto L_17eeec;
    }
    t10 = *G<u32>(r5);
    if (t10 != 0) { t11 = *G<u32>(r5 + 0x10); }
    r0 = ((t10 != 0) ? t11 : t10);
    if ((t10 == 0) || (((t10 != 0) ? t11 : t10) == 0x2c)) goto L_17ef2c;
L_17eeec:
    t12 = (u32)sub_1D7370(r7, r4);
    if (r4 == r6) { t13 = *G<u32>(r5); }
    r1 = 0;
    r0 = ((r4 == r6) ? t13 : t12);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != r6) {
        if (!((r4 == r8) || (r4 == 0x220))) {
            if (r4 != r9) { *G<u32>(r7 + 0x1ec) = ((r4 != r9) ? 0xff : r0); }
            r0 = ((r4 != r9) ? 0xff : r0);
            if (r4 != r9) goto L_17ef28;
        }
        r0 = *G<u32>(r5 + 0x10);
    }
    *G<u32>(r7 + 0x1ec) = r0;
L_17ef28:
    return r0;
L_17ef2c:
    t15 = *G<u32>(r7 + 0x1ec);
    r0 = t15;
    if ((t15 != 0) && (t15 != 0x2c)) goto L_17eeec;
    return r0;
}

// 0x17fb8c: machine-generated draft
GFUNC(0x17fb8c, u32, sub_17FB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x1816c0: machine-generated draft
// not decompiled yet: sub_191170
GFUNC(0x1816c0, u32, sub_1816C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    r4 = *G<u32>(fr + 8);
    if (r3 != 2) {
        if (r3 != 3) goto L_18171c;
        t2 = *G<u32>(r4 + 0x4c);
        r0 = t2;
        if (t2 == 0) goto L_18171c;
        return sub_191170(r0, 0, 1, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    t3 = *G<u32>(r4 + 0x4c);
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r0 + 0x28);
        t5 = *G<u32>(r4 + 0x4c);
        return sub_191170(t5, t4, 1, t5, 0.0f, 0.0f, 0, 0, f2, f3);
    }
L_18171c:
    return r0;
}

// 0x181774: machine-generated draft
// not decompiled yet: sub_12B420, sub_181518, sub_181E0C, sub_1EAAAC
EXTRA_RESULTS(0x181774, 2)
GFUNC(0x181774, u32, sub_181774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1817dc{};
    u32 fl_1817a8a{}, fl_1817a8b{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u8>(t2 + 8);
    r2 = t3;
    r1 = r0;
    r3 = t4;
    r0 = t2;
    if (!((t4 == 1) || (t4 == 3))) {
        t5 = *G<u32>(r1);
        r3 = t5;
        r1 = 0x28 & ~t5;
        if ((0x28 & ~t5) == 0) {
            fl_1817a8a = r2;
            fl_1817a8b = 0x2b4;
            if (r2 != 0x2b4) {
                if ((s32)fl_1817a8a <= (s32)fl_1817a8b) {
                    r1 = r2 - 0x2ad;
                    if ((r2 - 0x200) == 0xad) goto L_181808;
                    if (r1 != 6) goto L_181854;
                    goto L_18181c;
                }
                r1 = (((r2 - 0x200) == 0xb5) ? 1 : (r2 - 0x2b5));
                if ((r2 - 0x200) == 0xb5) goto L_181800;
                cnd_1817dc = r1 == 1;
                r1 = ((r1 == 1) ? 2 : r1);
                if (cnd_1817dc) goto L_181800;
                goto L_181854;
            }
            t6 = (u32)sub_181E0C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_181854;
        L_181800:
            t7 = (u32)sub_181E0C(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_181854;
        L_181808:
            t8 = (u32)sub_181518(r0, r0, r2, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_181854;
        L_18181c:
            *G<u8>(r0 + 0xc93d) = 1;
            t10 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
            t12 = (u32)sub_1EAAAC(r0 + 0x3c, 0);
            *G<u8>(r0 + 9) = 8;
            r4 = r0;
            r1 = 8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t12;
        }
    }
L_181854:
    return (xr.r1 = r1, 0);
}

// 0x182358: machine-generated draft
// not decompiled yet: sub_16F03C, sub_1DA7E0, sub_1E0D8C, sub_1E874C, sub_1E87A4, sub_1E87FC, sub_1E9A50, sub_1EAD4C, sub_1FCA48, sub_200B2C
GFUNC(0x182358, u32, sub_182358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t6{}, t67{}, t7{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t97{};
    float t37{}, t38{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{};
    bool cnd_182398{}, cnd_1823bc{}, cnd_1826bc{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 116) = r0;
    *G<u32>(fr + 120) = r1;
    *G<u32>(fr + 124) = r2;
    *G<u32>(fr + 128) = r3;
    *G<u32>(r3 + 0xc948) = *G<u32>(*G<u32>(fr + 0x7c));
    t3 = *G<u32>(r3 + 0x50);
    r2 = 0x15;
    r4 = r3;
    r9 = r0;
    r11 = 1;
    r1 = t3;
    r3 = r3 + 0xc948;
    r0 = 0;
    if (t3 > 0) {
    L_182398:
        t4 = *G<u32>(r4 + 0x5c);
        if ((s32)r0 >= (s32)0) { t5 = *G<u32>(t4 + 0x10); }
        cnd_182398 = (((s32)r0 >= (s32)0) ? ((s32)(((s32)r0 >= (s32)0) ? t5 : r12) <= (s32)r0) : ((s32)r0 <= (s32)0));
        r1 = t4;
        r12 = (((s32)r0 >= (s32)0) ? t5 : r12);
        if (!(cnd_182398)) {
            t6 = *G<u32>(r1 + 0x148);
            *G<u8>(t6 + (r2 + ((r0 + (r0 << 1)) << 3))) = r11;
            r3 = t6;
            r1 = r2 + ((r0 + (r0 << 1)) << 3);
        }
        t7 = *G<u32>(r4 + 0x50);
        cnd_1823bc = t7 > (r0 + 1);
        r1 = t7;
        r0 = r0 + 1;
        if (cnd_1823bc) goto L_182398;
    }
    t8 = *G<u32>(fr + 0x7c);
    t9 = *G<u32>(t8);
    *G<u32>(0xc92c + r4) = t9;
    r1 = t8;
    r0 = 0xc92c;
    r5 = 0;
    r8 = t9;
    if ((s32)r9 > (s32)0) {
        r10 = 0;
        f18 = 160.0f;
        f19 = 120.0f;
    L_1823f4:
        t10 = (u32)sub_1EAD4C(r4 + 0x1c, r5 + 0x2cc);
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0xc) = r11;
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t11 = *G<u32>(r4 + 0x60);
        t12 = *G<u32>(t11 + (0x28 + ((r8 + r5) << 6)));
        t14 = (u32)sub_1E9A50(t10, 0x1d2, *G<u32>(t11 + (0x14 + ((r8 + r5) << 6))), t12, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t15 = (u32)sub_1EAD4C(r4 + 0x1c, r5 + 0x2cf);
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0xc) = r11;
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t18 = (u32)sub_1E9A50(t15, 0xb, *G<u32>(*G<u32>(r4 + 0x60) + (0xc + ((r8 + r5) << 6))), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t20 = (u32)sub_1E87FC(*G<u32>(r4 + 0x60) + (0x30 + ((r8 + r5) << 6)));
        *G<u32>(fr + 0) = t20;
        t22 = (u32)sub_1E874C(*G<u32>(r4 + 0x60) + (0x30 + ((r8 + r5) << 6)));
        *G<u32>(fr + 0x10) = t22;
        t24 = (u32)sub_1E87A4(*G<u32>(r4 + 0x60) + (0x30 + ((r8 + r5) << 6)));
        t25 = (u32)sub_1EAD4C(r4 + 0x1c, r5 + 0x2c6);
        t26 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0xc) = r11;
        *G<u32>(fr + 4) = r10;
        t27 = (u32)sub_1E9A50(t25, 0x1cd, t24, t26, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t28 = (u32)sub_1EAD4C(r4 + 0x1c, r5 + 0x2c9);
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0xc) = r11;
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t31 = (u32)sub_1E9A50(t28, 2, *G<u16>(*G<u32>(r4 + 0x60) + (0x38 + ((r8 + r5) << 6))), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t32 = (u32)sub_1EAD4C(r4 + 0x1c, r5 + 0x2c3);
        t33 = (u32)sub_200B2C(fr + 0x4c, t32);
        t34 = (u32)sub_1EAD4C(r4 + 0x1c, r5 + 0x2b4);
        t35 = (u32)sub_200B2C(fr + 0x58, t34);
        t36 = (u32)sub_1FCA48(fr + 0x40, fr + 0x4c, fr + 0x58);
        t37 = *G<float>(fr + 0x40);
        t38 = *G<float>(fr + 0x44);
        t40 = *G<u16>(*G<u32>(r4 + 0x60) + (2 + ((r8 + r5) << 6)));
        t42 = (u32)sub_16F03C(*G<u32>(r4 + 0x5c), t40, t40 + 1, 1, u2f(ftos((t37 + f18))), u2f(ftos((f19 - t38))), 0, 0, f19 - t38, 0.0f);
        t44 = *G<u16>(*G<u32>(r4 + 0x60) + (2 + ((r8 + r5) << 6)));
        t45 = *G<u32>(r4 + 0x5c);
        if ((s32)t44 >= (s32)0) { t46 = *G<u32>(t45 + 0x10); }
        t47 = (((s32)t44 >= (s32)0) ? ((s32)(((s32)t44 >= (s32)0) ? t46 : (ftos((float)(s32)ftos((f19 - t38))) << 0x10)) <= (s32)t44) : ((s32)t44 <= (s32)0));
        r6 = r8 + r5;
        r1 = t45;
        r0 = (u32)(s32)(s16)ftos((float)(s32)ftos((t37 + f18)));
        r2 = t44;
        r3 = (u32)(u16)(u32)(s32)(s16)ftos((float)(s32)ftos((t37 + f18))) | (ftos((float)(s32)ftos((f19 - t38))) << 0x10);
        r14 = 0;
        r12 = (((s32)t44 >= (s32)0) ? t46 : (ftos((float)(s32)ftos((f19 - t38))) << 0x10));
        f0 = u2f(ftos((float)(s32)ftos((f19 - t38))));
        f1 = u2f(ftos((float)(s32)ftos((t37 + f18))));
        r7 = 2 + ((r8 + r5) << 6);
        f16 = (float)(s32)ftos((t37 + f18));
        f17 = (float)(s32)ftos((f19 - t38));
        if (t47 == 0) {
            t48 = *G<u32>(r1 + 0x148);
            *G<u16>((0x10 + ((r2 + (r2 << 1)) << 3)) + t48) = r0;
            *G<u16>(((0x10 + ((r2 + (r2 << 1)) << 3)) + t48) + 2) = (u32)((s32)r3 >> 0x10);
            r12 = t48;
            r1 = (0x10 + ((r2 + (r2 << 1)) << 3)) + t48;
            r3 = (u32)((s32)r3 >> 0x10);
            r2 = r2 + (r2 << 1);
        }
        t49 = *G<u32>(r4 + 0x60);
        t50 = *G<float>(t49 + (r6 << 6));
        t51 = *G<float>((t49 + (r6 << 6)) + 4);
        t52 = *G<float>((t49 + (r6 << 6)) + 8);
        t53 = *G<float>((t49 + (r6 << 6)) + 0xc);
        t54 = *G<float>((t49 + (r6 << 6)) + 0x10);
        t55 = *G<float>((t49 + (r6 << 6)) + 0x14);
        t56 = *G<float>((t49 + (r6 << 6)) + 0x18);
        t57 = *G<float>((t49 + (r6 << 6)) + 0x1c);
        *G<float>(fr + 0) = t50;
        *G<float>(fr + 4) = t51;
        *G<float>(fr + 8) = t52;
        *G<float>(fr + 0xc) = t53;
        *G<float>(fr + 0x10) = t54;
        *G<float>(fr + 0x14) = t55;
        *G<float>(fr + 0x18) = t56;
        *G<float>(fr + 0x1c) = t57;
        t58 = *G<float>((t49 + (r6 << 6)) + 0x20);
        t59 = *G<float>((t49 + (r6 << 6)) + 0x24);
        t60 = *G<float>((t49 + (r6 << 6)) + 0x28);
        t61 = *G<float>((t49 + (r6 << 6)) + 0x2c);
        t62 = *G<float>((t49 + (r6 << 6)) + 0x30);
        t63 = *G<float>((t49 + (r6 << 6)) + 0x34);
        t64 = *G<float>((t49 + (r6 << 6)) + 0x38);
        t65 = *G<float>((t49 + (r6 << 6)) + 0x3c);
        *G<float>(fr + 0x20) = t58;
        *G<float>(fr + 0x24) = t59;
        *G<float>(fr + 0x28) = t60;
        *G<float>(fr + 0x2c) = t61;
        *G<float>(fr + 0x30) = t62;
        *G<float>(fr + 0x34) = t63;
        *G<float>(fr + 0x38) = t64;
        *G<float>(fr + 0x3c) = t65;
        *G<u16>((r4 + (r5 << 6)) + 0xc868) = *G<u16>(fr + 0);
        t67 = *G<u16>(fr + 2);
        *G<u16>((r4 + (r5 << 6)) + 0xc86a) = t67;
        *G<u32>((r4 + (r5 << 6)) + 0xc874) = *G<u32>(fr + 0xc);
        *G<u32>((r4 + (r5 << 6)) + 0xc878) = *G<u32>(fr + 0x10);
        *G<u32>((r4 + (r5 << 6)) + 0xc890) = *G<u32>(fr + 0x28);
        *G<u32>((r4 + (r5 << 6)) + 0xc87c) = *G<u32>(fr + 0x14);
        *G<u16>((r4 + (r5 << 6)) + 0xc880) = *G<u16>(fr + 0x18);
        *G<u16>((r4 + (r5 << 6)) + 0xc882) = *G<u16>(fr + 0x1a);
        *G<u16>((r4 + (r5 << 6)) + 0xc884) = *G<u16>(fr + 0x1c);
        *G<u16>((r4 + (r5 << 6)) + 0xc886) = *G<u16>(fr + 0x1e);
        *G<u16>((r4 + (r5 << 6)) + 0xc888) = *G<u16>(fr + 0x20);
        *G<u16>((r4 + (r5 << 6)) + 0xc88a) = *G<u16>(fr + 0x22);
        *G<u16>((r4 + (r5 << 6)) + 0xc8a0) = *G<u16>(fr + 0x38);
        *G<u32>((r4 + (r5 << 6)) + 0xc86c) = *G<u32>(fr + 4);
        *G<u16>((r4 + (r5 << 6)) + 0xc870) = *G<u16>(fr + 8);
        t81 = *G<u32>(fr + 0x30);
        t82 = *G<u32>(fr + 0x34);
        *G<u32>((r4 + (r5 << 6)) + 0xc898) = t81;
        *G<u32>((r4 + (r5 << 6)) + 0xc89c) = t82;
        t83 = *G<u32>(r4 + 0x5c);
        if ((s32)t67 >= (s32)0) { t84 = *G<u32>(t83 + 0x10); }
        r0 = t83;
        r2 = (((s32)t67 >= (s32)0) ? t84 : t81);
        r1 = t67;
        f0 = t58;
        f1 = t59;
        f2 = t60;
        f3 = t61;
        f4 = t62;
        f5 = t63;
        f6 = t64;
        f7 = t65;
        r6 = (r4 + (r5 << 6)) + 0xc800;
        r3 = t82;
        if (!(((s32)t67 >= (s32)0) ? ((s32)(((s32)t67 >= (s32)0) ? t84 : t81) <= (s32)t67) : ((s32)t67 <= (s32)0))) {
            t85 = *G<u32>(r0 + 0x148);
            *G<u8>(t85 + (0x15 + ((r1 + (r1 << 1)) << 3))) = r10;
            r2 = t85;
            r0 = 0x15 + ((r1 + (r1 << 1)) << 3);
            r1 = r1 + (r1 << 1);
        }
        t87 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), 0x1c));
        t89 = (u32)sub_1DA7E0(r4, 1, r5, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        cnd_1826bc = (s32)(u32)(u16)(r5 + 1) < (s32)r9;
        r0 = r5 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)(u16)(r5 + 1);
        if (cnd_1826bc) goto L_1823f4;
    }
    t90 = *G<u32>(fr + 0x7c);
    t91 = *G<u32>(r4 + 0x50);
    t92 = *G<u32>(t90);
    t94 = *G<u32>((*G<u32>(fr + 0x7c) + (r9 << 2)) - 4);
    t97 = (u32)sub_1E0D8C(*G<u32>(*G<u32>(fr + 0x78)), 2, ((t92 != 0) ? 0 : ((t92 == 0) ? 1 : r2)));
    return sub_1E0D8C(*G<u32>((*G<u32>(fr + 0x78) + (r9 << 2)) - 4), 3, ((t94 < (t91 - 1)) ? 0 : ((t94 >= (t91 - 1)) ? 1 : r4)));
}

// 0x18b62c: machine-generated draft
// not decompiled yet: sub_1F293C
GFUNC(0x18b62c, u32, sub_18B62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1F293C(r0 + 0x10);
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    return t1 - 0x10;
}

// 0x18bc10: machine-generated draft
// not decompiled yet: sub_18BC28
GFUNC(0x18bc10, u32, sub_18BC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_18BC28(0, 0, 0, 0, f0, f1);
    *G<u8>(r0 + 5) = t1;
    return 1;
}

// 0x18c7f4: machine-generated draft
// not decompiled yet: sub_1F293C
GFUNC(0x18c7f4, u32, sub_18C7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1F293C(r0 + 0x10);
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    return t1 - 0x10;
}

// 0x190190: machine-generated draft
GFUNC(0x190190, u32, sub_190190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = *G<u8>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u16>(r0 + 8) = *G<u16>(r1 + 8);
    *G<u8>(r0 + 0xa) = *G<u8>(r1 + 0xa);
    *G<u8>(r0 + 0xb) = *G<u8>(r1 + 0xb);
    *G<u8>(r0 + 0xc) = *G<u8>(r1 + 0xc);
    *G<u8>(r0 + 0xd) = *G<u8>(r1 + 0xd);
    *G<u8>(r0 + 0xe) = *G<u8>(r1 + 0xe);
    *G<u16>(r0 + 0x10) = *G<u16>(r1 + 0x10);
    *G<u16>(r0 + 0x12) = *G<u16>(r1 + 0x12);
    return r0;
}

// 0x191690: machine-generated draft
// not decompiled yet: sub_1DBC30
GFUNC(0x191690, u32, sub_191690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t10{}, t11{}, t12{};
    bool cnd_191720{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(t2 + 0x4bc);
    r1 = t1;
    r0 = t2;
    r4 = t3;
    if ((t1 & 2) != 0) {
        t4 = (u32)sub_1DBC30(r0, 1, 1, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x60) = 1;
        *G<u8>(r4 + 0x61) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    } else {
        if ((r1 & 8) != 0) {
            t5 = *G<u8>(r4 + 0x61);
            r0 = t5;
            if (t5 == 0) {
                t6 = *G<u32>(r4 + 0x28);
                r2 = t6;
                if (t6 != 0) {
                    t7 = *G<u32>(r4 + 0x34);
                    t9 = fcallx(r2, t7, *G<u32>(r4 + 0x2c), r2, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t10 = *G<float>(r4 + 0x34);
            t11 = *G<float>(r4 + 0x30);
            t12 = *G<float>(r4 + 0x38);
            *G<float>(r4 + 0x3c) = t10;
            *G<float>(r4 + 0x40) = t11 * (float)(s32)f2u(t10);
            f0 = (t11 * (float)(s32)f2u(t10)) - t12;
            f1 = t11 * (float)(s32)f2u(t10);
            f2 = t12;
            r1 = 0x3727c5ac;
            r0 = f2u(((t11 * (float)(s32)f2u(t10)) - t12));
            if ((s32)f2u(((t11 * (float)(s32)f2u(t10)) - t12)) < (s32)0x3727c5ac) {
                cnd_191720 = f2u(f0) < (r1 | (r1 << 0x1a));
                r0 = ((f2u(f0) < (r1 | (r1 << 0x1a))) ? 0 : f2u(f0));
                r1 = r1 | (r1 << 0x1a);
                if (cnd_191720) goto L_191738;
            }
            r0 = 3;
        L_191738:
            *G<u8>(r4 + 0x60) = r0;
        }
    }
    return 0;
}

// 0x191748: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_200B2C, sub_205580
GFUNC(0x191748, u32, sub_191748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t23{}, t26{}, t27{}, t31{};
    bool cnd_1917ac{}, cnd_1917e4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x4c0);
    t4 = *G<u32>(t1 + 0x4d4);
    t5 = *G<u8>(t2 + 0x60);
    r1 = t4;
    r4 = t2;
    r2 = t3;
    r12 = t5;
    r3 = t3 & 0xff;
    if (t5 != 1) {
        t6 = *G<u32>(r0);
        r2 = t6;
        if ((t6 & 8) != 0) {
            t7 = *G<u32>(r4 + 0x34);
            if (r12 == 3) { t8 = *G<u32>(r4 + 0x3c); }
            r0 = ((r12 == 3) ? t8 : t7);
            if (r3 != 1) {
                if (r3 != 2) goto L_191810;
            } else {
                t9 = *G<u32>(r4 + 0x4c);
                r3 = t9 & ~r1;
                if ((t9 & ~r1) != 0) {
                    t10 = *G<u32>(r4 + 0x54);
                    if ((t10 & ~r1) == 0) { t11 = *G<u32>(r4 + 0x48); }
                    t12 = (((t10 & ~r1) != 0) ? (r2 & 0x40) : (((t10 & ~r1) == 0) ? t11 : (t10 & ~r1)));
                    cnd_1917ac = ((t10 & ~r1) == 0) || (t12 == 0);
                    r3 = t10;
                    r0 = (((t10 & ~r1) == 0) ? (r0 - t12) : r0);
                    r1 = t12;
                    if (cnd_1917ac) goto L_1917cc;
                }
                r0 = r0 - 1;
            L_1917cc:
                r0 = (((s32)r0 < (s32)0) ? 0 : r0);
                goto L_191810;
            }
            t13 = *G<u32>(r4 + 0x50);
            r3 = t13 & ~r1;
            if ((t13 & ~r1) != 0) {
                t14 = *G<u32>(r4 + 0x58);
                if ((t14 & ~r1) == 0) { t15 = *G<u32>(r4 + 0x48); }
                t16 = (((t14 & ~r1) != 0) ? (r2 & 0x40) : (((t14 & ~r1) == 0) ? t15 : (t14 & ~r1)));
                cnd_1917e4 = ((t14 & ~r1) == 0) || (t16 == 0);
                r3 = t14;
                r0 = (((t14 & ~r1) == 0) ? (r0 + t16) : r0);
                r1 = t16;
                if (cnd_1917e4) goto L_191804;
            }
            r0 = r0 + 1;
        L_191804:
            t17 = *G<u32>(r4 + 0x14);
            r1 = t17;
            r0 = (((s32)t17 < (s32)r0) ? t17 : r0);
        L_191810:
            t18 = *G<float>(r4 + 0x30);
            *G<u32>(r4 + 0x34) = r0;
            *G<float>(r4 + 0x38) = (float)(s32)r0 * t18;
            t19 = *G<u32>(r4 + 0x28);
            if (t19 != 0) { t20 = *G<u32>(r4 + 0x2c); }
            if (t19 != 0) { t21 = fcallx(t19, r0, ((t19 != 0) ? t20 : r1), t19, r3, (float)(s32)r0 * t18, t18, 0, 0, f2, f3); }
            t22 = *G<u32>(r4 + 0x1c);
            t23 = *G<float>(r4 + 0x38);
            f0 = (float)(s32)r0 * t18;
            f1 = t18;
            r2 = t19;
            r1 = t22;
            f16 = t23;
            r0 = ((t19 != 0) ? t21 : r0);
            if (t22 != 0) {
                t24 = (u32)sub_200B2C(fr + 0, r1);
                *G<float>(fr + 0) = 0.0f;
                *G<float>(fr + 4) = 0.0f;
                t25 = *G<u8>(r4 + 0x18);
                t26 = *G<float>(r4 + 0x10);
                if (t25 == 0) { *G<float>(fr + 0) = ((t25 == 0) ? (f16 - t26) : t26); }
                t27 = ((t25 != 0) ? (((t25 == 0) ? (f16 - t26) : t26) - f16) : ((t25 == 0) ? (f16 - t26) : t26));
                if (t25 != 0) { *G<float>(fr + 4) = t27; }
                t29 = (u32)sub_205580(*G<u32>(r4 + 0x1c), fr + 0);
                t30 = xr.r1;
                t31 = xr.s0;
                r0 = t29;
                r1 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t31;
            }
            t32 = *G<u32>(r4 + 0x34);
            t33 = *G<u32>(r4 + 0x14);
            t34 = *G<u32>(r4 + 0x20);
            if (t34 != 0) { t35 = (u32)sub_1DA8C4(t34, (((s32)t32 <= (s32)0) ? 0 : (((s32)t32 > (s32)0) ? 1 : r1)), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
            t36 = *G<u32>(r4 + 0x24);
            t37 = ((t36 != 0) ? (((s32)t33 <= (s32)t32) ? 0 : (((s32)t33 > (s32)t32) ? 1 : r5)) : (((s32)t32 <= (s32)0) ? 0 : (((s32)t32 > (s32)0) ? 1 : r1)));
            if (t36 != 0) { t38 = (u32)sub_1DA8C4(t36, t37, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
            *G<u8>(r4 + 0x60) = 0;
            r0 = 0;
            r2 = t33;
            r1 = t37;
            r5 = (((s32)t33 <= (s32)t32) ? 0 : (((s32)t33 > (s32)t32) ? 1 : r5));
        }
    }
    return 0;
}

// 0x1937a0: machine-generated draft
// not decompiled yet: sub_1F293C
GFUNC(0x1937a0, u32, sub_1937A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1F293C(r0 + 0x10);
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    return t1 - 0x10;
}

// 0x195a58: machine-generated draft
GFUNC(0x195a58, u32, sub_195A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    return r0;
}

// 0x19bc88: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D08D0, sub_1D094C, sub_1D0AF8, sub_1D0CB8, sub_1D1178, sub_1E9A50, sub_1EABF0, sub_1EAD4C, sub_1F2968
GFUNC(0x19bc88, u32, sub_19BC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t120{}, t121{}, t122{}, t124{}, t126{}, t127{}, t129{}, t13{}, t132{}, t133{}, t135{}, t136{}, t15{}, t17{}, t2{}, t20{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t37{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t62{}, t63{}, t65{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t97{}, t98{}, t99{};
    float t137{}, t138{}, t139{}, t140{}, t22{}, t39{}, t93{}, t94{}, t95{}, t96{};
    u32 fl_19c16ca{}, fl_19c16cb{}, fl_19c180a{}, fl_19c180b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u8>(t2 + 8);
    r6 = r0;
    r4 = t2;
    r5 = t3;
    r0 = t4;
    if (!((t4 == 1) || (t4 == 4))) {
        t5 = *G<u32>(r6);
        r1 = t5;
        r9 = 0x2ef830;
        r10 = 0x2ed2a0;
        r11 = 0x2efa88;
        r0 = 0x10 & ~t5;
        r8 = 0;
        if ((0x10 & ~t5) == 0) {
            r0 = *G<u32>(r11);
            r1 = r5 - 0x1b5;
            if ((r5 - 0x100) != 0xb5) {
                if (r1 == 1) goto L_19bdbc;
                if (r1 == 2) goto L_19be74;
                if (r1 != 3) goto L_19c018;
                goto L_19bf4c;
            }
            t7 = *G<u8>(r4 + 0x1f20);
            r7 = r4 + 0x1f00;
            r1 = t7;
            if (t7 != 0) {
                t8 = (u32)sub_12B420(r0, 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
                t10 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t11 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b5);
                t13 = (u32)sub_1EABF0(*G<u32>(r9), t11, 1);
                *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
                t15 = *G<u32>(0x1fac + r4);
                HAND(HandlePool_Stop(*G<u32>(r10), t15, 0, 0));
                r1 = 0;
                r0 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t17 = (u32)sub_1D094C(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u8>(r4 + 9) = 1;
            t20 = vcall(r4, 15, 0x88, 0, 0);
            t22 = xr.s0;
            *G<u32>(r4 + 0x60) = r4 + 0xe5c;
            t23 = (u32)sub_1D1178(r4, *G<u16>(r7 + 0x12), 0, 0, t22);
            r1 = 0;
            r0 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_19c018;
        L_19bdbc:
            t24 = *G<u8>(r4 + 0x1f20);
            r7 = r4 + 0x1f00;
            r1 = t24;
            if (t24 != 0) {
                t25 = (u32)sub_12B420(r0, 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
                t27 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t28 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b6);
                t30 = (u32)sub_1EABF0(*G<u32>(r9), t28, 1);
                *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
                t32 = *G<u32>(0x1fac + r4);
                HAND(HandlePool_Stop(*G<u32>(r10), t32, 0, 0));
                r1 = 0;
                r0 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t34 = (u32)sub_1D094C(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u8>(r4 + 9) = 2;
            t37 = vcall(r4, 15, 0x89, 0, 0);
            t39 = xr.s0;
            *G<u32>(r4 + 0x60) = r4 + 0x64;
            t40 = (u32)sub_1D1178(r4, *G<u16>(r7 + 0x10), 0, 0, t39);
            r1 = 0;
            r0 = t40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_19c018;
        L_19be74:
            t41 = *G<u8>(r4 + 0x1f20);
            r7 = r4 + 0x1f00;
            r1 = t41;
            if (t41 != 0) {
                t42 = (u32)sub_12B420(r0, 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
                t44 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t45 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b7);
                t47 = (u32)sub_1EABF0(*G<u32>(r9), t45, 1);
                *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
                t49 = *G<u32>(0x1fac + r4);
                HAND(HandlePool_Stop(*G<u32>(r10), t49, 0, 0));
                r1 = 0;
                r0 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t51 = (u32)sub_1D094C(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u8>(r4 + 9) = 3;
            t52 = *G<u16>(r7 + 0x14);
            t53 = *G<u32>(r4);
            t54 = *G<u32>(t53 + 0x3c);
            r1 = 0;
            r0 = t53;
            r2 = 0;
            r3 = 0;
            r12 = t54;
            r14 = 0;
            if (t52 != 0) {
                t55 = fcall(r12, r4, 0x8a, r2, r3);
                t137 = xr.s0;
                r1 = 0;
                r0 = t55;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t137;
            } else {
                t56 = fcall(r12, r4, 0x8c, r2, r3);
                t138 = xr.s0;
                r1 = 0;
                r0 = t56;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t138;
            }
            *G<u32>(r4 + 0x60) = r4 + 0x10b4;
            t58 = (u32)sub_1D1178(r4, *G<u16>(r7 + 0x14), 0, 0, f0);
            r0 = t58;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_19c018;
        L_19bf4c:
            t59 = *G<u8>(r4 + 0x1f20);
            r7 = r4 + 0x1f00;
            r1 = t59;
            if (t59 != 0) {
                t60 = (u32)sub_12B420(r0, 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
                t62 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t63 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b8);
                t65 = (u32)sub_1EABF0(*G<u32>(r9), t63, 1);
                *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
                t67 = *G<u32>(0x1fac + r4);
                HAND(HandlePool_Stop(*G<u32>(r10), t67, 0, 0));
                r1 = 0;
                r0 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t69 = (u32)sub_1D094C(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u8>(r4 + 9) = 4;
            t70 = *G<u16>(r7 + 0x16);
            t71 = *G<u32>(r4);
            t72 = *G<u32>(t71 + 0x3c);
            r1 = 0;
            r0 = t71;
            r2 = 0;
            r3 = 0;
            r12 = t72;
            r14 = 0;
            if (t70 != 0) {
                t73 = fcall(r12, r4, 0x8b, r2, r3);
                t139 = xr.s0;
                r1 = 0;
                r0 = t73;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t139;
            } else {
                t74 = fcall(r12, r4, 0x8d, r2, r3);
                t140 = xr.s0;
                r1 = 0;
                r0 = t74;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t140;
            }
            *G<u32>(r4 + 0x60) = r4 + 0x17b0;
            t76 = (u32)sub_1D1178(r4, *G<u16>(r7 + 0x16), 0, 0, f0);
            r0 = t76;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_19c018:
        t77 = *G<u32>(r6);
        r1 = t77;
        r0 = 0x10 & ~t77;
        if ((0x10 & ~t77) == 0) {
            r0 = r5 - 0x1c5;
            if ((r5 - 0x1c5) <= 7) {
                t78 = *G<u8>(r4 + 0x1f25);
                r0 = r4 + 0x1f00;
                r1 = t78;
                if (t78 != 0) {
                    *G<u8>(r4 + 0x1f25) = r8;
                    return 0;
                }
                t79 = *G<u8>(r0 + 0x21);
                r1 = t79;
                if (t79 == 0) {
                    t80 = *G<u8>(r0 + 0x22);
                    r0 = t80;
                    if (t80 != 0) {
                        t81 = *G<u32>((r4 + ((r5 + (r5 << 1)) << 2)) + 0x970);
                        *G<u32>(r4 + 0x1f0c) = t81;
                        t82 = (u32)sub_1D08D0(0, t81);
                        t84 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), t82));
                        *G<u32>(fr + 0x10) = t84;
                        t85 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b0);
                        *G<u32>(fr + 0xc) = 1;
                        t86 = *G<u32>(fr + 0x10);
                        *G<u32>(fr + 0) = r8;
                        *G<u32>(fr + 4) = r8;
                        *G<u32>(fr + 8) = r8;
                        t87 = (u32)sub_1E9A50(t85, 2, t86, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                        t88 = *G<u32>(r4);
                        t89 = *G<u32>(r4 + 0x1f0c);
                        t91 = vcallx(r4, 14, t89, *G<u32>(t88 + 0x38), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
                        t96 = xr.s3;
                        t95 = xr.s2;
                        t94 = xr.s1;
                        t93 = xr.s0;
                        t97 = (u32)sub_12B420(*G<u32>(r11), 0x29, 0, 0, t93, t94, 0, 0, t95, t96);
                        t98 = xr.r1;
                        r0 = t97;
                        r7 = r4 + 0x1f0c;
                        r1 = t98;
                        r2 = 0;
                        r14 = 0;
                        r3 = 0;
                    }
                }
            }
        }
        t99 = *G<u32>(r6);
        t100 = (((0x28 & ~t99) == 0) ? ((((0x28 & ~t99) == 0) ? (r5 - 0x100) : (0x28 & ~t99)) - 0xb2) : (((0x28 & ~t99) == 0) ? (r5 - 0x100) : (0x28 & ~t99)));
        t101 = ((0x28 & ~t99) != 0) || ((((0x28 & ~t99) == 0) ? (r5 - 0x100) : (0x28 & ~t99)) != 0xb2);
        r1 = t99;
        r0 = t100;
        if (t101 == 0) {
            *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
            t103 = *G<u32>(0x1fac + r4);
            HAND(HandlePool_Stop(*G<u32>(r10), t103, 0, 0));
            *G<u8>(r4 + 9) = 0xe;
            r0 = 0xe;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
        t106 = *G<u32>(*G<u32>(r9) + 0xb08);
        if (t106 != 0) { t107 = *G<u32>(t106 + 0x598); }
        r0 = ((t106 != 0) ? t107 : t106);
        if (!((t106 != 0) && (((t106 != 0) ? t107 : t106) != r5))) {
            t108 = *G<u32>(r6);
            r1 = t108;
            r0 = 0x28 & ~t108;
            if ((0x28 & ~t108) == 0) {
                fl_19c16ca = r5;
                fl_19c16cb = 0x1c7;
                r1 = 0x1c7;
                r0 = r5 - 0x1c7;
                if (r5 != 0x1c7) {
                    if ((s32)fl_19c16ca < (s32)fl_19c16cb) {
                        fl_19c180a = r5;
                        fl_19c180b = 0x1b8;
                        if (r5 == 0x1b8) goto L_19c298;
                        if ((s32)fl_19c180a < (s32)fl_19c180b) {
                            r0 = r5 - 0x1b5;
                            if ((r5 - 0x100) == 0xb5) goto L_19c1e4;
                            if (r0 == 1) goto L_19c220;
                            if (r0 != 2) goto L_19c384;
                            goto L_19c25c;
                        }
                        r0 = r5 - 0x1c5;
                        if (((r5 - 0x100) != 0xc5) && ((r5 - 0x1c5) != 1)) goto L_19c384;
                        goto L_19c2d4;
                    }
                    switch (r0) {
                        case 0: goto L_19c384;
                        case 1: goto L_19c2d4;
                        case 2: goto L_19c2d4;
                        case 3: goto L_19c2d4;
                        case 4: goto L_19c2d4;
                        case 5: goto L_19c2d4;
                    }
                    goto L_19c384;
                L_19c1e4:
                    t109 = *G<u16>(0x1f12 + r4);
                    r0 = t109;
                    if (t109 == 0) goto L_19c384;
                    *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
                    t111 = (u32)sub_1D0AF8(r4, 0x1b5, 0, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t111;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_19c384;
                L_19c220:
                    t112 = *G<u16>(0x1f10 + r4);
                    r0 = t112;
                    if (t112 == 0) goto L_19c384;
                    *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
                    t114 = (u32)sub_1D0AF8(r4, 0x1b6, 0, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t114;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_19c384;
                L_19c25c:
                    t115 = *G<u16>(0x1f14 + r4);
                    r0 = t115;
                    if (t115 == 0) goto L_19c378;
                    *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
                    t117 = (u32)sub_1D0AF8(r4, 0x1b7, 0, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t117;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_19c384;
                L_19c298:
                    t118 = *G<u16>(0x1f16 + r4);
                    r0 = t118;
                    if (t118 == 0) goto L_19c378;
                    *G<u16>(*G<u32>(0x1fa8 + r4) + 0x178) = r8;
                    t120 = (u32)sub_1D0AF8(r4, 0x1b8, 0, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t120;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_19c384;
                }
            L_19c2d4:
                t121 = *G<u8>(r4 + 0x1f21);
                r7 = r4 + 0x1f00;
                r0 = t121;
                if (t121 != 0) goto L_19c384;
                t122 = *G<u8>(r7 + 0x22);
                r0 = t122;
                if (t122 == 0) goto L_19c384;
                t124 = (u32)sub_1F2968(*G<u32>(0x2ef478));
                t126 = *G<u32>(*G<u32>((r4 + (((u32)(u16)(r5 - 0x1c5) + ((u32)(u16)(r5 - 0x1c5) << 1)) << 2)) + 0x1eac) + 0xc);
                r9 = 0x2ef478;
                r0 = r4 + (((u32)(u16)(r5 - 0x1c5) + ((u32)(u16)(r5 - 0x1c5) << 1)) << 2);
                r6 = (u32)(u16)(r5 - 0x1c5);
                r1 = t124;
                r2 = t126;
                r3 = 0;
                r14 = 0;
                r8 = (r4 + (((u32)(u16)(r5 - 0x1c5) + ((u32)(u16)(r5 - 0x1c5) << 1)) << 2)) + 0x1eac;
                if (t126 <= t124) {
                    t127 = *G<u16>(r0 + 0x1eb4);
                    t129 = (u32)HAND(App_FlagPair(*G<u32>(r9), t127));
                    r0 = t129;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if ((s32)t129 < (s32)0x63) {
                        *G<u8>(r4 + 9) = r6 + 5;
                        *G<u32>(0x1f0c + r4) = *G<u32>(r8);
                        *G<u16>(r7 + 0x26) = r5;
                        t132 = (u32)sub_12B420(*G<u32>(r11), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
                        t133 = xr.r1;
                        r1 = t133;
                        r0 = t132;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        goto L_19c384;
                    }
                }
            L_19c378:
                t135 = (u32)sub_12B420(*G<u32>(r11), 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
                t136 = xr.r1;
                r0 = t135;
                r1 = t136;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_19c384:
    return 0;
}

// 0x19c490: machine-generated draft
// not decompiled yet: sub_19B33C
GFUNC(0x19c490, u32, sub_19C490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_19c490{}, cnd_19c4b4{};
    t1 = *G<u32>(r2);
    *G<u16>(r3 + 0x1f2a) = t1;
    cnd_19c490 = (s32)r0 <= (s32)0;
    r5 = r0;
    r6 = r3 + 0x1f00;
    r8 = r2;
    r7 = r3;
    r4 = 0;
    r0 = t1;
    if (!(cnd_19c490)) {
    L_19c4b4:
        t3 = (u32)sub_19B33C(r7, *G<u16>(r6 + 0x2a), r4, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        cnd_19c4b4 = (s32)r5 > (s32)(r4 + 1);
        r1 = 0;
        r2 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_19c4b4) goto L_19c4b4;
    }
    t5 = *G<u32>(*G<u32>(0x2ef830) + 0xb04);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r0 + 0x598);
        r0 = t6 - 0x1c5;
        if (!((s32)((t6 - 0x100) - 0xc5) < 0)) {
            t7 = *G<u32>(r8);
            t8 = *G<u32>(r7 + 0x60);
            t9 = *G<u32>(r7);
            return vcall(r7, 14, *G<u32>(t8 + (((r0 + t7) + ((r0 + t7) << 1)) << 2)), 0, t9);
        }
    }
    return r0;
}

// 0x19e480: machine-generated draft
GFUNC(0x19e480, u32, sub_19E480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x1d) = 0;
    *G<u8>(r0 + 0x1e) = 0;
    *G<u8>(r0 + 0x1f) = 0;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    return r0;
}

// 0x1a3170: machine-generated draft
// not decompiled yet: sub_191170
GFUNC(0x1a3170, u32, sub_1A3170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    r4 = *G<u32>(fr + 8);
    if (r3 != 2) {
        if (r3 != 3) goto L_1a31cc;
        t2 = *G<u32>(r4 + 0x28);
        r0 = t2;
        if (t2 == 0) goto L_1a31cc;
        return sub_191170(r0, 0, 1, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    t3 = *G<u32>(r4 + 0x28);
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r0 + 0x28);
        t5 = *G<u32>(r4 + 0x28);
        return sub_191170(t5, t4, 1, t5, 0.0f, 0.0f, 0, 0, f2, f3);
    }
L_1a31cc:
    return r0;
}

// 0x1a34d8: machine-generated draft
// not decompiled yet: sub_1CE3B8, sub_1D92FC, sub_1E0D8C, sub_1EAD4C
GFUNC(0x1a34d8, u32, sub_1A34D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAD4C(r3 + 8, 0xec);
    t2 = (u32)sub_1D92FC(t1);
    t3 = *G<u32>(r3 + 0x3cc);
    t4 = *G<u32>(r2);
    r6 = r0;
    r7 = r1;
    r5 = r2;
    r4 = r3;
    r14 = 0;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != t4) {
        *G<u32>(r4 + 0x3cc) = r1;
        t6 = *G<u32>(*G<u32>(0x2ef830) + 0xb04);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r0 + 0x598);
            t8 = ((s32)(t7 - 0xe3) < (s32)0) || ((s32)(((s32)(t7 - 0xe3) < (s32)0) ? 0xffffffff : (t7 - 0xe3)) < (s32)9);
            t9 = ((t8 != 0) ? ((((s32)(t7 - 0xe3) < (s32)0) ? 0xffffffff : (t7 - 0xe3)) + r1) : (((s32)(t7 - 0xe3) < (s32)0) ? 0xffffffff : (t7 - 0xe3)));
            t10 = ((s32)(t7 - 0xe3) < (s32)0) || ((s32)(((s32)(t7 - 0xe3) < (s32)0) ? 0xffffffff : (t7 - 0xe3)) < (s32)9);
            if (t10 != 0) { *G<u32>(r4 + 0x38) = t9; }
            r0 = t9;
        }
    }
    t12 = (u32)sub_1CE3B8(r4, *G<u32>(r5), r6, 1);
    t13 = *G<u32>(r5);
    t14 = *G<u32>(r4 + 0x3c8);
    t15 = *G<u32>((r5 + (r6 << 2)) - 4);
    t17 = (u32)sub_1E0D8C(*G<u32>(r7), 2, ((t13 != 0) ? 0 : 1));
    return sub_1E0D8C(*G<u32>((r7 + (r6 << 2)) - 4), 3, (((s32)t15 < (s32)t14) ? 0 : (((s32)t15 >= (s32)t14) ? 1 : r4)));
}

// 0x1a4770: machine-generated draft
GFUNC(0x1a4770, u32, sub_1A4770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u16>(r0 + 8) = 0;
    return r0;
}

// 0x1a53d0: machine-generated draft
// not decompiled yet: sub_12B420, sub_1CDD5C, sub_1D08D0, sub_1D094C, sub_1D0AF8, sub_1D0CB8, sub_1E403C, sub_1E9A50, sub_1EABF0, sub_1EAD4C, sub_2056E0
GFUNC(0x1a53d0, u32, sub_1A53D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{};
    float t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u32 fl_1a5414a{}, fl_1a5414b{}, fl_1a5424a{}, fl_1a5424b{}, fl_1a57bca{}, fl_1a57bcb{}, fl_1a57d0a{}, fl_1a57d0b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u8>(t2 + 8);
    r6 = r0;
    r4 = t2;
    r5 = t3;
    r0 = t4;
    if (!((t4 == 1) || (t4 == 4))) {
        t5 = *G<u32>(r6);
        r1 = t5;
        r10 = 0x1c7;
        r9 = 0x2efa88;
        r8 = 0x2ef830;
        r0 = 0x10 & ~t5;
        if ((0x10 & ~t5) == 0) {
            fl_1a5414a = r5;
            fl_1a5414b = r10;
            r0 = r5 - r10;
            if (r5 != r10) {
                if ((s32)fl_1a5414a < (s32)fl_1a5414b) {
                    t6 = *G<u32>(r9);
                    fl_1a5424a = r5;
                    fl_1a5424b = 0x1b8;
                    r0 = t6;
                    if (r5 == 0x1b8) goto L_1a55ec;
                    if ((s32)fl_1a5424a < (s32)fl_1a5424b) {
                        r1 = r5 - 0x1b6;
                        if ((r5 - 0x100) == 0xb6) goto L_1a5488;
                        if (r1 != 1) goto L_1a5778;
                        goto L_1a5538;
                    }
                    r0 = r5 - 0x1c5;
                    if (((r5 - 0x100) == 0xc5) || ((r5 - 0x1c5) == 1)) goto L_1a56a0;
                    goto L_1a5778;
                }
                switch (r0) {
                    case 0: goto L_1a5778;
                    case 1: goto L_1a56a0;
                    case 2: goto L_1a56a0;
                    case 3: goto L_1a56a0;
                    case 4: goto L_1a56a0;
                    case 5: goto L_1a56a0;
                }
                goto L_1a5778;
            L_1a5488:
                t7 = *G<u8>(r4 + 0x1f20);
                r7 = r4 + 0x1f00;
                r1 = t7;
                if (t7 != 0) {
                    t8 = (u32)sub_12B420(r0, 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
                    t10 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t11 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b6);
                    t13 = (u32)sub_1EABF0(*G<u32>(r8), t11, 1);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t14 = (u32)sub_1D094C(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r4 + 9) = 2;
                *G<u8>(r4 + 0xa) = 2;
                t15 = *G<u16>(r7 + 0x10);
                t16 = *G<u32>(r4);
                t17 = *G<u32>(t16 + 0x3c);
                r1 = 0;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r12 = t17;
                r14 = 0;
                if (t15 != 0) {
                    t18 = fcall(r12, r4, 0x89, r2, r3);
                    t89 = xr.s0;
                    r1 = 0;
                    r0 = t18;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t89;
                } else {
                    t19 = fcall(r12, r4, 0x8e, r2, r3);
                    t90 = xr.s0;
                    r1 = 0;
                    r0 = t19;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t90;
                }
                *G<u32>(r4 + 0x60) = r4 + 0x64;
                t21 = (u32)sub_1CDD5C(r4, *G<u16>(r7 + 0x10), 0, 0, f0);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1a5778;
            L_1a5538:
                t22 = *G<u8>(r4 + 0x1f20);
                r7 = r4 + 0x1f00;
                r1 = t22;
                if (t22 != 0) {
                    t23 = (u32)sub_12B420(r0, 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
                    t25 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t26 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b7);
                    t28 = (u32)sub_1EABF0(*G<u32>(r8), t26, 1);
                    r1 = 0;
                    r0 = t28;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t29 = (u32)sub_1D094C(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r4 + 9) = 3;
                *G<u8>(r4 + 0xa) = 3;
                t30 = *G<u16>(r7 + 0x14);
                t31 = *G<u32>(r4);
                t32 = *G<u32>(t31 + 0x3c);
                r1 = 0;
                r0 = t31;
                r2 = 0;
                r3 = 0;
                r12 = t32;
                r14 = 0;
                if (t30 != 0) {
                    t33 = fcall(r12, r4, 0x8a, r2, r3);
                    t91 = xr.s0;
                    r1 = 0;
                    r0 = t33;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t91;
                } else {
                    t34 = fcall(r12, r4, 0x8c, r2, r3);
                    t92 = xr.s0;
                    r1 = 0;
                    r0 = t34;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t92;
                }
                *G<u32>(r4 + 0x60) = r4 + 0x10b4;
                t36 = (u32)sub_1CDD5C(r4, *G<u16>(r7 + 0x14), 0, 0, f0);
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1a5778;
            L_1a55ec:
                t37 = *G<u8>(r4 + 0x1f20);
                r7 = r4 + 0x1f00;
                r1 = t37;
                if (t37 != 0) {
                    t38 = (u32)sub_12B420(r0, 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
                    t40 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t41 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b8);
                    t43 = (u32)sub_1EABF0(*G<u32>(r8), t41, 1);
                    r1 = 0;
                    r0 = t43;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t44 = (u32)sub_1D094C(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r4 + 9) = 4;
                *G<u8>(r4 + 0xa) = 4;
                t45 = *G<u16>(r7 + 0x16);
                t46 = *G<u32>(r4);
                t47 = *G<u32>(t46 + 0x3c);
                r1 = 0;
                r0 = t46;
                r2 = 0;
                r3 = 0;
                r12 = t47;
                r14 = 0;
                if (t45 != 0) {
                    t48 = fcall(r12, r4, 0x8b, r2, r3);
                    t93 = xr.s0;
                    r1 = 0;
                    r0 = t48;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t93;
                } else {
                    t49 = fcall(r12, r4, 0x8d, r2, r3);
                    t94 = xr.s0;
                    r1 = 0;
                    r0 = t49;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t94;
                }
                *G<u32>(r4 + 0x60) = r4 + 0x17b0;
                t51 = (u32)sub_1CDD5C(r4, *G<u16>(r7 + 0x16), 0, 0, f0);
                r0 = t51;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1a5778;
            }
        L_1a56a0:
            t52 = *G<u8>(0x1f25 + r4);
            r0 = t52;
            r11 = 0;
            if (t52 != 0) {
                *G<u8>(r4 + 0x1f25) = r11;
                return 0;
            }
            t53 = (u32)sub_1EAD4C(r4 + 0x3c, r5);
            t54 = (u32)sub_2056E0(t53);
            r1 = 0;
            r0 = t54;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t54 != 0) {
                t55 = *G<u32>((r4 + (((r5 - 0x1c5) + ((r5 - 0x1c5) << 1)) << 2)) + 0x1eac);
                *G<u32>(r4 + 0x1f0c) = t55;
                t56 = (u32)sub_1D08D0(0, t55);
                t58 = (u32)sub_1E403C(*G<u32>(0x2ef478), t56);
                *G<u32>(fr + 0x10) = t58;
                t59 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b0);
                *G<u32>(fr + 0xc) = 1;
                t60 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 0) = r11;
                *G<u32>(fr + 4) = r11;
                *G<u32>(fr + 8) = r11;
                t61 = (u32)sub_1E9A50(t59, 2, t60, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t62 = *G<u32>(r4);
                t63 = *G<u32>(r4 + 0x1f0c);
                t65 = vcallx(r4, 14, t63, *G<u32>(t62 + 0x38), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
                t98 = xr.s3;
                t97 = xr.s2;
                t96 = xr.s1;
                t95 = xr.s0;
                r0 = t65;
                r7 = r4 + 0x1f0c;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                f0 = t95;
                f1 = t96;
                f2 = t97;
                f3 = t98;
            }
        }
    L_1a5778:
        t66 = *G<u32>(r6);
        t67 = (((0x28 & ~t66) == 0) ? ((((0x28 & ~t66) == 0) ? (r5 - 0x100) : (0x28 & ~t66)) - 0xb2) : (((0x28 & ~t66) == 0) ? (r5 - 0x100) : (0x28 & ~t66)));
        t68 = ((0x28 & ~t66) == 0) && ((((0x28 & ~t66) == 0) ? (r5 - 0x100) : (0x28 & ~t66)) == 0xb2);
        t69 = ((0x28 & ~t66) == 0) && ((((0x28 & ~t66) == 0) ? (r5 - 0x100) : (0x28 & ~t66)) == 0xb2);
        if (t69 != 0) { *G<u8>(r4 + 9) = ((t68 != 0) ? 0xe : t67); }
        t71 = *G<u32>(*G<u32>(r8) + 0xb08);
        if (t71 != 0) { t72 = *G<u32>(t71 + 0x598); }
        r1 = t66;
        r0 = ((t71 != 0) ? t72 : t71);
        if (!((t71 != 0) && (((t71 != 0) ? t72 : t71) != r5))) {
            t73 = *G<u32>(r6);
            r1 = t73;
            r0 = 0x28 & ~t73;
            if ((0x28 & ~t73) == 0) {
                fl_1a57bca = r5;
                fl_1a57bcb = r10;
                r0 = r5 - 0x1c7;
                if (r5 != r10) {
                    if ((s32)fl_1a57bca < (s32)fl_1a57bcb) {
                        fl_1a57d0a = r5;
                        fl_1a57d0b = 0x1b8;
                        if (r5 == 0x1b8) goto L_1a589c;
                        if ((s32)fl_1a57d0a < (s32)fl_1a57d0b) {
                            r0 = r5 - 0x1b6;
                            if ((r5 - 0x100) == 0xb6) goto L_1a582c;
                            if (r0 != 1) goto L_1a5938;
                            goto L_1a5870;
                        }
                        r0 = r5 - 0x1c5;
                        if (((r5 - 0x100) != 0xc5) && ((r5 - 0x1c5) != 1)) goto L_1a5938;
                        goto L_1a58c8;
                    }
                    switch (r0) {
                        case 0: goto L_1a5938;
                        case 1: goto L_1a58c8;
                        case 2: goto L_1a58c8;
                        case 3: goto L_1a58c8;
                        case 4: goto L_1a58c8;
                        case 5: goto L_1a58c8;
                    }
                    goto L_1a5938;
                L_1a582c:
                    t74 = *G<u16>(0x1f10 + r4);
                    r0 = t74;
                    if (t74 != 0) {
                        t75 = (u32)sub_1D0AF8(r4, 0x1b6, 1, 0, f0, f1, 0, 0, f2, f3);
                        r1 = 0;
                        r2 = 0;
                        r0 = t75;
                        r3 = 0;
                        r14 = 0;
                        goto L_1a5938;
                    }
                L_1a5858:
                    t77 = (u32)sub_12B420(*G<u32>(r9), 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
                    t78 = xr.r1;
                    r0 = t77;
                    r1 = t78;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1a5938;
                L_1a5870:
                    t79 = *G<u16>(0x1f14 + r4);
                    r0 = t79;
                    if (t79 == 0) goto L_1a5858;
                    t80 = (u32)sub_1D0AF8(r4, 0x1b7, 1, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r2 = 0;
                    r0 = t80;
                    r3 = 0;
                    r14 = 0;
                    goto L_1a5938;
                L_1a589c:
                    t81 = *G<u16>(0x1f16 + r4);
                    r0 = t81;
                    if (t81 == 0) goto L_1a5858;
                    t82 = (u32)sub_1D0AF8(r4, 0x1b8, 1, 0, f0, f1, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t82;
                    r3 = 0;
                    r14 = 0;
                    goto L_1a5938;
                }
            L_1a58c8:
                t83 = *G<u8>(r4 + 0x1f21);
                r6 = r4 + 0x1f00;
                r0 = t83;
                if (t83 == 0) {
                    t84 = *G<u8>(r6 + 0x22);
                    r0 = t84;
                    if (t84 != 0) {
                        t85 = (u32)sub_1EAD4C(r4 + 0x3c, r5);
                        t86 = (u32)sub_2056E0(t85);
                        r1 = 0;
                        r0 = t86;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t86 != 0) {
                            *G<u8>(r4 + 9) = r5 - 0x1c0;
                            t87 = *G<u32>((r4 + ((r5 + (r5 << 1)) << 2)) + 0x970);
                            *G<u32>(0x1f0c + r4) = t87;
                            *G<u16>(r6 + 0x26) = r5;
                            t88 = *G<u16>(r6 + 0x2a);
                            *G<u32>(r4 + 0x1fac) = t88;
                            r1 = t87;
                            r0 = t88;
                            r4 = r4 + 0x1fac;
                        }
                    }
                }
            }
        }
    }
L_1a5938:
    return 0;
}

// 0x1a5970: machine-generated draft
// not decompiled yet: sub_1D08D0, sub_1E403C, sub_1E9A50, sub_1EAD4C, sub_2054A8
GFUNC(0x1a5970, u32, sub_1A5970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t17{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t7{}, t8{};
    float t60{}, t61{};
    bool cnd_1a5970{}, cnd_1a5b2c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    *G<u16>(r3 + 0x1f28) = 0;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(t1);
    *G<u16>(r3 + 0x1f2a) = t2;
    cnd_1a5970 = (s32)r0 <= (s32)0;
    r6 = r3 + 0x1f00;
    r5 = r3;
    r10 = 0;
    r9 = r0;
    r11 = 1;
    r4 = 0;
    r8 = t2;
    r0 = t1;
    if (!(cnd_1a5970)) {
    L_1a59a4:
        t3 = *G<u16>(r6 + 0x28);
        t4 = *G<u16>(r6 + 0x10);
        *G<u16>(r6 + 0x28) = t3 + 1;
        r2 = t3 + 1;
        r1 = t4;
        r0 = r8 + r4;
        if ((s32)t4 > (s32)(r8 + r4)) {
            t6 = *G<u32>(*G<u32>(r5 + 0x60) + ((r0 + (r0 << 1)) << 2));
            r1 = r4 + 0x1c5;
            r7 = r0 + (r0 << 1);
            r0 = r5 + 0x3c;
            if (t6 != 0) {
                t7 = (u32)sub_1EAD4C(r0, r1);
                t8 = (u32)sub_2054A8(t7, 1);
                t10 = (u32)sub_1EAD4C(r5 + 0x3c, r4 + 0x1cd);
                *G<u32>(fr + 8) = r10;
                *G<u32>(fr + 0xc) = r11;
                *G<u32>(fr + 0x10) = t10;
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                t13 = *G<u32>(*G<u32>(*G<u32>(r5 + 0x60) + (r7 << 2)));
                t15 = (u32)sub_1E9A50(*G<u32>(fr + 0x10), t13, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t17 = (u32)sub_2054A8(*G<u32>(fr + 0x10), 1);
                t19 = (u32)sub_1EAD4C(r5 + 0x3c, r4 + 0x1d5);
                *G<u32>(fr + 0x10) = t19;
                t22 = *G<u32>(*G<u32>(*G<u32>(r5 + 0x60) + (r7 << 2)) + 0x10);
                t23 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 8) = r10;
                *G<u32>(fr + 0xc) = r11;
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                t24 = (u32)sub_1E9A50(t23, 0x10, t22, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t26 = (u32)sub_2054A8(*G<u32>(fr + 0x10), 1);
                *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1eac) = *G<u32>(*G<u32>(r5 + 0x60) + (r7 << 2));
                t30 = *G<u32>(r5 + 0x60);
                t31 = *G<u8>(t30 + (4 + (r7 << 2)));
                *G<u8>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1eb0) = t31;
                r0 = t31;
                r1 = t30;
                r2 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1eb0;
                r3 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1eac;
                r14 = 0;
            } else {
                t32 = (u32)sub_1EAD4C(r0, r1);
                t33 = (u32)sub_2054A8(t32, 1);
                *G<u32>(t32 + 0x5a8) = *G<u32>(t32 + 0x5a8) & 0xfffffff7;
                t36 = (u32)sub_1EAD4C(r5 + 0x3c, r4 + 0x1cd);
                t37 = (u32)sub_2054A8(t36, 1);
                *G<u32>(t36 + 0x5a8) = *G<u32>(t36 + 0x5a8) & 0xfffffff7;
                t40 = (u32)sub_1EAD4C(r5 + 0x3c, r4 + 0x1d5);
                t41 = (u32)sub_2054A8(t40, 1);
                t42 = xr.r1;
                t43 = *G<u32>(t40 + 0x5a8);
                *G<u32>(t40 + 0x5a8) = t43 & 0xfffffff7;
                r0 = t43 & 0xfffffff7;
                r1 = t42;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t40;
            }
        }
        cnd_1a5b2c = (s32)r9 > (s32)(r4 + 1);
        r4 = r4 + 1;
        if (cnd_1a5b2c) goto L_1a59a4;
    }
    t45 = *G<u32>(*G<u32>(0x2ef830) + 0xb04);
    r0 = t45;
    if (t45 != 0) {
        t46 = *G<u32>(r0 + 0x598);
        r0 = t46;
        r4 = (((s32)(t46 - 0x1c5) < (s32)0) ? 0xffffffff : (t46 - 0x1c5));
        if ((s32)(t46 - 0x1c5) >= (s32)0) {
            t47 = *G<u32>(fr + 0x1c);
            t48 = *G<u32>(r5);
            t49 = *G<u32>(t47);
            t50 = *G<u32>(r5 + 0x60);
            t51 = *G<u32>(t48 + 0x38);
            t53 = vcallx(r5, 14, *G<u32>(t50 + (((t49 + r4) + ((t49 + r4) << 1)) << 2)), t51, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t61 = xr.s3;
            t60 = xr.s2;
            r0 = t53;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t60;
            f3 = t61;
        }
        t54 = *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1eac);
        r0 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1eac;
        r1 = t54;
        if (t54 != 0) {
            t55 = (u32)sub_1D08D0(0, r1);
            t57 = (u32)sub_1E403C(*G<u32>(0x2ef478), t55);
            t58 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b0);
            *G<u32>(fr + 8) = r10;
            *G<u32>(fr + 0xc) = r11;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            t59 = (u32)sub_1E9A50(t58, 2, t57, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = t57;
        }
    }
    return r0;
}

// 0x1a6184: machine-generated draft
GFUNC(0x1a6184, u32, sub_1A6184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x2df738;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x70) = 0;
    *G<u8>(r0 + 0x71) = 0;
    *G<u8>(r0 + 0x72) = 0;
    *G<u32>(r0 + 0x74) = 0xffffffff;
    return r0;
}

// 0x1a61cc: machine-generated draft
GFUNC(0x1a61cc, u32, sub_1A61CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1a6cd4: machine-generated draft
GFUNC(0x1a6cd4, u32, sub_1A6CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    return r0;
}

// 0x200168: machine-generated draft
// not decompiled yet: sub_1BDFD4, sub_1FFFC4, sub_1FFFE8, sub_2075EC, sub_2076A8
GFUNC(0x200168, u32, sub_200168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    float f4{}, f5{}, f6{};
    u32 t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t26{}, t29{}, t4{};
    float t1{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{};
    bool fc_2002ac_ge{};
    u32 fl_200270a{}, fl_200270b{};
    *G<u8>(r2 + 0x454) = 0;
    r3 = 0;
    r5 = r2;
    if (r0 != 0) {
        t1 = *G<float>(r1 + 4);
        t2 = (u32)sub_2076A8();
        t4 = (u32)sub_1FFFE8(t2, 0xc);
        *G<u32>(t4 + 0xc) = *G<u32>(t2 + 0x180);
        *G<u8>(t4 + 4) = 0x24;
        *G<u32>(t4 + 0x10) = r5 + 0xf4;
        *G<float>(t4 + 0x14) = t1;
        *G<u32>(t4 + 0x18) = *G<u32>(r5 + 0x440);
        *G<u32>(t4 + 0x1c) = *G<u8>(r5 + 0x444);
        *G<u32>(t4 + 0x20) = *G<u32>(r5 + 0x448);
        *G<u32>(t4 + 0x24) = *G<u32>(r5 + 0x44c);
        *G<u32>(t4 + 0x28) = *G<u32>(r5 + 0x450);
        *G<u8>(t4 + 0x2c) = 0;
        t11 = (u32)sub_1FFFC4(t2, t4);
        t12 = (u32)sub_1BDFD4();
        t14 = (u32)sub_1FFFE8(t12, 6);
        *G<u32>(t14 + 0xc) = *G<u32>(t12 + 0x180);
        *G<u8>(t14 + 4) = 0x38;
        *G<u32>(t14 + 0x14) = r5 + 0x1dc;
        *G<u32>(t14 + 0x10) = r5 + 0xf4;
        t16 = (u32)sub_1FFFC4(t12, t14);
        return sub_2075EC(t12, 1, 0, 0);
    }
    if (0 != 0) { t17 = *G<u8>(r2 + 0x8b); }
    r1 = 0;
    r0 = ((0 != 0) ? t17 : r2);
    r4 = r2;
    if (!((0 == 0) || (((0 != 0) ? t17 : r2) == 2))) {
        t18 = *G<u32>(r4 + 0x70);
        t19 = *G<u32>(r4 + 0x6c);
        if ((s32)t18 >= (s32)t19) { t20 = *G<float>(r4 + 0x68); }
        fl_200270a = t18;
        fl_200270b = t19;
        fc_2002ac_ge = (s32)t18 >= (s32)t19;
        r0 = t18;
        r2 = t19;
        f0 = (((s32)t18 >= (s32)t19) ? t20 : f0);
        if ((s32)t18 < (s32)t19) {
            t21 = *G<float>(r4 + 0x68);
            t22 = *G<float>(r4 + 0x64);
            fc_2002ac_ge = (s32)fl_200270a >= (s32)fl_200270b;
            f1 = ((t21 - t22) * (float)(s32)r0) / (float)(s32)r2;
            f3 = (t21 - t22) * (float)(s32)r0;
            f0 = (((t21 - t22) * (float)(s32)r0) / (float)(s32)r2) + t22;
            f2 = (float)(s32)r2;
        }
        if (fc_2002ac_ge) { t23 = *G<float>(r4 + 0x68); }
        f1 = 0.0f;
        f2 = (fc_2002ac_ge ? t23 : f2);
        f0 = u2f(ftos((f0 * (float)(s32)r1)));
        if (!fc_2002ac_ge) {
            t24 = *G<float>(r4 + 0x68);
            t25 = *G<float>(r4 + 0x64);
            f3 = (float)(s32)r2;
            f5 = (t24 - t25) * (float)(s32)r0;
            f2 = (((t24 - t25) * (float)(s32)r0) / (float)(s32)r2) + t25;
            f4 = ((t24 - t25) * (float)(s32)r0) / (float)(s32)r2;
            f6 = (float)(s32)r0;
        }
        *G<float>(r4 + 0x64) = f2;
        *G<float>(r4 + 0x68) = f1;
        *G<float>(r4 + 0x6c) = f0;
        *G<u32>(r4 + 0x70) = 0;
        *G<u8>(r4 + 0x98) = 0;
        t26 = *G<u32>(r4 + 0x10);
        if (t26 != 0) { HAND(Voice_Resort(t26, ((t26 != 0) ? r4 : r1))); }
        t29 = vcall(r4, 9, *G<u32>(*G<u32>(r4) + 0x24), r2, r3);
        *G<u8>(r4 + 0x87) = 0;
        *G<u8>(r4 + 0x8b) = 0;
        *G<u8>(r4 + 0x8c) = 0;
        *G<u8>(r4 + 0x88) = 1;
        return 1;
    }
    return vcallx(r4, 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2025fc: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_20A23C
GFUNC(0x2025fc, u32, sub_2025FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x2fd248);
    t2 = (u32)sub_209060(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_20A23C(t1, r1 * r2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t4 = (u32)sub_209040(t1 + 0x58);
    return t3;
}

// 0x20e414: machine-generated draft
// not decompiled yet: sub_191170
GFUNC(0x20e414, u32, sub_20E414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    r4 = *G<u32>(fr + 8);
    if (r3 != 2) {
        if (r3 != 3) goto L_20e470;
        t2 = *G<u32>(r4 + 0x28);
        r0 = t2;
        if (t2 == 0) goto L_20e470;
        return sub_191170(r0, 0, 1, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    t3 = *G<u32>(r4 + 0x28);
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r0 + 0x28);
        t5 = *G<u32>(r4 + 0x28);
        return sub_191170(t5, t4, 1, t5, 0.0f, 0.0f, 0, 0, f2, f3);
    }
L_20e470:
    return r0;
}

// 0x20ea64: machine-generated draft
// not decompiled yet: sub_1D92FC, sub_1E0D8C, sub_1E3EB0, sub_1EAD4C
GFUNC(0x20ea64, u32, sub_20EA64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20ebec{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = (u32)sub_1EAD4C(r3 + 8, 0xfd);
    *G<u32>(fr + 0xc) = t1;
    t2 = (u32)sub_1D92FC(t1);
    t3 = *G<u32>(r3 + 0x3c8);
    t4 = *G<u32>(r2);
    r1 = t4;
    r6 = r3;
    r7 = r0;
    r8 = r2;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != t4) {
        *G<u32>(r6 + 0x3c8) = r1;
        t6 = *G<u32>(*G<u32>(0x2ef830) + 0xb04);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r0 + 0x598);
            t8 = ((s32)(t7 - 0xf3) < (s32)0) || ((s32)(((s32)(t7 - 0xf3) < (s32)0) ? 0xffffffff : (t7 - 0xf3)) < (s32)0xa);
            t9 = ((t8 != 0) ? ((((s32)(t7 - 0xf3) < (s32)0) ? 0xffffffff : (t7 - 0xf3)) + r1) : (((s32)(t7 - 0xf3) < (s32)0) ? 0xffffffff : (t7 - 0xf3)));
            t10 = ((s32)(t7 - 0xf3) < (s32)0) || ((s32)(((s32)(t7 - 0xf3) < (s32)0) ? 0xffffffff : (t7 - 0xf3)) < (s32)0xa);
            if (t10 != 0) { *G<u32>(r6 + 0x34) = t9; }
            r0 = t9;
        }
    }
    r4 = 0;
    if ((s32)r7 > (s32)0) {
        r10 = 0;
        r11 = 5;
        r9 = r6 + 0x300;
    L_20eae8:
        t11 = *G<u32>(r8 + (r4 << 2));
        r5 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r6 + 0x3c4);
            *G<u16>(fr + 0x10) = r11;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u16>(fr + 0x12) = r11 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1);
            *G<u32>(fr + 8) = r10;
            r0 = r11 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1);
            if ((s32)r5 > (s32)t12) goto L_20ebd8;
            t13 = *G<u16>((r6 + (r5 << 1)) + 0x42);
            t15 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), fr + 0x10, 0xa, t13, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t16 = *G<u16>(fr + 0x10);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u16>(fr + 0x10) = t16 + 0x67;
            *G<u32>(fr + 8) = r10;
            t17 = *G<u8>((r6 + r5) + 0x297);
            t19 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), fr + 0x10, 0x121e, t17, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            goto L_20ebec;
        }
        t20 = *G<u8>(r9 + 0xcd);
        *G<u16>(fr + 0x10) = r11;
        *G<u16>(fr + 0x12) = r11 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r10;
        r0 = r11 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1);
        r1 = fr + 0x10;
        r3 = 0;
        if (t20 != 0) {
            t22 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), r1, 0x1220, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r0 = t22;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_20ebec;
        }
        t24 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), r1, 0x121f, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r0 = t24;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_20ebec;
    L_20ebd8:
        t26 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), fr + 0x10, 0x121c, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r0 = t26;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    L_20ebec:
        cnd_20ebec = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_20ebec) goto L_20eae8;
    }
    t27 = *G<u32>(r8);
    t28 = *G<u32>(r6 + 0x3c4);
    t29 = *G<u32>((r8 + (r7 << 2)) - 4);
    t32 = (u32)sub_1E0D8C(*G<u32>(*G<u32>(fr + 0x18)), 2, ((t27 != 0) ? 0 : ((t27 == 0) ? 1 : r2)));
    return sub_1E0D8C(*G<u32>((*G<u32>(fr + 0x18) + (r7 << 2)) - 4), 3, (((s32)t29 <= (s32)t28) ? 0 : (((s32)t29 > (s32)t28) ? 1 : r4)));
}

// 0x21fe34: machine-generated draft
// not decompiled yet: sub_1D99A0
GFUNC(0x21fe34, u32, sub_21FE34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x2dfa9c;
    t1 = (u32)sub_1D99A0(r0 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t1 - 8;
}

// 0x21ff14: machine-generated draft
// not decompiled yet: sub_21FF48
GFUNC(0x21ff14, u32, sub_21FF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_21FF48(r0);
    *G<u8>(r0 + 0xd) = t1;
    return 1;
}

// 0x23ac9c: machine-generated draft
// not decompiled yet: sub_128764
GFUNC(0x23ac9c, u32, sub_23AC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_23acbc{};
    t1 = (u32)(s32)*G<s8>(0x2f0661);
    t2 = (u32)(s32)*G<s8>(0x2f0662);
    r6 = 0x2f0660;
    r0 = t1 & ~t2;
    r1 = t2;
    r5 = (((t1 & ~t2) != 0) ? 0x33c254 : r5);
    r4 = (((t1 & ~t2) != 0) ? 0 : r4);
    if ((t1 & ~t2) != 0) {
    L_23acbc:
        t3 = *G<u32>(r5 + (r4 << 2));
        if (t3 != 0) { t4 = fcall(t3, t3, r1, r2, r3); }
        cnd_23acbc = (s32)(r4 + 1) < (s32)8;
        r0 = ((t3 != 0) ? t4 : t3);
        r4 = r4 + 1;
        if (cnd_23acbc) goto L_23acbc;
        t5 = *G<u8>(r6 + 1);
        r0 = t5;
        if (t5 != 0) {
            t7 = (u32)sub_128764(*G<u32>(r6 + 8));
            *G<u8>(r6 + 1) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r6 + 2) = 1;
        r1 = 1;
        r0 = 1;
    }
    *G<u8>(r6) = r0;
    return r0;
}

// 0x23d1a0: machine-generated draft
// not decompiled yet: sub_20BD68
GFUNC(0x23d1a0, u32, sub_23D1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_20BD68(r0 + 0x18);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x18);
    r5 = r0;
    r4 = r0 + 0x18;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t4;
    }
    t5 = (u32)sub_20BD68(r5 + 0x10);
    t6 = xr.r1;
    t7 = *G<u32>(r5 + 0x10);
    r0 = t7;
    r4 = r5 + 0x10;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t8;
    }
    return r5;
}

// 0x23dcdc: machine-generated draft
// not decompiled yet: sub_20BC2C
GFUNC(0x23dcdc, u32, sub_23DCDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)(s32)*G<s8>(0x2f07f0);
    t2 = (u32)(s32)*G<s8>(0x2f07f1);
    r0 = 0x2f07f0;
    r1 = t1;
    r2 = t2;
    if ((t1 & t2) != 0) {
        *G<u8>(r0 + 3) = 1;
        *G<u8>(r0 + 1) = 0;
        *G<u8>(r0 + 2) = 0;
        return sub_20BC2C(r0 + 8, 0, 0, r3);
    }
    return r0;
}

// 0x23dd18: machine-generated draft
// not decompiled yet: sub_20BAC0, sub_23F04C
GFUNC(0x23dd18, u32, sub_23DD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)(s32)*G<s8>(0x2f07f0);
    t2 = (u32)(s32)*G<s8>(0x2f07f1);
    r4 = 0x2f07f0;
    r0 = t1 & ~t2;
    r1 = t2;
    if ((t1 & ~t2) != 0) {
        t3 = (u32)sub_20BAC0(r4 + 8, 1, 0, r3);
        *G<u8>(r4 + 2) = 1;
        t4 = (u32)sub_23F04C(0x3401b0, 1);
        *G<u8>(r4 + 1) = 1;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r14 = 0;
        r5 = 1;
        r3 = 0;
    }
    return r0;
}

// 0x23f45c: machine-generated draft
// not decompiled yet: sub_1C6F84, sub_20BC2C, sub_23DF7C
GFUNC(0x23f45c, u32, sub_23F45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)(s32)*G<s8>(0x2f07f0);
    t2 = (u32)(s32)*G<s8>(0x2f07f1);
    r4 = 0x2f07f0;
    r0 = t1;
    r1 = t2;
    if ((t1 & t2) != 0) {
        t3 = (u32)sub_23DF7C(0x3401b0, 1, r2, r3);
        t4 = (u32)(s32)*G<s8>(0x1ff810c0);
        *G<u8>(r4 + 4) = t4;
        t5 = (u32)sub_1C6F84(0x340160, t4);
        *G<u8>(r4 + 1) = 0;
        *G<u8>(r4 + 2) = 0;
        return sub_20BC2C(r4 + 8, 0, 0, 0);
    }
    return r0;
}

// 0x242724: machine-generated draft
GFUNC(0x242724, u32, sub_242724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24edb0: machine-generated draft
GFUNC(0x24edb0, u32, sub_24EDB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e188c;
    return r0;
}

// 0x250d68: machine-generated draft
GFUNC(0x250d68, u32, sub_250D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2517e8: machine-generated draft
GFUNC(0x2517e8, u32, sub_2517E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2517ec: machine-generated draft
GFUNC(0x2517ec, u32, sub_2517EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x25276c: machine-generated draft
GFUNC(0x25276c, u32, sub_25276C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x265748: machine-generated draft
// not decompiled yet: sub_1BDECC, sub_1FFE88, sub_20BD68, sub_20BDBC, sub_20D308
GFUNC(0x265748, u32, sub_265748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x14) = 1;
        t2 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1FFE88(t2, 0, 0, 0);
        t5 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t5;
        t6 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_20D308(t6); }
        *G<u8>(r4 + 4) = 1;
        t9 = (u32)sub_20BD68(r4);
        t10 = xr.r1;
        t11 = *G<u32>(r4);
        r5 = r4;
        r0 = t11;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = os_close(r0);
            *G<u32>(r5) = r6;
            r0 = t12;
        }
        *G<u32>(r4 + 0x10) = 0xffffffff;
        *G<u8>(r4 + 0x15) = r6;
        r1 = 0xffffffff;
    }
    t13 = (u32)sub_20BD68(r4);
    t14 = xr.r1;
    t15 = *G<u32>(r4);
    r0 = t15;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t16 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t16;
    }
    return r4;
}

// 0x265f1c: machine-generated draft
// not decompiled yet: sub_1FCE6C, sub_1FCE88
GFUNC(0x265f1c, u32, sub_265F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1FCE88(r0 + 0x38);
    t2 = (u32)sub_1FCE6C(r0 + 0x38);
    t3 = (u32)HAND(VecDtor(t2 - 0x38, 0x24272c, 0xc, 3));
    return t2 - 0x38;
}

// 0x266ce0: machine-generated draft
// not decompiled yet: sub_1BDB68, sub_1BDFD4, sub_1FFFC4, sub_1FFFE8, sub_2075EC, sub_2076A8
GFUNC(0x266ce0, u32, sub_266CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t3{}, t4{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r3 + 0x4c8) = 0;
    r5 = r2;
    r4 = r3;
    r2 = 0;
    if (r0 != 0) {
        t2 = (u32)sub_1BDB68(fr + 0, *G<u32>(r1 + 4));
        t3 = *G<u32>(fr + 4);
        t4 = (u32)sub_2076A8();
        t6 = (u32)sub_1FFFE8(t4, 0xc);
        *G<u32>(t6 + 0xc) = *G<u32>(t4 + 0x180);
        *G<u8>(t6 + 4) = 0xd;
        *G<u32>(t6 + 0x10) = r4 + 0xf4;
        *G<u32>(t6 + 0x14) = t3;
        *G<u32>(t6 + 0x18) = *G<u32>(r4 + 0x1fc);
        *G<u32>(t6 + 0x1c) = *G<u32>(r5 + 4);
        *G<u32>(t6 + 0x20) = *G<u32>(r5 + 0xc);
        *G<u32>(t6 + 0x24) = *G<u32>(r5 + 0x14);
        *G<u32>(t6 + 0x28) = *G<u32>(r5 + 0x1c);
        *G<u8>(t6 + 0x2c) = 0;
        t13 = (u32)sub_1FFFC4(t4, t6);
        t14 = *G<u32>(r4 + 0x204);
        r1 = t6;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t14;
        r9 = 0;
        r6 = r4 + 0x1fc;
        r10 = t4;
        r7 = r4 + 0xf4;
        if ((s32)t14 > (s32)0) {
            t15 = *G<u8>(r6 + 4);
            t16 = (u32)sub_2076A8();
            t18 = (u32)sub_1FFFE8(t16, 7);
            *G<u32>(t18 + 0xc) = *G<u32>(t16 + 0x180);
            *G<u8>(t18 + 4) = 0xe;
            *G<u32>(t18 + 0x10) = r7;
            *G<u32>(t18 + 0x14) = t15;
            *G<u32>(t18 + 0x18) = r8;
            t20 = (u32)sub_1FFFC4(t16, t18);
            r6 = t15;
            r0 = t20;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t16;
        }
        t21 = (u32)sub_1BDFD4();
        t23 = (u32)sub_1FFFE8(t21, 6);
        *G<u32>(t23 + 0xc) = *G<u32>(t21 + 0x180);
        *G<u8>(t23 + 4) = 0x37;
        *G<u32>(t23 + 0x14) = r4 + 0x264;
        *G<u32>(t23 + 0x10) = r7;
        t25 = (u32)sub_1FFFC4(t21, t23);
        t26 = (u32)sub_2075EC(t21, 1, 0, 0);
        return t26;
    }
    t27 = (u32)HAND(Voice_FadeOut(r3, 0));
    return t27;
}

// 0x2690b4: machine-generated draft
GFUNC(0x2690b4, u32, sub_2690B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26947c: machine-generated draft
GFUNC(0x26947c, u32, sub_26947C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26a004: machine-generated draft
GFUNC(0x26a004, u32, sub_26A004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26a2d0: machine-generated draft
// not decompiled yet: sub_1BE030, sub_20A638
GFUNC(0x26a2d0, u32, sub_26A2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t5{}, t7{}, t8{}, t9{};
    u64 t1{}, t31{};
    float t12{}, t18{}, t30{}, t37{}, t41{}, t42{}, t43{}, t6{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = os_ticks();
    t2 = *G<u32>(0x2fd880);
    *G<u32>(fr + 0xc) = (u32)(t1 >> 32);
    r8 = r2 & 0xff;
    r0 = (u32)t1;
    r1 = (u32)(t1 >> 32);
    r10 = 0x2fd880;
    r9 = (u32)t1;
    r2 = t2;
    if ((t2 & 1) == 0) {
        t3 = (u32)sub_20A638(r10);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t6 = xr.s0;
            r0 = r10;
            r1 = 0x26a75c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
            f0 = t6;
        }
    }
    t7 = *G<u8>(0x348101);
    *G<u32>(fr + 8) = ((t7 == 2) ? 4 : ((t7 != 2) ? 2 : 0x348100));
    t8 = *G<u32>(r10);
    r0 = t8;
    r7 = t7;
    if ((t8 & 1) == 0) {
        t9 = (u32)sub_20A638(0x2fd880);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r14 = 0;
        if (t9 != 0) {
            t11 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t12 = xr.s0;
            r0 = 0x2fd880;
            r1 = 0x26a75c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
    }
    t13 = *G<u32>((0x348100 + ((r8 + (r8 << 1)) << 2)) + 0x68);
    t14 = *G<u32>(r10);
    r0 = t14;
    r1 = r8 + (r8 << 1);
    r6 = (0x348100 + ((r8 + (r8 << 1)) << 2)) + 0x64;
    r4 = t13;
    if ((t14 & 1) == 0) {
        t15 = (u32)sub_20A638(0x2fd880);
        t16 = xr.r1;
        r0 = t15;
        r1 = t16;
        r14 = 0;
        if (t15 != 0) {
            t17 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t18 = xr.s0;
            r0 = 0x2fd880;
            r1 = 0x26a75c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
            f0 = t18;
        }
    }
    r0 = r6 + 4;
    f16 = ((r4 != (r6 + 4)) ? 32728.0f : f16);
    r11 = ((r4 != (r6 + 4)) ? 2 : r11);
    if (r4 != (r6 + 4)) {
    L_26a3e8:
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r11;
        t21 = *G<u32>(fr + 8);
        t22 = *G<u32>(fr + 0x18);
        t24 = vcallx(r4 - 4, 4, t21, t22, *G<u32>(fr + 0x1c), f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t43 = xr.s3;
        t42 = xr.s2;
        t41 = xr.s1;
        t25 = *G<u32>(r4);
        t26 = *G<u32>(r10);
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t41;
        f2 = t42;
        f3 = t43;
        r4 = t25;
        r5 = t25;
        if ((t26 & 1) == 0) {
            t27 = (u32)sub_20A638(0x2fd880);
            t28 = xr.r1;
            r0 = t27;
            r1 = t28;
            r14 = 0;
            if (t27 != 0) {
                t29 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t30 = xr.s0;
                r0 = 0x2fd880;
                r1 = 0x26a75c;
                r2 = 0x100000;
                r3 = 0;
                r14 = 0;
                f0 = t30;
            }
        }
        r0 = r6 + 4;
        if (r5 != (r6 + 4)) goto L_26a3e8;
    }
    t31 = os_ticks();
    t32 = *G<u32>(r10);
    t33 = *G<u32>(fr + 0xc);
    r0 = (u32)t31;
    r1 = (u32)(t31 >> 32);
    r2 = t32;
    r6 = t33;
    r4 = (u32)t31;
    r5 = (u32)(t31 >> 32);
    if ((t32 & 1) == 0) {
        t34 = (u32)sub_20A638(0x2fd880);
        t35 = xr.r1;
        r0 = t34;
        r1 = t35;
        r14 = 0;
        if (t34 != 0) {
            t36 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t37 = xr.s0;
            r0 = 0x2fd880;
            r1 = 0x26a75c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
            f0 = t37;
        }
    }
    t38 = r5;
    t39 = r6;
    t40 = ((r4 >= r9) ? 0 : 1);
    *G<u32>((0x348100 + (r8 << 3)) + 0x290) = r4 - r9;
    *G<u32>((0x348100 + (r8 << 3)) + 0x294) = (t38 - t39) - t40;
    return r4 - r9;
}

// 0x26a75c: machine-generated draft
GFUNC(0x26a75c, u32, sub_26A75C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecDtor(r0 + 0x64, 0x242728, 0xc, 2));
    return r0;
}

// 0x26ab40: machine-generated draft
// not decompiled yet: sub_1BC7E0
GFUNC(0x26ab40, u32, sub_26AB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 2) { t1 = (u32)sub_1BC7E0(r0); }
    *G<u32>(r2 + 0x9c) = 0;
    return 0;
}

// 0x26bb68: machine-generated draft
// not decompiled yet: sub_1BC7F8
GFUNC(0x26bb68, u32, sub_26BB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{};
    r4 = r2;
    r5 = 0;
    if (!((r1 == 0) || (r1 == 1))) {
        if ((r1 == 2) || (r1 == 3)) { *G<u32>(r2 + 0x30) = r5; }
        if ((r1 == 2) || (r1 == 3)) goto L_26bb90;
    L_26bb90:
        return r0;
    }
    t1 = (u32)sub_1BC7F8(r0, 0, 0, r3);
    *G<u32>(r4 + 0x30) = r5;
    return t1;
}

// 0x26d7d8: machine-generated draft
GFUNC(0x26d7d8, u32, sub_26D7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26dfc8: machine-generated draft
// not decompiled yet: sub_1BBAA8, sub_1BDE4C
GFUNC(0x26dfc8, u32, sub_26DFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    *G<u32>(r1) = 0;
    *G<u8>(r1 + 0x17) = 0;
    *G<u8>(r1 + 0x15) = 0;
    *G<u32>(r1 + 8) = 0;
    t1 = (u32)sub_1BDE4C();
    t3 = (u32)sub_1BBAA8(t1, r1);
    t4 = *G<u32>(r1 + 0xc);
    *G<u8>(r1 + 0x14) = 0;
    r5 = 0;
    r4 = r1;
    r0 = t3;
    r2 = 0;
    r3 = t4;
    r14 = 0;
    r1 = 0;
    if (t4 != 0) {
        return fcall(r3, r4, 3, *G<u32>(r4 + 0x10), 0);
    }
    return r0;
}

// 0x26e018: machine-generated draft
// not decompiled yet: sub_1BBA98, sub_1BBAA8, sub_1BDE4C, sub_2407F4
GFUNC(0x26e018, u32, sub_26E018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26e060{}, cnd_26e0b0{};
    t1 = *G<u8>(r1 + 0x1a);
    r4 = r1;
    r7 = r0;
    r8 = 0;
    r0 = t1;
    if (t1 == 0) goto L_26e070;
    *G<u8>(r4 + 0x1b) = 1;
    t2 = *G<u32>(r4 + 8);
    r0 = 0;
    r2 = t2;
    if ((s32)t2 <= (s32)0) goto L_26e0c0;
L_26e04c:
    t3 = *G<u32>(r4 + (r0 << 2));
    r1 = t3;
    if (t3 != r7) goto L_26e060;
    *G<u32>(r4 + (r0 << 2)) = r8;
L_26e05c:
    return r0;
L_26e060:
    cnd_26e060 = (s32)r2 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_26e060) goto L_26e04c;
    goto L_26e0c0;
L_26e070:
    t4 = *G<u32>(r4 + 8);
    r0 = t4;
    r5 = 0;
    if ((s32)t4 > (s32)0) {
    L_26e080:
        t5 = *G<u32>(r4 + (r5 << 2));
        r6 = t5;
        if (t5 != 0) {
            if (r6 != r7) {
                t6 = (u32)sub_2407F4(r6, 1, 0, r3);
                t7 = (u32)sub_1BBA98(r6, 0, 0, 0);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + (r5 << 2)) = r8;
        }
        t8 = *G<u32>(r4 + 8);
        cnd_26e0b0 = (s32)t8 > (s32)(r5 + 1);
        r0 = t8;
        r5 = r5 + 1;
        if (cnd_26e0b0) goto L_26e080;
    }
L_26e0c0:
    *G<u8>(r4 + 0x17) = r8;
    *G<u8>(r4 + 0x15) = r8;
    *G<u32>(r4 + 8) = r8;
    t9 = (u32)sub_1BDE4C();
    t11 = (u32)sub_1BBAA8(t9, r4);
    t12 = *G<u32>(r4 + 0xc);
    *G<u8>(r4 + 0x14) = r8;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = t12;
    r14 = 0;
    if (t12 == 0) goto L_26e05c;
    return fcall(r3, r4, 3, *G<u32>(r4 + 0x10), 0);
}

// 0x26fbac: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x26fbac, u32, sub_26FBAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t3 + 4) = 0x2f;
    *G<u32>(t3 + 0x10) = r0;
    *G<u32>(t3 + 0x14) = r1;
    return sub_1FFFC4(t1, t3);
}

// 0x26fd88: machine-generated draft
GFUNC(0x26fd88, u32, sub_26FD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26fd8c: machine-generated draft
GFUNC(0x26fd8c, u32, sub_26FD8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26fd90: machine-generated draft
GFUNC(0x26fd90, u32, sub_26FD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26fd94: machine-generated draft
GFUNC(0x26fd94, u32, sub_26FD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26fd98: machine-generated draft
GFUNC(0x26fd98, u32, sub_26FD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26fd9c: machine-generated draft
GFUNC(0x26fd9c, u32, sub_26FD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26fda0: machine-generated draft
GFUNC(0x26fda0, u32, sub_26FDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2736e4: machine-generated draft
// not decompiled yet: sub_12B420, sub_1A79FC, sub_1BB558, sub_1BB568, sub_1E8864
GFUNC(0x2736e4, u32, sub_2736E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1A79FC();
    r0 = t1;
    r14 = 0;
    if (t1 == 0) {
        t2 = *G<u8>(0x2ec730);
        r5 = 0x2ec730;
        r4 = 0x2efa88;
        r0 = t2;
        if (t2 == 0) {
            t4 = (u32)sub_12B420(*G<u32>(r4), 0x31, r2, 0, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            *G<u8>(r5) = 1;
            r0 = 1;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(0x2ef564);
        t7 = *G<u8>(t6 + 0x14b);
        r0 = t6;
        r1 = t7;
        if (t7 == 0) {
            t8 = (u32)sub_1BB568(r0);
            r0 = t8;
            r14 = 0;
            if (t8 == 0) {
                t9 = (u32)sub_1BB558();
                r0 = t9;
                r14 = 0;
                if (t9 == 0) {
                    t11 = (u32)sub_1E8864(*G<u32>(r4), 0x31, r2, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t11;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t11 == 0) {
                        t12 = *G<u8>(0x2ec9c0);
                        r0 = t12;
                        if (t12 == 0) goto L_273780;
                    }
                }
            }
        }
        return 0;
    }
L_273780:
    return 1;
}

// 0x273798: machine-generated draft
// not decompiled yet: sub_12B420, sub_1A79FC
GFUNC(0x273798, u32, sub_273798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_1A79FC();
    r0 = t1;
    r14 = 0;
    if (t1 == 0) {
        t2 = *G<u8>(0x2ec730);
        r4 = 0x2ec730;
        r0 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x30, r2, 0, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2737dc: machine-generated draft
// not decompiled yet: sub_1BB558, sub_1BB568
GFUNC(0x2737dc, u32, sub_2737DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ef564);
    t2 = *G<u8>(t1 + 0x14b);
    r0 = t1;
    r1 = t2;
    if (t2 == 0) {
        t3 = (u32)sub_1BB568(r0);
        r0 = t3;
        r14 = 0;
        if (t3 == 0) {
            t4 = (u32)sub_1BB558();
            r0 = t4;
            r14 = 0;
            if (t4 == 0) {
                t5 = *G<u8>(0x2ec9c0);
                r0 = ((t5 == 0) ? 1 : t5);
                if (t5 == 0) goto L_273824;
            }
        }
    }
    r0 = 0;
L_273824:
    return r0;
}

// 0x273830: machine-generated draft
// not decompiled yet: sub_1BB558, sub_1BB568
GFUNC(0x273830, u32, sub_273830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ef564);
    t2 = *G<u8>(t1 + 0x14b);
    r0 = t1;
    r1 = t2;
    if (t2 == 0) {
        t3 = (u32)sub_1BB568(r0);
        r0 = t3;
        r14 = 0;
        if (t3 == 0) {
            t4 = (u32)sub_1BB558();
            r0 = t4;
            r14 = 0;
            if (t4 == 0) {
                t5 = *G<u8>(0x2ec9c0);
                r0 = ((t5 == 0) ? 1 : t5);
                if (t5 == 0) goto L_273878;
            }
        }
    }
    r0 = 0;
L_273878:
    return r0;
}

// 0x2739bc: machine-generated draft
// not decompiled yet: sub_205430
GFUNC(0x2739bc, u32, sub_2739BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_205430(*G<u32>(0x2ef77c));
    return t2 & 1;
}

// 0x2739dc: machine-generated draft
GFUNC(0x2739dc, u32, sub_2739DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x273bd0: machine-generated draft
GFUNC(0x273bd0, u32, sub_273BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x273be4: machine-generated draft
// not decompiled yet: sub_206974
GFUNC(0x273be4, u32, sub_273BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t4{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 != 0) {
        t4 = (u32)sub_206974(*G<u32>(*G<u32>(r0 + 4) + 0x10), 0x3e);
        r0 = ((t4 == 0) ? 1 : t4);
        r1 = 0;
        r14 = 0;
        if (t4 == 0) goto L_273c14;
    }
    r0 = 0;
L_273c14:
    return r0;
}

// 0x274f78: machine-generated draft
// not decompiled yet: sub_11176C, sub_2081A8, sub_209040
GFUNC(0x274f78, u32, sub_274F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2081A8();
    if (t1 != 0) { t2 = (u32)sub_11176C(((t1 != 0) ? 0 : t1), 0, r2); }
    t3 = (u32)sub_209040(r0);
    t4 = xr.r1;
    t5 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r14 = 0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r0 = t5;
    if (t5 != 0) {
        return fcall(r0, r0, r1, r2, r3);
    }
    return r0;
}

// 0x284640: machine-generated draft
GFUNC(0x284640, u32, sub_284640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x288160: machine-generated draft
// not decompiled yet: sub_1B6DD4, sub_1B700C
GFUNC(0x288160, u32, sub_288160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t3 > r0) { *G<u32>(t1 + 0x140) = ((t3 <= r0) ? 0xffffffff : r0); }
    if (t3 > r0) { *G<u8>(t1 + 0x148) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x134, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x144) = t4;
    t5 = *G<u8>(t4 + 0x19);
    t7 = *G<u32>(*G<u32>(r1 + 0x13ec));
    if (t7 > t5) { *G<u32>(r1 + 0x13f4) = t5; }
    if (t7 > t5) { *G<u8>(r1 + 0x13fc) = 1; }
    t8 = (u32)HAND(Cursor_ElementAddr(r1 + 0x13e8, ((t7 <= t5) ? 0xffffffff : t5)));
    *G<u32>(r1 + 0x13f8) = t8;
    t9 = *G<u8>(t8 + 4);
    r5 = r1;
    r6 = 1;
    r4 = r1 + 0x13e8;
    r0 = r1 + 0x1134;
    r2 = 0;
    r14 = 0;
    r1 = 0;
    if ((t9 & 1) != 0) {
        return sub_1B700C(r0);
    }
    return sub_1B6DD4(r0);
}

// 0x28fbb8: machine-generated draft
// not decompiled yet: sub_12B420, sub_1B504C, sub_1B510C, sub_1E8A98, sub_1E9D94, sub_1EAD4C, sub_28FA04, sub_290298, sub_2926E8, sub_292700
GFUNC(0x28fbb8, u32, sub_28FBB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t17{}, t18{}, t2{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t33{}, t34{}, t35{}, t39{}, t4{}, t40{}, t44{}, t5{}, t50{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t7{}, t8{};
    float t20{}, t21{}, t22{}, t23{}, t46{}, t47{}, t48{}, t49{};
    bool cnd_28fbf4{}, cnd_28fc10{}, cnd_28fc58{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    t4 = *G<u32>(t1 + 0x4c0);
    r2 = 8 & ~t2;
    r1 = 0x2e7;
    r0 = t2;
    r4 = t3;
    r5 = t4;
    r11 = 0x2e9;
    r7 = 0x2eb;
    if ((8 & ~t2) != 0) {
        r2 = 1 & ~r0;
        if ((1 & ~r0) == 0) goto L_28fde4;
        cnd_28fbf4 = (0x10 & ~r0) == 0;
        r2 = 0x10;
        r0 = 0x10 & ~r0;
        if (cnd_28fbf4) goto L_28fde4;
        goto L_28fecc;
    }
    r2 = 0x80 & ~r0;
    if ((0x80 & ~r0) != 0) {
        cnd_28fc10 = (0x100 & ~r0) != 0;
        r2 = 0x100;
        r0 = 0x100 & ~r0;
        if (cnd_28fc10) goto L_28fecc;
    }
    t5 = *G<u32>(0x2efa88);
    t6 = *G<u32>(0x2ec8d0);
    r9 = 0x2efa88;
    r0 = 0x2ec8d0;
    r10 = 1;
    r3 = t5;
    r2 = t6;
    r8 = 3;
    if (r5 != r1) goto L_28fce4;
    t7 = *G<u32>(r4 + 0xf0);
    t8 = (((t7 != r1) && (t7 != 0x2e8)) ? (t7 == r11) : ((t7 == r1) || (t7 == 0x2e8)));
    r0 = t7;
    if (t8 != 0) goto L_28fccc;
    if (r0 == r7) goto L_28fd44;
    t10 = *G<u32>(*G<u32>(r2 + 0x5b4));
    cnd_28fc58 = t10 > (r0 - 0x2ec);
    r1 = r0 - 0x2ec;
    r6 = r2 + 0x5b0;
    r0 = t10;
    if (cnd_28fc58) goto L_28fc78;
L_28fc70:
    r1 = 0xffffffff;
    goto L_28fc80;
L_28fc78:
    *G<u32>(r6 + 0xc) = r1;
    *G<u8>(r6 + 0x14) = r10;
L_28fc80:
    t11 = (u32)HAND(Cursor_ElementAddr(r6, r1));
    *G<u32>(r6 + 0x10) = t11;
    t13 = (u32)sub_12B420(*G<u32>(r9), 0x25, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = vcall(r4, 11, 0);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t18 = *G<u16>(t11);
    t24 = (u32)sub_1E8A98(*G<u32>(r4 + 0xe8), t18, 0, 0, t20, t21, 0, 0, t22, t23);
    *G<u8>(r4 + 0xed) = 2;
    r0 = 2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t11;
    r3 = 0;
L_28fcc4:
    *G<u8>(r4 + 0xec) = r8;
    goto L_28fec8;
L_28fccc:
    t25 = (u32)sub_12B420(r3, 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.r1;
    r1 = t26;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28fec8;
L_28fce4:
    if (r5 == r11) {
        t27 = (u32)sub_12B420(r3, 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
        t31 = vcall(r4, 11, 0);
        *G<u8>(r4 + 0xed) = r10;
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_28fcc4;
    }
    if (r5 == 0x2e8) goto L_28fd6c;
    t33 = *G<u32>(*G<u32>(0x2ef830) + 0xb08);
    r0 = t33;
    if (t33 == 0) goto L_28fec8;
    t34 = *G<u32>(r0 + 0x4c0);
    r0 = t34;
    if (t34 != r5) goto L_28fec8;
    if (r5 != r7) goto L_28fdc8;
L_28fd44:
    t35 = (u32)sub_12B420(r3, 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
    t39 = vcall(r4, 11, 0);
    *G<u8>(r4 + 0xed) = r10;
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28fcc4;
L_28fd6c:
    t40 = (u32)sub_12B420(r3, 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
    t44 = vcall(r4, 11, 0);
    t49 = xr.s3;
    t48 = xr.s2;
    t47 = xr.s1;
    t46 = xr.s0;
    t50 = (u32)sub_1E8A98(*G<u32>(r4 + 0xe8), 0xd, 0, 0, t46, t47, 0, 0, t48, t49);
    t53 = (u32)sub_2926E8(0, *G<u32>(r4 + 0xf0));
    t55 = (u32)sub_292700(0, 0x37);
    *G<u8>(r4 + 0xed) = 2;
    r1 = 0;
    r0 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ef478;
    goto L_28fcc4;
L_28fdc8:
    t57 = *G<u32>(*G<u32>(r2 + 0x5b4));
    r0 = t57;
    r1 = r5 - 0x2ec;
    r6 = r2 + 0x5b0;
    if (t57 > (r5 - 0x2ec)) goto L_28fc78;
    goto L_28fc70;
L_28fde4:
    r8 = r1;
    if (r5 != r1) {
        if (r5 != r11) {
            if (r5 == 0x2e8) goto L_28feb4;
            if (r5 == r7) goto L_28fe64;
            r6 = r5 - 0x2ec;
            if (((s32)(r5 - 0x2ec) < 0)) goto L_28fe7c;
            t58 = (u32)sub_28FA04(r4, r6, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t59 = *G<u32>(r4 + 0xe8);
            if (t59 != 0) { t60 = (u32)sub_1B510C(t59, (r6 + 0xb) & 0xff, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            r1 = (r6 + 0xb) & 0xff;
            r0 = ((t59 != 0) ? t60 : t59);
            r2 = 8;
            r3 = 0;
            r14 = 0;
            goto L_28fe7c;
        }
        t61 = (u32)sub_1B504C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_28fe7c;
    }
    if (r5 != r7) goto L_28fe7c;
L_28fe64:
    t62 = (u32)sub_1B504C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28feb4;
L_28fe7c:
    if (r5 == r11) {
        *G<u32>(r4 + 0xf0) = r7;
        t63 = (u32)sub_1EAD4C(r4 + 0x28, r7);
        t65 = (u32)sub_1E9D94(*G<u32>(0x2ef830), t63, 1);
        r1 = 0;
        r0 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_28fecc;
    }
L_28feb4:
    t66 = (u32)sub_290298(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r5 == r8) || (r5 == 0x2e8)) goto L_28fecc;
L_28fec8:
    *G<u32>(r4 + 0xf0) = r5;
L_28fecc:
    return 0;
}

// 0x29138c: machine-generated draft
GFUNC(0x29138c, u32, sub_29138C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r6 = 0x2ef708;
    r5 = 0;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(r6), r1));
        *G<u32>(r4 + 4) = r5;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 8);
    r1 = t4;
    if (t4 != 0) {
        t6 = (u32)HAND(NodeList_Retire(*G<u32>(r6), r1));
        *G<u32>(r4 + 8) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0xc);
    r1 = t7;
    if (t7 != 0) {
        t9 = (u32)HAND(NodeList_Retire(*G<u32>(r6), r1));
        *G<u32>(r4 + 0xc) = r5;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x294194: machine-generated draft
GFUNC(0x294194, u32, sub_294194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x1c);
    t2 = *G<u8>(r0 + 0x1d);
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x1b) = 0;
    *G<u8>(r0 + 0x1c) = t1 & 0xffffff00;
    *G<u8>(r0 + 0x1d) = t2 & 0xfffffffc;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x294a18: machine-generated draft
// not decompiled yet: sub_1A1980, sub_1B4B80, sub_1B4D50, sub_1B4D98, sub_1BAA20, sub_1BAB04, sub_1BAF14, sub_20DCD8, sub_276D90
GFUNC(0x294a18, u32, sub_294A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t4{}, t7{}, t9{};
    t2 = (u32)sub_276D90(*G<u32>(0x2ef564), 0, 0, 0, f0, f1);
    if (t2 == 0) { *G<u32>(r0 + 8) = 0; }
    r4 = r0;
    r6 = 0x2ef564;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ef478;
    r7 = 0;
    r0 = t2;
    if (t2 != 0) {
        if (r0 == 1) goto L_294a84;
        if (r0 == 2) { *G<u32>(r4 + 8) = 0x1d; }
        r1 = 0x1d;
        if (r0 == 2) goto L_294a84;
        if (r0 == 3) goto L_294a78;
    }
    t4 = (u32)sub_1BAF14(*G<u32>(r5));
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_294a68:
    *G<u8>(*G<u32>(r6) + 0x14b) = r7;
    return 1;
L_294a78:
    *G<u32>(r4 + 8) = r1;
    t7 = (u32)sub_1B4D98();
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_294a84:
    t9 = (u32)sub_1BAF14(*G<u32>(r5));
    t11 = (u32)sub_1B4D50(*G<u32>(r5));
    t13 = (u32)sub_1B4B80(*G<u32>(r5), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = (u32)sub_1BAA20(*G<u32>(r5));
    t17 = (u32)sub_1A1980(*G<u32>(r5));
    *G<u8>(r4 + 0xc) = 1;
    t19 = (u32)sub_20DCD8(*G<u32>(0x2ef758));
    t21 = *G<u32>(r6);
    *G<u8>(t21 + 0x14b) = 1;
    t22 = (u32)sub_1BAB04(t21, 0, 0, 0, 0.0f, 0.0f);
    if (t22 == 0) { *G<u32>(r4 + 8) = ((t22 == 0) ? 0x1c : t22); }
    r0 = ((t22 == 0) ? 0x1c : t22);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    goto L_294a68;
}

// 0x2960bc: machine-generated draft
GFUNC(0x2960bc, u32, sub_2960BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    return r0;
}

// 0x2965f8: machine-generated draft
GFUNC(0x2965f8, u32, sub_2965F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xd) = 9;
    *G<u16>(r0) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 2;
    *G<u8>(r0 + 0xb) = 2;
    *G<u8>(r0 + 0xc) = 2;
    *G<u8>(r0 + 0xe) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x296650: machine-generated draft
GFUNC(0x296650, u32, sub_296650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_296650{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x14); }
    cnd_296650 = (t1 == 0) || (t1 == ((t1 != 0) ? t2 : r0));
    r1 = t1;
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_296650)) {
        t4 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r4 + 0x40), r1));
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x29a3c0: machine-generated draft
// not decompiled yet: sub_12B420, sub_177074, sub_1771C0, sub_1776F8, sub_1B2644, sub_1B2BC8, sub_1B2DA8, sub_1B3A08, sub_1B3B60, sub_1B3DD0, sub_1B3E08, sub_1B40AC, sub_1DBA68, sub_1E059C, sub_1E6208, sub_1E6574, sub_1E65D8, sub_1EAD4C, sub_275680
GFUNC(0x29a3c0, u32, sub_29A3C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u32>(r0);
    r6 = r0;
    r2 = 0x28 & ~t4;
    r9 = 0;
    r8 = 1;
    r1 = 0x341;
    r7 = 0xffffffff;
    r4 = t2;
    r5 = t3;
    r0 = t4;
    if ((0x28 & ~t4) == 0) goto L_29a4a8;
    if ((r0 & 0x11) == 0) goto L_29aa24;
    *G<u32>(r4 + 0x990) = r7;
    *G<u8>(r4 + 0x994) = r9;
    r0 = r5 - 0x2ff;
    if ((r5 - 0x2ff) > 0xe) goto L_29a8b8;
    if ((s32)r0 >= (s32)0) {
        t5 = *G<u32>(r4 + 0x898);
        r1 = (t5 << 4) - t5;
        r7 = (r0 + ((t5 << 4) - t5)) + 8;
        r0 = r0 + ((t5 << 4) - t5);
    }
    t7 = (u32)sub_1E059C(*G<u32>(r4 + 8), r7);
    t8 = *G<u32>(r4 + 8);
    t9 = *G<u8>(t8 + 0x4bd);
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 2) {
        t10 = *G<u8>(r0 + 0x34);
        r1 = t10;
        if (t10 == 0) goto L_29a828;
    }
L_29a45c:
    r0 = 1;
L_29a460:
    t11 = (u32)sub_1B3B60(r4, r7, r0 ^ 1);
    t12 = *G<u32>(r6);
    r2 = 0;
    r1 = (((t12 & 0x100) == 0) ? 0 : 1);
    r0 = t12;
    r3 = 0;
    r14 = 0;
    if ((s32)r7 < (s32)0) goto L_29aa24;
    t13 = *G<u32>(r4 + 8);
    t14 = *G<u8>(t13 + 0x4bd);
    r0 = t13;
    r2 = t14;
    if (t14 == 2) goto L_29aa24;
    t15 = *G<u8>(r0 + 0x34);
    r2 = t15;
    if (t15 == 0) goto L_29a840;
    goto L_29aa24;
L_29a4a8:
    r10 = 0x2efa88;
    r0 = r5 - 0x2fe;
    r6 = 2;
    if ((r5 - 0x200) == 0xfe) {
        t17 = (u32)sub_1B3DD0();
        r7 = 0x2ef478;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            t19 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t20 = *G<u32>(0x2ef830);
            *G<u32>(t20 + 0xb78) = *G<u32>(t20 + 0xb88);
            HAND(Fade_Start(*G<u32>(0x2ed2a0), 0.6000000238418579f, 0.20000000298023224f));
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 8) = r6;
            *G<u32>(fr + 0xc) = r9;
            t23 = (u32)sub_1E6208(0x1b8, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t25 = (u32)sub_275680(0, 1);
            HAND(Fade_Hide(*G<u32>(0x2ed2a0), 0.20000000298023224f));
            t27 = *G<u32>(0x2ef830);
            *G<u32>(t27 + 0xb78) = r8;
            t28 = (u32)sub_1E6574(t27);
            r5 = 0x2ef830;
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = 0.20000000298023224f;
            r11 = 0x2ed2a0;
        }
        t30 = (u32)sub_12B420(*G<u32>(r10), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
        t31 = xr.r1;
        *G<u8>(r4 + 0x99d) = r8;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29aa24;
    }
    if (r5 == r1) {
        t32 = *G<u8>(r4 + 0x978);
        r0 = t32;
        if (t32 != 0) {
            t33 = (u32)sub_1B2DA8(r4);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_29aa24;
        }
        t34 = (u32)sub_1B3E08(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t34;
        r3 = 0;
        r14 = 0;
        goto L_29aa24;
    }
    if (r5 == 0x344) goto L_29a624;
    r0 = r5 - 0x365;
    if ((r5 - 0x300) != 0x65) goto L_29a674;
    t35 = *G<u32>(r4 + 0x898);
    t36 = *G<u8>(r4 + 0x3c8);
    r0 = t35;
    r1 = t36;
    r5 = (((s32)(t35 - 1) < (s32)0) ? 0 : (t35 - 1));
    if (t36 == 0) goto L_29a6d0;
    t37 = *G<u8>(r4 + 0x28);
    r1 = t37;
    if ((t37 == 0) || (t37 == 1)) goto L_29a658;
    t38 = *G<u32>(r4 + 0x8a0);
    r0 = t38;
    if ((s32)t38 >= (s32)0) goto L_29a6d0;
    if ((s32)r5 < (s32)0) goto L_29a6d0;
L_29a5fc:
    t39 = (u32)sub_1EAD4C(r4 + 0x594, r5 + 0x310);
    t40 = (u32)sub_1DBA68(r4 + 0xc, t39);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29a6d0;
L_29a624:
    t41 = *G<u8>(r4 + 0x997);
    if (t41 == 0) { t42 = *G<u8>(r4 + 0x998); }
    if ((t41 != 0) || (((t41 == 0) ? t42 : (r4 + 0x900)) != 0)) { *G<u8>(r4 + 0x99b) = r6; }
    r1 = t41;
    r0 = ((t41 == 0) ? t42 : (r4 + 0x900));
    if ((t41 != 0) || (((t41 == 0) ? t42 : (r4 + 0x900)) != 0)) goto L_29aa24;
    t44 = (u32)sub_12B420(*G<u32>(r10), 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
    t45 = xr.r1;
    r0 = t44;
    r1 = t45;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29aa24;
L_29a658:
    if (r0 == r5) goto L_29a6d0;
L_29a660:
    t46 = (u32)sub_1771C0(r4 + 0xc, 0, r2, r3, f0, f1);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29a6d0;
L_29a674:
    r0 = r5 - 0x366;
    if ((r5 - 0x300) != 0x66) goto L_29a6e8;
    t47 = *G<u32>(r4 + 0x898);
    t48 = *G<u32>(r4 + 0x894);
    t49 = *G<u8>(r4 + 0x3c8);
    r0 = t47;
    r1 = t49;
    r5 = (((s32)t48 <= (s32)(t47 + 1)) ? (t48 - 1) : (t47 + 1));
    if (t49 != 0) {
        t50 = *G<u8>(r4 + 0x28);
        r1 = t50;
        if (!((t50 == 0) || (t50 == 1))) {
            t51 = *G<u32>(r4 + 0x8a0);
            r0 = t51;
            if ((s32)t51 >= (s32)0) goto L_29a6d0;
            if ((s32)r5 >= (s32)0) goto L_29a5fc;
        } else {
            if (r0 != r5) goto L_29a660;
        }
    }
L_29a6d0:
    t52 = (u32)sub_1B2BC8(r4, r5, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29aa24;
L_29a6e8:
    r1 = 0x3df5c28f;
    r0 = r5 - 0x2ff;
    if ((r5 - 0x2ff) <= 0xe) {
        if ((s32)r0 >= (s32)0) {
            t53 = *G<u32>(r4 + 0x898);
            r2 = (t53 << 4) - t53;
            r7 = (r0 + ((t53 << 4) - t53)) + 8;
            r0 = r0 + ((t53 << 4) - t53);
        }
        t54 = *G<u8>(r4 + 0x994);
        if (t54 == 0) { t55 = *G<u8>(r4 + 0x99a); }
        r0 = ((t54 == 0) ? t55 : t54);
        if ((t54 != 0) || (((t54 == 0) ? t55 : t54) != 2)) goto L_29aa24;
        t56 = *G<u32>(r4 + 0x98c);
        r0 = t56;
        if ((s32)t56 < (s32)r1) {
            t57 = *G<u8>(r4 + 0x99c);
            r0 = t57;
            if (t57 == 2) {
                t58 = (u32)sub_1B3A08(r4, (u32)(u16)r7, r2, r3, f0, f1);
                r1 = 0;
                r0 = t58;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t58 != 0) goto L_29aa24;
            }
        }
        t59 = (u32)sub_1B3B60(r4, r7, 0);
        r2 = 0;
        r1 = 0;
        r0 = t59;
        r3 = 0;
        r14 = 0;
        goto L_29aa24;
    }
    r0 = r5 - 0x368;
    if ((r5 - 0x368) <= 7) {
        t60 = *G<u8>(r4 + 0x994);
        if (t60 == 0) { t61 = *G<u8>(r4 + 0x99a); }
        r0 = ((t60 == 0) ? t61 : t60);
        r5 = r5 - 0x368;
        if ((t60 != 0) || (((t60 == 0) ? t61 : t60) != 2)) goto L_29aa24;
        t62 = *G<u32>(r4 + 0x98c);
        r0 = t62;
        if ((s32)t62 < (s32)r1) {
            t63 = *G<u8>(r4 + 0x99c);
            r0 = t63;
            if (t63 == 2) {
                t64 = (u32)sub_1B3A08(r4, (u32)(u16)r5, r2, r3, f0, f1);
                r1 = 0;
                r0 = t64;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t64 != 0) goto L_29aa24;
            }
        }
        t65 = (u32)sub_1B3B60(r4, r5, 0);
        r2 = 0;
        r1 = 0;
        r0 = t65;
        r3 = 0;
        r14 = 0;
        goto L_29aa24;
    }
    r0 = r5 - 0x310;
    if ((r5 - 0x310) > 9) goto L_29aa24;
    t66 = (u32)sub_1B2BC8(r4, r0, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29aa24;
L_29a828:
    t67 = *G<u8>(r0 + 0x4bc);
    r0 = (((t67 == 0) || (t67 == 4)) ? 0 : t67);
    if ((t67 == 0) || (t67 == 4)) goto L_29a460;
    goto L_29a45c;
L_29a840:
    t68 = *G<u8>(r0 + 0x4bc);
    r0 = t68;
    if ((t68 != 0) && (t68 != 4)) goto L_29aa24;
    t69 = *G<u8>(r4 + 0x99a);
    r0 = t69;
    if (t69 != 2) {
        if (r1 != 0) goto L_29aa24;
    } else {
        if (r1 != 0) {
            *G<u32>(r4 + 0x990) = r7;
            *G<u8>(r4 + 0x994) = r8;
            t70 = (u32)sub_1B2644(r4, r7);
            t71 = (u32)sub_177074(r4 + 0xc, (u32)(u16)r7, t70);
            r1 = 0;
            r0 = t71;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_29aa24;
        }
    }
    t72 = (u32)sub_1776F8(r4 + 0xc, (u32)(u16)r7);
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r14 = 0;
    goto L_29aa24;
L_29a8b8:
    r0 = r5 - 0x368;
    if ((r5 - 0x368) <= 7) {
        t74 = (u32)sub_1E059C(*G<u32>(r4 + 8), r5 - 0x368);
        t75 = *G<u32>(r4 + 8);
        t76 = *G<u8>(t75 + 0x4bd);
        r5 = r5 - 0x368;
        r0 = t75;
        r1 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t76 != 2) {
            t77 = *G<u8>(r0 + 0x34);
            r1 = t77;
            if (t77 == 0) goto L_29a93c;
        }
    L_29a8f0:
        r0 = 1;
    L_29a8f4:
        t78 = (u32)sub_1B3B60(r4, r5, r0 ^ 1);
        t79 = *G<u32>(r6);
        r2 = 0;
        r1 = (((t79 & 0x100) == 0) ? 0 : 1);
        r0 = t79;
        r3 = 0;
        r14 = 0;
        if ((s32)r5 < (s32)0) goto L_29aa24;
        t80 = *G<u32>(r4 + 8);
        t81 = *G<u8>(t80 + 0x4bd);
        r0 = t80;
        r2 = t81;
        if (t81 == 2) goto L_29aa24;
        t82 = *G<u8>(r0 + 0x34);
        r2 = t82;
        if (t82 == 0) goto L_29a954;
        goto L_29aa24;
    L_29a93c:
        t83 = *G<u8>(r0 + 0x4bc);
        r0 = (((t83 == 0) || (t83 == 4)) ? 0 : t83);
        if ((t83 == 0) || (t83 == 4)) goto L_29a8f4;
        goto L_29a8f0;
    L_29a954:
        t84 = *G<u8>(r0 + 0x4bc);
        r0 = t84;
        if ((t84 != 0) && (t84 != 4)) goto L_29aa24;
        t85 = *G<u8>(r4 + 0x99a);
        r0 = t85;
        if (t85 != 2) {
            if (r1 != 0) goto L_29aa24;
        } else {
            if (r1 != 0) {
                *G<u32>(r4 + 0x990) = r5;
                *G<u8>(r4 + 0x994) = r8;
                t86 = (u32)sub_1B2644(r4, r5);
                t87 = (u32)sub_177074(r4 + 0xc, (u32)(u16)r5, t86);
                r1 = 0;
                r0 = t87;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_29aa24;
            }
        }
        t88 = (u32)sub_1776F8(r4 + 0xc, (u32)(u16)r5);
        r1 = 0;
        r0 = t88;
        r2 = 0;
        r14 = 0;
    } else {
        r0 = r5 - 0x310;
        if ((r5 - 0x310) <= 9) {
            t89 = (u32)sub_1B3B60(r4, 0xffffffff, 0);
            t90 = (u32)sub_1B40AC(r4 + 0x3e8, r5 - 0x30f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t90;
            r3 = 0;
            r14 = 0;
        } else {
            if (r5 == r1) {
                t91 = *G<u8>(r4 + 0x978);
                r0 = t91;
                if (t91 == 0) {
                    t92 = (u32)sub_1B40AC(r4 + 0x3e8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t92;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
L_29aa24:
    return 0;
}

// 0x29ae1c: machine-generated draft
GFUNC(0x29ae1c, u32, sub_29AE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (!((r0 == 0) || (r1 == 0))) {
        if ((r2 & 0x30) == 0) goto L_29ae48;
        t1 = *G<u32>(r1 + 0x598);
        r0 = t1 - 0x310;
        if ((t1 - 0x310) > 9) goto L_29ae48;
    }
    return 0;
L_29ae48:
    return 1;
}

// 0x2cb1f8: machine-generated draft
GFUNC(0x2cb1f8, u32, sub_2CB1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2cc084: machine-generated draft
GFUNC(0x2cc084, u32, sub_2CC084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2cc094: machine-generated draft
GFUNC(0x2cc094, u32, sub_2CC094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2cc214: machine-generated draft
// not decompiled yet: sub_20C6C4
GFUNC(0x2cc214, u32, sub_2CC214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_20C6C4(*G<u32>(r0));
    return r0;
}
