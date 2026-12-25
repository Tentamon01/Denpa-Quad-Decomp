// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1c9884: machine-generated draft
// not decompiled yet: sub_2FE420, sub_2FE4A8, sub_318C5C
GFUNC(0x1c9884, u32, sub_1C9884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{};
    float t10{}, t8{}, t9{};
    bool cnd_1c98ec{};
    t1 = *G<u8>(r0 + 0x10);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(t2);
    r4 = t2;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u32>(t4);
        r1 = t4;
        f16 = 0.0f;
        r5 = 0;
        r2 = t5;
        if ((t5 & 4) == 0) goto L_1c98dc;
        t7 = (u32)sub_318C5C(*G<u32>(r0 + 0x10), 2);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        if (t7 == 0) goto L_1c9908;
    }
L_1c98d4:
    return r0;
L_1c98dc:
    t8 = *G<float>(r1 + 4);
    f1 = t8;
    if (t8 == f16) goto L_1c98d4;
    t9 = *G<float>(r4 + 8);
    *G<float>(r4 + 8) = t9 + f0;
    t10 = *G<float>(r1 + 4);
    cnd_1c98ec = !(t10 <= (t9 + f0));
    f1 = t10;
    f0 = t9 + f0;
    if (cnd_1c98ec) goto L_1c98d4;
L_1c9908:
    t12 = (u32)sub_2FE4A8(*G<u32>(r4), 1, 0, 0, 1.0f, f16, 0, 0, f2, f3);
    t14 = *G<u8>(*G<u32>(r4 + 4) + 0xe);
    r0 = t14;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 6) {
        t16 = (u32)sub_2FE420(*G<u32>(r4), 6, 0, 0, f16);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    return r0;
}

// 0x1c9954: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1c9954, u32, sub_1C9954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1c9958: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1c9958, u32, sub_1C9958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1c9980: machine-generated draft
// not decompiled yet: sub_317720, sub_317A5C
GFUNC(0x1c9980, u32, sub_1C9980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x2c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_317720(r4 + 0x28, 0, 0, 0, f0);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x1c);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x20);
        *G<u32>(fr + 8) = *G<u32>(r4 + 0x24);
        t6 = (u32)sub_317A5C(r4 + 0xc, fr + 0);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1c99cc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1c99cc, u32, sub_1C99CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c8954;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1c99dc: machine-generated draft
// not decompiled yet: sub_31F940, sub_320C24, sub_32E018, sub_32E694, sub_32E6F4
GFUNC(0x1c99dc, u32, sub_1C99DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_320C24(0x1c00, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_32E6F4(r0);
        *G<u32>(0x1bf4 + t3) = 0;
        *G<u32>(0x1bf8 + t3) = 0;
        r1 = 0;
        r14 = 0;
        r0 = t3;
        r2 = 0x1bf4;
        r3 = 0x1bf8;
    }
    *G<u32>(r4) = r0;
    t4 = (u32)sub_32E694(0x280, 0x1e0);
    t5 = (u32)sub_31F940(t4 << 2, 0, 0, r3);
    *G<u32>(*G<u32>(r4) + 0x1bf4) = t5;
    return sub_32E018(0, t5, t4);
}

// 0x1c9a58: machine-generated draft
// not decompiled yet: sub_212990, sub_31F940, sub_320C24, sub_321408, sub_3216CC, sub_321AB0, sub_322234, sub_322B4C, sub_32E074, sub_3FBFF4, sub_3FC600, sub_3FC890, sub_3FC8C0, sub_3FF418
GFUNC(0x1c9a58, u32, sub_1C9A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t98{};
    float t2{}, t24{}, t3{}, t4{}, t5{};
    bool cnd_1c9be4{}, cnd_1c9c04{}, cnd_1c9c8c{}, cnd_1c9c98{}, cnd_1c9d80{}, cnd_1c9db8{}, cnd_1c9e90{}, cnd_1c9ed0{}, cnd_1c9f30{}, cnd_1c9f54{};
    u32 fl_1c9d5ca{}, fl_1c9d5cb{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    t1 = *G<u32>(r0);
    t2 = *G<float>(fr + 0x80);
    t3 = *G<float>(fr + 0x84);
    t4 = *G<float>(fr + 0x78);
    t5 = *G<float>(fr + 0x7c);
    r5 = r0;
    r4 = t1;
    f0 = t2;
    f3 = t3;
    r9 = 0;
    f1 = t4;
    f2 = t5;
    r0 = fr + 0x78;
    if (r1 != 0) {
        *G<u16>(r4 + 0x1bdc) = r2;
        *G<u16>(r4 + 0x1bde) = r3;
        *G<u32>(0x1be0 + r4) = r1;
        *G<float>(r4 + 0x1be8) = f1;
        *G<float>(r4 + 0x1be4) = f2;
        *G<float>(r4 + 0x1bec) = f0;
        *G<float>(r4 + 0x1bf0) = f3;
        t6 = (u32)sub_322234(r4 + 4, 0x1bd8);
        t8 = (u32)sub_32E074(0, r4 + 4, r4 + 0x1bdc, 0);
        t9 = xr.r1;
        r0 = t8;
        r10 = r4 + 0x1b00;
        r6 = r4 + 0x1be4;
        r7 = r4 + 0x1bec;
        r8 = r4 + 0x1bf0;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_1c9afc;
    }
    return 0;
L_1c9afc:
    t10 = *G<u32>(r5);
    t11 = *G<u32>(t10 + 0x1bf8);
    r7 = t10;
    r8 = t10 + 0x1bf8;
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r8) = r9;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_3FC890(fr + 0x10, 0, 0, r3);
    *G<u32>(t13 + 8) = r9;
    *G<u32>(t13 + 0xc) = r9;
    *G<u32>(t13 + 0x10) = r9;
    *G<u32>(t13 + 0x14) = r9;
    t14 = (u32)sub_3FBFF4(t13, 0x49d154, 0x10, 0);
    t15 = *G<u32>(fr + 0x24);
    t16 = *G<u32>(r7 + 0x18);
    if (t15 != 0) { t17 = (u32)sub_322B4C(t15, 0, 0, 0); }
    *G<u32>(fr + 0x20) = (t16 + 7) & 0xfffffff8;
    t18 = (u32)sub_31F940((t16 + 7) & 0xfffffff8, 0, 0, 0);
    *G<u32>(fr + 0x24) = t18;
    t19 = (u32)sub_3FC600(fr + 0x10, r7 + 0x29, t18, t16);
    t20 = *G<u32>(fr + 0x24);
    t21 = *G<u32>(t20 + (t16 - 4));
    *G<u32>(fr + 0x44) = t21;
    r4 = (t16 - 4) & 3;
    r0 = t16 - 4;
    r5 = (t16 - 4) - ((t16 - 4) & 3);
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t20;
    r9 = 0;
    if ((t16 - 4) != ((t16 - 4) & 3)) {
        t22 = *G<u32>(0x5b1e90);
        r0 = t22;
        if ((t22 & 1) == 0) {
            t23 = (u32)sub_321408(0x5b1e90, r1, r2, r3);
            t24 = xr.s0;
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t24;
            if (t23 != 0) {
                r10 = 0x60af54;
                r12 = 0x4c11db7;
                r1 = 0;
            L_1c9bdc:
                r2 = 4;
                r0 = r1 << 0x18;
            L_1c9be4:
                t25 = (((r0 & 0x80000000) == 0) ? ((((r0 & 0x80000000) != 0) ? (r12 ^ (r0 << 1)) : r0) << 1) : (((r0 & 0x80000000) != 0) ? (r12 ^ (r0 << 1)) : r0));
                t26 = (((t25 & 0x80000000) == 0) ? ((((t25 & 0x80000000) != 0) ? (r12 ^ (t25 << 1)) : t25) << 1) : (((t25 & 0x80000000) != 0) ? (r12 ^ (t25 << 1)) : t25));
                cnd_1c9be4 = r2 != 1;
                r0 = t26;
                r2 = r2 - 1;
                if (cnd_1c9be4) goto L_1c9be4;
                *G<u32>(r10 + (r1 << 2)) = rev32(r0);
                cnd_1c9c04 = (r1 + 1) < 0x100;
                r0 = rev32(r0);
                r1 = r1 + 1;
                if (cnd_1c9c04) goto L_1c9bdc;
                r0 = 0x5b1e90;
            }
        }
        r0 = 0x60af54;
        r10 = r6;
        r11 = (r6 + r5) - r6;
        r2 = ~r9;
        r1 = 0xffffffff;
        r3 = rev32(~r9);
        r12 = 0xffffffff + (u32)((s32)((r6 + r5) - r6) >> 2);
        if ((s32)(0xffffffff + (u32)((s32)((r6 + r5) - r6) >> 2)) > (s32)0) {
            r2 = r11 << 0x1d;
            r1 = r10 - 4;
            if (!((s32)(r11 << 0x1d) < 0)) {
                t27 = *G<u32>(r1 + 4);
                t28 = *G<u32>(r0 + (((t27 ^ r3) & 0xff) << 2));
                t29 = *G<u32>(r0 + (((t28 ^ ((t27 ^ r3) >> 8)) & 0xff) << 2));
                t30 = *G<u32>(r0 + (((t29 ^ ((t28 ^ ((t27 ^ r3) >> 8)) >> 8)) & 0xff) << 2));
                t31 = (t30 ^ ((t29 ^ ((t28 ^ ((t27 ^ r3) >> 8)) >> 8)) >> 8)) & 0xff;
                t33 = *G<u32>(r0 + (t31 << 2)) ^ ((t30 ^ ((t29 ^ ((t28 ^ ((t27 ^ r3) >> 8)) >> 8)) >> 8)) >> 8);
                r2 = t30 ^ ((t29 ^ ((t28 ^ ((t27 ^ r3) >> 8)) >> 8)) >> 8);
                r1 = r1 + 4;
                r3 = t33;
            }
            t34 = *G<u32>(r1 + 4);
            cnd_1c9c8c = (u32)((s32)r12 >> 1) == 0;
            r2 = (u32)((s32)r12 >> 1);
            r12 = t34;
            if (!(cnd_1c9c8c)) {
            L_1c9c98:
                t35 = *G<u32>(r0 + (((r3 ^ r12) & 0xff) << 2));
                t36 = *G<u32>(r1 + 8);
                t37 = *G<u32>(r1 + 0xc);
                t38 = *G<u32>(r0 + (((t35 ^ ((r3 ^ r12) >> 8)) & 0xff) << 2));
                t39 = *G<u32>(r0 + (((t38 ^ ((t35 ^ ((r3 ^ r12) >> 8)) >> 8)) & 0xff) << 2));
                t40 = (t39 ^ ((t38 ^ ((t35 ^ ((r3 ^ r12) >> 8)) >> 8)) >> 8)) & 0xff;
                t41 = *G<u32>(r0 + (t40 << 2));
                t42 = t41 ^ ((t39 ^ ((t38 ^ ((t35 ^ ((r3 ^ r12) >> 8)) >> 8)) >> 8)) >> 8);
                t43 = *G<u32>(r0 + (((t42 ^ t36) & 0xff) << 2));
                t44 = *G<u32>(r0 + (((t43 ^ ((t42 ^ t36) >> 8)) & 0xff) << 2));
                t45 = *G<u32>(r0 + (((t44 ^ ((t43 ^ ((t42 ^ t36) >> 8)) >> 8)) & 0xff) << 2));
                t46 = (t45 ^ ((t44 ^ ((t43 ^ ((t42 ^ t36) >> 8)) >> 8)) >> 8)) & 0xff;
                t47 = *G<u32>(r0 + (t46 << 2));
                t48 = t47 ^ ((t45 ^ ((t44 ^ ((t43 ^ ((t42 ^ t36) >> 8)) >> 8)) >> 8)) >> 8);
                cnd_1c9c98 = r2 != 1;
                r3 = t48;
                r12 = t37;
                r1 = r1 + 8;
                r14 = t41;
                r9 = t47;
                r2 = r2 - 1;
                if (cnd_1c9c98) goto L_1c9c98;
            }
        }
        r1 = 0xffffffff + (u32)((s32)r11 >> 2);
        if (!((s32)(0xffffffff + (u32)((s32)r11 >> 2)) < 0)) {
            t49 = *G<u32>(r10 + (r1 << 2));
            t50 = *G<u32>(r0 + (((t49 ^ r3) & 0xff) << 2));
            t51 = *G<u32>(r0 + (((t50 ^ ((t49 ^ r3) >> 8)) & 0xff) << 2));
            t52 = *G<u32>(r0 + (((t51 ^ ((t50 ^ ((t49 ^ r3) >> 8)) >> 8)) & 0xff) << 2));
            t53 = (t52 ^ ((t51 ^ ((t50 ^ ((t49 ^ r3) >> 8)) >> 8)) >> 8)) & 0xff;
            t54 = *G<u32>(r0 + (t53 << 2));
            t55 = t54 ^ ((t52 ^ ((t51 ^ ((t50 ^ ((t49 ^ r3) >> 8)) >> 8)) >> 8)) >> 8);
            r1 = t52 ^ ((t51 ^ ((t50 ^ ((t49 ^ r3) >> 8)) >> 8)) >> 8);
            r2 = t53;
            r0 = t54;
            r3 = t55;
        }
        r0 = ~r3;
        r9 = rev32(~r3);
    }
    fl_1c9d5ca = r4;
    fl_1c9d5cb = 0;
    if (r4 != 0) {
        r3 = r6 + r5;
        r12 = 0;
        r0 = ~r9;
        r5 = ((fl_1c9d5ca > fl_1c9d5cb) ? 0x4c11db7 : r5);
        if (fl_1c9d5ca > fl_1c9d5cb) {
        L_1c9d78:
            r1 = *G<u8>(r3);
            r3 = r3 + 1;
            r2 = 4;
        L_1c9d80:
            t57 = (((r1 >> 7) == (r0 >> 0x1f)) ? ((((r1 >> 7) != (r0 >> 0x1f)) ? (r5 ^ (r0 << 1)) : r0) << 1) : (((r1 >> 7) != (r0 >> 0x1f)) ? (r5 ^ (r0 << 1)) : r0));
            t58 = (((((r1 << 0x19) >> 0x18) >> 7) != (t57 >> 0x1f)) ? (r5 ^ (t57 << 1)) : t57);
            cnd_1c9d80 = r2 != 1;
            r6 = ((r1 << 0x19) >> 0x18) >> 7;
            r0 = (((((r1 << 0x19) >> 0x18) >> 7) == (t57 >> 0x1f)) ? (t58 << 1) : t58);
            r2 = r2 - 1;
            r1 = (((r1 << 0x19) >> 0x18) << 0x19) >> 0x18;
            if (cnd_1c9d80) goto L_1c9d80;
            cnd_1c9db8 = (r12 + 1) < r4;
            r12 = r12 + 1;
            if (cnd_1c9db8) goto L_1c9d78;
        }
        r9 = ~r0;
    }
    t59 = *G<u32>(fr + 0x44);
    r0 = t59;
    if (r9 != t59) goto L_1c9e28;
    t60 = *G<u32>(fr + 0x20);
    *G<u32>(r7 + 0x1bfc) = t60;
    t61 = (u32)sub_31F940(t60, 0, 0, r3);
    *G<u32>(r8) = t61;
    t62 = *G<u32>(fr + 0x24);
    t64 = (u32)sub_3216CC(t61, t62, *G<u32>(r7 + 0x1bfc), 0);
    t65 = xr.r1;
    t66 = *G<u32>(fr + 0x1c);
    if (t66 != 0) { t67 = (u32)sub_322B4C(t66, 0, 0, 0); }
    t68 = *G<u32>(fr + 0x24);
    r0 = t68;
    r7 = r7 + 0x1bfc;
    r1 = t65;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 0x10;
    if (t68 == 0) goto L_1c9fcc;
L_1c9e14:
    t69 = (u32)sub_322B4C(r0, 0, 0, r3);
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c9fcc;
L_1c9e28:
    t70 = (u32)sub_320C24(0xc, 0, 0, r3);
    t71 = xr.r1;
    r9 = r7 + 4;
    r1 = t71;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t70;
    if (t70 != 0) {
        t72 = *G<u32>(r9 + 0x14);
        *G<u32>(r4 + 4) = t72;
        *G<u32>(r4 + 8) = 0;
        t73 = (u32)sub_31F940(t72 << 1, 0, 0, r4 + 4);
        *G<u32>(r4) = t73;
        r0 = t73;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t74 = *G<u32>(r9 + 0x14);
    t75 = (((s32)(1 + (u32)((s32)(((r9 + 0x25) + t74) - (r9 + 0x25)) >> 1)) > (s32)1) ? (((r9 + 0x25) + t74) - (r9 + 0x25)) : ((r9 + 0x25) + t74));
    t76 = (((s32)(1 + (u32)((s32)(((r9 + 0x25) + t74) - (r9 + 0x25)) >> 1)) > (s32)1) ? (1 + (u32)((s32)t75 >> 1)) : t75);
    r0 = 1;
    r2 = t76;
    r1 = r9 + 0x25;
    r12 = 1 + (u32)((s32)(((r9 + 0x25) + t74) - (r9 + 0x25)) >> 1);
    r3 = 1;
    if ((s32)(1 + (u32)((s32)(((r9 + 0x25) + t74) - (r9 + 0x25)) >> 1)) > (s32)1) {
    L_1c9e90:
        t77 = *G<u32>(r4 + 8);
        t78 = *G<u32>(r4);
        t79 = *G<u16>(r1);
        *G<u16>(t78 + (t77 << 1)) = t79;
        t80 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = t80 + 1;
        cnd_1c9e90 = (s32)r2 > (s32)(r0 + 1);
        r12 = t77;
        r3 = t80 + 1;
        r5 = t79;
        r1 = r1 + 2;
        r0 = r0 + 1;
        if (cnd_1c9e90) goto L_1c9e90;
    }
    t81 = *G<u32>(r4 + 8);
    t82 = *G<u32>(r4);
    r0 = t81;
    r5 = t82;
    r8 = t82 + (t81 << 1);
    if (t82 != (t82 + (t81 << 1))) {
    L_1c9ed0:
        t83 = (u32)sub_3FF418(r5);
        cnd_1c9ed0 = (r5 + 2) != r8;
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 2;
        if (cnd_1c9ed0) goto L_1c9ed0;
    }
    t84 = *G<u32>(r7 + 0x1bf8);
    r6 = r7 + 0x1bf8;
    r5 = 0;
    r0 = t84;
    if (t84 != 0) {
        t85 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r6) = r5;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = *G<u32>(r9 + 0x14);
    *G<u32>(r7 + 0x1bfc) = t86 >> 1;
    t87 = (u32)sub_31F940(t86 >> 1, 0, 0, r3);
    *G<u32>(r6) = t87;
    t88 = *G<u32>(r7 + 0x1bfc);
    r0 = t87;
    r7 = r7 + 0x1bfc;
    r1 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t88 != 0) {
        cnd_1c9f30 = (r1 & 1) != 1;
        r1 = r1 & 1;
        if (!(cnd_1c9f30)) {
            t90 = *G<u8>(*G<u32>(r4));
            *G<u8>(r0) = t90;
            r2 = t90;
        }
        t91 = *G<u32>(r7);
        r0 = t91;
        if (t91 > r1) {
        L_1c9f54:
            t92 = *G<u32>(r4);
            t93 = *G<u32>(r6);
            *G<u8>(t93 + r1) = *G<u8>(t92 + (r1 << 1));
            t95 = *G<u32>(r4);
            t96 = *G<u32>(r6);
            *G<u8>(t96 + (r1 + 1)) = *G<u8>((t95 + (r1 << 1)) + 2);
            t98 = *G<u32>(r7);
            cnd_1c9f54 = t98 > (r1 + 2);
            r0 = t98;
            r3 = t96;
            r2 = r1 + 1;
            r1 = r1 + 2;
            if (cnd_1c9f54) goto L_1c9f54;
        }
    }
    if (r4 != 0) {
        t100 = (u32)sub_322B4C(*G<u32>(r4), 0, 0, r3);
        t101 = (u32)sub_321AB0(r4, 0, 0, 0);
        t102 = xr.r1;
        r0 = t101;
        r1 = t102;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t104 = (u32)sub_212990(*G<u32>(r6));
    t105 = *G<u32>(fr + 0x1c);
    if (t105 != 0) { t106 = (u32)sub_322B4C(t105, 0, 0, 0); }
    t107 = *G<u32>(fr + 0x24);
    r0 = t107;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 0x10;
    if (t107 != 0) goto L_1c9e14;
L_1c9fcc:
    t108 = (u32)sub_3FC8C0(r4, 0, 0, r3);
    return 1;
}

// 0x1c9ff4: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B4C, sub_32E6C8
GFUNC(0x1c9ff4, u32, sub_1C9FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t2{}, t5{}, t8{}, t9{};
    t2 = (u32)sub_32E6C8();
    t5 = (u32)sub_322B4C(*G<u32>(*G<u32>(r0) + 0x1bf4), 0, 0, 0);
    *G<u32>(*G<u32>(r0) + 0x1bf4) = 0;
    t8 = *G<u32>(*G<u32>(r0) + 0x1bf8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_322B4C(r0, 0, 0, r3);
        t10 = *G<u32>(r4);
        *G<u32>(t10 + 0x1bf8) = r5;
        r0 = t10 + 0x1bf8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r4);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_321AB0(r0, 0, 0, r3);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    return r0;
}

// 0x1ca07c: machine-generated draft
GFUNC(0x1ca07c, u32, sub_1CA07C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1ca088: machine-generated draft
// not decompiled yet: sub_234D14, sub_2CEA14, sub_2D5CEC, sub_2E0EC0, sub_2E104C, sub_2E1068, sub_2ED32C, sub_2F086C, sub_2F4CF8, sub_2F5278, sub_2F97E8, sub_2F9844, sub_2F9A0C, sub_306494, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x1ca088, u32, sub_1CA088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ca158{}, cnd_1ca22c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_2CEA14(fr + 4, *G<u32>(r0 + 0x10), 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.r1;
    t8 = *G<u8>(r0 + 0x254);
    r5 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r4 = 0;
    f17 = 0.20000000298023224f;
    r0 = t8;
    if (t8 != 0) {
        return sub_2F97E8(0x1be1, 0, 0, 0, f17, f1);
    }
    *G<u32>(fr + 0) = r4;
    t9 = (u32)sub_2F5278(0x1be0, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    r3 = 0;
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_3084E0();
        r4 = 0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 > 0) {
        L_1ca158:
            t11 = (u32)sub_2F086C(r4);
            t12 = *G<u32>(t11 + 0x10);
            *G<u32>(fr + 0) = *G<u32>(t12 + 0x14);
            *G<u32>(fr + 4) = *G<u32>(t12 + 0x18);
            *G<u32>(fr + 8) = *G<u32>(t12 + 0x1c);
            t16 = (u32)sub_234D14((r5 + ((r4 + (r4 << 3)) << 3)) + 0x14, 0);
            t17 = (u32)sub_2D5CEC(t16, fr + 0);
            t18 = (u32)sub_2E1068((r5 + ((r4 + (r4 << 3)) << 3)) + 0x14);
            t19 = (u32)sub_3084E0();
            cnd_1ca158 = t19 > ((r4 + 1) & 0xff);
            r0 = t19;
            r1 = 0;
            r14 = 0;
            r6 = r5 + ((r4 + (r4 << 3)) << 3);
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1ca158) goto L_1ca158;
        }
    L_1ca1c0:
        t20 = (u32)sub_2E104C(r5 + 0x14);
        r0 = t20;
        r14 = 0;
        if (t20 != 0) {
            t24 = (u32)sub_2F9A0C(*G<u32>(*G<u32>(*G<u32>(r5 + 0x10) + 0x7c) + 0x10), 0, 0, 0, f16);
            *G<u8>(r5 + 0x254) = 1;
            t25 = (u32)sub_2F97E8(0x1be2, 0, 0, 0, f17, 0.0f);
            return sub_2ED32C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        }
        t26 = (u32)sub_3084E0();
        r4 = 0;
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 > 0) {
        L_1ca22c:
            t27 = (u32)sub_2E0EC0((r5 + ((r4 + (r4 << 3)) << 3)) + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t28 = (u32)sub_3084E0();
            cnd_1ca22c = t28 > ((r4 + 1) & 0xff);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1ca22c) goto L_1ca22c;
        }
        t29 = (u32)sub_2F4CF8();
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1ca1c0;
    }
    return r0;
}

// 0x1ca290: machine-generated draft
// not decompiled yet: sub_303BCC
GFUNC(0x1ca290, u32, sub_1CA290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x254);
    r1 = t1;
    if (t1 != 0) {
        return sub_303BCC(r0);
    }
    return r0;
}

// 0x1ca2a4: machine-generated draft
// not decompiled yet: sub_2E1118, sub_307ADC, sub_307B40, sub_31F1A0, sub_320C24
GFUNC(0x1ca2a4, u32, sub_1CA2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1ca334{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    if (r1 != 0) {
        if (r1 == 0x1b) goto L_1ca2c4;
    }
    r0 = 0;
L_1ca2c0:
    return r0;
L_1ca2c4:
    t1 = (u32)sub_320C24(0x258, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1ca2c0;
    t3 = *G<u32>(r4 + 4);
    t4 = *G<u32>(r4 + 0x18);
    t5 = (u32)sub_307B40(r0, t3);
    *G<u32>(t5) = 0x4c8968;
    *G<u32>(t5 + 0x10) = t4;
    t6 = (u32)sub_31F1A0(t5 + 0x14, 0x234d58, 0x48, 8);
    t8 = (u32)sub_307ADC(*G<u32>(t6 - 0x10));
    t9 = xr.r1;
    *G<u8>(t6 + 0x240) = ((t8 != 0) ? 1 : t8);
    r1 = t9;
    r4 = 0;
    r2 = 0;
    r0 = ((t8 != 0) ? 1 : t8);
    r3 = 0;
    r14 = 0;
    r5 = t6 - 0x14;
    r6 = 0xffffffff;
L_1ca334:
    *G<u32>(fr + 0) = r6;
    t10 = (u32)sub_2E1118((r5 + ((r4 + (r4 << 3)) << 3)) + 0x14, 0x46, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    cnd_1ca334 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1ca334) goto L_1ca334;
    return r5;
}

// 0x1ca374: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x1ca374, u32, sub_1CA374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c8968;
    t1 = (u32)sub_322B24(r0 + 0x14, 0x234dbc, 0x48, 8);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x1ca3a8: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x1ca3a8, u32, sub_1CA3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t17{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t16{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(2);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_308494(2);
    t9 = xr.r1;
    r4 = r0;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 >= 3) {
        t10 = (u32)sub_2FD338(0x1c72, 0, 0, 0, f18, f1);
        r3 = 0;
        r0 = t10;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t11 = (u32)sub_308494(1);
        t13 = (u32)sub_2FD338(((t11 != 2) ? 0x1c70 : ((t11 == 2) ? 0x1c71 : t11)), 0, 0, 0, f18, f1);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t16 = xr.s1;
    t17 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t16, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x1ca49c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1ca49c, u32, sub_1CA49C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1ca4c4: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED32C, sub_2ED344, sub_2ED7D4, sub_2ED7F8, sub_2ED878, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFAC, sub_2EE344, sub_2EE70C, sub_2EE7A0, sub_2EE8C4, sub_2EEAE0, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F5714, sub_2F58AC, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_303EEC, sub_303F58, sub_303FB4, sub_304228, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1ca4c4, u32, sub_1CA4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t135{}, t136{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t156{}, t158{}, t159{}, t16{}, t161{}, t17{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t49{}, t50{}, t51{}, t52{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t67{}, t68{}, t69{}, t70{}, t73{}, t74{}, t75{}, t76{}, t78{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t92{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t149{}, t153{};
    bool cnd_1ca5dc{}, cnd_1ca760{}, cnd_1ca8d8{}, cnd_1ca9a0{}, cnd_1caa40{}, cnd_1cab08{}, cnd_1cabac{}, cnd_1cade0{}, cnd_1cae24{};
    const Frame fr(448);   // 448 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t3 = (u32)sub_309358(2);
    t4 = (u32)sub_304228(fr + 0x148, t3);
    *G<u32>(r0 + 0x1ac) = *G<u32>(t4 + 4);
    *G<u8>(r0 + 0x1b0) = *G<u8>(t4 + 8);
    *G<u8>(r0 + 0x1b1) = *G<u8>(t4 + 9);
    *G<u8>(r0 + 0x1b2) = *G<u8>(t4 + 0xa);
    *G<u8>(r0 + 0x1b3) = *G<u8>(t4 + 0xb);
    *G<u32>(r0 + 0x1b4) = *G<u32>(t4 + 0xc);
    *G<u32>(r0 + 0x1b8) = *G<u32>(t4 + 0x10);
    *G<u32>(r0 + 0x1bc) = *G<u32>(t4 + 0x14);
    t13 = (u32)sub_309284(fr + 0x148, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_309358(1);
    t16 = (u32)sub_309340(fr + 0x120, t15);
    t17 = (u32)sub_2EEFB4(0);
    t19 = (u32)sub_309330(r0 + 0x1a8);
    *G<u32>(fr + 0x138) = *G<u32>(t19);
    *G<u32>(fr + 0x13c) = *G<u32>(t19 + 4);
    *G<float>(fr + 0x140) = *G<float>(t19 + 8) + 500.0f;
    t23 = (u32)sub_2EF1FC(fr + 0x138, 3, 1);
    t24 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t25 = (u32)sub_3084E0();
    r4 = r0;
    f21 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f24 = 0.5f;
    r5 = 0;
    r8 = 0;
    f16 = 0.10000000149011612f;
    f23 = 1.0f;
    r7 = fr + 8;
    r0 = t25;
    if (t25 > 0) {
    L_1ca5dc:
        t26 = (u32)sub_2F086C(r5);
        t27 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t26, 0, 0, f0);
        t28 = (u32)sub_2F9844(r7 + (((r5 << 3) - r5) << 2), 1, 0, r3, f23, f21, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r8;
        t29 = (u32)sub_2EE7A0(r7 + (((r5 << 3) - r5) << 2), r4 + 0x1a8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
        t30 = (u32)sub_3084E0();
        cnd_1ca5dc = t30 > ((r5 + 1) & 0xff);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r6 = r7 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1ca5dc) goto L_1ca5dc;
    }
    t31 = (u32)sub_306494();
    t32 = (u32)sub_30845C(fr + 0x104, t31, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t33 = (u32)sub_3085D8(fr + 0x104, 2, 3, 0, f21, f1, *G<u32>(fr + 0));
    t35 = (u32)sub_309330(fr + 0x104);
    *G<float>(fr + 0xf8) = -150.0f;
    *G<float>(fr + 0xfc) = f21;
    *G<float>(fr + 0x100) = f21;
    t36 = (u32)sub_31B9F4(t35, fr + 0xf8, fr + 0xec);
    *G<u32>(fr + 0) = r8;
    t37 = (u32)sub_2EE70C(fr + 0x120, fr + 0xec, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r8;
    t38 = (u32)sub_2EE7A0(r4 + 0x1a8, fr + 0x104, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    t39 = (u32)sub_304448(r4 + 0x1c0);
    t40 = (u32)sub_2EDE0C(r4 + 0x1c0, 1, 0);
    t41 = (u32)sub_2EDDB4(r4 + 0x1c0, 0x32);
    t42 = (u32)sub_2EDDE8(r4 + 0x1c0, 0, 0, 0, 650.0f);
    *G<float>(fr + 0xf8) = 3750.0f;
    *G<float>(fr + 0xec) = 3750.0f;
    *G<float>(fr + 0xf0) = 175.0f;
    *G<float>(fr + 0xf4) = 3650.0f;
    *G<float>(fr + 0xfc) = 300.0f;
    *G<float>(fr + 0x100) = 4450.0f;
    t43 = (u32)sub_304378(r4 + 0x1c0, fr + 0xf8, fr + 0xec, 0x5b8c20);
    t45 = (u32)sub_3084E0();
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x5b8c38;
    r5 = 0;
    f16 = 3750.0f;
    f19 = 300.0f;
    f20 = 4450.0f;
    f17 = 175.0f;
    f18 = 3650.0f;
    f22 = 650.0f;
    if (t45 > 0) {
    L_1ca760:
        t46 = (u32)sub_2F086C(r5);
        t49 = vcallx(t46, 3, 0, *G<u32>(*G<u32>(t46) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t50 = (u32)sub_3084E0();
        cnd_1ca760 = t50 > ((r5 + 1) & 0xff);
        r0 = t50;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1ca760) goto L_1ca760;
    }
    t51 = (u32)sub_308CEC(r4 + 0x1a8, 1);
    t52 = (u32)sub_308C28(r4 + 0x1a8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t55 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_2EDDE8(r4 + 0x1c0, 0, 0, 0, f22);
    t57 = (u32)sub_2EDDB4(r4 + 0x1c0, 0x32);
    t58 = (u32)sub_303EEC(2, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_2EEF20(0, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t60 = (u32)sub_2FD338(0x215a, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0xf8) = f16;
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = 155.0f;
    *G<float>(fr + 0xf4) = 3350.0f;
    *G<float>(fr + 0xfc) = 270.0f;
    *G<float>(fr + 0x100) = 2880.0f;
    t61 = (u32)sub_304378(r4 + 0x1c0, fr + 0xf8, fr + 0xec, 0x5b8c20);
    t63 = (u32)sub_3084E0();
    r8 = 1;
    r5 = 0;
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f25 = f22;
    f22 = f24;
    f24 = 0.20000000298023224f;
    if (t63 > 0) {
    L_1ca870:
        t64 = (u32)sub_2F086C(r5);
        r0 = t64;
        r1 = 0;
        r14 = 0;
        goto L_1ca8d8;
    L_1ca8d8:
        t67 = vcallx(r0, 3, 1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t68 = (u32)sub_3084E0();
        cnd_1ca8d8 = t68 > ((r5 + 1) & 0xff);
        r1 = 0;
        r2 = 0;
        r0 = t68;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1ca8d8) goto L_1ca870;
    }
    t69 = (u32)sub_308CEC(r4 + 0x1a8, 0);
    t70 = (u32)sub_308C28(r4 + 0x1a8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t73 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t74 = (u32)sub_2EDDE8(r4 + 0x1c0, 0, 0, 0, 555.0f);
    t75 = (u32)sub_2EDDB4(r4 + 0x1c0, 0x32);
    t76 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    t78 = (u32)sub_3085D8(fr + 0x104, 2, 3, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t80 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t81 = (u32)sub_3084E0();
    r8 = 0;
    r5 = 0;
    r1 = 0;
    r0 = t81;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f26 = 0.699999988079071f;
    if (t81 > 0) {
    L_1ca9a0:
        t82 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, f21);
        t83 = (u32)sub_3084E0();
        cnd_1ca9a0 = t83 > ((r5 + 1) & 0xff);
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1ca9a0) goto L_1ca9a0;
    }
    t84 = (u32)sub_2F9844(fr + 0x104, 0x1c, 2, r3, f23, f21, 0, 0, f2, f3);
    t85 = (u32)sub_2FD338(0x215b, 0, 0, 0, f24, 0.0f);
    *G<float>(fr + 0xf8) = f16;
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = f17;
    *G<float>(fr + 0xf4) = f18;
    *G<float>(fr + 0xfc) = f19;
    *G<float>(fr + 0x100) = f20;
    t86 = (u32)sub_304378(r4 + 0x1c0, fr + 0xf8, fr + 0xec, 0x5b8c20);
    t88 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t88;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t88 > 0) {
    L_1caa40:
        t89 = (u32)sub_2F086C(r5);
        t92 = vcallx(t89, 3, 0, *G<u32>(*G<u32>(t89) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t93 = (u32)sub_3084E0();
        cnd_1caa40 = t93 > ((r5 + 1) & 0xff);
        r0 = t93;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1caa40) goto L_1caa40;
    }
    t94 = (u32)sub_308CEC(r4 + 0x1a8, 1);
    t95 = (u32)sub_308C28(r4 + 0x1a8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t98 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_2EDDE8(r4 + 0x1c0, 0, 0, 0, f25);
    t100 = (u32)sub_2EDDB4(r4 + 0x1c0, 0x32);
    t101 = (u32)sub_2FD338(0x215c, 0, 0, 0, f24, 0.0f);
    t102 = (u32)sub_303F58(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t103 = (u32)sub_2ED878(0, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_3084E0();
    r6 = 1;
    r5 = 0;
    r1 = 0;
    r0 = t104;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t104 > 0) {
    L_1cab08:
        t105 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 6, 0, 0, f21);
        t106 = (u32)sub_308C28(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t108 = (u32)sub_3084E0();
        cnd_1cab08 = t108 > ((r5 + 1) & 0xff);
        r0 = t108;
        r6 = r7 + (((r5 << 3) - r5) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1cab08) goto L_1cab08;
    }
    t109 = (u32)sub_2EEFC8(1, 0, 0, 1, f23, f21, 0, 0, f2, f3);
    t110 = (u32)sub_2EDE0C(r4 + 0x1c0, 0, 0);
    t111 = (u32)sub_2EE344(r4 + 0x1c0);
    t112 = (u32)sub_303EEC(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t113 = (u32)sub_2EEF20(0, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t114 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t114;
    r14 = 0;
    r5 = 0;
    r8 = ((t114 > 0) ? 1 : r8);
    if (t114 > 0) {
    L_1cabac:
        t115 = (u32)sub_2F9844(r7 + (((r5 << 3) - r5) << 2), 1, 0, r3, f23, f21, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r8;
        t116 = (u32)sub_3064A4(r7 + (((r5 << 3) - r5) << 2), 0, 0, 0, f21, f22, *G<u32>(fr + 0));
        t117 = (u32)sub_3084E0();
        cnd_1cabac = t117 > ((r5 + 1) & 0xff);
        r0 = t117;
        r6 = r7 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1cabac) goto L_1cabac;
    }
    t118 = (u32)sub_2F4BA4(fr + 0x104);
    t119 = (u32)sub_2EEAE0(r4, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t120 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t121 = (u32)sub_2E6794(fr + 0x104, 1, 0, 0, 0.0f);
    t122 = (u32)sub_30A218(0x18);
    r0 = t122;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x215d;
    if (t122 == 2) {
        t123 = (u32)sub_30A218(0x1c);
        r0 = t123;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t123 == 2) {
            t124 = (u32)sub_30A218(0x1d);
            r0 = t124;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t124 == 2) {
                t125 = (u32)sub_30A218(0x19);
                r0 = t125;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t125 == 2) goto L_1cad2c;
            }
        }
    }
    t126 = (u32)sub_2E6794(fr + 0x104, 1, 0, 0, f0);
    t127 = (u32)sub_2FE418(fr + 0x104, 1, 0, 0, f21);
    t128 = (u32)sub_2FD338(r5, 0, 0, 0, f24, 0.0f);
    t129 = (u32)sub_2FE418(fr + 0x104, 6, 0, 0, f21);
    t130 = (u32)sub_2ED7F8(r4, 0, 0, 0);
    t131 = (u32)sub_2EEFB4(1);
    t132 = xr.r1;
    r1 = t132;
    r0 = t131;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_1cace0:
    t133 = (u32)sub_30804C(fr + 0x104, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t135 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    t136 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t136;
L_1cad2c:
    t138 = (u32)sub_2E6794(fr + 0x104, 1, 0, 0, f0);
    t139 = (u32)sub_2FE418(fr + 0x104, 1, 0, 0, f21);
    t140 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t141 = (u32)sub_2FDE20(r5, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t142 = (u32)sub_2FE418(fr + 0x104, 6, 0, 0, f21);
    t143 = (u32)sub_2F9844(fr + 0x104, 0x1f, 1, 0, f23, f21, 0, 0, 0.0f, 0.0f);
    t144 = (u32)sub_2FDDF0(0x2181, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t145 = (u32)sub_2E66CC(fr + 0x104);
    t146 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    t147 = (u32)sub_2EE8C4(r4 + 0x1c0, 0, 0, 0, 1600.0f, 6.0f);
    r1 = 0;
    r0 = t147;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f18 = 2.0f;
    f17 = 4.0f;
    f16 = f21;
L_1cade0:
    t148 = (u32)sub_2ED7D4(r4 + 0x1c0, 0, 0, r3, 0.0f, f1);
    t149 = subf_2F48D0();
    t150 = (u32)sub_2F4CF8();
    cnd_1cade0 = (t149 + f16) < f18;
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t149 + f16;
    if (cnd_1cade0) goto L_1cade0;
    t151 = (u32)sub_303F58(2, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    r0 = t151;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f21 < f17) {
    L_1cae24:
        t152 = (u32)sub_2ED7D4(r4 + 0x1c0, 0, 0, r3, 0.0f, f1);
        t153 = subf_2F48D0();
        t154 = (u32)sub_2F4CF8();
        cnd_1cae24 = (t153 + f21) < f17;
        r0 = t154;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f21 = t153 + f21;
        if (cnd_1cae24) goto L_1cae24;
    }
    t155 = (u32)sub_2ED344(0xe55ddd6c, 0xb1ea814b);
    t156 = (u32)sub_2ED32C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t158 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0x1587fae0, 0xce863c0a, 0);
    t159 = (u32)sub_2EDFAC(4, 0);
    t161 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t161;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1cace0;
}

// 0x1caedc: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x1caedc, u32, sub_1CAEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2ED2EC(0x1d, 2);
}

// 0x1caee8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1caee8, u32, sub_1CAEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c89b8;
    t1 = (u32)sub_2EE220(r0 + 0x1c0, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 - 0x1a8) = 0x4c8390;
    t4 = (u32)sub_2EE220(t2 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F9694(t7 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x1caf38: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x1caf38, u32, sub_1CAF38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x1caf7c: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2E66E4, sub_2F5220, sub_2F9778, sub_2FD338, sub_303FB4, sub_3041FC, sub_305B7C, sub_30788C, sub_3078A0, sub_307DD0, sub_308494, sub_3085D8, sub_308C28, sub_308CEC, sub_308F88, sub_30921C, sub_309330, sub_30A218
GFUNC(0x1caf7c, u32, sub_1CAF7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t19{}, t2{}, t21{}, t22{}, t25{}, t27{}, t29{}, t3{}, t30{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t42{}, t45{}, t48{}, t5{}, t50{}, t52{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t8{}, t9{};
    float t16{}, t24{}, t32{}, t41{}, t44{}, t47{}, t58{};
    bool cnd_1cb020{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 160.0f;
    f20 = 0.699999988079071f;
    f19 = 0.20000000298023224f;
    f16 = 0.0f;
    f18 = 1.0f;
    r0 = t3;
    if (t3 == 2) {
        t4 = (u32)sub_30A218(0x19);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 2) {
            t5 = (u32)sub_30A218(0x1c);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 2) {
                t6 = (u32)sub_30A218(0x1d);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 == 2) goto L_1cb090;
            }
        }
    }
    t7 = (u32)sub_308494(0xa);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 2) goto L_1cb0fc;
    t9 = (u32)sub_308494(9);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 3) goto L_1cb16c;
    r5 = 0x11b;
    r6 = 0;
    r7 = 0x11d;
L_1cb020:
    t11 = (u32)sub_305B7C(r5, 1);
    cnd_1cb020 = (r5 + 1) <= r7;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t11 != 0) ? (r6 + 1) : r6);
    r5 = r5 + 1;
    if (cnd_1cb020) goto L_1cb020;
    t12 = (u32)sub_30A218(0x10);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1cb1d8;
    t13 = *G<u8>(r4 + 0x114);
    r0 = t13;
    if (t13 != r6) goto L_1cb208;
    t14 = (u32)sub_30921C(r4 + 0x10, 0x5e, 0, r3, f18, f16, 0, 0, f2, f3);
    t16 = xr.s1;
    f1 = t16;
    f0 = f19;
    r2 = 0;
    r1 = 0;
    r0 = 0x2036;
    r3 = 0;
    r14 = 0;
    goto L_1cb164;
L_1cb090:
    t17 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t19 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 1, f20, 0.0f, *G<u32>(fr + 0));
    t21 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t22 = (u32)sub_30921C(r4 + 0x10, 0x5c, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t24 = xr.s1;
    r0 = 0x203b;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    f1 = t24;
    f17 = f18;
    goto L_1cb164;
L_1cb0fc:
    t25 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t27 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 1, f20, 0.0f, *G<u32>(fr + 0));
    t29 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t30 = (u32)sub_30921C(r4 + 0x10, 0x5c, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t32 = xr.s1;
    r0 = 0x203a;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    f1 = t32;
L_1cb164:
    t33 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1cb364;
L_1cb16c:
    t34 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t36 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 1, f20, 0.0f, *G<u32>(fr + 0));
    t38 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t39 = (u32)sub_30921C(r4 + 0x10, 0x5c, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t41 = xr.s1;
    r0 = 0x2039;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    f1 = t41;
    f17 = f18;
    goto L_1cb164;
L_1cb1d8:
    t42 = (u32)sub_30921C(r4 + 0x10, 0x5e, 0, r3, f18, f16, 0, 0, f2, f3);
    t44 = xr.s1;
    f1 = t44;
    f0 = f19;
    r2 = 0;
    r1 = 0;
    r0 = 0x2038;
    r3 = 0;
    r14 = 0;
    goto L_1cb164;
L_1cb208:
    if (r6 != 0) {
        t45 = (u32)sub_30921C(r4 + 0x10, 0x5e, 0, r3, f18, f16, 0, 0, f2, f3);
        t47 = xr.s1;
        f1 = t47;
        f0 = f19;
        r2 = 0;
        r1 = 0;
        r0 = 0x2035;
        r3 = 0;
        r14 = 0;
        goto L_1cb164;
    }
    t48 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t50 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 1, f20, 0.0f, *G<u32>(fr + 0));
    t52 = (u32)sub_30921C(r4 + 0x10, 0x60, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_2F9778(r4 + 0x10, 0x3e);
    t56 = (u32)sub_30921C(r4 + 0x10, 0x5e, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t58 = xr.s1;
    t59 = (u32)sub_2FD338(0x2034, 0, 0, 0, f19, t58);
    t60 = (u32)sub_309330(r4 + 0x10);
    t61 = (u32)sub_3078A0(r4 + 0xf4, t60);
    t62 = (u32)sub_3041FC(r4 + 0xf4, 0, 0, 0, f18);
    t63 = (u32)sub_2E66E4(r4 + 0xf4, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_30788C(r4 + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t68 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_308CEC(r4 + 0x10, 0);
    t71 = (u32)sub_2F9778(r4 + 0xf4, 0x3e);
    *G<float>(fr + 4) = 20000.0f;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = 20000.0f;
    t72 = (u32)sub_307DD0(r4 + 0x10, fr + 4);
    t73 = (u32)sub_308F88(r4 + 0x10);
    t74 = xr.r1;
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1cb364:
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f18, f16, 0, 0, f2, f3);
}

// 0x1cb3c8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1cb3c8, u32, sub_1CB3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c89d8;
    t1 = (u32)sub_309284(r0 + 0xf4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0xd8) = 0x4cd43c;
    t5 = (u32)sub_2EE220(t3 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x1cb40c: machine-generated draft
// not decompiled yet: sub_2CE888, sub_2ED7F8, sub_2ED908, sub_2FD338, sub_3089DC
GFUNC(0x1cb40c, u32, sub_1CB40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_3089DC(0x26, 9);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_2CE888(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    }
    t3 = (u32)sub_2ED908(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2FD338(0x1dd0, 0, 0, 0, 0.20000000298023224f, 0.0f);
    return sub_2ED7F8(r4, 0, 0, 0);
}

// 0x1cb468: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1cb468, u32, sub_1CB468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1cb478: machine-generated draft
// not decompiled yet: sub_309284
GFUNC(0x1cb478, u32, sub_1CB478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_309284(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1cb47c: machine-generated draft
// not decompiled yet: sub_139BE8, sub_1E30D4, sub_2D5134, sub_2E88E0, sub_31F1A0, sub_31F940
GFUNC(0x1cb47c, u32, sub_1CB47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t3{}, t5{}, t6{}, t7{}, t8{};
    u64 t12{};
    float t10{}, t9{};
    bool cnd_1cb55c{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_1E30D4(0x400, 0x400, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r0 + 0x368) = r1;
    *G<u32>(r0 + 0x36c) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 8) = 0xa3ea7000;
    *G<u32>(fr + 0xc) = 0x1cb644;
    *G<u32>(fr + 0x10) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x16) = 2;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x17) = 6;
    *G<u8>(fr + 0x19) = 1;
    t3 = (u32)sub_2E88E0(r0, fr + 8, 0, 6);
    *G<u32>(r0 + 0x35c) = t3;
    t5 = (u32)sub_139BE8(*G<u32>(t3 + 4), 0, 0, 0, 64.0f);
    t6 = (u32)sub_31F940(8 + (((r1 << 5) - r1) << 2), 0, 0, 0);
    r3 = 0;
    r7 = r1;
    r8 = 0;
    r6 = r0;
    r2 = 0;
    r14 = 0;
    r4 = 0xa3ea7000;
    r5 = fr + 0xc;
    r1 = 0;
    r0 = t6;
    if (t6 != 0) {
        *G<u32>(r0) = 0x7c;
        *G<u32>(r0 + 4) = r7;
        t7 = (u32)sub_31F1A0(r0 + 8, 0x2141e4, 0x7c, r7);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t7;
    }
    *G<u32>(r6 + 0x360) = r0;
    r4 = 0;
    if (r7 > 0) {
        r10 = 0x49bfcc;
        r11 = 0xcccccccd;
        r9 = 1;
    L_1cb55c:
        t8 = *G<u32>(r6 + 0x360);
        t9 = *G<float>(r10);
        t10 = *G<float>(r10 + 4);
        t11 = *G<u32>(r6 + 0x35c);
        *G<float>(fr + 0x1c) = t9;
        *G<float>(fr + 0x20) = t10;
        *G<u8>(fr + 0x20) = ((u32)((s32)(s16)((r4 & 0xff)) * (s32)(s16)(0xcd)) >> 0xb) + 0x30;
        t12 = (u64)r11 * (u64)(r4 & 0xff);
        t13 = (r4 & 0xff) + (((0 - ((u32)(t12 >> 32) >> 3)) + ((0 - ((u32)(t12 >> 32) >> 3)) << 2)) << 1);
        *G<u8>(fr + 0x21) = t13 + 0x30;
        *G<u8>(fr + 0x22) = r8;
        *G<u32>((t8 + (((r4 << 5) - r4) << 2)) + 4) = t11;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        t14 = (u32)sub_2D5134(t11, 0x49bfd4, fr + 0x1c, 0x14012c, t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>((t8 + (((r4 << 5) - r4) << 2)) + 8) = t14;
        *G<u8>((t8 + (((r4 << 5) - r4) << 2)) + 0x74) = r8;
        *G<u8>((t8 + (((r4 << 5) - r4) << 2)) + 0x76) = r8;
        cnd_1cb55c = (r4 + 1) < r7;
        r0 = t14;
        r2 = 0;
        r1 = 0;
        r5 = t8 + (((r4 << 5) - r4) << 2);
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1cb55c) goto L_1cb55c;
    }
    t15 = *G<u32>(fr + 0x30);
    t16 = (u32)sub_31F940(8 + (((t15 << 5) - t15) << 2), 0, 0, r3);
    r4 = t15;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        *G<u32>(r0) = 0x7c;
        *G<u32>(r0 + 4) = r4;
        t17 = (u32)sub_31F1A0(r0 + 8, 0x2141e4, 0x7c, r4);
        r0 = t17;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 0x364) = r0;
    *G<u32>(r6 + 0x370) = r8;
    return r0;
}

// 0x1cb664: machine-generated draft
GFUNC(0x1cb664, u32, sub_1CB664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1cb6a0{}, cnd_1cb6e4{};
    t1 = *G<u32>(r0 + 0x368);
    if (t1 > 0) { t2 = *G<u32>(r0 + 0x360); }
    r3 = t1;
    r2 = 0;
    r12 = ((t1 > 0) ? t2 : r12);
    if (t1 > 0) {
    L_1cb67c:
        t3 = *G<u32>((r12 + (((r2 << 5) - r2) << 2)) + 0x78);
        r4 = t3;
        if (t3 == r1) {
            return r12 + (((r2 << 5) - r2) << 2);
        }
        cnd_1cb6a0 = r3 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_1cb6a0) goto L_1cb67c;
    }
    t4 = *G<u32>(r0 + 0x36c);
    if (t4 > 0) { t5 = *G<u32>(r0 + 0x364); }
    r3 = t4;
    r2 = 0;
    r0 = ((t4 > 0) ? t5 : r0);
    if (t4 > 0) {
    L_1cb6c0:
        t6 = *G<u32>((r0 + (((r2 << 5) - r2) << 2)) + 0x78);
        r12 = t6;
        if (t6 == r1) {
            return r0 + (((r2 << 5) - r2) << 2);
        }
        cnd_1cb6e4 = r3 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_1cb6e4) goto L_1cb6c0;
    }
    return 0;
}

// 0x1cb6fc: machine-generated draft
// not decompiled yet: sub_21415C, sub_2E9824, sub_317A5C
GFUNC(0x1cb6fc, u32, sub_1CB6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t7{}, t73{}, t77{}, t79{}, t8{}, t80{};
    float t12{}, t46{}, t58{}, t59{}, t68{}, t69{}, t70{}, t71{}, t74{}, t75{}, t76{};
    bool cnd_1cb824{}, cnd_1cba18{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x368);
    r4 = r0;
    r10 = 0;
    r5 = 0;
    r9 = 0x5b8c38;
    r7 = 0x4c7618;
    f16 = f0;
    r1 = t1;
    r11 = ((t1 > 0) ? 0xc1a00000 : r11);
    if (t1 <= 0) goto L_1cb834;
L_1cb730:
    t2 = *G<u32>(r4 + 0x360);
    t3 = *G<u8>((t2 + (((r5 << 5) - r5) << 2)) + 0x74);
    r0 = t2 + (((r5 << 5) - r5) << 2);
    r6 = (r5 << 5) - r5;
    r1 = t3;
    if (t3 == 0) goto L_1cb824;
    t4 = *G<u8>(r0 + 0x75);
    r1 = t4;
    if (t4 != 0) goto L_1cb824;
    t5 = *G<u32>(r0 + 4);
    r1 = t5;
    if (t5 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r0 + 0x68);
        t7 = *G<u32>(r0 + 0x6c);
        *G<u32>(fr + 4) = t7;
        t8 = *G<u32>(r0 + 0x70);
        r1 = t7;
        r0 = t8;
    } else {
        *G<u32>(fr + 0) = *G<u32>(r9);
        *G<u32>(fr + 4) = *G<u32>(r9 + 4);
        r0 = *G<u32>(r9 + 8);
    }
    *G<u32>(fr + 8) = r0;
    t12 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t12 - f16;
    t13 = *G<u32>(r4 + 0x360);
    t14 = *G<u32>((t13 + (r6 << 2)) + 4);
    r8 = fr + 0;
    f0 = t12 - f16;
    r0 = t13 + (r6 << 2);
    r1 = t14;
    if (t14 != 0) {
        t15 = *G<u32>(fr + 0);
        t16 = *G<u8>(r0 + 0x76);
        *G<u32>(r0 + 0x68) = t15;
        *G<u32>(r0 + 0x6c) = *G<u32>(fr + 4);
        t18 = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x70) = t18;
        r2 = t18;
        r1 = t16;
        if (t16 == 0) goto L_1cb86c;
        t19 = *G<u32>(r0 + 4);
        *G<u32>(fr + 0xc) = fr + 0x10;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x18) = t19;
        *G<u32>(fr + 0x1c) = r10;
        t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), r0 + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t21;
        t26 = (u32)sub_317A5C(*G<u32>(fr + 0xc), r8);
        t27 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t27;
        r0 = t26;
        r14 = 0;
    }
L_1cb80c:
    t28 = *G<u32>(fr + 4);
    r0 = t28;
    if (t28 > r11) {
        t30 = (u32)sub_21415C(*G<u32>(r4 + 0x360) + (r6 << 2), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1cb824:
    t31 = *G<u32>(r4 + 0x368);
    cnd_1cb824 = t31 > (r5 + 1);
    r0 = t31;
    r5 = r5 + 1;
    if (cnd_1cb824) goto L_1cb730;
L_1cb834:
    t32 = *G<u32>(r4 + 0x36c);
    r0 = t32;
    r5 = 0;
    if (t32 <= 0) goto L_1cba28;
L_1cb844:
    t33 = *G<u32>(r4 + 0x364);
    t34 = *G<u8>((t33 + (((r5 << 5) - r5) << 2)) + 0x74);
    r0 = t33 + (((r5 << 5) - r5) << 2);
    r6 = (r5 << 5) - r5;
    r1 = t34;
    if (t34 == 0) goto L_1cba18;
    t35 = *G<u8>(r0 + 0x75);
    r1 = t35;
    if (t35 == 0) goto L_1cb884;
    goto L_1cba18;
L_1cb86c:
    t37 = (u32)sub_317A5C(*G<u32>(r0 + 8), r8);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r14 = 0;
    goto L_1cb80c;
L_1cb884:
    t39 = *G<u32>(r0 + 4);
    r1 = t39;
    if (t39 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r0 + 0x68);
        t41 = *G<u32>(r0 + 0x6c);
        *G<u32>(fr + 4) = t41;
        t42 = *G<u32>(r0 + 0x70);
        r1 = t41;
        r0 = t42;
    } else {
        *G<u32>(fr + 0) = *G<u32>(r9);
        *G<u32>(fr + 4) = *G<u32>(r9 + 4);
        r0 = *G<u32>(r9 + 8);
    }
    *G<u32>(fr + 8) = r0;
    t46 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t46 - f16;
    t47 = *G<u32>(r4 + 0x364);
    t48 = *G<u32>((t47 + (r6 << 2)) + 4);
    r8 = fr + 0;
    f0 = t46 - f16;
    r0 = t47 + (r6 << 2);
    r1 = t48;
    if (t48 != 0) {
        t49 = *G<u32>(fr + 0);
        t50 = *G<u8>(r0 + 0x76);
        *G<u32>(r0 + 0x68) = t49;
        *G<u32>(r0 + 0x6c) = *G<u32>(fr + 4);
        t52 = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x70) = t52;
        if (t50 == 0) { t53 = *G<u32>(r0 + 8); }
        r2 = t52;
        r1 = ((t50 == 0) ? r8 : t50);
        r0 = ((t50 == 0) ? t53 : r0);
        if (t50 != 0) {
            t54 = *G<u32>(r0 + 4);
            *G<u32>(fr + 0x10) = r7;
            *G<u32>(fr + 0x18) = t54;
            *G<u32>(fr + 0x1c) = r10;
            t56 = (u32)sub_2E9824(*G<u32>(t54 + 4), r0 + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
            t58 = xr.s2;
            t59 = xr.s3;
            *G<u32>(fr + 0x1c) = t56;
            r2 = 0;
            r1 = r8;
            r0 = fr + 0x10;
            r11 = fr + 0x10;
            r3 = 0;
            r14 = 0;
            f2 = t58;
            f3 = t59;
        }
        t60 = (u32)sub_317A5C(r0, r1);
        t61 = xr.r1;
        r0 = t60;
        r1 = t61;
        r2 = 0;
        r14 = 0;
    }
    t62 = *G<u32>(r4 + 0x364);
    t63 = *G<u32>((t62 + (r6 << 2)) + 4);
    r0 = t63;
    r1 = t62 + (r6 << 2);
    if (t63 != 0) {
        t64 = *G<u8>(r1 + 0x76);
        r2 = t64;
        if (t64 != 0) {
            t66 = (u32)sub_2E9824(*G<u32>(r0 + 4), r1 + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
            t68 = xr.s2;
            t69 = xr.s3;
            t70 = *G<float>(t66 + 0x48);
            t71 = *G<float>(t66 + 0x4c);
            r0 = (u32)(u16)ftos(t70) | (ftos(t71) << 0x10);
            r1 = (u32)(u16)ftos(t70);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = u2f(ftos(t71));
            f1 = u2f(ftos(t70));
            f2 = t68;
            f3 = t69;
            goto L_1cb9e4;
        }
        t73 = *G<u32>(*G<u32>(r1 + 8) + 0xc);
        t74 = *G<float>(t73 + 0x48);
        t75 = *G<float>(t73 + 0x4c);
        r0 = (u32)(u16)ftos(t74) | (ftos(t75) << 0x10);
        r2 = 0;
        f0 = u2f(ftos(t74));
        f1 = u2f(ftos(t75));
        r1 = ftos(t75);
    } else {
        r2 = 0;
        r0 = (u32)(u16)0;
    }
L_1cb9e4:
    t76 = *G<float>(fr + 4);
    t77 = !((float)(s32)(u32)((s32)((0 - (u32)((s32)r0 >> 0x10)) + ((0 - (u32)((s32)r0 >> 0x10)) >> 0x1f)) >> 1) > t76);
    f1 = t76;
    f0 = (float)(s32)(u32)((s32)((0 - (u32)((s32)r0 >> 0x10)) + ((0 - (u32)((s32)r0 >> 0x10)) >> 0x1f)) >> 1);
    r0 = (u32)((s32)((0 - (u32)((s32)r0 >> 0x10)) + ((0 - (u32)((s32)r0 >> 0x10)) >> 0x1f)) >> 1);
    if (t77 == 0) {
        t79 = (u32)sub_21415C(*G<u32>(r4 + 0x364) + (r6 << 2), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1cba18:
    t80 = *G<u32>(r4 + 0x36c);
    cnd_1cba18 = t80 > (r5 + 1);
    r0 = t80;
    r5 = r5 + 1;
    if (cnd_1cba18) goto L_1cb844;
L_1cba28:
    return r0;
}

// 0x1cba40: machine-generated draft
// not decompiled yet: sub_321854
GFUNC(0x1cba40, u32, sub_1CBA40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(r0 + 0x370);
    t2 = *G<u32>(r0 + 0x364);
    t3 = *G<float>(r0 + 0x35c);
    t4 = (u32)sub_321854((t2 + (((t1 << 5) - t1) << 2)) + 0x28, r2);
    *G<float>((t2 + (((t1 << 5) - t1) << 2)) + 4) = t3;
    *G<u8>((t2 + (((t1 << 5) - t1) << 2)) + 0x74) = 1;
    *G<u8>((t2 + (((t1 << 5) - t1) << 2)) + 0x75) = 0;
    *G<u8>((t2 + (((t1 << 5) - t1) << 2)) + 0x76) = 1;
    *G<u32>((t2 + (((t1 << 5) - t1) << 2)) + 0x78) = r1;
    *G<u32>(r0 + 0x370) = *G<u32>(r0 + 0x370) + 1;
    return t2 + (((t1 << 5) - t1) << 2);
}

// 0x1cbaa4: machine-generated draft
// not decompiled yet: sub_213FBC
GFUNC(0x1cbaa4, u32, sub_1CBAA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1cbad8{};
    t1 = *G<u32>(r0 + 0x368);
    if (t1 > 0) { t2 = *G<u32>(r0 + 0x360); }
    r3 = ((t1 > 0) ? t2 : r0);
    r12 = t1;
    r4 = 0;
    r0 = 0;
    if (t1 > 0) {
    L_1cbac4:
        t3 = *G<u8>((r3 + (((r0 << 5) - r0) << 2)) + 0x74);
        r5 = t3;
        if (t3 == 0) goto L_1cbaf4;
        cnd_1cbad8 = r12 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_1cbad8) goto L_1cbac4;
    }
L_1cbae4:
    t4 = (u32)sub_213FBC(r4, r1, r2, 0, f0, f1);
    return r4;
L_1cbaf4:
    r4 = r3 + (((r0 << 5) - r0) << 2);
    r0 = (r0 << 5) - r0;
    goto L_1cbae4;
}

// 0x1cbb00: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1cbb00, u32, sub_1CBB00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x35c) = 0;
    *G<u32>(t1) = 0x4c8a50;
    *G<u32>(t1 + 0x360) = 0;
    *G<u32>(t1 + 0x364) = 0;
    *G<u32>(t1 + 0x368) = 0;
    *G<u32>(t1 + 0x36c) = 0;
    *G<u32>(t1 + 0x370) = 0;
    return t1;
}

// 0x1cbb34: machine-generated draft
// not decompiled yet: sub_10D458, sub_2E7E9C, sub_3218D4, sub_321AB0
GFUNC(0x1cbb34, u32, sub_1CBB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c8a50;
    t1 = *G<u32>(r0 + 0x360);
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x214234 : 0x4c8a50), r2, r3); }
    t3 = *G<u32>(r0 + 0x364);
    if (t3 != 0) { t4 = (u32)sub_3218D4(t3, ((t3 != 0) ? 0x214234 : ((t1 != 0) ? 0x214234 : 0x4c8a50)), r2, r3); }
    t5 = (u32)sub_10D458(0, ((t3 != 0) ? 0x214234 : ((t1 != 0) ? 0x214234 : 0x4c8a50)), r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x360) = 0;
    *G<u32>(r0 + 0x368) = 0;
    *G<u32>(r0 + 0x364) = 0;
    *G<u32>(r0 + 0x36c) = 0;
    *G<u32>(r0 + 0x370) = 0;
    t6 = (u32)sub_2E7E9C(r0, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x1cbb98: machine-generated draft
// not decompiled yet: sub_2D2878, sub_2E5630, sub_2EDB7C, sub_2EDFAC, sub_2F04F0, sub_2F057C, sub_2F072C, sub_2F086C, sub_2F0E4C, sub_2F5220, sub_2F5714, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4, sub_305B98, sub_305E74, sub_307DD0, sub_3084E0, sub_308C28, sub_30921C, sub_30A210
GFUNC(0x1cbb98, u32, sub_1CBB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t32{}, t38{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t54{}, t55{}, t57{}, t58{}, t6{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t25{}, t34{}, t35{}, t36{}, t37{}, t45{};
    bool cnd_1cbd1c{};
    t1 = (u32)sub_30A210();
    r8 = r0;
    f18 = 0.30000001192092896f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 2) {
        t2 = (u32)sub_2F057C(2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_305E74(*G<u32>(*G<u32>(0x5361e4) + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_2F04F0(0x32, 0, 0);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_2F072C();
    r9 = 0x530640;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.5f;
    f16 = 1.0f;
    if (t8 != 0) {
        t9 = (u32)sub_2D2878();
        t12 = vcall(t9, 3, 0, *G<u32>(*G<u32>(t9) + 0xc), r3);
        t17 = xr.s3;
        t16 = xr.s2;
        t15 = xr.s1;
        t14 = xr.s0;
        *G<u32>(t9 + 0xc) = *G<u32>(t9 + 0xc) & 0xffffff7f;
        t18 = (u32)sub_308C28(r8 + 0x10, 1, 0, 0, t14, t15, 0, 0, t16, t17);
        t21 = (u32)sub_307DD0(r8 + 0x10, *G<u32>(t9 + 0x10) + 0x14);
        t22 = (u32)sub_2EDB7C(r8 + 0x10, 0, 0, 0, f17, 0.0f);
        t23 = (u32)sub_30921C(r8 + 0x10, 0, 0, 0, f16, f16, 0, 0, 0.0f, 0.0f);
        t24 = xr.r1;
        t25 = xr.s1;
        r0 = t23;
        r14 = 0;
        r4 = t9;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        f1 = t25;
    } else {
        t26 = (u32)sub_3084E0();
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t26;
        r4 = 0;
        if (t26 > 0) {
        L_1cbc88:
            t28 = (u32)sub_2F0E4C(0, r4);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t28 == 0) {
                t29 = (u32)sub_2F086C(r4);
                t32 = vcall(t29, 3, 0, *G<u32>(*G<u32>(t29) + 0xc), r3);
                t37 = xr.s3;
                t36 = xr.s2;
                t35 = xr.s1;
                t34 = xr.s0;
                *G<u32>(t29 + 0xc) = *G<u32>(t29 + 0xc) & 0xffffff7f;
                t38 = (u32)sub_308C28((r8 + ((r4 + (r4 << 1)) << 3)) + 0x10, 1, 0, 0, t34, t35, 0, 0, t36, t37);
                t41 = (u32)sub_307DD0((r8 + ((r4 + (r4 << 1)) << 3)) + 0x10, *G<u32>(t29 + 0x10) + 0x14);
                t42 = (u32)sub_2EDB7C((r8 + ((r4 + (r4 << 1)) << 3)) + 0x10, 0, 0, 0, f17, 0.0f);
                t43 = (u32)sub_30921C((r8 + ((r4 + (r4 << 1)) << 3)) + 0x10, 0, 0, 0, f16, f16, 0, 0, 0.0f, 0.0f);
                t44 = xr.r1;
                t45 = xr.s1;
                r0 = t43;
                r1 = t44;
                r14 = 0;
                r6 = t29;
                r2 = 0;
                r3 = 0;
                f1 = t45;
                r5 = r8 + ((r4 + (r4 << 1)) << 3);
            }
            cnd_1cbd1c = ((r4 + 1) & 0xff) < r7;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1cbd1c) goto L_1cbc88;
        }
    }
    t46 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t47 = (u32)sub_303F58(2, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    t48 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t49 = (u32)sub_303FB4(0x6a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_2F5220(0, 0, 0, 0, 1.2000000476837158f - *G<float>(0x49f580));
    t54 = (u32)sub_305B98();
    t55 = (u32)sub_2E5630(t54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_2F5714(t55, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_303F0C();
    return sub_2EDFAC(4, 0);
}

// 0x1cbddc: machine-generated draft
// not decompiled yet: sub_307B40, sub_307FB0, sub_308C28, sub_31F1A0
GFUNC(0x1cbddc, u32, sub_1CBDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1cbe18{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_307B40(r0, 0x110000c);
    *G<u32>(t1) = 0x4c8a74;
    t2 = (u32)sub_31F1A0(t1 + 0x10, 0x308030, 0x18, 8);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x530640;
    r9 = 0x8bfe8000;
    r10 = 0x566ef927;
    r6 = t2 - 0x10;
    r4 = 0;
    r8 = 2;
L_1cbe18:
    t4 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r8;
    t5 = (u32)sub_307FB0((r6 + ((r4 + (r4 << 1)) << 3)) + 0x10, r10, r9, ((t4 != 0) ? 3 : ((t4 == 0) ? 1 : r3)), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t6 = (u32)sub_308C28((r6 + ((r4 + (r4 << 1)) << 3)) + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.r1;
    cnd_1cbe18 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r2 = 0;
    r1 = t7;
    r3 = 0;
    r5 = r6 + ((r4 + (r4 << 1)) << 3);
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1cbe18) goto L_1cbe18;
    return r6;
}

// 0x1cbe84: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x1cbe84, u32, sub_1CBE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c8a74;
    t1 = (u32)sub_322B24(r0 + 0x10, 0x1b4670, 0x18, 8);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x1cbeb8: machine-generated draft
// not decompiled yet: sub_1CC288, sub_1CC5E0, sub_2CE5EC, sub_2CE6FC, sub_2EBCD4, sub_2EC658, sub_304628, sub_305C60, sub_307C6C, sub_30890C, sub_30A05C, sub_3154A4, sub_31B9F4, sub_31C77C
GFUNC(0x1cbeb8, u32, sub_1CBEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t18{}, t2{}, t20{}, t24{}, t29{}, t32{}, t38{}, t4{}, t41{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t55{}, t56{}, t57{}, t6{}, t61{}, t8{};
    float t34{}, t35{}, t36{}, t37{};
    bool cnd_1cc124{}, cnd_1cc138{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(r0 + 0xbd) = r1;
    t2 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, f0, f1);
    t4 = (u32)sub_307C6C(0, 0x2713402f);
    t6 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EBCD4(0, 0, 0, 0, 0.0f);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 220.0f;
    *G<float>(fr + 8) = 450.0f;
    *G<float>(t8 + 0x1c) = 0.0f;
    *G<u32>(t8 + 0x20) = *G<u32>(fr + 4);
    *G<u32>(t8 + 0x24) = *G<u32>(fr + 8);
    *G<u16>(t8) = *G<u16>(t8) | 3;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 60.0f;
    *G<float>(fr + 8) = -10.0f;
    *G<float>(t8 + 0x28) = 0.0f;
    *G<u32>(t8 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(t8 + 0x30) = *G<u32>(fr + 8);
    *G<u16>(t8) = *G<u16>(t8) | 3;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 1.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(t8 + 0x34) = 0.0f;
    *G<u32>(t8 + 0x38) = *G<u32>(fr + 4);
    *G<u32>(t8 + 0x3c) = *G<u32>(fr + 8);
    *G<u16>(t8) = *G<u16>(t8) | 2;
    *G<float>(t8 + 4) = 25.0f;
    t18 = *G<u16>(t8);
    *G<float>(t8 + 0x14) = 25.0f;
    *G<float>(t8 + 0x18) = 10000.0f;
    *G<u16>(t8) = (u32)(u16)((u32)(u16)(t18 | 1) | 1) | 1;
    *G<float>(*G<u32>(0x540af8) + 0xd4) = 150.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t20 = (u32)sub_3154A4(t8 + 0x28, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0xa0) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xa4) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xa8) = *G<u32>(fr + 8);
    t24 = (u32)sub_3154A4(t8 + 0x1c, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0xac) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xb0) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xb4) = *G<u32>(fr + 8);
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 4) = 0x8da0cf3f;
    *G<u32>(fr + 8) = 0x758c4000;
    t29 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0xc0) = t29;
    t32 = vcallx(t29, 3, 1, *G<u32>(*G<u32>(t29) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    *G<u32>(fr + 4) = 0x56860091;
    *G<u32>(fr + 8) = 0xc7bcac00;
    t38 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, t34, t35, 0, 0, t36, t37);
    *G<u32>(r0 + 0xc4) = t38;
    t41 = vcallx(t38, 3, 0, *G<u32>(*G<u32>(t38) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t44 = (u32)sub_30890C(*G<u32>(*G<u32>(r0 + 0xc4) + 0x10), 0xff);
    r4 = r0;
    r5 = 0;
    r1 = 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r6 = 0;
    r7 = 0x530640;
    r0 = t44;
L_1cc0f0:
    t46 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    t47 = *G<u8>(t46 + 0xc);
    if (t47 == 0) { *G<u32>(r4 + (r5 << 2)) = r6; }
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = (u32)sub_2CE6FC(r4, r5, r4 + (r5 << 2));
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
    }
    cnd_1cc124 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1cc124) goto L_1cc0f0;
    r1 = 0;
    r0 = 0;
L_1cc138:
    *G<u32>((r4 + (r1 << 2)) + 0x20) = r6;
    *G<u32>((r4 + ((r1 + 1) << 2)) + 0x20) = r6;
    cnd_1cc138 = (s32)(r0 + 2) < (s32)0x20;
    r2 = r4 + (r1 << 2);
    r0 = r0 + 2;
    r3 = r4 + ((r1 + 1) << 2);
    r1 = r1 + 2;
    if (cnd_1cc138) goto L_1cc138;
    *G<u8>(r4 + 0xbc) = 1;
    *G<u32>(r4 + 0xb8) = 0xffffffff;
    t49 = *G<u8>(r4 + 0xbd);
    r0 = 1;
    r1 = t49;
    r6 = 0;
    if (t49 != 0) {
        t50 = (u32)sub_1CC5E0(r4, r6, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r0 == 0) { t51 = (u32)sub_1CC288(((r0 == 0) ? r4 : r0), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r0 = ((r0 == 0) ? t51 : ((r0 == 0) ? r4 : r0));
    }
    t53 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t55 = (u32)sub_2CE5EC(fr + 0x18, r4, r6);
    t56 = (u32)sub_31B9F4(fr + 0x18, r4 + 0xa0, fr + 0);
    t57 = (u32)sub_31B9F4(fr + 0x18, r4 + 0xac, fr + 0xc);
    *G<u32>(t53 + 0x1c) = *G<u32>(fr + 0xc);
    *G<u32>(t53 + 0x20) = *G<u32>(fr + 0x10);
    *G<u32>(t53 + 0x24) = *G<u32>(fr + 0x14);
    t61 = *G<u16>(t53);
    *G<u16>(t53) = t61 | 3;
    *G<u32>(t53 + 0x28) = *G<u32>(fr + 0);
    *G<u32>(t53 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(t53 + 0x30) = *G<u32>(fr + 8);
    *G<u16>(t53) = (u32)(u16)(t61 | 3) | 3;
    return (u32)(u16)(t61 | 3) | 3;
}

// 0x1cc288: machine-generated draft
// not decompiled yet: sub_2CE6FC, sub_2F22AC, sub_2FF170, sub_320DD4
GFUNC(0x1cc288, u32, sub_1CC288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t3{}, t4{}, t6{}, t7{};
    float t22{}, t27{}, t28{}, t29{}, t30{}, t8{};
    bool cnd_1cc358{}, cnd_1cc384{};
    r4 = 0;
    r5 = r0;
    r6 = 0x530640;
    r8 = 0x540898;
    r7 = 0;
L_1cc2a0:
    t2 = (u32)sub_2F22AC(0, r4);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + (r4 << 2));
        r0 = t3;
        if (t3 == 0) goto L_1cc2e8;
        goto L_1cc324;
    }
    t4 = *G<u32>(r5 + (r4 << 2));
    r1 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        t8 = xr.s1;
        *G<u32>(r5 + (r4 << 2)) = r7;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t8;
    }
L_1cc2e8:
    t10 = (u32)sub_2F22AC(0, r4);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t11 = (u32)sub_2CE6FC(r5, r4, r5 + (r4 << 2));
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        goto L_1cc358;
    }
L_1cc324:
    t13 = (u32)sub_2F22AC(0, r4);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = *G<u32>(r5 + (r4 << 2));
        t17 = vcall(t14, 3, 1, *G<u32>(*G<u32>(t14) + 0xc), r3);
        t30 = xr.s3;
        t29 = xr.s2;
        t28 = xr.s1;
        t27 = xr.s0;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t27;
        f1 = t28;
        f2 = t29;
        f3 = t30;
    }
L_1cc358:
    cnd_1cc358 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1cc358) goto L_1cc2a0;
    r4 = 0;
L_1cc368:
    t18 = *G<u32>((r5 + (r4 << 2)) + 0x20);
    r6 = r5 + (r4 << 2);
    r1 = t18;
    if (t18 != 0) {
        t20 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t21 = xr.r1;
        t22 = xr.s1;
        *G<u32>(r6 + 0x20) = r7;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t22;
    }
    cnd_1cc384 = (s32)(r4 + 1) < (s32)0x20;
    r4 = r4 + 1;
    if (cnd_1cc384) goto L_1cc368;
    t23 = *G<u32>(r5 + 0xc8);
    r0 = t23;
    r4 = ((t23 != 0) ? 0x5408e8 : r4);
    if (t23 != 0) {
    L_1cc3a0:
        t25 = (u32)sub_320DD4(*G<u32>(r4));
        t26 = *G<u32>(r5 + 0xc8);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 != 0) goto L_1cc3a0;
    }
    *G<u8>(r5 + 0xbc) = 1;
    return 1;
}

// 0x1cc3cc: machine-generated draft
GFUNC(0x1cc3cc, u32, sub_1CC3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1cc3e8{}, cnd_1cc3fc{}, cnd_1cc418{};
    t1 = *G<u8>(r0 + 0xbc);
    r2 = r0;
    r1 = ((t1 == 0) ? 0 : r1);
    r3 = ((t1 == 0) ? 0x20 : r3);
    r0 = 0;
    if (t1 != 0) {
        cnd_1cc3e8 = r1 == 0;
        r3 = ((r1 != 0) ? 8 : r3);
        r0 = ((r1 == 0) ? 8 : r0);
        r1 = ((r1 != 0) ? 0 : r1);
        if (!(cnd_1cc3e8)) {
        L_1cc3fc:
            t2 = *G<u32>(r2 + (r1 << 2));
            cnd_1cc3fc = r3 != 1;
            r12 = t2;
            r1 = r1 + 1;
            r0 = ((t2 != 0) ? (r0 + 1) : r0);
            r3 = r3 - 1;
            if (cnd_1cc3fc) goto L_1cc3fc;
        }
        return r0;
    }
L_1cc418:
    t3 = *G<u32>((r2 + (r1 << 2)) + 0x20);
    cnd_1cc418 = r3 != 1;
    r12 = t3;
    r1 = r1 + 1;
    r0 = ((t3 != 0) ? (r0 + 1) : r0);
    r3 = r3 - 1;
    if (cnd_1cc418) goto L_1cc418;
    return r0;
}

// 0x1cc438: machine-generated draft
// not decompiled yet: sub_1CC288, sub_1CC5E0, sub_2CE5EC, sub_31B9F4, sub_31C77C
GFUNC(0x1cc438, u32, sub_1CC438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0xbd);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) {
        if ((s32)r6 < (s32)8) {
            t2 = *G<u8>(r4 + 0xbc);
            if (t2 == 0) { t3 = (u32)sub_1CC288(((t2 == 0) ? r4 : t2), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            r0 = ((t2 == 0) ? t3 : ((t2 == 0) ? r4 : t2));
            goto L_1cc47c;
        }
    }
    t4 = (u32)sub_1CC5E0(r4, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1cc47c:
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = (u32)sub_2CE5EC(fr + 0x18, r4, r6);
    t9 = (u32)sub_31B9F4(fr + 0x18, r4 + 0xa0, fr + 0);
    t10 = (u32)sub_31B9F4(fr + 0x18, r4 + 0xac, fr + 0xc);
    *G<u32>(t6 + 0x1c) = *G<u32>(fr + 0xc);
    *G<u32>(t6 + 0x20) = *G<u32>(fr + 0x10);
    *G<u32>(t6 + 0x24) = *G<u32>(fr + 0x14);
    *G<u16>(t6) = *G<u16>(t6) | 3;
    *G<u32>(t6 + 0x28) = *G<u32>(fr + 0);
    *G<u32>(t6 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(t6 + 0x30) = *G<u32>(fr + 8);
    *G<u16>(t6) = *G<u16>(t6) | 3;
    return t6;
}

// 0x1cc518: machine-generated draft
GFUNC(0x1cc518, u32, sub_1CC518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xbd);
    t2 = ((t1 == 0) ? (r1 - 8) : r1) + ((u32)((s32)((t1 == 0) ? (r1 - 8) : r1) >> 0x1f) >> 0x1b);
    return ((t1 == 0) ? (r1 - 8) : r1) - (t2 & 0xffffffe0);
}

// 0x1cc538: machine-generated draft
// not decompiled yet: sub_2CE6FC, sub_2D5C84
GFUNC(0x1cc538, u32, sub_1CC538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t2{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_1cc554{}, cnd_1cc5a0{}, cnd_1cc5d0{};
    t1 = *G<u32>(r0 + 0xc8);
    r6 = r0;
    r5 = r0 + 0xc8;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1cc554:
        t2 = *G<u32>((r5 + (r4 << 2)) + 4);
        t4 = (u32)sub_2CE6FC(r6, t2, *G<u32>((r5 + (r4 << 2)) + 0xa4));
        t5 = *G<u32>(r5);
        cnd_1cc554 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1cc554) goto L_1cc554;
    }
    *G<u32>(r5) = 0;
    r0 = 0;
    r4 = 0;
L_1cc584:
    t6 = *G<u32>(r6 + (r4 << 2));
    r0 = t6;
    if (t6 != 0) {
        t9 = (u32)sub_2D5C84(r0, *G<u16>(*G<u32>(r0 + 0x10) + 4) & 1, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1cc5a0 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1cc5a0) goto L_1cc584;
    r4 = 0;
L_1cc5b0:
    t10 = *G<u32>((r6 + (r4 << 2)) + 0x20);
    r0 = t10;
    if (t10 != 0) {
        t13 = (u32)sub_2D5C84(r0, *G<u16>(*G<u32>(r0 + 0x10) + 4) & 1, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1cc5d0 = (s32)(r4 + 1) < (s32)0x20;
    r4 = r4 + 1;
    if (cnd_1cc5d0) goto L_1cc5b0;
    return r0;
}

// 0x1cc5e0: machine-generated draft
// not decompiled yet: sub_2CE6FC, sub_2F22AC, sub_2FF170, sub_320DD4
GFUNC(0x1cc5e0, u32, sub_1CC5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t31{}, t32{}, t34{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t11{}, t33{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{};
    bool cnd_1cc610{}, cnd_1cc67c{}, cnd_1cc6f0{}, cnd_1cc720{}, cnd_1cc740{}, cnd_1cc764{}, cnd_1cc780{}, cnd_1cc7c8{}, cnd_1cc84c{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r0;
    r7 = r1;
    r5 = 0;
L_1cc5f4:
    t1 = *G<u32>(r4 + (r5 << 2));
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t41 = xr.s3;
        t40 = xr.s2;
        t39 = xr.s1;
        t38 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        f0 = t38;
        f1 = t39;
        f2 = t40;
        f3 = t41;
    }
    cnd_1cc610 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1cc610) goto L_1cc5f4;
    t5 = (u32)(s32)*G<s8>(r4 + 0xbd);
    r1 = t5;
    r0 = r7;
    if (t5 == 0) goto L_1cc6f0;
L_1cc62c:
    r2 = (u32)((s32)r0 >> 0x1f);
    r10 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1b)) >> 5);
    r0 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1b);
L_1cc638:
    t6 = *G<u32>(r4 + 0xb8);
    r0 = t6;
    r8 = ((r1 != 0) ? ((8 + (r10 << 5)) - 8) : (8 + (r10 << 5)));
    r11 = 0x540898;
    r9 = 0;
    r5 = ((t6 != r10) ? 0 : r5);
    if (t6 != r10) {
    L_1cc660:
        t7 = *G<u32>((r4 + (r5 << 2)) + 0x20);
        r6 = r4 + (r5 << 2);
        r1 = t7;
        if (t7 != 0) {
            t9 = (u32)sub_2FF170(*G<u32>(r11), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = xr.r1;
            t11 = xr.s1;
            *G<u32>(r6 + 0x20) = r9;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t11;
        }
        cnd_1cc67c = (s32)(r5 + 1) < (s32)0x20;
        r5 = r5 + 1;
        if (cnd_1cc67c) goto L_1cc660;
    }
    *G<u32>(fr + 4) = (u32)((s32)((r7 - 8) + ((u32)((s32)(r7 - 8) >> 0x1f) >> 0x1d)) >> 3);
    *G<u32>(fr + 0) = ((r7 - 8) + ((u32)((s32)(r7 - 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r1 = (r7 - 8) + ((u32)((s32)(r7 - 8) >> 0x1f) >> 0x1d);
    r0 = (u32)((s32)((r7 - 8) + ((u32)((s32)(r7 - 8) >> 0x1f) >> 0x1d)) >> 3);
    r2 = ((r7 - 8) + ((u32)((s32)(r7 - 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r9 = (r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r11 = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) >> 3);
    r5 = 0;
L_1cc6b8:
    t12 = (u32)(s32)*G<s8>(r4 + 0xbd);
    r2 = t12;
    r6 = r5 + r8;
    r0 = r7;
    r1 = ((t12 != 0) ? (r7 - r9) : r1);
    if (t12 == 0) goto L_1cc708;
L_1cc6d0:
    r0 = r6;
    if (r2 == 0) goto L_1cc720;
    r2 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r0 = r6 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    goto L_1cc740;
L_1cc6f0:
    cnd_1cc6f0 = (s32)r0 < (s32)8;
    r2 = r7;
    r10 = (((s32)r0 < (s32)8) ? 0xffffffff : r10);
    r0 = (((s32)r0 >= (s32)8) ? (r7 - 8) : r0);
    if (cnd_1cc6f0) goto L_1cc638;
    goto L_1cc62c;
L_1cc708:
    if ((s32)r0 >= (s32)8) { t13 = *G<u32>(fr + 0); }
    t14 = (((s32)r0 >= (s32)8) ? ((((s32)r0 >= (s32)8) ? (r7 - 8) : r0) - (((s32)r0 < (s32)8) ? 0xffffff9c : (((s32)r0 >= (s32)8) ? t13 : r1))) : (((s32)r0 < (s32)8) ? 0xffffff9c : (((s32)r0 >= (s32)8) ? t13 : r1)));
    r1 = t14;
    r0 = (((s32)r0 >= (s32)8) ? (r7 - 8) : r0);
    goto L_1cc6d0;
L_1cc720:
    cnd_1cc720 = (s32)r0 < (s32)8;
    r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
    if (!(cnd_1cc720)) {
        t15 = (r6 - 8) - (((r6 - 8) + ((u32)((s32)(r6 - 8) >> 0x1f) >> 0x1d)) & 0xfffffff8);
        r0 = t15;
        r2 = ((r6 - 8) + ((u32)((s32)(r6 - 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    }
L_1cc740:
    cnd_1cc740 = (s32)(((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0)) > (s32)1;
    r0 = (((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0));
    if (!(cnd_1cc740)) {
        t16 = (u32)(s32)*G<s8>(r4 + 0xbd);
        r1 = t16;
        r0 = ((t16 != 0) ? r11 : r0);
        if (t16 == 0) goto L_1cc7b8;
    L_1cc764:
        t17 = ((r1 != 0) ? (r6 + (((r1 != 0) ? (u32)((s32)r6 >> 0x1f) : r1) >> 0x1d)) : r6);
        cnd_1cc764 = r1 == 0;
        r2 = r0;
        r1 = ((r1 != 0) ? (u32)((s32)r6 >> 0x1f) : r1);
        r0 = t17;
        if (cnd_1cc764) goto L_1cc7c8;
    L_1cc77c:
        r0 = (u32)((s32)r0 >> 3);
    L_1cc780:
        cnd_1cc780 = ((s32)r2 < (s32)r0) || ((s32)(((s32)r2 >= (s32)r0) ? (r0 + 2) : r0) < (s32)r2);
        r0 = (((s32)r2 >= (s32)r0) ? (r0 + 2) : r0);
        if (cnd_1cc780) goto L_1cc828;
        *G<u32>(fr + 8) = r4 + (r5 << 2);
        t18 = *G<u32>((r4 + (r5 << 2)) + 0x20);
        r0 = t18;
        if (t18 == 0) goto L_1cc7e4;
        t21 = vcallx(r0, 3, 1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t45 = xr.s3;
        t44 = xr.s2;
        t43 = xr.s1;
        t42 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t21;
        r3 = 0;
        r14 = 0;
        f0 = t42;
        f1 = t43;
        f2 = t44;
        f3 = t45;
        goto L_1cc84c;
    L_1cc7b8:
        if ((s32)r7 >= (s32)8) { t22 = *G<u32>(fr + 4); }
        r0 = (((s32)r7 < (s32)8) ? 0xffffff9c : (((s32)r7 >= (s32)8) ? t22 : r0));
        goto L_1cc764;
    L_1cc7c8:
        t23 = (((s32)r0 >= (s32)8) ? (u32)((s32)(((s32)r0 < (s32)8) ? 0xffffff9c : (((s32)r0 >= (s32)8) ? (r6 - 8) : r0)) >> 0x1f) : r1);
        t24 = (((s32)r0 >= (s32)8) ? ((((s32)r0 < (s32)8) ? 0xffffff9c : (((s32)r0 >= (s32)8) ? (r6 - 8) : r0)) + (t23 >> 0x1d)) : (((s32)r0 < (s32)8) ? 0xffffff9c : (((s32)r0 >= (s32)8) ? (r6 - 8) : r0)));
        cnd_1cc7c8 = (s32)r0 < (s32)8;
        r0 = t24;
        r1 = t23;
        if (cnd_1cc7c8) goto L_1cc780;
        goto L_1cc77c;
    L_1cc7e4:
        t26 = (u32)sub_2F22AC(0, r6);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 == 0) goto L_1cc84c;
        t28 = (u32)sub_2CE6FC(r4, r6, *G<u32>(fr + 8) + 0x20);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1cc84c;
    }
L_1cc828:
    t29 = *G<u32>((r4 + (r5 << 2)) + 0x20);
    r6 = r4 + (r5 << 2);
    r1 = t29;
    if (t29 != 0) {
        t31 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t32 = xr.r1;
        t33 = xr.s1;
        *G<u32>(r6 + 0x20) = 0;
        r0 = 0;
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t33;
    }
L_1cc84c:
    cnd_1cc84c = (s32)(r5 + 1) < (s32)0x20;
    r5 = r5 + 1;
    if (cnd_1cc84c) goto L_1cc6b8;
    t34 = *G<u32>(r4 + 0xc8);
    r0 = t34;
    r5 = ((t34 != 0) ? 0x5408e8 : r5);
    if (t34 != 0) {
    L_1cc868:
        t36 = (u32)sub_320DD4(*G<u32>(r5));
        t37 = *G<u32>(r4 + 0xc8);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t37 != 0) goto L_1cc868;
    }
    *G<u32>(r4 + 0xb8) = r10;
    *G<u8>(r4 + 0xbc) = 0;
    return 0;
}

// 0x1cc89c: machine-generated draft
GFUNC(0x1cc89c, u32, sub_1CC89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(0x540058) = r0;
    return r0;
}

// 0x1cc8b4: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2F5A7C, sub_320D48
GFUNC(0x1cc8b4, u32, sub_1CC8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t4{}, t6{};
    t2 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, r3, f0, f1);
    t4 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x2713402f, 0, 0);
    t6 = (u32)sub_2F5A7C(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(0x540058) = 0;
    return r0;
}

// 0x1cc90c: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x1cc90c, u32, sub_1CC90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xe8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xe8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x1cc950: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_305B7C, sub_307ADC, sub_307C54, sub_3085D8, sub_30921C
GFUNC(0x1cc950, u32, sub_1CC950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t25{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_307ADC(1);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x113;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_307C54(r5 | (u32)((s32)r5 >> 6));
        t4 = xr.r1;
        if (t3 != 0) { *G<u32>(r4 + 0x28) = ((t3 != 0) ? 0x1ca5 : t3); }
        r0 = ((t3 != 0) ? 0x1ca5 : t3);
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t5 = (u32)sub_307C54(r5);
            t6 = xr.r1;
            *G<u32>(r4 + 0x28) = ((t5 != 0) ? 0x1c9b : ((t5 == 0) ? 0x1c9a : t5));
            r0 = ((t5 != 0) ? 0x1c9b : ((t5 == 0) ? 0x1c9a : t5));
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_2D0314(r4, 0, r2, r3);
    }
    t7 = (u32)sub_305B7C(r5, 1);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_2D471C(r4, 0, r2, r3);
        t9 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_30921C(r4 + 0x104, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = xr.s1;
        t13 = (u32)sub_2FD338(0x1c98, 0, 0, 0, 0.20000000298023224f, t12);
        t14 = (u32)sub_30921C(r4 + 0x104, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t18 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 160.0f;
        *G<float>(fr + 0xc) = 0.0f;
        *G<u32>(fr + 0) = fr + 4;
        t20 = (u32)sub_3085D8(r4 + 0x104, 2, 0, 1, 0.699999988079071f, 160.0f, *G<u32>(fr + 0));
        t22 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t23 = (u32)sub_30921C(r4 + 0x104, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = xr.s1;
        t26 = (u32)sub_2FD338(0x1c99, 0, 0, 0, 0.20000000298023224f, t25);
        t27 = (u32)sub_30921C(r4 + 0x104, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t27;
    }
    *G<u32>(r4 + 0x28) = 0x1c97;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1ccb34: machine-generated draft
// not decompiled yet: sub_2D0314, sub_307ADC, sub_307C54
GFUNC(0x1ccb34, u32, sub_1CCB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_307C54(0x117);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_307ADC(1);
        t4 = xr.r1;
        if (t3 != 0) { *G<u32>(r4 + 0x28) = ((t3 != 0) ? 0x1ca4 : t3); }
        r0 = ((t3 != 0) ? 0x1ca4 : t3);
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) goto L_1ccb7c;
    }
    t5 = (u32)sub_307C54(0x113);
    t6 = xr.r1;
    *G<u32>(r4 + 0x28) = ((t5 != 0) ? 0x1c9d : ((t5 == 0) ? 0x1c9c : t5));
    r0 = ((t5 != 0) ? 0x1c9d : ((t5 == 0) ? 0x1c9c : t5));
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ccb7c:
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1ccb9c: machine-generated draft
// not decompiled yet: sub_2D0314, sub_307ADC, sub_307C54
GFUNC(0x1ccb9c, u32, sub_1CCB9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_307C54(0x117);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_307ADC(1);
        t4 = xr.r1;
        if (t3 != 0) { *G<u32>(r4 + 0x28) = ((t3 != 0) ? 0x1ca3 : t3); }
        r0 = ((t3 != 0) ? 0x1ca3 : t3);
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) goto L_1ccbe4;
    }
    t5 = (u32)sub_307C54(0x113);
    t6 = xr.r1;
    *G<u32>(r4 + 0x28) = ((t5 != 0) ? 0x1c9f : ((t5 == 0) ? 0x1c9e : t5));
    r0 = ((t5 != 0) ? 0x1c9f : ((t5 == 0) ? 0x1c9e : t5));
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ccbe4:
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1ccc04: machine-generated draft
// not decompiled yet: sub_2D0314, sub_307ADC, sub_307C54
GFUNC(0x1ccc04, u32, sub_1CCC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_307C54(0x117);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_307ADC(1);
        t4 = xr.r1;
        if (t3 != 0) { *G<u32>(r4 + 0x28) = ((t3 != 0) ? 0x1ca2 : t3); }
        r0 = ((t3 != 0) ? 0x1ca2 : t3);
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) goto L_1ccc4c;
    }
    t5 = (u32)sub_307C54(0x113);
    t6 = xr.r1;
    *G<u32>(r4 + 0x28) = ((t5 != 0) ? 0x1ca1 : ((t5 == 0) ? 0x1ca0 : t5));
    r0 = ((t5 != 0) ? 0x1ca1 : ((t5 == 0) ? 0x1ca0 : t5));
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ccc4c:
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1ccc6c: machine-generated draft
// not decompiled yet: sub_2D3A40
GFUNC(0x1ccc6c, u32, sub_1CCC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1ccc70: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1ccc70, u32, sub_1CCC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c8a94;
    t1 = (u32)sub_309284(r0 + 0x104, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0xe8) = 0x4cd43c;
    t5 = (u32)sub_2EE220(t3 - 0xb4, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x1cccb4: machine-generated draft
// not decompiled yet: sub_2D0314, sub_307ADC, sub_30A218
GFUNC(0x1cccb4, u32, sub_1CCCB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_30A218(5);
    if (t1 == 2) { *G<u32>(r0 + 0x28) = ((t1 == 2) ? 0x1ce0 : t1); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 2) ? 0x1ce0 : t1);
    if (t1 != 2) {
        t2 = (u32)sub_307ADC(1);
        t3 = xr.r1;
        *G<u32>(r4 + 0x28) = ((t2 == 0) ? 0x1cde : ((t2 != 0) ? 0x1cdf : t2));
        r0 = ((t2 == 0) ? 0x1cde : ((t2 != 0) ? 0x1cdf : t2));
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1ccd04: machine-generated draft
// not decompiled yet: sub_2D3A40
GFUNC(0x1ccd04, u32, sub_1CCD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1ccd08: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1ccd08, u32, sub_1CCD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1ccd30: machine-generated draft
// not decompiled yet: sub_2D8C1C
GFUNC(0x1ccd30, u32, sub_1CCD30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = 0x95accc00;
    return sub_2D8C1C(r0, 0x95accc00);
}

// 0x1ccd40: machine-generated draft
// not decompiled yet: sub_2F28FC, sub_309A20, sub_30A1DC
GFUNC(0x1ccd40, u32, sub_1CCD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t14{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r4 = r0;
    r6 = r1;
    r8 = r2;
    r7 = 1;
    r5 = ((t1 != 0) ? t2 : t1) - 1;
    r0 = ((t1 != 0) ? t2 : t1);
L_1ccd68:
    t4 = *G<u32>(*G<u32>(r4 + 4));
    if (t4 > r5) { *G<u32>(r4 + 0xc) = r5; }
    if (t4 > r5) { *G<u8>(r4 + 0x14) = r7; }
    t5 = (u32)sub_309A20(r4, ((t4 <= r5) ? 0xffffffff : r5));
    *G<u32>(r4 + 0x10) = t5;
    t7 = *G<u8>(t5 + 2);
    r0 = t5;
    r1 = t7;
    r2 = 0;
    r14 = 0;
    r5 = (((s32)t7 > (s32)r6) ? (r5 - 1) : r5);
    if ((s32)t7 > (s32)r6) goto L_1ccd68;
    t8 = *G<u8>(r0 + 5);
    r1 = t8;
    if (t8 <= r8) {
        r7 = r0;
        if (r0 != 0) {
            t9 = *G<u8>(r7 + 3);
            t10 = *G<u8>(r7 + 4);
            t11 = (u32)sub_30A1DC();
            t12 = *G<u32>(t11);
            t13 = *G<u32>(t11 + 4);
            t14 = (u64)t12 * (u64)0x6c078965;
            t15 = (((t12 * 0x5d588b65) + ((t13 * 0x6c078965) + (u32)(t14 >> 32))) + 0) + ((((u32)t14 + 0x269ec3) < (u32)t14) ? 1 : 0);
            *G<u32>(t11 + 4) = t15;
            *G<u32>(t11) = (u32)t14 + 0x269ec3;
            r0 = t15 >> 0x10;
            r1 = t15;
            f0 = (float)(t15 >> 0x10) * 1.52587890625e-05f;
            f1 = 1.52587890625e-05f;
            f16 = (float)t9 / (float)t10;
            r14 = 0;
            r3 = 0x6c078965;
            r2 = (u32)t14 + 0x269ec3;
            r12 = 0x5d588b65;
            r4 = 0x269ec3;
            r5 = (u32)t14;
            r6 = (u32)(t14 >> 32);
            if (((float)(t15 >> 0x10) * 1.52587890625e-05f) <= ((float)t9 / (float)t10)) {
                t16 = *G<u16>(r7);
                return sub_2F28FC(*G<u32>(0x530640) + 0x4a0, t16, 0);
            }
        }
    }
    return 0;
}

// 0x1cce60: machine-generated draft
// not decompiled yet: sub_1E67D4, sub_2CE10C, sub_2FE15C, sub_30A218, sub_31F33C, sub_31F940, sub_321AB0, sub_322B4C
GFUNC(0x1cce60, u32, sub_1CCE60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ccea8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r8 = 0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1cce80:
        t3 = *G<u32>(*G<u32>(r5 + 0x3c) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_2CE10C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_321AB0(t4, 0, 0, 0);
            t6 = xr.r1;
            t7 = *G<u32>(r5 + 0x3c);
            *G<u32>(t7 + (r4 << 2)) = r8;
            r0 = t7;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r5 + 0x40);
        cnd_1ccea8 = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_1ccea8) goto L_1cce80;
    }
    t9 = *G<u32>(r5 + 0x3c);
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r5 + 0x3c) = r8;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x40) = r8;
    t11 = (u32)sub_31F940(r6 << 2, 0, 0, r3);
    *G<u32>(r5 + 0x60) = r8;
    *G<u32>(r5 + 0x3c) = t11;
    *G<u32>(r5 + 0x40) = r6;
    t12 = (u32)sub_31F33C(t11, r6 << 2);
    t14 = (u32)sub_2FE15C();
    *G<u8>(r5 + 0x64) = t14;
    t15 = (u32)sub_30A218(4);
    *G<u8>(fr + 0) = ((t15 != 2) ? 0 : ((t15 == 2) ? 1 : t15));
    t16 = (u32)sub_1E67D4(r5, fr + 0);
    *G<float>(r5 + 0x5c) = 5.0f;
    return t16;
}

// 0x1ccf44: machine-generated draft
// not decompiled yet: sub_2CE0D8, sub_2EF6A0
GFUNC(0x1ccf44, u32, sub_1CCF44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1ccfa8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1ccf64:
        t2 = *G<u32>(r5 + 0x3c);
        t3 = *G<u32>(t2 + (r4 << 2));
        r0 = t2;
        r1 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_2CE0D8(fr + 0, r1 + 0x94c);
            t5 = (u32)sub_2EF6A0(r6, fr + 0);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t5 != 0) {
                return 1;
            }
        }
        t6 = *G<u32>(r5 + 0x40);
        cnd_1ccfa8 = (s32)t6 > (s32)(r4 + 1);
        r0 = t6;
        r4 = r4 + 1;
        if (cnd_1ccfa8) goto L_1ccf64;
    }
    return 0;
}

// 0x1ccfc4: machine-generated draft
// not decompiled yet: sub_2CE10C, sub_2F1734, sub_321AB0
GFUNC(0x1ccfc4, u32, sub_1CCFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cd07c{};
    r5 = r0;
    r6 = 0xffffffff;
    if (r1 != 0) {
        t1 = *G<u32>(r5 + 0x40);
        if ((s32)t1 > (s32)0) { t2 = *G<u32>(r5 + 0x3c); }
        r3 = t1;
        r4 = 0;
        r0 = (((s32)t1 > (s32)0) ? t2 : r0);
        if ((s32)t1 > (s32)0) {
        L_1ccfec:
            t3 = *G<u32>(r0 + (r4 << 2));
            r12 = t3;
            if (t3 == r1) {
                if (r2 != 0) {
                    t4 = (u32)sub_2F1734(r12 + 0x124, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                    t5 = *G<u32>(r5 + 0x60);
                    *G<u32>(r5 + 0x60) = t5 + 1;
                    r1 = 0;
                    r0 = t5 + 1;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t4;
                }
                t6 = *G<u32>(r5 + 0x3c);
                t7 = *G<u32>(t6 + (r4 << 2));
                r0 = t6;
                r1 = t7;
                if (t7 == 0) goto L_1cd088;
                t8 = *G<u32>(0x4e4d40);
                t9 = *G<u32>(t8);
                r0 = t8;
                r7 = 0;
                r2 = t9;
                if (t9 != 0) {
                    if (r2 != r1) { t10 = *G<u32>(r0 + 4); }
                    if ((r2 != r1) && (((r2 != r1) ? t10 : r3) != r1)) { t11 = *G<u32>(r0 + 8); }
                    t12 = (((r2 != r1) && (((r2 != r1) ? t10 : r3) != r1)) ? t11 : ((r2 != r1) ? t10 : r3));
                    t13 = (((r2 != r1) && (((r2 != r1) ? t10 : r3) != r1)) ? (t12 == r1) : ((r2 == r1) || (((r2 != r1) ? t10 : r3) == r1)));
                    if (t13 != 0) { *G<u32>(r0) = r7; }
                    r3 = t12;
                }
                t14 = (u32)sub_2CE10C(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t15 = (u32)sub_321AB0(t14, 0, 0, 0);
                t16 = xr.r1;
                t17 = *G<u32>(r5 + 0x3c);
                *G<u32>(t17 + (r4 << 2)) = r7;
                r0 = t17;
                r1 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                cnd_1cd07c = (s32)r3 > (s32)(r4 + 1);
                r4 = r4 + 1;
                if (cnd_1cd07c) goto L_1ccfec;
            }
        }
    }
L_1cd088:
    return r6;
}

// 0x1cd094: machine-generated draft
// not decompiled yet: sub_1CD1B0, sub_2CE10C, sub_321AB0, sub_3EF19C
GFUNC(0x1cd094, u32, sub_1CD094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{};
    bool cnd_1cd0f8{};
    t1 = (u32)sub_1CD1B0(r0, 0, 0, r3);
    t2 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r8 = r1;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r6 = 0;
    r10 = (((s32)t2 > (s32)0) ? 0x4e4d40 : r10);
    r4 = 0;
    r9 = (((s32)t2 > (s32)0) ? 0 : r9);
    r0 = t2;
    r1 = 0;
    if ((s32)t2 <= (s32)0) goto L_1cd140;
L_1cd0cc:
    t4 = *G<u32>(*G<u32>(r5 + 0x3c) + (r4 << 2));
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_3EF19C(r0, 0, 0, 0, f16, 0.0f, 0, 0, f2);
        t6 = *G<u32>(r5 + 0x3c);
        if (t5 != 0) { t7 = *G<u32>(t6 + (r4 << 2)); }
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t5 != 0) ? (r6 + 1) : r6);
        r7 = ((t5 != 0) ? t7 : r7);
        if (t5 == 0) goto L_1cd148;
    }
L_1cd0f8:
    t8 = *G<u32>(r5 + 0x40);
    cnd_1cd0f8 = (s32)t8 > (s32)(r4 + 1);
    r0 = t8;
    r4 = r4 + 1;
    if (cnd_1cd0f8) goto L_1cd0cc;
    if (r6 == 1) {
        t9 = *G<u32>(r7 + 0x5c);
        r0 = t9;
        r1 = r8 + 0xfa4;
        if (t9 == (r8 + 0xfa4)) {
            t10 = *G<float>(r5 + 0x5c);
            *G<float>(r5 + 0x5c) = t10 - f16;
            if ((t10 - f16) < 0.0f) { *G<u8>(r8 + 0xfdc) = r9; }
            f0 = t10 - f16;
            f1 = 0.0f;
        }
    }
L_1cd140:
    return r0;
L_1cd148:
    t11 = *G<u32>(r0 + (r4 << 2));
    t12 = *G<u8>(t11 + 0x11a);
    r1 = t11;
    r0 = t12;
    if (t12 != 0) goto L_1cd0f8;
    if (r1 == 0) goto L_1cd0f8;
    t13 = *G<u32>(r10);
    t14 = *G<u32>(t13);
    r0 = t13;
    r2 = t14;
    if (t14 != 0) {
        if (r2 != r1) { t15 = *G<u32>(r0 + 4); }
        if ((r2 != r1) && (((r2 != r1) ? t15 : r3) != r1)) { t16 = *G<u32>(r0 + 8); }
        t17 = (((r2 != r1) && (((r2 != r1) ? t15 : r3) != r1)) ? t16 : ((r2 != r1) ? t15 : r3));
        t18 = (((r2 != r1) && (((r2 != r1) ? t15 : r3) != r1)) ? (t17 == r1) : ((r2 == r1) || (((r2 != r1) ? t15 : r3) == r1)));
        if (t18 != 0) { *G<u32>(r0) = r9; }
        r3 = t17;
    }
    t19 = (u32)sub_2CE10C(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t20 = (u32)sub_321AB0(t19, 0, 0, 0);
    t22 = *G<u32>(r5 + 0x3c);
    *G<u32>(t22 + (r4 << 2)) = r9;
    r0 = t20;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1cd0f8;
}

// 0x1cd1b0: machine-generated draft
// not decompiled yet: sub_31C77C
GFUNC(0x1cd1b0, u32, sub_1CD1B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t2{};
    float t10{}, t11{}, t13{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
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
    r2 = 0;
    r14 = 0;
    f0 = t4 - t5;
    f1 = t6 - t7;
    r7 = 0x3727c5ac;
    f16 = 0.0f;
    r5 = r0 + 0x44;
    r6 = 0xb727c5ac;
    f2 = t8 - t9;
    f3 = t9;
    r0 = f2u((t4 - t5));
    if ((s32)f2u((t4 - t5)) < (s32)0x3727c5ac) {
        r0 = f2u(f0);
        if (f2u(f0) < r6) {
            r0 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r7) {
                r0 = f2u(f1);
                if (f2u(f1) < r6) {
                    r0 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r7) {
                        r0 = f2u(f2);
                        if (f2u(f2) < r6) goto L_1cd2a0;
                    }
                }
            }
        }
    }
    t10 = subf_31548C(r1);
    t11 = *G<float>(fr + 0);
    *G<float>(fr + 0) = t11 * (1.0f / ((t10 <= f16) ? f16 : sqrtf(t10)));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / ((t10 <= f16) ? f16 : sqrtf(t10)));
    t13 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t13 * (1.0f / ((t10 <= f16) ? f16 : sqrtf(t10)));
    r0 = 0;
    r14 = 0;
    f0 = t13 * (1.0f / ((t10 <= f16) ? f16 : sqrtf(t10)));
    f1 = t13;
    f2 = t11;
    f3 = 1.0f;
L_1cd2a0:
    *G<u32>(r5) = *G<u32>(fr + 0);
    *G<u32>(r5 + 4) = *G<u32>(fr + 4);
    t16 = *G<float>(fr + 8);
    *G<float>(r5 + 8) = t16;
    t18 = subf_30F248(0, 0, 0, 0, *G<float>(r4 + 0x44), t16, 0, 0, 0.0f, f3);
    *G<float>(r4 + 0x54) = t18 * -0.02454369328916073f;
    t19 = *G<float>(r4 + 0x44);
    t20 = *G<float>(r4 + 0x48);
    t21 = *G<float>(r4 + 0x4c);
    r0 = f2u(sqrtf((((t19 * t19) + t20 * t20) + t21 * t21)));
    f1 = sqrtf((((t19 * t19) + t20 * t20) + t21 * t21));
    f0 = ((t19 * t19) + t20 * t20) + t21 * t21;
    r1 = 0;
    r14 = 0;
    f2 = t20;
    if ((s32)f2u(sqrtf((((t19 * t19) + t20 * t20) + t21 * t21))) < (s32)r7) {
        if (f2u(f1) < r6) { *G<float>(r4 + 0x50) = f16; }
        r0 = f2u(f1);
        if (f2u(f1) < r6) goto L_1cd330;
    }
    f0 = (((s32)f2u((f2 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f2 / f1));
    r0 = f2u((f2 / f1));
    if ((s32)f2u((f2 / f1)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t22 = subf_30F110(0, 0xbf800000, r2, r3, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0), 0.0f, 0, 0, f2, f3); }
        r1 = 0xbf800000;
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t22 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
    }
    *G<float>(r4 + 0x50) = f0;
L_1cd330:
    *G<float>(r4 + 0x58) = f16;
    return r0;
}

// 0x1cd360: machine-generated draft
// not decompiled yet: sub_2CE10C, sub_321AB0, sub_322B4C
GFUNC(0x1cd360, u32, sub_1CD360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cd3a4{};
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r6 = 0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1cd37c:
        t3 = *G<u32>(*G<u32>(r5 + 0x3c) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_2CE10C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_321AB0(t4, 0, 0, 0);
            t6 = xr.r1;
            t7 = *G<u32>(r5 + 0x3c);
            *G<u32>(t7 + (r4 << 2)) = r6;
            r0 = t7;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r5 + 0x40);
        cnd_1cd3a4 = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_1cd3a4) goto L_1cd37c;
    }
    t9 = *G<u32>(r5 + 0x3c);
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r5 + 0x3c) = r6;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x40) = r6;
    return r0;
}

// 0x1cd3d0: machine-generated draft
// not decompiled yet: sub_2EF674
GFUNC(0x1cd3d0, u32, sub_1CD3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2EF674(r0);
    *G<u32>(t1 + 0x18) = 0;
    t2 = (u32)sub_2EF674(t1 + 0x1c);
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x44) = 0;
    *G<u32>(0x4e4d58) = t2 - 0x1c;
    *G<float>(t2 + 0x28) = 0.0f;
    *G<float>(t2 + 0x2c) = 0.0f;
    *G<float>(t2 + 0x30) = 0.0f;
    *G<float>(t2 + 0x34) = 0.0f;
    *G<float>(t2 + 0x38) = 0.0f;
    *G<float>(t2 + 0x3c) = 0.0f;
    return t2 - 0x1c;
}

// 0x1cd42c: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8
GFUNC(0x1cd42c, u32, sub_1CD42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t6{};
    *G<u32>(0x4e4d58) = 0;
    t2 = (u32)sub_2D7178(r0 + 0x1c, *G<u32>(r0 + 0x34), r2, r3);
    *G<u32>(r0 + 0x34) = 0;
    t3 = (u32)sub_2DA6F8(r0 + 0x1c);
    t6 = (u32)sub_2D7178(t3 - 0x1c, *G<u32>(t3 - 4), 0, 0);
    *G<u32>(t3 - 4) = 0;
    return sub_2DA6F8(t3 - 0x1c);
}

// 0x1cd47c: machine-generated draft
// not decompiled yet: sub_15C36C, sub_15C540, sub_15C6D0, sub_15C778, sub_15D1C4, sub_15D43C, sub_15D6A8, sub_15D864, sub_15D9C0, sub_15DBE0, sub_15DE60, sub_15DE68, sub_15DF00, sub_15DF98, sub_15E030, sub_15E038, sub_15E040, sub_15E048, sub_15E050, sub_15E058, sub_15E0C8, sub_15E138, sub_15E1A8, sub_15E218, sub_15E220, sub_15E4A8, sub_15E504, sub_15E560, sub_15E5BC, sub_15E7C4, sub_15E93C, sub_15EA2C, sub_15EA34, sub_15EB7C, sub_15EB84, sub_15EC34, sub_15EC3C, sub_15EC44, sub_15EC4C, sub_15ECA8, sub_15EE4C, sub_15EE54, sub_15EE5C, sub_15F040, sub_15F088, sub_15F0D0, sub_15F118, sub_15F120, sub_15F128, sub_15F130, sub_15F78C, sub_261874, sub_2F82F4, sub_320C24
GFUNC(0x1cd47c, u32, sub_1CD47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 != 0xb) {
            if (r1 != 0x24) goto L_1cd900;
        } else {
            t1 = (u32)sub_320C24(0x10, 0, 0, r3);
            t2 = xr.r1;
            r0 = t1;
            r1 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t1 == 0) goto L_1cd904;
            t3 = *G<u32>(r5 + 4);
            t4 = *G<u32>(r5);
            return sub_261874(r0, *G<u32>(r4 + 4), t4 & 0xff, (u32)(u16)t3);
        }
        t7 = (u32)sub_2F82F4();
        t8 = xr.r1;
        r0 = t7 & 0xff;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        switch (t7 & 0xff) {
            case 0: goto L_1cd900;
            case 1: goto L_1cd740;
            case 2: goto L_1cd750;
            case 3: goto L_1cd760;
            case 4: goto L_1cd770;
            case 5: goto L_1cd780;
            case 6: goto L_1cd790;
            case 7: goto L_1cd7a0;
            case 8: goto L_1cd7b0;
            case 9: goto L_1cd7c0;
            case 10: goto L_1cd7d0;
            case 11: goto L_1cd810;
            case 12: goto L_1cd820;
            case 13: goto L_1cd830;
            case 14: goto L_1cd840;
            case 15: goto L_1cd7e0;
            case 16: goto L_1cd7f0;
            case 17: goto L_1cd800;
            case 18: goto L_1cd900;
            case 19: goto L_1cd5f0;
            case 20: goto L_1cd600;
            case 21: goto L_1cd610;
            case 22: goto L_1cd620;
            case 23: goto L_1cd630;
            case 24: goto L_1cd640;
            case 25: goto L_1cd650;
            case 26: goto L_1cd660;
            case 27: goto L_1cd670;
            case 28: goto L_1cd680;
            case 29: goto L_1cd690;
            case 30: goto L_1cd6a0;
            case 31: goto L_1cd6b0;
            case 32: goto L_1cd6c0;
            case 33: goto L_1cd6d0;
            case 34: goto L_1cd6e0;
            case 35: goto L_1cd6f0;
            case 36: goto L_1cd700;
            case 37: goto L_1cd900;
            case 38: goto L_1cd710;
            case 39: goto L_1cd720;
            case 40: goto L_1cd730;
            case 41: goto L_1cd850;
            case 42: goto L_1cd860;
            case 43: goto L_1cd870;
            case 44: goto L_1cd880;
            case 45: goto L_1cd890;
            case 46: goto L_1cd8a0;
            case 47: goto L_1cd8b0;
            case 48: goto L_1cd8c0;
            case 49: goto L_1cd8d0;
            case 50: goto L_1cd8e0;
            case 51: goto L_1cd8f0;
            case 52: goto L_1cd5d0;
            case 53: goto L_1cd5e0;
        }
        goto L_1cd900;
    L_1cd5d0:
        return sub_15F130(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd5e0:
        return sub_15F78C();
    L_1cd5f0:
        return sub_15E5BC(*G<u32>(r4 + 4), r5, 0, r3);
    L_1cd600:
        return sub_15E7C4(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd610:
        return sub_15E93C(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd620:
        return sub_15EA2C();
    L_1cd630:
        return sub_15EA34(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd640:
        return sub_15EB7C();
    L_1cd650:
        return sub_15EB84(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd660:
        return sub_15EC34();
    L_1cd670:
        return sub_15EC3C();
    L_1cd680:
        return sub_15EC44();
    L_1cd690:
        return sub_15EC4C(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd6a0:
        return sub_15ECA8(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd6b0:
        return sub_15EE4C();
    L_1cd6c0:
        return sub_15EE54();
    L_1cd6d0:
        return sub_15EE5C(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd6e0:
        return sub_15F040(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd6f0:
        return sub_15F088(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd700:
        return sub_15F0D0(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd710:
        return sub_15F118();
    L_1cd720:
        return sub_15F120();
    L_1cd730:
        return sub_15F128();
    L_1cd740:
        return sub_15C36C(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd750:
        return sub_15C540(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd760:
        return sub_15C6D0(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd770:
        return sub_15C778(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd780:
        return sub_15D1C4(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd790:
        return sub_15D43C(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd7a0:
        return sub_15D6A8(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd7b0:
        return sub_15D864(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd7c0:
        return sub_15D9C0(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd7d0:
        return sub_15DBE0(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd7e0:
        return sub_15E4A8(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd7f0:
        return sub_15E504(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd800:
        return sub_15E560(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd810:
        return sub_15DE60();
    L_1cd820:
        return sub_15DE68(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd830:
        return sub_15DF00(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd840:
        return sub_15DF98(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd850:
        return sub_15E030();
    L_1cd860:
        return sub_15E038();
    L_1cd870:
        return sub_15E040();
    L_1cd880:
        return sub_15E048();
    L_1cd890:
        return sub_15E050();
    L_1cd8a0:
        return sub_15E058(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd8b0:
        return sub_15E0C8(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd8c0:
        return sub_15E138(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd8d0:
        return sub_15E1A8(*G<u32>(r4 + 4), 0, 0, r3);
    L_1cd8e0:
        return sub_15E218();
    L_1cd8f0:
        return sub_15E220(*G<u32>(r4 + 4), 0, 0, r3);
    }
L_1cd900:
    r0 = 0;
L_1cd904:
    return r0;
}

// 0x1cd90c: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x1cd90c, u32, sub_1CD90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c8af4;
    return t1;
}

// 0x1cd924: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x1cd924, u32, sub_1CD924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1cd934: machine-generated draft
GFUNC(0x1cd934, u32, sub_1CD934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_1cd954{}, cnd_1cd960{};
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r2 = 0;
    if ((s32)t1 > (s32)0) {
    L_1cd944:
        t2 = *G<u16>((r0 + (r2 << 2)) + 0xa);
        r12 = t2 << 0x11;
        if ((t2 << 0x11) != 0) {
            cnd_1cd954 = r1 == 0;
            r1 = ((r1 != 0) ? (r1 - 1) : r1);
            if (cnd_1cd954) goto L_1cd974;
        }
        cnd_1cd960 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_1cd960) goto L_1cd944;
    }
    return 0;
L_1cd974:
    return (r0 + (r2 << 2)) + 8;
}

// 0x1cd980: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1cd980, u32, sub_1CD980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1cd984: machine-generated draft
// not decompiled yet: sub_2ED7F8, sub_2ED908, sub_2EEEC4, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F4BA4, sub_2F5220, sub_2FD338, sub_2FE4F4, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304228, sub_308D84, sub_309284, sub_309358
GFUNC(0x1cd984, u32, sub_1CD984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x20) = 8250.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = 5650.0f;
    t6 = (u32)sub_2EF1FC(fr + 0x20, 3, 1);
    t7 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_303F0C();
    t10 = (u32)sub_309358(0x46);
    t11 = (u32)sub_304228(fr + 8, t10);
    t12 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2EEF84(*G<u32>(fr + 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2FE4F4(fr + 8, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0;
    t17 = (u32)sub_2EEEC4(fr + 8, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
    t18 = (u32)sub_2F4BA4(fr + 8);
    t19 = (u32)sub_308D84(0x46, 0, 0, 0, 0.0f);
    t20 = (u32)sub_2ED908(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2FD338(0x1db1, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t22 = (u32)sub_2ED7F8(r0, 0, 0, 0);
    t23 = (u32)sub_2EEFB4(1);
    t25 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t25;
}

// 0x1cdaf0: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x1cdaf0, u32, sub_1CDAF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(5);
}

// 0x1cdaf8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1cdaf8, u32, sub_1CDAF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1cdb08: machine-generated draft
// not decompiled yet: sub_1CDCF8, sub_1CDD3C, sub_2CE09C, sub_2E8D3C, sub_2E8DB8, sub_2EE344, sub_2EE858, sub_2F05D0, sub_2F5220, sub_303EEC, sub_303F58, sub_303FB4, sub_304448, sub_306494, sub_3064F0, sub_306500, sub_307DD8
GFUNC(0x1cdb08, u32, sub_1CDB08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_3064F0();
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xac);
        r0 = t2;
        if (t2 == 0) {
            t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t4 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
            t5 = (u32)sub_2E8D3C(0x18, 0x2e, 0x37);
            t6 = (u32)sub_303EEC(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
            t7 = (u32)sub_306494();
            t8 = (u32)sub_307DD8(t7, 0x60830c);
            t10 = (u32)sub_304448(r4 + 0x10);
            t11 = *G<u8>(0x5aeab0);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 0) goto L_1cdc10;
            t12 = (u32)sub_1CDD3C(r4 + 0x10, 0);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1cdb88:
            t13 = (u32)sub_2CE09C(r4 + 0x10, 2, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t15 = (u32)sub_2F05D0(0x71, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t16 = (u32)sub_303FB4(0x72, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t18 = (u32)sub_2E8DB8(r4 + 0x10, 2, 0, 0, 10.0f, 0.20000000298023224f);
            t19 = (u32)sub_2EE858(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f);
            t20 = (u32)sub_1CDCF8(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_2EE344(r4 + 0x10);
            t22 = (u32)sub_2E8D3C(0, 0, 0);
            *G<u8>(r4 + 0xac) = 1;
            return sub_306500(0);
        L_1cdc10:
            t23 = (u32)sub_1CDD3C(r4 + 0x10, 1);
            r1 = 0;
            r0 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1cdb88;
        }
    }
    return r0;
}

// 0x1cdc4c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_321AB0
GFUNC(0x1cdc4c, u32, sub_1CDC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c8b4c;
    t1 = (u32)sub_2EE220(r0 + 0x10, 0, r2, r3, f0, f1);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1cdc6c: machine-generated draft
// not decompiled yet: sub_306494, sub_307DB8, sub_307DC4
GFUNC(0x1cdc6c, u32, sub_1CDC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t6{};
    t1 = (u32)sub_306494();
    t2 = *G<u32>(t1 + 0x10);
    *G<u32>(0x60830c) = *G<u32>(t2 + 0x14);
    *G<u32>(0x608310) = *G<u32>(t2 + 0x18);
    *G<u32>(0x608314) = *G<u32>(t2 + 0x1c);
    t6 = (u32)sub_307DC4(r0);
    *G<u32>(0x608318) = *G<u32>(t6);
    *G<u32>(0x60831c) = *G<u32>(t6 + 4);
    *G<u32>(0x608320) = *G<u32>(t6 + 8);
    t10 = (u32)sub_307DB8(r0);
    *G<u32>(0x608324) = *G<u32>(t10);
    *G<u32>(0x608328) = *G<u32>(t10 + 4);
    *G<u32>(0x60832c) = *G<u32>(t10 + 8);
    *G<u8>(0x5aeab0) = r1;
    return 0x5aeab0;
}

// 0x1cdcf8: machine-generated draft
// not decompiled yet: sub_2EDBA8, sub_2EE858, sub_303CA0
GFUNC(0x1cdcf8, u32, sub_1CDCF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_303CA0(r0, 0x608318, 0x608324, 3, 1.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2EE858(r0, 0, 0, 0, 0.0f, 0.0f);
    return sub_2EDBA8(r0, 3, 0, 0, 0.30000001192092896f);
}

// 0x1cdd3c: machine-generated draft
// not decompiled yet: sub_304378
GFUNC(0x1cdd3c, u32, sub_1CDD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_304378(r0, 0x6082c4 + ((r1 + (r1 << 1)) << 3), (0x6082c4 + ((r1 + (r1 << 1)) << 3)) + 0xc, 0x5b8c20);
}

// 0x1cdd5c: machine-generated draft
// not decompiled yet: sub_2ED1D4, sub_2ED210, sub_2ED2A4, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4A60, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041C8, sub_304228, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309358, sub_30A6B4, sub_31F1A0, sub_322B24
GFUNC(0x1cdd5c, u32, sub_1CDD5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t60{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t75{}, t77{}, t78{}, t79{}, t8{}, t9{};
    bool cnd_1cddf4{}, cnd_1cdfa8{};
    const Frame fr(544);   // 544 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t3 = (u32)sub_306494();
    t4 = (u32)sub_30845C(fr + 0x1a0, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x1bc) = 8750.0f;
    *G<float>(fr + 0x1c0) = 0.0f;
    *G<float>(fr + 0x1c4) = 6600.0f;
    t7 = (u32)sub_2EF1FC(fr + 0x1bc, 3, 1);
    t8 = (u32)sub_307B84(fr + 8, 0, 1);
    t9 = (u32)sub_31F1A0(fr + 0xa8, 0x308f64, 0x1c, 8);
    t10 = (u32)sub_3084E0();
    r0 = t10;
    f17 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 0.5f;
    f16 = 8750.0f;
    f18 = 6600.0f;
    r4 = 0;
    r5 = fr + 0xa8;
    if (t10 > 0) {
    L_1cddf4:
        t11 = (u32)sub_2F086C(r4);
        t12 = (u32)sub_308710(r5 + (((r4 << 3) - r4) << 2), t11, 0, 0, f0);
        t13 = (u32)sub_3084E0();
        cnd_1cddf4 = t13 > ((r4 + 1) & 0xff);
        r0 = t13;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_1cddf4) goto L_1cddf4;
    }
    t14 = (u32)sub_304448(fr + 8);
    *G<float>(fr + 0x1c8) = f16;
    *G<float>(fr + 0x1cc) = 50.0f;
    *G<float>(fr + 0x1d0) = 6350.2998046875f;
    *G<float>(fr + 0x1bc) = f16;
    *G<float>(fr + 0x1c0) = 1187.5f;
    *G<float>(fr + 0x1c4) = 7613.7001953125f;
    t15 = (u32)sub_304378(fr + 8, fr + 0x1bc, fr + 0x1c8, 0x5b8c20);
    t17 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2EEF20(0, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t20 = (u32)sub_309358(0x12);
    t21 = (u32)sub_304228(fr + 0x188, t20);
    t22 = (u32)sub_3041C8(fr + 0x188, 0, 0, 0, 1.0f, 0.0f);
    t23 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_2FE4F4(fr + 0x188, 0, 0, 0, f17, 1.0f, 0, 0, f17);
    *G<u32>(fr + 0) = 0;
    t26 = (u32)sub_2EEEC4(fr + 0x188, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
    t27 = (u32)sub_2F4BA4(fr + 0x188);
    t28 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_308CEC(fr + 0x188, 0);
    t32 = (u32)sub_2EEF84(*G<u32>(fr + 0x18c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2ED1D4(*G<u32>(fr + 0x18c));
    t35 = (u32)sub_308D84(0x12, 0, 0, 0, 0.0f);
    *G<float>(fr + 0x1c8) = f17;
    *G<float>(fr + 0x1cc) = f17;
    *G<float>(fr + 0x1d0) = f17;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t36 = (u32)sub_2F4A60(fr + 0x1a0, fr + 0x1c8, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t37 = (u32)sub_3084E0();
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 50.0f;
    r4 = 1;
    f20 = 1.0f;
    r6 = 0;
    r7 = 1;
    if (t37 > 1) {
    L_1cdfa8:
        t38 = (u32)sub_2F9844(r5 + (((r4 << 3) - r4) << 2), 6, 0, r3, f20, f17, 0, 0, f2, f3);
        t39 = (u32)sub_3084E0();
        cnd_1cdfa8 = t39 > ((r4 + 1) & 0xff);
        r0 = t39;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1cdfa8) goto L_1cdfa8;
    }
    *G<float>(fr + 0x1bc) = f16;
    *G<float>(fr + 0x1c0) = f19;
    *G<float>(fr + 0x1c4) = f18;
    *G<float>(fr + 0x1c8) = f16;
    *G<float>(fr + 0x1cc) = 652.2000122070312f;
    *G<float>(fr + 0x1d0) = 7268.7998046875f;
    t40 = (u32)sub_303CA0(fr + 8, fr + 0x1c8, fr + 0x1bc, 2, f20, 652.2000122070312f, 0, 0, f2, f3);
    t41 = (u32)sub_2EE858(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_2EE83C(fr + 0x1a0, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x1b8) = r6;
    t43 = (u32)sub_2F9844(fr + 0x1a0, 0x1a, 0, 0, f20, f17, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2FE418(fr + 0x1a0, 0, 0, 0, f17);
    t45 = (u32)sub_2FD338(0x20e4, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t46 = (u32)sub_2EE83C(fr + 0x1a0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r7;
    t47 = (u32)sub_3064A4(fr + 0x1a0, 0, 0, 0, 3.1415927410125732f, f21, *G<u32>(fr + 0));
    *G<float>(fr + 0x1bc) = f16;
    *G<float>(fr + 0x1c0) = f19;
    *G<float>(fr + 0x1c4) = 5600.0f;
    *G<float>(fr + 0x1c8) = f16;
    *G<float>(fr + 0x1cc) = 648.5f;
    *G<float>(fr + 0x1d0) = 6272.2001953125f;
    t48 = (u32)sub_303CA0(fr + 8, fr + 0x1c8, fr + 0x1bc, 2, 2.0f, 6272.2001953125f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2EE858(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_309358(0xd);
    t51 = (u32)sub_30A6B4(fr + 0x1d8, t50);
    t52 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = (u32)sub_2F5220(0, 0, 0, 0, f20);
    t55 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t56 = xr.r1;
    f1 = f17;
    f0 = f20;
    r2 = 0;
    r1 = t56;
    r3 = 0;
    r0 = t55;
    r14 = 0;
    f18 = 0.30000001192092896f;
    f16 = 2.0f;
    goto L_1ce1a0;
L_1ce1a0:
    t57 = (u32)sub_30921C(fr + 0x1d8, 0x53, r2, r3, f0, f1, 0, 0, f2, f3);
    t60 = (u32)sub_2F9778(fr + 0x1d8, 0x3e);
    t62 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_307454(0xd);
    t66 = (u32)sub_2EDBA8(fr + 8, 2, 0, 0, f16);
    t67 = (u32)sub_2EE858(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t68 = (u32)sub_2EE344(fr + 8);
    t70 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_2EEFB4(1);
    t73 = (u32)sub_309284(fr + 0x1d8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_309284(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_322B24(fr + 0xa8, 0x30804c, 0x1c, 8);
    t78 = (u32)sub_2EE220(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_30804C(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t79;
}

// 0x1ce274: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x1ce274, u32, sub_1CE274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(2);
}

// 0x1ce27c: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1ce27c, u32, sub_1CE27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1ce28c: machine-generated draft
// not decompiled yet: sub_2F2CBC
GFUNC(0x1ce28c, u32, sub_1CE28C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F2CBC(0, *G<u32>(r0 + 0xf0));
}

// 0x1ce294: machine-generated draft
// not decompiled yet: sub_2F2ACC, sub_2F2AE0, sub_2F2B90, sub_2F4C20, sub_2F5220, sub_2F9844, sub_303F0C, sub_303F58, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_309330, sub_31B9F4
GFUNC(0x1ce294, u32, sub_1CE294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F2B90(0);
    t4 = (u32)sub_309330(fr + 4);
    *G<u32>(fr + 0x2c) = *G<u32>(t4);
    *G<u32>(fr + 0x30) = *G<u32>(t4 + 4);
    *G<u32>(fr + 0x34) = *G<u32>(t4 + 8);
    t9 = (u32)sub_2F2AE0(fr + 0x20, *G<u32>(r0 + 0xf0), 0, 0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x20) * 400.0f;
    *G<float>(fr + 0x3c) = *G<float>(fr + 0x24) * 400.0f;
    *G<float>(fr + 0x40) = *G<float>(fr + 0x28) * 400.0f;
    t13 = (u32)sub_31B9F4(fr + 0x2c, fr + 0x38, fr + 0x2c);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2F4C20(fr + 4, fr + 0x2c, 0, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_2F2ACC(fr + 4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 1.0f;
    f1 = 0.0f;
    f16 = 0.0f;
    r0 = t15;
    if (t15 != 0) {
        t16 = (u32)sub_2F9844(fr + 4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t17 = (u32)sub_2F9844(fr + 4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t19 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_303F58(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_303F0C();
    t23 = (u32)sub_2F2B90(1);
    t24 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24;
}

// 0x1ce3e8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1ce3e8, u32, sub_1CE3E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1ce3f8: machine-generated draft
// not decompiled yet: sub_2CDF60, sub_2CDF74, sub_2CDF88, sub_2CDFC8, sub_2CDFDC, sub_2CDFF0, sub_2E66CC, sub_2E6794, sub_2E8DB8, sub_2EE220, sub_2EE858, sub_2EEF84, sub_2EEFC8, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_303FB4, sub_3041FC, sub_306528, sub_30788C, sub_3078A0, sub_307B84, sub_307DD0, sub_3084E0, sub_3085D8, sub_308710, sub_3091B4, sub_30921C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1ce3f8, u32, sub_1CE3F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    float t19{}, t56{};
    bool cnd_1ce454{}, cnd_1ce908{}, cnd_1ce984{};
    const Frame fr(488);   // 488 bytes of locals
    *G<u8>(fr + 4) = 0;
    t1 = (u32)sub_2CDFF0(0, r1, r0 + 0xf5, fr + 4);
    t3 = (u32)sub_306528(r0 + 0x24, *G<u8>(fr + 4));
    t4 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t5 = (u32)sub_3084E0();
    r5 = r0;
    r8 = 0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = fr + 8;
    r0 = t5;
    r1 = 0;
    if (t5 > 0) {
    L_1ce454:
        t6 = (u32)sub_2F086C(r4);
        t7 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t6, 0, 0, f0);
        t8 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
        t9 = (u32)sub_3084E0();
        cnd_1ce454 = t9 > ((r4 + 1) & 0xff);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1ce454) goto L_1ce454;
    }
    t10 = (u32)sub_2CDFDC(r5, r9);
    r1 = r9;
    r0 = t10;
    r14 = 0;
    f17 = 4450.0f;
    f16 = 0.0f;
    if (t10 == 0) {
        t11 = (u32)sub_2CDFC8(r5, r9);
        r1 = r9;
        r0 = t11;
        r14 = 0;
        f18 = ((t11 == 0) ? 4400.0f : f18);
        if (t11 == 0) goto L_1ce4cc;
    }
    f18 = 4500.0f;
L_1ce4cc:
    t12 = (u32)sub_2CDF88(r5, r9);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x5b8c38;
    f21 = 4.71238899230957f;
    f20 = 1.0f;
    f19 = 0.699999988079071f;
    if (t12 == 0) {
        t13 = (u32)sub_2CDFDC(r5, r9);
        r1 = r9;
        r0 = t13;
        r14 = 0;
        if (t13 == 0) {
            t14 = (u32)sub_2CDFC8(r5, r9);
            r1 = r9;
            r0 = t14;
            r14 = 0;
            if (t14 == 0) {
                t15 = (u32)sub_2CDF74(r5, r9);
                r1 = r9;
                r0 = t15;
                r14 = 0;
                if (t15 == 0) goto L_1ce6e4;
            }
        }
    }
    *G<float>(fr + 0x184) = f18;
    *G<float>(fr + 0x188) = f16;
    *G<float>(fr + 0x18c) = f17;
    t16 = (u32)sub_3091B4(r5 + 0x24, 0, r2, r3, f21);
    t17 = (u32)sub_30921C(r5 + 0x24, 0x41, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t19 = xr.s1;
    t21 = (u32)sub_2EEF84(*G<u32>(r5 + 0x28), 0, 0, 0, 0.0f, t19, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x19c) = 700.0f;
    *G<float>(fr + 0x1a0) = 1000.0f;
    t22 = (u32)sub_31B9F4(fr + 0x184, fr + 0x19c, fr + 0x1a8);
    t23 = (u32)sub_307DD0(r5 + 0x24, fr + 0x1a8);
    *G<u32>(fr + 0) = r8;
    t24 = (u32)sub_2F4C20(r5 + 0x24, fr + 0x184, 0, 0, f20, f16, *G<u32>(fr + 0));
    t25 = (u32)sub_2F4BA4(r5 + 0x24);
    t27 = (u32)sub_2EEF84(*G<u32>(r5 + 0x28), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2CDF88(r5, r9);
    r4 = fr + 0x184;
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        t29 = (u32)sub_303FB4(0xbb, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t31 = (u32)sub_3041FC(r5 + 0xf8, 0, 0, 0, 3.0f);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 3.0f;
    } else {
        t32 = (u32)sub_2CDF74(r5, r9);
        r1 = r9;
        r0 = t32;
        r14 = 0;
        if (t32 != 0) {
            t33 = (u32)sub_303FB4(0x4f, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t35 = (u32)sub_3041FC(r5 + 0xf8, 0, 0, 0, f20);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = f20;
        } else {
            t36 = (u32)sub_303FB4(0xbb, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t38 = (u32)sub_3041FC(r5 + 0xf8, 0, 0, 0, 2.0f);
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = 2.0f;
        }
    }
    t40 = *G<u32>(*G<u32>(r5 + 0x28) + 0x10);
    *G<float>(fr + 0x190) = f16;
    *G<float>(fr + 0x194) = 10.0f;
    *G<float>(fr + 0x198) = f16;
    t41 = (u32)sub_31B9F4(t40 + 0x14, fr + 0x190, fr + 0x184);
    t42 = (u32)sub_3078A0(r5 + 0xf8, fr + 0x184);
    t43 = (u32)sub_30788C(r5 + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2CDF74(r5, r9);
    r4 = fr + 0x184;
    r0 = t44;
    r1 = r9;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t44 == 0) goto L_1ce87c;
    goto L_1ce848;
L_1ce6e4:
    *G<float>(fr + 0x184) = f18;
    *G<float>(fr + 0x188) = f16;
    *G<float>(fr + 0x18c) = f17;
    t45 = (u32)sub_3091B4(r5 + 0x24, 0, r2, r3, f21);
    t46 = (u32)sub_30921C(r5 + 0x24, 0x43, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x19c) = 500.0f;
    *G<float>(fr + 0x1a0) = f16;
    *G<float>(fr + 0x1a4) = f16;
    t49 = (u32)sub_31B9F4(fr + 0x184, fr + 0x19c, fr + 0x190);
    t50 = (u32)sub_307DD0(r5 + 0x24, fr + 0x190);
    *G<float>(fr + 0x190) = -25.0f;
    *G<float>(fr + 0x194) = f16;
    *G<float>(fr + 0x198) = f16;
    t51 = (u32)sub_31B9F4(fr + 0x184, fr + 0x190, fr + 0x19c);
    *G<u32>(fr + 0) = r8;
    t52 = (u32)sub_2F4C20(r5 + 0x24, fr + 0x19c, 0, 0, 2.5f, f16, *G<u32>(fr + 0));
    t53 = (u32)sub_2F4BA4(r5 + 0x24);
    t54 = (u32)sub_30921C(r5 + 0x24, 0x41, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t56 = xr.s1;
    t57 = (u32)sub_2CDF60(r5, r9);
    r4 = fr + 0x184;
    r0 = t57;
    r1 = r9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t56;
    if (t57 != 0) {
        *G<u32>(fr + 0) = r6;
        t58 = (u32)sub_3085D8(fr + 8, 2, 0, 1, f19, f1, *G<u32>(fr + 0));
        t60 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t62;
        r14 = 0;
        goto L_1ce87c;
    }
L_1ce848:
    *G<u32>(fr + 0) = r6;
    t63 = (u32)sub_3085D8(fr + 8, 2, 4, 1, f19, f1, *G<u32>(fr + 0));
    t65 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t67;
    r14 = 0;
L_1ce87c:
    t68 = (u32)sub_307B84(fr + 0xe8, 0, 1);
    t69 = (u32)sub_2CDF88(r5, r9);
    r2 = 0;
    r1 = 0;
    r0 = t69;
    r3 = 0;
    r14 = 0;
    if (t69 == 0) {
        t70 = (u32)sub_2CDFDC(r5, r9);
        r1 = r9;
        r0 = t70;
        r14 = 0;
        if (t70 == 0) {
            t71 = (u32)sub_2CDFC8(r5, r9);
            r1 = r9;
            r0 = t71;
            r14 = 0;
            if (t71 == 0) goto L_1ce970;
        }
    }
    t72 = (u32)sub_2EEFC8(0x19, 1, 0, 1, f20, f16, 0, 0, f2, f3);
    t73 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t73;
    r14 = 0;
    r4 = 0;
    if (t73 > 0) {
    L_1ce908:
        *G<u32>(fr + 0) = r6;
        t74 = (u32)sub_3085D8(r7 + (((r4 << 3) - r4) << 2), 2, 0, 1, f19, f1, *G<u32>(fr + 0));
        t76 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t78 = (u32)sub_3084E0();
        cnd_1ce908 = t78 > ((r4 + 1) & 0xff);
        r0 = t78;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1ce908) goto L_1ce908;
    }
    t79 = (u32)sub_2E8DB8(fr + 0xe8, 5, 0, 0, 30.0f, 0.20000000298023224f);
    t80 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r1 = 0;
    r0 = t80;
    r3 = 0;
    r14 = 0;
L_1ce970:
    t81 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 > 0) {
    L_1ce984:
        t82 = (u32)sub_2E66CC(r7 + (((r4 << 3) - r4) << 2));
        t83 = (u32)sub_3084E0();
        cnd_1ce984 = t83 > ((r4 + 1) & 0xff);
        r0 = t83;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        r2 = 0;
        r3 = 0;
        if (cnd_1ce984) goto L_1ce984;
    }
    t84 = (u32)sub_2EE220(fr + 0xe8, 0, r2, r3, f0, f1);
    t85 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t85;
}

// 0x1ce9dc: machine-generated draft
// not decompiled yet: sub_1CE3F8, sub_2CDAA8, sub_2CDB14, sub_2CDBA4, sub_2CDEBC, sub_2CDF88, sub_2E66CC, sub_2E6794, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_306494, sub_3064A4, sub_307B84, sub_307DB8, sub_307DC4, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x1ce9dc, u32, sub_1CE9DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t40{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t8{}, t9{};
    float t41{};
    bool cnd_1cebb4{};
    const Frame fr(544);   // 544 bytes of locals
    if (r1 == 0) return r0;
    *G<u8>(r0 + 0xf4) = 1;
    t1 = (u32)sub_2CDEBC(r0, r1, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_2CDBA4(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2CDB14(0, r1, 0, 0, 0.0f);
    t4 = (u32)sub_2CDAA8(r0, 0, 0, 0);
    t5 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_306494();
    t8 = (u32)sub_30845C(fr + 0x190, t7, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t9 = (u32)sub_3085D8(fr + 0x190, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t11 = (u32)sub_3085D8(fr + 0x190, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t13 = (u32)sub_307B84(fr + 4, 0, 1);
    t14 = (u32)sub_304448(fr + 4);
    t15 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x1d4) = 3850.0f;
    *G<float>(fr + 0x1d8) = 0.0f;
    *G<float>(fr + 0x1dc) = 4450.0f;
    t17 = (u32)sub_2EF1FC(fr + 0x1d4, 0, 1);
    t18 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1c8) = 4050.0f;
    *G<float>(fr + 0x1cc) = 50.0f;
    *G<float>(fr + 0x1d0) = 4450.0f;
    *G<float>(fr + 0x1bc) = 4050.0f;
    *G<float>(fr + 0x1c0) = 1187.0f;
    *G<float>(fr + 0x1c4) = 5700.0f;
    t19 = (u32)sub_304378(fr + 4, fr + 0x1bc, fr + 0x1c8, 0x5b8c20);
    t21 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2CDF88(r0, r1);
    *G<u8>(r0 + 0xf6) = t23;
    r6 = 1;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 0.5f;
    f17 = 0.0f;
    r7 = fr + 0x1bc;
    f18 = 3850.0f;
    f16 = 4450.0f;
    f21 = 1.0f;
    f19 = 50.0f;
    r0 = t23;
    r1 = 0;
    if (t23 != 0) {
        t24 = (u32)sub_30A218(5);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f22 = 0.30000001192092896f;
        f23 = 0.20000000298023224f;
        if (t24 != 1) {
            *G<float>(fr + 0x1e0) = 4400.0f;
            *G<float>(fr + 0x1e4) = f17;
            *G<float>(fr + 0x1e8) = f16;
            t25 = (u32)sub_1CE3F8(r4, r5);
            t26 = (u32)sub_31F1A0(fr + 0xa0, 0x308f64, 0x1c, 8);
            t27 = (u32)sub_3084E0();
            r1 = 0;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            r7 = ((t27 > 0) ? 0 : r7);
            r6 = ((t27 > 0) ? (fr + 0xa0) : r6);
            if (t27 > 0) {
            L_1cebb4:
                t28 = (u32)sub_2F086C(r4);
                t29 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t28, 0, 0, f0);
                *G<u32>(fr + 0) = r7;
                t30 = (u32)sub_2EE70C(r6 + (((r4 << 3) - r4) << 2), fr + 0x1e0, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
                t31 = (u32)sub_3084E0();
                cnd_1cebb4 = t31 > ((r4 + 1) & 0xff);
                r0 = t31;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r5 = r6 + (((r4 << 3) - r4) << 2);
                r3 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_1cebb4) goto L_1cebb4;
            }
            t32 = (u32)sub_2F4BA4(fr + 0xa0);
            t33 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f21, f17, 0, 0, 0.0f, 0.0f);
            t34 = (u32)sub_2FD338(0x1cd4, 0, 0, 0, f23, 0.0f);
            t35 = (u32)sub_2EEFC8(1, 0, 0, 1, f21, f17, 0, 0, 0.0f, 0.0f);
            t36 = (u32)sub_307DC4(fr + 4);
            *G<u32>(fr + 0x180) = *G<u32>(t36);
            *G<u32>(fr + 0x184) = *G<u32>(t36 + 4);
            *G<u32>(fr + 0x188) = *G<u32>(t36 + 8);
            t40 = (u32)sub_307DB8(fr + 4);
            t41 = *G<float>(t40);
            *G<float>(fr + 0x1b0) = t41;
            *G<u32>(fr + 0x1b4) = *G<u32>(t40 + 4);
            *G<u32>(fr + 0x1b8) = *G<u32>(t40 + 8);
            *G<float>(fr + 0x180) = *G<float>(fr + 0x180) + 200.0f;
            *G<float>(fr + 0x1b0) = t41 + 200.0f;
            t45 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
            t46 = (u32)sub_303CA0(fr + 4, fr + 0x180, fr + 0x1b0, 3, f22, 0.0f, 0, 0, 0.0f, 0.0f);
            t47 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
            t48 = (u32)sub_2FD338(0x1cd5, 0, 0, 0, f23, 0.0f);
            t49 = (u32)sub_2EDBA8(fr + 4, 3, 0, 0, f20);
            t50 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
            t51 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f21, f17, 0, 0, 0.0f, 0.0f);
            t52 = (u32)sub_2FD338(0x1cd6, 0, 0, 0, f23, 0.0f);
            t53 = (u32)sub_2EEFC8(1, 0, 0, 1, f21, f17, 0, 0, 0.0f, 0.0f);
            t54 = (u32)sub_3049F8(1, 1);
            t55 = (u32)sub_322B24(fr + 0xa0, 0x30804c, 0x1c, 8);
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1cef24;
        }
        t56 = (u32)sub_2F5220(0, 0, 0, 0, f21);
        *G<float>(fr + 0xb4) = f16;
        *G<float>(fr + 0xac) = f18;
        *G<float>(fr + 0xb0) = f19;
        *G<float>(fr + 0xa0) = f18;
        *G<float>(fr + 0xa4) = 650.0f;
        *G<float>(fr + 0xa8) = 5115.0f;
        t57 = (u32)sub_303CA0(fr + 4, fr + 0xa0, fr + 0xac, 0, f21, 650.0f, 0, 0, 0.0f, 0.0f);
        t58 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r6;
        t59 = (u32)sub_3064A4(fr + 0x190, 0, 0, 0, f17, f20, *G<u32>(fr + 0));
        t60 = (u32)sub_2F4BA4(fr + 0x190);
        t61 = (u32)sub_2EE83C(fr + 0x190, 1, 0, 0, f22, 0.0f, 0, 0, 0.0f);
        t62 = (u32)sub_2E6794(fr + 0x190, 1, 0, 0, 0.0f);
        t63 = (u32)sub_2F9844(fr + 0x190, 0x1f, 0, 0, f21, f17, 0, 0, 0.0f, 0.0f);
        t64 = (u32)sub_2FD338(0x1cd7, 0, 0, 0, f23, 0.0f);
        t65 = (u32)sub_2EE83C(fr + 0x190, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f);
        t66 = (u32)sub_2E66CC(fr + 0x190);
        t67 = (u32)sub_2EDBA8(fr + 4, 0, 0, 0, f21);
        t68 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t69 = (u32)sub_1CE3F8(r4, r5);
        t70 = (u32)sub_2EDBA8(fr + 4, 3, 0, 0, f20);
        t71 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_3049F8(1, 1);
        r1 = 0;
        r0 = t72;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1cef24:
    t73 = (u32)sub_2EE344(fr + 4);
    t74 = (u32)sub_2EEFB4(1);
    t76 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_30804C(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t77;
}

// 0x1cef68: machine-generated draft
// not decompiled yet: sub_2CD794, sub_3077C0, sub_30A218
GFUNC(0x1cef68, u32, sub_1CEF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1cefb4{};
    t1 = (u32)sub_3077C0(0xb, 1);
    t2 = (u32)sub_30A218(5);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r5));
    r0 = t2;
    if (t2 == 1) {
        t3 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = ((t3 == 0xc) ? 1 : t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0xc) goto L_1cefb4;
    }
    r0 = 0;
L_1cefb4:
    cnd_1cefb4 = (r0 | r5) != 0;
    r0 = r0 | r5;
    if (!(cnd_1cefb4)) {
        *G<u8>(r4 + 0xf4) = 0;
        *G<u8>(r4 + 0xf5) = 0;
        *G<u8>(r4 + 0xf6) = 0;
        return sub_2CD794(r4, 0, 0, 0, f0);
    }
    return r0;
}

// 0x1cefdc: machine-generated draft
// not decompiled yet: sub_2CD754, sub_2E7C84, sub_309284, sub_321AB0
GFUNC(0x1cefdc, u32, sub_1CEFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u8>(r0 + 0xf4);
    *G<u32>(r0) = 0x4c8bb0;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x10); }
    if (t1 != 0) { t3 = (u32)sub_2E7C84(((t1 != 0) ? t2 : r0), 0, 0, 0, 0.0f, f1); }
    t4 = (u32)sub_309284(r0 + 0xf8, 0, 0x4c8bb0, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2CD754(t4 - 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x1cf018: machine-generated draft
// not decompiled yet: sub_2CD738, sub_2CDAA8, sub_2CDB14, sub_2CDBA4, sub_2CDEBC, sub_2CDF60, sub_2CDFF0, sub_2E66CC, sub_2E6794, sub_2E8DB8, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_303EEC, sub_303F58, sub_303FB4, sub_3041FC, sub_304378, sub_304448, sub_3049F8, sub_305670, sub_306494, sub_306528, sub_30788C, sub_3078A0, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_3091B4, sub_30921C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1cf018, u32, sub_1CF018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t108{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t70{}, t71{}, t72{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t49{}, t69{}, t94{};
    bool cnd_1cf1e8{}, cnd_1cf4c0{}, cnd_1cf518{}, cnd_1cf624{};
    const Frame fr(680);   // 680 bytes of locals
    if (r1 == 0) return r0;
    *G<u8>(r0 + 0xf4) = 1;
    t1 = (u32)sub_2CDEBC(r0, r1, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_2CDBA4(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2CDB14(0, r1, 0, 0, 0.0f);
    t4 = (u32)sub_2CDAA8(r0, 0, 0, 0);
    t5 = (u32)sub_307B84(fr + 4, 0, 1);
    t6 = (u32)sub_304448(fr + 4);
    t7 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_306494();
    t10 = (u32)sub_30845C(fr + 0x228, t9, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t11 = (u32)sub_3085D8(fr + 0x228, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t13 = (u32)sub_3085D8(fr + 0x228, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_2EEFB4(0);
    t17 = (u32)sub_2EEFC8(3, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x260) = 3400.0f;
    *G<float>(fr + 0x264) = 0.0f;
    *G<float>(fr + 0x268) = 5250.0f;
    t18 = (u32)sub_2EF1FC(fr + 0x260, 0, 1);
    t19 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x21c) = 3550.0f;
    *G<float>(fr + 0x220) = 50.0f;
    *G<float>(fr + 0x224) = 5250.0f;
    *G<float>(fr + 0x254) = 3550.0f;
    *G<float>(fr + 0x258) = 1187.0f;
    *G<float>(fr + 0x25c) = 6500.0f;
    t20 = (u32)sub_304378(fr + 4, fr + 0x254, fr + 0x21c, 0x5b8c20);
    t22 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(fr + 0x250) = 0;
    t24 = (u32)sub_2CDFF0(0, r1, r0 + 0xf5, fr + 0x250);
    t26 = (u32)sub_306528(r0 + 0x24, *G<u8>(fr + 0x250));
    t27 = (u32)sub_31F1A0(fr + 0xa0, 0x308f64, 0x1c, 8);
    t28 = (u32)sub_3084E0();
    r2 = 0;
    r5 = r0;
    r4 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 0.5f;
    f16 = 0.0f;
    r7 = 0x5b8c38;
    f17 = 1.0f;
    f20 = 5250.0f;
    f18 = 50.0f;
    r6 = fr + 0x254;
    r10 = 0;
    r9 = r1;
    r8 = fr + 0xa0;
    r0 = t28;
    r1 = 0;
    if (t28 > 0) {
    L_1cf1e8:
        t29 = (u32)sub_2F086C(r4);
        t30 = (u32)sub_308710(r8 + (((r4 << 3) - r4) << 2), t29, 0, 0, f0);
        t31 = (u32)sub_2E6794(r8 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
        t32 = (u32)sub_3084E0();
        cnd_1cf1e8 = t32 > ((r4 + 1) & 0xff);
        r0 = t32;
        r1 = 0;
        r14 = 0;
        r6 = r8 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1cf1e8) goto L_1cf1e8;
    }
    t33 = (u32)sub_2CD738(0, r9);
    *G<float>(fr + 0x244) = ((t33 == 0) ? 3900.0f : ((t33 != 0) ? 3950.0f : f0));
    *G<float>(fr + 0x248) = f16;
    *G<float>(fr + 0x24c) = f20;
    t34 = (u32)sub_2CD738(0, r9);
    r1 = r9;
    r0 = r5 + 0x24;
    r14 = 0;
    f0 = 4.71238899230957f;
    f20 = 0.699999988079071f;
    if (t34 != 0) {
        t35 = (u32)sub_3091B4(r0, 0, r2, r3, f0);
        t36 = (u32)sub_308C28(r5 + 0x24, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_2EEF84(*G<u32>(r5 + 0x28), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x18c) = f16;
        *G<float>(fr + 0x184) = 700.0f;
        *G<float>(fr + 0x188) = 1000.0f;
        t40 = (u32)sub_31B9F4(fr + 0x244, fr + 0x184, fr + 0x190);
        t41 = (u32)sub_307DD0(r5 + 0x24, fr + 0x190);
        t42 = (u32)sub_2E6794(r5 + 0x24, 0x41, 0, 0, 0.0f);
        *G<u32>(fr + 0) = r10;
        t43 = (u32)sub_2F4C20(r5 + 0x24, fr + 0x244, 0, 0, f17, f16, *G<u32>(fr + 0));
        t44 = (u32)sub_2F4BA4(r5 + 0x24);
        t46 = (u32)sub_2EEF84(*G<u32>(r5 + 0x28), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_30921C(r5 + 0x24, 0x41, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t49 = xr.s1;
        t50 = (u32)sub_303FB4(0xbb, 0, 0, 0, 0.0f, t49, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_3041FC(r5 + 0xf8, 0, 0, 0, 2.0f);
        t54 = *G<u32>(*G<u32>(r5 + 0x28) + 0x10);
        *G<float>(fr + 0x190) = f16;
        *G<float>(fr + 0x194) = 10.0f;
        *G<float>(fr + 0x198) = f16;
        t55 = (u32)sub_31B9F4(t54 + 0x14, fr + 0x190, fr + 0x184);
        t56 = (u32)sub_3078A0(r5 + 0xf8, fr + 0x184);
        t57 = (u32)sub_30788C(r5 + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = fr + 0x184;
    } else {
        t58 = (u32)sub_3091B4(r0, 0, r2, r3, f0);
        t59 = (u32)sub_30921C(r5 + 0x24, 0x43, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x190) = 500.0f;
        *G<float>(fr + 0x194) = f16;
        *G<float>(fr + 0x198) = f16;
        t62 = (u32)sub_31B9F4(fr + 0x244, fr + 0x190, fr + 0x184);
        t63 = (u32)sub_307DD0(r5 + 0x24, fr + 0x184);
        *G<float>(fr + 0x184) = -25.0f;
        *G<float>(fr + 0x188) = f16;
        *G<float>(fr + 0x18c) = f16;
        t64 = (u32)sub_31B9F4(fr + 0x244, fr + 0x184, fr + 0x190);
        *G<u32>(fr + 0) = r10;
        t65 = (u32)sub_2F4C20(r5 + 0x24, fr + 0x190, 0, 0, 2.5f, f16, *G<u32>(fr + 0));
        t66 = (u32)sub_2F4BA4(r5 + 0x24);
        t67 = (u32)sub_30921C(r5 + 0x24, 0x41, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t69 = xr.s1;
        t70 = (u32)sub_2CDF60(r5, r9);
        r0 = t70;
        r1 = r9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t69;
        r4 = 0;
        if (t70 != 0) {
            t71 = (u32)sub_3084E0();
            r0 = t71;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t71 <= 0) goto L_1cf558;
        L_1cf4c0:
            *G<u32>(fr + 0) = r7;
            t72 = (u32)sub_3085D8(fr + 0xa0, 2, 0, 1, f20, f1, *G<u32>(fr + 0));
            t74 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t76 = (u32)sub_3084E0();
            cnd_1cf4c0 = t76 > ((r4 + 1) & 0xff);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t76;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1cf4c0) goto L_1cf4c0;
        } else {
            t77 = (u32)sub_3084E0();
            r0 = t77;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t77 > 0) {
            L_1cf518:
                *G<u32>(fr + 0) = r7;
                t78 = (u32)sub_3085D8(fr + 0xa0, 2, 4, 1, f20, f1, *G<u32>(fr + 0));
                t80 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t82 = (u32)sub_3084E0();
                cnd_1cf518 = t82 > ((r4 + 1) & 0xff);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t82;
                r14 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_1cf518) goto L_1cf518;
            }
        }
    L_1cf558:
        t83 = (u32)sub_2F5220(0, 0, 0, 0, f20);
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t84 = (u32)sub_2CD738(0, r9);
    r1 = r9;
    r0 = t84;
    r14 = 0;
    if (t84 != 0) {
        t85 = (u32)sub_307B84(fr + 0x180, 0, 1);
        t86 = (u32)sub_2EEFC8(0x19, 1, 0, 1, f17, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r7;
        t87 = (u32)sub_3085D8(fr + 0xa0, 2, 0, 1, f20, 0.0f, *G<u32>(fr + 0));
        t89 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_2E8DB8(fr + 0x180, 5, 0, 0, 30.0f, 0.20000000298023224f);
        t92 = (u32)sub_2EE858(fr + 0x180, 0, 0, 0, 0.0f, 0.0f);
        t93 = (u32)sub_305670(2);
        t94 = *G<float>(t93);
        *G<float>(t93) = t94 + f18;
        t95 = (u32)sub_2EE220(fr + 0x180, 0, 0, 0, t94 + f18, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t95;
        r3 = 0;
        r14 = 0;
    }
    t96 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t96;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t96 > 0) {
    L_1cf624:
        t97 = (u32)sub_2E66CC(r8 + (((r4 << 3) - r4) << 2));
        t98 = (u32)sub_3084E0();
        cnd_1cf624 = t98 > ((r4 + 1) & 0xff);
        r0 = t98;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        r2 = 0;
        r3 = 0;
        if (cnd_1cf624) goto L_1cf624;
    }
    t99 = (u32)sub_322B24(fr + 0xa0, 0x30804c, 0x1c, 8);
    t100 = (u32)sub_2EDBA8(fr + 4, 3, 0, 0, f19);
    t101 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_3049F8(2, 1);
    t103 = (u32)sub_2EE344(fr + 4);
    t104 = (u32)sub_2EEFB4(1);
    t106 = (u32)sub_30804C(fr + 0x228, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t108 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    return t108;
}

// 0x1cf6d8: machine-generated draft
// not decompiled yet: sub_2CD794, sub_3077C0, sub_30A218
GFUNC(0x1cf6d8, u32, sub_1CF6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1cf724{};
    t1 = (u32)sub_3077C0(0xb, 1);
    t2 = (u32)sub_30A218(5);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r5));
    r0 = t2;
    if (t2 == 1) {
        t3 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = ((t3 == 0xd) ? 1 : t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0xd) goto L_1cf724;
    }
    r0 = 0;
L_1cf724:
    cnd_1cf724 = (r0 | r5) != 0;
    r0 = r0 | r5;
    if (!(cnd_1cf724)) {
        *G<u8>(r4 + 0xf4) = 0;
        *G<u8>(r4 + 0xf5) = 0;
        *G<u8>(r4 + 0xf6) = 0;
        return sub_2CD794(r4, 0, 0, 0, f0);
    }
    return r0;
}

// 0x1cf74c: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x1cf74c, u32, sub_1CF74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 0xf4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xf6);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_30A218(5);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = *G<u8>(r4 + 0xf6);
                r0 = t4;
                if (t4 == 0) goto L_1cf7b4;
                goto L_1cf7c4;
            }
            t5 = (u32)sub_30A1B4(5, 1);
            t6 = (u32)sub_2F04F0(0xb, 0, 0xd);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1cf7c4;
        }
    L_1cf7b4:
        t8 = (u32)sub_2F04F0(0xb, 1, *G<u8>(r4 + 0xf5));
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
    }
L_1cf7c4:
    return sub_303BCC(r4);
}

// 0x1cf7d0: machine-generated draft
// not decompiled yet: sub_2CD754, sub_2E7C84, sub_309284, sub_321AB0
GFUNC(0x1cf7d0, u32, sub_1CF7D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u8>(r0 + 0xf4);
    *G<u32>(r0) = 0x4c8bec;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x10); }
    if (t1 != 0) { t3 = (u32)sub_2E7C84(((t1 != 0) ? t2 : r0), 0, 0, 0, 0.0f, f1); }
    t4 = (u32)sub_309284(r0 + 0xf8, 0, 0x4c8bec, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2CD754(t4 - 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x1cf80c: machine-generated draft
// not decompiled yet: sub_2CD738, sub_2CDAA8, sub_2CDB14, sub_2CDBA4, sub_2CDEBC, sub_2CDF60, sub_2CDFDC, sub_2CDFF0, sub_2E6794, sub_2E8DB8, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_303EEC, sub_303F58, sub_303FB4, sub_3041FC, sub_304378, sub_304448, sub_3049F8, sub_305670, sub_306494, sub_306528, sub_30788C, sub_3078A0, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_3091B4, sub_30921C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1cf80c, u32, sub_1CF80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t107{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t51{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t75{}, t77{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t50{}, t70{}, t96{};
    bool cnd_1cf9dc{}, cnd_1cfcf8{}, cnd_1cfd50{};
    const Frame fr(672);   // 672 bytes of locals
    if (r1 == 0) return r0;
    *G<u8>(r0 + 0xf4) = 1;
    t1 = (u32)sub_2CDEBC(r0, r1, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_2CDBA4(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2CDB14(0, r1, 0, 0, 0.0f);
    t4 = (u32)sub_2CDAA8(r0, 0, 0, 0);
    t5 = (u32)sub_307B84(fr + 4, 0, 1);
    t6 = (u32)sub_304448(fr + 4);
    t7 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_306494();
    t10 = (u32)sub_30845C(fr + 0x228, t9, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t11 = (u32)sub_3085D8(fr + 0x228, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t13 = (u32)sub_3085D8(fr + 0x228, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_2EEFB4(0);
    t17 = (u32)sub_2EEFC8(3, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x254) = 3350.0f;
    *G<float>(fr + 0x258) = 0.0f;
    *G<float>(fr + 0x25c) = 3450.0f;
    t18 = (u32)sub_2EF1FC(fr + 0x254, 0, 1);
    t19 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x21c) = 3550.0f;
    *G<float>(fr + 0x220) = 50.0f;
    *G<float>(fr + 0x224) = 3450.0f;
    *G<float>(fr + 0x260) = 3550.0f;
    *G<float>(fr + 0x264) = 1187.0f;
    *G<float>(fr + 0x268) = 4700.0f;
    t20 = (u32)sub_304378(fr + 4, fr + 0x260, fr + 0x21c, 0x5b8c20);
    t22 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(fr + 0x250) = 0;
    t24 = (u32)sub_2CDFF0(0, r1, r0 + 0xf5, fr + 0x250);
    t26 = (u32)sub_306528(r0 + 0x24, *G<u8>(fr + 0x250));
    t27 = (u32)sub_31F1A0(fr + 0xa0, 0x308f64, 0x1c, 8);
    t28 = (u32)sub_3084E0();
    r2 = 0;
    r5 = r0;
    r4 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 0.5f;
    f16 = 0.0f;
    r7 = 0x5b8c38;
    f18 = 1.0f;
    f17 = 3450.0f;
    f19 = 50.0f;
    r6 = r1;
    r8 = 0;
    r9 = ((t28 > 0) ? (fr + 0xa0) : r9);
    r0 = t28;
    r1 = 0;
    if (t28 > 0) {
    L_1cf9dc:
        t29 = (u32)sub_2F086C(r4);
        t30 = (u32)sub_308710(r9 + (((r4 << 3) - r4) << 2), t29, 0, 0, f0);
        t31 = (u32)sub_3084E0();
        cnd_1cf9dc = t31 > ((r4 + 1) & 0xff);
        r0 = t31;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_1cf9dc) goto L_1cf9dc;
    }
    t32 = (u32)sub_2CD738(0, r6);
    r1 = r6;
    r0 = t32;
    r14 = 0;
    if (t32 == 0) {
        t33 = (u32)sub_2CDFDC(r5, r6);
        r1 = r6;
        r0 = t33;
        r14 = 0;
        if (t33 == 0) goto L_1cfa54;
    }
    *G<float>(fr + 0x244) = 4000.0f;
    *G<float>(fr + 0x248) = f16;
    *G<float>(fr + 0x24c) = f17;
    r0 = fr + 0x248;
    f0 = 4000.0f;
    goto L_1cfa64;
L_1cfa54:
    *G<float>(fr + 0x244) = 3900.0f;
    *G<float>(fr + 0x248) = f16;
    *G<float>(fr + 0x24c) = f17;
    f0 = 3900.0f;
    r0 = fr + 0x248;
L_1cfa64:
    t34 = (u32)sub_2CD738(0, r6);
    r1 = r6;
    r0 = t34;
    r14 = 0;
    f21 = 4.71238899230957f;
    f17 = 0.699999988079071f;
    if (t34 == 0) {
        t35 = (u32)sub_2CDFDC(r5, r6);
        r1 = r6;
        r0 = t35;
        r14 = 0;
        if (t35 == 0) goto L_1cfc1c;
    }
    t36 = (u32)sub_3091B4(r5 + 0x24, 0, r2, r3, f21);
    t37 = (u32)sub_308C28(r5 + 0x24, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_2EEF84(*G<u32>(r5 + 0x28), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x190) = f16;
    *G<float>(fr + 0x188) = 700.0f;
    *G<float>(fr + 0x18c) = 1000.0f;
    t41 = (u32)sub_31B9F4(fr + 0x244, fr + 0x188, fr + 0x194);
    t42 = (u32)sub_307DD0(r5 + 0x24, fr + 0x194);
    t43 = (u32)sub_2E6794(r5 + 0x24, 0x41, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r8;
    t44 = (u32)sub_2F4C20(r5 + 0x24, fr + 0x244, 0, 0, f18, f16, *G<u32>(fr + 0));
    t45 = (u32)sub_2F4BA4(r5 + 0x24);
    t47 = (u32)sub_2EEF84(*G<u32>(r5 + 0x28), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_30921C(r5 + 0x24, 0x41, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t50 = xr.s1;
    t51 = (u32)sub_303FB4(0xbb, 0, 0, 0, 0.0f, t50, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_3041FC(r5 + 0xf8, 0, 0, 0, 2.0f);
    t55 = *G<u32>(*G<u32>(r5 + 0x28) + 0x10);
    *G<float>(fr + 0x194) = f16;
    *G<float>(fr + 0x198) = 10.0f;
    *G<float>(fr + 0x19c) = f16;
    t56 = (u32)sub_31B9F4(t55 + 0x14, fr + 0x194, fr + 0x188);
    t57 = (u32)sub_3078A0(r5 + 0xf8, fr + 0x188);
    t58 = (u32)sub_30788C(r5 + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 0x188;
    goto L_1cfd98;
L_1cfc1c:
    t59 = (u32)sub_3091B4(r5 + 0x24, 0, r2, r3, f21);
    t60 = (u32)sub_30921C(r5 + 0x24, 0x43, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x194) = 500.0f;
    *G<float>(fr + 0x198) = f16;
    *G<float>(fr + 0x19c) = f16;
    t63 = (u32)sub_31B9F4(fr + 0x244, fr + 0x194, fr + 0x188);
    t64 = (u32)sub_307DD0(r5 + 0x24, fr + 0x188);
    *G<float>(fr + 0x188) = -25.0f;
    *G<float>(fr + 0x18c) = f16;
    *G<float>(fr + 0x190) = f16;
    t65 = (u32)sub_31B9F4(fr + 0x244, fr + 0x188, fr + 0x194);
    *G<u32>(fr + 0) = r8;
    t66 = (u32)sub_2F4C20(r5 + 0x24, fr + 0x194, 0, 0, 2.5f, f16, *G<u32>(fr + 0));
    t67 = (u32)sub_2F4BA4(r5 + 0x24);
    t68 = (u32)sub_30921C(r5 + 0x24, 0x41, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t70 = xr.s1;
    t71 = (u32)sub_2CDF60(r5, r6);
    r0 = t71;
    r1 = r6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t70;
    r4 = 0;
    if (t71 != 0) {
        t72 = (u32)sub_3084E0();
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t72 <= 0) goto L_1cfd90;
    L_1cfcf8:
        *G<u32>(fr + 0) = r7;
        t73 = (u32)sub_3085D8(fr + 0xa0, 2, 0, 1, f17, f1, *G<u32>(fr + 0));
        t75 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t77 = (u32)sub_3084E0();
        cnd_1cfcf8 = t77 > ((r4 + 1) & 0xff);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t77;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1cfcf8) goto L_1cfcf8;
    } else {
        t78 = (u32)sub_3084E0();
        r0 = t78;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t78 > 0) {
        L_1cfd50:
            *G<u32>(fr + 0) = r7;
            t79 = (u32)sub_3085D8(fr + 0xa0, 2, 4, 1, f17, f1, *G<u32>(fr + 0));
            t81 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t83 = (u32)sub_3084E0();
            cnd_1cfd50 = t83 > ((r4 + 1) & 0xff);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t83;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1cfd50) goto L_1cfd50;
        }
    }
L_1cfd90:
    t84 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1cfd98:
    t85 = (u32)sub_2CD738(0, r6);
    r1 = r6;
    r0 = t85;
    r14 = 0;
    if (t85 == 0) {
        t86 = (u32)sub_2CDFDC(r5, r6);
        r1 = r6;
        r0 = t86;
        r14 = 0;
        if (t86 == 0) goto L_1cfe60;
    }
    t87 = (u32)sub_307B84(fr + 0x180, 0, 1);
    t88 = (u32)sub_2EEFC8(0x19, 1, 0, 1, f18, f16, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    t89 = (u32)sub_3085D8(fr + 0xa0, 2, 0, 1, f17, 0.0f, *G<u32>(fr + 0));
    t91 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t93 = (u32)sub_2E8DB8(fr + 0x180, 5, 0, 0, 30.0f, 0.20000000298023224f);
    t94 = (u32)sub_2EE858(fr + 0x180, 0, 0, 0, 0.0f, 0.0f);
    t95 = (u32)sub_305670(2);
    t96 = *G<float>(t95);
    *G<float>(t95) = t96 + f19;
    t97 = (u32)sub_2EE220(fr + 0x180, 0, 0, 0, t96 + f19, 0.0f);
    r2 = 0;
    r1 = 0;
    r0 = t97;
    r3 = 0;
    r14 = 0;
L_1cfe60:
    t98 = (u32)sub_322B24(fr + 0xa0, 0x30804c, 0x1c, 8);
    t99 = (u32)sub_2EDBA8(fr + 4, 3, 0, 0, f20);
    t100 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_3049F8(2, 1);
    t102 = (u32)sub_2EE344(fr + 4);
    t103 = (u32)sub_2EEFB4(1);
    t105 = (u32)sub_30804C(fr + 0x228, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t107 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    return t107;
}

// 0x1cfef0: machine-generated draft
// not decompiled yet: sub_2CD794, sub_3077C0, sub_30A218
GFUNC(0x1cfef0, u32, sub_1CFEF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1cff3c{};
    t1 = (u32)sub_3077C0(0xb, 1);
    t2 = (u32)sub_30A218(5);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r5));
    r0 = t2;
    if (t2 == 1) {
        t3 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = ((t3 == 0xe) ? 1 : t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0xe) goto L_1cff3c;
    }
    r0 = 0;
L_1cff3c:
    cnd_1cff3c = (r0 | r5) != 0;
    r0 = r0 | r5;
    if (!(cnd_1cff3c)) {
        *G<u8>(r4 + 0xf4) = 0;
        *G<u8>(r4 + 0xf5) = 0;
        *G<u8>(r4 + 0xf6) = 0;
        return sub_2CD794(r4, 0, 0, 0, f0);
    }
    return r0;
}

// 0x1cff64: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x1cff64, u32, sub_1CFF64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 0xf4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xf6);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_30A218(5);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = *G<u8>(r4 + 0xf6);
                r0 = t4;
                if (t4 == 0) goto L_1cffcc;
                goto L_1cffdc;
            }
            t5 = (u32)sub_30A1B4(5, 1);
            t6 = (u32)sub_2F04F0(0xb, 0, 0xe);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1cffdc;
        }
    L_1cffcc:
        t8 = (u32)sub_2F04F0(0xb, 1, *G<u8>(r4 + 0xf5));
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
    }
L_1cffdc:
    return sub_303BCC(r4);
}

// 0x1cffe8: machine-generated draft
// not decompiled yet: sub_2CD754, sub_2E7C84, sub_309284, sub_321AB0
GFUNC(0x1cffe8, u32, sub_1CFFE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u8>(r0 + 0xf4);
    *G<u32>(r0) = 0x4c8c28;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x10); }
    if (t1 != 0) { t3 = (u32)sub_2E7C84(((t1 != 0) ? t2 : r0), 0, 0, 0, 0.0f, f1); }
    t4 = (u32)sub_309284(r0 + 0xf8, 0, 0x4c8c28, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2CD754(t4 - 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x1d0024: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1d0024, u32, sub_1D0024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x1d007c: machine-generated draft
GFUNC(0x1d007c, u32, sub_1D007C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = *G<u8>(*G<u32>(*G<u32>(0x51d4a8) + 0x14) + r0);
    return 1;
}

// 0x1d009c: machine-generated draft
// not decompiled yet: sub_19D548, sub_2CD65C, sub_321AB0
GFUNC(0x1d009c, u32, sub_1D009C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1d00bc{};
    *G<u32>(r0) = 0x4c8c84;
    t1 = *G<u32>(r0 + 0xc);
    r1 = 0x4c8c84;
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1d00bc:
        t3 = (u32)sub_2CD65C(*G<u32>(r5 + 0x10), r4, r2);
        t4 = *G<u32>(r5 + 0xc);
        cnd_1d00bc = t4 > (r4 + 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1d00bc) goto L_1d00bc;
    }
    t5 = *G<u32>(r5 + 0x10);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_19D548(r0, 0, 0, r3);
        t7 = (u32)sub_321AB0(t6, 0, 0, 0);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_321AB0(*G<u32>(r5 + 0x14), 0, 0, r3);
    *G<u32>(0x51d4a8) = 0;
    return sub_321AB0(r5, 0, 0, 0);
}

// 0x1d011c: machine-generated draft
// not decompiled yet: sub_307DD8
GFUNC(0x1d011c, u32, sub_1D011C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f4{};
    u32 t10{}, t11{}, t14{}, t5{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_1d0134{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = r0;
    r7 = 0x494b48;
    r5 = r1;
    r4 = 0;
L_1d0134:
    t1 = *G<float>(r6 + 0x20);
    t2 = *G<float>(r5 + 4);
    t3 = *G<float>(r5 + 8);
    t4 = *G<float>(r5);
    t5 = *G<u32>(r6 + (r4 << 2));
    t6 = *G<float>(r7 + (r4 << 3));
    t7 = *G<float>((r7 + (r4 << 3)) + 4);
    t9 = *G<u32>(*G<u32>(t5 + 0xc));
    *G<float>(fr + 0) = t4 + t6;
    *G<float>(fr + 4) = t2 + t1;
    *G<float>(fr + 8) = t3 + t7;
    t10 = (u32)sub_307DD8(t9, fr + 0);
    t11 = xr.r1;
    cnd_1d0134 = (s32)(r4 + 1) < (s32)8;
    r0 = t10;
    f3 = t6;
    r2 = 0;
    r1 = t11;
    f4 = t7;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1d0134) goto L_1d0134;
    *G<u32>(r6 + 0x68) = *G<u32>(r5);
    *G<u32>(r6 + 0x6c) = *G<u32>(r5 + 4);
    t14 = *G<u32>(r5 + 8);
    *G<u32>(r6 + 0x70) = t14;
    return t14;
}

// 0x1d01a8: machine-generated draft
// not decompiled yet: sub_2F9AC8
GFUNC(0x1d01a8, u32, sub_1D01A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t8{};
    bool cnd_1d01c8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    r5 = r0;
    r2 = t2;
    r1 = t3;
    r4 = 0;
    r0 = t1;
L_1d01c8:
    t8 = (u32)sub_2F9AC8(*G<u32>(*G<u32>(*G<u32>(*G<u32>(r5 + (r4 << 2)) + 0xc)) + 0x10), fr + 0);
    cnd_1d01c8 = (s32)(r4 + 1) < (s32)8;
    r0 = t8;
    r1 = fr + 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1d01c8) goto L_1d01c8;
    return r0;
}

// 0x1d01f4: machine-generated draft
// not decompiled yet: sub_2DE8FC, sub_2DEFB4
GFUNC(0x1d01f4, u32, sub_1D01F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t11{}, t15{}, t16{}, t18{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1d0264{}, cnd_1d02d0{}, cnd_1d0334{};
    const Frame fr(80);   // 80 bytes of locals
    *G<float>(r0 + 0x20) = -5.0f;
    t2 = (u32)sub_2DE8FC(*G<u32>(0x540d30), 0xd98f0e82, 0x187f2c00, r3, -5.0f, f1, 0, 0, f2, f3);
    t3 = *G<u32>(0x494b3c);
    t4 = *G<u32>(0x494b38);
    *G<u32>(fr + 0x14) = t3;
    *G<u32>(fr + 0x10) = t4;
    t5 = *G<u32>(0x494b40);
    t6 = *G<u32>(0x494b44);
    *G<u32>(fr + 0x18) = t5;
    *G<u32>(fr + 0x1c) = t6;
    r11 = r0;
    r9 = 0x540d30;
    r2 = t3;
    r1 = t5;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r6 = 0;
    r8 = 0;
    r0 = t6;
L_1d0258:
    r4 = 0;
    r10 = fr + 0x10;
    r7 = r11 + (r6 << 5);
L_1d0264:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t7 = *G<u32>(r10 + (r6 << 2));
    t9 = (u32)sub_2DEFB4(*G<u32>(r9), t7, 0xffffffff, 0xffffffff, f17, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t11 = *G<u32>(*G<u32>(t9 + 0xc));
    *G<u32>(t11 + 0xc) = *G<u32>(t11 + 0xc) & 0xffffff7f;
    t15 = vcallx(t11, 3, 0, *G<u32>(*G<u32>(t11) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>((r7 + (r4 << 2)) + 0x28) = t9;
    cnd_1d0264 = (s32)(r4 + 1) < (s32)4;
    r3 = 0;
    r1 = 0;
    r0 = r7 + (r4 << 2);
    r2 = 0;
    r14 = 0;
    r5 = t9;
    r4 = r4 + 1;
    if (cnd_1d0264) goto L_1d0264;
    r4 = 0;
    r10 = fr + 0x18;
L_1d02d0:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t16 = *G<u32>(r10 + (r6 << 2));
    t18 = (u32)sub_2DEFB4(*G<u32>(r9), t16, 0xffffffff, 0xffffffff, f17, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = *G<u32>(*G<u32>(t18 + 0xc));
    *G<u32>(t20 + 0xc) = *G<u32>(t20 + 0xc) & 0xffffff7f;
    t24 = vcallx(t20, 3, 0, *G<u32>(*G<u32>(t20) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>((r7 + (r4 << 2)) + 0x38) = t18;
    cnd_1d02d0 = (s32)(r4 + 1) < (s32)4;
    r3 = 0;
    r1 = 0;
    r0 = r7 + (r4 << 2);
    r2 = 0;
    r14 = 0;
    r5 = t18;
    r4 = r4 + 1;
    if (cnd_1d02d0) goto L_1d02d0;
    cnd_1d0334 = (s32)(r6 + 1) < (s32)2;
    r6 = r6 + 1;
    if (cnd_1d0334) goto L_1d0258;
    *G<u8>(r11 + 0x25) = 0;
    t25 = *G<u32>(r11 + 0x28);
    t26 = *G<u32>(r11 + 0x2c);
    t27 = *G<u32>(r11 + 0x30);
    t28 = *G<u32>(r11 + 0x34);
    t29 = *G<u32>(r11 + 0x38);
    t30 = *G<u32>(r11 + 0x3c);
    t31 = *G<u32>(r11 + 0x40);
    t32 = *G<u32>(r11 + 0x44);
    *G<u32>(r11) = t25;
    *G<u32>(r11 + 4) = t26;
    *G<u32>(r11 + 8) = t27;
    *G<u32>(r11 + 0xc) = t28;
    *G<u32>(r11 + 0x10) = t29;
    *G<u32>(r11 + 0x14) = t30;
    *G<u32>(r11 + 0x18) = t31;
    *G<u32>(r11 + 0x1c) = t32;
    return t25;
}

// 0x1d037c: machine-generated draft
// not decompiled yet: sub_2DBE84, sub_2DBECC, sub_2DEFB4, sub_2DF97C, sub_2EC96C, sub_3048B0, sub_309A20
GFUNC(0x1d037c, u32, sub_1D037C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t27{}, t3{}, t30{}, t31{}, t33{}, t35{}, t39{}, t41{}, t43{}, t45{}, t46{}, t48{}, t5{}, t50{}, t54{}, t56{}, t58{}, t59{}, t6{}, t7{};
    bool cnd_1d057c{}, cnd_1d0654{};
    const Frame fr(136, 8);   // 128 bytes of locals, 2 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    *G<float>(fr + 68) = f0;
    *G<float>(fr + 72) = f1;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<u32>(fr + 0x80);
    t5 = *G<u32>(*G<u32>(t1 + 0x544));
    if (t5 > ((r3 == 0) ? 6 : ((r3 != 0) ? 0x1c : r1))) { *G<u32>(t1 + 0x54c) = ((r3 == 0) ? 6 : ((r3 != 0) ? 0x1c : r1)); }
    t6 = ((t5 <= ((r3 == 0) ? 6 : ((r3 != 0) ? 0x1c : r1))) ? 0xffffffff : ((r3 == 0) ? 6 : ((r3 != 0) ? 0x1c : r1)));
    if (t5 > ((r3 == 0) ? 6 : ((r3 != 0) ? 0x1c : r1))) { *G<u8>(t1 + 0x554) = 1; }
    t7 = (u32)sub_309A20(t1 + 0x540, t6);
    *G<u32>(t1 + 0x550) = t7;
    *G<u32>(fr + 0x30) = *G<u32>((t7 + (r1 << 5)) + 8);
    t10 = *G<u32>(0x4ec440);
    t12 = *G<u32>(*G<u32>(t10 + 0x544));
    if (t12 > ((r3 == 0) ? 8 : ((r3 != 0) ? 0x11 : r7))) { *G<u32>(t10 + 0x54c) = ((r3 == 0) ? 8 : ((r3 != 0) ? 0x11 : r7)); }
    t13 = ((t12 <= ((r3 == 0) ? 8 : ((r3 != 0) ? 0x11 : r7))) ? 0xffffffff : ((r3 == 0) ? 8 : ((r3 != 0) ? 0x11 : r7)));
    if (t12 > ((r3 == 0) ? 8 : ((r3 != 0) ? 0x11 : r7))) { *G<u8>(t10 + 0x554) = 1; }
    t14 = (u32)sub_309A20(t10 + 0x540, t13);
    *G<u32>(t10 + 0x550) = t14;
    *G<u32>(fr + 0xc) = *G<u32>((t14 + (r1 << 5)) + 8);
    *G<float>(r0 + 0x20) = f0;
    *G<u8>(0x540cc0) = t3;
    t17 = *G<u32>(fr + 0x30);
    t19 = (u32)sub_2EC96C(*G<u32>(0x540c78), t17, 0, r3);
    r5 = 0x540c78;
    r1 = 0;
    r10 = r0;
    r7 = ((r3 == 0) ? 8 : ((r3 != 0) ? 0x11 : r7));
    r11 = 0x4ec440;
    r8 = 1;
    f16 = f0;
    r6 = t2;
    r9 = t3;
    r4 = 0x540cc0;
    r2 = 0;
    r14 = 0;
    r0 = t19;
    r3 = 0;
    if (t19 == 0) {
        t20 = *G<u32>(fr + 0x54);
        t23 = (u32)sub_3048B0(0, t20, *G<u32>(fr + 0x30));
        r1 = 0;
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u32>(fr + 0xc);
    t26 = (u32)sub_2EC96C(*G<u32>(r5), t24, 0, r3);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) {
        t27 = *G<u32>(fr + 0x54);
        t30 = (u32)sub_3048B0(0, t27, *G<u32>(fr + 0xc));
        r1 = 0;
        r2 = 0;
        r0 = t30;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = 0;
    f17 = 1.0f;
    r8 = (((s32)r6 >= (s32)0) ? 0x20210 : 0x10);
    f19 = 1.0f;
    r11 = 0;
    f16 = 0.0f;
    f18 = -2.0f;
    r4 = 0;
L_1d04bc:
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0) = r11;
    t31 = *G<u32>(fr + 0x30);
    t33 = (u32)sub_2DEFB4(*G<u32>(0x540d30), t31, 0xffffffff, 0xffffffff, f16, f19, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t35 = *G<u32>(*G<u32>(t33 + 0xc));
    *G<u32>(t35 + 0xc) = *G<u32>(t35 + 0xc) & 0xffffff7f;
    t39 = vcallx(t35, 3, 0, *G<u32>(*G<u32>(t35) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t39;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t33;
    r5 = t35;
    if ((s32)r6 >= (s32)0) {
        *G<u32>(fr + 4) = r5;
        *G<float>(fr + 0x10) = f17;
        *G<float>(fr + 0x14) = f17;
        *G<float>(fr + 0x18) = (float)(s32)r4;
        *G<float>(fr + 0x1c) = f18;
        t41 = (u32)sub_2DBECC(*G<u32>(0x540b78), r6);
        *G<u32>(fr + 0) = fr + 0x10;
        t43 = (u32)sub_2DBE84(*G<u32>(0x540b78), r6, t41, fr + 0x18, f16, 0.0f, *G<u32>(fr + 0));
        t45 = (u32)sub_2DF97C(*G<u32>(fr + 4), r6 & 0xff, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = 0x540b78;
        r1 = 0;
        r0 = t45;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    *G<u32>(r10 + (r4 << 2)) = r7;
    cnd_1d057c = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_1d057c) goto L_1d04bc;
    r4 = 0;
    f18 = -1.0f;
L_1d0594:
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r9;
    t46 = *G<u32>(fr + 0xc);
    t48 = (u32)sub_2DEFB4(*G<u32>(0x540d30), t46, 0xffffffff, 0xffffffff, f16, f19, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t50 = *G<u32>(*G<u32>(t48 + 0xc));
    *G<u32>(t50 + 0xc) = *G<u32>(t50 + 0xc) & 0xffffff7f;
    t54 = vcallx(t50, 3, 0, *G<u32>(*G<u32>(t50) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t54;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t48;
    r5 = t50;
    if ((s32)r6 >= (s32)0) {
        *G<float>(fr + 0x20) = f17;
        *G<float>(fr + 0x24) = f17;
        *G<float>(fr + 0x28) = (float)(s32)r4;
        *G<float>(fr + 0x2c) = f18;
        t56 = (u32)sub_2DBECC(*G<u32>(0x540b78), r6);
        *G<u32>(fr + 0) = fr + 0x20;
        t58 = (u32)sub_2DBE84(*G<u32>(0x540b78), r6, t56, fr + 0x28, f16, 0.0f, *G<u32>(fr + 0));
        t59 = (u32)sub_2DF97C(r5, r6 & 0xff, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r11 = r5;
        r1 = 0;
        r0 = t59;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = 0x540b78;
    }
    *G<u32>((r10 + (r4 << 2)) + 0x10) = r7;
    cnd_1d0654 = (s32)(r4 + 1) < (s32)4;
    r0 = r10 + (r4 << 2);
    r4 = r4 + 1;
    if (cnd_1d0654) goto L_1d0594;
    return r0;
}

// 0x1d06a0: machine-generated draft
GFUNC(0x1d06a0, u32, sub_1D06A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x20) = 0.0f;
    *G<u8>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x25) = 0;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<float>(r0 + 0x6c) = 0.0f;
    *G<float>(r0 + 0x70) = 0.0f;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    return r0;
}

// 0x1d0728: machine-generated draft
// not decompiled yet: sub_305C8C, sub_321AB0
GFUNC(0x1d0728, u32, sub_1D0728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t6{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4c8c98;
    r2 = 0x4c8c98;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = 0;
    t6 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x1e);
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x1d0780: machine-generated draft
GFUNC(0x1d0780, u32, sub_1D0780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t2{}, t24{}, t25{}, t3{};
    float t15{}, t19{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 1);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 0x10);
            r0 = t3;
            if (t3 != 0) {
                t4 = *G<float>(r4 + 4);
                t5 = *G<float>(r4 + 0xc);
                *G<float>(r4 + 4) = t4 + f0;
                f17 = f0;
                f2 = t4;
                f1 = t5;
                f16 = t4 + f0;
                f18 = (((t4 + f0) > t5) ? 0.0f : f18);
                if (!((t4 + f0) > t5)) goto L_1d0844;
            L_1d07d4:
                t6 = *G<float>(r4 + 4);
                t7 = *G<float>(r4 + 0xc);
                *G<float>(r4 + 4) = f18;
                t8 = *G<float>(r4 + 8);
                *G<float>(r4 + 8) = t8 + t7;
                t10 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
                if (t10 != 0) { *G<u32>(r4 + 0x14) = t10; }
                f2 = t7 - t6;
                f0 = t7;
                f1 = t8 + t7;
                f16 = f16 - t7;
                f17 = f17 - (t7 - t6);
                r0 = t10;
                if (t10 == 0) goto L_1d0864;
            L_1d080c:
                t11 = *G<u32>(r0);
                t14 = vcallx(t11, 3, *G<u32>(*G<u32>(t11) + 0xc), r2, r3, f0, f1, 0, 0, f2);
                t15 = xr.s0;
                *G<float>(r4 + 0xc) = t15;
                t18 = vcall(t11, 2);
                t19 = *G<float>(r4 + 0xc);
                r5 = t11;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t19;
                if (t19 < f16) goto L_1d07d4;
            L_1d0844:
                return vcallx(*G<u32>(*G<u32>(r4 + 0x14)), 0, 0, r2, r3, f17);
            L_1d0864:
                t24 = *G<u8>(r4 + 2);
                r0 = t24;
                if (t24 != 0) {
                    t25 = *G<u32>(r4 + 0x10);
                    *G<u32>(r4 + 0x14) = t25;
                    *G<float>(r4 + 8) = f18;
                    r0 = t25;
                    goto L_1d080c;
                }
                *G<u8>(r4) = 0;
                r0 = 0;
                goto L_1d0844;
            }
        }
    }
    return r0;
}

// 0x1d0898: machine-generated draft
// not decompiled yet: sub_317C30, sub_320C24
GFUNC(0x1d0898, u32, sub_1D0898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 12) = f1;
    *G<float>(fr + 16) = f2;
    *G<float>(fr + 20) = f3;
    t1 = (u32)sub_320C24(0x24, 0, 0, r3);
    t2 = xr.r1;
    r4 = r1;
    r6 = r0;
    r7 = r2;
    f16 = f2;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x4c92d8;
        *G<u32>(r0 + 4) = r8;
        r1 = 0x4c92d8;
    }
    t3 = *G<u32>(fr + 0xc);
    if (f16 == 0.0f) { *G<u32>(r4) = t3; }
    r5 = r0;
    f1 = 0.0f;
    r2 = t3;
    r1 = 0;
    f0 = 0.0f;
    if (f16 != 0.0f) {
        *G<u32>(r0 + 4) = 1;
        t4 = *G<u32>(fr + 8);
        *G<u32>(r0 + 8) = t4;
        *G<float>(r0 + 0x18) = f1;
        *G<u32>(r0 + 0xc) = r2;
        *G<float>(r0 + 0x14) = f16;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r7;
        *G<u32>(r0 + 0x10) = r4;
        *G<u8>(r5 + 0x21) = r1;
        r3 = t4;
    }
    t7 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, f0, f1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t8 = *G<u32>(r6 + 0x10);
        r4 = t8;
        if (t8 == 0) goto L_1d097c;
        t9 = *G<u32>(r4);
        r1 = t9;
        if (t9 != r5) {
        L_1d0950:
            t10 = *G<u32>(r4 + 4);
            r0 = t10;
            if (t10 == 0) goto L_1d097c;
            t11 = *G<u32>(r0);
            r1 = t11;
            r4 = ((t11 != r5) ? r0 : r4);
            if (t11 != r5) goto L_1d0950;
        }
    }
L_1d096c:
    *G<u32>(r6 + 0x18) = r5;
    return r0;
L_1d097c:
    t12 = (u32)sub_317C30();
    if (t12 != 0) { *G<u32>(t12) = r5; }
    if (t12 != 0) { *G<u32>(t12 + 4) = r8; }
    if (r4 != 0) { *G<u32>(r4 + 4) = t12; }
    if (r4 == 0) { *G<u32>(r6 + 0x10) = t12; }
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d096c;
}

// 0x1d09a4: machine-generated draft
// not decompiled yet: sub_2F2ED4, sub_321AB0
GFUNC(0x1d09a4, u32, sub_1D09A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r4 = t1;
    r6 = 0;
    if (t1 != 0) {
    L_1d09bc:
        t3 = (u32)sub_321AB0(*G<u32>(r4), 0, 0, r3);
        t4 = xr.r1;
        t5 = *G<u32>(r4 + 4);
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5;
        if (t5 != 0) goto L_1d09bc;
        t6 = *G<u32>(r5 + 0x10);
        r0 = t6;
        if (t6 != 0) {
        L_1d09dc:
            t7 = *G<u32>(r0 + 4);
            t8 = (u32)sub_2F2ED4(r0);
            t9 = xr.r1;
            r4 = t7;
            r0 = t7;
            r1 = t9;
            r2 = 0;
            r14 = 0;
            if (t7 != 0) goto L_1d09dc;
            *G<u32>(r5 + 0x10) = r6;
        }
    }
    *G<u32>(r5 + 0x14) = r6;
    *G<u32>(r5 + 0x18) = r6;
    *G<u8>(r5) = r6;
    return r0;
}

// 0x1d0a04: machine-generated draft
EXTRA_RESULTS(0x1d0a04, 2)
GFUNC(0x1d0a04, u32, sub_1D0A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t5{};
    float t6{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4) = 1;
        *G<u8>(r4 + 1) = 0;
        *G<u8>(r4 + 2) = r1;
        *G<float>(r4 + 4) = f0;
        *G<u32>(r4 + 0x14) = r0;
        t2 = *G<u32>(r0);
        *G<float>(r4 + 8) = 0.0f;
        t5 = vcallx(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), 0, 1, 0.0f, f1, 0, 0, f2, f3);
        t6 = xr.s0;
        *G<float>(r4 + 0xc) = t6;
        return vcall(t2, 2, 0, 0, 0);
    }
    return (xr.r1 = r1, r0);
}

// 0x1d0a70: machine-generated draft
GFUNC(0x1d0a70, u32, sub_1D0A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    return r0;
}

// 0x1d0aa4: machine-generated draft
// not decompiled yet: sub_2D1044
GFUNC(0x1d0aa4, u32, sub_1D0AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1d0ad0{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r0 + 0x3c;
    r7 = 0x4d16c0;
    r6 = 0x5b1dd4;
    r4 = r1;
    r3 = 0x1c;
    r2 = 0xf;
    r0 = 0;
L_1d0ad0:
    t1 = lsrr((r4 & lslr(r2, (r3 + ((0 - r0) << 2)))), (r3 + ((0 - r0) << 2)));
    t2 = *G<u16>(r7 + (t1 << 1));
    *G<u16>((r6 + (r0 << 1)) + 0xa) = t2;
    cnd_1d0ad0 = (r0 + 1) < 8;
    r1 = t2;
    r12 = r6 + (r0 << 1);
    r0 = r0 + 1;
    if (cnd_1d0ad0) goto L_1d0ad0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_2D1044(fr + 0, r6, *G<u32>(0x540980), 4);
    r0 = t4;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 0);
        t6 = *G<u32>(fr + 4);
        t7 = *G<u32>(r5 + 0xc0);
        *G<u32>(r5 + ((t7 + (t7 << 1)) << 2)) = r4;
        *G<u32>((r5 + ((t7 + (t7 << 1)) << 2)) + 4) = t5;
        *G<u32>((r5 + ((t7 + (t7 << 1)) << 2)) + 8) = t6;
        *G<u32>(r5 + 0xc0) = *G<u32>(r5 + 0xc0) + 1;
        r0 = 1;
        r1 = t6;
        r2 = r5 + ((t7 + (t7 << 1)) << 2);
    }
    return r0;
}

// 0x1d0b68: machine-generated draft
GFUNC(0x1d0b68, u32, sub_1D0B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d0bb4{};
    t1 = *G<u16>(r0 + 4);
    r2 = t1;
    r3 = 0;
    if ((s32)t1 > (s32)0) {
    L_1d0b7c:
        t3 = *G<u32>(*G<u32>(r0) + (r3 << 2));
        r2 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r2 + 0x10);
            t5 = *G<u16>(t4 + 4);
            t6 = ((r1 != 0) ? (((r1 == 0) ? (t5 & 0xfffffffd) : t5) | 2) : ((r1 == 0) ? (t5 & 0xfffffffd) : t5));
            *G<u16>(t4 + 4) = t6;
            t7 = *G<u32>(r2 + 0xc);
            t8 = ((r1 != 0) ? (((r1 == 0) ? (t7 & 0xfffffffb) : t7) | 4) : ((r1 == 0) ? (t7 & 0xfffffffb) : t7));
            *G<u32>(r2 + 0xc) = t8;
            r12 = t8;
            r4 = t6;
        }
        t9 = *G<u16>(r0 + 4);
        cnd_1d0bb4 = (s32)t9 > (s32)(r3 + 1);
        r2 = t9;
        r3 = r3 + 1;
        if (cnd_1d0bb4) goto L_1d0b7c;
    }
    return r0;
}
