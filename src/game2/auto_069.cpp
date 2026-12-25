// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x31977c: machine-generated draft
EXTRA_RESULTS(0x31977c, 2)
GFUNC(0x31977c, u32, sub_31977C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1 + 4);
    *G<u32>(r2) = r1;
    *G<u32>(r2 + 4) = t1;
    *G<u32>(r1 + 4) = r2;
    *G<u32>(t1) = r2;
    t2 = *G<u32>(r0);
    *G<u32>(r0) = t2 + 1;
    return (xr.r1 = t2 + 1, r2);
}

// 0x3197a0: machine-generated draft
GFUNC(0x3197a0, u32, sub_3197A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r1);
    r3 = r0;
    r4 = ((r1 != t1) ? 0 : r4);
    r0 = t1;
    if (r1 != t1) {
    L_3197b8:
        t2 = *G<u32>(r1);
        t3 = *G<u32>(r1 + 4);
        *G<u32>(t2 + 4) = t3;
        *G<u32>(t3) = t2;
        t4 = *G<u32>(r3);
        *G<u32>(r3) = t4 - 1;
        *G<u32>(r1) = r4;
        *G<u32>(r1 + 4) = r4;
        r2 = t2;
        r12 = t4 - 1;
        r1 = t2;
        if (t2 != r0) goto L_3197b8;
    }
    return r0;
}

// 0x3197ec: machine-generated draft
// not decompiled yet: sub_280E10, sub_280E24, sub_30BE28, sub_3AEEE8, sub_3C0000, sub_3C0010
GFUNC(0x3197ec, u32, sub_3197EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t5{}, t6{}, t9{};
    bool cnd_31989c{};
    t1 = *G<u32>(r0 + 0x104);
    if (t1 != 0) { t2 = *G<u8>(t1 + 9); }
    r5 = r0;
    r6 = r2;
    r11 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == r2))) {
        t5 = vcallx(r5, 29, *G<u32>(*G<u32>(r5) + 0x74), r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r11 != 0) {
        t6 = *G<u16>(r5 + 0xf8);
        r0 = t6;
        r4 = r11 + 1;
        r9 = (r11 + 1) << 1;
        if (((r11 + 1) << 1) > t6) {
            t9 = vcall(r5, 29, *G<u32>(*G<u32>(r5) + 0x74), r2, r3);
            t10 = (u32)sub_3C0010(r11);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t10;
            r10 = 0;
            if ((r6 & 8) != 0) {
                t11 = (u32)sub_280E10(r11);
                r0 = t11;
                r8 = (r8 + 0xf) & 0xfffffff0;
                r1 = 0;
                r14 = 0;
                r10 = t11 << 2;
            }
            t12 = (u32)sub_30BE28(r9, 4, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = 0;
            if (t12 != 0) {
                r1 = 0;
                if (r4 > 0) {
                L_31989c:
                    if ((r0 + (r1 << 1)) != 0) { *G<u16>(r0 + (r1 << 1)) = r7; }
                    cnd_31989c = (r1 + 1) < r4;
                    r2 = r0 + (r1 << 1);
                    r1 = r1 + 1;
                    if (cnd_31989c) goto L_31989c;
                }
                r7 = r0;
            }
            if ((r6 & 8) != 0) {
                t13 = (u32)sub_3AEEE8(r8 + r10, 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t14 = (u32)sub_30BE28(r8, 4, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r0;
            if (r7 == 0) goto L_31991c;
            if (r4 == 0) goto L_319938;
            *G<u32>(r5 + 0xd4) = r7;
            *G<u16>(r5 + 0xf8) = r9;
            t15 = (u32)sub_3C0000(r0, r11);
            *G<u32>(r5 + 0x104) = t15;
            if ((r6 & 8) != 0) { *G<u32>(t15 + 0x18) = (((r6 & 8) != 0) ? (r4 + r8) : t15); }
            r1 = t15;
            r0 = (((r6 & 8) != 0) ? (r4 + r8) : t15);
            r2 = 0;
            r14 = 0;
        }
    }
L_319918:
    return r0;
L_31991c:
    if (r4 == 0) goto L_319918;
    r0 = r4;
    if ((r6 & 8) == 0) goto L_319944;
    return sub_280E24(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_319938:
    r0 = r7;
    goto L_31994c;
L_319944:
L_31994c:
    return vcall(*G<u32>(0x5413d0), 3, r0, 0, r3);
}

// 0x31994c: machine-generated draft
GFUNC(0x31994c, u32, sub_31994C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(0x5413d0), 3, r0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x319968: machine-generated draft
// not decompiled yet: sub_311834
GFUNC(0x319968, u32, sub_319968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_319990{}, cnd_3199b0{};
    if (r0 != 0) {
        t1 = *G<u32>(0x54cca8);
        t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
        r1 = t2;
        r2 = (r0 << 0x17) >> 0x17;
        r3 = t1;
        if (t2 != 0) {
        L_319990:
            t3 = *G<u32>(r1 + 4);
            if (t3 != r0) { t4 = *G<u32>(r1); }
            cnd_319990 = (t3 != r0) && (((t3 != r0) ? t4 : r1) != 0);
            r2 = t3;
            r1 = ((t3 != r0) ? t4 : r1);
            if (cnd_319990) goto L_319990;
        }
        t5 = *G<u32>(r3);
        r1 = t5;
        if (t5 != 0) {
            t6 = *G<u32>(r1 + 4);
            if (t6 == r0) { *G<u8>(r1 + 0x15) = ((t6 == r0) ? 1 : r0); }
            cnd_3199b0 = t6 == r0;
            r2 = t6;
            r0 = ((t6 == r0) ? 1 : r0);
            if (cnd_3199b0) goto L_3199cc;
        }
        return sub_311834(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
L_3199cc:
    return r0;
}

// 0x3199d4: machine-generated draft
// not decompiled yet: sub_311834
GFUNC(0x3199d4, u32, sub_3199D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t9{};
    float t35{};
    bool cnd_3199d4{}, cnd_319a0c{}, cnd_319a50{}, cnd_319b20{}, cnd_319c58{}, cnd_319c90{}, cnd_319d7c{}, cnd_319df0{};
    u32 fl_319be0a{}, fl_319be0b{};
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>(0x54cfb4);
    cnd_3199d4 = r0 == 0;
    r6 = 0;
    r7 = r0;
    r8 = 0x54cca0;
    r1 = 0x54cfb4;
    r4 = t2;
    r0 = t1;
    if (!(cnd_3199d4)) {
        t3 = *G<u32>((r0 + (((r7 << 0x17) >> 0x17) << 2)) + 8);
        r1 = r0 + (((r7 << 0x17) >> 0x17) << 2);
        r5 = t3;
        if (t3 != 0) {
        L_319a0c:
            t4 = *G<u32>(r5 + 4);
            if (t4 != r7) { t5 = *G<u32>(r5); }
            cnd_319a0c = (t4 != r7) && (((t4 != r7) ? t5 : r5) != 0);
            r1 = t4;
            r5 = ((t4 != r7) ? t5 : r5);
            if (cnd_319a0c) goto L_319a0c;
        }
        t6 = *G<u32>(r0);
        t7 = *G<u32>(r4);
        r2 = t6;
        r1 = ((t6 != r5) ? (t7 | 0x8000) : t7);
        if (t6 != 0) {
            t8 = *G<u32>(r5 + 0x414);
            t9 = *G<u32>(r2 + 0x414);
            r3 = t8;
            r12 = t9;
            if (t8 == t9) goto L_319a88;
        }
        r1 = r1 | 0x1f00000;
        goto L_319ac4;
    }
    t10 = *G<u32>(r0);
    if (t10 != 0) { t11 = *G<u8>(t10 + 0x15); }
    cnd_319a50 = (t10 == 0) || (((t10 != 0) ? t11 : r1) == 0);
    r0 = t10;
    r1 = ((t10 != 0) ? t11 : r1);
    if (!(cnd_319a50)) {
        t13 = (u32)sub_311834(*G<u32>(r0 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t14 = *G<u32>(r8 + 8);
        *G<u32>(t14 + 4) = r6;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r8 + 8);
    *G<u32>(t15) = r6;
    *G<u32>(r4 + 0x1c) = r6;
    *G<u8>(r4 + 0x1b) = r6;
    return t15;
L_319a88:
    t16 = *G<u32>(r5 + 0x418);
    t17 = *G<u32>(r2 + 0x418);
    t18 = *G<u8>(r5 + 0x424);
    r3 = t18;
    r12 = t17;
    r1 = ((t16 != t17) ? (r1 | 0x200000) : r1);
    if (t18 == 0) goto L_319c1c;
    t19 = *G<u8>(r2 + 0x424);
    r3 = t19;
    r1 = ((t19 == 0) ? (r1 | 0xc00000) : r1);
    if (t19 != 0) {
        t20 = *G<u32>(r5 + 0x41c);
        t21 = *G<u32>(r2 + 0x41c);
        r3 = t20;
        r2 = t21;
        r1 = ((t20 != t21) ? (r1 | 0x400000) : r1);
    }
L_319ac4:
    *G<u32>(r4) = r1;
    t22 = *G<u32>(r0);
    r2 = t22;
    r1 = 0xffffffff;
    if (t22 == 0) goto L_319c2c;
    if (r2 == r5) {
        t23 = *G<u8>(r5 + 0x17);
        r3 = t23;
        if (t23 == 1) goto L_319c2c;
    }
    if (r2 != r5) {
        t24 = *G<u8>(r5 + 0x424);
        *G<u32>(r5 + 0x1b4) = r1;
        *G<u32>(r5 + 0x1b8) = r1;
        *G<u32>(r5 + 0x1bc) = r1;
        r2 = t24;
        if (t24 != 0) {
            *G<u32>(r5 + 0x348) = r1;
            *G<u32>(r5 + 0x34c) = r1;
            *G<u32>(r5 + 0x350) = r1;
        }
        r3 = 0;
        r2 = 0;
    L_319b20:
        *G<u32>((r5 + (r3 << 2)) + 0x7d8) = r1;
        *G<u32>((r5 + ((r3 + 1) << 2)) + 0x7d8) = r1;
        cnd_319b20 = (s32)(r2 + 2) < (s32)6;
        r12 = r5 + (r3 << 2);
        r2 = r2 + 2;
        r14 = r5 + ((r3 + 1) << 2);
        r3 = r3 + 2;
        if (cnd_319b20) goto L_319b20;
        t25 = *G<u32>(r5 + 0x590);
        r1 = t25;
        if ((t25 & 1) != 0) {
            t26 = *G<u32>(r4);
            *G<u32>(r4) = t26 | 8;
            r1 = t26 | 8;
        }
        t27 = *G<u32>(r5 + 0xe0c);
        r1 = t27;
        if (t27 != 0) {
            t28 = *G<u32>(r4);
            *G<u32>(r4) = t28 | 0x20;
            r1 = t28 | 0x20;
        }
        t29 = *G<u32>(r5 + 0x624);
        r1 = t29;
        if ((t29 & 1) != 0) {
            t30 = *G<u32>(r4);
            *G<u32>(r4) = t30 | 0x10;
            r1 = t30 | 0x10;
        }
        t31 = *G<u32>(r5 + 0x624);
        r1 = t31;
        if ((t31 & 2) != 0) {
            t32 = *G<u32>(r4);
            *G<u32>(r4) = t32 | 0x2000000;
            r1 = t32 | 0x2000000;
        }
        t33 = *G<u8>(r4 + 0x64b);
        r1 = t33;
        if (t33 != 0) {
            t34 = *G<u32>(r4);
            *G<u32>(r4) = t34 | 0x100;
            r1 = t34 | 0x100;
        }
        t35 = *G<float>(r5 + 0xe4c);
        r1 = r5 + 0xc00;
        f1 = 0.0f;
        f0 = t35;
        if (t35 == 0.0f) {
            t36 = *G<u32>(r4);
            *G<u32>(r4) = t36 | 4;
            r1 = t36 | 4;
        }
    }
L_319be0:
    t37 = *G<u32>(r5 + 0xe2c);
    fl_319be0a = t37;
    fl_319be0b = 0x6e01;
    r2 = t37;
    r3 = t37 - 0x6e01;
    r1 = 1;
    if (t37 == 0x6e01) goto L_319ce0;
    if ((s32)fl_319be0a >= (s32)fl_319be0b) goto L_319c90;
    if (r2 == 0) goto L_319ca4;
    t38 = (((r2 - 0xd00) != 0xe1) ? ((((r2 - 0xd00) != 0xe1) ? (r2 - 0x6de1) : (r2 - 0xde1)) - 0x1f) : (((r2 - 0xd00) != 0xe1) ? (r2 - 0x6de1) : (r2 - 0xde1)));
    t39 = ((r2 - 0xd00) == 0xe1) || ((((r2 - 0xd00) != 0xe1) ? (r2 - 0x6de1) : (r2 - 0xde1)) == 0x1f);
    r2 = t38;
    if (t39 != 0) goto L_319ce0;
    goto L_319d50;
L_319c1c:
    t40 = *G<u8>(r2 + 0x424);
    r2 = t40;
    r1 = ((t40 != 0) ? (r1 | 0x1200000) : r1);
    goto L_319ac4;
L_319c2c:
    t41 = *G<u8>(r5 + 0x424);
    *G<u32>(r5 + 0x1b4) = r1;
    *G<u32>(r5 + 0x1b8) = r1;
    *G<u32>(r5 + 0x1bc) = r1;
    r2 = t41;
    if (t41 != 0) {
        *G<u32>(r5 + 0x348) = r1;
        *G<u32>(r5 + 0x34c) = r1;
        *G<u32>(r5 + 0x350) = r1;
    }
    r3 = 0;
    r2 = 0;
L_319c58:
    *G<u32>((r5 + (r3 << 2)) + 0x7d8) = r1;
    *G<u32>((r5 + ((r3 + 1) << 2)) + 0x7d8) = r1;
    cnd_319c58 = (s32)(r2 + 2) < (s32)6;
    r12 = r5 + (r3 << 2);
    r2 = r2 + 2;
    r14 = r5 + ((r3 + 1) << 2);
    r3 = r3 + 2;
    if (cnd_319c58) goto L_319c58;
    t42 = *G<u32>(r4);
    *G<u32>(r4) = (t42 | 0x2000000) | 0x13c;
    r1 = (t42 | 0x2000000) | 0x13c;
    goto L_319be0;
L_319c90:
    t43 = ((r3 != 1) ? (((r3 != 1) ? (r3 - 0x1700) : r2) - 0x12) : ((r3 != 1) ? (r3 - 0x1700) : r2));
    cnd_319c90 = (r3 == 1) || (((r3 != 1) ? (r3 - 0x1700) : r2) == 0x12);
    r2 = t43;
    if (cnd_319c90) goto L_319d18;
    goto L_319d50;
L_319ca4:
    t44 = *G<u8>(r4 + 0x104);
    r2 = t44;
    if (t44 != 0) {
        t45 = *G<u32>(r4);
        *G<u8>(r4 + 0x104) = r6;
        *G<u32>(r4) = t45 | 0x400;
        r2 = t45 | 0x400;
    }
    t46 = *G<u8>(r4 + 0x107);
    r2 = t46;
    if (t46 == 0) goto L_319d50;
    t47 = *G<u32>(r4);
    *G<u8>(r4 + 0x107) = r6;
    *G<u32>(r4) = t47 | 0x400;
    r2 = t47 | 0x400;
    goto L_319d50;
L_319ce0:
    t48 = *G<u8>(r4 + 0x104);
    r2 = t48;
    if (t48 != 1) {
        t49 = *G<u32>(r4);
        *G<u8>(r4 + 0x104) = r1;
        *G<u32>(r4) = t49 | 0x400;
        r2 = t49 | 0x400;
    }
    t50 = *G<u8>(r4 + 0x107);
    r2 = t50;
    if (t50 == 0) goto L_319d50;
    t51 = *G<u32>(r4);
    *G<u8>(r4 + 0x107) = r6;
    r2 = t51 | 0x400;
    goto L_319d4c;
L_319d18:
    t52 = *G<u8>(r4 + 0x104);
    r2 = t52;
    if (t52 != 0) {
        t53 = *G<u32>(r4);
        *G<u8>(r4 + 0x104) = r6;
        *G<u32>(r4) = t53 | 0x400;
        r2 = t53 | 0x400;
    }
    t54 = *G<u8>(r4 + 0x107);
    r2 = t54;
    if (t54 == 1) goto L_319d50;
    t55 = *G<u32>(r4);
    *G<u8>(r4 + 0x107) = r1;
    r2 = t55 | 0x400;
L_319d4c:
    *G<u32>(r4) = r2;
L_319d50:
    t56 = *G<u32>(r5 + 0xe2c);
    t57 = *G<u32>(r4 + 0xf8);
    r2 = t56;
    r3 = t57;
    if (t57 != t56) {
        t58 = *G<u32>(r4);
        *G<u32>(r4 + 0xf8) = r2;
        *G<u32>(r4) = t58 | 0x400;
        r3 = t58;
        r2 = t58 | 0x400;
    }
    t59 = *G<u32>(r5 + 0xe30);
    r2 = t59;
    if (t59 != 0) {
        cnd_319d7c = (r2 - 0xd00) != 0xe1;
        r2 = r2 - 0xde1;
        if (cnd_319d7c) goto L_319dc4;
    } else {
        t60 = *G<u8>(r4 + 0x105);
        r2 = t60;
        if (t60 == 0) goto L_319dc4;
        t61 = *G<u32>(r4);
        *G<u8>(r4 + 0x105) = r6;
        r2 = t61 | 0x800;
        goto L_319dc0;
    }
    t62 = *G<u8>(r4 + 0x105);
    r2 = t62;
    if (t62 == 1) goto L_319dc4;
    t63 = *G<u32>(r4);
    *G<u8>(r4 + 0x105) = r1;
    r2 = t63 | 0x800;
L_319dc0:
    *G<u32>(r4) = r2;
L_319dc4:
    t64 = *G<u32>(r5 + 0xe30);
    t65 = *G<u32>(r4 + 0xfc);
    r2 = t64;
    r3 = t65;
    if (t65 != t64) {
        t66 = *G<u32>(r4);
        *G<u32>(r4 + 0xfc) = r2;
        *G<u32>(r4) = t66 | 0x800;
        r3 = t66;
        r2 = t66 | 0x800;
    }
    t67 = *G<u32>(r5 + 0xe34);
    r2 = t67;
    if (t67 != 0) {
        cnd_319df0 = (r2 - 0xd00) != 0xe1;
        r2 = r2 - 0xde1;
        if (cnd_319df0) goto L_319e3c;
    } else {
        t68 = *G<u8>(r4 + 0x106);
        r1 = t68;
        if (t68 == 0) goto L_319e3c;
        t69 = *G<u32>(r4);
        *G<u8>(r4 + 0x106) = r6;
        *G<u32>(r4) = t69 | 0x1000;
        r1 = t69 | 0x1000;
        goto L_319e3c;
    }
    t70 = *G<u8>(r4 + 0x106);
    r2 = t70;
    if (t70 != 1) {
        t71 = *G<u32>(r4);
        *G<u8>(r4 + 0x106) = r1;
        *G<u32>(r4) = t71 | 0x1000;
        r2 = t71 | 0x1000;
    }
L_319e3c:
    t72 = *G<u32>(r5 + 0xe34);
    t73 = *G<u32>(r4 + 0x100);
    r1 = t72;
    r2 = t73;
    if (t73 != t72) {
        t74 = *G<u32>(r4);
        *G<u32>(r4 + 0x100) = r1;
        *G<u32>(r4) = t74 | 0x1000;
        r2 = t74;
        r1 = t74 | 0x1000;
    }
    *G<u8>(r5 + 0x17) = r6;
    t75 = *G<u32>(r0);
    r1 = t75;
    if (t75 != 0) {
        if (r1 != r5) {
            t76 = *G<u32>(r1 + 0xe38);
            t77 = *G<u32>(r5 + 0xe38);
            r1 = t76;
            r2 = t77;
            if (t76 != t77) {
                *G<u32>(r4) = *G<u32>(r4) | 0x100;
                t79 = *G<u32>(r0);
                r1 = t79;
                if (t79 == 0) goto L_319eb4;
            }
        }
        t80 = *G<u32>(r0);
        t81 = *G<u8>(t80 + 0x15);
        if ((t81 != 0) && (t80 != r5)) { t82 = *G<u32>(t80 + 4); }
        if ((t81 != 0) && (t80 != r5)) { t83 = (u32)sub_311834((((t81 != 0) && (t80 != r5)) ? t82 : t80), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t84 = (((t81 != 0) && (t80 != r5)) ? t83 : (((t81 != 0) && (t80 != r5)) ? t82 : t80));
        r0 = t84;
        r1 = t81;
    }
L_319eb4:
    *G<u32>(*G<u32>(r8 + 8)) = r5;
    *G<u32>(r4 + 0x1c) = r7;
    t86 = *G<u8>(r5 + 0x424);
    *G<u8>(r4 + 0x1b) = t86;
    return t86;
}

// 0x319edc: machine-generated draft
GFUNC(0x319edc, u32, sub_319EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    bool cnd_319f0c{};
    u32 fl_319edca{}, fl_319edcb{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    fl_319edca = t2;
    fl_319edcb = 0x20000009;
    r0 = t1;
    r1 = 0x5413bc;
    r2 = t2;
    if (t2 != 0x20000009) {
        if ((s32)fl_319edca <= (s32)fl_319edcb) {
            if (r2 == 0x20000002) goto L_319f38;
            if (r2 != 0x20000004) goto L_319f40;
            return fcallx(*G<u32>(r1 + 8), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        cnd_319f0c = (r2 - 0x10) == 0x20000001;
        r2 = r2 - 0x20000011;
        if (!(cnd_319f0c)) {
            if (r2 != 0x10) goto L_319f40;
            return fcallx(*G<u32>(r1 + 0x10), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        return fcallx(*G<u32>(r1), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return fcallx(*G<u32>(r1 + 4), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_319f38:
    return fcallx(*G<u32>(r1 + 0xc), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_319f40:
    return r0;
}

// 0x319f48: machine-generated draft
GFUNC(0x319f48, u32, sub_319F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_319fb0{}, cnd_319fe8{};
    t2 = *G<u32>(*G<u32>(r0) + 0x18);
    if ((s32)t2 <= (s32)0) return r0;
    r1 = t2;
    r12 = 0;
    r4 = 0;
L_319f64:
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3 + 0x1c);
    t5 = ((t4 == 0) ? r4 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c)));
    r1 = t5;
    r2 = t4;
    if (t5 != 0) {
        t6 = *G<u32>((r1 + (r12 << 4)) + 0x28);
        t7 = ((t6 != 0) ? (((t6 == 0) ? r4 : ((r1 + (r12 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r4 : ((r1 + (r12 << 4)) + 0x28)));
        r1 = t7;
        r2 = t6;
    }
    t8 = *G<u32>(r1 + 8);
    r2 = t8;
    if (t8 == 7) {
        t9 = *G<u32>(r1 + 0x10);
        r2 = t9;
        r3 = 0;
        if ((s32)t9 > (s32)0) {
        L_319fb0:
            t10 = *G<u32>(r1 + 0x14);
            t11 = ((t10 == 0) ? r4 : ((t10 != 0) ? ((r1 + 0x14) + t10) : (r1 + 0x14)));
            t12 = *G<u32>(t11 + (r3 << 2));
            t13 = ((t12 == 0) ? r4 : ((t12 != 0) ? ((t11 + (r3 << 2)) + t12) : (t11 + (r3 << 2))));
            *G<u32>(t13 + 0x1c) = r4;
            t14 = *G<u32>(r1 + 0x10);
            cnd_319fb0 = (s32)t14 > (s32)(r3 + 1);
            r5 = t12;
            r2 = t14;
            r3 = r3 + 1;
            if (cnd_319fb0) goto L_319fb0;
        }
    }
    t16 = *G<u32>(*G<u32>(r0) + 0x18);
    cnd_319fe8 = (s32)t16 > (s32)(r12 + 1);
    r1 = t16;
    r12 = r12 + 1;
    if (cnd_319fe8) goto L_319f64;
    return r0;
}

// 0x31a004: machine-generated draft
GFUNC(0x31a004, u32, sub_31A004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t9{};
    u64 t3{};
    bool cnd_31a044{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t2 - t1);
    t4 = ((t2 > t1) ? (((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 1) : (u32)(t3 >> 32));
    t5 = (s32)(((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1) <= (s32)(((t2 <= t1) ? 0 : t4) + 1);
    r1 = t1;
    r2 = ((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1;
    r4 = r0;
    r3 = 0x2aaaaaab;
    r0 = ((t2 <= t1) ? 0 : t4) + 1;
    if (t5 == 0) {
    L_31a044:
        cnd_31a044 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_31a044) goto L_31a044;
    }
    *G<u32>(r4 + 8) = r1;
    t6 = *G<u32>(r4);
    r0 = t6;
    if (!((t6 == 0) || (r1 == 0))) {
        t9 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t9;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x31a07c: machine-generated draft
GFUNC(0x31a07c, u32, sub_31A07C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d038) = r0;
    return r0;
}

// 0x31a08c: machine-generated draft
// not decompiled yet: sub_124874, sub_31668C, sub_3166F4
GFUNC(0x31a08c, u32, sub_31A08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r4 = 0x54d008;
    if (r0 != 0) {
        t1 = *G<u8>(r4 + 4);
        r0 = t1;
        if (t1 == 0) goto L_31a0d4;
        t2 = (u32)sub_124874(0, 0, 0, 0, f0);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_3166F4();
        r0 = t3;
        r14 = 0;
        if (t3 == 0) goto L_31a0d4;
        t4 = (u32)sub_31668C(0, 0, r2, r3, f0);
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 4) = r0;
L_31a0d4:
    return r0;
}

// 0x31a0dc: machine-generated draft
// not decompiled yet: sub_125FDC, sub_1261DC, sub_12F5F8, sub_31DFD0, sub_32030C, sub_3203C4, sub_3203E4
EXTRA_RESULTS(0x31a0dc, 2)
GFUNC(0x31a0dc, u32, sub_31A0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t7{}, t9{};
    u64 t25{}, t31{}, t32{}, t34{}, t37{}, t44{}, t8{};
    bool cnd_31a118{}, cnd_31a1e0{};
    const Frame fr(96, 16);   // 80 bytes of locals, 4 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x58);
    t2 = *G<u32>(fr + 0x5c);
    t3 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = t2;
    t4 = *G<u32>(0x54d020);
    t5 = *G<u32>(0x54d024);
    r6 = r1;
    r7 = r0;
    r8 = r3;
    r4 = 0x54d020;
    r9 = t3;
    r5 = 0x54d018;
    r2 = (t4 ^ t1) | (t5 ^ t2);
    r0 = t1;
    r1 = t2;
    r3 = t5 ^ t2;
    if (((t4 ^ t1) | (t5 ^ t2)) == 0) goto L_31a140;
    t6 = *G<u32>(r5);
    t7 = *G<u32>(r5 + 4);
    cnd_31a118 = ((r0 ^ t6) | (r1 ^ t7)) == 0;
    r2 = t6;
    r3 = t7;
    r0 = (r0 ^ t6) | (r1 ^ t7);
    r1 = r1 ^ t7;
    if (cnd_31a118) goto L_31a140;
    t8 = os_ticks();
    r0 = (u32)t8;
    r1 = (u32)(t8 >> 32);
L_31a130:
    *G<u32>(fr + 0x10) = r0;
    *G<u32>(fr + 0x14) = r1;
    r0 = r6 & 0x10000;
    r10 = (r6 & 0x10000) >> 0x10;
    goto L_31a14c;
L_31a140:
    r0 = 0;
    r1 = 0;
    goto L_31a130;
L_31a14c:
    t9 = *G<u32>(fr + 0x24);
    if (r8 > 0x1000) { t10 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    t13 = (((t9 == 0) || (r8 == 0)) ? (((t9 == 0) || (r8 == 0)) ? 0 : t9) : r8);
    t14 = (u32)sub_3203E4(0, 0, r2);
    t15 = (u32)sub_3203C4();
    *G<u32>(fr + 0) = t13;
    *G<u32>(fr + 4) = r9;
    t16 = (u32)sub_1261DC(t15, r7, r6, (((t9 == 0) || (r8 == 0)) ? 0 : t9), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r5 = (((t9 == 0) || (r8 == 0)) ? 0 : t9);
    r4 = t16;
    r0 = t16 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t16 & 0x80000000) < 0)) {
        if (r10 != 0) { t17 = (u32)sub_125FDC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r0 = ((r10 != 0) ? t17 : r0);
    }
    t18 = (u32)sub_32030C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r4;
    r0 = r4 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(r4 & 0x80000000) < 0)) {
        r0 = 0xc8a0cc02;
        if (r4 == 0xc8a0cc02) {
            t19 = *G<u32>(0x54d020);
            t20 = *G<u32>(0x54d024);
            t21 = *G<u32>(fr + 8);
            t22 = *G<u32>(fr + 0xc);
            r0 = t21;
            r2 = (t19 ^ t21) | (t20 ^ t22);
            r3 = t20 ^ t22;
            r1 = t22;
            if (((t19 ^ t21) | (t20 ^ t22)) != 0) {
                t23 = *G<u32>(0x54d018);
                t24 = *G<u32>(0x54d01c);
                cnd_31a1e0 = ((r1 ^ t24) | (t23 ^ r0)) == 0;
                r2 = t24;
                r3 = t23 ^ r0;
                r0 = (r1 ^ t24) | (t23 ^ r0);
                if (!(cnd_31a1e0)) {
                    t25 = os_ticks();
                    t26 = *G<u32>(fr + 0x10);
                    t27 = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 4) = 0;
                    t28 = (u32)(t25 >> 32);
                    t29 = t27;
                    t30 = (((u32)t25 >= t26) ? 0 : 1);
                    *G<u32>(fr + 0x18) = 0;
                    t31 = (u64)((u32)t25 - t26) * (u64)0xbad34aee;
                    t32 = (u64)((t28 - t29) - t30) * (u64)3;
                    t33 = *G<u32>(fr + 0x18);
                    t34 = (u64)((t28 - t29) - t30) * (u64)0xbad34aee;
                    t35 = *G<u32>(fr + 4);
                    t36 = (((t28 - t29) - t30) * t35) + (((u32)((s32)((t28 - t29) - t30) >> 0x1f) * 0xbad34aee) + (u32)(t34 >> 32));
                    t37 = (((u64)t36 << 32) | (u32)t34) + (u64)3 * ((u32)t25 - t26);
                    t38 = *G<u32>(fr + 8);
                    t39 = *G<u32>(fr + 0xc);
                    t40 = ((u32)(t37 >> 32) + (((u32)t32 + t33) + ((((u32)(t31 >> 32) + 0) < (u32)(t31 >> 32)) ? 1 : 0))) + ((((u32)t37 + (u32)(t31 >> 32)) < (u32)t37) ? 1 : 0);
                    t41 = t39;
                    t42 = t40;
                    t43 = ((t38 >= ((u32)t37 + (u32)(t31 >> 32))) ? 0 : 1);
                    r0 = (t41 - t42) - t43;
                    r1 = t38 - ((u32)t37 + (u32)(t31 >> 32));
                    r2 = t38;
                    r4 = (u32)t37;
                    r3 = t39;
                    r11 = t35;
                    r5 = ((u32)t32 + t33) + ((((u32)(t31 >> 32) + 0) < (u32)(t31 >> 32)) ? 1 : 0);
                    r12 = (u32)(t31 >> 32);
                    r14 = (u32)(t34 >> 32);
                    if ((((s64)(s32)t41 - (s32)t42 - t43) < 0)) goto L_31a2a0;
                }
                t44 = (u64)0xa * (u64)0xf4240;
                t45 = (u32)sub_31DFD0((u32)t44, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t44 >> 32)), 0, 0);
                t46 = xr.r1;
                r1 = t46;
                r3 = 0;
                r2 = 0;
                r0 = t45;
                r4 = (u32)(t44 >> 32);
                r14 = 0;
                goto L_31a14c;
            }
        }
    }
L_31a2a0:
    return (xr.r1 = r1, *G<u32>(fr + 0));
}

// 0x31a2c0: machine-generated draft
// not decompiled yet: sub_12631C, sub_32030C, sub_32037C, sub_3203C4, sub_3203E4
GFUNC(0x31a2c0, u32, sub_31A2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_3203E4(0, 0, r2);
    t2 = (u32)sub_3203C4();
    t3 = (u32)sub_12631C(t2, r0);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_32037C(t3, 0x31a2e0); }
    return sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x31a2ec: machine-generated draft
GFUNC(0x31a2ec, u32, sub_31A2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d033) = r0;
    return r0;
}

// 0x31a2fc: machine-generated draft
GFUNC(0x31a2fc, u32, sub_31A2FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x54d034);
}

// 0x31a30c: machine-generated draft
GFUNC(0x31a30c, u32, sub_31A30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x54d02a);
}

// 0x31a31c: machine-generated draft
// not decompiled yet: sub_3165C0, sub_31A364, sub_31A390
GFUNC(0x31a31c, u32, sub_31A31C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31A390(0);
    t2 = (u32)sub_31A364(1);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_3165C0(4, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x31a338: machine-generated draft
// not decompiled yet: sub_3165C0
GFUNC(0x31a338, u32, sub_31A338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_3165C0(4, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t1;
}

// 0x31a364: machine-generated draft
// not decompiled yet: sub_3165C0
GFUNC(0x31a364, u32, sub_31A364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_3165C0(7, fr + 8, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t1;
}

// 0x31a390: machine-generated draft
GFUNC(0x31a390, u32, sub_31A390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d034) = r0;
    return r0;
}

// 0x31a3a0: machine-generated draft
GFUNC(0x31a3a0, u32, sub_31A3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d029);
    return t1;
}

// 0x31a3b0: machine-generated draft
// not decompiled yet: sub_11756C, sub_117630, sub_124BFC, sub_1268BC, sub_316A9C, sub_316AD8, sub_316C94
GFUNC(0x31a3b0, u32, sub_31A3B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t100{}, t101{}, t11{}, t112{}, t114{}, t115{}, t116{}, t123{}, t13{}, t130{}, t133{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t180{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t200{}, t201{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t6{}, t60{}, t7{}, t72{}, t73{}, t78{}, t79{}, t80{}, t81{}, t91{}, t93{}, t94{}, t96{}, t97{};
    u64 t10{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t8{}, t9{};
    float t107{}, t110{}, t111{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t131{}, t132{}, t134{}, t136{}, t138{}, t139{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t153{}, t181{}, t182{}, t183{}, t184{}, t55{}, t59{}, t66{}, t69{}, t70{}, t74{}, t75{}, t86{}, t89{}, t90{}, t95{}, t99{};
    double t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t58{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t76{}, t77{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t98{};
    bool cnd_31a994{};
    const Frame fr(368);   // 368 bytes of locals
    *G<u32>(fr + 316) = r0;
    *G<u32>(fr + 320) = r1;
    *G<u32>(fr + 324) = r2;
    *G<u32>(fr + 328) = r3;
    *G<u32>(fr + 0xf0) = 0;
    t1 = *G<u8>(r0 + 0x784);
    r1 = r0 + 0x700;
    r4 = r0;
    r5 = 0x20;
    r0 = t1;
    if (t1 == 0) goto L_31a504;
    t2 = os_ticks();
    t3 = *G<u32>(0x54d228);
    t4 = *G<u32>(0x54d22c);
    t5 = (u32)(t2 >> 32);
    t6 = t4;
    t7 = (((u32)t2 >= t3) ? 0 : 1);
    t8 = (u64)((u32)t2 - t3) * (u64)0xbad34aee;
    t9 = (u64)((t5 - t6) - t7) * (u64)3;
    t10 = (u64)((t5 - t6) - t7) * (u64)0xbad34aee;
    t11 = (((t5 - t6) - t7) * 0) + (((u32)((s32)((t5 - t6) - t7) >> 0x1f) * 0xbad34aee) + (u32)(t10 >> 32));
    t12 = (((u64)t11 << 32) | (u32)t10) + (u64)3 * ((u32)t2 - t3);
    t13 = ((u32)(t12 >> 32) + (((u32)t9 + 0) + (((0 + (u32)(t8 >> 32)) < 0) ? 1 : 0))) + ((((u32)t12 + (u32)(t8 >> 32)) < (u32)t12) ? 1 : 0);
    t14 = (u64)((u32)t12 + (u32)(t8 >> 32)) * (u64)0xd7b634db;
    *G<u32>(fr + 0x14) = (((u32)t12 + (u32)(t8 >> 32)) * 0) + ((0 * 0xd7b634db) + (u32)(t14 >> 32));
    t15 = (u64)t13 * (u64)0xd7b634db;
    t16 = *G<u32>(fr + 0x14);
    t17 = (((t13 * 0) + (((u32)((s32)t13 >> 0x1f) * 0xd7b634db) + (u32)(t15 >> 32))) + 0) + ((((u32)t15 + t16) < (u32)t15) ? 1 : 0);
    t18 = (u64)((u32)t12 + (u32)(t8 >> 32)) * (u64)0x431bde82;
    t19 = (u64)t13 * (u64)0x431bde82;
    t20 = (((((u32)t12 + (u32)(t8 >> 32)) * 0) + ((0 * 0x431bde82) + (u32)(t18 >> 32))) + 0) + (((((u32)t15 + t16) + (u32)t18) < ((u32)t15 + t16)) ? 1 : 0);
    t21 = (((t13 * 0) + (((u32)((s32)t13 >> 0x1f) * 0x431bde82) + (u32)(t19 >> 32))) + (((u32)((s32)t20 >> 0x1f) + (u32)((s32)t17 >> 0x1f)) + (((t20 + t17) < t20) ? 1 : 0))) + ((((u32)t19 + (t20 + t17)) < (u32)t19) ? 1 : 0);
    t22 = ((u32)((s32)t21 >> 0x12) + 0) + (((((((u32)t19 + (t20 + t17)) >> 0x12) | (t21 << 0xe)) + (t13 >> 0x1f)) < ((((u32)t19 + (t20 + t17)) >> 0x12) | (t21 << 0xe))) ? 1 : 0);
    t23 = (u32)sub_316C94(((((u32)t19 + (t20 + t17)) >> 0x12) | (t21 << 0xe)) + (t13 >> 0x1f), t22, 0x64, 0);
    t24 = xr.r1;
    t25 = xr.r2;
    r0 = t23 + 1;
    r1 = t24;
    r3 = 0;
    r6 = t22;
    r2 = t25;
    r9 = t16;
    r10 = 0;
    r11 = 0;
    r7 = (u32)t18;
    r8 = (u32)t19;
    r14 = 0;
    if ((((s32)t22 >= (s32)0) ? ((s32)(t23 + 1) > (s32)0) : ((s32)t22 > (s32)0))) goto L_31a4f4;
    t26 = *G<u32>(fr + 0x144);
    *G<u32>(t26) = 0;
    r1 = t26;
    r0 = 0;
L_31a4e4:
    return r0;
L_31a4f4:
    *G<u8>(r4 + 0x784) = 0;
    r5 = (((s32)r0 < (s32)0x20) ? r0 : r5);
    r0 = 0;
L_31a504:
    t27 = *G<u32>(0x14c0 + r4);
    *G<u32>(fr + 0) = r4 + 0x14c8;
    *G<u32>(fr + 4) = r4 + 0x14c4;
    t29 = (u32)sub_1268BC(*G<u32>(t27 + 8), fr + 0x18, r5, fr + 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t30 = *G<u32>(fr + 0xf0);
    r6 = r4 + 0x400;
    r2 = 0;
    r5 = t27;
    r0 = t30;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t30 <= (s32)0) {
        t31 = *G<u32>(fr + 0x148);
        t32 = *G<u32>(fr + 0x144);
        *G<u32>(t32) = 0;
        r1 = t32;
        r0 = 0;
        if ((s32)t31 <= (s32)0) goto L_31a4e4;
        t33 = *G<u32>(fr + 0x140);
        t34 = *G<u32>(r4 + 0x7e0);
        t35 = *G<u32>(r4 + 0x7e4);
        t36 = *G<u32>(r4 + 0x7e8);
        t37 = *G<u32>(r4 + 0x7ec);
        t38 = *G<u32>(r4 + 0x7f0);
        t39 = *G<u32>(r4 + 0x7f4);
        t40 = *G<u32>(r4 + 0x7f8);
        t41 = *G<u32>(r4 + 0x7fc);
        *G<u32>(t33) = t34;
        *G<u32>(t33 + 4) = t35;
        *G<u32>(t33 + 8) = t36;
        *G<u32>(t33 + 0xc) = t37;
        *G<u32>(t33 + 0x10) = t38;
        *G<u32>(t33 + 0x14) = t39;
        *G<u32>(t33 + 0x18) = t40;
        *G<u32>(t33 + 0x1c) = t41;
        t42 = *G<u32>(r4 + 0x800);
        t43 = *G<u32>(r4 + 0x80c);
        t44 = *G<u32>(r4 + 0x810);
        t45 = *G<u32>(r4 + 0x814);
        t46 = *G<u32>(r4 + 0x804);
        t47 = *G<u32>(r4 + 0x808);
        t48 = *G<u32>(r4 + 0x818);
        *G<u32>(t33 + 0x20) = t42;
        *G<u32>(t33 + 0x2c) = t43;
        *G<u32>(t33 + 0x30) = t44;
        *G<u32>(t33 + 0x34) = t45;
        *G<u32>(t33 + 0x38) = t48;
        r1 = t43;
        r0 = t33 + 0x24;
        r2 = t44;
        r3 = t45;
        r5 = t46;
        r6 = t47;
        r7 = t33 + 0x2c;
        r8 = t40;
        r12 = t42;
        r4 = t48;
    } else {
        *G<float>(r4 + 0x870) = 1.0f;
        *G<float>(r4 + 0x874) = 1.0f;
        *G<u32>(fr + 0xdc) = r4 + 0x8b0;
        *G<u32>(fr + 0xe0) = r4 + 0xcb0;
        *G<u32>(fr + 0xe4) = r4 + 0x8a4;
        *G<u32>(fr + 0x108) = r4 + 0x7e4;
        *G<u32>(fr + 0xe8) = r4 + 0x10b0;
        *G<u32>(fr + 0xec) = r4 + 0x8a8;
        *G<u32>(fr + 0x10c) = r4 + 0x7e8;
        *G<u32>(fr + 0x104) = r4 + 0x14d0;
        *G<u32>(fr + 0x110) = r4 + 0x8ac;
        f0 = 1.0f;
        r5 = r4 + 0x800;
        r7 = r0 - 1;
        f20 = u2f(0);
        f21 = u2f(0);
        f16 = u2f(0);
        f17 = u2f(0x3fe00000);
        f22 = 0.0f;
        r8 = r4 + 0x1400;
        r0 = r4 + 0x8ac;
    L_31a628:
        t49 = *G<u32>(r4 + 0x7e0);
        t50 = *G<u32>(r4 + 0x7e4);
        t51 = *G<u32>(r4 + 0x7e8);
        *G<u32>(r4 + 0x820) = t49;
        *G<u32>(r4 + 0x824) = t50;
        *G<u32>(r4 + 0x828) = t51;
        t52 = *G<u32>(r4 + 0x8ac);
        *G<u32>(*G<u32>(fr + 0x110)) = (t52 + 1) & 0xff;
        t54 = (u32)(s32)*G<s16>((fr + 0x18) + ((r7 + (r7 << 1)) << 1));
        t55 = *G<float>(r5 + 0x7c);
        t56 = *G<u32>(r5 + 0x88);
        t57 = *G<u32>(r5 + 0x8c);
        t58 = (double)t55;
        t59 = *G<float>(r8 + 0xb0);
        t60 = *G<u32>(fr + 0xdc);
        t61 = (double)(s32)t54;
        t62 = (double)t59;
        t63 = t61 - t58;
        t64 = t63 * mkd(t56, t57);
        t65 = t64 * t62;
        t66 = dcmp(t65, mkd(f2u(f20), f2u(f21)));
        if (t66 < 0.0f) { t67 = t65 - mkd(f2u(f16), f2u(f17)); }
        if (!(t66 < 0.0f)) { t68 = mkd(f2u(((t66 < 0.0f) ? u2f(lo32(t67)) : u2f(lo32(t65)))), f2u(((t66 < 0.0f) ? u2f(hi32(t67)) : u2f(hi32(t65))))) + mkd(f2u(f16), f2u(f17)); }
        t69 = (!(t66 < 0.0f) ? u2f(lo32(t68)) : ((t66 < 0.0f) ? u2f(lo32(t67)) : u2f(lo32(t65))));
        t70 = (!(t66 < 0.0f) ? u2f(hi32(t68)) : ((t66 < 0.0f) ? u2f(hi32(t67)) : u2f(hi32(t65))));
        *G<u32>(fr + 0) = dtos(mkd(f2u(t69), f2u(t70)));
        *G<u32>(fr + 4) = t60;
        t72 = (u32)sub_316AD8(r4, r4 + 0x7e0, fr + 0x14, r4 + 0x8a0, *G<float>(r5 + 0x38), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t73 = (u32)(s32)*G<s16>(((fr + 0x18) + ((r7 + (r7 << 1)) << 1)) + 2);
        t74 = *G<float>(r8 + 0xb4);
        t75 = *G<float>(r5 + 0x80);
        t76 = (double)t74;
        t77 = (double)t75;
        t78 = *G<u32>(r5 + 0x90);
        t79 = *G<u32>(r5 + 0x94);
        t80 = *G<u32>(fr + 0xe0);
        t81 = *G<u32>(fr + 0xe4);
        t82 = (double)(s32)t73;
        t83 = t82 - t77;
        t84 = t83 * mkd(t78, t79);
        t85 = t84 * t76;
        t86 = dcmp(t85, mkd(f2u(f20), f2u(f21)));
        if (t86 < 0.0f) { t87 = t85 - mkd(f2u(f16), f2u(f17)); }
        if (!(t86 < 0.0f)) { t88 = mkd(f2u(((t86 < 0.0f) ? u2f(lo32(t87)) : u2f(lo32(t85)))), f2u(((t86 < 0.0f) ? u2f(hi32(t87)) : u2f(hi32(t85))))) + mkd(f2u(f16), f2u(f17)); }
        t89 = (!(t86 < 0.0f) ? u2f(lo32(t88)) : ((t86 < 0.0f) ? u2f(lo32(t87)) : u2f(lo32(t85))));
        t90 = (!(t86 < 0.0f) ? u2f(hi32(t88)) : ((t86 < 0.0f) ? u2f(hi32(t87)) : u2f(hi32(t85))));
        *G<u32>(fr + 0) = dtos(mkd(f2u(t89), f2u(t90)));
        *G<u32>(fr + 4) = t80;
        t91 = *G<u32>(fr + 0x108);
        t93 = (u32)sub_316AD8(r4, t91, fr + 0xd8, t81, *G<float>(r5 + 0x3c), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t94 = (u32)(s32)*G<s16>(((fr + 0x18) + ((r7 + (r7 << 1)) << 1)) + 4);
        t95 = *G<float>(r5 + 0x84);
        t96 = *G<u32>(r5 + 0x98);
        t97 = *G<u32>(r5 + 0x9c);
        t98 = (double)t95;
        t99 = *G<float>(r8 + 0xb8);
        t100 = *G<u32>(fr + 0xe8);
        t101 = *G<u32>(fr + 0xec);
        t102 = (double)t99;
        t103 = (double)(s32)t94;
        t104 = t103 - t98;
        t105 = t104 * mkd(t96, t97);
        t106 = t105 * t102;
        t107 = dcmp(t106, mkd(f2u(f20), f2u(f21)));
        if (t107 < 0.0f) { t108 = t106 - mkd(f2u(f16), f2u(f17)); }
        if (!(t107 < 0.0f)) { t109 = mkd(f2u(((t107 < 0.0f) ? u2f(lo32(t108)) : u2f(lo32(t106)))), f2u(((t107 < 0.0f) ? u2f(hi32(t108)) : u2f(hi32(t106))))) + mkd(f2u(f16), f2u(f17)); }
        t110 = (!(t107 < 0.0f) ? u2f(lo32(t109)) : ((t107 < 0.0f) ? u2f(lo32(t108)) : u2f(lo32(t106))));
        t111 = (!(t107 < 0.0f) ? u2f(hi32(t109)) : ((t107 < 0.0f) ? u2f(hi32(t108)) : u2f(hi32(t106))));
        *G<u32>(fr + 0) = dtos(mkd(f2u(t110), f2u(t111)));
        *G<u32>(fr + 4) = t100;
        t112 = *G<u32>(fr + 0x10c);
        t114 = (u32)sub_316AD8(r4, t112, fr + 0xc, t101, *G<float>(r5 + 0x40), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t115 = *G<u8>(r5 + 0x57);
        r0 = t115;
        r3 = t101;
        r1 = t112;
        r2 = 0;
        f18 = f20;
        f19 = f21;
        r9 = (fr + 0x18) + ((r7 + (r7 << 1)) << 1);
        f6 = u2f(lo32(t98));
        f7 = u2f(hi32(t98));
        r14 = 0;
        if (t115 != 0) {
            t116 = *G<u32>(fr + 0x104);
            t117 = *G<float>(t116);
            if (f2u(t117) == 0x3f800000) { t118 = *G<float>(t116 + 4); }
            r0 = t116;
            f0 = ((f2u(t117) == 0x3f800000) ? t118 : t117);
            r1 = f2u(t117);
            if (!((f2u(t117) != 0x3f800000) || (((f2u(t117) == 0x3f800000) ? t118 : t117) != f22))) {
                t119 = *G<float>(r0 + 8);
                if (t119 == f22) { t120 = *G<float>(r0 + 0xc); }
                if ((t119 == f22) && ((t119 == f22) && (((t119 == f22) ? t120 : t119) == f22))) { t121 = *G<float>(r0 + 0x10); }
                t122 = (((t119 == f22) && ((t119 == f22) && (((t119 == f22) ? t120 : t119) == f22))) ? t121 : ((t119 == f22) ? t120 : t119));
                t123 = (((t119 == f22) && ((t119 == f22) && (((t119 == f22) ? t120 : t119) == f22))) ? (((t119 == f22) && ((t119 == f22) && (((t119 == f22) ? t120 : t119) == f22))) ? (t122 != f22) : ((t119 != f22) || (((t119 == f22) ? t120 : t119) != f22))) : ((t119 != f22) || ((t119 != f22) || (((t119 == f22) ? t120 : t119) != f22))));
                f0 = t122;
                if (t123 == 0) {
                    t124 = *G<float>(r0 + 0x14);
                    if (f2u(t124) == 0x3f800000) { t125 = *G<float>(r0 + 0x18); }
                    f0 = ((f2u(t124) == 0x3f800000) ? t125 : t124);
                    r1 = f2u(t124);
                    if (!((f2u(t124) != 0x3f800000) || (((f2u(t124) == 0x3f800000) ? t125 : t124) != f22))) {
                        t126 = *G<float>(r0 + 0x1c);
                        if (t126 == f22) { t127 = *G<float>(r0 + 0x20); }
                        if ((t126 == f22) && ((t126 == f22) && (((t126 == f22) ? t127 : t126) == f22))) { t128 = *G<float>(r0 + 0x24); }
                        t129 = (((t126 == f22) && ((t126 == f22) && (((t126 == f22) ? t127 : t126) == f22))) ? t128 : ((t126 == f22) ? t127 : t126));
                        t130 = (((t126 == f22) && ((t126 == f22) && (((t126 == f22) ? t127 : t126) == f22))) ? (((t126 == f22) && ((t126 == f22) && (((t126 == f22) ? t127 : t126) == f22))) ? (t129 != f22) : ((t126 != f22) || (((t126 == f22) ? t127 : t126) != f22))) : ((t126 != f22) || ((t126 != f22) || (((t126 == f22) ? t127 : t126) != f22))));
                        f0 = t129;
                        if (t130 == 0) {
                            t131 = *G<float>(r0 + 0x28);
                            if (f2u(t131) == 0x3f800000) { t132 = *G<float>(r0 + 0x2c); }
                            f0 = ((f2u(t131) == 0x3f800000) ? t132 : t131);
                            r1 = f2u(t131);
                            if ((f2u(t131) == 0x3f800000) && (((f2u(t131) == 0x3f800000) ? t132 : t131) == f22)) goto L_31a84c;
                        }
                    }
                }
            }
            t133 = (u32)sub_316A9C(r4 + 0x7e0, r0, r4 + 0x7e0);
            r2 = r4 + 0x7e0;
            r1 = r0;
            r14 = 0;
            r0 = t133;
        }
    L_31a84c:
        t134 = *G<float>(r6 + 0x3e0);
        *G<float>(r5 + 0x2c) = t134 - *G<float>(r5 + 0x20);
        t136 = *G<float>(r6 + 0x3e4);
        *G<float>(r5 + 0x30) = t136 - *G<float>(r5 + 0x24);
        t138 = *G<float>(r6 + 0x3e8);
        t139 = *G<float>(r5 + 0x28);
        *G<float>(r5 + 0x34) = t138 - t139;
        t140 = *G<u32>(fr + 0x14);
        t141 = *G<u32>(fr + 0xd8);
        f0 = t138 - t139;
        f1 = t139;
        r0 = t140;
        r1 = t141;
        if ((s32)t140 < (s32)t141) {
            t142 = *G<u32>(fr + 0xc);
            if ((s32)t142 > (s32)r0) { *G<u32>(fr + 0xc) = r0; }
            r1 = t142;
        } else {
            t143 = *G<u32>(fr + 0xc);
            if ((s32)t143 > (s32)r1) { *G<u32>(fr + 0xc) = r1; }
            r0 = t143;
        }
        t144 = *G<u32>(fr + 0xc);
        t145 = *G<u32>(r4 + 0x860);
        t146 = *G<float>(r5 + 0x74);
        t147 = fselect((t146 < ((float)(s32)(t144 - 1) / (float)(s32)(t145 - 1))), t146, ((float)(s32)(t144 - 1) / (float)(s32)(t145 - 1)));
        *G<float>(r5 + 0x74) = t147;
        t148 = *G<float>(r6 + 0x3ec);
        t149 = *G<float>(r6 + 0x3e0);
        t150 = *G<float>(r5 + 0x48);
        *G<float>(r6 + 0x3ec) = t148 + t150 * t149;
        t151 = *G<float>(r6 + 0x3f0);
        *G<float>(r6 + 0x3f0) = t151 + t150 * *G<float>(r6 + 0x3e4);
        t153 = *G<float>(r6 + 0x3f4);
        *G<float>(r6 + 0x3f4) = t153 + t150 * *G<float>(r6 + 0x3e8);
        t155 = (u32)sub_124BFC(r4);
        t156 = *G<u32>(fr + 0x148);
        r0 = t156;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r7 < (s32)t156) {
            t157 = *G<u32>(fr + 0x140);
            t158 = *G<u32>(r4 + 0x7e0);
            t159 = *G<u32>(r4 + 0x7e4);
            t160 = *G<u32>(r4 + 0x7e8);
            t161 = *G<u32>(r4 + 0x7ec);
            t162 = *G<u32>(r4 + 0x7f0);
            t163 = *G<u32>(r4 + 0x7f4);
            t164 = *G<u32>(r4 + 0x7f8);
            t165 = *G<u32>(r4 + 0x7fc);
            *G<u32>(t157 + (((r7 << 4) - r7) << 2)) = t158;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 4) = t159;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 8) = t160;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0xc) = t161;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x10) = t162;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x14) = t163;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x18) = t164;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x1c) = t165;
            t166 = *G<u32>(r4 + 0x800);
            t167 = *G<u32>(r4 + 0x804);
            t168 = *G<u32>(r4 + 0x808);
            t169 = *G<u32>(r4 + 0x80c);
            t170 = *G<u32>(r4 + 0x810);
            t171 = *G<u32>(r4 + 0x814);
            t172 = *G<u32>(r4 + 0x818);
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x20) = t166;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x24) = t167;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x28) = t168;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x2c) = t169;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x30) = t170;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x34) = t171;
            *G<u32>((t157 + (((r7 << 4) - r7) << 2)) + 0x38) = t172;
            r0 = (t157 + (((r7 << 4) - r7) << 2)) + 0x20;
            r11 = t171;
            r1 = t166;
            r2 = t167;
            r3 = t168;
            r9 = t169;
            r10 = t170;
            r12 = t172;
            r14 = t165;
        }
        cnd_31a994 = r7 >= 1;
        r7 = r7 - 1;
        if (cnd_31a994) goto L_31a628;
        t173 = *G<u32>(fr + 0xf0);
        t174 = *G<u32>(fr + 0x148);
        t175 = *G<u32>(fr + 0x144);
        *G<u32>(t175) = (((s32)t173 > (s32)t174) ? t174 : t173);
        t176 = *G<u8>(r5 + 0x56);
        r0 = t176;
        r1 = t175;
        if (t176 == 0) goto L_31aa64;
        t178 = (u32)sub_11756C(*G<u32>(r4 + 0x81c), fr + 0xf4);
        r0 = t178;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t178 == 0) goto L_31aa64;
        *G<u32>(fr + 0) = 0xffffffff;
        t180 = (u32)sub_117630(*G<u32>(r4 + 0x81c), fr + 4, 1, fr + 0xf4);
        t181 = *G<float>(fr + 4);
        t182 = *G<float>(fr + 8);
        t183 = *G<float>(fr + 0xc);
        *G<float>(fr + 0xd8) = t181;
        *G<float>(fr + 0xdc) = t182;
        *G<float>(fr + 0xe0) = t183;
        t184 = subf_124DC8(r4, r4 + 0x7f8, fr + 0xd8);
        *G<float>(r5 + 0x78) = t184;
        t185 = *G<u32>(fr + 0x148);
        r0 = t185;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t184;
        if ((s32)t185 <= (s32)0) goto L_31a4e4;
        t186 = *G<u32>(fr + 0x140);
        t187 = *G<u32>(r4 + 0x7e0);
        t188 = *G<u32>(r4 + 0x7e4);
        t189 = *G<u32>(r4 + 0x7e8);
        t190 = *G<u32>(r4 + 0x7ec);
        t191 = *G<u32>(r4 + 0x7f0);
        t192 = *G<u32>(r4 + 0x7f4);
        t193 = *G<u32>(r4 + 0x7f8);
        t194 = *G<u32>(r4 + 0x7fc);
        *G<u32>(t186) = t187;
        *G<u32>(t186 + 4) = t188;
        *G<u32>(t186 + 8) = t189;
        *G<u32>(t186 + 0xc) = t190;
        *G<u32>(t186 + 0x10) = t191;
        *G<u32>(t186 + 0x14) = t192;
        *G<u32>(t186 + 0x18) = t193;
        *G<u32>(t186 + 0x1c) = t194;
        t195 = *G<u32>(r4 + 0x800);
        t196 = *G<u32>(r4 + 0x804);
        t197 = *G<u32>(r4 + 0x808);
        t198 = *G<u32>(r4 + 0x80c);
        t199 = *G<u32>(r4 + 0x818);
        t200 = *G<u32>(r4 + 0x810);
        t201 = *G<u32>(r4 + 0x814);
        *G<u32>(t186 + 0x38) = t199;
        *G<u32>(t186 + 0x20) = t195;
        *G<u32>(t186 + 0x24) = t196;
        *G<u32>(t186 + 0x28) = t197;
        *G<u32>(t186 + 0x2c) = t198;
        r1 = t195;
        r0 = t186 + 0x30;
        r2 = t196;
        r3 = t197;
        r5 = t200;
        r6 = t201;
        r7 = t186 + 0x20;
        r8 = t193;
        r12 = t198;
        r4 = t199;
    }
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = r6;
    goto L_31a4e4;
L_31aa64:
    *G<float>(r5 + 0x78) = f22;
    goto L_31a4e4;
}

// 0x31aad8: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x31aad8, u32, sub_31AAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_320294(r0 + 0xc, 0, 0, r3);
    t3 = *G<u32>(r1);
    if (t3 == r1) { *G<u32>(r0 + 8) = 0; }
    r5 = r0;
    r4 = r1;
    r6 = r0 + 0xc;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r0 = 0;
    if (t3 != r1) {
        t4 = *G<u32>(r5 + 8);
        if (t4 == r1) { t5 = *G<u32>(t4 + 4); }
        if (t4 == r1) { *G<u32>(r5 + 8) = ((t4 == r1) ? t5 : t4); }
        t6 = *G<u32>(r1);
        *G<u32>(*G<u32>(r1 + 4)) = t6;
        t8 = *G<u32>(r1);
        t9 = *G<u32>(r1 + 4);
        *G<u32>(t8 + 4) = t9;
        r2 = t8;
        r3 = t9;
    }
    *G<u32>(r1 + 4) = r0;
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 8) = r0;
    *G<u32>(r1 + 0xc) = r0;
    return sub_320240(r6);
}

// 0x31ab44: machine-generated draft
// not decompiled yet: sub_31FFF4
GFUNC(0x31ab44, u32, sub_31AB44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x541224);
    if (t1 == 0) { t2 = (u32)sub_31FFF4(((t1 == 0) ? 0xe0a046db : t1), ((t1 == 0) ? 0x31ab60 : r1)); }
    return *G<u32>(0x541224);
}

// 0x31ab78: machine-generated draft
// not decompiled yet: sub_12F240
GFUNC(0x31ab78, u32, sub_31AB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r0 = os_tls();
    if (os_tls() != t1) {
        t2 = (u32)sub_12F240(r4, 0, r2);
        if (t2 != 0) { *G<u32>(r4 + 4) = ((t2 != 0) ? os_tls() : t2); }
        r0 = ((t2 != 0) ? os_tls() : t2);
        r1 = 0;
        r14 = 0;
        if (t2 == 0) goto L_31abb8;
    }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 1;
    r0 = 1;
L_31abb8:
    return r0;
}

// 0x31abbc: machine-generated draft
GFUNC(0x31abbc, u32, sub_31ABBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(r0 + 0xc) + 8);
}

// 0x31abc8: machine-generated draft
// not decompiled yet: sub_12E15C, sub_31C8A0, sub_31CC30, sub_31F1A0
GFUNC(0x31abc8, u32, sub_31ABC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_31ac58{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0) = 0x4c86a0;
    t1 = (u32)sub_31F1A0(r0 + 0x18, 0x12f194, 0x790, 2);
    *G<u32>(t1 + 0xf20) = 0;
    *G<u32>(t1 + 0xf24) = 0;
    *G<u8>(t1 + 0xf28) = 0;
    *G<u32>(t1 + 0xf2c) = 0;
    *G<u32>(t1 + 0xf30) = 0;
    *G<u32>(t1 + 0xf34) = 0;
    *G<u32>(t1 + 0xf38) = 0;
    *G<u32>(t1 + 0xf3c) = 0;
    *G<u8>(t1 + 0xf40) = 0;
    *G<u8>(t1 + 0xf41) = 0;
    *G<u8>(t1 + 0xf42) = 0;
    *G<u8>(t1 + 0xf43) = 0;
    *G<float>(t1 + 0xf44) = 1.0f;
    t2 = (u32)sub_12E15C(t1 - 0x14, r1, 0, 0);
    *G<u8>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    r5 = r1;
    r3 = 0;
    r0 = 0;
    r2 = fr + 0;
    r14 = 0;
    r4 = t1 - 0x18;
    r6 = 0;
    r1 = 0;
L_31ac58:
    *G<u32>((r2 + (r1 << 2)) + 0x10) = r6;
    *G<u32>((r2 + ((r1 + 1) << 2)) + 0x10) = r6;
    cnd_31ac58 = (r0 + 2) < 0xc;
    r3 = r2 + (r1 << 2);
    r0 = r0 + 2;
    r12 = r2 + ((r1 + 1) << 2);
    r1 = r1 + 2;
    if (cnd_31ac58) goto L_31ac58;
    *G<u8>(fr + 4) = 7;
    *G<u8>(fr + 5) = 7;
    *G<u8>(fr + 0) = 3;
    *G<u32>(fr + 0x18) = 0x5cbab8;
    *G<u32>(fr + 0x10) = 0x5cbab0;
    *G<u32>(fr + 0x14) = 0x5cbac0;
    *G<u8>(fr + 6) = 0xf;
    t4 = (u32)sub_31CC30(*G<u32>(r4 + 0xc));
    t5 = (u32)sub_31C8A0(r4 + 0x18, fr + 0, t4);
    t6 = *G<u32>(r4 + 0x14);
    t8 = (u32)sub_31CC30(*G<u32>(r4 + 0xc) + ((t6 + (t6 << 1)) << 6));
    t9 = (u32)sub_31C8A0(r4 + 0x7a8, fr + 0, t8);
    t11 = (u32)sub_31CC30(*G<u32>(r4 + 0x10));
    *G<u32>(r4 + 0xf38) = t11;
    *G<u32>(r4 + 0xf3c) = 6;
    *G<u8>(r4 + 0xf40) = r6;
    return r4;
}

// 0x31ad2c: machine-generated draft
GFUNC(0x31ad2c, u32, sub_31AD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0xc) = 4;
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x14) = 0;
    *G<u16>(r0 + 0x16) = 0;
    *G<u16>(r0 + 0x18) = 0;
    *G<u16>(r0 + 0x1a) = 0;
    return r0;
}

// 0x31ad68: machine-generated draft
GFUNC(0x31ad68, u32, sub_31AD68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r12 = t1;
    r0 = (((s32)t1 <= (s32)r1) ? 0 : r0);
    if ((s32)t1 > (s32)r1) {
        return fcallx(*G<u32>(*G<u32>(r0 + 4) + (r1 << 3)), r2, r3, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x31ad90: machine-generated draft
// not decompiled yet: sub_312598
GFUNC(0x31ad90, u32, sub_31AD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t4{}, t5{};
    float t2{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(0x540c7c);
    t2 = *G<float>(fr + 0x20);
    t3 = (u32)sub_312598(t1, 0, r2, r3);
    t4 = *G<u32>(r0 + 0xc);
    if (t4 != 0) { *G<u32>(t4 + 0x14) = t3; }
    t5 = *G<u32>(r0 + 0xc);
    *G<u32>(t3 + 0x14) = 0;
    *G<u32>(t3 + 0x10) = t5;
    *G<u32>(t3) = r3;
    *G<float>(t3 + 4) = t2;
    *G<u32>(t3 + 8) = r1;
    *G<u32>(t3 + 0xc) = r2;
    *G<u32>(r0 + 0xc) = t3;
    return t3;
}

// 0x31adf4: machine-generated draft
// not decompiled yet: sub_31E8B4, sub_31F064, sub_31F0A4
GFUNC(0x31adf4, u32, sub_31ADF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t2 = (u32)sub_31E8B4(r0, r1, 0, 0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        *G<u16>(r0 + 6) = *G<u16>(r0 + 6) + 1;
        t4 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return t4;
    }
    t5 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t5;
}

// 0x31ae40: machine-generated draft
// not decompiled yet: sub_320024
GFUNC(0x31ae40, u32, sub_31AE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_320024(r0 + 0x10, r1, r2);
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u8>(r0 + 4) = r2; }
    t2 = (((s32)(t1 & 0x80000000) < (s32)0) ? 0 : (((s32)(t1 & 0x80000000) >= (s32)0) ? 1 : (t1 & 0x80000000)));
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u8>(r0 + 5) = t2; }
    return t2;
}

// 0x31ae84: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FE98
GFUNC(0x31ae84, u32, sub_31AE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t6{};
    float t4{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = 0;
    r1 = t1 & 0xfffffffe;
    r0 = t1;
    if ((t1 & 0xfffffffe) != 0) {
        if ((r0 & 1) != 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((r0 & 1) != 0) { t4 = xr.s0; }
        t6 = (u32)sub_31FE98(*G<u32>(r4 + 0x10) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t4 : f0), f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x10) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 5) = r5;
    return 1;
}

// 0x31aec0: machine-generated draft
// not decompiled yet: sub_3130B4, sub_31FFF4
GFUNC(0x31aec0, u32, sub_31AEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r2;
    t1 = (u32)sub_3130B4(r0 + 0x10, 0, r1, (u32)((s32)r1 >> 0x1f), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x31aee4); }
    return 1;
}

// 0x31aef0: machine-generated draft
// not decompiled yet: sub_31FEB0, sub_31FFF4
GFUNC(0x31aef0, u32, sub_31AEF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_31FEB0(r0 + 0x10, fr + 0, r1, r2);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t1, 0x31af10); }
    return *G<u32>(fr + 0);
}

// 0x31af1c: machine-generated draft
// not decompiled yet: sub_123974, sub_123C9C, sub_123DF8, sub_123F38, sub_124114, sub_12A810, sub_31F064, sub_31F0A4, sub_31FF38, sub_320F2C
GFUNC(0x31af1c, u32, sub_31AF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    r0 = r2;
    r7 = 0x54097c;
    r4 = t1;
    r5 = t2;
    r12 = r3;
    switch (r1) {
        case 0: goto L_31b080;
        case 1: goto L_31af60;
        case 2: goto L_31af7c;
        case 3: goto L_31af94;
        case 4: goto L_31af94;
        case 5: goto L_31afac;
        case 6: goto L_31afac;
        case 7: goto L_31afc4;
        case 8: goto L_31b028;
    }
    goto L_31b080;
L_31af60:
    t3 = (u32)sub_12A810(0, 0, r4, r5, f0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r14 = 0;
    goto L_31b080;
L_31af7c:
    t4 = (u32)sub_123DF8(r4, r5);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_31b080;
L_31af94:
    t5 = (u32)sub_124114(r4, r5);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_31b080;
L_31afac:
    t6 = (u32)sub_123C9C(r4, r5);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_31b080;
L_31afc4:
    t7 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t9 = (u32)sub_31FF38(*G<u32>(r7), 0x880, 0xfffffffc, 0);
    t10 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_123974(r4, r5, t9);
    t12 = (u32)sub_31F0A4(fr + 0, 0, t9, 0);
    t14 = (u32)sub_320F2C(*G<u32>(r7), t9, 0, 0);
    t15 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t9;
    goto L_31b080;
L_31b028:
    t16 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t18 = (u32)sub_31FF38(*G<u32>(r7), 0x9000, 0xfffffffc, 0);
    t19 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_123F38(r4, r5, t18);
    t21 = (u32)sub_31F0A4(fr + 0, 0, 0, 0);
    t23 = (u32)sub_320F2C(*G<u32>(r7), t18, 0, 0);
    t24 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t18;
L_31b080:
    return 1;
}

// 0x31b08c: machine-generated draft
// not decompiled yet: sub_122A10, sub_3174D0, sub_318A34, sub_318A60, sub_31AD68, sub_31AD90, sub_31ADF4, sub_31AE40, sub_31AE84, sub_31AEC0, sub_31AEF0, sub_31AF1C, sub_31EAA4, sub_31F038, sub_31FF38, sub_3204C0, sub_320F2C
GFUNC(0x31b08c, u32, sub_31B08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_31b0c0{}, cnd_31b12c{}, cnd_31b24c{}, cnd_31b2fc{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    t1 = *G<u32>(fr + 0x58);
    t3 = *G<u32>(*G<u32>(0x540c78) + 0xc);
    r4 = 0;
    r9 = r0;
    r10 = 0x540c78;
    r1 = t1;
    r0 = t3;
    if (t3 != 0) {
    L_31b0b4:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) {
            cnd_31b0c0 = r0 != 0;
            r0 = ((r0 != 0) ? 1 : r0);
            if (cnd_31b0c0) goto L_31b10c;
        } else {
            t5 = *G<u32>(r0 + 0x10);
            r0 = t5;
            if (t5 != 0) goto L_31b0b4;
        }
    }
    *G<u32>(fr + 0) = r4;
    t6 = (u32)sub_3174D0(r9 + 0x3c, r1, fr + 0);
    r2 = fr + 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_31b114;
    t7 = *G<u32>(fr + 0x58);
    t9 = (u32)sub_122A10(r9, t7, r0, *G<u32>(fr + 0));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t9;
    r14 = 0;
L_31b10c:
    return r0;
L_31b114:
    t10 = *G<u32>(fr + 0x58);
    r6 = 0x4d16c0;
    r12 = 0x5b1dd4;
    r2 = t10;
    r1 = 0;
    r5 = 0x1c;
    r3 = 0xf;
L_31b12c:
    t11 = lsrr((r2 & lslr(r3, (r5 + ((0 - r1) << 2)))), (r5 + ((0 - r1) << 2)));
    t12 = *G<u16>(r6 + (t11 << 1));
    *G<u16>((r12 + (r1 << 1)) + 0xa) = t12;
    cnd_31b12c = (r1 + 1) < 8;
    r0 = t12;
    r7 = r12 + (r1 << 1);
    r1 = r1 + 1;
    if (cnd_31b12c) goto L_31b12c;
    t13 = (u32)sub_31AE40(r9 + 4, r12, 1);
    r1 = 0;
    r2 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_31b10c;
    t14 = (u32)sub_31AEF0(r9 + 4, fr + 0x40, 0xc);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x2c) = *G<u32>(0x54097c);
    t17 = *G<u32>(fr + 0x24);
    t19 = (u32)sub_31FF38(*G<u32>(fr + 0x2c), ((t17 << 3) - t17) << 2, 4, 0);
    *G<u32>(fr + 0x20) = t19;
    t20 = (u32)sub_31AEF0(r9 + 4, t19, ((t17 << 3) - t17) << 2);
    t21 = *G<u32>(fr + 0x24);
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r5 = 0x54097c;
    r6 = 0;
    if (t21 <= 0) goto L_31b318;
L_31b1d8:
    t22 = *G<u32>(fr + 0x20);
    t23 = *G<u32>(r10);
    t24 = *G<u32>(0x4a1390);
    t25 = *G<u32>(t22 + (((r6 << 3) - r6) << 2));
    t26 = (u32)sub_318A60(fr + 0x4c, t24, (r6 << 3) - r6, r3);
    if ((t26 >> 0x1f) != 0) { t27 = (u32)sub_3204C0((((t26 >> 0x1f) != 0) ? t26 : (t26 >> 0x1f)), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t26 >> 0x1f) != 0) { t28 = xr.r1; }
    t29 = (((t26 >> 0x1f) != 0) ? t27 : (((t26 >> 0x1f) != 0) ? t26 : (t26 >> 0x1f)));
    t31 = (u32)sub_318A34(*G<u32>(fr + 0x4c), (((t26 >> 0x1f) != 0) ? t28 : t26));
    r0 = t31;
    r11 = 0x4a1390;
    r2 = 0;
    r8 = t23;
    r5 = t22 + (((r6 << 3) - r6) << 2);
    r1 = 0;
    r4 = t25;
    r3 = 0;
    r14 = 0;
    r7 = t31;
    if ((s32)t31 >= (s32)0x11) {
        *G<u32>(fr + 8) = *G<u32>(r11);
        t33 = (u32)sub_31EAA4(0xf);
        t35 = os_set_priority(*G<u32>(fr + 8), t33);
        if ((t35 >> 0x1f) != 0) { t36 = (u32)sub_3204C0(t35, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t35 >> 0x1f) != 0) { t37 = xr.r1; }
        r0 = (((t35 >> 0x1f) != 0) ? t36 : t35);
        r1 = (((t35 >> 0x1f) != 0) ? t37 : (t35 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t38 = *G<u32>(r8 + 0x14); }
    if (r4 >= 0x400) { t39 = *G<u32>(((r4 < 0x400) ? t38 : r8) + 0x10); }
    cnd_31b24c = ((r4 >= 0x400) ? t39 : ((r4 < 0x400) ? t38 : r8)) == 0;
    r8 = ((r4 >= 0x400) ? t39 : ((r4 < 0x400) ? t38 : r8));
    if (!(cnd_31b24c)) {
    L_31b260:
        t40 = *G<u32>(r8);
        r0 = t40;
        if (t40 == r4) {
            r0 = r7;
            if ((s32)r7 < (s32)0x11) goto L_31b2e4;
            t41 = *G<u32>(r11);
            t42 = (u32)sub_31EAA4(r0);
            t43 = os_set_priority(t41, t42);
            if ((t43 >> 0x1f) != 0) { t44 = (u32)sub_3204C0((((t43 >> 0x1f) != 0) ? t43 : (t43 >> 0x1f)), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t43 >> 0x1f) != 0) { t45 = xr.r1; }
            t46 = (((t43 >> 0x1f) != 0) ? t44 : (((t43 >> 0x1f) != 0) ? t43 : (t43 >> 0x1f)));
            r4 = t41;
            r0 = t46;
            r1 = (((t43 >> 0x1f) != 0) ? t45 : t43);
            r14 = 0;
            goto L_31b2e4;
        }
        t47 = *G<u32>(r8 + 0x1c);
        r8 = t47;
        if (t47 != 0) goto L_31b260;
    }
    if ((s32)r7 >= (s32)0x11) {
        t48 = *G<u32>(r11);
        t49 = (u32)sub_31EAA4(r7);
        t50 = os_set_priority(t48, t49);
        if ((t50 >> 0x1f) != 0) { t51 = (u32)sub_3204C0(t50, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t50 >> 0x1f) != 0) { t52 = xr.r1; }
        r4 = t48;
        r0 = (((t50 >> 0x1f) != 0) ? t51 : t50);
        r1 = (((t50 >> 0x1f) != 0) ? t52 : (t50 >> 0x1f));
        r14 = 0;
    }
    r8 = 0;
L_31b2e4:
    if (r8 == 0) goto L_31b348;
    t54 = (u32)sub_31AEC0(r9 + 4, *G<u32>(r5 + 8), 1, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t54;
    r3 = 0;
    r14 = 0;
L_31b2fc:
    t55 = *G<u32>(r5);
    t57 = (u32)sub_31ADF4(*G<u32>(r10), t55, r2, r3);
    t58 = *G<u32>(fr + 0x24);
    cnd_31b2fc = (r6 + 1) < t58;
    r1 = 0;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    if (cnd_31b2fc) goto L_31b1d8;
L_31b318:
    t59 = (u32)sub_31AE84(r9 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t60 = *G<u32>(fr + 0x24);
    t61 = *G<u32>(fr + 0x2c);
    t62 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = t60;
    t63 = *G<u32>(fr + 0x58);
    t65 = (u32)sub_31AD90(*G<u32>(r10), t61, t62, t63, 0.0f, 0.0f, *G<u32>(fr + 0));
    return 1;
L_31b348:
    t66 = *G<u32>(r5 + 4);
    t67 = *G<u32>(r5);
    t68 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x34) = t67;
    t69 = *G<u32>(r5 + 0x18);
    *G<u32>(fr + 0x38) = t66 & 0xff;
    t70 = *G<u32>(r5 + 8);
    t71 = *G<u32>(fr + 0x34);
    t73 = (u32)sub_31AD68(*G<u32>(r10), t66 & 0xff, t69, t71, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t73;
    r4 = t69;
    r7 = t68 & 0xff;
    r11 = t70;
    r3 = 0;
    r14 = 0;
    r8 = t73;
    if (t73 == 0) goto L_31b40c;
    if (r7 == 0) goto L_31b448;
    t75 = (u32)sub_31FF38(*G<u32>(0x54097c), r11, 0xfffffffc, r3);
    *G<u32>(fr + 0x28) = t75;
    t76 = (u32)sub_31AEF0(r9 + 4, t75, r11);
    t77 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t77;
    *G<u32>(fr + 4) = r8;
    t78 = (u32)sub_31AF1C(0, r7, r11, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t79 = *G<u32>(fr + 0x28);
    t81 = (u32)sub_320F2C(*G<u32>(0x54097c), t79, 0, 0);
    r0 = t81;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_31b3ec:
    t82 = *G<u32>(fr + 0x38);
    t83 = *G<u32>(fr + 0x34);
    t85 = (u32)sub_31F038(*G<u32>(r10), t82, r8, t83, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r0 = t85;
    r2 = 0;
    r14 = 0;
    goto L_31b2fc;
L_31b40c:
    r2 = 1;
    if (r7 != 0) {
        t86 = (u32)sub_31AEC0(r9 + 4, r11, r2, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t86;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_31b2fc;
    }
    t87 = (u32)sub_31AEC0(r9 + 4, r4, r2, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t87;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_31b2fc;
L_31b448:
    t88 = (u32)sub_31AEF0(r9 + 4, r0, r4);
    r1 = 0;
    r2 = 0;
    r0 = t88;
    r3 = 0;
    r14 = 0;
    goto L_31b3ec;
}

// 0x31b478: machine-generated draft
GFUNC(0x31b478, u32, sub_31B478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    *G<u16>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0x10) = 1;
    *G<u32>(r0) = 0x4c9380;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x14) = 0x4a419c;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 1;
    *G<u8>(r0 + 0x33) = 0;
    *G<u8>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x35) = 1;
    *G<u8>(r0 + 0x36) = 0;
    return r0;
}

// 0x31b4e8: machine-generated draft
// not decompiled yet: sub_3168E8
GFUNC(0x31b4e8, u32, sub_31B4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    bool cnd_31b4f4{};
    if (r0 != 0x20000) {
        cnd_31b4f4 = r0 != 0x30000;
        r0 = ((r0 != 0x30000) ? 0 : r0);
        if (!(cnd_31b4f4)) {
            t1 = (u32)sub_3168E8();
            r0 = ((t1 == 0) ? 0x1f300000 : ((t1 != 0) ? 0x1f380000 : t1));
            r14 = 0;
        }
        return r0;
    }
    t2 = (u32)sub_3168E8();
    return ((t2 == 0) ? 0x1f000000 : ((t2 != 0) ? 0x1f180000 : t2));
}

// 0x31b538: machine-generated draft
// not decompiled yet: sub_12A934, sub_12A9F4, sub_3175E4
GFUNC(0x31b538, u32, sub_31B538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_31b610{}, cnd_31b638{}, cnd_31b6a4{}, cnd_31b6cc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x1c); }
    r4 = r0;
    r5 = r2;
    r7 = r3;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_12A9F4(*G<u32>(0x540af8), r1);
        r8 = 0x540af8;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t4;
        if (r5 == 4) {
            t6 = (u32)sub_12A9F4(*G<u32>(r8), r5);
            *G<u32>(fr + 0) = t6;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_3175E4(0, r7);
        *G<u32>(fr + 4) = (u32)(s32)(s16)t8;
        t9 = (u32)sub_12A934((u32)((s32)t8 >> 0x10), (u32)(s32)(s16)t8, 7);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r14 = 0;
        r5 = (u32)((s32)t8 >> 0x10);
        r3 = 0;
        if (r6 != 0) {
            t11 = *G<u32>(fr + 4);
            t12 = *G<u32>(r4 + 0x18);
            r1 = t11;
            r10 = t12;
            r8 = 0;
            r0 = (r5 * t11) + ((r5 * t11) << 1);
            r9 = ((r5 > 0) ? (t11 - 1) : r9);
            r12 = ((r5 > 0) ? (r5 - (r5 << 2)) : r12);
            r11 = ((r5 * t11) + ((r5 * t11) << 1)) - 3;
            if (r5 > 0) {
            L_31b5e8:
                r0 = (r9 * r5) + r8;
                r2 = ((r9 * r5) + r8) + (((r9 * r5) + r8) << 1);
                if (r1 != 0) {
                    r3 = (((r1 * r8) - ((r1 * r8) << 2)) + r11) + r10;
                    r0 = r1;
                    r2 = r2 + r6;
                L_31b610:
                    *G<u8>(r3) = *G<u8>(r2);
                    *G<u8>(r3 + 1) = *G<u8>(r2 + 1);
                    t15 = *G<u8>(r2 + 2);
                    *G<u8>(r3 + 2) = t15;
                    cnd_31b610 = r0 != 1;
                    r7 = t15;
                    r0 = r0 - 1;
                    r2 = r2 + r12;
                    r3 = r3 - 3;
                    if (cnd_31b610) goto L_31b610;
                }
                cnd_31b638 = (r8 + 1) < r5;
                r8 = r8 + 1;
                if (cnd_31b638) goto L_31b5e8;
            }
        }
        t16 = *G<u32>(fr + 0);
        r0 = t16;
        if (t16 != 0) {
            t17 = *G<u32>(fr + 4);
            t18 = *G<u32>(r4 + 0x1c);
            r6 = t17;
            r8 = r0;
            r9 = t18;
            r3 = 0;
            r10 = ((r5 > 0) ? (t17 - 1) : r10);
            r12 = ((r5 > 0) ? (r5 - (r5 << 2)) : r12);
            r11 = ((r5 * t17) + ((r5 * t17) << 1)) - 3;
            r0 = (r5 * t17) + ((r5 * t17) << 1);
            if (r5 > 0) {
            L_31b67c:
                r0 = (r10 * r5) + r3;
                r1 = ((r10 * r5) + r3) + (((r10 * r5) + r3) << 1);
                if (r6 != 0) {
                    r2 = (((r6 * r3) - ((r6 * r3) << 2)) + r11) + r9;
                    r0 = r6;
                    r1 = r1 + r8;
                L_31b6a4:
                    *G<u8>(r2) = *G<u8>(r1);
                    *G<u8>(r2 + 1) = *G<u8>(r1 + 1);
                    t21 = *G<u8>(r1 + 2);
                    *G<u8>(r2 + 2) = t21;
                    cnd_31b6a4 = r0 != 1;
                    r7 = t21;
                    r0 = r0 - 1;
                    r1 = r1 + r12;
                    r2 = r2 - 3;
                    if (cnd_31b6a4) goto L_31b6a4;
                }
                cnd_31b6cc = (r3 + 1) < r5;
                r3 = r3 + 1;
                if (cnd_31b6cc) goto L_31b67c;
            }
        }
        *G<u8>(r4 + 6) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x31b6ec: machine-generated draft
// not decompiled yet: sub_317618
GFUNC(0x31b6ec, u32, sub_31B6EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r1;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        *G<float>(t2 + 0xcc) = f16;
        *G<float>(t2 + 0xd0) = f16;
        *G<float>(t2 + 0xd4) = f16;
        *G<float>(t2 + 0xd8) = 1.0f;
        t3 = (u32)sub_317618(t2 + 0xcc);
        *G<u32>(t2 + 0x100) = t3;
        *G<float>(t2 + 0xbc) = f16;
        *G<float>(t2 + 0xc0) = f16;
        *G<float>(t2 + 0xc4) = f16;
        *G<float>(t2 + 0xc8) = 1.0f;
        t4 = (u32)sub_317618(t2 + 0xbc);
        *G<u32>(t2 + 0xfc) = t4;
        *G<float>(t2 + 0xdc) = f16;
        *G<float>(t2 + 0xe0) = f16;
        *G<float>(t2 + 0xe4) = f16;
        *G<float>(t2 + 0xe8) = 1.0f;
        t5 = (u32)sub_317618(t2 + 0xdc);
        *G<u32>(t2 + 0x104) = t5;
        *G<float>(t2 + 0xec) = f16;
        *G<float>(t2 + 0xf0) = f16;
        *G<float>(t2 + 0xf4) = f16;
        *G<float>(t2 + 0xf8) = 1.0f;
        t6 = (u32)sub_317618(t2 + 0xec);
        *G<u32>(t2 + 0x108) = t6;
        *G<u32>(t2 + 0xb8) = 0;
        *G<float>(t2 + 0x48) = 0.0f;
        *G<float>(t2 + 0x4c) = 0.0f;
        *G<float>(t2 + 0x50) = 0.0f;
        t7 = *G<float>(r5);
        t8 = *G<float>(r5 + 4);
        t9 = *G<float>(r5 + 8);
        *G<float>(t2 + 0x10c) = t7 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        *G<float>(t2 + 0x110) = t8 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        *G<float>(t2 + 0x114) = t9 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        r4 = t2 + 0x110;
        f17 = 1.0f;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        f1 = t9 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        f2 = t7 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        f3 = 1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9));
        f4 = sqrtf((((t7 * t7) + t8 * t8) + t9 * t9));
        r5 = r5 + 4;
    }
    return r0;
}

// 0x31b7dc: machine-generated draft
// not decompiled yet: sub_31BB64
GFUNC(0x31b7dc, u32, sub_31B7DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_31b868{}, cnd_31b8b0{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = r1;
    r7 = 0;
    r8 = 1;
    r0 = t1;
    if (t1 == 0) goto L_31b818;
    if (r0 != r1) {
        t2 = (u32)sub_31BB64(r0, r1);
        r0 = t2;
        r14 = 0;
        if (t2 == 0) goto L_31b818;
    }
    r0 = 0;
L_31b814:
    return r0;
L_31b818:
    t3 = *G<u32>(r5 + 0xc);
    r0 = ((t3 != 0) ? r7 : t3);
    if (t3 != 0) goto L_31b814;
    t4 = *G<u32>(r4 + 0x18);
    t5 = *G<u32>(r4 + 0x1c);
    t6 = *G<u32>(r4 + 0x20);
    r2 = t5 - t4;
    r0 = t6 & 0x3fffffff;
    r1 = t6;
    r9 = 1;
    if ((s32)(t6 & 0x3fffffff) <= (s32)(u32)((s32)(t5 - t4) >> 2)) {
        t7 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
        r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
        r0 = r1 & 0x3fffffff;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x14);
            r0 = t8;
            if (t8 != 0) {
                cnd_31b868 = (r1 & 0xc0000000) == 0x40000000;
                r1 = r1 & 0xc0000000;
                r9 = r8;
                if (cnd_31b868) goto L_31b880;
            }
            r9 = r7;
            goto L_31b92c;
        L_31b880:
            t11 = vcall(r0, 2, r6 << 2, 0x20);
            t12 = *G<u32>(r4 + 0x18);
            t13 = *G<u32>(r4 + 0x1c);
            r1 = t11;
            r2 = t13;
            r3 = 0;
            r0 = t12;
            r14 = 0;
            r7 = t11;
            r8 = 0;
            if (t12 != t13) {
            L_31b8b0:
                if (r1 != 0) { t14 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t14 : r12); }
                cnd_31b8b0 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t14 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_31b8b0) goto L_31b8b0;
                t15 = *G<u32>(r4 + 0x1c);
                t16 = *G<u32>(r4 + 0x18);
                r0 = t15 - t16;
                r1 = t16;
                r8 = (u32)((s32)(t15 - t16) >> 2);
            }
            t17 = *G<u32>(r4 + 0x18);
            r1 = t17;
            if (t17 != 0) {
                t18 = *G<u32>(r4 + 0x14);
                t21 = vcall(t18, 3, r1, *G<u32>(*G<u32>(t18) + 0xc), r3);
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x1c) = r7 + (r8 << 2);
            *G<u32>(r4 + 0x18) = r7;
            t22 = *G<u32>(r4 + 0x20);
            *G<u32>(r4 + 0x20) = (t22 & 0xc0000000) | r6;
            r0 = (t22 & 0xc0000000) | r6;
        }
    }
    t23 = *G<u32>(r4 + 0x1c);
    if (t23 != 0) { *G<u32>(t23) = r5; }
    t24 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = t24 + 4;
    r0 = t24 + 4;
L_31b92c:
    if (r9 != 0) { t25 = *G<u32>(r4 + 0x10); }
    if (r9 != 0) { *G<u32>(r5 + 0xc) = ((r9 != 0) ? t25 : r1); }
    return r9;
}

// 0x31b93c: machine-generated draft
GFUNC(0x31b93c, u32, sub_31B93C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0) = 1;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 0x350) = 0;
    *G<float>(r0 + 4) = 30.0f;
    *G<float>(r0 + 8) = 1.3333333730697632f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 100.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x14) = 10.0f;
    *G<float>(r0 + 0x18) = 10000.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<u8>(r0 + 0x351) = 0;
    *G<float>(r0 + 0x354) = 100.0f;
    *G<float>(r0 + 0x358) = 1.0f;
    return r0;
}

// 0x31b9cc: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x31b9cc, u32, sub_31B9CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t4{}, t6{};
    t1 = (u32)sub_31B9F4(r0, r1, r0);
    t2 = *G<float>(r0 + 0xc);
    *G<float>(r0 + 0xc) = t2 + *G<float>(r1);
    t4 = *G<float>(r0 + 0x10);
    *G<float>(r0 + 0x10) = t4 + *G<float>(r1 + 4);
    t6 = *G<float>(r0 + 0x14);
    *G<float>(r0 + 0x14) = t6 + *G<float>(r1 + 8);
    return r0 + 0xc;
}

// 0x31b9f4: machine-generated draft
GFUNC(0x31b9f4, u32, sub_31B9F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t3{}, t5{};
    t1 = *G<float>(r0);
    *G<float>(r2) = t1 + *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    *G<float>(r2 + 4) = t3 + *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    *G<float>(r2 + 8) = t5 + *G<float>(r1 + 8);
    return r0;
}

// 0x31ba28: machine-generated draft
// not decompiled yet: sub_311638
GFUNC(0x31ba28, u32, sub_31BA28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_311638(r0, 0, 0, 0, f0);
    return t1;
}

// 0x31ba34: machine-generated draft
GFUNC(0x31ba34, float, sub_31BA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    bool cnd_31ba6c{};
    if ((s32)(((f2u(f0) << 1) >> 0x18) - 0x7f) >= (s32)0x17) return f0;
    r0 = f2u(f0);
    r1 = ((f2u(f0) << 1) >> 0x18) - 0x7f;
    f1 = f0 + 1.0000000150474662e+30f;
    f2 = 0.0f;
    if ((s32)r1 < (s32)0) {
        if (!(f2 < f1)) goto L_31bab8;
        cnd_31ba6c = (s32)r0 >= (s32)0;
        r0 = (((s32)r0 >= (s32)0) ? 0 : r0);
        if (cnd_31ba6c) goto L_31bab8;
        r0 = ((r0 != 0x80000000) ? 0xbf800000 : r0);
    } else {
        if ((r0 & lsrr(0x7fffff, r1)) == 0) return f0;
        r2 = lsrr(0x7fffff, r1);
        if (f2 < f1) {
            if ((s32)r0 < (s32)0) {
                r3 = 0x800000;
                r0 = r0 + lsrr(0x800000, r1);
                r1 = lsrr(0x800000, r1);
            }
            r0 = r0 & ~r2;
        }
    }
L_31bab8:
    return u2f(r0);
}

// 0x31bad0: machine-generated draft
GFUNC(0x31bad0, u32, sub_31BAD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r1 = ((t1 != 1) ? 0xffffffff : t1);
    r2 = ((t1 != 1) ? 0 : r2);
    if (t1 != 1) {
    L_31bae8:
        t2 = *G<u32>(r0);
        r3 = t2;
        if (t2 == r2) {
            *G<u32>(r0) = r1;
            r4 = 0;
            if (0 != 0) goto L_31bae8;
        } else {
        }
        r0 = ((r3 != 0) ? 0 : r0);
        if (r3 != 0) goto L_31bb18;
    }
    r0 = 1;
L_31bb18:
    return r0;
}

// 0x31bb20: machine-generated draft
// not decompiled yet: sub_12A6A0
GFUNC(0x31bb20, u32, sub_31BB20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_12A6A0(r0);
    *G<u32>(t1 + 0x60) = 0x5b1d30;
    *G<float>(t1 + 0x4c) = 3.4028234663852886e+38f;
    *G<u32>(t1 + 0x58) = 4;
    *G<u32>(t1 + 0x5c) = 0;
    *G<float>(t1 + 0x50) = 0.0f;
    *G<float>(t1 + 0x54) = 0.0f;
    return t1;
}

// 0x31bb64: machine-generated draft
// not decompiled yet: sub_31BB64
GFUNC(0x31bb64, u32, sub_31BB64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        if (r0 != r1) { t2 = (u32)sub_31BB64(((r0 == r1) ? 1 : r0), r1); }
        r0 = ((r0 != r1) ? t2 : ((r0 == r1) ? 1 : r0));
    }
    return r0;
}

// 0x31bb84: machine-generated draft
// not decompiled yet: sub_316154
GFUNC(0x31bb84, u32, sub_31BB84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t7{};
    t3 = vcallx(r1, 2, 0x148, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r4 = ((t3 == 0) ? 0 : r0);
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_316154(r0, r5, 0, r4);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        r4 = t4;
    }
    t7 = vcall(r4, 9, r5, *G<u32>(*G<u32>(r4) + 0x24), r3);
    return r4;
}

// 0x31bbe4: machine-generated draft
// not decompiled yet: sub_132C44
GFUNC(0x31bbe4, u32, sub_31BBE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_132C44(r0 + 0x14);
    *G<u32>(r1) = t1;
    t2 = (u32)sub_132C44(r0 + 0x64);
    *G<u32>(r2) = t2;
    return t2;
}

// 0x31bc10: machine-generated draft
// not decompiled yet: sub_1299C8, sub_129A74, sub_129B58, sub_129C8C, sub_1364A0, sub_31600C, sub_3160AC
GFUNC(0x31bc10, u32, sub_31BC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_31bc78{}, cnd_31bce0{}, cnd_31bd48{}, cnd_31bdb0{}, cnd_31be18{}, cnd_31be80{}, cnd_31bee8{}, cnd_31bf50{}, cnd_31bfb8{}, cnd_31c020{}, cnd_31c088{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0 + (r1 << 2)) = r2;
    t1 = *G<u32>(r0 + (r1 << 2));
    t2 = *G<u32>(t1 + 0x2c);
    r5 = r0 + (r1 << 2);
    r4 = 0;
    r9 = r2;
    r10 = r3;
    r8 = 0;
    r6 = 0;
    r7 = t2;
    r0 = t1;
    r1 = r3;
    if ((s32)t2 > (s32)0) {
    L_31bc48:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x30);
        t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x30) + t4) : (t3 + 0x30)));
        r0 = t5;
        r1 = t4;
        if (t5 != 0) {
            t6 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t7 = ((t6 != 0) ? (((t6 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t7;
            r1 = t6;
        }
        *G<u32>(fr + 0) = r0;
        t8 = (u32)sub_1299C8(fr + 0, 0, r9, r3, f0, f1, 0, 0, f2, f3);
        cnd_31bc78 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t8;
        if (cnd_31bc78) goto L_31bc48;
    }
    t9 = *G<u32>(r5);
    t10 = *G<u32>(t9 + 0x4c);
    r0 = t9;
    r6 = 0;
    r7 = t10;
    if ((s32)t10 > (s32)0) {
    L_31bcb0:
        t11 = *G<u32>(r5);
        t12 = *G<u32>(t11 + 0x50);
        t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? ((t11 + 0x50) + t12) : (t11 + 0x50)));
        r0 = t13;
        r1 = t12;
        if (t13 != 0) {
            t14 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t15 = ((t14 != 0) ? (((t14 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t14) : ((t14 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t15;
            r1 = t14;
        }
        *G<u32>(fr + 0) = r0;
        t16 = (u32)sub_129B58(fr + 0, 0, r9, 0, f0, f1, 0, 0, f2, f3);
        cnd_31bce0 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t16;
        if (cnd_31bce0) goto L_31bcb0;
    }
    t17 = *G<u32>(r5);
    t18 = *G<u32>(t17 + 0x54);
    r0 = t17;
    r6 = 0;
    r7 = t18;
    if ((s32)t18 > (s32)0) {
    L_31bd18:
        t19 = *G<u32>(r5);
        t20 = *G<u32>(t19 + 0x58);
        t21 = ((t20 == 0) ? r8 : ((t20 != 0) ? ((t19 + 0x58) + t20) : (t19 + 0x58)));
        r0 = t21;
        r1 = t20;
        if (t21 != 0) {
            t22 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t23 = ((t22 != 0) ? (((t22 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t22) : ((t22 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t23;
            r1 = t22;
        }
        *G<u32>(fr + 0) = r0;
        t24 = (u32)sub_129A74(fr + 0, 0, r9, 0, f0, f1, 0, 0, f2, f3);
        cnd_31bd48 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t24;
        if (cnd_31bd48) goto L_31bd18;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t25 + 0x3c);
    r0 = t25;
    r6 = 0;
    r7 = t26;
    if ((s32)t26 > (s32)0) {
    L_31bd80:
        t27 = *G<u32>(r5);
        t28 = *G<u32>(t27 + 0x40);
        t29 = ((t28 == 0) ? r8 : ((t28 != 0) ? ((t27 + 0x40) + t28) : (t27 + 0x40)));
        r0 = t29;
        r1 = t28;
        if (t29 != 0) {
            t30 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t31 = ((t30 != 0) ? (((t30 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t30) : ((t30 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t31;
            r1 = t30;
        }
        *G<u32>(fr + 0) = r0;
        t32 = (u32)sub_1364A0(fr + 0, r10, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_31bdb0 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t32;
        if (cnd_31bdb0) goto L_31bd80;
    }
    t33 = *G<u32>(r5);
    t34 = *G<u32>(t33 + 0x24);
    r0 = t33;
    r6 = 0;
    r7 = t34;
    if ((s32)t34 > (s32)0) {
    L_31bde8:
        t35 = *G<u32>(r5);
        t36 = *G<u32>(t35 + 0x28);
        t37 = ((t36 == 0) ? r8 : ((t36 != 0) ? ((t35 + 0x28) + t36) : (t35 + 0x28)));
        r0 = t37;
        r1 = t36;
        if (t37 != 0) {
            t38 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t39 = ((t38 != 0) ? (((t38 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t38) : ((t38 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t39;
            r1 = t38;
        }
        *G<u32>(fr + 0) = r0;
        t40 = (u32)sub_3160AC(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        cnd_31be18 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t40;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t40;
        if (cnd_31be18) goto L_31bde8;
    }
    t41 = *G<u32>(r5);
    t42 = *G<u32>(t41 + 0x64);
    r0 = t41;
    r6 = 0;
    r7 = t42;
    if ((s32)t42 > (s32)0) {
    L_31be50:
        t43 = *G<u32>(r5);
        t44 = *G<u32>(t43 + 0x68);
        t45 = ((t44 == 0) ? r8 : ((t44 != 0) ? ((t43 + 0x68) + t44) : (t43 + 0x68)));
        r0 = t45;
        r1 = t44;
        if (t45 != 0) {
            t46 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t47 = ((t46 != 0) ? (((t46 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t46) : ((t46 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t47;
            r1 = t46;
        }
        *G<u32>(fr + 0) = r0;
        t48 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31be80 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t48;
        if (cnd_31be80) goto L_31be50;
    }
    t49 = *G<u32>(r5);
    t50 = *G<u32>(t49 + 0x6c);
    r0 = t49;
    r6 = 0;
    r7 = t50;
    if ((s32)t50 > (s32)0) {
    L_31beb8:
        t51 = *G<u32>(r5);
        t52 = *G<u32>(t51 + 0x70);
        t53 = ((t52 == 0) ? r8 : ((t52 != 0) ? ((t51 + 0x70) + t52) : (t51 + 0x70)));
        r0 = t53;
        r1 = t52;
        if (t53 != 0) {
            t54 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t55 = ((t54 != 0) ? (((t54 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t54) : ((t54 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t55;
            r1 = t54;
        }
        *G<u32>(fr + 0) = r0;
        t56 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31bee8 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t56;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t56;
        if (cnd_31bee8) goto L_31beb8;
    }
    t57 = *G<u32>(r5);
    t58 = *G<u32>(t57 + 0x74);
    r0 = t57;
    r6 = 0;
    r7 = t58;
    if ((s32)t58 > (s32)0) {
    L_31bf20:
        t59 = *G<u32>(r5);
        t60 = *G<u32>(t59 + 0x78);
        t61 = ((t60 == 0) ? r8 : ((t60 != 0) ? ((t59 + 0x78) + t60) : (t59 + 0x78)));
        r0 = t61;
        r1 = t60;
        if (t61 != 0) {
            t62 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t63 = ((t62 != 0) ? (((t62 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t62) : ((t62 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t63;
            r1 = t62;
        }
        *G<u32>(fr + 0) = r0;
        t64 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31bf50 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t64;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t64;
        if (cnd_31bf50) goto L_31bf20;
    }
    t65 = *G<u32>(r5);
    t66 = *G<u32>(t65 + 0x7c);
    r0 = t65;
    r6 = 0;
    r7 = t66;
    if ((s32)t66 > (s32)0) {
    L_31bf88:
        t67 = *G<u32>(r5);
        t68 = *G<u32>(t67 + 0x80);
        t69 = ((t68 == 0) ? r8 : ((t68 != 0) ? ((t67 + 0x80) + t68) : (t67 + 0x80)));
        r0 = t69;
        r1 = t68;
        if (t69 != 0) {
            t70 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t71 = ((t70 != 0) ? (((t70 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t70) : ((t70 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t71;
            r1 = t70;
        }
        *G<u32>(fr + 0) = r0;
        t72 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31bfb8 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t72;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t72;
        if (cnd_31bfb8) goto L_31bf88;
    }
    t73 = *G<u32>(r5);
    t74 = *G<u32>(t73 + 0x84);
    r0 = t73;
    r6 = 0;
    r7 = t74;
    if ((s32)t74 > (s32)0) {
    L_31bff0:
        t75 = *G<u32>(r5);
        t76 = *G<u32>(t75 + 0x88);
        t77 = ((t76 == 0) ? r8 : ((t76 != 0) ? ((t75 + 0x88) + t76) : (t75 + 0x88)));
        r0 = t77;
        r1 = t76;
        if (t77 != 0) {
            t78 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t79 = ((t78 != 0) ? (((t78 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t78) : ((t78 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t79;
            r1 = t78;
        }
        *G<u32>(fr + 0) = r0;
        t80 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31c020 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t80;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t80;
        if (cnd_31c020) goto L_31bff0;
    }
    t81 = *G<u32>(r5);
    t82 = *G<u32>(t81 + 0x1c);
    r0 = t81;
    r6 = 0;
    r7 = t82;
    if ((s32)t82 > (s32)0) {
    L_31c058:
        t83 = *G<u32>(r5);
        t84 = *G<u32>(t83 + 0x20);
        t85 = ((t84 == 0) ? r8 : ((t84 != 0) ? ((t83 + 0x20) + t84) : (t83 + 0x20)));
        r0 = t85;
        r1 = t84;
        if (t85 != 0) {
            t86 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t87 = ((t86 != 0) ? (((t86 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t86) : ((t86 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t87;
            r1 = t86;
        }
        *G<u32>(fr + 0) = r0;
        t88 = (u32)sub_129C8C(fr + 0, r10, r9, 0, f0, f1, 0, 0, f2, f3);
        cnd_31c088 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t88;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t88;
        if (cnd_31c088) goto L_31c058;
    }
    return r4;
}

// 0x31bc1c: machine-generated draft
// not decompiled yet: sub_1299C8, sub_129A74, sub_129B58, sub_129C8C, sub_1364A0, sub_31600C, sub_3160AC
GFUNC(0x31bc1c, u32, sub_31BC1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_31bc78{}, cnd_31bce0{}, cnd_31bd48{}, cnd_31bdb0{}, cnd_31be18{}, cnd_31be80{}, cnd_31bee8{}, cnd_31bf50{}, cnd_31bfb8{}, cnd_31c020{}, cnd_31c088{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x2c);
    r5 = r0;
    r4 = 0;
    r9 = r2;
    r10 = r1;
    r8 = 0;
    r6 = 0;
    r7 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_31bc48:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x30);
        t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x30) + t4) : (t3 + 0x30)));
        r0 = t5;
        r1 = t4;
        if (t5 != 0) {
            t6 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t7 = ((t6 != 0) ? (((t6 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t7;
            r1 = t6;
        }
        *G<u32>(fr + 0) = r0;
        t8 = (u32)sub_1299C8(fr + 0, 0, r9, r3, f0, f1, 0, 0, f2, f3);
        cnd_31bc78 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t8;
        if (cnd_31bc78) goto L_31bc48;
    }
    t9 = *G<u32>(r5);
    t10 = *G<u32>(t9 + 0x4c);
    r0 = t9;
    r6 = 0;
    r7 = t10;
    if ((s32)t10 > (s32)0) {
    L_31bcb0:
        t11 = *G<u32>(r5);
        t12 = *G<u32>(t11 + 0x50);
        t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? ((t11 + 0x50) + t12) : (t11 + 0x50)));
        r0 = t13;
        r1 = t12;
        if (t13 != 0) {
            t14 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t15 = ((t14 != 0) ? (((t14 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t14) : ((t14 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t15;
            r1 = t14;
        }
        *G<u32>(fr + 0) = r0;
        t16 = (u32)sub_129B58(fr + 0, 0, r9, 0, f0, f1, 0, 0, f2, f3);
        cnd_31bce0 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t16;
        if (cnd_31bce0) goto L_31bcb0;
    }
    t17 = *G<u32>(r5);
    t18 = *G<u32>(t17 + 0x54);
    r0 = t17;
    r6 = 0;
    r7 = t18;
    if ((s32)t18 > (s32)0) {
    L_31bd18:
        t19 = *G<u32>(r5);
        t20 = *G<u32>(t19 + 0x58);
        t21 = ((t20 == 0) ? r8 : ((t20 != 0) ? ((t19 + 0x58) + t20) : (t19 + 0x58)));
        r0 = t21;
        r1 = t20;
        if (t21 != 0) {
            t22 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t23 = ((t22 != 0) ? (((t22 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t22) : ((t22 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t23;
            r1 = t22;
        }
        *G<u32>(fr + 0) = r0;
        t24 = (u32)sub_129A74(fr + 0, 0, r9, 0, f0, f1, 0, 0, f2, f3);
        cnd_31bd48 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t24;
        if (cnd_31bd48) goto L_31bd18;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t25 + 0x3c);
    r0 = t25;
    r6 = 0;
    r7 = t26;
    if ((s32)t26 > (s32)0) {
    L_31bd80:
        t27 = *G<u32>(r5);
        t28 = *G<u32>(t27 + 0x40);
        t29 = ((t28 == 0) ? r8 : ((t28 != 0) ? ((t27 + 0x40) + t28) : (t27 + 0x40)));
        r0 = t29;
        r1 = t28;
        if (t29 != 0) {
            t30 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t31 = ((t30 != 0) ? (((t30 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t30) : ((t30 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t31;
            r1 = t30;
        }
        *G<u32>(fr + 0) = r0;
        t32 = (u32)sub_1364A0(fr + 0, r10, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_31bdb0 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t32;
        if (cnd_31bdb0) goto L_31bd80;
    }
    t33 = *G<u32>(r5);
    t34 = *G<u32>(t33 + 0x24);
    r0 = t33;
    r6 = 0;
    r7 = t34;
    if ((s32)t34 > (s32)0) {
    L_31bde8:
        t35 = *G<u32>(r5);
        t36 = *G<u32>(t35 + 0x28);
        t37 = ((t36 == 0) ? r8 : ((t36 != 0) ? ((t35 + 0x28) + t36) : (t35 + 0x28)));
        r0 = t37;
        r1 = t36;
        if (t37 != 0) {
            t38 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t39 = ((t38 != 0) ? (((t38 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t38) : ((t38 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t39;
            r1 = t38;
        }
        *G<u32>(fr + 0) = r0;
        t40 = (u32)sub_3160AC(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        cnd_31be18 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t40;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t40;
        if (cnd_31be18) goto L_31bde8;
    }
    t41 = *G<u32>(r5);
    t42 = *G<u32>(t41 + 0x64);
    r0 = t41;
    r6 = 0;
    r7 = t42;
    if ((s32)t42 > (s32)0) {
    L_31be50:
        t43 = *G<u32>(r5);
        t44 = *G<u32>(t43 + 0x68);
        t45 = ((t44 == 0) ? r8 : ((t44 != 0) ? ((t43 + 0x68) + t44) : (t43 + 0x68)));
        r0 = t45;
        r1 = t44;
        if (t45 != 0) {
            t46 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t47 = ((t46 != 0) ? (((t46 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t46) : ((t46 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t47;
            r1 = t46;
        }
        *G<u32>(fr + 0) = r0;
        t48 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31be80 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t48;
        if (cnd_31be80) goto L_31be50;
    }
    t49 = *G<u32>(r5);
    t50 = *G<u32>(t49 + 0x6c);
    r0 = t49;
    r6 = 0;
    r7 = t50;
    if ((s32)t50 > (s32)0) {
    L_31beb8:
        t51 = *G<u32>(r5);
        t52 = *G<u32>(t51 + 0x70);
        t53 = ((t52 == 0) ? r8 : ((t52 != 0) ? ((t51 + 0x70) + t52) : (t51 + 0x70)));
        r0 = t53;
        r1 = t52;
        if (t53 != 0) {
            t54 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t55 = ((t54 != 0) ? (((t54 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t54) : ((t54 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t55;
            r1 = t54;
        }
        *G<u32>(fr + 0) = r0;
        t56 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31bee8 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t56;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t56;
        if (cnd_31bee8) goto L_31beb8;
    }
    t57 = *G<u32>(r5);
    t58 = *G<u32>(t57 + 0x74);
    r0 = t57;
    r6 = 0;
    r7 = t58;
    if ((s32)t58 > (s32)0) {
    L_31bf20:
        t59 = *G<u32>(r5);
        t60 = *G<u32>(t59 + 0x78);
        t61 = ((t60 == 0) ? r8 : ((t60 != 0) ? ((t59 + 0x78) + t60) : (t59 + 0x78)));
        r0 = t61;
        r1 = t60;
        if (t61 != 0) {
            t62 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t63 = ((t62 != 0) ? (((t62 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t62) : ((t62 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t63;
            r1 = t62;
        }
        *G<u32>(fr + 0) = r0;
        t64 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31bf50 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t64;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t64;
        if (cnd_31bf50) goto L_31bf20;
    }
    t65 = *G<u32>(r5);
    t66 = *G<u32>(t65 + 0x7c);
    r0 = t65;
    r6 = 0;
    r7 = t66;
    if ((s32)t66 > (s32)0) {
    L_31bf88:
        t67 = *G<u32>(r5);
        t68 = *G<u32>(t67 + 0x80);
        t69 = ((t68 == 0) ? r8 : ((t68 != 0) ? ((t67 + 0x80) + t68) : (t67 + 0x80)));
        r0 = t69;
        r1 = t68;
        if (t69 != 0) {
            t70 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t71 = ((t70 != 0) ? (((t70 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t70) : ((t70 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t71;
            r1 = t70;
        }
        *G<u32>(fr + 0) = r0;
        t72 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31bfb8 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t72;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t72;
        if (cnd_31bfb8) goto L_31bf88;
    }
    t73 = *G<u32>(r5);
    t74 = *G<u32>(t73 + 0x84);
    r0 = t73;
    r6 = 0;
    r7 = t74;
    if ((s32)t74 > (s32)0) {
    L_31bff0:
        t75 = *G<u32>(r5);
        t76 = *G<u32>(t75 + 0x88);
        t77 = ((t76 == 0) ? r8 : ((t76 != 0) ? ((t75 + 0x88) + t76) : (t75 + 0x88)));
        r0 = t77;
        r1 = t76;
        if (t77 != 0) {
            t78 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t79 = ((t78 != 0) ? (((t78 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t78) : ((t78 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t79;
            r1 = t78;
        }
        *G<u32>(fr + 0) = r0;
        t80 = (u32)sub_31600C(fr + 0, r10, r9);
        cnd_31c020 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t80;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t80;
        if (cnd_31c020) goto L_31bff0;
    }
    t81 = *G<u32>(r5);
    t82 = *G<u32>(t81 + 0x1c);
    r0 = t81;
    r6 = 0;
    r7 = t82;
    if ((s32)t82 > (s32)0) {
    L_31c058:
        t83 = *G<u32>(r5);
        t84 = *G<u32>(t83 + 0x20);
        t85 = ((t84 == 0) ? r8 : ((t84 != 0) ? ((t83 + 0x20) + t84) : (t83 + 0x20)));
        r0 = t85;
        r1 = t84;
        if (t85 != 0) {
            t86 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t87 = ((t86 != 0) ? (((t86 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t86) : ((t86 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t87;
            r1 = t86;
        }
        *G<u32>(fr + 0) = r0;
        t88 = (u32)sub_129C8C(fr + 0, r10, r9, 0, f0, f1, 0, 0, f2, f3);
        cnd_31c088 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t88;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t88;
        if (cnd_31c088) goto L_31c058;
    }
    return r4;
}

// 0x31c0cc: machine-generated draft
GFUNC(0x31c0cc, u32, sub_31C0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1);
    *G<u16>(r0 + 4) = *G<u16>(r1 + 4);
    return r0;
}

// 0x31c0e0: machine-generated draft
// not decompiled yet: sub_2A5018, sub_2A5078, sub_3227A0
GFUNC(0x31c0e0, u32, sub_31C0E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31c0f0{}, cnd_31c130{}, cnd_31c1bc{};
    r4 = r0;
    r2 = 0;
    r0 = 0;
L_31c0f0:
    *G<u8>((r4 + r0) + 0x24) = r0;
    *G<u8>((r4 + (r0 + 1)) + 0x24) = r0 + 1;
    cnd_31c0f0 = (r2 + 2) < 0x100;
    r3 = r0;
    r12 = r4 + r0;
    r1 = r0 + 1;
    r2 = r2 + 2;
    r0 = r0 + 2;
    if (cnd_31c0f0) goto L_31c0f0;
    *G<u8>(r4 + 0x225) = 0;
    *G<u8>(r4 + 0x224) = 0;
    r9 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
L_31c130:
    t1 = (u32)sub_2A5078(r4 + 8);
    t2 = (u32)sub_2A5018(r4 + 8);
    t3 = *G<u8>(t2 + r7);
    t4 = *G<u8>((r4 + r5) + 0x24);
    *G<u8>((r4 + r5) + 0x24) = *G<u8>((r4 + (((t3 + t4) + r6) & 0xff)) + 0x24);
    *G<u8>((r4 + (((t3 + t4) + r6) & 0xff)) + 0x24) = t4;
    t6 = (u32)sub_3227A0(r7 + 1, t1);
    t7 = xr.r1;
    cnd_31c130 = (r5 + 1) < 0x100;
    r0 = t6;
    r1 = t7;
    r14 = 0;
    r8 = t1;
    r2 = 0;
    r6 = ((t3 + t4) + r6) & 0xff;
    r3 = 0;
    r5 = r5 + 1;
    r7 = t7 & 0xff;
    if (cnd_31c130) goto L_31c130;
    *G<u8>(r4 + 0x225) = r9;
    *G<u8>(r4 + 0x224) = r9;
    r1 = r4 + 0x24;
    r0 = r4 + 0x124;
    r2 = 0xe0;
    if (0x100 >= 0x20) {
        t8 = *G<u32>(r1);
        t9 = *G<u32>(r1 + 4);
        t10 = *G<u32>(r1 + 8);
        t11 = *G<u32>(r1 + 0xc);
        t12 = *G<u32>(r1 + 0x10);
        t13 = *G<u32>(r1 + 0x14);
        t14 = *G<u32>(r1 + 0x18);
        t15 = *G<u32>(r1 + 0x1c);
        r3 = t8;
        r4 = t9;
        r5 = t10;
        r6 = t11;
        r1 = r1 + 0x20;
        r7 = t12;
        r8 = t13;
        r9 = t14;
        r10 = t15;
    L_31c1bc:
        *G<u32>(r0) = r3;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0 + 0xc) = r6;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r8;
        *G<u32>(r0 + 0x18) = r9;
        *G<u32>(r0 + 0x1c) = r10;
        if (r2 >= 0x20) { t16 = *G<u32>(r1); }
        if (r2 >= 0x20) { t17 = *G<u32>(r1 + 4); }
        if (r2 >= 0x20) { t18 = *G<u32>(r1 + 8); }
        if (r2 >= 0x20) { t19 = *G<u32>(r1 + 0xc); }
        if (r2 >= 0x20) { t20 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1)); }
        if (r2 >= 0x20) { t21 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 4); }
        if (r2 >= 0x20) { t22 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 8); }
        if (r2 >= 0x20) { t23 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 0xc); }
        t24 = ((r2 >= 0x20) ? (((r2 >= 0x20) ? (r1 + 0x10) : r1) + 0x10) : ((r2 >= 0x20) ? (r1 + 0x10) : r1));
        cnd_31c1bc = r2 >= 0x20;
        r0 = r0 + 0x20;
        r3 = ((r2 >= 0x20) ? t16 : r3);
        r4 = ((r2 >= 0x20) ? t17 : r4);
        r5 = ((r2 >= 0x20) ? t18 : r5);
        r6 = ((r2 >= 0x20) ? t19 : r6);
        r1 = t24;
        r7 = ((r2 >= 0x20) ? t20 : r7);
        r8 = ((r2 >= 0x20) ? t21 : r8);
        r9 = ((r2 >= 0x20) ? t22 : r9);
        r10 = ((r2 >= 0x20) ? t23 : r10);
        r2 = r2 - 0x20;
        if (cnd_31c1bc) goto L_31c1bc;
    }
    if (((r2 >> 4) & 1) != 0) { t25 = *G<u32>(r1); }
    if (((r2 >> 4) & 1) != 0) { t26 = *G<u32>(r1 + 4); }
    if (((r2 >> 4) & 1) != 0) { t27 = *G<u32>(r1 + 8); }
    if (((r2 >> 4) & 1) != 0) { t28 = *G<u32>(r1 + 0xc); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0) = ((((r2 >> 4) & 1) != 0) ? t25 : r3); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 4) = ((((r2 >> 4) & 1) != 0) ? t26 : r4); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 8) = ((((r2 >> 4) & 1) != 0) ? t27 : (r2 << 0x1c)); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 0xc) = ((((r2 >> 4) & 1) != 0) ? t28 : r14); }
    if (((s32)(r2 << 0x1c) < 0)) { t29 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1)); }
    if (((s32)(r2 << 0x1c) < 0)) { t30 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 4); }
    t31 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 8) : ((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1));
    if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0)) = (((s32)(r2 << 0x1c) < 0) ? t29 : ((((r2 >> 4) & 1) != 0) ? t25 : r3)); }
    if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 4) = (((s32)(r2 << 0x1c) < 0) ? t30 : ((((r2 >> 4) & 1) != 0) ? t26 : r4)); }
    t32 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 8) : ((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0));
    if (((r2 >> 2) & 1) != 0) { t33 = *G<u32>(t31); }
    t34 = ((((r2 >> 2) & 1) != 0) ? t33 : (((s32)(r2 << 0x1c) < 0) ? t29 : ((((r2 >> 4) & 1) != 0) ? t25 : r3)));
    if (((r2 >> 2) & 1) != 0) { *G<u32>(t32) = t34; }
    if ((r2 << 0x1e) == 0) return ((((r2 >> 2) & 1) != 0) ? (t32 + 4) : t32);
    r12 = r2 << 0x1e;
    r3 = t34;
    r4 = (((s32)(r2 << 0x1c) < 0) ? t30 : ((((r2 >> 4) & 1) != 0) ? t26 : r4));
    r14 = ((((r2 >> 4) & 1) != 0) ? t28 : r14);
    r1 = ((((r2 >> 2) & 1) != 0) ? (t31 + 4) : t31);
    r0 = ((((r2 >> 2) & 1) != 0) ? (t32 + 4) : t32);
    if (((r2 >> 1) & 1) != 0) { t35 = *G<u16>(r1); }
    if (((s32)(r2 << 0x1f) < 0)) { t36 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1)); }
    t37 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1));
    if (((r2 >> 1) & 1) != 0) { *G<u16>(r0) = ((((r2 >> 1) & 1) != 0) ? t35 : r3); }
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0)) = (((s32)(r2 << 0x1f) < 0) ? t36 : (r2 << 0x1f)); }
    t38 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0));
    return t38;
}

// 0x31c1a4: machine-generated draft
GFUNC(0x31c1a4, u32, sub_31C1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31c1a4{}, cnd_31c1bc{};
    cnd_31c1a4 = r2 < 0x20;
    r2 = r2 - 0x20;
    if (!(cnd_31c1a4)) {
        t1 = *G<u32>(r1);
        t2 = *G<u32>(r1 + 4);
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u32>(r1 + 0xc);
        t5 = *G<u32>(r1 + 0x10);
        t6 = *G<u32>(r1 + 0x14);
        t7 = *G<u32>(r1 + 0x18);
        t8 = *G<u32>(r1 + 0x1c);
        r3 = t1;
        r4 = t2;
        r5 = t3;
        r6 = t4;
        r1 = r1 + 0x20;
        r7 = t5;
        r8 = t6;
        r9 = t7;
        r10 = t8;
    L_31c1bc:
        *G<u32>(r0) = r3;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0 + 0xc) = r6;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r8;
        *G<u32>(r0 + 0x18) = r9;
        *G<u32>(r0 + 0x1c) = r10;
        if (r2 >= 0x20) { t9 = *G<u32>(r1); }
        if (r2 >= 0x20) { t10 = *G<u32>(r1 + 4); }
        if (r2 >= 0x20) { t11 = *G<u32>(r1 + 8); }
        if (r2 >= 0x20) { t12 = *G<u32>(r1 + 0xc); }
        if (r2 >= 0x20) { t13 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1)); }
        if (r2 >= 0x20) { t14 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 4); }
        if (r2 >= 0x20) { t15 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 8); }
        if (r2 >= 0x20) { t16 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 0xc); }
        t17 = ((r2 >= 0x20) ? (((r2 >= 0x20) ? (r1 + 0x10) : r1) + 0x10) : ((r2 >= 0x20) ? (r1 + 0x10) : r1));
        cnd_31c1bc = r2 >= 0x20;
        r0 = r0 + 0x20;
        r3 = ((r2 >= 0x20) ? t9 : r3);
        r4 = ((r2 >= 0x20) ? t10 : r4);
        r5 = ((r2 >= 0x20) ? t11 : r5);
        r6 = ((r2 >= 0x20) ? t12 : r6);
        r1 = t17;
        r7 = ((r2 >= 0x20) ? t13 : r7);
        r8 = ((r2 >= 0x20) ? t14 : r8);
        r9 = ((r2 >= 0x20) ? t15 : r9);
        r10 = ((r2 >= 0x20) ? t16 : r10);
        r2 = r2 - 0x20;
        if (cnd_31c1bc) goto L_31c1bc;
    }
    if (((r2 >> 4) & 1) != 0) { t18 = *G<u32>(r1); }
    if (((r2 >> 4) & 1) != 0) { t19 = *G<u32>(r1 + 4); }
    if (((r2 >> 4) & 1) != 0) { t20 = *G<u32>(r1 + 8); }
    if (((r2 >> 4) & 1) != 0) { t21 = *G<u32>(r1 + 0xc); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0) = ((((r2 >> 4) & 1) != 0) ? t18 : r3); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 4) = ((((r2 >> 4) & 1) != 0) ? t19 : r4); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 8) = ((((r2 >> 4) & 1) != 0) ? t20 : (r2 << 0x1c)); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 0xc) = ((((r2 >> 4) & 1) != 0) ? t21 : r14); }
    if (((s32)(r2 << 0x1c) < 0)) { t22 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1)); }
    if (((s32)(r2 << 0x1c) < 0)) { t23 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 4); }
    t24 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 8) : ((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1));
    if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0)) = (((s32)(r2 << 0x1c) < 0) ? t22 : ((((r2 >> 4) & 1) != 0) ? t18 : r3)); }
    if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 4) = (((s32)(r2 << 0x1c) < 0) ? t23 : ((((r2 >> 4) & 1) != 0) ? t19 : r4)); }
    t25 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 8) : ((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0));
    if (((r2 >> 2) & 1) != 0) { t26 = *G<u32>(t24); }
    t27 = ((((r2 >> 2) & 1) != 0) ? t26 : (((s32)(r2 << 0x1c) < 0) ? t22 : ((((r2 >> 4) & 1) != 0) ? t18 : r3)));
    if (((r2 >> 2) & 1) != 0) { *G<u32>(t25) = t27; }
    if ((r2 << 0x1e) == 0) return ((((r2 >> 2) & 1) != 0) ? (t25 + 4) : t25);
    r12 = r2 << 0x1e;
    r3 = t27;
    r4 = (((s32)(r2 << 0x1c) < 0) ? t23 : ((((r2 >> 4) & 1) != 0) ? t19 : r4));
    r14 = ((((r2 >> 4) & 1) != 0) ? t21 : r14);
    r1 = ((((r2 >> 2) & 1) != 0) ? (t24 + 4) : t24);
    r0 = ((((r2 >> 2) & 1) != 0) ? (t25 + 4) : t25);
    if (((r2 >> 1) & 1) != 0) { t28 = *G<u16>(r1); }
    if (((s32)(r2 << 0x1f) < 0)) { t29 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1)); }
    t30 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1));
    if (((r2 >> 1) & 1) != 0) { *G<u16>(r0) = ((((r2 >> 1) & 1) != 0) ? t28 : r3); }
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0)) = (((s32)(r2 << 0x1f) < 0) ? t29 : (r2 << 0x1f)); }
    t31 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0));
    return t31;
}

// 0x31c218: machine-generated draft
// not decompiled yet: sub_317B90
GFUNC(0x31c218, u32, sub_31C218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x540af8);
    t2 = *G<u8>(t1 + 0xcc);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = t1;
    r1 = t2;
    if (t2 == 0) goto L_31c290;
L_31c240:
    r12 = *G<u32>(r0 + 0x164);
L_31c244:
    t4 = *G<u8>(r4 + 0xc);
    t5 = *G<u16>(r4 + 0xa);
    t6 = *G<u16>(r4 + 8);
    r7 = (u32)((s32)((t6 - r6) + ((u32)((s32)(t6 - r6) >> 0x1f) >> 0x1d)) >> 3);
    r1 = t4 * (r6 * r5);
    r2 = t4;
    r8 = (u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) >> 3);
    r9 = (u32)((s32)((t5 - r5) + ((u32)((s32)(t5 - r5) >> 0x1f) >> 0x1d)) >> 3);
    r10 = (u32)((s32)(t6 - r6) >> 0x1f);
    if (r3 != 0) goto L_31c2b8;
    goto L_31c2a8;
L_31c290:
    t7 = *G<u32>(r0 + 4);
    if (((t7 & 4) >> 2) != 0) { t8 = *G<u32>(r0 + 0x168); }
    r1 = (t7 & 4) >> 2;
    r12 = ((((t7 & 4) >> 2) != 0) ? t8 : r12);
    if (((t7 & 4) >> 2) != 0) goto L_31c244;
    goto L_31c240;
L_31c2a8:
    t9 = *G<u32>(r0 + 4);
    r0 = (((t9 & 4) != 0) ? 0x40 : t9);
    if ((t9 & 4) != 0) goto L_31c2bc;
L_31c2b8:
    r0 = 0x20;
L_31c2bc:
    t10 = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 0) = (r2 * r8) << 6;
    *G<u32>(fr + 4) = (r2 * r9) << 6;
    *G<u32>(fr + 8) = r1;
    t11 = (u32)sub_317B90(r12, r1, 0, (((r2 * r7) << 6) * r0) + t10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r4 + 0xd) = 1;
    *G<u16>(r4 + 0x14) = r6;
    *G<u16>(r4 + 0x16) = r5;
    return 1;
}

// 0x31c310: machine-generated draft
// not decompiled yet: sub_12AFDC, sub_130000, sub_130010, sub_3185F8
GFUNC(0x31c310, u32, sub_31C310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x5d4d4c);
    t2 = *G<u32>(0x54cc90);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    t4 = *G<u32>(t1 + 0x14);
    r6 = 0x5d4cb0;
    r0 = 0x54cc90;
    r4 = t1;
    r1 = t2;
    r2 = t2 - t3;
    r3 = t4;
    if (t4 != (t2 - t3)) {
        if ((r2 & 8) != 0) { *G<u32>(r4 + 0xc) = (((r2 & 8) != 0) ? (r2 + 0x18) : r1); }
        r3 = 0x54cc94;
        r1 = (((r2 & 8) != 0) ? (r2 + 0x18) : r1);
        if ((r2 & 8) == 0) {
            *G<u32>(r4 + 0xc) = r2 + 0x20;
            t5 = *G<u32>(r3);
            r2 = t5;
            if (r1 < t5) {
                *G<u32>(r1 + 4) = 0x8025e;
                *G<u32>(r1) = 0;
                *G<u32>(r0) = r1 + 8;
                r5 = 0x8025e;
                r12 = 0;
                r7 = r1 + 8;
            }
        }
        t6 = *G<u32>(r3);
        t7 = *G<u32>(r0);
        r1 = t6;
        r2 = t7;
        r7 = 1;
        if (t7 < t6) {
            *G<u32>(r2) = r7;
            *G<u32>(r2 + 4) = 0xf0111;
            *G<u32>(r0) = r2 + 8;
            r12 = 0xf0111;
            r5 = r2 + 8;
        }
        t8 = *G<u32>(r0);
        t9 = *G<u32>(r3);
        r2 = t8;
        r1 = t9;
        if (t8 < t9) {
            *G<u32>(r2) = r7;
            *G<u32>(r2 + 4) = 0xf0110;
            *G<u32>(r0) = r2 + 8;
            r12 = 0xf0110;
            r5 = r2 + 8;
        }
        t10 = *G<u32>(r3);
        t11 = *G<u32>(r0);
        r1 = t10;
        r2 = t11;
        if (t11 < t10) {
            *G<u32>(r2) = 0x12345678;
            *G<u32>(r2 + 4) = 0xf0010;
            *G<u32>(r0) = r2 + 8;
            r3 = 0x12345678;
            r12 = 0xf0010;
            r5 = r2 + 8;
        }
        t12 = *G<u32>(r4 + 0x20);
        t13 = *G<u32>(r4 + 0x18);
        *G<u8>(t13 + (((t12 << 3) - t12) << 2)) = r7;
        t14 = *G<u32>(r4 + 4);
        *G<u32>((t13 + (((t12 << 3) - t12) << 2)) + 4) = t14 + *G<u32>(r4 + 0x14);
        t16 = *G<u32>(r4 + 0xc);
        t17 = *G<u32>(r4 + 0x14);
        *G<u32>((t13 + (((t12 << 3) - t12) << 2)) + 8) = t16 - t17;
        t18 = *G<u32>(r4 + 0x34);
        r1 = t17;
        r0 = t18;
        r5 = t13 + (((t12 << 3) - t12) << 2);
        if (t18 != 0) {
            t19 = (u32)sub_12AFDC(r4, r5);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t20 & 0xfffffffd;
        t21 = *G<u8>(r4 + 0x3d);
        if (t21 != 0) { *G<u32>(r5 + 0xc) = ((t21 != 0) ? ((t20 & 0xfffffffd) | 1) : (t20 & 0xfffffffd)); }
        t22 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0x14) = t22;
        t23 = (u32)sub_130000(t22, 0, 0, r3);
        *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
        t25 = *G<u32>(r6 + 0xa0);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 == r4) {
            t26 = *G<u8>(r6 + 0x12);
            r0 = t26;
            if (t26 != 0) {
                t27 = *G<u8>(r6 + 0x11);
                if (t27 == 0) { *G<u8>(r6 + 0x11) = r7; }
                if (t27 == 0) { t28 = (u32)sub_3185F8(); }
                r0 = ((t27 == 0) ? t28 : t27);
            }
        }
        return sub_130010(r0);
    }
    return r0;
}

// 0x31c4b8: machine-generated draft
GFUNC(0x31c4b8, u32, sub_31C4B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((*G<u32>(r0 + 0x60) + (((r1 != 1) ? 0 : ((r1 == 1) ? 1 : r1)) << 2)) + 8);
}

// 0x31c4d4: machine-generated draft
// not decompiled yet: sub_12AFDC, sub_130000, sub_130010, sub_3185F8
GFUNC(0x31c4d4, u32, sub_31C4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x5d4d4c);
    t2 = *G<u32>(0x54cc90);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    if (((t2 - t3) & 8) != 0) { *G<u32>(t1 + 0xc) = ((((t2 - t3) & 8) != 0) ? ((t2 - t3) + 0x18) : t2); }
    r6 = 0x5d4cb0;
    r0 = 0x54cc90;
    r2 = 0x54cc94;
    r4 = t1;
    r1 = ((((t2 - t3) & 8) != 0) ? ((t2 - t3) + 0x18) : t2);
    r3 = t2 - t3;
    if (((t2 - t3) & 8) == 0) {
        *G<u32>(r4 + 0xc) = r3 + 0x20;
        t4 = *G<u32>(r2);
        r3 = t4;
        if (r1 < t4) {
            *G<u32>(r1 + 4) = 0x8025e;
            *G<u32>(r1) = 0;
            *G<u32>(r0) = r1 + 8;
            r5 = 0x8025e;
            r12 = 0;
            r7 = r1 + 8;
        }
    }
    t5 = *G<u32>(r2);
    t6 = *G<u32>(r0);
    r1 = t5;
    r3 = t6;
    r7 = 1;
    if (t6 < t5) {
        *G<u32>(r3) = r7;
        *G<u32>(r3 + 4) = 0xf0111;
        *G<u32>(r0) = r3 + 8;
        r12 = 0xf0111;
        r5 = r3 + 8;
    }
    t7 = *G<u32>(r0);
    t8 = *G<u32>(r2);
    r3 = t7;
    r1 = t8;
    if (t7 < t8) {
        *G<u32>(r3) = r7;
        *G<u32>(r3 + 4) = 0xf0110;
        *G<u32>(r0) = r3 + 8;
        r12 = 0xf0110;
        r5 = r3 + 8;
    }
    t9 = *G<u32>(r2);
    t10 = *G<u32>(r0);
    r1 = t9;
    r2 = t10;
    if (t10 < t9) {
        *G<u32>(r2) = 0x12345678;
        *G<u32>(r2 + 4) = 0xf0010;
        *G<u32>(r0) = r2 + 8;
        r3 = 0x12345678;
        r12 = 0xf0010;
        r5 = r2 + 8;
    }
    t11 = *G<u32>(r4 + 0x20);
    t12 = *G<u32>(r4 + 0x18);
    *G<u8>(t12 + (((t11 << 3) - t11) << 2)) = r7;
    t13 = *G<u32>(r4 + 4);
    *G<u32>((t12 + (((t11 << 3) - t11) << 2)) + 4) = t13 + *G<u32>(r4 + 0x14);
    t15 = *G<u32>(r4 + 0xc);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>((t12 + (((t11 << 3) - t11) << 2)) + 8) = t15 - t16;
    t17 = *G<u32>(r4 + 0x34);
    r1 = t16;
    r0 = t17;
    r5 = t12 + (((t11 << 3) - t11) << 2);
    if (t17 != 0) {
        t18 = (u32)sub_12AFDC(r4, r5);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t19 & 0xfffffffd;
    t20 = *G<u8>(r4 + 0x3d);
    if (t20 != 0) { *G<u32>(r5 + 0xc) = ((t20 != 0) ? ((t19 & 0xfffffffd) | 1) : (t19 & 0xfffffffd)); }
    t21 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x14) = t21;
    t22 = (u32)sub_130000(t21, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t24 = *G<u32>(r6 + 0xa0);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == r4) {
        t25 = *G<u8>(r6 + 0x12);
        r0 = t25;
        if (t25 != 0) {
            t26 = *G<u8>(r6 + 0x11);
            if (t26 == 0) { *G<u8>(r6 + 0x11) = r7; }
            if (t26 == 0) { t27 = (u32)sub_3185F8(); }
            r0 = ((t26 == 0) ? t27 : t26);
        }
    }
    return sub_130010(r0);
}

// 0x31c66c: machine-generated draft
// not decompiled yet: sub_31C720
GFUNC(0x31c66c, u32, sub_31C66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_31C720(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x4c8ce0;
    return t2;
}

// 0x31c68c: machine-generated draft
// not decompiled yet: sub_1147E0, sub_31B93C, sub_31C720, sub_320C24
GFUNC(0x31c68c, u32, sub_31C68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
    t2 = (u32)sub_31C720(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x4c9350;
    t3 = (u32)sub_320C24(0x394, 0, 0, 0);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    if (t3 != 0) {
        t5 = (u32)sub_1147E0(r0 + 0x10);
        *G<u8>(t5 + 0x1c) = 0;
        *G<u8>(t5 + 0x1d) = 0;
        *G<u8>(t5 + 0x1e) = 0;
        *G<u8>(t5 + 0x1f) = 0;
        *G<u8>(t5 + 0x20) = 0;
        *G<u8>(t5 + 0x21) = 0;
        *G<u8>(t5 + 0x22) = 0;
        t6 = (u32)sub_31B93C(t5 + 0x24);
        *G<float>(t6 + 0x35c) = 0.0f;
        *G<u32>(t6 - 0x2c) = 0;
        *G<u32>(t6 - 0x28) = 0;
        *G<u32>(t6 - 0x34) = 0;
        *G<u32>(t6 - 0x30) = 0;
        r0 = t6 - 0x34;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        r2 = 0;
        f0 = 0.0f;
    }
    *G<u32>(r4 + 0x60) = r0;
    return r4;
}

// 0x31c720: machine-generated draft
// not decompiled yet: sub_121094
GFUNC(0x31c720, u32, sub_31C720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
    t2 = (u32)sub_121094(r0, r1, r2, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x4c769c;
    *G<u8>(t2 + 0x40) = 1;
    *G<u8>(t2 + 0x41) = 0;
    *G<u8>(t2 + 0x42) = 0;
    *G<u32>(t2 + 0x54) = 0;
    *G<u32>(t2 + 0x58) = 0;
    *G<u32>(t2 + 0x5c) = 0;
    *G<u16>(t2 + 0x4c) = 0;
    *G<u16>(t2 + 0x4e) = 0;
    *G<u16>(t2 + 0x50) = 0;
    *G<u16>(t2 + 0x52) = 0;
    *G<u8>(t2 + 0x43) = r3;
    return t2;
}

// 0x31c77c: machine-generated draft
EXTRA_RESULTS(0x31c77c, 2)
GFUNC(0x31c77c, u32, sub_31C77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.r1 = (r1 << 7) - (r1 + (r1 << 4)), (r0 + (((r1 << 7) - (r1 + (r1 << 4))) << 4)) + 4);
}

// 0x31c790: machine-generated draft
// not decompiled yet: sub_11531C
GFUNC(0x31c790, u32, sub_31C790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11531C(0x540998, r1, r2, r3, f0);
    *G<u32>(r0 + 0x58) = t1;
    return t1;
}

// 0x31c7ac: machine-generated draft
GFUNC(0x31c7ac, u32, sub_31C7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    bool cnd_31c7c4{};
    *G<u32>(r0) = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0xc;
    r4 = 0xffffffff;
L_31c7c4:
    *G<u8>((r0 + r1) + 4) = r2;
    *G<u32>((r0 + (r1 << 2)) + 0x10) = r2;
    *G<u32>((r0 + (r1 << 2)) + 0x40) = r4;
    cnd_31c7c4 = r3 != 1;
    r5 = r0 + r1;
    r12 = (r0 + (r1 << 2)) + 0x10;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_31c7c4) goto L_31c7c4;
    return r0;
}

// 0x31c7ec: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x31c7ec, u32, sub_31C7EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = 0xffffffff;
    *G<u8>(r0 + 0x298) = 3;
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x294) = 0;
    *G<u32>(r0 + 0x29c) = 0;
    *G<u32>(r0 + 0x2a0) = 0;
    *G<u32>(r0 + 0x364) = 0;
    t1 = (u32)sub_322234(r0 + 0x12868, 0x80);
    return r0;
}

// 0x31c83c: machine-generated draft
// not decompiled yet: sub_30AB88
GFUNC(0x31c83c, u32, sub_31C83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30AB88(r1, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = xr.s0;
    t3 = *G<float>(r1 + 4);
    t4 = ((t3 == t2) ? (ftou(t2) + 1) : ftou(t2)) + (((t3 == t2) ? (ftou(t2) + 1) : ftou(t2)) << 1);
    if (((r1 + (t4 << 4)) + 0xc) == r0) return r0;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    f1 = u2f(ftou(t2));
    f2 = t3;
    r1 = (r1 + (t4 << 4)) + 0xc;
    t5 = *G<float>(r1);
    t6 = *G<float>(r1 + 4);
    t7 = *G<float>(r1 + 8);
    t8 = *G<float>(r1 + 0xc);
    t9 = *G<float>(r1 + 0x10);
    t10 = *G<float>(r1 + 0x14);
    t11 = *G<float>(r1 + 0x18);
    t12 = *G<float>(r1 + 0x1c);
    t13 = *G<float>(r1 + 0x20);
    t14 = *G<float>(r1 + 0x24);
    t15 = *G<float>(r1 + 0x28);
    t16 = *G<float>(r1 + 0x2c);
    *G<float>(r0) = t5;
    *G<float>(r0 + 4) = t6;
    *G<float>(r0 + 8) = t7;
    *G<float>(r0 + 0xc) = t8;
    *G<float>(r0 + 0x10) = t9;
    *G<float>(r0 + 0x14) = t10;
    *G<float>(r0 + 0x18) = t11;
    *G<float>(r0 + 0x1c) = t12;
    *G<float>(r0 + 0x20) = t13;
    *G<float>(r0 + 0x24) = t14;
    *G<float>(r0 + 0x28) = t15;
    *G<float>(r0 + 0x2c) = t16;
    return r0;
}

// 0x31c880: machine-generated draft
GFUNC(0x31c880, u32, sub_31C880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == r0) return r0;
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    return r0;
}

// 0x31c8a0: machine-generated draft
GFUNC(0x31c8a0, u32, sub_31C8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_31c8c0{}, cnd_31c9b8{};
    r12 = 0;
    r3 = 0;
L_31c8ac:
    t1 = *G<u32>((r0 + (((r3 << 3) - r3) << 4)) + 0x160);
    r4 = t1;
    if (t1 == 0) goto L_31c964;
    cnd_31c8c0 = (s32)(r3 + 1) < (s32)0xc;
    r3 = r3 + 1;
    if (cnd_31c8c0) goto L_31c8ac;
L_31c8cc:
    r3 = 0;
    r5 = 0xffffffff;
L_31c8d4:
    t2 = *G<u32>((r1 + (r3 << 2)) + 0x10);
    if (t2 == 0) { *G<u32>(((t2 == 0) ? (r12 + (r3 << 2)) : t2) + 0x40) = r5; }
    r4 = ((t2 == 0) ? (r12 + (r3 << 2)) : t2);
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 2);
        *G<u32>((r12 + (r3 << 2)) + 0x40) = t3;
        *G<u32>(r12) = r2;
        r6 = t3;
        r4 = r12 + (r3 << 2);
    }
    t4 = *G<u8>((r1 + r3) + 4);
    *G<u8>((r12 + r3) + 4) = t4;
    t5 = *G<u8>(r1);
    r4 = t4;
    r6 = t5;
    if ((s32)t5 <= (s32)r3) goto L_31c9b4;
    switch (r4) {
        case 0: goto L_31c974;
        case 1: goto L_31c974;
        case 2: goto L_31c97c;
        case 3: goto L_31c984;
        case 4: goto L_31c97c;
        case 5: goto L_31c97c;
        case 6: goto L_31c984;
        case 7: goto L_31c98c;
        case 8: goto L_31c994;
        case 9: goto L_31c994;
        case 10: goto L_31c99c;
        case 11: goto L_31c9a4;
        case 12: goto L_31c984;
        case 13: goto L_31c984;
        case 14: goto L_31c98c;
        case 15: goto L_31c9ac;
    }
    goto L_31c9b4;
L_31c964:
    r12 = (r0 + (((r3 << 3) - r3) << 4)) + 0x160;
    r3 = r0 + (((r3 << 3) - r3) << 4);
    goto L_31c8cc;
L_31c974:
    r4 = 1;
    goto L_31c9b8;
L_31c97c:
    r4 = 2;
    goto L_31c9b8;
L_31c984:
    r4 = 4;
    goto L_31c9b8;
L_31c98c:
    r4 = 8;
    goto L_31c9b8;
L_31c994:
    r4 = 3;
    goto L_31c9b8;
L_31c99c:
    r4 = 6;
    goto L_31c9b8;
L_31c9a4:
    r4 = 0xc;
    goto L_31c9b8;
L_31c9ac:
    r4 = 0x10;
    goto L_31c9b8;
L_31c9b4:
    r4 = 0;
L_31c9b8:
    *G<u32>((r12 + (r3 << 2)) + 0x10) = r4;
    cnd_31c9b8 = (r3 + 1) < 0xc;
    r6 = r12 + (r3 << 2);
    r3 = r3 + 1;
    if (cnd_31c9b8) goto L_31c8d4;
    *G<u32>(r0) = 0;
    return r0;
}

// 0x31c9dc: machine-generated draft
// not decompiled yet: sub_12FB7C, sub_143DA0
GFUNC(0x31c9dc, u32, sub_31C9DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31ca14{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(t1 + 8);
    t6 = vcallx(r0, 26, *G<u32>(*G<u32>(r0) + 0x68), r2, r3, f0);
    r9 = r0;
    r8 = t2;
    r4 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r7 = t6;
    r5 = 0;
    r0 = t6;
    if ((s32)t6 > (s32)0) {
    L_31ca14:
        t7 = *G<u16>(r4 + 0x12);
        t8 = *G<u16>(r4 + 0x10);
        t9 = *G<u16>(r4 + 0xa);
        t10 = *G<u32>(r4 + 0x14);
        *G<u32>(fr + 0) = t9;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 8) = t7;
        t11 = (u32)sub_143DA0(r8 + ((r5 + (r5 << 2)) << 2), 0, r9, t10 + r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t12 = *G<u32>(r4 + 4);
        cnd_31ca14 = (s32)r7 > (s32)(r5 + 1);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        r6 = r6 + t12;
        if (cnd_31ca14) goto L_31ca14;
    }
    t13 = *G<u32>(r4 + 4);
    return sub_12FB7C(*G<u32>(r4 + 0x14), t13 * r7);
}

// 0x31ca6c: machine-generated draft
// not decompiled yet: sub_12FB7C
GFUNC(0x31ca6c, u32, sub_31CA6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_12FB7C(r0, r1);
}

// 0x31ca70: machine-generated draft
GFUNC(0x31ca70, u32, sub_31CA70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_31ca88{};
    f1 = fabsf(f0);
    r2 = 0x47800000;
    r3 = f2u(fabsf(f0));
    f2 = (((s32)f2u(fabsf(f0)) >= (s32)0x47800000) ? 65536.0f : f2);
    if ((s32)f2u(fabsf(f0)) >= (s32)0x47800000) {
    L_31ca88:
        cnd_31ca88 = (s32)f2u((f1 - f2)) >= (s32)r2;
        r3 = f2u((f1 - f2));
        f1 = f1 - f2;
        if (cnd_31ca88) goto L_31ca88;
    }
    t1 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4));
    t2 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
    t3 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
    t4 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
    t5 = ((f0 < 0.0f) ? -(t1 + (f1 - (float)(u32)(u16)ftou(f1)) * t2) : (t1 + (f1 - (float)(u32)(u16)ftou(f1)) * t2));
    *G<float>(r0) = t5;
    *G<float>(r1) = t3 + (f1 - (float)(u32)(u16)ftou(f1)) * t4;
    return r0;
}

// 0x31cb00: machine-generated draft
// not decompiled yet: sub_116C50
GFUNC(0x31cb00, u32, sub_31CB00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_31cbc8{}, cnd_31cc00{};
    t1 = *G<u8>(r1 + 2);
    r5 = r0;
    r9 = r2;
    r6 = t1;
    r7 = r3;
    switch (r3) {
        case 0: goto L_31cb60;
        case 1: goto L_31cb60;
        case 2: goto L_31cb68;
        case 3: goto L_31cb88;
        case 4: goto L_31cb68;
        case 5: goto L_31cb68;
        case 6: goto L_31cb88;
        case 7: goto L_31cb90;
        case 8: goto L_31cb70;
        case 9: goto L_31cb70;
        case 10: goto L_31cb78;
        case 11: goto L_31cb80;
        case 12: goto L_31cb88;
        case 13: goto L_31cb88;
        case 14: goto L_31cb90;
        case 15: goto L_31cb98;
    }
    goto L_31cba0;
L_31cb60:
    r8 = 1;
    goto L_31cba4;
L_31cb68:
    r8 = 2;
    goto L_31cba4;
L_31cb70:
    r8 = 3;
    goto L_31cba4;
L_31cb78:
    r8 = 6;
    goto L_31cba4;
L_31cb80:
    r8 = 0xc;
    goto L_31cba4;
L_31cb88:
    r8 = 4;
    goto L_31cba4;
L_31cb90:
    r8 = 8;
    goto L_31cba4;
L_31cb98:
    r8 = 0x10;
    goto L_31cba4;
L_31cba0:
    r8 = 0;
L_31cba4:
    t2 = (u32)sub_116C50(r0, r6);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r12 = 0;
    r14 = 0;
    r4 = 0;
L_31cbb4:
    t3 = *G<u32>((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    r0 = t3;
    if (t3 == 0) goto L_31cc20;
    cnd_31cbc8 = (s32)(r4 + 1) < (s32)0xc;
    r4 = r4 + 1;
    if (cnd_31cbc8) goto L_31cbb4;
L_31cbd4:
    *G<u8>((r5 + r6) + 0x154) = 1;
    *G<u32>(r12) = r9;
    *G<u8>(r12 + 4) = r7;
    *G<u32>(r12 + 0x40) = r6;
    *G<u32>(r12 + 0x10) = r8;
    r1 = 0xb;
    r0 = 0;
    r2 = 0;
    r4 = 0xffffffff;
L_31cc00:
    *G<u32>((r12 + (r0 << 2)) + 0x14) = r2;
    *G<u32>((r12 + (r0 << 2)) + 0x44) = r4;
    cnd_31cc00 = r1 != 1;
    r3 = (r12 + (r0 << 2)) + 0x14;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_31cc00) goto L_31cc00;
    *G<u32>(r5) = r2;
    return r0;
L_31cc20:
    r0 = r5 + (((r4 << 3) - r4) << 4);
    r12 = (r5 + (((r4 << 3) - r4) << 4)) + 0x160;
    goto L_31cbd4;
}

// 0x31cc30: machine-generated draft
// not decompiled yet: sub_12FBB0
GFUNC(0x31cc30, u32, sub_31CC30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_12FBB0(r0);
}

// 0x31cc34: machine-generated draft
// not decompiled yet: sub_31FF38
GFUNC(0x31cc34, u32, sub_31CC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0 + 0xc) = 4;
    t2 = (u32)sub_31FF38(*G<u32>(0x540988), (r1 * r2) << 2, 0x80, r3);
    *G<u32>(r0 + 0x10) = t2;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 8) = r1;
    *G<u16>(r0 + 0xa) = r2;
    return t2;
}

// 0x31cc80: machine-generated draft
// not decompiled yet: sub_3189A8
GFUNC(0x31cc80, u32, sub_31CC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3189A8(r0, r1, 0);
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1) = 0x4cd2c0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    return t1;
}

// 0x31ccc8: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_31F130, sub_3204C0
GFUNC(0x31ccc8, u32, sub_31CCC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x44);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    if (0xff800000 != (t2 << 0x16)) { t5 = *G<u32>(r0 + 0x40); }
    t6 = ((0xff800000 != (t2 << 0x16)) ? (((0xff800000 != (t2 << 0x16)) ? t5 : 0xff800000) + 1) : ((0xff800000 != (t2 << 0x16)) ? t5 : 0xff800000));
    if (0xff800000 != (t2 << 0x16)) { *G<u32>(r0 + 0x40) = t6; }
    r4 = r0;
    r2 = 0;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r0 = ((0xff800000 == (t2 << 0x16)) ? 0 : t6);
    r1 = (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f));
    if (0xff800000 != (t2 << 0x16)) {
        *G<u32>(r4 + 0x40) = r0 - 1;
        t8 = os_unlock(*G<u32>(r4 + 0x44));
        if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
        r0 = (((t8 >> 0x1f) != 0) ? t9 : t8);
        r1 = (((t8 >> 0x1f) != 0) ? t10 : (t8 >> 0x1f));
        r6 = r4;
        if (!((r5 == 0) || (r5 == 1))) {
            t11 = *G<u32>(r6 + 0x44);
            *G<u32>(fr + 0) = 0xffffffff;
            *G<u32>(fr + 4) = 0xffffffff;
            *G<u32>(fr + 8) = t11;
            t12 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_3204C0(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            *G<u32>(r6 + 0x40) = *G<u32>(r6 + 0x40) + 1;
            *G<u32>(r6 + 0x48) = r5;
            t17 = (u32)sub_31F130(*G<u32>(r6 + 0x3c), 0, 0, 0);
            *G<u32>(r6 + 0x40) = *G<u32>(r6 + 0x40) - 1;
            t20 = os_unlock(*G<u32>(r6 + 0x44));
            if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_3204C0(t20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
            r2 = 0;
            r0 = (((t20 >> 0x1f) != 0) ? t21 : t20);
            r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
            r4 = r6 + 0x40;
            r3 = 0;
            r14 = 0;
        }
        r0 = 1;
    }
    return r0;
}

// 0x31cdc0: machine-generated draft
GFUNC(0x31cdc0, u32, sub_31CDC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t6{}, t7{};
    bool cnd_31ce18{};
    t1 = *G<u32>(r0);
    r6 = r0;
    r7 = ((t1 != 0) ? ((t1 != 0) ? 0 : r4) : r7);
    r0 = t1;
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 != 0) {
    L_31cddc:
        t2 = *G<u32>((r6 + (r4 << 2)) + 0x38);
        r5 = r6 + (r4 << 2);
        r1 = t2;
        if (t2 != 0) {
            if (r4 < 2) {
                t3 = *G<u32>(r6);
                t6 = vcall(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3);
                r0 = t6;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t7 = *G<u32>(r6 + 4);
                t10 = vcall(t7, 3, r1, *G<u32>(*G<u32>(t7) + 0xc), r3);
                r0 = t10;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r5 + 0x38) = r7;
        cnd_31ce18 = (r4 + 1) < 3;
        r4 = r4 + 1;
        if (cnd_31ce18) goto L_31cddc;
    }
    return r6;
}

// 0x31ce30: machine-generated draft
GFUNC(0x31ce30, u32, sub_31CE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x31ce40: machine-generated draft
// not decompiled yet: sub_122444, sub_12F5F8, sub_320F2C
GFUNC(0x31ce40, u32, sub_31CE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    r3 = r1;
    r0 = t1;
    r2 = 0;
    r4 = 0x104;
    if (t1 != 0x10000) {
        t2 = *G<u32>(0x540af8);
        r3 = 0x540af8;
        r12 = t2;
        if (r0 == 0x20000) goto L_31ce98;
        if (r0 == 0x30000) goto L_31ceb4;
        return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return sub_320F2C(*G<u32>(0x540988), r1, 0, r3);
L_31ce98:
    t4 = *G<u8>(r12 + 0x14);
    r0 = t4;
    r12 = r12 + 0x14;
    r3 = r1;
    if (t4 == 0) goto L_31cedc;
    if (r0 != 1) goto L_31cedc;
    goto L_31cecc;
L_31ceb4:
    t5 = *G<u8>(r12 + 0x64);
    r0 = t5;
    r12 = r12 + 0x64;
    r3 = r1;
    if (t5 == 0) goto L_31cedc;
    if (r0 != 1) goto L_31cedc;
L_31cecc:
    return sub_122444(r12 + 0x18, 0, 0, r3);
L_31cedc:
    return r0;
}

// 0x31ce54: machine-generated draft
// not decompiled yet: sub_122444, sub_12F5F8, sub_320F2C
GFUNC(0x31ce54, u32, sub_31CE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{}, t4{};
    r4 = r1;
    r1 = r3;
    if (r0 != 0x10000) {
        t1 = *G<u32>(0x540af8);
        r3 = 0x540af8;
        r12 = t1;
        if (r0 == 0x20000) goto L_31ce98;
        if (r0 == 0x30000) goto L_31ceb4;
        return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return sub_320F2C(*G<u32>(0x540988), r1, 0, r3);
L_31ce98:
    t3 = *G<u8>(r12 + 0x14);
    r0 = t3;
    r12 = r12 + 0x14;
    r3 = r1;
    if (t3 == 0) goto L_31cedc;
    if (r0 != 1) goto L_31cedc;
    goto L_31cecc;
L_31ceb4:
    t4 = *G<u8>(r12 + 0x64);
    r0 = t4;
    r12 = r12 + 0x64;
    r3 = r1;
    if (t4 == 0) goto L_31cedc;
    if (r0 != 1) goto L_31cedc;
L_31cecc:
    return sub_122444(r12 + 0x18, 0, 0, r3);
L_31cedc:
    return r0;
}

// 0x31ceec: machine-generated draft
// not decompiled yet: sub_113C48, sub_114864, sub_31FF38
GFUNC(0x31ceec, u32, sub_31CEEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r3 = r1;
    r0 = t1;
    r2 = 0;
    r4 = 0x104;
    r6 = t1;
    r5 = 0;
    if (r1 != 0) {
        r3 = r4 - 0x100;
        r2 = 8;
        r0 = 0;
        switch (r4 - 0x100) {
            case 0: goto L_31cf48;
            case 1: goto L_31cf50;
            case 2: goto L_31cf48;
            case 3: goto L_31cf58;
            case 4: goto L_31cf60;
            case 5: goto L_31cf60;
        }
        goto L_31cf64;
    L_31cf48:
        r2 = 4;
        goto L_31cf64;
    L_31cf50:
        r2 = 0x80;
        goto L_31cf64;
    L_31cf58:
        r2 = 0x40;
        goto L_31cf64;
    L_31cf60:
        r2 = 0x10;
    L_31cf64:
        if (r6 != 0x10000) {
            t2 = *G<u32>(0x540af8);
            r3 = 0x540af8;
            r12 = t2;
            if (r6 == 0x20000) goto L_31cfac;
            if (r6 != 0x30000) goto L_31cfc4;
            t3 = *G<u8>(r12 + 0x64);
            r0 = t3;
            r12 = r12 + 0x64;
            if (t3 == 0) goto L_31cfe4;
            if (r0 != 1) goto L_31cfc0;
            goto L_31cfc8;
        }
        return sub_31FF38(*G<u32>(0x540988), r1, r2, r3);
    L_31cfac:
        t5 = *G<u8>(r12 + 0x14);
        r0 = t5;
        r12 = r12 + 0x14;
        if (t5 == 0) goto L_31cfe4;
        if (r0 == 1) goto L_31cfc8;
    }
L_31cfc0:
    r0 = 0;
L_31cfc4:
    return r0;
L_31cfc8:
    *G<u32>(fr + 0) = r2;
    t6 = (u32)sub_113C48(r12 + 0x18, 0, 0, r1, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t6;
L_31cfe4:
    return sub_114864(r12 + 8, r1, r2);
}

// 0x31cf00: machine-generated draft
// not decompiled yet: sub_113C48, sub_114864, sub_31FF38
GFUNC(0x31cf00, u32, sub_31CF00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r1;
    r6 = r0;
    r5 = r2;
    r1 = r3;
    if (r3 != 0) {
        r3 = r4 - 0x100;
        r2 = 8;
        r0 = 0;
        switch (r4 - 0x100) {
            case 0: goto L_31cf48;
            case 1: goto L_31cf50;
            case 2: goto L_31cf48;
            case 3: goto L_31cf58;
            case 4: goto L_31cf60;
            case 5: goto L_31cf60;
        }
        goto L_31cf64;
    L_31cf48:
        r2 = 4;
        goto L_31cf64;
    L_31cf50:
        r2 = 0x80;
        goto L_31cf64;
    L_31cf58:
        r2 = 0x40;
        goto L_31cf64;
    L_31cf60:
        r2 = 0x10;
    L_31cf64:
        if (r6 != 0x10000) {
            t1 = *G<u32>(0x540af8);
            r3 = 0x540af8;
            r12 = t1;
            if (r6 == 0x20000) goto L_31cfac;
            if (r6 != 0x30000) goto L_31cfc4;
            t2 = *G<u8>(r12 + 0x64);
            r0 = t2;
            r12 = r12 + 0x64;
            if (t2 == 0) goto L_31cfe4;
            if (r0 != 1) goto L_31cfc0;
            goto L_31cfc8;
        }
        return sub_31FF38(*G<u32>(0x540988), r1, r2, r3);
    L_31cfac:
        t4 = *G<u8>(r12 + 0x14);
        r0 = t4;
        r12 = r12 + 0x14;
        if (t4 == 0) goto L_31cfe4;
        if (r0 == 1) goto L_31cfc8;
    }
L_31cfc0:
    r0 = 0;
L_31cfc4:
    return r0;
L_31cfc8:
    *G<u32>(fr + 0) = r2;
    t5 = (u32)sub_113C48(r12 + 0x18, 0, 0, r1, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t5;
L_31cfe4:
    return sub_114864(r12 + 8, r1, r2);
}

// 0x31cff8: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x31cff8, u32, sub_31CFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(0x5d4d4c);
    r0 = 0x5d4cb0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 0x18);
            r0 = t3;
            if (t3 == 0) goto L_31d078;
        }
        t4 = *G<u32>(r4 + 0x20);
        t6 = (u32)sub_322234(*G<u32>(r4 + 0x18), ((t4 << 3) - t4) << 2);
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 0x10) = 0;
        *G<u32>(r4 + 0x20) = 0;
        *G<u32>(r4 + 0x28) = 0;
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x24) = 0;
        *G<u32>(r4 + 0x34) = 0;
        *G<u32>(r4 + 0x30) = 0;
        t8 = *G<u32>(r4 + 4);
        *G<u32>(0x54cc90) = t8;
        t9 = *G<u32>(r4 + 8);
        *G<u32>(0x54cc94) = t8 + t9;
        r1 = 0x54cc94;
        r0 = t8 + t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_31d078:
    return r0;
}

// 0x31d088: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x31d088, u32, sub_31D088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_31d0a4{};
    t1 = *G<u32>(0x5d4d4c);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r0 = 0x5d4cb0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        if (t2 != 0) { t3 = *G<u32>(0x541178); }
        cnd_31d0a4 = (t2 == 0) || (((t2 != 0) ? t3 : r12) == 0);
        r3 = t2;
        r7 = 0x541174;
        r8 = 0x105;
        r12 = ((t2 != 0) ? t3 : r12);
        if (!(cnd_31d0a4)) {
            t5 = fcallx(r12, 0x10000, r8, *G<u32>(r4), r3, f0);
            r2 = 0;
            r1 = 0;
            r0 = t5;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r7);
        r12 = t6;
        r0 = ((t6 == 0) ? 0 : r0);
        if (t6 != 0) {
            t8 = fcall(r12, 0x10000, r8, *G<u32>(r4), r5 + (((r6 << 3) - r6) << 2));
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 0x20) = 0;
        *G<u32>(r4 + 0x10) = 0;
        *G<u32>(r4 + 0x28) = 0;
        *G<u32>(r4 + 0x24) = 0;
        *G<u32>(r4 + 0x34) = 0;
        *G<u32>(r4 + 4) = r0;
        *G<u32>(r4 + 0x30) = 0;
        *G<u32>(r4 + 0x18) = r0 + r5;
        *G<u32>(r4 + 0x1c) = r6;
        t9 = (u32)sub_322234(r0 + r5, ((r6 << 3) - r6) << 2);
        t11 = *G<u32>(r4 + 4);
        *G<u32>(0x54cc90) = t11;
        t12 = *G<u32>(r4 + 8);
        *G<u32>(0x54cc94) = t11 + t12;
        r2 = 0;
        r3 = 0;
        r1 = 0x54cc94;
        r0 = t11 + t12;
        r14 = 0;
    }
    return r0;
}

// 0x31d170: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x31d170, u32, sub_31D170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31d27c{};
    u32 fl_31d1e4a{}, fl_31d1e4b{}, fl_31d238a{}, fl_31d238b{};
    r5 = 0;
    r7 = r1;
    r9 = r0;
    if ((s32)r0 <= (s32)0) goto L_31d290;
    r6 = 0x5d4cb0;
    r8 = 0x541174;
    r11 = 0x300;
    r10 = 0;
L_31d194:
    t1 = *G<u32>(r8);
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, 0x44);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        r4 = t2;
    }
    t3 = (u32)sub_322234(r4, 0x44);
    t4 = xr.r1;
    *G<u32>(r4 + 0x2c) = r11;
    t5 = *G<u32>(r8 + 8);
    r1 = t4;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_31d1d0:
    t6 = *G<u32>((r6 + ((r0 & 0x1f) << 2)) + 0x1c);
    r1 = r6 + ((r0 & 0x1f) << 2);
    r3 = t6;
    if (t6 == 0) goto L_31d214;
    t7 = *G<u32>(r3);
    fl_31d1e4a = t7;
    fl_31d1e4b = r0;
    r2 = t7;
    if (t7 == r0) goto L_31d294;
    if (fl_31d1e4a <= fl_31d1e4b) goto L_31d22c;
    *G<u32>(r7 + (r5 << 2)) = r0;
    *G<u32>(r4) = r0;
    t8 = *G<u32>((r6 + ((r0 & 0x1f) << 2)) + 0x1c);
    *G<u32>(r4 + 0x40) = t8;
    r2 = t8;
L_31d20c:
    *G<u32>(r1 + 0x1c) = r4;
    goto L_31d27c;
L_31d214:
    *G<u32>(r7 + (r5 << 2)) = r0;
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0x40) = r10;
    r1 = r6 + ((r0 & 0x1f) << 2);
    goto L_31d20c;
L_31d22c:
    t9 = *G<u32>(r3 + 0x40);
    r2 = t9;
    if (t9 != 0) {
    L_31d238:
        t10 = *G<u32>(r2);
        fl_31d238a = t10;
        fl_31d238b = r0;
        r1 = t10;
        if (t10 == r0) goto L_31d294;
        if (fl_31d238a > fl_31d238b) {
            *G<u32>(r7 + (r5 << 2)) = r0;
            *G<u32>(r4) = r0;
            *G<u32>(r3 + 0x40) = r4;
            *G<u32>(r4 + 0x40) = r2;
            goto L_31d27c;
        }
        t11 = *G<u32>(r2 + 0x40);
        r3 = r2;
        r2 = t11;
        if (t11 != 0) goto L_31d238;
    }
    *G<u32>(r3 + 0x40) = r4;
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0x40) = r10;
    *G<u32>(r7 + (r5 << 2)) = r0;
    r4 = r4 + 0x40;
L_31d27c:
    *G<u32>(r8 + 8) = r0 + 1;
    cnd_31d27c = (s32)(r5 + 1) < (s32)r9;
    r0 = r0 + 1;
    r5 = r5 + 1;
    if (cnd_31d27c) goto L_31d194;
L_31d290:
    return r0;
L_31d294:
    r0 = r0 + 1;
    goto L_31d1d0;
}

// 0x31d2a4: machine-generated draft
// not decompiled yet: sub_318364
GFUNC(0x31d2a4, float, sub_31D2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t5{}, t9{};
    u64 t1{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = (u64)r0 * (u64)0xbad34aee;
    t2 = (u64)r1 * (u64)3;
    t3 = (u64)r1 * (u64)0xbad34aee;
    t4 = (((u64)((r1 * 0) + (((u32)((s32)r1 >> 0x1f) * 0xbad34aee) + (u32)(t3 >> 32))) << 32) | (u32)t3) + (u64)3 * r0;
    t5 = ((u32)(t4 >> 32) + (((u32)t2 + 0) + (((0 + (u32)(t1 >> 32)) < 0) ? 1 : 0))) + ((((u32)t4 + (u32)(t1 >> 32)) < (u32)t4) ? 1 : 0);
    t6 = (u64)((u32)t4 + (u32)(t1 >> 32)) * (u64)0xe353f7cf;
    t7 = (u64)t5 * (u64)0xe353f7cf;
    t8 = (u64)((u32)t4 + (u32)(t1 >> 32)) * (u64)0x20c49ba5;
    t9 = (((t5 * 0) + (((u32)((s32)t5 >> 0x1f) * 0xe353f7cf) + (u32)(t7 >> 32))) + 0) + ((((u32)t7 + ((((u32)t4 + (u32)(t1 >> 32)) * 0) + ((0 * 0xe353f7cf) + (u32)(t6 >> 32)))) < (u32)t7) ? 1 : 0);
    t10 = ((u32)t7 + ((((u32)t4 + (u32)(t1 >> 32)) * 0) + ((0 * 0xe353f7cf) + (u32)(t6 >> 32)))) + (u32)t8;
    t11 = (u64)t5 * (u64)0x20c49ba5;
    t12 = (((((u32)t4 + (u32)(t1 >> 32)) * 0) + ((0 * 0x20c49ba5) + (u32)(t8 >> 32))) + 0) + (((((u32)t7 + ((((u32)t4 + (u32)(t1 >> 32)) * 0) + ((0 * 0xe353f7cf) + (u32)(t6 >> 32)))) + (u32)t8) < ((u32)t7 + ((((u32)t4 + (u32)(t1 >> 32)) * 0) + ((0 * 0xe353f7cf) + (u32)(t6 >> 32))))) ? 1 : 0);
    t13 = (((t5 * 0) + (((u32)((s32)t5 >> 0x1f) * 0x20c49ba5) + (u32)(t11 >> 32))) + (((u32)((s32)t12 >> 0x1f) + (u32)((s32)t9 >> 0x1f)) + (((t12 + t9) < t12) ? 1 : 0))) + ((((u32)t11 + (t12 + t9)) < (u32)t11) ? 1 : 0);
    t14 = ((u32)((s32)t13 >> 7) + 0) + (((((((u32)t11 + (t12 + t9)) >> 7) | (t13 << 0x19)) + (t5 >> 0x1f)) < ((((u32)t11 + (t12 + t9)) >> 7) | (t13 << 0x19))) ? 1 : 0);
    t15 = (u32)sub_318364(((((u32)t11 + (t12 + t9)) >> 7) | (t13 << 0x19)) + (t5 >> 0x1f), t14);
    return u2f(t15) * 9.999999974752427e-07f;
}

// 0x31d38c: machine-generated draft
// not decompiled yet: sub_12089C, sub_1259A8
GFUNC(0x31d38c, u32, sub_31D38C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_31d458{};
    u32 fl_31d38ca{}, fl_31d38cb{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    fl_31d38ca = t1;
    fl_31d38cb = 0x8057;
    r7 = r1;
    r6 = ((r0 == 0x400) ? 0 : ((r0 != 0x400) ? 1 : r6));
    r8 = r2;
    r9 = r3;
    r4 = ((t1 == 0x8057) ? 2 : r4);
    r5 = ((t1 == 0x8057) ? 3 : r5);
    r1 = t1;
    r0 = 0x8057;
    r2 = t1 - 0x8057;
    if (t1 != 0x8057) {
        if ((s32)fl_31d38ca > (s32)fl_31d38cb) goto L_31d41c;
        r0 = r1 - 0x8051;
        r4 = (((r1 - 0x8000) == 0x51) ? 3 : r4);
        r5 = (((r1 - 0x8000) == 0x51) ? 1 : r5);
        if ((r1 - 0x8000) != 0x51) {
            r4 = ((r0 == 5) ? 2 : r4);
            r5 = ((r0 == 5) ? 4 : r5);
            if (r0 != 5) goto L_31d440;
        }
    }
L_31d3f0:
    t2 = (u32)sub_1259A8(r7);
    r0 = ((t2 == 0) ? 0x300 : ((t2 != 0) ? 0x100 : t2));
    r14 = 0;
    r3 = r4 * r9;
    r1 = 0x5d4cb0;
    r2 = ((t2 == 0) ? 0x300 : ((t2 != 0) ? 0x100 : t2)) | r5;
    if (r6 != 0) goto L_31d470;
    goto L_31d448;
L_31d41c:
    r4 = ((r2 == 1) ? 4 : r4);
    r5 = ((r2 == 1) ? 0 : r5);
    if (r2 == 1) goto L_31d3f0;
    r0 = r2 - 0xd0b;
    r5 = (((r2 - 0xd00) == 0xb) ? (((r2 - 0xd00) == 0xb) ? 2 : r4) : r5);
    r4 = (((r2 - 0xd00) == 0xb) ? 2 : r4);
    if ((r2 - 0xd00) == 0xb) goto L_31d3f0;
L_31d440:
    return r0;
L_31d448:
    t3 = *G<u32>(r1 + 0x164);
    r12 = t3;
    r0 = r2 | 0x40;
    if (t3 == 0x700) goto L_31d474;
    cnd_31d458 = (r12 - 0x700) == 1;
    r12 = r12 - 0x701;
    if (!(cnd_31d458)) {
        r0 = ((r12 == 1) ? (r2 | 0x20) : r0);
        goto L_31d474;
    }
L_31d470:
    r0 = r2;
L_31d474:
    t4 = *G<u32>((r1 + (r6 << 2)) + 0x14c);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_12089C(r6, t4, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = *G<u32>((r1 + (r6 << 2)) + 0x14c);
    *G<u32>((r1 + (r6 << 2)) + 0x14c) = ((t6 != 0) ? 0 : ((t6 == 0) ? 1 : t6));
    return ((t6 != 0) ? 0 : ((t6 == 0) ? 1 : t6));
}

// 0x31d4b8: machine-generated draft
GFUNC(0x31d4b8, u32, sub_31D4B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{};
    float t2{};
    t1 = *G<u8>(0x1ff81084);
    r0 = 0x1ff81000;
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<float>(r0 + 0x80);
        f0 = t2;
        f1 = 0.0f;
        r0 = (!(t2 <= 0.0f) ? 1 : r0);
        if (!(t2 <= 0.0f)) goto L_31d4e4;
    }
    r0 = 0;
L_31d4e4:
    return r0;
}

// 0x31d4f0: machine-generated draft
GFUNC(0x31d4f0, u32, sub_31D4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t13{};
    bool cnd_31d544{};
    t1 = *G<u32>(r0 + 0x48);
    r3 = 3;
    r2 = t1;
    r12 = t1 - 0x8051;
    if ((t1 - 0x8000) != 0x51) {
        t2 = (((r2 - 0x8000) != 0x56) ? ((((r2 - 0x8000) != 0x56) ? (r2 - 0x8000) : (r2 - 0x8056)) - 0x57) : (((r2 - 0x8000) != 0x56) ? (r2 - 0x8000) : (r2 - 0x8056)));
        t3 = ((r2 - 0x8000) != 0x56) && ((((r2 - 0x8000) != 0x56) ? (r2 - 0x8000) : (r2 - 0x8056)) != 0x57);
        t4 = ((r2 - 0x8000) != 0x56) && ((((r2 - 0x8000) != 0x56) ? (r2 - 0x8000) : (r2 - 0x8056)) != 0x57);
        t5 = ((t4 != 0) ? (((t3 != 0) ? (r2 - 0x8d00) : t2) - 0x62) : ((t3 != 0) ? (r2 - 0x8d00) : t2));
        t6 = ((t4 != 0) ? (((t3 != 0) ? (r2 - 0x8d00) : t2) == 0x62) : (((r2 - 0x8000) == 0x56) || ((((r2 - 0x8000) != 0x56) ? (r2 - 0x8000) : (r2 - 0x8056)) == 0x57)));
        r12 = t5;
        r3 = ((t6 != 0) ? 2 : r3);
    }
    t7 = *G<u32>(r0 + 0x44);
    r12 = t7;
    r2 = 0x190;
    if (!((t7 == 0x400) || (t7 == 0x410))) {
        r4 = r12 - 0x401;
        r2 = (((r12 - 0x400) == 1) ? 0x140 : r2);
    }
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x34);
    t11 = *G<u32>(r0 + 0x30);
    t12 = *G<u32>(r0 + 0x2c);
    cnd_31d544 = r1 == 0;
    r4 = t8;
    r12 = t9;
    r1 = t10;
    r5 = t11;
    r6 = t12;
    if (!(cnd_31d544)) {
        t13 = (u64)(s64)(s32)0x55555556 * (s64)(s32)(r1 + 1);
        t14 = ((u32)(t13 >> 32) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) - (((u32)(t13 >> 32) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) << 2);
        r7 = t14;
        r1 = (r1 + 1) + t14;
        r8 = (u32)t13;
    }
    return (r3 * ((r12 * ((r4 - r2) - r6)) + r5)) + *G<u32>((r0 + (r1 << 2)) + 0x38);
}

// 0x31d59c: machine-generated draft
// not decompiled yet: sub_31C4D4, sub_322234, sub_46E104
GFUNC(0x31d59c, u32, sub_31D59C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31d6e0{};
    t1 = (u32)sub_31C4D4();
    t2 = (u32)sub_46E104(r0 + 0xc, r0 + 0x10, r0 + 0x14, r0 + 0x18);
    t3 = *G<u32>((0x5d4cb0 + ((r1 & 0x1f) << 2)) + 0x1c);
    r4 = t3;
    r5 = r1;
    r2 = r0 + 0x14;
    r3 = r0 + 0x18;
    r14 = 0;
    r6 = 0x5d4cb0;
    r7 = 0x5d4cb0 + ((r1 & 0x1f) << 2);
    r0 = r1 & 0x1f;
    r1 = 0;
    if (t3 != 0) {
    L_31d5ec:
        t4 = *G<u32>(r4);
        r0 = t4;
        if (t4 != r5) {
            t5 = *G<u32>(r4 + 0x40);
            r4 = t5;
            if (t5 != 0) goto L_31d5ec;
        } else {
            if (r4 != 0) goto L_31d6c0;
        }
    }
    if (r5 != 0) {
        t6 = *G<u32>(0x541174);
        r0 = 0x541174;
        r12 = t6;
        r4 = ((t6 == 0) ? 0 : r4);
        if (t6 != 0) {
            t7 = fcall(r12, 0x10000, 0x100, 0, 0x44);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t7;
            r14 = 0;
            r4 = t7;
        }
        t8 = (u32)sub_322234(r4, 0x44);
        t9 = xr.r1;
        *G<u32>(r4 + 0x2c) = 0x300;
        *G<u32>(r4) = r5;
        t10 = *G<u32>(r7 + 0x1c);
        if (t10 == 0) { *G<u32>(r7 + 0x1c) = r4; }
        r1 = t9;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = *G<u32>(r0);
            if (t11 > r5) { *G<u32>(r4 + 0x40) = r0; }
            if (t11 > r5) { *G<u32>(r7 + 0x1c) = r4; }
            r1 = t11;
            if (t11 <= r5) {
                t12 = *G<u32>(r0 + 0x40);
                r1 = t12;
                if (t12 != 0) {
                L_31d68c:
                    t13 = *G<u32>(r1);
                    r2 = t13;
                    if (t13 > r5) {
                        *G<u32>(r0 + 0x40) = r4;
                        *G<u32>(r4 + 0x40) = r1;
                        if (r1 != 0) goto L_31d6c0;
                    } else {
                        t14 = *G<u32>(r1 + 0x40);
                        r0 = r1;
                        r1 = t14;
                        if (t14 != 0) goto L_31d68c;
                    }
                }
                *G<u32>(r0 + 0x40) = r4;
            }
        }
    }
L_31d6c0:
    t15 = *G<u32>(r6 + 0x9c);
    r1 = t15;
    r0 = 0x54cc90;
    if (t15 != 0) {
        t16 = *G<u32>(r1 + 4);
        t17 = *G<u32>(r0);
        *G<u32>(r1 + 0xc) = t17 - t16;
        r2 = t17 - t16;
        r3 = t17;
    }
    *G<u32>(r6 + 0x9c) = r4;
    if (r4 != 0) { t18 = *G<u32>(r4 + 4); }
    cnd_31d6e0 = (r4 == 0) || (((r4 != 0) ? t18 : r2) == 0);
    r2 = ((r4 != 0) ? t18 : r2);
    r1 = 0x54cc94;
    if (!(cnd_31d6e0)) {
        *G<u32>(r0) = *G<u32>(r4 + 0xc) + r2;
        t20 = *G<u32>(r4 + 8);
        *G<u32>(r1) = t20 + r2;
        return t20 + r2;
    }
    *G<u32>(r1) = 0;
    *G<u32>(r0) = 0;
    return r0;
}

// 0x31d5cc: machine-generated draft
// not decompiled yet: sub_322234
EXTRA_RESULTS(0x31d5cc, 2)
GFUNC(0x31d5cc, u32, sub_31D5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31d6e0{};
    t1 = *G<u32>((0x5d4cb0 + ((r0 & 0x1f) << 2)) + 0x1c);
    r5 = r0;
    r6 = 0x5d4cb0;
    r7 = 0x5d4cb0 + ((r0 & 0x1f) << 2);
    r4 = t1;
    r0 = r0 & 0x1f;
    if (t1 != 0) {
    L_31d5ec:
        t2 = *G<u32>(r4);
        r0 = t2;
        if (t2 != r5) {
            t3 = *G<u32>(r4 + 0x40);
            r4 = t3;
            if (t3 != 0) goto L_31d5ec;
        } else {
            if (r4 != 0) goto L_31d6c0;
        }
    }
    if (r5 != 0) {
        t4 = *G<u32>(0x541174);
        r0 = 0x541174;
        r12 = t4;
        r4 = ((t4 == 0) ? 0 : r4);
        if (t4 != 0) {
            t5 = fcallx(r12, 0x10000, 0x100, 0, 0x44, f0);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t5;
            r14 = 0;
            r4 = t5;
        }
        t6 = (u32)sub_322234(r4, 0x44);
        t7 = xr.r1;
        *G<u32>(r4 + 0x2c) = 0x300;
        *G<u32>(r4) = r5;
        t8 = *G<u32>(r7 + 0x1c);
        if (t8 == 0) { *G<u32>(r7 + 0x1c) = r4; }
        r1 = t7;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(r0);
            if (t9 > r5) { *G<u32>(r4 + 0x40) = r0; }
            if (t9 > r5) { *G<u32>(r7 + 0x1c) = r4; }
            r1 = t9;
            if (t9 <= r5) {
                t10 = *G<u32>(r0 + 0x40);
                r1 = t10;
                if (t10 != 0) {
                L_31d68c:
                    t11 = *G<u32>(r1);
                    r2 = t11;
                    if (t11 > r5) {
                        *G<u32>(r0 + 0x40) = r4;
                        *G<u32>(r4 + 0x40) = r1;
                        if (r1 != 0) goto L_31d6c0;
                    } else {
                        t12 = *G<u32>(r1 + 0x40);
                        r0 = r1;
                        r1 = t12;
                        if (t12 != 0) goto L_31d68c;
                    }
                }
                *G<u32>(r0 + 0x40) = r4;
            }
        }
    }
L_31d6c0:
    t13 = *G<u32>(r6 + 0x9c);
    r1 = t13;
    r0 = 0x54cc90;
    if (t13 != 0) {
        t14 = *G<u32>(r1 + 4);
        t15 = *G<u32>(r0);
        *G<u32>(r1 + 0xc) = t15 - t14;
        r2 = t15 - t14;
        r3 = t15;
    }
    *G<u32>(r6 + 0x9c) = r4;
    if (r4 != 0) { t16 = *G<u32>(r4 + 4); }
    cnd_31d6e0 = (r4 == 0) || (((r4 != 0) ? t16 : r2) == 0);
    r2 = ((r4 != 0) ? t16 : r2);
    r1 = 0x54cc94;
    if (!(cnd_31d6e0)) {
        *G<u32>(r0) = *G<u32>(r4 + 0xc) + r2;
        t18 = *G<u32>(r4 + 8);
        *G<u32>(r1) = t18 + r2;
        return (xr.r1 = r1, t18 + r2);
    }
    *G<u32>(r1) = 0;
    *G<u32>(r0) = 0;
    return (xr.r1 = r1, r0);
}

// 0x31d734: machine-generated draft
GFUNC(0x31d734, u32, sub_31D734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_31d748{};
    t1 = *G<u8>(r0 + 0xa);
    t2 = *G<u32>(r0 + 0x34);
    r2 = t1;
    r1 = ((t1 == 0) ? (1 - t2) : t2);
    if (t1 != 0) {
        if (r1 < 2) { *G<u32>(r0 + 0x34) = ((r1 < 2) ? (r1 + 1) : r1); }
        cnd_31d748 = r1 < 2;
        r1 = ((r1 >= 2) ? 0 : ((r1 < 2) ? (r1 + 1) : r1));
        if (cnd_31d748) goto L_31d760;
    }
    *G<u32>(r0 + 0x34) = r1;
L_31d760:
    return r0;
}

// 0x31d764: machine-generated draft
GFUNC(0x31d764, u32, sub_31D764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_31d764{}, cnd_31d77c{};
    t1 = *G<u32>(0x5d4e04);
    cnd_31d764 = r0 == 0x400;
    r1 = t1;
    r2 = r0;
    r0 = 0;
    if (!(cnd_31d764)) {
        t2 = *G<u32>(0x5d4e08);
        cnd_31d77c = (r2 - 0x400) == 1;
        r3 = r2 - 0x401;
        r2 = t2;
        if (cnd_31d77c) goto L_31d7a8;
        if (r3 != 1) goto L_31d7a4;
        if (r1 != r2) goto L_31d7b0;
    }
L_31d7a0:
    r0 = r1;
L_31d7a4:
    return r0;
L_31d7a8:
    return r2;
L_31d7b0:
    if (!(((r1 + 0x80000002) == 0) && (r2 == 0))) {
        if (!(((r2 + 0x80000002) == 0) && (r1 == 0))) {
            if ((s32)r2 <= (s32)r1) goto L_31d7a8;
            goto L_31d7a0;
        }
    }
    return 0x7ffffffe;
}

// 0x31d7e0: machine-generated draft
// not decompiled yet: sub_1253AC
GFUNC(0x31d7e0, u32, sub_31D7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1253AC();
    return r0;
}

// 0x31d7f4: machine-generated draft
// not decompiled yet: sub_117724, sub_31D7E0
GFUNC(0x31d7f4, u32, sub_31D7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_117724();
    *G<u32>(0x54d220) = *G<u32>(0x54d220) - 1;
    t3 = (u32)sub_31D7E0(r0 + 0x788);
    return t3 - 0x788;
}

// 0x31d82c: machine-generated draft
GFUNC(0x31d82c, u32, sub_31D82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.3333333432674408f;
    *G<float>(r0 + 0x10) = 0.3333333432674408f;
    *G<float>(r0 + 0x14) = 0.05000000074505806f;
    *G<u8>(r0 + 0x18) = 3;
    *G<u8>(r0 + 0x19) = 3;
    *G<u8>(r0 + 0x1a) = 0;
    return r0;
}

// 0x31d874: machine-generated draft
GFUNC(0x31d874, u32, sub_31D874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t1{}, t10{}, t5{}, t6{};
    bool cnd_31d8e4{}, cnd_31d938{};
    t1 = *G<float>(r0 + 0x10);
    f2 = 0.0f;
    f1 = t1;
    r3 = 0;
    if (r1 == 0) goto L_31d8b8;
    t2 = *G<u32>(r0);
    r2 = t2;
    if (t2 == r1) goto L_31d8d8;
    t3 = *G<u8>(r0 + 0x19);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r1 & ~r2;
    *G<u8>(r0 + 0x1a) = 1;
    *G<float>(r0 + 8) = f2;
    *G<u8>(r0 + 0x18) = t3;
    *G<float>(r0 + 0xc) = f1;
    r3 = t3;
    r2 = r1 & ~r2;
    r12 = 1;
L_31d8b4:
    return r0;
L_31d8b8:
    *G<float>(r0 + 0xc) = f1;
    t4 = *G<u8>(r0 + 0x19);
    *G<float>(r0 + 8) = f2;
    *G<u32>(r0) = r3;
    *G<u32>(r0 + 4) = r3;
    *G<u8>(r0 + 0x1a) = r3;
    r1 = t4;
L_31d8d0:
    *G<u8>(r0 + 0x18) = r1;
    return r0;
L_31d8d8:
    if (!(f1 > f2)) goto L_31d8b4;
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r0 + 0xc);
    *G<float>(r0 + 8) = t5 + f0;
    if (!(t6 <= (t5 + f0))) { *G<u32>(r0 + 4) = r3; }
    cnd_31d8e4 = !(t6 <= (t5 + f0));
    f3 = t5;
    f1 = t6;
    f0 = t5 + f0;
    if (cnd_31d8e4) goto L_31d8b4;
    t7 = *G<u8>(r0 + 0x18);
    *G<u32>(r0 + 4) = r1;
    *G<float>(r0 + 8) = f2;
    if (t7 == 0) { t8 = *G<u32>(r0 + 0x14); }
    if (t7 == 0) { *G<u32>(r0 + 0xc) = ((t7 == 0) ? t8 : r1); }
    r2 = t7;
    r1 = ((t7 == 0) ? t8 : r1);
    if (t7 == 0) goto L_31d8b4;
    t9 = *G<u8>(r0 + 0x1a);
    *G<u8>(r0 + 0x1a) = (t9 + 1) & 0xff;
    r1 = (t9 + 1) & 0xff;
    if (r2 > ((t9 + 1) & 0xff)) goto L_31d8b4;
    t10 = *G<float>(r0 + 0x14);
    *G<u8>(r0 + 0x1a) = r3;
    if (!((f1 * 0.5f) > t10)) { *G<float>(r0 + 0xc) = t10; }
    cnd_31d938 = !((f1 * 0.5f) > t10);
    f0 = t10;
    f2 = 0.5f;
    f1 = f1 * 0.5f;
    if (cnd_31d938) goto L_31d8b4;
    *G<float>(r0 + 0xc) = f1;
    if (r2 < 0x7f) { *G<u8>(r0 + 0x18) = ((r2 < 0x7f) ? (r2 << 1) : r1); }
    r1 = ((r2 >= 0x7f) ? 0xff : ((r2 < 0x7f) ? (r2 << 1) : r1));
    if (r2 >= 0x7f) goto L_31d8d0;
    return r0;
}

// 0x31d97c: machine-generated draft
// not decompiled yet: sub_316914
GFUNC(0x31d97c, u32, sub_31D97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x54d2d4);
    r12 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a067f8 : r0);
    if ((s32)t1 > (s32)0) {
        r0 = (((s32)r2 > (s32)8) ? 0xd9006405 : r0);
        if ((s32)r2 <= (s32)8) {
            return sub_316914(r0, r1, r2, r3);
        }
    }
    return r0;
}

// 0x31d9b0: machine-generated draft
// not decompiled yet: sub_10EF9C, sub_10F924, sub_116ED4, sub_11819C, sub_1181B0, sub_11827C, sub_125C34, sub_130380, sub_316540, sub_31A08C, sub_31A338, sub_31A364, sub_31A390, sub_31DDC0, sub_31DDD4, sub_31DE4C, sub_3202E8, sub_32037C, sub_3206A0
GFUNC(0x31d9b0, u32, sub_31D9B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t8{}, t9{};
    float t55{};
    bool cnd_31dbbc{}, cnd_31dbcc{}, cnd_31dbe4{}, cnd_31dc60{};
    u32 fl_31dbbca{}, fl_31dbbcb{}, fl_31dbcca{}, fl_31dbccb{};
    const Frame fr(136, 16);   // 120 bytes of locals, 4 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x78);
    *G<u32>(fr + 0x38) = 0;
    t2 = (u32)sub_10EF9C();
    t3 = (u32)sub_31DE4C(0);
    r4 = 0;
    r7 = r0;
    r9 = r3;
    r10 = t1;
    r14 = 0;
    r11 = t2;
    r1 = 0;
    r0 = t3;
    if (t2 == 0x63) goto L_31db44;
    t4 = (u32)sub_3202E8(0, 0, r2);
    t5 = (u32)sub_31DDC0();
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r11 == 0x62) goto L_31db74;
    t6 = (u32)sub_31A338();
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_31d9f8:
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x48);
    t8 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x18) = t8;
    t9 = *G<u32>(fr + 0x80);
    t10 = *G<u32>(fr + 0x84);
    *G<u32>(fr + 4) = fr + 0x10;
    *G<u32>(fr + 8) = t9;
    *G<u32>(fr + 0xc) = t10;
    *G<u32>(fr + 0) = fr + 0x1c;
    t11 = *G<u32>(fr + 0x14);
    t13 = (u32)sub_130380(fr + 0x20, fr + 0x24, t11, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r1 = 0xfbc00000;
    r6 = 1;
    r8 = 1;
    r14 = 0;
    r5 = t13;
    if (0xfbc00000 != (t13 << 0x16)) {
        r0 = r5 & 0x80000000;
        if (!((s32)(r5 & 0x80000000) < 0)) {
            t14 = *G<u32>(0x54d0c0);
            r0 = 0x54d078;
            r12 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(fr + 0x10);
                t16 = *G<u32>(fr + 0x18);
                *G<u32>(fr + 8) = t15;
                t17 = *G<u32>(fr + 0x1c);
                *G<u32>(fr + 0) = t16;
                *G<u32>(fr + 4) = t17;
                t18 = *G<u32>(fr + 0x14);
                t19 = *G<u32>(fr + 0x20);
                t20 = *G<u32>(fr + 0x24);
                t22 = fcallx(r12, *G<u32>(r0 + 0x88), t19, t20, t18, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
                t55 = xr.s0;
                r2 = 0;
                r1 = 0;
                r4 = fr + 0x20;
                r3 = 0;
                r0 = t22;
                r14 = 0;
                f0 = t55;
                r8 = t22;
            }
        }
        t23 = *G<u32>(fr + 0x20);
        if (r9 != 0) { t24 = *G<u32>(fr + 0x1c); }
        t25 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x38) = t23;
        if (r9 != 0) { *G<u32>(r9) = ((r9 != 0) ? t24 : r1); }
        if (r10 != 0) { t26 = *G<u32>(fr + 0x10); }
        if (r10 != 0) { *G<u32>(r10) = ((r10 != 0) ? t26 : t23); }
        r0 = ((r10 != 0) ? t26 : t23);
        r1 = ((r9 != 0) ? t24 : r1);
        r4 = t25;
        r6 = r8;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 == 0) goto L_31d9f8;
    if (r7 != 0) { t27 = *G<u32>(fr + 0x38); }
    if (r7 != 0) { *G<u32>(r7) = ((r7 != 0) ? t27 : r0); }
    r0 = r5 & 0x80000000;
    if (!((s32)(r5 & 0x80000000) < 0)) {
        if (!((r4 == 1) || (r4 == 0xb))) {
            if (!((r4 == 0xa) || (r4 == 0xc))) {
                if (!((r4 == 0xd) || (r4 == 0xf))) {
                    if (!((r4 == 0xe) || (r4 == 0x11))) {
                        if ((r4 != 0x40) && (r4 != 0x41)) goto L_31d9f8;
                    }
                }
            }
        }
        t28 = (u32)sub_10F924();
        r0 = t28;
        r1 = 0;
        r14 = 0;
    }
    r0 = ((0xfbc00000 == (r5 << 0x16)) ? 0xffffffff : 0xfbc00000);
    if (0xfbc00000 == (r5 << 0x16)) goto L_31db6c;
    t29 = (u32)sub_3206A0();
    r0 = t29;
    r14 = 0;
    if (t29 == 0) goto L_31db88;
    goto L_31dbbc;
L_31db44:
    if (r7 != 0) { *G<u32>(r7) = r4; }
    if (r9 != 0) { *G<u32>(r9) = r4; }
    if (r10 != 0) {
        t30 = *G<u32>(0x54d010);
        *G<u32>(r10) = t30;
        r0 = t30;
    }
    r0 = 0;
L_31db6c:
    return r0;
L_31db74:
    t31 = (u32)sub_31DE4C(0);
    r0 = t31;
    r1 = 0;
    r14 = 0;
    goto L_31d9f8;
L_31db88:
    if (r11 != 3) {
        if (!((r4 == 0xc) || (r4 == 1))) {
            t32 = (u32)sub_31DDD4(1);
            t33 = (u32)sub_11827C();
            if ((t33 >> 0x1f) != 0) { t34 = (u32)sub_32037C(t33, 0x31dbb8); }
            r0 = (((t33 >> 0x1f) != 0) ? t34 : t33);
            r1 = 0x31dbb8;
            r2 = t33 >> 0x1f;
            r3 = 0;
            r14 = 0;
        }
    }
L_31dbbc:
    cnd_31dbbc = r4 == 0xe;
    fl_31dbbca = r4;
    fl_31dbbcb = 0xe;
    r4 = ((r4 == 0xe) ? 6 : r4);
    if (cnd_31dbbc) goto L_31dc08;
    if ((s32)fl_31dbbca >= (s32)fl_31dbbcb) goto L_31dc58;
    cnd_31dbcc = r4 == 0xb;
    fl_31dbcca = r4;
    fl_31dbccb = 0xb;
    r4 = ((r4 == 0xb) ? 3 : r4);
    if (cnd_31dbcc) goto L_31dc08;
    if ((s32)fl_31dbcca < (s32)fl_31dbccb) {
        if (r4 == 1) goto L_31dc08;
        cnd_31dbe4 = r4 == 0xa;
        r4 = ((r4 == 0xa) ? 2 : r4);
        if (cnd_31dbe4) goto L_31dc08;
    } else {
        if (r4 == 0xc) goto L_31dc7c;
        if (r4 == 0xd) goto L_31dc9c;
    }
L_31dc04:
    r4 = 1;
L_31dc08:
    t35 = (u32)sub_31A08C(1, 0, r2, r3, f0);
    if ((r11 == 0xe) || (r11 == 5)) { t36 = (u32)sub_316540((((r11 == 0xe) || (r11 == 5)) ? 1 : t35)); }
    if ((r11 == 0xe) || (r11 == 5)) { t37 = xr.r1; }
    t38 = (((r11 == 0xe) || (r11 == 5)) ? t36 : (((r11 == 0xe) || (r11 == 5)) ? 1 : t35));
    r0 = t38;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r4 == 1) || (r4 == 2)) goto L_31dca4;
    if ((r4 == 3) || (r4 == 4)) goto L_31dca4;
    if ((r4 == 5) || (r4 == 6)) goto L_31dca4;
    t39 = (((r4 != 9) && (r4 != 0x40)) ? (r4 == 0x41) : ((r4 == 9) || (r4 == 0x40)));
    if (t39 != 0) goto L_31dca4;
    goto L_31dcec;
L_31dc58:
    if (r4 == 0xf) goto L_31dcf8;
    cnd_31dc60 = r4 == 0x11;
    r4 = ((r4 == 0x11) ? 9 : r4);
    if (cnd_31dc60) goto L_31dca4;
    if ((r4 == 0x40) || (r4 == 0x41)) goto L_31dc08;
    goto L_31dc04;
L_31dc7c:
    t40 = (u32)sub_116ED4(0, r1, r2, r3, f0);
    t41 = (u32)sub_11819C();
    r4 = 4;
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_31dca4;
L_31dc9c:
    t42 = (u32)sub_116ED4(0, r1, r2, r3, f0);
    r4 = 5;
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_31dca4:
    t43 = (u32)sub_3206A0();
    r5 = ((t43 == 0) ? 0x10 : 0);
    r0 = t43;
    r14 = 0;
    if (t43 != 0) {
        r5 = ((r0 == 1) ? 0x20 : r5);
        if (r0 != 1) {
            r5 = ((r0 == 2) ? 0x40 : r5);
            if (r0 != 2) {
                r5 = ((r0 == 3) ? 0x80 : r5);
            }
        }
    }
    t44 = (u32)sub_31A364(r5);
    t45 = (u32)sub_31A338();
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_31dcec:
    if (r4 != 7) goto L_31dd28;
    goto L_31dd1c;
L_31dcf8:
    t46 = (u32)sub_31A390(1);
    t47 = (u32)sub_125C34(1);
    r4 = 7;
    r0 = t47;
    r1 = 0;
    r14 = 0;
    goto L_31dc08;
L_31dd1c:
    t48 = (u32)sub_1181B0(1, 1);
    r1 = 0;
    r0 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_31dd28:
    if (!((r11 == 0xe) || (r11 == 4))) {
        if ((r11 != 5) && (r11 != 0x12)) goto L_31dd90;
    }
    if ((r4 != 4) && (r4 != 5)) { t49 = (u32)sub_31DDD4((((r4 != 4) && (r4 != 5)) ? 1 : r0)); }
    t50 = (((r4 != 4) && (r4 != 5)) ? t49 : (((r4 != 4) && (r4 != 5)) ? 1 : r0));
    t51 = (u32)sub_3206A0();
    r0 = t51;
    r14 = 0;
    if (t51 == 0) {
        if (r4 != 7) {
            t52 = (u32)sub_31A390(0);
            t53 = (u32)sub_31A364(1);
            t54 = (u32)sub_31A338();
            r0 = t54;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
L_31dd90:
    return r4;
}

// 0x31ddc0: machine-generated draft
GFUNC(0x31ddc0, u32, sub_31DDC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d029) = 0;
    return 0;
}

// 0x31ddd4: machine-generated draft
// not decompiled yet: sub_117E18, sub_117E80, sub_32037C
GFUNC(0x31ddd4, u32, sub_31DDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    r1 = 0x54d008;
    if (r0 == 0) goto L_31de00;
    *G<u8>(r1 + 3) = 1;
    t1 = (u32)sub_117E18();
    r0 = t1;
    r1 = 0x31ddf8;
    r2 = t1 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) goto L_31de38;
L_31ddfc:
    return r0;
L_31de00:
    t2 = *G<u8>(r1 + 3);
    r0 = t2;
    if (t2 == 0) goto L_31ddfc;
    *G<u8>(r1 + 3) = 0;
    t3 = (u32)sub_117E80();
    r0 = t3;
    r1 = ((t3 != 0xd8a02a05) ? 0xd9001bf7 : 0xd8a02a05);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t3 == 0xd8a02a05) || (t3 == ((t3 != 0xd8a02a05) ? 0xd9001bf7 : 0xd8a02a05))) goto L_31ddfc;
    r1 = 0x31de34;
    r2 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) goto L_31ddfc;
L_31de38:
    return sub_32037C(r0, r1);
}

// 0x31de4c: machine-generated draft
GFUNC(0x31de4c, u32, sub_31DE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d032) = r0;
    return r0;
}

// 0x31de5c: machine-generated draft
// not decompiled yet: sub_118324, sub_3164DC, sub_3164FC, sub_31D9B0, sub_31DE4C, sub_31DFD0, sub_3202CC, sub_32030C, sub_32037C, sub_3203E4
GFUNC(0x31de5c, u32, sub_31DE5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t20{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 != 0) { *G<u8>(r1) = 0; }
    t1 = (u32)sub_3202CC();
    r5 = r1;
    r4 = 0;
    r6 = 0;
    r7 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_3203E4(0, 0, r2);
        t3 = (u32)sub_3164FC(0x400, fr + 0);
        if ((t3 >> 0x1f) != 0) { t5 = (u32)sub_32037C(t3, 0x31dea0); }
        t6 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u8>(fr + 0);
        r8 = 0x400;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_31dfb0;
    }
    t8 = (u32)sub_3164DC();
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_3203E4(0, 0, r2);
        t10 = (u32)sub_3164FC(0x200, fr + 0);
        if ((t10 >> 0x1f) != 0) { t12 = (u32)sub_32037C(t10, 0x31dee4); }
        t13 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = *G<u8>(fr + 0);
        r8 = 0x200;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) goto L_31dfb0;
    }
    t15 = (u32)sub_31DE4C(3);
    r0 = t15;
    r1 = 0;
    r14 = 0;
    r8 = 0xc8a0cff0;
    r9 = 0xe0a0cc08;
    r10 = 0xc8a0cc02;
L_31df14:
    t16 = (u32)sub_3203E4(0, 0, r2);
    t17 = (u32)sub_118324(r7);
    t18 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (((t17 != r8) && (t17 != r9)) ? (t17 == r10) : ((t17 == r8) || (t17 == r9)));
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t17;
    if (t19 == 0) {
        if (r4 == 0) goto L_31df80;
        goto L_31dfb0;
    }
    t20 = (u64)0xa * (u64)0xf4240;
    t21 = (u32)sub_31DFD0((u32)t20, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t20 >> 32)), 0, 0);
    t22 = xr.r1;
    r1 = t22;
    r3 = 0;
    r2 = 0;
    r0 = t21;
    r4 = (u32)(t20 >> 32);
    r14 = 0;
    goto L_31df14;
L_31df80:
    t23 = *G<u32>(0x54d018);
    t24 = *G<u32>(0x54d01c);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 8) = t23;
    *G<u32>(fr + 0xc) = t24;
    t25 = (u32)sub_31D9B0(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    if (r5 != 0) { *G<u8>(r5) = t25; }
    r0 = t25;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_31dfb0:
    return r4;
}

// 0x31dfd0: machine-generated draft
// not decompiled yet: sub_120FFC, sub_312478
EXTRA_RESULTS(0x31dfd0, 2)
GFUNC(0x31dfd0, u32, sub_31DFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    u64 t3{}, t4{};
    t1 = r1;
    t2 = ((r0 >= 0x3477) ? 0 : 1);
    r2 = (t1 - 0) - t2;
    if (!(((s64)(s32)t1 - (s32)0 - t2) < 0)) {
        return sub_312478(r0, r1, r2, r3);
    }
    t3 = (u64)r0 * (u64)0x44a2fa85;
    t4 = (u64)r1 * (u64)0x44a2fa85;
    return sub_120FFC((u32)(t3 >> 32) + (u32)t4);
}

// 0x31e024: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x31e024, u32, sub_31E024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31e06c{};
    t1 = (u32)sub_320294(r0 + 0xc, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 8);
    r5 = r1;
    r7 = r0;
    r9 = r2;
    r10 = r3;
    r6 = r0 + 0xc;
    r12 = t3;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r12);
        t5 = *G<u32>(r7 + 4);
        r4 = t4;
        r1 = t5;
        r8 = ((t4 != 0) ? (r9 + r10) : r8);
        if (t4 == 0) goto L_31e158;
    L_31e06c:
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4 + 0xc);
        cnd_31e06c = r8 > (r1 - (t7 + t6));
        r0 = t6;
        r2 = t7 + t6;
        r1 = r1 - (t7 + t6);
        if (!(cnd_31e06c)) {
            r3 = r4;
        } else {
            r1 = r0 - r10;
            if (r12 != r4) {
                t8 = *G<u32>(r4);
                r4 = t8;
                if (t8 != 0) goto L_31e06c;
                goto L_31e158;
            }
        }
    }
    if (r3 != 0) {
        t9 = *G<u32>(r3 + 8);
        t10 = *G<u32>(r3 + 0xc);
        if (r12 != 0) { t11 = *G<u32>(r12); }
        if (((r12 == 0) ? 0 : ((r12 != 0) ? t11 : (t9 + t10))) != r3) { t12 = *G<u32>(r3 + 4); }
        t13 = ((((r12 == 0) ? 0 : ((r12 != 0) ? t11 : (t9 + t10))) != r3) ? t12 : ((r12 == 0) ? 0 : ((r12 != 0) ? t11 : (t9 + t10))));
        t14 = (((r12 == 0) ? 0 : ((r12 != 0) ? t11 : (t9 + t10))) == r3) || (t13 == 0);
        r0 = t13;
        r1 = r3;
        r8 = (t9 + t10) + r10;
        if (t14 == 0) {
            if (r12 == r0) {
                if (r12 == 0) { *G<u32>(r5 + 4) = r5; }
                if (r12 == 0) { *G<u32>(r5) = r5; }
                r0 = r5;
                if (r12 != 0) {
                    *G<u32>(r5 + 4) = r12;
                    *G<u32>(*G<u32>(r12) + 4) = r5;
                    t16 = *G<u32>(r12);
                    *G<u32>(r5) = t16;
                    *G<u32>(r12) = r5;
                    r2 = t16;
                }
                *G<u32>(r7 + 8) = r0;
                goto L_31e1c4;
            }
            *G<u32>(r5 + 4) = r0;
            *G<u32>(*G<u32>(r0) + 4) = r5;
            t18 = *G<u32>(r0);
            *G<u32>(r5) = t18;
            *G<u32>(r0) = r5;
            r2 = t18;
            goto L_31e1c4;
        }
        if (r12 == 0) goto L_31e1b8;
        *G<u32>(r5 + 4) = r12;
        *G<u32>(*G<u32>(r12) + 4) = r5;
        t20 = *G<u32>(r12);
        *G<u32>(r5) = t20;
        *G<u32>(r12) = r5;
        r1 = t20;
        goto L_31e1c4;
    }
L_31e158:
    r8 = *G<u32>(r7);
    if (r12 != 0) {
        t22 = *G<u32>(r12 + 8);
        r0 = t22;
        r1 = (r8 + r9) + r10;
        if (((r8 + r9) + r10) > t22) goto L_31e1a8;
        *G<u32>(r5 + 4) = r12;
        *G<u32>(*G<u32>(r12) + 4) = r5;
        t24 = *G<u32>(r12);
        *G<u32>(r5) = t24;
        *G<u32>(r12) = r5;
        *G<u32>(r7 + 8) = r5;
        r2 = t24;
        goto L_31e1c4;
    }
    t25 = *G<u32>(r7 + 4);
    r1 = t25;
    r0 = r8 + r9;
    if (t25 >= (r8 + r9)) goto L_31e1b8;
L_31e1a8:
    t26 = (u32)sub_320240(r6);
    return 0;
L_31e1b8:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r7 + 8) = r5;
L_31e1c4:
    *G<u32>(r5 + 8) = r8;
    *G<u32>(r5 + 0xc) = r9;
    t28 = (u32)sub_320240(r6);
    return r8;
}

// 0x31e028: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x31e028, u32, sub_31E028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31e06c{};
    t1 = (u32)sub_320294(r0 + 0xc, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 8);
    r5 = r1;
    r7 = r0;
    r9 = r2;
    r10 = r3;
    r6 = r0 + 0xc;
    r12 = t3;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r12);
        t5 = *G<u32>(r7 + 4);
        r4 = t4;
        r1 = t5;
        r8 = ((t4 != 0) ? (r9 + r10) : r8);
        if (t4 == 0) goto L_31e158;
    L_31e06c:
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4 + 0xc);
        cnd_31e06c = r8 > (r1 - (t7 + t6));
        r0 = t6;
        r2 = t7 + t6;
        r1 = r1 - (t7 + t6);
        if (!(cnd_31e06c)) {
            r3 = r4;
        } else {
            r1 = r0 - r10;
            if (r12 != r4) {
                t8 = *G<u32>(r4);
                r4 = t8;
                if (t8 != 0) goto L_31e06c;
                goto L_31e158;
            }
        }
    }
    if (r3 != 0) {
        t9 = *G<u32>(r3 + 8);
        t10 = *G<u32>(r3 + 0xc);
        if (r12 != 0) { t11 = *G<u32>(r12); }
        if (((r12 == 0) ? 0 : ((r12 != 0) ? t11 : (t9 + t10))) != r3) { t12 = *G<u32>(r3 + 4); }
        t13 = ((((r12 == 0) ? 0 : ((r12 != 0) ? t11 : (t9 + t10))) != r3) ? t12 : ((r12 == 0) ? 0 : ((r12 != 0) ? t11 : (t9 + t10))));
        t14 = (((r12 == 0) ? 0 : ((r12 != 0) ? t11 : (t9 + t10))) == r3) || (t13 == 0);
        r0 = t13;
        r1 = r3;
        r8 = (t9 + t10) + r10;
        if (t14 == 0) {
            if (r12 == r0) {
                if (r12 == 0) { *G<u32>(r5 + 4) = r5; }
                if (r12 == 0) { *G<u32>(r5) = r5; }
                r0 = r5;
                if (r12 != 0) {
                    *G<u32>(r5 + 4) = r12;
                    *G<u32>(*G<u32>(r12) + 4) = r5;
                    t16 = *G<u32>(r12);
                    *G<u32>(r5) = t16;
                    *G<u32>(r12) = r5;
                    r2 = t16;
                }
                *G<u32>(r7 + 8) = r0;
                goto L_31e1c4;
            }
            *G<u32>(r5 + 4) = r0;
            *G<u32>(*G<u32>(r0) + 4) = r5;
            t18 = *G<u32>(r0);
            *G<u32>(r5) = t18;
            *G<u32>(r0) = r5;
            r2 = t18;
            goto L_31e1c4;
        }
        if (r12 == 0) goto L_31e1b8;
        *G<u32>(r5 + 4) = r12;
        *G<u32>(*G<u32>(r12) + 4) = r5;
        t20 = *G<u32>(r12);
        *G<u32>(r5) = t20;
        *G<u32>(r12) = r5;
        r1 = t20;
        goto L_31e1c4;
    }
L_31e158:
    r8 = *G<u32>(r7);
    if (r12 != 0) {
        t22 = *G<u32>(r12 + 8);
        r0 = t22;
        r1 = (r8 + r9) + r10;
        if (((r8 + r9) + r10) > t22) goto L_31e1a8;
        *G<u32>(r5 + 4) = r12;
        *G<u32>(*G<u32>(r12) + 4) = r5;
        t24 = *G<u32>(r12);
        *G<u32>(r5) = t24;
        *G<u32>(r12) = r5;
        *G<u32>(r7 + 8) = r5;
        r2 = t24;
        goto L_31e1c4;
    }
    t25 = *G<u32>(r7 + 4);
    r1 = t25;
    r0 = r8 + r9;
    if (t25 >= (r8 + r9)) goto L_31e1b8;
L_31e1a8:
    t26 = (u32)sub_320240(r6);
    return 0;
L_31e1b8:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r7 + 8) = r5;
L_31e1c4:
    *G<u32>(r5 + 8) = r8;
    *G<u32>(r5 + 0xc) = r9;
    t28 = (u32)sub_320240(r6);
    return r8;
}

// 0x31e1d8: machine-generated draft
GFUNC(0x31e1d8, u32, sub_31E1D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d09c) = r0;
    *G<u32>(0x54d0dc) = r1;
    return r0;
}
