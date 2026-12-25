// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x27dc08: machine-generated draft
// not decompiled yet: sub_2AC694, sub_309A20
GFUNC(0x27dc08, u32, sub_27DC08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t31{}, t32{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27dd68{}, cnd_27dd74{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(*G<u32>(fr + 0)) = 0;
    t2 = *G<u32>(fr + 0);
    r1 = 0;
    r11 = 0;
    r0 = t2;
    r7 = t2 + 4;
L_27dc24:
    t3 = *G<u32>(0x4ec440);
    t5 = *G<u32>(*G<u32>(t3 + 0x100));
    if (t5 > r11) { *G<u32>(t3 + 0x108) = r11; }
    if (t5 > r11) { *G<u8>(t3 + 0x110) = ((t5 > r11) ? 1 : t5); }
    t6 = (u32)sub_309A20(t3 + 0xfc, ((t5 <= r11) ? 0xffffffff : r11));
    t7 = xr.r1;
    *G<u32>(t3 + 0x10c) = t6;
    r5 = 0x4ec440;
    r1 = t7;
    r0 = t6;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t6;
L_27dc64:
    t8 = *G<u16>((r6 + (r4 << 2)) + 4);
    r10 = r6 + (r4 << 2);
    r1 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(0x4ec440);
        t11 = *G<u32>(*G<u32>(t9 + 0xe4));
        if (t11 > r1) { *G<u32>(t9 + 0xec) = r1; }
        if (t11 > r1) { *G<u8>(t9 + 0xf4) = ((t11 > r1) ? 1 : t11); }
        t12 = (u32)sub_309A20(t9 + 0xe0, ((t11 <= r1) ? 0xffffffff : r1));
        *G<u32>(t9 + 0xf0) = t12;
        t15 = (u32)sub_2AC694(*G<u32>(0x530640), r1);
        r0 = t15;
        r8 = r1;
        r5 = t9 + 0xe0;
        r2 = 0;
        r14 = 0;
        r9 = t12;
        r3 = 0;
        r1 = 0;
        if (t15 != 0) {
            t17 = *G<u32>(*G<u32>(fr + 4));
            t18 = *G<u8>(r6 + 0x12);
            t19 = *G<u32>(t17 + 8);
            t21 = fcallx(t19, *G<u32>(fr + 4), t18 & 7, t19, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t21 != 0) {
                *G<u32>(r7) = *G<u32>(r6);
                *G<u16>(r7 + 0xc) = r8;
                *G<u8>(r7 + 0x10) = *G<u8>(r10 + 6);
                *G<u16>(r7 + 0xe) = *G<u16>(r9 + 0x14);
                *G<u8>(r7 + 0x11) = *G<u8>(r6 + 0x12) & 7;
                *G<u8>(r7 + 0x12) = (*G<u32>(r9) << 0x17) >> 0x1e;
                *G<u8>(r7 + 0x13) = (*G<u32>(r9) << 0x13) >> 0x1c;
                *G<u8>(r7 + 0x14) = (*G<u32>(r9) << 4) >> 0x1c;
                *G<u32>(r7 + 4) = *G<u32>(r9 + 8);
                t31 = *G<u32>(*G<u32>(fr + 0));
                t32 = *G<u32>(fr + 0);
                *G<u32>(t32) = t31 + 1;
                r0 = t32;
                r7 = r7 + 0x18;
                r1 = t31 + 1;
            }
        }
    }
    cnd_27dd68 = (r4 + 1) < 3;
    r4 = r4 + 1;
    if (cnd_27dd68) goto L_27dc64;
    cnd_27dd74 = (r11 + 1) < 0x44;
    r11 = r11 + 1;
    if (cnd_27dd74) goto L_27dc24;
    return *G<u32>(fr + 0);
}

// 0x27dd94: machine-generated draft
GFUNC(0x27dd94, u32, sub_27DD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_27ddd4;
            }
        }
    }
    r0 = 0;
L_27ddd4:
    return r0;
}

// 0x27dddc: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x27dddc, u32, sub_27DDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u8>(t1 + 0x2e);
}

// 0x27ddf0: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x27ddf0, u32, sub_27DDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t36{}, t41{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    float t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{};
    t1 = *G<u8>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x94);
    *G<u32>(r0 + 0x94) = (((t1 << 2) << 0x14) - 0x100000) | 0xf02c1;
    *G<u32>(r0 + 0x90) = t2;
    *G<u32>(((r0 + 0x88) + (t1 << 4)) + 0xc) = 0;
    t3 = *G<u32>(r1 + 0x1c);
    t5 = (u32)sub_31C1A4(*G<u32>(r1 + 0x10) + (t3 << 2), r0 + 0x88, ((t1 << 2) << 2) + 0x10, t2);
    *G<u32>(r1 + 0x1c) = *G<u32>(r1 + 0x1c) + ((((t1 << 2) << 2) + 0x10) >> 2);
    *G<u8>(r0 + 0x24) = 0;
    t7 = *G<u8>(r0 + 0x690);
    r4 = r1;
    r5 = r0;
    r8 = 0;
    r10 = 4;
    r9 = 0xf02c1;
    r3 = 0;
    r2 = 0;
    r7 = (t1 + (t1 << 1)) << 1;
    r6 = ((t1 << 2) << 2) + 0x10;
    r14 = 0;
    r1 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u8>(r5 + 0x27);
        t9 = *G<u32>(r5 + 0x284);
        *G<u32>(r5 + 0x284) = (((t8 << 2) << 0x14) - 0x100000) | r9;
        *G<u32>(r5 + 0x280) = t9;
        *G<u32>(((r5 + 0x278) + (t8 << 4)) + 0xc) = r8;
        t10 = *G<u32>(r4 + 0x24);
        r1 = (r5 + 0x278) + (t8 << 4);
        r12 = t9;
        r0 = t10;
        r2 = (t8 << 2) << 2;
        r3 = (((t8 << 2) << 0x14) - 0x100000) | r9;
        r6 = ((t8 << 2) << 2) + 0x10;
        if (t10 != 0) {
            t11 = *G<u32>(r4 + 0x1c);
            t13 = (u32)sub_31C1A4(*G<u32>(r4 + 0x10) + (t11 << 2), r5 + 0x278, r6, r3);
            t14 = *G<u32>(r4 + 0x1c);
            r1 = 0;
            r0 = t14 + (r6 >> 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t15 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x24) = t15;
            t16 = *G<u8>(r5 + 0x27);
            r0 = t15;
            r1 = t16;
            if (t16 <= 4) goto L_27df78;
            *G<u32>(*G<u32>(r4 + 0x10) + (r0 << 2)) = 0x80000027;
            t18 = *G<u32>(r4 + 0x1c);
            *G<u32>(*G<u32>(r4 + 0x10) + (r10 + (t18 << 2))) = 0xf02c0;
            t20 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t20 + 2;
            t21 = *G<u32>(r4 + 0x10);
            *G<u32>(t21 + ((t20 + 2) << 2)) = *G<u32>(r5 + 0x2c4);
            t23 = *G<u8>(r5 + 0x27);
            t24 = *G<u32>(r4 + 0x1c);
            *G<u32>(*G<u32>(r4 + 0x10) + (r10 + (t24 << 2))) = ((t23 << 0x16) - 0x1100000) | r9;
            t26 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t26 + 2;
            t28 = (u32)sub_31C1A4(*G<u32>(r4 + 0x10) + ((t26 + 2) << 2), r5 + 0x2c8, r6 - 0x50, 0xf02c0);
            t29 = *G<u32>(r4 + 0x1c);
            r2 = 0;
            r1 = r6 - 0x50;
            r3 = 0;
            r0 = t29 + ((r6 - 0x50) >> 2);
            r14 = 0;
        }
        *G<u32>(r4 + 0x1c) = r0;
    L_27df78:
        t30 = *G<u8>(r5 + 0x27);
        r0 = (t30 - 4) & 0xff;
        if (((t30 - 4) & 0xff) != 0) {
            t31 = *G<u32>(r5 + 0x674);
            t32 = *G<float>(t31 + (r0 << 4));
            t33 = *G<float>((t31 + (r0 << 4)) + 4);
            t34 = *G<float>((t31 + (r0 << 4)) + 8);
            t35 = *G<float>((t31 + (r0 << 4)) + 0xc);
            *G<float>(t31) = t32;
            *G<float>(t31 + 4) = t33;
            *G<float>(t31 + 8) = t34;
            *G<float>(t31 + 0xc) = t35;
            t36 = *G<u32>(r5 + 0x674);
            t37 = *G<float>(t36 + (0x10 + (r0 << 4)));
            t38 = *G<float>((t36 + (0x10 + (r0 << 4))) + 4);
            t39 = *G<float>((t36 + (0x10 + (r0 << 4))) + 8);
            t40 = *G<float>((t36 + (0x10 + (r0 << 4))) + 0xc);
            *G<float>(t36 + 0x10) = t37;
            *G<float>(t36 + 0x14) = t38;
            *G<float>(t36 + 0x18) = t39;
            *G<float>(t36 + 0x1c) = t40;
            t41 = *G<u32>(r5 + 0x674);
            t42 = *G<float>(t41 + (0x20 + (r0 << 4)));
            t43 = *G<float>((t41 + (0x20 + (r0 << 4))) + 4);
            t44 = *G<float>((t41 + (0x20 + (r0 << 4))) + 8);
            t45 = *G<float>((t41 + (0x20 + (r0 << 4))) + 0xc);
            *G<float>(t41 + 0x20) = t42;
            *G<float>(t41 + 0x24) = t43;
            *G<float>(t41 + 0x28) = t44;
            *G<float>(t41 + 0x2c) = t45;
            t46 = *G<u32>(r5 + 0x674);
            t47 = *G<u32>(t46 + (0x30 + (r0 << 4)));
            t48 = *G<u32>((t46 + (0x30 + (r0 << 4))) + 4);
            t49 = *G<u32>((t46 + (0x30 + (r0 << 4))) + 8);
            t50 = *G<u32>((t46 + (0x30 + (r0 << 4))) + 0xc);
            *G<u32>(t46 + 0x3c) = t50;
            *G<u32>(t46 + 0x30) = t47;
            *G<u32>(t46 + 0x34) = t48;
            *G<u32>(t46 + 0x38) = t49;
            *G<u8>(r5 + 0x690) = 1;
            r2 = t47;
            r12 = t49;
            r3 = t48;
            r6 = 0x30 + (r0 << 4);
            r11 = t31 + (r0 << 4);
            f0 = t42;
            f1 = t43;
            f2 = t44;
            f3 = t45;
            r1 = t50;
            r0 = 1;
        } else {
            t51 = *G<u32>(r5 + 0x280);
            *G<u8>(r5 + 0x690) = r8;
            *G<u32>(r5 + 0x284) = t51;
            r0 = t51;
        }
        *G<float>(r5 + 0x664) = 3.0f;
        *G<u8>(r5 + 0x27) = r10;
        r0 = r5 + 0x400;
        f0 = 3.0f;
    }
    t52 = *G<u8>(r5 + 0x26);
    r0 = t52;
    if (t52 != 0) {
        t53 = *G<u32>(r5 + 0x454);
        *G<u32>(r5 + 0x454) = (((r0 << 2) << 0x14) - 0x100000) | r9;
        *G<u32>(r5 + 0x450) = t53;
        *G<u32>(((r5 + 0x448) + (r0 << 4)) + 0xc) = r8;
        t54 = *G<u32>(r4 + 0x1c);
        t56 = (u32)sub_31C1A4(*G<u32>(r4 + 0x10) + (t54 << 2), r5 + 0x448, ((r0 << 2) << 2) + 0x10, (r0 << 2) << 2);
        t57 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = t57 + ((((r0 << 2) << 2) + 0x10) >> 2);
        *G<u8>(r5 + 0x26) = r8;
        r2 = 0;
        r6 = ((r0 << 2) << 2) + 0x10;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r0 = t57 + ((((r0 << 2) << 2) + 0x10) >> 2);
    }
    t58 = *G<u32>(r5 + 0x680);
    t59 = ((r7 > 0x10) ? (((r7 > 0x10) ? (r7 << 1) : r0) - 0x20) : ((r7 > 0x10) ? (r7 << 1) : r0));
    t60 = *G<u32>(r4 + 0x1c);
    t61 = *G<u32>(r4 + 0x10);
    t62 = (((((((r7 <= 0x10) ? 0 : t59) + t58) << 0x14) >> 0x14) >= 0xfe0) ? 0x20 : (((((r7 <= 0x10) ? 0 : t59) + t58) << 0x14) >> 0x14));
    t63 = (((((((r7 <= 0x10) ? 0 : t59) + t58) << 0x14) >> 0x14) < 0xfe0) ? 0 : t62);
    *G<u32>((t61 + (t60 << 2)) + 0xc) = 0xf0228;
    *G<u32>(t61 + (t60 << 2)) = t63 | 0x80000000;
    *G<u32>((t61 + (t60 << 2)) + 4) = 0xf0227;
    *G<u32>((t61 + (t60 << 2)) + 8) = r7;
    t64 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x1c) = (u32)((s32)(((t61 + (t60 << 2)) + 0x10) - t64) >> 2);
    t65 = (u32)sub_31C1A4(t64 + ((u32)((s32)(((t61 + (t60 << 2)) + 0x10) - t64) >> 2) << 2), 0x4a64ec, 0x40, 0x4a64ec);
    t66 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = t66 + 0x10;
    return t66 + 0x10;
}

// 0x27e124: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x27e124, u32, sub_27E124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_3216CC(t1 + *G<u32>(r0 + 4), r1, r2, r3);
    t5 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = t5 + r2;
    return t5 + r2;
}

// 0x27e150: machine-generated draft
GFUNC(0x27e150, u32, sub_27E150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t14{}, t15{}, t16{}, t17{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r1);
    t2 = *G<u8>(r1 + 3);
    t3 = *G<u8>(r1 + 1);
    t4 = *G<u8>(r1 + 2);
    *G<float>(fr + 0) = (float)t1 * 0.003921568859368563f;
    *G<float>(fr + 4) = (float)t3 * 0.003921568859368563f;
    *G<float>(fr + 8) = (float)t4 * 0.003921568859368563f;
    *G<float>(fr + 0xc) = (float)t2 * 0.003921568859368563f;
    t5 = *G<u8>(r1 + 4);
    t6 = *G<u8>(r1 + 5);
    t7 = *G<u8>(r1 + 6);
    *G<float>(fr + 0x1c) = (float)*G<u8>(r1 + 7) * 0.003921568859368563f;
    *G<float>(fr + 0x10) = (float)t5 * 0.003921568859368563f;
    *G<float>(fr + 0x14) = (float)t6 * 0.003921568859368563f;
    *G<float>(fr + 0x18) = (float)t7 * 0.003921568859368563f;
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(fr + 4);
    t11 = *G<u32>(fr + 8);
    t12 = *G<u32>(fr + 0xc);
    *G<u32>(r0) = t9;
    *G<u32>(r0 + 4) = t10;
    *G<u32>(r0 + 8) = t11;
    *G<u32>(r0 + 0xc) = t12;
    t13 = (fr + 0) + (((r2 != 1) ? 0 : ((r2 == 1) ? 1 : t10)) << 4);
    t14 = *G<float>(t13);
    t15 = *G<float>(t13 + 4);
    t16 = *G<float>(t13 + 8);
    t17 = *G<float>(t13 + 0xc);
    *G<float>(r0 + 0x10) = t14;
    *G<float>(r0 + 0x14) = t15;
    *G<float>(r0 + 0x18) = t16;
    *G<float>(r0 + 0x1c) = t17;
    t18 = (fr + 0) + (((r2 != 2) ? 0 : ((r2 == 2) ? 1 : t13)) << 4);
    t19 = *G<u32>(t18);
    t20 = *G<u32>(t18 + 4);
    t21 = *G<u32>(t18 + 8);
    *G<u32>(r0 + 0x2c) = *G<u32>(t18 + 0xc);
    *G<u32>(r0 + 0x20) = t19;
    *G<u32>(r0 + 0x24) = t20;
    *G<u32>(r0 + 0x28) = t21;
    t23 = (fr + 0) + (((r2 == 0) ? 0 : ((r2 != 0) ? 1 : t19)) << 4);
    t24 = *G<u32>(t23);
    t25 = *G<u32>(t23 + 4);
    t26 = *G<u32>(t23 + 8);
    *G<u32>(r0 + 0x3c) = *G<u32>(t23 + 0xc);
    *G<u32>(r0 + 0x30) = t24;
    *G<u32>(r0 + 0x34) = t25;
    *G<u32>(r0 + 0x38) = t26;
    return r0 + 0x30;
}

// 0x27e26c: machine-generated draft
GFUNC(0x27e26c, float, sub_27E26C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t4{};
    bool cnd_27e2b4{};
    t1 = *G<float>(r0);
    f0 = 0.0f;
    f1 = t1;
    if (t1 != 0.0f) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0 + 8);
        r1 = t2;
        r2 = t3;
        if (t3 <= t2) {
            t4 = *G<float>(r0 + 0x14);
            if ((s32)ftos((t4 * 128.0f)) < (s32)0x20) { t5 = (u32)(s32)*G<s8>(0x4bfd0a + ftos((t4 * 128.0f))); }
            f0 = u2f(ftos((t4 * 128.0f)));
            f2 = 128.0f;
            r2 = 0x4bfd0a;
            r1 = (((s32)ftos((t4 * 128.0f)) < (s32)0x20) ? t5 : ftos((t4 * 128.0f)));
            if ((s32)ftos((t4 * 128.0f)) >= (s32)0x20) {
                if ((s32)r1 < (s32)0x40) { t6 = (u32)(s32)*G<s8>(r2 + (((s32)r1 < (s32)0x40) ? (0x40 - r1) : r1)); }
                cnd_27e2b4 = (s32)r1 < (s32)0x40;
                r1 = (((s32)r1 < (s32)0x40) ? t6 : (((s32)r1 < (s32)0x40) ? (0x40 - r1) : r1));
                if (!(cnd_27e2b4)) {
                    if ((s32)r1 < (s32)0x60) { t7 = *G<u8>((((s32)r1 < (s32)0x60) ? (r1 + r2) : r1) - 0x40); }
                    t8 = (((s32)r1 >= (s32)0x60) ? (0x80 - (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1))) : (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1)));
                    if ((s32)r1 >= (s32)0x60) { t9 = *G<u8>(r2 + t8); }
                    r1 = (u32)(s32)(s8)(0 - (((s32)r1 >= (s32)0x60) ? t9 : t8));
                }
            }
            t10 = *G<u8>(r0 + 0xc);
            f0 = (float)t10 * (f1 * ((float)(s32)r1 * 0.007874015718698502f));
            f2 = u2f(t10);
            r0 = t10;
            f1 = (float)t10;
        }
    }
    return f0;
}

// 0x27e318: machine-generated draft
// not decompiled yet: sub_27E704, sub_27F0B0, sub_280C08, sub_3120A8, sub_3BEDBC
GFUNC(0x27e318, u32, sub_27E318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    r4 = r2;
    r5 = 2;
    if (r1 != 0) {
        if (r1 == 1) goto L_27e358;
        r5 = (((r1 == 2) || (r1 == 3)) ? 1 : r5);
        goto L_27e360;
    }
    t1 = (u32)sub_27E704(r0, r1, r2, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27e360;
L_27e358:
    t2 = (u32)sub_27E704(r0, r1, r2, r3);
    r5 = 3;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27e360:
    t3 = *G<u32>(r4 + 0x12c);
    r3 = t3;
    if (t3 != 0) {
        t5 = fcall(r3, r4, r5, *G<u32>(r4 + 0x130), r3);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x134) = 0;
    *G<u8>(r4 + 0xc5) = 0;
    *G<u8>(r4 + 0xc6) = 0;
    *G<u8>(r4 + 0xc7) = 0;
    t6 = (u32)sub_280C08(0, r1, r2, r3);
    t8 = (u32)sub_3120A8(t6 + 4, r4 + 0x13c);
    r0 = t8;
    r1 = r4 + 0x13c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    if (r4 != 0) {
        t9 = (u32)sub_3BEDBC(r4, r1, r2, r3);
        return sub_27F0B0(r5, r4);
    }
    return r0;
}

// 0x27e3a0: machine-generated draft
// not decompiled yet: sub_27F0B0, sub_3120A8, sub_3BEDBC
EXTRA_RESULTS(0x27e3a0, 4)
GFUNC(0x27e3a0, u32, sub_27E3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_27e3a0{};
    t1 = (u32)sub_3120A8(r0 + 4, r1 + 0x13c);
    cnd_27e3a0 = r1 == 0;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = r1 + 0x13c;
    if (!(cnd_27e3a0)) {
        t2 = (u32)sub_3BEDBC(r4, r1, r2, r3);
        return sub_27F0B0(r5, r4);
    }
    return (xr.s0 = f0, r0);
}

// 0x27e3dc: machine-generated draft
GFUNC(0x27e3dc, u32, sub_27E3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u8>(r0 + 8) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x27e3fc: machine-generated draft
// not decompiled yet: sub_27E500, sub_2CD4D0, sub_31209C
GFUNC(0x27e3fc, u32, sub_27E3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_27e460{};
    t1 = *G<u8>(r0 + 0xd);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2CD4D0(0, r1, r2, r3);
        t4 = (u32)sub_31209C(t2, r5 + 0x50);
        *G<u8>(r5 + 0xd) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_27e42c:
    if ((s32)r4 <= (s32)0xf) {
        t5 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        r6 = r5 + (r4 << 2);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_27E500(r0);
            t7 = *G<u32>(r5 + 0x80);
            t11 = vcall(t7, 3, *G<u32>(r6 + 0x8c));
            *G<u32>(r6 + 0x8c) = r7;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_27e460 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_27e460) goto L_27e42c;
    return r0;
}

// 0x27e400: machine-generated draft
// not decompiled yet: sub_27E500, sub_2CD4D0, sub_31209C
GFUNC(0x27e400, u32, sub_27E400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_27e460{};
    t1 = *G<u8>(r0 + 0xd);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2CD4D0(0, r1, r2, r3);
        t4 = (u32)sub_31209C(t2, r5 + 0x50);
        *G<u8>(r5 + 0xd) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_27e42c:
    if ((s32)r4 <= (s32)0xf) {
        t5 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        r6 = r5 + (r4 << 2);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_27E500(r0);
            t7 = *G<u32>(r5 + 0x80);
            t11 = vcall(t7, 3, *G<u32>(r6 + 0x8c));
            *G<u32>(r6 + 0x8c) = r7;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_27e460 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_27e460) goto L_27e42c;
    return r0;
}

// 0x27e470: machine-generated draft
GFUNC(0x27e470, u32, sub_27E470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0) + 0xa0) : (((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0));
    return (((s32)r1 >= (s32)0x10) ? 0 : t1);
}

// 0x27e484: machine-generated draft
GFUNC(0x27e484, u32, sub_27E484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_27e4e8{};
    r6 = r0;
    r4 = r1;
    r8 = r2;
    f16 = f0;
    r7 = r3;
    r5 = 0;
L_27e4a4:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t1 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t1;
                if (t1 != 0) {
                    if ((r7 & 1) != 0) { t2 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t3 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t2 : r1)) + r8); }
                    t4 = (((r7 & 1) != 0) ? t3 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t2 : r1)));
                    t5 = fcallx(t4, r0 + (u32)((s32)r7 >> 1), t4, r2, r3, f16);
                    r0 = t5;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_27e4e8 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_27e4e8) goto L_27e4a4;
    }
    return r0;
}

// 0x27e500: machine-generated draft
// not decompiled yet: sub_27EC0C, sub_27ECC8, sub_27EFE0
GFUNC(0x27e500, u32, sub_27E500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_27ECC8(r0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r0 = t1;
    if (t2 != 0) {
    L_27e518:
        t3 = *G<u8>(r4 + 0xc6);
        if (t3 != 0) { t4 = (u32)sub_27EC0C(((t3 != 0) ? r4 : t3), 0, r2, r3); }
        t5 = *G<u32>(r4 + 0x138);
        r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? r4 : t3));
        r4 = t5;
        if (t5 != 0) goto L_27e518;
    }
    t6 = *G<u32>(r5 + 0xc4);
    r4 = t6;
    if (t6 != 0) {
    L_27e540:
        t7 = (u32)sub_27EFE0(r4);
        t8 = *G<u32>(r4 + 0x138);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_27e540;
    }
    *G<u32>(r5 + 0xc4) = 0;
    *G<u8>(r5 + 5) = 0;
    return 0;
}

// 0x27e564: machine-generated draft
// not decompiled yet: sub_30AEE8
EXTRA_RESULTS(0x27e564, 2)
GFUNC(0x27e564, u32, sub_27E564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_27e574{};
    r2 = (u32)((s32)r0 >> 0x17);
    r3 = (((u32)((s32)r0 >> 0x17) != 0) ? ((r0 << 8) | 0x80000000) : (r0 << 8));
    if (!((s32)(u32)((s32)r0 >> 0x17) < 0)) {
        cnd_27e574 = 0xbe < r2;
        r2 = 0xbe - r2;
        if (cnd_27e574) goto L_27e5ac;
        t1 = ((r2 < 0x20) ? lslr(r3, ((r2 < 0x20) ? (0x20 - r2) : (r2 - 0x20))) : ((r2 >= 0x20) ? lsrr(r3, (r2 - 0x20)) : r0));
        return (xr.r1 = lsrr(r3, r2), t1);
    }
    r12 = r0 << 1;
    if ((r0 << 1) < 0x7f000000) {
        return (xr.r1 = 0, 0);
    }
L_27e5ac:
    t2 = (u32)sub_30AEE8(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
}

// 0x27e5d0: machine-generated draft
GFUNC(0x27e5d0, u32, sub_27E5D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x30);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x30) = f0;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x27e5f4: machine-generated draft
GFUNC(0x27e5f4, u32, sub_27E5F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t3{}, t4{};
    u64 t1{}, t2{};
    r2 = ((r1 == 0) ? r0 : 0);
    if (r1 != 0) {
        r2 = ((r1 == 1) ? (r0 << 1) : r2);
        if (r1 != 1) {
            if (r1 == 3) {
                t1 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t2 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t3 = (r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1)) != 0;
                t4 = ((t3 != 0) ? ((((u32)(t2 >> 32) >> 2) << 4) + (r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1))) : (((u32)(t2 >> 32) >> 2) << 4));
                r3 = (u32)(t2 >> 32);
                r1 = r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1);
                r12 = (u32)t2;
                r2 = ((t3 != 0) ? (t4 + 2) : t4) >> 1;
                r0 = ((t3 != 0) ? (t4 + 2) : t4);
            }
        }
    }
    return r2;
}

// 0x27e660: machine-generated draft
GFUNC(0x27e660, u32, sub_27E660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x11) = 0;
    return r0;
}

// 0x27e684: machine-generated draft
// not decompiled yet: sub_37E478
GFUNC(0x27e684, u32, sub_27E684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_27e6a0{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_27e6a0:
        t2 = *G<u32>(r5 + (r4 << 2));
        if (t2 != 0) { t3 = (u32)sub_37E478(t2, ((t2 != 0) ? r6 : r1)); }
        t4 = *G<u32>(r5 + 8);
        cnd_27e6a0 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r1 = ((t2 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_27e6a0) goto L_27e6a0;
    }
    return r0;
}

// 0x27e6c4: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x27e6c4, u32, sub_27E6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t6{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_3227A0(r1 - t1, *G<u32>(r0 + 8));
    *G<u8>((r0 + (t3 >> 3)) + 0x14) = *G<u8>((r0 + (t3 >> 3)) + 0x14) & ~lslr(1, (t3 & 7));
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t6 - 1;
    return t6 - 1;
}

// 0x27e704: machine-generated draft
// not decompiled yet: sub_27F18C, sub_27F19C, sub_280C84
GFUNC(0x27e704, u32, sub_27E704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_27e740{};
    t1 = *G<u8>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        r6 = 0;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_27e72c:
            t3 = *G<u32>(r5 + (r4 << 2));
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_27F18C(r0, 0, 0, r3);
                *G<u32>(r5 + (r4 << 2)) = r6;
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t5 = *G<u32>(r5 + 8);
            cnd_27e740 = (s32)t5 > (s32)(r4 + 1);
            r0 = t5;
            r4 = r4 + 1;
            if (cnd_27e740) goto L_27e72c;
        }
        *G<u32>(r5 + 8) = r6;
        t6 = (u32)sub_280C84(0, r1, r2, r3);
        t8 = (u32)sub_27F19C(t6, r5);
        *G<u8>(r5 + 0x14) = r6;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x27e76c: machine-generated draft
// not decompiled yet: sub_37E54C
GFUNC(0x27e76c, u32, sub_27E76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_27e794{};
    t1 = *G<u8>(r0 + 0x16);
    r5 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_27e794:
            t3 = *G<u32>(r5 + (r4 << 2));
            if (t3 != 0) { t4 = (u32)sub_37E54C(t3, ((t3 != 0) ? 1 : r1), 0, r3); }
            t5 = *G<u32>(r5 + 8);
            cnd_27e794 = (s32)t5 > (s32)(r4 + 1);
            r0 = t5;
            r1 = ((t3 != 0) ? 1 : r1);
            r4 = r4 + 1;
            if (cnd_27e794) goto L_27e794;
        }
        *G<u8>(r5 + 0x16) = r6;
    }
    *G<u8>(r5 + 0x18) = r6;
    *G<u8>(r5 + 0x17) = r6;
    *G<u8>(r5 + 0x15) = r6;
    return r0;
}

// 0x27e7c8: machine-generated draft
// not decompiled yet: sub_31E940, sub_31EAE8
GFUNC(0x27e7c8, u32, sub_27E7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d0f0c;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_31E940(r0 + 4, 1, 0, r3);
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<u8>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x35) = 0;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    t2 = (u32)sub_31EAE8(r0 + 4, 0, 0, r3);
    return r0;
}

// 0x27e85c: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x27e85c, u32, sub_27E85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31977C(r0 + 0x1dc, r0 + 0x1e0, r1 + 4);
}

// 0x27e870: machine-generated draft
// not decompiled yet: sub_31E97C
GFUNC(0x27e870, u32, sub_27E870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31E97C(r0 + 4, 0, r2, r3);
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<u8>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x35) = 0;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<u32>(r0 + 0x40) = 0;
    return 0;
}

// 0x27e8e4: machine-generated draft
// not decompiled yet: sub_37A858
GFUNC(0x27e8e4, u32, sub_27E8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A858(0x6010ec, r0, 0, 0, f0);
}

// 0x27e8f4: machine-generated draft
// not decompiled yet: sub_311C5C, sub_37974C, sub_379A3C, sub_379B78, sub_37B358
GFUNC(0x27e8f4, u32, sub_27E8F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27e960{};
    t1 = (u32)sub_379A3C((u32)(s32)(s8)r1, 0, 0, r3);
    r8 = r0;
    r7 = r1;
    r9 = (u32)(s32)(s8)r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r10 = 2;
    r6 = r0 + (r1 << 4);
    r0 = t1;
    r1 = 0;
L_27e918:
    t2 = *G<u8>((r6 + (r4 << 3)) + 0x2a4);
    r0 = t2;
    r5 = (r6 + (r4 << 3)) + 0x2a0;
    if (t2 == 1) {
        if (r4 != 0) {
            if (r4 != 1) goto L_27e960;
        } else {
            t4 = (u32)sub_37974C(*G<u32>(r5));
            *G<u8>(r5 + 4) = r10;
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 1;
            goto L_27e918;
        }
        t6 = (u32)sub_379B78(*G<u32>(r5));
        *G<u8>(r5 + 4) = r10;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_27e960:
    cnd_27e960 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_27e960) goto L_27e918;
    t7 = *G<u32>((r8 + ((r7 + (r7 << 1)) << 2)) + 0x64);
    r0 = t7;
    r5 = (r8 + ((r7 + (r7 << 1)) << 2)) + 0x64;
    if (t7 != 0) {
        t8 = (u32)sub_37B358(r9);
        *G<u32>((r8 + (r7 << 3)) + 0x290) = 0;
        *G<u32>((r8 + (r7 << 3)) + 0x294) = 0;
        t9 = *G<u32>(r5 + 4);
        r0 = r5 + 4;
        r1 = 0;
        r2 = (r8 + (r7 << 3)) + 0x290;
        r3 = 0;
        r14 = 0;
        r4 = t9;
        if (t9 != (r5 + 4)) {
        L_27e9ac:
            t12 = vcall(r4 - 4, 3, *G<u32>(*G<u32>(r4 - 4) + 0xc), r2, r3);
            t13 = *G<u32>(r4);
            r1 = 0;
            r0 = r5 + 4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t13;
            if (t13 != (r5 + 4)) goto L_27e9ac;
        }
        return sub_311C5C(r5, *G<u32>(r5 + 4), r5 + 4);
    }
    return r0;
}

// 0x27e9e4: machine-generated draft
GFUNC(0x27e9e4, u32, sub_27E9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{};
    float t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<float>(r0 + 4);
    r2 = t1;
    r3 = t2;
    f1 = t3;
    if ((s32)t1 < (s32)t2) {
        t4 = *G<float>(r0);
        f3 = (f1 - t4) * (float)(s32)r2;
        f2 = t4;
        f4 = (float)(s32)r3;
        f1 = (((f1 - t4) * (float)(s32)r2) / (float)(s32)r3) + t4;
    }
    *G<float>(r0) = f1;
    *G<float>(r0 + 4) = f0;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = 0;
    return r0 + 8;
}

// 0x27ea34: machine-generated draft
// not decompiled yet: sub_37A87C
GFUNC(0x27ea34, u32, sub_27EA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A87C(0x6010ec, r0, r1, r2);
}

// 0x27ea4c: machine-generated draft
// not decompiled yet: sub_37E318
GFUNC(0x27ea4c, u32, sub_27EA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_37E318(*G<u32>(r0 + (r1 << 2)), r2, 0, r3);
    if (r3 != 0) { *G<u32>(r0 + 0x1c) = r2; }
    return t2;
}

// 0x27ea74: machine-generated draft
GFUNC(0x27ea74, u32, sub_27EA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<u8>(r0 + 0xc) = 1;
    *G<float>(r0 + 4) = 6.25f;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x27eaa0: machine-generated draft
// not decompiled yet: sub_37E428
GFUNC(0x27eaa0, u32, sub_27EAA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_27eabc{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_27eabc:
        t2 = *G<u32>(r5 + (r4 << 2));
        if (t2 != 0) { t3 = (u32)sub_37E428(t2, ((t2 != 0) ? r6 : r1)); }
        t4 = *G<u32>(r5 + 8);
        cnd_27eabc = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r1 = ((t2 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_27eabc) goto L_27eabc;
    }
    *G<u8>(r5 + 0x23) = r6;
    return r0;
}

// 0x27eae4: machine-generated draft
GFUNC(0x27eae4, u32, sub_27EAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((r1 + 1) * (r1 + 1)) + ((u32)((s32)((r1 + 1) * (r1 + 1)) >> 0x1f) >> 0x1e);
    *G<u16>(r0 + 0x14) = (t1 << 0xe) >> 0x10;
    return r0;
}

// 0x27eb04: machine-generated draft
GFUNC(0x27eb04, u32, sub_27EB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    f0 = ((r1 == 0x7f) ? 65535.0f : f0);
    if (r1 != 0x7f) {
        f0 = ((r1 == 0x7e) ? 24.0f : f0);
        if (r1 != 0x7e) {
            f0 = 0.20000000298023224f;
            if ((s32)r1 < (s32)0x32) {
                r2 = 1;
                f1 = (float)(s32)(1 + (r1 << 1)) * 0.0078125f;
                f2 = 0.0078125f;
                f0 = ((float)(s32)(1 + (r1 << 1)) * 0.0078125f) * f0;
                r1 = 1 + (r1 << 1);
            } else {
                f1 = (float)(s32)(0x7e - r1);
                f2 = 60.0f;
                f3 = 60.0f / (float)(s32)(0x7e - r1);
                f0 = (60.0f / (float)(s32)(0x7e - r1)) * f0;
                r1 = 0x7e - r1;
            }
        }
    }
    *G<float>(r0 + 8) = f0;
    return r0;
}

// 0x27eb7c: machine-generated draft
GFUNC(0x27eb7c, u32, sub_27EB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = *G<u32>(0x4b7dcc + (r1 << 2));
    return r0;
}

// 0x27eb90: machine-generated draft
// not decompiled yet: sub_27E3A0, sub_27E704, sub_27E76C, sub_280C08
GFUNC(0x27eb90, u32, sub_27EB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x134);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27E76C(r0, r1, 0, r3);
        t4 = (u32)sub_27E704(*G<u32>(r4 + 0x134), 0, 0, 0);
        t5 = *G<u32>(r4 + 0x12c);
        *G<u32>(r4 + 0x134) = 0;
        *G<u8>(r4 + 0xc5) = 0;
        *G<u8>(r4 + 0xc6) = 0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = t5;
        r14 = 0;
        r5 = 0;
        if (t5 != 0) {
            t7 = fcall(r3, r4, 0, *G<u32>(r4 + 0x130), r3);
            r2 = 0;
            r1 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u8>(r4 + 0xc7);
        r0 = t8;
        if (t8 != 0) {
            *G<u8>(r4 + 0xc7) = r5;
            t9 = (u32)sub_280C08(0, r1, r2, r3);
            return sub_27E3A0(t9, r4);
        }
    }
    return r0;
}

// 0x27ec00: machine-generated draft
GFUNC(0x27ec00, float, sub_27EC00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>((r0 + (r1 << 2)) + 0x38);
}

// 0x27ec0c: machine-generated draft
// not decompiled yet: sub_3B7588
GFUNC(0x27ec0c, u32, sub_27EC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x90);
    r4 = r0;
    r0 = t1;
    if (t1 != 4) {
        t2 = *G<u32>(r4 + 0x134);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r4 + 0xc9);
            if (t3 == 0) { t4 = (u32)sub_3B7588(r0, ((t3 == 0) ? 1 : t3), r2, r3); }
            r1 = ((t3 == 0) ? 1 : t3);
            r0 = ((t3 == 0) ? t4 : r0);
        }
        *G<u8>(r4 + 0x90) = 4;
        r0 = 4;
    }
    *G<u8>(r4 + 0xc5) = 0;
    return 0;
}

// 0x27ec50: machine-generated draft
GFUNC(0x27ec50, u32, sub_27EC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    f0 = ((r1 == 0x7f) ? 65535.0f : f0);
    if (r1 != 0x7f) {
        f0 = ((r1 == 0x7e) ? 24.0f : f0);
        if (r1 != 0x7e) {
            f0 = 0.20000000298023224f;
            if ((s32)r1 < (s32)0x32) {
                r2 = 1;
                f1 = (float)(s32)(1 + (r1 << 1)) * 0.0078125f;
                f2 = 0.0078125f;
                f0 = ((float)(s32)(1 + (r1 << 1)) * 0.0078125f) * f0;
                r1 = 1 + (r1 << 1);
            } else {
                f1 = (float)(s32)(0x7e - r1);
                f2 = 60.0f;
                f3 = 60.0f / (float)(s32)(0x7e - r1);
                f0 = (60.0f / (float)(s32)(0x7e - r1)) * f0;
                r1 = 0x7e - r1;
            }
        }
    }
    *G<float>(r0 + 0xc) = f0;
    return r0;
}

// 0x27ecc8: machine-generated draft
// not decompiled yet: sub_321E1C, sub_3BE420
GFUNC(0x27ecc8, u32, sub_27ECC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t5{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    float t12{}, t14{}, t18{}, t24{}, t25{}, t33{}, t34{}, t35{}, t36{}, t44{}, t45{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t60{};
    bool cnd_27eeec{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 5);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc4); }
    r5 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)(s32)*G<s16>(r5 + 0x70);
        t4 = (u32)(s32)*G<s16>(r5 + 0x6e);
        if ((s32)t4 <= (s32)t3) { t5 = *G<u8>(r5 + 0x6d); }
        r0 = (((s32)t4 <= (s32)t3) ? t5 : t3);
        r1 = t4;
        if ((s32)t4 > (s32)t3) {
            t6 = *G<u8>(r5 + 0x6d);
            t7 = *G<u8>(r5 + 0x6c);
            t8 = (u32)sub_321E1C((t6 - t7) * r0, r1);
            t9 = xr.r1;
            r2 = 0;
            r4 = t7;
            r0 = (t8 + t7) & 0xff;
            r1 = t9;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r5 + 0xc0);
        t11 = *G<u8>(r5 + 0x84);
        t12 = *G<float>(r5 + 8);
        t13 = *G<u8>(t10 + 0x74);
        t14 = *G<float>(t10 + 0x14);
        t15 = (u32)(s32)*G<s16>(r5 + 0x80);
        t16 = (u32)(s32)*G<s16>(r5 + 0x82);
        if ((s32)t16 >= (s32)t15) { t17 = (u32)(s32)*G<s8>(r5 + 0x7f); }
        t18 = ((float)(r0 * (u32)((s32)(s16)(t11) * (s32)(s16)(t13))) * 4.881899258180056e-07f) * ((float)(r0 * (u32)((s32)(s16)(t11) * (s32)(s16)(t13))) * 4.881899258180056e-07f);
        r4 = t10;
        r1 = t15;
        f0 = t18;
        f1 = 4.881899258180056e-07f;
        r2 = t13;
        f2 = t12 * t14;
        r0 = (((s32)t16 >= (s32)t15) ? t17 : t16);
        f17 = (t12 * t14) * t18;
        if ((s32)t16 < (s32)t15) {
            t19 = (u32)(s32)*G<s8>(r5 + 0x7f);
            t20 = (u32)(s32)*G<s8>(r5 + 0x7e);
            t21 = (u32)sub_321E1C((t19 - t20) * r0, r1);
            t22 = xr.r1;
            r2 = 0;
            r6 = t20;
            r0 = (u32)(s32)(s8)(t21 + t20);
            r1 = t22;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u8>(r5 + 0x86);
        t24 = *G<float>(r4 + 0x18);
        t25 = *G<float>(r5 + 0xc);
        t26 = (u32)(s32)*G<s16>(r5 + 0x74);
        t27 = (u32)(s32)*G<s16>(r5 + 0x76);
        if ((s32)t27 >= (s32)t26) { t28 = (u32)(s32)*G<s8>(r5 + 0x73); }
        f0 = (float)t23;
        f3 = (float)(s32)r0 * 0.0078125f;
        f1 = t24;
        f2 = t25;
        r1 = t26;
        f19 = t24 * t25;
        r6 = r4;
        f18 = ((float)(s32)r0 * 0.0078125f) * (float)t23;
        r0 = (((s32)t27 >= (s32)t26) ? t28 : t27);
        if ((s32)t27 < (s32)t26) {
            t29 = (u32)(s32)*G<s8>(r5 + 0x73);
            t30 = (u32)(s32)*G<s8>(r5 + 0x72);
            t31 = (u32)sub_321E1C((t29 - t30) * r0, r1);
            t32 = xr.r1;
            r2 = 0;
            r7 = t30;
            r0 = (u32)(s32)(s8)(t31 + t30);
            r1 = t32;
            r3 = 0;
            r14 = 0;
        }
        f0 = -1.0f;
        f20 = 0.01587301678955555f;
        f25 = 1.0f;
        f1 = (float)(s32)r0;
        f22 = fselect((((float)(s32)r0 * 0.01587301678955555f) > 1.0f), 1.0f, ((float)(s32)r0 * 0.01587301678955555f));
        if (!(((float)(s32)r0 * 0.01587301678955555f) > 1.0f)) {
            f22 = fselect((f22 < f0), f0, f22);
        }
        t33 = *G<float>(r5 + 0x18);
        t34 = *G<float>(r6 + 0x60);
        t35 = *G<float>(r5 + 0x10);
        t36 = *G<float>(r4 + 0x1c);
        t37 = (u32)(s32)*G<s16>(r5 + 0x7c);
        t38 = (u32)(s32)*G<s16>(r5 + 0x7a);
        if ((s32)t37 >= (s32)t38) { t39 = (u32)(s32)*G<s8>(r5 + 0x79); }
        f0 = t33 * t34;
        f3 = t34;
        f1 = t35;
        f2 = t36;
        r0 = (((s32)t37 >= (s32)t38) ? t39 : t37);
        f16 = (t35 + t36) + f22 * (t33 * t34);
        r1 = t38;
        if ((s32)t37 < (s32)t38) {
            t40 = (u32)(s32)*G<s8>(r5 + 0x79);
            t41 = (u32)(s32)*G<s8>(r5 + 0x78);
            t42 = (u32)sub_321E1C((t40 - t41) * r0, r1);
            t43 = xr.r1;
            r2 = 0;
            r6 = t41;
            r0 = (u32)(s32)(s8)(t42 + t41);
            r1 = t43;
            r3 = 0;
            r14 = 0;
        }
        f0 = fselect((((float)(s32)r0 * f20) > 2.0f), 2.0f, ((float)(s32)r0 * f20));
        f2 = 2.0f;
        f1 = 0.0f;
        if (!(((float)(s32)r0 * f20) > 2.0f)) {
            f0 = fselect((f0 < f1), f1, f0);
        }
        t44 = *G<float>(r4 + 0x20);
        t45 = *G<float>(r5 + 0x14);
        t46 = *G<u8>(r4 + 0x2c);
        t47 = *G<u8>(r5 + 0x95);
        t48 = *G<u8>(r5 + 0x92);
        t49 = *G<float>(r5 + 0x98);
        t50 = *G<float>(r4 + 0x24);
        t51 = *G<float>(r5 + 0x9c);
        if (t46 != 0) { t52 = *G<float>(r4 + 0x28); }
        t53 = *G<float>(r4 + 0x30);
        f4 = t44;
        f1 = t53;
        r0 = t48;
        r7 = ((t46 != 0) ? t46 : t47);
        f24 = 0.007874015718698502f;
        f2 = t49;
        f3 = t50;
        f23 = ((t46 != 0) ? t52 : t51);
        f21 = t49 + t50;
        f20 = f0 + (t45 + t44);
        r4 = 0;
        r6 = fr + 0;
        f22 = ((float)t48 * 0.007874015718698502f - f25) + t53;
        f0 = (float)t48;
        f25 = (float)t48 * 0.007874015718698502f - f25;
    L_27eeec:
        t55 = subf_27EC00(*G<u32>(r5 + 0xc0), r4 & 0xff);
        t56 = *G<u8>((r5 + r4) + 0x93);
        *G<float>(r6 + (r4 << 2)) = t55 + (float)t56 * f24;
        cnd_27eeec = (s32)(r4 + 1) < (s32)2;
        r0 = t56;
        r1 = r6 + (r4 << 2);
        r14 = 0;
        f0 = t55 + (float)t56 * f24;
        f1 = (float)t56;
        r4 = r4 + 1;
        if (cnd_27eeec) goto L_27eeec;
        t57 = *G<u32>(r5 + 0xc4);
        r4 = t57;
        if (t57 != 0) {
        L_27ef2c:
            *G<float>(r4 + 0xcc) = f17;
            *G<float>(r4 + 0xf0) = f18;
            *G<float>(r4 + 0xd0) = f19;
            *G<float>(r4 + 0xd4) = f16;
            *G<float>(r4 + 0xd8) = f20;
            *G<float>(r4 + 0xdc) = f21;
            t58 = (u32)sub_3BE420(r4, r7, 0, 0, f23);
            *G<float>(r4 + 0xe4) = f22;
            *G<float>(r4 + 0xe8) = *G<float>(fr + 0);
            t60 = *G<float>(fr + 4);
            *G<float>(r4 + 0xec) = t60;
            t61 = *G<u32>(r5 + 0x54);
            t62 = *G<u32>(r5 + 0x58);
            t63 = *G<u32>(r5 + 0x5c);
            t64 = *G<u32>(r5 + 0x60);
            *G<u32>(r4 + 0xb8) = t64;
            *G<u32>(r4 + 0xac) = t61;
            *G<u32>(r4 + 0xb0) = t62;
            *G<u32>(r4 + 0xb4) = t63;
            t65 = *G<u8>(r5 + 0x64);
            *G<u8>(r4 + 0xc4) = t65;
            t66 = *G<u32>(r4 + 0x138);
            f0 = t60;
            r2 = t61;
            r1 = t64;
            r0 = t65;
            r14 = 0;
            r3 = t62;
            r12 = t63;
            r4 = t66;
            if (t66 != 0) goto L_27ef2c;
        }
    }
    return r0;
}

// 0x27efc0: machine-generated draft
GFUNC(0x27efc0, u32, sub_27EFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x17);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u16>(r0 + 0x20);
        *G<u8>(r0 + 0x17) = r1;
        *G<u16>(r0 + 0x20) = t2 | 2;
        r2 = t2;
        r1 = t2 | 2;
    }
    return r0;
}

// 0x27efe0: machine-generated draft
GFUNC(0x27efe0, u32, sub_27EFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) {
        *G<u32>(r0 + 0x12c) = 0;
        *G<u32>(r0 + 0x130) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x27eff8: machine-generated draft
GFUNC(0x27eff8, u32, sub_27EFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r0 = r0 + 8;
    r3 = t1;
    r2 = r2 + r1;
    if (t1 != 0) {
    L_27f010:
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { t2 = *G<u32>(r3); }
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { *G<u32>((((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0)) = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12); }
        t3 = *G<u32>(r3);
        r12 = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12);
        r0 = (((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0);
        r3 = t3;
        if (t3 != 0) goto L_27f010;
    }
    return r0;
}

// 0x27f000: machine-generated draft
GFUNC(0x27f000, u32, sub_27F000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r3 = t1;
    r2 = r2 + r1;
    if (t1 != 0) {
    L_27f010:
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { t2 = *G<u32>(r3); }
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { *G<u32>((((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0)) = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12); }
        t3 = *G<u32>(r3);
        r12 = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12);
        r0 = (((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0);
        r3 = t3;
        if (t3 != 0) goto L_27f010;
    }
    return r0;
}

// 0x27f034: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x27f034, u32, sub_27F034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    bool cnd_27f074{};
    t1 = (u32)sub_3227A0(r2 - (((r1 + 3) & 0xfffffffc) - r1), 0xcc);
    r3 = 0;
    r5 = r0 + 8;
    r4 = (r1 + 3) & 0xfffffffc;
    r6 = 0xcc;
    r2 = 0;
    r14 = 0;
    r0 = 0;
    r1 = t1;
    if (t1 > 0) {
    L_27f074:
        t3 = *G<u32>(r5);
        *G<u32>(r4) = t3;
        *G<u32>(r5) = r4;
        cnd_27f074 = r1 > (r0 + 1);
        r2 = t3;
        r0 = r0 + 1;
        r4 = r4 + r6;
        if (cnd_27f074) goto L_27f074;
    }
    return r1;
}

// 0x27f040: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x27f040, u32, sub_27F040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    bool cnd_27f074{};
    t1 = (u32)sub_3227A0(r2 - (((r1 + 3) & 0xfffffffc) - r1), (r3 + 3) & 0xfffffffc);
    r5 = r0;
    r4 = (r1 + 3) & 0xfffffffc;
    r6 = (r3 + 3) & 0xfffffffc;
    r2 = 0;
    r14 = 0;
    r0 = 0;
    r1 = t1;
    r3 = 0;
    if (t1 > 0) {
    L_27f074:
        t3 = *G<u32>(r5);
        *G<u32>(r4) = t3;
        *G<u32>(r5) = r4;
        cnd_27f074 = r1 > (r0 + 1);
        r2 = t3;
        r0 = r0 + 1;
        r4 = r4 + r6;
        if (cnd_27f074) goto L_27f074;
    }
    return r1;
}

// 0x27f098: machine-generated draft
GFUNC(0x27f098, u32, sub_27F098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    if (t1 != 0) { *G<u32>(r0) = ((t1 != 0) ? t2 : r2); }
    return t1;
}

// 0x27f0b0: machine-generated draft
GFUNC(0x27f0b0, u32, sub_27F0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = *G<u32>(r0);
    *G<u32>(r0) = r1;
    return r0;
}

// 0x27f0c0: machine-generated draft
GFUNC(0x27f0c0, u32, sub_27F0C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x54dc84);
    *G<u32>(0x54dc84) = (t1 * 0x19660d) + 0x3c6ef35f;
    return ((t1 * 0x19660d) + 0x3c6ef35f) >> 0x10;
}

// 0x27f0ec: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x27f0ec, u32, sub_27F0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0 + 0x1b0) = 0;
    *G<u32>(r0 + 0x1ac) = 0;
    t1 = (u32)sub_322234(r0 + 0x18, 0x194);
    *G<u8>(r0 + 0x1b4) = 0;
    *G<u32>(r0 + 0x1c4) = 0;
    *G<u32>(r0 + 0x1cc) = 0xffffffff;
    *G<u32>(r0 + 0x1c8) = 0;
    *G<u32>(r0 + 0x1d4) = r0 + 0x1d4;
    *G<u32>(r0 + 0x1d0) = 0;
    *G<u32>(r0 + 0x1d8) = r0 + 0x1d4;
    *G<u32>(r0 + 0x1e0) = r0 + 0x1e0;
    *G<u32>(r0 + 0x1dc) = 0;
    *G<u32>(r0 + 0x1e4) = r0 + 0x1e0;
    *G<u32>(r0 + 0x1f0) = 0;
    *G<u8>(r0 + 0x1f4) = 0;
    *G<u8>(r0 + 0x1f5) = 0;
    *G<u8>(r0 + 0x1f6) = 0;
    *G<u8>(r0 + 0x1f7) = 0;
    *G<u32>(r0 + 0x1f8) = 0;
    *G<u32>(r0 + 0x1fc) = 0;
    *G<u32>(r0 + 0x200) = 0;
    *G<u32>(r0 + 0x204) = 0;
    return r0;
}

// 0x27f18c: machine-generated draft
// not decompiled yet: sub_37A520
GFUNC(0x27f18c, u32, sub_27F18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A520(0x602740, r0, 0, r3);
}

// 0x27f19c: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31977C
GFUNC(0x27f19c, u32, sub_27F19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3120A8(r0 + 4, r1 + 0x58);
    return sub_31977C(r0 + 0x10, r0 + 0x14, r1 + 0x58);
}

// 0x27f1c8: machine-generated draft
GFUNC(0x27f1c8, float, sub_27F1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t2{};
    float t3{};
    bool cnd_27f1c8{};
    cnd_27f1c8 = f0 > 2.0f;
    f2 = 2.0f;
    f1 = 0.0f;
    f0 = fselect((f0 > 2.0f), 2.0f, f0);
    if (!(cnd_27f1c8)) {
        f3 = f1;
        f0 = fselect((f0 < f1), f1, f0);
    }
    t2 = *G<u32>(0x54dc88 + ((u32)*G<u8>(r0) << 2));
    t3 = *G<float>(t2 + (ftos((0.5f + (f0 * 0.5f) * 256.0f)) << 2));
    f3 = 0.5f + (f0 * 0.5f) * 256.0f;
    f4 = 256.0f;
    r0 = t2 + (ftos((0.5f + (f0 * 0.5f) * 256.0f)) << 2);
    r1 = ftos((0.5f + (f0 * 0.5f) * 256.0f));
    f0 = fselect((t3 > f2), f2, t3);
    if (!(t3 > f2)) {
        f0 = fselect((f0 < f1), f1, f0);
    }
    return f0;
}

// 0x27f250: machine-generated draft
GFUNC(0x27f250, float, sub_27F250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    float t6{}, t7{};
    bool cnd_27f250{};
    cnd_27f250 = f0 > 1.0f;
    f1 = 1.0f;
    f2 = -1.0f;
    f0 = fselect((f0 > 1.0f), 1.0f, f0);
    if (!(cnd_27f250)) {
        f0 = fselect((f0 < f2), f2, f0);
    }
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u8>(r0);
    f3 = 0.5f;
    r1 = t2;
    f0 = (f0 + f1) * 0.5f;
    if (t1 == 0) {
        t3 = *G<u8>(0x603e29);
        r2 = ((t3 == 2) ? 0x54dc94 : t3);
        if (t3 == 2) goto L_27f2a8;
    }
    r2 = 0x54dc88;
L_27f2a8:
    t4 = *G<u32>(r2 + (r1 << 2));
    t5 = *G<u8>(r0 + 1);
    t6 = *G<float>(t4 + (ftos((f3 + f0 * 256.0f)) << 2));
    f4 = 256.0f;
    f2 = 0.0f;
    r1 = t4;
    r2 = t4 + (ftos((f3 + f0 * 256.0f)) << 2);
    f3 = f3 + f0 * 256.0f;
    f0 = t6;
    if (t5 != 0) {
        t7 = *G<float>(r1 + 0x200);
        f4 = t7;
        f3 = f0 / t7;
        f0 = f0 / t7;
    }
    t8 = *G<u8>(r0 + 2);
    r0 = t8;
    if (t8 != 0) {
        if (f0 > f1) goto L_27f318;
        if (!(f0 < f2)) goto L_27f31c;
        goto L_27f32c;
    }
    f1 = 2.0f;
    if (!(f0 > 2.0f)) goto L_27f320;
L_27f318:
    f0 = f1;
L_27f31c:
    return f0;
L_27f320:
    if (!(f0 < f2)) goto L_27f31c;
L_27f32c:
    return f2;
}

// 0x27f358: machine-generated draft
// not decompiled yet: sub_27F510, sub_280AB8, sub_280AEC, sub_280B44, sub_3216CC, sub_3B702C, sub_418448, sub_418858
GFUNC(0x27f358, u32, sub_27F358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_27f440{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u8>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0xffffffff;
    t2 = (u32)sub_418858(*G<u32>(r0 + 4), r1, fr + 0);
    if (t2 != 0) { t3 = *G<u8>(fr + 8); }
    r6 = r2;
    r5 = r0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
        t4 = *G<u32>(r5);
        t5 = *G<u32>(fr + 0);
        t7 = vcallx(r5, 3, t5, *G<u32>(t4 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t8 = (u32)sub_280B44(fr + 0x10, t7, 0);
        t9 = (u32)sub_418448(fr + 0x10);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t7;
        if (t9 == 0) {
            t10 = (u32)sub_27F510(r7);
            t11 = *G<u32>(fr + 4);
            t14 = vcallx(r6, 2, (t10 + (t11 << 2)) + 4, *G<u32>(*G<u32>(r6) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = t10;
            r3 = 0;
            r6 = t14;
            if (t14 != 0) {
                t15 = (u32)sub_3216CC(r0, r7, r4, r3);
                *G<u32>(r6 + r4) = *G<u32>(0x4a962c);
                t18 = (u32)sub_280B44(fr + 0x20, r6, 1);
                t19 = (u32)sub_3B702C(fr + 0x20);
                t20 = *G<u32>(fr + 4);
                r2 = 0;
                r1 = 0;
                r0 = t20;
                r3 = 0;
                r14 = 0;
                r4 = 0;
                if (t20 > 0) {
                L_27f440:
                    t21 = (u32)sub_280AEC(fr + 0x10, r4);
                    t22 = (u32)sub_280AB8(fr + 0x20, r4, t21);
                    t23 = *G<u32>(fr + 4);
                    cnd_27f440 = t23 > (r4 + 1);
                    r1 = r4;
                    r0 = t23;
                    r2 = t21;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_27f440) goto L_27f440;
                }
                t24 = *G<u32>(r5);
                t25 = *G<u32>(fr + 0);
                t27 = vcallx(r5, 2, t25, r6, *G<u32>(t24 + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x27f490: machine-generated draft
// not decompiled yet: sub_419D90
GFUNC(0x27f490, u32, sub_27F490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        return sub_419D90(*G<u32>(r0 + 4));
    }
    return r0;
}

// 0x27f4ac: machine-generated draft
// not decompiled yet: sub_419C2C
GFUNC(0x27f4ac, u32, sub_27F4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    r4 = r0;
    r0 = r1;
    if (r1 != 0) {
        t1 = *G<u32>(r0);
        r1 = t1;
        r2 = 0x4b4e4243;
        if (t1 == 0x4b4e4243) {
            t2 = *G<u32>(r0 + 8);
            r1 = t2 - 0x1000000;
            if ((t2 - 0x1000000) <= 0x100) {
                *G<u32>(r4) = r0;
                t3 = (u32)sub_419C2C(r0);
                *G<u8>(r4 + 8) = 1;
                *G<u32>(r4 + 4) = t3 + 8;
                r0 = t3 + 8;
                r1 = 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r4;
}

// 0x27f510: machine-generated draft
GFUNC(0x27f510, u32, sub_27F510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x6801;
    r2 = t1;
    r0 = ((t1 == 0x6801) ? (r0 + 0x14) : r0);
    if (t1 != 0x6801) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 != r1) ? 0 : ((t2 == r1) ? (r0 + 0x20) : r0));
    }
    return *G<u32>(r0 + 4);
}

// 0x27f540: machine-generated draft
// not decompiled yet: sub_27F6A8, sub_280AA8, sub_280AB8, sub_280AEC, sub_280B44, sub_2915B4, sub_320964, sub_3216CC, sub_3B619C, sub_418420, sub_418484, sub_4185B8
GFUNC(0x27f540, u32, sub_27F540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t24{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    t1 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_4185B8(*G<u32>(r0 + 4), r1);
    t6 = vcall(r0, 3, t3);
    t24 = xr.s0;
    r6 = r0;
    r7 = r1;
    r5 = r2;
    r10 = t1;
    r4 = r3;
    r14 = 0;
    r11 = t3;
    f0 = t24;
    r0 = t6;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    if (t6 == 0) {
        t7 = (u32)sub_3B619C(r6, r7, r4, r10, f0);
        r3 = 0;
        r2 = 0;
        r1 = t7;
        r0 = t7;
        r14 = 0;
        if (t7 == 0) goto L_27f670;
    }
    t8 = (u32)sub_280B44(fr + 8, r1, 1);
    t9 = *G<u8>(fr + 0x14);
    r2 = t9;
    r0 = fr + 8;
    r1 = r5;
    r14 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_280AEC(r0, r1);
        r0 = ((t10 != 0) ? 1 : t10);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) goto L_27f674;
    }
    t11 = (u32)sub_418420(fr + 8, r5);
    t14 = vcall(r4, 2, t11 + 0x20, *G<u32>(*G<u32>(r4) + 8), r3);
    t15 = (u32)sub_320964();
    t16 = (u32)sub_280AA8();
    t17 = (t15 > t14) || (((t15 <= t14) ? (t14 + (t11 + 0x20)) : t16) > (t16 + t15));
    r1 = t16 + t15;
    r0 = ((t15 <= t14) ? (t14 + (t11 + 0x20)) : t16);
    r2 = 0;
    r14 = 0;
    r7 = t11;
    r8 = t11 + 0x20;
    r3 = 0;
    r4 = t14;
    r9 = t15;
    if (t17 == 0) {
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x18) = 0x56574943;
        *G<u32>(fr + 0x1c) = r11;
        t18 = (u32)sub_3216CC(r4, fr + 0x18, 0x20, r3);
        t20 = (u32)sub_418484(fr + 8, r5);
        *G<u32>(fr + 0) = t20;
        *G<u32>(fr + 4) = r10;
        t21 = (u32)sub_27F6A8(r6, r11, r4 + 0x20, r7, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x20;
        if (t21 == r7) goto L_27f67c;
    }
L_27f670:
    r0 = 0;
L_27f674:
    return r0;
L_27f67c:
    t22 = (u32)sub_280AB8(fr + 8, r5, r4);
    t23 = (u32)sub_2915B4(r4, r7);
    return 1;
}

// 0x27f6a8: machine-generated draft
// not decompiled yet: sub_28085C
GFUNC(0x27f6a8, u32, sub_27F6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t2{}, t20{}, t23{}, t26{}, t4{}, t7{};
    bool cnd_27f7f4{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 1;
    t4 = (u32)sub_28085C(*G<u32>(r0 + 4), r1, r0 + 8, 0x200, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = r0;
    r8 = r3;
    r5 = t1;
    r7 = t2;
    r9 = r2;
    r1 = 0;
    r14 = 0;
    r4 = t4;
    r0 = t4;
    r3 = 0;
    r2 = 0;
    if (t4 == 0) goto L_27f7e0;
    t7 = vcallx(r0, 19, *G<u32>(*G<u32>(r0) + 0x4c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_27f760;
    t10 = vcallx(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_27f760;
    t13 = vcallx(r4, 16, r5, 0, *G<u32>(*G<u32>(r4) + 0x40), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 == 0) goto L_27f778;
    r5 = r8;
    r6 = (((s32)r8 > (s32)0) ? (r6 + 0x200) : r6);
    if ((s32)r8 <= (s32)0) goto L_27f804;
L_27f748:
    t14 = *G<u8>(r6 + 0xa);
    r0 = t14;
    if (t14 == 0) goto L_27f7a8;
    r0 = r4;
    if (r4 == 0) goto L_27f7e0;
    goto L_27f768;
L_27f760:
    r0 = r4;
    if (r4 == 0) goto L_27f7e0;
L_27f768:
    t17 = vcallx(r0, 14, *G<u32>(*G<u32>(r0) + 0x38), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27f7e0;
L_27f778:
    t20 = vcallx(r4, 9, r9, (r8 + 0x1f) & 0xffffffe0, *G<u32>(*G<u32>(r4) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r2 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    if ((s32)t20 >= (s32)0) goto L_27f804;
    r0 = r4;
    if (r4 == 0) goto L_27f7e0;
    goto L_27f768;
L_27f7a8:
    t23 = vcallx(r4, 9, r9, ((((s32)r7 <= (s32)r5) ? r7 : (((s32)r7 > (s32)r5) ? r5 : r0)) + 0x1f) & 0xffffffe0, *G<u32>(*G<u32>(r4) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t23;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if ((s32)t23 >= (s32)0) goto L_27f7ec;
    r0 = r4;
    if (r4 != 0) goto L_27f768;
L_27f7e0:
    return 0xffffffff;
L_27f7ec:
    if ((s32)r5 > (s32)r0) {
        cnd_27f7f4 = (s32)(r5 - r0) > (s32)0;
        r5 = r5 - r0;
        r9 = r9 + r0;
        if (cnd_27f7f4) goto L_27f748;
    }
L_27f804:
    r0 = r4;
    if (r4 != 0) {
        t26 = vcallx(r0, 14, *G<u32>(*G<u32>(r0) + 0x38), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r8;
}

// 0x27f824: machine-generated draft
// not decompiled yet: sub_27F490, sub_27F4AC, sub_27F540, sub_27FB48, sub_4185B8, sub_418858, sub_418900
GFUNC(0x27f824, u32, sub_27F824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t4{}, t7{}, t8{}, t9{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_27f824{}, cnd_27f998{}, cnd_27fa14{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    t1 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_4185B8(*G<u32>(r0 + 4), r1);
    cnd_27f824 = (r3 & 4) == 0;
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r8 = t1;
    r7 = r3;
    r14 = 0;
    r5 = t3;
    r11 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_27f824)) {
        *G<u32>(fr + 0) = r11;
        t4 = (u32)sub_27FB48(r6, r5, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 == 0) goto L_27f9b0;
    }
    if ((r7 & 8) == 0) goto L_27fa24;
    t7 = vcallx(r6, 4, r5, *G<u32>(*G<u32>(r6) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t34 = xr.s3;
    t33 = xr.s2;
    t32 = xr.s1;
    t31 = xr.s0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    f1 = t32;
    f2 = t33;
    f3 = t34;
    r10 = 1;
    if (t7 == 0) goto L_27f9b8;
    t8 = (u32)sub_27F4AC(fr + 0x2c, r0);
    t9 = (u32)sub_27F490(fr + 0x2c);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r5);
        r0 = t10;
        r4 = 0;
        if (t10 <= 0) goto L_27fa24;
    L_27f8d4:
        t11 = *G<u32>(r5);
        r0 = t11;
        if (t11 > r4) {
            r0 = (r5 + (r4 << 3)) + 4;
            if (((r5 + (r4 << 3)) + 4) != 0) {
                t12 = *G<u32>(r0);
                t13 = *G<u32>(r0 + 4);
                *G<u8>(fr + 0x20) = 0;
                *G<u32>(fr + 0x18) = 0xffffffff;
                t15 = (u32)sub_418858(*G<u32>(r6 + 4), t12, fr + 0x18);
                r10 = t12;
                r11 = t13;
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    t16 = *G<u8>(fr + 0x20);
                    r0 = t16;
                    if (t16 != 0) {
                        *G<u32>(fr + 0) = r8;
                        t17 = (u32)sub_27F540(r6, r10, r11, r9, f0, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t17;
                        r14 = 0;
                        if (t17 == 0) goto L_27f9ac;
                    } else {
                        *G<u32>(fr + 0x10) = r9;
                        r1 = r10;
                        r11 = r6;
                        r10 = r8;
                        if ((r7 & 8) != 0) {
                            t19 = (u32)sub_4185B8(*G<u32>(r11 + 4), r1);
                            *G<u32>(fr + 0) = 1;
                            t21 = (u32)sub_27FB48(r11, t19, *G<u32>(fr + 0x10), r10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                            r0 = t21;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t21 == 0) goto L_27f9ac;
                        }
                    }
                    t22 = *G<u32>(r5);
                    cnd_27f998 = t22 > (r4 + 1);
                    r0 = t22;
                    r4 = r4 + 1;
                    if (cnd_27f998) goto L_27f8d4;
                    goto L_27fa24;
                }
            }
        }
    }
L_27f9ac:
    r0 = 0;
L_27f9b0:
    return r0;
L_27f9b8:
    t24 = (u32)sub_418900(*G<u32>(r6 + 4), r4);
    t25 = *G<u32>(t24);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t24;
    r4 = 0;
    if (t25 > 0) {
    L_27f9d8:
        t26 = *G<u32>((r5 + (r4 << 2)) + 4);
        r0 = r5 + (r4 << 2);
        r1 = t26;
        if ((r7 & 8) != 0) {
            t28 = (u32)sub_4185B8(*G<u32>(r6 + 4), r1);
            *G<u32>(fr + 0) = r10;
            t29 = (u32)sub_27FB48(r6, t28, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t29 == 0) goto L_27f9b0;
        }
        t30 = *G<u32>(r5);
        cnd_27fa14 = t30 > (r4 + 1);
        r0 = t30;
        r4 = r4 + 1;
        if (cnd_27fa14) goto L_27f9d8;
    }
L_27fa24:
    return 1;
}

// 0x27fa30: machine-generated draft
// not decompiled yet: sub_30E688, sub_416CEC, sub_416CF8, sub_416D2C, sub_416F54, sub_416F90, sub_416FB8, sub_416FE4, sub_417080
GFUNC(0x27fa30, u32, sub_27FA30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{};
    float t10{};
    bool cnd_27fa70{};
    t2 = (u32)sub_416CF8(*G<u32>(r0 + 4), r2);
    t3 = (u32)sub_416D2C(t2, r3);
    t5 = (u32)sub_416CEC(*G<u32>(r0 + 4));
    t6 = *G<u32>(t5);
    t7 = *G<u32>(t3);
    r5 = r0;
    r4 = r1;
    r6 = t3;
    r2 = t6;
    r14 = 0;
    r3 = 0;
    r0 = t5;
    r1 = t7;
    if (t6 > t7) {
        cnd_27fa70 = ((r0 + (r1 << 3)) + 4) == 0;
        r0 = (r0 + (r1 << 3)) + 4;
        if (!(cnd_27fa70)) {
            *G<u32>(r4) = *G<u32>(r0);
            *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
            t10 = subf_41700C(r6);
            *G<float>(r4 + 0x14) = t10;
            t11 = (u32)sub_416F54(r6);
            t12 = (u32)sub_30E688(r4 + 8, t11);
            t13 = (u32)sub_416F90(r6);
            *G<u8>(r4 + 0xd) = t13;
            t14 = (u32)sub_416FE4(r6);
            *G<u8>(r4 + 0xe) = t14;
            t15 = (u32)sub_416FB8(r6);
            *G<u8>(r4 + 0xf) = t15;
            t16 = (u32)sub_417080(r6);
            *G<u8>(r4 + 0x10) = t16;
            return 1;
        }
    }
    return 0;
}

// 0x27faec: machine-generated draft
// not decompiled yet: sub_416C80
GFUNC(0x27faec, u32, sub_27FAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = *G<u32>(r1);
    if (t1 == 0x44535743) { t2 = *G<u32>(r1 + 8); }
    r4 = r0;
    r2 = t1;
    r0 = ((t1 == 0x44535743) ? t2 : 0x44535743);
    if (!((t1 != 0x44535743) || (((t1 == 0x44535743) ? t2 : 0x44535743) != 0x1000000))) {
        *G<u32>(r4) = r1;
        t3 = (u32)sub_416C80(r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u32>(r4 + 4) = r0 + 8;
            return r4;
        }
    }
    return r4;
}

// 0x27fb48: machine-generated draft
// not decompiled yet: sub_27F6A8, sub_280AA8, sub_2915B4, sub_320964, sub_418538
GFUNC(0x27fb48, u32, sub_27FB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t19{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x38);
    t4 = vcallx(r0, 4, r1, *G<u32>(t1 + 0x10), r3, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r6 = r2;
    r7 = t2;
    r10 = r1;
    r8 = r3;
    r14 = 0;
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t4 == 0) {
        *G<u32>(fr + 8) = 0xffffffff;
        *G<u32>(fr + 0xc) = 0xffffffff;
        *G<u32>(fr + 0x10) = 0;
        t6 = (u32)sub_418538(*G<u32>(r5 + 4), r10, fr + 8);
        if (t6 != 0) { t7 = *G<u32>(fr + 8); }
        t8 = (((t6 != 0) && (((t6 != 0) ? t7 : r4) != 0)) ? ((((t6 != 0) ? t7 : r4) + 1) == 0) : ((t6 == 0) || (((t6 != 0) ? t7 : r4) == 0)));
        r0 = t6;
        r1 = 0;
        r9 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t6 != 0) ? t7 : r4);
        if (t8 != 0) goto L_27fc64;
        t11 = vcall(r6, 2, r4, *G<u32>(*G<u32>(r6) + 8), r3);
        t19 = xr.s0;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t19;
        r6 = t11;
        if (t11 == 0) goto L_27fc64;
        if (r7 != 0) {
            t12 = (u32)sub_320964();
            t13 = (u32)sub_280AA8();
            r0 = t13;
            r14 = 0;
            r7 = t12;
            r1 = t13 + t12;
            if (t12 <= r6) {
                r0 = r6 + r4;
                if ((r6 + r4) <= r1) goto L_27fc04;
            }
            r6 = r9;
            goto L_27fc38;
        }
    L_27fc04:
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r9;
        t14 = (u32)sub_27F6A8(r5, r10, r6, r4, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r14 = 0;
        if (t14 != r4) goto L_27fc64;
        t15 = (u32)sub_2915B4(r6, r4);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_27fc38:
        if (r6 == 0) goto L_27fc64;
        t18 = vcallx(r5, 2, r10, r6, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        r0 = r6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_27fc64:
    return 0;
}

// 0x27fc70: machine-generated draft
// not decompiled yet: sub_280248, sub_392A8C, sub_3B332C
GFUNC(0x27fc70, u32, sub_27FC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_27fc70{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x3c);
    t2 = *G<u32>(r0 + 0x40);
    t3 = *G<u32>(r0 + 0x44);
    cnd_27fc70 = (t2 + t3) >= (t1 + r2);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r1 = t1;
    r0 = t2 + t3;
    r2 = t1 + r2;
    if (!(cnd_27fc70)) {
        r5 = ((r0 - r1) + 0x1f) & 0xffffffe0;
        r0 = (r0 - r1) + 0x1f;
    }
    t5 = (u32)sub_3B332C(*G<u32>(r4 + 0x34), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t5;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        *G<u32>(fr + 0) = 0;
        t7 = (u32)sub_280248(*G<u32>(r4 + 0x34), r6, r5, fr + 0);
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t7 == 0) goto L_27fd20;
        t8 = *G<u32>(fr + 0);
        if ((s32)t8 > (s32)0) { t9 = (u32)sub_392A8C((((s32)t8 > (s32)0) ? (r4 + 0x38) : r0), t8); }
        return *G<u32>(fr + 0);
    }
    t11 = *G<u32>(r4 + 0x34);
    t12 = *G<u32>(r4 + 0x48);
    r0 = *G<u32>(t11 + 0x18);
    r2 = t12;
    if (t12 == 0) goto L_27fd34;
L_27fd14:
    t15 = fcallx(r2, r0, *G<u32>(r4 + 0x4c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27fd34;
L_27fd20:
    t16 = *G<u32>(r4 + 0x34);
    t17 = *G<u32>(r4 + 0x48);
    r0 = *G<u32>(t16 + 0x18);
    r2 = t17;
    if (t17 != 0) goto L_27fd14;
L_27fd34:
    return 0xffffffff;
}

// 0x27fd3c: machine-generated draft
GFUNC(0x27fd3c, u32, sub_27FD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0e48;
    return r0;
}

// 0x27fd40: machine-generated draft
GFUNC(0x27fd40, u32, sub_27FD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0e48;
    return r0;
}

// 0x27fd50: machine-generated draft
// not decompiled yet: sub_31E940, sub_31EAE8
GFUNC(0x27fd50, u32, sub_27FD50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d0e48;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_31E940(r0 + 0xc, 1, 0, r3);
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t2 = (u32)sub_31EAE8(r0 + 0xc, 0, 0, r3);
    return r0;
}

// 0x27fd98: machine-generated draft
GFUNC(0x27fd98, u32, sub_27FD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x254);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x254);
        r3 = t3;
        r2 = 0;
        if (t3 == r0) {
            *G<u32>(r1 + 0x254) = r2;
            t4 = *G<u32>(r0);
            r1 = t4;
            if (t4 == 0) goto L_27fdd0;
        }
        *G<u32>(r0) = r2;
    }
L_27fdd0:
    return r0;
}

// 0x27fda0: machine-generated draft
GFUNC(0x27fda0, u32, sub_27FDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x254);
        r3 = t2;
        r2 = 0;
        if (t2 == r0) {
            *G<u32>(r1 + 0x254) = r2;
            t3 = *G<u32>(r0);
            r1 = t3;
            if (t3 == 0) goto L_27fdd0;
        }
        *G<u32>(r0) = r2;
    }
L_27fdd0:
    return r0;
}

// 0x27fdd4: machine-generated draft
// not decompiled yet: sub_418508, sub_4185C8, sub_41865C, sub_418858
GFUNC(0x27fdd4, u32, sub_27FDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r4 = r0;
    if (t1 != 0) {
        r12 = r1 >> 0x18;
        r5 = 0;
        if ((r1 >> 0x18) == 1) goto L_27fe28;
        r0 = 0xffffffff;
        if (r12 == 3) goto L_27fe40;
        r2 = 0;
        if (r12 == 5) goto L_27fe5c;
        if (r12 == 6) goto L_27fe7c;
    }
    return 0;
L_27fe28:
    t2 = (u32)sub_41865C(r3, r1, fr + 0);
    r2 = 0;
    r0 = t2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27fe8c;
L_27fe40:
    *G<u32>(fr + 0) = r0;
    t3 = (u32)sub_418508(r3, r1, fr + 0);
    r2 = 0;
    r0 = t3;
    r1 = 0;
    r14 = 0;
    goto L_27fe8c;
L_27fe5c:
    *G<u8>(fr + 8) = r2;
    *G<u32>(fr + 0) = r0;
    t5 = (u32)sub_418858(*G<u32>(r4 + 4), r1, fr + 0);
    r0 = t5;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27fe8c;
L_27fe7c:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r2;
    t7 = (u32)sub_4185C8(*G<u32>(r4 + 4), r1, fr + 0);
    r0 = t7;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_27fe8c:
    t8 = *G<u32>(fr + 0);
    r1 = t8;
    if ((t8 + 1) != 0) {
        t11 = vcallx(r4, 4, r1, *G<u32>(*G<u32>(r4) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t11;
    }
    return r5;
}

// 0x27feb8: machine-generated draft
// not decompiled yet: sub_27F824, sub_27FB48, sub_318878, sub_3B5C5C, sub_3B5DF0, sub_3B5FF8, sub_3B6324, sub_4184E0, sub_4185B8
GFUNC(0x27feb8, u32, sub_27FEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x30);
    r5 = r0;
    r7 = r1;
    r8 = r2;
    r4 = t2;
    r11 = r3;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_318878(r0);
        t4 = (((t3 != 0) && ((r7 + 1) != 0)) ? (r8 == 0) : ((t3 == 0) || ((r7 + 1) == 0)));
        r0 = t3;
        r14 = 0;
        if (t4 == 0) {
            t5 = *G<u8>(r5 + 0x20a);
            t6 = *G<u16>(r5 + 0x208);
            *G<u16>(r5 + 0x208) = t6 + 1;
            r6 = r5 + 0x200;
            r1 = t5;
            r0 = t6 + 1;
            r9 = 0;
            if (t5 == 0) goto L_27ff24;
            goto L_27ff74;
        }
    }
    return 0;
L_27ff24:
    r0 = r7 >> 0x18;
    r10 = 1;
    switch (r7 >> 0x18) {
        case 0: goto L_27ff74;
        case 1: goto L_27ff54;
        case 2: goto L_2800a0;
        case 3: goto L_27ffe8;
        case 4: goto L_27ff74;
        case 5: goto L_28000c;
        case 6: goto L_28004c;
    }
    goto L_27ff74;
L_27ff54:
    t8 = (u32)sub_4184E0(*G<u32>(r5 + 4), r7);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t8 == 1) goto L_27ff98;
    if (r0 == 3) goto L_27ffbc;
L_27ff74:
    r0 = 0;
L_27ff78:
    t9 = *G<u16>(r6 + 8);
    *G<u16>(r6 + 8) = ((t9 - 1) << 0x10) >> 0x10;
    if ((((t9 - 1) << 0x10) >> 0x10) == 0) { *G<u8>(r5 + 0x20a) = r9; }
    return r0;
L_27ff98:
    *G<u32>(fr + 0) = r4;
    t10 = (u32)sub_3B5FF8(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    goto L_27ff78;
L_27ffbc:
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 0) = r4;
    t11 = (u32)sub_3B5C5C(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_27ff78;
L_27ffe8:
    *G<u32>(fr + 0) = r4;
    t12 = (u32)sub_27F824(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r14 = 0;
    goto L_27ff78;
L_28000c:
    r1 = r7;
    if ((r11 & 8) != 0) {
        t14 = (u32)sub_4185B8(*G<u32>(r5 + 4), r1);
        *G<u32>(fr + 0) = r10;
        t15 = (u32)sub_27FB48(r5, t14, r8, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_280098;
    }
    r0 = 1;
    goto L_27ff78;
L_28004c:
    t17 = (u32)sub_4185B8(*G<u32>(r5 + 4), r7);
    *G<u32>(fr + 0) = r10;
    t18 = (u32)sub_27FB48(r5, t17, r8, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t18;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = (u32)sub_3B6324(r5, r1, r8, r4, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r0 = t19;
        r1 = 0;
        r14 = 0;
        goto L_27ff78;
    }
L_280098:
    r0 = r9;
    goto L_27ff78;
L_2800a0:
    *G<u32>(fr + 0) = r4;
    t20 = (u32)sub_3B5DF0(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r14 = 0;
    goto L_27ff78;
}

// 0x2800c4: machine-generated draft
// not decompiled yet: sub_1396A8, sub_31977C, sub_31E97C, sub_320240, sub_320294
GFUNC(0x2800c4, u32, sub_2800C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t7{};
    t1 = (u32)sub_320294(r0 + 0x2c, 0, 0, r3);
    t3 = (u32)sub_31E97C(r1 + 0xc, 0, 0, 0);
    *G<u8>(r1 + 0x14) = 1;
    t5 = (u32)sub_31977C(r0 + ((r2 + (r2 << 1)) << 2), (r0 + ((r2 + (r2 << 1)) << 2)) + 4, r1 + 4);
    t7 = (u32)sub_1396A8(r0 + 0x38, 0, 0, 0);
    return sub_320240(r0 + 0x2c);
}

// 0x28011c: machine-generated draft
GFUNC(0x28011c, u32, sub_28011C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    if (t1 == (r0 + 8)) return r0;
    r2 = t1;
    r3 = r0 + 8;
L_280130:
    t2 = *G<u8>(r2 - 0x44);
    t3 = *G<u32>(r2);
    r4 = t2;
    r3 = r2;
    r12 = t3;
    r2 = t3;
    if (t2 != 0) {
        t4 = *G<u16>(r3 - 0x38);
        *G<u16>(r3 - 0x38) = t4 | r1;
        r4 = t4 | r1;
    }
    r3 = r0 + 8;
    if (r12 != (r0 + 8)) goto L_280130;
    return r0;
}

// 0x280168: machine-generated draft
// not decompiled yet: sub_3120A8
GFUNC(0x280168, u32, sub_280168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3120A8(r0, r1 + 4);
}

// 0x280170: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x280170, u32, sub_280170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31977C(r0, r0 + 4, r1 + 4);
}

// 0x280180: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x280180, 2)
GFUNC(0x280180, u32, sub_280180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5abd04);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5abd04, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x603e1c) = 0x603e1c;
            *G<u32>(0x603e18) = 0;
            *G<u32>(0x603e20) = 0x603e1c;
            r0 = 0x5abd04;
            r2 = 0x100000;
            r1 = 0x3be2e8;
        }
    }
    return (xr.r1 = r1, 0x603e18);
}

// 0x2801e8: machine-generated draft
GFUNC(0x2801e8, u32, sub_2801E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2801fc{};
    if (r2 != 0) {
        if (r2 == 1) goto L_28020c;
        if (r2 == 2) { t1 = *G<u32>(r0); }
        cnd_2801fc = r2 != 2;
        r2 = ((r2 == 2) ? t1 : r2);
        if (cnd_2801fc) goto L_28020c;
    }
    *G<u32>(r0 + 4) = r2;
L_28020c:
    if (r1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u32>(r0);
        t4 = ((t3 >= (t2 + r1)) ? 0 : 1);
        r3 = t2 + r1;
        r2 = 0;
        r4 = t3 - (t2 + r1);
        r12 = (0 - 0) - t4;
        r1 = t3;
        if (!(((s64)(s32)0 - (s32)0 - t4) < 0)) {
            r1 = (((s32)r2 >= (s32)0) ? r3 : (((s32)r2 < (s32)0) ? 0 : r1));
        }
        *G<u32>(r0 + 4) = r1;
    }
    return r0;
}

// 0x280248: machine-generated draft
// not decompiled yet: sub_31FEB0, sub_31FFF4
GFUNC(0x280248, u32, sub_280248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t4{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x1c);
    r4 = r0;
    r5 = r3;
    r0 = t1;
    r3 = r2;
    r2 = r1;
    if (t1 != 0) {
        t2 = (u32)sub_31FEB0(r4 + 4, r5, r2, r3);
        *G<u32>(r4 + 0x18) = t2;
        return (u32)((s32)t2 >> 0x1f) + 1;
    }
    t4 = (u32)sub_31FEB0(r4 + 4, fr + 0, r2, r3);
    if ((t4 >> 0x1f) != 0) { t6 = (u32)sub_31FFF4(t4, 0x280298); }
    *G<u32>(r5) = *G<u32>(fr + 0);
    return 1;
}

// 0x2802ac: machine-generated draft
// not decompiled yet: sub_3197A0, sub_320240, sub_320294
GFUNC(0x2802ac, u32, sub_2802AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_320294(r0 + 0x2c, 0, 0, r3);
    t3 = *G<u32>(r0 + ((r1 + (r1 << 1)) << 2));
    r4 = r0;
    r5 = r0 + 0x2c;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = r1 + (r1 << 1);
    r2 = 0;
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u32>((r4 + (r0 << 2)) + 4);
        if (r7 != 0) { t5 = (u32)sub_3197A0(r4 + (r0 << 2), t4); }
        t6 = (u32)sub_320240(r5);
        return t4 - 4;
    }
    t8 = (u32)sub_320240(r5);
    return 0;
}

// 0x28030c: machine-generated draft
// not decompiled yet: sub_3200BC, sub_331E48
GFUNC(0x28030c, u32, sub_28030C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_3200BC(r0 + 0x2c, 0, 0, r3);
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x38) = r0 + 0x6c;
    *G<u32>(r0 + 0x58) = 0x20;
    *G<u32>(r0 + 0x60) = 0;
    r4 = r0 + 0x38;
    r1 = r0 + 0x64;
    r2 = 0x20;
    r14 = 0;
    r0 = 0;
L_280350:
    t2 = *G<u32>(r1);
    *G<u32>(r1) = r0;
    r2 = t2;
    r3 = 0;
    if (0 != 0) goto L_280350;
    r1 = 0;
    r0 = r4 + 0x30;
L_280368:
    t3 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t3;
    r3 = 0;
    if (0 != 0) goto L_280368;
    t4 = (u32)sub_331E48(r4 + 4, 0, 0x7fff);
    t5 = (u32)sub_331E48(r4 + 0xc, 0, 0x7fff);
    return sub_3200BC(r4 + 0x14, 0, 0, 0);
}

// 0x280330: machine-generated draft
// not decompiled yet: sub_3200BC, sub_331E48
GFUNC(0x280330, u32, sub_280330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x28) = 0;
    r4 = r0;
    r1 = r0 + 0x2c;
    r0 = 0;
L_280350:
    t1 = *G<u32>(r1);
    *G<u32>(r1) = r0;
    r2 = t1;
    r3 = 0;
    if (0 != 0) goto L_280350;
    r1 = 0;
    r0 = r4 + 0x30;
L_280368:
    t2 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t2;
    r3 = 0;
    if (0 != 0) goto L_280368;
    t3 = (u32)sub_331E48(r4 + 4, 0, 0x7fff);
    t4 = (u32)sub_331E48(r4 + 0xc, 0, 0x7fff);
    return sub_3200BC(r4 + 0x14, 0, 0, 0);
}

// 0x2803ac: machine-generated draft
GFUNC(0x2803ac, u32, sub_2803AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0bd0;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<float>(r0 + 0x58) = 1.0f;
    *G<float>(r0 + 0x5c) = 1.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<float>(r0 + 0x74) = 0.0f;
    *G<float>(r0 + 0x78) = 0.0f;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<u8>(r0 + 0x84) = 0;
    *G<float>(r0 + 0xa0) = 0.0f;
    *G<float>(r0 + 0xa4) = 0.0f;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<u32>(r0 + 0xd4) = 0;
    *G<u32>(r0 + 0xd8) = 0;
    *G<u32>(r0 + 0xdc) = 0;
    *G<u32>(r0 + 0xe0) = 0;
    *G<u32>(r0 + 0xe4) = 0;
    *G<u32>(r0 + 0xe8) = 0;
    *G<u32>(r0 + 0xec) = 0;
    *G<u32>(r0 + 0xf0) = 0;
    return r0;
}

// 0x280458: machine-generated draft
// not decompiled yet: sub_30F0D4, sub_311EF8, sub_311F1C, sub_319714, sub_3B0A3C, sub_3B2D9C, sub_3B2E48
GFUNC(0x280458, u32, sub_280458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t33{}, t34{}, t36{}, t40{}, t41{}, t5{}, t9{};
    t1 = *G<u8>(r0 + 0x84);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x86);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_319714(0, r1, r2, r3);
            t5 = (u32)sub_311F1C(t3, 6);
            *G<u32>(t5 + 0xc) = *G<u32>(t3 + 0x184);
            *G<u8>(t5 + 4) = 6;
            t9 = vcall(r4, 8);
            *G<u32>(t5 + 0x10) = t9;
            *G<u8>(t5 + 0x14) = *G<u8>(r4 + 0x88);
            t11 = (u32)sub_311EF8(t3, t5);
            r0 = t11;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t3;
            r5 = t5;
        }
        *G<u8>(r4 + 0x89) = 0;
        *G<u8>(r4 + 0x8a) = 2;
        *G<u32>(r4 + 0x9c) = 0xffffffff;
        t12 = *G<u32>(r4 + 8);
        if (t12 != 0) { t13 = (u32)sub_30F0D4(t12); }
        t14 = *G<u32>(r4 + 0xc);
        if (t14 != 0) { t15 = (u32)sub_30F0D4(t14); }
        t18 = vcall(r4, 6, *G<u32>(*G<u32>(r4) + 0x18), r2, r3);
        r7 = 0;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t21 = vcall(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = *G<u32>(r4 + 4);
        r0 = t22;
        if (t22 != 0) {
            t24 = (u32)sub_3B0A3C(*G<u32>(r4 + 0x10), r4);
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u32>(r4 + 0x10);
        if (t25 != 0) { t26 = (u32)sub_3B2D9C(t25, ((t25 != 0) ? r4 : r1)); }
        t27 = *G<u32>(r4 + 0x18);
        if (t27 != 0) { t28 = (u32)sub_3B2E48(t27, ((t27 != 0) ? r4 : ((t25 != 0) ? r4 : r1))); }
        t29 = *G<u32>(r4 + 0x24);
        r0 = t29;
        r1 = ((t27 != 0) ? r4 : ((t25 != 0) ? r4 : r1));
        if (t29 != 0) {
            t33 = vcall(r0, 3, *G<u32>(r4 + 0x28), r4);
            *G<u32>(r4 + 0x28) = r7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t33;
            r14 = 0;
        }
        *G<u8>(r4 + 0x86) = r7;
        *G<u8>(r4 + 0x88) = r7;
        t34 = (u32)sub_319714(0, r1, r2, r3);
        t36 = (u32)sub_311F1C(t34, 6);
        *G<u32>(t36 + 0xc) = *G<u32>(t34 + 0x184);
        *G<u8>(t36 + 4) = 4;
        t40 = vcall(r4, 8);
        *G<u32>(t36 + 0x10) = t40;
        t41 = (u32)sub_311EF8(t34, t36);
        *G<u8>(r4 + 0x84) = r7;
        r0 = t41;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t34;
        r5 = t36;
    }
    return r0;
}

// 0x2805d4: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x2805d4, u32, sub_2805D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{}, t7{}, t9{};
    t3 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1);
    t4 = xr.r1;
    t5 = (u32)sub_319714(0, t4, 0, 0);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x8a) = 0;
    *G<u8>(r0 + 0x8b) = 0;
    *G<u8>(r0 + 0x8c) = 0;
    *G<u8>(r0 + 0x85) = 0;
    *G<u8>(r0 + 0x86) = 0;
    *G<u8>(r0 + 0x87) = 0;
    *G<u8>(r0 + 0x88) = 0;
    *G<u8>(r0 + 0x89) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<float>(r0 + 0x64) = 1.0f;
    *G<float>(r0 + 0x68) = 1.0f;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<float>(r0 + 0x78) = 1.0f;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<float>(r0 + 0xb0) = 1.0f;
    *G<float>(r0 + 0xb4) = 0.0f;
    *G<float>(r0 + 0xb8) = 1.0f;
    *G<float>(r0 + 0xa0) = 1.0f;
    *G<float>(r0 + 0xa4) = 1.0f;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<u8>(r0 + 0x99) = 0;
    *G<float>(r0 + 0xc0) = 0.0f;
    *G<float>(r0 + 0xd0) = 0.0f;
    *G<float>(r0 + 0xc4) = 0.0f;
    *G<float>(r0 + 0xc8) = 0.0f;
    *G<float>(r0 + 0xcc) = 0.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<float>(r0 + 0x5c) = 1.0f;
    *G<float>(r0 + 0x58) = 1.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    t7 = (u32)sub_311F1C(t5, 6);
    *G<u32>(t7 + 0xc) = *G<u32>(t5 + 0x184);
    *G<u8>(t7 + 4) = 3;
    *G<u32>(t7 + 0x14) = r0 + 0x89;
    *G<u32>(t7 + 0x10) = t3;
    t9 = (u32)sub_311EF8(t5, t7);
    *G<u8>(r0 + 0x84) = 1;
    return 1;
}

// 0x280734: machine-generated draft
// not decompiled yet: sub_27F490, sub_27F4AC, sub_27FDD4, sub_280AEC, sub_280B44, sub_418858
GFUNC(0x280734, u32, sub_280734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_280828{};
    u32 fl_28077ca{}, fl_28077cb{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(fr + 0x50);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r1) = 0;
    t2 = (u32)sub_27F4AC(fr + 0x20, r2);
    t3 = (u32)sub_27F490(fr + 0x20);
    r7 = r1;
    r9 = 0;
    r10 = 0xffffffff;
    r8 = t1;
    r5 = r0;
    r11 = r3;
    r2 = 0;
    r14 = 0;
    r6 = t3;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r6);
        fl_28077ca = t4;
        fl_28077cb = 0;
        r0 = ((t4 == 0) ? 1 : t4);
        if (t4 != 0) {
            if (fl_28077ca <= fl_28077cb) goto L_280844;
            r4 = r6 + 4;
            if ((r6 + 4) == 0) goto L_280844;
            t6 = (u32)sub_27FDD4(r8, *G<u32>(r4), 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = ((t6 == 0) ? 0xffffffff : t6);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t6;
            if (t6 != 0) {
                *G<u32>(fr + 0) = r10;
                *G<u8>(fr + 8) = r9;
                t8 = (u32)sub_418858(r11, *G<u32>(r4), fr + 0);
                *G<u32>(r5) = *G<u32>(r4);
                *G<u32>(r5 + 4) = r8;
                *G<u8>(r7) = *G<u8>(fr + 8);
                t11 = *G<u8>(fr + 8);
                r1 = 0;
                r2 = 0;
                r0 = t11;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = (u32)sub_280B44(fr + 0x10, r8, 1);
                    t13 = *G<u32>(r6);
                    r2 = 0;
                    r1 = 0;
                    r0 = t13;
                    r14 = 0;
                    r5 = 0;
                    if (t13 > 0) {
                    L_280804:
                        t14 = *G<u8>(fr + 0x1c);
                        t15 = *G<u32>(r4 + 4);
                        r2 = t14;
                        r1 = t15;
                        r0 = fr + 0x10;
                        if (t14 == 0) goto L_280850;
                        t16 = (u32)sub_280AEC(r0, r1);
                        r0 = t16;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t16 == 0) goto L_280850;
                        t17 = *G<u32>(r6);
                        cnd_280828 = t17 > (r5 + 1);
                        r0 = t17;
                        r5 = r5 + 1;
                        if (cnd_280828) goto L_280804;
                    }
                }
                r0 = 0;
            }
        }
        return r0;
    }
L_280844:
    return 0xfffffffe;
L_280850:
    return 2;
}

// 0x28085c: machine-generated draft
// not decompiled yet: sub_416860, sub_418544
GFUNC(0x28085c, u32, sub_28085C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t14{}, t17{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<float>(fr + 0x38);
    t2 = *G<float>(fr + 0x3c);
    t3 = *G<float>(fr + 0x40);
    *G<u32>(fr + 0xc) = 0xffffffff;
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0;
    t5 = (u32)sub_418544(*G<u32>(r0 + 4), r1, fr + 0xc);
    r4 = r0;
    r6 = r3;
    r5 = r2;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r1 = 0;
    r14 = 0;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(fr + 0x14);
        r0 = t6;
        if (t6 == 0) goto L_2808d8;
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f18;
        t7 = (u32)sub_416860(r4, r5, r6, r0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
    }
L_2808cc:
    return r0;
L_2808d8:
    t8 = *G<u32>(fr + 0xc);
    if ((t8 + 1) != 0) { t9 = *G<u32>(fr + 0x10); }
    t10 = ((t8 + 1) == 0) || (((((t8 + 1) != 0) ? t9 : t8) + 1) == 0);
    t11 = ((t8 + 1) == 0) || (((((t8 + 1) != 0) ? t9 : t8) + 1) == 0);
    r0 = ((t10 != 0) ? 0 : (((t8 + 1) != 0) ? t9 : t8));
    if (t11 != 0) goto L_2808cc;
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t14 = *G<u32>(fr + 0x10);
    t17 = vcallx(r4, 4, r5, r6, t14 + *G<u32>(r4 + 0x108), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    return t17;
}

// 0x280928: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x280928, u32, sub_280928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0x10);
    t5 = vcallx(t1, 2, t2, *G<u32>(*G<u32>(t1) + 8), r3, f0, f1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xc);
        t8 = (u32)sub_3216CC(r0, t6, *G<u32>(r4 + 0x10), r3);
        t10 = *G<u32>(r4 + 0x10);
        t11 = *G<u32>(r4);
        t12 = *G<u32>(r4 + 4);
        t13 = *G<u32>(r4 + 8);
        *G<u32>(r5 + 0x2c) = t10;
        *G<u32>(r5 + 0x1c) = t11;
        *G<u32>(r5 + 0x20) = t12;
        *G<u32>(r5 + 0x24) = t13;
        *G<u32>(r5 + 0x28) = r6;
        r1 = t12;
        r2 = t13;
        r0 = t11;
        r3 = t10;
        r14 = 0;
        r5 = r5 + 0x1c;
    }
    return r0;
}

// 0x280974: machine-generated draft
GFUNC(0x280974, u32, sub_280974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x50) = r2;
    *G<u8>(r0 + 0x98) = r1;
    return r0;
}

// 0x280980: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x280980, u32, sub_280980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t7{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 9;
    t7 = vcall(r0, 8);
    *G<u32>(t3 + 0x10) = t7;
    *G<u8>(t3 + 0x14) = r1;
    return sub_311EF8(t1, t3);
}

// 0x2809dc: machine-generated draft
GFUNC(0x2809dc, u32, sub_2809DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xb0) = fselect((f0 < 0.0f), 0.0f, f0);
    return r0;
}

// 0x2809f8: machine-generated draft
// not decompiled yet: sub_27FA30, sub_27FAEC, sub_27FDD4, sub_280AEC, sub_280B44, sub_418858
GFUNC(0x2809f8, u32, sub_2809F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_27FAEC(fr + 0x38, r0);
    *G<u8>(fr + 8) = 0;
    *G<u8>(fr + 9) = 0;
    *G<u8>(fr + 0xa) = 0;
    *G<u8>(fr + 0xb) = 0;
    *G<u8>(fr + 0xc) = 0;
    t2 = (u32)sub_27FA30(fr + 0x38, fr + 0, r1, 0);
    t4 = (u32)sub_27FDD4(r3, *G<u32>(fr + 0), 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r4 = t4;
    r1 = 0;
    r6 = r2;
    r5 = r3;
    r0 = t4;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        *G<u32>(fr + 0x18) = 0xffffffff;
        *G<u8>(fr + 0x20) = 0;
        t6 = (u32)sub_418858(r6, *G<u32>(fr + 0), fr + 0x18);
        t7 = (u32)(s32)*G<s8>(fr + 0x20);
        t8 = (u32)sub_280B44(fr + 0x28, r4, t7);
        t10 = (u32)sub_280AEC(fr + 0x28, *G<u32>(fr + 4));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x280a9c: machine-generated draft
GFUNC(0x280a9c, u32, sub_280A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 5, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x280aa8: machine-generated draft
GFUNC(0x280aa8, u32, sub_280AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x54d2ac);
}

// 0x280ab8: machine-generated draft
GFUNC(0x280ab8, u32, sub_280AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0xc);
    if (t1 != 0) { t2 = *G<u32>(r0 + 8); }
    r3 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t4 = *G<u32>(*G<u32>(r0 + 4));
        if (t4 > r1) { t5 = *G<u32>(r3 + (r1 << 2)); }
        if (t4 > r1) { *G<u32>(r3 + (r1 << 2)) = r2; }
        r0 = ((t4 > r1) ? t5 : t4);
        if (t4 > r1) goto L_280ae8;
    }
    r0 = 0;
L_280ae8:
    return r0;
}

// 0x280aec: machine-generated draft
// not decompiled yet: sub_417630
GFUNC(0x280aec, u32, sub_280AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0xc);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u32>(t2);
        r2 = t2;
        r3 = t3;
        if (t3 > r1) goto L_280b10;
    }
    return 0;
L_280b10:
    t4 = *G<u32>(r0 + 8);
    if (t4 != 0) { t5 = *G<u32>(t4 + (r1 << 2)); }
    if (t4 != 0) return ((t4 != 0) ? t5 : r0);
    r3 = t4;
    r0 = ((t4 != 0) ? t5 : r0);
    t6 = *G<u32>(r0);
    t7 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 8);
    t8 = (u32)sub_417630(t6);
    return (t8 + 8) + t7;
}

// 0x280b44: machine-generated draft
// not decompiled yet: sub_27F510, sub_417664
GFUNC(0x280b44, u32, sub_280B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = 0;
    if (r1 != 0) {
        t1 = *G<u32>(r5);
        r0 = t1;
        r1 = 0x52415743;
        if (t1 == 0x52415743) {
            t2 = *G<u32>(r5 + 8);
            r0 = t2;
            if (t2 == 0x1000000) {
                *G<u32>(r4) = r5;
                t3 = (u32)sub_417664(r5);
                *G<u32>(r4 + 4) = t3 + 8;
                *G<u8>(r4 + 0xc) = 1;
                r0 = 1;
                r1 = t3 + 8;
                r14 = 0;
                if (r6 != 0) {
                    if (r0 != 0) {
                        t4 = *G<u32>(r4);
                        t5 = (u32)sub_27F510(t4);
                        t6 = *G<u32>(t4 + t5);
                        r6 = t4;
                        r0 = t6;
                        r1 = 0x54415743;
                        r2 = 0;
                        r14 = 0;
                        if (t6 == 0x54415743) {
                            t8 = (u32)sub_27F510(*G<u32>(r4));
                            *G<u32>(r4 + 8) = (t8 + 4) + r5;
                            r0 = (t8 + 4) + r5;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        }
    }
    return r4;
}

// 0x280bf8: machine-generated draft
GFUNC(0x280bf8, u32, sub_280BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + 1) * 0x144;
}

// 0x280c08: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x280c08, 2)
GFUNC(0x280c08, u32, sub_280C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5abd00);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5abd00, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x603df8) = 0;
            *G<u32>(0x603dfc) = 0;
            *G<u32>(0x603e00) = 0x603e00;
            *G<u32>(0x603e04) = 0x603e00;
            *G<u8>(0x603e08) = 0;
            *G<u32>(0x603e0c) = 0;
            r0 = 0x5abd00;
            r2 = 0x100000;
            r1 = 0x3bab3c;
            r3 = 0x603e00;
        }
    }
    return (xr.r1 = r1, 0x603df8);
}

// 0x280c78: machine-generated draft
GFUNC(0x280c78, u32, sub_280C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + (r1 << 1)) << 5;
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
        r1 = 0;
        r2 = 0;
        r3 = 0;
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

// 0x280d04: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321408
EXTRA_RESULTS(0x280d04, 2)
GFUNC(0x280d04, u32, sub_280D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x5abd28);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5abd28, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_31F1A0(0x608160, 0x47a684, 0xc, 3);
            *G<u32>(t4 + 0x24) = 0;
            *G<u8>(t4 + 0x28) = 0;
            *G<u32>(t4 + 0x2c) = 0;
            *G<u32>(t4 + 0x30) = 0;
            *G<u32>(t4 + 0x34) = 0xffffffff;
            *G<u32>(t4 + 0x3c) = 0;
            *G<u16>(t4 + 0x40) = 0;
            *G<u32>(t4 + 0x44) = 0;
            *G<u16>(t4 + 0x48) = 0;
            *G<u32>(t4 + 0x4c) = 0;
            *G<u32>(t4 + 0x50) = 0;
            *G<u32>(t4 + 0x54) = 0xffffffff;
            *G<u32>(t4 + 0x64) = 0;
            *G<u32>(t4 + 0x68) = 0;
            r0 = 0x5abd28;
            r1 = 0x3b3fbc;
            r3 = 0;
            r2 = 0x100000;
            r12 = t4;
            r14 = 0;
            r4 = 0xffffffff;
        }
    }
    return (xr.r1 = r1, 0x608160);
}

// 0x280db4: machine-generated draft
// not decompiled yet: sub_1326D4, sub_321408
EXTRA_RESULTS(0x280db4, 2)
GFUNC(0x280db4, u32, sub_280DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x54dc58);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x54dc58, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_1326D4(0x5feec0);
            r0 = 0x54dc58;
            r1 = 0x30f484;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x5feec0);
}

// 0x280e10: machine-generated draft
GFUNC(0x280e10, u32, sub_280E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r0 * 0x4e) + 0x39) & 0xfffffffc;
}

// 0x280e24: machine-generated draft
GFUNC(0x280e24, u32, sub_280E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(0x5413d4), 3, r0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x280e40: machine-generated draft
// not decompiled yet: sub_31994C
GFUNC(0x280e40, u32, sub_280E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 4) = 0;
        *G<u8>(r4) = 0;
        *G<u8>(r4 + 1) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x280e6c: machine-generated draft
// not decompiled yet: sub_2AF440, sub_31F1A0, sub_3AF034, sub_3AFE94, sub_3B01A4, sub_3B03FC
GFUNC(0x280e6c, u32, sub_280E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t30{}, t32{}, t34{}, t35{}, t36{}, t4{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t63{}, t64{}, t66{}, t67{};
    bool cnd_280eec{}, cnd_281074{}, cnd_2810d0{}, cnd_281248{}, cnd_281298{}, cnd_28132c{}, cnd_281368{}, cnd_281394{}, cnd_28143c{};
    u32 fl_281088a{}, fl_281088b{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 104) = r0;
    *G<u32>(fr + 108) = r1;
    *G<u32>(fr + 112) = r2;
    *G<u32>(r0) = 0x4d0ae0;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    t1 = (u32)sub_31F1A0(r0 + 0x10, 0x13094c, 4, 7);
    t2 = (u32)sub_3B03FC(t1 - 0x10);
    r4 = r1;
    r2 = 0;
    r6 = 0;
    r3 = 0x15;
    r0 = r1;
    r14 = 0;
    r7 = t1 - 0x10;
    r1 = t1 + 0x28;
L_280ec4:
    *G<u8>(r1) = *G<u8>(r0);
    t4 = *G<u8>(r0 + 1);
    t5 = ((t4 != 0) ? (((t4 != 0) ? (r3 - 1) : t4) > (r2 + 1)) : (t4 > 0));
    r12 = ((t4 != 0) ? (r3 - 1) : t4);
    r2 = r2 + 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (t5 != 0) goto L_280ec4;
    *G<u8>(r1) = r6;
    r0 = 0;
L_280eec:
    t6 = *G<u8>((r4 + (r0 << 2)) + 0x14);
    t7 = *G<u8>((r4 + (r0 << 2)) + 0x15);
    t8 = *G<u8>((r4 + (r0 << 2)) + 0x16);
    t9 = *G<u8>((r4 + (r0 << 2)) + 0x17);
    t10 = ((((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff) | ((t8 << 0x10) & 0xff0000);
    *G<u32>((r7 + (r0 << 2)) + 0x10) = (t10 & 0xffffff) | (t9 << 0x18);
    cnd_280eec = (s32)(r0 + 1) < (s32)7;
    r1 = (t10 & 0xffffff) | (t9 << 0x18);
    r12 = (t8 << 0x10) & 0xff0000;
    r5 = t7 << 8;
    r3 = (((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff;
    r2 = r7 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_280eec) goto L_280eec;
    *G<u32>(fr + 0x3c) = r4 + 0x34;
    t11 = *G<u32>(r4 + 0x30);
    t12 = (0x34 + ((t11 & 3) << 2)) + ((((t11 << 0x1c) >> 0x1e) + (((t11 << 0x1c) >> 0x1e) << 2)) << 2);
    *G<u32>(fr + 0x60) = r4 + t12;
    *G<u32>(fr + 0x58) = r4 + (t12 + (((t11 << 0x1a) >> 0x1e) << 2));
    t13 = (t12 + (((t11 << 0x1a) >> 0x1e) << 2)) + ((((t11 << 0x17) >> 0x1d) + (((t11 << 0x17) >> 0x1d) << 1)) << 2);
    *G<u32>(fr + 0x54) = r4 + t13;
    *G<u32>(fr + 0x5c) = (t13 + (((t11 & 0x200) != 0) ? 8 : (t11 & 0x200))) + r4;
    *G<u32>(fr + 0x2c) = ((((t11 << 0x1c) >> 0x1e) > 3) ? 3 : ((t11 << 0x1c) >> 0x1e));
    *G<u32>(fr + 0x28) = ((((t11 << 0x1a) >> 0x1e) > 3) ? 3 : ((t11 << 0x1a) >> 0x1e));
    *G<u32>(fr + 0x24) = ((((t11 << 0x17) >> 0x1d) > 6) ? 6 : ((t11 << 0x17) >> 0x1d));
    t14 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x64) = (((t11 & 0x400) != 0) ? 1 : (t11 & 0x400));
    *G<u32>(fr + 0x30) = (((t11 & 0x200) != 0) ? 1 : (t11 & 0x200));
    *G<u32>(fr + 4) = (((t11 & 0x200) != 0) ? 1 : (t11 & 0x200));
    *G<u32>(fr + 0) = t14;
    *G<u32>(fr + 8) = (((t11 & 0x400) != 0) ? 1 : (t11 & 0x400));
    t15 = *G<u32>(fr + 0x2c);
    t17 = (u32)sub_3AFE94(r7, (((t11 & 3) > 3) ? 3 : (t11 & 3)), t15, *G<u32>(fr + 0x28), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t18 = *G<u32>(r4 + 0x30);
    t19 = *G<u8>(r7 + 0x4d);
    *G<u8>(r7 + 0x4d) = (t19 & 0xfd) | ((((t18 & 0x800) != 0) ? 1 : (t18 & 0x800)) << 1);
    t20 = *G<u32>(r7 + 0x34);
    r0 = (t19 & 0xfd) | ((((t18 & 0x800) != 0) ? 1 : (t18 & 0x800)) << 1);
    r1 = t19 & 0xfd;
    r10 = (((t11 & 3) > 3) ? 3 : (t11 & 3));
    r2 = 0;
    r3 = 0;
    r11 = r4 + (0x34 + ((t11 & 3) << 2));
    r5 = t20;
    r14 = 0;
    if (t20 != 0) {
        if (r10 != 0) {
            t21 = *G<u32>(r7 + 0x30);
            r0 = t21;
            r4 = t21 & 3;
            if (r10 > (t21 & 3)) {
            L_281074:
                if ((r5 + (r4 << 5)) != 0) { t22 = (u32)sub_3AF034(r5 + (r4 << 5)); }
                cnd_281074 = (r4 + 1) < r10;
                r0 = (((r5 + (r4 << 5)) != 0) ? t22 : (r5 + (r4 << 5)));
                r4 = r4 + 1;
                if (cnd_281074) goto L_281074;
            }
        }
        t23 = *G<u32>(r7 + 0x30);
        *G<u32>(r7 + 0x30) = (t23 & 0xfffffffc) | (r10 & 3);
        t24 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t24 & 0xfb;
        fl_281088a = r10;
        fl_281088b = 0;
        r0 = (t23 & 0xfffffffc) | (r10 & 3);
        r1 = t24 & 0xfb;
        if (r10 != 0) {
            t26 = *G<u32>(*G<u32>(fr + 0x70));
            t27 = *G<u32>(r7 + 0x34);
            *G<u32>(fr + 0x38) = t27;
            r0 = t27;
            r8 = 0;
            r6 = 0;
            r9 = t26 + 0xc;
            if (fl_281088a > fl_281088b) {
            L_2810d0:
                t28 = *G<u32>(fr + 0x3c);
                t30 = *G<u32>(r9 + ((u32)*G<u16>(t28 + (r6 << 2)) << 2));
                t32 = *G<u32>(*G<u32>(fr + 0x70) + 0xc);
                t34 = *G<u32>(*G<u32>(t32) + 0x10);
                t35 = fcallx(t34, fr + 0x10, t32, r9 + t30, t34, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t36 = *G<u32>(fr + 0x38);
                *G<u32>(t36 + (r8 << 5)) = *G<u32>(fr + 0x10);
                *G<u32>((t36 + (r8 << 5)) + 4) = *G<u32>(fr + 0x14);
                *G<u16>((t36 + (r8 << 5)) + 8) = *G<u16>(fr + 0x18);
                *G<u16>((t36 + (r8 << 5)) + 0xa) = *G<u16>(fr + 0x1a);
                *G<u16>((t36 + (r8 << 5)) + 0xc) = *G<u16>(fr + 0x1c);
                *G<u16>((t36 + (r8 << 5)) + 0xe) = *G<u16>(fr + 0x1e);
                t43 = *G<u8>(fr + 0x20);
                *G<u32>((t36 + (r8 << 5)) + 0x10) = (0xf00 & (t43 << 8)) | (*G<u32>((t36 + (r8 << 5)) + 0x10) & 0xfffff0ff);
                t45 = (u32)sub_2AF440(t36 + (r8 << 5));
                t46 = *G<u8>((t28 + (r6 << 2)) + 2);
                t47 = *G<u32>((t36 + (r8 << 5)) + 0x10);
                t49 = (((t46 & 3) | (t47 & 0xfffffffc)) & 0xfffffff3) | (0xc & ((*G<u8>((t28 + (r6 << 2)) + 3) & 3) << 2));
                *G<u32>((t36 + (r8 << 5)) + 0x10) = t49;
                t50 = (u32)sub_2AF440(t36 + (r8 << 5));
                t51 = *G<u8>((t28 + (r6 << 2)) + 2);
                t52 = *G<u8>((t28 + (r6 << 2)) + 3);
                t54 = (((0x70 & ((3 & (t51 >> 2)) << 4)) | (*G<u32>((t36 + (r8 << 5)) + 0x10) & 0xffffff8f)) & 0xffffff7f) | (0x80 & ((3 & (t52 >> 2)) << 7));
                *G<u32>((t36 + (r8 << 5)) + 0x10) = t54;
                t55 = (u32)sub_2AF440(t36 + (r8 << 5));
                cnd_2810d0 = r10 > ((r6 + 1) & 0xff);
                r0 = r6 + 1;
                r5 = 0x70;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t36 + (r8 << 5);
                r8 = (r8 + 1) & 0xff;
                r6 = (r6 + 1) & 0xff;
                if (cnd_2810d0) goto L_2810d0;
            }
        }
        t56 = *G<u32>(r7 + 0x2c);
        t57 = *G<u32>(r7 + 0x34);
        t58 = *G<u32>(fr + 0x2c);
        r0 = t57 + ((t56 << 0x1e) >> 0x19);
        r1 = t57 + ((t56 << 0x1e) >> 0x19);
        r3 = t58;
        if (t58 != 0) {
            t59 = *G<u32>(r7 + 0x30);
            r2 = (t59 << 0x1c) >> 0x1e;
            r12 = ((r3 > ((t59 << 0x1c) >> 0x1e)) ? 0 : r12);
            if (r3 > ((t59 << 0x1c) >> 0x1e)) {
            L_281228:
                r4 = r1 + ((r2 + (r2 << 2)) << 2);
                if ((r1 + ((r2 + (r2 << 2)) << 2)) != 0) {
                    *G<u32>(r4) = r12;
                    *G<u32>(r4 + 4) = r12;
                    *G<u32>(r4 + 8) = r12;
                    *G<u32>(r4 + 0xc) = r12;
                    *G<u32>(r4 + 0x10) = r12;
                }
                cnd_281248 = (r2 + 1) < r3;
                r2 = r2 + 1;
                if (cnd_281248) goto L_281228;
            }
        }
        *G<u32>(r7 + 0x30) = (*G<u32>(r7 + 0x30) & 0xfffffff3) | (0xc & (r3 << 2));
        t61 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t61 & 0xfb;
        t62 = *G<u32>(fr + 0x2c);
        r1 = t62;
        r4 = 0xc;
        r2 = t61 & 0xfb;
        r8 = 4;
        if (t62 != 0) {
            r12 = r1;
            r3 = 0;
            r2 = r0 + 8;
            r1 = r11 + 8;
        L_281298:
            t63 = *G<float>(r11 + ((r3 + (r3 << 2)) << 2));
            t64 = *G<float>((r11 + ((r3 + (r3 << 2)) << 2)) + 4);
            *G<float>(r0 + ((r3 + (r3 << 2)) << 2)) = t63;
            *G<float>((r0 + ((r3 + (r3 << 2)) << 2)) + 4) = t64;
            t65 = *G<u32>(r1);
            *G<u32>(r2) = t65;
            t66 = *G<float>((r11 + ((r3 + (r3 << 2)) << 2)) + 0xc);
            t67 = *G<float>((r11 + ((r3 + (r3 << 2)) << 2)) + 0x10);
            *G<float>((r0 + ((r3 + (r3 << 2)) << 2)) + 0xc) = t66;
            *G<float>((r0 + ((r3 + (r3 << 2)) << 2)) + 0x10) = t67;
            cnd_281298 = r12 != 1;
            r6 = (r0 + ((r3 + (r3 << 2)) << 2)) + 0xc;
            r12 = r12 - 1;
            r5 = (r11 + ((r3 + (r3 << 2)) << 2)) + 0xc;
            f0 = t66;
            f1 = t67;
            r9 = t65;
            r1 = r1 + 0x14;
            r2 = r2 + 0x14;
            r3 = r3 + 1;
            if (cnd_281298) goto L_281298;
        }
        t68 = *G<u32>(r7 + 0x2c);
        t69 = *G<u32>(r7 + 0x34);
        t70 = *G<u32>(fr + 0x28);
        t71 = ((t68 << 0x1e) >> 0x19) + ((((t68 << 0x1c) >> 0x1e) + (((t68 << 0x1c) >> 0x1e) << 2)) << 2);
        r1 = t71;
        r0 = t69 + t71;
        r3 = t70;
        r2 = ((t68 << 0x1c) >> 0x1e) + (((t68 << 0x1c) >> 0x1e) << 2);
        r12 = t69 + t71;
        if (t70 != 0) {
            t72 = *G<u32>(r7 + 0x30);
            r1 = t72 << 0x1a;
            r2 = (t72 << 0x1a) >> 0x1e;
            if (r3 > ((t72 << 0x1a) >> 0x1e)) {
            L_281318:
                r1 = r0 + (r2 << 2);
                if ((r0 + (r2 << 2)) != 0) {
                    *G<u8>(r1) = 0;
                    *G<u8>(r1 + 1) = 0;
                    r6 = 0;
                }
                cnd_28132c = (r2 + 1) < r3;
                r2 = r2 + 1;
                if (cnd_28132c) goto L_281318;
            }
        }
        *G<u32>(r7 + 0x30) = (0x30 & (r3 << 4)) | (*G<u32>(r7 + 0x30) & 0xffffffcf);
        t74 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t74 & 0xfb;
        t75 = *G<u32>(r7 + 0x30);
        r0 = t75;
        r1 = t74 & 0xfb;
        if ((t75 & 0x30) != 0) {
            t76 = *G<u32>(fr + 0x60);
            cnd_281368 = (r0 & 0x10) == 0;
            r0 = t76;
            r2 = r12 - 4;
            r1 = t76 - 4;
            if (!(cnd_281368)) {
                t77 = *G<u32>(r1 + 4);
                *G<u32>(r2 + 4) = t77;
                r0 = t77;
                r1 = r1 + 4;
                r2 = r2 + 4;
            }
            t78 = *G<u32>(r7 + 0x30);
            r0 = t78 << 0x1a;
            r3 = (t78 << 0x1a) >> 0x1f;
            if (((t78 << 0x1a) >> 0x1f) != 0) {
            L_281394:
                *G<u32>(r2 + 4) = *G<u32>(r1 + 4);
                t80 = *G<u32>(r1 + 8);
                *G<u32>(r2 + 8) = t80;
                cnd_281394 = r3 != 1;
                r0 = t80;
                r12 = r2;
                r3 = r3 - 1;
                r1 = r1 + 8;
                r2 = r2 + 8;
                if (cnd_281394) goto L_281394;
            }
        }
        t81 = *G<u32>(fr + 0x24);
        r0 = t81;
        r5 = 8;
        if (t81 != 0) {
            t82 = (u32)sub_3B01A4(r7, r0);
            t83 = *G<u32>(r7 + 0x2c);
            t84 = *G<u32>(r7 + 0x34);
            t85 = ((t83 << 0x1e) >> 0x19) + ((((t83 << 0x1c) >> 0x1e) + (((t83 << 0x1c) >> 0x1e) << 2)) << 2);
            t86 = (r8 & (t83 >> 8)) + ((t85 + (r4 & (t83 >> 2))) + (r5 & (t83 >> 6)));
            t87 = *G<u32>(fr + 0x24);
            t88 = *G<u32>(fr + 0x58);
            r1 = (t84 + t86) - 0xc;
            r0 = t88 - 0xc;
            r2 = (t85 + (r4 & (t83 >> 2))) + (r5 & (t83 >> 6));
            r3 = r5 & (t83 >> 6);
            r12 = r4 & (t83 >> 2);
            r14 = 0;
            if ((t87 & 1) != 0) {
                t89 = *G<u32>(r0 + 0xc);
                t90 = *G<u32>(r0 + 0x10);
                t91 = *G<u32>(r0 + 0x14);
                *G<u32>(r1 + 0xc) = t89;
                *G<u32>(r1 + 0x10) = t90;
                *G<u32>(r1 + 0x14) = t91;
                r0 = r0 + 0xc;
                r1 = r1 + 0xc;
                r2 = t89;
                r3 = t90;
                r12 = t91;
            }
            t92 = *G<u32>(fr + 0x24);
            r2 = t92 >> 1;
            if ((t92 >> 1) != 0) {
            L_28143c:
                t93 = *G<u32>(r0 + 0xc);
                t94 = *G<u32>(r0 + 0x10);
                t95 = *G<u32>(r0 + 0x14);
                *G<u32>(r1 + 0xc) = t93;
                *G<u32>(r1 + 0x10) = t94;
                *G<u32>(r1 + 0x14) = t95;
                t96 = *G<u32>(r0 + 0x18);
                t97 = *G<u32>(r0 + 0x1c);
                t98 = *G<u32>(r0 + 0x20);
                *G<u32>(r1 + 0x18) = t96;
                *G<u32>(r1 + 0x1c) = t97;
                *G<u32>(r1 + 0x20) = t98;
                cnd_28143c = r2 != 1;
                r3 = t96;
                r8 = r1 + 0xc;
                r6 = t97;
                r12 = t98;
                r0 = r0 + 0x18;
                r2 = r2 - 1;
                r1 = r1 + 0x18;
                if (cnd_28143c) goto L_28143c;
            }
        }
        t99 = *G<u32>(fr + 0x30);
        r0 = t99;
        if (t99 != 0) {
            t100 = *G<u32>(r7 + 0x2c);
            t101 = *G<u32>(r7 + 0x34);
            t102 = ((t100 << 0x1e) >> 0x19) + ((((t100 << 0x1c) >> 0x1e) + (((t100 << 0x1c) >> 0x1e) << 2)) << 2);
            t103 = *G<u32>(fr + 0x54);
            t104 = *G<u32>(t103);
            t105 = *G<u32>(t103 + 4);
            *G<u32>(((r4 & (t100 >> 2)) + t102) + t101) = t104;
            *G<u32>((((r4 & (t100 >> 2)) + t102) + t101) + 4) = t105;
            r0 = ((r4 & (t100 >> 2)) + t102) + t101;
            r1 = t104;
            r3 = ((t100 << 0x1c) >> 0x1e) + (((t100 << 0x1c) >> 0x1e) << 2);
            r2 = t105;
        }
        t106 = *G<u32>(fr + 0x64);
        r0 = t106;
        if (t106 != 0) {
            t107 = *G<u32>(r7 + 0x2c);
            t108 = *G<u32>(r7 + 0x34);
            t109 = ((t107 << 0x1e) >> 0x19) + ((((t107 << 0x1c) >> 0x1e) + (((t107 << 0x1c) >> 0x1e) << 2)) << 2);
            t111 = *G<u32>(*G<u32>(fr + 0x5c));
            *G<u32>(((r5 & (t107 >> 6)) + (t109 + (r4 & (t107 >> 2)))) + t108) = t111;
            r0 = ((r5 & (t107 >> 6)) + (t109 + (r4 & (t107 >> 2)))) + t108;
            r1 = t111;
            r3 = ((t107 << 0x1c) >> 0x1e) + (((t107 << 0x1c) >> 0x1e) << 2);
            r2 = t109 + (r4 & (t107 >> 2));
            r12 = r4 & (t107 >> 2);
        }
    }
    return r7;
}

// 0x281508: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31994C
GFUNC(0x281508, u32, sub_281508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_28156c{};
    t1 = *G<u8>(r0);
    r5 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 < r1) {
        t2 = *G<u32>(r5 + 4);
        r0 = t2;
        r7 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r5 + 4) = r7;
            *G<u8>(r5) = r7;
            *G<u8>(r5 + 1) = r7;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = (u32)sub_30BE28((r6 << 2) << 3, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        r4 = r6 << 2;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            r7 = r0;
            r0 = 0;
            if (r4 > 0) {
            L_28156c:
                cnd_28156c = r4 > (r0 + 1);
                r0 = r0 + 1;
                if (cnd_28156c) goto L_28156c;
            }
        }
        *G<u32>(r5 + 4) = r7;
        if (r7 != 0) { *G<u8>(r5) = r6; }
    }
    return r0;
}

// 0x281588: machine-generated draft
GFUNC(0x281588, u32, sub_281588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}
