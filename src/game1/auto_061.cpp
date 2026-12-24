// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x24b580: machine-generated draft
GFUNC(0x24b580, u32, sub_24B580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 14, r0, *G<u32>(*G<u32>(r1) + 0x38), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_24b5c4;
L_24b5b0:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_24b5c4:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_24b5b0;
    return r0;
}

// 0x24b5d4: machine-generated draft
// not decompiled yet: sub_1C6110
GFUNC(0x24b5d4, u32, sub_24B5D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t59{}, t60{}, t61{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t73{}, t77{}, t78{}, t79{}, t80{}, t81{}, t83{}, t84{}, t87{};
    bool cnd_24b6d0{}, cnd_24b734{}, cnd_24b754{}, cnd_24b780{}, cnd_24b788{}, cnd_24b818{}, cnd_24b860{}, cnd_24b8c0{}, cnd_24b8dc{};
    *G<u32>(r0) = 0x2e1660;
    t1 = (u32)sub_1C6110(r0, 0, 0, r3, f0, f1);
    t2 = *G<u32>(r0 + 0x174);
    r4 = r0 + 0x174;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r10 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0xc);
        t4 = *G<u32>(r4 + 4);
        r1 = ((t3 != 0) ? (t3 + (r6 + 0xc)) : t3);
        r5 = t4;
        r0 = r6 + 0xc;
        if (!((t3 == 0) || ((t3 + (r6 + 0xc)) == 0))) {
            t7 = vcall(r5, 3, r1, *G<u32>(*G<u32>(r5) + 0xc), r3);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = vcall(r5, 3, r6, *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x174) = 0x2e1b14;
    t11 = *G<u32>(r4 - 4);
    r0 = 0x2e1b14;
    r8 = r4 - 0x174;
    r4 = t11;
    if (t11 != 0) {
        t14 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t18 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r8 + 0x170) = r10;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = 0x2e15dc;
    t19 = *G<u32>(r8 + 0x130);
    r0 = 0x2e15dc;
    r9 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(r9 + 8);
        t21 = *G<u32>(r9 + 0xc);
        r4 = t20;
        r7 = t21;
        if (t20 != t21) {
        L_24b69c:
            t22 = *G<u32>(r4);
            t23 = *G<u32>(t22 + 4);
            r5 = t22;
            r6 = t23;
            if (t23 != 0) {
                t26 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t29 = vcall(r6, 3, r5);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_24b6d0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_24b6d0) goto L_24b69c;
        }
        t30 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t30;
        t31 = *G<u32>(r9 + 4);
        r1 = t30;
        r0 = t31;
        if (!((t31 == 0) || (t30 == 0))) {
            t34 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t34;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t35 = *G<u32>(r9);
        t38 = vcall(t35, 3, r9, *G<u32>(*G<u32>(t35) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t39 != 0) { t40 = *G<u32>(((t39 != 0) ? (t39 + 0x18) : r1)); }
    if (t39 != 0) { t41 = *G<u32>(((t39 != 0) ? (t39 + 0x18) : r1) + 4); }
    r3 = t39;
    r0 = 0x2e1c2c;
    r1 = ((t39 != 0) ? t40 : ((t39 != 0) ? (t39 + 0x18) : r1));
    r2 = ((t39 != 0) ? t41 : r2);
    if (t39 != 0) {
    L_24b734:
        if (r1 != r2) { t42 = *G<u32>(r1); }
        t43 = (((r1 != r2) && (((r1 != r2) ? t42 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_24b734 = (r1 != r2) && (((r1 != r2) ? t42 : r12) != r8);
        r12 = ((r1 != r2) ? t42 : r12);
        r1 = t43;
        if (cnd_24b734) goto L_24b734;
        r0 = r1;
        if (r1 != r2) {
            cnd_24b754 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_24b754)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t44 = *G<u32>(r1);
                    if (t44 != r8) { *G<u32>(r0) = t44; }
                    r12 = t44;
                    r1 = r1 + 4;
                    r0 = ((t44 != r8) ? (r0 + 4) : r0);
                }
                cnd_24b780 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_24b780)) {
                L_24b788:
                    t45 = *G<u32>(r1);
                    if (t45 != r8) { *G<u32>(r0) = t45; }
                    t46 = *G<u32>(r1 + 4);
                    if (t46 != r8) { *G<u32>(((t45 != r8) ? (r0 + 4) : r0)) = t46; }
                    t47 = ((t46 != r8) ? (((t45 != r8) ? (r0 + 4) : r0) + 4) : ((t45 != r8) ? (r0 + 4) : r0));
                    cnd_24b788 = r2 != 1;
                    r12 = t46;
                    r0 = t47;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_24b788) goto L_24b788;
                }
            }
        }
        t48 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t48 == r0) ? 0 : ((t48 != r0) ? 1 : t48)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t48 == r0) ? 0 : ((t48 != r0) ? 1 : t48));
    }
    t49 = *G<u32>(r8 + 0x34);
    r9 = t49;
    if (t49 != 0) {
        t50 = *G<u32>(r9 + 8);
        t51 = *G<u32>(r9 + 0xc);
        r4 = t50;
        r7 = t51;
        if (t50 != t51) {
        L_24b7e4:
            t52 = *G<u32>(r4);
            t53 = *G<u32>(t52 + 4);
            r5 = t52;
            r6 = t53;
            if (t53 != 0) {
                t56 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t59 = vcall(r6, 3, r5);
                r0 = t59;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_24b818 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_24b818) goto L_24b7e4;
        }
        t60 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t60;
        t61 = *G<u32>(r9 + 4);
        r1 = t60;
        r0 = t61;
        if (!((t61 == 0) || (t60 == 0))) {
            t64 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t64;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t65 = *G<u32>(r9);
        t68 = vcall(t65, 3, r9, *G<u32>(*G<u32>(t65) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t69 = *G<u32>(r8 + 0x28);
    if (t69 != 0) { t70 = *G<u8>(r8 + 0x2c); }
    cnd_24b860 = (t69 == 0) || (((t69 != 0) ? t70 : r0) == 0);
    r4 = t69;
    r8 = r8 + 0x28;
    r0 = ((t69 != 0) ? t70 : r0);
    if (!(cnd_24b860)) {
        t73 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t77 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = *G<u32>(r8 - 0x10);
    t79 = *G<u32>(r8 - 0xc);
    t80 = (((s32)(1 + (u32)((s32)(t79 - t78) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t79 - t78) >> 2)) : (t79 - t78));
    r0 = t78;
    r2 = 1;
    r3 = t80;
    r12 = r8 - 0x18;
    r1 = 1;
    r4 = 1 + (u32)((s32)(t79 - t78) >> 2);
    if ((s32)(1 + (u32)((s32)(t79 - t78) >> 2)) > (s32)1) {
    L_24b8c0:
        t81 = *G<u32>(r0);
        if (t81 != 0) { *G<u32>(t81 + 0xc) = r10; }
        cnd_24b8c0 = (s32)r3 > (s32)(r1 + 1);
        r2 = t81;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_24b8c0) goto L_24b8c0;
    }
    *G<u32>(r12 + 0xc) = *G<u32>(r12 + 8);
    t83 = *G<u32>(r12 + 4);
    if (t83 != 0) { t84 = *G<u32>(r12 + 8); }
    cnd_24b8dc = (t83 == 0) || (((t83 != 0) ? t84 : r1) == 0);
    r0 = t83;
    r4 = r12 + 4;
    r1 = ((t83 != 0) ? t84 : r1);
    if (!(cnd_24b8dc)) {
        t87 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t87;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x24b920: machine-generated draft
// not decompiled yet: sub_207FF0
GFUNC(0x24b920, u32, sub_24B920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{};
    *G<u32>(r0) = 0x2e169c;
    t1 = (u32)sub_207FF0(r0 + 0x38, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 8) = *G<u32>(t1 - 0xc);
    t3 = *G<u32>(t1 - 0x10);
    if (t3 != 0) { t4 = *G<u32>(t1 - 0xc); }
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 0x10;
    if (!((t3 == 0) || (t4 == 0))) {
        t7 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t18 = xr.s3;
        t17 = xr.s2;
        t16 = xr.s1;
        t15 = xr.s0;
        r2 = 0;
        r0 = t7;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t15;
        f1 = t16;
        f2 = t17;
        f3 = t18;
    }
    t8 = *G<u32>(r4 - 0x10);
    t9 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t9;
    if (t8 != 0) { t10 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t8;
    r1 = ((t8 != 0) ? t10 : t9);
    if (!((t8 == 0) || (((t8 != 0) ? t10 : t9) == 0))) {
        t13 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t22 = xr.s3;
        t21 = xr.s2;
        t20 = xr.s1;
        t19 = xr.s0;
        r2 = 0;
        r0 = t13;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t19;
        f1 = t20;
        f2 = t21;
        f3 = t22;
    }
    t14 = (u32)sub_207FF0(r4 - 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t14 - 8;
}

// 0x24c7d8: machine-generated draft
GFUNC(0x24c7d8, u32, sub_24C7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 16, r0, *G<u32>(*G<u32>(r1) + 0x40), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_24c81c;
L_24c808:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_24c81c:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_24c808;
    return r0;
}

// 0x24cbbc: machine-generated draft
GFUNC(0x24cbbc, u32, sub_24CBBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t22{}, t23{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t51{}, t52{}, t53{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t65{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t79{};
    bool cnd_24cc6c{}, cnd_24ccd0{}, cnd_24ccf0{}, cnd_24cd24{}, cnd_24cdb4{}, cnd_24cdfc{}, cnd_24ce5c{}, cnd_24ce78{};
    t1 = *G<u32>(r0 + 0x180);
    *G<u32>(r0) = 0x2e16ac;
    r4 = r0;
    r1 = t1;
    r0 = 0x2e16ac;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        t5 = vcallx(t2, 3, r1, *G<u32>(*G<u32>(t2) + 0xc), r3, f0, f1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x184);
    r1 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r4 + 4);
        t10 = vcall(t7, 3, r1, *G<u32>(*G<u32>(t7) + 0xc), r3);
        r0 = t10;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x15c) = 0x2e25e0;
    *G<u32>(r4) = 0x2e15dc;
    t11 = *G<u32>(r4 + 0x130);
    r1 = 0x2e25e0;
    r0 = 0x2e15dc;
    r8 = r4;
    r9 = t11;
    r10 = 0;
    if (t11 != 0) {
        t12 = *G<u32>(r9 + 8);
        t13 = *G<u32>(r9 + 0xc);
        r4 = t12;
        r7 = t13;
        if (t12 != t13) {
        L_24cc38:
            t14 = *G<u32>(r4);
            t15 = *G<u32>(t14 + 4);
            r5 = t14;
            r6 = t15;
            if (t15 != 0) {
                t18 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t21 = vcall(r6, 3, r5);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_24cc6c = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_24cc6c) goto L_24cc38;
        }
        t22 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t22;
        t23 = *G<u32>(r9 + 4);
        r1 = t22;
        r0 = t23;
        if (!((t23 == 0) || (t22 == 0))) {
            t26 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t27 = *G<u32>(r9);
        t30 = vcall(t27, 3, r9, *G<u32>(*G<u32>(t27) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t31 != 0) { t32 = *G<u32>(((t31 != 0) ? (t31 + 0x18) : r1)); }
    if (t31 != 0) { t33 = *G<u32>(((t31 != 0) ? (t31 + 0x18) : r1) + 4); }
    r3 = t31;
    r0 = 0x2e1c2c;
    r1 = ((t31 != 0) ? t32 : ((t31 != 0) ? (t31 + 0x18) : r1));
    r2 = ((t31 != 0) ? t33 : r2);
    if (t31 != 0) {
    L_24ccd0:
        if (r1 != r2) { t34 = *G<u32>(r1); }
        t35 = (((r1 != r2) && (((r1 != r2) ? t34 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_24ccd0 = (r1 != r2) && (((r1 != r2) ? t34 : r12) != r8);
        r12 = ((r1 != r2) ? t34 : r12);
        r1 = t35;
        if (cnd_24ccd0) goto L_24ccd0;
        r0 = r1;
        if (r1 != r2) {
            cnd_24ccf0 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = r2 - (r0 + 4);
            r2 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            if (!(cnd_24ccf0)) {
                r2 = r12 << 0x1d;
                if (((s32)(r12 << 0x1d) < 0)) {
                    t36 = *G<u32>(r1);
                    if (t36 != r8) { *G<u32>(r0) = t36; }
                    r2 = t36;
                    r1 = r1 + 4;
                    r0 = ((t36 != r8) ? (r0 + 4) : r0);
                }
                r2 = (u32)((s32)r12 >> 3);
                if ((u32)((s32)r12 >> 3) != 0) {
                L_24cd24:
                    t37 = *G<u32>(r1);
                    if (t37 != r8) { *G<u32>(r0) = t37; }
                    t38 = *G<u32>(r1 + 4);
                    if (t38 != r8) { *G<u32>(((t37 != r8) ? (r0 + 4) : r0)) = t38; }
                    t39 = ((t38 != r8) ? (((t37 != r8) ? (r0 + 4) : r0) + 4) : ((t37 != r8) ? (r0 + 4) : r0));
                    cnd_24cd24 = r2 != 1;
                    r12 = t38;
                    r0 = t39;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_24cd24) goto L_24cd24;
                }
            }
        }
        t40 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t40 == r0) ? 0 : ((t40 != r0) ? 1 : t40)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t40 == r0) ? 0 : ((t40 != r0) ? 1 : t40));
    }
    t41 = *G<u32>(r8 + 0x34);
    r9 = t41;
    if (t41 != 0) {
        t42 = *G<u32>(r9 + 8);
        t43 = *G<u32>(r9 + 0xc);
        r4 = t42;
        r7 = t43;
        if (t42 != t43) {
        L_24cd80:
            t44 = *G<u32>(r4);
            t45 = *G<u32>(t44 + 4);
            r5 = t44;
            r6 = t45;
            if (t45 != 0) {
                t48 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t51 = vcall(r6, 3, r5);
                r0 = t51;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_24cdb4 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_24cdb4) goto L_24cd80;
        }
        t52 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t52;
        t53 = *G<u32>(r9 + 4);
        r1 = t52;
        r0 = t53;
        if (!((t53 == 0) || (t52 == 0))) {
            t56 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t56;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t57 = *G<u32>(r9);
        t60 = vcall(t57, 3, r9, *G<u32>(*G<u32>(t57) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t61 = *G<u32>(r8 + 0x28);
    if (t61 != 0) { t62 = *G<u8>(r8 + 0x2c); }
    cnd_24cdfc = (t61 == 0) || (((t61 != 0) ? t62 : r0) == 0);
    r4 = t61;
    r8 = r8 + 0x28;
    r0 = ((t61 != 0) ? t62 : r0);
    if (!(cnd_24cdfc)) {
        t65 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t69 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t70 = *G<u32>(r8 - 0x10);
    t71 = *G<u32>(r8 - 0xc);
    t72 = (((s32)(1 + (u32)((s32)(t71 - t70) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t71 - t70) >> 2)) : 1);
    r0 = t70;
    r12 = t72;
    r3 = t71 - t70;
    r1 = 1;
    r2 = r8 - 0x18;
    r4 = 1 + (u32)((s32)(t71 - t70) >> 2);
    if ((s32)(1 + (u32)((s32)(t71 - t70) >> 2)) > (s32)1) {
    L_24ce5c:
        t73 = *G<u32>(r0);
        if (t73 != 0) { *G<u32>(t73 + 0xc) = r10; }
        cnd_24ce5c = (s32)r12 > (s32)(r1 + 1);
        r3 = t73;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_24ce5c) goto L_24ce5c;
    }
    *G<u32>(r2 + 0xc) = *G<u32>(r2 + 8);
    t75 = *G<u32>(r2 + 4);
    if (t75 != 0) { t76 = *G<u32>(r2 + 8); }
    cnd_24ce78 = (t75 == 0) || (((t75 != 0) ? t76 : r1) == 0);
    r0 = t75;
    r4 = r2 + 4;
    r1 = ((t75 != 0) ? t76 : r1);
    if (!(cnd_24ce78)) {
        t79 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t79;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x24cebc: machine-generated draft
GFUNC(0x24cebc, u32, sub_24CEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24cec0: machine-generated draft
GFUNC(0x24cec0, u32, sub_24CEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2e16f0;
    *G<u32>(r0 + 0x38) = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x30);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x34); }
    r1 = ((t2 != 0) ? t3 : 0x2e16f0);
    r4 = r0 + 0x30;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : 0x2e16f0) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 - 0x10);
    t8 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t8;
    if (t7 != 0) { t9 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t7;
    r1 = ((t7 != 0) ? t9 : t8);
    if (!((t7 == 0) || (((t7 != 0) ? t9 : t8) == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x20) = 0x2e13a8;
    t13 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t13;
    t14 = *G<u32>(r4 - 0x10);
    if (t14 != 0) { t15 = *G<u32>(r4 - 0xc); }
    r0 = r4 - 0x10;
    r1 = ((t14 != 0) ? t15 : t13);
    r2 = t14;
    r4 = r4 - 0x20;
    if (!((t14 == 0) || (((t14 != 0) ? t15 : t13) == 0))) {
        t18 = vcall(r2, 3, r1, r2);
        r0 = t18;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x24cf68: machine-generated draft
GFUNC(0x24cf68, u32, sub_24CF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24cf6c: machine-generated draft
GFUNC(0x24cf6c, u32, sub_24CF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0xa0);
    r3 = t1 & 0x3fffffff;
    r2 = t2;
    if (t2 != (t1 & 0x3fffffff)) {
        t3 = *G<u32>(r0 + 0xc);
        *G<u32>(t3 + (r2 << 2)) = r1;
        t4 = *G<u32>(r0 + 0xa0);
        *G<u32>(r0 + 0xa0) = t4 + 1;
        r3 = t3;
        r1 = t4 + 1;
    }
    return r0;
}

// 0x24d1bc: machine-generated draft
GFUNC(0x24d1bc, u32, sub_24D1BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d1c0: machine-generated draft
GFUNC(0x24d1c0, u32, sub_24D1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_24d1e4{};
    t1 = *G<u32>(r0 + 8);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x164);
        t3 = *G<u32>(r1 + 0x168);
        r1 = r1 + 0x164;
        r4 = t2;
        r5 = t3;
        if (t2 != t3) {
        L_24d1e4:
            t4 = *G<u32>(r6 + 8);
            t5 = *G<u32>(r4);
            t8 = vcall(t4, 3, t5, *G<u32>(*G<u32>(t4) + 0xc), r3);
            cnd_24d1e4 = (r4 + 4) != r5;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_24d1e4) goto L_24d1e4;
        }
    }
    return r0;
}

// 0x24d20c: machine-generated draft
GFUNC(0x24d20c, u32, sub_24D20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d210: machine-generated draft
GFUNC(0x24d210, u32, sub_24D210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d214: machine-generated draft
GFUNC(0x24d214, u32, sub_24D214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d218: machine-generated draft
GFUNC(0x24d218, u32, sub_24D218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d21c: machine-generated draft
GFUNC(0x24d21c, u32, sub_24D21C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d220: machine-generated draft
GFUNC(0x24d220, u32, sub_24D220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_24d244{};
    t1 = *G<u32>(r0 + 8);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x164);
        t3 = *G<u32>(r1 + 0x168);
        r1 = r1 + 0x164;
        r4 = t2;
        r5 = t3;
        if (t2 != t3) {
        L_24d244:
            t4 = *G<u32>(r6 + 8);
            t5 = *G<u32>(r4);
            t8 = vcall(t4, 3, t5, *G<u32>(*G<u32>(t4) + 0xc), r3);
            cnd_24d244 = (r4 + 4) != r5;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_24d244) goto L_24d244;
        }
    }
    return r0;
}

// 0x24d268: machine-generated draft
GFUNC(0x24d268, u32, sub_24D268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_24d28c{};
    t1 = *G<u32>(r0 + 8);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x164);
        t3 = *G<u32>(r1 + 0x168);
        r1 = r1 + 0x164;
        r4 = t2;
        r5 = t3;
        if (t2 != t3) {
        L_24d28c:
            t4 = *G<u32>(r6 + 8);
            t5 = *G<u32>(r4);
            t8 = vcall(t4, 3, t5, *G<u32>(*G<u32>(t4) + 0xc), r3);
            cnd_24d28c = (r4 + 4) != r5;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_24d28c) goto L_24d28c;
        }
    }
    return r0;
}

// 0x24d2b4: machine-generated draft
GFUNC(0x24d2b4, u32, sub_24D2B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d2b8: machine-generated draft
GFUNC(0x24d2b8, u32, sub_24D2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d2bc: machine-generated draft
GFUNC(0x24d2bc, u32, sub_24D2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d2c0: machine-generated draft
GFUNC(0x24d2c0, u32, sub_24D2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t9{};
    bool cnd_24d2c0{};
    *G<u32>(r0) = 0x2e1740;
    t1 = *G<u32>(r0 + 8);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0xc); }
    cnd_24d2c0 = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r1 = 0x2e1740;
    r5 = r0 + 8;
    r4 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_24d2c0)) {
        t5 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, f0, f1);
        t9 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5 - 8;
}

// 0x24d4e8: machine-generated draft
GFUNC(0x24d4e8, u32, sub_24D4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0 + 0x54) = r1;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u32>(r0 + 0x48) = *G<u32>(r1 + 0x14);
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    t2 = *G<u8>(r1 + 0x10);
    r4 = r0;
    f1 = 1.0f;
    f0 = 0.0f;
    r1 = ((t2 == 0) ? 0x12f868 : r1);
    r0 = t2;
    if (t2 != 0) {
        r1 = ((r0 == 1) ? 0x12f7fc : r1);
        if (r0 != 1) goto L_24d534;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_24d534:
    *G<u8>(r4 + 0x58) = 1;
    t3 = *G<u32>(r4);
    t4 = *G<u32>(r4 + 8);
    t6 = vcallx(r4, 4, *G<u32>(t3 + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    return vcall(r4, 3, t4, 0, 0);
}

// 0x24d5cc: machine-generated draft
GFUNC(0x24d5cc, u32, sub_24D5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x24d9a4: machine-generated draft
GFUNC(0x24d9a4, u32, sub_24D9A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2e17cc;
    *G<u32>(r0 + 0x30) = 0x2e25e0;
    t1 = *G<u32>(r0 + 0x24);
    *G<u32>(r0 + 0x28) = t1;
    t2 = *G<u32>(r0 + 0x20);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x24); }
    r4 = r0;
    r1 = ((t2 != 0) ? t3 : t1);
    r2 = t2;
    r0 = r0 + 0x20;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t1) == 0))) {
        t6 = vcallx(r2, 3, r1, r2, *G<u32>(*G<u32>(r2) + 0xc), f0, f1);
        r0 = t6;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0x14);
    t8 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x18) = t7;
    if (t8 != 0) { t9 = *G<u32>(r4 + 0x14); }
    r1 = ((t8 != 0) ? t9 : t7);
    r2 = t8;
    r0 = r4 + 0x10;
    if (!((t8 == 0) || (((t8 != 0) ? t9 : t7) == 0))) {
        t12 = vcall(r2, 3, r1, r2);
        r0 = t12;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x24e7e0: machine-generated draft
GFUNC(0x24e7e0, u32, sub_24E7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x24e7e8: machine-generated draft
GFUNC(0x24e7e8, u32, sub_24E7E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x2e1820;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x2e1820;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x24e828: machine-generated draft
GFUNC(0x24e828, u32, sub_24E828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_24e85c{};
    t1 = *G<u32>(r0 + 0x1b8);
    *G<u32>(r0) = 0x2e1844;
    r1 = t1;
    r4 = r0;
    r0 = 0x2e1844;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x1b4);
        t5 = vcallx(t2, 3, r1, *G<u32>(*G<u32>(t2) + 0xc), r3, f0, f1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0;
    r1 = 0;
L_24e85c:
    t6 = *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x10);
    if (t6 != 0) { *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x10) = r1; }
    *G<u32>((r4 + (r0 << 3)) + 0xe4) = r1;
    *G<u32>((r4 + (r0 << 3)) + 0xe8) = r1;
    cnd_24e85c = (s32)(r0 + 1) < (s32)0x10;
    r2 = r4 + (r0 << 3);
    r3 = t6;
    r0 = r0 + 1;
    if (cnd_24e85c) goto L_24e85c;
    return r4;
}

// 0x24e894: machine-generated draft
GFUNC(0x24e894, u32, sub_24E894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24f3b8: machine-generated draft
GFUNC(0x24f3b8, u32, sub_24F3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24f8c4: machine-generated draft
GFUNC(0x24f8c4, u32, sub_24F8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x24f8cc: machine-generated draft
GFUNC(0x24f8cc, u32, sub_24F8CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 9);
    *G<u32>(r0) = 0x2e18c8;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x1c); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x2e18c8;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x24f90c: machine-generated draft
// not decompiled yet: sub_2C843C
GFUNC(0x24f90c, u32, sub_24F90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x59);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x64);
        t3 = *G<u32>(r4 + 0x68);
        r0 = t2;
        r1 = t3;
        if (t2 != t3) {
            t5 = (u32)sub_2C843C(r4 + 0x60, *G<u32>(r5 + 0x18), 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x54) = r5;
    *G<float>(r4 + 0x40) = 1.0f;
    *G<float>(r4 + 0x44) = 0.0f;
    *G<u32>(r4 + 0x48) = *G<u32>(r5 + 0x14);
    *G<float>(r4 + 0x3c) = 0.0f;
    *G<float>(r4 + 0x38) = 0.0f;
    t7 = *G<u8>(r5 + 0x10);
    f1 = 1.0f;
    f0 = 0.0f;
    r0 = t7;
    r1 = ((t7 == 0) ? 0x12f868 : r1);
    if (t7 != 0) {
        r1 = ((r0 == 1) ? 0x12f7fc : r1);
        if (r0 != 1) goto L_24f980;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_24f980:
    *G<u8>(r4 + 0x58) = 1;
    t8 = *G<u32>(r4);
    t9 = *G<u32>(r4 + 8);
    t11 = vcallx(r4, 4, *G<u32>(t8 + 0x10), r2, r3, f0, f1);
    return vcall(r4, 3, t9, 0, 0);
}

// 0x24f9c4: machine-generated draft
GFUNC(0x24f9c4, u32, sub_24F9C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(r0 + 0x68);
    if (t1 != t2) { t3 = *G<u8>(r0 + 0x58); }
    r4 = r0;
    r1 = t2;
    r0 = ((t1 != t2) ? t3 : t1);
    if (!((t1 == t2) || (((t1 != t2) ? t3 : t1) == 0))) {
        t4 = *G<u32>(r4 + 0x54);
        r0 = t4;
        r6 = ((t4 != 0) ? 0x2d531c : r6);
        r5 = ((t4 != 0) ? 0 : r5);
        if (t4 != 0) {
            goto L_24fa2c;
        L_24f9f8:
            t5 = *G<u32>(r4 + 0x14);
            t6 = *G<u32>(r6);
            t7 = *G<u32>(t5 + (r5 << 2));
            r1 = t7;
            r0 = t6;
            if (t7 != t6) {
                t11 = vcall(r4, 6, *G<u32>(r4 + 0x64) + (r1 << 6), r5);
                r2 = 0;
                r0 = t11;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r5 = r5 + 1;
        L_24fa2c:
            t14 = *G<u32>(*G<u32>(*G<u32>(r4 + 8) + 8) + 0x10);
            r0 = t14;
            if ((s32)t14 > (s32)r5) goto L_24f9f8;
        }
        *G<u8>(r4 + 0x58) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x24fda4: machine-generated draft
GFUNC(0x24fda4, u32, sub_24FDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x2e1928;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x2e1928;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x24fde4: machine-generated draft
GFUNC(0x24fde4, u32, sub_24FDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t3{}, t30{}, t31{}, t32{}, t35{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_24fe2c{}, cnd_24fe90{}, cnd_24ff10{}, cnd_24ff1c{};
    *G<u32>(r0) = 0x2e194c;
    t1 = *G<u32>(r0 + 0x30);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u32>(r0 + 0x34);
    t4 = ((t2 > t1) ? (((t2 > t1) ? ((t3 - t1) << 0x1c) : t3) >> 0x1f) : ((t2 > t1) ? ((t3 - t1) << 0x1c) : t3));
    t5 = (((s32)(1 + (u32)((s32)(t3 - t1) >> 3)) > (s32)(((t2 <= t1) ? 0 : t4) + 1)) ? (1 + (u32)((s32)(t3 - t1) >> 3)) : (t3 - t1));
    r1 = t1;
    r4 = r0 + 0x2c;
    r5 = 1;
    r2 = t5;
    r3 = 1 + (u32)((s32)(t3 - t1) >> 3);
    r0 = ((t2 <= t1) ? 0 : t4) + 1;
    if ((s32)(1 + (u32)((s32)(t3 - t1) >> 3)) > (s32)(((t2 <= t1) ? 0 : t4) + 1)) {
    L_24fe2c:
        cnd_24fe2c = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_24fe2c) goto L_24fe2c;
    }
    *G<u32>(r4 + 8) = r1;
    t6 = *G<u32>(r4);
    r0 = t6;
    if (!((t6 == 0) || (r1 == 0))) {
        t9 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t9;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 - 8);
    t11 = *G<u32>(r4 - 0xc);
    t12 = ((t10 > t11) ? (((t10 > t11) ? (t10 - t11) : r2) << 0x1c) : ((t10 > t11) ? (t10 - t11) : r2));
    t13 = (s32)(r5 + (u32)((s32)(t10 - t11) >> 3)) > (s32)(((t10 <= t11) ? 0 : ((t10 > t11) ? (t12 >> 0x1f) : t12)) + 1);
    t14 = ((t13 != 0) ? (r5 + (u32)((s32)(t10 - t11) >> 3)) : (r5 + (u32)((s32)(t10 - t11) >> 3)));
    t15 = (s32)(r5 + (u32)((s32)(t10 - t11) >> 3)) <= (s32)(((t10 <= t11) ? 0 : ((t10 > t11) ? (t12 >> 0x1f) : t12)) + 1);
    r4 = r4 - 0x10;
    r0 = ((t10 <= t11) ? 0 : ((t10 > t11) ? (t12 >> 0x1f) : t12)) + 1;
    r1 = t11;
    r2 = t14;
    r3 = t10 - t11;
    if (t15 == 0) {
    L_24fe90:
        cnd_24fe90 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_24fe90) goto L_24fe90;
    }
    *G<u32>(r4 + 8) = r1;
    t16 = *G<u32>(r4);
    r0 = t16;
    if (!((t16 == 0) || (r1 == 0))) {
        t19 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t19;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u32>(r4 - 0xc);
    t21 = *G<u32>(r4 - 8);
    r6 = r4 - 0x10;
    r5 = t21;
    r8 = t20;
    r4 = t20;
    if (t20 != t21) {
    L_24fed4:
        t22 = *G<u32>(r4 + 4);
        if (t22 != 0) { t23 = *G<u8>(r4 + 8); }
        r7 = t22;
        r0 = ((t22 != 0) ? t23 : (r4 + 4));
        if (!((t22 == 0) || (((t22 != 0) ? t23 : (r4 + 4)) == 0))) {
            t26 = vcall(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3);
            t30 = vcall(*G<u32>(r7 + 4), 3, r7);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_24ff10 = (r4 + 0xc) != r5;
        r4 = r4 + 0xc;
        if (cnd_24ff10) goto L_24fed4;
    }
    *G<u32>(r6 + 8) = r8;
    t31 = *G<u32>(r6);
    if (t31 != 0) { t32 = *G<u32>(r6 + 4); }
    cnd_24ff1c = (t31 == 0) || (((t31 != 0) ? t32 : r1) == 0);
    r0 = t31;
    r1 = ((t31 != 0) ? t32 : r1);
    if (!(cnd_24ff1c)) {
        t35 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t35;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6 - 0xc;
}

// 0x24ff84: machine-generated draft
// not decompiled yet: sub_1C5AF0, sub_1F997C, sub_20A638, sub_25B29C, sub_25B678, sub_25BC04, sub_25C2A8
GFUNC(0x24ff84, u32, sub_24FF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t152{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t17{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t234{}, t245{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t153{}, t154{}, t155{}, t63{};
    bool cnd_250188{}, cnd_25019c{}, cnd_250410{}, cnd_25069c{}, cnd_2507bc{}, cnd_2508fc{}, cnd_250984{}, cnd_250b44{};
    u32 fl_250c48a{}, fl_250c48b{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 120) = r0;
    *G<u32>(fr + 124) = r1;
    *G<u32>(fr + 128) = r2;
    t1 = *G<u32>(fr + 0x7c);
    t2 = *G<u8>(t1 + 0xe8);
    t3 = *G<u8>(t1 + 0xea);
    if (t2 == 0) { t4 = *G<u8>(t1 + 0xe9); }
    t5 = (((t2 != 0) || (((t2 == 0) ? t4 : t2) != 0)) ? 1 : ((t2 == 0) ? t4 : t2));
    *G<u32>(fr + 0x64) = t5;
    if (t3 == 0) { t6 = *G<u8>(t1 + 0xeb); }
    t7 = *G<u32>(fr + 0x7c);
    t8 = (((t3 == 0) && (((t3 == 0) ? t6 : t5) == 0)) ? 0 : (((t3 != 0) || (((t3 == 0) ? t6 : t5) != 0)) ? 1 : r8));
    t9 = *G<u32>(t7 + 0x24);
    *G<u32>(fr + 0x14) = t9;
    t10 = *G<u32>(r2 + 8);
    r0 = t9;
    r6 = t1 + 0x40;
    r1 = t10;
    r8 = t8;
    if (t9 != 0) {
        t11 = *G<u32>(r0 + 0x10);
        t12 = *G<u32>(r0 + 0x14);
        r0 = (u32)((s32)(t12 - t11) >> 2);
        r2 = t12;
        if ((u32)((s32)(t12 - t11) >> 2) == 0) {
            t14 = *G<u32>(*G<u32>(fr + 0x14) + 8);
            if (t14 == r1) { t15 = *G<u32>(fr + 0x64); }
            r0 = ((t14 == r1) ? t15 : t14);
            if (((t14 == r1) && (((t14 == r1) ? t15 : t14) == 0)) && (r8 == 0)) goto L_250cdc;
        }
    }
    t16 = *G<u32>(fr + 0x7c);
    t17 = *G<u32>(r1 + 0x2a4);
    t18 = *G<u32>(t16 + 0x100);
    t19 = *G<u32>(t16 + 8);
    *G<u32>(fr + 0x18) = t18;
    *G<u32>(fr + 0x24) = *G<u32>(t16 + 0x104);
    *G<u32>(fr + 0x28) = *G<u32>(t16 + 0x108);
    *G<u32>(fr + 0x40) = *G<u32>(t16 + 0x10c);
    *G<u32>(fr + 0x2c) = *G<u32>(t16 + 0x110);
    *G<u32>(fr + 0x30) = *G<u32>(t16 + 0x114);
    *G<u32>(fr + 0x48) = *G<u32>(t16 + 0x118);
    *G<u32>(fr + 0x34) = *G<u32>(t16 + 0x11c);
    *G<u32>(fr + 0x38) = *G<u32>(t16 + 0x120);
    t28 = *G<u32>(t16 + 0x124);
    *G<u32>(fr + 0x44) = t28;
    t29 = *G<u32>(t16 + 0x128);
    *G<u32>(fr + 0x3c) = t29;
    r0 = t29;
    r4 = t17;
    r5 = r1;
    r2 = t28;
    r7 = t19;
    if (t17 != 0) {
        t30 = *G<u32>(fr + 0x18);
        r0 = t30;
        if (t30 == r4) {
            t32 = *G<u8>(*G<u32>(fr + 0x7c) + 0x13);
            r0 = t32;
            if (t32 == 0) goto L_2500a4;
        }
    }
    t33 = (u32)sub_25B678(r7, r1);
    *G<u32>(fr + 0x18) = r4;
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2500a4:
    t34 = *G<u32>(r5 + 0x18);
    r1 = t34;
    r10 = 0x101c6;
    r11 = 0x1008f;
    r0 = 1 & ~t34;
    r4 = r5;
    r9 = r5;
    if ((1 & ~t34) == 0) {
        t35 = *G<u32>(r6 + 0xa4);
        r0 = ((t35 != 0) ? 1 : t35);
        if (t35 != 0) goto L_2500d8;
    }
    r0 = 0;
L_2500d8:
    t36 = *G<u32>(r7 + 0x14);
    t37 = ((r0 == 0) ? (((r0 != 0) ? (t36 | 0x8000) : t36) & 0xffff7fff) : ((r0 != 0) ? (t36 | 0x8000) : t36));
    *G<u32>(r7 + 0x14) = t37;
    t38 = *G<u32>(0x2f01a8);
    *G<u32>(t38 + 8) = r0;
    *G<u32>(t38 + 0xc) = r11;
    *G<u32>(t38) = r0 ^ 1;
    *G<u32>(t38 + 4) = r10;
    *G<u32>(0x2f01a8) = t38 + 0x10;
    t39 = *G<u32>(r4 + 0x2a0);
    r2 = t38 + 0x10;
    r3 = 0x2f01a8;
    r12 = t38;
    r1 = r0 ^ 1;
    r14 = t38 + 8;
    r0 = t39;
    if (t39 != 0) {
        t40 = *G<u32>(fr + 0x24);
        r1 = t40;
        if (t40 == r0) {
            if (r8 == 0) goto L_2501f8;
        }
    }
    t41 = *G<u32>(r7 + 8);
    t42 = *G<u32>(r9 + 0x18);
    t43 = *G<u32>(t41 + 0x68);
    r12 = t41;
    r1 = t42;
    r3 = t43;
    if ((s32)t43 > (s32)0) {
        t44 = *G<u32>(r6 + 0xa0);
        r3 = t44;
        if ((s32)t44 > (s32)0) {
            if ((2 & ~r1) == 0) { t45 = *G<u32>(r7 + 0x14); }
            t46 = (((2 & ~r1) == 0) ? ((((2 & ~r1) == 0) ? t45 : (2 & ~r1)) | 0x1000) : (((2 & ~r1) == 0) ? t45 : (2 & ~r1)));
            r3 = t46;
            if ((2 & ~r1) == 0) goto L_250168;
        }
        r3 = *G<u32>(r7 + 0x14) & 0xffffefff;
    L_250168:
        *G<u32>(r7 + 0x14) = r3;
    }
    t48 = *G<u32>(r12);
    r12 = 4 & ~t48;
    r3 = 4;
    if ((4 & ~t48) == 0) {
        t49 = *G<u32>(r6 + 4);
        r12 = t49;
        if (t49 != 0) {
            cnd_250188 = (r3 & ~r1) == 0;
            r3 = r3 & ~r1;
            if (cnd_250188) goto L_2501b0;
        }
        t50 = *G<u32>(r7 + 0x14);
        *G<u32>(r7 + 0x14) = t50 & 0xffffffdf;
        r3 = t50 & 0xffffffdf;
    }
L_25019c:
    cnd_25019c = (0x10 & ~r1) != 0;
    r12 = 0x10;
    r1 = 0x10 & ~r1;
    r3 = 0;
    if (cnd_25019c) goto L_2501e0;
    goto L_2501d4;
L_2501b0:
    t51 = *G<u32>(r7 + 0x14);
    *G<u32>(r7 + 0x14) = t51 | 0x20;
    t52 = (((8 & ~r1) != 0) ? ((((8 & ~r1) == 0) ? ((t51 | 0x20) | 0x40) : (t51 | 0x20)) & 0xffffffbf) : (((8 & ~r1) == 0) ? ((t51 | 0x20) | 0x40) : (t51 | 0x20)));
    *G<u32>(r7 + 0x14) = t52;
    r3 = t52;
    r12 = 8 & ~r1;
    goto L_25019c;
L_2501d4:
    t53 = *G<u32>(r6 + 0x60);
    r1 = t53;
    r3 = ((t53 != 0) ? 5 : r3);
L_2501e0:
    *G<u32>(r2) = r3;
    *G<u32>(r2 + 4) = 0x100e0;
    *G<u32>(0x2f01a8) = r2 + 8;
    *G<u32>(fr + 0x24) = r0;
    r4 = 0x100e0;
    r12 = 0x2f01a8;
    r1 = r2 + 8;
L_2501f8:
    t54 = *G<u32>(r5 + 0x2b8);
    r4 = t54;
    r1 = r5 + 0x104;
    if (t54 != 0) {
        t55 = *G<u32>(fr + 0x40);
        r0 = t55;
        if (t55 == r4) goto L_250360;
    }
    *G<u32>(fr + 0x1c) = r1;
    t56 = *G<u32>(r1);
    t57 = (((1 & ~t56) != 0) ? 0 : (((1 & ~t56) == 0) ? 1 : (1 & ~t56)));
    *G<u8>(0x2f0b02) = t57;
    t58 = *G<u32>(r1 + 8);
    *G<u32>(0x2f0b50) = t58;
    t59 = *G<u32>(0x2fd86c);
    r0 = t59;
    r10 = 0x2f0b02;
    r8 = 1;
    r1 = t58;
    r11 = 0x8017004d;
    r9 = 0x1006d;
    if ((t59 & 1) == 0) {
        t60 = (u32)sub_20A638(0x2fd86c);
        t61 = xr.r1;
        r0 = t60;
        r1 = t61;
        r14 = 0;
        if (t60 != 0) {
            *G<u32>(0x348030) = r9;
            *G<u32>(0x348038) = r11;
            r0 = 0x2fd86c;
        }
    }
    t62 = *G<u32>(0x2f0b44);
    r0 = 0x2f0b44;
    r3 = t62;
    if (t62 == 0) goto L_250828;
    *G<u32>(0x34802c) = 0;
    *G<u32>(0x348034) = r3;
    t63 = *G<float>(0x2f0b50);
    r2 = 0x348034;
    r0 = 0x2f0b50;
    f0 = 0.0f;
    f1 = -t63;
L_2502b0:
    t64 = *G<u8>(r10);
    r0 = t64;
    if (t64 != 0) {
        t65 = *G<u32>(0x2f0b40);
        r0 = t65;
        r2 = t65 - 0x81a5;
        f2 = (((t65 - 0x8100) == 0xa5) ? 1.5259021893143654e-05f : f2);
        if ((t65 - 0x8100) != 0xa5) {
            f3 = 128.0f;
            f2 = 5.960465188081798e-08f;
            f1 = f1 * 128.0f;
        }
        f0 = f0 - f1 * f2;
    }
    t66 = (((f2u(f0) & 0x7fffffff) == 0) ? (((f2u(f0) << 9) >> 9) >> 7) : ((f2u(f0) << 9) >> 9));
    r1 = f2u(f0) & 0x7fffffff;
    r0 = (((f2u(f0) & 0x80000000) != 0) ? 0x800000 : (f2u(f0) & 0x80000000));
    r2 = t66;
    r3 = (f2u(f0) << 1) >> 0x18;
    if ((f2u(f0) & 0x7fffffff) != 0) {
        r1 = r3 - 0x40;
        r2 = r2 >> 7;
        if (((s32)(r3 - 0x40) < 0)) goto L_250330;
        r0 = (((s32)r1 > (s32)0x7f) ? 0x7f0000 : r0);
        if ((s32)r1 > (s32)0x7f) goto L_250330;
    }
    r0 = (r0 | r2) | ((r1 & 0x7f) << 0x10);
    r1 = r1 & 0x7f;
L_250330:
    *G<u32>(0x34803c) = r0;
    t68 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), 0x34802c);
    t69 = *G<u32>(fr + 0x1c);
    t70 = *G<u32>(t69 + 0xc);
    t71 = *G<u32>(t69 + 0x10);
    *G<u32>(t68) = t70;
    *G<u32>(t68 + 4) = t71;
    *G<u32>(0x2f01a8) = t68 + 8;
    *G<u32>(fr + 0x40) = r4;
    r1 = t70;
    r8 = 0x2f01a8;
    r0 = t68;
    r2 = t68 + 8;
    r3 = t71;
    r14 = 0;
L_250360:
    t72 = *G<u32>(r5 + 0x2a8);
    r4 = t72;
    r2 = r5;
    if (t72 != 0) {
        t73 = *G<u32>(fr + 0x2c);
        r0 = t73;
        if (t73 == r4) goto L_25038c;
    }
    t75 = (u32)sub_25BC04(*G<u32>(fr + 0x7c), r7, r2);
    *G<u32>(fr + 0x2c) = r4;
    r0 = t75;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_25038c:
    t76 = *G<u32>(r5 + 0x2b0);
    *G<u32>(fr + 4) = t76;
    r0 = t76;
    if (t76 != 0) {
        t77 = *G<u32>(fr + 0x30);
        t78 = *G<u32>(fr + 4);
        r0 = t77;
        r1 = t78;
        if (t77 == t78) goto L_25043c;
    }
    r11 = 0x2f01a8;
    r9 = 0;
    r10 = r5;
    r4 = 0;
L_2503bc:
    t79 = *G<u32>(r10 + (0x274 + (r4 << 2)));
    r0 = ((t79 != 0) ? (t79 + (r10 + (0x274 + (r4 << 2)))) : t79);
    r1 = r10 + (0x274 + (r4 << 2));
    if (((t79 != 0) ? (t79 + (r10 + (0x274 + (r4 << 2)))) : t79) != 0) {
        t80 = *G<u32>(r0 + 0x48);
        t81 = *G<u32>(r11);
        t82 = (u32)sub_1F997C(t81, r0 + 0x10, t80, t81);
        t83 = *G<u32>(r11);
        *G<u32>(r11) = t83 + (t80 & 0xfffffffc);
        r1 = t80 & 0xfffffffc;
        r8 = t80;
        r3 = 0;
        r9 = r9 | lslr(1, r4);
        r2 = 0;
        r0 = t83 + (t80 & 0xfffffffc);
        r14 = 0;
    }
    cnd_250410 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_250410) goto L_2503bc;
    t84 = *G<u32>(r11);
    *G<u32>(t84) = r9 | 0x10000;
    *G<u32>(t84 + 4) = 0x50080;
    *G<u32>(r11) = t84 + 8;
    t85 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x30) = t85;
    r0 = t85;
    r3 = 0x50080;
    r2 = r9 | 0x10000;
    r1 = t84 + 8;
L_25043c:
    *G<u32>(fr + 4) = 0;
    t86 = *G<u32>(r5 + 0x18);
    t87 = (((1 & ~t86) != 0) ? 0 : (((1 & ~t86) == 0) ? 1 : (1 & ~t86)));
    *G<u32>(fr + 0x4c) = *G<u32>(r5 + 0x2bc);
    t89 = *G<u32>(r5 + 0x2c0);
    *G<u32>(fr + 0x50) = t89;
    r0 = t89;
    r1 = 1;
    if (t87 != 0) {
        t90 = *G<u32>(r5 + 0x288);
        *G<u32>(fr + 0x20) = ((t90 != 0) ? (t90 + (r5 + 0x288)) : t90) + 0x10;
        t91 = *G<u32>(((t90 != 0) ? (t90 + (r5 + 0x288)) : t90) + 0x10);
        t92 = *G<u32>(fr + 0x4c);
        t93 = (((0x20 & ~t91) != 0) ? 0 : (((0x20 & ~t91) == 0) ? 1 : (0x20 & ~t91)));
        *G<u32>(fr + 4) = t93;
        r0 = t93;
        r1 = t92;
        if (t92 != 0) {
            t94 = *G<u32>(fr + 0x48);
            r0 = t94;
            if (t94 == r1) {
                t95 = *G<u32>(fr + 0x64);
                r0 = t95;
                if (t95 == 0) goto L_2506ec;
            }
        }
        t96 = *G<u32>(fr + 0x20);
        t97 = *G<u32>(t96 + 4);
        t98 = *G<u32>(t96 + 8);
        t99 = *G<u32>(t96 + 0xc);
        t100 = *G<u32>(t96 + 0x10);
        *G<u32>(fr + 0x68) = t97 & 0xff;
        t101 = *G<u8>(t96 + 0x14);
        t102 = ((((((t101 != 0) ? 1 : t101) - 1) & (t100 & 0xff)) == 0) ? 1 : (t97 & 0xff));
        t103 = ((((((t101 != 0) ? 1 : t101) - 1) & (t100 & 0xff)) != 0) ? 0 : t102);
        *G<u32>(fr + 0x70) = t103;
        t104 = *G<u32>(t96);
        t105 = *G<u32>(fr + 0x68);
        t106 = *G<u32>(fr + 0x70);
        t107 = (((1 & ~t104) != 0) ? 0 : (((1 & ~t104) == 0) ? 1 : r14));
        t108 = ((((t98 & 0xff) << 2) | (t105 << 4)) | ((t99 & 0xff) << 0x16)) | (t107 << 0x1b);
        t109 = (((2 & ~t104) != 0) ? 0 : (((2 & ~t104) == 0) ? 1 : (t99 & 0xff)));
        t110 = (((4 & ~t104) != 0) ? 0 : (((4 & ~t104) == 0) ? 1 : (t106 ^ 1)));
        t111 = (((0x20 & ~t104) != 0) ? 0 : (((0x20 & ~t104) == 0) ? 1 : (t100 & 0xff)));
        t112 = (((t98 & 0xff) != 0) ? 0 : (((t98 & 0xff) == 0) ? 1 : ((t109 ^ 1) << 0x10)));
        t113 = ((t111 == 0) ? 7 : ((t111 != 0) ? 0 : (((t109 ^ 1) << 0x10) | ((t110 ^ 1) << 0x11))));
        t114 = (((t108 | ((t100 & 0xff) << 0x1c)) | ((t106 ^ 1) << 0x1e)) | 0x80000000) | 0x400;
        t115 = ((((t109 ^ 1) << 0x10) | ((t110 ^ 1) << 0x11)) | (t112 << 0x13)) | (t113 << 0x14);
        t116 = *G<u32>(0x2f01a8);
        *G<u32>(t116 + 4) = 0xf01c3;
        *G<u32>(t116) = t114;
        *G<u32>(t116 + 8) = t115 | 0x40000;
        *G<u32>(t116 + 0xc) = 0x401c4;
        *G<u32>(0x2f01a8) = t116 + 0x10;
        t117 = *G<u32>(t96);
        t118 = (((8 & ~t117) != 0) ? 0 : (((8 & ~t117) == 0) ? 1 : (t116 + 8)));
        t119 = *G<u32>(r6 + 0xa4);
        t120 = (((0x10 & ~t117) != 0) ? 0 : (((0x10 & ~t117) == 0) ? 1 : (t115 | 0x40000)));
        r9 = t96;
        r0 = 0;
        r11 = 0xf01c3;
        r1 = t119;
        r4 = 0x401c4;
        r2 = t120;
        r3 = t118;
        r12 = t104;
        r8 = 0x2f01a8;
        r10 = t104;
        r14 = t114;
        if ((s32)t119 > (s32)0) {
            r12 = 0x2f0b54;
            r14 = 1;
            goto L_250664;
        L_250664:
            r11 = *G<u32>(r12);
        L_250668:
            t124 = *G<u32>(*G<u32>(*G<u32>(r6 + 0x24) + (r0 << 2)) + 8);
            t125 = *G<u32>(t124 + 0x18);
            t126 = *G<u32>(t124 + 0xb8);
            r12 = t126;
            r4 = (t125 & 2) >> 1;
            if (t126 != 0) {
                r12 = lsrr(r11, r0) & 1;
                if ((lsrr(r11, r0) & 1) == 0) goto L_25069c;
            }
            r12 = 1;
        L_25069c:
            t127 = ((r4 != 0) ? (((r12 != 0) ? r14 : 0) | 2) : ((r12 != 0) ? r14 : 0));
            t128 = *G<u32>(0x2f01a8);
            t129 = ((r2 != 0) ? (((r3 != 0) ? (t127 | 4) : t127) | 8) : ((r3 != 0) ? (t127 | 4) : t127));
            *G<u32>(t128 + 4) = 0x10149 + (r0 << 4);
            *G<u32>(t128) = t129;
            *G<u32>(0x2f01a8) = t128 + 8;
            cnd_25069c = (s32)(r0 + 1) < (s32)r1;
            r12 = t129;
            r4 = 0x2f01a8;
            r8 = 0x10149 + (r0 << 4);
            r9 = t128;
            r10 = t128 + 8;
            r0 = r0 + 1;
            if (cnd_25069c) goto L_250668;
        }
    L_2506ec:
        t130 = *G<u32>(r5 + 0x288);
        t131 = ((t130 == 0) ? 0 : ((t130 != 0) ? ((r5 + 0x288) + t130) : (r5 + 0x288)));
        t132 = *G<u32>(t131 + 0x28);
        t133 = *G<u32>(fr + 0x50);
        t134 = ((t132 == 0) ? 0 : ((t132 != 0) ? ((t131 + 0x28) + t132) : (t131 + 0x28)));
        r0 = t133;
        r1 = t134;
        if (t133 != 0) {
            t135 = *G<u32>(fr + 0x34);
            t136 = *G<u32>(fr + 0x50);
            r0 = t135;
            r2 = t136;
            if (t135 == t136) goto L_250734;
        }
        t138 = (u32)sub_25C2A8(*G<u32>(fr + 0x20), r1);
        r0 = t138;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_250734:
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x4c);
    t140 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x34) = t140;
    t141 = *G<u32>(r5 + 0x2b4);
    r0 = t140;
    r9 = r5 + 0x24;
    r8 = t141;
    if (t141 != 0) {
        t142 = *G<u32>(fr + 0x28);
        r0 = t142;
        if (t142 == r8) {
            t143 = *G<u32>(fr + 0x64);
            r0 = t143;
            if (t143 == 0) goto L_250860;
        }
    }
    r4 = 1;
L_250770:
    t145 = (u32)sub_25B29C(r6, r7, r9, *G<u32>(fr + 4));
    *G<u32>(fr + 0x28) = r8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t145;
    r14 = 0;
L_250788:
    t146 = *G<u32>(r5 + 0x288);
    t147 = *G<u32>(r5 + 0x2c8);
    r0 = t146;
    r8 = t147;
    r1 = r5 + 0x288;
    r7 = ((t146 == 0) ? 0 : ((t146 != 0) ? (t146 + (r5 + 0x288)) : r7));
    if (t147 != 0) {
        t148 = *G<u32>(fr + 0x38);
        r0 = ((t148 == r8) ? 0 : t148);
        if (t148 == r8) goto L_2507bc;
    }
    r0 = 1;
L_2507bc:
    cnd_2507bc = (r0 | r4) == 0;
    r0 = r0 | r4;
    if (cnd_2507bc) goto L_250920;
    t150 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), r7 + 0xdc);
    *G<u32>(0x2f01a8) = t150;
    r6 = r9;
    r1 = 0;
    r0 = t150;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r9 = 0x2f01a8;
L_2507e0:
    t151 = *G<u32>((r7 + (((r4 << 3) - r4) << 2)) + 0x2c);
    r0 = (r7 + (((r4 << 3) - r4) << 2)) + 0x2c;
    r1 = t151 & 0xff;
    switch (t151 & 0xff) {
        case 0: goto L_2508f8;
        case 1: goto L_2508a8;
        case 2: goto L_2508b0;
        case 3: goto L_2508b8;
        case 4: goto L_2508c0;
        case 5: goto L_2508c8;
        case 6: goto L_2508d0;
        case 7: goto L_2508d8;
        case 8: goto L_2508e0;
        case 9: goto L_2508e8;
        case 10: goto L_2508f0;
    }
    goto L_2508f8;
L_250828:
    *G<u32>(0x34802c) = r8;
    t152 = *G<u32>(0x2f0b08);
    *G<u32>(0x348034) = t152;
    t153 = *G<float>(0x2f0b48);
    t154 = *G<float>(0x2f0b4c);
    t155 = *G<float>(0x2f0b50);
    r0 = 0x2f0b50;
    r2 = t152;
    r1 = 0x2f0b48;
    f0 = t153;
    f2 = t153 - t154;
    f1 = (t153 - t154) * t155;
    goto L_2502b0;
L_250860:
    t156 = *G<u32>(fr + 0x14);
    r0 = t156;
    r4 = 0;
    if (t156 == 0) goto L_250788;
    t157 = *G<u32>(r0 + 8);
    t158 = *G<u32>(t157 + 0x288);
    t159 = ((t158 == 0) ? 0 : ((t158 != 0) ? ((t157 + 0x288) + t158) : (t157 + 0x288)));
    t160 = *G<u32>(t159 + 0x10);
    t161 = *G<u32>(fr + 4);
    t162 = (((0x20 & ~t160) != 0) ? 0 : (((0x20 & ~t160) == 0) ? 1 : (0x20 & ~t160)));
    r1 = t161;
    r0 = t162;
    r4 = t161 ^ t162;
    if ((t161 ^ t162) == 0) goto L_250788;
    goto L_250770;
L_2508a8:
    r1 = *G<u32>(r6 + 0xc8);
    goto L_2508fc;
L_2508b0:
    r1 = *G<u32>(r6 + 0xcc);
    goto L_2508fc;
L_2508b8:
    r1 = *G<u32>(r6 + 0xd0);
    goto L_2508fc;
L_2508c0:
    r1 = *G<u32>(r6 + 0xd4);
    goto L_2508fc;
L_2508c8:
    r1 = *G<u32>(r6 + 0xd8);
    goto L_2508fc;
L_2508d0:
    r1 = *G<u32>(r6 + 0xb0);
    goto L_2508fc;
L_2508d8:
    r1 = *G<u32>(r6 + 0xb4);
    goto L_2508fc;
L_2508e0:
    r1 = *G<u32>(r6 + 0xb8);
    goto L_2508fc;
L_2508e8:
    r1 = *G<u32>(r6 + 0xbc);
    goto L_2508fc;
L_2508f0:
    r1 = *G<u32>(r6 + 0xc0);
    goto L_2508fc;
L_2508f8:
    r1 = *G<u32>(r6 + 0xc4);
L_2508fc:
    *G<u32>(r0 + 0x14) = r1;
    t175 = (u32)sub_1C5AF0(*G<u32>(r9), r0 + 4);
    *G<u32>(r9) = t175;
    cnd_2508fc = (r4 + 1) < 6;
    r1 = 0;
    r0 = t175;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2508fc) goto L_2507e0;
    *G<u32>(fr + 0x38) = r8;
L_250920:
    t176 = *G<u32>(r5 + 0x288);
    t177 = *G<u32>(r5 + 0x2cc);
    r0 = t177;
    r1 = ((t176 != 0) ? (t176 + (r5 + 0x288)) : t176) + 0xd4;
    if (t177 != 0) {
        t178 = *G<u32>(fr + 0x3c);
        r2 = t178;
        if (t178 == r0) goto L_250968;
    }
    t179 = *G<u32>(r1);
    t180 = *G<u32>(r1 + 4);
    t181 = *G<u32>(0x2f01a8);
    *G<u32>(t181) = t179;
    *G<u32>(t181 + 4) = t180;
    *G<u32>(0x2f01a8) = t181 + 8;
    *G<u32>(fr + 0x3c) = r0;
    r2 = 0x2f01a8;
    r4 = t179;
    r12 = t180;
    r3 = t181;
    r1 = t181 + 8;
L_250968:
    t182 = *G<u32>(r5 + 0x2d0);
    r4 = t182;
    r0 = r5 + 0x118;
    if (t182 != 0) {
        t183 = *G<u32>(fr + 0x44);
        r1 = t183;
        if (t183 == r4) goto L_250c80;
    }
    t184 = *G<u32>(r0);
    t185 = *G<u8>(0x2f0afd);
    t186 = (((1 & ~t184) != 0) ? 0 : (((1 & ~t184) == 0) ? 1 : (1 & ~t184)));
    if (t185 == 0) { t187 = (u32)(s32)*G<s8>(0x2f0aff); }
    t188 = (((t185 != 0) || (((t185 == 0) ? t187 : t185) != t186)) ? 1 : ((t185 == 0) ? t187 : t185));
    *G<u8>(0x2f0afd) = (((t185 == 0) && (((t185 == 0) ? t187 : t185) == t186)) ? 0 : t188);
    *G<u8>(0x2f0aff) = t186;
    t189 = (((2 & ~t184) != 0) ? 0 : (((2 & ~t184) == 0) ? 1 : 0x2f0aff));
    t190 = (((t185 == 0) && (((t185 == 0) ? t187 : t185) == t186)) ? 0 : t188) == 0;
    if (t190 != 0) { t191 = (u32)(s32)*G<s8>(0x2f0b01); }
    t192 = ((t190 != 0) ? (((t190 != 0) ? t191 : (2 & ~t184)) != t189) : ((((t185 == 0) && (((t185 == 0) ? t187 : t185) == t186)) ? 0 : t188) != 0));
    t193 = ((t190 != 0) ? (((t190 != 0) ? t191 : (2 & ~t184)) == t189) : ((((t185 == 0) && (((t185 == 0) ? t187 : t185) == t186)) ? 0 : t188) == 0));
    *G<u8>(0x2f0afd) = ((t193 != 0) ? 0 : ((t192 != 0) ? 1 : r6));
    *G<u8>(0x2f0b01) = t189;
    t194 = *G<u32>(0x2f01a8);
    t195 = *G<u32>(0x2f0b04);
    t196 = *G<u8>(0x2f0b03);
    *G<u32>(t194 + 0xc) = 0x20105;
    *G<u32>(t194 + 8) = t196 << 8;
    *G<u32>(t194) = (t195 << 8) | (t189 << 0xc);
    *G<u32>(t194 + 4) = 0x20107;
    t197 = *G<u32>(r0 + 4);
    t198 = *G<u32>(r0 + 8);
    *G<u32>(t194 + 0x10) = t197;
    *G<u32>(t194 + 0x14) = t198;
    t199 = *G<u32>(r0 + 0xc);
    t200 = *G<u32>(r0 + 0x10);
    *G<u32>(t194 + 0x18) = t199;
    *G<u32>(t194 + 0x1c) = t200;
    *G<u32>(0x2f01a8) = t194 + 0x20;
    cnd_250984 = (r0 + 0x40) == 0;
    r7 = 0x2f0afd;
    r1 = t194 + 0x10;
    r11 = r0 + 0x40;
    r3 = r0 + 0x14;
    r10 = r0;
    r12 = 0x2f01a8;
    r2 = r0 + 0x40;
    r5 = 0x2f0b00;
    r14 = 0x2f01a8;
    r9 = 0x2f0b04;
    r6 = ((t193 != 0) ? 0 : ((t192 != 0) ? 1 : r6));
    r8 = t198;
    r0 = t194 + 0x20;
    if (cnd_250984) goto L_250ac8;
    t201 = *G<u32>(r2);
    r1 = t201 & 1;
    if ((t201 & 1) == 0) goto L_250b44;
    r1 = 1;
    if (r6 == 0) {
        t202 = *G<u8>(r5);
        r6 = ((t202 == 1) ? 0 : t202);
        if (t202 == 1) goto L_250a9c;
    }
L_250a98:
    r6 = 1;
L_250a9c:
    *G<u8>(r7) = r6;
    *G<u8>(r5) = r1;
    t203 = *G<u32>(r2);
    t204 = *G<u32>(r2 + 4);
    *G<u32>(r0) = t203;
    *G<u32>(r0 + 4) = t204;
    t205 = *G<u32>(r2 + 8);
    t206 = *G<u32>(r11 + 0xc);
    *G<u32>(r0 + 8) = t205;
    *G<u32>(r0 + 0xc) = t206;
    *G<u32>(r14) = r0 + 0x10;
    r6 = t205;
    r8 = t204;
    r1 = r0 + 0x10;
    r12 = r14;
    r2 = t206;
    r0 = r0 + 8;
L_250ac8:
    t207 = *G<u32>(r3);
    t208 = *G<u8>(r7);
    t209 = (((0x80000000 & ~t207) != 0) ? 0 : (((0x80000000 & ~t207) == 0) ? 1 : (0x80000000 & ~t207)));
    if (t208 == 0) { t210 = (u32)(s32)*G<s8>(0x2f0afe); }
    t211 = (((t208 != 0) || (((t208 == 0) ? t210 : t208) != (t209 ^ 1))) ? 1 : ((t208 == 0) ? t210 : t208));
    t212 = (((t208 == 0) && (((t208 == 0) ? t210 : t208) == (t209 ^ 1))) ? 0 : t211);
    *G<u8>(r7) = t212;
    *G<u8>(0x2f0afe) = t209 ^ 1;
    t214 = (u32)sub_1C5AF0(*G<u32>(r12), r3 + 0x14);
    *G<u32>(r12) = t214;
    t215 = *G<u32>(r10 + 0x28);
    t216 = *G<u8>(0x2f0afc);
    r1 = t215 & 3;
    r0 = t216;
    r8 = 0x2f0afe;
    r6 = r12;
    r2 = 0x2f0afc;
    r3 = 0;
    r14 = 0;
    r12 = t214;
    if (t216 == (t215 & 3)) goto L_250b58;
    *G<u8>(r2) = r1;
    *G<u8>(r7) = 1;
    r0 = 1;
    goto L_250b64;
L_250b44:
    if (r6 == 0) { t217 = *G<u8>(r5); }
    cnd_250b44 = (r6 == 0) && (((r6 == 0) ? t217 : r6) == 0);
    r6 = ((r6 == 0) ? t217 : r6);
    if (cnd_250b44) goto L_250a9c;
    goto L_250a98;
L_250b58:
    t218 = *G<u8>(r7);
    r0 = t218;
    if (t218 == 0) goto L_250c60;
L_250b64:
    *G<u8>(r7) = 0;
    *G<u32>(0x2f0b1c) = 0;
    *G<u32>(0x2f0b24) = 0;
    t219 = *G<u8>(r2);
    if (t219 != 0) { *G<u32>(0x2f0b1c) = ((t219 != 0) ? 0xf : r3); }
    r0 = 0x2f0b0c;
    r1 = 0;
    r2 = t219;
    r3 = ((t219 != 0) ? 0xf : r3);
    if (t219 == 0) {
        t220 = *G<u32>(r9);
        r3 = t220;
        if (t220 == 0) goto L_250bb4;
        t221 = *G<u8>(r8);
        if ((t221 != 0) || (r3 != 0xf)) { *G<u32>(r0 + 0x10) = (((t221 != 0) || (r3 != 0xf)) ? 0xf : r3); }
        r7 = t221;
        r3 = 0xf;
    }
    *G<u32>(r0 + 0x18) = r3;
L_250bb4:
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r1;
    r1 = ((r2 == 1) ? 3 : r1);
    if (r2 != 1) {
        if (r2 != 0) goto L_250c60;
        t222 = *G<u8>(0x2f0aff);
        r1 = t222;
        if (t222 != 0) {
            t223 = *G<u8>(0x2f0b01);
            r1 = t223;
            if (t223 != 0) {
                *G<u32>(r0 + 0x1c) = 2;
                *G<u32>(r0 + 0x20) = 2;
                r1 = 2;
            } else {
                t224 = *G<u32>(r9);
                if (t224 != 0) { *G<u32>(r0 + 0x1c) = ((t224 != 0) ? 2 : t224); }
                r1 = ((t224 != 0) ? 2 : t224);
            }
        }
        t225 = *G<u8>(r5);
        r1 = t225;
        if (t225 == 0) goto L_250c60;
        t226 = *G<u8>(0x2f0b03);
        r1 = t226;
        if (t226 != 0) {
            *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 0x1c) | 1;
            t228 = *G<u32>(r0 + 0x20);
            *G<u32>(r0 + 0x20) = t228 | 1;
            r1 = t228 | 1;
            goto L_250c60;
        }
        t229 = *G<u32>(r9);
        if (t229 != 0) { t230 = *G<u32>(r0 + 0x1c); }
        t231 = ((t229 != 0) ? (((t229 != 0) ? t230 : t229) | 1) : ((t229 != 0) ? t230 : t229));
        fl_250c48a = t229;
        fl_250c48b = 0;
        r1 = t231;
        if (t229 == 0) goto L_250c60;
    }
    *G<u32>(r0 + 0x1c) = r1;
L_250c60:
    t232 = (u32)sub_1F997C(r12, 0x2f0b0c, 0x28, r3);
    t233 = *G<u32>(r6);
    *G<u32>(r6) = t233 + 0x28;
    *G<u32>(fr + 0x44) = r4;
    r1 = 0;
    r2 = 0;
    r0 = t233 + 0x28;
    r3 = 0;
    r14 = 0;
L_250c80:
    t234 = *G<u32>(fr + 0x7c);
    *G<u32>(t234 + 0x100) = *G<u32>(fr + 0x18);
    *G<u32>(t234 + 0x104) = *G<u32>(fr + 0x24);
    *G<u32>(t234 + 0x108) = *G<u32>(fr + 0x28);
    *G<u32>(t234 + 0x10c) = *G<u32>(fr + 0x40);
    *G<u32>(t234 + 0x110) = *G<u32>(fr + 0x2c);
    *G<u32>(t234 + 0x114) = *G<u32>(fr + 0x30);
    *G<u32>(t234 + 0x118) = *G<u32>(fr + 0x48);
    *G<u32>(t234 + 0x11c) = *G<u32>(fr + 0x34);
    *G<u32>(t234 + 0x120) = *G<u32>(fr + 0x38);
    *G<u32>(t234 + 0x124) = *G<u32>(fr + 0x44);
    t245 = *G<u32>(fr + 0x3c);
    *G<u32>(t234 + 0x128) = t245;
    r0 = t234;
    r1 = t245;
L_250cdc:
    return r0;
}

// 0x250d1c: machine-generated draft
// not decompiled yet: sub_1C41A0
GFUNC(0x250d1c, u32, sub_250D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1C41A0(r0);
}

// 0x250d20: machine-generated draft
GFUNC(0x250d20, u32, sub_250D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x250d28: machine-generated draft
GFUNC(0x250d28, u32, sub_250D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 9);
    *G<u32>(r0) = 0x2e1978;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x1c); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x2e1978;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x250d6c: machine-generated draft
// not decompiled yet: sub_1C5AF0, sub_1F997C, sub_20A638, sub_25C780
GFUNC(0x250d6c, u32, sub_250D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t135{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t73{}, t74{}, t75{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t97{}, t98{}, t99{};
    float t10{}, t100{}, t101{}, t102{}, t103{}, t13{}, t14{}, t16{}, t23{}, t27{}, t29{}, t35{}, t36{}, t48{}, t5{}, t58{}, t59{}, t6{}, t60{}, t76{}, t77{}, t93{}, t94{}, t95{}, t96{};
    bool cnd_251078{}, cnd_2511bc{}, cnd_2513ec{};
    u32 fl_2514f4a{}, fl_2514f4b{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r1 + 0x24);
    t2 = *G<u32>(r2 + 8);
    r8 = r1;
    r0 = t1;
    r4 = t2;
    r1 = r1 + 0x40;
    if (t1 != 0) {
        t3 = *G<u32>(r0 + 8);
        r0 = t3;
        if (t3 == r4) goto L_25156c;
    }
    *G<u32>(fr + 0) = *G<u32>(r8 + 8);
    t5 = *G<float>(r8 + 0x100);
    t6 = *G<float>(r8 + 0x104);
    *G<u32>(fr + 0x18) = *G<u32>(r8 + 0x108);
    *G<u32>(fr + 8) = *G<u32>(r8 + 0x10c);
    *G<float>(fr + 0xc) = *G<float>(r8 + 0x110);
    t10 = *G<float>(r8 + 0x124);
    t11 = *G<u32>(r8 + 0x114);
    t12 = *G<u32>(r8 + 0x120);
    t13 = *G<float>(r8 + 0x118);
    t14 = *G<float>(r8 + 0x11c);
    *G<float>(fr + 0x20) = t10;
    t15 = *G<u32>(r4 + 0x18);
    t16 = *G<float>(r8 + 0x128);
    r0 = 0;
    r3 = 0x10;
    f16 = t5;
    f17 = t6;
    f0 = t10;
    r11 = t11;
    r6 = t12;
    f18 = t13;
    f19 = t14;
    r2 = 0x10 & ~t15;
    f20 = t16;
    if ((0x10 & ~t15) == 0) {
        t17 = *G<u32>(r1 + 0x60);
        r1 = t17;
        r0 = ((t17 != 0) ? 5 : r0);
    }
    t18 = *G<u32>(0x2f01a8);
    *G<u32>(t18) = r0;
    *G<u32>(t18 + 4) = 0x100e0;
    *G<u32>(0x2f01a8) = t18 + 8;
    t19 = *G<u32>(r4 + 0x2b8);
    r2 = 0x2f01a8;
    r1 = 0x100e0;
    r5 = r4 + 0x104;
    r12 = t18;
    r3 = t18 + 8;
    r10 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(fr + 8);
        r0 = t20;
        if (t20 == r10) goto L_250f80;
    }
    t21 = *G<u32>(r5);
    t22 = (((1 & ~t21) != 0) ? 0 : (((1 & ~t21) == 0) ? 1 : (1 & ~t21)));
    *G<u8>(0x2f0b02) = t22;
    t23 = *G<float>(r5 + 8);
    *G<float>(0x2f0b50) = t23;
    t24 = *G<u32>(0x2fd86c);
    *G<u32>(fr + 0x2c) = 0x1006d;
    r1 = 0x1006d;
    r2 = 0x2f0b02;
    r0 = t24;
    f0 = t23;
    r9 = 0x8017004d;
    r7 = 0x34802c;
    if ((t24 & 1) == 0) {
        t25 = (u32)sub_20A638(0x2fd86c);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r14 = 0;
        if (t25 != 0) {
            t27 = *G<float>(fr + 0x2c);
            *G<float>(r7 + 4) = t27;
            *G<u32>(r7 + 0xc) = r9;
            f0 = t27;
            r0 = 0x2fd86c;
        }
    }
    t28 = *G<u32>(0x2f0b44);
    r0 = 0x2f0b44;
    r1 = t28;
    if (t28 == 0) goto L_2510e4;
    *G<u32>(r7 + 8) = r1;
    *G<u32>(r7) = 0;
    t29 = *G<float>(0x2f0b50);
    r1 = 0x2f0b50;
    r2 = 0;
    f0 = 0.0f;
    f1 = -t29;
L_250ed0:
    t30 = *G<u8>(0x2f0b02);
    r1 = t30;
    if (t30 != 0) {
        t31 = *G<u32>(0x2f0b40);
        r1 = t31;
        r2 = t31 - 0x81a5;
        f2 = (((t31 - 0x8100) == 0xa5) ? 1.5259021893143654e-05f : f2);
        if ((t31 - 0x8100) != 0xa5) {
            f3 = 128.0f;
            f2 = 5.960465188081798e-08f;
            f1 = f1 * 128.0f;
        }
        f0 = f0 - f1 * f2;
    }
    t32 = (((f2u(f0) & 0x7fffffff) == 0) ? (((f2u(f0) << 9) >> 9) >> 7) : ((f2u(f0) << 9) >> 9));
    r0 = f2u(f0) & 0x7fffffff;
    r1 = (((f2u(f0) & 0x80000000) != 0) ? 0x800000 : (f2u(f0) & 0x80000000));
    r2 = t32;
    r3 = (f2u(f0) << 1) >> 0x18;
    if ((f2u(f0) & 0x7fffffff) != 0) {
        r0 = r3 - 0x40;
        r2 = r2 >> 7;
        if (((s32)(r3 - 0x40) < 0)) goto L_250f54;
        r1 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r1);
        if ((s32)r0 > (s32)0x7f) goto L_250f54;
    }
    r1 = (r1 | r2) | ((r0 & 0x7f) << 0x10);
    r0 = r0 & 0x7f;
L_250f54:
    *G<u32>(r7 + 0x10) = r1;
    t34 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), r7);
    t35 = *G<float>(r5 + 0xc);
    t36 = *G<float>(r5 + 0x10);
    *G<float>(t34) = t35;
    *G<float>(t34 + 4) = t36;
    *G<u32>(0x2f01a8) = t34 + 8;
    *G<u32>(fr + 8) = r10;
    r9 = 0x2f01a8;
    r1 = t34 + 8;
    r0 = t34;
    r2 = r5 + 0xc;
    r3 = 0;
    r14 = 0;
    f0 = t35;
    f1 = t36;
L_250f80:
    t37 = *G<u32>(r4 + 0x2a8);
    t38 = *G<u32>(fr + 0xc);
    r5 = t37;
    r0 = t38;
    r2 = r4;
    if (t38 != t37) {
        t40 = (u32)sub_25C780(0, *G<u32>(fr + 0), r2);
        *G<u32>(fr + 0xc) = r5;
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t41 = *G<u32>(r4 + 0x2b0);
    r5 = t41;
    if (t41 != 0) {
        if (r11 == r5) goto L_251024;
    }
    t42 = *G<u32>(r4 + 0x274);
    t43 = ((t42 == 0) ? 0 : ((t42 != 0) ? ((r4 + 0x274) + t42) : (r4 + 0x274)));
    r1 = t42;
    r0 = t43;
    if (t43 != 0) {
        t44 = *G<u32>(r0 + 0x48);
        t46 = (u32)sub_1F997C(*G<u32>(0x2f01a8), r0 + 0x10, t44, r3);
        t47 = *G<u32>(0x2f01a8);
        *G<u32>(0x2f01a8) = t47 + (t44 & 0xfffffffc);
        r9 = 0x2f01a8;
        r7 = t44;
        r1 = t44 & 0xfffffffc;
        r0 = t47 + (t44 & 0xfffffffc);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t48 = *G<float>(0x2e284c);
    t49 = *G<u32>(0x2f01a8);
    *G<float>(t49) = t48;
    *G<u32>(t49 + 4) = 0x50080;
    *G<u32>(0x2f01a8) = t49 + 8;
    r1 = 0x2f01a8;
    r0 = 0x50080;
    r11 = r5;
    f0 = t48;
    r2 = t49;
    r3 = t49 + 8;
L_251024:
    t50 = *G<u32>(r4 + 0x2b4);
    r1 = t50;
    r0 = r4 + 0x24;
    if (t50 != 0) {
        t51 = *G<u32>(fr + 0x18);
        r2 = ((t51 == r1) ? 0 : t51);
        if (t51 == r1) goto L_251048;
    }
    r2 = 1;
L_251048:
    t52 = *G<u32>(r4 + 0x288);
    t53 = *G<u32>(r4 + 0x2c8);
    r3 = t52;
    r9 = t53;
    r1 = r4 + 0x288;
    r7 = ((t52 == 0) ? 0 : ((t52 != 0) ? (t52 + (r4 + 0x288)) : r7));
    if (t53 != 0) {
        r1 = ((r6 == r9) ? 0 : r1);
        if (r6 == r9) goto L_251078;
    }
    r1 = 1;
L_251078:
    cnd_251078 = (r1 | r2) == 0;
    r1 = r1 | r2;
    if (cnd_251078) goto L_2511e0;
    t55 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), r7 + 0xdc);
    *G<u32>(0x2f01a8) = t55;
    r10 = 0x2f01a8;
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t55;
L_25109c:
    t56 = *G<u32>((r7 + (((r5 << 3) - r5) << 2)) + 0x2c);
    r0 = (r7 + (((r5 << 3) - r5) << 2)) + 0x2c;
    r1 = t56 & 0xff;
    switch (t56 & 0xff) {
        case 0: goto L_2511b8;
        case 1: goto L_25111c;
        case 2: goto L_251124;
        case 3: goto L_25112c;
        case 4: goto L_251134;
        case 5: goto L_25113c;
        case 6: goto L_251144;
        case 7: goto L_25114c;
        case 8: goto L_251154;
        case 9: goto L_25115c;
        case 10: goto L_251164;
    }
    goto L_2511b8;
L_2510e4:
    *G<u32>(r7) = 1;
    *G<u32>(r7 + 8) = *G<u32>(0x2f0b08);
    t58 = *G<float>(0x2f0b48);
    t59 = *G<float>(0x2f0b4c);
    t60 = *G<float>(0x2f0b50);
    r0 = 0x2f0b4c;
    r1 = 0x2f0b50;
    f0 = t58;
    f2 = t58 - t59;
    f1 = (t58 - t59) * t60;
    goto L_250ed0;
L_25111c:
    f0 = *G<float>(r6 + 0xc8);
    goto L_2511bc;
L_251124:
    f0 = *G<float>(r6 + 0xcc);
    goto L_2511bc;
L_25112c:
    f0 = *G<float>(r6 + 0xd0);
    goto L_2511bc;
L_251134:
    f0 = *G<float>(r6 + 0xd4);
    goto L_2511bc;
L_25113c:
    f0 = *G<float>(r6 + 0xd8);
    goto L_2511bc;
L_251144:
    f0 = *G<float>(r6 + 0xb0);
    goto L_2511bc;
L_25114c:
    f0 = *G<float>(r6 + 0xb4);
    goto L_2511bc;
L_251154:
    f0 = *G<float>(r6 + 0xb8);
    goto L_2511bc;
L_25115c:
    f0 = *G<float>(r6 + 0xbc);
    goto L_2511bc;
L_251164:
    f0 = *G<float>(r6 + 0xc0);
    goto L_2511bc;
L_2511b8:
    f0 = *G<float>(r6 + 0xc4);
L_2511bc:
    *G<float>(r0 + 0x14) = f0;
    t73 = (u32)sub_1C5AF0(*G<u32>(r10), r0 + 4);
    *G<u32>(r10) = t73;
    cnd_2511bc = (r5 + 1) < 6;
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_2511bc) goto L_25109c;
    r6 = r9;
L_2511e0:
    t74 = *G<u32>(r4 + 0x288);
    t75 = ((t74 == 0) ? 0 : ((t74 != 0) ? ((r4 + 0x288) + t74) : (r4 + 0x288)));
    t76 = *G<float>(t75 + 0xd4);
    t77 = *G<float>(t75 + 0xd8);
    t78 = *G<u32>(0x2f01a8);
    *G<float>(t78) = t76;
    *G<float>(t78 + 4) = t77;
    *G<u32>(0x2f01a8) = t78 + 8;
    t79 = *G<u32>(r4 + 0x2d0);
    r1 = t78;
    r0 = r4 + 0x118;
    f0 = t76;
    f1 = t77;
    r3 = t78 + 8;
    r9 = t79;
    if (t79 != 0) {
        t80 = *G<u32>(fr + 0x20);
        r1 = t80;
        if (t80 == r9) goto L_251530;
    }
    *G<u32>(fr + 0x24) = r0;
    *G<u32>(fr + 0x4c) = r0 + 0x40;
    t81 = *G<u32>(r0);
    t82 = *G<u8>(0x2f0afd);
    t83 = (((1 & ~t81) != 0) ? 0 : (((1 & ~t81) == 0) ? 1 : (1 & ~t81)));
    if (t82 == 0) { t84 = (u32)(s32)*G<s8>(0x2f0aff); }
    t85 = (((t82 != 0) || (((t82 == 0) ? t84 : t82) != t83)) ? 1 : ((t82 == 0) ? t84 : t82));
    *G<u8>(0x2f0afd) = (((t82 == 0) && (((t82 == 0) ? t84 : t82) == t83)) ? 0 : t85);
    *G<u8>(0x2f0aff) = t83;
    t86 = (((2 & ~t81) != 0) ? 0 : (((2 & ~t81) == 0) ? 1 : r14));
    t87 = (((t82 == 0) && (((t82 == 0) ? t84 : t82) == t83)) ? 0 : t85) == 0;
    if (t87 != 0) { t88 = (u32)(s32)*G<s8>(0x2f0b01); }
    t89 = ((t87 != 0) ? (((t87 != 0) ? t88 : (2 & ~t81)) != t86) : ((((t82 == 0) && (((t82 == 0) ? t84 : t82) == t83)) ? 0 : t85) != 0));
    t90 = ((t87 != 0) ? (((t87 != 0) ? t88 : (2 & ~t81)) == t86) : ((((t82 == 0) && (((t82 == 0) ? t84 : t82) == t83)) ? 0 : t85) == 0));
    *G<u8>(0x2f0afd) = ((t90 != 0) ? 0 : ((t89 != 0) ? 1 : t83));
    *G<u8>(0x2f0b01) = t86;
    t91 = *G<u8>(0x2f0b03);
    t92 = *G<u32>(0x2f0b04);
    *G<u32>(r3) = (t92 << 8) | (t86 << 0xc);
    *G<u32>(r3 + 4) = 0x20107;
    *G<u32>(r3 + 8) = t91 << 8;
    *G<u32>(r3 + 0xc) = 0x20105;
    t93 = *G<float>(r0 + 4);
    t94 = *G<float>(r0 + 8);
    *G<float>(r3 + 0x10) = t93;
    *G<float>(r3 + 0x14) = t94;
    t95 = *G<float>(r0 + 0xc);
    t96 = *G<float>(r0 + 0x10);
    *G<float>(r3 + 0x18) = t95;
    *G<float>(r3 + 0x1c) = t96;
    *G<u32>(0x2f01a8) = r3 + 0x20;
    t97 = *G<u32>(fr + 0x4c);
    r1 = t97;
    r5 = 0x2f0afd;
    r12 = ((t90 != 0) ? 0 : ((t89 != 0) ? 1 : t83));
    r4 = 0x2f0b00;
    r7 = 0x20105;
    r10 = t91 << 8;
    r14 = (t92 << 8) | (t86 << 0xc);
    r2 = r0 + 0x14;
    r3 = r3 + 0x20;
    f0 = t95;
    f1 = t96;
    r0 = 0x2f01a8;
    if (t97 == 0) goto L_25136c;
    t98 = *G<u32>(r1);
    r0 = t98 & 1;
    if ((t98 & 1) == 0) goto L_2513ec;
    r0 = 1;
    if (r12 == 0) {
        t99 = *G<u8>(r4);
        r12 = ((t99 == 1) ? 0 : t99);
        if (t99 == 1) goto L_251340;
    }
L_25133c:
    r12 = 1;
L_251340:
    *G<u8>(r5) = r12;
    *G<u8>(r4) = r0;
    t100 = *G<float>(r1);
    t101 = *G<float>(r1 + 4);
    *G<float>(r3) = t100;
    *G<float>(r3 + 4) = t101;
    t102 = *G<float>(r1 + 8);
    t103 = *G<float>(r1 + 0xc);
    *G<float>(r3 + 8) = t102;
    *G<float>(r3 + 0xc) = t103;
    *G<u32>(0x2f01a8) = r3 + 0x10;
    r0 = r3 + 0x10;
    f0 = t102;
    f1 = t103;
    r1 = r1 + 8;
    r12 = 0x2f01a8;
    r3 = r3 + 8;
L_25136c:
    t104 = *G<u32>(r2);
    t105 = *G<u8>(r5);
    t106 = (((0x80000000 & ~t104) != 0) ? 0 : (((0x80000000 & ~t104) == 0) ? 1 : (0x80000000 & ~t104)));
    if (t105 == 0) { t107 = (u32)(s32)*G<s8>(0x2f0afe); }
    t108 = (((t105 != 0) || (((t105 == 0) ? t107 : t105) != (t106 ^ 1))) ? 1 : ((t105 == 0) ? t107 : t105));
    t109 = (((t105 == 0) && (((t105 == 0) ? t107 : t105) == (t106 ^ 1))) ? 0 : t108);
    *G<u8>(r5) = t109;
    *G<u8>(0x2f0afe) = t106 ^ 1;
    t111 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), r2 + 0x14);
    *G<u32>(0x2f01a8) = t111;
    t113 = *G<u32>(*G<u32>(fr + 0x24) + 0x28);
    t114 = *G<u8>(0x2f0afc);
    r1 = t114;
    r0 = t113 & 3;
    r7 = 0x2f0afe;
    r10 = 0x2f01a8;
    r2 = 0x2f0afc;
    r3 = 0;
    r12 = t111;
    r14 = 0;
    if (t114 == (t113 & 3)) goto L_251400;
    *G<u8>(r2) = r0;
    *G<u8>(r5) = 1;
    r1 = 1;
    goto L_25140c;
L_2513ec:
    if (r12 == 0) { t115 = *G<u8>(r4); }
    cnd_2513ec = (r12 == 0) && (((r12 == 0) ? t115 : r12) == 0);
    r12 = ((r12 == 0) ? t115 : r12);
    if (cnd_2513ec) goto L_251340;
    goto L_25133c;
L_251400:
    t116 = *G<u8>(r5);
    r0 = t116;
    if (t116 == 0) goto L_251510;
L_25140c:
    *G<u8>(r5) = 0;
    *G<u32>(0x2f0b1c) = 0;
    *G<u32>(0x2f0b24) = 0;
    t117 = *G<u8>(r2);
    if (t117 != 0) { *G<u32>(0x2f0b1c) = 0xf; }
    if (t117 != 0) { *G<u32>(0x2f0b24) = 0xf; }
    r0 = 0x2f0b0c;
    r1 = 0;
    r3 = 0xf;
    r2 = t117;
    if (t117 == 0) {
        t118 = *G<u32>(0x2f0b04);
        r5 = t118;
        if (t118 != 0) {
            t119 = *G<u8>(r7);
            if ((t119 != 0) || (r5 != 0xf)) { *G<u32>(r0 + 0x10) = r3; }
            *G<u32>(r0 + 0x18) = r3;
            r7 = t119;
        }
    }
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r1;
    r1 = ((r2 == 1) ? 3 : r1);
    if (r2 != 1) {
        if (r2 != 0) goto L_251510;
        t120 = *G<u8>(0x2f0aff);
        r1 = t120;
        if (t120 != 0) {
            t121 = *G<u8>(0x2f0b01);
            r1 = t121;
            if (t121 != 0) {
                *G<u32>(r0 + 0x1c) = 2;
                *G<u32>(r0 + 0x20) = 2;
                r1 = 2;
            } else {
                t122 = *G<u32>(0x2f0b04);
                if (t122 != 0) { *G<u32>(r0 + 0x1c) = ((t122 != 0) ? 2 : t122); }
                r1 = ((t122 != 0) ? 2 : t122);
            }
        }
        t123 = *G<u8>(r4);
        r1 = t123;
        if (t123 == 0) goto L_251510;
        t124 = *G<u8>(0x2f0b03);
        r1 = t124;
        if (t124 != 0) {
            *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 0x1c) | 1;
            t126 = *G<u32>(r0 + 0x20);
            *G<u32>(r0 + 0x20) = t126 | 1;
            r1 = t126 | 1;
            goto L_251510;
        }
        t127 = *G<u32>(0x2f0b04);
        if (t127 != 0) { t128 = *G<u32>(r0 + 0x1c); }
        t129 = ((t127 != 0) ? (((t127 != 0) ? t128 : t127) | 1) : ((t127 != 0) ? t128 : t127));
        fl_2514f4a = t127;
        fl_2514f4b = 0;
        r1 = t129;
        if (t127 == 0) goto L_251510;
    }
    *G<u32>(r0 + 0x1c) = r1;
L_251510:
    t130 = (u32)sub_1F997C(r12, 0x2f0b0c, 0x28, r3);
    t131 = *G<u32>(r10);
    *G<u32>(r10) = t131 + 0x28;
    *G<u32>(fr + 0x20) = r9;
    r1 = 0;
    r2 = 0;
    r0 = t131 + 0x28;
    r3 = 0;
    r14 = 0;
L_251530:
    *G<float>(r8 + 0x100) = f16;
    *G<float>(r8 + 0x104) = f17;
    *G<u32>(r8 + 0x108) = *G<u32>(fr + 0x18);
    *G<u32>(r8 + 0x10c) = *G<u32>(fr + 8);
    *G<u32>(r8 + 0x110) = *G<u32>(fr + 0xc);
    *G<u32>(r8 + 0x114) = r11;
    *G<float>(r8 + 0x118) = f18;
    *G<float>(r8 + 0x11c) = f19;
    *G<u32>(r8 + 0x120) = r6;
    t135 = *G<u32>(fr + 0x20);
    *G<u32>(r8 + 0x124) = t135;
    *G<float>(r8 + 0x128) = f20;
    r0 = t135;
    r1 = r8 + 0x110;
L_25156c:
    return r0;
}

// 0x2515a0: machine-generated draft
// not decompiled yet: sub_1C41A0
GFUNC(0x2515a0, u32, sub_2515A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1C41A0(r0);
}

// 0x2515a4: machine-generated draft
GFUNC(0x2515a4, u32, sub_2515A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2e16f0;
    t1 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x38) = t1;
    t2 = *G<u32>(r0 + 0x30);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x34); }
    r4 = r0;
    r1 = ((t2 != 0) ? t3 : t1);
    r2 = t2;
    r0 = r0 + 0x30;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t1) == 0))) {
        t6 = vcallx(r2, 3, r1, r2, *G<u32>(*G<u32>(r2) + 0xc), f0, f1);
        r0 = t6;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0x24);
    t8 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x28) = t7;
    if (t8 != 0) { t9 = *G<u32>(r4 + 0x24); }
    r1 = ((t8 != 0) ? t9 : t7);
    r2 = t8;
    r0 = r4 + 0x20;
    if (!((t8 == 0) || (((t8 != 0) ? t9 : t7) == 0))) {
        t12 = vcall(r2, 3, r1, r2);
        r0 = t12;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = 0x2e13a8;
    t13 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x18) = t13;
    t14 = *G<u32>(r4 + 0x10);
    if (t14 != 0) { t15 = *G<u32>(r4 + 0x14); }
    r1 = ((t14 != 0) ? t15 : t13);
    r0 = r4 + 0x10;
    r2 = t14;
    if (!((t14 == 0) || (((t14 != 0) ? t15 : t13) == 0))) {
        t18 = vcall(r2, 3, r1, r2);
        r0 = t18;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x25177c: machine-generated draft
// not decompiled yet: sub_20037C
GFUNC(0x25177c, u32, sub_25177C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e1a04;
    t1 = (u32)sub_20037C(r0 + 0x18, 0, 0, 0, f0, f1);
    t2 = (u32)sub_20037C(t1 - 0x10, 0, 0, 0, 0.0f, 0.0f);
    return t2 - 8;
}

// 0x251f0c: machine-generated draft
GFUNC(0x251f0c, u32, sub_251F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x252768: machine-generated draft
GFUNC(0x252768, u32, sub_252768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x25473c: machine-generated draft
// not decompiled yet: sub_1C3AE8, sub_1C3C40, sub_1E2DAC
GFUNC(0x25473c, u32, sub_25473C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25473c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 8) = 0;
    cnd_25473c = ((t1 != 0) ? (t1 + (r0 + 8)) : t1) == 0;
    r3 = r1;
    r6 = r1;
    r4 = 0;
    r1 = ((t1 != 0) ? (t1 + (r0 + 8)) : t1);
    r0 = ((t1 != 0) ? (t1 + (r0 + 8)) : t1);
    if (cnd_25473c) goto L_2547d8;
    t2 = *G<u32>(r0);
    if ((((0x20000004 & ~t2) != 0) ? 0 : r0) == 0) { *G<u32>(fr + 8) = r0; }
    r3 = 0x20000004 & ~t2;
    r12 = 0x20000004;
    r1 = (((0x20000004 & ~t2) != 0) ? 0 : r0);
    r5 = r2;
    if ((((0x20000004 & ~t2) != 0) ? 0 : r0) != 0) {
        t3 = *G<u32>(r1 + 0x1c);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r1 + 0x1c) + t3) : (r1 + 0x1c)));
        r3 = t3;
        r0 = t4;
        r2 = 0;
        if (t4 == 0) goto L_2547e4;
        *G<u32>(fr + 8) = ((r3 != 0) ? (r3 + (r1 + 0x1c)) : r2);
        r0 = r1 + 0x1c;
        r2 = ((r3 != 0) ? (r3 + (r1 + 0x1c)) : r2);
    }
L_2547c4:
    t5 = (u32)sub_1E2DAC(fr + 8, 0, 0, r3, f0, f1);
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r4 = r4 | t5;
L_2547d8:
    return r4;
L_2547e4:
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r2;
    t6 = (u32)sub_1C3AE8(fr + 0x10, r1, r5);
    t7 = (u32)sub_1C3C40(fr + 0, fr + 0x10);
    t8 = *G<u8>(fr + 4);
    if (t8 != 0) { t9 = *G<u32>(fr + 0); }
    if (t8 != 0) { *G<u32>(fr + 8) = ((t8 != 0) ? t9 : t8); }
    r0 = ((t8 != 0) ? t9 : t8);
    r2 = 0;
    r1 = fr + 0x10;
    r3 = 0;
    r14 = 0;
    r4 = ((t8 == 0) ? (r4 | 0x80000001) : r4);
    if (t8 != 0) goto L_2547c4;
    goto L_2547d8;
}

// 0x2552bc: machine-generated draft
// not decompiled yet: sub_1F997C, sub_20092C, sub_20A820
GFUNC(0x2552bc, u32, sub_2552BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_255444_r1{}, t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25537c{}, cnd_255444{}, cnd_255474{};
    u32 fl_255368a{}, fl_255368b{}, fl_255444a{}, fl_255444b{};
    const Frame fr(48);   // 48 bytes of locals
    r7 = r0;
    if (r0 != 0) {
        t1 = *G<u32>(r7);
        r1 = 0x20000009 & ~t1;
        r2 = 0x20000009;
        if ((0x20000009 & ~t1) == 0) goto L_2552e0;
    }
    r7 = 0;
L_2552e0:
    t2 = *G<u32>(r7 + 0x2c);
    r1 = t2;
    if (t2 == 0) {
        *G<u32>(r7 + 0x2c) = r0;
        r8 = *G<u32>(r7 + 0x30);
        r4 = 0;
        r9 = r0;
        r11 = 0x38;
        r10 = 0;
    L_255304:
        t4 = *G<u32>((r11 + ((r4 & 0xff) << 2)) + r7);
        t5 = ((t4 == 0) ? r10 : ((t4 != 0) ? (t4 + ((r11 + ((r4 & 0xff) << 2)) + r7)) : r5));
        t6 = *G<u32>(t5 + 0x18);
        if (t6 != 0) { *G<u32>(t5 + 0x1c) = r10; }
        r0 = r8;
        r1 = t6;
        r5 = t5;
        if (t6 == 0) {
            t7 = *G<u32>(r5 + 8);
            r0 = (((r0 == 0) ? 0x2010000 : r0) >> 0x10) << 0x10;
            r6 = t7;
            if (t7 == 0) {
                t8 = *G<u32>(r5 + 4);
                t9 = *G<u32>(r5);
                t10 = *G<u32>(r5 + 0x14);
                r1 = (t8 * t9) * t10;
                r2 = t8 * t9;
                r6 = ((t8 * t9) * t10) >> 3;
            }
            fl_255368a = r0;
            fl_255368b = 0x2010000;
            r1 = 0x2010000;
            r2 = r0 - 0x2010000;
            if (r0 != 0x2010000) {
                if ((s32)fl_255368a < (s32)fl_255368b) {
                    cnd_25537c = (r0 - 0x1000000) != 0x10000;
                    r0 = r0 - 0x1010000;
                    if (cnd_25537c) goto L_255474;
                    goto L_255414;
                }
                if ((r2 == 0x10000) || (r2 == 0x20000)) goto L_2553c0;
                goto L_255474;
            }
            t11 = *G<u32>(r5 + 0xc);
            t12 = (u32)sub_20A820(((t11 == 0) ? r10 : ((t11 != 0) ? (t11 + (r5 + 0xc)) : t11)), r6);
            r0 = t12;
            r5 = r5 + 0xc;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_255474;
        L_2553c0:
            *G<u32>(fr + 0) = r0 & 0x30000;
            t14 = fcallx(*G<u32>(0x2efd78), r0 & 0x30000, 0x101, r9, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(fr + 4) = t14;
            t15 = *G<u32>(r5 + 0xc);
            r0 = ((t15 != 0) ? ((r5 + 0xc) + t15) : (r5 + 0xc));
            r1 = t15;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            if (!((t15 == 0) || (((r5 + 0xc) + t15) == 0))) {
                t17 = (u32)sub_20092C(r0, *G<u32>(fr + 4), r6);
                r1 = 0;
                r2 = 0;
                r0 = t17;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r5 + 0x18) = *G<u32>(fr + 4);
            r0 = *G<u32>(fr + 0);
            goto L_255470;
        L_255414:
            t21 = fcallx(*G<u32>(0x2efd78), 0x10000, 0x101, r9, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0) = t21;
            t22 = *G<u32>(r5 + 0xc);
            r1 = t22;
            r3 = 0;
            r2 = 0;
            r0 = r5 + 0xc;
            r14 = 0;
            if (t22 != 0) {
                if ((r1 + r0) != 0) { t23 = *G<u32>(fr + 0); }
                cnd_255444 = (r1 + r0) == 0;
                fl_255444a = r1;
                fl_255444b = r0;
                sv_255444_r1 = r1 + r0;
                r0 = (((r1 + r0) != 0) ? t23 : r0);
                r1 = sv_255444_r1;
                if (!(cnd_255444)) {
                    t24 = (u32)sub_1F997C(r0, r1, r6, r3);
                    t26 = (u32)sub_20A820(*G<u32>(fr + 0), r6);
                    r2 = 0;
                    r0 = t26;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r5 + 0x18) = *G<u32>(fr + 0);
            r0 = 0x10000;
        L_255470:
            *G<u32>(r5 + 0x1c) = r0;
        }
    L_255474:
        cnd_255474 = (s32)(r4 + 1) < (s32)6;
        r4 = r4 + 1;
        if (cnd_255474) goto L_255304;
    }
    return r0;
}

// 0x25590c: machine-generated draft
EXTRA_RESULTS(0x25590c, 2)
GFUNC(0x25590c, u32, sub_25590C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_255990{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r2 = 0x20000009;
        r1 = 0x20000009 & ~t1;
        r6 = (((0x20000009 & ~t1) == 0) ? r0 : r6);
        if ((0x20000009 & ~t1) == 0) goto L_255930;
    }
    r6 = 0;
L_255930:
    t2 = *G<u32>(r6 + 0x2c);
    r7 = t2;
    if (t2 != 0) {
        r10 = 0x2efd7c;
        r4 = 0;
        r9 = 0x38;
        r8 = 0;
        r11 = 0x101;
    L_255950:
        t3 = *G<u32>((r9 + ((r4 & 0xff) << 2)) + r6);
        t4 = ((t3 == 0) ? r8 : ((t3 != 0) ? (t3 + ((r9 + ((r4 & 0xff) << 2)) + r6)) : r5));
        t5 = *G<u32>(t4 + 0x1c);
        r0 = t5;
        r2 = r7;
        r1 = t3;
        r5 = t4;
        if (t5 != 0) {
            t6 = *G<u32>(r10);
            t8 = fcall(t6, r0, r11, r2, *G<u32>(r5 + 0x18));
            t9 = xr.r1;
            *G<u32>(r5 + 0x18) = r8;
            r3 = 0;
            r1 = t9;
            r0 = t8;
            r2 = 0;
            r14 = 0;
        }
        cnd_255990 = (s32)(r4 + 1) < (s32)6;
        r4 = r4 + 1;
        if (cnd_255990) goto L_255950;
        *G<u32>(r6 + 0x2c) = r8;
    }
    return (xr.r1 = r1, r0);
}

// 0x2559a8: machine-generated draft
GFUNC(0x2559a8, u32, sub_2559A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2559ac: machine-generated draft
// not decompiled yet: sub_1C3914
GFUNC(0x2559ac, u32, sub_2559AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000021 & ~t1;
        r2 = (((0x20000021 & ~t1) == 0) ? r0 : 0x20000021);
        if ((0x20000021 & ~t1) == 0) goto L_2559cc;
    }
    r2 = 0;
L_2559cc:
    t2 = *G<u32>(r2 + 0x2c);
    r1 = t2;
    if (t2 == 0) {
        *G<u32>(r2 + 0x2c) = r0;
        t3 = *G<u32>(r2 + 0x38);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r2 + 0x38) + t3) : (r2 + 0x38)));
        t5 = *G<u32>(r2 + 0x30);
        t6 = *G<u32>(t4 + 0x18);
        if (t6 != 0) { *G<u32>(t4 + 0x1c) = 0; }
        r12 = t6;
        r1 = t4;
        r3 = 0;
        r2 = t5;
        if (t6 == 0) {
            return sub_1C3914(r0, r1, ((r2 == 0) ? 0x2010000 : r2), 0, f0, f1);
        }
    }
    return r0;
}

// 0x255fac: machine-generated draft
GFUNC(0x255fac, u32, sub_255FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x255fb0: machine-generated draft
// not decompiled yet: sub_2555E0
GFUNC(0x255fb0, u32, sub_255FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    r4 = 0;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r2 = 0x80000001 & ~t1;
        r3 = 0x80000001;
        r1 = (((0x80000001 & ~t1) != 0) ? 0 : r1);
    }
    t2 = *G<u32>(r1 + 0x1c);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r1 + 0x1c) + t2) : (r1 + 0x1c)));
    r2 = t2;
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r1);
        r2 = 0x80000002 & ~t4;
        r3 = 0x80000002;
        r1 = (((0x80000002 & ~t4) != 0) ? 0 : r1);
    }
    if (r1 != 0) { t5 = (u32)sub_2555E0(r0, r1, 0, 0, f0, f1); }
    return r4;
}

// 0x256008: machine-generated draft
EXTRA_RESULTS(0x256008, 2)
GFUNC(0x256008, u32, sub_256008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000021 & ~t1;
        r2 = 0x20000021;
        r5 = (((0x20000021 & ~t1) == 0) ? r0 : r5);
        if ((0x20000021 & ~t1) == 0) goto L_25602c;
    }
    r5 = 0;
L_25602c:
    t2 = *G<u32>(r5 + 0x2c);
    r2 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x38);
        t4 = *G<u32>(((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4)) + 0x1c);
        r1 = t3;
        r0 = t4;
        r6 = 0;
        r4 = ((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4));
        if (t4 != 0) {
            t5 = *G<u32>(r4 + 0x18);
            t7 = fcallx(*G<u32>(0x2efd7c), r0, 0x101, r2, t5, f0, f1);
            t8 = xr.r1;
            *G<u32>(r4 + 0x18) = r6;
            r3 = 0;
            r1 = t8;
            r0 = t7;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x2c) = r6;
    }
    return (xr.r1 = r1, r0);
}

// 0x256088: machine-generated draft
// not decompiled yet: sub_1C3914, sub_2552BC
GFUNC(0x256088, u32, sub_256088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 sv_2560c4_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2560dc{};
    u32 fl_256088a{}, fl_256088b{};
L_256088:
    t1 = *G<u32>(r0 + 0x1c);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r0 + 0x1c) + t1) : (r0 + 0x1c)));
    t3 = *G<u32>(t2);
    fl_256088a = t3;
    fl_256088b = 0x20000009;
    r1 = t1;
    r2 = t3;
    r3 = 0;
    if (t3 == 0x20000009) goto L_2561d0;
    if ((s32)fl_256088a < (s32)fl_256088b) {
        if (r2 == 0x20000002) goto L_2561bc;
        if (r2 != 0x20000004) goto L_2561bc;
        sv_2560c4_r0 = ((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3);
        r3 = ((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3);
        r0 = sv_2560c4_r0;
        goto L_256088;
    }
    cnd_2560dc = (r2 - 0x10) == 0x20000001;
    r14 = 0x2010000;
    r2 = r2 - 0x20000011;
    if (!(cnd_2560dc)) {
        if (r2 != 0x10) goto L_2561bc;
        t4 = ((r1 == 0) ? r3 : ((r1 != 0) ? ((r0 + 0x1c) + r1) : (r0 + 0x1c)));
        r0 = t4;
        r12 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r0);
            r1 = 0x20000021 & ~t5;
            r2 = 0x20000021;
            r0 = (((0x20000021 & ~t5) != 0) ? 0 : r0);
        }
        t6 = *G<u32>(r0 + 0x2c);
        r1 = t6;
        if (t6 != 0) goto L_2561bc;
        *G<u32>(r0 + 0x2c) = r12;
        t7 = *G<u32>(r0 + 0x38);
        t8 = ((t7 == 0) ? r3 : ((t7 != 0) ? ((r0 + 0x38) + t7) : (r0 + 0x38)));
        t9 = *G<u32>(r0 + 0x30);
        t10 = *G<u32>(t8 + 0x18);
        r2 = t9;
        r1 = t8;
        r4 = t10;
        r0 = r12;
        if (t10 != 0) goto L_2561b8;
        goto L_2561e8;
    }
    t11 = ((r1 == 0) ? r3 : ((r1 != 0) ? ((r0 + 0x1c) + r1) : (r0 + 0x1c)));
    r0 = t11;
    r12 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r0);
        r1 = 0x20000011 & ~t12;
        r2 = 0x20000011;
        r0 = (((0x20000011 & ~t12) != 0) ? 0 : r0);
    }
    t13 = *G<u32>(r0 + 0x2c);
    r1 = t13;
    if (t13 != 0) goto L_2561bc;
    *G<u32>(r0 + 0x2c) = r12;
    t14 = *G<u32>(r0 + 0x38);
    t15 = ((t14 == 0) ? r3 : ((t14 != 0) ? ((r0 + 0x38) + t14) : (r0 + 0x38)));
    t16 = *G<u32>(r0 + 0x30);
    t17 = *G<u32>(t15 + 0x18);
    r2 = t16;
    r1 = t15;
    r4 = t17;
    r0 = r12;
    if (t17 == 0) goto L_2561c0;
L_2561b8:
    *G<u32>(r1 + 0x1c) = r3;
L_2561bc:
    return r0;
L_2561c0:
    if (r2 != 0) goto L_2561f0;
L_2561c8:
    r2 = r14;
    goto L_2561f0;
L_2561d0:
    return sub_2552BC(((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3), 0, 0, 0, f0, f1);
L_2561e8:
    if (r2 == 0) goto L_2561c8;
L_2561f0:
    return sub_1C3914(r0, r1, r2, 0, f0, f1);
}

// 0x256280: machine-generated draft
GFUNC(0x256280, u32, sub_256280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x256530: machine-generated draft
// not decompiled yet: sub_204784
GFUNC(0x256530, u32, sub_256530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000002 & ~t1;
        r2 = 0x20000002;
        r4 = (((0x20000002 & ~t1) == 0) ? r0 : r4);
        if ((0x20000002 & ~t1) == 0) goto L_256554;
    }
    r4 = 0;
L_256554:
    t2 = *G<u32>(r4 + 0x34);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r4 + 0x34) + t2) : (r4 + 0x34)));
    *G<u32>(fr + 0) = t3;
    if (t3 != 0) { t4 = (u32)sub_204784(((t3 != 0) ? (fr + 0) : t3), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t5 = *G<u32>(r4 + 0x54);
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? ((r4 + 0x54) + t5) : (r4 + 0x54)));
    *G<u32>(fr + 0) = t6;
    if (t6 != 0) { t7 = (u32)sub_204784(((t6 != 0) ? (fr + 0) : t6), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t8 = *G<u32>(r4 + 0x58);
    *G<u32>(fr + 0) = ((t8 == 0) ? 0 : ((t8 != 0) ? (t8 + (r4 + 0x58)) : t8));
    t9 = ((t8 == 0) ? 0 : ((t8 != 0) ? (t8 + (r4 + 0x58)) : t8)) != 0;
    t10 = ((t9 != 0) ? (fr + 0) : ((t8 == 0) ? 0 : ((t8 != 0) ? (t8 + (r4 + 0x58)) : t8)));
    if (t9 != 0) { t11 = (u32)sub_204784(t10, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t12 = *G<u32>(r4 + 0x6c);
    t13 = ((t12 == 0) ? 0 : ((t12 != 0) ? ((r4 + 0x6c) + t12) : (r4 + 0x6c)));
    *G<u32>(fr + 0) = t13;
    if (t13 != 0) { t14 = (u32)sub_204784(((t13 != 0) ? (fr + 0) : t13), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t15 = *G<u32>(r4 + 0x70);
    t16 = ((t15 == 0) ? 0 : ((t15 != 0) ? ((r4 + 0x70) + t15) : (r4 + 0x70)));
    *G<u32>(fr + 0) = t16;
    if (t16 != 0) { t17 = (u32)sub_204784(((t16 != 0) ? (fr + 0) : t16), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t18 = *G<u32>(r4 + 0x74);
    t19 = ((t18 == 0) ? 0 : ((t18 != 0) ? ((r4 + 0x74) + t18) : (r4 + 0x74)));
    *G<u32>(fr + 0) = t19;
    if (t19 != 0) { t20 = (u32)sub_204784(((t19 != 0) ? (fr + 0) : t19), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t21 = *G<u32>(r4 + 0x78);
    t22 = ((((t21 != 0) ? (t21 + (r4 + 0x78)) : 0) != 0) ? (fr + 0) : (r4 + 0x78));
    *G<u32>(fr + 0) = ((t21 != 0) ? (t21 + (r4 + 0x78)) : 0);
    if (((t21 != 0) ? (t21 + (r4 + 0x78)) : 0) != 0) { t23 = (u32)sub_204784(t22, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return ((((t21 != 0) ? (t21 + (r4 + 0x78)) : 0) != 0) ? t23 : t22);
}

// 0x256978: machine-generated draft
// not decompiled yet: sub_207EC8
GFUNC(0x256978, u32, sub_256978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r0 + 8) + t1) : (r0 + 8)));
    *G<u32>(fr + 0) = t2;
    if (t2 != 0) { t3 = (u32)sub_207EC8(((t2 != 0) ? (fr + 0) : t2), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return ((t2 != 0) ? t3 : ((t2 != 0) ? (fr + 0) : t2));
}

// 0x256a9c: machine-generated draft
// not decompiled yet: sub_254824
GFUNC(0x256a9c, u32, sub_256A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t15{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{};
    t3 = vcallx(r1, 2, 0xc, 4, *G<u32>(*G<u32>(r1) + 8), f0, f1);
    t19 = xr.s0;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t19;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r5);
        t5 = *G<u32>(r5 + 4);
        t6 = *G<u32>(r5 + 8);
        *G<u32>(r0) = t4;
        *G<u32>(r0 + 4) = t5;
        *G<u32>(r0 + 8) = t6;
        t7 = *G<u32>(r5 + 8);
        t8 = ((t7 != 0) ? (t7 + (r5 + 8)) : ((t7 == 0) ? 0 : t5)) == 0;
        r4 = r0;
        r1 = ((t7 != 0) ? (t7 + (r5 + 8)) : ((t7 == 0) ? 0 : t5));
        r2 = t6;
        r7 = 0;
        r0 = t7;
        r5 = r5 + 8;
        if (t8 == 0) {
            t9 = (u32)sub_254824(r6, r1, 0, 0, f0);
            t10 = xr.r1;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0) goto L_256b14;
            *G<u32>(r4 + 8) = r0 - (r4 + 8);
            r1 = r4 + 8;
            r0 = r0 - (r4 + 8);
        }
        r0 = r4;
    }
    return r0;
L_256b14:
    t11 = *G<u32>(r4 + 8);
    t12 = ((t11 == 0) ? r7 : ((t11 != 0) ? ((r4 + 8) + t11) : (r4 + 8)));
    r1 = t11;
    r0 = t12;
    r5 = r6;
    if (t12 != 0) {
        t15 = vcall(r6, 3, ((r1 != 0) ? (r1 + (r4 + 8)) : r7), *G<u32>(*G<u32>(r6) + 0xc), r3);
        r0 = t15;
        r2 = 0;
        r7 = ((r1 != 0) ? (r1 + (r4 + 8)) : r7);
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    t18 = vcall(r5, 3, r4, *G<u32>(*G<u32>(r5) + 0xc), r3);
    return 0;
}

// 0x257564: machine-generated draft
GFUNC(0x257564, u32, sub_257564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 10, r0, *G<u32>(*G<u32>(r1) + 0x28), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_2575a8;
L_257594:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_2575a8:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_257594;
    return r0;
}

// 0x2575b8: machine-generated draft
GFUNC(0x2575b8, u32, sub_2575B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t19{}, t20{}, t21{}, t24{}, t25{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t49{}, t50{}, t51{}, t54{}, t55{}, t58{}, t59{}, t60{}, t63{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t74{}, t77{}, t8{}, t9{};
    bool cnd_257658{}, cnd_2576bc{}, cnd_2576dc{}, cnd_257708{}, cnd_257710{}, cnd_2577a0{}, cnd_2577e8{}, cnd_257848{}, cnd_257864{};
    *G<u32>(r0) = 0x2e1b14;
    t1 = *G<u32>(r0 + 0x170);
    r8 = r0;
    r10 = 0;
    r4 = t1;
    r0 = 0x2e1b14;
    if (t1 != 0) {
        t4 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, f0, f1);
        t8 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r8 + 0x170) = r10;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = 0x2e15dc;
    t9 = *G<u32>(r8 + 0x130);
    r0 = 0x2e15dc;
    r9 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r9 + 8);
        t11 = *G<u32>(r9 + 0xc);
        r4 = t10;
        r7 = t11;
        if (t10 != t11) {
        L_257624:
            t12 = *G<u32>(r4);
            t13 = *G<u32>(t12 + 4);
            r5 = t12;
            r6 = t13;
            if (t13 != 0) {
                t16 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t19 = vcall(r6, 3, r5);
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_257658 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_257658) goto L_257624;
        }
        t20 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t20;
        t21 = *G<u32>(r9 + 4);
        r1 = t20;
        r0 = t21;
        if (!((t21 == 0) || (t20 == 0))) {
            t24 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t24;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u32>(r9);
        t28 = vcall(t25, 3, r9, *G<u32>(*G<u32>(t25) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t29 != 0) { t30 = *G<u32>(((t29 != 0) ? (t29 + 0x18) : r1)); }
    if (t29 != 0) { t31 = *G<u32>(((t29 != 0) ? (t29 + 0x18) : r1) + 4); }
    r3 = t29;
    r0 = 0x2e1c2c;
    r1 = ((t29 != 0) ? t30 : ((t29 != 0) ? (t29 + 0x18) : r1));
    r2 = ((t29 != 0) ? t31 : r2);
    if (t29 != 0) {
    L_2576bc:
        if (r1 != r2) { t32 = *G<u32>(r1); }
        t33 = (((r1 != r2) && (((r1 != r2) ? t32 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_2576bc = (r1 != r2) && (((r1 != r2) ? t32 : r12) != r8);
        r12 = ((r1 != r2) ? t32 : r12);
        r1 = t33;
        if (cnd_2576bc) goto L_2576bc;
        r0 = r1;
        if (r1 != r2) {
            cnd_2576dc = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_2576dc)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t34 = *G<u32>(r1);
                    if (t34 != r8) { *G<u32>(r0) = t34; }
                    r12 = t34;
                    r1 = r1 + 4;
                    r0 = ((t34 != r8) ? (r0 + 4) : r0);
                }
                cnd_257708 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_257708)) {
                L_257710:
                    t35 = *G<u32>(r1);
                    if (t35 != r8) { *G<u32>(r0) = t35; }
                    t36 = *G<u32>(r1 + 4);
                    if (t36 != r8) { *G<u32>(((t35 != r8) ? (r0 + 4) : r0)) = t36; }
                    t37 = ((t36 != r8) ? (((t35 != r8) ? (r0 + 4) : r0) + 4) : ((t35 != r8) ? (r0 + 4) : r0));
                    cnd_257710 = r2 != 1;
                    r12 = t36;
                    r0 = t37;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_257710) goto L_257710;
                }
            }
        }
        t38 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t38 == r0) ? 0 : ((t38 != r0) ? 1 : t38)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t38 == r0) ? 0 : ((t38 != r0) ? 1 : t38));
    }
    t39 = *G<u32>(r8 + 0x34);
    r9 = t39;
    if (t39 != 0) {
        t40 = *G<u32>(r9 + 8);
        t41 = *G<u32>(r9 + 0xc);
        r4 = t40;
        r7 = t41;
        if (t40 != t41) {
        L_25776c:
            t42 = *G<u32>(r4);
            t43 = *G<u32>(t42 + 4);
            r5 = t42;
            r6 = t43;
            if (t43 != 0) {
                t46 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t49 = vcall(r6, 3, r5);
                r0 = t49;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2577a0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2577a0) goto L_25776c;
        }
        t50 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t50;
        t51 = *G<u32>(r9 + 4);
        r1 = t50;
        r0 = t51;
        if (!((t51 == 0) || (t50 == 0))) {
            t54 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t54;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t55 = *G<u32>(r9);
        t58 = vcall(t55, 3, r9, *G<u32>(*G<u32>(t55) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(r8 + 0x28);
    if (t59 != 0) { t60 = *G<u8>(r8 + 0x2c); }
    cnd_2577e8 = (t59 == 0) || (((t59 != 0) ? t60 : r0) == 0);
    r4 = t59;
    r8 = r8 + 0x28;
    r0 = ((t59 != 0) ? t60 : r0);
    if (!(cnd_2577e8)) {
        t63 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t67 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t68 = *G<u32>(r8 - 0x10);
    t69 = *G<u32>(r8 - 0xc);
    t70 = (((s32)(1 + (u32)((s32)(t69 - t68) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t69 - t68) >> 2)) : (t69 - t68));
    r0 = t68;
    r3 = 1;
    r12 = t70;
    r2 = r8 - 0x18;
    r1 = 1;
    r4 = 1 + (u32)((s32)(t69 - t68) >> 2);
    if ((s32)(1 + (u32)((s32)(t69 - t68) >> 2)) > (s32)1) {
    L_257848:
        t71 = *G<u32>(r0);
        if (t71 != 0) { *G<u32>(t71 + 0xc) = r10; }
        cnd_257848 = (s32)r12 > (s32)(r1 + 1);
        r3 = t71;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_257848) goto L_257848;
    }
    *G<u32>(r2 + 0xc) = *G<u32>(r2 + 8);
    t73 = *G<u32>(r2 + 4);
    if (t73 != 0) { t74 = *G<u32>(r2 + 8); }
    cnd_257864 = (t73 == 0) || (((t73 != 0) ? t74 : r1) == 0);
    r0 = t73;
    r4 = r2 + 4;
    r1 = ((t73 != 0) ? t74 : r1);
    if (!(cnd_257864)) {
        t77 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t77;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x258c58: machine-generated draft
GFUNC(0x258c58, u32, sub_258C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 6, r0, *G<u32>(*G<u32>(r1) + 0x18), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_258c9c;
L_258c88:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_258c9c:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_258c88;
    return r0;
}

// 0x258cac: machine-generated draft
GFUNC(0x258cac, u32, sub_258CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t111{}, t112{}, t113{}, t114{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t125{}, t128{}, t129{}, t13{}, t130{}, t133{}, t134{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t155{}, t158{}, t159{}, t16{}, t160{}, t163{}, t164{}, t167{}, t168{}, t169{}, t17{}, t172{}, t176{}, t177{}, t178{}, t179{}, t180{}, t182{}, t183{}, t186{}, t2{}, t20{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t63{}, t64{}, t65{}, t68{}, t72{}, t73{}, t76{}, t80{}, t81{}, t82{}, t83{}, t86{}, t87{}, t88{}, t89{}, t9{}, t92{}, t93{}, t94{}, t97{};
    bool cnd_258d7c{}, cnd_258e18{}, cnd_258eb4{}, cnd_258f80{}, cnd_258ff4{}, cnd_2590a4{}, cnd_259108{}, cnd_259128{}, cnd_259154{}, cnd_25915c{}, cnd_2591ec{}, cnd_259234{}, cnd_259290{}, cnd_2592ac{};
    *G<u32>(r0) = 0x2e1b50;
    t1 = *G<u8>(r0 + 0x1f7);
    r5 = r0;
    r10 = 0;
    r1 = t1;
    r0 = 2 & ~t1;
    if ((2 & ~t1) == 0) {
        *G<u32>(r5 + 0x17c) = r10;
        *G<u32>(r5 + 0x180) = r10;
        t2 = *G<u32>(r5 + 0x184);
        *G<u32>(r5 + 0x184) = t2 & 0xc0000000;
        r0 = t2 & 0xc0000000;
    }
    t3 = *G<u32>(r5 + 0x174);
    t4 = *G<u32>(r5 + 0x170);
    t5 = *G<u32>(r5 + 4);
    r0 = t3;
    r4 = t4;
    r6 = t5;
    if (t4 != t3) {
        t6 = *G<u32>(r4);
        t9 = vcallx(r6, 3, ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + r4) : r1)), *G<u32>(*G<u32>(r6) + 0xc), r3, f0, f1);
        t12 = vcall(r6, 3, r4);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r5 + 0x158);
    r9 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r9 + 8);
        t15 = *G<u32>(r9 + 0xc);
        r4 = t14;
        r8 = t15;
        if (t14 != t15) {
        L_258d48:
            t16 = *G<u32>(r4);
            t17 = *G<u32>(t16 + 4);
            r6 = t16;
            r7 = t17;
            if (t17 != 0) {
                t20 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
                t23 = vcall(r7, 3, r6);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_258d7c = (r4 + 4) != r8;
            r4 = r4 + 4;
            if (cnd_258d7c) goto L_258d48;
        }
        t24 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t24;
        t25 = *G<u32>(r9 + 4);
        r1 = t24;
        r0 = t25;
        r2 = t25;
        if (!((t25 == 0) || (t24 == 0))) {
            t28 = vcall(r2, 3, r1, r2);
            r0 = t28;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t29 = *G<u32>(r9);
        t32 = vcall(t29, 3, r9, *G<u32>(*G<u32>(t29) + 0xc), r3);
        *G<u32>(r5 + 0x158) = r10;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(r5 + 0x15c);
    r9 = t33;
    if (t33 != 0) {
        t34 = *G<u32>(r9 + 8);
        t35 = *G<u32>(r9 + 0xc);
        r4 = t34;
        r8 = t35;
        if (t34 != t35) {
        L_258de4:
            t36 = *G<u32>(r4);
            t37 = *G<u32>(t36 + 4);
            r6 = t36;
            r7 = t37;
            if (t37 != 0) {
                t40 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
                t43 = vcall(r7, 3, r6);
                r0 = t43;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_258e18 = (r4 + 4) != r8;
            r4 = r4 + 4;
            if (cnd_258e18) goto L_258de4;
        }
        t44 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t44;
        t45 = *G<u32>(r9 + 4);
        r1 = t44;
        r0 = t45;
        if (!((t45 == 0) || (t44 == 0))) {
            t48 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t48;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t49 = *G<u32>(r9);
        t52 = vcall(t49, 3, r9, *G<u32>(*G<u32>(t49) + 0xc), r3);
        *G<u32>(r5 + 0x15c) = r10;
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t53 = *G<u8>(r5 + 0x1f7);
    r0 = 1 & ~t53;
    r11 = 1;
    if ((1 & ~t53) != 0) {
        t54 = *G<u32>(r5 + 0x164);
        t55 = *G<u32>(r5 + 0x168);
        r4 = t54;
        r7 = t55;
        if (t54 != t55) {
        L_258e80:
            t56 = *G<u32>(r4);
            r6 = t56;
            if (t56 != 0) {
                t59 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t63 = vcall(*G<u32>(r6 + 4), 3, r6);
                *G<u32>(r4) = r10;
                r0 = t63;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_258eb4 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_258eb4) goto L_258e80;
        }
        t64 = *G<u32>(r5 + 0x164);
        *G<u32>(r5 + 0x168) = t64;
        r0 = t64;
    }
    t65 = *G<u32>(r5 + 0x148);
    r4 = t65;
    if (t65 != 0) {
        t68 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t72 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x148) = r10;
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t73 = *G<u32>(r5 + 0x150);
    r4 = t73;
    if (t73 != 0) {
        t76 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t80 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x150) = r10;
        r0 = t80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t81 = *G<u32>(r5 + 0x208);
    t82 = *G<u32>(r5 + 0x20c);
    *G<u32>(r5 + 0x210) = t82;
    if (t81 != 0) { t83 = *G<u32>(r5 + 0x20c); }
    r4 = r5 + 0x208;
    r0 = t81;
    r1 = ((t81 != 0) ? t83 : t82);
    if (!((t81 == 0) || (((t81 != 0) ? t83 : t82) == 0))) {
        t86 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t86;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t87 = *G<u32>(r4 - 0x10);
    t88 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t88;
    if (t87 != 0) { t89 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t87;
    r1 = ((t87 != 0) ? t89 : t88);
    if (!((t87 == 0) || (((t87 != 0) ? t89 : t88) == 0))) {
        t92 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t92;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t93 = *G<u32>(r4 - 0xc);
    if (t93 != 0) { t94 = *G<u8>(r4 - 8); }
    cnd_258f80 = (t93 == 0) || (((t93 != 0) ? t94 : r0) == 0);
    r5 = t93;
    r4 = r4 - 0xc;
    r0 = ((t93 != 0) ? t94 : r0);
    if (!(cnd_258f80)) {
        t97 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t101 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t101;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t102 = *G<u32>(r4 - 0x70);
    t103 = *G<u32>(r4 - 0x6c);
    t104 = ((t103 > t102) ? (((t103 > t102) ? (t103 - t102) : r0) << 0x1c) : ((t103 > t102) ? (t103 - t102) : r0));
    t105 = (s32)(r11 + (u32)((s32)(t103 - t102) >> 3)) > (s32)(((t103 <= t102) ? 0 : ((t103 > t102) ? (t104 >> 0x1f) : t104)) + 1);
    t106 = ((t105 != 0) ? (r11 + (u32)((s32)((t105 != 0) ? (t103 - t102) : t103) >> 3)) : ((t105 != 0) ? (t103 - t102) : t103));
    t107 = (s32)(r11 + (u32)((s32)(t103 - t102) >> 3)) <= (s32)(((t103 <= t102) ? 0 : ((t103 > t102) ? (t104 >> 0x1f) : t104)) + 1);
    r4 = r4 - 0x74;
    r1 = t102;
    r2 = t106;
    r0 = ((t103 <= t102) ? 0 : ((t103 > t102) ? (t104 >> 0x1f) : t104)) + 1;
    r3 = r11 + (u32)((s32)(t103 - t102) >> 3);
    if (t107 == 0) {
    L_258ff4:
        cnd_258ff4 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_258ff4) goto L_258ff4;
    }
    *G<u32>(r4 + 8) = r1;
    t108 = *G<u32>(r4);
    r0 = t108;
    if (!((t108 == 0) || (r1 == 0))) {
        t111 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t111;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t112 = *G<u32>(r4 - 0x18);
    t113 = *G<u32>(r4 - 0x14);
    *G<u32>(r4 - 0x10) = t113;
    if (t112 != 0) { t114 = *G<u32>(r4 - 0x14); }
    r4 = r4 - 0x18;
    r0 = t112;
    r1 = ((t112 != 0) ? t114 : t113);
    if (!((t112 == 0) || (((t112 != 0) ? t114 : t113) == 0))) {
        t117 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t117;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x160) = 0x2e15dc;
    t118 = *G<u32>(r4 - 0x30);
    r0 = 0x2e15dc;
    r8 = r4 - 0x160;
    r9 = t118;
    if (t118 != 0) {
        t119 = *G<u32>(r9 + 8);
        t120 = *G<u32>(r9 + 0xc);
        r4 = t119;
        r7 = t120;
        if (t119 != t120) {
        L_259070:
            t121 = *G<u32>(r4);
            t122 = *G<u32>(t121 + 4);
            r5 = t121;
            r6 = t122;
            if (t122 != 0) {
                t125 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t128 = vcall(r6, 3, r5);
                r0 = t128;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2590a4 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2590a4) goto L_259070;
        }
        t129 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t129;
        t130 = *G<u32>(r9 + 4);
        r1 = t129;
        r0 = t130;
        if (!((t130 == 0) || (t129 == 0))) {
            t133 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t133;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t134 = *G<u32>(r9);
        t137 = vcall(t134, 3, r9, *G<u32>(*G<u32>(t134) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t137;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t138 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t138 != 0) { t139 = *G<u32>(((t138 != 0) ? (t138 + 0x18) : r1)); }
    if (t138 != 0) { t140 = *G<u32>(((t138 != 0) ? (t138 + 0x18) : r1) + 4); }
    r3 = t138;
    r0 = 0x2e1c2c;
    r1 = ((t138 != 0) ? t139 : ((t138 != 0) ? (t138 + 0x18) : r1));
    r2 = ((t138 != 0) ? t140 : r2);
    if (t138 != 0) {
    L_259108:
        if (r1 != r2) { t141 = *G<u32>(r1); }
        t142 = (((r1 != r2) && (((r1 != r2) ? t141 : r0) != r8)) ? (r1 + 4) : r1);
        cnd_259108 = (r1 != r2) && (((r1 != r2) ? t141 : r0) != r8);
        r0 = ((r1 != r2) ? t141 : r0);
        r1 = t142;
        if (cnd_259108) goto L_259108;
        r0 = r1;
        if (r1 != r2) {
            cnd_259128 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_259128)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t143 = *G<u32>(r1);
                    if (t143 != r8) { *G<u32>(r0) = t143; }
                    r12 = t143;
                    r1 = r1 + 4;
                    r0 = ((t143 != r8) ? (r0 + 4) : r0);
                }
                cnd_259154 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_259154)) {
                L_25915c:
                    t144 = *G<u32>(r1);
                    if (t144 != r8) { *G<u32>(r0) = t144; }
                    t145 = *G<u32>(r1 + 4);
                    if (t145 != r8) { *G<u32>(((t144 != r8) ? (r0 + 4) : r0)) = t145; }
                    t146 = ((t145 != r8) ? (((t144 != r8) ? (r0 + 4) : r0) + 4) : ((t144 != r8) ? (r0 + 4) : r0));
                    cnd_25915c = r2 != 1;
                    r4 = t144;
                    r0 = t146;
                    r12 = t145;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_25915c) goto L_25915c;
                }
            }
        }
        t147 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t147 == r0) ? 0 : ((t147 != r0) ? 1 : t147)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t147 == r0) ? 0 : ((t147 != r0) ? 1 : t147));
    }
    t148 = *G<u32>(r8 + 0x34);
    r9 = t148;
    if (t148 != 0) {
        t149 = *G<u32>(r9 + 8);
        t150 = *G<u32>(r9 + 0xc);
        r4 = t149;
        r7 = t150;
        if (t149 != t150) {
        L_2591b8:
            t151 = *G<u32>(r4);
            t152 = *G<u32>(t151 + 4);
            r5 = t151;
            r6 = t152;
            if (t152 != 0) {
                t155 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t158 = vcall(r6, 3, r5);
                r0 = t158;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2591ec = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2591ec) goto L_2591b8;
        }
        t159 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t159;
        t160 = *G<u32>(r9 + 4);
        r1 = t159;
        r0 = t160;
        if (!((t160 == 0) || (t159 == 0))) {
            t163 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t163;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t164 = *G<u32>(r9);
        t167 = vcall(t164, 3, r9, *G<u32>(*G<u32>(t164) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t167;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t168 = *G<u32>(r8 + 0x28);
    if (t168 != 0) { t169 = *G<u8>(r8 + 0x2c); }
    cnd_259234 = (t168 == 0) || (((t168 != 0) ? t169 : r0) == 0);
    r4 = t168;
    r8 = r8 + 0x28;
    r0 = ((t168 != 0) ? t169 : r0);
    if (!(cnd_259234)) {
        t172 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t176 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t176;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t177 = *G<u32>(r8 - 0x10);
    t178 = *G<u32>(r8 - 0xc);
    t179 = (((s32)(r11 + (u32)((s32)(t178 - t177) >> 2)) > (s32)1) ? (r11 + (u32)((s32)(t178 - t177) >> 2)) : (r11 + (u32)((s32)(t178 - t177) >> 2)));
    r0 = t177;
    r3 = r8 - 0x18;
    r2 = t178 - t177;
    r1 = 1;
    r12 = t179;
    if ((s32)(r11 + (u32)((s32)(t178 - t177) >> 2)) > (s32)1) {
    L_259290:
        t180 = *G<u32>(r0);
        if (t180 != 0) { *G<u32>(t180 + 0xc) = r10; }
        cnd_259290 = (s32)r12 > (s32)(r1 + 1);
        r2 = t180;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_259290) goto L_259290;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t182 = *G<u32>(r3 + 4);
    if (t182 != 0) { t183 = *G<u32>(r3 + 8); }
    cnd_2592ac = (t182 == 0) || (((t182 != 0) ? t183 : r1) == 0);
    r0 = t182;
    r4 = r3 + 4;
    r1 = ((t182 != 0) ? t183 : r1);
    if (!(cnd_2592ac)) {
        t186 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t186;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x259d34: machine-generated draft
GFUNC(0x259d34, u32, sub_259D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t6{}, t8{}, t9{};
    bool cnd_259d6c{};
    *G<u32>(r0) = 0x2e1bb8;
    t1 = *G<u32>(r0 + 0x44);
    *G<u32>(r0 + 0x48) = t1;
    t2 = *G<u32>(r0 + 0x40);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x44); }
    r1 = ((t2 != 0) ? t3 : t1);
    r4 = r0 + 0x40;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t1) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x24) = *G<u32>(r4 - 0x28);
    t8 = *G<u32>(r4 - 0x2c);
    if (t8 != 0) { t9 = *G<u32>(r4 - 0x28); }
    cnd_259d6c = (t8 == 0) || (((t8 != 0) ? t9 : r1) == 0);
    r0 = t8;
    r4 = r4 - 0x2c;
    r1 = ((t8 != 0) ? t9 : r1);
    if (!(cnd_259d6c)) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x25d5b4: machine-generated draft
GFUNC(0x25d5b4, u32, sub_25D5B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x25d9b0: machine-generated draft
GFUNC(0x25d9b0, u32, sub_25D9B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x38);
    t3 = (u32)(s32)*G<s8>(r0 + 0x30);
    r1 = t1;
    r2 = t2;
    r3 = t3;
    if (t1 != 0) {
        t4 = *G<u32>(r1 + 0x38);
        r1 = 1 & ~t4;
        r12 = 1;
        if ((1 & ~t4) != 0) goto L_25d9e0;
    }
    r1 = ((r3 != 0) ? (r2 | 1) : r1);
    if (r3 != 0) goto L_25d9e4;
L_25d9e0:
    r1 = r2 & 0xfffffffe;
L_25d9e4:
    *G<u32>(r0 + 0x38) = r1 & 0xfffffffd;
    return r0;
}

// 0x25d9f0: machine-generated draft
GFUNC(0x25d9f0, u32, sub_25D9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 3, r0, *G<u32>(*G<u32>(r1) + 0xc), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_25da34;
L_25da20:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_25da34:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_25da20;
    return r0;
}

// 0x25da44: machine-generated draft
GFUNC(0x25da44, u32, sub_25DA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t22{}, t23{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t35{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25da6c{}, cnd_25da8c{}, cnd_25dab8{}, cnd_25dac0{}, cnd_25db50{}, cnd_25db98{}, cnd_25dbf8{}, cnd_25dc14{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x2e1c2c;
    if (t1 != 0) { t2 = *G<u32>(((t1 != 0) ? (t1 + 0x18) : r1)); }
    if (t1 != 0) { t3 = *G<u32>(((t1 != 0) ? (t1 + 0x18) : r1) + 4); }
    r9 = r0;
    r10 = 0;
    r3 = t1;
    r1 = ((t1 != 0) ? t2 : ((t1 != 0) ? (t1 + 0x18) : r1));
    r2 = ((t1 != 0) ? t3 : r2);
    r0 = 0x2e1c2c;
    if (t1 != 0) {
    L_25da6c:
        if (r1 != r2) { t4 = *G<u32>(r1); }
        t5 = (((r1 != r2) && (((r1 != r2) ? t4 : r12) != r9)) ? (r1 + 4) : r1);
        cnd_25da6c = (r1 != r2) && (((r1 != r2) ? t4 : r12) != r9);
        r12 = ((r1 != r2) ? t4 : r12);
        r1 = t5;
        if (cnd_25da6c) goto L_25da6c;
        r0 = r1;
        if (r1 != r2) {
            cnd_25da8c = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_25da8c)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t6 = *G<u32>(r1);
                    if (t6 != r9) { *G<u32>(r0) = t6; }
                    r12 = t6;
                    r1 = r1 + 4;
                    r0 = ((t6 != r9) ? (r0 + 4) : r0);
                }
                cnd_25dab8 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_25dab8)) {
                L_25dac0:
                    t7 = *G<u32>(r1);
                    if (t7 != r9) { *G<u32>(r0) = t7; }
                    t8 = *G<u32>(r1 + 4);
                    if (t8 != r9) { *G<u32>(((t7 != r9) ? (r0 + 4) : r0)) = t8; }
                    t9 = ((t8 != r9) ? (((t7 != r9) ? (r0 + 4) : r0) + 4) : ((t7 != r9) ? (r0 + 4) : r0));
                    cnd_25dac0 = r2 != 1;
                    r12 = t8;
                    r0 = t9;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_25dac0) goto L_25dac0;
                }
            }
        }
        t10 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t10 == r0) ? 0 : ((t10 != r0) ? 1 : t10)) != 0) { *G<u32>(r9 + 0xc) = r10; }
        r1 = ((t10 == r0) ? 0 : ((t10 != r0) ? 1 : t10));
    }
    t11 = *G<u32>(r9 + 0x34);
    r8 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r8 + 8);
        t13 = *G<u32>(r8 + 0xc);
        r4 = t12;
        r7 = t13;
        if (t12 != t13) {
        L_25db1c:
            t14 = *G<u32>(r4);
            t15 = *G<u32>(t14 + 4);
            r5 = t14;
            r6 = t15;
            if (t15 != 0) {
                t18 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t21 = vcall(r6, 3, r5);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_25db50 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_25db50) goto L_25db1c;
        }
        t22 = *G<u32>(r8 + 8);
        *G<u32>(r8 + 0xc) = t22;
        t23 = *G<u32>(r8 + 4);
        r1 = t22;
        r0 = t23;
        if (!((t23 == 0) || (t22 == 0))) {
            t26 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t27 = *G<u32>(r8);
        t30 = vcall(t27, 3, r8, *G<u32>(*G<u32>(t27) + 0xc), r3);
        *G<u32>(r9 + 0x34) = r10;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(r9 + 0x28);
    if (t31 != 0) { t32 = *G<u8>(r9 + 0x2c); }
    cnd_25db98 = (t31 == 0) || (((t31 != 0) ? t32 : r0) == 0);
    r4 = t31;
    r9 = r9 + 0x28;
    r0 = ((t31 != 0) ? t32 : r0);
    if (!(cnd_25db98)) {
        t35 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t39 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = *G<u32>(r9 - 0x10);
    t41 = *G<u32>(r9 - 0xc);
    t42 = (((s32)(1 + (u32)((s32)(t41 - t40) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t41 - t40) >> 2)) : 1);
    r0 = t40;
    r12 = t42;
    r2 = t41 - t40;
    r1 = 1;
    r3 = r9 - 0x18;
    r4 = 1 + (u32)((s32)(t41 - t40) >> 2);
    if ((s32)(1 + (u32)((s32)(t41 - t40) >> 2)) > (s32)1) {
    L_25dbf8:
        t43 = *G<u32>(r0);
        if (t43 != 0) { *G<u32>(t43 + 0xc) = r10; }
        cnd_25dbf8 = (s32)r12 > (s32)(r1 + 1);
        r2 = t43;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_25dbf8) goto L_25dbf8;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t45 = *G<u32>(r3 + 4);
    if (t45 != 0) { t46 = *G<u32>(r3 + 8); }
    cnd_25dc14 = (t45 == 0) || (((t45 != 0) ? t46 : r1) == 0);
    r0 = t45;
    r4 = r3 + 4;
    r1 = ((t45 != 0) ? t46 : r1);
    if (!(cnd_25dc14)) {
        t49 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t49;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x25e49c: machine-generated draft
// not decompiled yet: sub_1D7E34, sub_209FA8
GFUNC(0x25e49c, u32, sub_25E49C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t7{}, t8{};
    float t6{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0x14) = 0;
    t3 = vcallx(r1, 2, 0x74696d67, r2, fr + 0x14, f0, f1);
    t9 = xr.s0;
    if (t3 != 0) { t4 = *G<u32>(fr + 0x14); }
    r4 = r0;
    r5 = 0;
    r1 = t3;
    r3 = 0;
    r2 = t4;
    r14 = 0;
    f0 = t9;
    r0 = t3;
    if (!((t3 == 0) || (t4 == 0))) {
        t5 = (u32)sub_1D7E34(fr + 0, r1, r2, 0, f0);
        t6 = xr.s0;
        t7 = *G<u32>(fr + 4);
        r3 = 0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t6;
        if (t7 != 0) {
            *G<u16>(r4 + 8) = r5;
            *G<u16>(r4 + 0xa) = r5;
            *G<u16>(r4 + 0xc) = r5;
            *G<u16>(r4 + 0xe) = r5;
            t8 = (u32)sub_209FA8(r4, fr + 0, 0x11, r3);
            return t8;
        }
    }
    *G<u32>(r4) = r5;
    *G<u32>(r4 + 4) = r5;
    *G<u16>(r4 + 8) = r5;
    *G<u16>(r4 + 0xa) = r5;
    *G<u16>(r4 + 0xc) = r5;
    *G<u16>(r4 + 0xe) = r5;
    return r0;
}

// 0x25e53c: machine-generated draft
// not decompiled yet: sub_112CBC, sub_1C29EC, sub_207E38, sub_207E54, sub_271FE0, sub_2721B8
GFUNC(0x25e53c, u32, sub_25E53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t12{}, t15{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t3 = vcallx(r0, 2, 0x666f6e74, r1, fr + 0, f0, f1, *G<u32>(fr + 0));
    t24 = xr.s3;
    t23 = xr.s2;
    t22 = xr.s1;
    t21 = xr.s0;
    if (t3 != 0) { t4 = *G<u32>(fr + 0); }
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = ((t3 != 0) ? t4 : t3);
    r14 = 0;
    f0 = t21;
    f1 = t22;
    f2 = t23;
    f3 = t24;
    r5 = t3;
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        t5 = (u32)sub_1C29EC(0x18, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = xr.r1;
        r1 = t6;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t7 = (u32)sub_112CBC(r0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t7;
            r4 = t7;
            if (t7 != 0) {
                t8 = (u32)sub_271FE0(r0, r5);
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 != 0) {
                    t9 = (u32)sub_2721B8(r5, 0, 0, r3);
                    t10 = (u32)sub_1C29EC(t9, 4, 0, 0, f0, f1, 0, 0, f2, f3);
                    t12 = (u32)sub_207E54(r4, t10, 0, 0, 0.0f);
                    return r4;
                }
                t15 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t19 = xr.s3;
                t18 = xr.s2;
                t17 = xr.s1;
                t16 = xr.s0;
                t20 = (u32)sub_207E38(r4, 0, 0, 0, t16, t17, 0, 0, t18, t19);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return 0;
}

// 0x25e9f4: machine-generated draft
GFUNC(0x25e9f4, u32, sub_25E9F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t50{}, t51{}, t52{}, t7{}, t8{}, t9{};
    float t11{}, t17{}, t22{}, t27{}, t31{}, t34{}, t36{}, t41{}, t46{}, t53{};
    bool cnd_25ea68{}, cnd_25eadc{}, cnd_25eb40{}, cnd_25ec64{}, cnd_25ec94{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    t2 = *G<u32>(*G<u32>(fr + 0x28) + 0xc);
    t3 = *G<u32>(t2 + 0x10);
    t4 = *G<u32>(t3 + (t2 + (r1 << 2)));
    *G<u32>(fr + 0) = (t2 + t4) + 0x18;
    t5 = *G<u8>((t2 + t4) + 0x14);
    r9 = 0;
    r0 = t5;
    r1 = t4;
    r2 = t3;
    r10 = t2 + t4;
    if ((s32)t5 > (s32)0) {
        r11 = 0x437f0000;
        f20 = 0.0010000000474974513f;
        f21 = -0.0010000000474974513f;
        f16 = 0.5f;
        f17 = 255.0f;
        f22 = 0.0f;
    L_25ea48:
        t7 = *G<u32>(*G<u32>(fr + 0) + (r9 << 2));
        t8 = *G<u32>(t7 + r10);
        r0 = 0xbeafb3bd + t8;
        r1 = t8;
        r7 = t7 + r10;
        r8 = (t7 + r10) + 8;
        if ((0xbeafb3bd + t8) != 0) {
            cnd_25ea68 = (r0 - 0x2000000) == 0x60000;
            r0 = r0 - 0x2060000;
            if (cnd_25ea68) goto L_25ec00;
            if (r0 != 0x6000000) goto L_25ec94;
        } else {
            t9 = *G<u32>(fr + 0x28);
            t10 = *G<u32>(fr + 0x30);
            t11 = *G<float>(t9 + 0x10);
            t12 = *G<u8>(r7 + 4);
            r0 = t12;
            r6 = t10;
            r4 = 0;
            f18 = t11;
            if ((s32)t12 <= (s32)0) goto L_25ec94;
        L_25ea9c:
            t13 = *G<u32>(r8 + (r4 << 2));
            t14 = *G<u32>((t13 + r7) + 8);
            t15 = *G<u8>((t13 + r7) + 1);
            t16 = *G<u16>((t13 + r7) + 4);
            t17 = subf_1BF0E4(t14 + (t13 + r7), t16, 0, r3, f18, f1);
            *G<float>((r6 + 0x28) + (t15 << 2)) = t17;
            r0 = (r6 + 0x28) + (t15 << 2);
            f0 = t17;
            r1 = t16;
            r5 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 < 8) {
                t18 = *G<u8>(r6 + 0xb7);
                *G<u8>(r6 + 0xb7) = t18 & 0xcf;
                r1 = t18 & 0xcf;
            }
            t19 = *G<u8>(r7 + 4);
            cnd_25eadc = (s32)t19 > (s32)(r4 + 1);
            r0 = t19;
            r4 = r4 + 1;
            if (cnd_25eadc) goto L_25ea9c;
            goto L_25ec94;
        }
        t20 = *G<u32>(fr + 0x28);
        t21 = *G<u32>(fr + 0x30);
        t22 = *G<float>(t20 + 0x10);
        t23 = *G<u8>(r7 + 4);
        r0 = t23;
        r5 = t21;
        r12 = 0;
        f0 = t22;
        if ((s32)t23 <= (s32)0) goto L_25ec94;
    L_25eb0c:
        t24 = *G<u32>(r8 + (r12 << 2));
        t25 = *G<u32>((t24 + r7) + 8);
        t26 = *G<u16>((t24 + r7) + 4);
        r0 = t26;
        r1 = t25 + (t24 + r7);
        if (t26 != 1) {
            t27 = *G<float>(r1);
            f1 = f0;
            f2 = t27;
            if (!(f0 <= t27)) goto L_25eb70;
        }
        r0 = *G<u16>(r1 + 4);
    L_25eb40:
        t29 = *G<u8>(r5 + 0xb7);
        *G<u8>(r5 + 0xb7) = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t29 & 0xfe);
        t30 = *G<u8>(r7 + 4);
        cnd_25eb40 = (s32)t30 > (s32)(r12 + 1);
        r2 = t29 & 0xfe;
        r12 = r12 + 1;
        r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t29 & 0xfe);
        r0 = t30;
        if (cnd_25eb40) goto L_25eb0c;
        goto L_25ec94;
    L_25eb70:
        t31 = *G<float>((r1 + (r0 << 3)) - 8);
        if (t31 <= f0) { t32 = *G<u16>((r1 + (r0 << 3)) - 4); }
        t33 = (!(t31 <= f0) ? (((t31 <= f0) ? t32 : r0) - 1) : ((t31 <= f0) ? t32 : r0));
        f1 = f0;
        r2 = (!(t31 <= f0) ? 0 : (r1 + (r0 << 3)));
        f2 = t31;
        r0 = t33;
        if (t31 <= f0) goto L_25eb40;
    L_25eb94:
        r3 = r0 - 1;
        if (!((r2 == (r0 - 1)) || (r2 == r0))) {
            t34 = *G<float>(r1 + ((u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1) << 3));
            t35 = (!(t34 > f0) ? (u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1) : r2);
            r3 = (u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1);
            f2 = f0;
            r4 = r1 + ((u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1) << 3);
            f1 = t34;
            r0 = ((t34 > f0) ? (u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1) : r0);
            r2 = t35;
            goto L_25eb94;
        }
        t36 = *G<float>(r1 + (r0 << 3));
        t37 = !(f21 < (f0 - t36)) || (!(f21 < (f0 - t36)) || !((f0 - t36) < f20));
        t38 = *G<u16>(((t37 != 0) ? (r1 + (r2 << 3)) : (r1 + (r0 << 3))) + 4);
        f1 = f0 - t36;
        r0 = t38;
        f2 = f20;
        f3 = t36;
        goto L_25eb40;
    L_25ec00:
        t39 = *G<u32>(fr + 0x28);
        t40 = *G<u32>(fr + 0x30);
        t41 = *G<float>(t39 + 0x10);
        t42 = *G<u8>(r7 + 4);
        r0 = t42;
        r6 = t40;
        r5 = 0;
        f19 = t41;
        f18 = (((s32)t42 > (s32)0) ? f22 : f18);
        if ((s32)t42 > (s32)0) {
        L_25ec20:
            t43 = *G<u32>(r8 + (r5 << 2));
            t44 = *G<u32>((t43 + r7) + 8);
            t45 = *G<u16>((t43 + r7) + 4);
            t46 = subf_1BF0E4(t44 + (t43 + r7), t45, 0, r3, f19, f1);
            r0 = f2u((t46 + f16));
            f0 = (((s32)f2u((t46 + f16)) > (s32)r11) ? f17 : (t46 + f16));
            r4 = t43 + r7;
            r1 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)f2u((t46 + f16)) <= (s32)r11) {
                f0 = (!(u2f(r0) < f18) ? u2f(r0) : fselect((u2f(r0) < f18), f18, u2f(r0)));
            }
            t47 = *G<u8>(r4 + 1);
            t50 = vcallx(r6, 6, t47, ftou(f0) & 0xff, *G<u32>(*G<u32>(r6) + 0x18), u2f(ftou(f0)), 0.0f, *G<u32>(fr + 0));
            t53 = xr.s1;
            t51 = *G<u8>(r7 + 4);
            cnd_25ec64 = (s32)t51 > (s32)(r5 + 1);
            r1 = 0;
            r0 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t53;
            r5 = r5 + 1;
            if (cnd_25ec64) goto L_25ec20;
        }
    L_25ec94:
        t52 = *G<u8>(r10 + 0x14);
        cnd_25ec94 = (s32)t52 > (s32)(r9 + 1);
        r0 = t52;
        r9 = r9 + 1;
        if (cnd_25ec94) goto L_25ea48;
    }
    return r0;
}

// 0x25ecd0: machine-generated draft
// not decompiled yet: sub_1D3FBC, sub_1D4148, sub_2623D0
GFUNC(0x25ecd0, u32, sub_25ECD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t50{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t68{}, t70{}, t71{}, t8{}, t9{};
    float t13{}, t18{}, t24{}, t32{}, t38{}, t46{}, t64{}, t67{}, t69{};
    bool cnd_25ed54{}, cnd_25edc8{}, cnd_25ee70{}, cnd_25ef74{}, cnd_25ef84{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    t2 = *G<u32>(*G<u32>(fr + 0x30) + 0xc);
    r0 = t2;
    if (t2 == 0) goto L_25ef98;
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(t3 + (r0 + (r1 << 2)));
    *G<u32>(fr + 0) = r0 + t4;
    *G<u32>(fr + 4) = (r0 + t4) + 0x18;
    t6 = *G<u8>(*G<u32>(fr + 0) + 0x14);
    r2 = t3;
    r1 = t4;
    r11 = 0;
    r0 = t6;
    if ((s32)t6 <= (s32)0) goto L_25ef98;
    f18 = 0.5f;
    f17 = 0.0f;
    f19 = 255.0f;
    f20 = 0.0010000000474974513f;
    f21 = -0.0010000000474974513f;
L_25ed30:
    t8 = *G<u32>(*G<u32>(fr + 4) + (r11 << 2));
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(t8 + t9);
    r0 = t10 - 0x434d4c43;
    r1 = 0xbcb2b3bd;
    r2 = t8;
    r6 = t8 + t9;
    r8 = (t8 + t9) + 8;
    if ((t10 + 0xbcb2b3bd) != 0) {
        cnd_25ed54 = (r0 - 0xd000000) == 0x70000;
        r0 = r0 - 0xd070000;
        if (cnd_25ed54) goto L_25ee84;
        if (r0 != 0x3000000) goto L_25ef84;
    } else {
        t11 = *G<u32>(fr + 0x30);
        t12 = *G<u32>(fr + 0x38);
        t13 = *G<float>(t11 + 0x10);
        t14 = *G<u8>(r6 + 4);
        r0 = t14;
        r9 = t12;
        r5 = 0;
        f16 = t13;
        r7 = (((s32)t14 > (s32)0) ? 0x437f0000 : r7);
        if ((s32)t14 <= (s32)0) goto L_25ef84;
    L_25ed8c:
        t15 = *G<u32>(r8 + (r5 << 2));
        t16 = *G<u32>((t15 + r6) + 8);
        t17 = *G<u16>((t15 + r6) + 4);
        t18 = subf_1BF0E4(t16 + (t15 + r6), t17, 0, r3, f16, f1);
        r0 = 0;
        f0 = fselect(((t18 + f18) < f17), f17, (t18 + f18));
        r4 = t15 + r6;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((t18 + f18) < f17)) {
            r0 = f2u(f0);
            f0 = (((s32)f2u(f0) > (s32)r7) ? f19 : f0);
        }
        t20 = (u32)sub_2623D0(r9, *G<u8>(r4 + 1), ftou(f0) & 0xff);
        t21 = *G<u8>(r6 + 4);
        cnd_25edc8 = (s32)t21 > (s32)(r5 + 1);
        r1 = 0;
        r0 = t21;
        r2 = ftou(f0) & 0xff;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        f0 = u2f(ftou(f0));
        if (cnd_25edc8) goto L_25ed8c;
        goto L_25ef84;
    }
    t22 = *G<u32>(fr + 0x30);
    t23 = *G<u32>(fr + 0x38);
    t24 = *G<float>(t22 + 0x10);
    t25 = *G<u8>(r6 + 4);
    r0 = t25;
    r5 = t23;
    r4 = 0;
    f22 = t24;
    if ((s32)t25 <= (s32)0) goto L_25ef84;
L_25ee10:
    t26 = *G<u32>(r8 + (r4 << 2));
    t27 = *G<u32>(r5 + 0x2c);
    t28 = *G<u8>(t26 + r6);
    r0 = (t27 << 0x1c) >> 0x1e;
    r2 = t27;
    r1 = t26 + r6;
    r7 = t28;
    if (t28 < ((t27 << 0x1c) >> 0x1e)) {
        t29 = *G<u32>(r1 + 8);
        t30 = *G<u8>(r1 + 1);
        t32 = subf_1BF0E4(t29 + r1, *G<u16>(r1 + 4), 0, r3, f22, f1);
        t33 = (u32)sub_1D4148(r5);
        *G<float>((t33 + ((r7 + (r7 << 2)) << 2)) + (t30 << 2)) = t32;
        t34 = *G<u8>(r5 + 0x4d);
        *G<u8>(r5 + 0x4d) = t34 & 0xfb;
        r0 = (t33 + ((r7 + (r7 << 2)) << 2)) + (t30 << 2);
        f0 = t32;
        r9 = t30;
        r1 = t34 & 0xfb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t32;
    }
    t35 = *G<u8>(r6 + 4);
    cnd_25ee70 = (s32)t35 > (s32)(r4 + 1);
    r0 = t35;
    r4 = r4 + 1;
    if (cnd_25ee70) goto L_25ee10;
    goto L_25ef84;
L_25ee84:
    t36 = *G<u32>(fr + 0x30);
    t37 = *G<u32>(t36 + 0x14);
    r0 = t36;
    r9 = t37;
    if (t37 == 0) goto L_25ef84;
    t38 = *G<float>(r0 + 0x10);
    t39 = *G<u8>(r6 + 4);
    t40 = *G<u32>(fr + 0x38);
    f16 = t38;
    r0 = t39;
    r7 = t40;
    r4 = 0;
    if ((s32)t39 <= (s32)0) goto L_25ef84;
L_25eeac:
    t41 = *G<u32>(r8 + (r4 << 2));
    t42 = *G<u32>(r7 + 0x30);
    t43 = *G<u8>(t41 + r6);
    r0 = t41 + r6;
    r1 = t42 & 3;
    r2 = t43;
    if (t43 >= (t42 & 3)) goto L_25ef74;
    t44 = *G<u32>(r0 + 8);
    t45 = *G<u16>(r0 + 4);
    r1 = t44;
    r3 = r0 + t44;
    r0 = t45;
    if (t45 != 1) {
        t46 = *G<float>(r3);
        f0 = f16;
        f1 = t46;
        if (!(f16 <= t46)) goto L_25efa8;
    }
    r0 = *G<u16>(r3 + 4);
L_25eef0:
    t48 = *G<u32>((r9 + ((r0 + (r0 << 2)) << 2)) + 4);
    r10 = r0 + (r0 << 2);
    r5 = r9 + ((r0 + (r0 << 2)) << 2);
    r0 = t48;
    if (t48 != 0) {
        *G<u32>(fr + 8) = r2;
        t49 = *G<u32>(r7 + 0x34);
        t50 = *G<u32>(fr + 8);
        *G<u32>(t49 + (t50 << 5)) = *G<u32>(r9 + (r10 << 2));
        *G<u32>((t49 + (t50 << 5)) + 4) = *G<u32>(r5 + 4);
        *G<u16>((t49 + (t50 << 5)) + 8) = *G<u16>(r5 + 8);
        *G<u16>((t49 + (t50 << 5)) + 0xa) = *G<u16>(r5 + 0xa);
        *G<u16>((t49 + (t50 << 5)) + 0xc) = *G<u16>(r5 + 0xc);
        *G<u16>((t49 + (t50 << 5)) + 0xe) = *G<u16>(r5 + 0xe);
        t57 = *G<u8>(r5 + 0x10);
        *G<u32>((t49 + (t50 << 5)) + 0x10) = (0xf00 & (t57 << 8)) | (*G<u32>((t49 + (t50 << 5)) + 0x10) & 0xfffff0ff);
        t59 = (u32)sub_1D3FBC(t49 + (t50 << 5));
        t60 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t60 & 0xfb;
        r0 = t59;
        r2 = 0;
        r1 = t60 & 0xfb;
        r3 = 0;
        r14 = 0;
    }
L_25ef74:
    t61 = *G<u8>(r6 + 4);
    cnd_25ef74 = (s32)t61 > (s32)(r4 + 1);
    r0 = t61;
    r4 = r4 + 1;
    if (cnd_25ef74) goto L_25eeac;
L_25ef84:
    t63 = *G<u8>(*G<u32>(fr + 0) + 0x14);
    cnd_25ef84 = (s32)t63 > (s32)(r11 + 1);
    r0 = t63;
    r11 = r11 + 1;
    if (cnd_25ef84) goto L_25ed30;
L_25ef98:
    return r0;
L_25efa8:
    t64 = *G<float>((r3 + (r0 << 3)) - 8);
    if (t64 <= f16) { t65 = *G<u16>((r3 + (r0 << 3)) - 4); }
    t66 = (!(t64 <= f16) ? (((t64 <= f16) ? t65 : r0) - 1) : ((t64 <= f16) ? t65 : r0));
    f0 = f16;
    r1 = (!(t64 <= f16) ? 0 : (r3 + (r0 << 3)));
    f1 = t64;
    r0 = t66;
    if (t64 <= f16) goto L_25eef0;
L_25efcc:
    r12 = r0 - 1;
    if (!((r1 == (r0 - 1)) || (r1 == r0))) {
        t67 = *G<float>(r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3));
        t68 = (!(t67 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r1);
        r12 = (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1);
        f1 = f16;
        r5 = r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3);
        f0 = t67;
        r0 = ((t67 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r0);
        r1 = t68;
        goto L_25efcc;
    }
    t69 = *G<float>(r3 + (r0 << 3));
    t70 = !(f21 < (f16 - t69)) || (!(f21 < (f16 - t69)) || !((f16 - t69) < f20));
    t71 = *G<u16>(((t70 != 0) ? (r3 + (r1 << 3)) : (r3 + (r0 << 3))) + 4);
    f0 = f16 - t69;
    r0 = t71;
    f1 = f20;
    f2 = t69;
    goto L_25eef0;
}

// 0x25f090: machine-generated draft
// not decompiled yet: sub_207E38
GFUNC(0x25f090, u32, sub_25F090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2e1c80;
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { t2 = (u32)sub_207E38(t1, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u32>(r0 + 0x14);
    if (t3 != 0) { t4 = (u32)sub_207E38(t3, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return r0;
}

// 0x25f1f0: machine-generated draft
// not decompiled yet: sub_25DE14, sub_25DEA4
GFUNC(0x25f1f0, u32, sub_25F1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_25DEA4(r0 + 0x24, r1);
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t1;
    r1 = 0;
    if (t1 == 0) {
        t4 = vcall(r4, 6, r6, *G<u32>(*G<u32>(r4) + 0x18), r3);
        t9 = xr.s3;
        t8 = xr.s2;
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
        f2 = t8;
        f3 = t9;
        r5 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_25DE14(r4 + 0x24, r6, r0, 1, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t5;
            r14 = 0;
        }
    }
    return r5;
}

// 0x25f8e0: machine-generated draft
GFUNC(0x25f8e0, u32, sub_25F8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x25fed0: machine-generated draft
// not decompiled yet: sub_207734, sub_207E38
GFUNC(0x25fed0, u32, sub_25FED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_25fed0{};
    *G<u32>(r0) = 0x2e1d44;
    t1 = *G<u32>(r0 + 0x10);
    cnd_25fed0 = t1 == (r0 + 0x10);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 0x10;
    if (!(cnd_25fed0)) {
    L_25fef0:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_207734(r5 + 0xc, r4);
        if (r4 != 0) { t4 = (u32)sub_207E38(((r4 != 0) ? r4 : t3), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r6 = r4;
        r0 = r5 + 0x10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if (t2 != (r5 + 0x10)) goto L_25fef0;
    }
    return r5;
}

// 0x260800: machine-generated draft
// not decompiled yet: sub_2A72A8
GFUNC(0x260800, u32, sub_260800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u8>(r0 + 0xb7);
    r1 = t1;
    if ((t1 & 1) != 0) {
        return sub_2A72A8(r0, r12, r3, 0, f0, f1);
    }
    return r0;
}

// 0x260afc: machine-generated draft
GFUNC(0x260afc, u32, sub_260AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t4{}, t7{};
    t1 = *G<u32>(r1 + 4);
    r6 = r2;
    r5 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t4 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f0, f1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) {
            t7 = vcall(r4, 4, r5, r6);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r4;
    }
    return r0;
}

// 0x260b48: machine-generated draft
// not decompiled yet: sub_25F054
GFUNC(0x260b48, u32, sub_260B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x2f0d2c);
    t4 = vcallx(t1, 2, 0x20, 4, *G<u32>(*G<u32>(t1) + 8), f0, f1);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t4 == 0) ? t4 : r4);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_25F054(r0);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t5;
        r4 = t5;
        if (t5 != 0) {
            t6 = (u32)HAND(List_InsertBefore(r5 + 4, r5 + 8, r4 + 4));
            r0 = t6;
            r1 = 0;
            r2 = r4 + 4;
            r3 = 0;
            r14 = 0;
        }
    }
    return r4;
}

// 0x261208: machine-generated draft
GFUNC(0x261208, u32, sub_261208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(((r0 + 0x148) + (r1 & 0xfffffffc)) + (r1 & 3)) = r2;
    return (r0 + 0x148) + (r1 & 0xfffffffc);
}

// 0x261534: machine-generated draft
GFUNC(0x261534, u32, sub_261534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(((r0 + 0x13c) + (r1 & 0xfffffffc)) + (r1 & 3)) = r2;
    return (r0 + 0x13c) + (r1 & 0xfffffffc);
}

// 0x261ab8: machine-generated draft
// not decompiled yet: sub_207E38
GFUNC(0x261ab8, u32, sub_261AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xd4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_207E38(*G<u32>(r4 + 0x104), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r4 + 0xd4);
        if (t4 != 0) { t5 = (u32)sub_207E38(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0x104) = 0;
        *G<u32>(r4 + 0xd4) = 0;
        *G<u16>(r4 + 0xf8) = 0;
        *G<u16>(r4 + 0xfa) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x261b90: machine-generated draft
GFUNC(0x261b90, u32, sub_261B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(((r0 + ((r1 >> 3) << 2)) + (r1 & 3)) + 0xd8) = r2;
    return (r0 + ((r1 >> 3) << 2)) + (r1 & 3);
}

// 0x261e44: machine-generated draft
// not decompiled yet: sub_1BE160, sub_207E38
GFUNC(0x261e44, u32, sub_261E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x100);
    *G<u32>(r0) = 0x2e1ec0;
    r4 = r0;
    r5 = t1;
    r6 = 0;
    r0 = 0x2e1ec0;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x4d);
        r0 = t2;
        if ((t2 & 1) == 0) {
            t5 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = xr.s3;
            t8 = xr.s2;
            t7 = xr.s1;
            t6 = xr.s0;
            t10 = (u32)sub_207E38(r5, 0, 0, 0, t6, t7, 0, 0, t8, t9);
            *G<u32>(r4 + 0x100) = r6;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = *G<u32>(r4 + 0xd4);
    r0 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_207E38(*G<u32>(r4 + 0x104), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t14 = *G<u32>(r4 + 0xd4);
        if (t14 != 0) { t15 = (u32)sub_207E38(t14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0x104) = r6;
        *G<u32>(r4 + 0xd4) = r6;
        *G<u16>(r4 + 0xf8) = r6;
        *G<u16>(r4 + 0xfa) = r6;
        r0 = ((t14 != 0) ? t15 : t14);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1BE160(r4, 0, r2, r3, f0, f1);
}

// 0x262418: machine-generated draft
// not decompiled yet: sub_262808
GFUNC(0x262418, u32, sub_262418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_262808(r0 + 4, r1);
}

// 0x263540: machine-generated draft
// not decompiled yet: sub_1BDCB8, sub_1BDCE4, sub_1BDD2C, sub_2AA440, sub_2AA4AC
GFUNC(0x263540, u32, sub_263540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_263578{}, cnd_263664{}, cnd_263674{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x218);
    r7 = r0;
    r5 = r1;
    r8 = r2;
    r10 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r0 = 0;
        r12 = ((t2 > 0) ? 4 : r12);
        if (t2 > 0) {
        L_263578:
            t3 = *G<u32>(r7 + 0x218);
            t4 = *G<u32>(t3 + (r12 + (r0 << 2)));
            if ((r5 <= t4) && (t4 <= r8)) { *G<u32>(t3 + (r12 + (r0 << 2))) = r10; }
            t6 = *G<u32>(*G<u32>(r7 + 0x218));
            cnd_263578 = t6 > (r0 + 1);
            r2 = t3;
            r3 = r12 + (r0 << 2);
            r1 = t6;
            r0 = r0 + 1;
            if (cnd_263578) goto L_263578;
        }
    }
    t7 = *G<u32>(r7 + 0x10);
    *G<u32>(fr + 0) = t7;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_2AA440(r0);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r9 = t8;
        r6 = 0;
        r11 = ((t8 > 0) ? 0xffffffff : r11);
        if (t8 > 0) {
        L_2635c8:
            t9 = *G<u32>(fr + 0);
            *G<u32>(fr + 4) = r11;
            *G<u8>(fr + 0xc) = r10;
            t10 = (u32)sub_2AA4AC(t9, r6 | 0x5000000, fr + 4);
            if (t10 != 0) { t11 = *G<u8>(fr + 0xc); }
            r0 = ((t10 != 0) ? t11 : t10);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!((t10 == 0) || (((t10 != 0) ? t11 : t10) == 0))) {
                t12 = *G<u32>(r7);
                t13 = *G<u32>(fr + 4);
                t15 = vcallx(r7, 4, t13, *G<u32>(t12 + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    t16 = (u32)sub_1BDD2C(fr + 0x10, r0, 1);
                    t17 = *G<u32>(fr + 8);
                    r1 = 0;
                    r2 = 0;
                    r0 = t17;
                    r14 = 0;
                    r4 = 0;
                    if (t17 > 0) {
                    L_26362c:
                        t18 = (u32)sub_1BDCE4(fr + 0x10, r4);
                        r1 = 0;
                        r0 = t18;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t18 != 0) {
                            if (r5 <= r0) {
                                if (r0 <= r8) {
                                    t19 = (u32)sub_1BDCB8(fr + 0x10, r4, 0);
                                    r2 = 0;
                                    r1 = r4;
                                    r0 = t19;
                                    r3 = 0;
                                    r14 = 0;
                                }
                            }
                        }
                        t20 = *G<u32>(fr + 8);
                        cnd_263664 = t20 > (r4 + 1);
                        r0 = t20;
                        r4 = r4 + 1;
                        if (cnd_263664) goto L_26362c;
                    }
                }
            }
            cnd_263674 = r9 > (r6 + 1);
            r6 = r6 + 1;
            if (cnd_263674) goto L_2635c8;
        }
    }
    return r0;
}

// 0x263688: machine-generated draft
GFUNC(0x263688, u32, sub_263688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x212c);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x212c);
        r1 = r1 + 0x2000;
        r2 = 0;
        r3 = t3;
        if (t3 == r0) {
            *G<u32>(r1 + 0x12c) = r2;
            t4 = *G<u32>(r0);
            r1 = t4;
            if (t4 == 0) goto L_2636c8;
        }
        *G<u32>(r0) = r2;
    }
L_2636c8:
    return r0;
}

// 0x264f9c: machine-generated draft
GFUNC(0x264f9c, u32, sub_264F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2653a0: machine-generated draft
GFUNC(0x2653a0, u32, sub_2653A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2653a0{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x10);
    cnd_2653a0 = t2 < (r1 + t1);
    r2 = t1;
    r3 = t2;
    r0 = ((t2 < (r1 + t1)) ? 0 : r0);
    r1 = r1 + t1;
    if (!(cnd_2653a0)) {
        *G<u32>(r0 + 0x14) = (r1 + 0x1f) & 0xffffffe0;
        r1 = (r1 + 0x1f) & 0xffffffe0;
        r0 = r2;
    }
    return r0;
}

// 0x266844: machine-generated draft
// not decompiled yet: sub_1BD2D0, sub_1BD3B4, sub_267D90, sub_268898
GFUNC(0x266844, u32, sub_266844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_266988{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r4 = r0;
    r8 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x34);
        r5 = t2;
        if ((t2 + 1) != 0) {
            *G<u32>(fr + 0) = r8;
            t3 = *G<u32>(r4 + 0x1c);
            t5 = (u32)sub_1BD3B4(t3 + 0xc, r5, *G<u32>(r4 + 0x20), 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = *G<u32>(r4 + 0x24);
                r12 = t6;
                if (t6 != 0) goto L_2669c8;
            }
            t8 = (u32)sub_1BD2D0(*G<u32>(r4 + 0x1c) + 0xc, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x38) = t8;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = 0;
L_2668b0:
    t9 = *G<u32>((r4 + (r5 << 3)) + 0x40);
    r6 = r4 + (r5 << 3);
    r0 = t9;
    if (t9 == 0) {
        t10 = *G<u32>(r6 + 0x3c);
        r7 = t10;
        if ((t10 + 1) == 0) goto L_266988;
        *G<u32>(fr + 0) = r8;
        t11 = *G<u32>(r4 + 0x1c);
        t13 = (u32)sub_1BD3B4(t11 + 0xc, r7, *G<u32>(r4 + 0x20), 4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t13 == 0) {
            t14 = *G<u32>(r4 + 0x24);
            r0 = t14;
            if (t14 != 0) {
                return fcall(r0, 0, 0, 0, *G<u32>(r4 + 0x28));
            }
        }
        t17 = (u32)sub_1BD2D0(*G<u32>(r4 + 0x1c) + 0xc, r7, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 0x40) = t17;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r6 + 0x3c);
    r0 = t18;
    if ((t18 + 1) != 0) {
        t19 = *G<u32>(r4 + 0x2c);
        t20 = *G<u32>(r4 + 0x30);
        t22 = (u32)sub_268898(*G<u32>(r6 + 0x40), t20, ((t19 == 0) ? 0 : ((t19 != 0) ? (t19 + 0xc) : r2)), 0, f0, f1, 0, 0, f2, f3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 == 0) {
            t23 = *G<u32>(r6 + 0x40);
            t24 = *G<u32>(r4 + 0x1c);
            t26 = (u32)sub_267D90(t24 + 0xc, t23, *G<u32>(r4 + 0x20), 0, f0, f1, 0, 0, f2, f3);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 == 0) goto L_2669bc;
        }
    }
L_266988:
    cnd_266988 = (r5 + 1) < 4;
    r5 = r5 + 1;
    if (cnd_266988) goto L_2668b0;
    t27 = *G<u32>(r4 + 0x24);
    r12 = t27;
    if (t27 == 0) goto L_2669e4;
    return fcall(r12, 1, r4 + 0x34, r4 + 0x3c, *G<u32>(r4 + 0x28));
L_2669bc:
    t29 = *G<u32>(r4 + 0x24);
    r12 = t29;
    if (t29 == 0) goto L_2669e4;
L_2669c8:
    return fcall(r12, 0, 0, 0, *G<u32>(r4 + 0x28));
L_2669e4:
    return r0;
}

// 0x266c3c: machine-generated draft
GFUNC(0x266c3c, u32, sub_266C3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x98);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(r0 + 0x1f8);
    HAND(List_Remove(t3, r0 + 0xd4));
    t4 = *G<u32>(t3 + 4);
    r4 = r0;
    r1 = t4;
    r2 = t3 + 4;
    r5 = t3;
    r6 = usat(t1 + t2, 7);
    r3 = 0;
    r14 = 0;
    if (t4 != (t3 + 4)) {
    L_266c78:
        t5 = *G<u8>(r1 - 0x3c);
        t6 = *G<u32>(r1 - 0x84);
        r4 = t5;
        r2 = (((s32)(t6 + t5) > (s32)0x7f) ? 0x7f : (t6 + t5));
        r3 = 0x7f;
        r12 = 0;
        if ((s32)(t6 + t5) <= (s32)0x7f) {
            r2 = (((s32)r2 < (s32)0) ? r12 : r2);
        }
        if ((s32)r2 <= (s32)r6) {
            t7 = *G<u32>(r1);
            r1 = t7;
            r2 = r5 + 4;
            if (t7 != (r5 + 4)) goto L_266c78;
        }
    }
    return HAND(List_InsertBefore(r5, r1, r0 + 0xd4));
}

// 0x266cd0: machine-generated draft
GFUNC(0x266cd0, u32, sub_266CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x1f4);
    return ((t1 != 0) ? 1 : t1);
}

// 0x266f9c: machine-generated draft
// not decompiled yet: sub_1BD890, sub_1BDECC, sub_20BB60, sub_265C84, sub_268198
GFUNC(0x266f9c, u32, sub_266F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x4c9);
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0x400;
    if (t1 != 0) {
        *G<u8>(r4 + 0x4c9) = 0;
        t2 = *G<u8>(r0 + 0xc8);
        r1 = 0;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_265C84(t3, r4 + 0x208, 0, 0);
            t6 = (u32)sub_20BB60(r4 + 0x214, 0, 0, 0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = (u32)sub_1BD890(r4, 0, r2, r3, f0, f1);
        t8 = (u32)sub_268198(r4 + 0x264);
        t9 = *G<u32>(r4 + 0x1f8);
        HAND(List_Remove(t9, r4 + 0xd4));
        t12 = vcall(r4, 4);
        return HAND(List_InsertBefore(t9 + 0xc, t9 + 0x10, r4 + 0xd4));
    }
    return r0;
}

// 0x267128: machine-generated draft
GFUNC(0x267128, u32, sub_267128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26712c: machine-generated draft
GFUNC(0x26712c, u32, sub_26712C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2671c0: machine-generated draft
GFUNC(0x2671c0, u32, sub_2671C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x267f34: machine-generated draft
GFUNC(0x267f34, u32, sub_267F34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x267f38: machine-generated draft
GFUNC(0x267f38, u32, sub_267F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x268164: machine-generated draft
GFUNC(0x268164, u32, sub_268164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    bool cnd_268178{};
    r1 = 0;
    r2 = 9;
    r12 = 0;
    r4 = 0xffffffff;
L_268178:
    *G<u32>((r0 + (r1 << 3)) + 0x218) = r4;
    *G<u32>((r0 + (r1 << 3)) + 0x21c) = r12;
    cnd_268178 = r2 != 1;
    r3 = (r0 + (r1 << 3)) + 0x218;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_268178) goto L_268178;
    return r0;
}
