// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x13d41c: machine-generated draft
// not decompiled yet: sub_13E34C
GFUNC(0x13d41c, u32, sub_13D41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t7{}, t9{};
    bool cnd_13d41c{}, cnd_13d538{}, cnd_13d5a8{}, cnd_13d7ec{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = ((((((t2 + t1) - 1) & ~(t1 - 1)) + 0x58) + t3) - 1) & ~(t3 - 1);
    *G<u32>(r0) = t4 + (r2 << 2);
    cnd_13d41c = (s32)r2 <= (s32)0;
    r5 = r1;
    r8 = r2;
    r7 = r3;
    r6 = r0;
    r1 = t4 + (r2 << 2);
    r2 = t3 - 1;
    if (!(cnd_13d41c)) {
        t5 = *G<u32>(r6 + 4);
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = t5;
        *G<u32>(fr + 0) = 0x2d8;
        r0 = 1 & ~r7;
        r9 = 0;
        r3 = t5 - 1;
        if ((1 & ~r7) == 0) {
            t6 = *G<u32>(fr + 4);
            t7 = *G<u32>(r5 + 0x290);
            *G<u32>(fr + 0) = ((t6 + 0x2d7) & ~r3) + (t7 << 2);
            r1 = 0;
            r10 = t7;
            r0 = ((t6 + 0x2d7) & ~r3) + (t7 << 2);
            if ((s32)t7 > (s32)0) {
                r2 = *G<u32>(r5 + 0x294);
                r4 = 0xc;
            L_13d4cc:
                t9 = ((r2 == 0) ? r9 : ((r2 != 0) ? ((r5 + 0x294) + r2) : (r5 + 0x294)));
                t10 = *G<u32>(t9 + (r1 << 2));
                t11 = ((t10 == 0) ? r9 : ((t10 != 0) ? ((t9 + (r1 << 2)) + t10) : (t9 + (r1 << 2))));
                t12 = *G<u32>(t11 + 8);
                r0 = t12 & 0xff;
                r12 = t10;
                switch (t12 & 0xff) {
                    case 0: goto L_13d514;
                    case 1: goto L_13d514;
                    case 2: goto L_13d51c;
                    case 3: goto L_13d524;
                    case 4: goto L_13d52c;
                }
                goto L_13d534;
            L_13d514:
                r0 = 1;
                goto L_13d538;
            L_13d51c:
                r0 = 2;
                goto L_13d538;
            L_13d524:
                r0 = 3;
                goto L_13d538;
            L_13d52c:
                r0 = 4;
                goto L_13d538;
            L_13d534:
                r0 = 0;
            L_13d538:
                t13 = *G<u32>(fr + 4);
                t14 = *G<u32>(fr + 0);
                *G<u32>(fr + 0) = (r4 + (r0 << 2)) + (((t13 + t14) - 1) & ~r3);
                cnd_13d538 = (s32)r10 > (s32)(r1 + 1);
                r12 = ((t13 + t14) - 1) & ~r3;
                r14 = t14;
                r0 = (r4 + (r0 << 2)) + (((t13 + t14) - 1) & ~r3);
                r1 = r1 + 1;
                if (cnd_13d538) goto L_13d4cc;
            }
        }
        r0 = 0x20 & ~r7;
        r4 = (((0x20 & ~r7) == 0) ? 0 : r4);
        r10 = (((0x20 & ~r7) == 0) ? 0x274 : r10);
        if ((0x20 & ~r7) == 0) {
        L_13d578:
            t15 = *G<u32>((r10 + (r4 << 2)) + r5);
            t16 = ((t15 != 0) ? (((r10 + (r4 << 2)) + r5) + t15) : ((r10 + (r4 << 2)) + r5));
            *G<u32>(fr + 0xc) = ((t15 == 0) ? r9 : t16);
            r0 = ((t15 == 0) ? r9 : t16);
            r1 = t15;
            if (((t15 == 0) ? r9 : t16) != 0) {
                t17 = (u32)sub_13E34C(fr + 0xc, fr + 0);
                r1 = fr + 0;
                r0 = t17;
                r2 = 0;
                r14 = 0;
            }
            cnd_13d5a8 = (s32)(r4 + 1) < (s32)3;
            r4 = r4 + 1;
            if (cnd_13d5a8) goto L_13d578;
        }
        r0 = 0x40 & ~r7;
        if ((0x40 & ~r7) == 0) {
            t18 = *G<u32>(r5 + 0x280);
            t19 = ((t18 == 0) ? r9 : ((t18 != 0) ? ((r5 + 0x280) + t18) : (r5 + 0x280)));
            *G<u32>(fr + 0xc) = t19;
            r1 = t18;
            r0 = t19;
            if (t19 != 0) {
                t20 = (u32)sub_13E34C(fr + 0xc, fr + 0);
                r1 = fr + 0;
                r0 = t20;
                r2 = 0;
                r14 = 0;
            }
        }
        if ((r7 & 0x780) != 0) {
            t21 = *G<u32>(r5 + 0x288);
            t22 = ((t21 == 0) ? r9 : ((t21 != 0) ? ((r5 + 0x288) + t21) : (r5 + 0x288)));
            r2 = t21;
            r0 = t22;
            if (t22 != 0) {
                t23 = *G<u32>(fr + 4);
                t24 = *G<u32>(fr + 0);
                *G<u32>(fr + 0) = (((t24 + t23) - 1) & ~(t23 - 1)) + 0xf4;
                r0 = 0x100 & ~r7;
                r1 = t23 - 1;
                r3 = t24 + t23;
                if ((0x100 & ~r7) == 0) {
                    t25 = ((r2 == 0) ? r9 : ((r2 != 0) ? ((r5 + 0x288) + r2) : (r5 + 0x288)));
                    t26 = *G<u32>(t25 + 0x28);
                    t27 = ((t26 == 0) ? r9 : ((t26 != 0) ? ((t25 + 0x28) + t26) : (t25 + 0x28)));
                    r0 = t25;
                    r2 = t27;
                    r3 = t26;
                    if (t27 != 0) {
                        t28 = *G<u32>(fr + 4);
                        t29 = *G<u32>(fr + 0);
                        t30 = ((r3 == 0) ? r9 : ((r3 != 0) ? ((r0 + 0x28) + r3) : (r0 + 0x28)));
                        *G<u32>(fr + 0) = (((t28 + t29) - 1) & ~r1) + 0x18;
                        t31 = *G<u32>(t30);
                        r0 = t30;
                        r2 = ((t31 == 0) ? r9 : ((t31 != 0) ? (t31 + t30) : t31));
                        r3 = t29;
                        if (((t31 == 0) ? r9 : ((t31 != 0) ? (t31 + t30) : t31)) != 0) {
                            t32 = *G<u32>(fr + 0);
                            t33 = *G<u32>(fr + 4);
                            t34 = ((((((t32 + t33) - 1) & ~r1) + 0xc) + t33) - 1) & ~r1;
                            *G<u32>(fr + 0) = t34 + 0x10;
                            r2 = t34 + 0x10;
                            r3 = t33;
                        }
                        t35 = *G<u32>(r0 + 4);
                        t36 = ((t35 == 0) ? r9 : ((t35 != 0) ? ((r0 + 4) + t35) : (r0 + 4)));
                        r3 = t35;
                        r2 = t36;
                        if (t36 != 0) {
                            t37 = *G<u32>(fr + 0);
                            t38 = *G<u32>(fr + 4);
                            t39 = ((((((t37 + t38) - 1) & ~r1) + 0xc) + t38) - 1) & ~r1;
                            *G<u32>(fr + 0) = t39 + 0x10;
                            r2 = t39 + 0x10;
                            r3 = t38;
                        }
                        t40 = *G<u32>(r0 + 8);
                        t41 = ((t40 == 0) ? r9 : ((t40 != 0) ? (t40 + (r0 + 8)) : t40)) == 0;
                        r2 = ((t40 == 0) ? r9 : ((t40 != 0) ? (t40 + (r0 + 8)) : t40));
                        r3 = r0 + 8;
                        if (t41 == 0) {
                            t42 = *G<u32>(fr + 0);
                            t43 = *G<u32>(fr + 4);
                            t44 = ((((((t42 + t43) - 1) & ~r1) + 0xc) + t43) - 1) & ~r1;
                            *G<u32>(fr + 0) = t44 + 0x10;
                            r2 = t44 + 0x10;
                            r3 = t43;
                        }
                        t45 = *G<u32>(r0 + 0xc);
                        t46 = ((t45 == 0) ? r9 : ((t45 != 0) ? ((r0 + 0xc) + t45) : (r0 + 0xc)));
                        r3 = t45;
                        r2 = t46;
                        if (t46 != 0) {
                            t47 = *G<u32>(fr + 0);
                            t48 = *G<u32>(fr + 4);
                            t49 = ((((((t47 + t48) - 1) & ~r1) + 0xc) + t48) - 1) & ~r1;
                            *G<u32>(fr + 0) = t49 + 0x10;
                            r2 = t49 + 0x10;
                            r3 = t48;
                        }
                        t50 = *G<u32>(r0 + 0x10);
                        t51 = ((t50 == 0) ? r9 : ((t50 != 0) ? ((r0 + 0x10) + t50) : (r0 + 0x10)));
                        r3 = t50;
                        r2 = t51;
                        if (t51 != 0) {
                            t52 = *G<u32>(fr + 4);
                            t53 = *G<u32>(fr + 0);
                            t54 = *G<u32>(fr + 4);
                            t55 = ((((((t52 + t53) - 1) & ~r1) + 0xc) + t54) - 1) & ~r1;
                            *G<u32>(fr + 0) = t55 + 0x10;
                            r2 = t55 + 0x10;
                            r3 = t54;
                        }
                        t56 = *G<u32>(r0 + 0x14);
                        cnd_13d7ec = ((t56 != 0) ? (t56 + (r0 + 0x14)) : r9) == 0;
                        r2 = t56;
                        r9 = ((t56 != 0) ? (t56 + (r0 + 0x14)) : r9);
                        r0 = r0 + 0x14;
                        if (!(cnd_13d7ec)) {
                            t57 = *G<u32>(fr + 0);
                            t58 = *G<u32>(fr + 4);
                            t59 = ((((((t57 + t58) - 1) & ~r1) + 0xc) + t58) - 1) & ~r1;
                            *G<u32>(fr + 0) = t59 + 0x10;
                            r0 = t59 + 0x10;
                            r2 = t58;
                        }
                    }
                }
            }
        }
        t60 = *G<u32>(fr + 4);
        t61 = *G<u32>(fr + 0);
        t62 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = (((t61 + t60) - 1) & ~(t60 - 1)) * r8;
        t63 = *G<u32>(r6 + 4);
        t64 = *G<u32>(r6);
        t65 = ((((((t61 + t60) - 1) & ~(t60 - 1)) * r8) + t62) - t63) + (((t64 + t63) - 1) & ~(t63 - 1));
        *G<u32>(r6) = t65;
        r0 = t65;
        r1 = ((t64 + t63) - 1) & ~(t63 - 1);
        r2 = t63;
        r3 = t63 - 1;
    }
    return r0;
}

// 0x13d87c: machine-generated draft
GFUNC(0x13d87c, u32, sub_13D87C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t19{}, t2{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13d87c{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 8);
    cnd_13d87c = r3 == 0;
    r5 = r0;
    r4 = r1;
    r6 = r2;
    r7 = 0;
    r3 = t2;
    r0 = t1;
    if (!(cnd_13d87c)) {
        r2 = 4;
        r1 = 0x14;
        r0 = r4;
        if (r6 != 0) {
            t3 = fcallx(r3, r0, r1, r2, r3, f0);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = ((t3 == 0) ? r7 : t3);
            r9 = r6 << 2;
            if (t3 == 0) goto L_13d9b4;
            t6 = vcall(r4, 2, r9, 4);
            r0 = t6;
            r2 = 0;
            r1 = t6;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_13d99c;
            *G<u32>(r8) = r4;
            *G<u32>(r8 + 8) = r1;
            *G<u32>(r8 + 4) = r4;
            *G<u32>(r8 + 0xc) = r1;
            t7 = *G<u32>(r8 + 0x10);
            *G<u32>(r8 + 0x10) = ((t7 & 0xc0000000) | r6) & 0x3fffffff;
            r1 = ((t7 & 0xc0000000) | r6) & 0x3fffffff;
            goto L_13d9b4;
        }
        t8 = fcallx(r3, r0, r1, r2, r3, f0);
        r0 = t8;
        r1 = r7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<u32>(r0) = r4;
            *G<u32>(r0 + 4) = r4;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            t9 = *G<u32>(r0 + 0x10);
            *G<u32>(r0 + 0x10) = (t9 & 0xc0000000) & 0x3fffffff;
            r1 = r0;
            r2 = (t9 & 0xc0000000) & 0x3fffffff;
            r3 = 0;
            r0 = r0 + 4;
        }
        *G<u32>(r5 + 0x10) = r1;
        t12 = vcall(r4, 2, 0x14, 4);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_13dad0;
        *G<u32>(r0) = r4;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 0xc) = 0;
        t13 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t13 & 0xc0000000;
        r2 = (t13 & 0xc0000000) & 0x3fffffff;
        r1 = r0 + 4;
        goto L_13dac8;
    L_13d99c:
        t16 = vcall(r4, 3, r8, *G<u32>(*G<u32>(r4) + 0xc), r3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r7;
    L_13d9b4:
        *G<u32>(r5 + 0x10) = r8;
        t19 = vcall(r4, 2, 0x14, 4);
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t19;
        if (t19 == 0) goto L_13dad0;
        t22 = vcall(r4, 2, r9, 4);
        r0 = t22;
        r2 = 0;
        r1 = t22;
        r3 = 0;
        r14 = 0;
        if (t22 != 0) {
            *G<u32>(r8) = r4;
            *G<u32>(r8 + 8) = r1;
            *G<u32>(r8 + 4) = r4;
            *G<u32>(r8 + 0xc) = r1;
            t23 = *G<u32>(r8 + 0x10);
            *G<u32>(r8 + 0x10) = ((t23 & 0xc0000000) | r6) & 0x3fffffff;
            r1 = ((t23 & 0xc0000000) | r6) & 0x3fffffff;
            r7 = r8;
            goto L_13dad0;
        }
        t26 = vcall(r4, 3, r8, *G<u32>(*G<u32>(r4) + 0xc), r3);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_13dad0;
    }
    t27 = fcallx(r3, r4, 0x14, 4, r3, f0);
    r2 = 0;
    r1 = r7;
    r0 = t27;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        *G<u32>(r0) = r4;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r7;
        *G<u32>(r0 + 0xc) = r7;
        t28 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = ((t28 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r1 = r0;
        r2 = ((t28 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r0 = r0 + 4;
    }
    *G<u32>(r5 + 0x10) = r1;
    t31 = vcall(r4, 2, 0x14, 4);
    r0 = t31;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_13dad0;
    *G<u32>(r0) = r4;
    *G<u32>(r0 + 4) = r4;
    *G<u32>(r0 + 8) = r7;
    *G<u32>(r0 + 0xc) = r7;
    t32 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t32 & 0xc0000000;
    r1 = r0 + 4;
    r2 = ((t32 & 0xc0000000) & 0x3fffffff) | 0x40000000;
L_13dac8:
    *G<u32>(r1 + 0xc) = r2;
    r7 = r0;
L_13dad0:
    *G<u32>(r5 + 0x14) = r7;
    return r0;
}

// 0x13e34c: machine-generated draft
GFUNC(0x13e34c, u32, sub_13E34C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = *G<u32>(*G<u32>(r0));
    r0 = t2;
    if (t2 == 0x80000000) {
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u32>(r1);
        t5 = *G<u32>(r1 + 4);
        t6 = ((((((t4 + t3) - 1) & ~(t3 - 1)) + 0x4c) + t5) - 1) & ~(t5 - 1);
        t7 = *G<u32>(r1 + 4);
        *G<u32>(r1) = ((((t6 + 0x20) + t7) - 1) & ~(t7 - 1)) + 0x20;
        r0 = ((((t6 + 0x20) + t7) - 1) & ~(t7 - 1)) + 0x20;
        r2 = t7 - 1;
    }
    return r0;
}

// 0x13eb4c: machine-generated draft
// not decompiled yet: sub_205EA4
GFUNC(0x13eb4c, u32, sub_13EB4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_13eba8{}, cnd_13ec1c{};
    t1 = *G<u32>(r0 + 0xc8);
    *G<u32>(r0 + 0xcc) = 0;
    *G<u16>(r0 + 0x1a4) = 0xffffffff;
    *G<u16>(r0 + 0x1a6) = 0;
    r5 = r0;
    r7 = t1;
    r1 = r0 + 0x100;
    r2 = 0xffffffff;
    r4 = 0;
    r6 = r0 + 0x68;
    r8 = t1 << 1;
    r0 = 0;
L_13eb7c:
    t2 = *G<u8>(r5 + 0xde);
    r0 = ((t2 == 0) ? 0 : (r4 & 0xff));
    if (t2 != 0) {
        t3 = *G<u8>(r5 + 0xd0);
        t4 = ((t3 != 0) ? (((t3 != 0) ? (1 - r0) : r0) & 0xff) : ((t3 != 0) ? (1 - r0) : r0));
        t5 = *G<u32>((r6 + (t4 << 2)) + 0xe4);
        r1 = t3;
        r0 = t5;
    }
    t6 = (u32)sub_205EA4(r0, r8, 0xff);
    cnd_13eba8 = (s32)(r4 + 1) < (s32)2;
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_13eba8) goto L_13eb7c;
    t7 = *G<u8>(r5 + 0xdf);
    r0 = 0;
    r1 = ((t7 == 0) ? 0 : r1);
    if (t7 != 0) {
        t8 = *G<u8>(r5 + 0xd0);
        r1 = *G<u32>(((r5 + 0x70) + (((t8 != 0) ? 1 : r0) << 2)) + 0xe4);
        r0 = (r5 + 0x70) + (((t8 != 0) ? 1 : r0) << 2);
    }
    r0 = r7 - 1;
    if ((s32)r7 > (s32)0) {
        r2 = 0;
        r1 = r1 - 2;
        if ((r0 & 1) == 0) {
            *G<u16>(r1 + 2) = r0;
            r2 = 1;
            r1 = r1 + 2;
        }
        r3 = (u32)((s32)(r0 + 1) >> 1);
        if ((u32)((s32)(r0 + 1) >> 1) != 0) {
        L_13ec1c:
            *G<u16>(r1 + 2) = r0 - r2;
            *G<u16>(r1 + 4) = (r0 - r2) - 1;
            cnd_13ec1c = r3 != 1;
            r12 = r0 - r2;
            r4 = (r0 - r2) - 1;
            r3 = r3 - 1;
            r1 = r1 + 4;
            r2 = r2 + 2;
            if (cnd_13ec1c) goto L_13ec1c;
        }
    }
    return r0;
}

// 0x13f3a0: machine-generated draft
GFUNC(0x13f3a0, u32, sub_13F3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r2);
    t11 = *G<float>(r2 + 4);
    t12 = *G<float>(r2 + 8);
    *G<float>(r0) = ((t1 * t10) + t2 * t11) + t3 * t12;
    *G<float>(r0 + 4) = ((t4 * t10) + t5 * t11) + t6 * t12;
    *G<float>(r0 + 8) = ((t7 * t10) + t8 * t11) + t9 * t12;
    return r0;
}

// 0x13f3d4: machine-generated draft
GFUNC(0x13f3d4, u32, sub_13F3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r2 + 0xc);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x14);
    t7 = *G<float>(r2 + 0x18);
    t8 = *G<float>(r2 + 0x1c);
    t9 = *G<float>(r2 + 0x20);
    t10 = *G<float>(r2 + 0x24);
    t11 = *G<float>(r2 + 0x28);
    t12 = *G<float>(r2 + 0x2c);
    t13 = *G<float>(r1);
    t14 = *G<float>(r1 + 4);
    t15 = *G<float>(r1 + 8);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4 + t13;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8 + t14;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12 + t15;
    return r0;
}

// 0x13f3f0: machine-generated draft
GFUNC(0x13f3f0, u32, sub_13F3F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t5;
    *G<float>(r0 + 0x10) = t6;
    *G<float>(r0 + 0x14) = t7;
    *G<float>(r0 + 0x18) = t9;
    *G<float>(r0 + 0x1c) = t10;
    *G<float>(r0 + 0x20) = t11;
    return r0;
}

// 0x13f90c: machine-generated draft
// not decompiled yet: sub_1F88EC, sub_1F8944, sub_20CF08
GFUNC(0x13f90c, u32, sub_13F90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(0x2efadb);
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r4 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    goto L_13f958;
L_13f958:
    t5 = (u32)sub_1F8944(0, 0, 0, r3);
    t6 = *G<u32>(0x33b02c);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t6 != 0) {
        *G<u32>(0x33b024) = r4;
        *G<u32>(0x33b028) = r4;
        *G<u32>(0x33b02c) = r4;
        r0 = 0x33b018;
    }
    t7 = *G<u32>(0x2f019c);
    r5 = 0x2f0198;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r5 + 4) = r4;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x13fc78: machine-generated draft
GFUNC(0x13fc78, u32, sub_13FC78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x312650);
    r1 = 0x31264c;
    r2 = t1;
    if (t1 == r0) {
        *G<u32>(r1 + 4) = 0;
        *G<u32>(r1) = 0;
        *G<u8>(r1 + 8) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x13fd14: machine-generated draft
// not decompiled yet: sub_14081C, sub_1F88EC, sub_1F8944
GFUNC(0x13fd14, u32, sub_13FD14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    t2 = (u32)sub_14081C(0x33b090, 0x33b080, 0x33b0ac, 0x33b09c);
    r0 = ((t2 != 0) ? 1 : t2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        t3 = (u32)sub_1F8944(0, 0, 0, r3);
        t4 = *G<u32>(0x2f019c);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x2f0198;
        if (t4 != 0) {
            t5 = (u32)sub_1F88EC(r0, 0, 0, r3);
            *G<u32>(r4 + 4) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = 0;
    }
    return r0;
}

// 0x13fd70: machine-generated draft
// not decompiled yet: sub_1413D4, sub_1F88EC, sub_1F8944
GFUNC(0x13fd70, u32, sub_13FD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    t2 = (u32)sub_1413D4(0x33b080, 0x33b0ac, 0x33b09c, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x33b030;
    r0 = t2;
    if (t2 != 0) {
        if (r4 != 0) { t3 = *G<u32>(r5 + 0x6c); }
        if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? t3 : r0); }
        return 1;
    }
    t4 = (u32)sub_1F8944(0, 0, 0, r3);
    t5 = *G<u32>(0x2f019c);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2f0198;
    if (t5 != 0) {
        t6 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r4 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x13fde0: machine-generated draft
// not decompiled yet: sub_142428, sub_1F8944
GFUNC(0x13fde0, u32, sub_13FDE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(fr + 0) = *G<u32>(0x2f0198);
    t3 = *G<u32>(0x33b078);
    t4 = (u32)sub_142428(t3, t3 + 0x20, t3 + 0x40, r0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(0x33b098) = t4;
    t5 = *G<u32>(0x2f0198);
    *G<u32>(0x33b094) = t5;
    *G<u32>(0x33b090) = t5 * t5;
    r4 = r0;
    r1 = t5 * t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2f0198;
    r5 = 0x33b030;
    r0 = ((t4 != 0) ? 1 : t5);
    if (t4 == 0) {
        t6 = *G<u32>(r6 + 4);
        r0 = t6;
        if (t6 != 0) {
            *G<u32>(r5 + 0x68) = r0;
            *G<u32>(r6 + 4) = 0;
            r1 = 0;
            r0 = 1;
        }
    }
    return r0;
}

// 0x140178: machine-generated draft
// not decompiled yet: sub_140F40, sub_141904, sub_1F88EC, sub_1F8944
GFUNC(0x140178, u32, sub_140178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(r0) = 0;
    t2 = (u32)sub_141904(0x33b090, 0x33b080, 0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x33b030;
    r6 = 0;
    r5 = 0x2f0198;
    r0 = t2;
    if (t2 == 0) goto L_1401dc;
    t3 = *G<u32>(r7 + 0x50);
    r0 = t3;
    if ((s32)t3 <= (s32)0x28) goto L_140204;
    t4 = (u32)sub_1F8944(0, 0, 0, r3);
    t5 = *G<u32>(r5 + 4);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r5 + 4) = r6;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = *G<u32>(r7 + 0x50);
    r0 = 0;
L_1401d8:
    return r0;
L_1401dc:
    t8 = (u32)sub_1F8944(0, 0, 0, r3);
    t9 = *G<u32>(r5 + 4);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_14022c;
L_1401f0:
    t10 = (u32)sub_1F88EC(r0, 0, 0, r3);
    *G<u32>(r5 + 4) = r6;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14022c;
L_140204:
    t11 = (u32)sub_140F40(r7 + 0x60, r7 + 0x7c, 0, r3);
    r1 = 0;
    r0 = ((t11 != 0) ? 1 : t11);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) goto L_1401d8;
    t12 = (u32)sub_1F8944(0, 0, 0, r3);
    t13 = *G<u32>(r5 + 4);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) goto L_1401f0;
L_14022c:
    return 0;
}

// 0x14023c: machine-generated draft
// not decompiled yet: sub_1F8944, sub_20CF08, sub_20DE98
GFUNC(0x14023c, u32, sub_14023C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(0x2efadb);
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r4 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    goto L_140288;
L_140288:
    t5 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(0x33b024) = 0;
    *G<u32>(0x33b028) = 0;
    *G<u32>(0x33b02c) = 0;
    return sub_20DE98(0x33b030, 0x80);
}

// 0x1402c0: machine-generated draft
// not decompiled yet: sub_144434, sub_1F8740, sub_1F8814, sub_1F88EC, sub_1F8944, sub_20DE98
GFUNC(0x1402c0, u32, sub_1402C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_140318{}, cnd_140338{}, cnd_140418{}, cnd_140494{}, cnd_1404c4{}, cnd_1404fc{}, cnd_140520{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(0x33eedc) = 0;
    *G<u32>(0x33eee8) = 0;
    t2 = (u32)sub_1F8814(0x33eedc, 0);
    t3 = (u32)sub_1F8814(0x33eee8, 1);
    t4 = *G<u32>(r0 + 4);
    r7 = 0;
    r4 = r0;
    r10 = 1;
    r11 = 0;
    r1 = t4 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = t4;
    r0 = t3;
    if ((s32)(t4 - 1) > (s32)0) {
        t5 = *G<u32>(r4 + 0xc);
        if ((r6 & 1) == 0) { t6 = *G<u32>(t5); }
        t7 = *G<u32>((((r6 & 1) == 0) ? t5 : (t5 - 0xc)) + 0xc);
        cnd_140318 = (u32)((s32)r1 >> 1) == 0;
        r0 = (((r6 & 1) == 0) ? t5 : (t5 - 0xc));
        r2 = 0;
        r7 = (((r6 & 1) == 0) ? t6 : r7);
        r1 = (u32)((s32)r1 >> 1);
        r3 = t7;
        if (!(cnd_140318)) {
        L_140338:
            t8 = *G<u32>(r0 + 0x18);
            t9 = *G<u32>(r0 + 0x24);
            cnd_140338 = r1 != 1;
            r12 = t8;
            r0 = r0 + 0x18;
            r7 = r7 + r3;
            r1 = r1 - 1;
            r2 = r2 + t8;
            r3 = t9;
            if (cnd_140338) goto L_140338;
        }
        r7 = r7 + r2;
    }
    r0 = r6 - 1;
    if (!((s32)(r6 - 1) < 0)) {
        t10 = *G<u32>(r4 + 0xc);
        t11 = *G<u32>(t10 + ((r0 + (r0 << 1)) << 2));
        r1 = t10;
        r0 = t11;
        r7 = r7 + t11;
    }
    t12 = (u32)sub_1F8740(r7);
    *G<u32>(fr + 8) = t12;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        *G<u32>(r0) = 0;
        t13 = *G<u32>(r4 + 4);
        r5 = 0;
        r0 = t13;
        if ((s32)t13 > (s32)0) {
        L_140394:
            t14 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x10) = 8 + ((r5 + (r5 << 1)) << 2);
            t15 = *G<u32>(t14 + (8 + ((r5 + (r5 << 1)) << 2)));
            t16 = *G<u32>(t14 + (4 + ((r5 + (r5 << 1)) << 2)));
            *G<u32>(fr + 0xc) = t15;
            t17 = *G<u32>(t14 + ((r5 + (r5 << 1)) << 2));
            *G<u32>(fr + 4) = t16 << 2;
            t18 = (u32)sub_1F8740(t16 << 2);
            *G<u32>(fr + 0) = t18;
            r8 = r5 + (r5 << 1);
            r0 = t18;
            r2 = 0;
            r1 = 0;
            r6 = t16;
            r10 = 1;
            r9 = t17;
            r3 = 0;
            r14 = 0;
            if (t18 != 0) {
                t20 = (u32)sub_20DE98(r0, *G<u32>(fr + 4));
                r1 = 0;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)r6 > (s32)0) {
                    t21 = *G<u32>(fr + 0xc);
                    t22 = *G<u32>(fr + 0);
                    r0 = t21 - 1;
                    r1 = t22 - 4;
                    if ((r6 & 1) != 0) {
                        t23 = *G<u8>(r0 + 1);
                        *G<u32>(r1 + 4) = t23;
                        r2 = t23;
                        r0 = r0 + 1;
                        r1 = r1 + 4;
                    }
                    r2 = (u32)((s32)r6 >> 1);
                    if ((u32)((s32)r6 >> 1) != 0) {
                    L_140418:
                        *G<u32>(r1 + 4) = *G<u8>(r0 + 1);
                        t25 = *G<u8>(r0 + 2);
                        *G<u32>(r1 + 8) = t25;
                        cnd_140418 = r2 != 1;
                        r3 = t25;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 8;
                        if (cnd_140418) goto L_140418;
                    }
                }
                t27 = (u32)sub_144434(*G<u32>(fr + 0), r6, r6 - r9, r3);
                r0 = t27;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r10 = t27;
                if (t27 != 1) {
                    t29 = (u32)sub_1F88EC(*G<u32>(fr + 0), 0, 0, r3);
                    r0 = t29;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (r10 == 0) goto L_140530;
                } else {
                    if ((s32)r9 > (s32)0) {
                        t30 = *G<u32>(fr + 0);
                        t31 = *G<u32>(fr + 0xc);
                        r0 = t30 - 4;
                        r1 = t31 - 1;
                        if ((r9 & 1) != 0) {
                            t32 = *G<u32>(r0 + 4);
                            *G<u8>(r1 + 1) = t32;
                            r2 = t32;
                            r0 = r0 + 4;
                            r1 = r1 + 1;
                        }
                        r2 = (u32)((s32)r9 >> 1);
                        if ((u32)((s32)r9 >> 1) != 0) {
                        L_140494:
                            *G<u8>(r1 + 1) = *G<u32>(r0 + 4);
                            t34 = *G<u32>(r0 + 8);
                            *G<u8>(r1 + 2) = t34;
                            cnd_140494 = r2 != 1;
                            r3 = t34;
                            r2 = r2 - 1;
                            r0 = r0 + 8;
                            r1 = r1 + 2;
                            if (cnd_140494) goto L_140494;
                        }
                    }
                    t36 = (u32)sub_1F88EC(*G<u32>(fr + 0), 0, 0, r3);
                    r0 = t36;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t37 = *G<u32>(r4 + 0xc);
            t38 = *G<u32>(t37 + (r8 << 2));
            r0 = t37;
            r1 = t38;
            if ((s32)t38 > (s32)0) {
                t40 = *G<u32>(r0 + *G<u32>(fr + 0x10));
                t41 = *G<u32>(fr + 8);
                cnd_1404c4 = (r1 & 1) == 0;
                r2 = t40;
                r0 = (t41 + r11) - 1;
                r1 = t40 - 1;
                if (!(cnd_1404c4)) {
                    t42 = *G<u8>(r1 + 1);
                    *G<u8>(r0 + 1) = t42;
                    r2 = t42;
                    r1 = r1 + 1;
                    r0 = r0 + 1;
                }
                t44 = *G<u32>(*G<u32>(r4 + 0xc) + (r8 << 2));
                r2 = (u32)((s32)t44 >> 1);
                if ((u32)((s32)t44 >> 1) != 0) {
                L_1404fc:
                    *G<u8>(r0 + 1) = *G<u8>(r1 + 1);
                    t46 = *G<u8>(r1 + 2);
                    *G<u8>(r0 + 2) = t46;
                    cnd_1404fc = r2 != 1;
                    r3 = t46;
                    r2 = r2 - 1;
                    r1 = r1 + 2;
                    r0 = r0 + 2;
                    if (cnd_1404fc) goto L_1404fc;
                }
                t48 = *G<u32>(*G<u32>(r4 + 0xc) + (r8 << 2));
                r0 = t48;
                r11 = r11 + t48;
            }
            t49 = *G<u32>(r4 + 4);
            cnd_140520 = (s32)t49 > (s32)(r5 + 1);
            r0 = t49;
            r5 = r5 + 1;
            if (cnd_140520) goto L_140394;
        }
    L_140530:
        t51 = (u32)sub_1F88EC(*G<u32>(r4 + 8), 0, 0, r3);
        *G<u32>(r4 + 8) = *G<u32>(fr + 8);
        *G<u32>(r4) = r7;
        *G<u32>(0x33eef0) = 0;
        *G<u32>(0x33eeec) = 0;
        t53 = *G<u32>(0x33eee8);
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x33eee8;
        r4 = 0;
        if (t53 != 0) {
            t54 = (u32)sub_1F88EC(r0, 0, 0, r3);
            *G<u32>(r5) = r4;
            r0 = t54;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x33eee4) = r4;
        *G<u32>(0x33eee0) = r4;
        t55 = *G<u32>(0x33eedc);
        r5 = 0x33eedc;
        r0 = t55;
        if (t55 != 0) {
            t56 = (u32)sub_1F88EC(r0, 0, 0, r3);
            *G<u32>(r5) = r4;
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r10;
    }
    return r0;
}

// 0x140f40: machine-generated draft
// not decompiled yet: sub_1F854C, sub_20CF08
GFUNC(0x140f40, u32, sub_140F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_140fa0{}, cnd_14100c{}, cnd_141080{}, cnd_1410b4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(0x2efadb);
    r5 = 0;
    r7 = r0;
    r8 = r1;
    r6 = t1;
    r4 = 0;
    r9 = r1 + 1;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x2efada);
        r10 = 0x2efada;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r10) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t6 = *G<u32>(r7 + 4);
    t7 = *G<u32>(r7 + 8);
    r1 = t6;
    r0 = (t6 * 8) + t7;
    r2 = t7;
L_140fa0:
    t8 = *G<u8>(r4 + r0);
    t9 = ((t8 == 0) ? (((t8 != 0) ? (((t8 != 0) ? (r5 << 1) : t8) | 1) : r5) << 1) : ((t8 != 0) ? (((t8 != 0) ? (r5 << 1) : t8) | 1) : r5));
    cnd_140fa0 = (s32)(r4 + 1) < (s32)6;
    r3 = ((t8 != 0) ? (r5 << 1) : t8);
    r4 = r4 + 1;
    r5 = t9;
    if (cnd_140fa0) goto L_140fa0;
    t10 = *G<u8>(7 + r0);
    t12 = ((*G<u8>(8 + r0) != 0) ? ((((t10 != 0) ? ((r5 << 1) | 1) : (r5 << 1)) << 1) | 1) : (((t10 != 0) ? ((r5 << 1) | 1) : (r5 << 1)) << 1));
    t13 = *G<u8>(8 + ((r1 * 7) + r2));
    t14 = ((t13 == 0) ? (((t13 != 0) ? (t12 << 1) : t12) << 1) : ((t13 != 0) ? (((t13 != 0) ? (t12 << 1) : t12) | 1) : r4));
    r3 = t13;
    r12 = 8;
    r0 = 5;
    r4 = t14;
L_14100c:
    t15 = *G<u8>(8 + ((r1 * r0) + r2));
    t16 = ((t15 == 0) ? (((t15 != 0) ? (((t15 != 0) ? (r4 << 1) : t15) | 1) : r4) << 1) : ((t15 != 0) ? (((t15 != 0) ? (r4 << 1) : t15) | 1) : r4));
    cnd_14100c = !((s32)(r0 - 1) < 0);
    r3 = ((t15 != 0) ? (r4 << 1) : t15);
    r12 = (r1 * r0) + r2;
    r4 = t16;
    r0 = r0 - 1;
    if (cnd_14100c) goto L_14100c;
    t17 = (u32)sub_1F854C(r4, r9, r8, r3);
    r2 = 0;
    r1 = 0;
    r0 = t17;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) {
        t18 = (u32)sub_1F854C((r4 ^ 0x5400) ^ 0x12, r9, r8, r3);
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) {
            t19 = *G<u32>(r7 + 4);
            t20 = *G<u32>(r7 + 8);
            r7 = r7 + 4;
            r4 = 0;
            r1 = t19;
            r2 = t20;
            r3 = r6 - 8;
            r0 = r6 - 1;
        L_141080:
            t21 = *G<u8>(8 + ((r1 * r0) + r2));
            t22 = ((t21 == 0) ? (((t21 != 0) ? (((t21 != 0) ? (r4 << 1) : t21) | 1) : r4) << 1) : ((t21 != 0) ? (((t21 != 0) ? (r4 << 1) : t21) | 1) : r4));
            cnd_141080 = (s32)(r0 - 1) >= (s32)r3;
            r12 = ((t21 != 0) ? (r4 << 1) : t21);
            r5 = (r1 * r0) + r2;
            r0 = r0 - 1;
            r4 = t22;
            if (cnd_141080) goto L_141080;
            r3 = 8;
            r0 = r6 - 7;
            r1 = (r1 * 8) + r2;
        L_1410b4:
            t23 = *G<u8>(r0 + r1);
            t24 = ((t23 == 0) ? (((t23 != 0) ? (((t23 != 0) ? (r4 << 1) : t23) | 1) : r4) << 1) : ((t23 != 0) ? (((t23 != 0) ? (r4 << 1) : t23) | 1) : r4));
            cnd_1410b4 = (s32)r6 > (s32)(r0 + 1);
            r2 = ((t23 != 0) ? (r4 << 1) : t23);
            r0 = r0 + 1;
            r4 = t24;
            if (cnd_1410b4) goto L_1410b4;
            t25 = (u32)sub_1F854C(r4, r9, r8, r3);
            r2 = 0;
            r1 = 0;
            r0 = t25;
            r3 = 0;
            r14 = 0;
            if (t25 == 0) {
                t26 = (u32)sub_1F854C((r4 ^ 0x5400) ^ 0x12, r9, r8, r3);
                r0 = t26;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t26 == 0) goto L_141114;
            }
        }
    }
    r0 = 1;
L_141114:
    return r0;
}

// 0x1413d4: machine-generated draft
// not decompiled yet: sub_1F8740, sub_202EB8, sub_20C300, sub_20CF08, sub_20DE98
GFUNC(0x1413d4, u32, sub_1413D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t7{}, t8{}, t9{};
    bool cnd_1414ec{}, cnd_1415e4{}, cnd_1415f0{}, cnd_1415fc{}, cnd_141664{}, cnd_141684{}, cnd_1416e8{}, cnd_141768{}, cnd_1417b4{}, cnd_1417f0{}, cnd_141840{}, cnd_141894{}, cnd_1418c8{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u8>(0x2efadb);
    r0 = t1;
    r5 = 0;
    r4 = 0;
    r7 = 0;
    r11 = r1;
    r6 = r2;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r8 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r6 + 4) = 0;
    *G<u32>(r6 + 0xc) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t5 = *G<u8>(r11);
    r0 = t5;
    r7 = 0;
    r3 = fr + 8;
    if (t5 != 1) {
        r1 = ((r0 == 0) ? 1 : r1);
        if (r0 == 0) goto L_141480;
        r1 = ((r0 == 3) ? 2 : r1);
        if (r0 == 3) goto L_141480;
        r1 = ((r0 == 2) ? 3 : r1);
        if (r0 == 2) goto L_141480;
    }
    r1 = 0;
L_141480:
    t7 = *G<u32>(*G<u32>(fr + 0x20));
    r0 = t7;
    if ((s32)t7 > (s32)0) {
        if ((s32)r0 <= (s32)0x28) goto L_1414a0;
    }
    r7 = 0;
    goto L_1414dc;
L_1414a0:
    t8 = (0x2d6e04 + ((r0 + (r0 << 2)) << 4)) + ((r1 + (r1 << 2)) << 2);
    t9 = *G<u32>(t8 - 0x4c);
    t11 = (((s32)(*G<u32>(t8 - 0x44) + 1) > (s32)0) ? ((((s32)(t9 + 1) > (s32)0) ? 1 : r7) + 1) : (((s32)(t9 + 1) > (s32)0) ? 1 : r7));
    t12 = (u32)sub_202EB8(r3, t8 - 0x4c, t11 << 3, r3);
    r2 = 0;
    r0 = t12;
    r1 = 0;
    r7 = t11;
    r3 = 0;
    r14 = 0;
L_1414dc:
    *G<u32>(fr + 4) = r7;
    r8 = fr + 8;
    if ((s32)r7 > (s32)0) {
    L_1414ec:
        t13 = *G<u32>(r8 + (r5 << 3));
        t14 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t14 + t13;
        cnd_1414ec = (s32)r7 > (s32)(r5 + 1);
        r0 = t14 + t13;
        r5 = r5 + 1;
        r1 = t13;
        if (cnd_1414ec) goto L_1414ec;
    }
    t15 = *G<u32>(fr + 0);
    t16 = (u32)sub_1F8740((t15 + (t15 << 1)) << 2);
    r0 = t16;
    r7 = (t15 + (t15 << 1)) << 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t16;
    if (t16 == 0) goto L_1416e0;
    t17 = (u32)sub_20DE98(r0, r7);
    t18 = *G<u32>(fr + 4);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    if ((s32)t18 > (s32)0) {
    L_141544:
        *G<u32>(fr + 0x18) = (fr + 8) + (r10 << 3);
        t19 = *G<u32>((fr + 8) + (r10 << 3));
        r0 = t19;
        r9 = 0;
        if ((s32)t19 > (s32)0) {
        L_141560:
            t20 = *G<u8>(r11);
            t21 = *G<u32>(fr + 0x20);
            r2 = t20;
            r1 = t21;
            r0 = 0;
            if (t20 != 1) {
                r7 = ((r2 == 0) ? 1 : r7);
                if (r2 == 0) goto L_14159c;
                r7 = ((r2 == 3) ? 2 : r7);
                if (r2 == 3) goto L_14159c;
                r7 = ((r2 == 2) ? 3 : r7);
                if (r2 == 2) goto L_14159c;
            }
            r7 = 0;
        L_14159c:
            t22 = *G<u32>(r1);
            r1 = t22;
            r12 = t22;
            if ((s32)t22 > (s32)0) {
                if ((s32)r12 <= (s32)0x28) goto L_1415b8;
            }
            r0 = 0;
            goto L_1415dc;
        L_1415b8:
            t23 = (0x2d6e04 + ((r1 + (r1 << 2)) << 4)) + ((r7 + (r7 << 2)) << 2);
            t24 = *G<u32>((t23 + (r10 << 3)) - 0x48);
            r3 = t24;
            r12 = r1 + (r1 << 2);
            r7 = r7 + (r7 << 2);
            r0 = (((s32)(t24 + 1) > (s32)0) ? t24 : r0);
        L_1415dc:
            if (r2 != 1) {
                cnd_1415e4 = r2 == 0;
                r2 = ((r2 == 0) ? 1 : r2);
                if (cnd_1415e4) goto L_14160c;
                cnd_1415f0 = r2 == 3;
                r2 = ((r2 == 3) ? 2 : r2);
                if (cnd_1415f0) goto L_14160c;
                cnd_1415fc = r2 == 2;
                r2 = ((r2 == 2) ? 3 : r2);
                if (cnd_1415fc) goto L_14160c;
            }
            r2 = 0;
        L_14160c:
            if ((s32)r1 > (s32)0) {
                if ((s32)r1 <= (s32)0x28) goto L_141624;
            }
            r2 = 0;
            goto L_14163c;
        L_141624:
            t25 = (0x2d6e04 + ((r1 + (r1 << 2)) << 4)) + ((r2 + (r2 << 2)) << 2);
            t26 = *G<u32>(t25 - 0x50);
            r3 = r2 + (r2 << 2);
            r1 = t25;
            r2 = t26;
        L_14163c:
            *G<u32>(r5 + ((r4 + (r4 << 1)) << 2)) = r0;
            *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 4) = r2 + r0;
            t27 = (u32)sub_1F8740(r2 + r0);
            *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 8) = t27;
            r1 = 0;
            r7 = r2 + r0;
            r8 = r5 + ((r4 + (r4 << 1)) << 2);
            r3 = 0;
            r14 = 0;
            r0 = t27;
            r2 = 0;
            if (t27 == 0) goto L_1416d0;
            t28 = (u32)sub_20C300(r0, r7);
            t30 = *G<u32>(*G<u32>(fr + 0x18));
            cnd_141664 = (s32)t30 > (s32)(r9 + 1);
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = r9 + 1;
            r4 = r4 + 1;
            if (cnd_141664) goto L_141560;
        }
        t31 = *G<u32>(fr + 4);
        cnd_141684 = (s32)t31 > (s32)(r10 + 1);
        r0 = t31;
        r10 = r10 + 1;
        if (cnd_141684) goto L_141544;
    }
    t32 = *G<u32>(fr + 0);
    t33 = *G<u32>(r5 + 4);
    r0 = t32;
    r1 = t33;
    r2 = 1;
    r7 = t32 + 1;
    r3 = t32 - 1;
    r12 = (((s32)(t32 + 1) > (s32)1) ? (t33 + 1) : r12);
    if ((s32)(t32 + 1) <= (s32)1) goto L_1416f8;
L_1416b4:
    t34 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 2)) + 4);
    r0 = t34;
    if (t34 == r1) goto L_1416f8;
    if (r0 == r12) goto L_1416e8;
L_1416d0:
    *G<u32>(r6 + 4) = *G<u32>(fr + 4);
    *G<u32>(r6 + 0xc) = r5;
    r0 = 0;
    r6 = r6 + 4;
L_1416e0:
    return r0;
L_1416e8:
    cnd_1416e8 = (s32)(r2 + 1) < (s32)r7;
    r2 = r2 + 1;
    r3 = r3 - 1;
    if (cnd_1416e8) goto L_1416b4;
L_1416f8:
    t36 = *G<u8>(r11);
    r0 = t36;
    r12 = r3 + 1;
    if (t36 != 1) {
        r2 = ((r0 == 0) ? 1 : r2);
        if (r0 == 0) goto L_141730;
        r2 = ((r0 == 3) ? 2 : r2);
        if (r0 == 3) goto L_141730;
        r2 = ((r0 == 2) ? 3 : r2);
        if (r0 == 2) goto L_141730;
    }
    r2 = 0;
L_141730:
    t38 = *G<u32>(*G<u32>(fr + 0x20));
    r0 = t38;
    if ((s32)t38 > (s32)0) {
        if ((s32)r0 <= (s32)0x28) goto L_141750;
    }
    r0 = 0;
    goto L_141768;
L_141750:
    t39 = (0x2d6e04 + ((r0 + (r0 << 2)) << 4)) + ((r2 + (r2 << 2)) << 2);
    t40 = *G<u32>(t39 - 0x50);
    r3 = r0 + (r0 << 2);
    r2 = r2 + (r2 << 2);
    r0 = t40;
L_141768:
    cnd_141768 = (s32)(r1 - r0) <= (s32)0;
    r3 = 0;
    r8 = (((s32)(r1 - r0) > (s32)0) ? (r4 & 1) : r8);
    r1 = r1 - r0;
    r0 = 0;
    if (!(cnd_141768)) {
    L_141780:
        r2 = (((s32)r4 <= (s32)0) ? 0 : r2);
        if ((s32)r4 > (s32)0) {
            r2 = r8;
            if (r8 == 1) {
                t41 = *G<u32>(r6 + 8);
                t42 = *G<u32>(r5 + 8);
                t43 = *G<u8>(t41 + r0);
                *G<u8>(t42 + r3) = t43;
                r9 = t43;
                r7 = t42;
                r0 = r0 + 1;
            }
        }
        if ((s32)r2 < (s32)r4) {
        L_1417b4:
            t44 = *G<u32>(r6 + 8);
            t45 = *G<u32>((r5 + ((r2 + (r2 << 1)) << 2)) + 8);
            *G<u8>(t45 + r3) = *G<u8>(t44 + r0);
            t47 = *G<u32>(r6 + 8);
            t48 = *G<u32>((r5 + ((r2 + (r2 << 1)) << 2)) + 0x14);
            t49 = *G<u8>(t47 + (r0 + 1));
            *G<u8>(t48 + r3) = t49;
            cnd_1417b4 = (s32)(r2 + 2) < (s32)r4;
            r7 = t48;
            r9 = t49;
            r2 = r2 + 2;
            r10 = t45;
            r0 = r0 + 2;
            if (cnd_1417b4) goto L_1417b4;
        }
        cnd_1417f0 = (s32)(r3 + 1) < (s32)r1;
        r3 = r3 + 1;
        if (cnd_1417f0) goto L_141780;
    }
    r2 = (((s32)r12 >= (s32)r4) ? 0 : r2);
    if ((s32)r12 < (s32)r4) {
        r2 = (r4 - r12) & 1;
        if (((r4 - r12) & 1) == 1) {
            t50 = *G<u32>(r6 + 8);
            t51 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 8);
            t52 = *G<u8>(t50 + r0);
            *G<u8>(t51 + r1) = t52;
            r3 = t51;
            r7 = t52;
            r0 = r0 + 1;
        }
    }
    r3 = r2 + r12;
    if ((s32)(r2 + r12) < (s32)r4) {
    L_141840:
        t53 = *G<u32>(r6 + 8);
        t54 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 2)) + 8);
        t55 = *G<u8>(t53 + r0);
        *G<u8>(t54 + r1) = t55;
        t56 = *G<u32>(r6 + 8);
        t57 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 2)) + 0x14);
        t58 = *G<u8>(t56 + (r0 + 1));
        *G<u8>(t57 + r1) = t58;
        cnd_141840 = (s32)(r3 + 2) < (s32)r4;
        r2 = t57;
        r8 = t55;
        r3 = r3 + 2;
        r7 = t58;
        r0 = r0 + 2;
        if (cnd_141840) goto L_141840;
    }
    t59 = *G<u32>(r5 + 4);
    r7 = t59;
    if ((s32)r1 < (s32)t59) {
    L_141888:
        r2 = 0;
        if ((s32)r4 > (s32)0) {
        L_141894:
            t60 = *G<u32>(r6 + 8);
            t61 = *G<u32>((r5 + ((r2 + (r2 << 1)) << 2)) + 8);
            t62 = *G<u8>(t60 + r0);
            *G<u8>(t61 + (((s32)r2 >= (s32)r12) ? (r1 + 1) : (((s32)r2 < (s32)r12) ? r1 : r3))) = t62;
            cnd_141894 = (s32)(r2 + 1) < (s32)r4;
            r9 = t61;
            r8 = t62;
            r3 = (((s32)r2 >= (s32)r12) ? (r1 + 1) : (((s32)r2 < (s32)r12) ? r1 : r3));
            r0 = r0 + 1;
            r2 = r2 + 1;
            if (cnd_141894) goto L_141894;
        }
        cnd_1418c8 = (s32)(r1 + 1) < (s32)r7;
        r1 = r1 + 1;
        if (cnd_1418c8) goto L_141888;
    }
    t63 = *G<u32>(r6);
    *G<u32>(r6 + 4) = r4;
    *G<u32>(r6 + 0xc) = r5;
    return ((t63 == r0) ? 1 : ((t63 != r0) ? 0 : r0));
}

// 0x141904: machine-generated draft
// not decompiled yet: sub_1431AC, sub_20CF08
GFUNC(0x141904, u32, sub_141904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14198c{}, cnd_1419a8{}, cnd_1419dc{}, cnd_1419fc{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(0x2efadb);
    r5 = r0;
    r7 = r1;
    r4 = 0;
    r6 = (u32)((s32)(t1 - 0x11) >> 2);
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x2efada);
        r8 = 0x2efada;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t6 = *G<u32>(r5 + 4);
    r0 = t6;
    if ((s32)t6 > (s32)0) {
        *G<u32>(r7) = r6;
        r0 = (((r6 - 1) <= 5) ? 1 : (r6 - 1));
        if ((r6 - 1) > 5) {
            t7 = *G<u32>(r5 + 4);
            t8 = *G<u32>(r5 + 8);
            r2 = t7;
            r1 = 5;
            r8 = t8;
        L_141980:
            r3 = r2 - 0xb;
            r12 = (r2 * r1) + r8;
            r0 = r2 - 9;
        L_14198c:
            t9 = *G<u8>(r0 + r12);
            cnd_14198c = (s32)(r0 - 1) >= (s32)r3;
            r4 = ((t9 != 0) ? ((r4 << 1) | 1) : (r4 << 1));
            r9 = t9;
            r0 = r0 - 1;
            if (cnd_14198c) goto L_14198c;
            cnd_1419a8 = !((s32)(r1 - 1) < 0);
            r1 = r1 - 1;
            if (cnd_1419a8) goto L_141980;
            t10 = (u32)sub_1431AC(r4, 0, 0, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t10 <= (s32)0) {
                t11 = *G<u32>(r5 + 4);
                t12 = *G<u32>(r5 + 8);
                r5 = r5 + 4;
                r0 = 0;
                r3 = t11;
                r12 = t12;
                r1 = 5;
            L_1419d4:
                r4 = r3 - 0xb;
                r2 = r3 - 9;
            L_1419dc:
                t13 = *G<u8>(r1 + ((r3 * r2) + r12));
                cnd_1419dc = (s32)(r2 - 1) >= (s32)r4;
                r0 = ((t13 != 0) ? ((r0 << 1) | 1) : (r0 << 1));
                r5 = t13;
                r2 = r2 - 1;
                if (cnd_1419dc) goto L_1419dc;
                cnd_1419fc = !((s32)(r1 - 1) < 0);
                r1 = r1 - 1;
                if (cnd_1419fc) goto L_1419d4;
                t14 = (u32)sub_1431AC(r0, 0, 0, r3);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t14 <= (s32)0) goto L_141a20;
            }
            *G<u32>(r7) = r6;
            r0 = 1;
        }
        return r0;
    }
L_141a20:
    return 0;
}

// 0x141a34: machine-generated draft
// not decompiled yet: sub_20CF08, sub_20DE98
GFUNC(0x141a34, u32, sub_141A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t8{}, t9{};
    u64 t16{};
    float t14{}, t15{};
    bool cnd_141b20{}, cnd_141bac{}, cnd_141c84{}, cnd_141ca8{}, cnd_141db4{};
    const Frame fr(2640);   // 2640 bytes of locals
    *G<u32>(fr + 2588) = r0;
    *G<u32>(fr + 2592) = r1;
    *G<u32>(fr + 2596) = r2;
    *G<u32>(fr + 2600) = r3;
    t1 = *G<u32>(fr + 0xa20);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xa0c) = t2;
    *G<u32>(fr + 0xa08) = *G<u32>(0x2efaf4);
    t5 = *G<u32>(fr + 0xa0c);
    t6 = *G<u8>(0x2efadb);
    r4 = r0;
    r8 = 0;
    r9 = 0x2efadb;
    r7 = 0x2efada;
    r1 = t5;
    r5 = t3;
    r6 = ((t3 * t5) + 7) >> 3;
    r0 = t6;
    if (t6 == 0) {
        t7 = *G<u8>(r7);
        r0 = t7;
        if (t7 != 0) {
            t8 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t9 = xr.r1;
            *G<u8>(r7) = r8;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t10 = *G<u32>(fr + 0xa08);
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)sub_20DE98(r0, r6);
        t12 = *G<u32>(r4 + 8);
        r1 = 0x2f1034;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = *G<u32>(fr + 0xa0c);
            t14 = *G<float>(r4 + 4);
            *G<u32>(fr + 0xa04) = t13;
            t15 = *G<float>(r4);
            *G<u8>(r4 + 0xc) = 0x80;
            *G<u32>(fr + 0xa00) = 0;
            r3 = t13;
            f2 = t14;
            f3 = 1.0f;
            f1 = 0.0f;
            f16 = 1.0f - t14;
            f0 = t15;
            r0 = 0;
            r11 = 0;
            if (t15 == 0.0f) {
                if ((s32)r5 < (s32)0x280) {
                    f0 = (float)(s32)r5 * 0.1834862381219864f;
                    f2 = 0.1834862381219864f;
                }
            }
            cnd_141b20 = f0 != f1;
            r0 = ((f0 != f1) ? f2u(((f0 != f1) ? u2f(ftos(f0)) : f0)) : r0);
            f0 = ((f0 != f1) ? u2f(ftos(f0)) : f0);
            if (!(cnd_141b20)) {
                t16 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)r5;
                r0 = (u32)((s32)(u32)(t16 >> 32) >> 4) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f);
                r2 = (u32)((s32)(u32)(t16 >> 32) >> 4);
            }
            t17 = *G<u32>(0x2f1034);
            r4 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
            r0 = t17;
            if (t17 == 0) goto L_141bc0;
            goto L_141cbc;
        }
        t18 = *G<u32>(fr + 0xa0c);
        r0 = t18 * r5;
        if ((s32)(t18 * r5) > (s32)0) {
            r3 = *G<u32>(*G<u32>(fr + 0xa20) + 8);
            r2 = 0;
            r6 = 1;
        L_141b80:
            t21 = *G<u8>(r4 + 0xc);
            t22 = *G<u8>(r3);
            r7 = t21;
            r12 = t22;
            r3 = r3 + 1;
            if (t22 > t21) {
                t24 = *G<u32>(*G<u32>(fr + 0xa08) + ((u32)((s32)r2 >> 5) << 2));
                t25 = *G<u32>(fr + 0xa08);
                *G<u32>(t25 + ((u32)((s32)r2 >> 5) << 2)) = t24 | lslr(r6, (r2 & 0x1f));
                r7 = t24 | lslr(r6, (r2 & 0x1f));
                r12 = (u32)((s32)r2 >> 5);
                r9 = t25;
            }
            cnd_141bac = r0 != 1;
            r0 = r0 - 1;
            r2 = r2 + 1;
            if (cnd_141bac) goto L_141b80;
        }
        *G<u32>(r1) = r8;
        goto L_141ddc;
    L_141bc0:
        t26 = *G<u32>(0x2efaf0);
        *G<u32>(0x2f1034) = t26;
        t27 = *G<u8>(r9);
        r0 = t27;
        r6 = 0;
        r10 = t26;
        if (t27 == 0) {
            t28 = *G<u8>(r7);
            r0 = t28;
            if (t28 != 0) {
                t29 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
                t30 = xr.r1;
                *G<u8>(r7) = r8;
                r0 = t29;
                r1 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t31 = (u32)sub_20DE98(fr + 0, 0xa00);
        t33 = *G<u32>(*G<u32>(fr + 0xa20) + 4);
        r9 = fr + 0;
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t33 > (s32)0) {
        L_141c1c:
            t34 = *G<u32>(fr + 0xa20);
            t35 = *G<u32>(fr + 0xa20);
            t36 = *G<u32>(t34 + 4);
            t37 = *G<u32>(t35);
            t38 = *G<u32>(t35 + 8);
            t39 = *G<u32>(fr + 0);
            t40 = *G<u8>(t38 + (((t36 - r6) - 1) * t37));
            *G<u32>(fr + 0) = t39 + t40;
            *G<u32>(r10 + ((((t36 - r6) - 1) * t37) << 2)) = t39 + t40;
            t42 = *G<u32>(*G<u32>(fr + 0xa20));
            r0 = t42;
            r1 = t42 - 1;
            r12 = t40;
            r3 = (((t36 - r6) - 1) * t37) + 1;
            if ((s32)(t42 - 1) > (s32)0) {
                t44 = *G<u32>(*G<u32>(fr + 0xa20) + 8);
                r1 = (r10 + (r3 << 2)) - 4;
                r12 = r0 - 1;
                r7 = t44;
                r0 = r9 + 4;
                r3 = r3 + t44;
            L_141c84:
                t45 = *G<u32>(r0);
                t46 = *G<u8>(r3);
                *G<u32>(r0) = t45 + t46;
                t47 = *G<u32>(r1);
                *G<u32>(r1 + 4) = (t45 + t46) + t47;
                cnd_141c84 = r12 != 1;
                r7 = (t45 + t46) + t47;
                r8 = t47;
                r3 = r3 + 1;
                r12 = r12 - 1;
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_141c84) goto L_141c84;
            }
            t49 = *G<u32>(*G<u32>(fr + 0xa20) + 4);
            cnd_141ca8 = (s32)t49 > (s32)(r6 + 1);
            r0 = t49;
            r6 = r6 + 1;
            if (cnd_141ca8) goto L_141c1c;
        }
    L_141cbc:
        t50 = *G<u32>(fr + 0xa04);
        *G<u32>(fr + 0) = r11;
        if ((s32)t50 > (s32)r11) { t51 = *G<u32>((((s32)t50 > (s32)r11) ? 0x2f1034 : t50)); }
        r0 = (((s32)t50 > (s32)r11) ? 0x2f1034 : t50);
        r7 = (((s32)t50 > (s32)r11) ? t51 : r7);
        if ((s32)t50 > (s32)r11) {
        L_141cd4:
            t52 = *G<u32>(fr + 0);
            t53 = *G<u32>(fr + 0xa0c);
            t54 = (((s32)(t52 + r4) >= (s32)t53) ? (t53 - 1) : (t52 + r4)) - (((s32)(t52 - r4) < (s32)0) ? 0 : (t52 - r4));
            t55 = *G<u32>(fr + 0);
            t56 = *G<u32>(fr + 0xa00);
            *G<u32>(fr + 4) = t54;
            r0 = t55;
            r3 = t56;
            r1 = (((s32)(t52 - r4) < (s32)0) ? 0 : (t52 - r4));
            r12 = (t55 * r5) + t56;
            r9 = (((s32)(t52 + r4) >= (s32)t53) ? (t53 - 1) : (t52 + r4)) * r5;
            r8 = (((s32)(t52 - r4) < (s32)0) ? 0 : (t52 - r4)) * r5;
            if ((s32)t56 < (s32)r5) {
            L_141d18:
                t57 = *G<u32>(r7 + ((r8 + (((s32)(r3 + r4) >= (s32)r5) ? (r5 - 1) : (r3 + r4))) << 2));
                t58 = *G<u32>(r7 + ((r9 + (((s32)(r3 + r4) >= (s32)r5) ? (r5 - 1) : (r3 + r4))) << 2));
                t59 = *G<u32>(r7 + ((r8 + (((s32)(r3 - r4) < (s32)0) ? 0 : (r3 - r4))) << 2));
                t60 = *G<u32>(r7 + ((r9 + (((s32)(r3 - r4) < (s32)0) ? 0 : (r3 - r4))) << 2));
                t61 = *G<u32>(fr + 0xa20);
                t62 = (((s32)(r3 + r4) >= (s32)r5) ? (r5 - 1) : (r3 + r4)) - (((s32)(r3 - r4) < (s32)0) ? 0 : (r3 - r4));
                t63 = *G<u32>(fr + 4);
                t64 = *G<u32>(t61 + 8);
                t65 = *G<u8>(t64 + r12);
                t66 = (s32)(t65 * (t62 * t63)) < (s32)ftos(((float)(s32)(t60 + ((t57 - t58) - t59)) * f16));
                r6 = t62 * t63;
                r10 = t63;
                r0 = ftos(((float)(s32)(t60 + ((t57 - t58) - t59)) * f16));
                r1 = t65 * (t62 * t63);
                r11 = t57 - t58;
                r14 = t58;
                f0 = u2f(ftos(((float)(s32)(t60 + ((t57 - t58) - t59)) * f16)));
                r2 = t64;
                if (t66 == 0) {
                    t68 = *G<u32>(*G<u32>(fr + 0xa08) + ((u32)((s32)r12 >> 5) << 2));
                    t69 = *G<u32>(fr + 0xa08);
                    *G<u32>(t69 + ((u32)((s32)r12 >> 5) << 2)) = t68 | lslr(1, (r12 & 0x1f));
                    r1 = t69;
                    r10 = (u32)((s32)r12 >> 5);
                    r6 = r12 & 0x1f;
                    r0 = t68 | lslr(1, (r12 & 0x1f));
                }
                cnd_141db4 = (s32)(r3 + 1) < (s32)r5;
                r3 = r3 + 1;
                r12 = r12 + 1;
                if (cnd_141db4) goto L_141d18;
            }
            t70 = *G<u32>(fr + 0);
            t71 = *G<u32>(fr + 0xa04);
            *G<u32>(fr + 0) = t70 + 1;
            r0 = t70 + 1;
            r1 = t71;
            if ((s32)(t70 + 1) < (s32)t71) goto L_141cd4;
        }
    L_141ddc:
        *G<u32>(*G<u32>(fr + 0xa24)) = r5;
        t73 = *G<u32>(fr + 0xa24);
        *G<u32>(t73 + 4) = *G<u32>(fr + 0xa0c);
        t75 = *G<u32>(fr + 0xa24);
        *G<u32>(t75 + 8) = *G<u32>(fr + 0xa08);
        r0 = 1;
        r1 = t75;
    }
    return r0;
}

// 0x142228: machine-generated draft
// not decompiled yet: sub_1F88EC, sub_20CF08
GFUNC(0x142228, u32, sub_142228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1422fc{};
    t1 = *G<u8>(0x2efadb);
    r4 = r0;
    r5 = 0;
    r7 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r6 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r6) = r7;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (*G<u32>(r4 + 0x5c) != 0) { *G<u32>(r4 + 0x5c) = r7; }
    if (*G<u32>(r4 + 0x48) != 0) { *G<u32>(r4 + 0x48) = r7; }
    t7 = *G<u32>(r4 + 0x74);
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r4 + 0x74) = r7;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x4c);
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r4 + 0x4c) = r7;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r4 + 0x68);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r4 + 0x68) = r7;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 + 0x78);
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r4 + 0x70);
        r0 = t14;
        r8 = (((s32)t14 > (s32)0) ? 8 : r8);
        if ((s32)t14 > (s32)0) {
        L_1422d8:
            t15 = *G<u32>(r4 + 0x78);
            t16 = *G<u32>(t15 + (r8 + ((r5 + (r5 << 1)) << 2)));
            r1 = t15;
            r0 = t16;
            r6 = r8 + ((r5 + (r5 << 1)) << 2);
            if (t16 != 0) {
                t17 = (u32)sub_1F88EC(r0, 0, 0, r3);
                t18 = *G<u32>(r4 + 0x78);
                *G<u32>(t18 + r6) = r7;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t19 = *G<u32>(r4 + 0x70);
            cnd_1422fc = (s32)t19 > (s32)(r5 + 1);
            r0 = t19;
            r5 = r5 + 1;
            if (cnd_1422fc) goto L_1422d8;
        }
        t21 = (u32)sub_1F88EC(*G<u32>(r4 + 0x78), 0, 0, r3);
        *G<u32>(r4 + 0x78) = r7;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x14232c: machine-generated draft
// not decompiled yet: sub_141124, sub_141A34, sub_1F8944
GFUNC(0x14232c, u32, sub_14232C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t6{}, t7{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<float>(0x2f01a0) = 0.0f;
    t2 = *G<u32>(0x33b02c);
    r6 = r0;
    r4 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (t2 == 0) {
        *G<u32>(0x33b018) = *G<u16>(r4);
        *G<u32>(0x33b01c) = *G<u16>(r4 + 2);
        *G<u32>(0x33b020) = *G<u32>(r4 + 4);
        t6 = (u32)sub_141124(0x33b018, 0x33b024, r6, r4 + 8);
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t6 == 0) goto L_1423ac;
    }
    t7 = (u32)sub_141A34(r6, 0x33b024, 0x33b084, r5);
    r2 = 0;
    r3 = 0;
    r0 = ((t7 != 0) ? 1 : t7);
    r1 = 0;
    r14 = 0;
L_1423ac:
    return r0;
}

// 0x1423c4: machine-generated draft
// not decompiled yet: sub_141E3C, sub_1F88EC, sub_1F8944
GFUNC(0x1423c4, u32, sub_1423C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    t2 = (u32)sub_141E3C(0x33b090, 0x33b0ac, 0, 0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x33b030;
    if (t2 != 0) {
        *G<u32>(r4 + 0x44) = *G<u32>(r4 + 0x64);
        return 1;
    }
    t5 = (u32)sub_1F8944(0, 0, 0, r3);
    t6 = *G<u32>(0x2f019c);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2f0198;
    if (t6 != 0) {
        t7 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r4 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x142b14: machine-generated draft
GFUNC(0x142b14, u32, sub_142B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2eca83) = 1;
    return 1;
}

// 0x142b28: machine-generated draft
// not decompiled yet: sub_1F8380, sub_1F83FC
GFUNC(0x142b28, u32, sub_142B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_142bd8{}, cnd_142bec{};
    t1 = *G<u8>(r0 + 2);
    if (t1 != 0) { t2 = *G<u16>(r0); }
    t3 = *G<u8>(r0 + 6);
    if (t3 != 0) { t4 = *G<u16>(r0 + 4); }
    t5 = (t3 != 0) && (((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1)) != 0);
    t6 = ((t5 != 0) ? ((((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? t1 : 0) + t3) : (((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? t1 : 0));
    t7 = *G<u8>(r0 + 0xa);
    t8 = (t3 != 0) && (((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1)) != 0);
    if (t7 != 0) { t9 = *G<u16>(r0 + 8); }
    t10 = (t7 != 0) && (((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))) != 0);
    t11 = *G<u8>(r0 + 0xe);
    t12 = (t7 != 0) && (((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))) != 0);
    if (t11 != 0) { t13 = *G<u16>(r0 + 0xc); }
    t14 = ((t11 != 0) ? t13 : ((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))));
    t15 = (((t11 != 0) && (t14 != 0)) ? (((t10 != 0) ? (t6 + t7) : t6) + t11) : ((t10 != 0) ? (t6 + t7) : t6));
    t16 = *G<u8>(r0 + 0x12);
    t17 = (((t11 != 0) && (t14 != 0)) ? 3 : ((t12 != 0) ? 2 : ((t8 != 0) ? 1 : 0)));
    if (t16 != 0) { t18 = *G<u16>(r0 + 0x10); }
    t19 = (((t16 != 0) && (((t16 != 0) ? t18 : t14) != 0)) ? (t15 + t16) : t15);
    r5 = r0;
    r4 = 0;
    r6 = t19;
    r7 = (((t16 != 0) && (((t16 != 0) ? t18 : t14) != 0)) ? 4 : t17);
    r1 = ((t16 != 0) ? t18 : t14);
    r0 = ((t19 == 0) ? 0xff : t16);
    if (t19 != 0) {
        t20 = (u32)sub_1F83FC();
        t21 = (u32)sub_1F8380(t20, r6);
        r0 = 0;
        r14 = 0;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        if (r7 > 0) {
        L_142bd8:
            t22 = *G<u8>((r5 + (r4 << 2)) + 2);
            cnd_142bd8 = (r0 + t22) > r1;
            r2 = t22;
            r0 = r0 + t22;
            if (!(cnd_142bd8)) {
                cnd_142bec = ((r4 + 1) & 0xff) < r7;
                r2 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_142bec) goto L_142bd8;
            }
        }
        r0 = r4;
    }
    return r0;
}

// 0x1430a4: machine-generated draft
// not decompiled yet: sub_1F7E7C, sub_1F7EA0
GFUNC(0x1430a4, u32, sub_1430A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_143140{};
    t1 = (u32)sub_1F7EA0(r2);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r4 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 > 0) {
    L_1430c8:
        t2 = (u32)sub_1F7E7C(r7, r4);
        r1 = r4;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = *G<u32>(r0 + 0x2c);
            r0 = r0 + 4;
            r1 = t3;
            if (t3 != 0) {
                t4 = (u32)(s32)*G<s16>(r6);
                t5 = (u32)(s32)*G<s16>(r0);
                *G<u16>(r6) = (((s32)t4 > (s32)t5) ? t4 : t5);
                t6 = (u32)(s32)*G<s16>(r6 + 2);
                t7 = (u32)(s32)*G<s16>(r0 + 2);
                *G<u16>(r6 + 2) = (((s32)t6 <= (s32)t7) ? t7 : t6);
                t8 = (u32)(s32)*G<s16>(r0);
                t9 = (u32)(s32)*G<s16>(r5);
                *G<u16>(r5) = (((s32)t8 > (s32)t9) ? t9 : t8);
                t10 = (u32)(s32)*G<s16>(r0 + 2);
                t11 = (u32)(s32)*G<s16>(r5 + 2);
                *G<u16>(r5 + 2) = (((s32)t10 > (s32)t11) ? t11 : t10);
                r1 = t11;
                r2 = t9;
                r0 = (((s32)t10 > (s32)t11) ? t11 : t10);
            }
        }
        t12 = (u32)sub_1F7EA0(r7);
        cnd_143140 = t12 > (r4 + 1);
        r4 = r4 + 1;
        r0 = t12;
        r1 = 0;
        r14 = 0;
        if (cnd_143140) goto L_1430c8;
    }
    return r0;
}

// 0x1431ac: machine-generated draft
// not decompiled yet: sub_209FA8, sub_20CF08
GFUNC(0x1431ac, u32, sub_1431AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t7{}, t8{}, t9{};
    bool cnd_143234{};
    const Frame fr(240);   // 240 bytes of locals
    t1 = (u32)sub_209FA8(fr + 0x40, 0x2d7a84, 0x88, r3);
    *G<u32>(fr + 0xc8) = 0;
    t2 = *G<u8>(0x2efadb);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0xffffffff;
    r6 = 0x22;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x2efada);
        r7 = 0x2efada;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r7) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r2 = 0;
    r11 = fr + 0x40;
    r0 = fr + 0;
    r3 = 0x3c;
L_14321c:
    t6 = *G<u32>(r11 + (r2 << 2));
    r12 = t6;
    if (t6 == r4) {
        return r2 + 7;
    }
    t7 = *G<float>(0x2d7b0c);
    t8 = *G<float>(0x2d7b10);
    t9 = *G<float>(0x2d7b14);
    t10 = *G<float>(0x2d7b18);
    t11 = *G<float>(0x2d7b1c);
    t12 = *G<float>(0x2d7b20);
    t13 = *G<float>(0x2d7b24);
    t14 = *G<float>(0x2d7b28);
    *G<float>(fr + 0) = t7;
    *G<float>(fr + 4) = t8;
    *G<float>(fr + 8) = t9;
    *G<float>(fr + 0xc) = t10;
    *G<float>(fr + 0x10) = t11;
    *G<float>(fr + 0x14) = t12;
    *G<float>(fr + 0x18) = t13;
    *G<float>(fr + 0x1c) = t14;
    t15 = *G<float>(0x2d7b2c);
    t16 = *G<float>(0x2d7b30);
    t17 = *G<float>(0x2d7b34);
    t18 = *G<float>(0x2d7b38);
    t19 = *G<float>(0x2d7b3c);
    t20 = *G<float>(0x2d7b40);
    t21 = *G<float>(0x2d7b44);
    t22 = *G<float>(0x2d7b48);
    *G<float>(fr + 0x20) = t15;
    *G<float>(fr + 0x24) = t16;
    *G<float>(fr + 0x28) = t17;
    *G<float>(fr + 0x2c) = t18;
    *G<float>(fr + 0x30) = t19;
    *G<float>(fr + 0x34) = t20;
    *G<float>(fr + 0x38) = t21;
    *G<float>(fr + 0x3c) = t22;
    t23 = *G<u32>(r0 + (((r4 ^ r12) & 0xf) << 2));
    t24 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 2)));
    t25 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 6)));
    t26 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0xa)));
    t27 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0xe)));
    t28 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0x12)));
    t29 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0x16)));
    t30 = *G<u32>(r0 + (((r4 ^ r12) >> 0x1c) << 2));
    t31 = (s32)r5 > (s32)(t30 + (((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29));
    t32 = ((t31 != 0) ? (r2 + 7) : (t30 + (((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29)));
    if (t31 != 0) { *G<u32>(fr + 0xc8) = t32; }
    cnd_143234 = (s32)(r2 + 1) < (s32)r6;
    r1 = t32;
    r10 = t27;
    r7 = t29;
    f0 = t15;
    f1 = t16;
    f2 = t17;
    f3 = t18;
    f4 = t19;
    f5 = t20;
    f6 = t21;
    f7 = t22;
    r8 = r3 & ((r4 ^ r12) >> 0x16);
    r9 = t28;
    r14 = r3 & ((r4 ^ r12) >> 0x12);
    r2 = r2 + 1;
    r12 = ((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29;
    if (cnd_143234) goto L_14321c;
    return *G<u32>(fr + 0xc8);
}

// 0x1432ec: machine-generated draft
// not decompiled yet: sub_20CF08
GFUNC(0x1432ec, u32, sub_1432EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{};
    float t10{}, t11{}, t12{}, t18{}, t19{}, t20{}, t21{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x2efadb);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r7 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r7) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = *G<float>(r4 + 0x18);
    t6 = *G<float>(r4 + 0x20);
    t7 = *G<float>(r4 + 0x28);
    t8 = *G<float>(r4 + 0x30);
    t9 = *G<float>(r4 + 0x48);
    t10 = *G<float>(r4 + 0x40);
    t11 = *G<float>(r4 + 0x38);
    t12 = *G<float>(r4 + 0x50);
    t13 = (((s32)ftos((t5 - t6 * 5.0f)) >= (s32)ftos((t7 - t8 * 5.0f))) ? ftos((t7 - t8 * 5.0f)) : ftos((t5 - t6 * 5.0f)));
    t14 = (((s32)ftos((t11 - t10 * 5.0f)) >= (s32)ftos((t9 - t12 * 8.0f))) ? ftos((t9 - t12 * 8.0f)) : ftos((t11 - t10 * 5.0f)));
    *G<u32>(r4 + 8) = (((s32)t13 < (s32)t14) ? t13 : t14);
    *G<u32>(r4 + 8) = (((s32)(((s32)t13 < (s32)t14) ? t13 : t14) <= (s32)0) ? 0 : (((s32)t13 < (s32)t14) ? t13 : t14));
    t15 = (((s32)ftos((t5 + t6 * 5.0f)) <= (s32)ftos((t7 + t8 * 5.0f))) ? ftos((t7 + t8 * 5.0f)) : ftos((t5 + t6 * 5.0f)));
    t16 = (((s32)ftos((t11 + t10 * 5.0f)) > (s32)ftos((t9 + t12 * 8.0f))) ? ftos((t11 + t10 * 5.0f)) : ftos((t9 + t12 * 8.0f)));
    *G<u32>(r4 + 0xc) = (((s32)t15 > (s32)t16) ? t15 : t16);
    t17 = (((s32)(((s32)t15 > (s32)t16) ? t15 : t16) >= (s32)r5) ? (r5 - 1) : (((s32)t15 > (s32)t16) ? t15 : t16));
    if ((s32)(((s32)t15 > (s32)t16) ? t15 : t16) >= (s32)r5) { *G<u32>(r4 + 0xc) = t17; }
    t18 = *G<float>(r4 + 0x1c);
    t19 = *G<float>(r4 + 0x2c);
    t20 = *G<float>(r4 + 0x3c);
    t21 = *G<float>(r4 + 0x4c);
    t22 = (((s32)ftos((t18 - t6 * 5.0f)) < (s32)ftos((t19 - t8 * 5.0f))) ? ftos((t18 - t6 * 5.0f)) : ftos((t19 - t8 * 5.0f)));
    t23 = (((s32)ftos((t20 - t10 * 5.0f)) < (s32)ftos((t21 - t12 * 8.0f))) ? ftos((t20 - t10 * 5.0f)) : ftos((t21 - t12 * 8.0f)));
    *G<u32>(r4 + 0x10) = (((s32)t22 < (s32)t23) ? t22 : t23);
    *G<u32>(r4 + 0x10) = (((s32)(((s32)t22 < (s32)t23) ? t22 : t23) <= (s32)0) ? 0 : (((s32)t22 < (s32)t23) ? t22 : t23));
    t24 = (((s32)ftos((t18 + t6 * 5.0f)) <= (s32)ftos((t19 + t8 * 5.0f))) ? ftos((t19 + t8 * 5.0f)) : ftos((t18 + t6 * 5.0f)));
    t25 = (((s32)ftos((t20 + t10 * 5.0f)) <= (s32)ftos((t21 + t12 * 8.0f))) ? ftos((t21 + t12 * 8.0f)) : ftos((t20 + t10 * 5.0f)));
    *G<u32>(r4 + 0x14) = (((s32)t24 <= (s32)t25) ? t25 : t24);
    t26 = (((s32)(((s32)t24 <= (s32)t25) ? t25 : t24) >= (s32)r6) ? (r6 - 1) : (((s32)t24 <= (s32)t25) ? t25 : t24));
    if ((s32)(((s32)t24 <= (s32)t25) ? t25 : t24) >= (s32)r6) { *G<u32>(r4 + 0x14) = t26; }
    return t26;
}

// 0x143640: machine-generated draft
GFUNC(0x143640, u32, sub_143640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    u64 t4{};
    bool cnd_143658{};
    t1 = (((r0 != 0) && (r1 != 0)) ? (r0 == 1) : ((r0 == 0) || (r1 == 0)));
    r2 = r0;
    r0 = (((r0 == 0) || (r1 == 0)) ? 0 : r1);
    if (t1 == 0) {
        cnd_143658 = r0 == 1;
        r0 = ((r0 == 1) ? r2 : r0);
        if (!(cnd_143658)) {
            t2 = *G<u32>((0x33e6d8 + (r2 << 2)) + 0x404);
            t3 = *G<u32>((0x33e6d8 + (r0 << 2)) + 0x404);
            t4 = (((u64)(t2 + t3) << 32) | 0) + (u64)((s64)(s32)0x80808081 * (s32)(t2 + t3));
            t5 = ((u32)((s32)(u32)(t4 >> 32) >> 7) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t4 >> 32) >> 7) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 8);
            t6 = *G<u32>((0x33e6d8 + (((t2 + t3) + t5) << 2)) + 4);
            r1 = 0x33e6d8;
            r12 = 0x80808081;
            r2 = t5;
            r3 = (u32)((s32)(u32)(t4 >> 32) >> 7);
            r0 = t6;
        }
    }
    return r0;
}

// 0x1443a0: machine-generated draft
GFUNC(0x1443a0, u32, sub_1443A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2eca82);
    return t1;
}

// 0x1450d4: machine-generated draft
GFUNC(0x1450d4, u32, sub_1450D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2eca82) = 0;
    *G<u8>(0x2eca83) = 0;
    return 0x2eca80;
}

// 0x145130: machine-generated draft
// not decompiled yet: sub_1F8740, sub_1F8814, sub_1F88EC, sub_20DE98
GFUNC(0x145130, u32, sub_145130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t16{};
    bool cnd_1451dc{}, cnd_14522c{}, cnd_145240{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1);
    r8 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r2);
        t4 = *G<u32>(t3);
        r6 = t3;
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r1 + 4);
            t6 = *G<u32>(r2 + 4);
            *G<u32>(fr + 0) = (t5 + t6) - 1;
            *G<u32>(fr + 4) = ((t5 + t6) + 0x1e) & 0xffffffe0;
            t7 = (u32)sub_1F8740((((t5 + t6) + 0x1e) & 0xffffffe0) << 2);
            r7 = t5;
            r5 = t6;
            r0 = t7;
            r9 = (((t5 + t6) + 0x1e) & 0xffffffe0) << 2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t7;
            if (t7 != 0) {
                t8 = (u32)sub_20DE98(r0, r9);
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)r7 > (s32)0) {
                L_1451a0:
                    r2 = *G<u32>(r8 + (r3 << 2));
                    r1 = 0;
                    if ((s32)r5 > (s32)0) {
                        *G<u32>(fr + 8) = 0x33e6d8 + (r2 << 2);
                        r0 = 0x33e6d8 + (r2 << 2);
                    L_1451bc:
                        t10 = *G<u32>(r6 + (r1 << 2));
                        t11 = *G<u32>(r4 + ((r3 + r1) << 2));
                        t12 = (((r2 != 0) && (t10 != 0)) ? (r2 == 1) : ((r2 == 0) || (t10 == 0)));
                        r0 = (((r2 == 0) || (t10 == 0)) ? 0 : t10);
                        r9 = r3 + r1;
                        r10 = r2;
                        r12 = t11;
                        if (t12 == 0) {
                            cnd_1451dc = r0 == 1;
                            r0 = ((r0 == 1) ? r10 : r0);
                            if (!(cnd_1451dc)) {
                                t14 = *G<u32>(*G<u32>(fr + 8) + 0x404);
                                t15 = *G<u32>((0x33e6d8 + (r0 << 2)) + 0x404);
                                t16 = (((u64)(t15 + t14) << 32) | 0) + (u64)((s64)(s32)0x80808081 * (s32)(t15 + t14));
                                t17 = ((u32)((s32)(u32)(t16 >> 32) >> 7) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t16 >> 32) >> 7) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) << 8);
                                t18 = *G<u32>((0x33e6d8 + ((t17 + (t15 + t14)) << 2)) + 4);
                                r14 = 0x80808081;
                                r10 = t17 + (t15 + t14);
                                r0 = t18;
                                r11 = (u32)(t16 >> 32);
                            }
                        }
                        *G<u32>(r4 + (r9 << 2)) = r0 ^ r12;
                        cnd_14522c = (s32)(r1 + 1) < (s32)r5;
                        r1 = r1 + 1;
                        r0 = r0 ^ r12;
                        if (cnd_14522c) goto L_1451bc;
                    }
                    cnd_145240 = (s32)(r3 + 1) < (s32)r7;
                    r3 = r3 + 1;
                    if (cnd_145240) goto L_1451a0;
                }
                t19 = *G<u32>(fr + 0x10);
                t20 = *G<u32>(fr + 0x10);
                t21 = *G<u32>(fr + 4);
                t22 = *G<u32>(t19);
                *G<u32>(t20 + 8) = t21;
                t23 = *G<u32>(fr + 0x10);
                t24 = *G<u32>(fr + 0);
                *G<u32>(t23 + 4) = t24;
                if (t22 != 0) { t25 = (u32)sub_1F88EC(t22, 0, 0, r3); }
                *G<u32>(*G<u32>(fr + 0x10)) = r4;
                r0 = 1;
                r2 = t23;
                r1 = t24;
            }
            return r0;
        }
    }
    return sub_1F8814(*G<u32>(fr + 0x10), 0);
}

// 0x1459b4: machine-generated draft
GFUNC(0x1459b4, float, sub_1459B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{};
    t1 = subf_14A040(r0, r1);
    t2 = subf_14A040(r0, r2);
    return (t1 + t2) * 0.5f;
}

// 0x145be8: machine-generated draft
GFUNC(0x145be8, u32, sub_145BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{}, t6{}, t7{};
    bool cnd_145c78{}, cnd_145c94{};
    t1 = *G<float>(0x2fd694);
    r1 = 0;
    f1 = t1 * 0.7518796920776367f;
    f0 = t1;
L_145bfc:
    t2 = *G<u32>(r0 + (r1 << 2));
    r2 = t2;
    f2 = fabsf((f0 - (float)(s32)t2));
    if (fabsf((f0 - (float)(s32)t2)) >= f1) {
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = ((((float)(s32)((t4 + t3) + t5) * 0.3333333432674408f) > f0) ? ((float)(s32)((t4 + t3) + t5) * 0.3333333432674408f) : 0.3333333432674408f);
        t7 = (!(((float)(s32)((t4 + t3) + t5) * 0.3333333432674408f) > f0) ? f0 : t6) * 0.4000000059604645f;
        r1 = t3;
        r2 = (t4 + t3) + t5;
        r0 = t3 - t5;
        f2 = t7;
        f1 = (float)(s32)((t4 + t3) + t5) * 0.3333333432674408f;
        f3 = fabsf((float)(s32)(t3 - t5));
        f5 = 0.4000000059604645f;
        f4 = f0 * 0.25f;
        if (fabsf((float)(s32)(t3 - t5)) < (f0 * 0.25f)) {
            cnd_145c78 = fabsf((f1 - f0)) < f2;
            f0 = fabsf((f1 - f0));
            if (cnd_145c78) goto L_145ca0;
        }
        return 0;
    }
    cnd_145c94 = (s32)(r1 + 1) < (s32)3;
    r1 = r1 + 1;
    if (cnd_145c94) goto L_145bfc;
L_145ca0:
    return 1;
}

// 0x146194: machine-generated draft
GFUNC(0x146194, u32, sub_146194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2eca84);
    return t1;
}

// 0x146d30: machine-generated draft
// not decompiled yet: sub_142C30, sub_14AD98, sub_20CF08
GFUNC(0x146d30, u32, sub_146D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80, 8);   // 72 bytes of locals, 2 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    *G<u32>(fr + 28) = r3;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 12) = f1;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(0x33b084);
    t4 = *G<u32>(0x33b088);
    t5 = (((s32)(t3 - 1) < (s32)(r0 + ftos((f1 * f0)))) ? (t3 - 1) : (r0 + ftos((f1 * f0))));
    t6 = *G<u8>(0x2efadb);
    t7 = (((s32)(t4 - 1) < (s32)(r1 + ftos((f1 * f0)))) ? (t4 - 1) : (r1 + ftos((f1 * f0))));
    r10 = r2;
    r12 = t3 - 1;
    f16 = f0;
    r8 = t1;
    r9 = t2;
    r3 = t3;
    r4 = (((s32)(r0 - ftos((f1 * f0))) < (s32)0) ? 0 : (r0 - ftos((f1 * f0))));
    r6 = t5;
    r5 = (((s32)(r1 - ftos((f1 * f0))) < (s32)0) ? 0 : (r1 - ftos((f1 * f0))));
    r7 = t7;
    r2 = 0x33b030;
    f0 = u2f(ftos((f1 * f0)));
    r0 = t6;
    r1 = t4 - 1;
    if (t6 == 0) {
        t8 = *G<u8>(0x2efada);
        r11 = 0x2efada;
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t10 = xr.r1;
            *G<u8>(r11) = 0;
            r0 = 0;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = (u32)sub_14AD98(r4, r5, r6 - r4, r7 - r5, f16);
    return sub_142C30(r10, *G<u32>(fr + 0x1c), r8, r9);
}

// 0x1475ac: machine-generated draft
// not decompiled yet: sub_14A13C, sub_1F66EC, sub_1F8740, sub_1F8814, sub_1F88EC, sub_1F8944
GFUNC(0x1475ac, u32, sub_1475AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t48{}, t72{};
    bool cnd_1478b4{}, cnd_1478f8{}, cnd_147a2c{}, cnd_147a70{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(0x33e6cc) = 0;
    *G<u32>(0x33e6c0) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r1 + 4);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r11 = 0x33e6c0;
    r9 = 0;
    r0 = t2 - 1;
    r1 = t3 - 1;
    r2 = 0;
    if ((s32)(t2 - 1) < (s32)(t3 - 1)) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<u32>(r4 + 8);
        t6 = *G<u32>(r4);
        *G<u32>(r4 + 8) = t4;
        *G<u32>(r6 + 8) = t5;
        t7 = *G<u32>(r6 + 4);
        t8 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = t7;
        *G<u32>(r6 + 4) = t8;
        t9 = *G<u32>(r6);
        *G<u32>(r4) = t9;
        *G<u32>(r6) = t6;
        r2 = t7;
        r1 = t9;
        r0 = t6;
    }
    t10 = (u32)sub_1F8814(fr + 8, 0);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_147bb8;
    t11 = (u32)sub_1F8814(fr + 0x14, 1);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_1F8814(fr + 0x20, 0);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_147794;
        t13 = (u32)sub_1F8814(fr + 0x2c, 1);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_1477c8;
        *G<u32>(fr + 0x38) = fr + 0x14;
        *G<u32>(fr + 0x3c) = fr + 8;
        r0 = fr + 0x14;
        r1 = fr + 8;
        r10 = r4;
        r5 = fr + 0x20;
        r8 = fr + 0x2c;
        r4 = r7 + (r7 >> 0x1f);
    L_1476c8:
        t14 = *G<u32>(r6 + 4);
        r0 = t14 - 1;
        if ((s32)(t14 - 1) < (s32)(u32)((s32)r4 >> 1)) goto L_147818;
        *G<u32>(fr + 0) = r8;
        t15 = *G<u32>(fr + 0x3c);
        t16 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 4) = r5;
        t17 = (u32)sub_14A13C(r6, r10, t15, t16, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t17;
        r14 = 0;
        if (t17 != 0) goto L_1476c8;
        t18 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x34) = r9;
        *G<u32>(fr + 0x30) = r9;
        r0 = t18;
        if (t18 != 0) {
            t19 = (u32)sub_1F88EC(r0, 0, 0, r3);
            *G<u32>(fr + 0x2c) = r9;
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x24) = r9;
        r0 = t20;
        if (t20 != 0) {
            t21 = (u32)sub_1F88EC(r0, 0, 0, r3);
            *G<u32>(fr + 0x20) = r9;
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x1c) = r9;
        *G<u32>(fr + 0x18) = r9;
        r0 = t22;
        if (t22 != 0) {
            t23 = (u32)sub_1F88EC(r0, 0, 0, r3);
            *G<u32>(fr + 0x14) = r9;
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t24 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 0xc) = r9;
        r0 = t24;
        if (t24 == 0) goto L_147c44;
    } else {
        t25 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 0xc) = r9;
        r0 = t25;
        if (t25 == 0) goto L_147c44;
    }
L_147780:
    t26 = (u32)sub_1F88EC(r0, 0, 0, r3);
    *G<u32>(fr + 8) = r9;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_147c44;
L_147794:
    t27 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t27;
    if (t27 != 0) {
        t28 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t29;
    if (t29 == 0) goto L_147c44;
    goto L_147780;
L_1477c8:
    t30 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t30;
    if (t30 != 0) {
        t31 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t32;
    if (t32 != 0) {
        t33 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t34;
    if (t34 == 0) goto L_147c44;
    goto L_147780;
L_147818:
    t35 = *G<u32>(fr + 0x30);
    t36 = *G<u32>(fr + 0x2c);
    t37 = *G<u32>(t36 + (0xfffffffc + (t35 << 2)));
    r0 = t37;
    r1 = t36;
    r2 = 0xfffffffc;
    if (t37 != 0) {
        t39 = *G<u32>((0x33e6d8 + ((0xff - *G<u32>((0x33e6d8 + (r0 << 2)) + 0x404)) << 2)) + 4);
        t40 = (u32)sub_1F8944(0, 0, 0, r3);
        r10 = 0x33e6d8;
        r4 = r8;
        r0 = t40;
        r7 = 0x33e6c0;
        r5 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x80808081;
        if (t39 == 0) goto L_14799c;
        if (r5 == 1) goto L_1479b4;
        t42 = (u32)sub_1F8740(*G<u32>(fr + 0x34) << 2);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t42;
        if (t42 == 0) goto L_147aac;
        t43 = *G<u32>(fr + 0x30);
        r0 = t43;
        r1 = 0;
        r12 = (((s32)t43 > (s32)0) ? (r10 + (r5 << 2)) : r12);
        if ((s32)t43 > (s32)0) {
        L_147898:
            t45 = *G<u32>(*G<u32>(fr + 0x2c) + (r1 << 2));
            r0 = (((t45 == 0) || (r5 == 0)) ? 0 : t45);
            r2 = r5;
            if (!((t45 == 0) || (r5 == 0))) {
                cnd_1478b4 = (r0 == 1) || (r5 == 1);
                r0 = ((r0 == 1) ? r5 : r0);
                if (!(cnd_1478b4)) {
                    t46 = *G<u32>(r12 + 0x404);
                    t47 = *G<u32>((r10 + (r0 << 2)) + 0x404);
                    t48 = (((u64)(t47 + t46) << 32) | r9) + (u64)((s64)(s32)r8 * (s32)(t47 + t46));
                    t49 = ((u32)((s32)(u32)(t48 >> 32) >> 7) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t48 >> 32) >> 7) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) << 8);
                    r0 = *G<u32>((r10 + (((t47 + t46) + t49) << 2)) + 4);
                    r2 = t49;
                    r3 = (u32)((s32)(u32)(t48 >> 32) >> 7);
                }
            }
            *G<u32>(r4 + (r1 << 2)) = r0;
            t51 = *G<u32>(fr + 0x30);
            cnd_1478f8 = (s32)t51 > (s32)(r1 + 1);
            r0 = t51;
            r1 = r1 + 1;
            if (cnd_1478f8) goto L_147898;
        }
        t52 = *G<u32>(fr + 0x34);
        t53 = *G<u32>(r7);
        *G<u32>(r7 + 8) = t52;
        t54 = *G<u32>(fr + 0x30);
        *G<u32>(r7 + 4) = t54;
        if (t53 != 0) { t55 = (u32)sub_1F88EC(t53, 0, 0, r3); }
        *G<u32>(r7) = r4;
        r1 = t54;
        r0 = ((t53 != 0) ? t55 : t53);
        goto L_1479c8;
    }
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x30) = r9;
    r0 = r1;
    if (r1 != 0) {
        t56 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x2c) = r9;
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t57 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t57;
    if (t57 != 0) {
        t58 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t59;
    if (t59 != 0) {
        t60 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t61 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t61;
    if (t61 == 0) goto L_147c44;
    goto L_147780;
L_14799c:
    t62 = (u32)sub_1F8814(r7, 0);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1479c0;
L_1479b4:
    t63 = (u32)sub_1F66EC(r7, r4);
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1479c0:
    if (r0 == 0) goto L_147aac;
L_1479c8:
    t64 = (u32)sub_1F8944(0, 0, 0, r3);
    r4 = r6;
    r7 = r11 + 0xc;
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_147b18;
    if (r5 == 1) goto L_147b30;
    t66 = (u32)sub_1F8740(*G<u32>(r4 + 8) << 2);
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t66;
    if (t66 == 0) goto L_147bc0;
    t67 = *G<u32>(r4 + 4);
    r1 = (((s32)t67 > (s32)0) ? (r10 + (r5 << 2)) : t67);
    r0 = 0;
    if ((s32)t67 > (s32)0) {
    L_147a14:
        t69 = *G<u32>(*G<u32>(r4) + (r0 << 2));
        r2 = (((t69 == 0) || (r5 == 0)) ? 0 : t69);
        r3 = ((t69 != 0) ? r5 : r3);
        if (!((t69 == 0) || (r5 == 0))) {
            cnd_147a2c = (r2 == 1) || (r5 == 1);
            r2 = ((r2 == 1) ? r3 : r2);
            if (!(cnd_147a2c)) {
                t70 = *G<u32>(r1 + 0x404);
                t71 = *G<u32>((r10 + (r2 << 2)) + 0x404);
                t72 = (((u64)(t71 + t70) << 32) | r9) + (u64)((s64)(s32)r8 * (s32)(t71 + t70));
                t73 = ((u32)((s32)(u32)(t72 >> 32) >> 7) - (u32)((s32)(u32)(t72 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t72 >> 32) >> 7) - (u32)((s32)(u32)(t72 >> 32) >> 0x1f)) << 8);
                r2 = *G<u32>((r10 + (((t71 + t70) + t73) << 2)) + 4);
                r3 = t73;
                r12 = (u32)((s32)(u32)(t72 >> 32) >> 7);
            }
        }
        *G<u32>(r6 + (r0 << 2)) = r2;
        t75 = *G<u32>(r4 + 4);
        cnd_147a70 = (s32)t75 > (s32)(r0 + 1);
        r2 = t75;
        r0 = r0 + 1;
        if (cnd_147a70) goto L_147a14;
    }
    *G<u32>(r7 + 8) = *G<u32>(r4 + 8);
    *G<u32>(r7 + 4) = *G<u32>(r4 + 4);
    t78 = *G<u32>(r7);
    if (t78 != 0) { t79 = (u32)sub_1F88EC(t78, 0, 0, r3); }
    *G<u32>(r7) = r6;
    r0 = ((t78 != 0) ? t79 : t78);
    goto L_147b44;
L_147aac:
    t80 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x30) = r9;
    r0 = t80;
    if (t80 != 0) {
        t81 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x2c) = r9;
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t82 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t82;
    if (t82 != 0) {
        t83 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t84 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t84;
    if (t84 != 0) {
        t85 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t86;
    if (t86 == 0) goto L_147c44;
    goto L_147780;
L_147b18:
    t87 = (u32)sub_1F8814(r7, 0);
    r1 = 0;
    r0 = t87;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_147b3c;
L_147b30:
    t88 = (u32)sub_1F66EC(r7, r4);
    r1 = 0;
    r0 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_147b3c:
    if (r0 == 0) goto L_147bc0;
L_147b44:
    t89 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x30) = r9;
    r0 = t89;
    if (t89 != 0) {
        t90 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x2c) = r9;
        r0 = t90;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t91 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t91;
    if (t91 != 0) {
        t92 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t93 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t93;
    if (t93 != 0) {
        t94 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t94;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t95 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t95;
    if (t95 != 0) {
        t96 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 8) = r9;
        r0 = t96;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0x33e6c0;
L_147bb8:
    return r0;
L_147bc0:
    *G<u32>(r11 + 8) = r9;
    *G<u32>(r11 + 4) = r9;
    t97 = *G<u32>(r11);
    r0 = t97;
    if (t97 != 0) {
        t98 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r11) = r9;
        r0 = t98;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t99 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x30) = r9;
    r0 = t99;
    if (t99 != 0) {
        t100 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x2c) = r9;
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t101 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t101;
    if (t101 != 0) {
        t102 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t102;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t103 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t103;
    if (t103 != 0) {
        t104 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t105 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t105;
    if (t105 != 0) goto L_147780;
L_147c44:
    return 0;
}

// 0x147cdc: machine-generated draft
// not decompiled yet: sub_1FAB38, sub_1FCA5C
GFUNC(0x147cdc, u32, sub_147CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_147cdc{};
    const Frame fr(48);   // 48 bytes of locals
    cnd_147cdc = f0 < 0.0f;
    r5 = r0;
    f1 = 0.0f;
    r4 = r1;
    f16 = fselect((f0 < 0.0f), 0.0f, f0);
    f0 = 1.0f;
    if (!(cnd_147cdc)) {
        r0 = f2u(f16);
        f16 = (((s32)f2u(f16) > (s32)0x3f800000) ? f0 : f16);
    }
    t1 = (u32)sub_1FAB38(r4, r5, 0, 0, ((f0 - f16) * (f0 - f16)) * (f0 - f16));
    t2 = (u32)sub_1FAB38(r4 + 0x18, fr + 0, 0, 0, (f16 * 3.0f) * ((f0 - f16) * (f0 - f16)));
    t3 = (u32)sub_1FCA5C(r5, fr + 0, r5);
    t4 = (u32)sub_1FAB38(r4 + 0x24, fr + 0, 0, 0, ((f16 * f16) * 3.0f) * (f0 - f16));
    t5 = (u32)sub_1FCA5C(r5, fr + 0, r5);
    t6 = (u32)sub_1FAB38(r4 + 0xc, fr + 0, 0, 0, (f16 * f16) * f16);
    t7 = (u32)sub_1FCA5C(r5, fr + 0, r5);
    return t7;
}

// 0x147db8: machine-generated draft
// not decompiled yet: sub_145BE8, sub_1F6778, sub_20CF08
GFUNC(0x147db8, u32, sub_147DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t18{}, t19{}, t22{}, t25{}, t26{}, t29{}, t3{}, t32{}, t33{}, t36{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t58{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t21{}, t23{}, t24{}, t27{}, t28{}, t30{}, t31{}, t34{}, t35{}, t37{}, t38{}, t41{}, t53{}, t54{}, t55{}, t56{};
    bool cnd_147e70{}, cnd_147ef4{}, cnd_147f2c{}, cnd_147f8c{}, cnd_148028{}, cnd_1481a0{}, cnd_1481e8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<float>(r0 + 4);
    t3 = *G<u32>(0x33b088);
    t4 = *G<u8>(0x2efadb);
    r6 = r0;
    r7 = r3;
    r8 = r1;
    r4 = r1;
    r9 = 0x33b030;
    r11 = 0x2efada;
    r10 = 0;
    f0 = (float)(s32)f2u(t2);
    f20 = 0.5f;
    f1 = u2f((r2 - t1));
    r5 = t3;
    f17 = 2.0f;
    f18 = (float)(s32)(r2 - t1) - (float)(s32)f2u(t2) * 0.5f;
    f16 = u2f(ftos(((float)(s32)(r2 - t1) - (float)(s32)f2u(t2) * 0.5f)));
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u8>(r11);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t7 = xr.r1;
            *G<u8>(r11) = r10;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t8 = *G<u32>(r9 + 0x54);
    t9 = *G<u32>(r9 + 0x58);
    t10 = *G<u32>(r9 + 0x5c);
    r9 = r9 + 0x54;
    r0 = t8;
    r1 = t9;
    r3 = t10;
    f19 = -0.0f;
L_147e50:
    if ((s32)r4 >= (s32)0) {
        t11 = ((((s32)f2u(f16) >= (s32)0) && ((s32)r0 >= (s32)f2u(f16))) ? ((s32)r1 < (s32)r4) : (((s32)f2u(f16) < (s32)0) || ((s32)r0 < (s32)f2u(f16))));
        r2 = f2u(f16);
        r12 = 1;
        if (t11 == 0) {
            t12 = *G<u32>(r3 + ((((r4 * r0) + r2) >> 5) << 2));
            cnd_147e70 = (t12 & lslr(r12, (((r4 * r0) + r2) & 0x1f))) != 0;
            r2 = ((r4 * r0) + r2) & 0x1f;
            r9 = t12;
            if (cnd_147e70) goto L_147ebc;
        }
        t13 = *G<float>(r6 + 4);
        t14 = *G<float>(fr + 4);
        f1 = (float)(s32)f2u(t13) * f17;
        f0 = (float)(s32)f2u(t14);
        if (!((float)(s32)f2u(t14) > ((float)(s32)f2u(t13) * f17))) {
            t15 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t15 + 1;
            r2 = t15 + 1;
            r4 = r4 - 1;
            goto L_147e50;
        }
    L_147ebc:
        t16 = *G<float>(r6 + 4);
        t17 = *G<float>(fr + 4);
        f1 = (float)(s32)f2u(t16) * f17;
        f0 = (float)(s32)f2u(t17);
        if (!((float)(s32)f2u(t17) > ((float)(s32)f2u(t16) * f17))) {
        L_147edc:
            t18 = ((((s32)f2u(f16) >= (s32)0) && ((s32)r0 >= (s32)f2u(f16))) ? ((s32)r1 < (s32)r4) : (((s32)f2u(f16) < (s32)0) || ((s32)r0 < (s32)f2u(f16))));
            r2 = f2u(f16);
            r12 = 1;
            if (t18 == 0) {
                t19 = *G<u32>(r3 + ((((r4 * r0) + r2) >> 5) << 2));
                cnd_147ef4 = (t19 & lslr(r12, (((r4 * r0) + r2) & 0x1f))) == 0;
                r2 = ((r4 * r0) + r2) & 0x1f;
                r9 = t19;
                if (!(cnd_147ef4)) {
                    t20 = *G<float>(r6);
                    t21 = *G<float>(fr + 0);
                    f1 = (float)(s32)f2u(t20) * f17;
                    f0 = (float)(s32)f2u(t21);
                    if (!((float)(s32)f2u(t21) > ((float)(s32)f2u(t20) * f17))) {
                        t22 = *G<u32>(fr + 0);
                        *G<u32>(fr + 0) = t22 + 1;
                        cnd_147f2c = !((s32)(r4 - 1) < 0);
                        r2 = t22 + 1;
                        r4 = r4 - 1;
                        if (cnd_147f2c) goto L_147edc;
                    }
                }
            }
            t23 = *G<float>(r6);
            t24 = *G<float>(fr + 0);
            f1 = (float)(s32)f2u(t23) * f17;
            f0 = (float)(s32)f2u(t24);
            r4 = (!((float)(s32)f2u(t24) > ((float)(s32)f2u(t23) * f17)) ? (r8 + 1) : r4);
            if (!((float)(s32)f2u(t24) > ((float)(s32)f2u(t23) * f17))) {
            L_147f64:
                if ((s32)r4 < (s32)r5) {
                    r2 = f2u(f16);
                    r12 = 1;
                    if ((s32)f2u(f16) >= (s32)0) {
                        t25 = ((((s32)r0 >= (s32)r2) && ((s32)r4 >= (s32)0)) ? ((s32)r1 < (s32)r4) : (((s32)r0 < (s32)r2) || ((s32)r4 < (s32)0)));
                        if (t25 == 0) {
                            t26 = *G<u32>(r3 + ((((r4 * r0) + r2) >> 5) << 2));
                            cnd_147f8c = (t26 & lslr(r12, (((r4 * r0) + r2) & 0x1f))) != 0;
                            r2 = ((r4 * r0) + r2) & 0x1f;
                            r8 = t26;
                            if (cnd_147f8c) goto L_147fd8;
                        }
                    }
                    t27 = *G<float>(r6 + 4);
                    t28 = *G<float>(fr + 4);
                    f1 = (float)(s32)f2u(t27) * f17;
                    f0 = (float)(s32)f2u(t28);
                    if (!((float)(s32)f2u(t28) > ((float)(s32)f2u(t27) * f17))) {
                        t29 = *G<u32>(fr + 4);
                        *G<u32>(fr + 4) = t29 + 1;
                        r2 = t29 + 1;
                        r4 = r4 + 1;
                        goto L_147f64;
                    }
                }
            L_147fd8:
                if (r4 != r5) {
                    t30 = *G<float>(r6 + 4);
                    t31 = *G<float>(fr + 4);
                    f1 = (float)(s32)f2u(t30) * f17;
                    f0 = (float)(s32)f2u(t31);
                    if (!((float)(s32)f2u(t31) > ((float)(s32)f2u(t30) * f17))) {
                    L_148000:
                        if ((s32)r4 < (s32)r5) {
                            r2 = f2u(f16);
                            r12 = 1;
                            if ((s32)f2u(f16) >= (s32)0) {
                                t32 = ((((s32)r0 >= (s32)r2) && ((s32)r4 >= (s32)0)) ? ((s32)r1 < (s32)r4) : (((s32)r0 < (s32)r2) || ((s32)r4 < (s32)0)));
                                if (t32 == 0) {
                                    t33 = *G<u32>(r3 + ((((r4 * r0) + r2) >> 5) << 2));
                                    cnd_148028 = (t33 & lslr(r12, (((r4 * r0) + r2) & 0x1f))) == 0;
                                    r2 = ((r4 * r0) + r2) & 0x1f;
                                    r8 = t33;
                                    if (!(cnd_148028)) {
                                        t34 = *G<float>(r6 + 8);
                                        t35 = *G<float>(fr + 8);
                                        f1 = (float)(s32)f2u(t34) * f17;
                                        f0 = (float)(s32)f2u(t35);
                                        if (!((float)(s32)f2u(t35) > ((float)(s32)f2u(t34) * f17))) {
                                            t36 = *G<u32>(fr + 8);
                                            *G<u32>(fr + 8) = t36 + 1;
                                            r2 = t36 + 1;
                                            r4 = r4 + 1;
                                            goto L_148000;
                                        }
                                    }
                                }
                            }
                        }
                        t37 = *G<float>(r6 + 8);
                        t38 = *G<float>(fr + 8);
                        f1 = (float)(s32)f2u(t37) * f17;
                        f0 = (float)(s32)f2u(t38);
                        if (!((float)(s32)f2u(t38) > ((float)(s32)f2u(t37) * f17))) {
                            t39 = (u32)sub_145BE8(fr + 0);
                            r0 = t39;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t39 != 0) {
                                t40 = *G<u32>(fr + 8);
                                t41 = *G<float>(fr + 4);
                                r0 = r4 - t40;
                                f0 = (float)(s32)f2u(t41);
                                f1 = u2f((r4 - t40));
                                f16 = (float)(s32)(r4 - t40) - (float)(s32)f2u(t41) * f20;
                                goto L_1480e8;
                            }
                        }
                    }
                }
            }
        }
    }
    f16 = f19;
L_1480e8:
    t42 = *G<u8>(0x2efadb);
    r0 = t42;
    f17 = 1000.0f;
    if (t42 == 0) {
        t43 = *G<u8>(r11);
        r0 = t43;
        if (t43 != 0) {
            t44 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t45 = xr.r1;
            *G<u8>(r11) = r10;
            r0 = t44;
            r1 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r7) = r10;
    *G<u32>(r7 + 4) = r10;
    *G<u32>(r7 + 8) = r10;
    *G<u32>(r7 + 0xc) = r10;
    if (f16 != f19) {
        t46 = *G<u32>(r6);
        t47 = *G<u32>(r6 + 4);
        t48 = *G<u32>(r6 + 8);
        t49 = *G<u32>(0x2fd698);
        t50 = *G<u32>(t49 + 4);
        r2 = (t46 + t47) + t48;
        r3 = t50;
        r4 = (((s32)t50 > (s32)0) ? 0x3dcccccd : t48);
        r1 = 0;
        r12 = 0x2fd684;
        f1 = 0.3333333432674408f;
        f0 = (float)(s32)((t46 + t47) + t48) * 0.3333333432674408f;
        r0 = t49;
        if ((s32)t50 > (s32)0) {
        L_14816c:
            if (((r0 != 0) ? ((s32)r3 > (s32)r1) : ((s32)r0 > (s32)0))) { t51 = *G<u32>(r0 + 8); }
            t52 = (((r0 != 0) ? ((s32)r3 > (s32)r1) : ((s32)r0 > (s32)0)) ? ((((r0 != 0) ? ((s32)r3 > (s32)r1) : ((s32)r0 > (s32)0)) ? t51 : r5) + (r1 << 4)) : (((r0 != 0) ? ((s32)r3 <= (s32)r1) : ((s32)r0 <= (s32)0)) ? 0 : r1));
            t53 = *G<float>(t52);
            t54 = *G<float>(t52 + 4);
            t55 = *G<float>(t52 + 8);
            r2 = t52;
            r5 = (((r0 != 0) ? ((s32)r3 > (s32)r1) : ((s32)r0 > (s32)0)) ? t51 : r5);
            f2 = t53;
            f3 = fabsf((f16 - t54));
            f1 = t55;
            if (fabsf((f16 - t54)) <= f0) {
                cnd_1481a0 = !(fabsf((f18 - f2)) <= f0);
                f2 = fabsf((f18 - f2));
                if (!(cnd_1481a0)) {
                    f2 = fabsf((f0 - f1));
                    r2 = f2u(fabsf((f0 - f1)));
                    if ((s32)f2u(fabsf((f0 - f1))) > (s32)0x3f800000) {
                        f3 = f2 / f1;
                        r2 = f2u((f2 / f1));
                        if ((s32)f2u((f2 / f1)) > (s32)r4) goto L_1481e8;
                    }
                    *G<float>(r7) = f18;
                    *G<float>(r7 + 4) = f16;
                    *G<float>(r7 + 8) = f0;
                    goto L_148224;
                }
            }
        L_1481e8:
            cnd_1481e8 = (s32)(r1 + 1) < (s32)r3;
            r1 = r1 + 1;
            if (cnd_1481e8) goto L_14816c;
        }
        t56 = *G<float>(r12 + 0x10);
        f1 = fabsf((t56 - f0));
        if (!(fabsf((t56 - f0)) < f17)) goto L_148234;
        *G<float>(r7) = f18;
        *G<float>(r7 + 4) = f16;
        *G<float>(r7 + 8) = f0;
        t58 = (u32)sub_1F6778(r0, r7, *G<u32>(r0 + 4), r3);
        r2 = 0;
        r1 = 0;
        r0 = t58;
        r3 = 0;
        r14 = 0;
    L_148224:
        return 0;
    }
L_148234:
    return 1;
}

// 0x14977c: machine-generated draft
GFUNC(0x14977c, u32, sub_14977C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2eca84) = 0;
    return 0;
}

// 0x14ad34: machine-generated draft
GFUNC(0x14ad34, u32, sub_14AD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2eca88) = 0;
    return 0;
}

// 0x14ad98: machine-generated draft
// not decompiled yet: sub_1F6178, sub_20CF08
GFUNC(0x14ad98, u32, sub_14AD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(0x2efadb);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    f16 = f0;
    r7 = r3;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r8 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(0x2fd684) = r4;
    *G<u32>(0x2fd688) = r5;
    *G<u32>(0x2fd68c) = r6;
    *G<u32>(0x2fd690) = r7;
    *G<float>(0x2fd694) = f16;
    t5 = (u32)sub_1F6178(1);
    *G<u32>(0x2fd698) = t5;
    return t5;
}

// 0x14b8dc: machine-generated draft
// not decompiled yet: sub_20CF08
GFUNC(0x14b8dc, float, sub_14B8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t8{};
    t1 = subf_1497D8(r0, r1, r2, r3);
    t2 = *G<u8>(0x2efadb);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    f0 = t1;
    f16 = t1;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 == 0) {
        t3 = *G<u8>(0x2efada);
        r8 = 0x2efada;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r1 = r6 - r4;
    r0 = 0x33b030;
    r2 = (((s32)(r4 - (r6 - r4)) < (s32)0) ? 0 : (r4 - (r6 - r4)));
    if ((s32)(r4 - (r6 - r4)) >= (s32)0) {
        t6 = *G<u32>(r0 + 0x54);
        r1 = t6;
        r2 = (((s32)t6 < (s32)r2) ? t6 : r2);
    }
    r1 = r7 - r5;
    r3 = (((s32)(r5 - (r7 - r5)) < (s32)0) ? 0 : (r5 - (r7 - r5)));
    if ((s32)(r5 - (r7 - r5)) >= (s32)0) {
        t7 = *G<u32>(r0 + 0x58);
        r0 = t7;
        r3 = (((s32)t7 < (s32)r3) ? t7 : r3);
    }
    t8 = subf_1497D8(r4, r5, r2, r3);
    return (t8 + f16) - 1.0f;
}

// 0x14ce44: machine-generated draft
GFUNC(0x14ce44, u32, sub_14CE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + ((u32)*G<u8>(r0 + 0x44) << 2)) + 4) = r1;
    *G<u8>(r0 + 0x44) = *G<u8>(r0 + 0x44) + 1;
    return r0;
}

// 0x14d03c: machine-generated draft
// not decompiled yet: sub_1F3300, sub_1F33B4, sub_1F34A4, sub_1F3520, sub_1F3BE0, sub_1F3C04, sub_2035F4, sub_20A638
GFUNC(0x14d03c, u32, sub_14D03C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t39{}, t41{}, t44{}, t5{}, t6{}, t7{}, t8{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1F3BE0(r0);
        t3 = *G<u32>(r4 + 0x34);
        t5 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t3));
        *G<u32>(r4 + 0x34) = r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(0x2ec60c);
    r0 = t6;
    if ((t6 & 1) == 0) {
        t7 = (u32)sub_20A638(0x2ec60c);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(0x2fd8f4) = 5000.0f;
            *G<float>(0x2fd8f8) = 5000.0f;
            *G<float>(0x2fd8fc) = 4850.0f;
            r0 = 0x2ec60c;
            f0 = 5000.0f;
            f1 = 4850.0f;
        }
    }
    t10 = *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x45) << 2)) + 4);
    t11 = *G<float>(t10 + 0x114);
    t12 = *G<float>(t10 + 0x118);
    t13 = *G<float>(t10 + 0x11c);
    t14 = *G<float>(t10 + 0x120);
    t15 = *G<float>(t10 + 0x124);
    t16 = *G<float>(t10 + 0x128);
    t17 = *G<float>(t10 + 0x12c);
    t18 = *G<float>(t10 + 0x130);
    *G<float>(fr + 0x14) = t11;
    *G<float>(fr + 0x18) = t12;
    *G<float>(fr + 0x1c) = t13;
    *G<float>(fr + 0x20) = t14;
    *G<float>(fr + 0x24) = t15;
    *G<float>(fr + 0x28) = t16;
    *G<float>(fr + 0x2c) = t17;
    *G<float>(fr + 0x30) = t18;
    t19 = *G<float>(t10 + 0x134);
    t20 = *G<float>(t10 + 0x138);
    t21 = *G<float>(t10 + 0x13c);
    t22 = *G<float>(t10 + 0x140);
    t23 = *G<float>(t10 + 0x144);
    *G<float>(fr + 0x34) = t19;
    *G<float>(fr + 0x38) = t20;
    *G<float>(fr + 0x3c) = t21;
    *G<float>(fr + 0x40) = t22;
    *G<float>(fr + 0x44) = t23;
    t26 = *G<u8>(*G<u32>((r4 + ((u32)*G<u8>(r4 + 0x45) << 2)) + 4) + 0x152);
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0) = r5;
    t27 = (u32)sub_1F3520(fr + 0x14, t26, 0, 0x20f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    *G<u32>(r4 + 0x34) = t27;
    t28 = (u32)sub_1F3C04(t27, 0x2fd8f4);
    t30 = (u32)sub_1F34A4(*G<u32>(r4 + 0x34), 0, 0, 0, 0.0f);
    *G<float>(fr + 0x48) = 0.0f;
    *G<float>(fr + 0x4c) = 3.1415927410125732f;
    *G<float>(fr + 0x50) = 0.0f;
    t32 = (u32)sub_2035F4(*G<u32>(r4 + 0x34), fr + 0x48);
    t34 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0x34), 0));
    *G<float>(fr + 0x48) = 0.800000011920929f;
    *G<float>(fr + 0x4c) = 0.800000011920929f;
    *G<float>(fr + 0x50) = 0.800000011920929f;
    t36 = (u32)sub_1F33B4(*G<u32>(r4 + 0x34), fr + 0x48);
    *G<float>(fr + 0x48) = -0.39269909262657166f;
    *G<float>(fr + 0x4c) = 0.0f;
    *G<float>(fr + 0x50) = 0.0f;
    t39 = (u32)sub_2035F4(*G<u32>(*G<u32>(r4 + 0x34) + 0xa4), fr + 0x48);
    t41 = *G<u32>(*G<u32>(r4 + 0x34) + 0xa4);
    t44 = (u32)sub_1F3300(t41, 0, 0, 0, *G<float>(*G<u32>(t41 + 0x10) + 0x3c) * 1.399999976158142f);
    return t44;
}

// 0x14e2a4: machine-generated draft
// not decompiled yet: sub_1F2EA0, sub_1F2F44, sub_206974
GFUNC(0x14e2a4, u32, sub_14E2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t2{}, t3{}, t4{}, t6{};
    float t7{}, t8{}, t9{};
    bool cnd_14e2a4{}, cnd_14e304{};
    t1 = *G<u32>(r0 + 0x3c);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    cnd_14e2a4 = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r4 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_14e2a4)) {
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u32>(t3);
        r1 = t3;
        f16 = 0.0f;
        r5 = 0;
        r2 = t4;
        if ((t4 & 4) == 0) goto L_14e2f4;
        t6 = (u32)sub_206974(*G<u32>(r0 + 0x10), 2);
        r0 = t6;
        r1 = 0;
        r14 = 0;
        if (t6 == 0) goto L_14e320;
    }
L_14e2ec:
    return r0;
L_14e2f4:
    t7 = *G<float>(r1 + 4);
    f1 = t7;
    if (t7 == f16) goto L_14e2ec;
    t8 = *G<float>(r4 + 8);
    *G<float>(r4 + 8) = t8 + f0;
    t9 = *G<float>(r1 + 4);
    cnd_14e304 = !(t9 <= (t8 + f0));
    f1 = t9;
    f0 = t8 + f0;
    if (cnd_14e304) goto L_14e2ec;
L_14e320:
    t11 = (u32)sub_1F2F44(*G<u32>(r4), 1, 0, 0, 1.0f, f16, 0, 0, f2, f3);
    t13 = *G<u8>(*G<u32>(r4 + 4) + 0xe);
    r0 = t13;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_1F2EA0(*G<u32>(r4), 6, 0, 0, f16, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    return r0;
}

// 0x14ebc0: machine-generated draft
GFUNC(0x14ebc0, u32, sub_14EBC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a7);
        t2 = ((((lslr(1, r1) & 0xff) & ~t1) == 0) ? 1 : ((lslr(1, r1) & 0xff) & ~t1));
        r2 = t1;
        r3 = 1;
        r0 = t2;
        if (((lslr(1, r1) & 0xff) & ~t1) == 0) goto L_14ebe8;
    }
    r0 = 0;
L_14ebe8:
    return r0;
}

// 0x14ebec: machine-generated draft
GFUNC(0x14ebec, u32, sub_14EBEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a7);
        *G<u8>(r0 + 0x3a7) = t1 | lslr(1, r1);
        r2 = t1;
        r3 = 1;
        r1 = t1 | lslr(1, r1);
    }
    return r0;
}

// 0x14ec48: machine-generated draft
GFUNC(0x14ec48, u32, sub_14EC48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a7);
        *G<u8>(r0 + 0x3a7) = t1 & ~lslr(1, r1);
        r2 = t1;
        r3 = 1;
        r1 = t1 & ~lslr(1, r1);
    }
    return r0;
}

// 0x14ec64: machine-generated draft
GFUNC(0x14ec64, u32, sub_14EC64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_14eca8{};
    r2 = r0;
    r0 = 0;
L_14ec70:
    t1 = *G<u8>(r2 + (((r0 << 3) - r0) << 2));
    t2 = *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 1);
    t3 = *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 2);
    r12 = (t2 | t1) | t3;
    r3 = r2 + (((r0 << 3) - r0) << 2);
    r4 = t1;
    r5 = t3;
    if (((t2 | t1) | t3) == 0) goto L_14ecc4;
    t4 = *G<u8>(r3 + 0x1c);
    t5 = *G<u8>(r3 + 0x1d);
    t6 = *G<u8>(r3 + 0x1e);
    r12 = t4 | t5;
    r4 = t5;
    r3 = t6 | (t4 | t5);
    if ((t6 | (t4 | t5)) == 0) goto L_14ecc0;
    cnd_14eca8 = (s32)(r0 + 2) < (s32)0x20;
    r0 = r0 + 2;
    if (cnd_14eca8) goto L_14ec70;
    r0 = 0xffffffff;
L_14ecb8:
    return r0;
L_14ecc0:
    r0 = r0 + 1;
L_14ecc4:
    if ((r0 + 1) == 0) goto L_14ecb8;
    *G<u8>(r2 + (((r0 << 3) - r0) << 2)) = 0;
    *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 1) = 0;
    *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 2) = r1;
    return r0;
}

// 0x14ece8: machine-generated draft
GFUNC(0x14ece8, u32, sub_14ECE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { *G<u32>(r0 + 0x380) = r1; }
    if (r1 == 0) {
        t1 = *G<u32>(0x2d1b28);
        *G<u32>(r0 + 0x380) = t1;
        r1 = t1;
    }
    *G<u8>(r0 + 0x3a6) = 0;
    *G<u8>(r0 + 0x3a7) = 0;
    return r0;
}

// 0x14f280: machine-generated draft
GFUNC(0x14f280, u32, sub_14F280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r1 + 0x65);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > t1) { *G<u32>(t2 + 0xec) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0xf4) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0xe0, ((t4 <= t1) ? 0xffffffff : t1)));
    *G<u32>(t2 + 0xf0) = t5;
    t6 = *G<u16>(r1 + 0x58);
    *G<u16>(r1 + 0x5a) = t6;
    t7 = *G<u16>(t5 + 0x12);
    *G<u16>(r1 + 0x58) = (u32)(s32)(s16)(t6 - t7);
    if ((s32)(u32)(s32)(s16)(t6 - t7) < (s32)0) { *G<u16>(r1 + 0x58) = (((s32)(u32)(s32)(s16)(t6 - t7) < (s32)0) ? 0 : (u32)(s32)(s16)(t6 - t7)); }
    return (((s32)(u32)(s32)(s16)(t6 - t7) < (s32)0) ? 0 : (u32)(s32)(s16)(t6 - t7));
}

// 0x14f2ec: machine-generated draft
GFUNC(0x14f2ec, u32, sub_14F2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>((r0 + r1) + 0x39a);
}

// 0x14f2f8: machine-generated draft
// not decompiled yet: sub_14FBFC, sub_1F0908, sub_1F0A80, sub_1F199C, sub_1F761C
GFUNC(0x14f2f8, u32, sub_14F2F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0xf0) = t4;
    t5 = *G<u32>(t4 + 0xc);
    r6 = r0;
    r5 = r1;
    r7 = r2;
    r4 = t1 + 0xe0;
    r14 = 0;
    r0 = (t5 << 0x1c) >> 0x1e;
    r1 = 0;
    r2 = 0;
    if (!((((t5 << 0x1c) >> 0x1e) == 0) || (((t5 << 0x1c) >> 0x1e) == 1))) {
        t6 = (u32)sub_1F761C(r6, r5, r7);
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u32>(fr + 0) = 7;
            t7 = (u32)sub_1F0A80(0, fr + 8, r5, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(fr + 0x18) = 0;
            *G<u32>(fr + 0x1c) = 0;
            t8 = *G<u8>(fr + 9);
            r0 = (t8 << 0x1a) >> 0x1e;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (((t8 << 0x1a) >> 0x1e) == 2) goto L_14f3dc;
            if (r0 == 3) {
                t9 = (u32)sub_14FBFC(r6, fr + 8, r7, fr + 0x18, f0, f1, 0, 0, f2, f3);
                t10 = (u32)sub_1F199C(r6, fr + 0x18, r7);
                t11 = xr.r1;
                r3 = 0;
                r2 = 0;
                r1 = t11;
                r0 = t10;
                r14 = 0;
            }
        }
    }
    return r0;
L_14f3dc:
    t12 = (u32)sub_1F0908(0, fr + 8, r7, fr + 0x18);
    t13 = (u32)sub_1F199C(r6, fr + 0x18, r7);
    return t13;
}

// 0x14f40c: machine-generated draft
// not decompiled yet: sub_1F0A80, sub_1F27E4, sub_1F3F60
GFUNC(0x14f40c, u32, sub_14F40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t140{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_14f4a0{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r1);
    *G<u32>(fr + 0) = 1;
    t4 = (u32)sub_1F27E4(*G<u32>(0x2ef478), (u32)(u16)t2, r2, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u16>(r2 + 0x54) = *G<u16>(r2 + 0x52);
    *G<u16>(r2 + 0x5a) = *G<u16>(r2 + 0x58);
    t7 = *G<u32>(0x2ec780);
    r4 = r2;
    r5 = r1;
    r10 = r0;
    r11 = 0x2ef478;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    r9 = 0x2ec780;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    if (t7 != 0) {
        *G<u16>(r4 + 0x88) = r5;
        *G<u16>(r4 + 0x8a) = 0xffffffff;
        *G<u16>(r4 + 0x8c) = 0;
        *G<u16>(r4 + 0x8e) = 0;
        *G<u16>(r4 + 0xe2) = 0;
        *G<u32>(r4 + 0xa8) = 0;
        *G<u32>(r4 + 0xac) = 0;
        *G<u32>(r4 + 0xb0) = 0;
        *G<u32>(r4 + 0xb4) = 0;
        *G<u32>(r4 + 0xb8) = 0;
        *G<u32>(r4 + 0xbc) = 0;
        r2 = 0;
        r0 = 0;
        r1 = 0;
    L_14f4a0:
        t9 = *G<u8>(*G<u32>(r9) + 0x46);
        *G<u8>((r4 + r1) + 0xc0) = t9;
        t11 = *G<u8>(*G<u32>(r9) + 0x46);
        *G<u8>((r4 + (r1 + 1)) + 0xc0) = t11;
        cnd_14f4a0 = (s32)(r0 + 2) < (s32)0x16;
        r12 = t9;
        r3 = t11;
        r14 = r4 + (r1 + 1);
        r0 = r0 + 2;
        r1 = r1 + 2;
        if (cnd_14f4a0) goto L_14f4a0;
        if (*G<u8>(r4 + 0x71) != 0) { *G<u8>(r4 + 0xa9) = r8; }
        if (*G<u8>(r4 + 0x72) != 0) { *G<u8>(r4 + 0xaa) = r8; }
        *G<u32>(r4 + 0xd8) = r2;
        *G<u16>(r4 + 0xdc) = r2;
        *G<u8>(r4 + 0xde) = r2;
        *G<u8>(r4 + 0xe0) = *G<u8>(r4 + 0xe0) & 0xffffff00;
        *G<u8>(r4 + 0xe1) = *G<u8>(r4 + 0xe1) & 0xfffffff0;
        *G<u32>(r4 + 0xe4) = ((((*G<u32>(r4 + 0xe4) >> 0xa) << 0xa) & 0xfbffffff) & 0xfc3bffff) | 0x3800000;
        t17 = *G<u32>(0x2ec8d0);
        t18 = *G<u8>(r4 + 0x69);
        t20 = *G<u32>(*G<u32>(t17 + 0x1c4));
        if (t20 > t18) { *G<u32>(t17 + 0x1cc) = t18; }
        if (t20 > t18) { *G<u8>(t17 + 0x1d4) = r8; }
        t21 = (u32)HAND(Cursor_ElementAddr(t17 + 0x1c0, ((t20 <= t18) ? 0xffffffff : t18)));
        *G<u32>(t17 + 0x1d0) = t21;
        t22 = *G<u8>(t21);
        r0 = t21;
        r7 = 0x2ec8d0;
        r6 = 7;
        r1 = t22;
        r5 = t17 + 0x1c0;
        r2 = 0;
        r14 = 0;
        if (t22 != 7) {
            t23 = *G<u8>(r0 + 1);
            t24 = *G<u8>(r1 + (r4 + 0xd8));
            r2 = r4 + 0xd8;
            r3 = ((t23 == 7) ? (t24 + 2) : t24);
            if (t23 != 7) {
                *G<u8>(r1 + r2) = r3 + 1;
                t25 = *G<u8>(r0 + 1);
                r3 = *G<u8>(t25 + r2) + 1;
                r1 = t25;
            }
            *G<u8>(r1 + r2) = r3;
        }
        t27 = *G<u8>(r0 + 2);
        r0 = t27;
        if (t27 != 7) {
            t28 = *G<u8>(r0 + (r4 + 0xd8));
            *G<u8>(r0 + (r4 + 0xd8)) = t28 - 2;
            r1 = r4 + 0xd8;
            r2 = t28 - 2;
        }
        t29 = *G<u16>(r4 + 0x46);
        t30 = *G<u32>(0x2ec8d0);
        t32 = *G<u32>(*G<u32>(t30 + 0x170));
        if (t32 > t29) { *G<u32>(t30 + 0x178) = t29; }
        if (t32 > t29) { *G<u8>(t30 + 0x180) = r8; }
        t33 = (u32)HAND(Cursor_ElementAddr(t30 + 0x16c, ((t32 <= t29) ? 0xffffffff : t29)));
        *G<u32>(t30 + 0x17c) = t33;
        t34 = *G<u16>(r4 + 0x44);
        t35 = *G<u32>(0x2ec8d0);
        t37 = *G<u32>(*G<u32>(t35 + 0x138));
        if (t37 > t34) { *G<u32>(t35 + 0x140) = t34; }
        if (t37 > t34) { *G<u8>(t35 + 0x148) = r8; }
        t38 = (u32)HAND(Cursor_ElementAddr(t35 + 0x134, ((t37 <= t34) ? 0xffffffff : t34)));
        *G<u32>(t35 + 0x144) = t38;
        t39 = *G<u8>(t38 + 0x19);
        t40 = *G<u32>(0x2ec8d0);
        t42 = *G<u32>(*G<u32>(t40 + 0x154));
        if (t42 > t39) { *G<u32>(t40 + 0x15c) = t39; }
        if (t42 > t39) { *G<u8>(t40 + 0x164) = r8; }
        t43 = (u32)HAND(Cursor_ElementAddr(t40 + 0x150, ((t42 <= t39) ? 0xffffffff : t39)));
        *G<u32>(t40 + 0x160) = t43;
        t44 = *G<u8>(t43 + 4);
        t45 = *G<u32>(0x2ec8d0);
        t47 = *G<u32>(*G<u32>(t45 + 0x170));
        if (t47 > t44) { *G<u32>(t45 + 0x178) = t44; }
        if (t47 > t44) { *G<u8>(t45 + 0x180) = r8; }
        t48 = (u32)HAND(Cursor_ElementAddr(t45 + 0x16c, ((t47 <= t44) ? 0xffffffff : t44)));
        *G<u32>(t45 + 0x17c) = t48;
        t49 = *G<u32>(t33);
        t50 = *G<u32>(t48);
        *G<u8>(r4 + 0xd8) = ((t49 & 7) + (t50 & 7)) + *G<u8>(r4 + 0xd8);
        t52 = *G<u32>(t33);
        t53 = *G<u32>(t48);
        *G<u8>(r4 + 0xd9) = (((t52 << 0x1a) >> 0x1d) + ((t53 << 0x1a) >> 0x1d)) + *G<u8>(r4 + 0xd9);
        t55 = *G<u32>(t33);
        t56 = *G<u32>(t48);
        *G<u8>(r4 + 0xda) = (((t55 << 0x17) >> 0x1d) + ((t56 << 0x17) >> 0x1d)) + *G<u8>(r4 + 0xda);
        t58 = *G<u32>(t33);
        t59 = *G<u32>(t48);
        *G<u8>(r4 + 0xdb) = (((t58 << 0x14) >> 0x1d) + ((t59 << 0x14) >> 0x1d)) + *G<u8>(r4 + 0xdb);
        t61 = *G<u32>(t33);
        t62 = *G<u32>(t48);
        *G<u8>(r4 + 0xdc) = (((t61 << 0x11) >> 0x1d) + ((t62 << 0x11) >> 0x1d)) + *G<u8>(r4 + 0xdc);
        t64 = *G<u32>(t33);
        t65 = *G<u32>(t48);
        *G<u8>(r4 + 0xdd) = (((t64 << 0xe) >> 0x1d) + ((t65 << 0xe) >> 0x1d)) + *G<u8>(r4 + 0xdd);
        t67 = *G<u16>(t33 + 0xa);
        t68 = ((((t67 << 0x1e) >> 0x1f) != 0) ? 1 : (((t67 & 1) != 0) ? 0 : r6));
        t69 = ((((t67 << 0x1c) >> 0x1f) != 0) ? 3 : ((((t67 << 0x1d) >> 0x1f) != 0) ? 2 : t68));
        t70 = *G<u32>(t33 + 4);
        t71 = *G<u32>(t48 + 4);
        t72 = ((((t67 << 0x1a) >> 0x1f) != 0) ? 6 : ((((t67 << 0x1b) >> 0x1f) != 0) ? 4 : t69));
        t73 = (((s32)((t70 & 7) + (t71 & 7)) >= (s32)6) ? 5 : ((t70 & 7) + (t71 & 7)));
        r0 = t48;
        r1 = t73;
        r7 = t45 + 0x16c;
        r2 = t71 & 7;
        r14 = 0;
        r5 = t33;
        r3 = t65 << 0xe;
        r6 = t72;
        if ((s32)((t70 & 7) + (t71 & 7)) < (s32)6) {
            if (r1 == 0) goto L_14f7e4;
        }
        t74 = *G<u32>(r9);
        t75 = *G<u8>((r1 + t74) + 0x46);
        *G<u8>(r4 + 0xc1) = t75;
        r2 = t74;
        r1 = t75;
    L_14f7e4:
        t76 = *G<u32>(r5 + 4);
        t77 = *G<u32>(r0 + 4);
        t78 = (((s32)(((t76 << 0x1a) >> 0x1d) + ((t77 << 0x1a) >> 0x1d)) >= (s32)6) ? 5 : (((t76 << 0x1a) >> 0x1d) + ((t77 << 0x1a) >> 0x1d)));
        r1 = t78;
        r2 = t77 << 0x1a;
        if ((s32)(((t76 << 0x1a) >> 0x1d) + ((t77 << 0x1a) >> 0x1d)) < (s32)6) {
            if (r1 == 0) goto L_14f820;
        }
        t79 = *G<u32>(r9);
        t80 = *G<u8>((r1 + t79) + 0x46);
        *G<u8>(r4 + 0xc2) = t80;
        r2 = t79;
        r1 = t80;
    L_14f820:
        t81 = *G<u32>(r5 + 4);
        t82 = *G<u32>(r0 + 4);
        t83 = (((s32)(((t81 << 0x17) >> 0x1d) + ((t82 << 0x17) >> 0x1d)) >= (s32)6) ? 5 : (((t81 << 0x17) >> 0x1d) + ((t82 << 0x17) >> 0x1d)));
        r1 = t83;
        r2 = t82 << 0x17;
        if ((s32)(((t81 << 0x17) >> 0x1d) + ((t82 << 0x17) >> 0x1d)) < (s32)6) {
            if (r1 == 0) goto L_14f85c;
        }
        t84 = *G<u32>(r9);
        t85 = *G<u8>((r1 + t84) + 0x46);
        *G<u8>(r4 + 0xc3) = t85;
        r2 = t84;
        r1 = t85;
    L_14f85c:
        t86 = *G<u32>(r5 + 4);
        t87 = *G<u32>(r0 + 4);
        t88 = (((s32)(((t86 << 0x14) >> 0x1d) + ((t87 << 0x14) >> 0x1d)) >= (s32)6) ? 5 : (((t86 << 0x14) >> 0x1d) + ((t87 << 0x14) >> 0x1d)));
        r1 = t88;
        r2 = t87 << 0x14;
        if ((s32)(((t86 << 0x14) >> 0x1d) + ((t87 << 0x14) >> 0x1d)) < (s32)6) {
            if (r1 == 0) goto L_14f898;
        }
        t89 = *G<u32>(r9);
        t90 = *G<u8>((r1 + t89) + 0x46);
        *G<u8>(r4 + 0xc4) = t90;
        r2 = t89;
        r1 = t90;
    L_14f898:
        t91 = *G<u32>(r5 + 4);
        t92 = *G<u32>(r0 + 4);
        t93 = (((s32)(((t91 << 0x11) >> 0x1d) + ((t92 << 0x11) >> 0x1d)) >= (s32)6) ? 5 : (((t91 << 0x11) >> 0x1d) + ((t92 << 0x11) >> 0x1d)));
        r1 = t93;
        r2 = t92 << 0x11;
        if ((s32)(((t91 << 0x11) >> 0x1d) + ((t92 << 0x11) >> 0x1d)) < (s32)6) {
            if (r1 == 0) goto L_14f8d4;
        }
        t94 = *G<u32>(r9);
        t95 = *G<u8>((r1 + t94) + 0x46);
        *G<u8>(r4 + 0xc5) = t95;
        r2 = t94;
        r1 = t95;
    L_14f8d4:
        t96 = *G<u32>(r5 + 4);
        t97 = *G<u32>(r0 + 4);
        t98 = (((s32)(((t96 << 0xe) >> 0x1d) + ((t97 << 0xe) >> 0x1d)) >= (s32)6) ? 5 : (((t96 << 0xe) >> 0x1d) + ((t97 << 0xe) >> 0x1d)));
        r1 = t98;
        r2 = t97 << 0xe;
        if ((s32)(((t96 << 0xe) >> 0x1d) + ((t97 << 0xe) >> 0x1d)) < (s32)6) {
            if (r1 == 0) goto L_14f910;
        }
        t99 = *G<u32>(r9);
        t100 = *G<u8>((r1 + t99) + 0x46);
        *G<u8>(r4 + 0xc6) = t100;
        r2 = t99;
        r1 = t100;
    L_14f910:
        t101 = *G<u32>(r5 + 4);
        t102 = *G<u32>(r0 + 4);
        t103 = (((s32)(((t101 << 0xb) >> 0x1d) + ((t102 << 0xb) >> 0x1d)) >= (s32)6) ? 5 : (((t101 << 0xb) >> 0x1d) + ((t102 << 0xb) >> 0x1d)));
        r1 = t103;
        r2 = t102 << 0xb;
        if ((s32)(((t101 << 0xb) >> 0x1d) + ((t102 << 0xb) >> 0x1d)) < (s32)6) {
            if (r1 == 0) goto L_14f94c;
        }
        t104 = *G<u32>(r9);
        t105 = *G<u8>((r1 + t104) + 0x46);
        *G<u8>(r4 + 0xc9) = t105;
        r2 = t104;
        r1 = t105;
    L_14f94c:
        t106 = *G<u8>(r5 + 0x13);
        r1 = t106 & 3;
        if ((t106 & 3) != 0) {
            t107 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (0x30 & (r1 << 4)) | (t107 & 0xffffffcf);
            r2 = t107 & 0xffffffcf;
            r3 = 0x30;
            r1 = (0x30 & (r1 << 4)) | (t107 & 0xffffffcf);
        }
        t108 = *G<u8>(r0 + 0x13);
        r1 = t108 & 3;
        if ((t108 & 3) != 0) {
            t109 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (0xc0 & (r1 << 6)) | (t109 & 0xffffff3f);
            r2 = t109 & 0xffffff3f;
            r3 = 0xc0;
            r1 = (0xc0 & (r1 << 6)) | (t109 & 0xffffff3f);
        }
        t110 = *G<u8>(r5 + 0x13);
        t111 = *G<u32>(r11);
        if ((s32)*G<u8>(t111 + 0x3f4) < (s32)((t110 << 0x1c) >> 0x1e)) { *G<u8>(t111 + 0x3f4) = (t110 << 0x1c) >> 0x1e; }
        t113 = *G<u8>(r0 + 0x13);
        t114 = *G<u8>(t111 + 0x3f5);
        if ((s32)t114 < (s32)((t113 << 0x1c) >> 0x1e)) { *G<u8>(t111 + 0x3f5) = (t113 << 0x1c) >> 0x1e; }
        t115 = *G<u8>(r5 + 0x13);
        if (((t115 << 0x1b) >> 0x1f) != 0) { *G<u8>(r4 + 0xb3) = r8; }
        if (((t115 << 0x1b) >> 0x1f) != 0) { *G<u8>(r4 + 0x7b) = (t115 << 0x1b) >> 0x1f; }
        t116 = *G<u8>(r0 + 0x13);
        if (((t116 << 0x1b) >> 0x1f) != 0) { *G<u8>(r4 + 0xb3) = r8; }
        if (((t116 << 0x1b) >> 0x1f) != 0) { *G<u8>(r4 + 0x7b) = (t116 << 0x1b) >> 0x1f; }
        t117 = *G<u8>(r5 + 0x13);
        if (((t117 << 0x1a) >> 0x1f) != 0) { *G<u8>(r4 + 0xb0) = r8; }
        if (((t117 << 0x1a) >> 0x1f) != 0) { *G<u8>(r4 + 0x78) = (t117 << 0x1a) >> 0x1f; }
        t118 = *G<u8>(r0 + 0x13);
        if (((t118 << 0x1a) >> 0x1f) != 0) { *G<u8>(r4 + 0xb0) = r8; }
        if (((t118 << 0x1a) >> 0x1f) != 0) { *G<u8>(r4 + 0x78) = (t118 << 0x1a) >> 0x1f; }
        t119 = *G<u8>(r5 + 0x13);
        r2 = 0x100;
        r1 = (t119 << 0x19) >> 0x1f;
        r3 = t114;
        if (((t119 << 0x19) >> 0x1f) != 0) {
            t120 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (r2 & (r1 << 8)) | (t120 & 0xfffffeff);
            r3 = t120 & 0xfffffeff;
            r1 = (r2 & (r1 << 8)) | (t120 & 0xfffffeff);
        }
        t121 = *G<u8>(r0 + 0x13);
        r1 = (t121 << 0x19) >> 0x1f;
        if (((t121 << 0x19) >> 0x1f) != 0) {
            t122 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (r2 & (r1 << 8)) | (t122 & 0xfffffeff);
            r3 = t122;
            r1 = (r2 & (r1 << 8)) | (t122 & 0xfffffeff);
            r2 = t122 & 0xfffffeff;
        }
        t123 = *G<u8>(r5 + 0x13);
        r1 = t123 >> 7;
        r2 = 4;
        if ((t123 >> 7) != 0) {
            t124 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (r2 & (r1 << 2)) | (t124 & 0xfffffffb);
            r3 = t124 & 0xfffffffb;
            r1 = (r2 & (r1 << 2)) | (t124 & 0xfffffffb);
        }
        t125 = *G<u8>(r0 + 0x13);
        r1 = t125 >> 7;
        if ((t125 >> 7) != 0) {
            t126 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (r2 & (r1 << 2)) | (t126 & 0xfffffffb);
            r3 = t126;
            r1 = (r2 & (r1 << 2)) | (t126 & 0xfffffffb);
            r2 = t126 & 0xfffffffb;
        }
        if ((((u32)*G<u8>(r5 + 0x14) << 0x1e) >> 0x1f) != 0) { *G<u8>(r10 + 0x3b1) = r8; }
        if ((((u32)*G<u8>(r0 + 0x14) << 0x1e) >> 0x1f) != 0) { *G<u8>(r10 + 0x3b1) = r8; }
        t129 = *G<u8>(r5 + 0x14);
        if (((t129 << 0x1d) >> 0x1f) != 0) { *G<u8>(r10 + 0x3ae) = r8; }
        if ((((u32)*G<u8>(r0 + 0x14) << 0x1d) >> 0x1f) != 0) { *G<u8>(r10 + 0x3ae) = r8; }
        t131 = *G<u8>(r5 + 0x14);
        r1 = (t129 << 0x1d) >> 0x1f;
        r0 = (t131 << 0x1b) >> 0x1f;
        if (((t131 << 0x1b) >> 0x1f) != 0) {
            t132 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (0x200 & (r0 << 9)) | (t132 & 0xfffffdff);
            r1 = t132 & 0xfffffdff;
            r2 = 0x200;
            r0 = (0x200 & (r0 << 9)) | (t132 & 0xfffffdff);
        }
        t133 = *G<u8>(r5 + 0x15);
        r0 = t133;
        if (t133 != 0) {
            t134 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (0x3fc00 & (r0 << 0xa)) | (t134 & 0xfffc03ff);
            r1 = t134 & 0xfffc03ff;
            r2 = 0x3fc00;
            r0 = (0x3fc00 & (r0 << 0xa)) | (t134 & 0xfffc03ff);
        }
        t135 = *G<u16>(r4 + 0x5c);
        t136 = *G<u16>(r4 + 0x5e);
        t137 = *G<u16>(r4 + 0x60);
        t138 = *G<u8>(r4 + 0x62);
        *G<u16>(r4 + 0x90) = t135;
        *G<u16>(r4 + 0x92) = t136;
        *G<u16>(r4 + 0x94) = t137;
        *G<u8>(r4 + 0x96) = t138;
        *G<u32>(fr + 0) = 7;
        t140 = (u32)sub_1F0A80(0, r4 + 0x98, *G<u8>(r4 + 0x65), r6, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t140;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x14fbcc: machine-generated draft
GFUNC(0x14fbcc, u32, sub_14FBCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_14fbd4{};
    r1 = 0;
    r3 = 0;
L_14fbd4:
    *G<u8>(r0 + (((r1 << 3) - r1) << 2)) = r3;
    *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1) = r3;
    *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2) = r3;
    *G<u32>((r0 + (((r1 << 3) - r1) << 2)) + 4) = r3;
    cnd_14fbd4 = (s32)(r1 + 1) < (s32)0x20;
    r2 = r0 + (((r1 << 3) - r1) << 2);
    r1 = r1 + 1;
    if (cnd_14fbd4) goto L_14fbd4;
    return r0;
}

// 0x14fee4: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x14fee4, u32, sub_14FEE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    if (r1 >= 0x20) return ((r1 >= 0x20) ? 0 : r0);
    r0 = ((r1 >= 0x20) ? 0 : r0);
    t1 = *G<u8>(r0 + (((r1 << 3) - r1) << 2));
    t2 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
    t3 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2);
    r4 = r0 + (((r1 << 3) - r1) << 2);
    r5 = r3;
    r1 = t2;
    r0 = (t1 | t2) | t3;
    r3 = t3;
    if (((t1 | t2) | t3) != 0) {
        t4 = (u32)sub_20BDE8(r2, r4 + 0xc);
        t5 = xr.r1;
        *G<u32>(r5) = *G<u32>(r4 + 0x18);
        r1 = t5;
        r0 = 1;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x14ff34: machine-generated draft
GFUNC(0x14ff34, u32, sub_14FF34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>((r0 + (r1 << 1)) + 0x38a);
}

// 0x14ff44: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x14ff44, u32, sub_14FF44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    if (r1 >= 0x20) return ((r1 >= 0x20) ? 0 : r0);
    r0 = ((r1 >= 0x20) ? 0 : r0);
    t1 = *G<u8>(r0 + (((r1 << 3) - r1) << 2));
    t2 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
    t3 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2);
    r4 = r0 + (((r1 << 3) - r1) << 2);
    f16 = f0;
    r3 = t3;
    r1 = t2;
    r0 = (t1 | t2) | t3;
    if (((t1 | t2) | t3) != 0) {
        t4 = (u32)sub_20BDE8(r4 + 0xc, r2);
        t5 = xr.r1;
        *G<float>(r4 + 0x18) = f16;
        r1 = t5;
        r0 = 1;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x151fe4: machine-generated draft
// not decompiled yet: sub_151208
GFUNC(0x151fe4, u32, sub_151FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15205c{}, cnd_1520c0{}, cnd_15212c{}, cnd_152188{};
    r5 = r0;
    r9 = r2;
    r10 = r3;
    r4 = (((s32)r1 >= (s32)0x1b) ? 2 : r4);
    if ((s32)r1 < (s32)0x1b) {
        r4 = (((s32)r1 < (s32)0xa) ? 0 : (((s32)r1 >= (s32)0xa) ? 1 : r4));
    }
    r11 = 0x2ed4b0;
    r6 = r5 + 0x2e3c;
    r8 = 0x2eda78;
    r7 = 0x2ed544;
L_152024:
    t1 = (u32)sub_151208(r5, r9, r10, r4);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        if (r4 == 0) goto L_15206c;
        if (r4 == 1) goto L_1520d0;
        if (r4 == 2) goto L_152140;
    }
    cnd_15205c = (s32)(r4 + 1) <= (s32)2;
    r4 = r4 + 1;
    if (cnd_15205c) goto L_152024;
    goto L_152194;
L_15206c:
    t2 = *G<u32>(r5);
    t3 = *G<u32>(r6);
    t4 = *G<u32>((r7 + (t3 << 2)) + 8);
    t5 = (((s32)t4 < (s32)(u32)((s32)((t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d)) >> 3)) ? 2 : (t2 + 7));
    r0 = t5;
    r2 = t3;
    r3 = 1;
    r12 = t4;
    r1 = (t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d);
    if ((s32)t4 >= (s32)(u32)((s32)((t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d)) >> 3)) goto L_1520fc;
L_152098:
    t6 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r2 << 2);
    t7 = *G<u32>(t6 + 8);
    r3 = t6;
    r12 = t7;
    if ((s32)t7 >= (s32)(u32)((s32)r1 >> 3)) goto L_152100;
    t8 = *G<u32>(r3 + 0x9c);
    r3 = t8;
    if ((s32)t8 >= (s32)(u32)((s32)r1 >> 3)) goto L_152180;
    cnd_1520c0 = (s32)(r0 + 2) < (s32)0xa;
    r0 = r0 + 2;
    if (cnd_1520c0) goto L_152098;
    goto L_152138;
L_1520d0:
    t9 = *G<u32>(r5);
    t10 = *G<u32>(r6);
    t11 = *G<u32>((r8 + (t10 << 2)) + 8);
    t12 = (((s32)t11 < (s32)(u32)((s32)((t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d)) >> 3)) ? 0xb : (t9 + 7));
    r0 = t12;
    r2 = t10;
    r3 = 0xa;
    r12 = t11;
    r1 = (t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d);
    if ((s32)t11 < (s32)(u32)((s32)((t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d)) >> 3)) goto L_152104;
L_1520fc:
    r0 = r3;
L_152100:
    return r0;
L_152104:
    t13 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r2 << 2);
    t14 = *G<u32>(t13 + 8);
    r3 = t13;
    r12 = t14;
    if ((s32)t14 >= (s32)(u32)((s32)r1 >> 3)) goto L_152100;
    t15 = *G<u32>(r3 + 0x9c);
    r3 = t15;
    if ((s32)t15 >= (s32)(u32)((s32)r1 >> 3)) goto L_152180;
    cnd_15212c = (s32)(r0 + 2) < (s32)0x1b;
    r0 = r0 + 2;
    if (cnd_15212c) goto L_152104;
L_152138:
    r4 = r4 + 1;
    goto L_152024;
L_152140:
    t16 = *G<u32>(r5);
    t17 = *G<u32>(r6);
    r1 = (t16 + 7) + ((u32)((s32)(t16 + 7) >> 0x1f) >> 0x1d);
    r3 = t17;
    r0 = 0x1b;
    r2 = (u32)((s32)(t16 + 7) >> 0x1f);
L_152158:
    t18 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r3 << 2);
    t19 = *G<u32>(t18 + 8);
    r2 = t18;
    r12 = t19;
    if ((s32)t19 >= (s32)(u32)((s32)r1 >> 3)) goto L_152100;
    t20 = *G<u32>(r2 + 0x9c);
    r2 = t20;
    if ((s32)t20 < (s32)(u32)((s32)r1 >> 3)) goto L_152188;
L_152180:
    return r0 + 1;
L_152188:
    cnd_152188 = (s32)(r0 + 2) < (s32)0x29;
    r0 = r0 + 2;
    if (cnd_152188) goto L_152158;
L_152194:
    return 0;
}

// 0x1521a0: machine-generated draft
// not decompiled yet: sub_152580, sub_1EF860
GFUNC(0x1521a0, u32, sub_1521A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t9{};
    bool cnd_1521dc{}, cnd_152210{}, cnd_152254{}, cnd_152288{}, cnd_1522c4{}, cnd_1522f8{}, cnd_152310{}, cnd_1523ac{}, cnd_1523e4{}, cnd_1524b4{}, cnd_1524fc{}, cnd_152544{};
    r4 = r0;
    r10 = 0;
    r5 = 0;
    r3 = 0;
    r0 = 1;
L_1521b8:
    r8 = lslr(r0, (6 - r3));
    r7 = (r3 + r10) * 0xb1;
    r6 = ((r3 + r10) * 0xb1) + r4;
    r1 = 0x2ed495;
    r2 = 0;
    r12 = 7;
L_1521dc:
    t1 = *G<u8>(r1);
    *G<u8>(((r5 + r2) + r6) + 0x2e4d) = (((t1 & r8) == 0) ? 0x20 : (((t1 & r8) != 0) ? 0x30 : t1));
    cnd_1521dc = r12 != 1;
    r7 = (((t1 & r8) == 0) ? 0x20 : (((t1 & r8) != 0) ? 0x30 : t1));
    r9 = ((r5 + r2) + r6) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_1521dc) goto L_1521dc;
    cnd_152210 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_152210) goto L_1521b8;
    t2 = *G<u32>(r4 + 0x2e48);
    r5 = r4 + 0x2e48;
    r7 = 0;
    r1 = t2;
    r3 = 0;
    r11 = t2 - 7;
L_152234:
    r9 = 0xb1;
    r8 = ((r3 + r11) * 0xb1) + r4;
    r6 = lslr(r0, (6 - r3));
    r1 = 0x2ed495;
    r2 = 0;
    r12 = 7;
L_152254:
    t3 = *G<u8>(r1);
    *G<u8>(((r7 + r2) + r8) + 0x2e4d) = (((t3 & r6) == 0) ? 0x20 : (((t3 & r6) != 0) ? 0x30 : t3));
    cnd_152254 = r12 != 1;
    r9 = (((t3 & r6) == 0) ? 0x20 : (((t3 & r6) != 0) ? 0x30 : t3));
    r10 = ((r7 + r2) + r8) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_152254) goto L_152254;
    cnd_152288 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_152288) goto L_152234;
    t4 = *G<u32>(r5);
    r1 = t4;
    r11 = 0;
    r3 = 0;
    r6 = t4 - 7;
L_1522a4:
    r9 = 0xb1;
    r8 = ((r3 + r11) * 0xb1) + r4;
    r7 = lslr(r0, (6 - r3));
    r1 = 0x2ed495;
    r2 = 0;
    r12 = 7;
L_1522c4:
    t5 = *G<u8>(r1);
    *G<u8>(((r6 + r2) + r8) + 0x2e4d) = (((t5 & r7) == 0) ? 0x20 : (((t5 & r7) != 0) ? 0x30 : t5));
    cnd_1522c4 = r12 != 1;
    r9 = (((t5 & r7) == 0) ? 0x20 : (((t5 & r7) != 0) ? 0x30 : t5));
    r10 = ((r6 + r2) + r8) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_1522c4) goto L_1522c4;
    cnd_1522f8 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_1522f8) goto L_1522a4;
    r0 = 0;
    r2 = 8;
    r1 = 0x20;
L_152310:
    *G<u8>((r4 + r0) + 0x3324) = r1;
    *G<u8>(((r0 * 0xb1) + r4) + 0x2e54) = r1;
    *G<u8>((((*G<u32>(r5) + r0) * 0xb1) + r4) + 0x28cc) = r1;
    *G<u8>((((*G<u32>(r5) * 0xb1) + r4) + r0) + 0x28c5) = r1;
    *G<u8>((*G<u32>(r5) + r4) + (r0 + 0x331c)) = r1;
    t9 = *G<u32>(r5);
    *G<u8>((t9 + r4) + ((r0 * 0xb1) + 0x2e45)) = r1;
    cnd_152310 = r2 != 1;
    r3 = (r0 * 0xb1) + 0x2e45;
    r12 = t9 + r4;
    r7 = 0xb1;
    r6 = r0 + 0x331c;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_152310) goto L_152310;
    r0 = 0;
    r2 = 9;
L_1523ac:
    *G<u8>((r4 + r0) + 0x33d5) = r1;
    *G<u8>(((r0 * 0xb1) + r4) + 0x2e55) = r1;
    cnd_1523ac = r2 != 1;
    r3 = ((r0 * 0xb1) + r4) + 0x2e55;
    r12 = (r4 + r0) + 0x3000;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_1523ac) goto L_1523ac;
    r0 = 0;
    r7 = 8;
L_1523e4:
    t10 = *G<u32>(r5);
    *G<u8>((t10 + r4) + (r0 + 0x33cd)) = r1;
    t11 = *G<u32>(r5);
    *G<u8>(((0xb1 * (t11 + r0)) + r4) + 0x28cd) = r1;
    cnd_1523e4 = r7 != 1;
    r12 = t10 + r4;
    r3 = t11 + r0;
    r2 = ((0xb1 * (t11 + r0)) + r4) + 0x28cd;
    r7 = r7 - 1;
    r0 = r0 + 1;
    if (cnd_1523e4) goto L_1523e4;
    t12 = (u32)sub_152580(r4);
    t13 = *G<u32>(r4 + 0x2e40);
    t14 = *G<u32>((0x2ed4b0 + (((t13 + (t13 << 2)) + (t13 << 5)) << 2)) + 0x18);
    r0 = t14;
    r1 = t13 + (t13 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x2e40;
    r9 = 0x2ed4b0;
    if ((s32)t14 > (s32)0) {
    L_15244c:
        t15 = *G<u32>(r6);
        t16 = (r9 + (((t15 + (t15 << 2)) + (t15 << 5)) << 2)) + (r7 << 2);
        t18 = (u32)sub_1EF860(r4, *G<u32>(t16 + 0x1c), 6);
        t19 = *G<u32>(r6);
        t20 = (r9 + (((t19 + (t19 << 2)) + (t19 << 5)) << 2)) + (r7 << 2);
        t22 = (u32)sub_1EF860(r4, 6, *G<u32>(t20 + 0x1c));
        t23 = *G<u32>(r6);
        t24 = *G<u32>((r9 + (((t23 + (t23 << 2)) + (t23 << 5)) << 2)) + 0x18);
        r0 = t24;
        r2 = 0;
        r1 = t23 + (t23 << 2);
        r3 = 0;
        r14 = 0;
        r8 = 0;
        if ((s32)t24 > (s32)0) {
        L_1524b4:
            t25 = *G<u32>(r6);
            t26 = (r9 + (((t25 + (t25 << 2)) + (t25 << 5)) << 2)) + (r7 << 2);
            t27 = (r9 + (((t25 + (t25 << 2)) + (t25 << 5)) << 2)) + (r8 << 2);
            t28 = *G<u32>(t26 + 0x1c);
            t30 = (u32)sub_1EF860(r4, t28, *G<u32>(t27 + 0x1c));
            t31 = *G<u32>(r6);
            t32 = *G<u32>((r9 + (((t31 + (t31 << 2)) + (t31 << 5)) << 2)) + 0x18);
            cnd_1524b4 = (s32)t32 > (s32)(r8 + 1);
            r0 = t32;
            r1 = t31 + (t31 << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = r8 + 1;
            if (cnd_1524b4) goto L_1524b4;
        }
        t33 = *G<u32>(r6);
        t34 = *G<u32>((r9 + (((t33 + (t33 << 2)) + (t33 << 5)) << 2)) + 0x18);
        cnd_1524fc = (s32)t34 > (s32)(r7 + 1);
        r0 = t34;
        r7 = r7 + 1;
        r1 = t33 + (t33 << 2);
        if (cnd_1524fc) goto L_15244c;
    }
    t35 = *G<u32>(r5);
    r0 = t35;
    r1 = t35 - 0x10;
    if ((s32)(t35 - 0x10) > (s32)0) {
        r3 = r0 - 0x10;
        r2 = r4 + 0x33db;
        r1 = 8;
        r0 = r4 + 0x327b;
    L_152544:
        t36 = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : (r1 & 1)));
        *G<u8>(r2) = t36;
        *G<u8>(r0) = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : t36));
        cnd_152544 = r3 != 1;
        r12 = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : t36));
        r3 = r3 - 1;
        r2 = r2 + 0xb1;
        r0 = r0 + 1;
        r1 = r1 + 1;
        if (cnd_152544) goto L_152544;
    }
    return r0;
}

// 0x152580: machine-generated draft
GFUNC(0x152580, u32, sub_152580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1525d0{}, cnd_1525e8{};
    t1 = *G<u32>(0x2e40 + r0);
    r1 = 0x2e40;
    r5 = t1;
    if ((s32)t1 > (s32)6) {
        r4 = 0x1f25;
        r12 = 0;
        r1 = 3;
        r3 = r5 << 0xc;
        r2 = 1;
    L_1525a8:
        r6 = 0x11 - r12;
        if ((r3 & lslr(r2, (0x11 - r12))) != 0) {
            r6 = 5 - r12;
            r3 = r3 ^ lslr(r4, (5 - r12));
        }
        r6 = 0x10 - r12;
        if ((r3 & lslr(r2, (0x10 - r12))) != 0) {
            r6 = 4 - r12;
            r3 = r3 ^ lslr(r4, (4 - r12));
        }
        cnd_1525d0 = r1 != 1;
        r1 = r1 - 1;
        r12 = r12 + 2;
        if (cnd_1525d0) goto L_1525a8;
        r12 = r3 + (r5 << 0xc);
        r3 = r0 + 0x2e48;
    L_1525e8:
        t2 = *G<u32>(r3);
        t3 = (((r12 & lslr(r2, (r1 + (r1 << 1)))) == 0) ? 0x20 : (((r12 & lslr(r2, (r1 + (r1 << 1)))) != 0) ? 0x30 : r6));
        *G<u8>((t2 + r0) + ((r1 * 0xb1) + 0x2e42)) = t3;
        *G<u8>((((*G<u32>(r3) * 0xb1) + r0) + r1) + 0x26b2) = t3;
        t5 = *G<u32>(r3);
        t6 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 1))) == 0) ? 0x20 : (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 1))) != 0) ? 0x30 : t3));
        *G<u8>((t5 + r0) + ((r1 * 0xb1) + 0x2e43)) = t6;
        t7 = *G<u32>(r3);
        *G<u8>((((t7 * 0xb1) + r0) + r1) + 0x2763) = t6;
        t8 = *G<u32>(r3);
        t9 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) != 0) ? 0x30 : ((((t7 * 0xb1) + r0) + r1) + 0x2763));
        *G<u8>((t8 + r0) + ((r1 * 0xb1) + 0x2e44)) = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        t10 = *G<u32>(r3);
        *G<u8>((((t10 * 0xb1) + r0) + r1) + 0x2814) = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        cnd_1525e8 = (s32)(r1 + 1) < (s32)6;
        r5 = (((t10 * 0xb1) + r0) + r1) + 0x2814;
        r4 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        r7 = 0xb1;
        r8 = (r1 * 0xb1) + 0x2e43;
        r6 = t8 + r0;
        r10 = 0xb1;
        r9 = 0xb1;
        r1 = r1 + 1;
        if (cnd_1525e8) goto L_1525e8;
    }
    return r0;
}

// 0x1526c8: machine-generated draft
// not decompiled yet: sub_1EF7BC
GFUNC(0x1526c8, u32, sub_1526C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{};
    t2 = (u32)sub_1EF7BC(*G<u32>(r0 + 0x30), 0xd);
    t3 = *G<u32>(r0 + 0x94);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        return sub_1EF7BC(*G<u32>(r0 + 0x30), 0xd);
    }
    return r0;
}

// 0x152784: machine-generated draft
// not decompiled yet: sub_1EE478, sub_1EED8C, sub_1F3C04
GFUNC(0x152784, u32, sub_152784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t19{}, t3{}, t5{}, t7{}, t8{};
    float t16{}, t17{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 0x94) = r1;
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = *G<u16>(r0 + 0x66);
    r4 = r0;
    r1 = t3;
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_1EED8C(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
        t8 = *G<u16>(r4 + 0x66);
        t10 = (u32)sub_1EE478(*G<u32>(r4 + 0x10), t8, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = xr.r1;
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        t13 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t13;
        r0 = t13;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u8>(r4 + 0x86);
    if (t14 != 0) { t15 = *G<u32>(r4 + 0x98); }
    if (t14 != 0) { *G<u32>(fr + 4) = ((t14 != 0) ? t15 : t14); }
    r0 = ((t14 != 0) ? t15 : t14);
    if (t14 == 0) {
        t16 = *G<float>(r4 + 0x98);
        t17 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t17 + t16;
        f1 = t16;
        f0 = t17 + t16;
    }
    t19 = (u32)sub_1F3C04(*G<u32>(r4 + 0x94), fr + 0);
    return t19;
}

// 0x152afc: machine-generated draft
// not decompiled yet: sub_152C00, sub_16F284, sub_1846DC, sub_1EE478, sub_1EED8C, sub_1F3C04
GFUNC(0x152afc, u32, sub_152AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t29{}, t5{}, t6{}, t7{}, t9{};
    float t26{}, t27{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    r12 = r1;
    r4 = r0;
    r5 = r3;
    r1 = t1;
    r0 = t2;
    if (t1 == 0) {
        *G<u32>(fr + 0x10) = r0;
        t5 = (u32)sub_1846DC(r4 + 0x18, *G<u32>(r4), r12, r2, f0, 0.0f, *G<u32>(fr + 16), 0, f2, f3);
        t6 = (u32)sub_16F284(r4);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t6;
        r14 = 0;
    }
    t7 = *G<u8>(r4 + 0x10);
    r1 = t7;
    if (t7 != 0) {
        t9 = (u32)sub_152C00(*G<u32>(r4), r1, r5);
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4);
    t11 = *G<u32>(t10 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t11 + 0x14);
    t13 = *G<u32>(t11 + 0x18);
    *G<u32>(fr + 4) = t13;
    *G<u32>(fr + 8) = *G<u32>(t11 + 0x1c);
    t15 = *G<u16>(t10 + 0x66);
    r0 = t15;
    r4 = t10;
    r1 = t13;
    if (t15 != 0) {
        t17 = (u32)sub_1EED8C(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
        t18 = *G<u16>(r4 + 0x66);
        t20 = (u32)sub_1EE478(*G<u32>(r4 + 0x10), t18, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = xr.r1;
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        t23 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t23;
        r0 = t23;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u8>(r4 + 0x86);
    if (t24 != 0) { t25 = *G<u32>(r4 + 0x98); }
    if (t24 != 0) { *G<u32>(fr + 4) = ((t24 != 0) ? t25 : t24); }
    r0 = ((t24 != 0) ? t25 : t24);
    if (t24 == 0) {
        t26 = *G<float>(r4 + 0x98);
        t27 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t27 + t26;
        f1 = t26;
        f0 = t27 + t26;
    }
    t29 = (u32)sub_1F3C04(*G<u32>(r4 + 0x94), fr + 0);
    return t29;
}

// 0x152c00: machine-generated draft
// not decompiled yet: sub_1EE168
GFUNC(0x152c00, u32, sub_152C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 2) return r0;
    *G<u32>(fr + 0) = *G<u32>(r2);
    *G<u32>(fr + 4) = *G<u32>(r2 + 4);
    *G<u32>(fr + 8) = *G<u32>(r2 + 8);
    t5 = (u32)sub_1EE168(*G<u32>(r0 + 0x10), fr + 0);
    t6 = *G<u32>(r0 + 0x94);
    r4 = r0;
    r1 = fr + 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_1EE168(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t8;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x152c58: machine-generated draft
GFUNC(0x152c58, u32, sub_152C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_152c88{};
    t1 = *G<u32>(r0 + 0x6c);
    if (t1 != 0) { t2 = *G<u32>(0x2ef708); }
    if (t1 != 0) { t3 = (u32)HAND(NodeList_Retire(((t1 != 0) ? t2 : r0), t1)); }
    t4 = *G<u32>(r0 + 0x70);
    if (t4 != 0) { t5 = *G<u32>(0x2ef708); }
    if (t4 != 0) { t6 = (u32)HAND(NodeList_Retire(((t4 != 0) ? t5 : ((t1 != 0) ? t3 : ((t1 != 0) ? t2 : r0))), t4)); }
    t7 = ((t4 != 0) ? t6 : ((t4 != 0) ? t5 : ((t1 != 0) ? t3 : ((t1 != 0) ? t2 : r0))));
    r5 = r0;
    r6 = 0x2ef708;
    r1 = t4;
    r4 = 0;
    r0 = t7;
L_152c88:
    t8 = *G<u32>((r5 + (r4 << 2)) + 0x74);
    t10 = (u32)HAND(NodeList_Retire(*G<u32>(r6), t8));
    cnd_152c88 = (s32)(r4 + 1) < (s32)3;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_152c88) goto L_152c88;
    t11 = *G<u32>(r5 + 0x94);
    r1 = t11;
    if (t11 != 0) {
        return HAND(NodeList_Retire(*G<u32>(r6), r1));
    }
    return r0;
}

// 0x152cc4: machine-generated draft
GFUNC(0x152cc4, u32, sub_152CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x8c) = r1;
    *G<u8>(r0 + 0x88) = 1;
    *G<u32>(r0 + 0xc) = *G<u32>(r0 + 0xc) | 0x400;
    return r0;
}

// 0x152ce0: machine-generated draft
// not decompiled yet: sub_1EE12C
GFUNC(0x152ce0, u32, sub_152CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_152cec{};
    r5 = r0;
    r4 = 0;
L_152cec:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x74);
    if (t1 != 0) { t2 = (u32)sub_1EE12C(t1, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3); }
    cnd_152cec = (s32)(r4 + 1) < (s32)3;
    r0 = ((t1 != 0) ? t2 : t1);
    r4 = r4 + 1;
    if (cnd_152cec) goto L_152cec;
    return r0;
}

// 0x152d0c: machine-generated draft
// not decompiled yet: sub_15C72C
GFUNC(0x152d0c, u32, sub_152D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{};
    bool cnd_152d3c{};
    r5 = r0;
    r4 = 0;
    f16 = f0;
L_152d20:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x74);
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_15C72C(*G<u32>(r0 + 0x10), 0, 0, 0, f16);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_152d3c = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_152d3c) goto L_152d20;
    return r0;
}

// 0x152d50: machine-generated draft
// not decompiled yet: sub_2067B4
GFUNC(0x152d50, u32, sub_152D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t3{};
    bool cnd_152d8c{};
    r5 = r0;
    r4 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
L_152d68:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x74);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2067B4(r0, 0, 0, r3, f17, f16, 0, 0, f2, f3);
        t3 = xr.r1;
        r2 = 0;
        r1 = t3;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    }
    cnd_152d8c = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_152d8c) goto L_152d68;
    return r0;
}

// 0x153b90: machine-generated draft
// not decompiled yet: sub_1EDF68, sub_1EDFDC
GFUNC(0x153b90, u32, sub_153B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t7{}, t8{};
    t1 = *G<u8>(r1 + 0x6c);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1EDF68(0xc);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_153bc8;
    }
    return 0;
L_153bc8:
    t3 = (u32)HAND(App_Counter(4));
    r0 = 0x2c;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2fe9dc;
    f16 = 0.0f;
    r7 = 0;
    if (t3 < 3) {
        t4 = (u32)HAND(Game_Alloc_B(r0));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_153c94;
        *G<u16>(r0 + 4) = 0xc;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = r7;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = *G<u32>(r6);
        *G<u32>(r0 + 0x18) = *G<u32>(r6 + 4);
        t7 = *G<u32>(r6 + 8);
        *G<u32>(r0 + 0x1c) = t7;
        *G<float>(r0 + 0x20) = f16;
        *G<u32>(r0) = 0x2e066c;
        *G<u32>(r0 + 0x24) = r4;
        *G<u8>(r0 + 0x28) = r7;
        r2 = t7;
        r1 = 0x2e066c;
    } else {
        t8 = (u32)HAND(Game_Alloc_B(r0));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<u16>(r0 + 4) = 0xc;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = r7;
            *G<u32>(r0 + 0x10) = r7;
            *G<u32>(r0 + 0x14) = *G<u32>(r6);
            *G<u32>(r0 + 0x18) = *G<u32>(r6 + 4);
            t11 = *G<u32>(r6 + 8);
            *G<u32>(r0 + 0x1c) = t11;
            *G<float>(r0 + 0x20) = f16;
            *G<u32>(r0) = 0x2e0634;
            *G<u32>(r0 + 0x24) = r4;
            r2 = t11;
            r1 = 0x2e0634;
        }
    }
L_153c94:
    t12 = (u32)sub_1EDFDC(r5, r0);
    return 1;
}

// 0x155c8c: machine-generated draft
// not decompiled yet: sub_1EDFDC
GFUNC(0x155c8c, u32, sub_155C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u16>(r1 + 0x50);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (!((t1 == 0x33) || (t1 == 0x34))) {
        t2 = (u32)HAND(Game_Alloc_B(0xc));
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u16>(r0 + 4) = 0xd6;
            *G<u32>(r0) = 0x2e01c0;
            *G<u32>(r0 + 8) = r4;
            r1 = 0x2e01c0;
        }
        return sub_1EDFDC(r5, r0);
    }
    return r0;
}

// 0x1585ac: machine-generated draft
// not decompiled yet: sub_1EDFDC
GFUNC(0x1585ac, u32, sub_1585AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0xc));
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u16>(r0 + 4) = 0xd5;
        *G<u32>(r0) = 0x2df314;
        *G<u32>(r0 + 8) = r4;
        r1 = 0x2df314;
    }
    return sub_1EDFDC(r5, r0);
}

// 0x1585f0: machine-generated draft
// not decompiled yet: sub_1EDFDC
GFUNC(0x1585f0, u32, sub_1585F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0x10));
    r6 = r0;
    r5 = r2;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u16>(r0 + 4) = 0xd7;
        *G<u32>(r0) = 0x2e0394;
        *G<u32>(r0 + 8) = r4;
        *G<u32>(r0 + 0xc) = r5;
        r1 = 0x2e0394;
    }
    return sub_1EDFDC(r6, r0);
}

// 0x158aac: machine-generated draft
// not decompiled yet: sub_1EDFDC
GFUNC(0x158aac, u32, sub_158AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0xc));
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u16>(r0 + 4) = 0xd9;
        *G<u32>(r0) = 0x2e01e0;
        *G<u32>(r0 + 8) = r4;
        r1 = 0x2e01e0;
    }
    return sub_1EDFDC(r5, r0);
}

// 0x15964c: machine-generated draft
GFUNC(0x15964c, float, sub_15964C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t4{};
    *G<u32>(r0) = *G<u32>(*G<u32>(0x2ef870) + 0x1bc);
    t3 = *G<u8>(r0 + 4);
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r0 + 5);
        if (t4 != 0) { *G<u8>(r0 + 5) = ((t4 != 0) ? 0 : t4); }
        if (t4 == 0) { *G<float>(r0) = ((t4 == 0) ? 0.0f : f0); }
        r1 = ((t4 != 0) ? 0 : t4);
        f0 = ((t4 == 0) ? 0.0f : f0);
    }
    return *G<float>(r0);
}

// 0x159778: machine-generated draft
// not decompiled yet: sub_200B48, sub_200D20, sub_200D38, sub_200DD8, sub_209FA8, sub_20A820, sub_20ADBC, sub_20DE98
GFUNC(0x159778, u32, sub_159778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_159810{}, cnd_15991c{}, cnd_159958{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r4 + 0x7ac) = r0;
        t3 = (u32)sub_20A820(*G<u32>(r4 + 0x7b4), r0 << 3);
        t5 = (u32)sub_20A820(*G<u32>(r4 + 0x7bc), r0 << 4);
        t7 = (u32)sub_20A820(*G<u32>(r4 + 0x7c4), r0 << 1);
        *G<u32>(fr + 0) = 0;
        t8 = (u32)sub_200B48(0x208, fr + 0);
        t9 = *G<u32>(fr + 0);
        *G<u32>(t9) = 0;
        *G<u32>(t9 + 4) = 0xf0201;
        *G<u32>(t9 + 8) = 0;
        *G<u32>(t9 + 0xc) = 0xf0202;
        t10 = (u32)sub_20DE98(t9 + 0x10, 0x98);
        *G<u32>(t9 + 0x14) = 0x823f0203;
        r1 = 0;
        r5 = t9 + 0x10;
        r6 = r0 << 1;
        r2 = 0xc;
        r3 = t9 + 0xa8;
        r14 = 0;
        r8 = 0;
        r11 = 0xf0201;
        r7 = t9;
        r9 = 0xf0202;
        r10 = 0x803f0232;
        r0 = t9 + 0xa8;
    L_159810:
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r8;
        *G<u32>(r0 + 0x10) = r8;
        *G<u32>(r0 + 0x14) = r8;
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = r10;
        cnd_159810 = r2 != 1;
        r2 = r2 - 1;
        r0 = r0 + 0x18;
        r1 = r1 + 1;
        if (cnd_159810) goto L_159810;
        *G<u32>(fr + 0) = r3 + 0x120;
        t11 = *G<u32>(r4 + 0x18);
        r6 = r3 + 0x120;
        r0 = t11;
        r5 = r4 + 0x18;
        if (t11 == 0) {
            t12 = (u32)sub_200DD8(r5, r5 + 4);
            *G<u32>(r5) = (u32)((s32)((t12 - r5) - 4) >> 2);
            r1 = 0;
            r0 = (u32)((s32)((t12 - r5) - 4) >> 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_209FA8(r6, r5 + 4, r0 << 2, r3);
        t14 = *G<u32>(r5);
        *G<u32>(fr + 0) = r6 + (t14 << 2);
        t15 = (u32)sub_200D38(0, r6 + (t14 << 2), r4 + 0x7a8);
        *G<u32>(fr + 0) = t15;
        r2 = r4 + 0x18;
        r1 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
    L_1598a0:
        t16 = *G<u32>((r2 + (((r1 << 3) - r1) << 4)) + 0x160);
        r3 = r1 + (r1 << 1);
        if (t16 != 0) {
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 4) = ((r3 + 0x203) | 0x80000000) | 0x2f0000;
            *G<u32>(r0 + 8) = r8;
            *G<u32>(r0 + 0xc) = r8;
            r3 = ((r3 + 0x203) | 0x80000000) | 0x2f0000;
            r0 = r0 + 0xc;
        } else {
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 4) = (r3 + 0x205) | 0xf0000;
            r3 = (r3 + 0x205) | 0xf0000;
            r0 = r0 + 4;
        }
        t17 = *G<u8>((r2 + ((r1 + (r1 << 2)) << 2)) + 0x6a0);
        r3 = t17;
        r0 = r0 + 4;
        if (t17 != 0) {
            *G<u32>(r0) = r1;
            *G<u32>(r0 + 4) = r10;
            *G<u32>(r0 + 8) = r8;
            *G<u32>(r0 + 0xc) = r8;
            *G<u32>(r0 + 0x10) = r8;
            *G<u32>(r0 + 0x14) = r8;
            r0 = r0 + 0x18;
        }
        cnd_15991c = (s32)(r1 + 1) < (s32)0xc;
        r1 = r1 + 1;
        if (cnd_15991c) goto L_1598a0;
        *G<u32>(fr + 0) = r0;
        *G<u32>(r0) = r8;
        *G<u32>(r0 + 4) = r11;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r9;
        t18 = (u32)sub_20DE98(r0 + 0x10, 0x98);
        *G<u32>(r0 + 0x14) = 0x823f0203;
        r1 = 0;
        r5 = r0 + 0x10;
        r2 = 0xc;
        r3 = r0 + 0xa8;
        r14 = 0;
        r0 = r0 + 0xa8;
    L_159958:
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r8;
        *G<u32>(r0 + 0x10) = r8;
        *G<u32>(r0 + 0x14) = r8;
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = r10;
        cnd_159958 = r2 != 1;
        r2 = r2 - 1;
        r0 = r0 + 0x18;
        r1 = r1 + 1;
        if (cnd_159958) goto L_159958;
        *G<u32>(fr + 0) = r3 + 0x120;
        t19 = (u32)sub_200D20(((r3 + 0x120) - r7) & 0xfffffffc);
        t20 = xr.r1;
        *G<u32>(r4 + 0x14) = r8;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r14 = 0;
    }
    return sub_20ADBC(r4 + 0x7cc, *G<u32>(r4 + 0x7e8));
}

// 0x159dac: machine-generated draft
// not decompiled yet: sub_1D7B34, sub_1ECADC, sub_28CB18
GFUNC(0x159dac, u32, sub_159DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x7ec);
    r4 = r0;
    r1 = t1;
    r6 = 0x2ef870;
    r5 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x7f0);
        t4 = (u32)sub_28CB18(*G<u32>(r6), r1, t2, 0, f0);
        *G<u32>(r4 + 0x7ec) = r5;
        r2 = 0;
        r0 = t4;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_1ECADC(*G<u32>(r6));
    *G<u32>(r4 + 0x7e8) = t6;
    t7 = (u32)sub_1D7B34(r4 + 0x7cc, 0, r2, 0, f0);
    *G<u32>(r4 + 0x14) = r5;
    return t7;
}

// 0x159dfc: machine-generated draft
// not decompiled yet: sub_1ECA90, sub_28CAE8
GFUNC(0x159dfc, u32, sub_159DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_159dfc{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1ECA90(r0 + 0x7cc, 0, 0);
    cnd_159dfc = r1 == 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (!(cnd_159dfc)) {
        t3 = (u32)sub_28CAE8(fr + 0, *G<u32>(0x2ef870));
        t4 = *G<u32>(fr + 0);
        t5 = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x7ec) = t4;
        *G<u32>(r4 + 0x7f0) = t5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x7ec;
    }
    return r0;
}

// 0x15a5fc: machine-generated draft
// not decompiled yet: sub_186C80, sub_20A544, sub_20DE98
GFUNC(0x15a5fc, u32, sub_15A5FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_15a63c{};
    *G<u32>(r0) = 0x2de7a4;
    t1 = (u32)sub_186C80(r0 + 0x7cc);
    *G<u32>(r0 + 0x18) = 0;
    t2 = (u32)sub_20DE98(r0 + 0x1c, 0x150);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r5 = r0 + 0x18;
    f16 = 0.0f;
    r4 = 0;
    r0 = t2;
L_15a63c:
    *G<u8>((r5 + r4) + 0x154) = r7;
    t3 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r7;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_15a63c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_15a63c) goto L_15a63c;
    t4 = *G<u32>(r6 + 0x7b4);
    t6 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t4));
    t7 = *G<u32>(r6 + 0x7b8);
    t9 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t7));
    t10 = *G<u32>(r6 + 0x7c0);
    t12 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t10));
    t13 = *G<u32>(r6 + 0x7bc);
    t15 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t13));
    t16 = *G<u32>(r6 + 0x7c4);
    t18 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t16));
    return r6;
}

// 0x15a744: machine-generated draft
GFUNC(0x15a744, u32, sub_15A744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{};
    const Frame fr(16, 4);   // 12 bytes of locals, 1 stack arguments
    *G<u32>(fr + 12) = a4;
    t1 = *G<u32>(r0 + 0x588);
    t2 = *G<u32>(fr + 0xc);
    r12 = r0;
    r4 = r0 + 0x588;
    r5 = t2;
    r0 = (((s32)t1 >= (s32)8) ? 0xffffffff : t1);
    if ((s32)t1 < (s32)8) {
        *G<u32>(r4) = r0 + 1;
        *G<u32>((r12 + (r0 << 4)) + 0x508) = r1;
        *G<u32>((r12 + (r0 << 4)) + 0x50c) = r2;
        *G<u32>((r12 + (r0 << 4)) + 0x510) = r3;
        *G<u32>((r12 + (r0 << 4)) + 0x514) = r5;
        r12 = (r12 + (r0 << 4)) + 0x508;
        r6 = r0 + 1;
    }
    return r0;
}

// 0x15a894: machine-generated draft
GFUNC(0x15a894, u32, sub_15A894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x38);
    if (t1 != 0) { t2 = *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x18); }
    t3 = (t1 == 0) || (((t1 != 0) ? t2 : (r0 + ((r1 + (r1 << 2)) << 3))) == 0);
    r0 = ((t1 != 0) ? t2 : (r0 + ((r1 + (r1 << 2)) << 3)));
    r1 = t1;
    if (t3 == 0) {
        t4 = *G<u32>(r0 + 8);
        r1 = t4;
        if ((t4 & 8) != 0) {
            t5 = ((r2 != 0) ? (((r2 == 0) ? (r1 & 0xfffffffb) : r1) | 4) : ((r2 == 0) ? (r1 & 0xfffffffb) : r1));
            *G<u32>(r0 + 8) = t5;
            r1 = t5;
        }
    }
    return r0;
}

// 0x15a8d0: machine-generated draft
GFUNC(0x15a8d0, u32, sub_15A8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x500) = r1;
    *G<u32>(r0 + 0x504) = r2;
    return r0 + 0x500;
}

// 0x15b330: machine-generated draft
// not decompiled yet: sub_1AACC4, sub_1EC3AC
GFUNC(0x15b330, u32, sub_15B330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_1EC3AC(0, *G<u32>(r0), 0);
    return sub_1AACC4(0, *G<u32>(r0), 0, 0, 0.0f);
}

// 0x15b360: machine-generated draft
// not decompiled yet: sub_107A00, sub_10F260
GFUNC(0x15b360, u32, sub_15B360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_10F260(0x2ef7f4, r1, r2, 4, f0);
    *G<u32>(r0) = t1;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -1.0f;
    t2 = (u32)sub_107A00(r0 + 4, fr + 0, 0, 0, 1.0f, -1.0f);
    return t2;
}

// 0x15b3b8: machine-generated draft
// not decompiled yet: sub_1E2F58
GFUNC(0x15b3b8, u32, sub_15B3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E2F58(0, *G<u32>(r0));
}

// 0x15b3e0: machine-generated draft
GFUNC(0x15b3e0, u32, sub_15B3E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x15b9f4: machine-generated draft
// not decompiled yet: sub_1F9308
GFUNC(0x15b9f4, u32, sub_15B9F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x58) + 0x164) + (r1 << 2));
    t4 = *G<u32>(t3 + 0x3c);
    t5 = *G<u32>(t4 + 0x274);
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? ((t4 + 0x274) + t5) : (t4 + 0x274)));
    *G<u32>(fr + 0) = t6;
    r6 = 0;
    r0 = t6;
    r5 = t3;
    r4 = t4;
    r1 = t5;
    if (t6 != 0) {
        t8 = (u32)sub_1F9308(fr + 0, *G<u32>(r2));
        *G<u32>(r4 + 0x2b0) = r6;
        r1 = 0;
        r0 = r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x15ba44: machine-generated draft
GFUNC(0x15ba44, u32, sub_15BA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 sv_15ba80_r0{}, t1{}, t2{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x54);
    r7 = 0;
    r4 = t1;
    if (t1 == 0) goto L_15ba98;
L_15ba58:
    t2 = *G<u32>(r4);
    r5 = t2;
    r6 = 0x2f0b64;
    if (t2 == 0) goto L_15ba8c;
    t5 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15ba78:
    if (r0 != r6) goto L_15baa0;
    sv_15ba80_r0 = ((r5 != 0) ? (r7 + 1) : r0);
    r7 = ((r5 != 0) ? (u32)(u16)((r5 != 0) ? (r7 + 1) : r0) : r7);
    r0 = sv_15ba80_r0;
L_15ba8c:
    t6 = *G<u32>(r4 + 4);
    r4 = t6;
    if (t6 != 0) goto L_15ba58;
L_15ba98:
    return r7;
L_15baa0:
    t7 = *G<u32>(r0);
    r0 = t7;
    if (t7 != 0) goto L_15ba78;
    goto L_15ba8c;
}

// 0x15bab4: machine-generated draft
GFUNC(0x15bab4, u32, sub_15BAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15bb04{};
    t1 = *G<u8>(r0 + 0xe4);
    r2 = 0;
    r5 = t1;
    if (t1 > 0) {
        t2 = *G<u32>(r0 + 0xe0);
        r12 = *G<u32>(0x2ef858);
        r3 = t2;
    L_15bad4:
        t4 = *G<u16>(r3 + (r2 << 1));
        t5 = *G<u32>((r12 + ((t4 + (t4 << 3)) << 2)) + 0xc);
        if (t5 == r0) { t6 = *G<u32>((r12 + ((t4 + (t4 << 3)) << 2)) + 0x10); }
        t7 = (t5 != r0) || (((t5 == r0) ? t6 : (r12 + ((t4 + (t4 << 3)) << 2))) != r1);
        r4 = ((t5 == r0) ? t6 : (r12 + ((t4 + (t4 << 3)) << 2)));
        r6 = t5;
        if (t7 == 0) {
            return 1;
        }
        cnd_15bb04 = r5 > (u32)(u16)(r2 + 1);
        r2 = (u32)(u16)(r2 + 1);
        if (cnd_15bb04) goto L_15bad4;
    }
    return 0;
}

// 0x15bf68: machine-generated draft
// not decompiled yet: sub_20BDE8, sub_2792D4
GFUNC(0x15bf68, u32, sub_15BF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t26{}, t33{}, t34{}, t35{}, t37{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{};
    bool cnd_15c15c{};
    const Frame fr(64);   // 64 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t1 = *G<u32>(r0 + 0x54);
    r4 = 1;
    r8 = r0;
    r9 = r1;
    f0 = 0.0f;
    r10 = 0;
    r5 = t1;
    f16 = ((t1 != 0) ? 0.5f : f16);
    if (t1 != 0) {
    L_15bfb0:
        t2 = *G<u32>(r5);
        r6 = t2;
        r7 = 0x2f0b64;
        if (t2 != 0) {
            t5 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_15bfd0:
            if (r0 != r7) goto L_15c0bc;
            if (r6 == 0) goto L_15c168;
            t6 = *G<u32>(r6 + 8);
            t7 = *G<u32>(r6 + 0x170);
            t8 = *G<u32>(r6 + 0x174);
            r2 = t8;
            r0 = t6;
            r1 = t7;
            if (t7 == t8) {
                t9 = *G<u32>(r0 + 0xb8);
                t10 = *G<u32>(r0 + 0xb4);
                t11 = ((t9 == 0) ? r10 : ((t9 != 0) ? ((r0 + 0xb8) + t9) : (r0 + 0xb8)));
                r3 = t9;
                r2 = t11 + (t10 << 2);
                r1 = t11;
            }
            if (r1 == r2) goto L_15c168;
        L_15c018:
            t12 = *G<u32>(r1);
            t13 = *G<u32>(r0 + 0xc8);
            t14 = *G<u32>(((t12 == 0) ? r10 : ((t12 != 0) ? (t12 + r1) : t12)) + 0x18);
            t15 = ((t13 == 0) ? r10 : ((t13 != 0) ? ((r0 + 0xc8) + t13) : (r0 + 0xc8)));
            t16 = *G<u32>(t15 + (t14 << 2));
            t17 = ((t16 == 0) ? r10 : ((t16 != 0) ? ((t15 + (t14 << 2)) + t16) : (t15 + (t14 << 2))));
            t18 = *G<u32>(t17 + 0x1c);
            t19 = ((t18 == 0) ? r10 : ((t18 != 0) ? ((t17 + 0x1c) + t18) : (t17 + 0x1c)));
            t20 = *G<float>(t19 + 0x34);
            t21 = *G<float>(t19 + 0x38);
            t22 = *G<float>(t19 + 0x3c);
            t23 = *G<float>(t19 + 4);
            t24 = *G<float>(t19 + 8);
            t25 = *G<float>(t19 + 0xc);
            r3 = t19;
            r6 = t19 + 4;
            r12 = t18;
            f3 = f16;
            f6 = t20;
            f5 = t21;
            f4 = t22;
            f8 = t20 * f16;
            f7 = t21 * f16;
            f9 = t22 * f16;
            f0 = t23;
            f1 = t24;
            f2 = t25;
            if (r4 == 0) goto L_15c0cc;
            *G<float>(fr + 0xc) = f0 + f8;
            *G<float>(fr + 0x10) = f1 + f7;
            *G<float>(fr + 0x14) = f2 + f9;
            *G<float>(fr + 0) = f0 - f8;
            *G<float>(fr + 4) = f1 - f7;
            *G<float>(fr + 8) = f2 - f9;
            r3 = fr + 0xc;
            r4 = 0;
            f3 = f0 - f8;
            f4 = f1 - f7;
            f5 = f2 - f9;
            f2 = f2 + f9;
            f0 = f0 + f8;
            f1 = f1 + f7;
            goto L_15c15c;
        L_15c0bc:
            t26 = *G<u32>(r0);
            r0 = t26;
            if (t26 != 0) goto L_15bfd0;
            goto L_15c168;
        L_15c0cc:
            t27 = *G<float>(fr + 0);
            *G<float>(fr + 0) = fselect(!(t27 > (f0 - f8)), t27, (f0 - f8));
            t28 = *G<float>(fr + 4);
            *G<float>(fr + 4) = fselect(!(t28 > (f1 - f7)), t28, (f1 - f7));
            t29 = *G<float>(fr + 8);
            *G<float>(fr + 8) = fselect(!(t29 > (f2 - f9)), t29, (f2 - f9));
            t30 = *G<float>(fr + 0xc);
            *G<float>(fr + 0xc) = fselect((t30 > (f0 + f8)), t30, (f0 + f8));
            t31 = *G<float>(fr + 0x10);
            *G<float>(fr + 0x10) = fselect((t31 > (f1 + f7)), t31, (f1 + f7));
            t32 = *G<float>(fr + 0x14);
            *G<float>(fr + 0x14) = fselect((t32 > (f2 + f9)), t32, (f2 + f9));
            f6 = fselect(!(t27 > (f0 - f8)), t27, (f0 - f8));
            f4 = fselect(!(t28 > (f1 - f7)), t28, (f1 - f7));
            f5 = fselect(!(t29 > (f2 - f9)), t29, (f2 - f9));
            f3 = fselect((t30 > (f0 + f8)), t30, (f0 + f8));
            f0 = t32;
            f1 = fselect((t32 > (f2 + f9)), t32, (f2 + f9));
            f2 = t31;
        L_15c15c:
            cnd_15c15c = (r1 + 4) != r2;
            r1 = r1 + 4;
            if (cnd_15c15c) goto L_15c018;
        }
    L_15c168:
        t33 = *G<u32>(r5 + 4);
        r5 = t33;
        if (t33 != 0) goto L_15bfb0;
    }
    t34 = (u32)sub_2792D4(fr + 0, r8 + 0x14);
    t35 = (u32)sub_20BDE8(r9, fr + 0);
    t37 = (u32)sub_20BDE8(r9 + 0xc, fr + 0xc);
    return r4 ^ 1;
}

// 0x15ca24: machine-generated draft
GFUNC(0x15ca24, u32, sub_15CA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15cad4{};
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    t1 = *G<u32>(r1 + 0x58);
    f0 = 0.0f;
    r4 = t1;
    if (t1 == 0) goto L_15cacc;
    t2 = *G<u32>(r4 + 8);
    t3 = *G<u32>(r4 + 0x170);
    t4 = *G<u32>(r4 + 0x174);
    r3 = t2;
    r4 = t4;
    r5 = 0;
    r1 = t3;
    r12 = t2;
    if (t3 == t4) {
        t5 = *G<u32>(r3 + 0xb8);
        t6 = *G<u32>(r3 + 0xb4);
        t7 = ((t5 == 0) ? r5 : ((t5 != 0) ? ((r3 + 0xb8) + t5) : (r3 + 0xb8)));
        r4 = t7 + (t6 << 2);
        r1 = t7;
        r3 = t6;
    }
    r3 = 0;
    if (r1 == r4) goto L_15cacc;
L_15ca88:
    if (r2 != r3) goto L_15cad4;
    t8 = *G<u32>(r1);
    t9 = *G<u32>(((t8 == 0) ? r5 : ((t8 != 0) ? (r1 + t8) : r1)) + 0x18);
    t10 = *G<u32>(r12 + 0xc8);
    t11 = *G<u32>(((t10 == 0) ? r5 : ((t10 != 0) ? (t10 + (r12 + 0xc8)) : t10)) + (t9 << 2));
    t12 = ((t10 == 0) ? r5 : ((t10 != 0) ? (t10 + (r12 + 0xc8)) : t10)) + (t9 << 2);
    t13 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x20);
    t14 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x24);
    t15 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x28);
    *G<u32>(r0) = t13;
    *G<u32>(r0 + 4) = t14;
    *G<u32>(r0 + 8) = t15;
    r2 = t14;
    r1 = t13;
    r12 = r12 + 0xc8;
    r5 = ((t11 != 0) ? (t11 + t12) : r5) + 0x20;
    r3 = t15;
L_15cacc:
    return r0;
L_15cad4:
    cnd_15cad4 = (r1 + 4) != r4;
    r1 = r1 + 4;
    r3 = r3 + 1;
    if (cnd_15cad4) goto L_15ca88;
    return r0;
}

// 0x15e0d4: machine-generated draft
// not decompiled yet: sub_201654
GFUNC(0x15e0d4, u32, sub_15E0D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x5c);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        if (r5 == 0) goto L_15e11c;
        t2 = (u32)sub_201654(0, r1, r4 + 0x60);
        r2 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_15e140;
        goto L_15e138;
    }
    t3 = *G<u32>(r4 + 0x98);
    r0 = t3;
    if (t3 == 0) goto L_15e13c;
    goto L_15e138;
L_15e11c:
    t4 = *G<u32>(r4 + 0x60);
    if (t4 == 0) { t5 = *G<u32>(r4 + 0x68); }
    if ((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) { t6 = *G<u32>(r4 + 0x70); }
    t7 = (((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) ? t6 : ((t4 == 0) ? t5 : t4));
    r0 = t7;
    if (((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) && (t7 == 0)) goto L_15e13c;
L_15e138:
    r0 = 1;
L_15e13c:
    return r0;
L_15e140:
    t8 = (u32)sub_201654(0, r5, r4 + 0x68);
    r2 = 0;
    r1 = r5;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) goto L_15e138;
    t9 = (u32)sub_201654(0, r5, r4 + 0x70);
    if (t9 == 0) { t10 = *G<u32>(r4 + 0x98); }
    r2 = 0;
    r1 = r5;
    r0 = ((t9 == 0) ? t10 : t9);
    r3 = 0;
    r14 = 0;
    if ((t9 != 0) || (((t9 == 0) ? t10 : t9) != 0)) goto L_15e138;
    return r0;
}

// 0x15e480: machine-generated draft
// not decompiled yet: sub_136580, sub_1FEB48, sub_1FEBC0, sub_1FF218, sub_202F40
GFUNC(0x15e480, u32, sub_15E480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t75{}, t76{}, t8{}, t9{};
    float t77{}, t78{}, t79{}, t80{};
    bool cnd_15e680{}, cnd_15e6bc{}, cnd_15e718{}, cnd_15e76c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    r6 = r0;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r6 + 0x94) = 0;
        t3 = (u32)sub_136580(*G<u32>(r6 + 0x5c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r6 + 0x5c);
        t5 = *G<u32>(t4 + 0x28);
        t6 = *G<u32>(t4 + 0x22c);
        r1 = t6;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t6 >= (s32)0) {
            t7 = *G<u32>(r0 + 0xc);
            t8 = *G<u32>(r0 + 0x10);
            r4 = t7;
            r12 = t8 - t7;
            if ((s32)r1 < (s32)(u32)((s32)(t8 - t7) >> 2)) {
                t9 = *G<u32>(r0 + 0x28);
                r12 = t9;
                if ((s32)t9 > (s32)0) {
                    t10 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t10 + (((r1 * r12) + r3) << 2)) = r2;
                    r1 = (r1 * r12) + r3;
                    r0 = t10;
                }
            }
        }
        *G<u32>(r6 + 0x64) = r8;
    }
    t11 = *G<u32>(r6 + 0x6c);
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r6 + 0x5c);
        t13 = *G<u32>(t12 + 0x28);
        t14 = *G<u32>(t12 + 0x14c);
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r0 = t13;
        if ((s32)t14 >= (s32)0) {
            t15 = *G<u32>(r0 + 0xc);
            t16 = *G<u32>(r0 + 0x10);
            r4 = t15;
            r12 = t16 - t15;
            if ((s32)r1 < (s32)(u32)((s32)(t16 - t15) >> 2)) {
                t17 = *G<u32>(r0 + 0x28);
                r12 = t17;
                if ((s32)t17 > (s32)0) {
                    t18 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t18 + (((r1 * r12) + r3) << 2)) = r2;
                    r1 = (r1 * r12) + r3;
                    r0 = t18;
                }
            }
        }
        *G<u32>(r6 + 0x6c) = r8;
    }
    t19 = *G<u32>(r6 + 0x74);
    r0 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(r6 + 0x5c);
        t21 = *G<u32>(t20 + 0x28);
        t22 = *G<u32>(t20 + 0x154);
        r1 = t22;
        r3 = 0;
        r2 = 0;
        r0 = t21;
        if ((s32)t22 >= (s32)0) {
            t23 = *G<u32>(r0 + 0xc);
            t24 = *G<u32>(r0 + 0x10);
            r4 = t23;
            r12 = t24 - t23;
            if ((s32)r1 < (s32)(u32)((s32)(t24 - t23) >> 2)) {
                t25 = *G<u32>(r0 + 0x28);
                r12 = t25;
                if ((s32)t25 > (s32)0) {
                    t26 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t26 + (((r1 * r12) + r2) << 2)) = r3;
                    r1 = (r1 * r12) + r2;
                    r0 = t26;
                }
            }
        }
        *G<u32>(r6 + 0x74) = r8;
    }
    t27 = *G<u32>(r6 + 0x7c);
    r0 = t27;
    if (t27 != 0) {
        t28 = *G<u32>(r6 + 0x80);
        r4 = t28;
        if (t28 != 0) {
            t31 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t35 = vcall(*G<u32>(r4 + 4), 3, r4);
            t80 = xr.s3;
            t79 = xr.s2;
            t78 = xr.s1;
            t77 = xr.s0;
            *G<u32>(r6 + 0x80) = r8;
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t77;
            f1 = t78;
            f2 = t79;
            f3 = t80;
        }
        t36 = *G<u32>(r6 + 0x7c);
        t37 = (u32)sub_1FF218(t36, r8, r2, r3, f0, f1, 0, 0, f2, f3);
        r4 = t36;
        r1 = 0;
        r5 = 0;
        r0 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t37 != 0) {
            t38 = *G<u32>(r4 + 0x28);
            t39 = *G<u32>(t38 + 0x10);
            t40 = *G<u32>(t38 + 0xc);
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r1 = t39 - t40;
            r12 = t40;
            if ((s32)0 < (s32)(u32)((s32)(t39 - t40) >> 2)) {
                t41 = *G<u32>(r0 + 0x28);
                r1 = t41;
                if ((s32)t41 > (s32)0) {
                    t42 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t42 + (((r2 * r1) + r3) << 2)) = r5;
                    r1 = (r2 * r1) + r3;
                    r0 = t42;
                }
            }
        }
    }
    t43 = *G<u32>(r6 + 0x98);
    r0 = t43;
    if (t43 != 0) {
        t44 = *G<u8>(r6 + 0x96);
        r0 = t44;
        r7 = 0;
        r9 = ((t44 > 0) ? 1 : r9);
        if (t44 > 0) {
        L_15e660:
            t45 = *G<u32>(r6 + 0x9c);
            t46 = *G<u32>(t45 + (r7 << 2));
            *G<u8>(fr + 0) = r9;
            *G<u32>(fr + 4) = fr + 0;
            t47 = *G<u32>(t46 + 0x224);
            r1 = t45;
            r4 = 0;
            r5 = t46;
            r0 = t47;
            if ((s32)t47 > (s32)0) {
            L_15e680:
                t50 = (u32)sub_202F40(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                t51 = *G<u32>(r5 + 0x224);
                cnd_15e680 = (s32)t51 > (s32)(r4 + 1);
                r0 = t51;
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_15e680) goto L_15e680;
            }
            t52 = (u32)(s32)*G<s8>(fr + 0);
            r0 = t52;
            if ((t52 ^ 1) != 0) {
                t53 = *G<u32>(r6 + 0x48);
                *G<u32>(r6 + 0x48) = t53 | 0xc0000;
                r0 = t53 | 0xc0000;
                goto L_15e6d8;
            }
            t54 = *G<u8>(r6 + 0x96);
            cnd_15e6bc = t54 > ((r7 + 1) & 0xff);
            r0 = t54;
            r1 = r7 + 1;
            r7 = (r7 + 1) & 0xff;
            if (cnd_15e6bc) goto L_15e660;
        }
        t55 = (u32)sub_1FEB48(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_15e6d8:
        t56 = *G<u8>(r6 + 0x95);
        r0 = t56;
        r4 = 0;
        if (t56 > 0) {
        L_15e6e8:
            t58 = *G<u32>(*G<u32>(r6 + 0x98) + ((r4 + (r4 << 1)) << 2));
            t59 = *G<u32>(t58 + 0xc);
            r0 = t59;
            r1 = r4 + (r4 << 1);
            r2 = t58;
            if (t59 != 0) {
                t60 = *G<u32>(r6 + 0x50);
                *G<u32>(fr + 8) = r2;
                t61 = *G<u32>(t60 + 0x18);
                t62 = *G<u32>(t60 + 0x1c);
                r0 = t61;
                r5 = t60 + 0x14;
                r12 = t62;
                r1 = t62;
            L_15e718:
                if (r0 != r1) { t63 = *G<u32>(r0); }
                t64 = (((r0 != r1) && (((r0 != r1) ? t63 : r3) != r2)) ? (r0 + 4) : r0);
                cnd_15e718 = (r0 != r1) && (((r0 != r1) ? t63 : r3) != r2);
                r3 = ((r0 != r1) ? t63 : r3);
                r0 = t64;
                if (cnd_15e718) goto L_15e718;
                if (r0 != r12) {
                    t65 = (u32)sub_1FEBC0(r0 + 4, r12, r0, fr + 8);
                    r7 = r0 + 4;
                    r2 = 0;
                    r3 = fr + 8;
                    r1 = 0;
                    r14 = 0;
                    r0 = t65;
                }
                t66 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = r0;
                if (((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66)) != 0) { t67 = *G<u32>(fr + 8); }
                if (((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66)) != 0) { *G<u32>(((((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66)) != 0) ? t67 : r0) + 0xc) = r8; }
                r1 = ((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66));
                r0 = ((((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66)) != 0) ? t67 : r0);
            }
            t68 = *G<u8>(r6 + 0x95);
            cnd_15e76c = t68 > ((r4 + 1) & 0xff);
            r0 = t68;
            r1 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_15e76c) goto L_15e6e8;
        }
    }
    t69 = *G<u32>(r6 + 0x48);
    t70 = *G<u32>(r6 + 0xb4);
    *G<u32>(r6 + 0x48) = (t69 & 0xfffcffff) & 0xfffffeff;
    r0 = (t69 & 0xfffcffff) & 0xfffffeff;
    r1 = t70;
    if (t70 != 0) {
        t71 = *G<u32>(r6 + 0xb0);
        t74 = vcall(t71, 4, *G<u32>(*G<u32>(t71) + 0x10), r2, r3);
        t75 = *G<u32>(r6 + 0xb0);
        t76 = *G<u32>(t75 + 0x14);
        *G<u32>(t75 + 0x18) = t76;
        *G<u32>(r6 + 0xb4) = r8;
        r0 = t75;
        r1 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x15f5cc: machine-generated draft
// not decompiled yet: sub_1EA31C
GFUNC(0x15f5cc, u32, sub_15F5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_1EA31C(*G<u32>(r0 + 0x144), r1, 0, r2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t2;
}

// 0x15fdfc: machine-generated draft
// not decompiled yet: sub_17D15C
GFUNC(0x15fdfc, u32, sub_15FDFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2de82c;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x34) = 0xffffffff;
    *G<u32>(t2 + 0x30) = 0;
    *G<u32>(t2 + 0x3c) = 0xffffffff;
    t3 = (u32)sub_17D15C(t2 + 0x40);
    *G<u16>(t3 + 0xea) = 0;
    *G<u32>(t3 + 0xec) = 0;
    *G<u32>(t3 + 0xf0) = 0;
    *G<u32>(t3 + 0xf4) = 0;
    *G<u32>(t3 + 0xf8) = 0;
    *G<u32>(t3 + 0xfc) = 0;
    *G<u32>(t3 + 0x100) = 0;
    *G<u8>(t3 + 0x11c) = 0;
    *G<u8>(t3 + 0x11d) = 0;
    *G<u8>(t3 + 0x11e) = 0;
    *G<u32>(t3 - 0x30) = 0;
    *G<u32>(t3 - 0x2c) = 0;
    *G<u32>(t3 - 0x28) = 0;
    *G<u32>(t3 - 0x24) = 0;
    *G<u32>(t3 - 0x20) = 0;
    *G<u32>(t3 - 0x1c) = 0;
    *G<u32>(t3 - 0x18) = 0;
    *G<u32>(t3 - 0x14) = 0;
    *G<u32>(t3 - 8) = 0;
    *G<u32>(t3 + 0xcc) = 0;
    *G<u32>(t3 + 0xd0) = 0;
    *G<u32>(t3 + 0xd4) = 0;
    *G<u32>(t3 + 0xd8) = 0;
    *G<u32>(t3 + 0xdc) = 0;
    *G<u32>(t3 + 0xe0) = 0;
    *G<u32>(t3 + 0xe4) = 0;
    *G<u16>(t3 + 0xe8) = 0;
    *G<u32>(t3 + 0x104) = 0;
    *G<u32>(t3 + 0x108) = 0;
    *G<u32>(t3 + 0x10c) = 0;
    *G<u32>(t3 + 0x110) = 0;
    *G<u32>(t3 + 0x114) = 0;
    *G<u32>(t3 + 0x118) = 0;
    return t3 - 0x58;
}

// 0x160f98: machine-generated draft
GFUNC(0x160f98, u32, sub_160F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_160fac{};
    r6 = r0;
    r4 = 0;
    r8 = 0x2ec8d0;
    r7 = 1;
L_160fac:
    t1 = *G<u32>(r8);
    t3 = *G<u32>(*G<u32>(t1 + 0x560));
    if (t3 > r4) { *G<u32>(t1 + 0x568) = r4; }
    if (t3 > r4) { *G<u8>(t1 + 0x570) = r7; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x55c, ((t3 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t1 + 0x56c) = t4;
    t5 = *G<u8>(t4 + 0x1b);
    if (t5 == 2) { t6 = *G<u32>(r6 + 4); }
    if (t5 == 2) { *G<u8>(((t5 == 2) ? t6 : t5) + r4) = r7; }
    cnd_160fac = (s32)(r4 + 1) < (s32)0x33;
    r1 = 0;
    r0 = ((t5 == 2) ? t6 : t5);
    r5 = t1 + 0x55c;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_160fac) goto L_160fac;
    return r0;
}

// 0x161344: machine-generated draft
// not decompiled yet: sub_1E80F4, sub_1E811C, sub_1E814C, sub_1ED578, sub_1ED958, sub_1EDCA8, sub_1F2160, sub_1F293C
GFUNC(0x161344, u32, sub_161344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t3{}, t4{}, t6{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_1F293C(fr + 4);
    *G<u8>(t1 + 0x34) = 0;
    *G<u8>(t1 + 0x36) = 1;
    *G<u32>(t1 - 4) = r1;
    t3 = (u32)sub_1ED578(0, r1, 0);
    r6 = r0;
    r7 = r2;
    r5 = r1;
    r14 = 0;
    r4 = t1 - 4;
    r8 = 0x2ef478;
    r9 = 0;
    r3 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if ((t3 + 1) != 0) {
        t4 = (u32)sub_1E814C(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x39) = t4;
        t6 = (u32)sub_1E811C(0, r5);
        *G<u8>(r4 + 0x3b) = t6;
        t9 = (u32)sub_1EDCA8(*G<u32>(r8));
        t11 = *G<u32>(r4);
        *G<u8>(r4 + 0x3c) = ((t9 != t11) ? 0 : ((t9 == t11) ? 1 : t9));
        t13 = (u32)sub_1E80F4(*G<u32>(r8), r5, r4 + 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_1ED958(*G<u32>(r8), r5);
        *G<u8>(r4 + 0x3a) = t15;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u8>(r4 + 0x39) = r9;
        *G<u8>(r4 + 0x3b) = r9;
        *G<u8>(r4 + 0x3c) = r9;
    }
    t16 = (u32)sub_1F2160(r6, fr + 0, r7);
    return t16;
}

// 0x161518: machine-generated draft
// not decompiled yet: sub_20C2A4
GFUNC(0x161518, u32, sub_161518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)sub_20C2A4(t1, ((t1 != 0) ? 0x1632c4 : r1), 0, 0, f0, f1); }
    t3 = *G<u32>(r0 + 4);
    if (t3 != 0) { t4 = (u32)HAND(Game_Free_B(t3)); }
    return r0;
}

// 0x161658: machine-generated draft
GFUNC(0x161658, u32, sub_161658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x15, r0, fr + 0));
    t2 = *G<u32>(fr + 0);
    r2 = 0;
    r0 = 0;
    r1 = t2;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(0x2ec8d0);
        t5 = *G<u32>(*G<u32>(t3 + 0x138));
        if (t5 > r1) { *G<u32>(t3 + 0x140) = r1; }
        if (t5 > r1) { *G<u8>(t3 + 0x148) = ((t5 > r1) ? 1 : t5); }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x134, ((t5 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t3 + 0x144) = t6;
        t7 = *G<u8>(t6 + 0x19);
        t8 = *G<u8>(0x2d0138);
        r0 = t7;
        r4 = t3 + 0x134;
        r1 = t8;
        r2 = 0;
        r14 = 0;
        if (t7 < t8) goto L_1616d4;
    }
    r0 = 0;
L_1616d4:
    return r0;
}

// 0x1616e4: machine-generated draft
// not decompiled yet: sub_1E793C
GFUNC(0x1616e4, u32, sub_1616E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    u64 t2{};
    t1 = (u32)sub_1E793C(r0, 0x17);
    t2 = (u64)0x51eb851f * (u64)t1;
    t3 = (u32)sub_1E793C(r0, 6);
    r4 = r0;
    r1 = 6;
    r14 = 0;
    r2 = 0xffffffe7;
    r3 = (u32)t2;
    r5 = (t1 + ((((u32)(t2 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
    r0 = t3;
    if ((s32)((t1 + ((((u32)(t2 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) < (s32)0x30) {
        t4 = *G<u8>((r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)) + 0x2d0182);
        r1 = 0x2d0182;
        r0 = t4;
    } else {
        t5 = *G<u8>((r0 - ((r0 + (r0 >> 0x1f)) & 0xfffffffe)) + 0x2d017c);
        r1 = 0x2d017c;
        r0 = t5;
    }
    return r0 & 0xff;
}

// 0x161768: machine-generated draft
// not decompiled yet: sub_1E793C
GFUNC(0x161768, u32, sub_161768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    u64 t2{};
    t1 = (u32)sub_1E793C(r0, 7);
    t2 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)t1;
    t3 = ((u32)((s32)(u32)(t2 >> 32) >> 1) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t2 >> 32) >> 1) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) << 2);
    return (t1 + (t3 << 2)) & 0xff;
}

// 0x1618ac: machine-generated draft
GFUNC(0x1618ac, float, sub_1618AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    f0 = ((r0 == 0) ? 0.699999988079071f : 1.0f);
    if (!((r0 == 0) || (r0 == 1))) {
        f0 = ((r0 == 2) ? 1.5f : f0);
    }
    return f0;
}

// 0x1618d8: machine-generated draft
GFUNC(0x1618d8, u32, sub_1618D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x1a8));
    if (t3 > r0) { *G<u32>(t1 + 0x1b0) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x1b8) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x1a4, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x1b4) = t4;
    return *G<u32>(0x2d01fc + ((u32)*G<u8>(t4 + 0x10) << 2));
}

// 0x16192c: machine-generated draft
GFUNC(0x16192c, float, sub_16192C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x1a8));
    if (t3 > r0) { *G<u32>(t1 + 0x1b0) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x1b8) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x1a4, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x1b4) = t4;
    return *G<float>(t4);
}

// 0x161974: machine-generated draft
GFUNC(0x161974, u32, sub_161974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x6dff1c00;
}

// 0x161980: machine-generated draft
GFUNC(0x161980, u32, sub_161980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x154));
    if (t3 > r0) { *G<u32>(t1 + 0x15c) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x164) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x150, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x160) = t4;
    return *G<u32>(t4);
}

// 0x161aa8: machine-generated draft
GFUNC(0x161aa8, u32, sub_161AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    bool cnd_161ac0{}, cnd_161aec{}, cnd_161b3c{}, cnd_161b68{}, cnd_161b94{}, cnd_161be4{}, cnd_161c10{}, cnd_161c64{}, cnd_161d28{}, cnd_161d6c{};
    r0 = 0;
    r12 = 0x2fdaa0;
    f3 = 0.0625f;
    f4 = 0.0f;
    f0 = -0.0625f;
L_161ac0:
    *G<float>(r12 + (r0 << 3)) = f4;
    *G<float>((r12 + (r0 << 3)) + 4) = (float)(s32)r0 * f0;
    cnd_161ac0 = (s32)(r0 + 1) < (s32)8;
    f1 = (float)(s32)r0 * f0;
    r1 = r12 + (r0 << 3);
    r0 = r0 + 1;
    if (cnd_161ac0) goto L_161ac0;
    r4 = 0x2fdae0;
    r0 = 0;
L_161aec:
    *G<float>(r4 + (r0 << 3)) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) * f3;
    *G<float>((r4 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) * f0;
    cnd_161aec = (s32)(r0 + 1) < (s32)0x20;
    r1 = r4 + (r0 << 3);
    r2 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0);
    f2 = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) * f3;
    f1 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) * f0;
    r0 = r0 + 1;
    if (cnd_161aec) goto L_161aec;
    r2 = 0x2fe2c0;
    f2 = 0.125f;
    r0 = 0;
L_161b3c:
    *G<float>(r2 + (r0 << 3)) = f2;
    *G<float>((r2 + (r0 << 3)) + 4) = (float)(s32)r0 * f0;
    cnd_161b3c = (s32)(r0 + 1) < (s32)6;
    f1 = (float)(s32)r0 * f0;
    r1 = r2 + (r0 << 3);
    r0 = r0 + 1;
    if (cnd_161b3c) goto L_161b3c;
    r5 = 0x2fdbe0;
    r0 = 0;
L_161b68:
    *G<float>(r5 + (r0 << 3)) = f4;
    *G<float>((r5 + (r0 << 3)) + 4) = (float)(s32)r0 * f0;
    cnd_161b68 = (s32)(r0 + 1) < (s32)0x10;
    f1 = (float)(s32)r0 * f0;
    r1 = r5 + (r0 << 3);
    r0 = r0 + 1;
    if (cnd_161b68) goto L_161b68;
    r6 = 0x2fdc60;
    r0 = 0;
L_161b94:
    *G<float>(r6 + (r0 << 3)) = (float)(s32)((u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) << 1) * f3;
    *G<float>((r6 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) * f0;
    cnd_161b94 = (s32)(r0 + 1) < (s32)0x20;
    r1 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0);
    r2 = r6 + (r0 << 3);
    f1 = (float)(s32)((u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) << 1) * f3;
    f5 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) * f0;
    r0 = r0 + 1;
    if (cnd_161b94) goto L_161b94;
    r7 = 0x2fdd60;
    r0 = 0;
L_161be4:
    *G<float>(r7 + (r0 << 3)) = f4;
    *G<float>((r7 + (r0 << 3)) + 4) = (float)(s32)r0 * f0;
    cnd_161be4 = (s32)(r0 + 1) < (s32)8;
    f1 = (float)(s32)r0 * f0;
    r1 = r7 + (r0 << 3);
    r0 = r0 + 1;
    if (cnd_161be4) goto L_161be4;
    r8 = 0x2fdda0;
    r0 = 0;
L_161c10:
    *G<float>(r8 + (r0 << 3)) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f3;
    *G<float>((r8 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f0;
    cnd_161c10 = (s32)(r0 + 1) < (s32)0x10;
    r2 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    r1 = r8 + (r0 << 3);
    r3 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
    f1 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f0;
    r0 = r0 + 1;
    if (cnd_161c10) goto L_161c10;
    r9 = 0x2fde20;
    f1 = -0.5f;
    f0 = -0.125f;
    r0 = 0;
L_161c64:
    *G<float>(r9 + (r0 << 3)) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f0;
    *G<float>((r9 + (r0 << 3)) + 4) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f1;
    cnd_161c64 = (s32)(r0 + 1) < (s32)9;
    r1 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
    r3 = r9 + (r0 << 3);
    r2 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    f3 = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f1;
    r0 = r0 + 1;
    if (cnd_161c64) goto L_161c64;
    r10 = 0x2fde68;
    r1 = 0;
    goto L_161ce0;
L_161cb4:
    if (r1 != 0) {
        r0 = r1 - 1;
        if ((s32)(r1 - 1) >= (s32)0x10) goto L_161cec;
        r2 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
        r3 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
        r0 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
        goto L_161d28;
    }
L_161ce0:
    r3 = 0xffffffff;
    r0 = 7;
    goto L_161d28;
L_161cec:
    if ((s32)r0 < (s32)0x14) {
        r2 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc;
        r3 = 0xfffffffe;
        r0 = (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)) + 4;
    } else {
        r2 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc;
        r3 = 0xffffffff;
        r0 = (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)) + 4;
    }
L_161d28:
    *G<float>(r10 + (r1 << 3)) = (float)(s32)r3 * f2;
    *G<float>((r10 + (r1 << 3)) + 4) = (float)(s32)r0 * f0;
    cnd_161d28 = (s32)(r1 + 1) < (s32)0x18;
    f3 = (float)(s32)r3 * f2;
    f1 = (float)(s32)r0 * f0;
    r2 = r10 + (r1 << 3);
    r1 = r1 + 1;
    if (cnd_161d28) goto L_161cb4;
    *G<u32>(0x2fda50) = r12;
    *G<u32>(0x2fda54) = r4;
    *G<u32>(0x2fda58) = r5;
    *G<u32>(0x2fda5c) = r6;
    *G<u32>(0x2fda60) = r7;
    *G<u32>(0x2fda64) = r8;
    *G<u32>(0x2fda68) = r9;
    *G<u32>(0x2fda6c) = r10;
    r0 = 0;
    r3 = 0x2fdf28;
L_161d6c:
    *G<float>(r3 + (r0 << 3)) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f2;
    *G<float>((r3 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f0;
    cnd_161d6c = (s32)(r0 + 1) < (s32)0x13;
    r2 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    r1 = r3 + (r0 << 3);
    r12 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
    f1 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f0;
    r0 = r0 + 1;
    if (cnd_161d6c) goto L_161d6c;
    return r0;
}

// 0x161f14: machine-generated draft
GFUNC(0x161f14, u32, sub_161F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0xf0) = t4;
    return *G<u8>(t4 + 0x22);
}

// 0x161f5c: machine-generated draft
GFUNC(0x161f5c, u32, sub_161F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0xc) << 0xb) >> 0x19;
}

// 0x161f6c: machine-generated draft
GFUNC(0x161f6c, u32, sub_161F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2d02d0 + (r0 << 2));
}

// 0x1622ac: machine-generated draft
// not decompiled yet: sub_1E71B0
GFUNC(0x1622ac, u32, sub_1622AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1E71B0(0x2fda70, 0x57f18800, 0, r3, f0, f1);
    return sub_1E71B0(0x2fda88, 0x8a128000, 0, 0, 0.0f, 0.0f);
}

// 0x1622dc: machine-generated draft
// not decompiled yet: sub_1E7140, sub_20BDE8
GFUNC(0x1622dc, u32, sub_1622DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x11c);
    r4 = r0;
    f17 = f0;
    r0 = t1;
    if ((t1 + 1) != 0) {
        t2 = *G<u8>(r4 + 0x121);
        r0 = t2;
        if (t2 == 0) {
            *G<float>(fr + 0x1c) = 0.44999998807907104f;
            *G<u32>(fr + 0) = 3;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_1E7140(r4 + 0x4c, r4 + 0xf4, fr + 0x1c, r4 + 0xf4, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
            *G<float>(r4 + 0xd8) = 0.0f;
            *G<float>(fr + 0x14) = 0.0f;
            *G<float>(fr + 0x18) = 1.0f;
            *G<u32>(fr + 0) = 3;
            *G<u32>(fr + 4) = 0;
            t4 = (u32)sub_1E7140(r4 + 0x70, fr + 0x14, fr + 0x18, r4 + 0xd8, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
            t5 = (u32)sub_20BDE8(r4 + 0xdc, r4 + 0x110);
            *G<float>(fr + 8) = 0.0f;
            *G<float>(fr + 0xc) = 10.0f;
            *G<float>(fr + 0x10) = 0.0f;
            t7 = (u32)sub_20BDE8(r4 + 0xe8, fr + 8);
            *G<float>(r4 + 0xbc) = 0.0f;
            *G<float>(fr + 0x18) = 0.0f;
            *G<float>(fr + 0x14) = 1.0f;
            *G<u32>(fr + 0) = 3;
            *G<u32>(fr + 4) = 0;
            t9 = (u32)sub_1E7140(r4 + 0x28, fr + 0x18, fr + 0x14, r4 + 0xbc, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
            t10 = (u32)sub_20BDE8(r4 + 0xc0, r4 + 0x104);
            *G<float>(fr + 8) = 0.0f;
            *G<float>(fr + 0xc) = -530.0f;
            *G<float>(fr + 0x10) = 0.0f;
            t12 = (u32)sub_20BDE8(r4 + 0xcc, fr + 8);
            t13 = xr.r1;
            *G<u8>(r4 + 0x121) = 1;
            r6 = 0;
            f16 = 0.0f;
            f0 = -530.0f;
            r5 = 3;
            f2 = 0.0f;
            r3 = r4 + 0xbc;
            r2 = 0;
            r1 = t13;
            r0 = 1;
            r14 = 0;
            f18 = 1.0f;
        }
    }
    return r0;
}

// 0x16241c: machine-generated draft
// not decompiled yet: sub_1E7140, sub_20BDE8
GFUNC(0x16241c, u32, sub_16241C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return r0;
    t1 = *G<u8>(r0 + 0x120);
    t2 = *G<u32>(r1 + 8);
    r4 = r0;
    r5 = t2;
    r0 = t1;
    if (!((t1 != 2) && (t1 != 3))) {
        t3 = *G<u32>(r4 + 0x11c);
        r0 = t3;
        if (t3 == r5) goto L_1624ac;
    }
    *G<float>(r4 + 0xa0) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 1.0f;
    *G<u32>(fr + 0) = 3;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_1E7140(r4 + 4, fr + 8, fr + 0xc, r4 + 0xa0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
    t5 = (u32)sub_20BDE8(r4 + 0xa4, r4 + 0xf8);
    t7 = (u32)sub_20BDE8(r4 + 0xb0, r4 + 0xf8);
    t8 = xr.r1;
    *G<u32>(r4 + 0x11c) = r5;
    *G<u8>(r4 + 0x120) = 2;
    r2 = 0;
    f2 = 0.0f;
    r1 = t8;
    r0 = 2;
    r3 = r4 + 0xa0;
    r14 = 0;
L_1624ac:
    return r0;
}

// 0x162878: machine-generated draft
// not decompiled yet: sub_1DC024, sub_1E6E40, sub_1E6ED8, sub_1E703C, sub_1E705C
GFUNC(0x162878, u32, sub_162878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0x2df0d4;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x28) = 0x2df0d4;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0x2df0d4;
    *G<u32>(r0 + 0x74) = 0;
    *G<u32>(r0 + 0x70) = 0x2df0d4;
    *G<u32>(r0 + 0x94) = *G<u32>(r1);
    *G<u32>(r0 + 0x98) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x9c) = *G<u32>(r1 + 8);
    *G<float>(r0 + 0xa0) = 0.0f;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<float>(r0 + 0xd8) = 0.0f;
    *G<float>(r0 + 0xf4) = 0.6800000071525574f;
    *G<u32>(r0 + 0xf8) = *G<u32>(r1);
    *G<u32>(r0 + 0xfc) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x100) = *G<u32>(r1 + 8);
    *G<float>(r0 + 0x104) = 0.0f;
    *G<float>(r0 + 0x108) = 0.0f;
    *G<float>(r0 + 0x10c) = 0.0f;
    *G<float>(r0 + 0x110) = 0.0f;
    *G<float>(r0 + 0x114) = 0.0f;
    *G<float>(r0 + 0x118) = 0.0f;
    *G<u32>(r0 + 0x11c) = 0xffffffff;
    *G<u8>(r0 + 0x120) = 0;
    *G<u8>(r0 + 0x121) = 0;
    *G<u32>(fr + 0) = *G<u32>(0x2d0c80);
    t8 = (u32)HAND(Game_Alloc_B(0x14));
    r4 = r0;
    r2 = 0;
    f16 = 0.0f;
    f17 = 0.6800000071525574f;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_1E6ED8(r0, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    t10 = (u32)sub_1E6E40(r0, 0, 0, r3, f16, f1, 0, 0, f2, f3);
    t12 = (u32)sub_1E703C(*G<u32>(r4), 0, 0, 0, f17);
    t14 = (u32)sub_1E705C(*G<u32>(r4), 0, r4 + 0x94);
    t16 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t18 = (u32)sub_1DC024(t16, *G<u32>(r4), 0, 0, f16);
    return r4;
}

// 0x1629c4: machine-generated draft
GFUNC(0x1629c4, u32, sub_1629C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t2));
    *G<u32>(r0) = 0;
    return r0;
}

// 0x162b74: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x162b74, u32, sub_162B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1B5BA0(*G<u32>(0x2ef478), r0, r1);
}

// 0x162b8c: machine-generated draft
GFUNC(0x162b8c, float, sub_162B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t1{}, t3{};
    t1 = *G<float>(r0);
    t3 = subf_1FCD28(0, 0, 0, 0, t1, *G<float>(r0 + 8), 0, 0, 0.0f, f3);
    return t3 * 0.02454369328916073f;
}

// 0x162d30: machine-generated draft
GFUNC(0x162d30, u32, sub_162D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2ef5c8) = 1;
    return 1;
}

// 0x162d44: machine-generated draft
GFUNC(0x162d44, u32, sub_162D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x39) = 1;
    *G<u8>(0x2fe6cc) = 1;
    return 1;
}

// 0x162d64: machine-generated draft
GFUNC(0x162d64, u32, sub_162D64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2ef5c8) = 0;
    return 0;
}

// 0x163824: machine-generated draft
// not decompiled yet: sub_152C58, sub_1E52AC
GFUNC(0x163824, u32, sub_163824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r5));
        t4 = (u32)sub_152C58(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 4) = 0;
        return sub_1E52AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x163dbc: machine-generated draft
GFUNC(0x163dbc, u32, sub_163DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(r0 + 0x3b8);
}

// 0x163f7c: machine-generated draft
GFUNC(0x163f7c, u32, sub_163F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<float>(r0 + 0x70) = f0;
    *G<float>(r0 + 0x74) = f1;
    *G<float>(r0 + 0x78) = f2;
    *G<float>(r0 + 0x7c) = f3;
    return r0 + 0x70;
}

// 0x163f88: machine-generated draft
GFUNC(0x163f88, u32, sub_163F88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{};
    float t1{}, t2{}, t3{}, t4{};
    t1 = *G<float>(r0 + 0x70);
    f3 = t1 - 9.999999747378752e-06f;
    f2 = 9.999999747378752e-06f;
    if ((t1 - 9.999999747378752e-06f) < f0) {
        t2 = *G<float>(r0 + 0x78);
        f3 = t2 + f2;
        if ((t2 + f2) > f0) {
            t3 = *G<float>(r0 + 0x74);
            f0 = t3 - f2;
            if ((t3 - f2) < f1) {
                t4 = *G<float>(r0 + 0x7c);
                f0 = t4 + f2;
                r0 = (((t4 + f2) > f1) ? 1 : r0);
                if ((t4 + f2) > f1) goto L_163fe4;
            }
        }
    }
    r0 = 0;
L_163fe4:
    return r0;
}

// 0x164004: machine-generated draft
// not decompiled yet: sub_16B184, sub_1F6C58
GFUNC(0x164004, u32, sub_164004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x2ec8d0);
    t3 = *G<u8>(t2 + 0x394);
    if (t3 == 3) { t4 = *G<u32>(t2 + 0x388); }
    if ((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) { t5 = *G<u32>(t2 + 0x38c); }
    t6 = (((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) ? t5 : (t2 + 0x380));
    if ((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) { t7 = (u32)sub_1F6C58(t6, t1); }
    t8 = (u32)HAND(Cursor_ElementAddr(t2 + 0x380, (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6)));
    *G<u32>(t2 + 0x390) = t8;
    r4 = r0;
    r1 = 0;
    r5 = t2 + 0x380;
    r2 = 0;
    r14 = 0;
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u8>(r4 + 0x6d);
        r1 = t9;
        if (t9 == 0) goto L_164074;
        t10 = *G<u8>(r4 + 0x6e);
        t11 = *G<u16>((r0 + (((t10 > 3) ? 3 : t10) << 2)) + 4);
        r1 = ((t10 > 3) ? 3 : t10);
        r0 = t11;
    }
    return r0;
L_164074:
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x68);
    t13 = (u32)sub_16B184(r0, fr + 0);
    return t13;
}

// 0x164184: machine-generated draft
GFUNC(0x164184, u32, sub_164184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    if ((s32)r0 < (s32)0) return (((s32)r0 < (s32)0) ? 0 : r0);
    r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t3 > r0) { *G<u32>(t1 + 0x140) = ((t3 <= r0) ? 0xffffffff : r0); }
    if (t3 > r0) { *G<u8>(t1 + 0x148) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x134, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x144) = t4;
    t5 = *G<u8>(t4 + 0x19);
    r5 = 1;
    r6 = 0x2ec8d0;
    r1 = t5;
    r4 = t1 + 0x134;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    if ((s32)t5 >= (s32)0) goto L_1641e4;
L_1641dc:
    return r7;
L_1641e4:
    t6 = *G<u32>(r6);
    t8 = *G<u32>(*G<u32>(t6 + 0xe4));
    if (t8 > r1) { *G<u32>(t6 + 0xec) = r1; }
    if (t8 > r1) { *G<u8>(t6 + 0xf4) = r5; }
    t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0xe0, ((t8 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t6 + 0xf0) = t9;
    t10 = *G<u32>(t9 + 0xc);
    r0 = (((t10 & 1) != 0) ? r5 : t10);
    r4 = t6 + 0xe0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if ((t10 & 1) == 0) goto L_1641dc;
    return r0;
}

// 0x164228: machine-generated draft
GFUNC(0x164228, u32, sub_164228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    if ((s32)r0 < (s32)0) return (((s32)r0 < (s32)0) ? 0 : r0);
    r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t3 > r0) { *G<u32>(t1 + 0x140) = ((t3 <= r0) ? 0xffffffff : r0); }
    if (t3 > r0) { *G<u8>(t1 + 0x148) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x134, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x144) = t4;
    t5 = *G<u8>(t4 + 0x19);
    r5 = 1;
    r6 = 0x2ec8d0;
    r1 = t5;
    r4 = t1 + 0x134;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    if ((s32)t5 >= (s32)0) goto L_164288;
L_164280:
    return r7;
L_164288:
    t6 = *G<u32>(r6);
    t8 = *G<u32>(*G<u32>(t6 + 0xe4));
    if (t8 > r1) { *G<u32>(t6 + 0xec) = r1; }
    if (t8 > r1) { *G<u8>(t6 + 0xf4) = r5; }
    t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0xe0, ((t8 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t6 + 0xf0) = t9;
    t10 = *G<u32>(t9 + 0xc);
    r0 = (((t10 & 2) == 0) ? r5 : t10);
    r4 = t6 + 0xe0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if ((t10 & 2) != 0) goto L_164280;
    return r0;
}

// 0x1642cc: machine-generated draft
GFUNC(0x1642cc, u32, sub_1642CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    if ((s32)r0 < (s32)0) return (((s32)r0 < (s32)0) ? 0xffffffff : r0);
    r0 = (((s32)r0 < (s32)0) ? 0xffffffff : r0);
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t3 > r0) { *G<u32>(t1 + 0x140) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x148) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x134, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x144) = t4;
    return *G<u8>(t4 + 0x19);
}

// 0x164320: machine-generated draft
GFUNC(0x164320, u32, sub_164320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    if ((s32)r0 >= (s32)0) {
        t1 = *G<u32>(0x2ec8d0);
        t3 = *G<u32>(*G<u32>(t1 + 0xe4));
        if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
        if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
        t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0)));
        *G<u32>(t1 + 0xf0) = t4;
        t5 = *G<u32>(t4 + 0xc);
        r1 = 0;
        r4 = t1 + 0xe0;
        r0 = (((t5 & 2) == 0) ? 1 : t5);
        r2 = 0;
        r14 = 0;
        if ((t5 & 2) == 0) goto L_164378;
    }
    r0 = 0;
L_164378:
    return r0;
}

// 0x164380: machine-generated draft
GFUNC(0x164380, u32, sub_164380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    if ((s32)r0 < (s32)0) return (((s32)r0 < (s32)0) ? 0 : r0);
    r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0xf0) = t4;
    t5 = *G<u32>(t4 + 0xc);
    return (((t5 & 1) != 0) ? 1 : (t5 & 1));
}

// 0x1644d4: machine-generated draft
// not decompiled yet: sub_1E627C
GFUNC(0x1644d4, u32, sub_1644D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0xf0) = t4;
    *G<u32>(fr + 0) = 0;
    t5 = *G<u16>(t4 + 0x16);
    t7 = (u32)sub_1E627C(t5 - *G<u16>(t4 + 0x14));
    t8 = *G<u16>(t4 + 0x14);
    t9 = *G<u8>(t4 + 0x24);
    r0 = t7 + t8;
    r4 = r2;
    r6 = t1 + 0xe0;
    r1 = 0x3e7;
    r14 = 0;
    r5 = t4;
    r3 = t8;
    r2 = t9;
    if (t9 == 0x11) goto L_16459c;
    if (r2 == 0x12) goto L_1645cc;
    if (r2 == 0x13) goto L_1645fc;
    r0 = ((r2 != 0x14) ? 0 : r0);
    if (r2 != 0x14) goto L_164594;
    t10 = *G<u16>(r4 + 0xe);
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 0) = r0 + t10;
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>((((s32)t11 < (s32)r1) ? (fr + 0) : (fr + 4)));
    *G<u32>(fr + 0) = t12;
    *G<u16>(r4 + 0xe) = t12;
    r2 = t11;
    r0 = t12;
L_164590:
    r0 = 1;
L_164594:
    return r0;
L_16459c:
    t13 = *G<u16>(r4 + 8);
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 0) = r0 + t13;
    t14 = *G<u32>(fr + 0);
    t15 = *G<u32>((((s32)t14 < (s32)r1) ? (fr + 0) : (fr + 4)));
    *G<u32>(fr + 0) = t15;
    *G<u16>(r4 + 8) = t15;
    r2 = t14;
    r0 = t15;
    goto L_164590;
L_1645cc:
    t16 = *G<u16>(r4 + 0xa);
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 0) = r0 + t16;
    t17 = *G<u32>(fr + 0);
    t18 = *G<u32>((((s32)t17 < (s32)r1) ? (fr + 0) : (fr + 4)));
    *G<u32>(fr + 0) = t18;
    *G<u16>(r4 + 0xa) = t18;
    r2 = t17;
    r0 = t18;
    goto L_164590;
L_1645fc:
    t19 = *G<u16>(r4 + 0xc);
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 0) = r0 + t19;
    t20 = *G<u32>(fr + 0);
    t21 = *G<u32>((((s32)t20 < (s32)r1) ? (fr + 0) : (fr + 4)));
    *G<u32>(fr + 0) = t21;
    *G<u16>(r4 + 0xc) = t21;
    r2 = t20;
    r0 = t21;
    goto L_164590;
}

// 0x1646d4: machine-generated draft
GFUNC(0x1646d4, u32, sub_1646D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_1646dc{};
    r1 = 0;
    r3 = 0;
L_1646dc:
    t1 = r0 + (((r1 + (r1 << 3)) + ((r1 + (r1 << 3)) << 1)) << 2);
    *G<u8>(t1 + 0x72) = r3;
    cnd_1646dc = (s32)(r1 + 1) < (s32)0x32;
    r2 = t1;
    r1 = r1 + 1;
    if (cnd_1646dc) goto L_1646dc;
    return r0;
}

// 0x1646fc: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1646fc, u32, sub_1646FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 4;
    return sub_20DE98(r0 + 0x10, 0x1518);
}

// 0x164a38: machine-generated draft
// not decompiled yet: sub_161F14, sub_161F6C, sub_1E39CC, sub_1E3AA8, sub_1E3C38, sub_1E3C98, sub_1EDC50, sub_1F27E4, sub_1F293C, sub_1F3F60, sub_206B34, sub_20DE98
GFUNC(0x164a38, u32, sub_164A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_164adc{}, cnd_164b68{}, cnd_164c04{}, cnd_164c18{}, cnd_164c28{};
    const Frame fr(200);   // 200 bytes of locals
    t2 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
    r6 = r0;
    r7 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r10 = 0;
    r9 = fr + 0x90;
    r8 = fr + 0x98;
    r4 = 0;
    r11 = (((s32)t2 > (s32)0) ? 0xff : r11);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_164a6c:
        t3 = (u32)sub_1F293C(fr + 0x18);
        *G<u32>(t3 + 0x38) = 0;
        *G<u32>(t3 + 0x3c) = 0;
        t5 = (u32)sub_1F3F60(*G<u32>(r7), r4);
        *G<u8>(r9 + r4) = r11;
        *G<u8>(r8 + r4) = r11;
        *G<u32>(fr + 0) = r10;
        t7 = (u32)sub_1F27E4(*G<u32>(r7), (u32)(u16)t5, fr + 8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t7 != 0) {
            t8 = *G<u8>(fr + 0x6d);
            *G<u8>(r9 + r4) = *G<u8>(fr + 0x6f);
            t10 = (u32)sub_161F14((((s32)t8 < (s32)0) ? 0xff : t8) & 0xff);
            *G<u8>(r8 + r4) = t10;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        cnd_164adc = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_164adc) goto L_164a6c;
    }
    r11 = 0x2ef998;
    r4 = 0;
L_164af0:
    r0 = 0;
    if ((s32)r5 <= (s32)0) goto L_164b68;
L_164afc:
    t11 = *G<u8>(r9 + r0);
    r1 = t11;
    if (t11 != r4) goto L_164c18;
    t12 = (u32)sub_1E3C98(r4 & 0xff);
    t14 = (u32)sub_1E3C38(*G<u32>(r11), t12, 0);
    *G<u32>(fr + 0) = r10;
    t15 = (u32)sub_1E3AA8(t14, 0, 1, 0x20000, f0, f1, *G<u32>(fr + 0));
    t17 = (u32)HAND(Game_Alloc_B(0x130));
    if (t17 != 0) { t18 = (u32)sub_1E39CC(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>((r6 + (r4 << 2)) + 0x11b4) = ((t17 != 0) ? t18 : t17);
    t19 = (u32)sub_206B34(((t17 != 0) ? t18 : t17), t14, 0x40, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t19;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r7 = t14;
L_164b68:
    cnd_164b68 = (s32)(r4 + 1) < (s32)0x18;
    r4 = r4 + 1;
    if (cnd_164b68) goto L_164af0;
    t20 = (u32)sub_20DE98(r6 + 0x12d8, 0xc4);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_164b88:
    r0 = 0;
    if ((s32)r5 <= (s32)0) goto L_164c04;
L_164b94:
    t21 = *G<u8>(r8 + r0);
    r2 = t21;
    if (t21 != r4) goto L_164c28;
    t22 = (u32)sub_161F6C(r4 & 0xff);
    *G<u32>((r6 + (r4 << 2)) + 0x12d8) = t22;
    t24 = (u32)sub_1E3C38(*G<u32>(r11), t22, 0);
    *G<u32>(fr + 0) = r10;
    t25 = (u32)sub_1E3AA8(t24, 0, 1, 0x20000, f0, f1, *G<u32>(fr + 0));
    t27 = (u32)HAND(Game_Alloc_B(0x130));
    if (t27 != 0) { t28 = (u32)sub_1E39CC(t27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>((r6 + (r4 << 2)) + 0x1214) = ((t27 != 0) ? t28 : t27);
    t29 = (u32)sub_206B34(((t27 != 0) ? t28 : t27), t24, 0x40, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t29;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r7 = (r6 + (r4 << 2)) + 0x1000;
    r3 = 0;
    r9 = t24;
L_164c04:
    cnd_164c04 = (s32)(r4 + 1) < (s32)0x31;
    r4 = r4 + 1;
    if (cnd_164c04) goto L_164b88;
    return r0;
L_164c18:
    cnd_164c18 = (s32)r5 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_164c18) goto L_164afc;
    goto L_164b68;
L_164c28:
    cnd_164c28 = (s32)r5 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_164c28) goto L_164b94;
    goto L_164c04;
}

// 0x164d3c: machine-generated draft
// not decompiled yet: sub_202EB8
GFUNC(0x164d3c, u32, sub_164D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u16>(r0 + 0xdc4);
    t2 = ((r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 3)) + 4) == (r0 + 4);
    r6 = r0 + 0xd00;
    r5 = r0;
    r4 = r0 + 4;
    r7 = 0;
    r1 = t1 + (t1 << 1);
    r0 = (r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 3)) + 4;
    if (t2 == 0) {
    L_164d6c:
        t3 = (u32)sub_202EB8(r4, 0x2fd90c, 0x34, r3);
        *G<u32>(r4 + 0x48) = r7;
        t4 = *G<u16>(r6 + 0xc4);
        t5 = ((r5 + (((t4 + (t4 << 1)) + (t4 << 3)) << 3)) + 4) != (r4 + 0x58);
        r1 = t4 + (t4 << 1);
        r2 = 0;
        r0 = (r5 + (((t4 + (t4 << 1)) + (t4 << 3)) << 3)) + 4;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x58;
        if (t5 != 0) goto L_164d6c;
    }
    *G<u16>(0xdc4 + r5) = r7;
    return 0xdc4;
}

// 0x1659c0: machine-generated draft
GFUNC(0x1659c0, u32, sub_1659C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u16>(r0 + 0xdc4);
    t2 = ((r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 3)) + 4) == (r0 + 4);
    r12 = r0 + 0xd00;
    r4 = (r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 3)) + 4;
    r3 = r0 + 4;
    r5 = t1 + (t1 << 1);
    if (t2 == 0) {
    L_1659e8:
        t3 = *G<u8>(r3 + 0x4c);
        if (t3 == r1) { *G<u8>(r3 + 0x4c) = r2; }
        r4 = t3;
        if (t3 != r1) {
            if (r4 == r2) { *G<u8>(r3 + 0x4c) = r1; }
        }
        t4 = *G<u16>(r12 + 0xc4);
        t5 = ((r0 + (((t4 + (t4 << 1)) + (t4 << 3)) << 3)) + 4) != (r3 + 0x58);
        r4 = (r0 + (((t4 + (t4 << 1)) + (t4 << 3)) << 3)) + 4;
        r3 = r3 + 0x58;
        r5 = t4 + (t4 << 1);
        if (t5 != 0) goto L_1659e8;
    }
    return r0;
}

// 0x165a28: machine-generated draft
// not decompiled yet: sub_1E2FF8
GFUNC(0x165a28, u32, sub_165A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_165a7c{}, cnd_165ad8{};
    t1 = (u32)sub_1E2FF8(r1);
    t2 = *G<u32>(0x12d8 + r0);
    r4 = r0;
    r1 = t1;
    r2 = t2;
    r14 = 0;
    r0 = ((t2 != t1) ? 1 : 0);
    if (t2 == t1) goto L_165a78;
L_165a54:
    t3 = *G<u32>((r4 + (r0 << 2)) + 0x12d8);
    r3 = (r4 + (r0 << 2)) + 0x1000;
    r12 = t3;
    if (t3 != r1) {
        t4 = *G<u32>(r3 + 0x2dc);
        r3 = t4;
        if (t4 != r1) goto L_165a7c;
        r0 = r0 + 1;
    }
L_165a78:
    return r0;
L_165a7c:
    cnd_165a7c = (s32)(r0 + 2) < (s32)0x31;
    r0 = r0 + 2;
    if (cnd_165a7c) goto L_165a54;
    r0 = ((r2 == 0) ? 1 : ((r2 != 0) ? r2 : r0));
    if (r2 != 0) goto L_165a78;
L_165a98:
    t5 = *G<u32>((r4 + (r0 << 2)) + 0x12d8);
    r1 = (r4 + (r0 << 2)) + 0x1000;
    r2 = t5;
    if (t5 != 0) {
        return *G<u32>((r4 + (r0 << 2)) + 0x12d8);
    }
    t7 = *G<u32>(r1 + 0x2dc);
    r1 = t7;
    if (t7 != 0) {
        return *G<u32>((r4 + (r0 << 2)) + 0x12dc);
    }
    cnd_165ad8 = (s32)(r0 + 2) < (s32)0x31;
    r0 = r0 + 2;
    if (cnd_165ad8) goto L_165a98;
    return 0;
}

// 0x166128: machine-generated draft
// not decompiled yet: sub_15B9F4, sub_1E2E54, sub_1E2F64, sub_1E367C, sub_202EB8
GFUNC(0x166128, u32, sub_166128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t34{}, t35{}, t36{}, t4{}, t40{}, t41{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_166340{};
    const Frame fr(172, 4);   // 168 bytes of locals, 1 stack arguments
    *G<u32>(fr + 168) = a4;
    *G<u32>(fr + 116) = r0;
    *G<u32>(fr + 120) = r1;
    *G<u32>(fr + 124) = r2;
    *G<u32>(fr + 128) = r3;
    t2 = (u32)sub_202EB8(fr + 8, *G<u32>(fr + 0x78), 0x34, r3);
    t3 = (u32)HAND(VecCtor(fr + 0x3c, 0x13f8b0, 4, 4));
    *G<u32>(fr + 0) = t3 - 0x34;
    t4 = *G<u16>(r0 + 0xdc4);
    r4 = 0;
    r6 = r0 + 0x1000;
    r5 = r0 + 4;
    r10 = r2;
    r9 = r3;
    r1 = 0;
    r14 = 0;
    r7 = r0 + 0xd04;
    r8 = r0 + 0x1300;
    r11 = 1;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    if ((s32)t4 <= (s32)0) goto L_166290;
L_166190:
    t6 = (u32)sub_1E367C(r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 3), *G<u32>(fr + 0));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_166340;
    r0 = r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 3);
    if ((r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 3)) != 0) {
        t7 = *G<u8>(r0 + 0x48);
        r1 = t7;
        if (t7 != 0) {
            t8 = *G<u8>(r0 + 0x44);
            r2 = ((t8 == r9) ? (r0 + 0x34) : t8);
            if (t8 == r9) goto L_166230;
        }
        t9 = *G<u8>(r0 + 0x49);
        r1 = t9;
        if (t9 != 0) {
            t10 = *G<u8>(r0 + 0x45);
            r2 = ((t10 == r9) ? (r0 + 0x38) : t10);
            if (t10 == r9) goto L_166230;
        }
        t11 = *G<u8>(r0 + 0x4a);
        r1 = t11;
        if (t11 != 0) {
            t12 = *G<u8>(r0 + 0x46);
            r2 = ((t12 == r9) ? (r0 + 0x3c) : t12);
            if (t12 == r9) goto L_166230;
        }
        t13 = *G<u8>(r0 + 0x4b);
        r1 = t13;
        if (t13 == 0) goto L_166290;
        t14 = *G<u8>(r0 + 0x47);
        r2 = ((t14 == r9) ? (r0 + 0x40) : t14);
        if (t14 != r9) goto L_166290;
    L_166230:
        t16 = (u32)sub_15B9F4(r10, *G<u16>(r8 + 0x9c), r2);
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t16;
        if (t16 != 0) {
            t19 = *G<u32>(*G<u32>(*G<u32>(r6 + 0x128) + 0x1c) + 4);
            t20 = (u32)sub_1E2F64(t19);
            *G<u32>(t19 + 0x20) = r4;
            t21 = (u32)sub_1E2E54(t19, 0, 0, 0);
            t22 = (u32)sub_1E2F64(t19);
            r0 = t22;
            r5 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t24 = (u32)sub_1E367C(*G<u32>(fr + 0x78), 0x2fd90c);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 == 0) goto L_166338;
    }
L_166290:
    t25 = *G<u32>(r6 + 0x3a0);
    t26 = *G<u32>(t25 + 8);
    t27 = *G<u32>(t25);
    t28 = *G<u32>(t25 + 4);
    r0 = t25;
    r5 = 0;
    r2 = t26;
    r3 = t28;
    r1 = (((s32)t27 <= (s32)(t26 + 1)) ? 0 : (t26 + 1));
    r4 = ((t28 == (((s32)t27 <= (s32)(t26 + 1)) ? 0 : (t26 + 1))) ? 0 : r4);
    if (t28 != (((s32)t27 <= (s32)(t26 + 1)) ? 0 : (t26 + 1))) {
        t29 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 8) = r1;
        r3 = t29;
        r12 = (r2 << 3) - r2;
        r0 = ((r2 << 3) - r2) + (r2 << 4);
        r4 = t29 + ((((r2 << 3) - r2) + (r2 << 4)) << 2);
    }
    t31 = (u32)sub_202EB8(r4, *G<u32>(fr + 0x78), 0x34, r3);
    *G<u8>(r4 + 0x35) = *G<u32>(fr + 0xa8);
    *G<u8>(r4 + 0x34) = r11;
    *G<u32>(r4 + 0x4c) = r5;
    *G<u32>(r4 + 0x38) = r10;
    *G<u8>(r4 + 0x4b) = r9;
    t34 = (u32)sub_1E367C(*G<u32>(fr + 0x78), 0x2fd90c);
    r1 = 0;
    r2 = 0;
    r0 = t34;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t35 = *G<u32>(r8 + 0xa4);
        t36 = *G<u32>(r8 + 0xa8);
        *G<u32>(r4 + 0x3c) = t35;
        *G<u32>(r4 + 0x40) = t36;
        *G<u8>(r4 + 0x47) = *G<u8>(r6 + 0x3ac);
        *G<u8>(r4 + 0x48) = *G<u8>(r6 + 0x3ad);
        *G<u8>(r4 + 0x49) = *G<u8>(r6 + 0x3ae);
        t40 = *G<u8>(r6 + 0x3af);
        *G<u8>(r4 + 0x4a) = t40;
        r0 = t40;
        r1 = t36;
    }
L_166338:
    return r0;
L_166340:
    t41 = *G<u16>(r7 + 0xc0);
    cnd_166340 = (s32)t41 > (s32)(r4 + 1);
    r0 = t41;
    r4 = r4 + 1;
    if (cnd_166340) goto L_166190;
    goto L_166290;
}

// 0x166798: machine-generated draft
// not decompiled yet: sub_15B3E0, sub_207EC8, sub_254B70, sub_28CA4C
GFUNC(0x166798, u32, sub_166798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_1667f8{};
    *G<u32>(r0) = 0x2de94c;
    t1 = *G<u16>(r0 + 0xdc4);
    t2 = ((r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 3)) + 4) != (r0 + 4);
    t3 = ((r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 3)) + 4) == (r0 + 4);
    r7 = r0;
    r8 = r0 + 0xd00;
    r5 = r0 + 4;
    r1 = t1 + (t1 << 1);
    r9 = ((t2 != 0) ? 0x2ef7e4 : r9);
    r0 = (r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 3)) + 4;
    if (t3 == 0) {
    L_1667d0:
        r4 = 0;
    L_1667d4:
        t4 = *G<u32>(r5 + 0x54);
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r5 + 0x50);
            t7 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r9), t5));
            t9 = (u32)sub_28CA4C(0x20000, *G<u32>(r5 + 0x54));
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = (u32)sub_207EC8((r5 + (r4 << 2)) + 0x34, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t11 = *G<u32>((r5 + (r4 << 2)) + 0x34);
        if (t11 != 0) { t12 = (u32)sub_254B70(((t11 != 0) ? ((r5 + (r4 << 2)) + 0x34) : t11), 0, 0, 0, 0.0f); }
        t13 = ((t11 != 0) ? t12 : ((t11 != 0) ? ((r5 + (r4 << 2)) + 0x34) : t11));
        cnd_1667f8 = (s32)(r4 + 1) < (s32)4;
        r6 = (r5 + (r4 << 2)) + 0x34;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1667f8) goto L_1667d4;
        t14 = *G<u16>(r8 + 0xc4);
        t15 = ((r7 + (((t14 + (t14 << 1)) + (t14 << 3)) << 3)) + 4) != (r5 + 0x58);
        r0 = (r7 + (((t14 + (t14 << 1)) + (t14 << 3)) << 3)) + 4;
        r5 = r5 + 0x58;
        r1 = t14 + (t14 << 1);
        if (t15 != 0) goto L_1667d0;
    }
    t16 = *G<u32>(r7 + 0xdc8);
    r0 = t16;
    if (t16 != 0) {
        t19 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u32>(0x13a0 + r7);
    r0 = 0x13a0;
    r4 = t20;
    if (t20 != 0) {
        t21 = *G<u32>(r4 + 0xc);
        if (t21 != 0) { t22 = (u32)HAND(Game_Free_B(t21)); }
        t23 = (u32)HAND(Game_Free(r4));
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_15B3E0(r7 + 0x1128);
    return t24 - 0x1128;
}

// 0x166c2c: machine-generated draft
GFUNC(0x166c2c, u32, sub_166C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 1;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 1) = 1;
    return r0;
}

// 0x166c44: machine-generated draft
GFUNC(0x166c44, u32, sub_166C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t2));
    return r0;
}

// 0x166c6c: machine-generated draft
GFUNC(0x166c6c, u32, sub_166C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_166c8c{};
    t1 = *G<u8>(r0 + 0x65);
    r6 = r0;
    r4 = 0;
    r8 = (((s32)t1 > (s32)0) ? 0x2ef708 : r8);
    r7 = (((s32)t1 > (s32)0) ? 0 : r7);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_166c8c:
        *G<u8>(r6 + ((r4 + (r4 << 2)) << 2)) = r7;
        t2 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 4);
        t4 = (u32)HAND(NodeList_Retire(*G<u32>(r8), t2));
        *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 4) = r7;
        t5 = *G<u8>(r6 + 0x65);
        cnd_166c8c = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r5 = r6 + ((r4 + (r4 << 2)) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_166c8c) goto L_166c8c;
    }
    return r0;
}

// 0x167040: machine-generated draft
// not decompiled yet: sub_1E2914
GFUNC(0x167040, u32, sub_167040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t14{};
    bool cnd_167184{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(r0 + 0x67) = *G<u8>(r0 + 0x67) | 8;
    t3 = (u32)HAND(App_Field2d(*G<u32>(0x2ef478) + 0x3fc));
    t4 = *G<u32>(0x2ec8d0);
    t5 = *G<u8>(0xb15c + r1);
    t7 = *G<u32>(*G<u32>(t4 + 0x3d8));
    if (t7 > t5) { *G<u32>(t4 + 0x3e0) = t5; }
    if (t7 > t5) { *G<u8>(t4 + 0x3e8) = 1; }
    t8 = (u32)HAND(Cursor_ElementAddr(t4 + 0x3d4, ((t7 <= t5) ? 0xffffffff : t5)));
    *G<u32>(t4 + 0x3e4) = t8;
    t9 = *G<u8>(t8 + 9);
    r5 = r0;
    r4 = t4 + 0x3d4;
    r6 = 0x2ef478;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2ec8d0;
    r7 = 1;
    r0 = t8;
    if (t9 != 0) {
        t10 = *G<u32>(r8);
        t12 = *G<u32>(*G<u32>(t10 + 0x34c));
        if (t12 > r1) { *G<u32>(t10 + 0x354) = r1; }
        if (t12 > r1) { *G<u8>(t10 + 0x35c) = r7; }
        t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x348, ((t12 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t10 + 0x358) = t13;
        t14 = *G<float>(t13);
        *G<u8>(r5 + 0x64) = 0;
        t15 = *G<u8>(t13 + 0x10);
        *G<u8>(r5 + 0x65) = t15;
        t16 = *G<u8>(r5 + 0x67);
        t17 = *G<u32>(t13 + 4);
        *G<u8>(r5 + 0x67) = (t17 & 1) | (t16 & 0xfffffffe);
        *G<float>(r5 + 0x68) = (float)*G<u16>(t13 + 0xe);
        *G<float>(r5 + 0x6c) = (float)*G<u8>(t13 + 0x11);
        t20 = *G<u8>(t13 + 0x11);
        *G<float>(r5 + 0x70) = (float)t20;
        if (t15 > 5) { *G<u8>(r5 + 0x65) = ((t15 > 5) ? 5 : t20); }
        t22 = *G<u8>(*G<u32>(r6) + 0x3fd);
        t23 = ((((((t17 & 1) | (t16 & 0xfffffffe)) & 1) == 0) && (t22 == 2)) ? 3 : t22);
        if (((((t17 & 1) | (t16 & 0xfffffffe)) & 1) == 0) && (t22 == 2)) { *G<u8>(r5 + 0x66) = t23; }
        t24 = *G<u8>(r5 + 0x65);
        r0 = t24;
        r4 = t10 + 0x348;
        r1 = (t17 & 1) | (t16 & 0xfffffffe);
        r2 = t17;
        r14 = 0;
        r8 = 0;
        f16 = t14;
        r7 = t13;
        f0 = (float)t20;
        r6 = 0;
        if ((s32)t24 > (s32)0) {
            r10 = 0x15be1ad4;
            r11 = 0x2ef708;
            r9 = 2;
        L_167184:
            *G<u8>(r5 + ((r6 + (r6 << 2)) << 2)) = r8;
            t25 = (u32)(s32)*G<s16>(r7 + 8);
            *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 8) = (float)(s32)t25;
            t26 = (u32)(s32)*G<s16>(r7 + 0xa);
            *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 0xc) = (float)(s32)t26;
            t27 = (u32)(s32)*G<s16>(r7 + 0xc);
            *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 0x10) = (float)(s32)t27;
            *G<u8>(fr + 0xc) = r8;
            *G<u8>(fr + 0xd) = r9;
            *G<u32>(fr + 0) = r8;
            *G<u8>(fr + 0xe) = r8;
            *G<u32>(fr + 0x10) = r8;
            *G<u32>(fr + 4) = r10;
            *G<float>(fr + 8) = f16;
            *G<u8>(fr + 0xe) = *G<u8>(r5 + 0x66);
            t30 = (u32)sub_1E2914(*G<u32>(r11), fr + 0, 0, 0, (float)(s32)t27, f1, 0, 0, f2, f3);
            *G<u32>((r5 + ((r6 + (r6 << 2)) << 2)) + 4) = t30;
            t31 = (u32)HAND(NodeOwner_SetVisible(t30, 0));
            t32 = *G<u8>(r5 + 0x65);
            cnd_167184 = (s32)t32 > (s32)(r6 + 1);
            r0 = t32;
            r1 = 0;
            r4 = r5 + ((r6 + (r6 << 2)) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 + 1;
            if (cnd_167184) goto L_167184;
        }
    }
    return r0;
}

// 0x16722c: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FB164, sub_1FCA48, sub_20A514, sub_20BDE8
GFUNC(0x16722c, u32, sub_16722C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t13{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t18{}, t19{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t5{}, t8{}, t9{};
    bool cnd_1673fc{}, cnd_167410{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t4 = *G<u32>(t2 + 0x28);
    *G<u32>(fr + 0x1c) = t4;
    t5 = *G<float>(t2 + 0x2c);
    *G<float>(fr + 0x20) = t5;
    t6 = *G<u32>(t2 + 0x30);
    *G<u32>(fr + 0x24) = t6;
    r6 = r0;
    r8 = r1;
    f17 = 1.0f;
    f16 = 1.0f;
    r2 = 0;
    r14 = 0;
    f1 = 0.0f;
    f0 = t5;
    r1 = t4;
    r0 = t6;
    if (t5 < 0.0f) {
        t7 = (u32)sub_1FB164(fr + 8, fr + 0x1c, r8);
        t8 = *G<float>(r8 + 4);
        t9 = *G<float>(fr + 0x20);
        t10 = *G<float>(fr + 8);
        t11 = *G<float>(fr + 0xc);
        t12 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x28) = t10 * (-t8 / (t9 - t8));
        *G<float>(fr + 0x2c) = t11 * (-t8 / (t9 - t8));
        *G<float>(fr + 0x30) = t12 * (-t8 / (t9 - t8));
        t13 = (u32)sub_20BDE8(fr + 8, fr + 0x28);
        t15 = (u32)sub_1FCA48(fr + 0x28, r8, fr + 8);
        t16 = (u32)sub_20BDE8(fr + 0x1c, fr + 0x28);
        t17 = xr.r1;
        r2 = 0;
        r1 = t17;
        r0 = t16;
        r3 = 0;
        r14 = 0;
        f2 = t11 * (-t8 / (t9 - t8));
        f3 = t12;
    }
    t18 = subf_1269A4(fr + 0x1c, r8);
    r1 = 0x44d48000;
    r0 = f2u(t18);
    r14 = 0;
    f0 = t18;
    if ((s32)0x44d48000 > (s32)f2u(t18)) {
        t19 = (((s32)f2u(((f0 * 0.0005882352706976235f) * 1.2000000476837158f)) > (s32)0x3f800000) ? f17 : ((f0 * 0.0005882352706976235f) * 1.2000000476837158f));
        f1 = 0.0005882352706976235f;
        f2 = 1.2000000476837158f;
        f16 = t19;
        r0 = f2u(((f0 * 0.0005882352706976235f) * 1.2000000476837158f));
        f0 = f0 * 0.0005882352706976235f;
    }
    t20 = *G<u8>(r6 + 0x65);
    t21 = (((s32)t20 > (s32)0) ? ((((s32)t20 > (s32)0) ? 0x3727c5ac : r9) | ((((s32)t20 > (s32)0) ? 0x3727c5ac : r9) << 0x1a)) : r10);
    r0 = t20;
    r5 = 0;
    r7 = 0;
    r9 = (((s32)t20 > (s32)0) ? 0x3727c5ac : r9);
    r10 = t21;
    if ((s32)t20 > (s32)0) {
    L_167344:
        t22 = *G<u32>((r6 + ((r7 + (r7 << 2)) << 2)) + 4);
        t23 = (u32)sub_1FAB28(fr + 0x2c, (r6 + ((r7 + (r7 << 2)) << 2)) + 8, 0, 0, f16);
        t24 = (u32)sub_1FCA48(fr + 8, r8, fr + 0x2c);
        t25 = *G<u32>(t22 + 0x10);
        t26 = *G<float>(fr + 8);
        t27 = *G<float>(t25 + 0x14);
        r0 = t25 + 0x14;
        f0 = t27 - t26;
        r1 = f2u((t27 - t26));
        r4 = t25;
        r2 = 0;
        r14 = 0;
        f1 = t26;
        r3 = 0;
        if ((s32)r9 > (s32)f2u((t27 - t26))) {
            r1 = f2u(f0);
            if (f2u(f0) < r10) {
                t28 = *G<float>(r0 + 4);
                t29 = *G<float>(fr + 0xc);
                f0 = t28 - t29;
                f1 = t29;
                r1 = f2u((t28 - t29));
                if ((s32)f2u((t28 - t29)) < (s32)r9) {
                    r1 = f2u(f0);
                    if (f2u(f0) < r10) {
                        t30 = *G<float>(r0 + 8);
                        t31 = *G<float>(fr + 0x10);
                        f0 = t30 - t31;
                        f1 = t31;
                        r0 = f2u((t30 - t31));
                        if ((s32)f2u((t30 - t31)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r10) goto L_1673fc;
                        }
                    }
                }
            }
        }
        t32 = (u32)sub_20BDE8(r4 + 0x14, fr + 8);
        t33 = xr.r1;
        t34 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = t34 | 1;
        r1 = t33;
        r0 = t34 | 1;
        r2 = 0;
        r14 = 0;
    L_1673fc:
        t35 = *G<u8>(r6 + 0x64);
        cnd_1673fc = t35 == ((r5 + 1) & 0xff);
        r0 = t35;
        r1 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
        if (!(cnd_1673fc)) {
            t36 = *G<u8>(r6 + 0x65);
            cnd_167410 = (s32)t36 > (s32)(r7 + 1);
            r0 = t36;
            r7 = r7 + 1;
            if (cnd_167410) goto L_167344;
        }
    }
    return r0;
}

// 0x1674f4: machine-generated draft
// not decompiled yet: sub_15E480
GFUNC(0x1674f4, u32, sub_1674F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t5{}, t8{}, t9{};
    bool cnd_16755c{};
    t1 = *G<u8>(r0 + 0x65);
    r6 = r0;
    r4 = 0;
    f16 = (((s32)t1 > (s32)0) ? 0.0f : f16);
    r7 = (((s32)t1 > (s32)0) ? 0 : r7);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_167518:
        t2 = *G<u8>(r6 + ((r4 + (r4 << 2)) << 2));
        r0 = t2;
        r5 = r6 + ((r4 + (r4 << 2)) << 2);
        if (t2 != 0) {
            *G<u8>(r5) = r7;
            t5 = (u32)sub_15E480(*G<u32>(*G<u32>(r5 + 4) + 0x10), 0, r2, r3, f16, f1, 0, 0, f2, f3);
            t8 = (u32)HAND(Node_SetVisible(*G<u32>(*G<u32>(r5 + 4) + 0x10), 0));
            t9 = *G<u8>(r6 + 0x64);
            *G<u8>(r6 + 0x64) = t9 - 1;
            r0 = t9 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u8>(r6 + 0x65);
        cnd_16755c = (s32)t10 > (s32)(r4 + 1);
        r0 = t10;
        r4 = r4 + 1;
        if (cnd_16755c) goto L_167518;
    }
    return r0;
}

// 0x16763c: machine-generated draft
GFUNC(0x16763c, u32, sub_16763C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x18) = 6.283195495605469f;
    return r0;
}

// 0x16764c: machine-generated draft
GFUNC(0x16764c, u32, sub_16764C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0);
    t3 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t1));
    *G<u32>(r0) = 0;
    return 0;
}

// 0x167d50: machine-generated draft
// not decompiled yet: sub_1E16D8, sub_2093F4
GFUNC(0x167d50, u32, sub_167D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float sv_167e78_f3{}, sv_167e78_f4{}, t2{};
    bool cnd_167dd4{}, cnd_167eac{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<float>(fr + 0x40);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    f16 = f0;
    r6 = r3;
    f17 = t2;
    r0 = t1;
    if (t1 != 0) {
        t4 = (u32)sub_2093F4(*G<u32>(0x2ef77c));
        t5 = *G<u32>(0x2ef77c);
        t6 = (u32)(s32)*G<s16>(t5 + 0x68);
        r8 = 0x2ef77c;
        r0 = t4;
        r1 = t5;
        r14 = 0;
        f0 = -1.0f;
        f4 = 0.013793103396892548f;
        f3 = 1.0f;
        r2 = t6;
        f5 = f16 * 500.0f;
        f1 = ((-1.0f > ((float)(s32)t6 * 0.013793103396892548f)) ? -1.0f : 1.0f);
        f2 = (float)(s32)t6 * 0.013793103396892548f;
        if (!(-1.0f > ((float)(s32)t6 * 0.013793103396892548f))) {
            f1 = fselect(!(f2 > f1), f2, f1);
        }
        t7 = (u32)(s32)*G<s16>(r1 + 0x6a);
        cnd_167dd4 = ((float)(s32)t7 * f4) < f0;
        r1 = t7;
        f2 = f1;
        f4 = (float)(s32)t7 * f4;
        f1 = f0;
        if (!(cnd_167dd4)) {
            f1 = fselect(!(f4 > f3), f4, f3);
        }
        r1 = 0x3727c5ac;
        if ((r0 & 0xf0) != 0) {
            f4 = fabsf(f2);
            r2 = f2u(fabsf(f2));
            if ((s32)r1 > (s32)f2u(fabsf(f2))) {
                f4 = fabsf(f1);
                r2 = f2u(fabsf(f1));
                if ((s32)r1 > (s32)f2u(fabsf(f1))) {
                    f1 = (((r0 & 0x40) != 0) ? f3 : f1);
                    if ((r0 & 0x40) == 0) {
                        f1 = (((r0 & 0x80) != 0) ? f0 : f1);
                    }
                    f2 = (((r0 & 0x10) != 0) ? f3 : f2);
                    if ((r0 & 0x10) == 0) {
                        f2 = (((r0 & 0x20) != 0) ? f0 : f2);
                    }
                }
            }
        }
        r2 = 0x3f800054;
        f0 = 0.0f;
        f3 = (f2 * f2) + f1 * f1;
        r0 = f2u(((f2 * f2) + f1 * f1));
        if ((s32)0x3f800054 < (s32)f2u(((f2 * f2) + f1 * f1))) {
            f2 = f2 / ((f3 <= f0) ? f0 : (!(f3 <= f0) ? sqrtf(f3) : f4));
            sv_167e78_f4 = ((f3 <= f0) ? f0 : (!(f3 <= f0) ? sqrtf(f3) : f4));
            sv_167e78_f3 = f1 / ((f3 <= f0) ? f0 : (!(f3 <= f0) ? sqrtf(f3) : f4));
            f1 = f1 / ((f3 <= f0) ? f0 : (!(f3 <= f0) ? sqrtf(f3) : f4));
            f4 = sv_167e78_f4;
            f3 = sv_167e78_f3;
        }
        r0 = 0x3c8efdca;
        f3 = fabsf(f1);
        r2 = f2u(fabsf(f1));
        if ((s32)f2u(fabsf(f1)) > (s32)r1) {
            cnd_167eac = (s32)r0 > (s32)f2u(fabsf((f2 / f1)));
            f3 = fabsf((f2 / f1));
            r2 = f2u(fabsf((f2 / f1)));
            f2 = (((s32)r0 > (s32)f2u(fabsf((f2 / f1)))) ? f0 : f2);
            if (cnd_167eac) goto L_167ee8;
        }
        f3 = fabsf(f2);
        r2 = f2u(fabsf(f2));
        if ((s32)r1 < (s32)f2u(fabsf(f2))) {
            f3 = fabsf((f1 / f2));
            r1 = f2u(fabsf((f1 / f2)));
            f1 = (((s32)r0 > (s32)f2u(fabsf((f1 / f2)))) ? f0 : f1);
        }
    L_167ee8:
        *G<float>(fr + 0x14) = f5 * f2;
        *G<float>(fr + 0x18) = f0;
        *G<float>(fr + 0x1c) = -(f5 * f1);
        *G<u32>(fr + 4) = 6;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r6;
        *G<float>(fr + 0x10) = f17;
        *G<u32>(fr + 0) = 1;
        t8 = (u32)sub_1E16D8(r4, fr + 0x14, r7, 0, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        r3 = 0;
        r0 = t8;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x168b24: machine-generated draft
// not decompiled yet: sub_1E151C, sub_1E1628, sub_2013B8
GFUNC(0x168b24, u32, sub_168B24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = r2;
    r7 = r3;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r8);
        r0 = t2;
        r5 = 0;
        if ((t2 & 4) != 0) {
            t3 = (u32)HAND(Game_Alloc_B(0x44));
            if (t3 != 0) { t4 = (u32)sub_1E1628(t3, r8); }
            t5 = *G<u8>(((t3 != 0) ? t4 : t3) + 9);
            r0 = ((t3 != 0) ? t4 : t3);
            r1 = r7 & 0xff;
            r2 = t5;
            r3 = r6 & 0xff;
            r14 = 0;
            r5 = ((t3 != 0) ? t4 : t3);
            if (t5 < 4) {
                *G<u8>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x14) = r3;
                t6 = *G<u8>(r0 + 9);
                *G<u8>((r0 + ((t6 + (t6 << 1)) << 2)) + 0x15) = r1;
                t7 = *G<u8>(r0 + 9);
                *G<u8>(r5 + 9) = t7 + 1;
                r2 = r0 + ((t6 + (t6 << 1)) << 2);
                r1 = t7 + 1;
            }
            t8 = *G<u16>(r4 + 4);
            t9 = *G<u32>(r4);
            t10 = (((t8 * r6) + r7) + (((t8 * r6) + r7) << 3)) + ((((t8 * r6) + r7) + (((t8 * r6) + r7) << 3)) << 1);
            t11 = *G<u32>((t9 + (t10 << 2)) + 8);
            if (t11 == 0) { *G<u32>((t9 + (t10 << 2)) + 8) = r5; }
            r1 = t10;
            r0 = t9;
            r6 = t9 + (t10 << 2);
            r4 = t11;
            if (t11 != 0) {
            L_168bd0:
                t12 = (u32)sub_2013B8(r4, r6);
                r1 = r6;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = ((t12 != 0) ? t12 : r4);
                if (t12 != 0) goto L_168bd0;
                t13 = (u32)sub_1E151C(r4, r5, r6);
                r2 = 0;
                r1 = 0;
                r0 = t13;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x168dbc: machine-generated draft
GFUNC(0x168dbc, u32, sub_168DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<float>(r0 + 0x34) = f0;
    *G<float>(r0 + 0x38) = f1;
    return r0 + 0x34;
}

// 0x16925c: machine-generated draft
GFUNC(0x16925c, u32, sub_16925C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) + ((((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) << 1);
    *G<u32>((t2 + (t3 << 2)) + 0x68) = *G<u32>((t2 + (t3 << 2)) + 0x68) | 1;
    return t2 + (t3 << 2);
}

// 0x169338: machine-generated draft
// not decompiled yet: sub_1A76B4, sub_208BD0, sub_20AA2C, sub_229D94, sub_23A564, sub_296684
GFUNC(0x169338, u32, sub_169338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r10{}, r14{};
    u32 t1{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_169478{};
    t1 = (u32)sub_23A564();
    *G<u8>(r0 + 0x31) = ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1));
    *G<float>(r0 + 0x40) = 0.0f;
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    t2 = ((((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)) == 0) ? 1 : ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)));
    *G<u8>(r0 + 2) = r3;
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r7 = r3;
    r14 = 0;
    r10 = 0;
    r9 = 1;
    f0 = 0.0f;
    r0 = t2;
    if (((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)) != 0) {
        switch (r4) {
            case 0: goto L_1693b4;
            case 1: goto L_1693bc;
            case 2: goto L_1693c4;
            case 3: goto L_1693cc;
            case 4: goto L_1693d4;
            case 5: goto L_1693dc;
            case 6: goto L_1693ec;
            case 7: goto L_1693e4;
        }
        goto L_1693ec;
    L_1693b4:
        r0 = 0;
        goto L_1693f0;
    L_1693bc:
        r0 = 1;
        goto L_1693f0;
    L_1693c4:
        r0 = 2;
        goto L_1693f0;
    L_1693cc:
        r0 = 3;
        goto L_1693f0;
    L_1693d4:
        r0 = 4;
        goto L_1693f0;
    L_1693dc:
        r0 = 5;
        goto L_1693f0;
    L_1693e4:
        r0 = 7;
        goto L_1693f0;
    L_1693ec:
        r0 = 6;
    L_1693f0:
        t3 = (u32)sub_1A76B4(r0, r5 + 0x28, r5 + 0x2c);
        t4 = (u32)HAND(Game_Alloc_B(0xf68));
        if (t4 != 0) { t5 = (u32)sub_208BD0(t4, 2, 0, 0, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r5 + 8) = ((t4 != 0) ? t5 : t4);
        t6 = (u32)HAND(Game_Alloc_B(0x20));
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        r4 = ((t6 == 0) ? 0 : r4);
        if (t6 != 0) {
            t7 = (u32)sub_20AA2C(r0, 1);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t7;
            r4 = t7;
        }
        t13 = vcall(*G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 4), 4, r4, 0);
        *G<u32>(r4 + 0x14) = 0x143090;
        *G<u32>(r4 + 0x1c) = r10;
        t15 = (u32)sub_296684(*G<u32>(r5 + 0xc), 0, 0, 0);
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_169478:
        t16 = (u32)sub_229D94(0, 0xc0000, 0x80);
        *G<u32>((r5 + (r4 << 2)) + 0x18) = t16;
        cnd_169478 = (r4 + 1) < 2;
        r0 = t16;
        r2 = 0;
        r1 = r5 + (r4 << 2);
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_169478) goto L_169478;
        *G<u8>(r5 + 0x30) = r9;
        r0 = 1;
    }
    return r0;
}

// 0x1694bc: machine-generated draft
GFUNC(0x1694bc, u32, sub_1694BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x31);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x4c);
        if (t2 == 0) { *G<u8>(r0 + 0x4c) = ((t2 == 0) ? 1 : t2); }
        r1 = ((t2 == 0) ? 1 : t2);
    }
    return r0;
}

// 0x1694dc: machine-generated draft
// not decompiled yet: sub_229D78, sub_2966CC
GFUNC(0x1694dc, u32, sub_1694DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t20{}, t5{}, t6{}, t9{};
    bool cnd_16955c{};
    u32 fl_169518a{}, fl_169518b{};
    t1 = *G<u8>(r0 + 0x31);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        if (t2 != 0) {
            t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r5 + 4);
        r1 = t6;
        r6 = 0;
        if (t6 != 0) {
            t9 = *G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 4);
            t12 = vcall(t9, 5, r1, *G<u32>(*G<u32>(t9) + 0x14), r3);
            t13 = *G<u32>(r5 + 4);
            fl_169518a = t13;
            fl_169518b = 0;
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
                t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r5 + 4) = r6;
        }
        t18 = (u32)sub_2966CC();
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_16955c:
        t19 = *G<u32>((r5 + (r4 << 2)) + 0x18);
        if (t19 != 0) { t20 = (u32)sub_229D78(0, t19); }
        cnd_16955c = (r4 + 1) < 2;
        r0 = ((t19 != 0) ? t20 : ((t19 != 0) ? 0x2ef7f8 : (r5 + (r4 << 2))));
        r1 = t19;
        r4 = r4 + 1;
        if (cnd_16955c) goto L_16955c;
        *G<u8>(r5 + 0x30) = r6;
    }
    return r0;
}

// 0x169784: machine-generated draft
// not decompiled yet: sub_20C998, sub_241AE8
GFUNC(0x169784, u32, sub_169784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t3{}, t5{}, t9{};
    u64 t13{};
    float t8{};
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r5 = r1;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u8>(*G<u32>(r4 + 0x14) + 0x34);
        r0 = t3;
        r7 = 1;
        if (t3 == 0) {
            t5 = (u32)sub_20C998(*G<u32>(r4 + 0x10));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_16984c;
        }
        *G<u8>(r4 + 0x32) = r7;
        if (r5 != 0) {
            *G<u16>(r5) = *G<u32>(r4 + 0x28);
            *G<u16>(r5 + 2) = *G<u32>(r4 + 0x2c);
            *G<u16>(r5 + 4) = 0x190;
            *G<u16>(r5 + 6) = 0xf0;
            t8 = *G<float>(r4 + 0x44);
            *G<u16>(r5 + 8) = ftos(-t8);
            *G<u16>(r5 + 0xa) = r6;
            r0 = ftos(-t8);
            r2 = 0x190;
            r1 = 0xf0;
            f0 = u2f(ftos(-t8));
        }
        t9 = (u32)sub_241AE8(0);
        t10 = *G<u32>(r4 + 0x10);
        t11 = *G<u32>(t10 + 4);
        t12 = *G<u32>((t10 + ((t11 - 1) << 2)) + 0x58);
        t13 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t12;
        t14 = ((u32)(t13 >> 32) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) - (((u32)(t13 >> 32) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) << 2);
        t15 = (t10 + (((t11 - 1) + ((t11 - 1) << 1)) << 2)) + ((t12 + t14) << 2);
        return *G<u32>(t15 + 0x14);
    }
L_16984c:
    return 0;
}

// 0x169858: machine-generated draft
GFUNC(0x169858, u32, sub_169858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2de9ac;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 1.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    return r0;
}

// 0x16a15c: machine-generated draft
GFUNC(0x16a15c, u32, sub_16A15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x16a984: machine-generated draft
// not decompiled yet: sub_1E107C, sub_1E109C, sub_1ED578, sub_1EDC50, sub_1EDCA8, sub_1EDFDC, sub_1F3F60
GFUNC(0x16a984, u32, sub_16A984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t31{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t57{}, t58{}, t59{}, t75{}, t76{}, t82{}, t83{}, t84{};
    bool cnd_16aaa8{}, cnd_16abcc{}, cnd_16ac50{}, cnd_16ad38{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r0;
    r5 = r1;
    r11 = 0x2ef478;
    r10 = 0;
    if ((r1 & 1) != 0) {
        t1 = (u32)HAND(Game_Alloc_B(0x3c));
        r5 = r1 ^ 1;
        r0 = t1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t1;
        r1 = 0;
        if (t1 != 0) {
            t2 = *G<u32>(r4 + 0x1c);
            t3 = *G<u32>(r4 + 0x28);
            t4 = *G<u32>(r4 + 0x24);
            *G<u16>(r8 + 4) = 0xd0;
            *G<u32>(r8 + 0x10) = t3;
            *G<u32>(r8 + 8) = t2;
            *G<u32>(r8 + 0xc) = t4;
            *G<u32>(r8) = 0x2df1d4;
            *G<u16>(r8 + 0x24) = 0;
            *G<u16>(r8 + 0x36) = 0;
            *G<u8>(r8 + 0x38) = ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r3));
            t6 = (u32)HAND(Object_Lookup(*G<u32>(r11), 0xd));
            *G<u32>(fr + 0) = t6;
            t8 = (u32)sub_1EDCA8(*G<u32>(r11));
            *G<u32>(fr + 4) = t8;
            t11 = (u32)sub_1EDC50(*G<u32>(r11));
            r0 = t11;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t11;
            r6 = 0;
            if (t11 > 0) {
            L_16aa30:
                t13 = (u32)sub_1F3F60(*G<u32>(r11), r6);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t13;
                if ((s32)t13 >= (s32)0) {
                    t15 = (u32)sub_1ED578(0, (u32)(u16)r7, r2);
                    r1 = 0;
                    r0 = t15;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t15 == 0) {
                        t16 = *G<u32>(fr + 0);
                        t17 = *G<u16>(r8 + 0x24);
                        *G<u16>(r8 + 0x24) = t17 + 1;
                        *G<u16>((r8 + (t17 << 1)) + 0x14) = (u32)(u16)r7;
                        r0 = t17 + 1;
                        r1 = r8 + (t17 << 1);
                        r2 = (u32)(u16)r7;
                        if (r7 != t16) {
                            t18 = *G<u32>(fr + 4);
                            r0 = t18;
                            if (r7 != t18) {
                                t19 = *G<u16>(r8 + 0x36);
                                *G<u16>(r8 + 0x36) = t19 + 1;
                                *G<u16>((r8 + (t19 << 1)) + 0x26) = r2;
                                r0 = r8 + (t19 << 1);
                                r10 = 1;
                                r1 = t19 + 1;
                            }
                        }
                    }
                }
                cnd_16aaa8 = (u32)(u16)(r6 + 1) < r9;
                r0 = r6 + 1;
                r6 = (u32)(u16)(r6 + 1);
                if (cnd_16aaa8) goto L_16aa30;
            }
            r1 = r8;
        }
        t20 = (u32)sub_1EDFDC(r4, r1);
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r5 & 2) != 0) {
        t21 = (u32)HAND(Game_Alloc_B(0x18));
        r5 = r5 ^ 2;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = ((t21 == 0) ? 0 : r8);
        if (t21 != 0) {
            t22 = *G<u32>(r4 + 0x24);
            t23 = *G<u32>(r4 + 0x1c);
            t24 = *G<u32>(r4 + 0x28);
            *G<u16>(r0 + 4) = 0xd1;
            *G<u32>(r0 + 0x10) = t24;
            *G<u32>(r0 + 8) = t23;
            *G<u32>(r0 + 0xc) = t22;
            *G<u32>(r0) = 0x2e0214;
            *G<u8>(r0 + 0x14) = ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r1));
            *G<u8>(r0 + 0x15) = r10;
            *G<u8>(r0 + 0x16) = 0;
            t26 = (u32)HAND(Object_Lookup(*G<u32>(r11), 0xd));
            t28 = (u32)sub_1EDCA8(*G<u32>(r11));
            t31 = (u32)sub_1EDC50(*G<u32>(r11));
            r8 = r0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r9 = t26;
            r10 = t28;
            r6 = 0;
            r0 = t31;
            if (t31 > 0) {
            L_16ab60:
                t33 = (u32)sub_1F3F60(*G<u32>(r11), r6);
                t35 = (u32)sub_1ED578(0, (u32)(u16)t33, 0);
                r0 = t35;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t33;
                if (t35 == 0) {
                    t36 = *G<u8>(r8 + 0x16);
                    r0 = t36;
                    if (t36 != 0) {
                        if (r7 == r9) {
                            if (r0 == 2) goto L_16abec;
                        }
                        if ((r7 == r10) && (r0 == 1)) goto L_16abec;
                    } else {
                        if (r7 == r9) { *G<u8>(r8 + 0x16) = ((r7 == r9) ? 1 : r0); }
                        if (r7 == r10) { *G<u8>(r8 + 0x16) = ((r7 == r10) ? 2 : ((r7 == r9) ? 1 : r0)); }
                        r0 = ((r7 == r10) ? 2 : ((r7 == r9) ? 1 : r0));
                    }
                }
                t38 = (u32)sub_1EDC50(*G<u32>(r11));
                cnd_16abcc = t38 > ((r6 + 1) & 0xff);
                r0 = t38;
                r6 = (r6 + 1) & 0xff;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_16abcc) goto L_16ab60;
                goto L_16abf4;
            L_16abec:
                *G<u8>(r8 + 0x16) = 3;
                r0 = 3;
            }
        }
    L_16abf4:
        t39 = (u32)sub_1EDFDC(r4, r8);
        r1 = r8;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r7 = 0x2e0478;
    if ((r5 & 4) != 0) {
        t41 = (u32)sub_1E109C();
        t43 = (u32)HAND(App_FlagPair(*G<u32>(r11), 0x103));
        r0 = 0;
        r1 = 0x2d0e43;
        r2 = 0;
        r3 = t43 & 0xff;
        r14 = 0;
        r5 = t41;
    L_16ac30:
        t44 = *G<u8>(r1 + r0);
        r2 = t44;
        if (t44 >= r5) {
            t45 = *G<u8>(r1 + (((r0 + r3) >= 6) ? 5 : (r0 + r3)));
            r0 = (((r0 + r3) >= 6) ? 5 : (r0 + r3));
            r5 = t45;
        } else {
            cnd_16ac50 = ((r0 + 1) & 0xff) < 6;
            r0 = (r0 + 1) & 0xff;
            if (cnd_16ac50) goto L_16ac30;
        }
        t46 = (u32)HAND(Game_Alloc_B(0x1c));
        r1 = 0;
        r0 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t46 == 0) goto L_16b140;
        t47 = *G<u32>(r4 + 0x28);
        t48 = *G<u32>(r4 + 0x1c);
        t49 = *G<u32>(r4 + 0x24);
        *G<u16>(r0 + 4) = 0xd3;
        *G<u32>(r0 + 0x10) = t47;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 8) = t48;
        *G<u32>(r0 + 0xc) = t49;
        *G<u8>(r0 + 0x14) = 1;
        r3 = t47;
        r2 = t48;
        r6 = t49;
        r12 = 0xd3;
        r8 = r0 + 8;
        r1 = 1;
    } else {
        r1 = 0x2e0304;
        r8 = 0x2e030c;
        if ((r5 & 8) != 0) {
            t51 = (u32)sub_1E107C();
            r0 = t51;
            r5 = r5 ^ 8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t51;
            if (t51 < 6) {
                t52 = (u32)HAND(App_Counter(1));
                r0 = t52;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = ((t52 == 5) ? 1 : r9);
                if (t52 == 5) goto L_16ace8;
            }
            r9 = 0;
        L_16ace8:
            if (r6 < 8) {
                t53 = (u32)HAND(App_Counter(2));
                r0 = ((t53 == 5) ? 1 : t53);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t53 == 5) goto L_16ad08;
            }
            r0 = 0;
        L_16ad08:
            r2 = 0x2d0e40;
            r3 = (r0 + r9) & 0xff;
            r0 = 0;
        L_16ad18:
            t54 = *G<u8>(r2 + r0);
            r1 = t54;
            if (t54 >= r6) {
                t55 = *G<u8>(r2 + (((r0 + r3) >= 3) ? 2 : (r0 + r3)));
                r0 = (((r0 + r3) >= 3) ? 2 : (r0 + r3));
                r6 = t55;
            } else {
                cnd_16ad38 = ((r0 + 1) & 0xff) < 3;
                r0 = (r0 + 1) & 0xff;
                if (cnd_16ad38) goto L_16ad18;
            }
            t56 = (u32)HAND(Game_Alloc_B(0x20));
            r1 = 0;
            r0 = t56;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t56 != 0) {
                t57 = *G<float>(r4 + 0x1c);
                t58 = *G<float>(r4 + 0x24);
                t59 = *G<float>(r4 + 0x28);
                *G<u16>(r0 + 4) = 0xd2;
                *G<float>(r0 + 8) = t57;
                *G<float>(r0 + 0xc) = t58;
                *G<float>(r0 + 0x10) = t59;
                *G<u32>(r0) = r8;
                *G<u8>(r0 + 0x14) = 1;
                *G<u32>(r0 + 0x18) = r6;
                *G<u8>(r0 + 0x1c) = ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r1));
                f1 = t57;
                f0 = t58;
                f2 = t59;
                r3 = 0xd2;
                r2 = 1;
                r1 = ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r1));
            }
            t60 = (u32)sub_1EDFDC(r4, r0);
            r1 = r0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t60;
        }
        if ((r5 & 0x40) == 0) goto L_16adfc;
        t61 = (u32)HAND(Game_Alloc_B(0x1c));
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 == 0) goto L_16b140;
        t62 = *G<u32>(r4 + 0x1c);
        t63 = *G<u32>(r4 + 0x24);
        t64 = *G<u32>(r4 + 0x28);
        *G<u16>(r0 + 4) = 0xd3;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 8) = t62;
        *G<u32>(r0 + 0xc) = t63;
        *G<u32>(r0 + 0x10) = t64;
        *G<u8>(r0 + 0x14) = 2;
        r3 = t63;
        r2 = t62;
        r6 = t64;
        r1 = r0 + 8;
        r12 = 2;
        r5 = 3;
    }
    *G<u32>(r0 + 0x18) = r5;
    goto L_16b140;
L_16adfc:
    if ((r5 & 0x20) != 0) {
        t65 = (u32)HAND(Game_Alloc_B(0x1c));
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t65 == 0) goto L_16b140;
        t66 = *G<u32>(r4 + 0x28);
        t67 = *G<u32>(r4 + 0x1c);
        t68 = *G<u32>(r4 + 0x24);
        *G<u16>(r0 + 4) = 0xd3;
        *G<u32>(r0 + 0x10) = t66;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 8) = t67;
        *G<u32>(r0 + 0xc) = t68;
        *G<u8>(r0 + 0x14) = 2;
        r1 = r0 + 8;
        r5 = t67;
        r12 = t68;
        r6 = 0xd3;
        r3 = 2;
        r2 = 2;
    } else {
        if ((r5 & 0x10) != 0) {
            t69 = (u32)HAND(Game_Alloc_B(0x1c));
            r0 = t69;
            r1 = t69;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t69 != 0) {
                t70 = *G<u32>(r4 + 0x28);
                t71 = *G<u32>(r4 + 0x1c);
                t72 = *G<u32>(r4 + 0x24);
                *G<u16>(r1 + 4) = 0xd3;
                *G<u32>(r1 + 0x10) = t70;
                *G<u32>(r1) = r7;
                *G<u32>(r1 + 8) = t71;
                *G<u32>(r1 + 0xc) = t72;
                *G<u8>(r1 + 0x14) = 2;
                *G<u32>(r1 + 0x18) = 1;
                r0 = r1 + 8;
                r2 = t71;
                r6 = t72;
                r3 = 0xd3;
                r5 = 2;
                r12 = 1;
            }
            return sub_1EDFDC(r4, r1);
        }
        if ((r5 & 0x100) == 0) goto L_16af00;
        t73 = (u32)HAND(Game_Alloc_B(0x1c));
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t73 == 0) goto L_16b140;
        t74 = *G<u32>(r4 + 0x24);
        t75 = *G<float>(r4 + 0x1c);
        t76 = *G<float>(r4 + 0x28);
        *G<u16>(r0 + 4) = 0xd3;
        *G<float>(r0 + 8) = t75;
        *G<u32>(r0 + 0xc) = t74;
        *G<float>(r0 + 0x10) = t76;
        *G<u32>(r0) = r7;
        *G<u8>(r0 + 0x14) = 2;
        r3 = t74;
        f1 = t75;
        f0 = t76;
        r12 = 0xd3;
        r1 = 2;
        r2 = 3;
    }
    *G<u32>(r0 + 0x18) = r2;
    goto L_16b140;
L_16af00:
    if ((r5 & 0x80) != 0) {
        t77 = (u32)HAND(Game_Alloc_B(0x1c));
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t77 == 0) goto L_16b140;
        t78 = *G<u32>(r4 + 0x1c);
        t79 = *G<u32>(r4 + 0x28);
        t80 = *G<u32>(r4 + 0x24);
        *G<u16>(r0 + 4) = 0xd3;
        *G<u32>(r0 + 0x10) = t79;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 8) = t78;
        *G<u32>(r0 + 0xc) = t80;
        *G<u8>(r0 + 0x14) = 2;
        *G<u32>(r0 + 0x18) = 2;
        r1 = t78;
        r3 = t79;
        r5 = t80;
        r6 = r0 + 8;
        r2 = 2;
    } else {
        if ((r5 & 0x200) != 0) {
            t81 = (u32)HAND(Game_Alloc_B(0x1c));
            r0 = t81;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t81 == 0) goto L_16b140;
            t82 = *G<float>(r4 + 0x1c);
            t83 = *G<float>(r4 + 0x24);
            t84 = *G<float>(r4 + 0x28);
            *G<u16>(r0 + 4) = 0xd3;
            *G<float>(r0 + 8) = t82;
            *G<float>(r0 + 0xc) = t83;
            *G<float>(r0 + 0x10) = t84;
            *G<u32>(r0) = r7;
            *G<u8>(r0 + 0x14) = 3;
            *G<u32>(r0 + 0x18) = 0;
            r5 = r4 + 0x24;
            f2 = t82;
            r3 = r0 + 0xc;
            f0 = t83;
            f1 = t84;
            r1 = 3;
            r2 = 0;
        } else {
            if ((r5 & 0x400) != 0) {
                t85 = (u32)HAND(Game_Alloc_B(0x1c));
                r0 = t85;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t85 == 0) goto L_16b140;
                t86 = *G<u32>(r4 + 0x1c);
                t87 = *G<u32>(r4 + 0x24);
                t88 = *G<u32>(r4 + 0x28);
                *G<u16>(r0 + 4) = 0xd3;
                *G<u32>(r0 + 8) = t86;
                *G<u32>(r0) = r7;
                *G<u32>(r0 + 0xc) = t87;
                *G<u32>(r0 + 0x10) = t88;
                *G<u8>(r0 + 0x14) = 6;
                *G<u32>(r0 + 0x18) = 0;
                r3 = t87;
                r6 = t86;
                r12 = t88;
                r5 = r0 + 0xc;
                r2 = 6;
                r1 = 0;
            } else {
                if ((r5 & 0x800) != 0) {
                    t89 = (u32)HAND(Game_Alloc_B(0x1c));
                    r0 = t89;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t89 == 0) goto L_16b140;
                    t90 = *G<u32>(r4 + 0x28);
                    t91 = *G<u32>(r4 + 0x1c);
                    t92 = *G<u32>(r4 + 0x24);
                    *G<u16>(r0 + 4) = 0xd3;
                    *G<u32>(r0 + 0x10) = t90;
                    *G<u32>(r0) = r7;
                    *G<u32>(r0 + 8) = t91;
                    *G<u32>(r0 + 0xc) = t92;
                    *G<u8>(r0 + 0x14) = 4;
                    *G<u32>(r0 + 0x18) = 0;
                    r2 = r0 + 8;
                    r5 = t91;
                    r12 = t92;
                    r6 = 0xd3;
                    r1 = 4;
                    r3 = 0;
                } else {
                    if ((r5 & 0x1000) != 0) {
                        t93 = (u32)HAND(Game_Alloc_B(0x20));
                        r5 = r5 ^ 0x1000;
                        r0 = t93;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t93 != 0) {
                            t94 = *G<u32>(r4 + 0x1c);
                            t95 = *G<u32>(r4 + 0x24);
                            t96 = *G<u32>(r4 + 0x28);
                            *G<u16>(r0 + 4) = 0xd2;
                            *G<u32>(r0) = r8;
                            *G<u32>(r0 + 8) = t94;
                            *G<u32>(r0 + 0xc) = t95;
                            *G<u32>(r0 + 0x10) = t96;
                            *G<u8>(r0 + 0x14) = 7;
                            *G<u32>(r0 + 0x18) = 0;
                            *G<u8>(r0 + 0x1c) = ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r3));
                            r6 = t95;
                            r1 = t94;
                            r9 = t96;
                            r7 = r0 + 8;
                            r2 = 7;
                            r12 = 0;
                            r3 = ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r3));
                        }
                        t97 = (u32)sub_1EDFDC(r4, r0);
                        r1 = r0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t97;
                    }
                    if ((r5 & 0x2000) != 0) {
                        t98 = (u32)HAND(Game_Alloc_B(0x14));
                        r5 = r5 ^ 0x2000;
                        r0 = t98;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t98 != 0) {
                            t99 = *G<u32>(r4 + 0x1c);
                            t100 = *G<u32>(r4 + 0x20);
                            t101 = *G<u32>(r4 + 0x24);
                            *G<u16>(r0 + 4) = 2;
                            *G<u32>(r0) = 0x2df5dc;
                            *G<u32>(r0 + 8) = t99;
                            *G<u32>(r0 + 0xc) = t100;
                            *G<u32>(r0 + 0x10) = t101;
                            r1 = t99;
                            r12 = 0x2df5dc;
                            r2 = t100;
                            r3 = t101;
                            r6 = r0 + 8;
                        }
                        t102 = (u32)sub_1EDFDC(r4, r0);
                        r1 = r0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t102;
                    }
                    if ((r5 & 0x4000) == 0) goto L_16b154;
                    t103 = (u32)HAND(Game_Alloc_B(0x18));
                    r0 = t103;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t103 != 0) {
                        t104 = *G<u32>(r4 + 0x1c);
                        t105 = *G<u32>(r4 + 0x20);
                        t106 = *G<u32>(r4 + 0x24);
                        *G<u16>(r0 + 4) = 0x94;
                        *G<u32>(r0) = 0x2dfdfc;
                        *G<u32>(r0 + 8) = t104;
                        *G<u32>(r0 + 0xc) = t105;
                        *G<u32>(r0 + 0x10) = t106;
                        r1 = t104;
                        r12 = 0x2dfdfc;
                        r2 = t105;
                        r3 = t106;
                        r5 = r0 + 8;
                    }
                }
            }
        }
    }
L_16b140:
    return sub_1EDFDC(r4, r0);
L_16b154:
    return r0;
}

// 0x16b2bc: machine-generated draft
GFUNC(0x16b2bc, u32, sub_16B2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(NodeOwner_SetVisible(*G<u32>(r0), 0));
}

// 0x16b2c8: machine-generated draft
// not decompiled yet: sub_17D8A0
GFUNC(0x16b2c8, u32, sub_16B2C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r4 + 0xc) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(*G<u32>(r4) + 0x14);
    t6 = (u32)sub_17D8A0(*G<u32>(0x2ef830), t4);
    *G<u32>(r4) = r5;
    return t6;
}

// 0x16b8b8: machine-generated draft
// not decompiled yet: sub_1E80F4, sub_1E811C, sub_1E814C, sub_1ED578, sub_1ED958, sub_1EDCA8, sub_1F293C
GFUNC(0x16b8b8, u32, sub_16B8B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t3{}, t4{}, t6{}, t9{};
    t1 = (u32)sub_1F293C(r0 + 4);
    *G<u8>(t1 + 0x34) = 0;
    *G<u8>(t1 + 0x36) = 1;
    *G<u32>(t1 - 4) = r1;
    t3 = (u32)sub_1ED578(0, r1, 0);
    r5 = r1;
    r0 = t3;
    r2 = 0;
    r14 = 0;
    r4 = t1 - 4;
    r6 = 0x2ef478;
    r7 = 0;
    r3 = 0;
    r1 = 0;
    if ((t3 + 1) != 0) {
        t4 = (u32)sub_1E814C(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x39) = t4;
        t6 = (u32)sub_1E811C(0, r5);
        *G<u8>(r4 + 0x3b) = t6;
        t9 = (u32)sub_1EDCA8(*G<u32>(r6));
        t11 = *G<u32>(r4);
        *G<u8>(r4 + 0x3c) = ((t9 != t11) ? 0 : ((t9 == t11) ? 1 : t9));
        t13 = (u32)sub_1E80F4(*G<u32>(r6), r5, r4 + 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_1ED958(*G<u32>(r6), r5);
        *G<u8>(r4 + 0x3a) = t15;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u8>(r4 + 0x39) = r7;
        *G<u8>(r4 + 0x3b) = r7;
        *G<u8>(r4 + 0x3c) = r7;
    }
    return r4;
}

// 0x16b96c: machine-generated draft
// not decompiled yet: sub_1E0B50
GFUNC(0x16b96c, u32, sub_16B96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1E0B50(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
}

// 0x16b970: machine-generated draft
// not decompiled yet: sub_1E0A60, sub_1E0B50, sub_1E0C74
GFUNC(0x16b970, u32, sub_16B970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 8);
    if (t1 == 0) return r0;
    r1 = t1;
    r5 = 0x2ef478;
    r4 = r0;
    if (r1 != 0xfb) {
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_1E0A60(*G<u32>(r5), r1, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t3;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 8);
    t6 = (u32)HAND(App_FlagPair(*G<u32>(r5), t4));
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        return sub_1E0B50(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    return sub_1E0C74(r4, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
}

// 0x16bb14: machine-generated draft
// not decompiled yet: sub_1E0A0C, sub_1ED578, sub_29D690, sub_29F0C0
GFUNC(0x16bb14, u32, sub_16BB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_16bbd0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x474);
    t2 = *G<u32>(r0 + 0x478);
    *G<u32>(fr + 0) = 0;
    r2 = 0;
    r6 = r0;
    r4 = t2;
    r10 = t2 + r1;
    r0 = t1;
    if ((s32)t1 <= (s32)(t2 + r1)) {
        *G<u32>(fr + 0) = 1;
        r10 = r0;
        r0 = 1;
    }
    r11 = (((s32)r4 < (s32)r10) ? 0x2ef478 : r11);
    if ((s32)r4 < (s32)r10) {
    L_16bb54:
        t3 = *G<u32>(r6 + 0x3c);
        t4 = *G<u32>((r6 + ((r4 + (r4 << 1)) << 3)) + 0x30c);
        r0 = t3;
        r5 = (r6 + ((r4 + (r4 << 1)) << 3)) + 0x30c;
        r7 = t4;
        r9 = t4;
        if (t3 == t4) {
            t5 = *G<u32>(r6 + 0x484);
            t7 = (u32)sub_1ED578(0, (u32)(u16)t5, r2);
            r9 = t5;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t7 + 1) == 0) goto L_16bbd0;
        }
        t8 = *G<u32>((r6 + (r7 << 2)) + 0x88);
        r8 = r6 + (r7 << 2);
        r0 = t8;
        if (t8 == 0) {
            t9 = (u32)HAND(Game_Alloc_B(0xe0));
            if (t9 != 0) { t10 = (u32)sub_29F0C0(t9, r6); }
            *G<u32>(r8 + 0x88) = ((t9 != 0) ? t10 : t9);
            r0 = ((t9 != 0) ? t10 : t9);
            r1 = r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = (u32)(s32)*G<s8>(r5 + 0x14);
        t12 = (u32)sub_29D690(r0, r9, r5 + 4, t11, f0, f1, 0, 0, f2, f3);
        t13 = *G<u32>(r5 + 0x10);
        t15 = (u32)sub_1E0A0C(*G<u32>(r8 + 0x88), t13);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t15;
        r14 = 0;
    L_16bbd0:
        cnd_16bbd0 = (s32)(r4 + 1) < (s32)r10;
        r4 = r4 + 1;
        if (cnd_16bbd0) goto L_16bb54;
    }
    *G<u32>(r6 + 0x478) = r10;
    return *G<u32>(fr + 0);
}

// 0x16bd7c: machine-generated draft
// not decompiled yet: sub_1624BC, sub_16BB14, sub_16BBEC, sub_16C668, sub_16C7E8, sub_16C8DC, sub_1E0254, sub_1E059C, sub_1E0678, sub_1E0724, sub_1E08F0, sub_1E09C4, sub_1F3218, sub_1F3C04, sub_1FB164, sub_1FCA48, sub_20BDE8, sub_29D600, sub_29FA9C, sub_29FAB4
GFUNC(0x16bd7c, u32, sub_16BD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t100{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t44{}, t46{}, t47{}, t5{}, t50{}, t53{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t27{}, t41{}, t42{}, t43{};
    bool cnd_16bf78{}, cnd_16bf98{}, cnd_16c0d0{}, cnd_16c11c{}, cnd_16c170{}, cnd_16c19c{}, cnd_16c25c{}, cnd_16c298{};
    u32 fl_16bf68a{}, fl_16bf68b{}, fl_16c244a{}, fl_16c244b{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u8>(r0 + 0x4bc);
    r4 = r0;
    r6 = 1;
    r7 = 0;
    f16 = f0;
    f18 = 0.30000001192092896f;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0x4bd);
        r0 = t2;
        if (t2 == 2) goto L_16c244;
        t3 = *G<u8>(r4 + 0x34);
        r0 = t3;
        if (t3 != 1) {
            r5 = 0xffffffff;
            if (r0 == 2) goto L_16be2c;
            t4 = *G<u32>(r4 + 0xc);
            r0 = t4;
            if ((s32)t4 < (s32)0) goto L_16c244;
            t5 = *G<u32>(r4 + 4);
            r1 = t5;
            if (t5 == r0) goto L_16c244;
            *G<u32>(r4 + 4) = r0;
            t6 = (u32)sub_20BDE8(r4 + 0x70, r4 + 0x18);
            t8 = (u32)sub_20BDE8(r4 + 0x7c, r4 + 0x24);
            t9 = xr.r1;
            t11 = (u32)sub_29FAB4(*G<u32>(r4 + 0x4c0));
            r1 = t9;
            r0 = t11;
            r2 = 0;
            r14 = 0;
            if (t11 == 0) goto L_16be78;
            goto L_16be98;
        }
        *G<u8>(r4 + 0x34) = r7;
        t12 = (u32)sub_16C8DC(r4);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_16be48;
    L_16be2c:
        *G<u8>(r4 + 0x34) = r7;
        t13 = *G<u32>(r4 + 0x38);
        t15 = (u32)sub_16C668(r4, t13, *G<u32>(r4 + 0x3c));
        *G<u32>(r4 + 0x38) = r5;
        *G<u32>(r4 + 0x3c) = r5;
        r1 = 0;
        r2 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
    }
L_16be48:
    t16 = *G<u8>(r4 + 0x4bc);
    r0 = t16;
    if (t16 == 1) goto L_16be9c;
    r1 = r4 + 0x47c;
    if (r0 == 2) goto L_16c0d0;
    if (r0 == 3) goto L_16c140;
    if (r0 == 4) goto L_16c1c8;
    goto L_16c244;
L_16be78:
    t17 = *G<u8>(r4 + 0x4bd);
    r0 = t17;
    if (t17 != 1) {
        t19 = (u32)sub_1E0724(*G<u32>(r4 + 0x4c0), 3, 0, 0, f18);
        *G<u32>(r4 + 0x304) = r5;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_16be98:
    *G<u8>(r4 + 0x4bc) = r6;
L_16be9c:
    t21 = (u32)sub_29FA9C(*G<u32>(r4 + 0x4c0));
    r0 = t21;
    r1 = 0;
    r14 = 0;
    if (t21 != 0) goto L_16c244;
    t23 = *G<u32>((r4 + (*G<u32>(r4 + 0x6c) << 2)) + 0x40);
    r0 = t23;
    f19 = 1.0f;
    f20 = 0.0f;
    r2 = r4 + 0x7c;
    if (t23 != 0) {
        t24 = *G<u32>(r0 + 0x30);
        t25 = *G<u32>(r0 + 0x10);
        *G<u32>(fr + 0xc) = *G<u32>(t25 + 0x14);
        t27 = *G<float>(t25 + 0x18);
        *G<float>(fr + 0x10) = t27;
        *G<u32>(fr + 0x14) = *G<u32>(t25 + 0x1c);
        *G<float>(fr + 0x10) = t27 - 0.009999999776482582f;
        t29 = (u32)sub_1FCA48(fr + 0x3c, fr + 0xc, r2);
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x10);
        t32 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x38) = t32;
        *G<u32>(fr + 4) = r7;
        t33 = (u32)sub_1E0678(t24, fr + 0x30, fr + 0x3c, 1, f18, f20, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t34 = (u32)sub_1F3218(t24, 1, 0, 0, f19, f20, 0, 0, f18, f20);
        r5 = t24;
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t35 = *G<u32>(r4 + 0x300);
    fl_16bf68a = t35;
    fl_16bf68b = 0;
    r0 = t35;
    f17 = 0.10000000149011612f;
    if ((s32)t35 >= (s32)0) {
        if (fl_16bf68a == fl_16bf68b) { t36 = *G<u32>(r4 + 8); }
        t37 = ((fl_16bf68a != fl_16bf68b) ? ((((fl_16bf68a == fl_16bf68b) ? t36 : r0) << 4) - ((fl_16bf68a == fl_16bf68b) ? t36 : r0)) : r1);
        t38 = ((fl_16bf68a != fl_16bf68b) ? 0xf : ((fl_16bf68a == fl_16bf68b) ? t36 : r0)) + ((fl_16bf68a != fl_16bf68b) ? (t37 - 7) : ((fl_16bf68a == fl_16bf68b) ? 0 : r5));
        cnd_16bf78 = (s32)((fl_16bf68a != fl_16bf68b) ? (t37 - 7) : ((fl_16bf68a == fl_16bf68b) ? 0 : r5)) >= (s32)t38;
        r0 = ((fl_16bf68a != fl_16bf68b) ? 0xf : ((fl_16bf68a == fl_16bf68b) ? t36 : r0));
        r1 = t37;
        r5 = ((fl_16bf68a != fl_16bf68b) ? (t37 - 7) : ((fl_16bf68a == fl_16bf68b) ? 0 : r5));
        r6 = t38;
        if (!(cnd_16bf78)) {
        L_16bf98:
            t39 = *G<u32>((r4 + (r5 << 2)) + 0x88);
            if (t39 != 0) { t40 = (u32)sub_1E08F0(t39, 0, 0, 0, ((t39 != 0) ? f17 : f0)); }
            cnd_16bf98 = (s32)(r5 + 1) < (s32)r6;
            r0 = ((t39 != 0) ? t40 : t39);
            f0 = ((t39 != 0) ? f17 : f0);
            r5 = r5 + 1;
            if (cnd_16bf98) goto L_16bf98;
        }
    }
    t41 = *G<float>(r4 + 0x78);
    t42 = *G<float>(r4 + 0x70);
    t43 = *G<float>(r4 + 0x74);
    *G<float>(fr + 0x2c) = -t41;
    *G<float>(fr + 0x24) = -t42;
    *G<float>(fr + 0x28) = -t43;
    t44 = *G<u32>(r4 + 4);
    r0 = t44;
    f0 = -t41;
    r2 = fr + 0x24;
    f1 = -t42;
    f2 = -t43;
    if ((s32)t44 >= (s32)0) {
        t46 = *G<u32>(*G<u32>((r4 + (r0 << 2)) + 0x40) + 0x30);
        *G<float>(fr + 0x3c) = f20;
        *G<float>(fr + 0x40) = f20;
        *G<float>(fr + 0x44) = f20;
        t47 = (u32)sub_1FB164(fr + 0x30, fr + 0x3c, r2);
        t50 = (u32)sub_1F3C04(*G<u32>((r4 + (*G<u32>(r4 + 4) << 2)) + 0x40), fr + 0x30);
        t53 = (u32)HAND(NodeOwner_SetVisible(*G<u32>((r4 + (*G<u32>(r4 + 4) << 2)) + 0x40), 1));
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x44);
        t57 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0x48) = t57;
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0) = r7;
        t60 = (u32)sub_1E0678(t46, fr + 0x48, fr + 0x10, 3, f18, f20, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t61 = (u32)sub_1F3218(t46, 3, 0, 0, f20, f19, 0, 0, f18, f20);
        r0 = t61;
        f17 = f20;
        r1 = 0;
        r5 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x4bc) = 2;
    r0 = 2;
    goto L_16c244;
L_16c0d0:
    t62 = *G<u32>(r4 + 0x300);
    if (t62 == 0) { t63 = *G<u32>(r4 + 8); }
    t64 = ((t62 != 0) ? (((t62 == 0) ? 0 : ((t62 != 0) ? ((t62 << 4) - t62) : t62)) - 7) : ((t62 == 0) ? 0 : ((t62 != 0) ? ((t62 << 4) - t62) : t62)));
    cnd_16c0d0 = (s32)t64 >= (s32)(((t62 != 0) ? 0xf : ((t62 == 0) ? t63 : r1)) + t64);
    r0 = t64;
    r2 = ((t62 != 0) ? 0xf : ((t62 == 0) ? t63 : r1)) + t64;
    r1 = ((t62 != 0) ? 0xf : ((t62 == 0) ? t63 : r1));
    if (!(cnd_16c0d0)) {
    L_16c0f8:
        t65 = *G<u32>((r4 + (r0 << 2)) + 0x88);
        r1 = t65;
        if (t65 != 0) {
            if (r0 < 0x9e) {
                t66 = *G<u32>(r1);
                r1 = t66;
                if (t66 != 0) goto L_16c244;
            }
        }
        cnd_16c11c = (s32)(r0 + 1) < (s32)r2;
        r0 = r0 + 1;
        if (cnd_16c11c) goto L_16c0f8;
    }
    t68 = (u32)sub_16C7E8(r4, *G<u32>(r4 + 4));
    *G<u32>(r4 + 0x47c) = r7;
    r1 = 0;
    r0 = 3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16c1c0;
L_16c140:
    t69 = *G<u32>(r4 + 0x47c);
    if ((s32)t69 > (s32)0) { *G<u32>(r1) = (((s32)t69 > (s32)0) ? (t69 - 1) : t69); }
    r0 = (((s32)t69 > (s32)0) ? (t69 - 1) : t69);
    if ((s32)t69 > (s32)0) goto L_16c244;
    *G<u32>(r4 + 0x47c) = r6;
    t70 = (u32)sub_16BB14(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_16c244;
    t71 = *G<u32>(r4 + 4);
    if (t71 == 0) { t72 = *G<u32>(r4 + 8); }
    t73 = ((t71 != 0) ? ((((t71 == 0) ? t72 : t71) << 4) - ((t71 == 0) ? t72 : t71)) : r1);
    t74 = ((t71 != 0) ? 0xf : ((t71 == 0) ? t72 : t71)) + ((t71 != 0) ? (t73 - 7) : ((t71 == 0) ? 0 : r5));
    cnd_16c170 = (s32)((t71 != 0) ? (t73 - 7) : ((t71 == 0) ? 0 : r5)) >= (s32)t74;
    r0 = ((t71 != 0) ? 0xf : ((t71 == 0) ? t72 : t71));
    f17 = f18;
    r1 = t73;
    r5 = ((t71 != 0) ? (t73 - 7) : ((t71 == 0) ? 0 : r5));
    r6 = t74;
    if (!(cnd_16c170)) {
    L_16c19c:
        t75 = *G<u32>((r4 + (r5 << 2)) + 0x88);
        if (t75 != 0) { t76 = (u32)sub_29D600(t75, 0, 0, 0, ((t75 != 0) ? f17 : f0)); }
        cnd_16c19c = (s32)(r5 + 1) < (s32)r6;
        r0 = ((t75 != 0) ? t76 : t75);
        f0 = ((t75 != 0) ? f17 : f0);
        r5 = r5 + 1;
        if (cnd_16c19c) goto L_16c19c;
    }
    r0 = 4;
L_16c1c0:
    *G<u8>(r4 + 0x4bc) = r0;
    goto L_16c244;
L_16c1c8:
    t77 = *G<u32>(r4 + 4);
    r0 = t77;
    if ((s32)t77 >= (s32)0) {
        t78 = *G<u32>((r4 + (r0 << 2)) + 0x40);
        r0 = t78;
        if (t78 != 0) {
            t80 = (u32)sub_1E09C4(*G<u32>(r0 + 0x30));
            r0 = t80;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t80 != 0) goto L_16c244;
        }
    }
    t81 = *G<u32>(r4 + 0x6c);
    r0 = t81;
    if ((s32)t81 >= (s32)0) {
        t83 = (u32)HAND(NodeOwner_SetVisible(*G<u32>((r4 + (r0 << 2)) + 0x40), 0));
        r0 = t83;
        r1 = 0;
        r14 = 0;
    }
    t84 = *G<u8>(r4 + 0x4bd);
    t85 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 0x6c) = t85;
    r1 = t84;
    r0 = t85;
    if (t84 != 1) {
        if (r0 == 0) goto L_16c280;
    }
    t86 = *G<u32>(r4 + 0x304);
    if ((s32)t86 >= (s32)0) { t87 = (u32)sub_1E059C((((s32)t86 >= (s32)0) ? r4 : r0), t86); }
    r1 = t86;
    r0 = (((s32)t86 >= (s32)0) ? t87 : (((s32)t86 >= (s32)0) ? r4 : r0));
L_16c240:
    *G<u8>(r4 + 0x4bc) = r7;
L_16c244:
    t88 = (u32)sub_16BBEC(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t89 = *G<u32>(r4 + 0x300);
    fl_16c244a = t89;
    fl_16c244b = 0;
    r0 = t89;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t89 < (s32)0) goto L_16c2b8;
    if (fl_16c244a == fl_16c244b) { t90 = *G<u32>(r4 + 8); }
    t91 = ((fl_16c244a != fl_16c244b) ? ((((fl_16c244a == fl_16c244b) ? t90 : r0) << 4) - ((fl_16c244a == fl_16c244b) ? t90 : r0)) : r1);
    t92 = ((fl_16c244a != fl_16c244b) ? 0xf : ((fl_16c244a == fl_16c244b) ? t90 : r0)) + ((fl_16c244a != fl_16c244b) ? (t91 - 7) : ((fl_16c244a == fl_16c244b) ? 0 : r5));
    cnd_16c25c = (s32)((fl_16c244a != fl_16c244b) ? (t91 - 7) : ((fl_16c244a == fl_16c244b) ? 0 : r5)) < (s32)t92;
    r0 = ((fl_16c244a != fl_16c244b) ? 0xf : ((fl_16c244a == fl_16c244b) ? t90 : r0));
    r1 = t91;
    r5 = ((fl_16c244a != fl_16c244b) ? (t91 - 7) : ((fl_16c244a == fl_16c244b) ? 0 : r5));
    r6 = t92;
    if (cnd_16c25c) goto L_16c298;
    goto L_16c2b8;
L_16c280:
    t93 = (u32)sub_1E059C(r4, 0);
    r1 = 0;
    r0 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16c240;
L_16c298:
    t94 = *G<u32>((r4 + (r5 << 2)) + 0x88);
    if (t94 != 0) { t95 = (u32)sub_1E0254(t94, 0, 0, 0, ((t94 != 0) ? f16 : f0), f1, 0, 0, f2, f3); }
    cnd_16c298 = (s32)(r5 + 1) < (s32)r6;
    r0 = ((t94 != 0) ? t95 : t94);
    f0 = ((t94 != 0) ? f16 : f0);
    r5 = r5 + 1;
    if (cnd_16c298) goto L_16c298;
L_16c2b8:
    t96 = *G<u32>(r4 + 0x480);
    if (t96 != 0) { t97 = (u32)sub_1E0254(t96, 0, 0, 0, ((t96 != 0) ? f16 : f0), f1, 0, 0, f2, f3); }
    t98 = *G<u32>(r4 + 0x4ac);
    if (t98 != 0) { t99 = (u32)sub_1E0254(t98, 0, 0, 0, ((t98 != 0) ? f16 : ((t96 != 0) ? f16 : f0)), f1, 0, 0, f2, f3); }
    t100 = *G<u32>(r4 + 0x4c0);
    r0 = t100;
    f0 = ((t98 != 0) ? f16 : ((t96 != 0) ? f16 : f0));
    if (t100 != 0) {
        return sub_1624BC(r0, 0, 0, 0, f16);
    }
    return r0;
}

// 0x16c304: machine-generated draft
// not decompiled yet: sub_1622DC, sub_29EF6C
GFUNC(0x16c304, u32, sub_16C304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_1622DC(*G<u32>(r0 + 0x4c0), 0, 0, 0, 0.4000000059604645f);
    t3 = *G<u32>(r0 + 0x4b8);
    t4 = *G<u32>(r0 + 0x304);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((s32)t3 >= (s32)0) {
        t5 = *G<u32>((r4 + (r0 << 2)) + 0x88);
        if (t5 != 0) { *G<u32>(r4 + 0x4b8) = ((t5 != 0) ? 0xffffffff : r2); }
        r0 = t5;
        r2 = ((t5 != 0) ? 0xffffffff : r2);
    }
    r0 = r4;
    if (r1 < 0x9e) {
        t6 = *G<u32>(r0 + 0x484);
        if (t6 == r1) { t7 = *G<u32>(r4 + 0x480); }
        if (t6 != r1) { t8 = *G<u32>(((t6 == r1) ? t7 : ((t6 != r1) ? (r4 + (r1 << 2)) : r0)) + 0x88); }
        t9 = ((t6 != r1) ? t8 : ((t6 == r1) ? t7 : ((t6 != r1) ? (r4 + (r1 << 2)) : r0)));
        if (t9 != 0) { *G<u32>(r4 + 0x4b8) = r1; }
        r3 = t6;
        r0 = t9;
    }
    t10 = *G<u32>(r4 + 0x304);
    r0 = t10;
    if (t10 < 0x9e) {
        t11 = *G<u32>(r4 + 0x484);
        if (t11 == r0) { t12 = *G<u32>(r4 + 0x480); }
        if (t11 != r0) { t13 = *G<u32>(((t11 == r0) ? t12 : ((t11 != r0) ? (r4 + (r0 << 2)) : r0)) + 0x88); }
        t14 = ((t11 != r0) ? t13 : ((t11 == r0) ? t12 : ((t11 != r0) ? (r4 + (r0 << 2)) : r0)));
        r1 = t11;
        r0 = t14;
        if (t14 != 0) {
            return sub_29EF6C(r0, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x16c3a0: machine-generated draft
// not decompiled yet: sub_1FB164
GFUNC(0x16c3a0, u32, sub_16C3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t14{}, t15{}, t5{};
    bool cnd_16c3a0{}, cnd_16c478{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    *G<float>(fr + 28) = f0;
    *G<float>(fr + 32) = f1;
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = *G<u32>(r0 + 8); }
    t3 = ((t1 != 0) ? ((((t1 == 0) ? t2 : t1) << 4) - ((t1 == 0) ? t2 : t1)) : r1);
    t4 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1)) + ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    t5 = (((s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) < (s32)t4) ? 0.0f : f19);
    cnd_16c3a0 = (s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) >= (s32)t4;
    r6 = r3;
    r7 = r0;
    r10 = 0xffffffff;
    r11 = r1;
    f17 = f0;
    f16 = 0.0f;
    r4 = ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    r5 = t4;
    f19 = t5;
    r0 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1));
    r1 = t3;
    if (!(cnd_16c3a0)) {
    L_16c3f4:
        if (r4 != r6) {
            t6 = *G<u32>((r7 + (r4 << 2)) + 0x88);
            if (t6 != 0) { t7 = *G<u32>(t6); }
            if ((t6 != 0) && (((t6 != 0) ? t7 : r1) != 0)) { t8 = *G<u32>(t6 + 8); }
            t9 = (((t6 != 0) && (((t6 != 0) ? t7 : r1) != 0)) ? (r6 == (((t6 != 0) && (((t6 != 0) ? t7 : r1) != 0)) ? t8 : r9)) : ((t6 == 0) || (((t6 != 0) ? t7 : r1) == 0)));
            r8 = r7 + (r4 << 2);
            r0 = t6;
            r9 = (((t6 != 0) && (((t6 != 0) ? t7 : r1) != 0)) ? t8 : r9);
            r1 = ((t6 != 0) ? t7 : r1);
            if (t9 == 0) {
                t10 = (u32)sub_1FB164(fr + 0, r0 + 0xc, r11);
                t11 = *G<u32>(fr + 0x2c);
                t12 = subf_1FF378(fr + 0, t11);
                r1 = t11;
                r2 = 0;
                r0 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t12;
                if (!(f19 > t12)) {
                    t14 = subf_2ADB3C(*G<u32>(r8 + 0x88), 0, 0, 0, f0);
                    t15 = subf_203950(fr + 0);
                    t16 = ((((t14 + f17) * (t14 + f17)) - t15) > f19) && (((((t14 + f17) * (t14 + f17)) - t15) > f19) && ((((t14 + f17) * (t14 + f17)) - t15) > f16));
                    t17 = ((((t14 + f17) * (t14 + f17)) - t15) > f19) && (((((t14 + f17) * (t14 + f17)) - t15) > f19) && ((((t14 + f17) * (t14 + f17)) - t15) > f16));
                    r0 = 0;
                    r14 = 0;
                    f0 = ((t14 + f17) * (t14 + f17)) - t15;
                    f18 = (t14 + f17) * (t14 + f17);
                    f16 = ((t16 != 0) ? (((t14 + f17) * (t14 + f17)) - t15) : f16);
                    r10 = ((t17 != 0) ? r9 : r10);
                }
            }
        }
        cnd_16c478 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_16c478) goto L_16c3f4;
    }
    return r10;
}

// 0x16c49c: machine-generated draft
// not decompiled yet: sub_1FB164
GFUNC(0x16c49c, u32, sub_16C49C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t12{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t13{}, t5{};
    bool cnd_16c49c{}, cnd_16c55c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = *G<u32>(r0 + 8); }
    t3 = ((t1 != 0) ? ((((t1 == 0) ? t2 : t1) << 4) - ((t1 == 0) ? t2 : t1)) : r1);
    t4 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1)) + ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    t5 = (((s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) < (s32)t4) ? 0.0f : f19);
    cnd_16c49c = (s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) >= (s32)t4;
    r6 = r2;
    r7 = r0;
    r10 = 0xffffffff;
    r11 = r1;
    f18 = f0;
    f16 = 0.0f;
    r4 = ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    r5 = t4;
    f19 = t5;
    r0 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1));
    r1 = t3;
    if (!(cnd_16c49c)) {
    L_16c4ec:
        if (r4 != r6) {
            t6 = *G<u32>((r7 + (r4 << 2)) + 0x88);
            if (t6 != 0) { t7 = *G<u32>(t6); }
            if ((t6 != 0) && (((t6 != 0) ? t7 : r1) != 0)) { t8 = *G<u32>(t6 + 8); }
            t9 = (((t6 != 0) && (((t6 != 0) ? t7 : r1) != 0)) ? (r6 == (((t6 != 0) && (((t6 != 0) ? t7 : r1) != 0)) ? t8 : r9)) : ((t6 == 0) || (((t6 != 0) ? t7 : r1) == 0)));
            r8 = r7 + (r4 << 2);
            r0 = t6;
            r9 = (((t6 != 0) && (((t6 != 0) ? t7 : r1) != 0)) ? t8 : r9);
            r1 = ((t6 != 0) ? t7 : r1);
            if (t9 == 0) {
                t10 = subf_2ADB3C(r0, 0, 0, 0, f0);
                t12 = (u32)sub_1FB164(fr + 0, *G<u32>(r8 + 0x88) + 0xc, r11);
                t13 = subf_203950(fr + 0);
                t14 = ((((t10 + f18) * (t10 + f18)) - t13) > f19) && (((((t10 + f18) * (t10 + f18)) - t13) > f19) && ((((t10 + f18) * (t10 + f18)) - t13) > f16));
                t15 = ((((t10 + f18) * (t10 + f18)) - t13) > f19) && (((((t10 + f18) * (t10 + f18)) - t13) > f19) && ((((t10 + f18) * (t10 + f18)) - t13) > f16));
                r0 = 0;
                r14 = 0;
                f0 = ((t10 + f18) * (t10 + f18)) - t13;
                r2 = 0;
                r1 = 0;
                f17 = (t10 + f18) * (t10 + f18);
                r3 = 0;
                f16 = ((t14 != 0) ? (((t10 + f18) * (t10 + f18)) - t13) : f16);
                r10 = ((t15 != 0) ? r9 : r10);
            }
        }
        cnd_16c55c = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_16c55c) goto L_16c4ec;
    }
    return r10;
}

// 0x16c57c: machine-generated draft
// not decompiled yet: sub_29D8E8
GFUNC(0x16c57c, u32, sub_16C57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t5{};
    bool cnd_16c57c{}, cnd_16c5e0{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = *G<u32>(r0 + 8); }
    t3 = ((t1 != 0) ? ((((t1 == 0) ? t2 : t1) << 4) - ((t1 == 0) ? t2 : t1)) : r1);
    t4 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1)) + ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    t5 = (((s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) < (s32)t4) ? 0.30000001192092896f : f16);
    cnd_16c57c = (s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) >= (s32)t4;
    r6 = r1;
    r7 = r0;
    r8 = r2;
    r4 = ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    r5 = t4;
    f16 = t5;
    r0 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1));
    r1 = t3;
    if (!(cnd_16c57c)) {
    L_16c5bc:
        if (r6 != r4) {
            t6 = *G<u32>((r7 + (r4 << 2)) + 0x88);
            r0 = t6;
            if (t6 != 0) {
                t7 = (u32)sub_29D8E8(r0, r8, 0, 0, f16);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_16c5e0 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_16c5e0) goto L_16c5bc;
    }
    return r0;
}

// 0x16c5f8: machine-generated draft
// not decompiled yet: sub_29E2A8
GFUNC(0x16c5f8, u32, sub_16C5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t5{};
    bool cnd_16c5f8{}, cnd_16c650{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = *G<u32>(r0 + 8); }
    t3 = ((t1 != 0) ? ((((t1 == 0) ? t2 : t1) << 4) - ((t1 == 0) ? t2 : t1)) : r1);
    t4 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1)) + ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    t5 = (((s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) < (s32)t4) ? 0.30000001192092896f : f16);
    cnd_16c5f8 = (s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) >= (s32)t4;
    r5 = r0;
    r7 = r1;
    r4 = ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    r6 = t4;
    f16 = t5;
    r0 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1));
    r1 = t3;
    if (!(cnd_16c5f8)) {
    L_16c634:
        t6 = *G<u32>((r5 + (r4 << 2)) + 0x88);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_29E2A8(r0, r7, 0, 0, f16);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_16c650 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_16c650) goto L_16c634;
    }
    return r0;
}

// 0x16c7e8: machine-generated draft
// not decompiled yet: sub_1E0104, sub_1ED578, sub_20BDE8, sub_20DE98
GFUNC(0x16c7e8, u32, sub_16C7E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_16c8c4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_20DE98(r0 + 0x30c, 0x168);
    *G<u32>(r0 + 0x300) = r1;
    *G<u32>(r0 + 0x474) = 0;
    *G<u32>(r0 + 0x478) = 0;
    t2 = *G<u32>(r0 + 4);
    if (t2 == 0) { t3 = *G<u32>(r0 + 8); }
    t4 = ((t2 != 0) ? (((((t2 == 0) ? t3 : t2) << 4) - ((t2 == 0) ? t3 : t2)) - 7) : ((t2 == 0) ? 0 : r1));
    t5 = (((s32)t4 < (s32)(((t2 != 0) ? 0xf : ((t2 == 0) ? t3 : t2)) + t4)) ? 0x2ef478 : r9);
    r5 = r0;
    r4 = t4;
    r1 = (((t2 == 0) ? t3 : t2) << 4) - ((t2 == 0) ? t3 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r0 + 0x474;
    r6 = ((t2 != 0) ? 0xf : ((t2 == 0) ? t3 : t2)) + t4;
    r9 = t5;
    r0 = ((t2 != 0) ? 0xf : ((t2 == 0) ? t3 : t2));
    if ((s32)t4 < (s32)(((t2 != 0) ? 0xf : ((t2 == 0) ? t3 : t2)) + t4)) {
    L_16c848:
        t6 = *G<u32>(r5 + 0x484);
        r0 = t6;
        if (t6 != r4) {
            t8 = (u32)sub_1ED578(0, (u32)(u16)r4, r2);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t8 + 1) != 0) {
                t9 = *G<u32>(r5 + 0x474);
                *G<u32>((r5 + ((t9 + (t9 << 1)) << 3)) + 0x30c) = r4;
                t10 = (u32)sub_1E0104(fr + 0, r5, r4);
                t11 = (u32)sub_20BDE8((r5 + ((t9 + (t9 << 1)) << 3)) + 0x310, fr + 0);
                t12 = xr.r1;
                *G<u32>((r5 + ((t9 + (t9 << 1)) << 3)) + 0x31c) = *G<u32>((r5 + (*G<u32>(r5 + 4) << 2)) + 0x40);
                t15 = *G<u8>(r5 + 0x4bd);
                *G<u8>((r5 + ((t9 + (t9 << 1)) << 3)) + 0x320) = ((t15 != 1) ? 0 : t15);
                t16 = *G<u32>(r5 + 0x474);
                *G<u32>(r8) = t16 + 1;
                r0 = t16 + 1;
                r2 = 0;
                r1 = t12;
                r7 = r5 + ((t9 + (t9 << 1)) << 3);
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_16c8c4 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_16c8c4) goto L_16c848;
    }
    return r0;
}

// 0x16ca88: machine-generated draft
// not decompiled yet: sub_1E0894
GFUNC(0x16ca88, u32, sub_16CA88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_16ca88{}, cnd_16cab8{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = *G<u32>(r0 + 8); }
    t3 = ((t1 != 0) ? ((((t1 == 0) ? t2 : t1) << 4) - ((t1 == 0) ? t2 : t1)) : r1);
    t4 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1)) + ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    cnd_16ca88 = (s32)((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4)) >= (s32)t4;
    r5 = r0;
    r1 = t3;
    r4 = ((t1 != 0) ? (t3 - 7) : ((t1 == 0) ? 0 : r4));
    r6 = t4;
    r0 = ((t1 != 0) ? 0xf : ((t1 == 0) ? t2 : t1));
    if (!(cnd_16ca88)) {
    L_16cab8:
        t5 = *G<u32>((r5 + (r4 << 2)) + 0x88);
        if (t5 != 0) { t6 = (u32)sub_1E0894(t5, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        cnd_16cab8 = (s32)(r4 + 1) < (s32)r6;
        r0 = ((t5 != 0) ? t6 : t5);
        r4 = r4 + 1;
        if (cnd_16cab8) goto L_16cab8;
    }
    return r0;
}

// 0x16cad8: machine-generated draft
// not decompiled yet: sub_1E00B4
GFUNC(0x16cad8, u32, sub_16CAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_16cb18{};
    r4 = 0;
    r6 = r0;
    r7 = r1;
    r8 = 0;
L_16caec:
    t1 = *G<u32>((r6 + (r4 << 2)) + 0x88);
    r5 = r6 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        if (r0 == r7) {
            t2 = (u32)sub_1E00B4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t3 = (u32)HAND(Game_Free(t2));
            *G<u32>(r5 + 0x88) = r8;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_16cb18 = (s32)(r4 + 1) < (s32)0x9e;
    r4 = r4 + 1;
    if (cnd_16cb18) goto L_16caec;
    return r0;
}

// 0x16cdc4: machine-generated draft
// not decompiled yet: sub_162758
GFUNC(0x16cdc4, u32, sub_16CDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_162758(*G<u32>(r0 + 0x4c0), 0, 0, 0, 0.4000000059604645f);
}

// 0x16cdd4: machine-generated draft
GFUNC(0x16cdd4, u32, sub_16CDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    if (!(((s32)r2 < (s32)0) || ((s32)r1 < (s32)0))) {
        if (r1 < 0x9e) {
            t1 = *G<u32>(r0 + 0x484);
            if (t1 == r1) { t2 = *G<u32>(r0 + 0x480); }
            t3 = ((t1 != r1) ? (((t1 == r1) ? t2 : r0) + (r1 << 2)) : ((t1 == r1) ? t2 : r0));
            if (t1 != r1) { t4 = *G<u32>(t3 + 0x88); }
            if (((t1 != r1) ? t4 : t3) != 0) { t5 = *G<u32>(((t1 != r1) ? t4 : t3)); }
            t6 = (((t1 != r1) ? t4 : t3) != 0) && (((((t1 != r1) ? t4 : t3) != 0) ? t5 : ((t1 != r1) ? t4 : t3)) != 0);
            if (t6 != 0) { *G<u8>(((((t1 != r1) ? t4 : t3) != 0) ? t5 : ((t1 != r1) ? t4 : t3)) + 0xb7) = r2; }
            t7 = (((t1 != r1) ? t4 : t3) == 0) || (((((t1 != r1) ? t4 : t3) != 0) ? t5 : ((t1 != r1) ? t4 : t3)) == 0);
            r3 = t1;
            r0 = ((((t1 != r1) ? t4 : t3) != 0) ? t5 : ((t1 != r1) ? t4 : t3));
            if (t7 != 0) goto L_16ce10;
        }
    }
L_16ce10:
    return r0;
}

// 0x16ce14: machine-generated draft
// not decompiled yet: sub_16BBEC, sub_1E0104, sub_1E0A0C, sub_20BDE8, sub_29E3D8, sub_29EEB4
GFUNC(0x16ce14, u32, sub_16CE14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t6{}, t7{};
    float t16{};
    bool cnd_16ce1c{}, cnd_16ced0{};
    const Frame fr(40);   // 40 bytes of locals
    if (r1 >= 0x9e) return r0;
    t1 = *G<u32>(r0 + 0x484);
    if (t1 == r1) { t2 = *G<u32>(r0 + 0x480); }
    if (t1 != r1) { t3 = *G<u32>((r0 + (r1 << 2)) + 0x88); }
    cnd_16ce1c = ((t1 != r1) ? t3 : ((t1 == r1) ? t2 : r0)) == 0;
    r5 = r0;
    r4 = r0 + 0x480;
    r2 = r0 + (r1 << 2);
    r3 = t1;
    r0 = ((t1 != r1) ? t3 : ((t1 == r1) ? t2 : r0));
    if (!(cnd_16ce1c)) {
        t4 = *G<u8>(r5 + 0x4bd);
        r3 = t4;
        if (t4 == 0) {
            *G<u32>(r5 + 0x480) = r0;
            *G<u32>(r2 + 0x88) = 0;
            *G<u32>(r5 + 0x484) = r1;
            *G<u32>(r5 + 0x488) = *G<u32>(r5 + 4);
            t6 = (u32)sub_1E0104(fr + 0, r5, r1);
            t7 = (u32)sub_20BDE8(r5 + 0x48c, fr + 0);
            t10 = (u32)sub_1E0A0C(*G<u32>(r4), 0);
            t12 = (u32)sub_29EEB4(*G<u32>(r4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = *G<u32>(r5 + 4);
            if (t13 == 0) { t14 = *G<u32>(r5 + 8); }
            t15 = ((t13 != 0) ? (((((t13 == 0) ? t14 : t13) << 4) - ((t13 == 0) ? t14 : t13)) - 7) : ((t13 == 0) ? 0 : r4));
            t16 = (((s32)t15 < (s32)(((t13 != 0) ? 0xf : ((t13 == 0) ? t14 : t13)) + t15)) ? 0.30000001192092896f : f16);
            r3 = 0;
            r0 = ((t13 != 0) ? 0xf : ((t13 == 0) ? t14 : t13));
            r2 = 0;
            r1 = (((t13 == 0) ? t14 : t13) << 4) - ((t13 == 0) ? t14 : t13);
            r14 = 0;
            r4 = t15;
            r6 = ((t13 != 0) ? 0xf : ((t13 == 0) ? t14 : t13)) + t15;
            f16 = t16;
            if ((s32)t15 < (s32)(((t13 != 0) ? 0xf : ((t13 == 0) ? t14 : t13)) + t15)) {
            L_16ced0:
                t17 = *G<u32>((r5 + (r4 << 2)) + 0x88);
                if (t17 != 0) { t18 = *G<u32>(r5 + 0x480); }
                if ((t17 != 0) && (((t17 != 0) ? t18 : r1) != t17)) { t19 = (u32)sub_29E3D8(t17, 0, 0, 0, (((t17 != 0) && (((t17 != 0) ? t18 : r1) != t17)) ? f16 : f0)); }
                cnd_16ced0 = (s32)(r4 + 1) < (s32)r6;
                r0 = (((t17 != 0) && (((t17 != 0) ? t18 : r1) != t17)) ? t19 : t17);
                f0 = (((t17 != 0) && (((t17 != 0) ? t18 : r1) != t17)) ? f16 : f0);
                r4 = r4 + 1;
                r1 = ((t17 != 0) ? t18 : r1);
                if (cnd_16ced0) goto L_16ced0;
            }
            *G<u8>(r5 + 0x4bd) = 1;
            t20 = (u32)sub_16BBEC(r5, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x16cf20: machine-generated draft
GFUNC(0x16cf20, u32, sub_16CF20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 sv_16cf2c_r1{};
    *G<u32>(r0 + 0x38) = r1;
    if (r1 != 0) {
        sv_16cf2c_r1 = ((r1 << 4) - r1) + r2;
        r2 = (((r1 << 4) - r1) + r2) - 7;
        r1 = sv_16cf2c_r1;
    }
    *G<u32>(r0 + 0x3c) = r2;
    *G<u8>(r0 + 0x34) = 2;
    return r0;
}

// 0x16cf48: machine-generated draft
// not decompiled yet: sub_1E107C, sub_20DE98
GFUNC(0x16cf48, u32, sub_16CF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t5{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<u8>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0xffffffff;
    *G<u32>(r0 + 0x3c) = 0xffffffff;
    *G<u32>(r0 + 0x6c) = 0xffffffff;
    *G<u32>(r0 + 0x300) = 0xffffffff;
    *G<u32>(r0 + 0x304) = 0xffffffff;
    *G<u32>(r0 + 0x308) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x30c, 0x16bb10, 0x18, 0xf));
    *G<u32>(t1 + 0x168) = 0;
    *G<u32>(t1 + 0x16c) = 0;
    *G<u32>(t1 + 0x170) = 0;
    *G<u32>(t1 + 0x174) = 0;
    *G<u32>(t1 + 0x178) = 0xffffffff;
    *G<u32>(t1 + 0x17c) = 0xffffffff;
    *G<float>(t1 + 0x18c) = 0.0f;
    *G<float>(t1 + 0x190) = 0.0f;
    *G<u32>(t1 + 0x1a0) = 0;
    *G<u8>(t1 + 0x1a4) = 0;
    *G<u32>(t1 + 0x1ac) = 0xffffffff;
    *G<u8>(t1 + 0x1b0) = 0;
    *G<u8>(t1 + 0x1b1) = 0;
    *G<u32>(t1 + 0x1b4) = 0;
    *G<u32>(t1 - 0x2cc) = 0;
    *G<u32>(t1 - 0x2c8) = 0;
    *G<u32>(t1 - 0x2c4) = 0;
    *G<u32>(t1 - 0x2c0) = 0;
    *G<u32>(t1 - 0x2bc) = 0;
    *G<u32>(t1 - 0x2b8) = 0;
    *G<u32>(t1 - 0x2b4) = 0;
    *G<u32>(t1 - 0x2b0) = 0;
    *G<u32>(t1 - 0x2ac) = 0;
    *G<u32>(t1 - 0x2a8) = 0;
    *G<u32>(t1 - 0x2a4) = 0;
    t2 = (u32)sub_20DE98(t1 - 0x284, 0x278);
    t3 = (u32)sub_20DE98(t1, 0x168);
    t5 = (u32)sub_1E107C();
    *G<u32>(t1 - 0x304) = t5;
    return t1 - 0x30c;
}

// 0x16d04c: machine-generated draft
GFUNC(0x16d04c, u32, sub_16D04C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef588) = r0;
    return r0;
}

// 0x16d05c: machine-generated draft
// not decompiled yet: sub_1ED66C
GFUNC(0x16d05c, float, sub_16D05C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r0 = t3;
    r4 = t2;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r14 = 0;
    }
    return *G<float>(r4 + 0x34);
}

// 0x16d088: machine-generated draft
GFUNC(0x16d088, u32, sub_16D088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef588) = 0;
    return 0;
}

// 0x16d10c: machine-generated draft
GFUNC(0x16d10c, u32, sub_16D10C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(r0 + 4) + 0x50);
}

// 0x16d118: machine-generated draft
GFUNC(0x16d118, u32, sub_16D118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0xc);
    t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 0x80) : t2) & 0xffffff7f) : ((r1 != 0) ? (t2 | 0x80) : t2));
    *G<u32>(t1 + 0xc) = t3;
    return t1;
}

// 0x16d138: machine-generated draft
// not decompiled yet: sub_1DFFD8, sub_1E0020, sub_1E09C4, sub_1F31AC
GFUNC(0x16d138, u32, sub_16D138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    t3 = (u32)sub_1E09C4(t2);
    r0 = t3;
    r4 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_1E0020(r4);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_1DFFD8(r4);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = (u32)sub_1F31AC(r4);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t6 == 0) goto L_16d188;
            }
        }
    }
    r0 = 1;
L_16d188:
    return r0;
}

// 0x16d18c: machine-generated draft
// not decompiled yet: sub_1F2F44
GFUNC(0x16d18c, u32, sub_16D18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1F2F44(*G<u32>(r0 + 4), r1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
}

// 0x16d1a8: machine-generated draft
GFUNC(0x16d1a8, u32, sub_16D1A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef5a4) = r0;
    return r0;
}

// 0x16d1b8: machine-generated draft
GFUNC(0x16d1b8, u32, sub_16D1B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef5a4) = 0;
    return 0;
}

// 0x16d1d0: machine-generated draft
// not decompiled yet: sub_1DF764
GFUNC(0x16d1d0, u32, sub_16D1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1DF764(*G<u32>(0x2ef5a4), r0);
}

// 0x16d1e4: machine-generated draft
GFUNC(0x16d1e4, u32, sub_16D1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2ecb00) = r0;
    return r0;
}

// 0x16d204: machine-generated draft
// not decompiled yet: sub_1ED190
GFUNC(0x16d204, u32, sub_16D204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1ED190(*G<u32>(0x2efa58), 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x16d4bc: machine-generated draft
GFUNC(0x16d4bc, u32, sub_16D4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{};
    bool cnd_16d4c8{};
    r4 = 0x33;
    r5 = 0x2efa88;
L_16d4c8:
    t2 = (u32)HAND(Sound_FadeOut(*G<u32>(r5), r4, 5));
    cnd_16d4c8 = (r4 + 1) <= 0x3e;
    r2 = 0;
    r1 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_16d4c8) goto L_16d4c8;
    return r0;
}

// 0x16d4ec: machine-generated draft
// not decompiled yet: sub_20DB5C
GFUNC(0x16d4ec, u32, sub_16D4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20DB5C(*G<u32>(0x2ef760));
}

// 0x16d4fc: machine-generated draft
// not decompiled yet: sub_284A88
GFUNC(0x16d4fc, u32, sub_16D4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_284A88(*G<u32>(0x2ef778));
}

// 0x16d74c: machine-generated draft
// not decompiled yet: sub_14FB80
GFUNC(0x16d74c, u32, sub_16D74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_14FB80(0, *G<u32>(r0 + 0x418), r0 + 0x330, 0, f0, f1, 0, 0, f2, f3);
}

// 0x16e530: machine-generated draft
// not decompiled yet: sub_152A20, sub_1DEE60, sub_1E2914, sub_1EE12C
GFUNC(0x16e530, u32, sub_16E530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_16e694{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x4d4));
    if (t3 > r1) { *G<u32>(t1 + 0x4dc) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x4e4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x4d0, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x4e0) = t4;
    *G<u8>(fr + 0x20) = 0;
    *G<u8>(fr + 0x21) = 2;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x18) = 0x470d2848;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x22) = r3;
    if (r2 != 0) { *G<u32>(fr + 0x24) = ((r2 != 0) ? 0x80000 : 0x470d2848); }
    t5 = *G<u32>(t4 + 0x30);
    r7 = r0;
    r5 = r2;
    r8 = r3;
    r4 = t1 + 0x4d0;
    r1 = 0;
    r14 = 0;
    r9 = 0;
    r6 = t4;
    r10 = 0x2ef708;
    r0 = t5;
    r2 = 0;
    if (t5 != 0) {
        *G<u32>(fr + 0x1c) = r0;
        t7 = (u32)sub_1E2914(*G<u32>(r10), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r7 + 0x70) = t7;
        r0 = r7;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_16e5e0:
    t8 = *G<u32>(r6 + (r4 << 4));
    r5 = r6 + (r4 << 4);
    r0 = t8;
    if (t8 != 0) {
        *G<u32>(fr + 0x1c) = r0;
        t10 = (u32)sub_1E2914(*G<u32>(r10), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_1EE12C(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)HAND(NodeOwner_SetVisible(t10, 0));
        t13 = *G<u32>(t10 + 0x10);
        *G<u32>(t13 + 0x48) = *G<u32>(t13 + 0x48) | 0x200;
        *G<u16>(fr + 8) = r9;
        t15 = *G<u32>(r5 + 4);
        t17 = (u32)sub_1DEE60(*G<u32>(r7 + 0x10), t15, fr + 8, 0, 0.0f);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t10;
        if (t17 != 0) {
            t19 = (u32)(s32)*G<s16>(r5 + 8);
            t20 = (u32)(s32)*G<s16>(r5 + 0xc);
            t21 = (u32)(s32)*G<s16>(r5 + 0xa);
            *G<float>(fr + 0x28) = (float)(s32)t19;
            *G<float>(fr + 0x2c) = (float)(s32)t21;
            *G<float>(fr + 0x30) = (float)(s32)t20;
            *G<u32>(fr + 0) = fr + 0x28;
            t23 = (u32)sub_152A20(r7, r4, r8, *G<u16>(fr + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t23;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_16e694 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16e694) goto L_16e5e0;
    return r0;
}

// 0x16e728: machine-generated draft
// not decompiled yet: sub_15C1B4, sub_1E2914, sub_1F3300
GFUNC(0x16e728, u32, sub_16E728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t6{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u32>(fr + 0) = 9;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u8>(fr + 0xe) = r2;
    t2 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_15C1B4(t2, 1, 0, 0, 0.0f);
    t4 = (u32)sub_1F3300(t2, 0, 0, 0, f0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 4) = 0x50b5a9df;
    *G<u32>(fr + 8) = 0x5493800;
    t6 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_1F3300(t6, 0, 0, 0, f0 * 2.0f);
    *G<u32>(t2 + 0x64) = t6;
    return t2;
}

// 0x16e9c4: machine-generated draft
GFUNC(0x16e9c4, u32, sub_16E9C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_16ea80{}, cnd_16eb38{}, cnd_16eb90{}, cnd_16ebbc{};
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r8 = 0x10;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4 + 0x18);
        if ((s32)t2 <= (s32)0) { t4 = *G<u32>(r4 + 0xc); }
        r0 = (((s32)t2 <= (s32)0) ? t4 : t2);
        r1 = t3;
        r5 = (((s32)t2 <= (s32)0) ? ((((s32)t2 <= (s32)0) ? t4 : t2) * t3) : r5);
        if ((s32)t2 > (s32)0) {
            r5 = ((r1 == 0) ? 0 : r5);
            if (r1 != 0) {
                t5 = *G<u32>(r4 + 0xc);
                r2 = t5;
                r5 = ((r1 - 1) * t5) + r0;
                r1 = r1 - 1;
                r0 = t5;
            }
        }
        r7 = r5 + r0;
        if ((s32)r5 < (s32)(r5 + r0)) {
        L_16ea1c:
            t6 = *G<u32>(r4 + 0x190);
            r2 = t6;
            r0 = (u32)(u16)0;
            r6 = (u32)(u16)0;
            if (t6 != 0) {
                t8 = fcall(r2, r5, *G<u32>(r4 + 0x34), r2, r3);
                r1 = 0;
                r0 = (u32)(u16)t8;
                r2 = (u32)((s32)t8 >> 0x10);
                r3 = 0;
                r14 = 0;
                r6 = (u32)(u16)t8 | ((u32)((s32)t8 >> 0x10) << 0x10);
            }
            if ((s32)r5 >= (s32)0) {
                t9 = *G<u32>(r4 + 0x10);
                r1 = t9;
                if ((s32)t9 > (s32)r5) {
                    t10 = *G<u32>(r4 + 0x148);
                    *G<u16>((r8 + ((r5 + (r5 << 1)) << 3)) + t10) = r6;
                    *G<u16>(((r8 + ((r5 + (r5 << 1)) << 3)) + t10) + 2) = (u32)((s32)r6 >> 0x10);
                    r1 = t10;
                    r0 = (r8 + ((r5 + (r5 << 1)) << 3)) + t10;
                    r2 = (u32)((s32)r6 >> 0x10);
                }
            }
            cnd_16ea80 = (s32)(r5 + 1) < (s32)r7;
            r5 = r5 + 1;
            if (cnd_16ea80) goto L_16ea1c;
        }
        t11 = *G<u32>(r4 + 0x20);
        r1 = t11;
        if ((s32)t11 >= (s32)0) {
            t12 = *G<u32>(r4 + 4);
            if ((s32)t12 <= (s32)0) { t13 = *G<u32>(r4 + 0xc); }
            r0 = (((s32)t12 <= (s32)0) ? t13 : t12);
            r5 = (((s32)t12 <= (s32)0) ? ((((s32)t12 <= (s32)0) ? t13 : t12) * r1) : r5);
            if ((s32)t12 > (s32)0) {
                r5 = ((r1 == 0) ? 0 : r5);
                if (r1 != 0) {
                    t14 = *G<u32>(r4 + 0xc);
                    r2 = t14;
                    r5 = ((r1 - 1) * t14) + r0;
                    r1 = r1 - 1;
                    r0 = t14;
                }
            }
            r7 = r5 + r0;
            if ((s32)r5 < (s32)(r5 + r0)) {
            L_16ead4:
                t15 = *G<u32>(r4 + 0x190);
                r2 = t15;
                r0 = (u32)(u16)0;
                r6 = (u32)(u16)0;
                if (t15 != 0) {
                    t17 = fcall(r2, r5, *G<u32>(r4 + 0x34), r2, r3);
                    r1 = 0;
                    r0 = (u32)(u16)t17;
                    r2 = (u32)((s32)t17 >> 0x10);
                    r3 = 0;
                    r14 = 0;
                    r6 = (u32)(u16)t17 | ((u32)((s32)t17 >> 0x10) << 0x10);
                }
                if ((s32)r5 >= (s32)0) {
                    t18 = *G<u32>(r4 + 0x10);
                    r1 = t18;
                    if ((s32)t18 > (s32)r5) {
                        t19 = *G<u32>(r4 + 0x148);
                        *G<u16>((r8 + ((r5 + (r5 << 1)) << 3)) + t19) = r6;
                        *G<u16>(((r8 + ((r5 + (r5 << 1)) << 3)) + t19) + 2) = (u32)((s32)r6 >> 0x10);
                        r1 = t19;
                        r0 = (r8 + ((r5 + (r5 << 1)) << 3)) + t19;
                        r2 = (u32)((s32)r6 >> 0x10);
                    }
                }
                cnd_16eb38 = (s32)(r5 + 1) < (s32)r7;
                r5 = r5 + 1;
                if (cnd_16eb38) goto L_16ead4;
            }
        }
    }
    t20 = *G<u8>(r4 + 0x32);
    if (t20 != 0) { t21 = *G<u32>(r4 + 4); }
    t22 = (((t20 != 0) ? ((s32)((t20 != 0) ? t21 : t20) > (s32)0) : ((s32)t20 > (s32)0)) ? 0 : r5);
    r0 = ((t20 != 0) ? t21 : t20);
    r5 = t22;
    if (!((t20 != 0) ? ((s32)((t20 != 0) ? t21 : t20) <= (s32)0) : ((s32)t20 <= (s32)0))) {
    L_16eb5c:
        t23 = *G<u32>(r4 + 0x190);
        r2 = t23;
        r0 = (u32)(u16)0;
        r6 = (u32)(u16)0;
        if (t23 != 0) {
            t25 = fcall(r2, r5, *G<u32>(r4 + 0x34), r2, r3);
            r1 = 0;
            r0 = (u32)(u16)t25;
            r2 = (u32)((s32)t25 >> 0x10);
            r3 = 0;
            r14 = 0;
            r6 = (u32)(u16)t25 | ((u32)((s32)t25 >> 0x10) << 0x10);
        }
        if ((s32)r5 >= (s32)0) { t26 = *G<u32>(r4 + 0x10); }
        cnd_16eb90 = (((s32)r5 >= (s32)0) ? ((s32)(((s32)r5 >= (s32)0) ? t26 : r1) <= (s32)r5) : ((s32)r5 <= (s32)0));
        r1 = (((s32)r5 >= (s32)0) ? t26 : r1);
        if (!(cnd_16eb90)) {
            t27 = *G<u32>(r4 + 0x148);
            *G<u16>((r8 + ((r5 + (r5 << 1)) << 3)) + t27) = r6;
            *G<u16>(((r8 + ((r5 + (r5 << 1)) << 3)) + t27) + 2) = (u32)((s32)r6 >> 0x10);
            r1 = t27;
            r0 = (r8 + ((r5 + (r5 << 1)) << 3)) + t27;
            r2 = (u32)((s32)r6 >> 0x10);
        }
        t28 = *G<u32>(r4 + 4);
        cnd_16ebbc = (s32)t28 > (s32)(r5 + 1);
        r0 = t28;
        r5 = r5 + 1;
        if (cnd_16ebbc) goto L_16eb5c;
    }
    return r0;
}

// 0x16ec5c: machine-generated draft
GFUNC(0x16ec5c, u32, sub_16EC5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t3{}, t4{}, t8{}, t9{};
    float t5{}, t6{};
    *G<u32>(r0 + 0x14c) = r1;
    *G<u32>(r0 + 0x150) = r2;
    t1 = *G<u32>(r0 + 0x148);
    t2 = *G<u32>(t1 + ((r2 + (r2 << 1)) << 3));
    t3 = *G<u32>(t1 + ((r1 + (r1 << 1)) << 3));
    *G<u32>(t1 + ((r1 + (r1 << 1)) << 3)) = t2;
    *G<u32>(t1 + ((r2 + (r2 << 1)) << 3)) = t3;
    t4 = *G<u32>((t1 + ((r2 + (r2 << 1)) << 3)) + 4);
    t5 = *G<float>((t1 + ((r1 + (r1 << 1)) << 3)) + 4);
    t6 = *G<float>((t1 + ((r1 + (r1 << 1)) << 3)) + 8);
    *G<u32>((t1 + ((r1 + (r1 << 1)) << 3)) + 4) = t4;
    *G<u32>((t1 + ((r1 + (r1 << 1)) << 3)) + 8) = *G<u32>((t1 + ((r2 + (r2 << 1)) << 3)) + 8);
    *G<float>((t1 + ((r2 + (r2 << 1)) << 3)) + 4) = t5;
    *G<float>((t1 + ((r2 + (r2 << 1)) << 3)) + 8) = t6;
    t8 = *G<u16>((t1 + ((r2 + (r2 << 1)) << 3)) + 0xc);
    t9 = *G<u32>((t1 + ((r1 + (r1 << 1)) << 3)) + 0xc);
    *G<u16>((t1 + ((r1 + (r1 << 1)) << 3)) + 0xc) = t8;
    *G<u16>((t1 + ((r1 + (r1 << 1)) << 3)) + 0xe) = *G<u16>((t1 + ((r2 + (r2 << 1)) << 3)) + 0xe);
    *G<u16>((t1 + ((r2 + (r2 << 1)) << 3)) + 0xc) = t9;
    *G<u16>((t1 + ((r2 + (r2 << 1)) << 3)) + 0xe) = (u32)((s32)t9 >> 0x10);
    t11 = *G<u8>((t1 + ((r2 + (r2 << 1)) << 3)) + 0x14);
    t12 = *G<u8>((t1 + ((r1 + (r1 << 1)) << 3)) + 0x14);
    *G<u8>((t1 + ((r1 + (r1 << 1)) << 3)) + 0x14) = t11;
    *G<u8>((t1 + ((r2 + (r2 << 1)) << 3)) + 0x14) = t12;
    t13 = *G<u8>((t1 + ((r2 + (r2 << 1)) << 3)) + 0x15);
    t14 = *G<u8>((t1 + ((r1 + (r1 << 1)) << 3)) + 0x15);
    *G<u8>((t1 + ((r1 + (r1 << 1)) << 3)) + 0x15) = t13;
    *G<u8>((t1 + ((r2 + (r2 << 1)) << 3)) + 0x15) = t14;
    t15 = *G<u32>(r0 + 0x14c);
    t16 = *G<u32>(r0 + 0x190);
    r4 = r0;
    r6 = r0 + 0x154;
    r1 = t1 + ((r1 + (r1 << 1)) << 3);
    r2 = t15;
    r3 = t16;
    f0 = t5;
    f1 = t6;
    r5 = (u32)(u16)0;
    r12 = t11;
    r0 = (u32)(u16)0;
    if (t16 != 0) {
        t18 = fcallx(r3, r2, *G<u32>(r4 + 0x34), r2, r3, f0, f1);
        r1 = 0;
        r0 = (u32)(u16)t18;
        r2 = (u32)((s32)t18 >> 0x10);
        r3 = 0;
        r14 = 0;
        r5 = (u32)(u16)t18 | ((u32)((s32)t18 >> 0x10) << 0x10);
    }
    *G<u16>(r6) = r5;
    *G<u16>(r6 + 2) = (u32)((s32)r5 >> 0x10);
    t19 = *G<u32>(r4 + 0x150);
    t20 = *G<u32>(r4 + 0x190);
    r0 = (u32)(u16)0;
    r3 = t20;
    r2 = t19;
    r5 = (u32)(u16)0;
    r6 = r4 + 0x158;
    if (t20 != 0) {
        t22 = fcall(r3, r2, *G<u32>(r4 + 0x34), r2, r3);
        r1 = 0;
        r0 = (u32)(u16)t22;
        r2 = (u32)((s32)t22 >> 0x10);
        r3 = 0;
        r14 = 0;
        r5 = (u32)(u16)t22 | ((u32)((s32)t22 >> 0x10) << 0x10);
    }
    *G<u16>(r6) = r5;
    *G<u16>(r6 + 2) = (u32)((s32)r5 >> 0x10);
    *G<u16>(r4 + 0x156) = (u32)*G<u16>(r4 + 0x156) - 5;
    *G<u16>(r4 + 0x15c) = r5;
    *G<u16>(r4 + 0x15e) = (u32)((s32)r5 >> 0x10);
    *G<u16>(r4 + 0x160) = r5;
    *G<u16>(r4 + 0x162) = (u32)((s32)r5 >> 0x10);
    *G<float>(r4 + 0x170) = 0.0f;
    *G<float>(r4 + 0x174) = 1.0f;
    *G<float>(r4 + 0x17c) = 0.23999999463558197f;
    *G<float>(r4 + 0x184) = 0.0f;
    *G<u8>(r4 + 0x188) = 2;
    *G<float>(r4 + 0x180) = 0.0f;
    *G<u32>(r4 + 0x178) = r4 + 0x164;
    *G<u32>(r4 + 0x16c) = 1;
    *G<u8>(r4 + 0x189) = 0;
    *G<u8>(r4 + 0x2e) = 1;
    return r4 + 0x160;
}

// 0x16ee00: machine-generated draft
GFUNC(0x16ee00, u32, sub_16EE00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_16ee00{};
    if ((s32)r1 >= (s32)0) { t1 = *G<u32>(r0 + 0x10); }
    cnd_16ee00 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r2 = (((s32)r1 >= (s32)0) ? t1 : r2);
    if (!(cnd_16ee00)) {
        t2 = *G<u32>(r0 + 0x148);
        *G<u8>(t2 + (0x14 + ((r1 + (r1 << 1)) << 3))) = 0;
        r0 = t2;
        r3 = r1 + (r1 << 1);
        r2 = 0x14 + ((r1 + (r1 << 1)) << 3);
        r1 = 0;
    }
    return r0;
}

// 0x16ee2c: machine-generated draft
GFUNC(0x16ee2c, u32, sub_16EE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t4{};
    bool cnd_16ef74{}, cnd_16efcc{};
    t1 = *G<u8>(r0 + 0x2e);
    r4 = r0;
    f16 = 1.0f;
    r0 = t1;
    if (t1 != 1) {
        if (r0 != 2) goto L_16effc;
    } else {
        t2 = (u32)HAND(Tween_Update(r4 + 0x168, f0));
        t3 = *G<u32>(r4 + 0x16c);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<float>(r4 + 0x164);
            t5 = (u32)(s32)*G<s16>(r4 + 0x154);
            t6 = (u32)(s32)*G<s16>(r4 + 0x156);
            t7 = (u32)(s32)*G<s16>(r4 + 0x15a);
            t8 = (u32)(s32)*G<s16>(r4 + 0x158);
            t9 = ((u32)(u16)ftos(((float)(s32)t5 * t4)) | (ftos(((float)(s32)t6 * t4)) << 0x10)) + ((u32)(u16)ftos(((float)(s32)t8 * (f16 - t4))) | (ftos(((float)(s32)t7 * (f16 - t4))) << 0x10));
            t10 = (u32)((s32)((u32)(u16)ftos(((float)(s32)t5 * t4)) | (ftos(((float)(s32)t6 * t4)) << 0x10)) >> 0x10) + (u32)((s32)((u32)(u16)ftos(((float)(s32)t8 * (f16 - t4))) | (ftos(((float)(s32)t7 * (f16 - t4))) << 0x10)) >> 0x10);
            *G<u16>(r4 + 0x160) = (u32)(u16)t9 | (t10 << 0x10);
            *G<u16>(r4 + 0x162) = (u32)((s32)((u32)(u16)t9 | (t10 << 0x10)) >> 0x10);
            r0 = (u32)(u16)t9 | (t10 << 0x10);
            f0 = u2f(ftos(((float)(s32)t7 * (f16 - t4))));
            r1 = (u32)((s32)((u32)(u16)t9 | (t10 << 0x10)) >> 0x10);
            f1 = (float)(s32)t7 * (f16 - t4);
            f2 = (float)(s32)t8 * (f16 - t4);
            f3 = (float)(s32)t5 * t4;
            r2 = r4 + 0x160;
            r3 = ftos(((float)(s32)t7 * (f16 - t4)));
            f4 = (float)(s32)t5;
            r12 = (u32)((s32)((u32)(u16)ftos(((float)(s32)t5 * t4)) | (ftos(((float)(s32)t6 * t4)) << 0x10)) >> 0x10);
            r4 = r4 + 0x158;
            goto L_16effc;
        }
        *G<u16>(r4 + 0x160) = *G<u16>(r4 + 0x154);
        *G<u16>(r4 + 0x162) = *G<u16>(r4 + 0x156);
        *G<float>(r4 + 0x170) = 0.0f;
        *G<float>(r4 + 0x174) = f16;
        *G<float>(r4 + 0x17c) = 0.10000000149011612f;
        *G<float>(r4 + 0x184) = 0.0f;
        *G<u8>(r4 + 0x188) = 2;
        *G<u32>(r4 + 0x16c) = 1;
        *G<float>(r4 + 0x180) = 0.0f;
        *G<u32>(r4 + 0x178) = r4 + 0x164;
        *G<u8>(r4 + 0x189) = 0;
        *G<u8>(r4 + 0x2e) = 2;
        r1 = r4 + 0x164;
        r0 = r4 + 0x160;
        r2 = 2;
        f0 = 0.0f;
        f1 = 0.10000000149011612f;
        f3 = 0.0f;
        f2 = 0.0f;
        r12 = 1;
        r3 = 0;
        goto L_16effc;
    }
    t13 = *G<u32>(r4 + 0x16c);
    t14 = (u32)HAND(Tween_Update(r4 + 0x168, f0));
    cnd_16ef74 = ((t13 == 0) ? 0 : ((t13 != 0) ? 1 : r5)) == 0;
    r0 = t14;
    r5 = ((t13 == 0) ? 0 : ((t13 != 0) ? 1 : r5));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_16ef74) goto L_16f008;
    t15 = *G<float>(r4 + 0x164);
    *G<u16>(r4 + 0x160) = *G<u16>(r4 + 0x154);
    t17 = (u32)(s32)*G<s16>(r4 + 0x156);
    *G<u16>(r4 + 0x162) = t17;
    f1 = t15;
    r2 = 0x3727c5ac;
    r1 = r4 + 0x100;
    f0 = f16 - t15;
    r0 = t17;
    if ((s32)f2u((f16 - t15)) < (s32)0x3727c5ac) {
        cnd_16efcc = f2u(f0) < (r2 | (r2 << 0x1a));
        r3 = r2 | (r2 << 0x1a);
        r0 = ((f2u(f0) < (r2 | (r2 << 0x1a))) ? (r0 + 5) : r0);
        r2 = f2u(f0);
        if (cnd_16efcc) goto L_16eff8;
    }
    f0 = u2f(ftos(((float)(s32)r0 + f1 * 5.0f)));
    f2 = 5.0f;
    r0 = ftos(((float)(s32)r0 + f1 * 5.0f));
L_16eff8:
    *G<u16>(r1 + 0x62) = r0;
L_16effc:
    return 0;
L_16f008:
    *G<u32>(r4 + 0x14c) = 0xffffffff;
    *G<u8>(r4 + 0x2e) = 0;
    *G<u32>(r4 + 0x150) = 0xffffffff;
    return 1;
}

// 0x16f03c: machine-generated draft
// not decompiled yet: sub_1DE058
GFUNC(0x16f03c, u32, sub_16F03C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{};
    bool cnd_16f05c{}, cnd_16f074{};
    r5 = r2;
    r6 = r0;
    if (!(((s32)r1 < (s32)0) || ((s32)r2 < (s32)0))) {
        if ((s32)r5 > (s32)r1) {
            if (r3 == 0) { *G<u32>(r6 + 0x24) = r1; }
            if (r3 == 0) { *G<u32>(r0 + 0x28) = r2; }
            cnd_16f05c = ((r3 != 0) ? ((s32)r5 <= (s32)((r3 != 0) ? (u32)(u16)r1 : r4)) : ((s32)r3 <= (s32)0));
            r4 = ((r3 != 0) ? (u32)(u16)r1 : r4);
            if (!(cnd_16f05c)) {
            L_16f074:
                t1 = (u32)sub_1DE058(r6, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                cnd_16f074 = (s32)r5 > (s32)(u32)(u16)(r4 + 1);
                r1 = 0;
                r0 = r4 + 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = (u32)(u16)(r4 + 1);
                if (cnd_16f074) goto L_16f074;
            }
        }
    }
    return r0;
}

// 0x16f0a4: machine-generated draft
// not decompiled yet: sub_1DDE58, sub_1FB164
GFUNC(0x16f0a4, u32, sub_16F0A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t12{}, t14{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t15{}, t17{}, t18{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r1 + 0x10);
    t4 = (u32)sub_1FB164(fr + 0, *G<u32>(t1 + 0x10) + 0x14, t2 + 0x14);
    t5 = *G<u32>(fr + 0);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = fr + 0;
    r14 = 0;
    r1 = t5;
    r0 = 0x3727c5ac;
    if ((s32)t5 < (s32)0x3727c5ac) {
        r2 = r0 | (r0 << 0x1a);
        if (r1 < (r0 | (r0 << 0x1a))) {
            t6 = *G<u32>(fr + 4);
            r1 = t6;
            if ((s32)t6 < (s32)r0) {
                if (r1 < r2) {
                    t7 = *G<u32>(fr + 8);
                    r1 = t7;
                    if ((s32)t7 < (s32)r0) {
                        if (r1 < r2) goto L_16f1e0;
                    }
                }
            }
        }
    }
    t8 = subf_203950(r3);
    *G<float>(fr + 0) = *G<float>(fr + 0) * (1.0f / ((t8 <= 0.0f) ? 0.0f : sqrtf(t8)));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / ((t8 <= 0.0f) ? 0.0f : sqrtf(t8)));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (1.0f / ((t8 <= 0.0f) ? 0.0f : sqrtf(t8)));
    t12 = (u32)sub_1DDE58(fr + 0xc, r5);
    t14 = (u32)sub_1DDE58(fr + 0x18, *G<u32>(r4));
    t15 = subf_1FF378(fr + 0x18, fr + 0);
    r0 = 0;
    r14 = 0;
    f0 = t15;
    f16 = 0.0f;
    r1 = fr + 0;
    r2 = 0;
    if (t15 > 0.0f) {
        t16 = *G<u8>(r4 + 0x1c);
        r0 = ((t16 != 4) ? 0 : t16);
        if (t16 != 4) goto L_16f1e4;
    }
    t17 = subf_1FF378(fr + 0xc, fr + 0);
    r1 = fr + 0;
    f16 = 0.7072135806083679f;
    r0 = 0;
    r14 = 0;
    f0 = t17;
    f1 = -0.7072135806083679f;
    if (t17 < -0.7072135806083679f) {
        t18 = subf_1FF378(fr + 0xc, fr + 0x18);
        r1 = fr + 0x18;
        r0 = 2;
        r14 = 0;
        f0 = t18;
        if (t18 > f16) goto L_16f1e4;
    }
L_16f1e0:
    r0 = 1;
L_16f1e4:
    return r0;
}
