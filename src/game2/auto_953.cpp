// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x121f50: machine-generated draft
// not decompiled yet: sub_137604, sub_312F74, sub_31CC30
GFUNC(0x121f50, u32, sub_121F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(272, 48);   // 224 bytes of locals, 12 stack arguments
    *G<u32>(fr + 224) = a4;
    *G<u32>(fr + 228) = a5;
    *G<u32>(fr + 232) = a6;
    *G<u32>(fr + 236) = a7;
    *G<u32>(fr + 240) = a8;
    *G<u32>(fr + 244) = a9;
    *G<u32>(fr + 248) = a10;
    *G<u32>(fr + 252) = a11;
    *G<u32>(fr + 256) = a12;
    *G<u32>(fr + 260) = a13;
    *G<u32>(fr + 264) = a14;
    *G<u32>(fr + 268) = a15;
    *G<u32>(fr + 172) = r0;
    *G<u32>(fr + 176) = r1;
    *G<u32>(fr + 180) = r2;
    *G<u32>(fr + 184) = r3;
    t1 = *G<u32>(fr + 0xf8);
    t2 = *G<u32>(fr + 0x100);
    t3 = *G<u32>(fr + 0x104);
    t4 = *G<u32>(fr + 0xe0);
    t5 = *G<u32>(fr + 0xe4);
    t6 = *G<u32>(fr + 0xe8);
    t7 = *G<u32>(fr + 0xec);
    t8 = (u32)sub_312F74(fr + 0);
    *G<u8>(fr + 0x1c) = 0;
    t9 = (u32)sub_31CC30(r1);
    *G<u8>(fr + 8) = t1;
    *G<u32>(fr + 0) = t9;
    *G<u16>(fr + 4) = t4;
    *G<u8>(fr + 0xb) = t2;
    t10 = *G<u32>(fr + 0xb4);
    *G<u16>(fr + 6) = t5;
    *G<u8>(fr + 0xc) = t3;
    *G<u8>(fr + 0x58) = 1;
    t11 = (u32)sub_31CC30(t10);
    *G<u16>(fr + 0x40) = t6;
    *G<u16>(fr + 0x42) = t7;
    *G<u32>(fr + 0x3c) = t11;
    *G<u8>(fr + 0x44) = t1;
    *G<u8>(fr + 0x7c) = 1;
    t12 = *G<u32>(fr + 0xb8);
    *G<u8>(fr + 0x47) = t2;
    *G<u8>(fr + 0x48) = t3;
    t13 = (u32)sub_31CC30(t12);
    *G<u32>(fr + 0x60) = t13;
    *G<u16>(fr + 0x64) = *G<u32>(fr + 0xf0);
    *G<u16>(fr + 0x66) = *G<u32>(fr + 0xf4);
    *G<u8>(fr + 0x68) = *G<u32>(fr + 0xfc);
    *G<u8>(fr + 0x6b) = *G<u32>(fr + 0x108);
    *G<u8>(fr + 0x6c) = *G<u32>(fr + 0x10c);
    t19 = *G<u32>(fr + 0xac);
    t21 = (u32)sub_137604(fr + 0, *G<u32>(t19 + 0xf50), 1);
    *G<u32>(t19 + 0xf50) = t21;
    return t21;
}

// 0x238c1c: machine-generated draft
// not decompiled yet: sub_2B320C, sub_2B3508, sub_2D7314, sub_2D8BD8, sub_2E9750, sub_2E9824, sub_2FE548, sub_2FE628, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4
EXTRA_RESULTS(0x238c1c, 2)
GFUNC(0x238c1c, u32, sub_238C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t26{}, t29{}, t33{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{};
    float t23{}, t24{}, t32{}, t36{}, t37{}, t38{}, t39{};
    const Frame fr(48, 48);   // 0 bytes of locals, 12 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    *G<u32>(fr + 32) = a12;
    *G<u32>(fr + 36) = a13;
    *G<u32>(fr + 40) = a14;
    *G<u32>(fr + 44) = a15;
    if (r0 != 0) {
    L_238c24:
        if (r0 == r5) goto L_238c50;
        t1 = *G<u32>(r0);
        r1 = r0;
        r0 = t1;
        if (t1 != 0) goto L_238c24;
    }
    *G<u32>(r5) = r9;
    if (r1 != 0) { *G<u32>(r1) = r5; }
    if (r1 == 0) {
        *G<u32>(r4 + 0x224) = r5;
    }
L_238c50:
    *G<u32>(r5 + 0x6c) = 0x400;
    *G<u32>(r5 + 8) = 0x2393d4;
    *G<u32>(r5 + 0xc) = r4;
    t2 = *G<u32>(r4 + 0x380);
    *G<u32>(r5 + 0x20) = t2;
    t4 = (u32)sub_2E9824(*G<u32>(t2 + 4), fr, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t4;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 4;
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x38c);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x390);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x394);
    t12 = *G<u32>(r4 + 0x3a0);
    t13 = *G<u32>(t12);
    *G<u32>(fr) = fr + 0x10;
    t14 = *G<u32>(r4 + 0x378);
    t16 = (u32)sub_2B3508(r4, t13, t12, t14, *G<float>(r4 + 0x398), 0.0f, *G<u32>(fr + 0));
    t17 = *G<u32>(r4 + 0x384);
    t19 = *G<u32>((0x524888 + (*G<u32>(0x49bb44) << 2)) - 4);
    t21 = (u32)sub_2E9824(*G<u32>(t17 + 4), t19, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = xr.s2;
    t24 = xr.s3;
    *G<u8>(t21 + 0xb7) = (*G<u8>(t21 + 0xb7) & 0xfe) | 1;
    t26 = *G<u32>(t17 + 4);
    *G<u8>(t26 + 0x1cf) = *G<u8>(t26 + 0x1cf) | 4;
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x28) = t17;
    *G<u32>(fr + 0x2c) = r9;
    t29 = (u32)sub_2E9824(*G<u32>(t17 + 4), 0x238eb8, 0, 0, 0.0f, 0.0f, 0, 0, t23, t24);
    t32 = xr.s3;
    *G<u32>(fr + 0x2c) = t29;
    t33 = (u32)sub_2E9750(fr, fr + 0x20);
    t35 = *G<u32>(fr + 0x2c);
    t36 = *G<float>(t35 + 0x48);
    t37 = *G<float>(t35 + 0x4c);
    t38 = *G<float>(fr);
    t39 = *G<float>(fr + 4);
    t40 = *G<u32>(t17 + 4);
    t41 = *G<u8>(t40 + 0x1ce);
    r1 = (u32)(u16)((u32)(u16)ftos(t36) | (ftos(t37) << 0x10));
    r0 = t40;
    r2 = ((u32)(u16)ftos(t36) | (ftos(t37) << 0x10)) >> 0x10;
    r3 = (u32)(u16)ftou(t38);
    r12 = (u32)(u16)ftou(t39);
    r14 = 0;
    f0 = u2f(ftou(t38));
    f1 = u2f(ftou(t39));
    f3 = t32;
    r5 = 0;
    r7 = 0x190;
    r6 = 0;
    r8 = t41;
    if (t41 == 1) {
        r7 = 0x140;
        r5 = 0x28;
        r6 = 0xf0;
    }
    *G<u32>(r0 + 0xcc) = r11;
    *G<u16>(r0 + 0xd0) = (r6 + (0xf0 - r2)) - r12;
    *G<u16>(r0 + 0xd2) = (u32)(u16)((r5 + (r7 - r1)) - r3);
    *G<u16>(r0 + 0xd4) = r2;
    *G<u16>(r0 + 0xd6) = r1;
    if ((u32)(u16)((r5 + (r7 - r1)) - r3) > 0xf0) { *G<u16>(r0 + 0xd2) = r9; }
    t43 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x37c), 1);
    t45 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x380), 1);
    t47 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x384), 1);
    t48 = (u32)sub_2B320C(r4, 0, 0, 0, f0, f1);
    t49 = xr.r1;
    t50 = *G<u32>(r4 + 0x3a8);
    r7 = r7 - r1;
    r5 = t50;
    r8 = 0xf0 - r2;
    r3 = 0;
    r6 = r6 + (0xf0 - r2);
    r0 = t48;
    r14 = 0;
    r1 = t49;
    r2 = 0;
    if (t50 != 0) {
        t51 = (u32)sub_2FE628(r5, 0, 0, 0, 0.0f);
        t54 = (u32)sub_2FE548(*G<u32>(r5 + 0x30), 1, 0, 0, 0.0f, 1.0f, 0, 0, f16, 0.0f);
        t55 = xr.r1;
        r0 = t54;
        f17 = 0.0f;
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t56 = *G<u32>(r4 + 0x3b0);
    r5 = t56;
    r7 = 0x540a10;
    r6 = 0x5b1d60;
    if (t56 != 0) {
        t58 = (u32)sub_303094(*G<u32>(r7), 9);
        r0 = t58;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r4 = t58;
        if (t58 == 0) goto L_238f08;
        goto L_238f38;
    }
    t59 = *G<u32>(r6);
    r0 = t59;
    if (t59 != 0) {
        *G<u32>(r6) = r9;
        t60 = *G<u32>(r7);
        t61 = (u32)sub_303094(t60, 9);
        if (t61 != 0) { t62 = (u32)sub_303084(0, t61, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t61 != 0) { t63 = xr.r1; }
        r4 = t60;
        r1 = ((t61 != 0) ? t63 : t61);
        r0 = ((t61 != 0) ? t62 : ((t61 != 0) ? t60 : t61));
        r2 = 0;
        r14 = 0;
    }
L_238efc:
    return (xr.r1 = r1, r0);
L_238f08:
    t65 = (u32)sub_303E90(*G<u32>(r7), 9);
    *G<u32>(fr) = r9;
    *G<u32>(fr + 4) = r9;
    t67 = (u32)sub_304688(*G<u32>(r7), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t68 = xr.r1;
    *G<u32>(r6) = r9;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t67;
L_238f38:
    t69 = *G<u32>(r6);
    r0 = t69;
    if (t69 == r5) goto L_238efc;
    *G<u32>(r6) = r5;
    t70 = (u32)sub_2D7314(r4, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x399) = r9;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr) = r9;
    *G<u32>(fr + 4) = r9;
    t71 = (u32)sub_3095D4(r4, r5, r9, r9, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    t72 = xr.r1;
    return (xr.r1 = t72, t71);
}

// 0x3de204: machine-generated draft
// not decompiled yet: sub_27B7D8, sub_27B964, sub_321E1C, sub_37F5DC, sub_37F6E8, sub_37F7BC, sub_37F850, sub_37F880, sub_37FA34, sub_4116BC, sub_41C448
GFUNC(0x3de204, u32, sub_3DE204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 sv_3de38c_r4{}, t1{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t72{}, t73{}, t74{}, t75{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t87{}, t9{};
    bool cnd_3de38c{}, cnd_3de400{}, cnd_3de410{}, cnd_3de444{}, cnd_3de454{}, cnd_3de4bc{}, cnd_3de5ac{};
    u32 fl_3de204a{}, fl_3de204b{};
    const Frame fr(344);   // 344 bytes of locals
    t1 = *G<u32>(r0 + 0x90);
    *G<u8>(r0 + 0x79) = 1;
    fl_3de204a = t1;
    fl_3de204b = 0;
    r6 = r0;
    r4 = 1;
    r11 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27B964();
        t3 = *G<u32>(t2);
        t4 = *G<u32>(r6 + 0x90);
        t7 = vcall(t3, 1, t4, *G<u32>(*G<u32>(t3) + 4), r3);
        *G<u32>(r6 + 0x90) = r11;
        r0 = t7;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r6 + 0x94) = 0x64000;
    *G<u32>(r6 + 0x98) = r11;
    t8 = (u32)sub_27B964();
    t9 = *G<u32>(t8);
    t13 = vcall(t9, 0, *G<u32>(r6 + 0x94), 0x20);
    *G<u32>(r6 + 0x90) = t13;
    t14 = *G<u32>(r6 + 8);
    r1 = 0;
    r0 = t13;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r10 = t14;
L_3de274:
    *G<u32>(fr + 0x128) = 0;
    *G<u8>(fr + 0x2c) = r11;
    t15 = (u32)sub_37F850(2);
    t16 = (u32)sub_27B964();
    t20 = vcall(*G<u32>(t16), 0, t15, 0x20);
    *G<u32>(fr + 0x12c) = t20;
    t21 = (u32)sub_37F5DC(fr + 0x28, t20, t15, 2);
    r0 = t21;
    r1 = 0;
    r14 = 0;
    r4 = t15;
    r2 = 0;
    r3 = 0;
    r9 = 0;
L_3de2c8:
    t22 = *G<u32>(r6 + 0x20);
    t23 = *G<u32>(r6 + 0x24);
    *G<u32>(fr + 0x18) = t22;
    *G<u32>(fr + 0x1c) = t23;
    t24 = (u32)sub_27B7D8(fr + 0x20, fr + 0x18);
    t25 = (u32)sub_41C448(fr + 0x20, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = (u32)(s32)*G<s8>(fr + 0x2c);
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        *G<u32>(fr + 0x74) = *G<u32>(fr + 0);
        *G<u32>(fr + 0x78) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x7c) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x80) = *G<u32>(fr + 0xc);
        t31 = *G<u32>(fr + 0x10);
        *G<u8>(fr + 0xaa) = 1;
        *G<u32>(fr + 0x84) = t31;
        *G<u8>(fr + 0x87) = r11;
        r0 = t31;
        r2 = 1;
    }
    t32 = *G<u32>(r6 + 0x30);
    if ((t32 != 0) && (r1 != 0)) { *G<u32>(fr + 0x6c) = t32; }
    t33 = (u32)sub_37F6E8(fr + 0x28, r6 + 0x38, 0x40, 1);
    t34 = *G<u32>(r6 + 0x28);
    if (t34 != 0) { t35 = *G<u32>(r6 + 0x2c); }
    t36 = (((t34 != 0) && (((t34 != 0) ? t35 : 0x40) != 0)) ? (fr + 0x28) : t33);
    if ((t34 != 0) && (((t34 != 0) ? t35 : 0x40) != 0)) { t37 = (u32)sub_37F7BC(t36, t34, ((t34 != 0) ? t35 : 0x40)); }
    t38 = *G<u8>(r6 + 0xc);
    r0 = t38;
    r2 = ((t34 != 0) ? t35 : 0x40);
    r3 = 1;
    r1 = t34;
    r14 = 0;
    if (t38 != 0) {
        t39 = *G<u8>(r6 + 0x18);
        if (t39 != 0) { t40 = *G<u32>(r6 + 0x88); }
        if (t39 != 0) { t41 = *G<u32>(r6 + 0x8c); }
        if (t39 != 0) { t42 = *G<u8>(r6 + 0xd); }
        if (t39 == 0) { t43 = *G<u32>(r6 + 0x10); }
        if (t39 == 0) { t44 = *G<u32>(r6 + 0x14); }
        r0 = ((t39 != 0) ? t42 : t39);
        r4 = ((t39 == 0) ? t43 : ((t39 != 0) ? t40 : r4));
        r5 = ((t39 == 0) ? t44 : ((t39 != 0) ? t41 : r5));
        if (t39 != 0) {
        L_3de38c:
            cnd_3de38c = ((s32)r4 > (s32)0xa0) || ((s32)r5 > (s32)0x78);
            sv_3de38c_r4 = ((((s32)r4 > (s32)0xa0) || ((s32)r5 > (s32)0x78)) ? (u32)((s32)r4 >> 1) : r4);
            r5 = ((((s32)r4 > (s32)0xa0) || ((s32)r5 > (s32)0x78)) ? (u32)((s32)r5 >> 1) : r5);
            r4 = sv_3de38c_r4;
            if (cnd_3de38c) goto L_3de38c;
            r7 = ((r0 == 1) ? 8 : r7);
            if (r0 != 1) {
                t45 = (((r0 != 2) && (r0 != 3)) ? 0 : (((r0 == 2) || (r0 == 3)) ? 0x10 : r7));
                r7 = t45;
                r8 = ((r0 == 2) ? 0x10 : r8);
                if (r0 == 2) goto L_3de3d8;
                r8 = ((r0 != 3) ? 0 : r8);
                if (r0 != 3) goto L_3de3d8;
            }
            r8 = 8;
        L_3de3d8:
            t46 = (u32)sub_321E1C(r4, r7);
            t47 = xr.r1;
            r1 = t47;
            r0 = t46;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t47 != 0) {
                r0 = r7 + (r7 >> 0x1f);
                r4 = (((s32)r1 > (s32)(u32)((s32)(r7 + (r7 >> 0x1f)) >> 1)) ? (r4 - r1) : r4);
                if ((s32)r1 <= (s32)(u32)((s32)(r7 + (r7 >> 0x1f)) >> 1)) {
                    cnd_3de400 = (s32)(r4 + (r7 - r1)) <= (s32)0xa0;
                    r0 = r7 - r1;
                    r4 = r4 + (r7 - r1);
                    if (!(cnd_3de400)) {
                    L_3de410:
                        cnd_3de410 = (s32)(r4 - r7) > (s32)0xa0;
                        r4 = r4 - r7;
                        if (cnd_3de410) goto L_3de410;
                    }
                }
            }
            t48 = (u32)sub_321E1C(r5, r8);
            t49 = xr.r1;
            r0 = t48;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t49 != 0) {
                r0 = r8 + (r8 >> 0x1f);
                r5 = (((s32)r1 > (s32)(u32)((s32)(r8 + (r8 >> 0x1f)) >> 1)) ? (r5 - r1) : r5);
                if ((s32)r1 <= (s32)(u32)((s32)(r8 + (r8 >> 0x1f)) >> 1)) {
                    cnd_3de444 = (s32)(r5 + (r8 - r1)) <= (s32)0x78;
                    r0 = r8 - r1;
                    r5 = r5 + (r8 - r1);
                    if (!(cnd_3de444)) {
                    L_3de454:
                        cnd_3de454 = (s32)(r5 - r8) > (s32)0x78;
                        r5 = r5 - r8;
                        if (cnd_3de454) goto L_3de454;
                    }
                }
            }
        }
        t50 = *G<u8>(fr + 0x2c);
        t51 = *G<u8>(r6 + 0xd);
        if (t50 != 0) { *G<u32>(fr + 0x38) = r4; }
        if (t50 != 0) { *G<u32>(fr + 0x3c) = r5; }
        if (t50 != 0) { *G<u8>(fr + 0xab) = t51; }
        r1 = t50;
        r0 = t51;
    }
    if (r9 == 0) goto L_3de4d0;
    *G<u32>(fr + 8) = *G<u8>(r6 + 0x84);
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0x10) = 0x20002;
    *G<u32>(fr + 0x14) = r11;
    t53 = *G<u8>(r6 + 4);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = t53;
    t54 = *G<u32>(r6 + 0x80);
    t55 = *G<u32>(r6 + 0x88);
    t57 = (u32)sub_37F880(fr + 0x28, t54, t55, *G<u32>(r6 + 0x8c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t57;
    r14 = 0;
L_3de4b0:
    *G<u32>(r6 + 0x98) = r0;
    if (r0 == 0) goto L_3de528;
    *G<u8>(r6 + 0x79) = r11;
    cnd_3de4bc = (r9 + 1) < 2;
    r9 = r9 + 1;
    if (cnd_3de4bc) goto L_3de2c8;
    goto L_3de564;
L_3de4d0:
    *G<u32>(fr + 0x18) = 2;
    *G<u32>(fr + 0x1c) = 0x20002;
    *G<u32>(fr + 0x20) = r11;
    *G<u32>(fr + 0x24) = r11;
    t58 = *G<u8>(r6 + 0x84);
    t59 = *G<u8>(r6 + 4);
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0x10) = t58;
    *G<u32>(fr + 0x14) = 1;
    *G<u32>(fr + 0xc) = t59;
    t60 = *G<u32>(r6 + 0x88);
    t61 = *G<u32>(r6 + 0x8c);
    *G<u32>(fr + 0) = t60;
    *G<u32>(fr + 4) = t61;
    t62 = *G<u32>(r6 + 0x7c);
    t63 = *G<u32>(r6 + 0x90);
    t65 = (u32)sub_37FA34(fr + 0x28, t63, *G<u32>(r6 + 0x94), t62, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32), *G<u32>(fr + 36));
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3de4b0;
L_3de528:
    t66 = (u32)sub_4116BC(fr + 0x28);
    r0 = t66;
    r1 = 0;
    r14 = 0;
    if ((t66 + 9) == 0) goto L_3de5ac;
    t67 = (u32)sub_27B964();
    t68 = *G<u32>(t67);
    t69 = *G<u32>(r6 + 0x90);
    t72 = vcallx(t68, 1, t69, *G<u32>(*G<u32>(t68) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r6 + 0x90) = r11;
    *G<u32>(r6 + 0x94) = r11;
    *G<u8>(r6 + 0x79) = 2;
    r0 = 2;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_3de564:
    *G<u8>(fr + 0x2c) = r11;
    t73 = (u32)sub_27B964();
    t74 = *G<u32>(t73);
    t75 = *G<u32>(fr + 0x12c);
    t78 = vcallx(t74, 1, t75, *G<u32>(*G<u32>(t74) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t79 = *G<u32>(fr + 0x128);
    *G<u8>(fr + 0x2c) = r11;
    r0 = t79;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t79 != 0) goto L_3de274;
    t80 = *G<u32>(r6 + 0x98);
    if (t80 != 0) { *G<u8>(r6 + 0x79) = r11; }
    r0 = ((t80 != 0) ? 1 : t80);
    if (t80 != 0) goto L_3de5a4;
L_3de5a4:
    return r0;
L_3de5ac:
    cnd_3de5ac = (s32)r10 <= (s32)1;
    r10 = (((s32)r10 <= (s32)1) ? 0xffffffff : r10);
    if (cnd_3de5ac) goto L_3de5e4;
    if (r9 == 0) goto L_3de614;
L_3de5c0:
    r0 = 0xa;
L_3de5c4:
    t81 = *G<u8>(r6 + 0x7a);
    if (t81 != 0) { *G<u32>(fr + 0x128) = ((t81 != 0) ? 1 : t81); }
    r10 = (((s32)(r10 - r0) < (s32)1) ? 1 : (r10 - r0));
    r0 = ((t81 != 0) ? 1 : t81);
    if (t81 != 0) goto L_3de564;
L_3de5e4:
    t82 = (u32)sub_27B964();
    t83 = *G<u32>(t82);
    t84 = *G<u32>(r6 + 0x90);
    t87 = vcallx(t83, 1, t84, *G<u32>(*G<u32>(t83) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r6 + 0x90) = r11;
    *G<u32>(r6 + 0x94) = r11;
    *G<u8>(r6 + 0x79) = 7;
    r0 = 7;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_3de564;
L_3de614:
    r0 = (u32)((s32)(r10 + (r10 >> 0x1f)) >> 1);
    if ((s32)(u32)((s32)(r10 + (r10 >> 0x1f)) >> 1) >= (s32)0xa) goto L_3de5c4;
    goto L_3de5c0;
}
