// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2776cc: machine-generated draft
// not decompiled yet: sub_1F83FC, sub_1FDF88, sub_20C6C4, sub_20C6E4
GFUNC(0x2776cc, u32, sub_2776CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t7{}, t8{}, t9{};
    bool cnd_27770c{}, cnd_277738{}, cnd_277764{}, cnd_277834{}, cnd_27797c{}, cnd_2779e4{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 64) = r0;
    *G<u32>(fr + 68) = r1;
    *G<u32>(fr + 72) = r2;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u32)sub_20C6E4((((u32)((s32)(t3 - t2) >> 2) >= 0x20) ? (u32)((s32)(t3 - t2) >> 2) : 0x20) << 2);
    *G<u32>(fr + 4) = t4;
    r5 = 0;
    r7 = r0;
    r1 = (u32)((s32)(t3 - t2) >> 2);
    r4 = (u32)((s32)(t3 - t2) >> 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if ((u32)((s32)(t3 - t2) >> 2) != 0) {
    L_27770c:
        if (r0 != 0) { *G<u32>(r0) = r5; }
        cnd_27770c = r1 != 1;
        r1 = r1 - 1;
        r0 = r0 + 4;
        if (cnd_27770c) goto L_27770c;
    }
    t5 = *G<u32>(fr + 4);
    *G<u32>(fr + 0xc) = (u32)((s32)((t5 + (r4 << 2)) - t5) >> 2);
    r0 = (u32)((s32)((t5 + (r4 << 2)) - t5) >> 2);
    r3 = t5 + (r4 << 2);
    if ((u32)((s32)((t5 + (r4 << 2)) - t5) >> 2) != 0) {
        t6 = *G<u32>(fr + 4);
        cnd_277738 = (r0 & 1) == 0;
        r1 = t6 - 4;
        r0 = 0;
        if (!(cnd_277738)) {
            *G<u32>(r1 + 4) = r0;
            r2 = r0;
            r1 = r1 + 4;
            r0 = 1;
        }
        t7 = *G<u32>(fr + 0xc);
        r2 = t7 >> 1;
        if ((t7 >> 1) != 0) {
        L_277764:
            *G<u32>(r1 + 4) = r0;
            *G<u32>(r1 + 8) = r0 + 1;
            cnd_277764 = r2 != 1;
            r4 = r1 + 4;
            r12 = r0 + 1;
            r2 = r2 - 1;
            r1 = r1 + 8;
            r0 = r0 + 2;
            if (cnd_277764) goto L_277764;
        }
    }
    t8 = *G<u32>(fr + 4);
    r8 = t8;
    if (t8 != r3) {
        t9 = (((s32)(1 + (u32)((s32)(r3 - (r8 + 4)) >> 2)) > (s32)1) ? (1 + (u32)((s32)(r3 - (r8 + 4)) >> 2)) : r10);
        r4 = r8 + 4;
        r0 = 1;
        r1 = r3 - (r8 + 4);
        r5 = 1;
        r2 = 1 + (u32)((s32)(r3 - (r8 + 4)) >> 2);
        r10 = t9;
        if ((s32)(1 + (u32)((s32)(r3 - (r8 + 4)) >> 2)) > (s32)1) {
        L_2777ac:
            t10 = (u32)sub_1F83FC();
            r1 = 1 + (u32)((s32)(r4 - r8) >> 2);
            r0 = t10;
            r6 = r4;
            r9 = 1 + (u32)((s32)(r4 - r8) >> 2);
            r14 = 0;
            r2 = 0;
            if ((1 + (u32)((s32)(r4 - r8) >> 2)) > 0x10000) {
                t11 = *G<u32>(r0);
                *G<u32>(r0) = 0x269ec3 + (((t11 * 0x343fd) + 0x269ec3) * 0x343fd);
                t12 = ((0x269ec3 + (((t11 * 0x343fd) + 0x269ec3) * 0x343fd)) >> 0x10) | ((((t11 * 0x343fd) + 0x269ec3) >> 0x10) << 0x10);
                t13 = (u32)sub_1FDF88(t12, r1);
                t14 = xr.r1;
                r9 = 0x343fd;
                r2 = t14;
                r3 = 0;
                r0 = t13;
                r1 = t14;
                r14 = 0;
            } else {
                if (r1 != 0) {
                    t15 = *G<u32>(r0);
                    *G<u32>(r0) = (t15 * 0x343fd) + 0x269ec3;
                    t16 = (u32)sub_1FDF88(((t15 * 0x343fd) + 0x269ec3) >> 0x10, r1);
                    t17 = xr.r1;
                    r3 = 0;
                    r2 = t17;
                    r0 = t16;
                    r1 = t17;
                    r14 = 0;
                }
            }
            t18 = *G<u32>(r6);
            t19 = *G<u32>(r8 + (r2 << 2));
            *G<u32>(r6) = t19;
            *G<u32>(r8 + (r2 << 2)) = t18;
            cnd_277834 = (s32)r10 > (s32)(r5 + 1);
            r1 = t18;
            r0 = r8 + (r2 << 2);
            r5 = r5 + 1;
            r4 = r4 + 4;
            r2 = t19;
            if (cnd_277834) goto L_2777ac;
        }
    }
    *G<u32>(fr + 0x34) = 0;
    t20 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x10) = 0;
    r0 = 0;
    if (t20 > 0) {
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x44) - 1;
        t22 = *G<u32>(fr + 0x44);
        *G<u32>(fr + 0x2c) = t22 + 1;
        r0 = t22 + 1;
    L_27788c:
        t23 = *G<u32>(fr + 0x10);
        t24 = *G<u32>(fr + 4);
        t25 = *G<u32>(t24 + (t23 << 2));
        t26 = *G<u32>(fr + 0x28);
        if (t25 != t26) { t27 = *G<u32>(fr + 0x44); }
        if ((t25 != t26) && (t25 != ((t25 != t26) ? t27 : t26))) { t28 = *G<u32>(fr + 0x2c); }
        t29 = (((t25 != t26) && (t25 != ((t25 != t26) ? t27 : t26))) ? t28 : ((t25 != t26) ? t27 : t26));
        t30 = (((t25 != t26) && (t25 != ((t25 != t26) ? t27 : t26))) ? (t25 == t29) : ((t25 == t26) || (t25 == ((t25 != t26) ? t27 : t26))));
        r0 = t29;
        r1 = t24;
        r10 = t25;
        if (t30 == 0) {
            *G<u32>(fr + 0x14) = *G<u32>(fr + 0x44);
            t32 = *G<u32>(r7 + 8);
            t33 = *G<u32>(t32);
            t34 = *G<u32>(t32 + 4);
            r0 = t34;
            r8 = t33;
            if (t33 != t34) {
                r4 = r8 + 4;
                r1 = 1;
                r2 = 1 + (u32)((s32)(r0 - (r8 + 4)) >> 2);
                r5 = 1;
                if ((s32)(1 + (u32)((s32)(r0 - (r8 + 4)) >> 2)) > (s32)1) {
                    r11 = r1 + (u32)((s32)(r0 - r4) >> 2);
                    r0 = r0 - r4;
                L_2778f4:
                    t35 = (u32)sub_1F83FC();
                    r1 = 1 + (u32)((s32)(r4 - r8) >> 2);
                    r0 = t35;
                    r6 = r4;
                    r9 = 1 + (u32)((s32)(r4 - r8) >> 2);
                    r14 = 0;
                    r2 = 0;
                    if ((1 + (u32)((s32)(r4 - r8) >> 2)) > 0x10000) {
                        t36 = *G<u32>(r0);
                        *G<u32>(r0) = 0x269ec3 + (((t36 * 0x343fd) + 0x269ec3) * 0x343fd);
                        t37 = ((0x269ec3 + (((t36 * 0x343fd) + 0x269ec3) * 0x343fd)) >> 0x10) | ((((t36 * 0x343fd) + 0x269ec3) >> 0x10) << 0x10);
                        t38 = (u32)sub_1FDF88(t37, r1);
                        t39 = xr.r1;
                        r9 = ((t36 * 0x343fd) + 0x269ec3) * 0x343fd;
                        r2 = t39;
                        r0 = t38;
                        r1 = t39;
                        r3 = 0;
                        r14 = 0;
                    } else {
                        if (r1 != 0) {
                            t40 = *G<u32>(r0);
                            *G<u32>(r0) = (t40 * 0x343fd) + 0x269ec3;
                            t41 = (u32)sub_1FDF88(((t40 * 0x343fd) + 0x269ec3) >> 0x10, r1);
                            t42 = xr.r1;
                            r9 = 0x343fd;
                            r2 = t42;
                            r0 = t41;
                            r1 = t42;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                    t43 = *G<u32>(r6);
                    t44 = *G<u32>(r8 + (r2 << 2));
                    *G<u32>(r6) = t44;
                    *G<u32>(r8 + (r2 << 2)) = t43;
                    cnd_27797c = (s32)r11 > (s32)(r5 + 1);
                    r1 = t43;
                    r0 = r8 + (r2 << 2);
                    r5 = r5 + 1;
                    r4 = r4 + 4;
                    r2 = t44;
                    if (cnd_27797c) goto L_2778f4;
                }
            }
            t45 = *G<u32>(r7 + 8);
            t46 = *G<u32>(t45);
            t47 = *G<u32>(t45 + 4);
            r0 = t47;
            r4 = t46;
            if (t47 != t46) {
            L_2779b4:
                *G<u32>(fr + 0) = r10;
                t48 = *G<u32>(r4);
                t49 = *G<u32>(r7);
                t50 = *G<u32>(r7 + 4);
                t54 = vcallx(t48, 2, t49, t50, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t54;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t54 != 0) {
                    *G<u32>(fr + 0x34) = 1;
                    r0 = 1;
                } else {
                    t56 = *G<u32>(*G<u32>(r7 + 8) + 4);
                    cnd_2779e4 = t56 != (r4 + 4);
                    r0 = t56;
                    r4 = r4 + 4;
                    if (cnd_2779e4) goto L_2779b4;
                }
            }
        }
        t57 = *G<u32>(fr + 0x10);
        t58 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x10) = t57 + 1;
        r0 = t57 + 1;
        r1 = t58;
        if ((t57 + 1) < t58) goto L_27788c;
    }
    t59 = *G<u32>(fr + 4);
    t60 = *G<u32>(fr + 0x34);
    t61 = (u32)sub_20C6C4(t59);
    return t60;
}
