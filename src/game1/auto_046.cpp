// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x23de3c: machine-generated draft
// not decompiled yet: sub_23C3B8
GFUNC(0x23de3c, u32, sub_23DE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x20) = (((s32)(((s32)r1 > (s32)0x7fff) ? 0x7fff : r1) < (s32)0) ? 0 : (((s32)r1 > (s32)0x7fff) ? 0x7fff : r1));
    return sub_23C3B8(0x3417b0, r0, (((s32)(((s32)r1 > (s32)0x7fff) ? 0x7fff : r1) < (s32)0) ? 0 : (((s32)r1 > (s32)0x7fff) ? 0x7fff : r1)), r3);
}

// 0x23ef30: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23ef30, u32, sub_23EF30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = (u32)sub_204CF4();
    r4 = r0;
    r10 = r1;
    r7 = t1;
    r8 = t2;
    r9 = t3;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(0x131a + r4);
        t6 = (r4 + (((t5 & 1) + ((t5 & 1) << 1)) << 5)) + (r10 << 2);
        t7 = *G<u32>(t6 + 0x10b0);
        *G<u16>(t7 + 0x40) = r9;
        *G<u16>(t7 + 0x42) = r8;
        *G<u16>(t7 + 0x44) = r7;
        *G<u16>(t7 + 0x46) = r6;
        *G<u16>(t7 + 0x48) = r5;
        *G<u32>(t7) = *G<u32>(t7) | 0x1000000;
        r0 = 1;
        r1 = t7;
    }
    return r0;
}

// 0x23f25c: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23f25c, u32, sub_23F25C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t9{};
    bool cnd_23f3ac{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = (u32)sub_204CF4();
    r4 = r2;
    r6 = r0;
    r7 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u16>(r4 + 0x12);
        r5 = t2;
        r2 = t3;
        r8 = t4;
        r0 = t2 - 0x14000000;
        if ((t2 - 0x14000000) < 0x8000000) {
            t5 = *G<u32>(fr + 0xc);
            r0 = t5;
            r3 = r5;
            r12 = (u32)(u16)t5;
            if (((u32)(u16)t5 & 0xc) == 0) {
                t6 = (((r12 & 3) == 2) ? ((((r12 & 3) == 1) ? (r5 + r2) : r3) + (r2 << 1)) : (((r12 & 3) == 1) ? (r5 + r2) : r3));
                r0 = r12 & 3;
                r3 = t6;
            }
            r0 = r12 << 0x1c;
            r1 = 1;
            if (1 == ((r12 << 0x1c) >> 0x1e)) {
                t7 = (((r12 & 3) == 2) ? ((((r12 & 3) == 1) ? (r3 + (r2 << 1)) : r3) + (r2 << 2)) : (((r12 & 3) == 1) ? (r3 + (r2 << 1)) : r3));
                r1 = r12 & 3;
                r3 = t7;
            }
            t8 = (2 != (r0 >> 0x1e)) || (((2 == (r0 >> 0x1e)) ? (r12 & 3) : r0) != 1);
            r1 = 2;
            r0 = ((2 == (r0 >> 0x1e)) ? (r12 & 3) : r0);
            r14 = 0;
            if (t8 == 0) {
                t9 = (((u64)(r2 + 0xd) << 32) | r14) + (u64)((s64)(s32)0x92492493 * (s32)(r2 + 0xd));
                r9 = 0x92492493;
                r0 = (u32)((s32)(u32)(t9 >> 32) >> 3) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f);
                r12 = (u32)((s32)(u32)(t9 >> 32) >> 3);
                r3 = r3 + (((u32)((s32)(u32)(t9 >> 32) >> 3) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) << 3);
            }
            if (r3 > 0x14000000) {
                if (r3 <= 0x1c000000) {
                    t10 = *G<u16>(0x131a + r6);
                    t11 = (r6 + (((t10 & 1) + ((t10 & 1) << 1)) << 5)) + (r7 << 2);
                    t12 = *G<u32>(t11 + 0x10b0);
                    *G<u16>(t12 + 0xbe) = r8;
                    *G<u32>(t12 + 0xb0) = ror32(r2, 0x10);
                    *G<u32>(t12 + 0xac) = ror32((r5 + 0xc000000), 0x10);
                    *G<u16>(t12 + 0xb4) = *G<u16>(fr + 0xc);
                    t14 = (u32)(s32)*G<s8>(r4 + 0x10);
                    *G<u16>(t12 + 0xbc) = (*G<u16>(t12 + 0xbc) & 0xfffffffd) | (r1 & (t14 << 1));
                    t16 = *G<u16>(fr + 0xc);
                    r3 = r1 & (t14 << 1);
                    r0 = t12 + 0xac;
                    r2 = t16 << 0x1c;
                    r5 = t12;
                    if (r1 != ((t16 << 0x1c) >> 0x1e)) goto L_23f3f4;
                    t17 = *G<u32>(r4 + 8);
                    r1 = t17;
                    if (t17 == 0) goto L_23f3e8;
                    t18 = *G<u16>(r1);
                    *G<u16>(r0 + 0xa) = t18;
                    r3 = r0 + 0xa;
                    r2 = t18;
                    r12 = 1;
                L_23f3ac:
                    *G<u16>(r3 + 2) = *G<u16>(r1 + 2);
                    t20 = *G<u16>(r1 + 4);
                    *G<u16>(r3 + 4) = t20;
                    cnd_23f3ac = r12 != 1;
                    r2 = t20;
                    r12 = r12 - 1;
                    r1 = r1 + 4;
                    r3 = r3 + 4;
                    if (cnd_23f3ac) goto L_23f3ac;
                    t21 = *G<u32>(r4 + 8);
                    if (t21 != 0) { t22 = *G<u16>(r0 + 0x10); }
                    t23 = ((t21 != 0) ? (((t21 != 0) ? t22 : t21) | 1) : ((t21 != 0) ? t22 : t21));
                    r1 = t23;
                    if (t21 != 0) goto L_23f3f0;
                    goto L_23f3e8;
                }
            }
        }
        r0 = 0;
    }
    return r0;
L_23f3e8:
    r1 = *G<u16>(r0 + 0x10) & 0xfffffffe;
L_23f3f0:
    *G<u16>(r0 + 0x10) = r1;
L_23f3f4:
    *G<u32>(r5) = (*G<u32>(r5) | 0x40000000) | 0x200000;
    *G<u32>(r5 + 0xa4) = r14;
    return 1;
}

// 0x23f56c: machine-generated draft
GFUNC(0x23f56c, u32, sub_23F56C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_23f5d8{}, cnd_23f624{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x56);
    if (t1 == 0) return r0;
    r2 = t1;
    *G<u32>(fr + 0) = *G<u32>(r1);
    *G<u32>(fr + 4) = *G<u32>(r1 + 4);
    t4 = *G<u32>(r1 + 8);
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 0xc);
    t6 = *G<u32>(r0 + 0x40);
    t7 = *G<u8>(r0 + 0x55);
    r6 = 0;
    r2 = t4;
    r1 = t7;
    r8 = (t6 + (t6 << 2)) << 5;
    r9 = ((t7 > 0) ? (fr + 0) : r9);
    if (t7 > 0) {
    L_23f5c0:
        t8 = *G<u32>(r9 + (r6 << 2));
        t9 = *G<u32>((r0 + (r6 << 2)) + 0x1c);
        t10 = *G<u32>((r0 + (r6 << 2)) + 0x2c);
        r7 = r0 + (r6 << 2);
        r2 = t8;
        r1 = t10;
        r4 = 0;
        r3 = t9 + (r8 << 2);
    L_23f5d8:
        t11 = *G<u32>(r3);
        t12 = *G<u32>(r0 + 0x44);
        t13 = *G<u32>(r2);
        t14 = *G<u32>(r0 + 0x48);
        t15 = *G<u32>(r0 + 0x4c);
        t16 = (u32)((s32)((((s32)t11 < (s32)0) ? (0 - t11) : (((s32)t11 >= (s32)0) ? t11 : r5)) * t12) >> 7);
        t17 = (u32)((s32)((t15 * r1) + (t14 * (t13 - (((s32)t11 < (s32)0) ? (0 - t16) : t16)))) >> 7);
        *G<u32>(r3) = t17;
        *G<u32>(r2) = t11;
        cnd_23f5d8 = (r4 + 1) < 0xa0;
        r12 = t11;
        r10 = t14;
        r14 = t13;
        r5 = t14 * (t13 - (((s32)t11 < (s32)0) ? (0 - t16) : t16));
        r4 = r4 + 1;
        r11 = t15;
        r1 = t17;
        r3 = r3 + 4;
        r2 = r2 + 4;
        if (cnd_23f5d8) goto L_23f5d8;
        *G<u32>(r7 + 0x2c) = r1;
        t18 = *G<u8>(r0 + 0x55);
        cnd_23f624 = (r6 + 1) < t18;
        r1 = t18;
        r6 = r6 + 1;
        if (cnd_23f624) goto L_23f5c0;
    }
    t19 = *G<u32>(r0 + 0x40);
    t20 = *G<u32>(r0 + 0x3c);
    *G<u32>(r0 + 0x40) = t19 + 1;
    if (t20 <= (t19 + 1)) { *G<u32>(r0 + 0x40) = ((t20 <= (t19 + 1)) ? 0 : (t19 + 1)); }
    return r0;
}

// 0x23f768: machine-generated draft
GFUNC(0x23f768, u32, sub_23F768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t8{}, t9{};
    bool cnd_23f818{}, cnd_23f900{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u8>(r0 + 0x104);
    if (t1 == 0) return r0;
    r2 = t1;
    *G<u32>(fr + 0x28) = *G<u32>(r1);
    *G<u32>(fr + 0x2c) = *G<u32>(r1 + 4);
    t4 = *G<u32>(r1 + 8);
    *G<u32>(fr + 0x30) = t4;
    *G<u32>(fr + 0x34) = *G<u32>(r1 + 0xc);
    t6 = (u32)(s32)*G<s8>(r0 + 0x24);
    *G<u32>(fr + 0x48) = t6;
    *G<u32>(fr + 0x44) = 0;
    r2 = t4;
    r1 = 0;
L_23f7ac:
    *G<u32>(fr + 0x3c) = r0 + (r1 << 2);
    t7 = *G<u32>(fr + 0x44);
    t8 = *G<u32>(r0 + 0xa0);
    t9 = *G<u32>((r0 + (r1 << 2)) + 0x3c);
    t10 = *G<u32>(r0 + 0xb8);
    t11 = *G<u32>((r0 + (r1 << 2)) + 0x7c);
    t12 = *G<u32>((r0 + (t7 << 3)) + 0x5c);
    t13 = *G<u32>(r0 + 0xb4);
    t14 = *G<u32>((r0 + (t7 << 3)) + 0x60);
    t15 = *G<u32>(r0 + 0xc8);
    t16 = *G<u32>(fr + 0x44);
    t17 = *G<u32>(r0 + 0xa8);
    t18 = *G<u32>(fr + 0x48);
    t19 = *G<u32>((r0 + (r1 << 2)) + 0x4c);
    t20 = *G<u32>((r0 + (r1 << 2)) + 0xd0);
    t21 = *G<u32>((fr + 0x28) + (t16 << 2));
    r1 = t20;
    r2 = t9 + (t8 << 2);
    r5 = t11 + (t15 << 2);
    r3 = t19 + (t17 << 2);
    r7 = 0;
    r6 = t21;
    r12 = t12 + (t13 << 2);
    r8 = t13;
    r4 = t14 + (t10 << 2);
    r10 = t17;
    r9 = t19;
    if (t18 == 0) {
    L_23f818:
        t22 = *G<u32>(r6);
        t23 = *G<u32>(r3);
        *G<u32>(r3) = t22;
        t24 = *G<u32>(r12);
        t25 = *G<u32>(r0 + 0xbc);
        *G<u32>(fr + 0) = t24;
        t26 = (u32)((s32)((((s32)t24 >= (s32)0) ? t24 : (((s32)t24 < (s32)0) ? (0 - t24) : r9)) * t25) >> 7);
        *G<u32>(r12) = (((s32)t24 < (s32)0) ? (0 - t26) : t26) + t23;
        t27 = *G<u32>(r4);
        t28 = *G<u32>(r0 + 0xc0);
        t29 = (((s32)t27 < (s32)0) ? (0 - t27) : ((((s32)t24 < (s32)0) ? (0 - t26) : t26) + t23));
        t30 = (((s32)t27 < (s32)0) ? (0 - (u32)((s32)((((s32)t27 >= (s32)0) ? t27 : t29) * t28) >> 7)) : (u32)((s32)((((s32)t27 >= (s32)0) ? t27 : t29) * t28) >> 7));
        t31 = *G<u32>(fr + 0);
        *G<u32>(r4) = t23 + t30;
        t32 = *G<u32>(r5);
        t33 = *G<u32>(r0 + 0xcc);
        t34 = (u32)((s32)((((s32)t32 >= (s32)0) ? t32 : (((s32)t32 < (s32)0) ? (0 - t32) : t27)) * t33) >> 7);
        *G<u32>(r5) = (((s32)t32 < (s32)0) ? (0 - t34) : t34) + (t31 - t27);
        t35 = (((s32)((((s32)t32 < (s32)0) ? (0 - t34) : t34) + (t31 - t27)) < (s32)0) ? (0 - ((((s32)t32 < (s32)0) ? (0 - t34) : t34) + (t31 - t27))) : ((((s32)t32 < (s32)0) ? (0 - t34) : t34) + (t31 - t27)));
        t36 = *G<u32>(r0 + 0xe0);
        t37 = *G<u32>(r0 + 0xec);
        t38 = (((s32)((((s32)t32 < (s32)0) ? (0 - t34) : t34) + (t31 - t27)) < (s32)0) ? (0 - (u32)((s32)(t35 * t33) >> 7)) : (u32)((s32)(t35 * t33) >> 7));
        t39 = *G<u32>(r2);
        *G<u32>(r2) = t22;
        t40 = *G<u32>(r0 + 0xe4);
        t41 = (t40 * ((t32 - t38) - (u32)((s32)(t37 * (r1 + (t32 - t38))) >> 7))) + (t39 * t36);
        *G<u32>(r6) = (u32)((s32)t41 >> 7);
        cnd_23f818 = (s32)(r7 + 1) < (s32)0xa0;
        r14 = t22;
        r10 = t39 * t36;
        r7 = r7 + 1;
        r3 = r3 + 4;
        r8 = (u32)((s32)t41 >> 7);
        r11 = t36;
        r9 = t40;
        r12 = r12 + 4;
        r4 = r4 + 4;
        r5 = r5 + 4;
        r1 = (t32 - t38) - (u32)((s32)(t37 * (r1 + (t32 - t38))) >> 7);
        r2 = r2 + 4;
        r6 = r6 + 4;
        if (cnd_23f818) goto L_23f818;
    } else {
    L_23f900:
        t42 = *G<u32>(r6);
        t43 = *G<u32>(r3);
        *G<u32>(r3) = t42;
        t44 = *G<u32>(r12);
        t45 = *G<u32>(r0 + 0xbc);
        *G<u32>(fr + 0x20) = t44;
        t46 = (u32)((s32)((((s32)t44 >= (s32)0) ? t44 : (((s32)t44 < (s32)0) ? (0 - t44) : r10)) * t45) >> 7);
        *G<u32>(r12) = (((s32)t44 < (s32)0) ? (0 - t46) : t46) + t43;
        t47 = *G<u32>(r4);
        t48 = *G<u32>(r0 + 0xc0);
        t49 = (((s32)t47 < (s32)0) ? (0 - t47) : ((((s32)t44 < (s32)0) ? (0 - t46) : t46) + t43));
        t50 = (((s32)t47 < (s32)0) ? (0 - (u32)((s32)((((s32)t47 >= (s32)0) ? t47 : t49) * t48) >> 7)) : (u32)((s32)((((s32)t47 >= (s32)0) ? t47 : t49) * t48) >> 7));
        t51 = *G<u32>(fr + 0x20);
        *G<u32>(r4) = t43 + t50;
        t52 = *G<u32>(r0 + 0xcc);
        t53 = *G<u32>(r5);
        t54 = (u32)((s32)((((s32)t53 >= (s32)0) ? t53 : (((s32)t53 < (s32)0) ? (0 - t53) : t47)) * t52) >> 7);
        *G<u32>(r5) = (((s32)t53 < (s32)0) ? (0 - t54) : t54) + (t51 - t47);
        t55 = (((s32)((((s32)t53 < (s32)0) ? (0 - t54) : t54) + (t51 - t47)) < (s32)0) ? (0 - ((((s32)t53 < (s32)0) ? (0 - t54) : t54) + (t51 - t47))) : ((((s32)t53 < (s32)0) ? (0 - t54) : t54) + (t51 - t47)));
        t56 = (((s32)((((s32)t53 < (s32)0) ? (0 - t54) : t54) + (t51 - t47)) < (s32)0) ? (0 - (u32)((s32)(t55 * t52) >> 7)) : (u32)((s32)(t55 * t52) >> 7));
        t57 = *G<u32>(r0 + 0xe8);
        *G<u32>(fr + 0x20) = t53 - t56;
        t58 = *G<u32>(r2);
        t59 = *G<u32>(r0 + 0xe0);
        t60 = *G<u32>(r0 + 0xec);
        *G<u32>(r2) = t42;
        t61 = *G<u32>(fr + 0x20);
        t63 = (u32)((s32)((*G<u32>(r0 + 0xe4) * (u32)((s32)((r1 * t60) + (t57 * t61)) >> 7)) + (t58 * t59)) >> 7);
        *G<u32>(r6) = t63;
        cnd_23f900 = (s32)(r7 + 1) < (s32)0xa0;
        r8 = t63;
        r11 = t58 * t59;
        r7 = r7 + 1;
        r3 = r3 + 4;
        r9 = t57 * t61;
        r14 = t59;
        r10 = t60;
        r12 = r12 + 4;
        r4 = r4 + 4;
        r5 = r5 + 4;
        r2 = r2 + 4;
        r1 = (u32)((s32)((r1 * t60) + (t57 * t61)) >> 7);
        r6 = r6 + 4;
        if (cnd_23f900) goto L_23f900;
    }
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x44) + 1;
    t65 = *G<u32>(fr + 0x3c);
    *G<u32>(t65 + 0xd0) = r1;
    t66 = *G<u32>(fr + 0x44);
    r2 = t65;
    r1 = t66;
    if ((s32)t66 < (s32)2) goto L_23f7ac;
    t67 = *G<u32>(r0 + 0xa0);
    t68 = *G<u32>(r0 + 0x9c);
    *G<u32>(r0 + 0xa0) = t67 + 0xa0;
    if ((s32)(t67 + 0xa0) >= (s32)t68) { *G<u32>(r0 + 0xa0) = 0; }
    t69 = *G<u32>(r0 + 0xa8);
    t70 = *G<u32>(r0 + 0xa4);
    *G<u32>(r0 + 0xa8) = t69 + 0xa0;
    if ((s32)(t69 + 0xa0) >= (s32)t70) { *G<u32>(r0 + 0xa8) = 0; }
    t71 = *G<u32>(r0 + 0xb4);
    t72 = *G<u32>(r0 + 0xac);
    *G<u32>(r0 + 0xb4) = t71 + 0xa0;
    if ((s32)(t71 + 0xa0) >= (s32)t72) { *G<u32>(r0 + 0xb4) = 0; }
    t73 = *G<u32>(r0 + 0xb8);
    t74 = *G<u32>(r0 + 0xb0);
    *G<u32>(r0 + 0xb8) = t73 + 0xa0;
    if ((s32)(t73 + 0xa0) >= (s32)t74) { *G<u32>(r0 + 0xb8) = 0; }
    t75 = *G<u32>(r0 + 0xc8);
    t76 = *G<u32>(r0 + 0xc4);
    *G<u32>(r0 + 0xc8) = t75 + 0xa0;
    if ((s32)(t75 + 0xa0) >= (s32)t76) { *G<u32>(r0 + 0xc8) = 0; }
    return r0;
}

// 0x23fdf0: machine-generated draft
// not decompiled yet: sub_23E2B8
GFUNC(0x23fdf0, u32, sub_23FDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x3c);
    t3 = *G<u32>(r0 + 0x40);
    t4 = *G<u32>(r0 + 0x44);
    t5 = *G<u32>(r0 + 0x48);
    t6 = *G<u32>(r0 + 0x4c);
    t7 = *G<u32>(r0 + 0x50);
    t8 = *G<u32>(r0 + 0x54);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    *G<u32>(fr + 0x10) = t5;
    *G<u32>(fr + 0x14) = t6;
    *G<u32>(fr + 0x18) = t7;
    *G<u32>(fr + 0x1c) = t8;
    t9 = *G<u32>(r0 + 0x58);
    t10 = *G<u32>(r0 + 0x5c);
    t11 = *G<u32>(r0 + 0x60);
    t12 = *G<u32>(r0 + 0x64);
    *G<u32>(fr + 0x20) = t9;
    *G<u32>(fr + 0x24) = t10;
    *G<u32>(fr + 0x28) = t11;
    *G<u32>(fr + 0x2c) = t12;
    t13 = *G<float>(r0 + 0x68);
    t14 = *G<float>(fr + 0);
    t15 = *G<float>(fr + 4);
    t16 = *G<float>(fr + 8);
    t17 = *G<float>(fr + 0xc);
    *G<float>(fr + 0) = t14 * t13;
    *G<float>(fr + 0x10) = u2f(t5) * t13;
    *G<float>(fr + 0x20) = u2f(t9) * t13;
    *G<float>(fr + 4) = t15 * t13;
    *G<float>(fr + 0x14) = u2f(t6) * t13;
    *G<float>(fr + 0x24) = u2f(t10) * t13;
    *G<float>(fr + 8) = t16 * t13;
    *G<float>(fr + 0x18) = u2f(t7) * t13;
    *G<float>(fr + 0x28) = u2f(t11) * t13;
    *G<float>(fr + 0xc) = t17 * t13;
    *G<float>(fr + 0x1c) = u2f(t8) * t13;
    *G<float>(fr + 0x2c) = u2f(t12) * t13;
    t19 = (u32)sub_23E2B8(0x3401b0, *G<u32>(r0) & 0xff, fr + 0);
    return t19;
}

// 0x2405f4: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x2405f4, u32, sub_2405F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x68);
    *G<u32>(r1 + 0x14) = 0;
    *G<u8>(r1 + 0x11) = 1;
    t2 = (u32)sub_209060(t1 + 0x70, 0, 0, r3);
    t3 = *G<u32>(t1 + 0x30);
    if (t3 == 0) { *G<u32>(t1 + 0x30) = r1; }
    r0 = t3;
    r4 = t1;
    r6 = t1 + 0x70;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r0 + 0x14);
        r1 = t4;
        if (t4 != 0) {
        L_240640:
            t5 = *G<u32>(r1 + 0x14);
            r0 = r1;
            r1 = t5;
            if (t5 != 0) goto L_240640;
        }
        *G<u32>(r0 + 0x14) = r5;
    }
    t6 = *G<u16>(r4 + 6);
    if (t6 == 0) { *G<u16>(r4 + 6) = ((t6 == 0) ? 1 : t6); }
    *G<u16>(r5 + 0x12) = ((t6 == 0) ? 1 : t6);
    *G<u16>(r4 + 6) = *G<u16>(r4 + 6) + 1;
    return sub_209040(r6);
}

// 0x240728: machine-generated draft
// not decompiled yet: sub_2403B0
GFUNC(0x240728, u32, sub_240728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xd);
    r1 = t1;
    if (t1 == 0) {
        return sub_2403B0(r0, 0, 0, r3);
    }
    return r0;
}

// 0x2408ac: machine-generated draft
// not decompiled yet: sub_20B970
GFUNC(0x2408ac, u32, sub_2408AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = r1;
    *G<float>(r0 + 0x58) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u32>(r0 + 0x70) = 0;
    *G<u32>(r0 + 0x74) = 0;
    *G<u32>(r0 + 0x78) = 0xffffffff;
    t1 = (u32)sub_20B970(r0 + 0x70, 0, 0, r3);
    *G<u16>(r0 + 4) = 1;
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 0x8000;
    return r0;
}

// 0x240dec: machine-generated draft
// not decompiled yet: sub_1C6844, sub_1C693C, sub_1C6A28, sub_20D6E8, sub_2414FC
GFUNC(0x240dec, float, sub_240DEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f8{}, f9{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{};
    u32 t1{}, t2{}, t23{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t5{}, t58{}, t6{}, t70{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t61{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t71{}, t8{}, t9{};
    const Frame fr(200, 32);   // 168 bytes of locals, 8 stack arguments
    *G<u32>(fr + 168) = a4;
    *G<u32>(fr + 172) = a5;
    *G<u32>(fr + 176) = a6;
    *G<u32>(fr + 180) = a7;
    *G<u32>(fr + 184) = a8;
    *G<u32>(fr + 188) = a9;
    *G<u32>(fr + 192) = a10;
    *G<u32>(fr + 196) = a11;
    t1 = *G<u32>(fr + 0xac);
    t2 = *G<u32>(fr + 0xb0);
    t3 = *G<u32>(fr + 0xb4);
    t4 = *G<u32>(fr + 0xa8);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r9 = r3;
    f26 = f1;
    f21 = f0;
    f27 = 0.0f;
    r5 = t1;
    r11 = t2;
    r6 = t3;
    r10 = t4;
    r0 = fr + 0xac;
    if (!(f1 < 0.0f)) {
        r0 = f2u(f26);
        if ((s32)f2u(f26) <= (s32)0x3f800000) goto L_240e44;
    }
    t5 = (u32)sub_20D6E8(0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_240e44:
    t7 = *G<float>(r5 + 0x28);
    t8 = *G<float>(r5 + 0x2c);
    t9 = *G<float>(r5);
    t10 = *G<float>(r5 + 8);
    t11 = *G<float>(r5 + 0x18);
    t12 = *G<float>(r5 + 0x14);
    t13 = ((t10 + 1.0f) * (t8 / (t9 * t7))) - ((t10 - 1.0f) * (t8 / (t9 * t7)));
    t14 = *G<float>(0x33c804);
    t15 = ((t11 + 1.0f) * (t8 / (t12 * t7))) - ((t11 - 1.0f) * (t8 / (t12 * t7)));
    f2 = (t15 * (f21 / (t8 / t7))) / t14;
    f1 = t15 * (f21 / (t8 / t7));
    f0 = f21 / (t8 / t7);
    f6 = t10 - 1.0f;
    f4 = t15;
    f9 = t7 - 1.0f;
    f8 = t9 * t7;
    f3 = t14;
    f7 = t10 + 1.0f;
    f5 = t13 * (f21 / (t8 / t7));
    f24 = t8 / t7;
    r0 = 0x33c7f8;
    f17 = (t10 - 1.0f) * (t8 / (t9 * t7));
    f18 = (t10 + 1.0f) * (t8 / (t9 * t7));
    f25 = t13;
    f19 = (t11 + 1.0f) * (t8 / (t12 * t7));
    f20 = (t11 - 1.0f) * (t8 / (t12 * t7));
    f22 = t8 / (t7 - 1.0f);
    if (r6 != 0) {
        t16 = *G<float>(r0 + 4);
        *G<float>(r4 + 0x50) = t16 * f2;
        t17 = ((((t16 * f2) - (f21 - f24)) <= f27) ? ((t16 * f2) * ((((t16 * f2) - (f21 - f24)) <= f27) ? 0.009999999776482582f : (f22 - f21))) : ((t16 * f2) - (f21 - f24)));
        t18 = ((((t16 * f2) + (f22 - f21)) <= t17) ? 2.0f : ((((t16 * f2) - (f21 - f24)) <= f27) ? 0.009999999776482582f : (f22 - f21)));
        t19 = ((((t16 * f2) + (f22 - f21)) <= t17) ? (t17 * t18) : ((t16 * f2) + (f22 - f21)));
        t20 = *G<float>(r0);
        *G<float>(r4 + 0x5c) = t20 * f2;
        f0 = ((f1 * (t17 / (t16 * f2))) / f4) * f18;
        f6 = f21 - f24;
        f3 = t17 / (t16 * f2);
        f16 = t17;
        f23 = t19;
        f25 = f5 * (t17 / (t16 * f2));
        f28 = ((f1 * (t17 / (t16 * f2))) / f4) * f19;
        f29 = ((f1 * (t17 / (t16 * f2))) / f4) * f20;
        f1 = ((f1 * (t17 / (t16 * f2))) / f4) * f17;
        f2 = t20 * f2;
    } else {
        t21 = *G<float>(r4 + 0x48);
        *G<float>(r4 + 0x50) = f21;
        if (!(f22 > f21)) { *G<float>(r4 + 0x5c) = f27; }
        f28 = f19;
        f29 = f20;
        f1 = f17;
        f0 = f18;
        f16 = f24;
        f23 = f22;
        f3 = t21;
        f2 = t21 * f2;
        if (f22 > f21) {
            *G<float>(r4 + 0x5c) = (f22 / (f22 - f21)) * f2;
            f4 = f22 - f21;
            f3 = f22 / (f22 - f21);
            f2 = (f22 / (f22 - f21)) * f2;
        }
    }
    t22 = *G<float>(r4 + 0x5c);
    *G<float>(r4 + 0x5c) = t22 * f26;
    t23 = *G<u8>(0x1ff81084);
    t24 = *G<float>(r4 + 0x50);
    if (t23 == 0) { t25 = *G<float>(0x1ff81080); }
    *G<float>(r4 + 0x5c) = (((t23 == 0) ? t25 : f27) * (t22 * f26)) * 0.5f;
    t26 = ((t24 - f16) / t24) * ((((t23 == 0) ? t25 : f27) * (t22 * f26)) * 0.5f);
    t27 = ((f1 - t26) + ((((t23 == 0) ? t25 : f27) * (t22 * f26)) * 0.5f)) + f25;
    t28 = ((f0 + t26) - ((((t23 == 0) ? t25 : f27) * (t22 * f26)) * 0.5f)) - f25;
    t29 = (u32)sub_1C6A28(r7, 0, 0, 0, (f1 - t26) + ((((t23 == 0) ? t25 : f27) * (t22 * f26)) * 0.5f), t27, 0, 0, f29, f28, 0, 0, f16, f23);
    t30 = (u32)sub_1C693C(r7, 1);
    t31 = (u32)sub_1C6A28(r9, 0, 0, 0, t28, (f0 + t26) - ((((t23 == 0) ? t25 : f27) * (t22 * f26)) * 0.5f), 0, 0, f29, f28, 0, 0, f16, f23);
    t32 = (u32)sub_1C693C(r9, 1);
    t33 = (u32)sub_2414FC(r11, fr + 0, fr + 0xc);
    t34 = *G<u32>(fr + 0);
    t35 = *G<u32>(fr + 4);
    t36 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x18) = t34;
    *G<u32>(r4 + 0x1c) = t35;
    *G<u32>(r4 + 0x20) = t36;
    t37 = *G<u32>(fr + 0xc);
    t38 = *G<u32>(fr + 0x10);
    t39 = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x24) = t37;
    *G<u32>(r4 + 0x28) = t38;
    *G<u32>(r4 + 0x2c) = t39;
    t40 = *G<u32>(fr + 0x18);
    t41 = *G<u32>(fr + 0x1c);
    t42 = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x30) = t40;
    *G<u32>(r4 + 0x34) = t41;
    *G<u32>(r4 + 0x38) = t42;
    t43 = *G<u32>(fr + 0x24);
    t44 = *G<u32>(fr + 0x28);
    t45 = *G<float>(r4 + 0x50);
    t46 = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0x3c) = t43;
    *G<u32>(r4 + 0x40) = t44;
    *G<u32>(r4 + 0x44) = t46;
    t47 = *G<float>(fr + 0);
    t48 = *G<float>(fr + 0x24);
    *G<float>(fr + 0) = t47 - (t45 - f21) * t48;
    t49 = *G<float>(fr + 4);
    t50 = *G<float>(fr + 0x28);
    *G<float>(fr + 4) = t49 - (t45 - f21) * t50;
    t51 = *G<float>(fr + 8);
    t52 = *G<float>(fr + 0x2c);
    *G<float>(fr + 8) = t51 - (t45 - f21) * t52;
    t53 = *G<float>(r4 + 0x5c);
    t54 = *G<float>(fr + 0xc);
    *G<float>(fr + 0x30) = (t47 - (t45 - f21) * t48) - t53 * t54;
    *G<float>(fr + 0x3c) = ((t47 - (t45 - f21) * t48) - t53 * t54) + t48;
    t55 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x34) = (t49 - (t45 - f21) * t50) - t53 * t55;
    *G<float>(fr + 0x40) = ((t49 - (t45 - f21) * t50) - t53 * t55) + t50;
    t56 = *G<float>(r4 + 0x5c);
    t57 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x38) = (t51 - (t45 - f21) * t52) - t56 * t57;
    *G<float>(fr + 0x44) = ((t51 - (t45 - f21) * t52) - t56 * t57) + t52;
    t58 = (u32)sub_1C6844(r8, fr + 0x30, fr + 0x18, fr + 0x3c);
    t59 = *G<float>(fr + 0);
    t60 = *G<float>(fr + 0xc);
    t61 = *G<float>(r4 + 0x5c);
    *G<float>(fr + 0x30) = t59 + t61 * t60;
    *G<float>(fr + 0x3c) = (t59 + t61 * t60) + *G<float>(fr + 0x24);
    t63 = *G<float>(fr + 4);
    t64 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x34) = t63 + t61 * t64;
    *G<float>(fr + 0x40) = (t63 + t61 * t64) + *G<float>(fr + 0x28);
    t66 = *G<float>(r4 + 0x5c);
    t67 = *G<float>(fr + 8);
    t68 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x38) = t67 + t66 * t68;
    *G<float>(fr + 0x44) = (t67 + t66 * t68) + *G<float>(fr + 0x2c);
    t70 = (u32)sub_1C6844(r10, fr + 0x30, fr + 0x18, fr + 0x3c);
    *G<float>(r4 + 0x54) = f16;
    *G<float>(r4 + 0x58) = f23;
    *G<float>(r4 + 8) = f20;
    *G<float>(r4 + 0xc) = f19;
    *G<float>(r4 + 0x10) = f24;
    *G<float>(r4 + 0x14) = f22;
    *G<float>(r4) = f17;
    *G<float>(r4 + 4) = f18;
    t71 = *G<float>(r4 + 0x50);
    *G<float>(r4 + 0x4c) = (t71 / f16) * f25;
    return *G<float>(r4 + 0x5c) / ((t71 / f16) * f25);
}

// 0x241788: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x241788, u32, sub_241788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_209060(0x33c248, 0, 0, r3);
    t2 = *G<u32>(r0);
    if (t2 == 0) { t3 = *G<u32>(r0 + 4); }
    r4 = r0;
    r5 = 0x33c248;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t2 == 0) ? t3 : t2);
    if (!((t2 != 0) || (((t2 == 0) ? t3 : t2) != 0))) {
        t4 = *G<u32>(0x2f0574);
        r3 = 0x2f0570;
        r0 = t4;
        if (t4 != r4) goto L_2417cc;
    }
    return sub_209040(r5);
L_2417cc:
    if (r0 != 0) { t5 = *G<u32>(r4 + 0x10); }
    r1 = ((r0 != 0) ? t5 : r1);
    r12 = 0;
    if (r0 == 0) goto L_241814;
L_2417dc:
    t6 = *G<u32>(r0 + 0x10);
    r2 = t6;
    if ((s32)t6 <= (s32)r1) goto L_24182c;
    t7 = *G<u32>(r0);
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4) = t7;
    t8 = *G<u32>(r0);
    if (t8 == 0) { *G<u32>(r3 + 4) = r4; }
    if (t8 != 0) { *G<u32>(t8 + 4) = r4; }
    *G<u32>(r0) = r4;
    return sub_209040(r5);
L_241814:
    *G<u32>(r3 + 4) = r4;
    *G<u32>(r3 + 8) = r4;
    *G<u32>(r4) = r12;
    return sub_209040(r5);
L_24182c:
    t9 = *G<u32>(r0 + 4);
    r0 = t9;
    if (t9 != 0) goto L_2417dc;
    t10 = *G<u32>(r3 + 8);
    *G<u32>(t10 + 4) = r4;
    *G<u32>(r4) = t10;
    *G<u32>(r4 + 4) = r12;
    *G<u32>(r3 + 8) = r4;
    return sub_209040(r5);
}

// 0x24185c: machine-generated draft
// not decompiled yet: sub_20D058, sub_20D0C8, sub_241894
GFUNC(0x24185c, u32, sub_24185C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_20D0C8(0, 0, r2);
    t2 = (u32)sub_241894(1, r0);
    t3 = (u32)sub_20D058();
    return t2;
}

// 0x2418f0: machine-generated draft
// not decompiled yet: sub_20D6E8, sub_241BB0
EXTRA_RESULTS(0x2418f0, 2)
GFUNC(0x2418f0, u32, sub_2418F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_241948{};
    r4 = 0;
    r8 = r0;
    r9 = r1;
    r5 = 0xf9605002;
    r6 = 0xc9405001;
    r7 = 0xf96053fe;
L_24190c:
    t1 = (u32)sub_241BB0(r8, r9);
    r1 = t1 & 0x80000000;
    r0 = t1;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r0 == r6) goto L_241968;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r7) goto L_241964;
            if ((r2 >> 0x1f) != 0) { t2 = (u32)sub_20D6E8(0, 0, 0, r3); }
            if ((r2 >> 0x1f) != 0) { t3 = xr.r1; }
            r0 = (((r2 >> 0x1f) != 0) ? t2 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t3 : r1);
        }
        cnd_241948 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_241948) goto L_24190c;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_241968;
    }
L_241964:
    r0 = r5;
L_241968:
    return (xr.r1 = r1, r0);
}

// 0x241e14: machine-generated draft
// not decompiled yet: sub_200644, sub_20D6E8
EXTRA_RESULTS(0x241e14, 2)
GFUNC(0x241e14, u32, sub_241E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_241e64{};
    r4 = 0;
    r8 = r0;
    r5 = 0xf9605002;
    r7 = 0xc9405001;
    r6 = 0xf96053fe;
L_241e2c:
    t1 = (u32)sub_200644(r8);
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r0 == r7) goto L_241e84;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r6) goto L_241e80;
            if ((r2 >> 0x1f) != 0) { t2 = (u32)sub_20D6E8(0, 0, 0, r3); }
            if ((r2 >> 0x1f) != 0) { t3 = xr.r1; }
            r0 = (((r2 >> 0x1f) != 0) ? t2 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t3 : r1);
        }
        cnd_241e64 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_241e64) goto L_241e2c;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_241e84;
    }
L_241e80:
    r0 = r5;
L_241e84:
    return (xr.r1 = r1, r0);
}

// 0x2422e8: machine-generated draft
GFUNC(0x2422e8, u32, sub_2422E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 4);
        t2 = *G<u32>(r0);
        t3 = ((t2 >= (r1 + t1)) ? 0 : 1);
        r3 = t2;
        r2 = 0;
        r4 = t2 - (r1 + t1);
        r12 = (0 - 0) - t3;
        r1 = ((((s64)(s32)0 - (s32)0 - t3) < 0) ? t2 : (r1 + t1));
        if (!(((s64)(s32)0 - (s32)0 - t3) < 0)) {
            r1 = (((s32)r2 < (s32)0) ? 0 : r1);
        }
        *G<u32>(r0 + 4) = r1;
    }
    return *G<u32>(r0 + 4);
}

// 0x242408: machine-generated draft
// not decompiled yet: sub_1C6750, sub_1C67E4, sub_20CDCC, sub_20D004
GFUNC(0x242408, u32, sub_242408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t4{}, t6{}, t8{};
    const Frame fr(552);   // 552 bytes of locals
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0) = 0x2e1328;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    t1 = *G<u32>(0x2e0fd0);
    *G<u32>(r0 + 0x1c) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((r0 + 0x1c) + t2) = *G<u32>(0x2e0fdc);
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 0x38) = 0;
    t4 = (u32)sub_1C6750(0, r1, 0);
    t6 = (u32)sub_1C6750(fr + 0, r1, (((t4 + 1) > 0x106) ? 0x106 : (t4 + 1)));
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t8 = (u32)sub_20CDCC(r0 + 0x20, fr + 0, 1, 0, 0.0f, 0.0f);
    r8 = 0;
    r4 = r0;
    r3 = 0;
    r6 = 1;
    r5 = r0 + 0x20;
    r2 = 0;
    r7 = r1;
    r14 = 0;
    r0 = t8;
    r1 = t8 & 0x80000000;
    if (((s32)(t8 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t10 = (u32)sub_20D004(r0, 0x2424d4); }
        r1 = 0x2424d4;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t10 : r0);
    }
    *G<u32>(r4 + 0x34) = r4 + 0x1c;
    t13 = vcall(r4 + 0x1c, 9, *G<u32>(*G<u32>(r4 + 0x1c) + 0x24), r2, r3);
    *G<u32>(r4 + 0x14) = t13;
    t14 = (u32)sub_1C67E4(r4 + 0x14, 0, 0);
    *G<u8>(r4 + 0x38) = 1;
    *G<u8>(r4 + 0x39) = 1;
    *G<u8>(r4 + 4) = 1;
    return r4;
}

// 0x2425d4: machine-generated draft
// not decompiled yet: sub_242620, sub_242680, sub_2426AC
GFUNC(0x2425d4, u32, sub_2425D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u16>(r0 + 4);
    if ((t1 - 0xfe00) != 0xff) return sub_242620(r0, r1);
    r2 = t1;
    r3 = t1 - 0xfeff;
    if (r1 != 0) { t2 = *G<u32>(r1 + 4); }
    t3 = ((r1 != 0) ? (((r1 != 0) ? t2 : r2) + r1) : ((r1 != 0) ? t2 : r2));
    r2 = t3;
    if (r1 == 0) goto L_242608;
L_2425f4:
    t4 = *G<u32>(r0 + 0xc);
    if ((r0 + t4) <= r2) return sub_242680();
    r1 = t4;
    r0 = r0 + t4;
    return sub_2426AC(0, 0, r2);
L_242608:
    t5 = *G<u16>(r0 + 0x10);
    if (t5 != 0) { t6 = *G<u16>(r0 + 6); }
    r1 = ((t5 != 0) ? t6 : t5);
    r2 = ((t5 != 0) ? (((t5 != 0) ? t6 : t5) + r0) : r2);
    if (t5 != 0) goto L_2425f4;
    return sub_242680();
}

// 0x24260c: machine-generated draft
// not decompiled yet: sub_2425F4
EXTRA_RESULTS(0x24260c, 2)
GFUNC(0x24260c, u32, sub_24260C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u16>(r0 + 6); }
    if (r1 != 0) return sub_2425F4(r0, 0, ((r1 != 0) ? (((r1 != 0) ? t1 : r1) + r0) : r2));
    r2 = ((r1 != 0) ? (((r1 != 0) ? t1 : r1) + r0) : r2);
    r1 = ((r1 != 0) ? t1 : r1);
    goto L_242680;
L_242680:
    return (xr.r1 = r1, 0);
}

// 0x2428c0: machine-generated draft
// not decompiled yet: sub_2426B4
GFUNC(0x2428c0, u32, sub_2428C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 sv_2428c0_r1{}, t1{}, t2{}, t3{};
    bool cnd_2428c0{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_2428c0 = (s32)(((r0 + 3) & 0xfffffffc) - ((r1 + r0) & 0xfffffffc)) > (s32)0;
    r3 = (r1 + r0) & 0xfffffffc;
    r4 = (r0 + 3) & 0xfffffffc;
    sv_2428c0_r1 = r1 + r0;
    r0 = ((r0 + 3) & 0xfffffffc) - ((r1 + r0) & 0xfffffffc);
    r1 = sv_2428c0_r1;
    if (!(cnd_2428c0)) {
        r0 = r3 - r4;
        if ((r3 - r4) >= 0x34) goto L_2428f4;
    }
    return 0;
L_2428f4:
    r5 = 0;
    if (r4 != 0) {
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x1c) = r4 + 0x1c;
        *G<u32>(r4 + 0x18) = r5;
        *G<u32>(r4) = 0x2e1388;
        *G<u32>(r4 + 0x20) = r4 + 0x1c;
        r0 = 0x2e1388;
        r1 = r4 + 0x1c;
    }
    *G<u32>(fr + 0) = r2;
    t1 = (u32)sub_2426B4(r4, 0x46524d48, r4 + 0x34, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t2 = *G<u32>(r4 + 0xc);
    t3 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x28) = t2;
    *G<u32>(r4 + 0x2c) = t3;
    *G<u32>(r4 + 0x30) = r5;
    return r4;
}

// 0x242954: machine-generated draft
// not decompiled yet: sub_13F470
GFUNC(0x242954, u32, sub_242954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t2{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 20) = r3;
    t2 = (u32)sub_13F470(r0, ((r1 > (r2 + 1)) ? (r2 + 1) : r1), *G<u32>(fr + 0x14), fr + 0x18, f0, f1, 0, 0, f2, f3);
    return t2;
}

// 0x242af8: machine-generated draft
// not decompiled yet: sub_1C66F0, sub_1F3D08, sub_202490, sub_20344C, sub_204D94, sub_20A618, sub_244000
GFUNC(0x242af8, u32, sub_242AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t13{}, t139{}, t14{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t166{}, t167{}, t17{}, t18{}, t180{}, t181{}, t188{}, t189{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t149{}, t151{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t182{}, t184{}, t186{}, t187{}, t19{}, t190{}, t192{}, t194{}, t195{}, t44{}, t45{}, t46{};
    bool cnd_242b30{}, cnd_242d24{}, cnd_24313c{}, cnd_243328{}, cnd_2433e0{};
    const Frame fr(264, 8);   // 256 bytes of locals, 2 stack arguments
    *G<u32>(fr + 256) = a4;
    *G<u32>(fr + 260) = a5;
    *G<u32>(fr + 204) = r0;
    *G<u32>(fr + 208) = r1;
    *G<u32>(fr + 212) = r2;
    *G<u32>(fr + 216) = r3;
    t1 = *G<u32>(fr + 0xcc);
    t2 = *G<u32>(fr + 0x104);
    t3 = *G<u32>(fr + 0x100);
    t4 = *G<u32>(t1 + 0x4c);
    *G<u32>(fr + 0x1c) = t4;
    t5 = *G<u32>(t4 + 0xc8);
    t6 = *G<u32>(t4 + 0xcc);
    *G<u32>(fr + 0x24) = t6;
    r12 = r2;
    r0 = t5;
    r5 = t2;
    r9 = t3;
    r6 = t6;
    r2 = t5 - t6;
    if ((s32)(t5 - t6) <= (s32)0) goto L_2431c0;
    cnd_242b30 = (s32)(((s32)r5 > (s32)r2) ? r2 : r5) <= (s32)0;
    r0 = r2;
    r5 = (((s32)r5 > (s32)r2) ? r2 : r5);
    if (cnd_242b30) goto L_2431c0;
    t8 = *G<u32>(*G<u32>(fr + 0xcc) + 8);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(r0);
        r3 = t9;
        r1 = 0x40000001 & ~t9;
        r0 = (((0x40000001 & ~t9) != 0) ? 0 : r0);
    }
    t10 = *G<u32>(r0 + 0x44);
    t11 = ((t10 == 0) ? 0 : ((t10 != 0) ? ((r0 + 0x44) + t10) : (r0 + 0x44)));
    r1 = t10;
    r0 = ((t11 == 0) ? r6 : t11);
    r10 = ((t11 == 0) ? 1 : r10);
    if (t11 != 0) {
        t12 = *G<u8>(r0 + 4);
        if (t12 != 0) { *G<u32>(fr + 0x64) = r6; }
        r0 = ((t12 == 0) ? (r2 - 1) : t12);
        r10 = ((t12 == 0) ? 0 : ((t12 != 0) ? 1 : r10));
        if (t12 != 0) goto L_242bb0;
    }
    *G<u32>(fr + 0x64) = r0;
    r7 = ((r10 == 0) ? 0xffffffff : r7);
    if (r10 == 0) goto L_242bb4;
L_242bb0:
    r7 = 1;
L_242bb4:
    t13 = *G<u32>(fr + 0xcc);
    t14 = *G<u32>(fr + 0x1c);
    t16 = *G<float>(*G<u32>(t13 + 0xc) + 0x254);
    t17 = *G<u8>(t14 + 0xdc);
    if (t17 == 0) { t18 = *G<u32>(t14 + 0x13c); }
    if (t17 == 0) { t19 = *G<float>(((t17 == 0) ? t18 : t17)); }
    t20 = *G<u8>(t14 + 0xde);
    r0 = 0;
    r1 = t14;
    f1 = ((t17 == 0) ? t19 : 1.0f);
    f0 = t16;
    r8 = ((t20 == 0) ? 0 : r8);
    if (t20 != 0) {
        t21 = *G<u8>(r1 + 0xd0);
        t22 = *G<u32>(((r1 + 0x68) + (((t21 != 0) ? 1 : r0) << 2)) + 0xe4);
        r4 = r1 + 0x68;
        r0 = (r1 + 0x68) + (((t21 != 0) ? 1 : r0) << 2);
        r8 = t22;
    }
    *G<u32>(fr + 0x40) = ((r10 == 0) ? 0xffffffff : ((r10 != 0) ? 1 : r0));
    t23 = *G<u8>(r1 + 0xdf);
    r0 = ((r10 == 0) ? 0xffffffff : ((r10 != 0) ? 1 : r0));
    r4 = 0;
    r3 = ((r10 == 0) ? (r2 - 1) : ((r10 != 0) ? r6 : r3));
    if (t23 != 0) {
        t25 = *G<u32>(((r1 + 0x70) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r4) << 2)) + 0xe4);
        r6 = r1 + 0x70;
        r4 = t25;
    }
    t26 = *G<u8>(r1 + 0xdb);
    r0 = r4 + (r2 << 1);
    r6 = (r4 + (r2 << 1)) - 2;
    r2 = 0;
    if (t26 != 0) {
        t28 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r4 = r1 + 0x50;
        r2 = t28;
    }
    *G<u32>(fr + 0x2c) = r2;
    t29 = *G<u8>(r1 + 0xd1);
    r4 = t29;
    r2 = 0;
    r11 = ((t29 == 0) ? 0 : r11);
    if (t29 != 0) {
        t30 = *G<u8>(r1 + 0xd0);
        t31 = *G<u32>((r1 + (((t30 != 0) ? 1 : r2) << 2)) + 0xe4);
        r4 = t30;
        r2 = r1 + (((t30 != 0) ? 1 : r2) << 2);
        r11 = t31;
    }
    t32 = *G<u8>(r1 + 0xdd);
    r2 = 0;
    r14 = ((t32 == 0) ? 0 : r14);
    if (t32 != 0) {
        t33 = *G<u8>(r1 + 0xd0);
        t34 = *G<u32>(((r1 + 0x60) + (((t33 != 0) ? 1 : r2) << 2)) + 0xe4);
        r4 = r1 + 0x60;
        r2 = (r1 + 0x60) + (((t33 != 0) ? 1 : r2) << 2);
        r14 = t34;
    }
    t35 = *G<u8>(r1 + 0xe0);
    r2 = 0;
    r4 = r1;
    if (t35 != 0) {
        t37 = *G<u32>(((r1 + 0x78) + (((*G<u8>(r4 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r10 = r1 + 0x78;
        r2 = t37;
    }
    *G<u32>(fr + 0x18) = r1 + 0x100;
    *G<u32>(fr + 0x20) = r2;
    t38 = *G<u16>(r1 + 0x1a4);
    t39 = *G<u16>(r1 + 0x1a6);
    f2 = 0.0f;
    r0 = r1 + 0x100;
    r2 = t39;
    f1 = -(f0 + f1);
    r4 = r8 + (r3 << 1);
    r1 = t38;
    r3 = r5;
L_242d24:
    t40 = *G<u16>(r6);
    *G<u16>(r4) = t40;
    t41 = *G<u32>(fr + 0x2c);
    t42 = *G<u32>(fr + 0x40);
    *G<float>(t41 + (t40 << 2)) = f0;
    t43 = *G<u32>(fr + 0x20);
    t44 = *G<float>(r12);
    t45 = *G<float>(r12 + 4);
    t46 = *G<float>(r12 + 8);
    *G<float>(r11 + ((t40 + (t40 << 1)) << 2)) = t44;
    *G<float>((r11 + ((t40 + (t40 << 1)) << 2)) + 4) = t45;
    *G<float>((r11 + ((t40 + (t40 << 1)) << 2)) + 8) = t46;
    *G<float>(r14 + ((t40 + (t40 << 1)) << 2)) = f2;
    *G<float>((r14 + ((t40 + (t40 << 1)) << 2)) + 4) = f2;
    *G<float>((r14 + ((t40 + (t40 << 1)) << 2)) + 8) = f2;
    *G<float>(t43 + (t40 << 2)) = f1;
    cnd_242d24 = (s32)(r3 - 1) > (s32)0;
    r0 = t43 + (t40 << 2);
    r6 = r6 - 2;
    r10 = r14 + ((t40 + (t40 << 1)) << 2);
    f3 = t44;
    r8 = r11 + ((t40 + (t40 << 1)) << 2);
    r4 = r4 + (t42 << 1);
    r1 = (((s32)r1 > (s32)t40) ? t40 : r1);
    r2 = (((s32)r2 < (s32)t40) ? t40 : r2);
    f4 = t45;
    f5 = t46;
    r3 = r3 - 1;
    r12 = r12 + 0xc;
    if (cnd_242d24) goto L_242d24;
    *G<u16>(*G<u32>(fr + 0x18) + 0xa4) = r1;
    *G<u16>(*G<u32>(fr + 0x18) + 0xa6) = r2;
    t49 = *G<u32>(fr + 0xcc);
    t51 = (u32)sub_244000(t49, *G<u32>(fr + 0x64), r5, r7, f0, f1, 0, 0, f2, f3);
    t52 = *G<u32>(fr + 0x24);
    t53 = *G<u32>(fr + 0x1c);
    *G<u32>(t53 + 0xcc) = t52 + r5;
    t55 = *G<u32>(*G<u32>(fr + 0xcc) + 8);
    r0 = t55;
    r3 = 0;
    r1 = t53;
    r2 = 0;
    r14 = 0;
    r6 = 0;
    if (t55 != 0) {
        t56 = *G<u32>(r0);
        r2 = t56;
        r1 = 0x40000001 & ~t56;
        r0 = (((0x40000001 & ~t56) != 0) ? 0 : r0);
    }
    t57 = *G<u8>(r0 + 0x50);
    r0 = t57;
    if (t57 != 0) {
        t58 = (u32)sub_202490();
        r0 = t58;
        r1 = 0;
        r14 = 0;
    } else {
        r0 = *G<u32>(*G<u32>(fr + 0xcc) + 0xc) + 0x8c;
    }
    t62 = (u32)sub_1F3D08(r0, *G<u32>(fr + 0xd0), 0x30);
    r1 = 0;
    r2 = 0;
    r0 = t62;
    r3 = 0;
    r14 = 0;
    r6 = ((t62 != 0) ? 1 : r6);
    if (r9 == 0) goto L_243040;
    t64 = *G<u32>(*G<u32>(fr + 0xd8) + 0x4c);
    t65 = *G<u8>(t64 + 0xd1);
    r0 = t64;
    r1 = 0;
    r2 = t65;
    r10 = ((t65 == 0) ? 0 : r10);
    if (t65 != 0) {
        t66 = *G<u8>(r0 + 0xd0);
        t67 = *G<u32>((r0 + (((t66 != 0) ? 1 : r1) << 2)) + 0xe4);
        r2 = t66;
        r1 = r0 + (((t66 != 0) ? 1 : r1) << 2);
        r10 = t67;
    }
    t68 = *G<u32>(fr + 0x1c);
    t69 = *G<u8>(t68 + 0xde);
    r2 = ((t69 == 0) ? 0 : t68);
    r1 = 0;
    if (t69 != 0) {
        t70 = *G<u8>(r2 + 0xd0);
        t71 = *G<u32>(((r2 + 0x68) + (((t70 != 0) ? 1 : r1) << 2)) + 0xe4);
        r3 = t70;
        r1 = (r2 + 0x68) + (((t70 != 0) ? 1 : r1) << 2);
        r2 = t71;
    }
    t72 = *G<u32>(fr + 0x1c);
    t73 = *G<u8>(t72 + 0xd1);
    r1 = t72;
    r3 = 0;
    r12 = t73;
    r11 = ((t73 == 0) ? 0 : r11);
    if (t73 != 0) {
        t74 = *G<u8>(r1 + 0xd0);
        t75 = *G<u32>((r1 + (((t74 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t74;
        r1 = r1 + (((t74 != 0) ? 1 : r3) << 2);
        r11 = t75;
        r3 = ((t74 != 0) ? 1 : r3);
    }
    t76 = *G<u32>(fr + 0x1c);
    t77 = *G<u8>(t76 + 0xdd);
    r1 = ((t77 == 0) ? 0 : t76);
    r3 = 0;
    if (t77 != 0) {
        t78 = *G<u8>(r1 + 0xd0);
        t79 = *G<u32>(((r1 + 0x60) + (((t78 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t78;
        r1 = t79;
        r3 = ((t78 != 0) ? 1 : r3);
    }
    *G<u32>(fr + 0x10) = r1;
    t80 = *G<u32>(fr + 0x64);
    *G<u32>(fr + 0x14) = 0;
    t82 = *G<u32>(*G<u32>(fr + 0xcc) + 8);
    r1 = t82;
    r4 = r2 + (t80 << 1);
    if (t82 != 0) {
        t83 = *G<u32>(r1);
        r3 = t83;
        r2 = 0x40000001 & ~t83;
        r1 = (((0x40000001 & ~t83) != 0) ? 0 : r1);
    }
    t84 = *G<u8>(r1 + 0x52);
    r1 = t84;
    r8 = ((t84 == 0) ? 0 : r8);
    if (t84 != 0) {
        t85 = *G<u8>(r0 + 0xdd);
        r1 = 0;
        r8 = 1;
        r0 = ((t85 == 0) ? 0 : r0);
        if (t85 != 0) {
            t86 = *G<u8>(r0 + 0xd0);
            t87 = *G<u32>(((r0 + 0x60) + (((t86 != 0) ? 1 : r1) << 2)) + 0xe4);
            r2 = t86;
            r0 = t87;
            r1 = ((t86 != 0) ? 1 : r1);
        }
        goto L_242f70;
    L_242f70:
        *G<u32>(fr + 0x14) = r0;
    }
    if (r6 == 0) goto L_24333c;
    r6 = 0;
    if ((s32)r5 <= (s32)0) goto L_2431c0;
L_242f88:
    *G<u32>(fr + 0x24) = *G<u16>(r4);
    *G<u32>(fr + 0xc) = *G<u16>(r9 + (r6 << 1));
    t90 = (u32)sub_202490();
    t91 = (u32)sub_20A618(fr + 0x60, t90);
    t92 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x60) = 0x3f800000;
    *G<u32>(fr + 8) = t92 + (t92 << 1);
    *G<u32>(fr + 0x64) = 0;
    *G<u32>(fr + 0x68) = 0;
    *G<u32>(fr + 0x6c) = *G<u32>(r10 + ((t92 + (t92 << 1)) << 2));
    *G<u32>(fr + 0x70) = 0;
    *G<u32>(fr + 0x74) = 0x3f800000;
    *G<u32>(fr + 0x78) = 0;
    t94 = *G<u32>((r10 + ((t92 + (t92 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x80) = 0;
    *G<u32>(fr + 0x7c) = t94;
    *G<u32>(fr + 0x84) = 0;
    *G<u32>(fr + 0x88) = 0x3f800000;
    t95 = *G<u32>((r10 + ((t92 + (t92 << 1)) << 2)) + 8);
    t96 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x8c) = t95;
    t97 = *G<u32>(t96 + 8);
    r1 = r10 + ((t92 + (t92 << 1)) << 2);
    r0 = t97;
    r4 = r4 + (r7 << 1);
    r14 = 0;
    r2 = 0x3f800000;
    r12 = fr + 0x84;
    r3 = t96;
    if (t97 != 0) {
        t98 = *G<u32>(r0);
        r2 = 0x40000001 & ~t98;
        r1 = 0x40000001;
        r0 = (((0x40000001 & ~t98) != 0) ? 0 : r0);
    }
    t99 = *G<u8>(r0 + 0x50);
    r0 = t99;
    if (t99 == 0) goto L_2431c8;
    t100 = (u32)sub_202490();
    r0 = t100;
    r1 = 0;
    r14 = 0;
    goto L_2431d0;
L_243040:
    if (r6 != 0) {
        t102 = *G<u32>(*G<u32>(fr + 0xcc) + 8);
        r0 = t102;
        if (t102 != 0) {
            t103 = *G<u32>(r0);
            r2 = t103;
            r1 = 0x40000001 & ~t103;
            r0 = (((0x40000001 & ~t103) != 0) ? 0 : r0);
        }
        t104 = *G<u8>(r0 + 0x50);
        r0 = t104;
        if (t104 != 0) {
            t105 = (u32)sub_202490();
            r0 = t105;
            r1 = 0;
            r14 = 0;
        } else {
            t108 = (u32)sub_1C66F0(*G<u32>(*G<u32>(fr + 0xcc) + 0xc));
            r0 = t108;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t110 = (u32)sub_20344C(fr + 0x30, r0, *G<u32>(fr + 0xd0));
        t111 = *G<u32>(fr + 0x1c);
        t112 = *G<u8>(t111 + 0xde);
        r1 = 0;
        r2 = 0;
        r0 = t111;
        r14 = 0;
        if (t112 != 0) {
            t113 = *G<u8>(r0 + 0xd0);
            t114 = *G<u32>(((r0 + 0x68) + (((t113 != 0) ? 1 : r1) << 2)) + 0xe4);
            r2 = t113;
            r0 = (r0 + 0x68) + (((t113 != 0) ? 1 : r1) << 2);
            r1 = t114;
        }
        t115 = *G<u32>(fr + 0x1c);
        t116 = *G<u8>(t115 + 0xd1);
        r0 = t115;
        r2 = 0;
        r3 = t116;
        r10 = ((t116 == 0) ? 0 : r10);
        if (t116 != 0) {
            t117 = *G<u8>(r0 + 0xd0);
            t118 = *G<u32>((r0 + (((t117 != 0) ? 1 : r2) << 2)) + 0xe4);
            r3 = t117;
            r0 = r0 + (((t117 != 0) ? 1 : r2) << 2);
            r10 = t118;
            r2 = ((t117 != 0) ? 1 : r2);
        }
        t119 = *G<u32>(fr + 0x1c);
        t120 = *G<u8>(t119 + 0xdd);
        r0 = t119;
        r2 = 0;
        r9 = ((t120 == 0) ? 0 : r9);
        if (t120 != 0) {
            t121 = *G<u8>(r0 + 0xd0);
            t122 = *G<u32>(((r0 + 0x60) + (((t121 != 0) ? 1 : r2) << 2)) + 0xe4);
            r3 = t121;
            r0 = (r0 + 0x60) + (((t121 != 0) ? 1 : r2) << 2);
            r9 = t122;
            r2 = ((t121 != 0) ? 1 : r2);
        }
        t123 = *G<u32>(fr + 0x64);
        r0 = t123;
        r6 = 0;
        r4 = r1 + (t123 << 1);
        if ((s32)r5 > (s32)0) {
        L_24313c:
            t124 = *G<u16>(r4);
            t125 = (u32)sub_204D94(r10 + ((t124 + (t124 << 1)) << 2), fr + 0x30, r10 + ((t124 + (t124 << 1)) << 2));
            t126 = *G<float>(fr + 0x30);
            t127 = *G<float>(r9 + ((t124 + (t124 << 1)) << 2));
            t128 = *G<float>(fr + 0x40);
            t129 = *G<float>(fr + 0x50);
            t130 = *G<float>((r9 + ((t124 + (t124 << 1)) << 2)) + 4);
            t131 = *G<float>(fr + 0x54);
            t132 = *G<float>(fr + 0x34);
            t133 = *G<float>(fr + 0x44);
            t134 = *G<float>((r9 + ((t124 + (t124 << 1)) << 2)) + 8);
            t135 = *G<float>(fr + 0x58);
            t136 = *G<float>(fr + 0x38);
            t137 = *G<float>(fr + 0x48);
            *G<float>(r9 + ((t124 + (t124 << 1)) << 2)) = ((t126 * t127) + t132 * t130) + t136 * t134;
            *G<float>((r9 + ((t124 + (t124 << 1)) << 2)) + 4) = ((t128 * t127) + t133 * t130) + t137 * t134;
            *G<float>((r9 + ((t124 + (t124 << 1)) << 2)) + 8) = ((t129 * t127) + t131 * t130) + t135 * t134;
            cnd_24313c = (s32)r5 > (s32)(r6 + 1);
            r0 = r9 + ((t124 + (t124 << 1)) << 2);
            r4 = r4 + (r7 << 1);
            r1 = fr + 0x30;
            r8 = t124 + (t124 << 1);
            r2 = r10 + ((t124 + (t124 << 1)) << 2);
            r14 = 0;
            f0 = ((t126 * t127) + t132 * t130) + t136 * t134;
            f1 = ((t128 * t127) + t133 * t130) + t137 * t134;
            f2 = ((t129 * t127) + t131 * t130) + t135 * t134;
            f3 = t134;
            f4 = t137;
            f5 = t136;
            f6 = t131;
            f7 = t130;
            f8 = t135;
            f9 = t132;
            f10 = t133;
            f11 = t129;
            r6 = r6 + 1;
            if (cnd_24313c) goto L_24313c;
        }
    }
L_2431c0:
    return r0;
L_2431c8:
    t139 = (u32)sub_1C66F0(*G<u32>(r3 + 0xc));
    r0 = t139;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2431d0:
    t141 = (u32)sub_20344C(fr + 0x98, r0, *G<u32>(fr + 0xd0));
    t142 = (u32)sub_20344C(fr + 0x30, fr + 0x98, fr + 0x60);
    t143 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0xc) = t143 + (t143 << 1);
    t144 = (u32)sub_204D94(r11 + ((t143 + (t143 << 1)) << 2), fr + 0x30, r11 + ((t143 + (t143 << 1)) << 2));
    r1 = fr + 0x30;
    r2 = r11 + ((t143 + (t143 << 1)) << 2);
    r0 = t144;
    r14 = 0;
    if (r8 != 0) {
        t145 = *G<u32>(fr + 0xc);
        t146 = *G<u32>(fr + 0x10);
        t147 = *G<u32>(fr + 0x14);
        t148 = *G<u32>(fr + 8);
        t149 = *G<float>(t146 + (t145 << 2));
        *G<float>(t146 + (t145 << 2)) = t149 + *G<float>(t147 + (t148 << 2));
        t151 = *G<float>((t146 + (t145 << 2)) + 4);
        *G<float>((t146 + (t145 << 2)) + 4) = t151 + *G<float>((t147 + (t148 << 2)) + 4);
        t153 = *G<float>((t146 + (t145 << 2)) + 8);
        t154 = *G<float>((t147 + (t148 << 2)) + 8);
        *G<float>((t146 + (t145 << 2)) + 8) = t153 + t154;
        t155 = *G<float>(t146 + (t145 << 2));
        t156 = *G<float>(fr + 0x30);
        t157 = *G<float>(fr + 0x40);
        t158 = *G<float>(fr + 0x50);
        t159 = *G<float>((t146 + (t145 << 2)) + 4);
        t160 = *G<float>(fr + 0x34);
        t161 = *G<float>(fr + 0x44);
        t162 = *G<float>(fr + 0x54);
        t163 = *G<float>(fr + 0x38);
        t164 = *G<float>(fr + 0x48);
        t165 = *G<float>(fr + 0x58);
        *G<float>(t146 + (t145 << 2)) = ((t156 * t155) + t160 * t159) + t163 * (t153 + t154);
        *G<float>((t146 + (t145 << 2)) + 4) = ((t157 * t155) + t161 * t159) + t164 * (t153 + t154);
        *G<float>((t146 + (t145 << 2)) + 8) = ((t158 * t155) + t162 * t159) + t165 * (t153 + t154);
        r0 = t146 + (t145 << 2);
        r1 = t147 + (t148 << 2);
        r2 = t147;
        f1 = t153 + t154;
        f0 = ((t158 * t155) + t162 * t159) + t165 * (t153 + t154);
        f2 = ((t156 * t155) + t160 * t159) + t163 * (t153 + t154);
        f4 = ((t157 * t155) + t161 * t159) + t164 * (t153 + t154);
        f11 = t158;
        f3 = t159;
        f10 = t160;
        f9 = t161;
        f8 = t162;
        f7 = t163;
        f6 = t164;
        f5 = t165;
    } else {
        t166 = *G<u32>(fr + 0xc);
        t167 = *G<u32>(fr + 0x10);
        t168 = *G<float>(fr + 0x30);
        t169 = *G<float>(fr + 0x40);
        t170 = *G<float>(fr + 0x50);
        t171 = *G<float>(t167 + (t166 << 2));
        t172 = *G<float>(fr + 0x34);
        t173 = *G<float>((t167 + (t166 << 2)) + 4);
        t174 = *G<float>((t167 + (t166 << 2)) + 8);
        t175 = *G<float>(fr + 0x44);
        t176 = *G<float>(fr + 0x54);
        t177 = *G<float>(fr + 0x38);
        t178 = *G<float>(fr + 0x48);
        t179 = *G<float>(fr + 0x58);
        *G<float>(t167 + (t166 << 2)) = ((t168 * t171) + t172 * t173) + t177 * t174;
        *G<float>((t167 + (t166 << 2)) + 4) = ((t169 * t171) + t175 * t173) + t178 * t174;
        *G<float>((t167 + (t166 << 2)) + 8) = ((t170 * t171) + t176 * t173) + t179 * t174;
        r1 = (t167 + (t166 << 2)) + 4;
        r0 = t167 + (t166 << 2);
        f1 = ((t168 * t171) + t172 * t173) + t177 * t174;
        f4 = ((t169 * t171) + t175 * t173) + t178 * t174;
        f11 = t170;
        f0 = ((t170 * t171) + t176 * t173) + t179 * t174;
        f10 = t172;
        f2 = t173;
        f3 = t174;
        f9 = t175;
        f8 = t176;
        f7 = t177;
        f6 = t178;
        f5 = t179;
    }
    cnd_243328 = (s32)(r6 + 1) < (s32)r5;
    r6 = r6 + 1;
    if (cnd_243328) goto L_242f88;
    return r0;
L_24333c:
    r1 = 0;
    if ((s32)r5 <= (s32)0) goto L_2431c0;
L_243348:
    t180 = *G<u16>(r4);
    t181 = *G<u16>(r9 + (r1 << 1));
    t182 = *G<float>(r11 + ((t180 + (t180 << 1)) << 2));
    *G<float>(r11 + ((t180 + (t180 << 1)) << 2)) = t182 + *G<float>(r10 + ((t181 + (t181 << 1)) << 2));
    t184 = *G<float>((r11 + ((t180 + (t180 << 1)) << 2)) + 4);
    *G<float>((r11 + ((t180 + (t180 << 1)) << 2)) + 4) = t184 + *G<float>((r10 + ((t181 + (t181 << 1)) << 2)) + 4);
    t186 = *G<float>((r11 + ((t180 + (t180 << 1)) << 2)) + 8);
    t187 = *G<float>((r10 + ((t181 + (t181 << 1)) << 2)) + 8);
    *G<float>((r11 + ((t180 + (t180 << 1)) << 2)) + 8) = t186 + t187;
    r0 = r11 + ((t180 + (t180 << 1)) << 2);
    r2 = r10 + ((t181 + (t181 << 1)) << 2);
    r4 = r4 + (r7 << 1);
    r3 = t180 + (t180 << 1);
    r12 = t181 + (t181 << 1);
    f0 = t186 + t187;
    f1 = t187;
    if (r8 != 0) {
        t188 = *G<u32>(fr + 0x10);
        t189 = *G<u32>(fr + 0x14);
        t190 = *G<float>(t188 + (r3 << 2));
        *G<float>(t188 + (r3 << 2)) = t190 + *G<float>(t189 + (r12 << 2));
        t192 = *G<float>((t188 + (r3 << 2)) + 4);
        *G<float>((t188 + (r3 << 2)) + 4) = t192 + *G<float>((t189 + (r12 << 2)) + 4);
        t194 = *G<float>((t188 + (r3 << 2)) + 8);
        t195 = *G<float>((t189 + (r12 << 2)) + 8);
        *G<float>((t188 + (r3 << 2)) + 8) = t194 + t195;
        r0 = t188 + (r3 << 2);
        r2 = t189 + (r12 << 2);
        f0 = t194 + t195;
        f1 = t195;
    }
    cnd_2433e0 = (s32)(r1 + 1) < (s32)r5;
    r1 = r1 + 1;
    if (cnd_2433e0) goto L_243348;
    return r0;
}

// 0x245034: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x245034, u32, sub_245034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    t3 = vcallx(r1, 2, 0x100, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r6 = r0;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<float>(t4);
        t6 = *G<float>(t4 + 4);
        t7 = *G<float>(t4 + 8);
        t8 = *G<float>(t4 + 0xc);
        t9 = *G<float>(t4 + 0x10);
        t10 = *G<float>(t4 + 0x14);
        t11 = *G<float>(t4 + 0x18);
        t12 = *G<float>(t4 + 0x1c);
        *G<float>(r5) = t5;
        *G<float>(r5 + 4) = t6;
        *G<float>(r5 + 8) = t7;
        *G<float>(r5 + 0xc) = t8;
        *G<float>(r5 + 0x10) = t9;
        *G<float>(r5 + 0x14) = t10;
        *G<float>(r5 + 0x18) = t11;
        *G<float>(r5 + 0x1c) = t12;
        t13 = *G<u32>(t4 + 0x20);
        t14 = *G<u32>(t4 + 0x24);
        t15 = *G<u32>(t4 + 0x28);
        t16 = *G<u32>(t4 + 0x2c);
        *G<u32>(r5 + 0x20) = t13;
        *G<u32>(r5 + 0x24) = t14;
        *G<u32>(r5 + 0x28) = t15;
        *G<u32>(r5 + 0x2c) = t16;
        t17 = *G<float>(t4 + 0x30);
        t18 = *G<float>(t4 + 0x34);
        t19 = *G<float>(t4 + 0x38);
        t20 = *G<float>(t4 + 0x3c);
        t21 = *G<float>(t4 + 0x40);
        t22 = *G<float>(t4 + 0x44);
        t23 = *G<float>(t4 + 0x48);
        t24 = *G<float>(t4 + 0x4c);
        *G<float>(r5 + 0x30) = t17;
        *G<float>(r5 + 0x34) = t18;
        *G<float>(r5 + 0x38) = t19;
        *G<float>(r5 + 0x3c) = t20;
        *G<float>(r5 + 0x40) = t21;
        *G<float>(r5 + 0x44) = t22;
        *G<float>(r5 + 0x48) = t23;
        *G<float>(r5 + 0x4c) = t24;
        *G<u32>(r5 + 0x50) = *G<u32>(t4 + 0x50);
        t26 = (u32)sub_20A618(r5 + 0x54, t4 + 0x54);
        t27 = (u32)sub_20A618(r5 + 0x84, t4 + 0x84);
        *G<u8>(r5 + 0xb4) = *G<u8>(t4 + 0xb4);
        *G<u16>(r5 + 0xb5) = *G<u16>(t4 + 0xb5);
        *G<u8>(r5 + 0xb7) = *G<u8>(t4 + 0xb7);
        *G<u32>(r5 + 0xb8) = *G<u32>(t4 + 0xb8);
        t32 = *G<u32>(t4 + 0xbc);
        t33 = *G<u32>(t4 + 0xc0);
        t34 = *G<u32>(t4 + 0xc4);
        t35 = *G<u32>(t4 + 0xc8);
        *G<u32>(r5 + 0xbc) = t32;
        *G<u32>(r5 + 0xc0) = t33;
        *G<u32>(r5 + 0xc4) = t34;
        *G<u32>(r5 + 0xc8) = t35;
        t36 = *G<u32>(t4 + 0xcc);
        t37 = *G<u32>(t4 + 0xd0);
        t38 = *G<u32>(t4 + 0xd4);
        t39 = *G<u32>(t4 + 0xd8);
        *G<u32>(r5 + 0xcc) = t36;
        *G<u32>(r5 + 0xd0) = t37;
        *G<u32>(r5 + 0xd4) = t38;
        *G<u32>(r5 + 0xd8) = t39;
        t40 = *G<u32>(t4 + 0xdc);
        t41 = *G<u32>(t4 + 0xe0);
        t42 = *G<u32>(t4 + 0xe4);
        *G<u32>(r5 + 0xdc) = t40;
        *G<u32>(r5 + 0xe0) = t41;
        *G<u32>(r5 + 0xe4) = t42;
        t43 = *G<u32>(t4 + 0xe8);
        t44 = *G<u32>(t4 + 0xec);
        t45 = *G<u32>(t4 + 0xf0);
        *G<u32>(r5 + 0xe8) = t43;
        *G<u32>(r5 + 0xec) = t44;
        *G<u32>(r5 + 0xf0) = t45;
        *G<u32>(r5 + 0xf4) = *G<u32>(t4 + 0xf4);
        t47 = *G<u32>(t4 + 0xf8);
        t48 = *G<u32>(t4 + 0xfc);
        *G<u32>(r5 + 0xf8) = t47;
        *G<u32>(r5 + 0xfc) = t48;
        r4 = t4;
        r8 = r5 + 0xcc;
        r0 = t47;
        r1 = t48;
        r2 = t45;
        r3 = r5 + 0xe8;
        r14 = 0;
    }
    *G<u32>(r6 + 0x148) = r5;
    t49 = *G<u32>(r6 + 8);
    t50 = *G<float>(t49 + 0x30);
    t51 = *G<float>(t49 + 0x34);
    t52 = *G<float>(t49 + 0x38);
    t53 = *G<float>(t49 + 0x3c);
    t54 = *G<float>(t49 + 0x40);
    t55 = *G<float>(t49 + 0x44);
    t56 = *G<float>(t49 + 0x48);
    t57 = *G<float>(t49 + 0x4c);
    *G<float>(r6 + 0x14c) = t50;
    *G<float>(r6 + 0x150) = t51;
    *G<float>(r6 + 0x154) = t52;
    *G<float>(r6 + 0x158) = t53;
    *G<float>(r6 + 0x15c) = t54;
    *G<float>(r6 + 0x160) = t55;
    *G<float>(r6 + 0x164) = t56;
    *G<float>(r6 + 0x168) = t57;
    *G<u32>(r6 + 0x16c) = *G<u32>(t49 + 0x50);
    return r7;
}

// 0x245538: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x245538, u32, sub_245538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t3{}, t31{}, t32{}, t33{}, t34{}, t38{}, t39{}, t4{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t3 = vcallx(r1, 2, 0xd0, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r6 = r0;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<float>(t4);
        t6 = *G<float>(t4 + 4);
        t7 = *G<float>(t4 + 8);
        t8 = *G<float>(t4 + 0xc);
        t9 = *G<float>(t4 + 0x10);
        t10 = *G<float>(t4 + 0x14);
        t11 = *G<float>(t4 + 0x18);
        t12 = *G<float>(t4 + 0x1c);
        *G<float>(r5) = t5;
        *G<float>(r5 + 4) = t6;
        *G<float>(r5 + 8) = t7;
        *G<float>(r5 + 0xc) = t8;
        *G<float>(r5 + 0x10) = t9;
        *G<float>(r5 + 0x14) = t10;
        *G<float>(r5 + 0x18) = t11;
        *G<float>(r5 + 0x1c) = t12;
        t13 = *G<u32>(t4 + 0x20);
        t14 = *G<u32>(t4 + 0x24);
        t15 = *G<u32>(t4 + 0x28);
        t16 = *G<u32>(t4 + 0x2c);
        *G<u32>(r5 + 0x20) = t13;
        *G<u32>(r5 + 0x24) = t14;
        *G<u32>(r5 + 0x28) = t15;
        *G<u32>(r5 + 0x2c) = t16;
        t17 = *G<float>(t4 + 0x30);
        t18 = *G<float>(t4 + 0x34);
        t19 = *G<float>(t4 + 0x38);
        t20 = *G<float>(t4 + 0x3c);
        t21 = *G<float>(t4 + 0x40);
        t22 = *G<float>(t4 + 0x44);
        t23 = *G<float>(t4 + 0x48);
        t24 = *G<float>(t4 + 0x4c);
        *G<float>(r5 + 0x30) = t17;
        *G<float>(r5 + 0x34) = t18;
        *G<float>(r5 + 0x38) = t19;
        *G<float>(r5 + 0x3c) = t20;
        *G<float>(r5 + 0x40) = t21;
        *G<float>(r5 + 0x44) = t22;
        *G<float>(r5 + 0x48) = t23;
        *G<float>(r5 + 0x4c) = t24;
        *G<u32>(r5 + 0x50) = *G<u32>(t4 + 0x50);
        t26 = (u32)sub_20A618(r5 + 0x54, t4 + 0x54);
        t27 = (u32)sub_20A618(r5 + 0x84, t4 + 0x84);
        *G<u8>(r5 + 0xb4) = *G<u8>(t4 + 0xb4);
        *G<u16>(r5 + 0xb5) = *G<u16>(t4 + 0xb5);
        *G<u8>(r5 + 0xb7) = *G<u8>(t4 + 0xb7);
        t31 = *G<u32>(t4 + 0xb8);
        t32 = *G<u32>(t4 + 0xbc);
        t33 = *G<u32>(t4 + 0xc0);
        t34 = *G<u32>(t4 + 0xc4);
        *G<u32>(r5 + 0xb8) = t31;
        *G<u32>(r5 + 0xbc) = t32;
        *G<u32>(r5 + 0xc0) = t33;
        *G<u32>(r5 + 0xc4) = t34;
        *G<u32>(r5 + 0xc8) = *G<u32>(t4 + 0xc8);
        *G<u8>(r5 + 0xcc) = *G<u8>(t4 + 0xcc);
        *G<u16>(r5 + 0xcd) = *G<u16>(t4 + 0xcd);
        t38 = *G<u8>(t4 + 0xcf);
        *G<u8>(r5 + 0xcf) = t38;
        r4 = t4;
        r8 = r5 + 0xb8;
        r0 = t38;
        r1 = t32;
        r2 = t33;
        r3 = t34;
        r14 = 0;
    }
    *G<u32>(r6 + 0x148) = r5;
    t39 = *G<u32>(r6 + 8);
    t40 = *G<float>(t39 + 0x30);
    t41 = *G<float>(t39 + 0x34);
    t42 = *G<float>(t39 + 0x38);
    t43 = *G<float>(t39 + 0x3c);
    t44 = *G<float>(t39 + 0x40);
    t45 = *G<float>(t39 + 0x44);
    t46 = *G<float>(t39 + 0x48);
    t47 = *G<float>(t39 + 0x4c);
    *G<float>(r6 + 0x14c) = t40;
    *G<float>(r6 + 0x150) = t41;
    *G<float>(r6 + 0x154) = t42;
    *G<float>(r6 + 0x158) = t43;
    *G<float>(r6 + 0x15c) = t44;
    *G<float>(r6 + 0x160) = t45;
    *G<float>(r6 + 0x164) = t46;
    *G<float>(r6 + 0x168) = t47;
    *G<u32>(r6 + 0x16c) = *G<u32>(t39 + 0x50);
    return r7;
}

// 0x245f8c: machine-generated draft
// not decompiled yet: sub_1C54D8, sub_1C55A8, sub_245AC8, sub_247CE0, sub_248898, sub_248DF0
GFUNC(0x245f8c, u32, sub_245F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t33{};
    bool cnd_2460e4{};
    r5 = r0;
    r7 = r2;
    r8 = r1;
    r9 = r3;
    if (r2 != 0) {
        t1 = *G<u32>(0x2f01a8);
        *G<u32>(t1) = 0x80000006;
        *G<u32>(t1 + 4) = 0x804f02c0;
        t2 = (u32)sub_1C55A8(t1 + 8, r7 + 0x20);
        t3 = *G<u32>(0x2f01a8);
        *G<u32>(0x2f01a8) = t3 + 0x18;
        r11 = 0x2f01a8;
        r3 = 0;
        r2 = 0x80000006;
        r1 = 0;
        r0 = t3 + 0x18;
        r10 = 0;
        r14 = 0;
        r4 = 0x2f0b7c;
        r6 = r8;
        if (r8 != 0) {
            t5 = *G<u32>(*G<u32>(r6) + 8);
            t6 = fcall(t5, r8, t5, r2, r3);
            t33 = xr.s0;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t33;
        L_245fec:
            if (r0 == r4) goto L_246004;
            t7 = *G<u32>(r0);
            r0 = t7;
            if (t7 != 0) goto L_245fec;
        }
        r6 = r10;
    L_246004:
        t8 = *G<u32>(r5 + 8);
        t9 = *G<u32>(t8 + 0x1c);
        r0 = t8;
        r1 = t9;
        if (t9 != r8) {
            if (r6 != 0) {
                t10 = (u32)sub_248DF0(r0, r6, 0, r3);
                r1 = 0;
                r0 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t11 = (u32)sub_248898(r0, r8);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r14 = 0;
            }
        }
        t12 = *G<u32>(r7 + 0x30);
        t13 = *G<u32>(r7 + 0x2c);
        t14 = ((t12 == 0) ? r10 : ((t12 != 0) ? (t12 + (r7 + 0x30)) : r4)) + (t13 << 2);
        t15 = ((t12 == 0) ? r10 : ((t12 != 0) ? (t12 + (r7 + 0x30)) : r4)) == t14;
        r1 = t12;
        r0 = t13;
        r4 = ((t12 == 0) ? r10 : ((t12 != 0) ? (t12 + (r7 + 0x30)) : r4));
        r7 = t14;
        if (t15 == 0) {
        L_24605c:
            t16 = *G<u32>(r4);
            t17 = *G<u32>(((t16 == 0) ? r10 : ((t16 != 0) ? (t16 + r4) : t16)));
            r0 = ((t16 == 0) ? r10 : ((t16 != 0) ? (t16 + r4) : t16));
            r3 = t17;
            if (!((r6 == 0) || (t17 == 0))) {
                t18 = *G<u32>(r4);
                t19 = (u32)sub_245AC8(r5, r6, ((t18 == 0) ? r10 : ((t18 != 0) ? (t18 + r4) : r2)), r3, f0);
                r1 = 0;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t21 = *G<u32>(*G<u32>(r5 + 8) + 8);
                t22 = *G<u32>(t21 + 0x14);
                *G<u32>(t21 + 0x14) = t22 & 0xfffffff9;
                t23 = *G<u32>(r11);
                *G<u32>(t23) = 0x80000019;
                *G<u32>(t23 + 4) = 0xf02c0;
                t24 = (u32)sub_1C54D8(t23 + 8, r8 + 0x8c, 0xbf02c1);
                t25 = *G<u32>(r11);
                *G<u32>(r11) = t25 + 0x40;
                r0 = t25 + 0x40;
                r3 = 0xf02c0;
                r2 = 0xbf02c1;
                r1 = 0;
                r12 = t22 & 0xfffffff9;
                r14 = 0;
            }
            t26 = *G<u32>(r4);
            t27 = *G<u32>(((t26 == 0) ? r10 : ((t26 != 0) ? (t26 + r4) : t26)) + 0x10);
            t28 = ((t27 != 0) ? ((((t26 == 0) ? r10 : ((t26 != 0) ? (t26 + r4) : t26)) + 0x10) + t27) : (((t26 == 0) ? r10 : ((t26 != 0) ? (t26 + r4) : t26)) + 0x10));
            t29 = *G<u32>(((t27 == 0) ? r10 : t28) + (r9 << 2));
            t30 = ((t29 != 0) ? ((((t27 == 0) ? r10 : t28) + (r9 << 2)) + t29) : (((t27 == 0) ? r10 : t28) + (r9 << 2)));
            t32 = (u32)sub_247CE0(*G<u32>(r5 + 8), ((t29 == 0) ? r10 : t30));
            cnd_2460e4 = (r4 + 4) != r7;
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_2460e4) goto L_24605c;
        }
    }
    return r0;
}

// 0x247eb4: machine-generated draft
// not decompiled yet: sub_1C539C, sub_1C5418, sub_20A638
GFUNC(0x247eb4, u32, sub_247EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t10{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t27{}, t3{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t28{}, t29{}, t30{}, t31{}, t38{}, t39{};
    u32 fl_248094a{}, fl_248094b{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 8) + 8);
    t3 = *G<u32>(t2 + 0x68);
    r4 = r2;
    r7 = r0;
    r0 = t2;
    r2 = t3;
    if ((s32)t3 <= (s32)r1) goto L_2480f4;
    t4 = *G<u32>(r7 + 0xa4);
    t5 = *G<u32>(r0 + 0x6c);
    t6 = *G<u32>(r4 + 8);
    t7 = *G<u32>(0x2f01a8);
    *G<u32>(t7) = (t5 + ((r1 - (r1 << 2)) << 1)) - 0x7fffffed;
    *G<u32>(t7 + 4) = 0x804f02c0;
    t8 = (u32)sub_1C5418(t7 + 8, t6 + 0xbc);
    t9 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t9 + 0x18;
    *G<u32>(t9 + 0x18) = (t5 + ((r1 - (r1 << 2)) << 1)) - 0x7fffffec;
    *G<u32>(t9 + 0x1c) = 0x804f02c0;
    t10 = (u32)sub_1C5418(t9 + 0x20, t6 + 0xcc);
    *G<u32>(0x2f01a8) = *G<u32>(0x2f01a8) + 0x18;
    t12 = *G<u32>(t6 + 0xb8);
    r2 = (t5 + ((r1 - (r1 << 2)) << 1)) - 0x7fffffec;
    r0 = t12;
    r9 = 0x2f01a8;
    r8 = t4 + 0x148;
    r6 = t6;
    r5 = t5 + ((r1 - (r1 << 2)) << 1);
    r10 = 0x804f02c0;
    f16 = 0.0f;
    f17 = 1.0f;
    r14 = 0;
    r1 = 0;
    if (t12 != 0) {
        t13 = *G<float>(r4 + 0x98);
        t14 = *G<float>(r4 + 0xa8);
        t15 = *G<float>(r4 + 0xb8);
        *G<float>(fr + 0x44) = f17;
        *G<float>(fr + 0x38) = t13;
        *G<float>(fr + 0x3c) = t14;
        *G<float>(fr + 0x40) = t15;
        t16 = (u32)sub_1C539C(r7, fr + 0x38, r8, fr + 0x38);
        t17 = *G<u32>(r9);
        *G<u32>(t17) = r5 - 0x7fffffeb;
        *G<u32>(t17 + 4) = r10;
        t18 = (u32)sub_1C5418(t17 + 8, fr + 0x38);
        t19 = *G<u32>(r9);
        *G<u32>(r9) = t19 + 0x18;
        *G<u32>(t19 + 0x18) = r5 - 0x7fffffe9;
        *G<u32>(t19 + 0x1c) = r10;
        t20 = (u32)sub_1C5418(t19 + 0x20, r6 + 0xe8);
        *G<u32>(r9) = *G<u32>(r9) + 0x18;
        t22 = *G<u32>(r6 + 0xb8);
        r12 = fr + 0x38;
        r3 = fr + 0x38;
        r2 = r5 - 0x7fffffe9;
        r1 = 0;
        r0 = t22;
        r14 = 0;
        if (t22 == 2) goto L_24803c;
        t23 = *G<u32>(0x2fd858);
        r0 = t23;
        r4 = r5 - 3;
        if ((t23 & 1) == 0) goto L_24811c;
        goto L_24814c;
    }
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x17c);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x180);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x184);
    *G<float>(fr + 0xc) = f16;
    t27 = (u32)sub_1C539C(r7, fr + 0, r8, fr + 0);
    t28 = *G<float>(fr + 0);
    t29 = *G<float>(fr + 4);
    t30 = *G<float>(fr + 8);
    t31 = *G<float>(fr + 0xc);
    *G<float>(fr + 0x18) = -t28;
    *G<float>(fr + 0x1c) = -t29;
    *G<float>(fr + 0x20) = -t30;
    *G<float>(fr + 0x24) = -t31;
    r0 = r5 + 0x15;
    r3 = fr + 0;
    r2 = fr + 0x1c;
    r1 = fr + 0x18;
    r14 = 0;
    f0 = -t29;
    f1 = -t30;
    f2 = -t31;
    f3 = -t28;
    goto L_248154;
L_24803c:
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x17c);
    *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x180);
    *G<u32>(fr + 0x30) = *G<u32>(r4 + 0x184);
    *G<float>(fr + 0x34) = f16;
    t35 = (u32)sub_1C539C(r7, fr + 0x28, r8, fr + 0x28);
    t36 = *G<u32>(r6 + 0xf8);
    t37 = *G<u32>(r6 + 0xfc);
    *G<u32>(fr + 0x18) = t36;
    *G<u32>(fr + 0x1c) = t37;
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    t38 = *G<float>(r6 + 0xfc);
    r0 = t35;
    r3 = fr + 0x18;
    r2 = t37;
    r1 = t36;
    r14 = 0;
    f0 = t38;
    if (!(t38 > f16)) goto L_248100;
    fl_248094a = 0x40490fdb;
    fl_248094b = f2u(f0);
    r1 = 0x40490fdb;
    r0 = f2u(f0);
    if ((s32)0x40490fdb <= (s32)f2u(f0)) goto L_248100;
    t39 = subf_1FB544(0, 0, 0, 0, f0 * 40.7436637878418f, 40.7436637878418f);
    *G<float>(fr + 0x1c) = t39;
    *G<float>(fr + 0x34) = f17;
    f0 = t39;
    r0 = 0;
    r1 = 0;
    r14 = 0;
L_2480b8:
    t40 = *G<u32>(r9);
    *G<u32>(t40) = r5 - 0x7fffffea;
    *G<u32>(t40 + 4) = r10;
    t41 = (u32)sub_1C5418(t40 + 8, fr + 0x28);
    t42 = *G<u32>(r9);
    *G<u32>(r9) = t42 + 0x18;
    r0 = t42 + 0x18;
    r2 = r5 - 0x7fffffe8;
    r1 = fr + 0x18;
    r14 = 0;
L_2480e0:
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 4) = r10;
    t43 = (u32)sub_1C5418(r0 + 8, r1);
    t44 = *G<u32>(r9);
    *G<u32>(r9) = t44 + 0x18;
    r0 = t44 + 0x18;
    r1 = 0;
    r14 = 0;
L_2480f4:
    return r0;
L_248100:
    if (f0 == f16) { *G<float>(fr + 0x1c) = ((f0 == f16) ? 1.0000100135803223f : f0); }
    if (f0 == f16) { *G<float>(fr + 0x34) = f17; }
    if (f0 != f16) { *G<float>(fr + 0x34) = f16; }
    f0 = ((f0 == f16) ? 1.0000100135803223f : f0);
    goto L_2480b8;
L_24811c:
    t45 = (u32)sub_20A638(0x2fd858);
    t46 = xr.r1;
    r0 = t45;
    r1 = t46;
    r14 = 0;
    if (t45 != 0) {
        *G<float>(0x347f70) = f16;
        *G<float>(0x347f74) = f16;
        *G<float>(0x347f78) = f16;
        *G<float>(0x347f7c) = f16;
        r0 = 0x2fd858;
    }
L_24814c:
    r1 = 0x347f70;
    r0 = r4 + 0x19;
L_248154:
    t47 = *G<u32>(r9);
    r2 = r0 - 0x80000000;
    r0 = t47;
    goto L_2480e0;
}

// 0x248184: machine-generated draft
// not decompiled yet: sub_1C539C, sub_1C5AF0, sub_1C607C, sub_24A52C
GFUNC(0x248184, u32, sub_248184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{};
    u32 sv_2486b8_r2{}, sv_248704_r1{}, t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t32{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t105{}, t33{}, t34{}, t35{}, t38{}, t62{}, t92{}, t93{}, t94{};
    bool cnd_2486c4{}, cnd_24876c{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 112) = r0;
    *G<u32>(fr + 116) = r1;
    *G<u32>(fr + 120) = r2;
    t1 = *G<u32>(r2 + 8);
    t3 = *G<u32>(*G<u32>(fr + 0x70) + 0xa4);
    t4 = *G<u32>(t1 + 0xb8);
    *G<u32>(fr + 0x10) = t3 + 0x148;
    r7 = r1;
    r6 = r2;
    r11 = 0x2f0b54;
    r4 = t1;
    r5 = lslr(1, r1);
    r0 = t4;
    f16 = 0.0f;
    r1 = t3 + 0x148;
    r2 = 1;
    if (t4 == 0) goto L_248328;
    t5 = *G<u32>(0x2f0b5c);
    r1 = 0x2f0b5c;
    f17 = 1.0f;
    r8 = 0x8017014a + (r7 << 4);
    r9 = 0;
    r10 = r7 + 0xf;
    r2 = t5;
    if (r0 == 1) goto L_2483d4;
    if (r0 != 2) goto L_2483c4;
    t6 = *G<u32>(r4 + 0x11c);
    t7 = ((t6 == 0) ? r9 : ((t6 != 0) ? ((r4 + 0x11c) + t6) : (r4 + 0x11c)));
    r1 = t6;
    r0 = t7;
    if (t7 == 0) goto L_248314;
    *G<u32>(0x2f0b5c) = r2 & ~r5;
    t8 = ((r1 == 0) ? r9 : ((r1 != 0) ? ((r4 + 0x11c) + r1) : (r4 + 0x11c)));
    t9 = *G<u32>(t8 + 8);
    t10 = ((t9 == 0) ? r9 : ((t9 != 0) ? ((t8 + 8) + t9) : (t8 + 8)));
    t11 = *G<u32>(t10);
    r0 = t10;
    r2 = r2 & ~r5;
    r1 = t11;
    if (t11 != 0x80000000) {
        r0 = ((r1 != 0x40000000) ? 0 : r0);
        if (r1 == 0x40000000) goto L_248520;
    }
L_248254:
    t12 = (u32)sub_1C607C(r0, (r7 + 7) & 0xff);
    t13 = *G<u32>(r4 + 0x11c);
    t14 = ((t13 == 0) ? r9 : ((t13 != 0) ? ((r4 + 0x11c) + t13) : (r4 + 0x11c)));
    t15 = *G<u32>(t14 + 8);
    t16 = ((t15 == 0) ? r9 : ((t15 != 0) ? ((t14 + 8) + t15) : (t14 + 8)));
    t17 = *G<u32>(t16);
    r1 = t13;
    r0 = t16;
    r2 = t17;
    r3 = 0;
    r14 = 0;
    if (t17 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_248534;
    }
L_24829c:
    t18 = *G<u8>(r0 + 8);
    t19 = *G<u32>(0x2f0b34);
    t20 = ((t18 == 0) ? (((t18 != 0) ? (t19 & 0xfffffdff) : t19) | 0x200) : ((t18 != 0) ? (t19 & 0xfffffdff) : t19));
    *G<u32>(0x2f0b34) = t20;
    t21 = ((r1 == 0) ? r9 : ((r1 != 0) ? ((r4 + 0x11c) + r1) : (r4 + 0x11c)));
    t22 = *G<u32>(t21);
    *G<u32>(0x2f0b38) = (*G<u32>(0x2f0b38) & 0xfffff8ff) | ((t22 << 0x18) >> 0x10);
    t24 = ((r1 == 0) ? r9 : ((r1 != 0) ? ((r4 + 0x11c) + r1) : (r4 + 0x11c)));
    t25 = *G<u32>(t24 + 4);
    t26 = *G<u32>(0x2f0b3c);
    *G<u32>(0x2f0b3c) = (t26 & 0xfffff8ff) | ((t25 << 0x18) >> 0x10);
    r2 = (t25 << 0x18) >> 0x10;
    r0 = (t26 & 0xfffff8ff) | ((t25 << 0x18) >> 0x10);
    r3 = (t22 << 0x18) >> 0x10;
    r1 = 0x2f0b3c;
L_248314:
    t27 = *G<u32>(r4 + 0x18);
    r0 = 4 & ~t27;
    r1 = 4;
    if ((4 & ~t27) == 0) goto L_248548;
    goto L_2485e4;
L_248328:
    *G<u32>(fr + 0) = *G<u32>(r6 + 0x17c);
    *G<u32>(fr + 4) = *G<u32>(r6 + 0x180);
    *G<u32>(fr + 8) = *G<u32>(r6 + 0x184);
    *G<float>(fr + 0xc) = f16;
    t32 = (u32)sub_1C539C(*G<u32>(fr + 0x70), fr + 0, r1, fr + 0);
    t33 = *G<float>(fr + 0);
    t34 = *G<float>(fr + 4);
    t35 = *G<float>(fr + 8);
    *G<float>(fr + 0x2c) = -*G<float>(fr + 0xc);
    *G<float>(fr + 0x20) = -t33;
    *G<float>(fr + 0x24) = -t34;
    *G<float>(fr + 0x28) = -t35;
    t37 = (u32)sub_24A52C(r7, fr + 0x20);
    t38 = *G<float>(fr + 0xc);
    t39 = *G<u32>(r11);
    t40 = ((t38 != f16) ? (((t38 == f16) ? (t39 | r5) : t39) & ~r5) : ((t38 == f16) ? (t39 | r5) : t39));
    *G<u32>(r11) = t40;
    *G<u32>(0x2f0b5c) = *G<u32>(0x2f0b5c) | r5;
    t42 = *G<u32>(0x2f0b60);
    *G<u32>(0x2f0b60) = t42 | r5;
    r0 = 0x2f0b60;
    r3 = 0;
    r2 = 0;
    r1 = t42 | r5;
    r14 = 0;
    f0 = t38;
    f1 = -t33;
    f2 = -t34;
    f3 = -t35;
L_2483c4:
    return r0;
L_2483d4:
    *G<u32>(0x2f0b5c) = r5 | r2;
    t43 = *G<u32>(r4 + 0x18);
    t44 = *G<u32>(0x2f0b60);
    r0 = 4 & ~t43;
    r1 = 4;
    r2 = t44;
    if ((4 & ~t43) == 0) {
        t45 = *G<u32>(r4 + 0x118);
        t46 = ((t45 == 0) ? r9 : ((t45 != 0) ? ((r4 + 0x118) + t45) : (r4 + 0x118)));
        r1 = t45;
        r0 = t46;
        if (t46 != 0) {
            *G<u32>(0x2f0b60) = r2 & ~r5;
            t47 = ((r1 == 0) ? r9 : ((r1 != 0) ? ((r4 + 0x118) + r1) : (r4 + 0x118)));
            t48 = *G<u32>(t47);
            r0 = t47;
            r2 = r2 & ~r5;
            r1 = t48;
            if (t48 != 0x80000000) {
                r0 = ((r1 != 0x40000000) ? 0 : r0);
                if (r1 == 0x40000000) goto L_2484a0;
            }
        L_248448:
            t49 = (u32)sub_1C607C(r0, r10 & 0xff);
            t50 = *G<u32>(r4 + 0x128);
            t51 = *G<u32>(r4 + 0x12c);
            t52 = *G<u32>(0x2f01a8);
            *G<u32>(t52 + 8) = t50;
            *G<u32>(t52 + 0xc) = r9;
            *G<u32>(t52) = t51;
            *G<u32>(t52 + 4) = r8;
            *G<u32>(0x2f01a8) = t52 + 0x10;
            r1 = 0x2f01a8;
            r0 = t52;
            r2 = t50;
            r3 = t51;
            r12 = t52 + 0x10;
            r14 = 0;
            r4 = t52 + 8;
            goto L_2484c0;
        L_2484a0:
            t53 = *G<u32>(r0 + 0xc);
            t54 = ((t53 == 0) ? r9 : ((t53 != 0) ? ((r0 + 0xc) + t53) : (r0 + 0xc)));
            r1 = t53;
            r0 = t54;
            goto L_248448;
        }
    }
    *G<u32>(0x2f0b60) = r5 | r2;
    r0 = 0x2f0b60;
    r1 = r5 | r2;
L_2484c0:
    t55 = *G<u32>(r6 + 0x98);
    t56 = *G<u32>(r6 + 0xa8);
    t57 = *G<u32>(r6 + 0xb8);
    *G<u32>(fr + 0x20) = t55;
    *G<u32>(fr + 0x24) = t56;
    *G<u32>(fr + 0x28) = t57;
    *G<float>(fr + 0x2c) = f17;
    t58 = *G<u32>(fr + 0x70);
    t60 = (u32)sub_1C539C(t58, fr + 0x20, *G<u32>(fr + 0x10), fr + 0x20);
    t61 = (u32)sub_24A52C(r7, fr + 0x20);
    t62 = *G<float>(fr + 0x2c);
    r0 = t61;
    r6 = r6 + 0xa8;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t62;
    if (t62 != f16) goto L_248510;
L_248504:
    r0 = *G<u32>(r11) | r5;
    goto L_248518;
L_248510:
    r0 = *G<u32>(r11) & ~r5;
L_248518:
    *G<u32>(r11) = r0;
    goto L_2483c4;
L_248520:
    t65 = *G<u32>(r0 + 0xc);
    t66 = ((t65 == 0) ? r9 : ((t65 != 0) ? ((r0 + 0xc) + t65) : (r0 + 0xc)));
    r1 = t65;
    r0 = t66;
    goto L_248254;
L_248534:
    t67 = *G<u32>(r0 + 0xc);
    t68 = ((t67 == 0) ? r9 : ((t67 != 0) ? ((r0 + 0xc) + t67) : (r0 + 0xc)));
    r2 = t67;
    r0 = t68;
    goto L_24829c;
L_248548:
    t69 = *G<u32>(r4 + 0x118);
    t70 = ((t69 == 0) ? r9 : ((t69 != 0) ? ((r4 + 0x118) + t69) : (r4 + 0x118)));
    r0 = t69;
    r1 = t70;
    if (t70 != 0) {
        t71 = *G<u32>(0x2f0b60);
        *G<u32>(0x2f0b60) = t71 & ~r5;
        t72 = *G<u32>(((r0 == 0) ? r9 : ((r0 != 0) ? (r0 + (r4 + 0x118)) : r0)));
        r1 = t72;
        r2 = t71 & ~r5;
        r0 = ((r0 == 0) ? r9 : ((r0 != 0) ? (r0 + (r4 + 0x118)) : r0));
        if (t72 != 0x80000000) {
            r0 = ((r1 != 0x40000000) ? 0 : r0);
            if (r1 == 0x40000000) goto L_2485d0;
        }
    L_24859c:
        t73 = (u32)sub_1C607C(r0, r10 & 0xff);
        t74 = *G<u32>(r4 + 0x128);
        t75 = *G<u32>(r4 + 0x12c);
        t76 = *G<u32>(0x2f01a8);
        *G<u32>(t76 + 4) = r8;
        *G<u32>(t76) = t75;
        *G<u32>(t76 + 8) = t74;
        *G<u32>(t76 + 0xc) = r9;
        *G<u32>(0x2f01a8) = t76 + 0x10;
        r1 = 0x2f01a8;
        r0 = t76;
        r2 = t74;
        r3 = t76 + 0x10;
        r12 = t75;
        r14 = 0;
        r4 = t76 + 8;
        goto L_2485f4;
    L_2485d0:
        t77 = *G<u32>(r0 + 0xc);
        t78 = ((t77 == 0) ? r9 : ((t77 != 0) ? ((r0 + 0xc) + t77) : (r0 + 0xc)));
        r1 = t77;
        r0 = t78;
        goto L_24859c;
    }
L_2485e4:
    t79 = *G<u32>(0x2f0b60);
    *G<u32>(0x2f0b60) = t79 | r5;
    r0 = 0x2f0b60;
    r1 = t79 | r5;
L_2485f4:
    *G<u32>(fr + 0x50) = *G<u32>(r6 + 0x17c);
    *G<u32>(fr + 0x54) = *G<u32>(r6 + 0x180);
    *G<u32>(fr + 0x58) = *G<u32>(r6 + 0x184);
    *G<float>(fr + 0x5c) = f16;
    t83 = *G<u32>(fr + 0x70);
    t85 = (u32)sub_1C539C(t83, fr + 0x50, *G<u32>(fr + 0x10), fr + 0x50);
    t86 = *G<u32>(r6 + 0x98);
    t87 = *G<u32>(r6 + 0xa8);
    t88 = *G<u32>(r6 + 0xb8);
    *G<u32>(fr + 0x40) = t86;
    *G<u32>(fr + 0x44) = t87;
    *G<u32>(fr + 0x48) = t88;
    *G<float>(fr + 0x4c) = f17;
    t89 = *G<u32>(fr + 0x70);
    t91 = (u32)sub_1C539C(t89, fr + 0x40, *G<u32>(fr + 0x10), fr + 0x40);
    t92 = *G<float>(fr + 0x50);
    t93 = *G<float>(fr + 0x54);
    t94 = *G<float>(fr + 0x58);
    *G<u32>(fr + 0x2c) = r9;
    t95 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x30) = r9;
    t96 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x28) = r9;
    t97 = (((t95 & 0x7fffffff) == 0) ? (((t95 << 9) >> 9) >> 0xd) : ((t95 << 9) >> 9));
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x3c) = r9;
    r0 = 0x803f0144;
    r3 = (((t95 & 0x80000000) != 0) ? 0x8000 : (t95 & 0x80000000));
    r1 = t96;
    r2 = t95 & 0x7fffffff;
    r14 = (t95 << 1) >> 0x18;
    f0 = t92;
    f1 = t94;
    f2 = t93;
    r6 = r6 + 0xa8;
    r12 = t97;
    if ((t95 & 0x7fffffff) != 0) {
        r2 = r14 - 0x70;
        r12 = r12 >> 0xd;
        if (((s32)(r14 - 0x70) < 0)) goto L_2486c4;
        r3 = (((s32)r2 > (s32)0x1f) ? 0x7c00 : r3);
        if ((s32)r2 > (s32)0x1f) goto L_2486c4;
    }
    r14 = r2 & 0x1f;
    sv_2486b8_r2 = r12 | r3;
    r3 = (r12 | r3) | ((r2 & 0x1f) << 0xa);
    r2 = sv_2486b8_r2;
L_2486c4:
    t98 = (((r1 & 0x7fffffff) == 0) ? (((r1 << 9) >> 9) >> 0xd) : ((r1 << 9) >> 9));
    cnd_2486c4 = (r1 & 0x7fffffff) == 0;
    r12 = t98;
    r2 = (((r1 & 0x80000000) != 0) ? 0x8000 : (r1 & 0x80000000));
    r14 = (r1 << 1) >> 0x18;
    r3 = (u32)(u16)r3;
    r1 = r1 & 0x7fffffff;
    if (!(cnd_2486c4)) {
        r1 = r14 - 0x70;
        r12 = r12 >> 0xd;
        if (((s32)(r14 - 0x70) < 0)) goto L_248710;
        r2 = (((s32)r1 > (s32)0x1f) ? 0x7c00 : r2);
        if ((s32)r1 > (s32)0x1f) goto L_248710;
    }
    r14 = r1 & 0x1f;
    sv_248704_r1 = r12 | r2;
    r2 = (r12 | r2) | ((r1 & 0x1f) << 0xa);
    r1 = sv_248704_r1;
L_248710:
    *G<u32>(fr + 0x28) = r3 | (r2 << 0x10);
    t99 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x2c) = r0 + (r7 << 4);
    t100 = (((t99 & 0x7fffffff) == 0) ? (((t99 << 9) >> 9) >> 0xd) : ((t99 << 9) >> 9));
    r0 = (((t99 & 0x80000000) != 0) ? 0x8000 : (t99 & 0x80000000));
    r1 = t99 & 0x7fffffff;
    r2 = t100;
    r3 = (t99 << 1) >> 0x18;
    if ((t99 & 0x7fffffff) != 0) {
        r1 = r3 - 0x70;
        r2 = r2 >> 0xd;
        if (((s32)(r3 - 0x70) < 0)) goto L_24876c;
        r0 = (((s32)r1 > (s32)0x1f) ? 0x7c00 : r0);
        if ((s32)r1 > (s32)0x1f) goto L_24876c;
    }
    r0 = (r0 | r2) | ((r1 & 0x1f) << 0xa);
    r1 = r1 & 0x1f;
L_24876c:
    *G<u32>(fr + 0x30) = (u32)(u16)r0;
    t101 = ((((-f0 + 2.0f) * 2048.0f) < f16) ? f2u(f16) : f2u(((-f0 + 2.0f) * 2048.0f)));
    cnd_24876c = ((-f0 + 2.0f) * 2048.0f) < f16;
    f0 = (-f0 + 2.0f) * 2048.0f;
    f6 = 2.0f;
    f5 = 2048.0f;
    r0 = t101;
    f2 = -f2;
    f3 = 8191.0f;
    if (!(cnd_24876c)) {
        r0 = (((s32)r0 >= (s32)0x46000000) ? f2u(f3) : r0);
    }
    f4 = 4096.0f;
    f0 = (f2 + f6) * f5;
    r1 = (ftos((u2f(r0) - 4096.0f)) << 0x13) >> 0x13;
    r0 = ((((f2 + f6) * f5) < f16) ? f2u(f16) : f2u(((f2 + f6) * f5)));
    if (!(((f2 + f6) * f5) < f16)) {
        r0 = (((s32)r0 >= (s32)0x46000000) ? f2u(f3) : r0);
    }
    *G<u32>(fr + 0x34) = r1 | (((ftos((u2f(r0) - f4)) << 0x13) >> 0x13) << 0x10);
    t102 = ((((-f1 + f6) * f5) < f16) ? f2u(f16) : f2u(((-f1 + f6) * f5)));
    f0 = (-f1 + f6) * f5;
    r0 = t102;
    if (!(((-f1 + f6) * f5) < f16)) {
        r0 = (((s32)r0 >= (s32)0x46000000) ? f2u(f3) : r0);
    }
    *G<u32>(fr + 0x38) = (ftos((u2f(r0) - f4)) << 0x13) >> 0x13;
    t104 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), fr + 0x28);
    *G<u32>(0x2f01a8) = t104;
    t105 = *G<float>(fr + 0x4c);
    r4 = 0x2f01a8;
    r1 = 0;
    f0 = t105;
    r0 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t105 != f16) goto L_248510;
    goto L_248504;
}

// 0x248b1c: machine-generated draft
// not decompiled yet: sub_1E2E54, sub_25C930
GFUNC(0x248b1c, u32, sub_248B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x12);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_25C930(0, 0, 0, r3);
        *G<u8>(r4 + 0x12) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 0x24);
    t4 = *G<u32>(r4 + 0x20);
    r0 = t3;
    r2 = t4;
    if (t3 == t4) goto L_248b8c;
    if (r0 != 0) {
        t6 = *G<u32>(*G<u32>(r0 + 8) + 0x18);
        r0 = 0x20 & ~t6;
        r1 = 0x20;
        if ((0x20 & ~t6) == 0) {
            t8 = *G<u32>(*G<u32>(r2 + 8) + 0x18);
            r0 = r1 & ~t8;
            if ((r1 & ~t8) == 0) goto L_248b90;
        }
    }
    t9 = (u32)sub_1E2E54(r4, 0, 0, r3);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_248b84:
    t10 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x24) = t10;
    r0 = t10;
L_248b8c:
    return r0;
L_248b90:
    *G<u8>(r4 + 0x13) = r5;
    t11 = *G<u32>(r4 + 0x14);
    r3 = t11;
    r0 = 1 & ~t11;
    r1 = r4;
    if ((1 & ~t11) == 0) goto L_248b84;
    t15 = vcall(*G<u32>(r1 + 0x12c), 3, r1, r2);
    r0 = t15;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_248b84;
}

// 0x248bbc: machine-generated draft
// not decompiled yet: sub_1F997C, sub_25C930
GFUNC(0x248bbc, u32, sub_248BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x12);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_25C930(0, 0, 0, r3);
        *G<u8>(r4 + 0x12) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r5 + 0x60);
    t4 = *G<u32>(r5 + 0x64);
    t6 = (u32)sub_1F997C(*G<u32>(0x2f01a8), t3, t4, r3);
    t7 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t7 + (t4 & 0xfffffffc);
    t8 = (u32)sub_1F997C(t7 + (t4 & 0xfffffffc), r5 + 0x30, 0x30, 0);
    *G<u32>(0x2f01a8) = *G<u32>(0x2f01a8) + 0x30;
    t10 = *G<u32>(r5 + 0x2c);
    t11 = *G<u32>(r4 + 8);
    t12 = *G<u32>(t11 + 0x14);
    t13 = (((t10 & 1) == 0) ? ((((t10 & 1) != 0) ? (t12 | 0x80) : t12) & 0xffffff7f) : (((t10 & 1) != 0) ? (t12 | 0x80) : t12));
    *G<u32>(t11 + 0x14) = t13;
    t14 = *G<u32>(r4 + 8);
    t15 = *G<u32>(t14 + 0x14);
    t16 = ((((t10 & 2) >> 1) == 0) ? (((((t10 & 2) >> 1) != 0) ? (t15 | 0x100) : t15) & 0xfffffeff) : ((((t10 & 2) >> 1) != 0) ? (t15 | 0x100) : t15));
    *G<u32>(t14 + 0x14) = t16;
    return t14;
}

// 0x248c64: machine-generated draft
// not decompiled yet: sub_247B40, sub_247EB4, sub_248184, sub_248984, sub_24CFBC
GFUNC(0x248c64, u32, sub_248C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_248cd4{}, cnd_248d24{}, cnd_248d80{};
    t1 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r1 = t1;
    r0 = 4 & ~t1;
    if ((4 & ~t1) != 0) {
        t3 = *G<u32>(*G<u32>(r5 + 0x20) + 0x54);
        t5 = (u32)sub_24CFBC(r5 + 0x40, *G<u32>(t3 + 0x298), 0, r3);
        t6 = *G<u8>(r5 + 0xe8);
        r0 = 0;
        r7 = t3;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u32>(0x2f0b54) = r0;
            *G<u32>(0x2f0b58) = 0xff;
            *G<u32>(0x2f0b5c) = 0xff;
            *G<u32>(0x2f0b60) = 0xff;
            t7 = *G<u32>(r5 + 0xe4);
            r2 = 0x2f0b54;
            r8 = 0x2f0b58;
            r9 = 0x2f0b5c;
            r10 = 0x2f0b60;
            r1 = 0xff;
            r6 = t7;
            r4 = 0;
            if ((s32)t7 > (s32)0) {
            L_248cd4:
                t10 = (u32)sub_248184(r5, r4, *G<u32>(*G<u32>(r5 + 0x64) + (r4 << 2)));
                cnd_248cd4 = (s32)r6 > (s32)(r4 + 1);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_248cd4) goto L_248cd4;
            }
            t11 = *G<u32>(r9);
            t12 = *G<u32>(r8);
            t13 = *G<u32>(r10);
            t14 = *G<u32>(0x2f01a8);
            *G<u32>(t14 + 4) = 0xb01c4;
            *G<u32>(t14) = (t12 | (t11 << 8)) | (t13 << 0x18);
            *G<u32>(0x2f01a8) = t14 + 8;
            r2 = 0x2f01a8;
            r1 = (t12 | (t11 << 8)) | (t13 << 0x18);
            r3 = t14;
            r0 = 0xb01c4;
            r12 = t14 + 8;
        }
        t15 = *G<u8>(r5 + 0xeb);
        if (t15 != 0) { t16 = (u32)sub_248984(((t15 != 0) ? r5 : t15), 0, 0, r3); }
        t17 = *G<u8>(r5 + 0xea);
        if (t17 != 0) { t18 = *G<u32>(r5 + 0xe0); }
        cnd_248d24 = ((t17 != 0) ? ((s32)((t17 != 0) ? t18 : r6) <= (s32)0) : ((s32)t17 <= (s32)0));
        r0 = t17;
        r8 = 1;
        r6 = ((t17 != 0) ? t18 : r6);
        if (!(cnd_248d24)) {
            t19 = *G<u32>(r5 + 8);
            t21 = *G<u32>(*G<u32>(t19 + 8) + 0x68);
            r0 = t19;
            r1 = t21;
            if ((s32)t21 > (s32)0) {
                *G<u32>(r0 + 0x1c) = ((((s32)(r6 - 1) >= (s32)0) ? (r6 - 1) : 0) & 0xff) | 0x10000;
                r2 = r6 - 1;
                r1 = ((((s32)(r6 - 1) >= (s32)0) ? (r6 - 1) : 0) & 0xff) | 0x10000;
            }
            r4 = 0;
        L_248d80:
            t24 = (u32)sub_247EB4(r5, r4, *G<u32>(*G<u32>(r5 + 0x4c) + (r4 << 2)));
            cnd_248d80 = (s32)(r4 + 1) < (s32)r6;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_248d80) goto L_248d80;
        }
        t25 = *G<u32>(r7 + 0x29c);
        t26 = *G<u32>(r5 + 0xc0);
        t27 = *G<u32>(r5 + 0xa0);
        t28 = *G<u32>(t26 + (t25 << 2));
        if (t27 != t28) { *G<u32>(r5 + 0xa0) = t28; }
        if (t27 != t28) { *G<u8>(r5 + 0xec) = r8; }
        t29 = *G<u8>(r5 + 0xec);
        r0 = t29;
        r2 = t26;
        r1 = t27;
        if (t29 != 0) {
            return sub_247B40(r5, 0, r2);
        }
    }
    return r0;
}

// 0x249090: machine-generated draft
// not decompiled yet: sub_1F997C, sub_25C960
GFUNC(0x249090, u32, sub_249090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2490d0{}, cnd_2491c0{}, cnd_249230{};
    t1 = *G<u32>(r1 + 0x84);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r0 + 8);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r12 = t2;
    r3 = 1;
    r7 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x84)) : r7));
    r8 = 0;
    r6 = 1 + (u32)((s32)t2 >> 0x1f);
    r0 = 0;
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r1 + 0x10);
        t5 = *G<u32>(r1 + 0x84);
        cnd_2490d0 = ((r6 == (r3 + (u32)((s32)t4 >> 0x1f))) ? 1 : r2) != 0;
        r12 = t4;
        r2 = ((r6 == (r3 + (u32)((s32)t4 >> 0x1f))) ? 1 : r2);
        r8 = ((r7 == ((t5 != 0) ? (t5 + (r1 + 0x84)) : r0)) ? 1 : r8);
        r3 = t5;
        r0 = ((t5 != 0) ? (t5 + (r1 + 0x84)) : r0);
        r1 = r1 + 0x84;
        if (cnd_2490d0) goto L_249118;
    }
    t6 = (u32)sub_25C960(r6);
    *G<u8>(r4 + 0x10) = ((r6 == 0) ? 1 : 2);
    *G<u32>(r4 + 0x44) = r6;
    r0 = t6;
    r1 = ((r6 == 0) ? 1 : 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_249118:
    r9 = 0x2f01a8;
    if (r8 == 0) {
        t7 = *G<u32>(r9);
        t8 = *G<u32>(r7 + 0x38);
        t9 = *G<u32>(r7 + 0x3c);
        t10 = (u32)sub_1F997C(t7, t8, t9, r3);
        t11 = *G<u32>(r9);
        *G<u32>(r9) = t11 + (t9 & 0xfffffffc);
        r1 = t9 & 0xfffffffc;
        r0 = t11 + (t9 & 0xfffffffc);
        r8 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r9);
    t13 = *G<u32>(r5 + 0x7c);
    t14 = *G<u32>(r5 + 0x80);
    t15 = (u32)sub_1F997C(t12, t13, t14, r3);
    *G<u32>(r9) = *G<u32>(r9) + (t14 & 0xfffffffc);
    t17 = *G<u32>(r5 + 0xc);
    t18 = *G<u32>(r7 + 0x40);
    t19 = *G<u32>((t18 + (t17 << 2)) + 8);
    t20 = *G<u32>(t19 + 0x18);
    t21 = *G<u32>(t19 + 0x1c);
    r1 = t20;
    r0 = 0;
    r2 = 0;
    r8 = t14;
    r3 = t18;
    r12 = t20 + t19;
    r14 = 0;
    r7 = t21;
    if ((s32)t21 > (s32)0) {
    L_249198:
        t22 = *G<u16>(r12 + ((r0 + (r0 << 2)) << 2));
        r1 = r12 + ((r0 + (r0 << 2)) << 2);
        r8 = (r12 + ((r0 + (r0 << 2)) << 2)) + 4;
        r9 = t22;
        if (t22 == 0) {
            t23 = *G<u32>(r8);
            t24 = *G<u16>(r1 + 2);
            r8 = t23 & 1;
            r1 = t24;
            r2 = r2 | lslr((t23 & 1), t24);
        }
        cnd_2491c0 = (s32)r7 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_2491c0) goto L_249198;
    }
    t25 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t25 | r2;
    r0 = t25 | r2;
    if (r6 != 0) {
        t27 = *G<u32>((r3 + (*G<u32>(r5 + 0x10) << 2)) + 8);
        t28 = *G<u32>(t27 + 0x18);
        t29 = *G<u32>(t27 + 0x1c);
        r0 = 0;
        r1 = 0;
        r2 = t28;
        r12 = t29;
        r3 = t28 + t27;
        if ((s32)t29 > (s32)0) {
        L_249208:
            t30 = *G<u16>(r3 + ((r0 + (r0 << 2)) << 2));
            r2 = r3 + ((r0 + (r0 << 2)) << 2);
            r6 = (r3 + ((r0 + (r0 << 2)) << 2)) + 4;
            r7 = t30;
            if (t30 == 0) {
                t31 = *G<u32>(r6);
                t32 = *G<u16>(r2 + 2);
                r6 = t31 & 1;
                r2 = t32;
                r1 = r1 | lslr((t31 & 1), t32);
            }
            cnd_249230 = (s32)r12 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_249230) goto L_249208;
        }
        t33 = *G<u32>(r4 + 0x2c);
        *G<u32>(r4 + 0x2c) = t33 | r1;
        r0 = t33 | r1;
    }
    *G<u32>(r4 + 8) = r5;
    return r0;
}

// 0x24a950: machine-generated draft
GFUNC(0x24a950, u32, sub_24A950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(r4 + 0xbc);
    r7 = (u32)((s32)r0 >> 2);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xb8);
        t5 = vcallx(t2, 3, r1, *G<u32>(*G<u32>(t2) + 0xc), r3, f0);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xc0) = r6 + (r7 << 2);
    *G<u32>(r4 + 0xbc) = r6;
    *G<u32>(r4 + 0xc4) = (*G<u32>(r4 + 0xc4) & 0xc0000000) | r5;
    t7 = *G<u32>(r4 + 0xc0);
    if (t7 != 0) { *G<u32>(t7) = r8; }
    t8 = *G<u32>(r4 + 0xc0);
    *G<u32>(r4 + 0xc0) = t8 + 4;
    return t8 + 4;
}

// 0x24b490: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x24b490, u32, sub_24B490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    t3 = vcallx(r1, 2, 0xe8, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r6 = r0;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<float>(t4);
        t6 = *G<float>(t4 + 4);
        t7 = *G<float>(t4 + 8);
        t8 = *G<float>(t4 + 0xc);
        t9 = *G<float>(t4 + 0x10);
        t10 = *G<float>(t4 + 0x14);
        t11 = *G<float>(t4 + 0x18);
        t12 = *G<float>(t4 + 0x1c);
        *G<float>(r5) = t5;
        *G<float>(r5 + 4) = t6;
        *G<float>(r5 + 8) = t7;
        *G<float>(r5 + 0xc) = t8;
        *G<float>(r5 + 0x10) = t9;
        *G<float>(r5 + 0x14) = t10;
        *G<float>(r5 + 0x18) = t11;
        *G<float>(r5 + 0x1c) = t12;
        t13 = *G<u32>(t4 + 0x20);
        t14 = *G<u32>(t4 + 0x24);
        t15 = *G<u32>(t4 + 0x28);
        t16 = *G<u32>(t4 + 0x2c);
        *G<u32>(r5 + 0x20) = t13;
        *G<u32>(r5 + 0x24) = t14;
        *G<u32>(r5 + 0x28) = t15;
        *G<u32>(r5 + 0x2c) = t16;
        t17 = *G<float>(t4 + 0x30);
        t18 = *G<float>(t4 + 0x34);
        t19 = *G<float>(t4 + 0x38);
        t20 = *G<float>(t4 + 0x3c);
        t21 = *G<float>(t4 + 0x40);
        t22 = *G<float>(t4 + 0x44);
        t23 = *G<float>(t4 + 0x48);
        t24 = *G<float>(t4 + 0x4c);
        *G<float>(r5 + 0x30) = t17;
        *G<float>(r5 + 0x34) = t18;
        *G<float>(r5 + 0x38) = t19;
        *G<float>(r5 + 0x3c) = t20;
        *G<float>(r5 + 0x40) = t21;
        *G<float>(r5 + 0x44) = t22;
        *G<float>(r5 + 0x48) = t23;
        *G<float>(r5 + 0x4c) = t24;
        *G<u32>(r5 + 0x50) = *G<u32>(t4 + 0x50);
        t26 = (u32)sub_20A618(r5 + 0x54, t4 + 0x54);
        t27 = (u32)sub_20A618(r5 + 0x84, t4 + 0x84);
        *G<u8>(r5 + 0xb4) = *G<u8>(t4 + 0xb4);
        *G<u16>(r5 + 0xb5) = *G<u16>(t4 + 0xb5);
        *G<u8>(r5 + 0xb7) = *G<u8>(t4 + 0xb7);
        t31 = *G<u32>(t4 + 0xb8);
        t32 = *G<u32>(t4 + 0xbc);
        t33 = *G<u32>(t4 + 0xc0);
        t34 = *G<u32>(t4 + 0xc4);
        *G<u32>(r5 + 0xb8) = t31;
        *G<u32>(r5 + 0xbc) = t32;
        *G<u32>(r5 + 0xc0) = t33;
        *G<u32>(r5 + 0xc4) = t34;
        t35 = *G<u32>(t4 + 0xc8);
        t36 = *G<u32>(t4 + 0xcc);
        t37 = *G<u32>(t4 + 0xd0);
        t38 = *G<u32>(t4 + 0xd4);
        *G<u32>(r5 + 0xc8) = t35;
        *G<u32>(r5 + 0xcc) = t36;
        *G<u32>(r5 + 0xd0) = t37;
        *G<u32>(r5 + 0xd4) = t38;
        t39 = *G<u32>(t4 + 0xd8);
        t40 = *G<u32>(t4 + 0xdc);
        t41 = *G<u32>(t4 + 0xe0);
        *G<u32>(r5 + 0xd8) = t39;
        *G<u32>(r5 + 0xdc) = t40;
        *G<u32>(r5 + 0xe0) = t41;
        t42 = *G<u32>(t4 + 0xe4);
        *G<u32>(r5 + 0xe4) = t42;
        r4 = t4;
        r8 = r5 + 0xc8;
        r0 = t42;
        r1 = t40;
        r2 = t41;
        r3 = r5 + 0xd8;
        r14 = 0;
    }
    *G<u32>(r6 + 0x148) = r5;
    t43 = *G<u32>(r6 + 8);
    t44 = *G<float>(t43 + 0x30);
    t45 = *G<float>(t43 + 0x34);
    t46 = *G<float>(t43 + 0x38);
    t47 = *G<float>(t43 + 0x3c);
    t48 = *G<float>(t43 + 0x40);
    t49 = *G<float>(t43 + 0x44);
    t50 = *G<float>(t43 + 0x48);
    t51 = *G<float>(t43 + 0x4c);
    *G<float>(r6 + 0x14c) = t44;
    *G<float>(r6 + 0x150) = t45;
    *G<float>(r6 + 0x154) = t46;
    *G<float>(r6 + 0x158) = t47;
    *G<float>(r6 + 0x15c) = t48;
    *G<float>(r6 + 0x160) = t49;
    *G<float>(r6 + 0x164) = t50;
    *G<float>(r6 + 0x168) = t51;
    *G<u32>(r6 + 0x16c) = *G<u32>(t43 + 0x50);
    return r7;
}

// 0x24b998: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x24b998, u32, sub_24B998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t15{}, t16{}, t19{}, t20{}, t25{}, t29{}, t5{};
    float t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_24b998{}, cnd_24bb14{}, cnd_24bb38{};
    t1 = *G<u32>(r0);
    t2 = *G<float>(t1 + 0x14);
    t3 = *G<float>(t1 + 0xc);
    t4 = *G<float>(t1 + 0x10);
    cnd_24b998 = (s32)r1 <= (s32)0;
    r5 = r0;
    r6 = r1;
    r8 = r2;
    f0 = 9.999999747378752e-06f;
    r7 = r3;
    r4 = 0;
    f16 = (((s32)f2u(fabsf(t2)) < (s32)0x3727c5ac) ? 9.999999747378752e-06f : t2);
    f17 = (((s32)f2u(fabsf(t3)) < (s32)0x3727c5ac) ? 9.999999747378752e-06f : t3);
    f18 = (((s32)f2u(fabsf(t4)) < (s32)0x3727c5ac) ? 9.999999747378752e-06f : t4);
    f1 = fabsf(t2);
    r0 = 0x3727c5ac;
    r1 = f2u(fabsf(t2));
    if (cnd_24b998) goto L_24bb30;
    f23 = f17 * f18;
    r10 = 0x269ec3;
    f29 = 1.52587890625e-05f;
    f24 = 0.0f;
    f25 = 1.0f;
    f31 = -1.0f;
    f26 = ((f17 * f18) + f18 * f16) + f16 * f17;
    f27 = (f17 * f18) * f16;
    f30 = (f17 * f18) + f18 * f16;
L_24ba30:
    t5 = *G<u32>(r5);
    t6 = *G<float>(t5 + 8);
    r0 = t5;
    f0 = t6;
    if (t6 == f24) {
        t7 = subf_1C63C0(r8);
        t8 = subf_1C63C0(r8);
        t9 = subf_1C63C0(r8);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f19 = t7;
        f20 = t8;
        f2 = t7 * f17;
        f3 = t8 * f18;
        f1 = t9;
        goto L_24bb10;
    }
    r0 = *G<u32>(r8);
    r1 = 0x343fd;
    if (f2u(f0) == 0x3f800000) goto L_24bb38;
    *G<u32>(r8) = (r0 * r1) + r10;
    t11 = (((f25 - f0) * f27) + (f0 * ((f25 - f0) * f27))) + (f0 * (f0 * ((f25 - f0) * f27)));
    t12 = subf_1C63C0(r8);
    t13 = subf_1C63C0(r8);
    t14 = subf_1C63C0(r8);
    t15 = !(((f25 - f0) * f27) > (t11 * ((float)(((r0 * r1) + r10) >> 0x10) * f29)));
    f1 = t11;
    f2 = f0 * (f0 * ((f25 - f0) * f27));
    f20 = (f25 - f0) * f27;
    f3 = (float)(((r0 * r1) + r10) >> 0x10);
    f28 = ((f25 - f0) * f27) + (f0 * ((f25 - f0) * f27));
    f22 = t11 * ((float)(((r0 * r1) + r10) >> 0x10) * f29);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = t12;
    f19 = t13;
    r0 = 0;
    r1 = 0;
    f0 = t14;
    if (t15 != 0) goto L_24bbcc;
    t16 = *G<u32>(r5);
    t17 = *G<float>(t16 + 8);
    t18 = (!(f24 <= (f19 * (f25 - t17))) ? (f31 - (f19 * (f25 - t17))) : ((f24 <= (f19 * (f25 - t17))) ? (f25 - (f19 * (f25 - t17))) : f19));
    r0 = t16;
    f1 = f19 * (f25 - t17);
    f19 = t18;
L_24bb08:
    f2 = f21 * f17;
    f3 = f19 * f18;
L_24bb10:
    f0 = f0 * f16;
L_24bb14:
    *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = f0;
    *G<float>(r7 + ((r4 + (r4 << 1)) << 2)) = f2;
    *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = f3;
    cnd_24bb14 = (s32)(r4 + 1) < (s32)r6;
    r0 = r7 + ((r4 + (r4 << 1)) << 2);
    r4 = r4 + 1;
    if (cnd_24bb14) goto L_24ba30;
L_24bb30:
    return r0;
L_24bb38:
    *G<u32>(r8) = (((r0 * r1) + r10) * 0x343fd) + r10;
    t19 = (u32)sub_1FDF88((((((r0 * r1) + r10) * 0x343fd) + r10) << 8) >> 0x10, 2);
    t20 = xr.r1;
    t21 = subf_1C63C0(r8);
    t22 = subf_1C63C0(r8);
    t23 = ((f23 > (f26 * ((float)(((r0 * r1) + r10) >> 0x10) * f29))) ? u2f(((t20 != 0) ? 0xffffffff : ((t20 == 0) ? 1 : r9))) : f1);
    t24 = ((f23 > (f26 * ((float)(((r0 * r1) + r10) >> 0x10) * f29))) ? (float)(s32)f2u(t23) : t23);
    cnd_24bb38 = f23 > (f26 * ((float)(((r0 * r1) + r10) >> 0x10) * f29));
    r2 = 0;
    f0 = t22;
    f20 = f26 * ((float)(((r0 * r1) + r10) >> 0x10) * f29);
    r3 = 0;
    r14 = 0;
    r9 = ((t20 != 0) ? 0xffffffff : ((t20 == 0) ? 1 : r9));
    f19 = t21;
    f1 = t24;
    r0 = 0;
    r1 = 0;
    if (!(cnd_24bb38)) {
        f2 = u2f(r9);
        f1 = f0;
        f0 = (!(f30 > f20) ? (float)(s32)r9 : ((f30 > f20) ? f19 : f0));
        f19 = ((f30 > f20) ? (float)(s32)r9 : f19);
    }
    f2 = f19 * f17;
    f3 = f0 * f18;
    f0 = f1 * f16;
    goto L_24bb14;
L_24bbcc:
    if (f28 > f22) {
        t25 = *G<u32>(r5);
        t26 = *G<float>(t25 + 8);
        t27 = *G<float>(t25 + 8);
        t28 = (((f0 * (f25 - t26)) >= f24) ? (f25 - (f0 * (f25 - t26))) : (f0 * (f25 - t26)));
        r1 = t25;
        f1 = t27;
        f2 = f25 - t26;
        f19 = f19 * t27;
        f0 = (!((f0 * (f25 - t26)) >= f24) ? (f31 - t28) : t28);
        goto L_24bb08;
    }
    t29 = *G<u32>(r5);
    t30 = *G<float>(t29 + 8);
    t31 = (!((f21 * (f25 - t30)) >= f24) ? (f31 - (f21 * (f25 - t30))) : (((f21 * (f25 - t30)) >= f24) ? (f25 - (f21 * (f25 - t30))) : f21));
    r0 = t29;
    f1 = f21 * (f25 - t30);
    f21 = t31;
    goto L_24bb08;
}

// 0x24d118: machine-generated draft
GFUNC(0x24d118, u32, sub_24D118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_24d14c{}, cnd_24d180{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u8>(r0 + 0xa9) = 1;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 0xab) = 1;
    t1 = *G<u32>(r0 + 0xa4);
    r3 = 0;
    r4 = 0xffffffff;
    r12 = 1;
    r2 = t1;
    r1 = 0;
    if ((s32)t1 > (s32)0) {
    L_24d14c:
        t2 = *G<u32>(r0 + 0x24);
        *G<u32>(t2 + (r1 << 2)) = r3;
        t3 = *G<u32>(r0 + 0xa4);
        cnd_24d14c = (s32)t3 > (s32)(r1 + 1);
        r5 = t2;
        r2 = t3;
        r1 = r1 + 1;
        if (cnd_24d14c) goto L_24d14c;
    }
    *G<u32>(r0 + 0xa4) = r3;
    *G<u8>(r0 + 0xa8) = r12;
    t4 = *G<u32>(r0 + 0xa0);
    r2 = t4;
    r1 = 0;
    if ((s32)t4 > (s32)0) {
    L_24d180:
        t5 = *G<u32>(r0 + 0xc);
        *G<u32>(t5 + (r1 << 2)) = r3;
        t6 = *G<u32>(r0 + 0xa0);
        cnd_24d180 = (s32)t6 > (s32)(r1 + 1);
        r5 = t5;
        r2 = t6;
        r1 = r1 + 1;
        if (cnd_24d180) goto L_24d180;
    }
    *G<u32>(r0 + 0xa0) = r3;
    *G<u8>(r0 + 0xaa) = r12;
    *G<u32>(r0 + 0x60) = r3;
    *G<u8>(r0 + 0xac) = r12;
    *G<u32>(r0 + 0x64) = r3;
    *G<u32>(r0 + 0x78) = r4;
    return r0 + 0x64;
}

// 0x24d314: machine-generated draft
GFUNC(0x24d314, u32, sub_24D314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_24d360{}, cnd_24d3a4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    *G<u32>(r0 + 4) = t2;
    r1 = t1 + 8;
    r2 = 0;
    if (t2 > 0) {
    L_24d334:
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r1);
        *G<u32>((r0 + (r2 << 2)) + 8) = t3 + t4;
        t5 = *G<u8>((t3 + t4) + 6);
        r3 = t5;
        r12 = t4;
        r4 = r0 + (r2 << 2);
        if (t5 != 0) {
            t6 = *G<u32>(r0 + 0x294);
            *G<u32>(r0 + 0x294) = t6 + 1;
            r3 = t6 + 1;
        }
        t7 = *G<u32>(r0 + 4);
        cnd_24d360 = t7 > (r2 + 1);
        r3 = t7;
        r2 = r2 + 1;
        r1 = r1 + 4;
        if (cnd_24d360) goto L_24d334;
    }
    *G<u32>(r0 + 0x88) = *G<u32>(r1 + 8) + r1;
    *G<u32>(r0 + 0x8c) = *G<u32>(r1 + 0xc);
    t10 = *G<u32>(r1 + 0x14);
    t11 = *G<u32>(r1 + 0x10);
    *G<u32>(r0 + 0x290) = t10;
    r3 = ((t10 != 0) ? 0 : t11);
    r2 = t10;
    r1 = r1 + t11;
    if (t10 != 0) {
    L_24d3a4:
        t12 = *G<u32>(r1);
        *G<u32>((r0 + (r3 << 2)) + 0x90) = t12;
        cnd_24d3a4 = r2 != 1;
        r12 = t12;
        r1 = r1 + 8;
        r4 = r0 + (r3 << 2);
        r2 = r2 - 1;
        r3 = r3 + 1;
        if (cnd_24d3a4) goto L_24d3a4;
    }
    return r0;
}

// 0x24e9cc: machine-generated draft
EXTRA_RESULTS(0x24e9cc, 2)
GFUNC(0x24e9cc, u32, sub_24E9CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f5{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    u32 t1{}, t24{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x3c);
    r2 = t1;
    r1 = 0x10 & ~t1;
    if ((0x10 & ~t1) != 0) {
        t2 = *G<float>(r0);
        t3 = *G<float>(r0 + 4);
        t4 = *G<float>(r0 + 8);
        t5 = *G<float>(r0 + 0x10);
        t6 = t3 * (t3 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t7 = t2 * (t2 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t8 = t4 * (t4 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t9 = t3 * (t4 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t10 = t5 * (t2 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t11 = t5 * (t3 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t12 = t5 * (t4 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t13 = t2 * (t3 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        t14 = t2 * (t4 * (2.0f / ((((t2 * t2) + t3 * t3) + t4 * t4) + t5 * t5)));
        *G<float>(r0) = 1.0f - (t6 + t8);
        *G<float>(r0 + 4) = t13 - t12;
        *G<float>(r0 + 8) = t14 + t11;
        *G<float>(r0 + 0x10) = t13 + t12;
        *G<float>(r0 + 0x14) = 1.0f - (t7 + t8);
        *G<float>(r0 + 0x18) = t9 - t10;
        *G<float>(r0 + 0x20) = t14 - t11;
        *G<float>(r0 + 0x24) = t9 + t10;
        *G<float>(r0 + 0x28) = 1.0f - (t7 + t6);
        t15 = *G<float>(r0 + 8);
        t16 = *G<float>(0x2d5320);
        t17 = ((1.0f - (t6 + t8)) * (1.0f - (t6 + t8))) + (t13 - t12) * (t13 - t12);
        f0 = t17 + t15 * t15;
        f1 = t15;
        r3 = r0 + 0x10;
        f3 = t13 - t12;
        f2 = t14 + t11;
        f9 = 1.0f - (t7 + t8);
        f10 = t9 + t10;
        f8 = 1.0f - (t7 + t6);
        r1 = 0x2d5320;
        r2 = r0 + 0x20;
        f7 = t9 - t10;
        f12 = 1.0f - (t6 + t8);
        f11 = t7 + t6;
        f13 = t9;
        f14 = t11;
        f15 = t7 + t8;
        f5 = t16;
        if (!(t16 > (t17 + t15 * t15))) {
            t18 = *G<float>(r3);
            t19 = *G<float>(r3 + 4);
            t20 = *G<float>(r3 + 8);
            f2 = ((t18 * t18) + t19 * t19) + t20 * t20;
            r3 = r3 + 4;
            f0 = t19;
            f1 = t20;
            if (!((((t18 * t18) + t19 * t19) + t20 * t20) < f5)) {
                t21 = *G<float>(r2);
                t22 = *G<float>(r2 + 4);
                t23 = *G<float>(r2 + 8);
                f1 = ((t21 * t21) + t22 * t22) + t23 * t23;
                f0 = t22;
                f2 = t23;
                if (!((((t21 * t21) + t22 * t22) + t23 * t23) < f5)) goto L_24eb00;
            }
        }
        return (xr.r1 = r1, 0);
    L_24eb00:
        t24 = *G<u32>(r0 + 0x3c);
        *G<u32>(r0 + 0x3c) = t24 | 0x800;
        r1 = t24 | 0x800;
    }
    return (xr.r1 = r1, 1);
}

// 0x24eb20: machine-generated draft
GFUNC(0x24eb20, u32, sub_24EB20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t10{}, t11{}, t2{}, t6{};
    float t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_24eb5c{}, cnd_24eb90{};
    t1 = *G<u32>(r0 + 0x3c);
    r1 = t1;
    r2 = 0x10 & ~t1;
    if ((0x10 & ~t1) != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        if (t2 == 0x3f800000) {
            t3 = *G<float>(r0 + 4);
            if (t3 == 0.0f) { t4 = *G<float>(r0 + 8); }
            f1 = ((t3 == 0.0f) ? t4 : t3);
            f0 = 0.0f;
            if (!((t3 != 0.0f) || ((t3 != 0.0f) || (((t3 == 0.0f) ? t4 : t3) != 0.0f)))) {
                t5 = *G<float>(r0 + 0x10);
                if (t5 == f0) { t6 = *G<u32>(r0 + 0x14); }
                cnd_24eb5c = (t5 != f0) || (((t5 == f0) ? t6 : r2) != 0x3f800000);
                f1 = t5;
                r2 = ((t5 == f0) ? t6 : r2);
                if (!(cnd_24eb5c)) {
                    t7 = *G<float>(r0 + 0x18);
                    if (t7 == f0) { t8 = *G<float>(r0 + 0x20); }
                    f1 = ((t7 == f0) ? t8 : t7);
                    if (!((t7 != f0) || ((t7 != f0) || (((t7 == f0) ? t8 : t7) != f0)))) {
                        t9 = *G<float>(r0 + 0x24);
                        if (t9 == f0) { t10 = *G<u32>(r0 + 0x28); }
                        t11 = (((t9 == f0) && (((t9 == f0) ? t10 : r2) == 0x3f800000)) ? (r1 | 0x80) : r1);
                        cnd_24eb90 = (t9 == f0) && (((t9 == f0) ? t10 : r2) == 0x3f800000);
                        f1 = t9;
                        r2 = ((t9 == f0) ? t10 : r2);
                        r1 = t11;
                        if (cnd_24eb90) goto L_24ebb0;
                    }
                }
            }
        }
        r1 = r1 & 0xffffff7f;
    L_24ebb0:
        *G<u32>(r0 + 0x3c) = r1;
    }
    return r0;
}

// 0x24f3bc: machine-generated draft
GFUNC(0x24f3bc, u32, sub_24F3BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t13{}, t18{}, t21{}, t26{}, t31{}, t5{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t8{}, t9{};
    bool cnd_24f3bc{}, cnd_24f430{}, cnd_24f474{}, cnd_24f4b8{}, cnd_24f514{}, cnd_24f558{}, cnd_24f5b4{}, cnd_24f610{};
    t1 = *G<float>(r2 + 0x10);
    t2 = *G<float>(r2 + 0x14);
    t3 = *G<float>(r2 + 0x18);
    t4 = *G<float>(r2 + 0x1c);
    cnd_24f3bc = (t1 * f0) == 0.0f;
    f1 = t3;
    f4 = 0.0f;
    f3 = t2;
    f0 = t1 * f0;
    r4 = r2 + 0x18;
    f2 = t4;
    if (!(cnd_24f3bc)) {
        t5 = *G<u32>(r2 + 0x20);
        t6 = *G<u16>(r3 + 0x1a6);
        r2 = t6 + 1;
        r3 = r3 + 0x100;
        r4 = t6;
        r12 = t5 & 7;
        switch (t5 & 7) {
            case 0: goto L_24f460;
            case 1: goto L_24f508;
            case 2: goto L_24f424;
            case 3: goto L_24f54c;
            case 4: goto L_24f468;
            case 5: goto L_24f5a8;
            case 6: goto L_24f4ac;
            case 7: goto L_24f604;
        }
        goto L_24f460;
    L_24f424:
        t7 = *G<u16>(r3 + 0xa4);
        r3 = t7;
        if (t7 < r2) {
        L_24f430:
            t8 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 4);
            t9 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4);
            *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4) = t9 + ((f1 - t8) - t9) * f0;
            cnd_24f430 = (r3 + 1) < r2;
            r12 = r0 + ((r3 + (r3 << 1)) << 2);
            r4 = r1 + ((r3 + (r3 << 1)) << 2);
            f3 = (f1 - t8) - t9;
            f2 = t9 + ((f1 - t8) - t9) * f0;
            r3 = r3 + 1;
            if (cnd_24f430) goto L_24f430;
        }
    }
L_24f460:
    return r0;
L_24f468:
    t10 = *G<u16>(r3 + 0xa4);
    r3 = t10;
    if (t10 >= r2) goto L_24f460;
L_24f474:
    t11 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 8);
    t12 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8) = t12 + ((f2 - t11) - t12) * f0;
    cnd_24f474 = (r3 + 1) < r2;
    r12 = r0 + ((r3 + (r3 << 1)) << 2);
    r4 = r1 + ((r3 + (r3 << 1)) << 2);
    f3 = (f2 - t11) - t12;
    f1 = t12 + ((f2 - t11) - t12) * f0;
    r3 = r3 + 1;
    if (cnd_24f474) goto L_24f474;
    return r0;
L_24f4ac:
    t13 = *G<u16>(r3 + 0xa4);
    r3 = t13;
    if (t13 >= r2) goto L_24f460;
L_24f4b8:
    t14 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 4);
    t15 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4) = t15 + ((f1 - t14) - t15) * f0;
    t16 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 8);
    t17 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8) = t17 + ((f2 - t16) - t17) * f0;
    cnd_24f4b8 = (r3 + 1) < r2;
    r12 = r0 + ((r3 + (r3 << 1)) << 2);
    r4 = r1 + ((r3 + (r3 << 1)) << 2);
    f4 = (f2 - t16) - t17;
    f3 = t17 + ((f2 - t16) - t17) * f0;
    r3 = r3 + 1;
    if (cnd_24f4b8) goto L_24f4b8;
    return r0;
L_24f508:
    t18 = *G<u16>(r3 + 0xa4);
    r12 = t18;
    if (t18 >= r2) goto L_24f460;
L_24f514:
    t19 = *G<float>(r1 + ((r12 + (r12 << 1)) << 2));
    t20 = *G<float>(r0 + ((r12 + (r12 << 1)) << 2));
    *G<float>(r0 + ((r12 + (r12 << 1)) << 2)) = t20 + ((f3 - t19) - t20) * f0;
    cnd_24f514 = (r12 + 1) < r2;
    r3 = r0 + ((r12 + (r12 << 1)) << 2);
    r4 = r1 + ((r12 + (r12 << 1)) << 2);
    f2 = (f3 - t19) - t20;
    f1 = t20 + ((f3 - t19) - t20) * f0;
    r12 = r12 + 1;
    if (cnd_24f514) goto L_24f514;
    return r0;
L_24f54c:
    t21 = *G<u16>(r3 + 0xa4);
    r3 = t21;
    if (t21 >= r2) goto L_24f460;
L_24f558:
    t22 = *G<float>(r1 + ((r3 + (r3 << 1)) << 2));
    t23 = *G<float>(r0 + ((r3 + (r3 << 1)) << 2));
    *G<float>(r0 + ((r3 + (r3 << 1)) << 2)) = t23 + ((f3 - t22) - t23) * f0;
    t24 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 4);
    t25 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 4) = t25 + ((f1 - t24) - t25) * f0;
    cnd_24f558 = (r3 + 1) < r2;
    r12 = r0 + ((r3 + (r3 << 1)) << 2);
    r4 = r1 + ((r3 + (r3 << 1)) << 2);
    f4 = (f1 - t24) - t25;
    f2 = t25 + ((f1 - t24) - t25) * f0;
    r3 = r3 + 1;
    if (cnd_24f558) goto L_24f558;
    return r0;
L_24f5a8:
    t26 = *G<u16>(r3 + 0xa4);
    r3 = t26;
    if (t26 >= r2) goto L_24f460;
L_24f5b4:
    t27 = *G<float>(r1 + ((r3 + (r3 << 1)) << 2));
    t28 = *G<float>(r0 + ((r3 + (r3 << 1)) << 2));
    *G<float>(r0 + ((r3 + (r3 << 1)) << 2)) = t28 + ((f3 - t27) - t28) * f0;
    t29 = *G<float>((r1 + ((r3 + (r3 << 1)) << 2)) + 8);
    t30 = *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8);
    *G<float>((r0 + ((r3 + (r3 << 1)) << 2)) + 8) = t30 + ((f2 - t29) - t30) * f0;
    cnd_24f5b4 = (r3 + 1) < r2;
    r12 = r0 + ((r3 + (r3 << 1)) << 2);
    r4 = r1 + ((r3 + (r3 << 1)) << 2);
    f4 = (f2 - t29) - t30;
    f1 = t30 + ((f2 - t29) - t30) * f0;
    r3 = r3 + 1;
    if (cnd_24f5b4) goto L_24f5b4;
    return r0;
L_24f604:
    t31 = *G<u16>(r3 + 0xa4);
    r12 = t31;
    if (t31 >= r2) goto L_24f460;
L_24f610:
    t32 = *G<float>(r1 + ((r12 + (r12 << 1)) << 2));
    t33 = *G<float>(r0 + ((r12 + (r12 << 1)) << 2));
    *G<float>(r0 + ((r12 + (r12 << 1)) << 2)) = t33 + ((f3 - t32) - t33) * f0;
    t34 = *G<float>((r1 + ((r12 + (r12 << 1)) << 2)) + 4);
    t35 = *G<float>((r0 + ((r12 + (r12 << 1)) << 2)) + 4);
    *G<float>((r0 + ((r12 + (r12 << 1)) << 2)) + 4) = t35 + ((f1 - t34) - t35) * f0;
    t36 = *G<float>((r1 + ((r12 + (r12 << 1)) << 2)) + 8);
    t37 = *G<float>((r0 + ((r12 + (r12 << 1)) << 2)) + 8);
    *G<float>((r0 + ((r12 + (r12 << 1)) << 2)) + 8) = t37 + ((f2 - t36) - t37) * f0;
    cnd_24f610 = (r12 + 1) < r2;
    r3 = r0 + ((r12 + (r12 << 1)) << 2);
    r4 = r1 + ((r12 + (r12 << 1)) << 2);
    f5 = (f2 - t36) - t37;
    f4 = t37 + ((f2 - t36) - t37) * f0;
    r12 = r12 + 1;
    if (cnd_24f610) goto L_24f610;
    return r0;
}

// 0x251c40: machine-generated draft
// not decompiled yet: sub_200418
GFUNC(0x251c40, u32, sub_251C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t31{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{};
    float t27{}, t28{}, t30{}, t33{}, t34{}, t39{};
    bool cnd_251e8c{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    *G<float>(fr + 64) = f0;
    *G<float>(fr + 68) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    f20 = f0;
    r2 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 0x10) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f19 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_251ee0;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    *G<u32>(fr + 4) = t6;
    r12 = t5;
    r2 = t6;
L_251cb4:
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t7 = *G<u32>(r0 + 0xc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9)) == 0;
    r2 = 0;
    r12 = t7;
    r3 = r0 + 0xc;
    r5 = 0;
    r9 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9));
    r6 = 0;
    r10 = r0;
    if (t8 == 0) {
        *G<u32>(fr + 0x14) = *G<u32>(r9 + 8);
        *G<u32>(fr + 0x18) = *G<u32>(r9 + 0x10);
        t11 = *G<u32>(r9 + 0x18);
        t12 = ((t11 == 0) ? r5 : ((t11 != 0) ? ((r9 + 0x18) + t11) : (r9 + 0x18)));
        *G<u32>(fr + 0x1c) = t12;
        t13 = *G<u32>(r9 + 0x20);
        r2 = t12;
        r3 = r9 + 0x20;
        r12 = t13;
        r6 = ((t13 == 0) ? r5 : ((t13 != 0) ? (t13 + (r9 + 0x20)) : r6));
    }
    t14 = *G<u32>(r0 + 8);
    t15 = *G<u8>((r1 + t14) + 0xd1);
    r3 = t14;
    r12 = 0;
    r4 = t15;
    r11 = ((t15 == 0) ? 0 : r11);
    if (t15 != 0) {
        t16 = *G<u8>(r1 + 0xd0);
        t17 = *G<u32>(((r1 + (r3 << 3)) + (((t16 != 0) ? 1 : r12) << 2)) + 0xe4);
        r4 = t16;
        r2 = (r1 + (r3 << 3)) + (((t16 != 0) ? 1 : r12) << 2);
        r11 = t17;
        r3 = r1 + (r3 << 3);
        r12 = ((t16 != 0) ? 1 : r12);
    }
    t18 = *G<u32>(r0 + 0x10);
    t19 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = t18 & 0xff;
    t20 = *G<u16>(r1 + 0x1a6);
    *G<u32>(fr + 0xc) = (u32)((s32)(s16)((t18 & 0xff)) * (s32)(s16)((t19 & 0xff))) - 1;
    t21 = *G<u16>(r1 + 0x1a4);
    r3 = t18 & 0xff;
    r0 = (u32)((s32)(s16)((t18 & 0xff)) * (s32)(s16)((t19 & 0xff))) - 1;
    r4 = t21;
    r1 = (u32)((s32)(s16)((t18 & 0xff)) * (s32)(s16)((t19 & 0xff)));
    r7 = t19 & 0xff;
    f1 = (float)(t18 & 0xff) * 0.5f;
    f2 = (float)(t19 & 0xff) * 0.5f;
    f0 = 0.5f;
    r12 = t20;
    r8 = t20 + 1;
    if (t21 < (t20 + 1)) {
        f3 = -0.5f;
        f18 = 0.0f;
        f16 = f1 + -0.5f;
        f17 = f0 - f2;
    L_251dc8:
        r5 = *G<u32>(r10 + 0x18);
        if (r6 != 0) {
            t23 = *G<u32>(r9 + 4);
            t24 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x20) = ((t23 != 0) ? (t23 + (r9 + 4)) : t23);
            t25 = *G<u32>(fr + 4);
            t26 = *G<u32>(fr + 0x50);
            if (t25 == 0) { t27 = *G<float>(fr + 0); }
            if (t25 != 0) { t28 = *G<float>(((t25 != 0) ? (t25 + (r4 << 2)) : t25)); }
            t30 = subf_1C3EE8(fr + 0x20, r4, t26, 0, *G<float>(t24 + (r4 << 2)), ((t25 != 0) ? t28 : ((t25 == 0) ? t27 : f1)), 0, 0, f20);
            t31 = xr.r1;
            t33 = xr.s2;
            t34 = *G<float>(fr + 0x14);
            r1 = t31;
            r3 = 0;
            r0 = 0;
            f2 = t33;
            r2 = 0;
            f1 = (float)(s32)f2u(t34);
            f0 = fselect((t30 < f18), f18, t30);
            r14 = 0;
            if (fselect((t30 < f18), f18, t30) >= (float)(s32)f2u(t34)) {
                f0 = (float)(s32)f2u(*G<float>(fr + 0x14)) - f19;
            }
            t36 = *G<u32>(fr + 0x1c);
            t37 = *G<u32>(fr + 0x18);
            t38 = *G<u8>(t36);
            r1 = ftos(f0) * t37;
            r0 = t37;
            r3 = t38;
            f0 = u2f(ftos(f0));
            if (t38 != 0) {
                t39 = *G<float>(r6 + (r1 << 2));
                r1 = r6 + (r1 << 2);
                f0 = u2f(ftos(t39));
                r5 = ftos(t39);
            }
            t40 = *G<u32>(fr + 0xc);
            r1 = t40;
            r5 = (((s32)(((s32)r5 < (s32)0) ? 0 : r5) > (s32)t40) ? t40 : (((s32)r5 < (s32)0) ? 0 : r5));
        }
        t42 = (u32)sub_200418(r5, *G<u32>(fr + 8));
        t43 = xr.r1;
        *G<float>(r11 + (r4 << 3)) = f16 - (float)(s32)t43;
        *G<float>((r11 + (r4 << 3)) + 4) = (float)(s32)((r7 - t42) - 1) + f17;
        cnd_251e8c = (r4 + 1) < r8;
        r1 = r11 + (r4 << 3);
        r0 = t42;
        r2 = 0;
        r3 = (r7 - t42) - 1;
        r14 = 0;
        f0 = (float)(s32)((r7 - t42) - 1) + f17;
        r4 = r4 + 1;
        if (cnd_251e8c) goto L_251dc8;
    }
    return r0;
L_251ee0:
    *G<u32>(fr + 4) = 0;
    t44 = *G<u32>(r1 + 0x13c);
    if (t44 != 0) { t45 = *G<u32>(t44); }
    if (t44 != 0) { *G<u32>(fr + 0) = ((t44 != 0) ? t45 : t44); }
    r2 = ((t44 != 0) ? t45 : t44);
    goto L_251cb4;
}

// 0x2521f8: machine-generated draft
GFUNC(0x2521f8, u32, sub_2521F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t31{}, t34{}, t35{}, t36{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t20{}, t27{}, t28{}, t29{}, t30{}, t33{}, t37{}, t39{}, t40{}, t41{};
    bool cnd_252430{}, cnd_252470{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    *G<float>(fr + 48) = f0;
    *G<float>(fr + 52) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    f20 = f0;
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 4) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f22 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_252334;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r11 = t6;
L_252268:
    *G<u32>(fr + 8) = 0;
    t7 = *G<u32>(r0 + 0xc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9)) == 0;
    r6 = 0;
    r2 = t7;
    r3 = r0 + 0xc;
    r14 = 0;
    r9 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9));
    r7 = 0;
    r5 = 0;
    if (t8 == 0) {
        t9 = *G<u32>(r9 + 0x10);
        t10 = *G<u32>(r9 + 8);
        *G<u32>(fr + 8) = t9;
        t11 = *G<u32>(r9 + 0x18);
        t12 = *G<u32>(r9 + 0x20);
        r2 = r9 + 0x20;
        r6 = t10;
        r3 = t12;
        r7 = ((t11 == 0) ? r14 : ((t11 != 0) ? (t11 + (r9 + 0x18)) : r7));
        r5 = ((t12 == 0) ? r14 : ((t12 != 0) ? (t12 + (r9 + 0x20)) : r5));
    }
    t13 = *G<u32>(r0 + 8);
    t14 = *G<u8>((r1 + t13) + 0xd1);
    r2 = t13;
    r3 = 0;
    r12 = t14;
    r10 = ((t14 == 0) ? 0 : r10);
    if (t14 != 0) {
        t15 = *G<u8>(r1 + 0xd0);
        t16 = *G<u32>(((r1 + (r2 << 3)) + (((t15 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t15;
        r2 = (r1 + (r2 << 3)) + (((t15 != 0) ? 1 : r3) << 2);
        r10 = t16;
        r3 = ((t15 != 0) ? 1 : r3);
    }
    t17 = *G<u16>(r1 + 0x1a6);
    t18 = *G<u16>(r1 + 0x1a4);
    t19 = *G<float>(r0 + 0x10);
    t20 = *G<float>(r0 + 0x14);
    r1 = r1 + 0x100;
    r0 = r0 + 0x10;
    r2 = t17;
    r4 = t18;
    r8 = t17 + 1;
    f18 = t19;
    f19 = t20;
    f21 = ((t18 < (t17 + 1)) ? 0.0f : f21);
    if (t18 < (t17 + 1)) goto L_25234c;
L_252324:
    return r0;
L_252334:
    t21 = *G<u32>(r1 + 0x13c);
    if (t21 != 0) { t22 = *G<u32>(t21); }
    if (t21 != 0) { *G<u32>(fr + 0) = ((t21 != 0) ? t22 : t21); }
    r2 = ((t21 != 0) ? t22 : t21);
    r11 = 0;
    goto L_252268;
L_25234c:
    f17 = f18;
    f16 = f19;
    if (r5 != 0) {
        t23 = *G<u32>(r9 + 4);
        t24 = ((t23 == 0) ? 0 : ((t23 != 0) ? (t23 + (r9 + 4)) : (r9 + 4)));
        *G<u32>(fr + 0xc) = t24;
        t25 = *G<u32>(fr + 4);
        t26 = *G<u32>(fr + 0x40);
        t27 = *G<float>(t25 + (r4 << 2));
        if (r11 == 0) { t28 = *G<float>(fr + 0); }
        if (r11 != 0) { t29 = *G<float>(((r11 != 0) ? (r11 + (r4 << 2)) : (t25 + (r4 << 2)))); }
        t30 = subf_1C3EE8(fr + 0xc, r4, t26, 0, t27, ((r11 != 0) ? t29 : ((r11 == 0) ? t28 : f1)), 0, 0, f20);
        t31 = xr.r1;
        t33 = xr.s2;
        r3 = 0;
        r0 = 0;
        r1 = t31;
        f2 = t33;
        r2 = 0;
        f0 = fselect((t30 < f21), f21, t30);
        f1 = (float)(s32)r6;
        r14 = 0;
        if (fselect((t30 < f21), f21, t30) >= (float)(s32)r6) {
            f0 = (float)(s32)r6 - f22;
        }
        t34 = *G<u32>(fr + 8);
        t35 = (u32)(s32)*G<s8>(r7);
        t36 = (((f0 - (float)(s32)ftos(f0)) == f21) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f21) ? 1 : r12));
        r1 = t34;
        r3 = t35;
        f1 = f0 - (float)(s32)ftos(f0);
        r0 = ftos(f0) * t34;
        r12 = t36;
        if (t35 != 0) {
            t37 = *G<float>(r5 + (r0 << 2));
            r14 = r5 + (r0 << 2);
            f17 = t37;
            r0 = r0 + 1;
        }
        t38 = (u32)(s32)*G<s8>(r7 + 1);
        r14 = t38;
        if (t38 != 0) {
            t39 = *G<float>(r5 + (r0 << 2));
            r1 = r5 + (r0 << 2);
            f16 = t39;
            r0 = r0 + 1;
        }
        cnd_252430 = (u32)(s32)(s8)r12 == 0;
        r12 = (u32)(s32)(s8)r12;
        if (!(cnd_252430)) {
            if (r3 != 0) {
                t40 = *G<float>(r5 + (r0 << 2));
                r3 = r5 + (r0 << 2);
                f0 = t40 - f17;
                r0 = r0 + 1;
                f17 = f17 + (t40 - f17) * f1;
            }
            if (r14 != 0) {
                t41 = *G<float>(r5 + (r0 << 2));
                r0 = r5 + (r0 << 2);
                f0 = t41 - f16;
                f16 = f16 + (t41 - f16) * f1;
            }
        }
    }
    *G<float>(r10 + (r4 << 3)) = f17;
    *G<float>((r10 + (r4 << 3)) + 4) = f16;
    cnd_252470 = (r4 + 1) < r8;
    r1 = r10 + (r4 << 3);
    r4 = r4 + 1;
    if (cnd_252470) goto L_25234c;
    goto L_252324;
}

// 0x252bec: machine-generated draft
GFUNC(0x252bec, u32, sub_252BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t32{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t20{}, t21{}, t27{}, t28{}, t30{}, t31{}, t34{}, t37{}, t39{}, t41{}, t43{}, t45{}, t47{};
    bool cnd_252e30{}, cnd_252e98{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 64) = r0;
    *G<u32>(fr + 68) = r1;
    *G<u32>(fr + 72) = r2;
    *G<float>(fr + 56) = f0;
    *G<float>(fr + 60) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    f23 = f0;
    f22 = f1;
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 4) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f25 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_252d28;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r8 = t6;
L_252c60:
    t7 = *G<u32>(r0 + 0xc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9)) == 0;
    r2 = t7;
    r7 = 0;
    r3 = r0 + 0xc;
    r14 = 0;
    r9 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9));
    r10 = 0;
    r5 = 0;
    r6 = 0;
    if (t8 == 0) {
        t9 = *G<u32>(r9 + 0x18);
        t10 = *G<u32>(r9 + 8);
        t11 = *G<u32>(r9 + 0x20);
        t12 = *G<u32>(r9 + 0x10);
        r3 = t11;
        r2 = r9 + 0x20;
        r7 = t10;
        r5 = ((t9 == 0) ? r14 : ((t9 != 0) ? (t9 + (r9 + 0x18)) : r5));
        r10 = t12;
        r6 = ((t11 == 0) ? r14 : ((t11 != 0) ? (t11 + (r9 + 0x20)) : r6));
    }
    t13 = *G<u32>(r0 + 8);
    t14 = *G<u8>((r1 + t13) + 0xd1);
    r12 = t13;
    r2 = 0;
    r3 = t14;
    if (t14 != 0) {
        t16 = *G<u32>(((r1 + (r12 << 3)) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + (r12 << 3);
        r2 = t16;
    }
    t17 = *G<u16>(r1 + 0x1a6);
    *G<u32>(fr + 8) = r2;
    t18 = *G<u16>(r1 + 0x1a4);
    t19 = *G<float>(r0 + 0x10);
    t20 = *G<float>(r0 + 0x14);
    t21 = *G<float>(r0 + 0x18);
    r1 = r1 + 0x100;
    r0 = r0 + 0x10;
    r3 = t17;
    r4 = t18;
    r11 = t17 + 1;
    f19 = t19;
    f20 = t20;
    f21 = t21;
    f24 = ((t18 < (t17 + 1)) ? 0.0f : f24);
    if (t18 < (t17 + 1)) goto L_252d40;
L_252d18:
    return r0;
L_252d28:
    t22 = *G<u32>(r1 + 0x13c);
    if (t22 != 0) { t23 = *G<u32>(t22); }
    if (t22 != 0) { *G<u32>(fr + 0) = ((t22 != 0) ? t23 : t22); }
    r2 = ((t22 != 0) ? t23 : t22);
    r8 = 0;
    goto L_252c60;
L_252d40:
    t24 = *G<u32>(r9 + 4);
    t25 = ((t24 == 0) ? 0 : ((t24 != 0) ? ((r9 + 4) + t24) : (r9 + 4)));
    *G<u32>(fr + 0xc) = t25;
    t26 = *G<u32>(fr + 4);
    t27 = *G<float>(t26 + (r4 << 2));
    if (r8 != 0) { t28 = *G<float>(((r8 != 0) ? (r8 + (r4 << 2)) : (t26 + (r4 << 2)))); }
    t29 = *G<u32>(fr + 0x48);
    if (r8 == 0) { t30 = *G<float>(fr + 0); }
    t31 = subf_1C3EE8(fr + 0xc, r4, t29, 0, t27, ((r8 == 0) ? t30 : ((r8 != 0) ? t28 : f1)), 0, 0, f23);
    t32 = xr.r1;
    t34 = xr.s2;
    r1 = t32;
    r0 = 0;
    f16 = f19;
    f17 = f20;
    f18 = f21;
    f0 = fselect((t31 < f24), f24, t31);
    f2 = t34;
    f1 = (float)(s32)r7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (fselect((t31 < f24), f24, t31) >= (float)(s32)r7) {
        f0 = (float)(s32)r7 - f25;
    }
    t35 = *G<u8>(r5);
    t36 = (((f0 - (float)(s32)ftos(f0)) == f24) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f24) ? 1 : r1));
    r3 = t35;
    f1 = f0 - (float)(s32)ftos(f0);
    r0 = ftos(f0) * r10;
    r1 = t36;
    if (t35 != 0) {
        t37 = *G<float>(r6 + (r0 << 2));
        r3 = r6 + (r0 << 2);
        f16 = t37;
        r0 = r0 + 1;
    }
    t38 = *G<u8>(r5 + 1);
    r3 = t38;
    if (t38 != 0) {
        t39 = *G<float>(r6 + (r0 << 2));
        r3 = r6 + (r0 << 2);
        f17 = t39;
        r0 = r0 + 1;
    }
    t40 = *G<u8>(r5 + 2);
    r3 = t40;
    if (t40 != 0) {
        t41 = *G<float>(r6 + (r0 << 2));
        r3 = r6 + (r0 << 2);
        f18 = t41;
        r0 = r0 + 1;
    }
    cnd_252e30 = (u32)(s32)(s8)r1 == 0;
    r1 = (u32)(s32)(s8)r1;
    if (!(cnd_252e30)) {
        t42 = *G<u8>(r5);
        r1 = t42;
        if (t42 != 0) {
            t43 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t43 - f16;
            r0 = r0 + 1;
            f16 = f16 + (t43 - f16) * f1;
        }
        t44 = *G<u8>(r5 + 1);
        r1 = t44;
        if (t44 != 0) {
            t45 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t45 - f17;
            r0 = r0 + 1;
            f17 = f17 + (t45 - f17) * f1;
        }
        t46 = *G<u8>(r5 + 2);
        r1 = t46;
        if (t46 != 0) {
            t47 = *G<float>(r6 + (r0 << 2));
            r0 = r6 + (r0 << 2);
            f0 = t47 - f18;
            f18 = f18 + (t47 - f18) * f1;
        }
    }
    t48 = *G<u32>(fr + 8);
    *G<float>(t48 + ((r4 + (r4 << 1)) << 2)) = f16 * f22;
    *G<float>((t48 + ((r4 + (r4 << 1)) << 2)) + 4) = f17 * f22;
    *G<float>((t48 + ((r4 + (r4 << 1)) << 2)) + 8) = f18 * f22;
    cnd_252e98 = (r4 + 1) < r11;
    f0 = f16 * f22;
    f1 = f17 * f22;
    r1 = t48;
    r0 = t48 + ((r4 + (r4 << 1)) << 2);
    f2 = f18 * f22;
    r4 = r4 + 1;
    if (cnd_252e98) goto L_252d40;
    goto L_252d18;
}

// 0x252fc4: machine-generated draft
// not decompiled yet: sub_1C4510, sub_1C52F0
EXTRA_RESULTS(0x252fc4, 2)
GFUNC(0x252fc4, u32, sub_252FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t8{}, t9{};
    float t36{};
    bool cnd_253138{};
    u32 fl_253074a{}, fl_253074b{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r6 = 0;
    r7 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        t3 = *G<u32>(t2 + 0x2c);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t2 + 0x2c) + t3) : (t2 + 0x2c)));
        r0 = t4;
        r8 = 0;
        r3 = t3;
        r10 = ((t4 == 0) ? 0 : r10);
        if (t4 != 0) {
            t5 = *G<u32>(r0 + 0x28);
            r3 = t5;
            r10 = ((t5 == 0) ? r8 : ((t5 != 0) ? (t5 + (r0 + 0x28)) : r10));
            r0 = r0 + 0x28;
        }
        t8 = vcallx(r1, 2, 0x68, 4, *G<u32>(*G<u32>(r1) + 8), f0);
        t36 = xr.s0;
        r0 = t8;
        r5 = r1;
        r9 = (r2 & 0xffffff00) | 1;
        r3 = 0;
        r14 = 0;
        f0 = t36;
        r2 = 0;
        r1 = 0;
        if (t8 != 0) {
            t9 = (u32)sub_1C52F0(r0, r10, r4, r5);
            t10 = (u32)sub_1C4510(t9, (u32)(s32)(s8)r9, 0, 0, f0);
            t11 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t11;
            r14 = 0;
            r0 = t10 & 0x80000000;
            r5 = t9;
            if (!((s32)(t10 & 0x80000000) < 0)) {
                if (r5 != 0) goto L_2530a8;
                goto L_2530a4;
            }
            fl_253074a = r5;
            fl_253074b = 0;
            if (r5 != 0) {
                t14 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
                t18 = vcall(*G<u32>(r5 + 4), 3, r5);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r5 = r8;
    L_2530a4:
        r6 = r6 | 0x80000000;
    L_2530a8:
        r1 = r6 & 0x80000000;
        r0 = r6;
        if (!((s32)(r6 & 0x80000000) < 0)) {
            t20 = *G<u32>(*G<u32>(r5 + 8) + 0x10);
            r0 = 0;
            r2 = t20;
            if ((s32)t20 > (s32)0) {
            L_2530c8:
                t21 = *G<u32>(r5 + 8);
                t22 = *G<u32>(t21 + 0x14);
                t23 = ((t22 == 0) ? r8 : ((t22 != 0) ? ((t21 + 0x14) + t22) : (t21 + 0x14)));
                r1 = t23;
                r3 = ((t23 == 0) ? 0 : t22);
                if (t23 != 0) {
                    t24 = *G<u32>((r1 + (r0 << 4)) + 0x28);
                    t25 = ((t24 == 0) ? r8 : ((t24 != 0) ? (t24 + ((r1 + (r0 << 4)) + 0x28)) : t24));
                    r1 = (r1 + (r0 << 4)) + 0x28;
                    r3 = t25;
                }
                t26 = *G<u32>(r3 + 0x10);
                r1 = t26;
                if (t26 == 0x11) {
                    t27 = *G<u32>(r5 + 0x34);
                    t28 = *G<u32>(r4 + 8);
                    *G<u32>(t27 + (r0 << 2)) = t28;
                    t29 = *G<u32>(r3 + 8);
                    t30 = *G<u32>(r5 + 0x44);
                    *G<u32>(t30 + (r0 << 2)) = t28 + t29;
                    t31 = *G<u32>(r3 + 8);
                    t32 = *G<u32>(r4 + 0x168);
                    t33 = *G<u32>(r5 + 0x54);
                    *G<u32>(t33 + (r0 << 2)) = t32 + t31;
                    r12 = t30;
                    r1 = t32 + t31;
                    r3 = t33;
                }
                t34 = *G<u32>(r5 + 0x24);
                *G<u32>(t34 + (r0 << 2)) = r8;
                cnd_253138 = (s32)(r0 + 1) < (s32)r2;
                r1 = t34;
                r0 = r0 + 1;
                if (cnd_253138) goto L_2530c8;
            }
            *G<u32>(*G<u32>(r7 + 0xc)) = r5;
            *G<u32>(r4 + 0x164) = r5;
            r0 = r6;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x253be0: machine-generated draft
// not decompiled yet: sub_254DCC
GFUNC(0x253be0, u32, sub_253BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_253d48{}, cnd_253d68{}, cnd_253ed8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u32>(r2 + 0x1c);
    t2 = *G<u32>(r2 + 0x280);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r2 + 0x280) + t2) : (r2 + 0x280)));
    r0 = t3;
    r3 = 0;
    r1 = 0;
    r4 = r2;
    r9 = 3;
    r12 = t2;
    r14 = 0;
    r5 = t1 & 0xff;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r8 = 0x274;
    r11 = 0x16c;
L_253c34:
    t4 = *G<u32>((r8 + (r14 << 2)) + r2);
    t5 = ((t4 != 0) ? (((r8 + (r14 << 2)) + r2) + t4) : ((r8 + (r14 << 2)) + r2));
    r7 = ((((t4 == 0) ? r1 : t5) != 0) ? 1 : ((t4 == 0) ? r1 : t5));
    r0 = 0;
    r10 = t4;
    r12 = r2 + (r11 + (((r14 + (r14 << 1)) + (r14 << 3)) << 3));
    if (r14 != 0) {
        if (r14 == 1) goto L_253ca8;
        if (r14 != 2) goto L_253d68;
        goto L_253d28;
    }
    if (r7 != 0) goto L_253d14;
    if (r5 != 0) {
        if (r5 != 1) goto L_253d68;
    }
    if (r6 == 0) goto L_253d68;
    goto L_253d14;
L_253ca8:
    if (r7 == 0) {
        if (r5 != 2) {
            if ((r5 == 1) || (r5 == 3)) goto L_253cf8;
            if (r5 == 4) goto L_253d1c;
            goto L_253d68;
        }
        t6 = *G<u32>(r2 + 0x27c);
        t7 = ((t6 == 0) ? r1 : ((t6 != 0) ? ((r2 + 0x27c) + t6) : (r2 + 0x27c)));
        r10 = t6;
        r7 = ((t7 != 0) ? 1 : t7) | r6;
        if ((((t7 != 0) ? 1 : t7) | r6) == 0) goto L_253d68;
        goto L_253d14;
    L_253cf8:
        t8 = *G<u32>(r2 + 0x27c);
        t9 = ((t8 == 0) ? r1 : ((t8 != 0) ? ((r2 + 0x27c) + t8) : (r2 + 0x27c)));
        r10 = t8;
        r7 = t9;
        if (t9 == 0) goto L_253d68;
    }
L_253d14:
    r0 = 1;
    goto L_253d68;
L_253d1c:
    if (r6 == 0) goto L_253d68;
    goto L_253d14;
L_253d28:
    if (r5 != 5) {
        if ((r5 == 0) || (r5 == 4)) goto L_253d54;
        if (r5 == 3) goto L_253d60;
        goto L_253d68;
    }
    cnd_253d48 = (r7 | r6) != 0;
    r7 = r7 | r6;
    if (cnd_253d48) goto L_253d14;
    goto L_253d68;
L_253d54:
    if (r7 == 0) goto L_253d68;
    goto L_253d14;
L_253d60:
    if (r6 != 0) goto L_253d14;
L_253d68:
    *G<u8>(r12 + 0x25) = r0;
    cnd_253d68 = (s32)(r14 + 1) < (s32)r9;
    r14 = r14 + 1;
    if (cnd_253d68) goto L_253c34;
    t10 = *G<u32>(fr + 0);
    t11 = *G<u32>(r4 + 0x2ac);
    t12 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = t12;
    r0 = t12;
    r7 = t11;
    r9 = 3;
    r6 = r3 | t10;
    r5 = 0;
    r10 = 0x20;
    r11 = r1;
L_253d9c:
    t13 = *G<u32>(r4 + (r8 + (r5 << 2)));
    t14 = ((t13 == 0) ? r11 : ((t13 != 0) ? (t13 + (r4 + (r8 + (r5 << 2)))) : t13));
    *G<u32>(fr + 4) = t14;
    r0 = t14;
    r1 = r4 + (r8 + (r5 << 2));
    if (t14 == 0) goto L_253ed8;
    t15 = *G<u32>(r0 + 8);
    t16 = ((t15 != 0) ? (((t15 == 0) ? r11 : (r0 + 8)) + t15) : ((t15 == 0) ? r11 : (r0 + 8)));
    r1 = t15;
    r0 = t16;
    if (t16 == 0) goto L_253ed8;
    t17 = *G<u32>(fr + 0x10);
    t19 = (u32)sub_254DCC(fr + 4, t17, *G<u32>(fr + 0), 0, f0, f1);
    t20 = *G<u32>(fr + 4);
    t21 = *G<u32>(t20 + 0x24);
    *G<u32>(t20 + 0x24) = t21 & 0x8fffffff;
    r1 = 0;
    r2 = t21;
    r0 = t20;
    r3 = t20 + 0x10;
    r12 = t21 & 0x8fffffff;
    r14 = r6 | t19;
    r6 = r6 | t19;
    if (r5 == 0) {
        t22 = *G<u32>(r4 + 0x170);
        r2 = t22 & 0xff;
        switch (t22 & 0xff) {
            case 0: goto L_253e58;
            case 1: goto L_253e40;
            case 2: goto L_253e58;
            case 3: goto L_253e38;
            case 4: goto L_253e48;
            case 5: goto L_253e50;
        }
        goto L_253e58;
    L_253e38:
        r2 = r12 | 0x30000000;
        goto L_253e54;
    L_253e40:
        r2 = r12 | 0x10000000;
        goto L_253e54;
    L_253e48:
        r2 = r12 | 0x20000000;
        goto L_253e54;
    L_253e50:
        r2 = r12 | 0x40000000;
    L_253e54:
        *G<u32>(r3 + 0x14) = r2;
    }
L_253e58:
    r1 = r14 & 0x80000000;
    if (((s32)(r14 & 0x80000000) < 0)) goto L_253ed8;
    t23 = *G<u32>(r4 + 0x170);
    r2 = t23 & 0xff;
    if ((t23 & 0xff) != 1) goto L_253e9c;
    t24 = *G<u32>(r0 + 8);
    t25 = ((t24 == 0) ? r11 : ((t24 != 0) ? ((r0 + 8) + t24) : (r0 + 8)));
    t26 = *G<u32>(t25);
    r3 = t26;
    r2 = t25;
    if (t26 == 0x20000004) goto L_253f50;
L_253e90:
    t27 = *G<u32>(r2);
    r2 = t27;
    r6 = ((t27 != 0x20000009) ? (r6 | 0x20) : r6);
L_253e9c:
    t28 = *G<u32>(r0 + 8);
    t29 = ((t28 == 0) ? r11 : ((t28 != 0) ? ((r0 + 8) + t28) : (r0 + 8)));
    t30 = *G<u32>(t29);
    r2 = t28;
    r0 = t29;
    r1 = t30;
    if (t30 == 0x20000004) goto L_253f64;
L_253eb8:
    if (r5 != 0) {
        r2 = r10 + ((0 - r5) << 3);
        r1 = lslr(r0, (r5 << 3));
        r0 = lslr(r0, (r5 << 3)) | lsrr(r0, (r10 + ((0 - r5) << 3)));
    }
    r7 = r7 ^ r0;
L_253ed8:
    cnd_253ed8 = (s32)r9 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_253ed8) goto L_253d9c;
    *G<u32>(r4 + 0x2b0) = r7;
    t31 = *G<u32>(r4 + 0x280);
    t32 = ((t31 == 0) ? r11 : ((t31 != 0) ? ((r4 + 0x280) + t31) : (r4 + 0x280)));
    r1 = t31;
    r0 = t32;
    if (t32 != 0) {
        t33 = *G<u32>(fr + 0x10);
        t34 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = ((r1 != 0) ? (r1 + (r4 + 0x280)) : r11);
        t35 = (u32)sub_254DCC(fr + 4, t33, t34, 0, f0, f1);
        r0 = t35;
        r11 = ((r1 != 0) ? (r1 + (r4 + 0x280)) : r11);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 | t35;
        r1 = 0;
    }
    r0 = r6 & 0x80000000;
    if (!((s32)(r6 & 0x80000000) < 0)) {
        t37 = *G<u32>(*G<u32>(fr + 0xc));
        t38 = *G<u32>(t37 + 0x18);
        *G<u32>(t37 + 0x18) = t38 | 0x100;
        r0 = t38 | 0x100;
        r1 = t37;
    }
    return r6;
L_253f50:
    t39 = *G<u32>(r2 + 0x1c);
    t40 = ((t39 == 0) ? r11 : ((t39 != 0) ? ((r2 + 0x1c) + t39) : (r2 + 0x1c)));
    r3 = t39;
    r2 = t40;
    goto L_253e90;
L_253f64:
    t41 = *G<u32>(r0 + 0x1c);
    t42 = ((t41 == 0) ? r11 : ((t41 != 0) ? ((r0 + 0x1c) + t41) : (r0 + 0x1c)));
    r2 = t41;
    r0 = t42;
    goto L_253eb8;
}

// 0x253f78: machine-generated draft
// not decompiled yet: sub_1FF7B8
GFUNC(0x253f78, u32, sub_253F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25401c{}, cnd_254028{};
    t2 = *G<u32>(*G<u32>(r0) + 0x290);
    r5 = r1;
    r8 = r0;
    r7 = 0;
    r11 = (((s32)t2 > (s32)0) ? 0 : r11);
    r6 = (((s32)t2 > (s32)0) ? (r2 - r1) : r6);
    r0 = t2;
    if ((s32)t2 <= (s32)0) goto L_25403c;
L_253fa0:
    t3 = *G<u32>(r8);
    t4 = *G<u32>(t3 + 0x294);
    t5 = ((t4 == 0) ? r11 : ((t4 != 0) ? ((t3 + 0x294) + t4) : (t3 + 0x294)));
    t6 = *G<u32>(t5 + (r7 << 2));
    t7 = ((t6 == 0) ? r11 : ((t6 != 0) ? (t6 + (t5 + (r7 << 2))) : r9));
    r0 = t5 + (r7 << 2);
    r1 = t6;
    r9 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r9);
        r1 = t8;
        r10 = ((t8 != 0) ? (t8 + r9) : r10);
        if (!((t8 == 0) || ((t8 + r9) == 0))) {
            r4 = 0;
            if ((s32)0 < (s32)(r6 >> 2)) {
            L_253fe8:
                t9 = *G<u32>(r5 + (r4 << 2));
                t10 = ((t9 == 0) ? r11 : ((t9 != 0) ? ((r5 + (r4 << 2)) + t9) : (r5 + (r4 << 2))));
                t11 = *G<u32>(t10);
                t12 = (u32)sub_1FF7B8(r10, ((t11 != 0) ? (t11 + t10) : t11));
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_254040;
                cnd_25401c = (s32)(r4 + 1) < (s32)(r6 >> 2);
                r4 = r4 + 1;
                if (cnd_25401c) goto L_253fe8;
            }
        }
    }
L_254028:
    t14 = *G<u32>(*G<u32>(r8) + 0x290);
    cnd_254028 = (s32)(r7 + 1) < (s32)t14;
    r0 = t14;
    r7 = r7 + 1;
    if (cnd_254028) goto L_253fa0;
L_25403c:
    return r0;
L_254040:
    *G<u32>(r9 + 4) = r4;
    goto L_254028;
}

// 0x2542f4: machine-generated draft
// not decompiled yet: sub_253A8C, sub_253BE0, sub_254048, sub_25508C
EXTRA_RESULTS(0x2542f4, 2)
GFUNC(0x2542f4, u32, sub_2542F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_25442c{};
    u32 fl_2543e8a{}, fl_2543e8b{}, fl_25440ca{}, fl_25440cb{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x18);
    r4 = r0;
    r6 = r2;
    r7 = r1;
    r5 = 0;
    r2 = t1;
    r0 = 0x100 & ~t2;
    r1 = t2;
    if ((0x100 & ~t2) != 0) {
        t3 = (u32)sub_253BE0(r4, r7, r2, r6, f0, f1);
        r3 = 0;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        r5 = r5 | t3;
    }
    t5 = *G<u32>(*G<u32>(r4) + 0x18);
    r0 = 0x80 & ~t5;
    r1 = 0x80;
    r8 = 0;
    if ((0x80 & ~t5) != 0) {
        t6 = *G<u32>(r4);
        t7 = *G<u32>(t6 + 0x284);
        t8 = (u32)sub_253A8C(r4, r7, ((t7 == 0) ? r8 : ((t7 != 0) ? (t7 + (t6 + 0x284)) : r2)), r6, f0, f1);
        r0 = t8;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = r5 | t8;
    }
    t10 = *G<u32>(*G<u32>(r4) + 0x18);
    r0 = 0x200 & ~t10;
    r1 = 0x200;
    if ((0x200 & ~t10) != 0) {
        t11 = *G<u32>(r4);
        t12 = *G<u32>(t11 + 0x288);
        *G<u32>(fr + 0) = ((t12 != 0) ? (t12 + (t11 + 0x288)) : r8);
        t14 = (u32)sub_25508C(fr + 0, 0, r6, *G<u32>(r4), f0, f1);
        r0 = t14 & 0x80000000;
        r2 = 0;
        r1 = 0;
        r8 = ((t12 != 0) ? (t12 + (t11 + 0x288)) : r8);
        r3 = 0;
        r14 = 0;
        r5 = r5 | t14;
        if (!((s32)(t14 & 0x80000000) < 0)) {
            t15 = *G<u32>(r4);
            *G<u32>(t15 + 0x18) = *G<u32>(t15 + 0x18) | 0x200;
            t17 = (u32)sub_254048(r4);
            r0 = t17;
            r1 = 0;
            r14 = 0;
        }
    }
    t18 = *G<u32>(r4);
    t19 = *G<u32>(t18 + 0x12c);
    r0 = t18 + 0x12c;
    r1 = t19;
    r2 = t19 & 0xff;
    if ((t19 & 0xff) == 3) goto L_254440;
    t20 = *G<u32>(r0 + 0x1c);
    fl_2543e8a = (t20 << 0xc) >> 0x1c;
    fl_2543e8b = 8;
    r2 = t20;
    r3 = (t20 << 0xc) >> 0x1c;
    if (((t20 << 0xc) >> 0x1c) == 8) goto L_25447c;
    if ((s32)fl_2543e8a > (s32)fl_2543e8b) goto L_254460;
    if ((r3 == 4) || (r3 == 5)) goto L_25447c;
L_25440c:
    fl_25440ca = (r2 << 4) >> 0x1c;
    fl_25440cb = 8;
    r3 = (r2 << 4) >> 0x1c;
    if (((r2 << 4) >> 0x1c) == 8) goto L_25447c;
    if ((s32)fl_25440ca > (s32)fl_25440cb) goto L_254470;
    if ((r3 == 4) || (r3 == 5)) goto L_25447c;
L_25442c:
    cnd_25442c = (((r2 << 8) >> 0x1c) != 0) || ((r2 >> 0x1c) != 0);
    r3 = (r2 << 8) >> 0x1c;
    r2 = ((((r2 << 8) >> 0x1c) == 0) ? (r2 >> 0x1c) : r2);
    if (cnd_25442c) goto L_25447c;
    goto L_2544a8;
L_254440:
    t21 = *G<u32>(r0 + 0x20);
    r2 = t21 & 0xf;
    if (((t21 & 0xf) == 0) || ((t21 & 0xf) == 3)) goto L_2544a8;
    if ((r2 == 4) || (r2 == 5)) goto L_2544a8;
    goto L_25447c;
L_254460:
    if ((r3 == 9) || (r3 == 0xe)) goto L_25447c;
    goto L_25440c;
L_254470:
    if ((r3 != 9) && (r3 != 0xe)) goto L_25442c;
L_25447c:
    r1 = r1 & 0x7fffffff;
L_254480:
    *G<u32>(r0) = r1;
    r1 = r5 & 0x80000000;
    r0 = r5;
    if (!((s32)(r5 & 0x80000000) < 0)) {
        t22 = *G<u32>(r4);
        t23 = *G<u32>(t22 + 0x18);
        *G<u32>(t22 + 0x18) = t23 | 0x40;
        r1 = t23 | 0x40;
        r2 = t22;
    }
    return (xr.r1 = r1, r0);
L_2544a8:
    r1 = r1 | 0x80000000;
    goto L_254480;
}

// 0x254d8c: machine-generated draft
GFUNC(0x254d8c, u32, sub_254D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        r3 = t3;
        r2 = 0x2f0bd0;
        if (t3 != 0x80000000) {
            if (r3 != 0x40000000) goto L_254dc4;
            return fcallx(*G<u32>(r2 + 4), r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        }
        return fcallx(*G<u32>(r2), r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
L_254dc4:
    return r0;
}

// 0x2555e0: machine-generated draft
// not decompiled yet: sub_24D314, sub_256380, sub_2A4C4C, sub_2A54E0
GFUNC(0x2555e0, u32, sub_2555E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_255650{}, cnd_2556c8{}, cnd_25574c{}, cnd_2557e4{};
    const Frame fr(40);   // 40 bytes of locals
    r6 = r0;
    r7 = 0;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x80000002 & ~t1;
        r2 = 0x80000002;
        r5 = (((0x80000002 & ~t1) == 0) ? r1 : r5);
        if ((0x80000002 & ~t1) == 0) goto L_25560c;
    }
    r5 = 0;
L_25560c:
    t2 = *G<u32>(r5 + 0x34);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r5 + 0x34) + t2) : (r5 + 0x34)));
    t4 = *G<u32>(t3);
    r0 = t4;
    r2 = t2;
    r10 = 0;
    if (t4 == 0) {
        if (r6 == 0) { t5 = *G<u32>(((r6 == 0) ? 0x2f0834 : r0)); }
        *G<u32>(r5 + 0x44) = ((r6 == 0) ? t5 : r6);
        t6 = *G<u32>(r5 + 0x20);
        r0 = t6;
        r2 = 0;
        r6 = ((r6 == 0) ? t5 : r6);
        if ((s32)t6 > (s32)0) {
        L_255650:
            t7 = *G<u32>(r5 + 0x34);
            t8 = ((t7 == 0) ? r10 : ((t7 != 0) ? ((r5 + 0x34) + t7) : (r5 + 0x34)));
            *G<u32>(t8 + (r2 << 2)) = r1;
            t9 = *G<u32>(r5 + 0x20);
            cnd_255650 = (s32)t9 > (s32)(r2 + 1);
            r3 = t7;
            r0 = t9;
            r2 = r2 + 1;
            if (cnd_255650) goto L_255650;
        }
        t12 = vcallx(r6, 2, 0x298, 4, *G<u32>(*G<u32>(r6) + 8), f0, f1);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = *G<u32>(r5 + 0x1c);
            *G<u32>(r0) = ((t13 == 0) ? r10 : ((t13 != 0) ? (t13 + (r5 + 0x1c)) : t13));
            *G<u32>(r0 + 4) = r10;
            *G<u32>(r0 + 0x88) = r10;
            *G<u32>(r0 + 0x8c) = r10;
            *G<u32>(r0 + 0x290) = r10;
            *G<u32>(r0 + 0x294) = r10;
            r1 = 0;
            r2 = 0;
        L_2556c8:
            *G<u32>((r0 + (r2 << 2)) + 8) = r10;
            *G<u32>((r0 + ((r2 + 1) << 2)) + 8) = r10;
            cnd_2556c8 = (s32)(r1 + 2) < (s32)0x20;
            r3 = r0 + (r2 << 2);
            r1 = r1 + 2;
            r12 = r0 + ((r2 + 1) << 2);
            r2 = r2 + 2;
            if (cnd_2556c8) goto L_2556c8;
        }
        *G<u32>(r5 + 0x40) = r0;
        t14 = (u32)sub_24D314(r0);
        t15 = (u32)sub_2A54E0(r0);
        t18 = vcall(r6, 2, t15, 4);
        t19 = (u32)sub_2A4C4C(r0, t18, t15);
        *G<u32>(r5 + 0x3c) = t19;
        *G<u32>(r5 + 0x38) = t18;
        t20 = *G<u32>(r5 + 0x28);
        r4 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t20;
        r9 = t15;
        r8 = t18;
        if ((s32)t20 > (s32)0) {
        L_25574c:
            t21 = *G<u32>(r5 + 0x2c);
            t22 = ((t21 == 0) ? r10 : ((t21 != 0) ? ((r5 + 0x2c) + t21) : (r5 + 0x2c)));
            t23 = *G<u32>(t22 + (r4 << 2));
            t24 = ((t23 == 0) ? r10 : ((t23 != 0) ? ((t22 + (r4 << 2)) + t23) : (t22 + (r4 << 2))));
            *G<u32>(fr + 0) = t24;
            t25 = *G<u32>(r5 + 0x34);
            t26 = *G<u32>(t24 + 0xc);
            t27 = ((t25 == 0) ? r10 : ((t25 != 0) ? ((r5 + 0x34) + t25) : (r5 + 0x34)));
            t28 = *G<u32>(t27 + (t26 << 2));
            t29 = ((t21 == 0) ? r10 : ((t21 != 0) ? ((r5 + 0x2c) + t21) : (r5 + 0x2c)));
            t30 = *G<u32>(t29 + (r4 << 2));
            t31 = ((t30 == 0) ? r10 : ((t30 != 0) ? ((t29 + (r4 << 2)) + t30) : (t29 + (r4 << 2))));
            *G<u32>(fr + 0) = t31;
            t32 = *G<u32>(t31 + 0x10);
            if ((s32)t32 >= (s32)0) { t33 = *G<u32>(r5 + 0x30); }
            cnd_25574c = (((s32)t32 >= (s32)0) ? ((s32)(((s32)t32 >= (s32)0) ? t33 : r14) <= (s32)t32) : ((s32)t32 <= (s32)0));
            r0 = t21;
            r1 = t32;
            r2 = 0;
            r12 = t25;
            r3 = t28;
            r8 = t30;
            r14 = (((s32)t32 >= (s32)0) ? t33 : r14);
            if (!(cnd_25574c)) {
                t34 = ((r12 == 0) ? r10 : ((r12 != 0) ? ((r5 + 0x34) + r12) : (r5 + 0x34)));
                r2 = *G<u32>(t34 + (r1 << 2));
            }
            t36 = *G<u32>(((r0 == 0) ? r10 : ((r0 != 0) ? (r0 + (r5 + 0x2c)) : r0)) + (r4 << 2));
            t37 = ((r0 == 0) ? r10 : ((r0 != 0) ? (r0 + (r5 + 0x2c)) : r0)) + (r4 << 2);
            *G<u32>(fr + 0) = ((t36 == 0) ? r10 : ((t36 != 0) ? (t37 + t36) : t37));
            *G<u32>(((t36 == 0) ? r10 : ((t36 != 0) ? (t37 + t36) : t37)) + 4) = r3;
            t38 = *G<u32>(r5 + 0x2c);
            t39 = ((t38 == 0) ? r10 : ((t38 != 0) ? ((r5 + 0x2c) + t38) : (r5 + 0x2c)));
            t40 = *G<u32>(t39 + (r4 << 2));
            t41 = ((t40 == 0) ? r10 : ((t40 != 0) ? ((t39 + (r4 << 2)) + t40) : (t39 + (r4 << 2))));
            *G<u32>(fr + 0) = t41;
            *G<u32>(t41 + 8) = r2;
            t42 = *G<u32>(r5 + 0x2c);
            t43 = ((t42 == 0) ? r10 : ((t42 != 0) ? ((r5 + 0x2c) + t42) : (r5 + 0x2c)));
            t44 = *G<u32>(t43 + (r4 << 2));
            t45 = ((t44 == 0) ? r10 : ((t44 != 0) ? ((t43 + (r4 << 2)) + t44) : (t43 + (r4 << 2))));
            *G<u32>(fr + 0) = t45;
            t46 = (u32)sub_256380(fr + 0, r6, 0, r3, f0);
            t47 = *G<u32>(r5 + 0x28);
            cnd_2557e4 = (s32)t47 > (s32)(r4 + 1);
            r1 = 0;
            r0 = t47;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_2557e4) goto L_25574c;
        }
    }
    return r7;
}

// 0x255bd4: machine-generated draft
// not decompiled yet: sub_1C3840, sub_1C3890
GFUNC(0x255bd4, u32, sub_255BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc) + t2) : (t1 + 0xc)));
    r5 = r0;
    r4 = 0;
    r7 = 0;
    r8 = r2;
    r1 = t2;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r5);
        t5 = *G<u32>(t4 + 0xc);
        t6 = ((t5 == 0) ? r7 : ((t5 != 0) ? ((t4 + 0xc) + t5) : (t4 + 0xc)));
        t7 = *G<u32>(t6 + 8);
        t8 = ((t7 == 0) ? r7 : ((t7 != 0) ? ((t6 + 8) + t7) : (t6 + 8)));
        r0 = t8;
        r1 = t7;
        if (t8 != 0) {
            t9 = *G<u32>(r0);
            r1 = t9;
            r0 = (((t9 & 0x40000000) == 0) ? 0 : r0);
        }
        t10 = (u32)sub_1C3890(r0, r2);
        r1 = 0;
        r0 = t10 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t10;
        if (!((s32)(t10 & 0x80000000) < 0)) {
            t11 = *G<u32>(r5);
            t12 = *G<u32>(t11 + 0xc);
            t13 = ((t12 == 0) ? r7 : ((t12 != 0) ? ((t11 + 0xc) + t12) : (t11 + 0xc)));
            t14 = *G<u32>(t13 + 8);
            t15 = ((t14 == 0) ? r7 : ((t14 != 0) ? ((t13 + 8) + t14) : (t13 + 8)));
            *G<u32>(fr + 0) = t15;
            t16 = (u32)sub_1C3840(fr + 0, 0, 0, r3, f0, f1);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t16;
        }
        r4 = r4 | r6;
    }
    t17 = *G<u32>(r5);
    t18 = *G<u32>(t17 + 0x10);
    t19 = ((t18 == 0) ? r7 : ((t18 != 0) ? ((t17 + 0x10) + t18) : (t17 + 0x10)));
    r0 = t19;
    r1 = t18;
    if (t19 != 0) {
        t20 = *G<u32>(r5);
        t21 = *G<u32>(t20 + 0x10);
        t22 = ((t21 == 0) ? r7 : ((t21 != 0) ? ((t20 + 0x10) + t21) : (t20 + 0x10)));
        t23 = *G<u32>(t22 + 8);
        t24 = ((t23 == 0) ? r7 : ((t23 != 0) ? ((t22 + 8) + t23) : (t22 + 8)));
        r0 = t24;
        r1 = t23;
        if (t24 != 0) {
            t25 = *G<u32>(r0);
            r1 = t25;
            r0 = (((t25 & 0x40000000) == 0) ? 0 : r0);
        }
        t26 = (u32)sub_1C3890(r0, r8);
        r1 = 0;
        r0 = t26 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t26;
        if (!((s32)(t26 & 0x80000000) < 0)) {
            t27 = *G<u32>(r5);
            t28 = *G<u32>(t27 + 0x10);
            t29 = ((t28 == 0) ? r7 : ((t28 != 0) ? ((t27 + 0x10) + t28) : (t27 + 0x10)));
            t30 = *G<u32>(t29 + 8);
            t31 = ((t30 == 0) ? r7 : ((t30 != 0) ? ((t29 + 8) + t30) : (t29 + 8)));
            *G<u32>(fr + 0) = t31;
            t32 = (u32)sub_1C3840(fr + 0, 0, 0, r3, f0, f1);
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t32;
        }
        r4 = r4 | r6;
    }
    t33 = *G<u32>(r5);
    t34 = *G<u32>(t33);
    r0 = ((t34 == 0) ? r7 : ((t34 != 0) ? (t33 + t34) : t33));
    r1 = t34;
    if (((t34 == 0) ? r7 : ((t34 != 0) ? (t33 + t34) : t33)) != 0) {
        t35 = *G<u32>(r5);
        t36 = *G<u32>(t35);
        t37 = *G<u32>(((t36 == 0) ? r7 : ((t36 != 0) ? (t35 + t36) : t35)) + 8);
        t38 = ((t37 != 0) ? ((((t36 == 0) ? r7 : ((t36 != 0) ? (t35 + t36) : t35)) + 8) + t37) : (((t36 == 0) ? r7 : ((t36 != 0) ? (t35 + t36) : t35)) + 8));
        r0 = ((t37 == 0) ? r7 : t38);
        r1 = t37;
        if (((t37 == 0) ? r7 : t38) != 0) {
            t39 = *G<u32>(r0);
            r1 = t39;
            r0 = (((t39 & 0x40000000) == 0) ? 0 : r0);
        }
        t40 = (u32)sub_1C3890(r0, r8);
        r1 = 0;
        r0 = t40 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t40;
        if (!((s32)(t40 & 0x80000000) < 0)) {
            t41 = *G<u32>(r5);
            t42 = *G<u32>(t41);
            t43 = *G<u32>(((t42 == 0) ? r7 : ((t42 != 0) ? (t41 + t42) : t41)) + 8);
            t44 = ((t43 != 0) ? ((((t42 == 0) ? r7 : ((t42 != 0) ? (t41 + t42) : t41)) + 8) + t43) : (((t42 == 0) ? r7 : ((t42 != 0) ? (t41 + t42) : t41)) + 8));
            *G<u32>(fr + 0) = ((t43 == 0) ? r7 : t44);
            t45 = (u32)sub_1C3840(fr + 0, 0, 0, r3, f0, f1);
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t45;
        }
        r4 = r4 | r6;
    }
    t46 = *G<u32>(r5);
    t47 = *G<u32>(t46 + 4);
    t48 = ((t47 == 0) ? r7 : ((t47 != 0) ? ((t46 + 4) + t47) : (t46 + 4)));
    r0 = t48;
    r1 = t47;
    if (t48 != 0) {
        t49 = *G<u32>(r5);
        t50 = *G<u32>(t49 + 4);
        t51 = ((t50 == 0) ? r7 : ((t50 != 0) ? ((t49 + 4) + t50) : (t49 + 4)));
        t52 = *G<u32>(t51 + 8);
        t53 = ((t52 == 0) ? r7 : ((t52 != 0) ? ((t51 + 8) + t52) : (t51 + 8)));
        r0 = t53;
        r1 = t52;
        if (t53 != 0) {
            t54 = *G<u32>(r0);
            r1 = t54;
            r0 = (((t54 & 0x40000000) == 0) ? 0 : r0);
        }
        t55 = (u32)sub_1C3890(r0, r8);
        r1 = 0;
        r0 = t55 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t55;
        if (!((s32)(t55 & 0x80000000) < 0)) {
            t56 = *G<u32>(r5);
            t57 = *G<u32>(t56 + 4);
            t58 = ((t57 == 0) ? r7 : ((t57 != 0) ? ((t56 + 4) + t57) : (t56 + 4)));
            t59 = *G<u32>(t58 + 8);
            t60 = ((t59 == 0) ? r7 : ((t59 != 0) ? ((t58 + 8) + t59) : (t58 + 8)));
            *G<u32>(fr + 0) = t60;
            t61 = (u32)sub_1C3840(fr + 0, 0, 0, r3, f0, f1);
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t61;
        }
        r4 = r4 | r6;
    }
    t62 = *G<u32>(r5);
    t63 = *G<u32>(t62 + 8);
    t64 = ((t63 == 0) ? r7 : ((t63 != 0) ? ((t62 + 8) + t63) : (t62 + 8)));
    r0 = t64;
    r1 = t63;
    if (t64 != 0) {
        t65 = *G<u32>(r5);
        t66 = *G<u32>(t65 + 8);
        t67 = ((t66 == 0) ? r7 : ((t66 != 0) ? ((t65 + 8) + t66) : (t65 + 8)));
        t68 = *G<u32>(t67 + 8);
        t69 = ((t68 == 0) ? r7 : ((t68 != 0) ? ((t67 + 8) + t68) : (t67 + 8)));
        r0 = t69;
        r1 = t68;
        if (t69 != 0) {
            t70 = *G<u32>(r0);
            r1 = t70;
            r0 = (((t70 & 0x40000000) == 0) ? 0 : r0);
        }
        t71 = (u32)sub_1C3890(r0, r8);
        r1 = 0;
        r0 = t71 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t71;
        if (!((s32)(t71 & 0x80000000) < 0)) {
            t72 = *G<u32>(r5);
            t73 = *G<u32>(t72 + 8);
            t74 = ((t73 == 0) ? r7 : ((t73 != 0) ? ((t72 + 8) + t73) : (t72 + 8)));
            t75 = *G<u32>(t74 + 8);
            t76 = ((t75 == 0) ? r7 : ((t75 != 0) ? ((t74 + 8) + t75) : (t74 + 8)));
            *G<u32>(fr + 0) = t76;
            t77 = (u32)sub_1C3840(fr + 0, 0, 0, r3, f0, f1);
            r0 = t77;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t77;
        }
        r4 = r4 | r6;
    }
    t78 = *G<u32>(r5);
    t79 = *G<u32>(t78 + 0x14);
    t80 = ((t79 == 0) ? r7 : ((t79 != 0) ? ((t78 + 0x14) + t79) : (t78 + 0x14)));
    r0 = t80;
    r1 = t79;
    if (t80 != 0) {
        t81 = *G<u32>(r5);
        t82 = *G<u32>(t81 + 0x14);
        t83 = ((t82 == 0) ? r7 : ((t82 != 0) ? ((t81 + 0x14) + t82) : (t81 + 0x14)));
        t84 = *G<u32>(t83 + 8);
        t85 = ((t84 == 0) ? r7 : ((t84 != 0) ? ((t83 + 8) + t84) : (t83 + 8)));
        r0 = t85;
        r1 = t84;
        if (t85 != 0) {
            t86 = *G<u32>(r0);
            r1 = t86;
            r0 = (((t86 & 0x40000000) == 0) ? 0 : r0);
        }
        t87 = (u32)sub_1C3890(r0, r8);
        r1 = 0;
        r0 = t87 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t87;
        if (!((s32)(t87 & 0x80000000) < 0)) {
            t88 = *G<u32>(r5);
            t89 = *G<u32>(t88 + 0x14);
            t90 = ((t89 == 0) ? r7 : ((t89 != 0) ? ((t88 + 0x14) + t89) : (t88 + 0x14)));
            t91 = *G<u32>(t90 + 8);
            *G<u32>(fr + 0) = ((t91 != 0) ? (t91 + (t90 + 8)) : r7);
            t92 = (u32)sub_1C3840(fr + 0, 0, 0, r3, f0, f1);
            r0 = t92;
            r1 = 0;
            r7 = ((t91 != 0) ? (t91 + (t90 + 8)) : r7);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t92;
        }
        r4 = r4 | r6;
    }
    return r4;
}

// 0x256380: machine-generated draft
// not decompiled yet: sub_2A4D50, sub_2A55FC, sub_2A56A8
GFUNC(0x256380, u32, sub_256380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_256488{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) { t1 = *G<u32>(((r1 == 0) ? 0x2f0834 : r0)); }
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + 0x14);
    r5 = r0;
    r8 = ((r1 == 0) ? t1 : r1);
    r9 = 0;
    r10 = 0;
    r4 = 0;
    r7 = t3;
    r11 = (((s32)t3 > (s32)0) ? 1 : r11);
    r0 = t2;
    if ((s32)t3 > (s32)0) {
    L_2563b8:
        t4 = *G<u32>(r5);
        t5 = *G<u32>(t4 + 0x18);
        t6 = *G<u32>(((t5 == 0) ? r10 : ((t5 != 0) ? (t5 + (t4 + 0x18)) : t5)) + (r4 << 2));
        t7 = ((t5 == 0) ? r10 : ((t5 != 0) ? (t5 + (t4 + 0x18)) : t5)) + (r4 << 2);
        t8 = *G<u32>(((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + t7) : r6)) + 8);
        r1 = t6;
        r0 = t8;
        r6 = ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + t7) : r6));
        if ((t8 + 1) == 0) {
            t9 = *G<u32>(r6);
            t10 = *G<u32>(r5);
            t11 = *G<u32>(t10 + 0x84);
            t12 = ((t11 == 0) ? r10 : ((t11 != 0) ? ((t10 + 0x84) + t11) : (t10 + 0x84)));
            t13 = *G<u32>(t10 + 0xc);
            t15 = (u32)sub_2A4D50(fr + 0, *G<u32>(t12 + 0x40), t13, ((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + r6) : r3)));
            t16 = *G<u32>(fr + 0);
            if ((s32)t16 >= (s32)0) { *G<u8>(r6 + 5) = r10; }
            r1 = 0;
            r0 = t16;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            if ((s32)t16 < (s32)0) {
                t17 = *G<u32>(r6);
                t18 = *G<u32>(r5);
                t19 = *G<u32>(t18 + 0x84);
                t20 = ((t19 == 0) ? r10 : ((t19 != 0) ? ((t18 + 0x84) + t19) : (t18 + 0x84)));
                t21 = *G<u32>(t18 + 0x10);
                t23 = (u32)sub_2A4D50(fr + 0, *G<u32>(t20 + 0x40), t21, ((t17 == 0) ? 0 : ((t17 != 0) ? (t17 + r6) : r3)));
                t24 = *G<u32>(fr + 0);
                if ((s32)t24 >= (s32)0) { *G<u8>(r6 + 5) = r11; }
                if ((s32)t24 >= (s32)0) { *G<u32>(r6 + 8) = t24; }
                r0 = (((s32)t24 < (s32)0) ? 0xffffffff : t23);
                r3 = 0;
                r1 = t24;
                r2 = 0;
                r14 = 0;
                r9 = (((s32)t24 < (s32)0) ? (r9 | 0x10) : r9);
                if ((s32)t24 >= (s32)0) goto L_256488;
            }
            *G<u32>(r6 + 8) = r0;
        }
    L_256488:
        cnd_256488 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_256488) goto L_2563b8;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t25 + 0x7c);
    r0 = ((t26 != 0) ? r9 : t25);
    r1 = t26;
    if (t26 == 0) {
        t27 = *G<u32>(r0 + 0x84);
        t28 = *G<u32>(r5);
        t29 = *G<u32>(((t27 != 0) ? (t27 + (r0 + 0x84)) : r10) + 0x40);
        t30 = *G<u32>(t28 + 0xc);
        t31 = *G<u32>(t28 + 0x10);
        t32 = (u32)sub_2A56A8(t29, t30, t31);
        t35 = vcall(r8, 2, t32, 4);
        *G<u32>(fr + 0) = t32;
        t36 = (u32)sub_2A55FC(t29, t30, t31, t35, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(*G<u32>(r5) + 0x7c) = t35;
        *G<u32>(*G<u32>(r5) + 0x80) = t36;
        r1 = t36;
        r0 = r9;
        r10 = t31;
        r11 = t29;
        r7 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t32;
        r4 = t35;
    }
    return r0;
}

// 0x256588: machine-generated draft
// not decompiled yet: sub_204784
GFUNC(0x256588, u32, sub_256588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    *G<u32>(fr) = ((r1 == 0) ? r6 : ((r1 != 0) ? (r0 + r1) : r0));
    t1 = ((((r1 == 0) ? r6 : ((r1 != 0) ? (r0 + r1) : r0)) != 0) ? fr : ((r1 == 0) ? r6 : ((r1 != 0) ? (r0 + r1) : r0)));
    if (((r1 == 0) ? r6 : ((r1 != 0) ? (r0 + r1) : r0)) != 0) { t2 = (u32)sub_204784(t1, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t3 = ((((r1 == 0) ? r6 : ((r1 != 0) ? (r0 + r1) : r0)) != 0) ? t2 : t1);
    t4 = *G<u32>(r5 + 0x10);
    *G<u32>(fr) = ((t4 == 0) ? r6 : ((t4 != 0) ? (t4 + (r5 + 0x10)) : t4));
    t5 = ((t4 == 0) ? r6 : ((t4 != 0) ? (t4 + (r5 + 0x10)) : t4)) != 0;
    t6 = ((t5 != 0) ? fr : ((t4 == 0) ? r6 : ((t4 != 0) ? (t4 + (r5 + 0x10)) : t4)));
    if (t5 != 0) { t7 = (u32)sub_204784(t6, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t8 = *G<u32>(r4 + 0x6c);
    t9 = ((t8 == 0) ? r6 : ((t8 != 0) ? ((r4 + 0x6c) + t8) : (r4 + 0x6c)));
    *G<u32>(fr) = t9;
    if (t9 != 0) { t10 = (u32)sub_204784(((t9 != 0) ? fr : t9), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t11 = *G<u32>(r4 + 0x70);
    t12 = ((t11 == 0) ? r6 : ((t11 != 0) ? ((r4 + 0x70) + t11) : (r4 + 0x70)));
    *G<u32>(fr) = t12;
    if (t12 != 0) { t13 = (u32)sub_204784(((t12 != 0) ? fr : t12), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t14 = *G<u32>(r4 + 0x74);
    t15 = ((t14 == 0) ? r6 : ((t14 != 0) ? ((r4 + 0x74) + t14) : (r4 + 0x74)));
    *G<u32>(fr) = t15;
    if (t15 != 0) { t16 = (u32)sub_204784(((t15 != 0) ? fr : t15), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t17 = *G<u32>(r4 + 0x78);
    t18 = ((((t17 != 0) ? (t17 + (r4 + 0x78)) : r6) != 0) ? fr : (r4 + 0x78));
    *G<u32>(fr) = ((t17 != 0) ? (t17 + (r4 + 0x78)) : r6);
    if (((t17 != 0) ? (t17 + (r4 + 0x78)) : r6) != 0) { t19 = (u32)sub_204784(t18, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return ((((t17 != 0) ? (t17 + (r4 + 0x78)) : r6) != 0) ? t19 : t18);
}

// 0x256700: machine-generated draft
GFUNC(0x256700, u32, sub_256700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f5{}, f16{};
    u32 t1{}, t10{}, t2{}, t5{}, t8{}, t9{};
    float t11{}, t12{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_25677c{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0x80000000) {
        f5 = f3 - f0;
        f16 = f4 - f0;
        f0 = u2f(ftos((f3 - f0)));
        if (r1 == 0x10000000) goto L_25680c;
        if (r1 == 0x20000000) goto L_256770;
        if (r1 != 0x40000000) goto L_25688c;
    } else {
        if (f0 != f4) goto L_25688c;
        goto L_256764;
    }
    f1 = f2 + f4;
    f0 = 0.0f;
    if (!((f2 + f4) >= 0.0f)) goto L_25688c;
L_256764:
    return 1;
L_256770:
    if (f3 >= f4) goto L_25688c;
    t3 = *G<float>(r0 + 8);
    cnd_25677c = (s32)f2u(f0) >= (s32)ftos((t3 * f1));
    f2 = t3;
    r1 = f2u(f0);
    r2 = ftos((t3 * f1));
    f0 = u2f(ftos((t3 * f1)));
    if (cnd_25677c) goto L_25688c;
    t4 = *G<float>(r0 + 4);
    t5 = *G<u32>(r0 + 0xc);
    t6 = subf_209D58(0, 0, 0, 0, (float)(s32)(r1 - ftos((t4 * f1))) / (float)(s32)(((s32)t5 < (s32)1) ? 1 : t5));
    t7 = subf_209D58(0, 0, 0, 0, (f16 - (float)(s32)ftos((t4 * f1))) / (float)(s32)(((s32)t5 < (s32)1) ? 1 : t5));
    r4 = (((s32)t5 < (s32)1) ? 1 : t5);
    f0 = u2f(ftos(t7));
    r5 = ftos((t4 * f1));
    r0 = ftos(t7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = (float)(s32)ftos((t4 * f1));
    r6 = ftos(t6);
    if ((((s32)ftos(t7) >= (s32)0) ? ((s32)ftos(t7) <= (s32)ftos(t6)) : ((s32)ftos(t7) <= (s32)0))) goto L_25688c;
    goto L_256764;
L_25680c:
    if (!(f3 >= f4)) {
        t8 = *G<u32>(r0 + 8);
        r2 = t8;
        r1 = f2u(f0);
        if ((s32)f2u(f0) < (s32)t8) {
            t9 = *G<u32>(r0 + 0xc);
            t10 = *G<u32>(r0 + 4);
            t11 = subf_209D58(0, 0, 0, 0, (float)(s32)(r1 - t10) / (float)(s32)(((s32)t9 < (s32)1) ? 1 : t9));
            t12 = subf_209D58(0, 0, 0, 0, (f16 - (float)(s32)t10) / (float)(s32)(((s32)t9 < (s32)1) ? 1 : t9));
            r4 = (((s32)t9 < (s32)1) ? 1 : t9);
            r6 = t10;
            f0 = u2f(ftos(t12));
            r0 = ftos(t12);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = (float)(s32)t10;
            r5 = ftos(t11);
            if ((((s32)ftos(t12) >= (s32)0) ? ((s32)ftos(t12) > (s32)ftos(t11)) : ((s32)ftos(t12) > (s32)0))) goto L_256764;
        }
    }
L_25688c:
    return 0;
}

// 0x256b70: machine-generated draft
GFUNC(0x256b70, u32, sub_256B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 0xc);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t1 + 0xc) + t3) : (t1 + 0xc)));
    r2 = t1;
    r0 = t4;
    r1 = t3;
    r5 = t2;
    r4 = t1;
    r6 = 0;
    if (t4 != 0) {
        t7 = vcallx(r5, 3, ((r1 == 0) ? r6 : ((r1 != 0) ? (r1 + (r4 + 0xc)) : r1)), *G<u32>(*G<u32>(r5) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 8);
    t9 = ((t8 == 0) ? r6 : ((t8 != 0) ? ((r4 + 8) + t8) : (r4 + 8)));
    r1 = t8;
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r5, 3, ((r1 != 0) ? (r1 + (r4 + 8)) : r6), *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t12;
        r2 = 0;
        r6 = ((r1 != 0) ? (r1 + (r4 + 8)) : r6);
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    return vcall(r5, 3, r4, 0, r3);
}

// 0x256b80: machine-generated draft
GFUNC(0x256b80, u32, sub_256B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r0 + 0xc) + t1) : (r0 + 0xc)));
    r5 = r1;
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcallx(r5, 3, ((r1 == 0) ? r6 : ((r1 != 0) ? (r1 + (r4 + 0xc)) : r1)), *G<u32>(*G<u32>(r5) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 8);
    t7 = ((t6 == 0) ? r6 : ((t6 != 0) ? ((r4 + 8) + t6) : (r4 + 8)));
    r1 = t6;
    r0 = t7;
    if (t7 != 0) {
        t10 = vcall(r5, 3, ((r1 != 0) ? (r1 + (r4 + 8)) : r6), *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t10;
        r2 = 0;
        r6 = ((r1 != 0) ? (r1 + (r4 + 8)) : r6);
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    return vcall(r5, 3, r4, 0, r3);
}

// 0x256cf4: machine-generated draft
// not decompiled yet: sub_1EB4A4, sub_25CBA0, sub_25CDAC, sub_25CE20, sub_2C8E08
EXTRA_RESULTS(0x256cf4, 2)
GFUNC(0x256cf4, u32, sub_256CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t8{}, t9{};
    bool cnd_2570fc{}, cnd_257114{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 4) = 0;
    t1 = *G<u32>(r1 + 0xc8);
    if (r2 == 0) { t2 = *G<u32>(((r2 == 0) ? 0x2f0834 : 0)); }
    t4 = *G<u32>(*G<u32>(r0) + 0x18);
    t5 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0xc8) + t1) : (r1 + 0xc8)));
    t6 = *G<u32>(t5 + (t4 << 2));
    t7 = *G<u32>(r0);
    t8 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + (t5 + (t4 << 2))) : r6));
    t9 = *G<u32>(t7 + 0x1c);
    t10 = *G<u32>(r1 + 0xc0);
    t11 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r1 + 0xc0)) : t10)) == 0;
    r4 = r0;
    r5 = ((r2 == 0) ? t2 : r2);
    r3 = t1;
    r8 = 0;
    r6 = t8;
    r7 = ((t11 != 0) ? 0 : r7);
    r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r1 + 0xc0)) : t10));
    r2 = t9;
    r1 = r1 + 0xc0;
    if (t11 == 0) {
        t12 = *G<u32>((r0 + (r2 << 4)) + 0x28);
        t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? (t12 + ((r0 + (r2 << 4)) + 0x28)) : r7));
        r0 = (r0 + (r2 << 4)) + 0x28;
        r1 = t12;
        r7 = t13;
    }
    t14 = *G<u32>(r7 + 0x284);
    t15 = ((t14 == 0) ? r8 : ((t14 != 0) ? ((r7 + 0x284) + t14) : (r7 + 0x284)));
    *G<u32>(fr + 0x18) = t15;
    t16 = (u32)sub_1EB4A4(fr + 0x18);
    t17 = *G<u32>(t16 + 0x2c);
    t18 = *G<u32>(r7 + 0x28c);
    t19 = ((t17 == 0) ? r8 : ((t17 != 0) ? ((t16 + 0x2c) + t17) : (t16 + 0x2c)));
    t20 = *G<u32>(t19 + (t18 << 2));
    t21 = *G<u32>(r6);
    t22 = ((t20 == 0) ? r8 : ((t20 != 0) ? (t20 + (t19 + (t18 << 2))) : r7));
    r0 = t21;
    r1 = t20;
    r14 = 0;
    r2 = t17;
    r7 = t22;
    if (t21 == 0x10000001) {
        t23 = (u32)sub_25CDAC(r6, r7);
        t24 = (u32)sub_25CE20(r6);
        *G<u32>(fr + 0) = t24;
        t27 = vcallx(r5, 2, t23 + t24, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 8) = t27;
        *G<u32>(fr + 0x10) = t27;
        *G<u32>(fr + 0x14) = t23 + t24;
        *G<u32>(fr + 0xc) = t27 + (t23 + t24);
        t28 = (u32)sub_2C8E08(fr + 8, r6, r7);
        t29 = (u32)sub_25CBA0(fr + 8, r6);
        *G<u32>(*G<u32>(r4) + 0x60) = t27;
        *G<u32>(*G<u32>(r4) + 0x64) = t23;
        t32 = *G<u32>(r4);
        t33 = *G<u32>(t32 + 0x60);
        t34 = *G<u32>(fr + 0);
        *G<u32>(t32 + 0x68) = t33 + t23;
        *G<u32>(*G<u32>(r4) + 0x6c) = t34;
        *G<u32>(*G<u32>(r4) + 0x80) = r5;
        t37 = *G<u32>(r4);
        *G<u32>(fr + 0) = t37 + 0x2c;
        *G<u32>(t37 + 0x2c) = *G<u32>(t37 + 0x2c) & 0xfffffffc;
        *G<u32>(t37 + 0x38) = r8;
        *G<u32>(t37 + 0x40) = r8;
        *G<u32>(t37 + 0x44) = r8;
        *G<u32>(t37 + 0x48) = r8;
        *G<u32>(t37 + 0x4c) = r8;
        *G<u32>(t37 + 0x50) = r8;
        *G<u32>(t37 + 0x54) = r8;
        *G<u32>(t37 + 0x58) = r8;
        *G<u32>(t37 + 0x30) = 0x80000007;
        *G<u32>(t37 + 0x5c) = r8;
        *G<u32>(t37 + 0x34) = 0xf02c0;
        *G<u32>(t37 + 0x3c) = 0x7f02c1;
        t39 = *G<u32>(r6 + 0x3c);
        t40 = ((t39 == 0) ? r8 : ((t39 != 0) ? ((r6 + 0x3c) + t39) : (r6 + 0x3c)));
        t41 = *G<u32>(t40);
        t42 = *G<u32>(((t41 == 0) ? r8 : ((t41 != 0) ? (t40 + t41) : t40)) + 8);
        t43 = (((t42 & 2) != 0) ? ((t41 == 0) ? r8 : ((t41 != 0) ? (t40 + t41) : t40)) : 0);
        r9 = r6;
        r1 = (((t42 & 2) != 0) ? r8 : 0xffffffff);
        r0 = t43;
        r2 = r8;
        r3 = ((t41 == 0) ? r8 : ((t41 != 0) ? (t40 + t41) : t40));
        r12 = t37;
        r14 = t37 + 0x30;
        r10 = 0x3f800000;
        r11 = t27;
        r5 = t42;
    L_256f20:
        if (r0 != 0) {
            t44 = *G<u32>(r0 + 0x2c);
            t45 = ((t44 == 0) ? r2 : ((t44 != 0) ? ((r0 + 0x2c) + t44) : (r0 + 0x2c)));
            t46 = *G<u32>(t45 + (r1 << 2));
            r5 = t46;
            r3 = t45 + (r1 << 2);
            if (t46 != 0) goto L_256f6c;
            goto L_256f74;
        }
        t47 = *G<u32>(r6 + 0x3c);
        t48 = ((t47 == 0) ? r2 : ((t47 != 0) ? ((r6 + 0x3c) + t47) : (r6 + 0x3c)));
        t49 = *G<u32>(t48 + (r8 << 2));
        r5 = t49;
        r3 = t48 + (r8 << 2);
        if (t49 == 0) goto L_256f74;
    L_256f6c:
        r5 = r5 + r3;
        goto L_256f78;
    L_256f74:
        r5 = r2;
    L_256f78:
        t50 = *G<u32>(r5 + 4);
        t51 = (u32)(s32)*G<s8>((r7 + t50) + 0x4c);
        r3 = t50;
        r9 = t51;
        if ((s32)t51 >= (s32)0) {
            t52 = *G<u32>(r5 + 8);
            if ((t52 & 1) != 0) { t53 = *G<u8>(r5 + 0x10); }
            if ((t52 & 1) == 0) { t54 = *G<u8>(r5 + 0x28); }
            if ((t52 & 1) == 0) { t55 = *G<u32>(r5 + 0x2c); }
            r9 = (((t52 & 1) == 0) ? t54 : (((t52 & 1) != 0) ? t53 : t52));
            r3 = r3 & 0xff;
            r5 = (((t52 & 1) == 0) ? t55 : r5);
            if ((t52 & 1) != 0) {
                switch (r3) {
                    case 0: goto L_256fd8;
                    case 1: goto L_256fe0;
                    case 2: goto L_256fe8;
                    case 3: goto L_256ff0;
                    case 4: goto L_256ff8;
                    case 5: goto L_257000;
                    case 6: goto L_257008;
                    case 7: goto L_257018;
                    case 8: goto L_257010;
                }
                goto L_257020;
            L_256fd8:
                r5 = 6;
                goto L_257024;
            L_256fe0:
                r5 = 5;
                goto L_257024;
            L_256fe8:
                r5 = 4;
                goto L_257024;
            L_256ff0:
                r5 = 2;
                goto L_257024;
            L_256ff8:
                r5 = 0xa;
                goto L_257024;
            L_257000:
                r5 = 9;
                goto L_257024;
            L_257008:
                r5 = 8;
                goto L_257024;
            L_257010:
                r5 = 7;
                goto L_257024;
            L_257018:
                r5 = 0xfffffffe;
                goto L_257024;
            L_257020:
                r5 = 0xffffffff;
            L_257024:
                if ((s32)r5 >= (s32)0) { *G<u32>(r14 + (r5 << 2)) = r10; }
            } else {
                switch (r3) {
                    case 0: goto L_257060;
                    case 1: goto L_257068;
                    case 2: goto L_257070;
                    case 3: goto L_257078;
                    case 4: goto L_257080;
                    case 5: goto L_257088;
                    case 6: goto L_257090;
                    case 7: goto L_2570a0;
                    case 8: goto L_257098;
                }
                goto L_2570a8;
            L_257060:
                r11 = 6;
                goto L_2570ac;
            L_257068:
                r11 = 5;
                goto L_2570ac;
            L_257070:
                r11 = 4;
                goto L_2570ac;
            L_257078:
                r11 = 2;
                goto L_2570ac;
            L_257080:
                r11 = 0xa;
                goto L_2570ac;
            L_257088:
                r11 = 9;
                goto L_2570ac;
            L_257090:
                r11 = 8;
                goto L_2570ac;
            L_257098:
                r11 = 7;
                goto L_2570ac;
            L_2570a0:
                r11 = 0xfffffffe;
                goto L_2570ac;
            L_2570a8:
                r11 = 0xffffffff;
            L_2570ac:
                if ((s32)r11 >= (s32)0) { *G<u32>(r14 + (r11 << 2)) = r5; }
            }
            if (r9 == 4) {
                if (r3 != 3) {
                    if (r3 == 8) goto L_2570e4;
                    goto L_2570f4;
                }
                t56 = *G<u32>(r12 + 0x2c);
                t57 = *G<u32>(fr + 0);
                *G<u32>(t57) = t56 | 1;
                r3 = t57;
                r5 = t56 | 1;
                goto L_2570f4;
            L_2570e4:
                t58 = *G<u32>(r12 + 0x2c);
                t59 = *G<u32>(fr + 0);
                *G<u32>(t59) = t58 | 2;
                r3 = t59;
                r5 = t58 | 2;
            }
        }
    L_2570f4:
        if (r0 != 0) {
            t60 = *G<u32>(r0 + 0x28);
            cnd_2570fc = (s32)t60 > (s32)(r1 + 1);
            r3 = t60;
            r0 = (((s32)t60 <= (s32)(r1 + 1)) ? 0 : r0);
            r1 = (((s32)t60 <= (s32)(r1 + 1)) ? 0xffffffff : (r1 + 1));
            if (cnd_2570fc) goto L_257158;
        }
        t61 = *G<u32>(r6 + 0x38);
        cnd_257114 = (s32)t61 <= (s32)(r8 + 1);
        r3 = t61;
        r8 = r8 + 1;
        if (cnd_257114) goto L_257160;
        t62 = *G<u32>(r6 + 0x3c);
        t63 = ((t62 == 0) ? r2 : ((t62 != 0) ? ((r6 + 0x3c) + t62) : (r6 + 0x3c)));
        t64 = *G<u32>(t63 + (r8 << 2));
        t65 = ((t64 == 0) ? r2 : ((t64 != 0) ? ((t63 + (r8 << 2)) + t64) : (t63 + (r8 << 2))));
        t66 = *G<u32>(t65 + 8);
        r5 = t66;
        r3 = t65;
        r0 = (((t66 & 2) != 0) ? t65 : r0);
        r1 = (((t66 & 2) != 0) ? r2 : r1);
    L_257158:
        if ((s32)r8 >= (s32)0) goto L_256f20;
    }
L_257160:
    t67 = *G<u32>(fr + 4);
    r0 = t67;
    r1 = t67 & 0x80000000;
    if (!((s32)(t67 & 0x80000000) < 0)) {
        t68 = *G<u32>(r4);
        t69 = *G<u32>(t68 + 0x2c);
        *G<u32>(t68 + 0x2c) = t69 | 8;
        r1 = t69 | 8;
        r2 = t68;
    }
    return (xr.r1 = r1, r0);
}

// 0x257194: machine-generated draft
// not decompiled yet: sub_1C3840, sub_1C3890
GFUNC(0x257194, u32, sub_257194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_257260{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    r1 = r2;
    r4 = 0;
    r5 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5);
        r0 = 0x400000a2 & ~t2;
        r2 = 0x400000a2;
        r5 = (((0x400000a2 & ~t2) != 0) ? 0 : r5);
    }
    if (r5 != 0) {
        t3 = *G<u32>(r5 + 0x118);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r5 + 0x118) + t3) : (r5 + 0x118)));
        r2 = t3;
        r0 = t4;
        r8 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r0);
            r2 = t5;
            r0 = (((t5 & 0x40000000) == 0) ? 0 : r0);
        }
        t6 = (u32)sub_1C3890(r0, r1);
        t7 = *G<u32>(r5 + 0x118);
        t8 = ((t7 == 0) ? r8 : ((t7 != 0) ? ((r5 + 0x118) + t7) : (r5 + 0x118)));
        r7 = r1;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t6;
        r1 = t7;
        if (t8 != 0) {
            r0 = r6 & 0x80000000;
            if (!((s32)(r6 & 0x80000000) < 0)) {
                t9 = ((r1 == 0) ? r8 : ((r1 != 0) ? ((r5 + 0x118) + r1) : (r5 + 0x118)));
                *G<u32>(fr + 0) = t9;
                t10 = (u32)sub_1C3840(fr + 0, 0, 0, r3, f0, f1);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 | t10;
            }
        }
        t11 = *G<u32>(r5 + 0x11c);
        t12 = ((t11 == 0) ? r8 : ((t11 != 0) ? ((r5 + 0x11c) + t11) : (r5 + 0x11c)));
        r2 = t11;
        r0 = t12;
        r4 = r4 | r6;
        if (t12 != 0) {
            t13 = ((r2 == 0) ? r8 : ((r2 != 0) ? ((r5 + 0x11c) + r2) : (r5 + 0x11c)));
            t14 = *G<u32>(t13 + 8);
            t15 = ((((t14 != 0) ? (t14 + (t13 + 8)) : r8) == 0) ? (r4 | 8) : r4);
            *G<u32>(fr + 0) = ((t14 != 0) ? (t14 + (t13 + 8)) : r8);
            cnd_257260 = ((t14 != 0) ? (t14 + (t13 + 8)) : r8) == 0;
            r0 = t13 + 8;
            r2 = t14;
            r8 = ((t14 != 0) ? (t14 + (t13 + 8)) : r8);
            r4 = t15;
            if (!(cnd_257260)) {
                t16 = *G<u32>(r8);
                t17 = (u32)sub_1C3890((((t16 & 0x40000000) != 0) ? r8 : (t16 & 0x40000000)), r7);
                r0 = t17 & 0x80000000;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t17;
                if (!((s32)(t17 & 0x80000000) < 0)) {
                    t18 = (u32)sub_1C3840(fr + 0, 0, 0, r3, f0, f1);
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 | t18;
                }
                r4 = r4 | r5;
            }
        }
    }
    return r4;
}

// 0x2572c8: machine-generated draft
// not decompiled yet: sub_2542F4, sub_256CF4, sub_25748C
GFUNC(0x2572c8, u32, sub_2572C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25735c{}, cnd_257404{}, cnd_257478{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc4);
    r4 = r0;
    r6 = 0;
    r9 = r2;
    r10 = r1;
    r8 = 0;
    r5 = 0;
    r7 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_2572f4:
        t3 = *G<u32>(r4);
        t4 = *G<u32>(t3 + 0xc8);
        t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0xc8) + t4) : (t3 + 0xc8)));
        t6 = *G<u32>(t5 + (r5 << 2));
        t7 = ((t6 == 0) ? r8 : ((t6 != 0) ? ((t5 + (r5 << 2)) + t6) : (t5 + (r5 << 2))));
        t8 = *G<u32>(t7 + 0x18);
        r0 = t8;
        r1 = t6;
        if ((t8 & 1) == 0) {
            t9 = *G<u32>(r4);
            t10 = *G<u32>(t9 + 0xc8);
            t11 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((t9 + 0xc8) + t10) : (t9 + 0xc8)));
            t12 = *G<u32>(t11 + (r5 << 2));
            t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? ((t11 + (r5 << 2)) + t12) : (t11 + (r5 << 2))));
            *G<u32>(fr + 0) = t13;
            t14 = (u32)sub_25748C(fr + 0, r10, 0, 0, f0, f1);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 | t14;
        }
        cnd_25735c = (s32)(r5 + 1) < (s32)r7;
        r5 = r5 + 1;
        if (cnd_25735c) goto L_2572f4;
    }
    t15 = *G<u32>(r4);
    t16 = *G<u32>(t15 + 0xbc);
    r0 = t15;
    r5 = 0;
    r7 = t16;
    if ((s32)t16 > (s32)0) {
    L_25737c:
        t17 = *G<u32>(r4);
        t18 = *G<u32>(t17 + 0xc0);
        t19 = ((t18 == 0) ? r8 : ((t18 != 0) ? ((t17 + 0xc0) + t18) : (t17 + 0xc0)));
        r0 = t19;
        r1 = t18;
        if (t19 != 0) {
            t20 = *G<u32>((r0 + (r5 << 4)) + 0x28);
            t21 = ((t20 != 0) ? (((t20 == 0) ? r8 : ((r0 + (r5 << 4)) + 0x28)) + t20) : ((t20 == 0) ? r8 : ((r0 + (r5 << 4)) + 0x28)));
            r0 = t21;
            r1 = t20;
        }
        t22 = *G<u32>(r0 + 0x18);
        r0 = (t22 & 0x40) >> 6;
        if (((t22 & 0x40) >> 6) == 0) {
            t23 = *G<u32>(r4);
            t24 = *G<u32>(t23 + 0xc0);
            t25 = ((t24 == 0) ? r8 : ((t24 != 0) ? ((t23 + 0xc0) + t24) : (t23 + 0xc0)));
            r0 = t25;
            r1 = t24;
            if (t25 != 0) {
                t26 = *G<u32>((r0 + (r5 << 4)) + 0x28);
                t27 = ((t26 != 0) ? (((t26 == 0) ? r8 : ((r0 + (r5 << 4)) + 0x28)) + t26) : ((t26 == 0) ? r8 : ((r0 + (r5 << 4)) + 0x28)));
                r0 = t27;
                r1 = t26;
            }
            *G<u32>(fr + 0) = r0;
            t28 = (u32)sub_2542F4(fr + 0, r10, r9, 0, f0, f1);
            t29 = xr.r1;
            r2 = 0;
            r1 = t29;
            r0 = t28;
            r3 = 0;
            r14 = 0;
            r6 = r6 | t28;
        }
        cnd_257404 = (s32)(r5 + 1) < (s32)r7;
        r5 = r5 + 1;
        if (cnd_257404) goto L_25737c;
    }
    if ((r6 & 2) == 0) {
        t30 = *G<u32>(r4);
        t31 = *G<u32>(t30 + 0xb4);
        r0 = t30;
        r5 = 0;
        r7 = t31;
        if ((s32)t31 > (s32)0) {
        L_25742c:
            t32 = *G<u32>(r4);
            t33 = *G<u32>(t32 + 0xb8);
            t34 = ((t33 == 0) ? r8 : ((t33 != 0) ? ((t32 + 0xb8) + t33) : (t32 + 0xb8)));
            t35 = *G<u32>(t34 + (r5 << 2));
            t36 = ((t35 == 0) ? r8 : ((t35 != 0) ? ((t34 + (r5 << 2)) + t35) : (t34 + (r5 << 2))));
            *G<u32>(fr + 0) = t36;
            t37 = *G<u32>(t36 + 0x2c);
            r0 = (t37 & 8) >> 3;
            r1 = t35;
            if (((t37 & 8) >> 3) == 0) {
                t39 = (u32)sub_256CF4(fr + 0, *G<u32>(r4), r10, 0, f0, f1);
                t40 = xr.r1;
                r1 = t40;
                r3 = 0;
                r2 = 0;
                r0 = t39;
                r14 = 0;
            }
            cnd_257478 = (s32)(r5 + 1) < (s32)r7;
            r5 = r5 + 1;
            if (cnd_257478) goto L_25742c;
        }
    }
    return r6;
}

// 0x257cb8: machine-generated draft
// not decompiled yet: sub_25ABD8
EXTRA_RESULTS(0x257cb8, 2)
GFUNC(0x257cb8, u32, sub_257CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t6{}, t7{}, t8{};
    float t40{}, t41{};
    bool cnd_257cec{}, cnd_257da8{}, cnd_257dcc{}, cnd_257e6c{}, cnd_257ea0{};
    t1 = *G<u8>(r0 + 0x1f7);
    r4 = r0;
    r5 = 0;
    r9 = r1;
    r10 = 0;
    r1 = t1;
    r0 = 1 & ~t1;
    if ((1 & ~t1) == 0) goto L_257dcc;
    t2 = *G<u32>(r4 + 8);
    t3 = *G<u32>(t2 + 0xbc);
    r7 = t2;
    r8 = t3;
    if (t3 == 0) goto L_257ec0;
    t6 = vcallx(r9, 2, r8 << 2, 4, *G<u32>(*G<u32>(r9) + 8), f0);
    t40 = xr.s0;
    cnd_257cec = ((s32)(((t6 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r0 = t6;
    r1 = ((t6 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t40;
    r5 = ((t6 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_257cec) goto L_257ec0;
    t7 = *G<u32>(r4 + 0x164);
    *G<u32>(r4 + 0x168) = t7;
    t8 = *G<u32>(r4 + 0x160);
    r1 = t7;
    r6 = r0;
    r0 = t8;
    if (!((t8 == 0) || (t7 == 0))) {
        t11 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t41 = xr.s0;
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t41;
    }
    t12 = *G<u32>(r4 + 0x16c);
    *G<u32>(r4 + 0x164) = r6;
    *G<u32>(r4 + 0x160) = r9;
    *G<u32>(r4 + 0x16c) = ((t12 & 0xc0000000) | r8) & 0x3fffffff;
    *G<u32>(r4 + 0x168) = r6;
    t13 = *G<u32>(r4 + 0x188);
    r0 = t13;
    r1 = t12 & 0xc0000000;
    r6 = 0;
    r11 = ((t13 == 0) ? 0 : ((t13 != 0) ? 1 : r11));
    if ((s32)r8 <= (s32)0) goto L_257ec0;
L_257d78:
    t14 = *G<u32>(r7 + 0xc0);
    t15 = ((t14 == 0) ? r10 : ((t14 != 0) ? ((r7 + 0xc0) + t14) : (r7 + 0xc0)));
    r1 = t14;
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u32>((r0 + (r6 << 4)) + 0x28);
        t17 = ((t16 != 0) ? (((t16 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)) + t16) : ((t16 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)));
        r0 = t17;
        r1 = t16;
    }
    t18 = (u32)sub_25ABD8(r0, r11, r4, r9, f0);
    cnd_257da8 = (((t18 == 0) ? (r5 | 0x80000000) : r5) >> 0x1f) != 0;
    r3 = 0;
    r2 = 0;
    r1 = ((t18 == 0) ? (r5 | 0x80000000) : r5) >> 0x1f;
    r0 = t18;
    r14 = 0;
    r5 = ((t18 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_257da8) goto L_257ec0;
    goto L_257ea0;
L_257dcc:
    t19 = *G<u32>(r4 + 0x218);
    *G<u32>(r4 + 0x188) = *G<u32>(*G<u32>(t19 + 0x14) + 0x188);
    t22 = *G<u32>(t19 + 0x14);
    t23 = *G<u32>(t22 + 0x164);
    t24 = *G<u32>(t22 + 0x168);
    t27 = vcallx(r9, 2, (u32)((s32)(t24 - t23) >> 2) << 2, 4, *G<u32>(*G<u32>(r9) + 8), f0);
    cnd_257dcc = ((s32)(((t27 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r0 = t27;
    r2 = 0;
    r1 = ((t27 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r6 = (u32)((s32)(t24 - t23) >> 2);
    r3 = 0;
    r14 = 0;
    r5 = ((t27 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_257dcc) goto L_257ec0;
    t28 = *G<u32>(r4 + 0x164);
    *G<u32>(r4 + 0x168) = t28;
    t29 = *G<u32>(r4 + 0x160);
    r1 = t28;
    r7 = r0;
    r0 = t29;
    if (!((t29 == 0) || (t28 == 0))) {
        t32 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t32;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(r4 + 0x16c);
    *G<u32>(r4 + 0x164) = r7;
    *G<u32>(r4 + 0x160) = r9;
    *G<u32>(r4 + 0x16c) = ((t33 & 0xc0000000) | r6) & 0x3fffffff;
    *G<u32>(r4 + 0x168) = r7;
    r0 = 0;
    r1 = t33 & 0xc0000000;
    if ((s32)r6 <= (s32)0) goto L_257ec0;
L_257e6c:
    t34 = *G<u32>(r4 + 0x218);
    t35 = *G<u32>(r4 + 0x168);
    t38 = *G<u32>(*G<u32>(*G<u32>(t34 + 0x14) + 0x164) + (r0 << 2));
    *G<u32>(r4 + 0x168) = t35 + 4;
    if (t35 != 0) { *G<u32>(t35) = t38; }
    cnd_257e6c = (s32)(r0 + 1) < (s32)r6;
    r1 = t38;
    r2 = t35;
    r12 = t35 + 4;
    r0 = r0 + 1;
    if (cnd_257e6c) goto L_257e6c;
    goto L_257ec0;
L_257ea0:
    t39 = *G<u32>(r4 + 0x168);
    *G<u32>(r4 + 0x168) = t39 + 4;
    if (t39 != 0) { *G<u32>(t39) = r0; }
    cnd_257ea0 = (s32)(r6 + 1) < (s32)r8;
    r1 = t39;
    r6 = r6 + 1;
    r3 = t39 + 4;
    if (cnd_257ea0) goto L_257d78;
L_257ec0:
    return (xr.r1 = r1, r5);
}

// 0x257ec8: machine-generated draft
// not decompiled yet: sub_209FA8
EXTRA_RESULTS(0x257ec8, 2)
GFUNC(0x257ec8, u32, sub_257EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t49{}, t51{}, t6{}, t7{};
    bool cnd_257f28{}, cnd_257fb0{}, cnd_2580d8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0xb4);
    r5 = r0;
    r11 = t1;
    r7 = t2;
    r0 = 0;
    if (t2 == 0) goto L_258120;
    t3 = *G<u32>(fr + 8);
    t6 = vcallx(t3, 2, r7 << 2, 4, *G<u32>(*G<u32>(t3) + 8), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t6;
    r8 = 0;
    r2 = 0;
    r1 = r7;
    r3 = 0;
    r14 = 0;
    r9 = t6;
    if (!((t6 != 0) ? ((s32)r7 <= (s32)0) : ((s32)t6 <= (s32)0))) {
        if ((r1 & 1) != 0) { *G<u32>(r9) = r8; }
        r0 = (((r1 & 1) != 0) ? r9 : (r9 - 4));
        r1 = (u32)((s32)r7 >> 1);
        if ((u32)((s32)r7 >> 1) != 0) {
        L_257f28:
            *G<u32>(r0 + 4) = r8;
            *G<u32>(r0 + 8) = r8;
            cnd_257f28 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 8;
            if (cnd_257f28) goto L_257f28;
        }
    }
    t7 = *G<u32>(fr + 8);
    t10 = vcallx(t7, 2, (r7 + (r7 << 4)) << 3, 4, *G<u32>(*G<u32>(t7) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t10;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t10;
    if (r9 != 0) {
        if (r10 != 0) { t11 = *G<u32>(fr + 0); }
        r0 = ((r10 != 0) ? t11 : r0);
        if (r10 == 0) goto L_25812c;
        goto L_257f9c;
    }
    if (r10 != 0) {
        t14 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0xc);
        t16 = fcallx(t14, *G<u32>(fr + 8), r10, t14, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_257f90:
    t17 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t17 | 0x80000000;
    r0 = t17 | 0x80000000;
L_257f9c:
    r1 = r0 & 0x80000000;
    if (((s32)(r0 & 0x80000000) < 0)) goto L_258124;
    r4 = 0;
    if ((s32)r7 > (s32)0) {
    L_257fb0:
        t18 = *G<u32>(r11 + 0xb8);
        t19 = ((t18 == 0) ? r8 : ((t18 != 0) ? ((r11 + 0xb8) + t18) : (r11 + 0xb8)));
        t20 = *G<u32>(t19 + (r4 << 2));
        t21 = ((t20 == 0) ? r8 : ((t20 != 0) ? (t20 + (t19 + (r4 << 2))) : t20));
        t22 = (u32)sub_209FA8(r10 + ((r4 + (r4 << 4)) << 3), t21, 0x84, r3);
        t23 = *G<u32>(r5 + 8);
        t24 = ((t23 != 0) ? (t23 - ((r10 + ((r4 + (r4 << 4)) << 3)) + 0x20)) : t23);
        if (t23 == 0) { *G<u32>((r10 + ((r4 + (r4 << 4)) << 3)) + 0x20) = r8; }
        if (t23 != 0) { *G<u32>((r10 + ((r4 + (r4 << 4)) << 3)) + 0x20) = t24; }
        *G<u32>((r10 + ((r4 + (r4 << 4)) << 3)) + 0x10) = r8;
        *G<u32>((r10 + ((r4 + (r4 << 4)) << 3)) + 0x14) = r8;
        t25 = (((r10 + ((r4 + (r4 << 4)) << 3)) != 0) ? ((r10 + ((r4 + (r4 << 4)) << 3)) - (r9 + (r4 << 2))) : ((r10 + ((r4 + (r4 << 4)) << 3)) + 0x20));
        if ((r10 + ((r4 + (r4 << 4)) << 3)) == 0) { *G<u32>(r9 + (r4 << 2)) = r8; }
        if ((r10 + ((r4 + (r4 << 4)) << 3)) != 0) { *G<u32>(r9 + (r4 << 2)) = t25; }
        cnd_257fb0 = (s32)(r4 + 1) < (s32)r7;
        r1 = t25;
        r0 = r9 + (r4 << 2);
        r2 = 0;
        r6 = r10 + ((r4 + (r4 << 4)) << 3);
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_257fb0) goto L_257fb0;
    }
    *G<u32>(r5 + 0x174) = r9 + (r7 << 2);
    *G<u32>(r5 + 0x170) = r9;
    t26 = *G<u8>(r11 + 0xd4);
    *G<u8>(r5 + 0x1f5) = ((t26 != 0) ? 1 : t26);
    t29 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 8);
    t31 = fcallx(t29, *G<u32>(fr + 8), r7, 4, t29, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t32 = *G<u32>(fr + 0);
    if (t31 == 0) { *G<u32>(fr + 0) = ((t31 == 0) ? (t32 | 0x80000000) : t32); }
    t33 = (((s32)(((t31 == 0) ? (t32 | 0x80000000) : t32) & 0x80000000) < (s32)0) ? ((t31 == 0) ? (t32 | 0x80000000) : t32) : t31);
    r0 = t33;
    r1 = ((t31 == 0) ? (t32 | 0x80000000) : t32);
    r2 = ((t31 == 0) ? (t32 | 0x80000000) : t32) & 0x80000000;
    r3 = 0;
    r14 = 0;
    if ((s32)(((t31 == 0) ? (t32 | 0x80000000) : t32) & 0x80000000) < (s32)0) goto L_258124;
    t34 = *G<u32>(r5 + 0x1fc);
    t35 = *G<u32>(fr + 8);
    *G<u32>(r5 + 0x200) = t34;
    t36 = *G<u32>(r5 + 0x1f8);
    r1 = t34;
    r6 = t35;
    r4 = r0;
    r0 = t36;
    if (!((t36 == 0) || (t34 == 0))) {
        t39 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r2 = 0;
        r0 = t39;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = *G<u32>(r5 + 0x204);
    *G<u32>(r5 + 0x1fc) = r4;
    *G<u32>(r5 + 0x1f8) = r6;
    *G<u32>(r5 + 0x204) = ((t40 & 0xc0000000) | r7) & 0x3fffffff;
    *G<u32>(r5 + 0x200) = r4;
    r0 = ((t40 & 0xc0000000) | r7) & 0x3fffffff;
    r1 = 0;
    if ((s32)r7 > (s32)0) {
    L_2580d8:
        t41 = *G<u32>(r5 + 0x170);
        t42 = *G<u32>(t41 + (r1 << 2));
        t43 = ((t42 == 0) ? r8 : ((t42 != 0) ? ((t41 + (r1 << 2)) + t42) : (t41 + (r1 << 2))));
        t44 = *G<u8>(t43 + 0x24);
        t45 = *G<u32>(r5 + 0x200);
        *G<u32>(r5 + 0x200) = t45 + 1;
        if (t45 != 0) { *G<u8>(t45) = ((t44 == 0) ? 0 : ((t44 != 0) ? 1 : r3)); }
        cnd_2580d8 = (s32)(r1 + 1) < (s32)r7;
        r0 = t45;
        r2 = r5 + 0x1f8;
        r1 = r1 + 1;
        r3 = ((t44 == 0) ? 0 : ((t44 != 0) ? 1 : r3));
        r12 = t45 + 1;
        if (cnd_2580d8) goto L_2580d8;
    }
L_258120:
    r0 = *G<u32>(fr + 0);
L_258124:
    return (xr.r1 = r1, r0);
L_25812c:
    t49 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0xc);
    t51 = fcallx(t49, *G<u32>(fr + 8), r9, t49, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_257f90;
}

// 0x2583cc: machine-generated draft
// not decompiled yet: sub_1C4510, sub_1C52F0, sub_258148, sub_2585B4
GFUNC(0x2583cc, u32, sub_2583CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t31{};
    bool cnd_258554{};
    u32 fl_2584c0a{}, fl_2584c0b{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t1 = *G<u32>(r0 + 0x28);
    *G<u32>(fr + 0) = t1;
    r6 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 8);
        t3 = *G<u32>(t2 + 0x28);
        r8 = t2;
        r4 = 0;
        r10 = t3;
        if ((s32)t3 > (s32)0) {
        L_258400:
            t4 = *G<u32>(r8 + 0x2c);
            t5 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((r8 + 0x2c) + t4) : (r8 + 0x2c)));
            r1 = r4;
            r0 = t5;
            if (t5 != 0) {
                t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
                t7 = ((t6 != 0) ? (((t6 == 0) ? 0 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? 0 : ((r0 + (r4 << 4)) + 0x28)));
                r0 = t7;
                r1 = t6;
            }
            t8 = *G<u32>(r0 + 0xc);
            r5 = t8;
            if (t8 != 2) {
                if (r5 == 3) goto L_25845c;
                goto L_258554;
            }
            t9 = *G<u8>(r6 + 0x1f7);
            r2 = t9;
            r1 = 1 & ~t9;
            if ((1 & ~t9) == 0) goto L_258554;
        L_25845c:
            t10 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 4) = r0;
            t13 = vcallx(t10, 2, 0x68, 4, *G<u32>(*G<u32>(t10) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t31 = xr.s0;
            r9 = t10;
            r11 = (r1 & 0xffffff00) | 1;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t31;
            r1 = 0;
            if (t13 != 0) {
                t15 = (u32)sub_1C52F0(r0, *G<u32>(fr + 4), r6, r9);
                t16 = (u32)sub_1C4510(t15, (u32)(s32)(s8)r11, 0, 0, f0);
                t17 = xr.r1;
                r1 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t16 & 0x80000000;
                r9 = t15;
                if (!((s32)(t16 & 0x80000000) < 0)) {
                    if (r9 != 0) goto L_2584f4;
                    goto L_2584f0;
                }
                fl_2584c0a = r9;
                fl_2584c0b = 0;
                if (r9 == 0) goto L_2584f0;
                t20 = vcallx(r9, 0, *G<u32>(*G<u32>(r9)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t21 = *G<u32>(r9 + 4);
                t24 = vcallx(t21, 3, r9, *G<u32>(*G<u32>(t21) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r9 = 0;
        L_2584f0:
            r7 = r7 | 0x80000000;
        L_2584f4:
            r0 = r7 & 0x80000000;
            if (((s32)(r7 & 0x80000000) < 0)) goto L_258560;
            if (r5 != 2) {
                if (r5 != 3) goto L_258554;
            } else {
                t25 = (u32)sub_258148(r6, r9, r2);
                t27 = *G<u32>(*G<u32>(fr + 0) + 0xc);
                *G<u32>(t27 + (r4 << 2)) = r9;
                *G<u32>(r6 + 0x14c) = r4;
                *G<u32>(r6 + 0x148) = r9;
                r1 = 0;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_258554;
            }
            t28 = (u32)sub_2585B4(r6, r9, r2);
            t30 = *G<u32>(*G<u32>(fr + 0) + 0xc);
            *G<u32>(t30 + (r4 << 2)) = r9;
            *G<u32>(r6 + 0x154) = r4;
            *G<u32>(r6 + 0x150) = r9;
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_258554:
            cnd_258554 = (s32)(r4 + 1) < (s32)r10;
            r4 = r4 + 1;
            if (cnd_258554) goto L_258400;
        }
    }
L_258560:
    return r7;
}

// 0x25856c: machine-generated draft
GFUNC(0x25856c, u32, sub_25856C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    if (r2 == r3) return r0;
    t1 = *G<u32>(r2);
    t4 = vcallx(r1, 3, ((t1 != 0) ? (t1 + r2) : t1), *G<u32>(*G<u32>(r1) + 0xc), r3, f0, f1, 0, 0, f2, f3);
    return vcall(r1, 3, r2, 0, 0);
}

// 0x2585b4: machine-generated draft
// not decompiled yet: sub_1F9564, sub_20B310, sub_258818
GFUNC(0x2585b4, u32, sub_2585B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2587f0{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(t1 + 0x10);
    r6 = r0;
    r5 = r1;
    r4 = 0;
    r7 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
        r9 = r6 + 0x1f6;
        r8 = r6 + 0x1f5;
        r10 = 0xffffffff;
        r11 = 0;
    L_2585f0:
        t3 = *G<u32>(r5 + 8);
        t4 = *G<u32>(t3 + 0x14);
        t5 = ((t4 == 0) ? r11 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
        r0 = t5;
        r1 = t4;
        if (t5 != 0) {
            t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t7 = ((t6 != 0) ? (((t6 == 0) ? r11 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r11 : ((r0 + (r4 << 4)) + 0x28)));
            r0 = t7;
            r1 = t6;
        }
        *G<u32>(fr + 0x14) = r0;
        t8 = *G<u32>(r0 + 0x10);
        r1 = t8;
        if (t8 != 6) {
            if (r1 == 7) goto L_25867c;
            if (r1 != 8) goto L_2587f0;
            goto L_2586f8;
        }
        t9 = *G<u32>(r0 + 0x14);
        r0 = t9;
        r1 = ((t9 == 1) ? r9 : 0);
        if (t9 != 1) {
            r1 = ((r0 == 0) ? (r6 + 0x30) : r1);
        }
        *G<u32>(*G<u32>(r5 + 0x24) + (r4 << 2)) = r10;
        *G<u32>(*G<u32>(r5 + 0x44) + (r4 << 2)) = r1;
        t12 = *G<u32>(r5 + 0x54);
        *G<u32>(t12 + (r4 << 2)) = r8;
        r0 = t12;
        goto L_2587f0;
    L_25867c:
        r1 = ((r0 == 0) ? 0 : r1);
        if (r0 != 0) {
            t13 = *G<u32>(r0);
            r1 = (((t13 & 0x1000000) != 0) ? r0 : (t13 & 0x1000000));
        }
        t14 = *G<u32>(r1 + 0x1c);
        t15 = *G<u32>(r6 + 0x170);
        t16 = *G<u32>(r6 + 0x174);
        r2 = t15;
        r1 = t14;
        r3 = t16;
        if (t15 == t16) {
            t17 = *G<u32>(r6 + 8);
            t18 = *G<u32>(t17 + 0xb8);
            t19 = ((t18 == 0) ? r11 : ((t18 != 0) ? ((t17 + 0xb8) + t18) : (t17 + 0xb8)));
            r2 = t19;
            r3 = t18;
        }
        t20 = *G<u32>(r0 + 8);
        t21 = *G<u32>(r2 + (r1 << 2));
        t22 = ((t21 == 0) ? r11 : ((t21 != 0) ? ((r2 + (r1 << 2)) + t21) : (r2 + (r1 << 2))));
        *G<u32>(*G<u32>(r5 + 0x24) + (r4 << 2)) = r1;
        t24 = *G<u32>(r5 + 0x44);
        *G<u32>(t24 + (r4 << 2)) = t20 + t22;
        t25 = *G<u32>(r6 + 0x1fc);
        t26 = *G<u32>(r5 + 0x54);
        *G<u32>(t26 + (r4 << 2)) = t25 + r1;
        r0 = t25 + r1;
        r3 = t21;
        r2 = t24;
        r1 = t26;
        goto L_2587f0;
    L_2586f8:
        if (r0 != 0) {
            t27 = *G<u32>(r0);
            r1 = t27;
            r0 = (((t27 & 0x80000) == 0) ? 0 : r0);
        }
        t28 = *G<u32>(r0 + 0x1c);
        t29 = *G<u32>(r6 + 8);
        t30 = *G<u32>(t29 + 0xd0);
        t31 = ((t30 == 0) ? r11 : ((t30 != 0) ? ((t29 + 0xd0) + t30) : (t29 + 0xd0)));
        *G<u32>(fr + 8) = t31;
        *G<u32>(fr + 0xc) = ((t28 == 0) ? r11 : ((t28 != 0) ? (t28 + (r0 + 0x1c)) : t28));
        t32 = ((t31 != 0) ? ((t28 == 0) ? r11 : ((t28 != 0) ? (t28 + (r0 + 0x1c)) : t28)) : t31);
        *G<u32>(fr + 0x10) = fr + 8;
        t33 = (t31 == 0) || (((t28 == 0) ? r11 : ((t28 != 0) ? (t28 + (r0 + 0x1c)) : t28)) == 0);
        r1 = ((t28 == 0) ? r11 : ((t28 != 0) ? (t28 + (r0 + 0x1c)) : t28));
        r2 = fr + 8;
        r0 = t32;
        if (t33 == 0) {
            t34 = (u32)sub_20B310(r0, 0, r2);
            t36 = *G<u32>(fr + 0x10);
            t38 = (u32)sub_1F9564(t36, *G<u32>(fr + 0xc), t34);
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) {
                t39 = *G<u32>(fr + 8);
                r1 = (u32)((s32)((r0 - t39) - 0x1c) >> 4);
                r0 = (r0 - t39) - 0x1c;
                goto L_258780;
            }
        }
        r1 = 0xffffffff;
    L_258780:
        t40 = *G<u32>(r6 + 0x17c);
        t41 = *G<u32>(r6 + 0x180);
        r0 = ((t40 != t41) ? (t40 + (r1 << 3)) : t40);
        r2 = t41;
        if (t40 == t41) {
            t42 = *G<u32>(r6 + 8);
            t43 = *G<u32>(t42 + 0xd0);
            t44 = ((t43 == 0) ? r11 : ((t43 != 0) ? ((t42 + 0xd0) + t43) : (t42 + 0xd0)));
            r0 = t44;
            r3 = t43;
            if (t44 != 0) {
                t45 = *G<u32>((r0 + (r1 << 4)) + 0x28);
                t46 = ((t45 != 0) ? (((t45 == 0) ? r11 : ((r0 + (r1 << 4)) + 0x28)) + t45) : ((t45 == 0) ? r11 : ((r0 + (r1 << 4)) + 0x28)));
                r0 = t46;
                r2 = t45;
            }
        }
        t48 = *G<u32>(*G<u32>(fr + 0x14) + 8);
        *G<u32>(*G<u32>(r5 + 0x24) + (r4 << 2)) = r1;
        t50 = *G<u32>(r5 + 0x44);
        *G<u32>(t50 + (r4 << 2)) = r0 + t48;
        t51 = *G<u32>(r6 + 0x20c);
        t52 = *G<u32>(r5 + 0x54);
        *G<u32>(t52 + (r4 << 2)) = t51 + r1;
        r2 = t50;
        r0 = t51 + r1;
        r1 = t52;
    L_2587f0:
        t53 = (u32)sub_258818(r6, fr + 0x14, r2);
        t54 = *G<u32>(r5 + 0x34);
        *G<u32>(t54 + (r4 << 2)) = t53;
        cnd_2587f0 = (s32)(r4 + 1) < (s32)r7;
        r1 = t54;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2587f0) goto L_2585f0;
    }
    return r0;
}

// 0x258818: machine-generated draft
// not decompiled yet: sub_1F9564, sub_20B310
GFUNC(0x258818, u32, sub_258818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 0x10);
    r4 = r0;
    r1 = t2;
    r0 = ((t2 == 6) ? r0 : t1);
    if (t2 != 6) {
        r7 = 0;
        if (r1 != 7) {
            r0 = ((r1 != 8) ? 0 : r0);
            if (r1 != 8) goto L_25893c;
            t3 = *G<u32>(r0 + 0x1c);
            t4 = *G<u32>(r4 + 8);
            t5 = *G<u32>(t4 + 0xd0);
            t6 = ((t5 == 0) ? r7 : ((t5 != 0) ? ((t4 + 0xd0) + t5) : (t4 + 0xd0)));
            *G<u32>(fr + 0) = t6;
            t7 = (t6 == 0) || (((t3 == 0) ? r7 : ((t3 != 0) ? (t3 + (r0 + 0x1c)) : r5)) == 0);
            r1 = t5;
            r6 = fr + 0;
            r5 = ((t3 == 0) ? r7 : ((t3 != 0) ? (t3 + (r0 + 0x1c)) : r5));
            r0 = t6;
            if (t7 != 0) goto L_2588f0;
            t8 = (u32)sub_20B310(r5, 0, r2);
            t10 = (u32)sub_1F9564(r6, r5, t8);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_2588f0;
            t11 = *G<u32>(fr + 0);
            r1 = (u32)((s32)((r0 - t11) - 0x1c) >> 4);
            r0 = (r0 - t11) - 0x1c;
            goto L_2588f4;
        }
        t12 = *G<u32>(r0 + 0x1c);
        t13 = *G<u32>(r4 + 0x170);
        t14 = *G<u32>(r4 + 0x174);
        r2 = t14;
        r1 = t12;
        r0 = t13;
        if (t13 == t14) {
            t15 = *G<u32>(r4 + 8);
            t16 = *G<u32>(t15 + 0xb8);
            t17 = ((t16 == 0) ? r7 : ((t16 != 0) ? ((t15 + 0xb8) + t16) : (t15 + 0xb8)));
            r0 = t17;
            r2 = t16;
        }
        t18 = *G<u32>(r0 + (r1 << 2));
        r7 = ((t18 != 0) ? (t18 + (r0 + (r1 << 2))) : r7);
        r0 = r0 + (r1 << 2);
        r1 = t18;
        goto L_258938;
    L_2588f0:
        r1 = 0xffffffff;
    L_2588f4:
        t19 = *G<u32>(r4 + 0x17c);
        t20 = *G<u32>(r4 + 0x180);
        r0 = ((t19 != t20) ? (t19 + (r1 << 3)) : t19);
        r2 = t20;
        if (t19 != t20) goto L_25893c;
        t21 = *G<u32>(r4 + 8);
        t22 = *G<u32>(t21 + 0xd0);
        t23 = ((t22 == 0) ? r7 : ((t22 != 0) ? ((t21 + 0xd0) + t22) : (t21 + 0xd0)));
        r0 = t23;
        r2 = t22;
        if (t23 == 0) goto L_25893c;
        t24 = *G<u32>((r0 + (r1 << 4)) + 0x28);
        t25 = ((t24 != 0) ? (((r0 + (r1 << 4)) + 0x28) + t24) : ((r0 + (r1 << 4)) + 0x28));
        r0 = t25;
        r1 = t24;
        if (t24 != 0) goto L_25893c;
    L_258938:
        r0 = r7;
    }
L_25893c:
    return r0;
}

// 0x258940: machine-generated draft
EXTRA_RESULTS(0x258940, 2)
GFUNC(0x258940, u32, sub_258940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t50{}, t51{}, t52{}, t54{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_258974{}, cnd_2589d4{}, cnd_258a74{}, cnd_258aa8{}, cnd_258b58{}, cnd_258be8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x1f7);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r7 = 0;
    r8 = r1;
    r11 = 1;
    r6 = t2;
    r1 = t1;
    r0 = 2 & ~t1;
    if ((2 & ~t1) == 0) goto L_258b94;
    t3 = *G<u32>(r6 + 0xcc);
    r5 = t3;
    if (t3 == 0) goto L_258b8c;
    t6 = vcallx(r8, 2, r5 << 3, 4, *G<u32>(*G<u32>(r8) + 8), f0);
    cnd_258974 = ((s32)(((t6 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000) < 0);
    r3 = 0;
    r0 = t6;
    r2 = 0;
    r1 = ((t6 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000;
    r14 = 0;
    r7 = ((t6 == 0) ? (r7 | 0x80000000) : r7);
    if (cnd_258974) goto L_258b8c;
    t7 = *G<u32>(r4 + 0x180);
    t8 = *G<u32>(r4 + 0x17c);
    t9 = ((t7 > t8) ? (((t7 > t8) ? (t7 - t8) : r2) << 0x1c) : ((t7 > t8) ? (t7 - t8) : r2));
    t10 = (s32)(r11 + (u32)((s32)(t7 - t8) >> 3)) <= (s32)(((t7 <= t8) ? 0 : ((t7 > t8) ? (t9 >> 0x1f) : t9)) + 1);
    r9 = r0;
    r1 = t8;
    r10 = 0;
    r2 = ((t7 <= t8) ? 0 : ((t7 > t8) ? (t9 >> 0x1f) : t9)) + 1;
    r0 = r11 + (u32)((s32)(t7 - t8) >> 3);
    if (t10 == 0) {
    L_2589d4:
        cnd_2589d4 = (s32)r0 > (s32)(r2 + 2);
        r2 = r2 + 2;
        if (cnd_2589d4) goto L_2589d4;
    }
    *G<u32>(r4 + 0x180) = r1;
    t11 = *G<u32>(r4 + 0x178);
    r0 = t11;
    if (!((t11 == 0) || (r1 == 0))) {
        t14 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t14;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x184);
    *G<u32>(r4 + 0x178) = r8;
    *G<u32>(r4 + 0x17c) = r9;
    *G<u32>(r4 + 0x184) = (t15 & 0xc0000000) | r5;
    *G<u32>(r4 + 0x180) = r9;
    t16 = *G<u32>(r4 + 0x184);
    *G<u32>(r4 + 0x184) = (0xc0000000 & (r10 << 0x1e)) | (t16 & 0x3fffffff);
    r0 = (0xc0000000 & (r10 << 0x1e)) | (t16 & 0x3fffffff);
    r2 = 0;
    r1 = 0;
    if ((s32)r5 > (s32)0) {
    L_258a44:
        t17 = *G<u32>(r6 + 0xd0);
        t18 = ((t17 == 0) ? r1 : ((t17 != 0) ? ((r6 + 0xd0) + t17) : (r6 + 0xd0)));
        r3 = t17;
        r0 = t18;
        if (t18 != 0) {
            t19 = *G<u32>((r0 + (r2 << 4)) + 0x28);
            t20 = ((t19 != 0) ? (((t19 == 0) ? r1 : ((r0 + (r2 << 4)) + 0x28)) + t19) : ((t19 == 0) ? r1 : ((r0 + (r2 << 4)) + 0x28)));
            r0 = t20;
            r3 = t19;
        }
        t21 = *G<u32>(r4 + 0x180);
        t22 = *G<u32>(r0 + 4);
        t23 = *G<u32>(r0);
        *G<u32>(r4 + 0x180) = t21 + 8;
        if (t21 != 0) { *G<u32>(t21 + 4) = t22; }
        if (t21 != 0) { *G<u32>(t21) = t23; }
        cnd_258a74 = (s32)(r2 + 1) < (s32)r5;
        r3 = t21;
        r10 = t22;
        r12 = t23;
        r0 = t21 + 8;
        r2 = r2 + 1;
        if (cnd_258a74) goto L_258a44;
    }
L_258aa0:
    if (r5 != 0) {
        t26 = vcall(r8, 2, r5, 4);
        cnd_258aa8 = ((s32)(((t26 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000) < 0);
        r0 = t26;
        r1 = ((t26 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t26 == 0) ? (r7 | 0x80000000) : r7);
        if (!(cnd_258aa8)) {
            t27 = *G<u32>(r4 + 0x20c);
            *G<u32>(r4 + 0x210) = t27;
            t28 = *G<u32>(r4 + 0x208);
            r1 = t27;
            r9 = r0;
            r0 = t28;
            if (!((t28 == 0) || (t27 == 0))) {
                t31 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
                r2 = 0;
                r0 = t31;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t32 = *G<u32>(r4 + 0x214);
            *G<u32>(r4 + 0x208) = r8;
            *G<u32>(r4 + 0x20c) = r9;
            *G<u32>(r4 + 0x214) = ((t32 & 0xc0000000) | r5) & 0x3fffffff;
            *G<u32>(r4 + 0x210) = r9;
            r0 = ((t32 & 0xc0000000) | r5) & 0x3fffffff;
            r2 = 0;
            r1 = 0;
            if ((s32)r5 > (s32)0) {
            L_258b28:
                t33 = *G<u32>(r6 + 0xd0);
                t34 = ((t33 == 0) ? r1 : ((t33 != 0) ? ((r6 + 0xd0) + t33) : (r6 + 0xd0)));
                r3 = t33;
                r0 = t34;
                if (t34 != 0) {
                    t35 = *G<u32>((r0 + (r2 << 4)) + 0x28);
                    t36 = ((t35 != 0) ? (((t35 == 0) ? r1 : ((r0 + (r2 << 4)) + 0x28)) + t35) : ((t35 == 0) ? r1 : ((r0 + (r2 << 4)) + 0x28)));
                    r0 = t36;
                    r3 = t35;
                }
                t37 = *G<u8>(r0 + 4);
                t38 = *G<u32>(r4 + 0x210);
                *G<u32>(r4 + 0x210) = t38 + 1;
                if (t38 != 0) { *G<u8>(t38) = ((t37 == 0) ? 0 : ((t37 != 0) ? 1 : r12)); }
                cnd_258b58 = (s32)(r2 + 1) < (s32)r5;
                r3 = r4 + 0x208;
                r0 = t38;
                r2 = r2 + 1;
                r12 = ((t37 == 0) ? 0 : ((t37 != 0) ? 1 : r12));
                r8 = t38 + 1;
                if (cnd_258b58) goto L_258b28;
            }
        }
    }
L_258b8c:
    return (xr.r1 = r1, r7);
L_258b94:
    t40 = *G<u32>(*G<u32>(r4 + 0x218) + 0x18);
    t41 = *G<u32>(t40 + 0x17c);
    t42 = *G<u32>(t40 + 0x180);
    *G<u32>(fr + 0) = 0;
    t43 = *G<u32>(r4 + 0x180);
    t44 = *G<u32>(r4 + 0x17c);
    t45 = ((t43 > t44) ? (((t43 > t44) ? (t43 - t44) : r2) << 0x1c) : ((t43 > t44) ? (t43 - t44) : r2));
    t46 = (s32)(r11 + (u32)((s32)(t43 - t44) >> 3)) <= (s32)(((t43 <= t44) ? 0 : ((t43 > t44) ? (t45 >> 0x1f) : t45)) + 1);
    r0 = r11 + (u32)((s32)(t43 - t44) >> 3);
    r9 = t41;
    r1 = t44;
    r5 = (u32)((s32)(t42 - t41) >> 3);
    r10 = 0;
    r2 = ((t43 <= t44) ? 0 : ((t43 > t44) ? (t45 >> 0x1f) : t45)) + 1;
    if (t46 == 0) {
    L_258be8:
        cnd_258be8 = (s32)r0 > (s32)(r2 + 2);
        r2 = r2 + 2;
        if (cnd_258be8) goto L_258be8;
    }
    *G<u32>(r4 + 0x180) = r1;
    t47 = *G<u32>(r4 + 0x178);
    r0 = t47;
    if (!((t47 == 0) || (r1 == 0))) {
        t50 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r0 = t50;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t51 = *G<u32>(fr + 0);
    t52 = *G<u32>(r4 + 0x184);
    *G<u32>(r4 + 0x178) = t51;
    *G<u32>(r4 + 0x17c) = r9;
    *G<u32>(r4 + 0x184) = (t52 & 0xc0000000) | r5;
    *G<u32>(r4 + 0x184) = (0xc0000000 & (r10 << 0x1e)) | (*G<u32>(r4 + 0x184) & 0x3fffffff);
    t54 = *G<u32>(r4 + 0x17c);
    *G<u32>(r4 + 0x180) = t54 + (r5 << 3);
    r1 = t54;
    r0 = t54 + (r5 << 3);
    r2 = r4 + 0x178;
    goto L_258aa0;
}

// 0x2595f8: machine-generated draft
// not decompiled yet: sub_1C4510, sub_1C52F0
GFUNC(0x2595f8, u32, sub_2595F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t4{}, t41{}, t42{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t8{}, t9{};
    float t59{};
    bool cnd_259830{};
    u32 fl_2596a8a{}, fl_2596a8b{};
    t1 = *G<u32>(r0 + 0x28);
    r5 = r0;
    r8 = 0;
    r3 = t1;
    r0 = 0;
    if (t1 == 0) goto L_25985c;
    t2 = *G<u32>(r5 + 8);
    t3 = *G<u32>(t2 + 0x2c);
    t4 = ((t3 != 0) ? (((t3 == 0) ? 0 : (t2 + 0x2c)) + t3) : ((t3 == 0) ? 0 : (t2 + 0x2c)));
    r0 = t4;
    r10 = 0;
    r3 = t3;
    r7 = ((t4 == 0) ? 0 : r7);
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0x28);
        r3 = t5;
        r7 = ((t5 == 0) ? r10 : ((t5 != 0) ? (t5 + (r0 + 0x28)) : r7));
        r0 = r0 + 0x28;
    }
    t8 = vcallx(r1, 2, 0x68, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    t59 = xr.s0;
    r0 = t8;
    r4 = r1;
    r6 = (r2 & 0xffffff00) | 1;
    r3 = 0;
    r14 = 0;
    f0 = t59;
    r2 = 0;
    r1 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_1C52F0(r0, r7, r5, r4);
        t10 = (u32)sub_1C4510(t9, (u32)(s32)(s8)r6, 0, 0, f0);
        t11 = xr.r1;
        r2 = 0;
        r3 = 0;
        r1 = t11;
        r14 = 0;
        r0 = t10 & 0x80000000;
        r4 = t9;
        if (!((s32)(t10 & 0x80000000) < 0)) {
            if (r4 != 0) goto L_2596dc;
            goto L_2596d8;
        }
        fl_2596a8a = r4;
        fl_2596a8b = 0;
        if (r4 != 0) {
            t14 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t18 = vcall(*G<u32>(r4 + 4), 3, r4);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r4 = r10;
L_2596d8:
    r8 = r8 | 0x80000000;
L_2596dc:
    r0 = (((s32)(r8 & 0x80000000) < (s32)0) ? r8 : (r8 & 0x80000000));
    if ((s32)(r8 & 0x80000000) < (s32)0) goto L_25985c;
    *G<u32>(r5 + 0x268) = r4;
    t19 = *G<u32>(r4 + 8);
    t20 = *G<u32>(t19 + 0x10);
    r0 = t19;
    r4 = 0;
    r7 = t20;
    r9 = (((s32)t20 > (s32)0) ? (r5 + 0x4c) : r9);
    if ((s32)t20 <= (s32)0) goto L_259848;
L_259708:
    t22 = *G<u32>(*G<u32>(r5 + 0x268) + 8);
    t23 = *G<u32>(t22 + 0x14);
    t24 = ((t23 == 0) ? r10 : ((t23 != 0) ? ((t22 + 0x14) + t23) : (t22 + 0x14)));
    r0 = t24;
    r2 = t23;
    r6 = ((t24 == 0) ? 0 : r6);
    if (t24 != 0) {
        t25 = *G<u32>((r0 + (r4 << 4)) + 0x28);
        t26 = ((t25 == 0) ? r10 : ((t25 != 0) ? (t25 + ((r0 + (r4 << 4)) + 0x28)) : r6));
        r0 = (r0 + (r4 << 4)) + 0x28;
        r1 = t25;
        r6 = t26;
    }
    t27 = *G<u32>(r6 + 0x10);
    r0 = r5;
    r1 = t27;
    if (t27 != 9) {
        if (r1 == 0xa) goto L_2597cc;
        r0 = ((r1 != 0xb) ? 0 : r0);
        if (r1 == 0xb) goto L_2597e0;
    }
L_259764:
    *G<u32>(*G<u32>(*G<u32>(r5 + 0x268) + 0x34) + (r4 << 2)) = r0;
    t30 = *G<u32>(r6 + 0x10);
    if (t30 == 9) { t31 = *G<u32>(r6 + 0x14); }
    r1 = ((t30 == 9) ? t31 : t30);
    if ((t30 == 9) && (((t30 == 9) ? t31 : t30) == 0)) goto L_2597f4;
    t32 = *G<u32>(r5 + 0x268);
    t33 = *G<u32>(r6 + 8);
    t34 = *G<u32>(t32 + 0x44);
    *G<u32>(t34 + (r4 << 2)) = r0 + t33;
    r1 = t34;
    r2 = t33;
    r0 = r0 + t33;
L_259798:
    *G<u32>(*G<u32>(*G<u32>(r5 + 0x268) + 0x24) + (r4 << 2)) = r10;
    t37 = *G<u32>(r6 + 0x10);
    r0 = 0;
    r1 = t37;
    if (t37 == 9) goto L_259804;
    if (r1 == 0xa) goto L_259814;
    if (r1 != 0xb) goto L_259830;
    goto L_259860;
L_2597cc:
    t38 = *G<u32>(r5 + 0x258);
    t41 = vcall(t38, 4, *G<u32>(*G<u32>(t38) + 0x10), r2, r3);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_259764;
L_2597e0:
    t42 = *G<u32>(r5 + 0x260);
    t45 = vcall(t42, 4, *G<u32>(*G<u32>(t42) + 0x10), r2, r3);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_259764;
L_2597f4:
    t47 = *G<u32>(*G<u32>(r5 + 0x268) + 0x44);
    *G<u32>(t47 + (r4 << 2)) = r9;
    r0 = t47;
    goto L_259798;
L_259804:
    t48 = *G<u32>(r6 + 0x14);
    r1 = t48;
    r0 = ((t48 == 0) ? (r5 + 0x270) : r0);
    goto L_259830;
L_259814:
    t49 = *G<u32>(r5 + 0x26c);
    t50 = *G<u32>(t49 + 0xbc);
    r1 = t49 + 0xbc;
    r0 = ((t50 != 0) ? (t50 + (t49 + 0xbc)) : t50);
    if (t50 == 0) goto L_259874;
L_259828:
    t51 = *G<u32>(r6 + 8);
    r1 = t51;
    r0 = r0 + t51;
L_259830:
    t53 = *G<u32>(*G<u32>(r5 + 0x268) + 0x54);
    *G<u32>(t53 + (r4 << 2)) = r0;
    cnd_259830 = (s32)(r4 + 1) < (s32)r7;
    r1 = t53;
    r4 = r4 + 1;
    if (cnd_259830) goto L_259708;
L_259848:
    t54 = *G<u32>(r5 + 0x28);
    t55 = *G<u32>(r5 + 0x268);
    *G<u32>(*G<u32>(t54 + 0xc)) = t55;
    r0 = r8;
    r5 = r5 + 0x28;
    r1 = t55;
L_25985c:
    return r0;
L_259860:
    t57 = *G<u32>(r5 + 0x26c);
    t58 = *G<u32>(t57 + 0xc0);
    r0 = ((t58 != 0) ? ((t57 + 0xc0) + t58) : (t57 + 0xc0));
    r1 = t58;
    if (t58 != 0) goto L_259828;
L_259874:
    r0 = r10;
    goto L_259828;
}

// 0x259f4c: machine-generated draft
// not decompiled yet: sub_1E1250, sub_209FA8, sub_254D2C, sub_25A904
GFUNC(0x259f4c, u32, sub_259F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t12{}, t13{}, t14{}, t15{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t5{}, t53{}, t54{}, t55{}, t56{}, t57{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t96{}, t98{}, t99{};
    float t110{}, t111{}, t112{}, t113{};
    bool cnd_25a1b4{}, cnd_25a288{}, cnd_25a2a4{}, cnd_25a330{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t2 = *G<u32>(*G<u32>(fr + 0x10) + 8);
    t5 = *G<u32>(*G<u32>(*G<u32>(fr + 0x14)) + 8);
    t7 = fcallx(t5, *G<u32>(fr + 0x14), 0x2d8, 4, t5, f0);
    t110 = xr.s0;
    r2 = 0;
    r1 = 0;
    r10 = 0;
    r0 = t7;
    r7 = t2;
    r3 = 0;
    r14 = 0;
    f0 = t110;
    if (t7 != 0) {
        t9 = *G<u32>(*G<u32>(fr + 0x10) + 8);
        t10 = *G<u32>(t9);
        t11 = *G<u32>(t9 + 4);
        t12 = *G<u32>(t9 + 8);
        t13 = *G<u32>(t9 + 0xc);
        t14 = *G<u32>(t9 + 0x10);
        t15 = *G<u32>(t9 + 0x14);
        *G<u32>(r0) = t10;
        *G<u32>(r0 + 4) = t11;
        *G<u32>(r0 + 8) = t12;
        *G<u32>(r0 + 0xc) = t13;
        *G<u32>(r0 + 0x10) = t14;
        *G<u32>(r0 + 0x14) = t15;
        *G<u32>(r0 + 0x18) = *G<u32>(t9 + 0x18);
        *G<u32>(r0 + 0x1c) = *G<u32>(t9 + 0x1c);
        *G<u32>(r0 + 0x20) = *G<u32>(t9 + 0x20);
        t19 = (u32)sub_209FA8(r0 + 0x24, t9 + 0x24, 0xe0, t13);
        t20 = *G<u32>(t9 + 0x104);
        t21 = *G<u32>(t9 + 0x108);
        t22 = *G<u32>(t9 + 0x10c);
        t23 = *G<u32>(t9 + 0x110);
        t24 = *G<u32>(t9 + 0x114);
        *G<u32>(r0 + 0x104) = t20;
        *G<u32>(r0 + 0x108) = t21;
        *G<u32>(r0 + 0x10c) = t22;
        *G<u32>(r0 + 0x110) = t23;
        *G<u32>(r0 + 0x114) = t24;
        t25 = (u32)sub_209FA8(r0 + 0x118, t9 + 0x118, 0x50, t23);
        *G<u32>(r0 + 0x168) = *G<u32>(t9 + 0x168);
        *G<u32>(fr + 0) = 0x256204;
        t27 = (u32)sub_1E1250(r0 + 0x16c, t9 + 0x16c, 0x58, 3, f0, 0.0f, *G<u32>(fr + 0));
        t28 = *G<u32>(t9 + 0x274);
        t29 = *G<u32>(t9 + 0x278);
        t30 = *G<u32>(t9 + 0x27c);
        *G<u32>(t27 + 0x108) = t28;
        *G<u32>(t27 + 0x10c) = t29;
        *G<u32>(t27 + 0x110) = t30;
        *G<u32>(t27 + 0x114) = *G<u32>(t9 + 0x280);
        *G<u32>(t27 + 0x118) = *G<u32>(t9 + 0x284);
        *G<u32>(t27 + 0x11c) = *G<u32>(t9 + 0x288);
        *G<u32>(t27 + 0x120) = *G<u32>(t9 + 0x28c);
        *G<u32>(t27 + 0x124) = *G<u32>(t9 + 0x290);
        *G<u32>(t27 + 0x128) = *G<u32>(t9 + 0x294);
        *G<u32>(t27 + 0x12c) = *G<u32>(t9 + 0x298);
        *G<u32>(t27 + 0x130) = *G<u32>(t9 + 0x29c);
        *G<u32>(t27 + 0x134) = *G<u32>(t9 + 0x2a0);
        *G<u32>(t27 + 0x138) = *G<u32>(t9 + 0x2a4);
        *G<u32>(t27 + 0x13c) = *G<u32>(t9 + 0x2a8);
        *G<u32>(t27 + 0x140) = *G<u32>(t9 + 0x2ac);
        *G<u32>(t27 + 0x144) = *G<u32>(t9 + 0x2b0);
        *G<u32>(t27 + 0x148) = *G<u32>(t9 + 0x2b4);
        *G<u32>(t27 + 0x14c) = *G<u32>(t9 + 0x2b8);
        *G<u32>(t27 + 0x150) = *G<u32>(t9 + 0x2bc);
        *G<u32>(t27 + 0x154) = *G<u32>(t9 + 0x2c0);
        *G<u32>(t27 + 0x158) = *G<u32>(t9 + 0x2c4);
        *G<u32>(t27 + 0x15c) = *G<u32>(t9 + 0x2c8);
        *G<u32>(t27 + 0x160) = *G<u32>(t9 + 0x2cc);
        *G<u32>(t27 + 0x164) = *G<u32>(t9 + 0x2d0);
        *G<u32>(t27 + 0x168) = *G<u32>(t9 + 0x2d4);
        *G<u32>(t27 - 0x160) = 0;
        *G<u32>(t27 + 0x118) = 0;
        *G<u32>(t27 + 0x124) = 0;
        *G<u32>(t27 + 0x128) = 0;
        *G<u32>(t27 + 0x108) = 0;
        *G<u32>(t27 + 0x10c) = 0;
        *G<u32>(t27 + 0x110) = 0;
        *G<u32>(t27 + 0x114) = 0;
        *G<u32>(t27 + 0x11c) = 0;
        *G<u32>(t27 - 0x15c) = 0;
        *G<u32>(t27 - 0x158) = 0;
        *G<u32>(t27 + 0x160) = 0;
        *G<u32>(t27 + 0x150) = 0;
        *G<u32>(t27 + 0x154) = 0;
        *G<u32>(t27 + 0x158) = 0;
        *G<u32>(t27 + 0x164) = 0;
        *G<u32>(t27 + 0x148) = 0;
        *G<u32>(t27 + 0x14c) = 0;
        *G<u32>(t27 + 0x138) = 0;
        *G<u32>(t27 + 0x134) = 0;
        *G<u32>(t27 + 0x15c) = 0;
        *G<u32>(t27 + 0x13c) = 0;
        *G<u32>(t27 + 0x144) = 0;
        *G<u32>(t27 + 0x140) = 0;
        t53 = *G<u32>(fr + 0x18);
        r5 = t27 + 0x108;
        r0 = 1 & ~t53;
        r4 = t9;
        r1 = t53;
        r2 = t29;
        r3 = t30;
        r6 = t27 - 0x16c;
        r14 = 0;
        if ((1 & ~t53) == 0) goto L_25a158;
        goto L_25a2c8;
    }
    t54 = *G<u32>(fr + 0xc);
    *G<u32>(t54) = 0;
    *G<u32>(t54 + 4) = r10 | 0x80000000;
    return 0;
L_25a158:
    t55 = *G<u32>(r7 + 0x290);
    *G<u32>(r6 + 0x290) = t55;
    r0 = t55;
    r8 = 0;
    if (t55 != 0) {
        t56 = *G<u32>(fr + 0x14);
        t57 = *G<u32>(r7 + 0x290);
        t60 = vcallx(t56, 2, t57 << 2, 4, *G<u32>(*G<u32>(t56) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
        t111 = xr.s0;
        r0 = t60;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t111;
        r8 = t60;
        if (t60 == 0) goto L_25a458;
        *G<u32>(r6 + 0x294) = r8 - (r6 + 0x294);
        r0 = r6 + 0x294;
        r1 = r8 - (r6 + 0x294);
    }
    t61 = *G<u32>(r7 + 0x290);
    r0 = (((s32)t61 > (s32)0) ? 0 : t61);
    r1 = 0;
    if ((s32)t61 > (s32)0) {
    L_25a1b4:
        *G<u32>(r8 + (r1 << 2)) = r0;
        t62 = *G<u32>(r7 + 0x290);
        cnd_25a1b4 = (s32)t62 > (s32)(r1 + 1);
        r2 = t62;
        r1 = r1 + 1;
        if (cnd_25a1b4) goto L_25a1b4;
    }
    t63 = *G<u32>(r7 + 0x290);
    r0 = t63;
    r9 = 0;
    if ((s32)t63 > (s32)0) {
    L_25a1d8:
        t64 = *G<u32>(r7 + 0x294);
        t65 = ((t64 == 0) ? 0 : ((t64 != 0) ? ((r7 + 0x294) + t64) : (r7 + 0x294)));
        t66 = *G<u32>(t65 + (r9 << 2));
        t67 = ((t66 == 0) ? 0 : ((t66 != 0) ? (t66 + (t65 + (r9 << 2))) : r11));
        t68 = *G<u32>(t67 + 8);
        r1 = t66;
        r0 = t68 & 0xff;
        r11 = t67;
        r4 = t67 + 8;
        switch (t68 & 0xff) {
            case 0: goto L_25a228;
            case 1: goto L_25a228;
            case 2: goto L_25a230;
            case 3: goto L_25a238;
            case 4: goto L_25a240;
        }
        goto L_25a248;
    L_25a228:
        r5 = 1;
        goto L_25a24c;
    L_25a230:
        r5 = 2;
        goto L_25a24c;
    L_25a238:
        r5 = 3;
        goto L_25a24c;
    L_25a240:
        r5 = 4;
        goto L_25a24c;
    L_25a248:
        r5 = 0;
    L_25a24c:
        t71 = *G<u32>(*G<u32>(*G<u32>(fr + 0x14)) + 8);
        t73 = fcallx(t71, *G<u32>(fr + 0x14), 0xc + (r5 << 2), 4, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t112 = xr.s0;
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t112;
        if (t73 == 0) goto L_25a458;
        t74 = *G<u32>(r11);
        t75 = *G<u32>(r11 + 4);
        t76 = *G<u32>(r11 + 8);
        t77 = *G<u32>(r11 + 0xc);
        *G<u32>(r0) = t74;
        *G<u32>(r0 + 4) = t75;
        *G<u32>(r0 + 8) = t76;
        *G<u32>(r0 + 0xc) = t77;
        r1 = t74;
        r2 = t75;
        r3 = 0;
        r12 = t77;
        if ((s32)r5 > (s32)0) {
        L_25a288:
            t78 = *G<u32>((r4 + (r3 << 2)) + 4);
            *G<u32>((r0 + (r3 << 2)) + 0xc) = t78;
            cnd_25a288 = (s32)r5 > (s32)(r3 + 1);
            r12 = r4 + (r3 << 2);
            r11 = r0 + (r3 << 2);
            r1 = t78;
            r3 = r3 + 1;
            if (cnd_25a288) goto L_25a288;
        }
        t79 = ((r0 != 0) ? (((r0 == 0) ? 0 : r0) - (r8 + (r9 << 2))) : ((r0 == 0) ? 0 : r0));
        *G<u32>(r8 + (r9 << 2)) = t79;
        t80 = *G<u32>(r7 + 0x290);
        cnd_25a2a4 = (s32)t80 > (s32)(r9 + 1);
        r1 = r8 + (r9 << 2);
        r0 = t80;
        r9 = r9 + 1;
        if (cnd_25a2a4) goto L_25a1d8;
    }
L_25a2c8:
    t81 = *G<u32>(fr + 0x18);
    r1 = t81;
    r0 = 0x20 & ~t81;
    if ((0x20 & ~t81) == 0) {
        r4 = 0;
        r5 = 0x274;
        r8 = 0;
    L_25a2e4:
        t82 = *G<u32>((r5 + (r4 << 2)) + r7);
        t83 = ((t82 != 0) ? (((r5 + (r4 << 2)) + r7) + t82) : ((r5 + (r4 << 2)) + r7));
        *G<u32>(fr + 0) = ((t82 == 0) ? r8 : t83);
        r0 = ((t82 == 0) ? r8 : t83);
        r1 = t82;
        if (((t82 == 0) ? r8 : t83) != 0) {
            t85 = (u32)sub_254D2C(fr + 0, *G<u32>(fr + 0x14), 0, 0, f0);
            r1 = 0;
            r0 = t85;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t85 == 0) goto L_25a458;
            *G<u32>((r6 + (r4 << 2)) + 0x274) = r0 - ((r6 + (r4 << 2)) + 0x274);
            r1 = (r6 + (r4 << 2)) + 0x274;
            r0 = r0 - ((r6 + (r4 << 2)) + 0x274);
        }
        cnd_25a330 = (s32)(r4 + 1) < (s32)3;
        r4 = r4 + 1;
        if (cnd_25a330) goto L_25a2e4;
    }
    t86 = *G<u32>(fr + 0x18);
    r1 = t86;
    r0 = 0x40 & ~t86;
    if ((0x40 & ~t86) == 0) {
        t87 = *G<u32>(r7 + 0x280);
        t88 = ((t87 == 0) ? 0 : ((t87 != 0) ? ((r7 + 0x280) + t87) : (r7 + 0x280)));
        *G<u32>(fr + 0) = t88;
        r1 = t87;
        r0 = t88;
        if (t88 != 0) {
            t90 = (u32)sub_254D2C(fr + 0, *G<u32>(fr + 0x14), 0, 0, f0);
            r1 = 0;
            r0 = t90;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t90 == 0) goto L_25a458;
            *G<u32>(r6 + 0x280) = r0 - (r6 + 0x280);
            r1 = r6 + 0x280;
            r0 = r0 - (r6 + 0x280);
        }
    }
    t91 = *G<u32>(fr + 0x18);
    r0 = t91;
    if ((t91 & 0x780) == 0) goto L_25a470;
    t92 = *G<u32>(r7 + 0x288);
    t93 = ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + (r7 + 0x288)) : r5)) == 0;
    r0 = t92;
    r5 = ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + (r7 + 0x288)) : r5));
    r7 = r7 + 0x288;
    if (t93 != 0) goto L_25a470;
    t96 = *G<u32>(*G<u32>(*G<u32>(fr + 0x14)) + 8);
    t98 = fcallx(t96, *G<u32>(fr + 0x14), 0xf4, 4, t96, 0.0f, 0.0f, *G<u32>(fr + 0));
    t113 = xr.s0;
    r0 = t98;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t113;
    r4 = ((t98 != 0) ? t98 : r4);
    if (t98 != 0) {
        t99 = (u32)sub_209FA8(r0, r5, 0xf4, r3);
        *G<u32>(r6 + 0x288) = r4 - (r6 + 0x288);
        *G<u32>(r4 + 0x28) = 0;
        t100 = *G<u32>(fr + 0x18);
        r2 = 0;
        r1 = t100;
        r0 = 0x100 & ~t100;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if ((0x100 & ~t100) != 0) goto L_25a470;
        t101 = *G<u32>(r5 + 0x28);
        t102 = ((t101 == 0) ? r7 : ((t101 != 0) ? (t101 + (r5 + 0x28)) : r3)) == 0;
        r0 = t101;
        r3 = ((t101 == 0) ? r7 : ((t101 != 0) ? (t101 + (r5 + 0x28)) : r3));
        r5 = r5 + 0x28;
        if (t102 != 0) goto L_25a470;
        t103 = *G<u32>(fr + 0x10);
        t105 = (u32)sub_25A904(fr + 0, t103, *G<u32>(fr + 0x14), r3, f0);
        t106 = *G<u32>(fr + 0);
        if (t106 == 0) { *G<u32>(r4 + 0x28) = r7; }
        if (t106 != 0) { *G<u32>(r4 + 0x28) = ((t106 != 0) ? (t106 - (r4 + 0x28)) : t106); }
        t107 = *G<u32>(fr + 4);
        r0 = t107 & 0x80000000;
        r1 = ((t106 != 0) ? (t106 - (r4 + 0x28)) : t106);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t107 & 0x80000000) < 0)) goto L_25a470;
    }
L_25a458:
    t108 = *G<u32>(fr + 0xc);
    *G<u32>(t108 + 4) = r10 | 0x80000000;
    *G<u32>(t108) = r6;
    return t108;
L_25a470:
    t109 = *G<u32>(fr + 0xc);
    *G<u32>(t109) = r6;
    *G<u32>(t109 + 4) = r10;
    return t109;
}

// 0x25a60c: machine-generated draft
GFUNC(0x25a60c, u32, sub_25A60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t72{}, t75{}, t9{};
    r6 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r1 + 0x28);
        t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x28)) : r4)) == 0;
        r0 = r1 + 0x28;
        r7 = 0;
        r4 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x28)) : r4));
        r1 = t1;
        if (t2 == 0) {
            t3 = *G<u32>(r4);
            r0 = ((t3 == 0) ? r7 : ((t3 != 0) ? (t3 + r4) : t3));
            if (((t3 == 0) ? r7 : ((t3 != 0) ? (t3 + r4) : t3)) != 0) {
                t4 = *G<u32>(r4);
                t5 = *G<u32>(((t4 == 0) ? r7 : ((t4 != 0) ? (t4 + r4) : t4)) + 8);
                t6 = ((t5 != 0) ? ((((t4 == 0) ? r7 : ((t4 != 0) ? (t4 + r4) : t4)) + 8) + t5) : (((t4 == 0) ? r7 : ((t4 != 0) ? (t4 + r4) : t4)) + 8));
                t9 = vcallx(r5, 3, ((t5 == 0) ? r7 : t6), *G<u32>(*G<u32>(r5) + 0xc), r3, f0, f1, 0, 0, f2, f3);
                t10 = *G<u32>(r4);
                t13 = vcall(r5, 3, ((t10 == 0) ? r7 : ((t10 != 0) ? (t10 + r4) : t10)));
                r1 = 0;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t14 = *G<u32>(r4 + 4);
            t15 = ((t14 == 0) ? r7 : ((t14 != 0) ? ((r4 + 4) + t14) : (r4 + 4)));
            r1 = t14;
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 4)) : r1)) + 8);
                t17 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 4)) : r1)) + 8;
                t20 = vcall(r5, 3, ((t16 == 0) ? r7 : ((t16 != 0) ? (t17 + t16) : t17)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t21 = *G<u32>(r4 + 4);
                t23 = ((t21 == 0) ? r7 : ((t21 != 0) ? ((r4 + 4) + t21) : (r4 + 4)));
                t25 = vcall(r5, 3, t23);
                r2 = 0;
                r1 = 0;
                r0 = t25;
                r3 = 0;
                r14 = 0;
            }
            t26 = *G<u32>(r4 + 8);
            t27 = ((t26 == 0) ? r7 : ((t26 != 0) ? ((r4 + 8) + t26) : (r4 + 8)));
            r1 = t26;
            r0 = t27;
            if (t27 != 0) {
                t28 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 8)) : r1)) + 8);
                t29 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 8)) : r1)) + 8;
                t32 = vcall(r5, 3, ((t28 == 0) ? r7 : ((t28 != 0) ? (t29 + t28) : t29)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t33 = *G<u32>(r4 + 8);
                t35 = ((t33 == 0) ? r7 : ((t33 != 0) ? ((r4 + 8) + t33) : (r4 + 8)));
                t37 = vcall(r5, 3, t35);
                r2 = 0;
                r1 = 0;
                r0 = t37;
                r3 = 0;
                r14 = 0;
            }
            t38 = *G<u32>(r4 + 0xc);
            t39 = ((t38 == 0) ? r7 : ((t38 != 0) ? ((r4 + 0xc) + t38) : (r4 + 0xc)));
            r1 = t38;
            r0 = t39;
            if (t39 != 0) {
                t40 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0xc)) : r1)) + 8);
                t41 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0xc)) : r1)) + 8;
                t44 = vcall(r5, 3, ((t40 == 0) ? r7 : ((t40 != 0) ? (t41 + t40) : t41)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t45 = *G<u32>(r4 + 0xc);
                t47 = ((t45 == 0) ? r7 : ((t45 != 0) ? ((r4 + 0xc) + t45) : (r4 + 0xc)));
                t49 = vcall(r5, 3, t47);
                r2 = 0;
                r1 = 0;
                r0 = t49;
                r3 = 0;
                r14 = 0;
            }
            t50 = *G<u32>(r4 + 0x10);
            t51 = ((t50 == 0) ? r7 : ((t50 != 0) ? ((r4 + 0x10) + t50) : (r4 + 0x10)));
            r1 = t50;
            r0 = t51;
            if (t51 != 0) {
                t52 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0x10)) : r1)) + 8);
                t53 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0x10)) : r1)) + 8;
                t56 = vcall(r5, 3, ((t52 == 0) ? r7 : ((t52 != 0) ? (t53 + t52) : t53)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t57 = *G<u32>(r4 + 0x10);
                t59 = ((t57 == 0) ? r7 : ((t57 != 0) ? ((r4 + 0x10) + t57) : (r4 + 0x10)));
                t61 = vcall(r5, 3, t59);
                r2 = 0;
                r1 = 0;
                r0 = t61;
                r3 = 0;
                r14 = 0;
            }
            t62 = *G<u32>(r4 + 0x14);
            t63 = ((t62 == 0) ? r7 : ((t62 != 0) ? ((r4 + 0x14) + t62) : (r4 + 0x14)));
            r1 = t62;
            r0 = t63;
            if (t63 != 0) {
                t64 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0x14)) : r1)) + 8);
                t65 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0x14)) : r1)) + 8;
                t68 = vcall(r5, 3, ((t64 == 0) ? r7 : ((t64 != 0) ? (t65 + t64) : t65)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t69 = *G<u32>(r4 + 0x14);
                t72 = vcall(r5, 3, ((t69 != 0) ? (t69 + (r4 + 0x14)) : r7));
                r2 = 0;
                r1 = 0;
                r0 = t72;
                r3 = 0;
                r14 = 0;
                r7 = ((t69 != 0) ? (t69 + (r4 + 0x14)) : r7);
            }
            t75 = vcall(r5, 3, r4, *G<u32>(*G<u32>(r5) + 0xc), r3);
            r1 = 0;
            r0 = t75;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return vcall(r5, 3, r6, 0, r3);
    }
    return r0;
}

// 0x25abd8: machine-generated draft
// not decompiled yet: sub_1C3568, sub_259DA0, sub_25AD3C
GFUNC(0x25abd8, u32, sub_25ABD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t33{}, t34{}, t37{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = vcallx(r3, 2, 0x58, 4, *G<u32>(*G<u32>(r3) + 8), f0);
    r5 = r3;
    r7 = r0;
    r6 = r1;
    r4 = r2;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = r4;
        t4 = (u32)sub_25AD3C(r0, r5, r7, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
        t5 = (u32)sub_259DA0(t4, r5, 0, 0, 0.0f);
        t6 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t6;
        r0 = t5 & 0x80000000;
        r14 = 0;
        r4 = t4;
        r6 = 0;
        if ((s32)(t5 & 0x80000000) < (s32)0) goto L_25ad08;
        t7 = (u32)sub_1C3568(r4, 1);
        *G<u32>(r4 + 0x28) = t7;
        t9 = (u32)sub_1C3568(r4, 2);
        *G<u32>(r4 + 0x2c) = t9;
        t11 = (u32)sub_1C3568(r4, 4);
        *G<u32>(r4 + 0x30) = t11;
        t13 = (u32)sub_1C3568(r4, 8);
        *G<u32>(r4 + 0x34) = t13;
        t15 = (u32)sub_1C3568(r4, 0x10);
        *G<u32>(r4 + 0x38) = t15;
        t17 = (u32)sub_1C3568(r4, 0x20);
        *G<u32>(r4 + 0x3c) = t17;
        t19 = (u32)sub_1C3568(r4, 0x80);
        *G<u32>(r4 + 0x40) = t19;
        t21 = (u32)sub_1C3568(r4, 0x100);
        *G<u32>(r4 + 0x44) = t21;
        t23 = (u32)sub_1C3568(r4, 0x200);
        *G<u32>(r4 + 0x48) = t23;
        t25 = (u32)sub_1C3568(r4, 0x400);
        *G<u32>(r4 + 0x4c) = t25;
        t27 = (u32)sub_1C3568(r4, 0x800);
        *G<u32>(r4 + 0x50) = t27;
        t29 = (u32)sub_1C3568(r4, 0x1000);
        t30 = xr.r1;
        *G<u32>(r4 + 0x54) = t29;
        r1 = t30;
        r0 = r4;
        r2 = 0;
        r14 = 0;
    }
    return r0;
L_25ad08:
    if (r4 != 0) {
        t33 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t34 = *G<u32>(r4 + 4);
        t37 = vcallx(t34, 3, r4, *G<u32>(*G<u32>(t34) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x25ad3c: machine-generated draft
// not decompiled yet: sub_1EB4A4
GFUNC(0x25ad3c, u32, sub_25AD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<float>(fr + 0x18);
    *G<u32>(r0) = 0x2e1bcc;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = (*G<u32>(r0 + 0x18) & 0xc0000000) & 0x3fffffff;
    *G<float>(r0 + 0x1c) = t1;
    *G<u32>(r0 + 0x24) = r3;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x54) = 0;
    t3 = *G<u32>(r2 + 0x284);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r2 + 0x284) + t3) : (r2 + 0x284)));
    *G<u32>(fr + 0) = t4;
    t5 = (u32)sub_1EB4A4(fr + 0);
    t6 = *G<u32>(t5 + 0x2c);
    t7 = *G<u32>(r2 + 0x28c);
    t8 = ((t6 == 0) ? 0 : ((t6 != 0) ? ((t5 + 0x2c) + t6) : (t5 + 0x2c)));
    t9 = *G<u32>(t8 + (t7 << 2));
    *G<u32>(r0 + 0x20) = ((t9 != 0) ? (t9 + (t8 + (t7 << 2))) : 0);
    return r0;
}

// 0x25b004: machine-generated draft
// not decompiled yet: sub_1F9968, sub_20A638, sub_20A824
GFUNC(0x25b004, u32, sub_25B004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r14{};
    float f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t13{}, t14{}, t15{}, t2{}, t5{}, t8{};
    float t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    f17 = f0;
    f18 = f1;
    f21 = f3;
    f19 = f4;
    f22 = 0.5f;
    f16 = 0.0f;
    f20 = 1.0f;
    r4 = r0;
    f0 = f2 * 40.7436637878418f;
    if (r1 != 0) {
        if (r1 == 1) goto L_25b0f8;
        if (r1 == 2) goto L_25b178;
        t1 = *G<u32>(0x2fd868);
        r0 = t1;
        if ((t1 & 1) != 0) goto L_25b264;
        goto L_25b204;
    }
    t2 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, f0, 0.0f, 0, 0, f2);
    t3 = *G<float>(fr + 4);
    *G<float>(r4) = f17 * t3;
    t4 = *G<float>(fr + 0);
    *G<float>(r4 + 0x14) = f18 * t3;
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = -(f17 * t4);
    *G<float>(r4 + 0x10) = f18 * t4;
    *G<float>(r4 + 0xc) = ((((t4 * f22) - t3 * f22) + f22) - f21) * f17;
    *G<float>(r4 + 0x1c) = ((((t4 * -0.5f) - t3 * f22) + f22) - f19) * f18;
    r1 = fr + 4;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = ((((t4 * f22) - t3 * f22) + f22) - f21) * f17;
    f1 = ((((t4 * -0.5f) - t3 * f22) + f22) - f19) * f18;
    f2 = -(f17 * t4);
    f3 = (t4 * f22) - t3 * f22;
    f4 = f18 * t4;
    goto L_25b270;
L_25b0f8:
    t5 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, f0, 0.0f, 0, 0, f2);
    t6 = *G<float>(fr + 4);
    *G<float>(r4) = f17 * t6;
    t7 = *G<float>(fr + 0);
    *G<float>(r4 + 0x14) = f18 * t6;
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = f17 * t7;
    *G<float>(r4 + 0x10) = -(f18 * t7);
    *G<float>(r4 + 0xc) = (-(t6 * f21) - t7 * f19) * f17;
    *G<float>(r4 + 0x1c) = ((t7 * f21) - t6 * f19) * f18;
    r1 = fr + 4;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (-(t6 * f21) - t7 * f19) * f17;
    f1 = ((t7 * f21) - t6 * f19) * f18;
    f2 = -(t6 * f21) - t7 * f19;
    f3 = (t7 * f21) - t6 * f19;
    f4 = f17 * t7;
    goto L_25b270;
L_25b178:
    t8 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, f0, 0.0f, 0, 0, f2);
    t9 = *G<float>(fr + 0);
    t10 = *G<float>(fr + 4);
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = -(f17 * t9);
    *G<float>(r4) = f17 * t10;
    *G<float>(r4 + 0x10) = f18 * t9;
    *G<float>(r4 + 0x14) = f18 * t10;
    t11 = (((f17 * t10) * (-f21 - f22)) - (f17 * t9) * (f19 - f22)) + f22;
    t12 = (((f18 * t9) * (-f21 - f22)) + (f18 * t10) * (f19 - f22)) + f22;
    *G<float>(r4 + 0xc) = t11;
    *G<float>(r4 + 0x1c) = t12;
    r1 = fr + 4;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t11;
    f1 = t12;
    f2 = ((f18 * t9) * (-f21 - f22)) + (f18 * t10) * (f19 - f22);
    f3 = -(f17 * t9);
    f4 = f17 * t10;
    f5 = f18 * t9;
    f6 = f17 * t9;
    f7 = ((f17 * t10) * (-f21 - f22)) - (f17 * t9) * (f19 - f22);
    goto L_25b270;
L_25b204:
    t13 = (u32)sub_20A638(0x2fd868);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r14 = 0;
    if (t13 != 0) {
        *G<float>(0x347fec) = f20;
        *G<float>(0x347ff0) = f16;
        *G<float>(0x347ff4) = f16;
        *G<float>(0x347ff8) = f16;
        *G<float>(0x347ffc) = f16;
        *G<float>(0x348000) = f20;
        *G<float>(0x348004) = f16;
        *G<float>(0x348008) = f16;
        *G<float>(0x34800c) = f16;
        *G<float>(0x348010) = f16;
        *G<float>(0x348014) = f20;
        *G<float>(0x348018) = f16;
        *G<float>(0x34801c) = f16;
        *G<float>(0x348020) = f16;
        *G<float>(0x348024) = f16;
        *G<float>(0x348028) = f20;
        r0 = 0x2fd868;
    }
L_25b264:
    t15 = (u32)sub_1F9968(r4, 0x347fec);
    r1 = 0x347fec;
    r0 = t15;
    r14 = 0;
L_25b270:
    return r4;
}

// 0x25b29c: machine-generated draft
// not decompiled yet: sub_1C5418, sub_1C5AF0
GFUNC(0x25b29c, u32, sub_25B29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_25b328{}, cnd_25b33c{}, cnd_25b618{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    *G<u32>(fr + 4) = r2;
    t1 = *G<u32>(0x2f01a8);
    *G<u32>(t1) = 0x80000015;
    *G<u32>(t1 + 4) = 0x804f02c0;
    t2 = (u32)sub_1C5418(t1 + 8, r2 + 0x20);
    t3 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t3 + 0x18;
    t4 = *G<u32>(fr + 4);
    *G<u32>(t3 + 0x18) = 0x80000014;
    *G<u32>(t3 + 0x1c) = 0x804f02c0;
    t5 = (u32)sub_1C5418(t3 + 0x20, t4 + 0x10);
    t6 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t6 + 0x18;
    t8 = *G<u32>(*G<u32>(fr + 0x24) + 0xa4);
    t9 = (((s32)(((s32)t8 > (s32)8) ? 8 : t8) > (s32)0) ? ((((s32)t8 > (s32)8) ? 8 : t8) - 1) : r8);
    *G<u32>(fr + 0) = (((s32)t8 > (s32)8) ? 8 : t8);
    r1 = 0;
    r9 = 0;
    r10 = 0x2f01a8;
    r4 = 0x804f02c0;
    r2 = 0x80000014;
    r0 = 1;
    r14 = 0x101c2;
    r7 = 0xf01d9;
    r5 = t6 + 0x18;
    r3 = (((s32)t8 > (s32)8) ? 8 : t8);
    r8 = (((s32)(((s32)t8 > (s32)8) ? 8 : t8) <= (s32)0) ? 0 : t9);
    if ((s32)(((s32)t8 > (s32)8) ? 8 : t8) > (s32)0) {
        cnd_25b328 = (u32)((s32)r3 >> 1) == 0;
        r2 = (((r3 & 1) != 0) ? 1 : 0);
        r3 = (u32)((s32)r3 >> 1);
        if (!(cnd_25b328)) {
        L_25b33c:
            t10 = (r1 | lslr(r2, (r2 << 2))) | lslr((r2 + 1), ((r2 << 2) + 4));
            cnd_25b33c = r3 != 1;
            r12 = (r2 << 2) + 4;
            r4 = r2 + 1;
            r6 = lslr(r2, (r2 << 2));
            r3 = r3 - 1;
            r1 = t10;
            r2 = r2 + 2;
            if (cnd_25b33c) goto L_25b33c;
        }
    }
    *G<u32>(r5 + 8) = r1;
    *G<u32>(r5 + 0xc) = r7;
    *G<u32>(r5) = r8;
    *G<u32>(r5 + 4) = r14;
    *G<u32>(r10) = r5 + 0x10;
    t11 = *G<u32>(fr + 0x24);
    t12 = *G<u32>(fr + 4);
    t13 = *G<u32>(t11);
    r2 = t12;
    r6 = r5 + 0x10;
    r1 = t13;
    r7 = 0xf01c0;
    if (t13 != 0) {
        t15 = *G<u32>(*G<u32>(r1 + 8) + 0xc8);
        t16 = *G<u32>(r2 + 0xb4);
        t17 = *G<u32>(r2 + 0xb0);
        t18 = (((((u32)((s32)(s16)((r0 + ((t15 & 0xff) << 1))) * (s32)(s16)((r0 + ((t16 & 0xff) << 1)))) >> 0xa) + (u32)(u8)t17) > 0xff) ? 0xff : (((u32)((s32)(s16)((r0 + ((t15 & 0xff) << 1))) * (s32)(s16)((r0 + ((t16 & 0xff) << 1)))) >> 0xa) + (u32)(u8)t17));
        t19 = (((t17 << 0x10) >> 0x18) + ((u32)((s32)(s16)((r0 + ((t15 & 0xff00) >> 7))) * (s32)(s16)((r0 + ((t16 & 0xff00) >> 7)))) >> 0xa)) > 0xff;
        t20 = ((t19 != 0) ? 0xff : (((t17 << 0x10) >> 0x18) + ((u32)((s32)(s16)((r0 + ((t15 & 0xff00) >> 7))) * (s32)(s16)((r0 + ((t16 & 0xff00) >> 7)))) >> 0xa)));
        t21 = ((t17 << 8) >> 0x18) + ((u32)((s32)(s16)((r0 + ((t15 & 0xff0000) >> 0xf))) * (s32)(s16)((r0 + ((t16 & 0xff0000) >> 0xf)))) >> 0xa);
        r1 = ((t21 > 0xff) ? 0xff : t21) | ((t18 << 0x14) | (t20 << 0xa));
        r4 = (t17 << 8) >> 0x18;
        r2 = (t18 << 0x14) | (t20 << 0xa);
        r3 = 0xff;
        r12 = 0xff;
        r14 = (t17 << 0x10) >> 0x18;
        r5 = t15 & 0xff0000;
    } else {
        t22 = *G<u32>(r2 + 0xb0);
        t23 = (((t22 << 0x18) >> 4) | (((t22 << 0x10) >> 0x18) << 0xa)) | ((t22 << 8) >> 0x18);
        r1 = t23;
        r3 = (t22 << 0x18) >> 4;
        r2 = t22 << 0x18;
        r12 = t22 << 8;
    }
    *G<u32>(r6) = r1;
    *G<u32>(r6 + 4) = r7;
    *G<u32>(r10) = r6 + 8;
    t24 = *G<u32>(fr + 0);
    r2 = r6 + 8;
    r1 = t24;
    r4 = 0;
    if ((s32)t24 > (s32)0) {
    L_25b468:
        t25 = *G<u32>(fr + 0x24);
        t26 = *G<u32>(fr + 4);
        t27 = *G<u32>(fr + 0x30);
        t28 = *G<u32>(t25 + 0x24);
        *G<u32>(fr + 0x20) = t26;
        t29 = *G<u32>(t26 + 0xb4);
        t30 = *G<u32>(t26 + 0xb8);
        t31 = *G<u32>(t26 + 0xbc);
        t33 = *G<u32>(*G<u32>(t28 + (r4 << 2)) + 8);
        t34 = *G<u32>(t33 + 0x104);
        t35 = (((u32)((s32)(s16)((1 + ((t34 & 0xff) << 1))) * (s32)(s16)((1 + ((t31 & 0xff) << 1)))) >> 0xa) << 0x14) | (((u32)((s32)(s16)((1 + ((t34 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t31 & 0xff00) >> 7)))) >> 0xa) << 0xa);
        t36 = *G<u32>(t33 + 0x100);
        t37 = *G<u32>(t33 + 0x108);
        t38 = *G<u32>(t33 + 0xfc);
        t39 = (((u32)((s32)(s16)((1 + ((t36 & 0xff) << 1))) * (s32)(s16)((1 + ((t30 & 0xff) << 1)))) >> 0xa) << 0x14) | (((u32)((s32)(s16)((1 + ((t36 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t30 & 0xff00) >> 7)))) >> 0xa) << 0xa);
        t40 = (((u32)((s32)(s16)((1 + ((t38 & 0xff) << 1))) * (s32)(s16)((1 + ((t29 & 0xff) << 1)))) >> 0xa) << 0x14) | (((u32)((s32)(s16)((1 + ((t38 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t29 & 0xff00) >> 7)))) >> 0xa) << 0xa);
        r0 = t35 | ((u32)((s32)(s16)((1 + ((t34 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t31 & 0xff0000) >> 0xf)))) >> 0xa);
        r2 = t39 | ((u32)((s32)(s16)((1 + ((t36 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t30 & 0xff0000) >> 0xf)))) >> 0xa);
        r1 = (u32)((s32)(s16)((1 + ((t38 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t29 & 0xff0000) >> 0xf))));
        r3 = 0x803f0140;
        r10 = 1 + ((t38 & 0xff) << 1);
        r11 = t37;
        r12 = t40 | ((u32)((s32)(s16)((1 + ((t38 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t29 & 0xff0000) >> 0xf)))) >> 0xa);
        r14 = (u32)((s32)(s16)((1 + ((t36 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t30 & 0xff0000) >> 0xf))));
        r9 = 1 + ((t29 & 0xff0000) >> 0xf);
        r5 = ((u32)((s32)(s16)((1 + ((t38 & 0xff) << 1))) * (s32)(s16)((1 + ((t29 & 0xff) << 1)))) >> 0xa) << 0x14;
        r6 = ((u32)((s32)(s16)((1 + ((t36 & 0xff) << 1))) * (s32)(s16)((1 + ((t30 & 0xff) << 1)))) >> 0xa) << 0x14;
        r7 = (u32)((s32)(s16)((1 + ((t38 & 0xff) << 1))) * (s32)(s16)((1 + ((t29 & 0xff) << 1))));
        r8 = 1 + ((t38 & 0xff00) >> 7);
        if (t27 != 0) {
            r14 = ((r11 << 0x18) >> 4) | (((r11 << 0x10) >> 0x18) << 0xa);
            r1 = (r11 << 8) >> 0x18;
            r5 = r11 << 8;
        } else {
            t42 = *G<u32>(*G<u32>(fr + 0x20) + 0xc0);
            t43 = (((u32)((s32)(s16)((1 + ((r11 & 0xff) << 1))) * (s32)(s16)((1 + ((t42 & 0xff) << 1)))) >> 0xa) << 0x14) | (((u32)((s32)(s16)((1 + ((r11 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t42 & 0xff00) >> 7)))) >> 0xa) << 0xa);
            r1 = (u32)((s32)(s16)((1 + ((r11 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t42 & 0xff0000) >> 0xf)))) >> 0xa;
            r5 = ((u32)((s32)(s16)((1 + ((r11 & 0xff) << 1))) * (s32)(s16)((1 + ((t42 & 0xff) << 1)))) >> 0xa) << 0x14;
            r7 = 1 + ((r11 & 0xff0000) >> 0xf);
            r14 = t43;
            r6 = (u32)((s32)(s16)((1 + ((r11 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t42 & 0xff00) >> 7))));
            r8 = r11 & 0xff0000;
        }
        *G<u32>(fr + 0x1c) = 0;
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0xc) = r3 + (r4 << 4);
        *G<u32>(fr + 0x10) = r14 | r1;
        *G<u32>(fr + 0x14) = r2;
        *G<u32>(fr + 0x18) = r12;
        t45 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), fr + 8);
        *G<u32>(0x2f01a8) = t45;
        t46 = *G<u32>(fr + 0);
        cnd_25b618 = (s32)(r4 + 1) < (s32)t46;
        r14 = 0;
        r6 = 0;
        r1 = 0;
        r3 = 0;
        r5 = 0x2f01a8;
        r7 = fr + 0x14;
        r0 = t46;
        r2 = 0;
        r4 = r4 + 1;
        if (cnd_25b618) goto L_25b468;
    }
    return r0;
}

// 0x25c2a8: machine-generated draft
// not decompiled yet: sub_1C607C
GFUNC(0x25c2a8, u32, sub_25C2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_25c758_r0{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 8);
    t3 = (((2 & ~t1) != 0) ? 0 : (((2 & ~t1) == 0) ? 1 : r6));
    t4 = (((4 & ~t1) != 0) ? 0 : (((4 & ~t1) == 0) ? 1 : r7));
    t5 = (((0x20 & ~t1) != 0) ? 0 : (((0x20 & ~t1) == 0) ? 1 : r5));
    *G<u32>(fr + 0) = (((t2 & 0xff) != 0) ? 1 : (t2 & 0xff));
    t6 = *G<u32>(r1);
    t7 = (((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + r1) : r1)) == 0) || (t5 == 0);
    r3 = 0x20;
    r4 = r1;
    r8 = 0;
    r2 = 0x20 & ~t1;
    r0 = t6;
    r9 = 0x2f0b34;
    r6 = t3;
    r7 = t4;
    r5 = t5;
    r10 = 0x2f0b38;
    r11 = 0x2f0b3c;
    r1 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + r1) : r1));
    if (t7 != 0) goto L_25c3a0;
    t8 = *G<u32>(r1 + 8);
    t9 = ((t8 == 0) ? r8 : ((t8 != 0) ? ((r1 + 8) + t8) : (r1 + 8)));
    t10 = *G<u32>(t9);
    r2 = t10;
    r0 = t9;
    if (t10 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c6f4;
    }
L_25c34c:
    t11 = *G<u8>(r0 + 8);
    t12 = *G<u32>(0x2f0b34);
    t13 = ((t11 == 0) ? (((t11 != 0) ? (t12 & 0xfdffffff) : t12) | 0x2000000) : ((t11 != 0) ? (t12 & 0xfdffffff) : t12));
    *G<u32>(r9) = t13;
    t14 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xf8ffffff) | (t14 << 0x18);
    t16 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xf8ffffff) | (t16 << 0x18);
    t18 = (u32)sub_1C607C(r0, 6);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t18;
    r14 = 0;
L_25c3a0:
    t19 = *G<u32>(r4 + 4);
    t20 = ((t19 == 0) ? r8 : ((t19 != 0) ? (t19 + (r4 + 4)) : t19)) != 0;
    t21 = ((t20 != 0) ? (r5 == 0) : (((t19 == 0) ? r8 : ((t19 != 0) ? (t19 + (r4 + 4)) : t19)) == 0));
    r1 = ((t19 == 0) ? r8 : ((t19 != 0) ? (t19 + (r4 + 4)) : t19));
    r0 = r4 + 4;
    if (t21 != 0) goto L_25c444;
    t22 = *G<u32>(r1 + 8);
    t23 = ((t22 == 0) ? r8 : ((t22 != 0) ? ((r1 + 8) + t22) : (r1 + 8)));
    t24 = *G<u32>(t23);
    r2 = t24;
    r0 = t23;
    if (t24 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c708;
    }
L_25c3ec:
    t25 = *G<u8>(r0 + 8);
    t26 = *G<u32>(r9);
    t27 = ((t25 == 0) ? (((t25 != 0) ? (t26 & 0xffdfffff) : t26) | 0x200000) : ((t25 != 0) ? (t26 & 0xffdfffff) : t26));
    *G<u32>(r9) = t27;
    t28 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xff8fffff) | ((t28 << 0x18) >> 4);
    t30 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xff8fffff) | ((t30 << 0x18) >> 4);
    t32 = (u32)sub_1C607C(r0, 5);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t32;
    r14 = 0;
L_25c444:
    t33 = *G<u32>(r4 + 8);
    t34 = ((t33 == 0) ? r8 : ((t33 != 0) ? (t33 + (r4 + 8)) : t33)) != 0;
    t35 = ((t34 != 0) ? (r5 == 0) : (((t33 == 0) ? r8 : ((t33 != 0) ? (t33 + (r4 + 8)) : t33)) == 0));
    r1 = ((t33 == 0) ? r8 : ((t33 != 0) ? (t33 + (r4 + 8)) : t33));
    r0 = r4 + 8;
    if (t35 != 0) goto L_25c4e8;
    t36 = *G<u32>(r1 + 8);
    t37 = ((t36 == 0) ? r8 : ((t36 != 0) ? ((r1 + 8) + t36) : (r1 + 8)));
    t38 = *G<u32>(t37);
    r2 = t38;
    r0 = t37;
    if (t38 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c71c;
    }
L_25c490:
    t39 = *G<u8>(r0 + 8);
    t40 = *G<u32>(r9);
    t41 = ((t39 == 0) ? (((t39 != 0) ? (t40 & 0xfffdffff) : t40) | 0x20000) : ((t39 != 0) ? (t40 & 0xfffdffff) : t40));
    *G<u32>(r9) = t41;
    t42 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xfff8ffff) | ((t42 << 0x18) >> 8);
    t44 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xfff8ffff) | ((t44 << 0x18) >> 8);
    t46 = (u32)sub_1C607C(r0, 4);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t46;
    r14 = 0;
L_25c4e8:
    t47 = *G<u32>(r4 + 0xc);
    t48 = ((t47 == 0) ? r8 : ((t47 != 0) ? (t47 + (r4 + 0xc)) : t47)) != 0;
    t49 = ((t48 != 0) ? (r6 == 0) : (((t47 == 0) ? r8 : ((t47 != 0) ? (t47 + (r4 + 0xc)) : t47)) == 0));
    r1 = ((t47 == 0) ? r8 : ((t47 != 0) ? (t47 + (r4 + 0xc)) : t47));
    r0 = r4 + 0xc;
    if (t49 != 0) goto L_25c584;
    t50 = *G<u32>(r1 + 8);
    t51 = ((t50 == 0) ? r8 : ((t50 != 0) ? ((r1 + 8) + t50) : (r1 + 8)));
    t52 = *G<u32>(t51);
    r2 = t52;
    r0 = t51;
    if (t52 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c730;
    }
L_25c534:
    t53 = *G<u8>(r0 + 8);
    t54 = *G<u32>(r9);
    t55 = ((t53 == 0) ? (((t53 != 0) ? (t54 & 0xfffffffd) : t54) | 2) : ((t53 != 0) ? (t54 & 0xfffffffd) : t54));
    *G<u32>(r9) = t55;
    t56 = *G<u32>(r1);
    *G<u32>(r10) = (t56 & 0xff) | (*G<u32>(r10) & 0xfffffff8);
    t58 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (t58 & 0xff) | (*G<u32>(r11) & 0xfffffff8);
    t60 = (u32)sub_1C607C(r0, 0);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t60;
    r14 = 0;
L_25c584:
    t61 = *G<u32>(r4 + 0x10);
    t62 = ((t61 == 0) ? r8 : ((t61 != 0) ? (t61 + (r4 + 0x10)) : t61)) != 0;
    t63 = ((t62 != 0) ? (r7 == 0) : (((t61 == 0) ? r8 : ((t61 != 0) ? (t61 + (r4 + 0x10)) : t61)) == 0));
    r1 = ((t61 == 0) ? r8 : ((t61 != 0) ? (t61 + (r4 + 0x10)) : t61));
    r0 = r4 + 0x10;
    if (t63 != 0) goto L_25c628;
    t64 = *G<u32>(r1 + 8);
    t65 = ((t64 == 0) ? r8 : ((t64 != 0) ? ((r1 + 8) + t64) : (r1 + 8)));
    t66 = *G<u32>(t65);
    r2 = t66;
    r0 = t65;
    if (t66 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c744;
    }
L_25c5d0:
    t67 = *G<u8>(r0 + 8);
    t68 = *G<u32>(r9);
    t69 = ((t67 == 0) ? (((t67 != 0) ? (t68 & 0xffffffdf) : t68) | 0x20) : ((t67 != 0) ? (t68 & 0xffffffdf) : t68));
    *G<u32>(r9) = t69;
    t70 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xffffff8f) | ((t70 << 0x18) >> 0x14);
    t72 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xffffff8f) | ((t72 << 0x18) >> 0x14);
    t74 = (u32)sub_1C607C(r0, 1);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t74;
    r14 = 0;
L_25c628:
    t75 = *G<u32>(r4 + 0x14);
    t76 = ((t75 == 0) ? r8 : ((t75 != 0) ? (t75 + (r4 + 0x14)) : r1)) != 0;
    if (t76 != 0) { t77 = *G<u32>(fr + 0); }
    t78 = ((t76 != 0) ? (((t76 != 0) ? t77 : t75) == 0) : (((t75 == 0) ? r8 : ((t75 != 0) ? (t75 + (r4 + 0x14)) : r1)) == 0));
    r0 = ((t76 != 0) ? t77 : t75);
    r1 = ((t75 == 0) ? r8 : ((t75 != 0) ? (t75 + (r4 + 0x14)) : r1));
    r4 = r4 + 0x14;
    if (t78 != 0) goto L_25c6cc;
    t79 = *G<u32>(r1 + 8);
    t80 = ((t79 == 0) ? r8 : ((t79 != 0) ? ((r1 + 8) + t79) : (r1 + 8)));
    t81 = *G<u32>(t80);
    r2 = t81;
    r0 = t80;
    if (t81 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c758;
    }
L_25c674:
    t82 = *G<u8>(r0 + 8);
    t83 = *G<u32>(r9);
    t84 = ((t82 == 0) ? (((t82 != 0) ? (t83 & 0xffffdfff) : t83) | 0x2000) : ((t82 != 0) ? (t83 & 0xffffdfff) : t83));
    *G<u32>(r9) = t84;
    t85 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xffff8fff) | ((t85 << 0x18) >> 0xc);
    t87 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xffff8fff) | ((t87 << 0x18) >> 0xc);
    t89 = (u32)sub_1C607C(r0, 3);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t89;
    r14 = 0;
L_25c6cc:
    t90 = *G<u32>(r9);
    t91 = *G<u32>(r10);
    t92 = *G<u32>(0x2f01a8);
    t93 = *G<u32>(r11);
    *G<u32>(t92) = t90;
    *G<u32>(t92 + 4) = 0x802f01d0;
    *G<u32>(t92 + 8) = t91;
    *G<u32>(t92 + 0xc) = t93;
    *G<u32>(0x2f01a8) = t92 + 0x10;
    return t90;
L_25c6f4:
    t94 = *G<u32>(r0 + 0xc);
    t95 = ((t94 == 0) ? r8 : ((t94 != 0) ? ((r0 + 0xc) + t94) : (r0 + 0xc)));
    r2 = t94;
    r0 = t95;
    goto L_25c34c;
L_25c708:
    t96 = *G<u32>(r0 + 0xc);
    t97 = ((t96 == 0) ? r8 : ((t96 != 0) ? ((r0 + 0xc) + t96) : (r0 + 0xc)));
    r2 = t96;
    r0 = t97;
    goto L_25c3ec;
L_25c71c:
    t98 = *G<u32>(r0 + 0xc);
    t99 = ((t98 == 0) ? r8 : ((t98 != 0) ? ((r0 + 0xc) + t98) : (r0 + 0xc)));
    r2 = t98;
    r0 = t99;
    goto L_25c490;
L_25c730:
    t100 = *G<u32>(r0 + 0xc);
    t101 = ((t100 == 0) ? r8 : ((t100 != 0) ? ((r0 + 0xc) + t100) : (r0 + 0xc)));
    r2 = t100;
    r0 = t101;
    goto L_25c534;
L_25c744:
    t102 = *G<u32>(r0 + 0xc);
    t103 = ((t102 == 0) ? r8 : ((t102 != 0) ? ((r0 + 0xc) + t102) : (r0 + 0xc)));
    r2 = t102;
    r0 = t103;
    goto L_25c5d0;
L_25c758:
    t104 = *G<u32>(r0 + 0xc);
    r2 = t104;
    sv_25c758_r0 = ((t104 != 0) ? (t104 + (r0 + 0xc)) : r8);
    r8 = ((t104 != 0) ? (t104 + (r0 + 0xc)) : r8);
    r0 = sv_25c758_r0;
    goto L_25c674;
}

// 0x25d060: machine-generated draft
EXTRA_RESULTS(0x25d060, 2)
GFUNC(0x25d060, u32, sub_25D060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t41{}, t42{}, t47{}, t5{}, t52{}, t53{}, t54{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t70{}, t71{}, t81{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{};
    float t12{}, t13{}, t14{}, t15{}, t19{}, t43{}, t44{}, t45{}, t46{}, t50{}, t72{}, t73{}, t74{}, t75{}, t79{};
    bool cnd_25d094{}, cnd_25d1ac{}, cnd_25d204{}, cnd_25d300{}, cnd_25d340{}, cnd_25d428{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x3c);
    r4 = r0;
    r5 = 0;
    r6 = r1;
    r8 = 1;
    r7 = 0;
    r0 = t1;
    if (t1 == 0) goto L_25d340;
    t2 = *G<u32>(r4 + 0x44);
    r0 = t2;
    if (t2 == 0) goto L_25d204;
    t5 = vcallx(r6, 2, r0 << 2, 0x20, *G<u32>(*G<u32>(r6) + 8), f0, f1);
    cnd_25d094 = ((s32)(((t5 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r1 = ((t5 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r2 = t5;
    r3 = 0;
    r0 = ((t5 == 0) ? (r5 | 0x80000000) : r5);
    r14 = 0;
    r5 = ((t5 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_25d094) goto L_25d1fc;
    t6 = *G<u32>(r4 + 0x44);
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0x1c) = r2;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = r6;
    *G<u32>(fr + 0x20) = (t6 | (*G<u32>(fr + 0x20) & 0xc0000000)) & 0x3fffffff;
    *G<u32>(r4 + 0x10) = 0;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    t10 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 8) = t10;
    t11 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0xc) = t11;
    *G<u32>(fr + 0x20) = t11 & 0xc0000000;
    r1 = fr + 0;
    r12 = fr + 0x10;
    r3 = 0;
    r0 = r4 + 0x14;
    r2 = t11 & 0xc0000000;
    if ((r4 + 0x14) != (fr + 0)) {
        t12 = *G<float>(fr + 0);
        t13 = *G<float>(fr + 4);
        t14 = *G<float>(fr + 8);
        t15 = *G<float>(fr + 0xc);
        *G<float>(fr + 4) = *G<float>(r0 + 4);
        *G<float>(fr + 8) = *G<float>(r0 + 8);
        *G<float>(fr + 0xc) = *G<float>(r0 + 0xc);
        t19 = *G<float>(r0);
        *G<float>(fr + 0) = t19;
        *G<float>(r0) = t12;
        *G<float>(r0 + 4) = t13;
        *G<float>(r0 + 8) = t14;
        *G<float>(r0 + 0xc) = t15;
        f0 = t12;
        f1 = t13;
        f2 = t14;
        f3 = t15;
        f4 = t19;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    t21 = *G<u32>(fr + 0);
    if (t21 != 0) { t22 = *G<u32>(fr + 4); }
    r0 = ((t21 != 0) ? t22 : t21);
    if (!((t21 == 0) || (((t21 != 0) ? t22 : t21) == 0))) {
        t23 = *G<u32>(fr + 0);
        t24 = *G<u32>(fr + 4);
        t27 = vcallx(t23, 3, t24, *G<u32>(*G<u32>(t23) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u32>(fr + 0x18);
    t29 = *G<u32>(fr + 0x1c);
    t30 = (((s32)(r8 + (u32)((s32)(t29 - t28) >> 2)) > (s32)1) ? (r8 + (u32)((s32)(t29 - t28) >> 2)) : (r8 + (u32)((s32)(t29 - t28) >> 2)));
    r3 = t30;
    r12 = fr + 0x10;
    r0 = t28;
    r2 = t29 - t28;
    r1 = 1;
    if ((s32)(r8 + (u32)((s32)(t29 - t28) >> 2)) > (s32)1) {
    L_25d1ac:
        t31 = *G<u32>(r0);
        if (t31 != 0) { *G<u32>(t31 + 0xc) = r7; }
        cnd_25d1ac = (s32)r3 > (s32)(r1 + 1);
        r2 = t31;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_25d1ac) goto L_25d1ac;
    }
    t32 = *G<u32>(r12 + 8);
    *G<u32>(r12 + 0xc) = t32;
    t33 = *G<u32>(r12 + 4);
    if (t33 != 0) { t34 = *G<u32>(r12 + 8); }
    r1 = ((t33 != 0) ? t34 : t32);
    r0 = r12 + 4;
    r2 = t33;
    if ((t33 == 0) || (((t33 != 0) ? t34 : t32) == 0)) goto L_25d1f8;
L_25d1e8:
    t37 = vcallx(r2, 3, r1, r2, *G<u32>(*G<u32>(r2) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t95 = xr.r1;
    r0 = t37;
    r3 = 0;
    r1 = t95;
    r2 = 0;
    r14 = 0;
L_25d1f8:
    r0 = r5;
L_25d1fc:
    return (xr.r1 = r1, r0);
L_25d204:
    t38 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = (t38 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r4 + 0x10) = r7;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    t41 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 8) = t41;
    t42 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0xc) = t42;
    *G<u32>(fr + 0x20) = t42 & 0xc0000000;
    cnd_25d204 = (r4 + 0x14) == (fr + 0);
    r0 = fr + 0;
    r2 = 0;
    r4 = r4 + 0x14;
    r1 = t42 & 0xc0000000;
    if (!(cnd_25d204)) {
        t43 = *G<float>(r4 + 4);
        t44 = *G<float>(fr + 0);
        t45 = *G<float>(fr + 4);
        t46 = *G<float>(fr + 8);
        t47 = *G<u32>(fr + 0xc);
        *G<float>(fr + 4) = t43;
        *G<float>(fr + 8) = *G<float>(r4 + 8);
        *G<float>(fr + 0xc) = *G<float>(r4 + 0xc);
        t50 = *G<float>(r4);
        *G<float>(fr + 0) = t50;
        *G<float>(r4 + 4) = t45;
        *G<float>(r4 + 8) = t46;
        *G<u32>(r4 + 0xc) = t47;
        *G<float>(r4) = t44;
        r0 = t47;
        f3 = t50;
        f0 = t44;
        r1 = r4 + 4;
        f1 = t45;
        f2 = t46;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    t52 = *G<u32>(fr + 0);
    if (t52 != 0) { t53 = *G<u32>(fr + 4); }
    r0 = ((t52 != 0) ? t53 : t52);
    if (!((t52 == 0) || (((t52 != 0) ? t53 : t52) == 0))) {
        t54 = *G<u32>(fr + 0);
        t55 = *G<u32>(fr + 4);
        t58 = vcallx(t54, 3, t55, *G<u32>(*G<u32>(t54) + 0xc), r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(fr + 0x18);
    t60 = *G<u32>(fr + 0x1c);
    t61 = (((s32)(r8 + (u32)((s32)(t60 - t59) >> 2)) > (s32)1) ? (r8 + (u32)((s32)(t60 - t59) >> 2)) : (r8 + (u32)((s32)(t60 - t59) >> 2)));
    r3 = t61;
    r12 = fr + 0x10;
    r0 = t59;
    r2 = t60 - t59;
    r1 = 1;
    if ((s32)(r8 + (u32)((s32)(t60 - t59) >> 2)) > (s32)1) {
    L_25d300:
        t62 = *G<u32>(r0);
        if (t62 != 0) { *G<u32>(t62 + 0xc) = r7; }
        cnd_25d300 = (s32)r3 > (s32)(r1 + 1);
        r2 = t62;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_25d300) goto L_25d300;
    }
    t63 = *G<u32>(r12 + 8);
    *G<u32>(r12 + 0xc) = t63;
    t64 = *G<u32>(r12 + 4);
    if (t64 != 0) { t65 = *G<u32>(r12 + 8); }
    r1 = ((t64 != 0) ? t65 : t63);
    r0 = r12 + 4;
    r2 = t64;
    if ((t64 == 0) || (((t64 != 0) ? t65 : t63) == 0)) goto L_25d1f8;
    goto L_25d1e8;
L_25d340:
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = r1;
    *G<u32>(fr + 0x18) = r7;
    t66 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0x20) = ((t66 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    t70 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 8) = t70;
    t71 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0xc) = t71;
    *G<u32>(fr + 0x20) = t71 & 0xc0000000;
    cnd_25d340 = (r4 + 0x14) == (fr + 0);
    r2 = fr + 0x10;
    r0 = fr + 0;
    r4 = r4 + 0x14;
    r1 = t71 & 0xc0000000;
    if (!(cnd_25d340)) {
        t72 = *G<float>(fr + 0);
        t73 = *G<float>(fr + 4);
        t74 = *G<float>(fr + 8);
        t75 = *G<float>(fr + 0xc);
        *G<float>(fr + 4) = *G<float>(r4 + 4);
        *G<float>(fr + 8) = *G<float>(r4 + 8);
        *G<float>(fr + 0xc) = *G<float>(r4 + 0xc);
        t79 = *G<float>(r4);
        *G<float>(fr + 0) = t79;
        *G<float>(r4) = t72;
        *G<float>(r4 + 4) = t73;
        *G<float>(r4 + 8) = t74;
        *G<float>(r4 + 0xc) = t75;
        f0 = t72;
        f1 = t73;
        f2 = t74;
        f3 = t75;
        f4 = t79;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    t81 = *G<u32>(fr + 0);
    if (t81 != 0) { t82 = *G<u32>(fr + 4); }
    r0 = ((t81 != 0) ? t82 : t81);
    if (!((t81 == 0) || (((t81 != 0) ? t82 : t81) == 0))) {
        t83 = *G<u32>(fr + 0);
        t84 = *G<u32>(fr + 4);
        t87 = vcallx(t83, 3, t84, *G<u32>(*G<u32>(t83) + 0xc), r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t88 = *G<u32>(fr + 0x18);
    t89 = *G<u32>(fr + 0x1c);
    t90 = (((s32)(r8 + (u32)((s32)(t89 - t88) >> 2)) > (s32)1) ? (r8 + (u32)((s32)(t89 - t88) >> 2)) : (r8 + (u32)((s32)(t89 - t88) >> 2)));
    r3 = t90;
    r12 = fr + 0x10;
    r0 = t88;
    r2 = t89 - t88;
    r1 = 1;
    if ((s32)(r8 + (u32)((s32)(t89 - t88) >> 2)) > (s32)1) {
    L_25d428:
        t91 = *G<u32>(r0);
        if (t91 != 0) { *G<u32>(t91 + 0xc) = r7; }
        cnd_25d428 = (s32)r3 > (s32)(r1 + 1);
        r2 = t91;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_25d428) goto L_25d428;
    }
    t92 = *G<u32>(r12 + 8);
    *G<u32>(r12 + 0xc) = t92;
    t93 = *G<u32>(r12 + 4);
    if (t93 != 0) { t94 = *G<u32>(r12 + 8); }
    r1 = ((t93 != 0) ? t94 : t92);
    r0 = r12 + 4;
    r2 = t93;
    if ((t93 == 0) || (((t93 != 0) ? t94 : t92) == 0)) goto L_25d1f8;
    goto L_25d1e8;
}

// 0x25d5b8: machine-generated draft
GFUNC(0x25d5b8, u32, sub_25D5B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t18{}, t19{}, t2{}, t20{}, t21{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t39{}, t40{}, t41{}, t42{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t75{}, t78{}, t8{}, t81{}, t82{}, t85{}, t9{};
    float t22{}, t23{}, t24{}, t43{}, t44{}, t45{};
    bool cnd_25d5b8{}, cnd_25d770{}, cnd_25d838{}, cnd_25d868{}, cnd_25d8a0{}, cnd_25d96c{};
    u32 fl_25d8b0a{}, fl_25d8b0b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x3d);
    if (t1 != 0) { t2 = *G<u32>(r0 + 8); }
    cnd_25d5b8 = (t1 == 0) || (((t1 != 0) ? t2 : r3) == 0);
    r8 = r0;
    r9 = 0;
    r3 = ((t1 != 0) ? t2 : r3);
    r0 = t1;
    if (!(cnd_25d5b8)) {
        t3 = *G<u32>(r3 + 0x28);
        r5 = t3;
        r2 = ((t3 != 0) ? 0 : r2);
        if ((s32)t3 > (s32)0) {
            r12 = *G<u32>(r3 + 0x2c);
            r10 = 0;
        L_25d5f4:
            t5 = ((r12 == 0) ? r10 : ((r12 != 0) ? ((r3 + 0x2c) + r12) : (r3 + 0x2c)));
            r0 = t5;
            if (t5 != 0) {
                t6 = *G<u32>((r0 + (r2 << 4)) + 0x28);
                t7 = ((t6 != 0) ? (((t6 == 0) ? r10 : ((r0 + (r2 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r10 : ((r0 + (r2 << 4)) + 0x28)));
                r0 = t7;
                r4 = t6;
            }
            t8 = *G<u32>(r0 + 0x10);
            r0 = t8;
            if ((s32)t8 > (s32)0) {
                t9 = *G<u32>(r1);
                t10 = *G<u32>(r8 + 0x48);
                t12 = vcallx(r1, 2, 0x2c, 4, *G<u32>(t9 + 8), f0);
                r0 = t12;
                r6 = r1;
                r7 = t10;
                r11 = 1;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r1 = 0;
                if (t12 == 0) goto L_25d8dc;
                *G<u32>(r0) = 0x2e1398;
                *G<u32>(r0 + 4) = r6;
                *G<u32>(r0 + 8) = r10;
                *G<u32>(r0 + 0xc) = r10;
                *G<u32>(r0 + 0x10) = r10;
                *G<u32>(r0 + 0x14) = (*G<u32>(r0 + 0x14) & 0xc0000000) & 0x3fffffff;
                *G<u32>(r0 + 0x18) = r10;
                *G<u32>(r0 + 0x1c) = r10;
                *G<u32>(r0 + 0x20) = r10;
                *G<u32>(r0 + 0x24) = (*G<u32>(r0 + 0x24) & 0xc0000000) & 0x3fffffff;
                *G<u32>(r0 + 0x28) = r7;
                t18 = vcall(*G<u32>(r0 + 4), 2, r5 << 2, 4);
                r4 = r0;
                r6 = r5 * r7;
                r1 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = ((t18 == 0) ? 0x80000000 : 0) & 0x80000000;
                r7 = ((t18 == 0) ? 0x80000000 : 0);
                if (!((s32)(((t18 == 0) ? 0x80000000 : 0) & 0x80000000) < 0)) {
                    t19 = *G<u32>(r4 + 4);
                    *G<u32>(fr + 4) = r1;
                    *G<u32>(fr + 8) = r1;
                    t20 = *G<u32>(fr + 0xc);
                    *G<u32>(fr + 0) = t19;
                    *G<u32>(fr + 0xc) = ((t20 & 0xc0000000) | r5) & 0x3fffffff;
                    r3 = t19;
                    r1 = ((t20 & 0xc0000000) | r5) & 0x3fffffff;
                    r0 = r4 + 8;
                    r2 = fr + 0;
                    if ((r4 + 8) != (fr + 0)) {
                        t21 = *G<u32>(r0 + 4);
                        t22 = *G<float>(fr + 4);
                        t23 = *G<float>(fr + 8);
                        t24 = *G<float>(fr + 0xc);
                        *G<u32>(fr + 4) = t21;
                        *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                        *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                        *G<u32>(fr + 0) = *G<u32>(r0);
                        *G<float>(r0 + 8) = t23;
                        *G<float>(r0 + 0xc) = t24;
                        *G<float>(r0) = u2f(r3);
                        *G<float>(r0 + 4) = t22;
                        r2 = fr + 8;
                        r1 = r0 + 8;
                        f3 = t22;
                        f2 = u2f(r3);
                        f0 = t23;
                        f1 = t24;
                    }
                    *G<u32>(fr + 8) = *G<u32>(fr + 4);
                    t29 = *G<u32>(fr + 0);
                    if (t29 != 0) { t30 = *G<u32>(fr + 4); }
                    r0 = ((t29 != 0) ? t30 : t29);
                    if (!((t29 == 0) || (((t29 != 0) ? t30 : t29) == 0))) {
                        t31 = *G<u32>(fr + 0);
                        t32 = *G<u32>(fr + 4);
                        t35 = vcallx(t31, 3, t32, *G<u32>(*G<u32>(t31) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r0 = t35;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t36 = *G<u32>(r4 + 4);
                    t39 = vcallx(t36, 2, r6 << 2, 4, *G<u32>(*G<u32>(t36) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    cnd_25d770 = ((s32)(((t39 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000) < 0);
                    r0 = ((t39 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000;
                    r1 = t39;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r7 = ((t39 == 0) ? (r7 | 0x80000000) : r7);
                    if (!(cnd_25d770)) {
                        t40 = *G<u32>(r4 + 4);
                        *G<u32>(fr + 4) = r1;
                        *G<u32>(fr + 8) = r1;
                        t41 = *G<u32>(fr + 0xc);
                        *G<u32>(fr + 0) = t40;
                        *G<u32>(fr + 0xc) = ((t41 & 0xc0000000) | r6) & 0x3fffffff;
                        r3 = t40;
                        r1 = ((t41 & 0xc0000000) | r6) & 0x3fffffff;
                        r0 = r4 + 0x18;
                        r2 = fr + 0;
                        if ((r4 + 0x18) != (fr + 0)) {
                            t42 = *G<u32>(r0 + 4);
                            t43 = *G<float>(fr + 4);
                            t44 = *G<float>(fr + 8);
                            t45 = *G<float>(fr + 0xc);
                            *G<u32>(fr + 4) = t42;
                            *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                            *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                            t48 = *G<u32>(r0);
                            *G<u32>(fr + 0) = t48;
                            *G<float>(r0) = u2f(r3);
                            *G<float>(r0 + 4) = t43;
                            *G<float>(r0 + 8) = t44;
                            *G<float>(r0 + 0xc) = t45;
                            r2 = fr + 4;
                            r1 = t48;
                            f0 = u2f(r3);
                            f1 = t43;
                            f2 = t44;
                            f3 = t45;
                        }
                        *G<u32>(fr + 8) = *G<u32>(fr + 4);
                        t50 = *G<u32>(fr + 0);
                        if (t50 != 0) { t51 = *G<u32>(fr + 4); }
                        r0 = ((t50 != 0) ? t51 : t50);
                        if (!((t50 == 0) || (((t50 != 0) ? t51 : t50) == 0))) {
                            t52 = *G<u32>(fr + 0);
                            t53 = *G<u32>(fr + 4);
                            t56 = vcallx(t52, 3, t53, *G<u32>(*G<u32>(t52) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                            r0 = t56;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        r1 = 0;
                        if ((s32)r5 > (s32)0) {
                        L_25d838:
                            t57 = *G<u32>(r4 + 0x10);
                            *G<u32>(r4 + 0x10) = t57 + 4;
                            if (t57 != 0) { *G<u32>(t57) = 0; }
                            cnd_25d838 = (s32)(r1 + 1) < (s32)r5;
                            r0 = t57;
                            r3 = 0;
                            r1 = r1 + 1;
                            r12 = t57 + 4;
                            if (cnd_25d838) goto L_25d838;
                        }
                        r1 = 0;
                        if ((s32)r6 > (s32)0) {
                        L_25d868:
                            t58 = *G<u32>(r4 + 0x20);
                            *G<u32>(r4 + 0x20) = t58 + 4;
                            if (t58 != 0) { *G<u32>(t58) = 0; }
                            cnd_25d868 = (s32)(r1 + 1) < (s32)r6;
                            r0 = t58;
                            r3 = 0;
                            r1 = r1 + 1;
                            r12 = t58 + 4;
                            if (cnd_25d868) goto L_25d868;
                        }
                    }
                }
                r0 = r7 & 0x80000000;
                if (((s32)(r7 & 0x80000000) < 0)) goto L_25d8b0;
                if (r4 != 0) goto L_25d8e4;
                goto L_25d8e0;
            }
            cnd_25d8a0 = (s32)r5 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_25d8a0) goto L_25d5f4;
            goto L_25d9a0;
        L_25d8b0:
            fl_25d8b0a = r4;
            fl_25d8b0b = 0;
            if (r4 != 0) {
                t61 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t62 = *G<u32>(r4 + 4);
                t65 = vcallx(t62, 3, r4, *G<u32>(*G<u32>(t62) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t65;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_25d8dc:
            r4 = r10;
        L_25d8e0:
            r9 = r9 | 0x80000000;
        L_25d8e4:
            r1 = r9 & 0x80000000;
            r0 = r9;
            if (((s32)(r9 & 0x80000000) < 0)) goto L_25d9a4;
            *G<u32>(fr + 0) = r4;
            *G<u8>(fr + 4) = r11;
            r5 = (r1 & 0xffffff00) | r11;
            r0 = r8 + 0x28;
            r1 = fr + 0;
            if ((r8 + 0x28) != (fr + 0)) {
                t66 = *G<u32>(r0);
                t67 = *G<u32>(fr + 4);
                *G<u32>(fr + 0) = t66;
                t68 = *G<u8>(r0 + 4);
                *G<u8>(fr + 4) = t68;
                *G<u8>(r0 + 4) = t67;
                *G<u32>(r0) = r4;
                r3 = t68;
                r1 = t67;
            }
            t69 = *G<u32>(fr + 0);
            r0 = t69;
            if (t69 != 0) {
                t70 = *G<u8>(fr + 4);
                t71 = *G<u32>(fr + 0);
                r0 = t70;
                r4 = t71;
                if (t70 != 0) {
                    t74 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    t75 = *G<u32>(r4 + 4);
                    t78 = vcallx(t75, 3, r4, *G<u32>(*G<u32>(t75) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t78;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            cnd_25d96c = (r10 == 0) || (((r10 != 0) ? (u32)(s32)(s8)r5 : r0) == 0);
            r0 = ((r10 != 0) ? (u32)(s32)(s8)r5 : r0);
            if (!(cnd_25d96c)) {
                t81 = vcallx(r10, 0, *G<u32>(*G<u32>(r10)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t82 = *G<u32>(r10 + 4);
                t85 = vcallx(t82, 3, r10, *G<u32>(*G<u32>(t82) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t85;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_25d9a0:
    r0 = r9;
L_25d9a4:
    return r0;
}

// 0x25dea4: machine-generated draft
// not decompiled yet: sub_1FF7B8
GFUNC(0x25dea4, u32, sub_25DEA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_25dea4{};
    t1 = *G<u32>(r0 + 4);
    cnd_25dea4 = t1 == (r0 + 4);
    r5 = r0;
    r4 = t1;
    r6 = r1;
    r0 = r0 + 4;
    if (!(cnd_25dea4)) {
    L_25debc:
        t2 = (u32)sub_1FF7B8(r6, r4 + 8);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_25deec;
        t3 = *G<u32>(r4);
        r4 = t3;
        r0 = r5 + 4;
        if (t3 != (r5 + 4)) goto L_25debc;
    }
    return 0;
L_25deec:
    return *G<u32>(r4 + 0x88);
}

// 0x25dfa0: machine-generated draft
GFUNC(0x25dfa0, u32, sub_25DFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(List_InsertBefore(r0, r0 + 4, r1 + 4));
}

// 0x25e414: machine-generated draft
// not decompiled yet: sub_1BF258, sub_2B9074, sub_2B9820
GFUNC(0x25e414, u32, sub_25E414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = (u32)sub_2B9820(2, r0 + 0x194, 0, 0, f0);
    t3 = (u32)sub_1BF258(0x8893, *G<u32>(r0 + 0x194), 0, 0, 0.0f);
    t4 = (u32)sub_2B9074(0x8893, 0xc, 0x2d7cd4, 0x88e4, 0.0f);
    t5 = (u32)sub_1BF258(0x8893, 0, 0, 0, 0.0f);
    t7 = (u32)sub_1BF258(0x8892, *G<u32>(r0 + 0x198), 0, 0, 0.0f);
    t8 = (u32)sub_2B9074(0x8892, 0x10, 0x2d7ce0, 0x88e4, 0.0f);
    return sub_1BF258(0x8892, 0, 0, 0, 0.0f);
}

// 0x25fa5c: machine-generated draft
// not decompiled yet: sub_20DE98, sub_25F8E4
GFUNC(0x25fa5c, u32, sub_25FA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x2e1ccc;
    *G<u32>(r0 + 0x14) = r0 + 0x14;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = r0 + 0x14;
    *G<u32>(r0 + 0x20) = r0 + 0x20;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x24) = r0 + 0x20;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    t1 = (u32)sub_25F8E4(r0);
    *G<u8>(r0 + 0xb6) = 4;
    t2 = (u32)sub_20DE98(r0 + 0xb8, 0x11);
    *G<u32>(r0 + 0xc9) = 0;
    *G<u32>(r0 + 0xcd) = 0;
    *G<u8>(r0 + 0xd1) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 1.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<u8>(r0 + 0xb4) = 0xff;
    *G<u8>(r0 + 0xb5) = 0xff;
    *G<u8>(r0 + 0xb7) = (*G<u8>(r0 + 0xb7) & 0xfe) | 1;
    return r0;
}

// 0x25fde0: machine-generated draft
// not decompiled yet: sub_1C29EC
GFUNC(0x25fde0, u32, sub_25FDE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 sv_25fde0_r0{}, t10{}, t11{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{};
    bool cnd_25feb4{};
    *G<u32>(r0) = 0x2e1d44;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x10) = r0 + 0x10;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x14) = r0 + 0x10;
    *G<u8>(r0 + 0x29) = 0;
    r6 = r0;
    r5 = r1;
    r10 = 0;
    r8 = r2;
    r12 = 0x11;
    r2 = 0;
    sv_25fde0_r0 = r1 + 8;
    r1 = r0 + 0x18;
    r0 = sv_25fde0_r0;
L_25fe24:
    *G<u8>(r1) = *G<u8>(r0);
    t2 = *G<u8>(r0 + 1);
    t3 = ((t2 != 0) ? (((t2 != 0) ? (r12 - 1) : t2) > (r2 + 1)) : (t2 > 0));
    r3 = ((t2 != 0) ? (r12 - 1) : t2);
    r2 = r2 + 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (t3 != 0) goto L_25fe24;
    *G<u8>(r1) = r10;
    t4 = *G<u16>(r5 + 0x18);
    r0 = t4;
    r7 = r5 + 0x1c;
    r4 = 0;
    if ((s32)t4 > (s32)0) {
    L_25fe5c:
        t7 = vcall(r8, 11, r7 + (r4 << 4), 1);
        t15 = xr.s3;
        t14 = xr.s2;
        t13 = xr.s1;
        t12 = xr.s0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t12;
        f1 = t13;
        f2 = t14;
        f3 = t15;
        if (t7 != 0) {
            t8 = (u32)sub_1C29EC(0xc, 4, 0, 0, f0, f1, 0, 0, f2, f3);
            t9 = xr.r1;
            if (t8 != 0) { *G<u32>(t8) = r10; }
            if (t8 != 0) { *G<u32>(t8 + 4) = r10; }
            r9 = r0;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t8;
            if (t8 != 0) {
                *G<u32>(r0 + 8) = r9;
                t10 = (u32)HAND(List_InsertBefore(r6 + 0xc, r6 + 0x10, r0));
                r3 = 0;
                r2 = r0;
                r1 = 0;
                r14 = 0;
                r0 = t10;
            }
        }
        t11 = *G<u16>(r5 + 0x18);
        cnd_25feb4 = (s32)t11 > (s32)(r4 + 1);
        r0 = t11;
        r4 = r4 + 1;
        if (cnd_25feb4) goto L_25fe5c;
    }
    return r6;
}

// 0x26013c: machine-generated draft
// not decompiled yet: sub_1BED60, sub_209FA8
GFUNC(0x26013c, u32, sub_26013C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1 + 0x28);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 4) = t2;
    t3 = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 8) = t3;
    t4 = *G<u8>(r0 + 0x696);
    r2 = t1;
    r4 = 0x2fd430;
    r5 = 0x2f01a8;
    r3 = t2;
    r1 = t3;
    r0 = t4;
    if (t4 == 2) goto L_2601a0;
    *G<u32>(r4 + 0xd0) = r2;
    *G<u32>(r4 + 0xe8) = r3;
    *G<u32>(r4 + 0xf0) = r1;
    t6 = (u32)sub_209FA8(*G<u32>(r5), 0x2fd4f0, 0x58, r3);
    t7 = *G<u32>(r5);
    *G<u32>(r5) = t7 + 0x58;
    r4 = r4 + 0xe8;
    r2 = 0;
    r1 = 0;
    r0 = t7 + 0x58;
    r3 = 0;
    r14 = 0;
L_260198:
    return r0;
L_2601a0:
    t8 = (u32)sub_1BED60(0x2fd500);
    t9 = (u32)sub_1BED60(fr + 0);
    r6 = 0x2fd4f0;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t8;
    if (t8 == t9) {
        t10 = (u32)sub_1BED60(r6 + 0x28);
        t11 = (u32)sub_1BED60(fr + 4);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = t10;
        if (t10 == t11) {
            t12 = (u32)sub_1BED60(r6 + 0x30);
            t13 = (u32)sub_1BED60(fr + 8);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r7 = t12;
            if (t12 == t13) goto L_260198;
        }
    }
    t14 = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xd0) = t14;
    *G<u32>(r4 + 0xe8) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xf0) = *G<u32>(fr + 8);
    t17 = *G<u32>(r5);
    *G<u32>(t17) = t14;
    *G<u32>(t17 + 4) = 0xf00db;
    *G<u32>(t17 + 8) = *G<u32>(r6 + 0x28);
    *G<u32>(t17 + 0xc) = 0xf00f3;
    *G<u32>(t17 + 0x10) = *G<u32>(r6 + 0x30);
    *G<u32>(t17 + 0x14) = 0xf00fd;
    *G<u32>(r5) = t17 + 0x18;
    return 0xf00fd;
}

// 0x260270: machine-generated draft
// not decompiled yet: sub_1BED60, sub_209FA8
GFUNC(0x260270, u32, sub_260270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1 + 0x28);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 4) = t2;
    t3 = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 8) = t3;
    t4 = *G<u8>(r0 + 0x696);
    r2 = t1;
    r6 = 0x2f01a8;
    r4 = 0x2fd530;
    r3 = t2;
    r1 = t3;
    r0 = t4;
    if (t4 == 3) goto L_2602e0;
    *G<u32>(r4 + 0x28) = r2;
    *G<u32>(r4 + 0x40) = r2;
    *G<u32>(r4 + 0x58) = r2;
    *G<u32>(r4 + 0x70) = r3;
    *G<u32>(r4 + 0x78) = r1;
    t6 = (u32)sub_209FA8(*G<u32>(r6), r4 + 0x18, 0x88, r3);
    t7 = *G<u32>(r6);
    *G<u32>(r6) = t7 + 0x88;
    r0 = t7 + 0x88;
    r4 = r4 + 0x70;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2602d8:
    return r0;
L_2602e0:
    t8 = (u32)sub_1BED60(0x2fd558);
    t9 = (u32)sub_1BED60(fr + 0);
    r5 = 0x2fd548;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t8;
    if (t8 == t9) {
        t10 = (u32)sub_1BED60(r5 + 0x58);
        t11 = (u32)sub_1BED60(fr + 4);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = t10;
        if (t10 == t11) {
            t12 = (u32)sub_1BED60(r5 + 0x60);
            t13 = (u32)sub_1BED60(fr + 8);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r7 = t12;
            if (t12 == t13) goto L_2602d8;
        }
    }
    t14 = *G<u32>(fr + 0);
    *G<u32>(0x2fd558) = t14;
    *G<u32>(r4 + 0x40) = t14;
    *G<u32>(r4 + 0x58) = t14;
    *G<u32>(r4 + 0x70) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x78) = *G<u32>(fr + 8);
    t17 = *G<u32>(r6);
    *G<u32>(t17 + 4) = 0xf00cb;
    *G<u32>(t17) = t14;
    *G<u32>(t17 + 8) = *G<u32>(r5 + 0x28);
    *G<u32>(t17 + 0xc) = 0xf00d3;
    *G<u32>(t17 + 0x10) = *G<u32>(r5 + 0x40);
    *G<u32>(t17 + 0x14) = 0xf00db;
    *G<u32>(t17 + 0x18) = *G<u32>(r5 + 0x58);
    *G<u32>(t17 + 0x1c) = 0xf00f3;
    *G<u32>(t17 + 0x20) = *G<u32>(r5 + 0x60);
    *G<u32>(t17 + 0x24) = 0xf00fd;
    *G<u32>(r6) = t17 + 0x28;
    return t17 + 0x20;
}

// 0x2603e8: machine-generated draft
// not decompiled yet: sub_2A85E0
GFUNC(0x2603e8, u32, sub_2603E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t55{}, t56{}, t57{}, t58{};
    bool cnd_260500{}, cnd_260530{}, cnd_26055c{}, cnd_2605e4{};
    const Frame fr(352);   // 352 bytes of locals
    *G<u32>(fr + 0x78) = 0;
    t1 = *G<u32>(0x2d7db8);
    t2 = *G<u32>(0x2d7dbc);
    t3 = *G<u32>(0x2d7dc0);
    t4 = *G<u32>(0x2d7dc4);
    t5 = *G<u32>(0x2d7dc8);
    t6 = *G<u32>(0x2d7dcc);
    t7 = *G<u32>(0x2d7dd0);
    t8 = *G<u32>(0x2d7dd4);
    *G<u32>(fr + 0x10) = t1;
    *G<u32>(fr + 0x14) = t2;
    *G<u32>(fr + 0x18) = t3;
    *G<u32>(fr + 0x1c) = t4;
    *G<u32>(fr + 0x20) = t5;
    *G<u32>(fr + 0x24) = t6;
    *G<u32>(fr + 0x28) = t7;
    *G<u32>(fr + 0x2c) = t8;
    t9 = *G<u32>(0x2d7dd8);
    t10 = *G<u32>(0x2d7ddc);
    t11 = *G<u32>(0x2d7de0);
    t12 = *G<u32>(0x2d7de4);
    t13 = *G<u32>(0x2d7de8);
    t14 = *G<u32>(0x2d7dec);
    t15 = *G<u32>(0x2d7df0);
    t16 = *G<u32>(0x2d7df4);
    *G<u32>(fr + 0x80) = t9;
    *G<u32>(fr + 0x84) = t10;
    *G<u32>(fr + 0x88) = t11;
    *G<u32>(fr + 0x8c) = t12;
    *G<u32>(fr + 0x90) = t13;
    *G<u32>(fr + 0x94) = t14;
    *G<u32>(fr + 0x98) = t15;
    *G<u32>(fr + 0x9c) = t16;
    t17 = *G<u32>(0x2d7df8);
    t18 = *G<u32>(0x2d7dfc);
    t19 = *G<u32>(0x2d7e00);
    t20 = *G<u32>(0x2d7e04);
    t21 = *G<u32>(0x2d7e08);
    t22 = *G<u32>(0x2d7e0c);
    t23 = *G<u32>(0x2d7e10);
    t24 = *G<u32>(0x2d7e14);
    *G<u32>(fr + 0x30) = t17;
    *G<u32>(fr + 0x34) = t18;
    *G<u32>(fr + 0x38) = t19;
    *G<u32>(fr + 0x3c) = t20;
    *G<u32>(fr + 0x40) = t21;
    *G<u32>(fr + 0x44) = t22;
    *G<u32>(fr + 0x48) = t23;
    *G<u32>(fr + 0x4c) = t24;
    t25 = *G<u32>(0x2d7e18);
    t26 = *G<u32>(0x2d7e1c);
    *G<u32>(fr + 0x50) = t25;
    *G<u32>(fr + 0x54) = t26;
    t27 = *G<u32>(0x2d7e20);
    t28 = *G<u32>(0x2d7e24);
    t29 = *G<u32>(0x2d7e28);
    t30 = *G<u32>(0x2d7e2c);
    t31 = *G<u32>(0x2d7e30);
    t32 = *G<u32>(0x2d7e34);
    t33 = *G<u32>(0x2d7e38);
    t34 = *G<u32>(0x2d7e3c);
    *G<u32>(fr + 0x58) = t27;
    *G<u32>(fr + 0x5c) = t28;
    *G<u32>(fr + 0x60) = t29;
    *G<u32>(fr + 0x64) = t30;
    *G<u32>(fr + 0x68) = t31;
    *G<u32>(fr + 0x6c) = t32;
    *G<u32>(fr + 0x70) = t33;
    *G<u32>(fr + 0x74) = t34;
    t35 = *G<u32>(0x2d7e40);
    t36 = *G<u32>(0x2d7e44);
    t37 = *G<u32>(0x2d7e48);
    *G<u32>(fr + 0xb8) = t35;
    *G<u32>(fr + 0xbc) = t36;
    *G<u32>(fr + 0xc0) = t37;
    t38 = *G<u32>(0x2d7e4c);
    t39 = *G<u32>(0x2d7e50);
    t40 = *G<u32>(0x2d7e54);
    t41 = *G<u32>(0x2d7e58);
    t42 = *G<u32>(0x2d7e5c);
    t43 = *G<u32>(0x2d7e60);
    *G<u32>(fr + 0xa0) = t38;
    *G<u32>(fr + 0xa4) = t39;
    *G<u32>(fr + 0xa8) = t40;
    *G<u32>(fr + 0xac) = t41;
    *G<u32>(fr + 0xb0) = t42;
    *G<u32>(fr + 0xb4) = t43;
    t44 = *G<u32>(r1 + 0x30);
    *G<u32>(fr + 4) = ((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d));
    t45 = ((((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d)) > 0) ? (6 - ((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d))) : ((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d)));
    if (((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d)) > 0) { *G<u32>(fr + 0x7c) = t45; }
    r5 = r1;
    r0 = t45;
    r9 = fr + 0x58;
    r2 = 6;
    r3 = t40;
    r4 = 0;
    r6 = t42;
    r7 = t32;
    r8 = t33;
    r12 = t43;
    r1 = fr + 0xa0;
    if (((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d)) > 0) {
    L_2604a0:
        t46 = (u32)sub_2A85E0(r5);
        t47 = *G<u32>((t46 + ((r4 + (r4 << 1)) << 2)) + 8);
        t48 = *G<u32>((r5 + ((t47 & 0xf) << 2)) + 0x10);
        *G<u32>(fr + 0xd8) = *G<u32>((r5 + ((t47 & 0xf0) >> 2)) + 0x10);
        r0 = *G<u32>(fr + 0x7c) + r4;
        r1 = r5 + ((t47 & 0xf) << 2);
        r2 = 0;
        r3 = 0;
        r14 = t48;
        r6 = t46 + ((r4 + (r4 << 1)) << 2);
        if (r4 == 0) {
            t51 = *G<u32>(r6);
            r1 = t51;
            r2 = t51 & 0xf;
            if ((t51 & 0xf) != 4) {
                r2 = (r1 << 0x18) >> 0x1c;
                if (((r1 << 0x18) >> 0x1c) != 4) {
                    cnd_260500 = ((r1 << 0x14) >> 0x1c) != 4;
                    r1 = (r1 << 0x14) >> 0x1c;
                    if (cnd_260500) goto L_260540;
                }
            }
            t52 = *G<u32>(r6 + 4);
            r1 = t52;
            r2 = t52 & 0xf;
            if ((t52 & 0xf) == 4) goto L_2605a0;
            r2 = (r1 << 0x18) >> 0x1c;
            if (((r1 << 0x18) >> 0x1c) == 4) goto L_2605a0;
            cnd_260530 = ((r1 << 0x14) >> 0x1c) == 4;
            r1 = (r1 << 0x14) >> 0x1c;
            if (cnd_260530) goto L_2605a0;
        L_260540:
            r2 = 1;
            if ((s32)r0 >= (s32)1) {
                r9 = 0x2d7d98;
                r10 = 0xeef0eef;
                r3 = 0x2f01a8;
                r11 = fr + 0xa0;
            L_26055c:
                t53 = *G<u32>(r3);
                *G<u32>(t53) = r10;
                t54 = *G<u32>(r11 + (r2 << 2));
                *G<u32>(t53 + 4) = (t54 | 0x80000000) | 0x4f0000;
                t55 = *G<float>(r9 + 0xcc);
                t56 = *G<float>(r9 + 0xd0);
                t57 = *G<float>(r9 + 0xd4);
                t58 = *G<float>(r9 + 0xd8);
                *G<float>(t53 + 8) = t55;
                *G<float>(t53 + 0xc) = t56;
                *G<float>(t53 + 0x10) = t57;
                *G<float>(t53 + 0x14) = t58;
                *G<u32>(r3) = t53 + 0x18;
                cnd_26055c = (s32)(r2 + 1) <= (s32)r0;
                r1 = r9 + 0xcc;
                r7 = (t54 | 0x80000000) | 0x4f0000;
                r12 = t53 + 8;
                r8 = t53 + 0x18;
                r2 = r2 + 1;
                f0 = t55;
                f1 = t56;
                f2 = t57;
                f3 = t58;
                if (cnd_26055c) goto L_26055c;
            }
            r0 = 0;
            goto L_2605e4;
        }
    L_2605a0:
        r1 = r4 - 1;
        if ((r4 - 1) <= 3) {
            t59 = *G<u32>(r6);
            t60 = *G<u32>(r6 + 4);
            t61 = (((t60 & 0x40000000) != 0) ? 1 : (((t59 & 0x40000000) != 0) ? 1 : (t59 & 0x40000000)));
            t62 = lslr((((t59 & 0x40000000) != 0) ? 1 : (t59 & 0x40000000)), (r0 + 7)) | lslr((((t60 & 0x40000000) == 0) ? 0 : t61), (r0 + 0xb));
            t63 = *G<u32>(fr + 0x78);
            *G<u32>(fr + 0x78) = t63 | t62;
            r2 = t62;
            r1 = t63 | t62;
            r3 = r0 + 0xb;
        }
    L_2605e4:
        t64 = *G<u32>(r6);
        t65 = *G<u32>(r6 + 4);
        *G<u32>(fr + 0x108) = 0xf;
        *G<u32>(fr + 0xd4) = 0xf;
        *G<u32>(fr + 0xc4) = 0xf;
        t66 = *G<u32>(fr + 0xd8);
        *G<u32>(fr + 0x11c) = 0xf;
        *G<u32>(fr + 0xd8) = 0xf;
        *G<u32>(fr + 0xcc) = 3;
        *G<u32>(fr + 0x10c) = 0xf;
        *G<u32>(fr + 0x114) = 0xf;
        *G<u32>(fr + 0xf8) = 0xf;
        *G<u32>(fr + 0xfc) = 0xf;
        t67 = *G<u32>((fr + 0x10) + ((t64 & 0xf) << 2));
        t68 = *G<u32>((fr + 0x10) + ((t65 & 0xf) << 2));
        t69 = *G<u32>((fr + 0xa0) + (r0 << 2));
        t71 = *G<u32>((fr + 0x10) + ((*G<u32>(fr + 0x108) & (t64 >> 8)) << 2));
        t73 = *G<u32>((fr + 0x30) + ((*G<u32>(fr + 0xd4) & (t64 >> 0x14)) << 2));
        t75 = *G<u32>((fr + 0x10) + ((*G<u32>(fr + 0xc4) & (t64 >> 4)) << 2));
        t76 = *G<u32>(fr + 0x11c);
        t77 = *G<u32>((fr + 0x30) + ((0xf & (t64 >> 0x10)) << 2));
        t78 = *G<u32>((fr + 0x30) + ((t76 & (t64 >> 0xc)) << 2));
        t80 = *G<u32>((fr + 0x58) + ((*G<u32>(fr + 0xd8) & (t65 >> 0xc)) << 2));
        t83 = (((t71 << 8) | (t68 << 0x10)) | (t67 | (t75 << 4))) | (*G<u32>((fr + 0x10) + ((*G<u32>(fr + 0x10c) & (t65 >> 4)) << 2)) << 0x14);
        t84 = *G<u32>((fr + 0x58) + ((0xf & (t65 >> 0x10)) << 2));
        t85 = *G<u32>(fr + 0x114);
        t86 = (((t73 << 8) | (t80 << 0xc)) | (t78 | (t77 << 4))) | (t84 << 0x10);
        t87 = *G<u32>((fr + 0x10) + ((t85 & (t65 >> 8)) << 2));
        t88 = *G<u32>((fr + 0x58) + ((0xf & (t65 >> 0x14)) << 2));
        t90 = *G<u32>((fr + 0x80) + ((*G<u32>(fr + 0xf8) & (t64 >> 0x18)) << 2));
        t92 = *G<u32>((fr + 0x80) + ((*G<u32>(fr + 0xfc) & (t65 >> 0x18)) << 2));
        t93 = *G<u32>((fr + 0xb8) + ((3 & (t65 >> 0x1c)) << 2));
        t95 = *G<u32>((fr + 0xb8) + ((*G<u32>(fr + 0xcc) & (t64 >> 0x1c)) << 2));
        t96 = *G<u32>(0x2f01a8);
        *G<u32>(t96 + 4) = (t69 | 0x80000000) | 0x4f0000;
        *G<u32>(t96) = t83 | (t87 << 0x18);
        *G<u32>(t96 + 8) = t86 | (t88 << 0x14);
        *G<u32>(t96 + 0xc) = t90 | (t92 << 0x10);
        *G<float>(t96 + 0x10) = u2f(((r14 & 0xffffff) | ((t66 >> 0x18) << 0x18)));
        *G<u32>(t96 + 0x14) = t95 | (t93 << 0x10);
        *G<u32>(0x2f01a8) = t96 + 0x18;
        t97 = *G<u32>(fr + 4);
        cnd_2605e4 = (r4 + 1) < t97;
        r2 = t95 | (t93 << 0x10);
        r3 = t96 + 0x18;
        r1 = t96;
        r7 = t96 + 8;
        r12 = t83 | (t87 << 0x18);
        r6 = t90 | (t92 << 0x10);
        f0 = u2f(((r14 & 0xffffff) | ((t66 >> 0x18) << 0x18)));
        r8 = t83;
        r10 = fr + 0x58;
        r11 = 0xf;
        r0 = t97;
        r9 = (t69 | 0x80000000) | 0x4f0000;
        r4 = r4 + 1;
        r14 = 3;
        if (cnd_2605e4) goto L_2604a0;
    }
    t98 = *G<u32>(r5 + 0x10);
    t99 = *G<u32>(0x2f01a8);
    *G<u32>(t99 + 4) = 0xf00fd;
    *G<u32>(t99) = (t98 & 0xffffff) | ((t98 >> 0x18) << 0x18);
    t100 = *G<u32>(fr + 0x78);
    *G<u32>(t99 + 8) = t100;
    *G<u32>(t99 + 0xc) = 0x200e0;
    *G<u32>(0x2f01a8) = t99 + 0x10;
    return t100;
}

// 0x260ac4: machine-generated draft
GFUNC(0x260ac4, u32, sub_260AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0d2c) = r0;
    return r0;
}

// 0x260bc8: machine-generated draft
// not decompiled yet: sub_1D7BF8, sub_1FCFB0, sub_25DFA0, sub_25FDE0
GFUNC(0x260bc8, u32, sub_260BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t37{};
    bool cnd_260cc8{}, cnd_260d00{}, cnd_260e24{};
    u32 fl_260c30a{}, fl_260c30b{}, fl_260c48a{}, fl_260c48b{}, fl_260cb0a{}, fl_260cb0b{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_1FCFB0(r1, 0x54594c43, 0x2020000, 1);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = r2;
    t2 = *G<u16>(r1 + 6);
    t3 = *G<u16>(r1 + 0x10);
    r6 = r1;
    r4 = t2 + r1;
    r11 = r0;
    r2 = 0;
    r3 = 1;
    r14 = 0;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r5 = 0;
    r10 = (((s32)t3 > (s32)0) ? 0x316c7874 : r10);
    r1 = t3;
    r0 = 0;
    if ((s32)t3 > (s32)0) {
    L_260c30:
        t4 = *G<u32>(r4);
        if (t4 == r10) { *G<u32>(fr + 0x10) = r4; }
        fl_260c30a = t4;
        fl_260c30b = r10;
        r1 = t4;
        r0 = t4 - r10;
        if (t4 != r10) {
            if ((s32)fl_260c30a < (s32)fl_260c30b) {
                if (r1 == 0x31647375) { *G<u32>(r8 + 0xb0) = r4; }
                fl_260c48a = r1;
                fl_260c48b = 0x31647375;
                r0 = 0x31647375;
                r2 = r1 - 0x31647375;
                if (r1 == 0x31647375) goto L_260e24;
                if ((s32)fl_260c48a < (s32)fl_260c48b) {
                    t5 = (((0xce9c9690 + r1) != 0) ? ((((0xce9c9690 + r1) != 0) ? ((0xce9c9690 + r1) - 0x10400) : (0xce9c9690 + r1)) - 0xf2) : (((0xce9c9690 + r1) != 0) ? ((0xce9c9690 + r1) - 0x10400) : (0xce9c9690 + r1)));
                    t6 = ((0xce9c9690 + r1) != 0) && ((((0xce9c9690 + r1) != 0) ? ((0xce9c9690 + r1) - 0x10400) : (0xce9c9690 + r1)) != 0xf2);
                    t7 = ((t6 != 0) ? (t5 != 0x15) : (((0xce9c9690 + r1) != 0) && ((((0xce9c9690 + r1) != 0) ? ((0xce9c9690 + r1) - 0x10400) : (0xce9c9690 + r1)) != 0xf2)));
                    r0 = t5;
                    if (t7 != 0) goto L_260e24;
                    goto L_260d20;
                }
                if ((r2 - 0xed00) == 0xfb) { t8 = *G<u32>(r9 + 0xc); }
                r0 = r2 - 0xedfb;
                r8 = (((r2 - 0xed00) == 0xfb) ? r9 : r8);
                r9 = (((r2 - 0xed00) == 0xfb) ? t8 : r9);
                if ((r2 - 0xed00) == 0xfb) goto L_260e24;
                r1 = r0 - 0x10f7;
                r7 = (((r0 - 0x1000) == 0xf7) ? (r7 - 1) : r7);
                if ((r0 - 0x1000) == 0xf7) goto L_260e24;
                if ((0xfff90401 + r1) == 0) { *G<u32>(fr + 0x14) = r4; }
                r0 = 0xfff90401 + r1;
                goto L_260e24;
            }
            fl_260cb0a = r0;
            fl_260cb0b = 0x6f9f3;
            r2 = 0x6f9f3;
            r3 = r0 - 0x6f9f3;
            r7 = ((r0 == 0x6f9f3) ? (r7 + 1) : r7);
            if (r0 == 0x6f9f3) goto L_260e24;
            if ((s32)fl_260cb0a < (s32)fl_260cb0b) {
                cnd_260cc8 = (r0 - 0x1e800) == 0xfc;
                r0 = r0 - 0x1e8fc;
                if (cnd_260cc8) goto L_260d20;
                r1 = r0 - 0x210f7;
                if ((r0 - 0x21000) == 0xf7) goto L_260d70;
                r0 = 0xfffd10f7 + r1;
                r9 = (((0xfffd10f7 + r1) == 0) ? r8 : r9);
                goto L_260e24;
            }
            if ((r3 - 0xef00) == 6) { *G<u32>(fr + 0x18) = r4; }
            r0 = r3 - 0xef06;
            if ((r3 - 0xef00) == 6) goto L_260e24;
            cnd_260d00 = (r0 - 0x1700) == 7;
            r0 = r0 - 0x1707;
            if (!(cnd_260d00)) {
                if (r0 != 0xf8) goto L_260e24;
                t9 = *G<u32>(r4 + 0xc);
                t10 = *G<u32>(r4 + 0x10);
                *G<u32>(r11 + 0x18) = t9;
                *G<u32>(r11 + 0x1c) = t10;
                r0 = t9;
                r1 = t10;
                goto L_260e24;
            }
        L_260d20:
            t13 = vcall(r11, 16, r1, r4, fr + 0x10);
            *G<u32>(fr + 0) = t13;
            r0 = t13;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t13 == 0) goto L_260e24;
            t14 = *G<u32>(r11 + 0x10);
            if (t14 == 0) { t15 = *G<u32>(fr + 0); }
            if (t14 == 0) { *G<u32>(r11 + 0x10) = ((t14 == 0) ? t15 : t14); }
            r0 = ((t14 == 0) ? t15 : t14);
            if (r9 != 0) {
                t17 = (u32)sub_1D7BF8(r9, *G<u32>(fr + 0));
                r1 = 0;
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r8 = *G<u32>(fr + 0);
            goto L_260e24;
        L_260d70:
            t19 = *G<u32>(fr + 8);
            r0 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r11 + 0x14);
                r0 = t20;
                if (t20 == 0) goto L_260e24;
                if (r7 == 1) goto L_260ddc;
                goto L_260e24;
            }
            *G<u32>(fr + 8) = 1;
            t21 = *G<u32>(0x2f0d2c);
            t24 = vcallx(t21, 2, 0xc, 4, *G<u32>(*G<u32>(t21) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t24 != 0) {
                *G<u32>(r0 + 4) = r0 + 4;
                *G<u32>(r0) = 0;
                *G<u32>(r0 + 8) = r0 + 4;
                r1 = r0 + 4;
                r2 = 0;
            }
            *G<u32>(r11 + 0x14) = r0;
            goto L_260e24;
        L_260ddc:
            *G<u32>(fr + 0) = r4;
            *G<u32>(fr + 4) = *G<u32>(r11 + 0x10);
            t26 = *G<u32>(0x2f0d2c);
            t29 = vcallx(t26, 2, 0x2c, 4, *G<u32>(*G<u32>(t26) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t37 = xr.s0;
            r0 = t29;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t37;
            if (t29 != 0) {
                t30 = *G<u32>(fr + 0);
                t32 = (u32)sub_25FDE0(r0, t30, *G<u32>(fr + 4), 0, f0);
                if (t32 != 0) { t33 = *G<u32>(r11 + 0x14); }
                if (t32 != 0) { t34 = (u32)sub_25DFA0(((t32 != 0) ? t33 : t32), t32); }
                r1 = t32;
                r2 = 0;
                r0 = ((t32 != 0) ? t34 : ((t32 != 0) ? t33 : t32));
                r3 = 0;
                r14 = 0;
            }
        }
    L_260e24:
        t35 = *G<u32>(r4 + 4);
        t36 = *G<u16>(r6 + 0x10);
        cnd_260e24 = (s32)t36 > (s32)(r5 + 1);
        r0 = t36;
        r5 = r5 + 1;
        r4 = r4 + t35;
        if (cnd_260e24) goto L_260c30;
    }
    return 1;
}

// 0x260f8c: machine-generated draft
// not decompiled yet: sub_207734, sub_25DFB0
GFUNC(0x260f8c, u32, sub_260F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t25{}, t6{}, t7{}, t8{};
    bool cnd_261014{};
    *G<u32>(r0) = 0x2e1d70;
    t1 = *G<u32>(r0 + 0x14);
    r6 = r0;
    r7 = 0x2f0d2c;
    r4 = t1;
    r0 = 0x2e1d70;
    if (t1 != 0) {
        t2 = (u32)sub_25DFB0(r4, 0, 0, 0, f0, f1);
        t6 = vcall(*G<u32>(r7), 3, r4);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r6 + 0x10);
    r4 = t7;
    if (t7 != 0) {
        t8 = *G<u8>(r4 + 0xb7);
        r0 = t8;
        if ((t8 & 8) == 0) {
            t11 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t15 = vcall(*G<u32>(r7), 3, r4);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t16 = *G<u32>(r6 + 8);
    r4 = t16;
    r0 = r6 + 8;
    if (t16 != (r6 + 8)) {
    L_261014:
        t17 = *G<u32>(r4);
        t18 = (u32)sub_207734(r6 + 4, r4);
        cnd_261014 = r4 == 4;
        r5 = r4 - 4;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t17;
        if (!(cnd_261014)) {
            t21 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t25 = vcall(*G<u32>(r7), 3, r5);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r6 + 8;
        if (r4 != (r6 + 8)) goto L_261014;
    }
    return r6;
}

// 0x26154c: machine-generated draft
// not decompiled yet: sub_26222C, sub_262420, sub_262448, sub_262698
GFUNC(0x26154c, u32, sub_26154C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t16{}, t18{}, t19{}, t2{}, t20{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t25{}, t26{}, t7{}, t8{}, t9{};
    bool cnd_261574{};
    t1 = *G<u32>(r0 + 0x138);
    t2 = *G<u32>(t1 + 0x30);
    t3 = *G<u32>(t1 + 0x2c);
    r4 = r0;
    r8 = r1;
    r2 = t3;
    r3 = t2 & 3;
    r12 = t3 & 3;
    r0 = t1;
    r1 = t2;
    if ((t2 & 3) < (t3 & 3)) {
        cnd_261574 = ((r1 << 0x1a) >> 0x1e) >= ((r2 << 0x1a) >> 0x1e);
        r3 = (r1 << 0x1a) >> 0x1e;
        r2 = (r2 << 0x1a) >> 0x1e;
        if (!(cnd_261574)) {
            t4 = (u32)sub_26222C(r0, (r1 & 3) + 1);
            t5 = *G<u32>(r4 + 0x138);
            t6 = *G<u32>(t5 + 0x34);
            t7 = *G<float>(r8);
            t8 = *G<float>(r8 + 4);
            t9 = *G<float>(r8 + 8);
            t10 = *G<float>(r8 + 0xc);
            t11 = *G<float>(r8 + 0x10);
            t12 = *G<float>(r8 + 0x14);
            t13 = *G<float>(r8 + 0x18);
            t14 = *G<float>(r8 + 0x1c);
            *G<float>(t6 + ((r1 & 3) << 5)) = t7;
            *G<float>((t6 + ((r1 & 3) << 5)) + 4) = t8;
            *G<float>((t6 + ((r1 & 3) << 5)) + 8) = t9;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0xc) = t10;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0x10) = t11;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0x14) = t12;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0x18) = t13;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0x1c) = t14;
            *G<u8>(t5 + 0x4d) = *G<u8>(t5 + 0x4d) & 0xfb;
            t16 = *G<u32>(r4 + 0x138);
            t18 = (u32)sub_262448(t16, *G<u32>(t16 + 0x30) & 3);
            t19 = *G<u32>(r4 + 0x138);
            t20 = (u32)sub_262420(t19);
            *G<u32>(t20 + ((r1 & 3) << 2)) = (r7 & 0xffffff00) & 0xffff00ff;
            *G<u8>(t19 + 0x4d) = *G<u8>(t19 + 0x4d) & 0xfb;
            t24 = (u32)sub_262698(r4 + 0x14c, *G<u32>(*G<u32>(r4 + 0x138) + 0x30) & 3);
            t25 = *G<float>(r4 + 0x48);
            if (t25 == 0.0f) { t26 = *G<float>(r4 + 0x4c); }
            r5 = r1 & 3;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t19;
            f0 = 0.0f;
            f1 = ((t25 == 0.0f) ? t26 : t25);
            f2 = t9;
            f3 = t10;
            f4 = t11;
            f5 = t12;
            f6 = t13;
            f7 = t14;
            r8 = 0;
            r7 = (r7 & 0xffffff00) & 0xffff00ff;
            r1 = 0;
            if (!((t25 != 0.0f) || ((t25 != 0.0f) || (((t25 == 0.0f) ? t26 : t25) != 0.0f)))) {
                t27 = *G<u32>(r4 + 0x138);
                t28 = *G<u32>(t27 + 0x30);
                r0 = t27;
                r1 = t28 & 3;
                if ((t28 & 3) == 1) {
                    t29 = *G<u32>(r0 + 0x34);
                    t30 = *G<u16>(t29 + 8);
                    t31 = *G<u16>(t29 + 0xa);
                    *G<float>(r4 + 0x48) = (float)(u32)(u16)((u32)(u16)t30 | (t31 << 0x10));
                    *G<float>(r4 + 0x4c) = (float)(((u32)(u16)t30 | (t31 << 0x10)) >> 0x10);
                    r0 = ((u32)(u16)t30 | (t31 << 0x10)) >> 0x10;
                    r1 = (u32)(u16)((u32)(u16)t30 | (t31 << 0x10));
                    r4 = r4 + 0x48;
                    f1 = (float)(((u32)(u16)t30 | (t31 << 0x10)) >> 0x10);
                    f0 = (float)(u32)(u16)((u32)(u16)t30 | (t31 << 0x10));
                }
            }
        }
    }
    return r0;
}

// 0x261ee4: machine-generated draft
// not decompiled yet: sub_20A618, sub_20A638
GFUNC(0x261ee4, u32, sub_261EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2e1fc0;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<float>(r0 + 0x78) = 1.0f;
    *G<float>(r0 + 0x7c) = 1.0f;
    *G<u32>(r0 + 0x80) = 0;
    *G<u32>(r0 + 0x84) = 0;
    *G<u8>(r0 + 0x88) = 0;
    t1 = *G<u32>(0x2fd864);
    r4 = r0;
    f16 = 1.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd864);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<float>(0x347fbc) = f16;
            *G<float>(0x347fc0) = 0.0f;
            *G<float>(0x347fc4) = 0.0f;
            *G<float>(0x347fc8) = 0.0f;
            *G<float>(0x347fcc) = 0.0f;
            *G<float>(0x347fd0) = f16;
            *G<float>(0x347fd4) = 0.0f;
            *G<float>(0x347fd8) = 0.0f;
            *G<float>(0x347fdc) = 0.0f;
            *G<float>(0x347fe0) = 0.0f;
            *G<float>(0x347fe4) = f16;
            *G<float>(0x347fe8) = 0.0f;
            r0 = 0x2fd864;
            f0 = 0.0f;
        }
    }
    t4 = (u32)sub_20A618(r4 + 0x44, 0x347fbc);
    return r4;
}

// 0x261fa4: machine-generated draft
// not decompiled yet: sub_1C29EC, sub_207E38
GFUNC(0x261fa4, u32, sub_261FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26210c{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(r0 + 0x2c);
    t4 = *G<u32>(fr + 0x20);
    t5 = (r1 > (t3 & 3)) || (r2 > (((r1 <= (t3 & 3)) ? (t3 << 0x1c) : (t3 & 3)) >> 0x1e));
    r4 = r0;
    r8 = r1;
    r5 = t1;
    r6 = t2;
    r9 = r2;
    r7 = t4;
    r10 = r3;
    r0 = t3;
    r1 = ((r1 <= (t3 & 3)) ? (t3 << 0x1c) : (t3 & 3));
    if (t5 == 0) {
        t6 = (r10 > ((r0 << 0x1a) >> 0x1e)) || (r7 > (((r10 <= ((r0 << 0x1a) >> 0x1e)) ? (r0 << 0x17) : (r0 << 0x1a)) >> 0x1d));
        r1 = ((r10 <= ((r0 << 0x1a) >> 0x1e)) ? (r0 << 0x17) : (r0 << 0x1a));
        if (t6 == 0) {
            t7 = (r5 <= ((r0 << 0x16) >> 0x1f)) && (r6 <= (((r5 <= ((r0 << 0x16) >> 0x1f)) ? (r0 << 0x15) : r0) >> 0x1f));
            r1 = r0 << 0x16;
            r0 = ((r5 <= ((r0 << 0x16) >> 0x1f)) ? (r0 << 0x15) : r0);
            if (t7 != 0) goto L_262220;
        }
    }
    t8 = *G<u32>(r4 + 0x34);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_207E38(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x34) = 0;
        *G<u32>(r4 + 0x2c) = (*G<u32>(r4 + 0x2c) >> 0xb) << 0xb;
        t11 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = (t11 >> 0xb) << 0xb;
        r0 = (t11 >> 0xb) << 0xb;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (((r8 << 5) + ((r9 + (r9 << 2)) << 2)) + (r10 << 2)) + (r5 << 3);
    t13 = (u32)sub_1C29EC((t12 + (r6 << 2)) + ((r7 + (r7 << 1)) << 2), 4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x34) = t13;
    r2 = 0;
    r1 = t13;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t15 = *G<u32>(r4 + 0x2c);
        t16 = ((((r8 & 3) | (t15 & 0xfffffffc)) & 0xfffffff3) | (0xc & (r9 << 2))) & 0xffffffcf;
        t17 = (((t16 | (0x30 & (r10 << 4))) & 0xfffffe3f) | (0x1c0 & (r7 << 6))) & 0xfffffdff;
        t18 = *G<u32>(r4 + 0x30);
        t19 = (((t17 | (0x200 & (r5 << 9))) & 0xfffffbff) | (0x400 & (r6 << 0xa))) & 0xc;
        *G<u32>(r4 + 0x2c) = ((t17 | (0x200 & (r5 << 9))) & 0xfffffbff) | (0x400 & (r6 << 0xa));
        *G<u32>(r4 + 0x30) = (t18 & 0xfffffff3) | t19;
        t20 = (((t17 | (0x200 & (r5 << 9))) & 0xfffffbff) | (0x400 & (r6 << 0xa))) << 0x1e;
        r3 = (((t18 & 0xfffffff3) | t19) << 0x1c) >> 0x1e;
        r0 = 0xc;
        r2 = r1 + (t20 >> 0x19);
        r14 = 0x200 & (r5 << 9);
        r9 = t15 & 0xfffffffc;
        r8 = 0x200;
        r12 = t19;
        r7 = 0x400;
        f2 = 0.0f;
        f0 = ((((((t18 & 0xfffffff3) | t19) << 0x1c) >> 0x1e) > 0) ? 0.0f : f0);
        f1 = ((((((t18 & 0xfffffff3) | t19) << 0x1c) >> 0x1e) > 0) ? 1.0f : f1);
        r5 = t18;
        r1 = 0;
        if (((((t18 & 0xfffffff3) | t19) << 0x1c) >> 0x1e) > 0) {
        L_26210c:
            *G<float>((r2 + ((r1 + (r1 << 2)) << 2)) + 8) = f0;
            *G<float>(r2 + ((r1 + (r1 << 2)) << 2)) = f0;
            *G<float>((r2 + ((r1 + (r1 << 2)) << 2)) + 4) = f0;
            *G<float>((r2 + ((r1 + (r1 << 2)) << 2)) + 0xc) = f1;
            *G<float>((r2 + ((r1 + (r1 << 2)) << 2)) + 0x10) = f1;
            cnd_26210c = r3 > (r1 + 1);
            r12 = r2 + ((r1 + (r1 << 2)) << 2);
            r1 = r1 + 1;
            if (cnd_26210c) goto L_26210c;
        }
        t21 = *G<u32>(r4 + 0x2c);
        t22 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = (t22 & 0xfffffdff) | (t21 & 0x200);
        r1 = t21;
        r2 = (t22 & 0xfffffdff) | (t21 & 0x200);
        r3 = ((t22 & 0xfffffdff) | (t21 & 0x200)) & 0x200;
        if ((((t22 & 0xfffffdff) | (t21 & 0x200)) & 0x200) != 0) {
            t23 = *G<u32>(r4 + 0x34);
            t24 = ((r1 << 0x1e) >> 0x19) + ((((r1 << 0x1c) >> 0x1e) + (((r1 << 0x1c) >> 0x1e) << 2)) << 2);
            *G<u32>(t23 + ((r0 & (r1 >> 2)) + t24)) = (r3 & 0xffffff00) | 7;
            *G<float>((t23 + ((r0 & (r1 >> 2)) + t24)) + 4) = f2;
            r14 = ((r1 << 0x1c) >> 0x1e) + (((r1 << 0x1c) >> 0x1e) << 2);
            r12 = t24;
            r2 = t23 + ((r0 & (r1 >> 2)) + t24);
            r1 = (r3 & 0xffffff00) | 7;
            r3 = r3 & 0xffffff00;
        }
        t25 = *G<u32>(r4 + 0x2c);
        t26 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = (t26 & 0xfffffbff) | (t25 & 0x400);
        r1 = t25;
        r2 = (t26 & 0xfffffbff) | (t25 & 0x400);
        r3 = ((t26 & 0xfffffbff) | (t25 & 0x400)) & 0x400;
        if ((((t26 & 0xfffffbff) | (t25 & 0x400)) & 0x400) != 0) {
            t27 = ((r1 << 0x1e) >> 0x19) + ((((r1 << 0x1c) >> 0x1e) + (((r1 << 0x1c) >> 0x1e) << 2)) << 2);
            t28 = *G<u32>(r4 + 0x34);
            *G<u32>(t28 + (((r0 & (r1 >> 2)) + t27) + (8 & (r1 >> 6)))) = (((0x400 | ((r3 & 0xffffff00) & 0xffff00ff)) & 0xff00ffff) | 0x50000) & 0xffffff;
            r14 = ((r1 << 0x1c) >> 0x1e) + (((r1 << 0x1c) >> 0x1e) << 2);
            r12 = 0x400;
            r2 = t28 + (((r0 & (r1 >> 2)) + t27) + (8 & (r1 >> 6)));
            r0 = (((0x400 | ((r3 & 0xffffff00) & 0xffff00ff)) & 0xff00ffff) | 0x50000) & 0xffffff;
            r1 = (((0x400 | ((r3 & 0xffffff00) & 0xffff00ff)) & 0xff00ffff) | 0x50000) & 0xffffff;
            r3 = 0x50000;
        }
    }
L_262220:
    return r0;
}

// 0x262840: machine-generated draft
// not decompiled yet: sub_20A638
EXTRA_RESULTS(0x262840, 2)
GFUNC(0x262840, u32, sub_262840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0xffffffff;
    *G<u32>(r0 + 0x2c) = 0x7fffffff;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    t1 = *G<u32>(0x2fd874);
    r5 = 0;
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0x7fffffff;
    r6 = r0 + 0x28;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd874);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(0x348088) = 0x348088;
            *G<u32>(0x348084) = r5;
            *G<u32>(0x34808c) = 0x348088;
            r0 = 0x2fd874;
            r2 = 0x100000;
            r1 = 0x242724;
        }
    }
    t4 = (u32)HAND(List_InsertBefore(0x348084, 0x348088, r4));
    return r4;
}

// 0x26292c: machine-generated draft
GFUNC(0x26292c, u32, sub_26292C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_26292c{};
    t1 = *G<u32>(r0 + 4);
    cnd_26292c = t1 == (r0 + 4);
    r5 = r0;
    r4 = t1;
    r6 = r1;
    r0 = r0 + 4;
    if (!(cnd_26292c)) {
    L_262944:
        t2 = *G<u32>(r4);
        t3 = (u32)HAND(Voice_FadeOut(r4 - 0xdc, r6));
        r0 = r5 + 4;
        r4 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != (r5 + 4)) goto L_262944;
    }
    return r0;
}

// 0x262968: machine-generated draft
GFUNC(0x262968, u32, sub_262968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r1 + 0x98);
    t2 = *G<u32>(r1 + 0x50);
    t3 = *G<u32>(r0 + 0x24);
    r5 = r1;
    r2 = t2;
    r4 = r0;
    r6 = usat(t1 + t2, 7);
    r1 = t1 + t2;
    r0 = t3;
    if (t3 == 0) goto L_2629c8;
L_262990:
    t4 = *G<u32>(r4);
    t5 = *G<u32>(r4 + 0x24);
    r0 = t4;
    r1 = t5;
    if ((s32)t5 > (s32)t4) goto L_2629dc;
    t6 = *G<u32>(r4 + 0x10);
    r0 = t6 - 0xe4;
    if (t6 != 0xe4) {
        t7 = *G<u8>(r0 + 0x98);
        t8 = *G<u32>(r0 + 0x50);
        r1 = usat(t7 + t8, 7);
        r2 = t8;
        if ((s32)r6 >= (s32)usat(t7 + t8, 7)) goto L_2629cc;
        r0 = 0;
    }
L_2629c8:
    return r0;
L_2629cc:
    t11 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_262990;
L_2629dc:
    t12 = (u32)HAND(List_InsertBefore(r4, r4 + 4, r5 + 0xdc));
    HAND(Voice_Insert(r4, r5));
    *G<u32>(r5 + 0x10) = r4;
    return 1;
}

// 0x262a0c: machine-generated draft
GFUNC(0x262a0c, u32, sub_262A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x24);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r3 = t2;
        if ((s32)r2 > (s32)t2) goto L_262a50;
        t3 = *G<u32>(r0 + 0x10);
        r0 = t3 - 0xe4;
        if (t3 == 0xe4) goto L_262a4c;
        t4 = *G<u8>(r0 + 0x98);
        t5 = *G<u32>(r0 + 0x50);
        r2 = t4;
        r0 = usat(t5 + t4, 7);
        if ((s32)usat(t5 + t4, 7) <= (s32)r1) goto L_262a50;
    }
    r0 = 0;
L_262a4c:
    return r0;
L_262a50:
    return 1;
}

// 0x262aa4: machine-generated draft
// not decompiled yet: sub_264EF8, sub_265394
GFUNC(0x262aa4, u32, sub_262AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1 + 4);
    r6 = r0;
    r4 = t1;
    r5 = r1;
    if (t1 != 0) {
        t2 = (u32)sub_265394(r4);
        t3 = (u32)sub_264EF8(r5);
        return HAND(List_InsertBefore(r6 + 0x18, r6 + 0x1c, r4 + 0x18));
    }
    return r0;
}

// 0x262b30: machine-generated draft
GFUNC(0x262b30, u32, sub_262B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1 + 8) = r0;
    return HAND(List_InsertBefore(r0 + 0x18, r0 + 0x1c, r1 + 0x18));
}

// 0x262bb8: machine-generated draft
// not decompiled yet: sub_1BD744, sub_1BDDC0, sub_1BDDD0, sub_1BDE40, sub_1BDE4C, sub_1BDECC, sub_1BDF7C, sub_1BDFD4, sub_1BE030, sub_2076A8, sub_20A638, sub_26550C, sub_265588, sub_2680AC, sub_268A30, sub_268E4C, sub_268EA0, sub_2691A0, sub_269EF8, sub_26A008, sub_26D0D8
GFUNC(0x262bb8, u32, sub_262BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t38{}, t39{}, t4{}, t41{}, t42{}, t45{}, t46{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t8{}, t9{};
    float t6{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x2f0d4d);
    r4 = r0;
    r5 = r1;
    r10 = 0x2f0d4c;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(0x2fd880);
        r0 = t2;
        if ((t2 & 1) == 0) {
            t3 = (u32)sub_20A638(0x2fd880);
            t4 = xr.r1;
            r0 = t3;
            r1 = t4;
            r14 = 0;
            if (t3 != 0) {
                t5 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t6 = xr.s0;
                r0 = 0x2fd880;
                r1 = 0x26a75c;
                r2 = 0x100000;
                r3 = 0;
                r14 = 0;
                f0 = t6;
            }
        }
        t7 = (u32)sub_26A008(0x348100);
        t8 = *G<u8>(r10 + 2);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 1;
        if (t8 == 0) {
            t9 = *G<u32>(r4 + 0xc);
            t10 = *G<u32>(r4 + 0x18);
            t11 = (u32)sub_2076A8();
            t14 = (u32)sub_2680AC(t11, r5, *G<u32>(r4 + 0xc), 0);
            t15 = (u32)sub_1BDFD4();
            t18 = (u32)sub_2680AC(t15, t9 + r5, *G<u32>(r4 + 0x18), 0);
            *G<u8>(r10 + 2) = r9;
            r0 = t18;
            r1 = 0;
            r7 = r5;
            r8 = t9 + r5;
            r6 = t9 + t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + (t9 + t10);
        }
        t19 = *G<u8>(r4 + 0x1c);
        r0 = t19;
        r8 = 0;
        r7 = 0;
        if (t19 != 0) {
            t20 = *G<u32>(r4 + 4);
            t21 = *G<u32>(r4 + 8);
            t22 = ((t20 == 1) ? (t21 + ((t20 == 1) ? (t21 + r5) : r7)) : (t21 + r5));
            r1 = t20;
            r0 = t21;
            r8 = r5;
            r7 = ((t20 == 1) ? (t21 + r5) : r7);
            r5 = t22;
        }
        t23 = (u32)sub_1BDF7C();
        t25 = (u32)sub_268A30(t23, 0, 0, 0);
        t26 = *G<u32>(r4 + 0x14);
        t27 = (u32)sub_1BDECC(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t29 = (u32)sub_1BD744(t27, 0, 0, 0);
        t30 = *G<u32>(r4 + 0x14);
        *G<u32>(0x2f0d54) = r5;
        *G<u32>(0x2f0d58) = t30;
        t31 = (u32)sub_1BDE4C();
        t34 = (u32)sub_1BDE40(0, *G<u32>(r10 + 4));
        t35 = (u32)sub_1BDE4C();
        t38 = (u32)sub_1BDE40(0, *G<u32>(r10 + 4));
        t39 = (u32)sub_1BDE4C();
        t41 = (u32)sub_2691A0(t39, t26 + r5, t38);
        t42 = (u32)sub_1BDDD0();
        t45 = (u32)sub_1BDDC0(0, *G<u32>(r10 + 4));
        t46 = (u32)sub_1BDDD0();
        t49 = (u32)sub_1BDDC0(0, *G<u32>(r10 + 4));
        t50 = (u32)sub_1BDDD0();
        t52 = (u32)sub_269EF8(t50, t34 + (t26 + r5), t49);
        t53 = (u32)sub_26D0D8();
        t54 = (u32)sub_26550C();
        t57 = (u32)sub_265588(t54, *G<u32>(r4 + 0x10), 0x2f0d54, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t58 = *G<u8>(r4 + 0x1c);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t34 + (t26 + r5);
        r11 = t49;
        r5 = t45 + (t34 + (t26 + r5));
        if (t58 != 0) {
            t59 = (u32)sub_1BDF7C();
            t61 = (u32)(s32)*G<s8>(r4 + 0x1d);
            t62 = *G<u32>(r4);
            t63 = *G<u32>(r4 + 4);
            t64 = *G<u32>(r4 + 8);
            *G<u32>(fr + 0x10) = t61;
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = t64;
            *G<u32>(fr + 8) = t62;
            *G<u32>(fr + 0xc) = t63;
            t65 = (u32)sub_268EA0(t59, r8, t64, t62, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = fr + 4;
        }
        t66 = *G<u8>(r4 + 0x1d);
        if (t66 != 0) { t67 = *G<u32>(r4 + 0x20); }
        r0 = ((t66 != 0) ? t67 : t66);
        if (!((t66 != 0) ? ((s32)((t66 != 0) ? t67 : t66) <= (s32)0) : ((s32)t66 <= (s32)0))) {
            t68 = (u32)sub_1BDF7C();
            t71 = (u32)sub_268E4C(t68, r5, *G<u32>(r4 + 0x20), 0);
            r0 = t71;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t72 = *G<u8>(r4 + 0x1c);
        *G<u8>(r10) = t72;
        *G<u8>(r10 + 1) = r9;
        r0 = t72;
    }
    return r0;
}

// 0x263070: machine-generated draft
// not decompiled yet: sub_2A86C8, sub_2AA204
GFUNC(0x263070, u32, sub_263070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t12{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<float>(fr + 0x38);
    *G<u32>(fr + 0xc) = 0xffffffff;
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0;
    t3 = (u32)sub_2AA204(*G<u32>(r0 + 4), r1, fr + 0xc);
    r4 = r0;
    r6 = r3;
    f16 = t1;
    r7 = 0;
    r5 = r2;
    r1 = 0;
    r14 = 0;
    r0 = t3;
    r3 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(fr + 0x14);
        r0 = t4;
        if (t4 == 0) goto L_2630f0;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        *G<float>(fr + 8) = f16;
        t5 = (u32)sub_2A86C8(r4, r5, r6, r0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
    }
L_2630e4:
    return r0;
L_2630f0:
    t6 = *G<u32>(fr + 0xc);
    if ((t6 + 1) != 0) { t7 = *G<u32>(fr + 0x10); }
    t8 = ((t6 + 1) == 0) || (((((t6 + 1) != 0) ? t7 : t6) + 1) == 0);
    t9 = ((t6 + 1) == 0) || (((((t6 + 1) != 0) ? t7 : t6) + 1) == 0);
    r0 = ((t8 != 0) ? 0 : (((t6 + 1) != 0) ? t7 : t6));
    if (t9 != 0) goto L_2630e4;
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t12 = *G<u32>(fr + 0x10);
    t15 = vcallx(r4, 4, r5, r6, t12 + *G<u32>(r4 + 0x108), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    return t15;
}

// 0x2632b4: machine-generated draft
// not decompiled yet: sub_1C6750, sub_20B310, sub_20CCC0, sub_20CDCC, sub_20D004, sub_262FB8, sub_262FD4, sub_268464
GFUNC(0x2632b4, u32, sub_2632B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_2633ac{};
    const Frame fr(552);   // 552 bytes of locals
    t1 = (u32)sub_1C6750(0, r1, 0);
    t3 = (u32)sub_1C6750(fr + 0, r1, (((t1 + 1) > 0x106) ? 0x106 : (t1 + 1)));
    *G<u32>(r0 + 0x160) = 0;
    *G<u32>(r0 + 0x164) = 0;
    *G<u32>(r0 + 0x158) = 0;
    *G<u32>(r0 + 0x15c) = 0;
    t5 = (u32)sub_20CDCC(r0 + 0x154, fr + 0, 1, 0, 0.0f, 0.0f);
    r5 = r0;
    r6 = r0 + 0x154;
    r2 = 0;
    r4 = r1;
    r7 = 1;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r0 = t5;
    r1 = t5 & 0x80000000;
    if (((s32)(t5 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t7 = (u32)sub_20D004(r0, 0x26332c); }
        r1 = 0x26332c;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t7 : r0);
    }
    *G<u8>(r5 + 0x168) = 1;
    t8 = (u32)sub_20CCC0(r5 + 0x154, fr + 0x78, (fr + 0x1f) & 0xffffffe0, 0x40);
    if ((t8 >> 0x1f) != 0) { t10 = (u32)sub_20D004(t8, 0x26335c); }
    t11 = *G<u32>(fr + 0x78);
    r0 = t11;
    r6 = (fr + 0x1f) & 0xffffffe0;
    r3 = 0;
    r2 = t8 >> 0x1f;
    r1 = 0x26335c;
    r14 = 0;
    if (t11 != 0x40) goto L_2633c8;
    t12 = (u32)sub_268464(r5 + 0x10c, r6);
    t13 = (u32)sub_262FB8(r5, r5 + 0x10c);
    t14 = (u32)sub_20B310(r4, 0, 0);
    t15 = xr.r1;
    r1 = t15;
    r0 = t14 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t14 - 1) < 0)) {
    L_26339c:
        t16 = (u32)(s32)*G<s8>(r4 + r0);
        r1 = t16;
        if ((t16 == 0x2f) || (t16 == 0x5c)) goto L_2633c0;
        cnd_2633ac = !((s32)(r0 - 1) < 0);
        r0 = r0 - 1;
        if (cnd_2633ac) goto L_26339c;
    }
L_2633b4:
    return 1;
L_2633c0:
    if ((s32)r0 < (s32)0x100) goto L_2633d4;
L_2633c8:
    return 0;
L_2633d4:
    r12 = 0x100;
    r1 = fr + 0;
    r2 = 0;
    r6 = 0xff;
L_2633e4:
    r3 = ((r6 <= r0) ? r6 : r0);
    if (((r6 <= r0) ? r6 : r0) > r2) {
        *G<u8>(r1) = *G<u8>(r4);
        t18 = *G<u8>(r4 + 1);
        r3 = t18;
        r2 = r2 + 1;
        r1 = r1 + 1;
        r4 = r4 + 1;
        if (t18 != 0) goto L_2633e4;
    }
    *G<u8>(r1) = r8;
    *G<u8>((fr + 0) + r0) = r8;
    t19 = (u32)sub_262FD4(r5, fr + 0, r2);
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2633b4;
}

// 0x2637d4: machine-generated draft
// not decompiled yet: sub_262A58, sub_262B30, sub_262B48, sub_265424, sub_265450, sub_2AA334, sub_2AA350
GFUNC(0x2637d4, u32, sub_2637D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_263910{}, cnd_263934{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t2 = (u32)sub_2AA334(*G<u32>(fr + 0x18));
    t3 = *G<u32>(r2);
    t4 = (s32)((((t3 + ((t2 + (t2 << 3)) << 3)) + 3) & 0xfffffffc) - r3) > (s32)0;
    r4 = r2;
    r6 = r0;
    r5 = r3;
    r1 = (((t3 + ((t2 + (t2 << 3)) << 3)) + 3) & 0xfffffffc) - r3;
    r14 = 0;
    r11 = t2;
    r9 = t3;
    r0 = ((t3 + ((t2 + (t2 << 3)) << 3)) + 3) & 0xfffffffc;
    if (t4 == 0) {
        *G<u32>(r4) = r0;
        *G<u32>(r6 + 0x20) = r11;
        *G<u32>(r6 + 0x24) = r9;
        r6 = r6 + 0x20;
        r8 = 0;
        if (r11 > 0) {
        L_26382c:
            if (r9 != 0) { t5 = (u32)sub_262B48(((r9 == 0) ? 0 : ((r9 != 0) ? r9 : r0))); }
            *G<u32>(fr + 0) = ((r9 != 0) ? t5 : ((r9 == 0) ? 0 : ((r9 != 0) ? r9 : r0)));
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t7 = (u32)sub_2AA350(*G<u32>(fr + 0x18), r8 | 0x4000000, fr + 8);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                t8 = *G<u32>(fr + 0);
                t10 = (u32)sub_262A58(t8, *G<u32>(fr + 8), r2, r3, f0);
                t11 = *G<u32>(fr + 0xc);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = *G<u32>(fr + 8);
                    r0 = t12;
                    r10 = 0;
                    if ((s32)t12 > (s32)0) {
                    L_263890:
                        t13 = *G<u32>(r4);
                        t14 = *G<u32>(fr + 0xc);
                        r0 = t13;
                        r6 = t14;
                        r1 = (t13 + 0x23) & 0xfffffffc;
                        r2 = ((t13 + 0x23) & 0xfffffffc) - r5;
                        if ((s32)(((t13 + 0x23) & 0xfffffffc) - r5) > (s32)0) goto L_263950;
                        *G<u32>(r4) = r1;
                        r7 = ((r0 == 0) ? 0 : r7);
                        if (r0 != 0) {
                            t15 = (u32)sub_265450(r0);
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            r0 = t15;
                            r7 = t15;
                        }
                        t16 = *G<u32>(r4);
                        *G<u32>(r4) = (t16 + 0x1f) & 0xffffffe0;
                        r0 = ((((t16 + 0x1f) & 0xffffffe0) + r6) + 3) & 0xfffffffc;
                        r1 = (t16 + 0x1f) & 0xffffffe0;
                        r2 = (((((t16 + 0x1f) & 0xffffffe0) + r6) + 3) & 0xfffffffc) - r5;
                        if ((s32)((((((t16 + 0x1f) & 0xffffffe0) + r6) + 3) & 0xfffffffc) - r5) > (s32)0) goto L_263950;
                        *G<u32>(r4) = r0;
                        t17 = (u32)sub_265424(r7, r1, r6);
                        r2 = 0;
                        r0 = t17;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t17 == 0) goto L_263950;
                        r1 = r7;
                        if (r7 == 0) goto L_263950;
                        t19 = (u32)sub_262B30(*G<u32>(fr + 0), r1);
                        t20 = *G<u32>(fr + 8);
                        cnd_263910 = (s32)t20 > (s32)(r10 + 1);
                        r0 = t20;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r10 = r10 + 1;
                        if (cnd_263910) goto L_263890;
                    }
                    t21 = *G<u32>(fr + 0);
                    *G<u32>(t21 + 0x28) = r0;
                    r1 = r0;
                    r0 = t21;
                }
            }
            cnd_263934 = (r8 + 1) < r11;
            r8 = r8 + 1;
            r9 = r9 + 0x48;
            if (cnd_263934) goto L_26382c;
        }
        return 1;
    }
L_263950:
    return 0;
}

// 0x26398c: machine-generated draft
// not decompiled yet: sub_2AA334, sub_2AA350, sub_2AA664
GFUNC(0x26398c, u32, sub_26398C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_263a28{}, cnd_263a48{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_2AA334(r1);
    r7 = r1;
    r0 = 3 + ((t1 + (t1 << 3)) << 3);
    r14 = 0;
    r6 = t1;
    r9 = 3;
    r5 = 0;
    r4 = (3 + ((t1 + (t1 << 3)) << 3)) & 0xfffffffc;
    r8 = ((t1 > 0) ? 0 : r8);
    r1 = 0;
    if (t1 > 0) {
    L_2639c0:
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t2 = (u32)sub_2AA350(r7, r5 | 0x4000000, fr + 0);
        if (t2 != 0) { t3 = *G<u32>(fr + 4); }
        if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(fr + 0); }
        t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
        t6 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? ((s32)t5 <= (s32)0) : ((t2 != 0) ? ((s32)((t2 != 0) ? t3 : t2) <= (s32)0) : ((s32)t2 <= (s32)0)));
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) {
            if ((r0 & 1) != 0) {
                t7 = *G<u32>(fr + 4);
                r0 = (r4 + 0x3f) & 0xffffffe0;
                r1 = (t7 + 3) & 0xfffffffc;
                r2 = t7 + 3;
                r4 = ((t7 + 3) & 0xfffffffc) + ((r4 + 0x3f) & 0xffffffe0);
            }
            t8 = *G<u32>(fr + 0);
            r0 = (u32)((s32)t8 >> 1);
            if ((u32)((s32)t8 >> 1) != 0) {
                r1 = (*G<u32>(fr + 4) + 3) & 0xfffffffc;
            L_263a28:
                cnd_263a28 = r0 != 1;
                r2 = ((((r4 + 0x3f) & 0xffffffe0) + r1) + 0x3f) & 0xffffffe0;
                r0 = r0 - 1;
                r4 = r1 + (((((r4 + 0x3f) & 0xffffffe0) + r1) + 0x3f) & 0xffffffe0);
                if (cnd_263a28) goto L_263a28;
            }
        }
        cnd_263a48 = (r5 + 1) < r6;
        r5 = r5 + 1;
        if (cnd_263a48) goto L_2639c0;
    }
    t10 = (u32)sub_2AA664(r7, fr + 8);
    r1 = 0;
    r0 = t10;
    r14 = 0;
    if (t10 != 0) {
        t11 = *G<u32>(fr + 8);
        t13 = ((((t11 * 0x4cc) + 3) & 0xfffffffc) + r4) + (((*G<u32>(fr + 0x1c) * 0x458) + 3) & 0xfffffffc);
        t14 = *G<u32>(fr + 0x10);
        t15 = *G<u32>(fr + 0xc);
        t16 = r9 + (((t15 + (t15 << 4)) + ((t15 + (t15 << 4)) << 1)) << 2);
        r1 = t16 & 0xfffffffc;
        r0 = (((t14 * 0x237c) + 3) & 0xfffffffc) + t13;
        r2 = t16;
        r4 = (t16 & 0xfffffffc) + ((((t14 * 0x237c) + 3) & 0xfffffffc) + t13);
    }
    return r4;
}

// 0x263ae4: machine-generated draft
// not decompiled yet: sub_1BDC24, sub_1BDC80, sub_1BDC9C, sub_1FFF68, sub_268974, sub_26F838, sub_26F880, sub_26F948, sub_26FA38
GFUNC(0x263ae4, u32, sub_263AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_263b94{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x18) = 0xffffffff;
    *G<u32>(fr + 0x1c) = 0;
    t3 = *G<u32>(r2);
    t5 = (u32)sub_1BDC9C(*G<u32>(r0 + 0xa4), t3, 0, r3, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(r1 + 0x9c);
    *G<u32>(fr + 0x18) = t6;
    *G<u32>(fr + 0x1c) = t5;
    r4 = r0;
    r9 = r1;
    r7 = 0;
    r10 = t1;
    r8 = t2;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r11 = t5;
    r0 = fr + 0x18;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    if (t5 != 0) {
        t7 = *G<u32>(r4 + 0xa4);
        t8 = *G<u32>(r4 + 4);
        t10 = (u32)sub_268974(r11, *G<u32>(r6), t8, (((t7 + 0) != 0) ? (t7 + 0xc) : t7), 0.0f, f1, 0, 0, f2, f3);
        r0 = t10;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_263b6c;
        goto L_263b7c;
    }
    r0 = ((r10 == 0) ? 7 : r0);
    if (r10 == 0) goto L_263c64;
    goto L_263b78;
L_263b6c:
    r0 = ((r10 == 0) ? 8 : r0);
    if (r10 == 0) goto L_263c64;
L_263b78:
    r7 = 1;
L_263b7c:
    t11 = *G<u32>(fr + 0x50);
    r0 = ((t11 == 0) ? 1 : t11);
    if (t11 != 0) {
        if (r0 != 1) {
            cnd_263b94 = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_263b94) goto L_263ba8;
        }
        r0 = 0;
        r8 = 0;
    }
L_263ba8:
    t12 = *G<u32>(r6);
    *G<u8>(fr + 4) = r0;
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 0xc) = r4 + 0x10;
    *G<u32>(fr + 8) = r8;
    t13 = *G<u32>(r5);
    *G<u32>(fr + 0x10) = t13;
    r2 = t12;
    r1 = r4 + 0x10;
    r0 = t13;
    if (r7 != 0) {
        *G<u32>(fr + 0x20) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x24) = *G<u32>(r4 + 0xa4);
        *G<u32>(fr + 0x28) = fr + 0x18;
        t16 = (u32)sub_26F880(r9, fr + 0x20, fr + 0);
        r0 = t16;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t17 = (u32)sub_26FA38(r9, r11, fr + 0, 1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t17;
        r14 = 0;
    }
    t19 = (u32)sub_1BDC80(r9, 0, 0, 0, (float)(s32)f2u(*G<float>(r5 + 0x10)) * 0.007874015718698502f);
    t21 = (u32)sub_1BDC24(r9, *G<u8>(r5 + 0x14));
    t23 = (u32)sub_1FFF68(r9, *G<u8>(r5 + 0x15));
    t25 = (u32)sub_26F838(r9, *G<u8>(r6 + 8));
    t26 = (u32)(s32)*G<s8>(r6 + 9);
    t27 = (u32)sub_26F948(r9, t26);
    r0 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_263c64:
    return r0;
}

// 0x264c70: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x264c70, u32, sub_264C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f18{}, f19{}, f20{}, f22{}, f23{}, f24{};
    u32 t12{}, t13{}, t2{}, t29{}, t3{}, t31{}, t33{}, t4{}, t42{}, t44{}, t48{}, t8{}, t9{};
    float t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0 + 0xb0);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xac);
    t4 = *G<u32>(r0 + 0xa8);
    t5 = *G<float>(t2 + 0x2c);
    t6 = *G<float>(r0 + 0xa4);
    r4 = r0;
    f0 = t6;
    r1 = t3;
    r2 = t4;
    f1 = t5 * t1;
    r0 = t2;
    if ((s32)t3 < (s32)t4) {
        t7 = *G<float>(r4 + 0xa0);
        f3 = (f0 - t7) * (float)(s32)r1;
        f2 = t7;
        f4 = (float)(s32)r2;
        f0 = (((f0 - t7) * (float)(s32)r1) / (float)(s32)r2) + t7;
    }
    t8 = *G<u32>(r4 + 0x70);
    t9 = *G<u32>(r4 + 0x6c);
    t10 = *G<float>(r4 + 0x68);
    r1 = t8;
    r2 = t9;
    f1 = f0 * f1;
    f0 = t10;
    if ((s32)t8 < (s32)t9) {
        t11 = *G<float>(r4 + 0x64);
        f3 = (float)(s32)r2;
        f2 = t11;
        f4 = (f0 - t11) * (float)(s32)r1;
        f5 = (float)(s32)r1;
        f0 = (((f0 - t11) * (float)(s32)r1) / (float)(s32)r2) + t11;
    }
    t12 = *G<u32>(r4 + 0x7c);
    t13 = *G<u32>(r4 + 0x80);
    t14 = *G<float>(r4 + 0x78);
    r1 = t12;
    r2 = t13;
    f5 = f0 * f1;
    f1 = t14;
    if ((s32)t13 < (s32)t12) {
        t15 = *G<float>(r4 + 0x74);
        f2 = (float)(s32)r1;
        f0 = t15;
        f3 = (f1 - t15) * (float)(s32)r2;
        f4 = (float)(s32)r2;
        f1 = (((f1 - t15) * (float)(s32)r2) / (float)(s32)r1) + t15;
    }
    t16 = *G<float>(r4 + 0xb8);
    t17 = *G<float>(r4 + 0x30);
    t18 = *G<float>(r4 + 0x34);
    t19 = *G<float>(r4 + 0xb4);
    t20 = *G<float>(r4 + 0x38);
    t21 = *G<float>(r4 + 0x44);
    t22 = *G<float>(r4 + 0xd0);
    t23 = *G<float>(r4 + 0xbc);
    t24 = *G<float>(r0 + 0x30);
    t25 = *G<float>(r4 + 0x58);
    t26 = *G<float>(r4 + 0x60);
    t27 = *G<float>(r4 + 0x3c);
    t28 = *G<float>(r4 + 0x5c);
    t29 = *G<u8>(r4 + 0x99);
    t30 = *G<float>(r4 + 0xc0);
    f2 = t18 * t16;
    f14 = t17;
    f13 = t18;
    f4 = t20 + t19;
    f12 = t20;
    f11 = t21;
    f3 = t22;
    f8 = t24;
    f7 = t25;
    f10 = t26;
    f9 = t27;
    f6 = t28;
    f19 = t26 + (t20 + t19);
    f20 = t27 + t22;
    f22 = t28 * (t18 * t16);
    r6 = t29;
    f0 = 0.0f;
    f23 = t24 + (t21 + t23);
    f24 = t30;
    f18 = t25 * (t17 * (f1 * f5));
    f5 = t17 * (f1 * f5);
    f1 = t21 + t23;
    if (t29 == 0) {
        t31 = *G<u32>(r0 + 0x34);
        t32 = *G<float>(r0 + 0x38);
        if (t31 == 0) { t33 = *G<u32>(r4 + 0x4c); }
        if (t31 == 0) { t34 = *G<float>(r4 + 0x48); }
        r6 = ((t31 == 0) ? t33 : t31);
        f24 = ((t31 == 0) ? t34 : t32);
    }
    t35 = *G<float>(r4 + 0xc4);
    t36 = *G<float>(r0 + 0x3c);
    t37 = *G<float>(r4 + 0xc8);
    t38 = *G<float>(r4 + 0xcc);
    t39 = *G<float>(r0 + 0x40);
    t40 = *G<float>(r0 + 0x44);
    t41 = *G<float>(r4 + 0x40);
    t42 = (u32)sub_2076A8();
    t44 = (u32)sub_1FFFE8(t42, 0xf);
    *G<u32>(t44 + 0xc) = *G<u32>(t42 + 0x180);
    *G<u8>(t44 + 4) = 8;
    t48 = vcall(r4, 8);
    *G<u32>(t44 + 0x10) = t48;
    *G<float>(t44 + 0x14) = f18;
    *G<float>(t44 + 0x18) = f22;
    *G<float>(t44 + 0x24) = f23;
    *G<float>(t44 + 0x1c) = f19;
    *G<float>(t44 + 0x20) = f20;
    *G<u32>(t44 + 0x28) = r6;
    *G<float>(t44 + 0x2c) = f24;
    *G<float>(t44 + 0x30) = t36 + t35;
    *G<float>(t44 + 0x34) = ((f0 + t37) + t39) + t41;
    *G<float>(t44 + 0x38) = (f0 + t38) + t40;
    return sub_1FFFC4(t42, t44);
}

// 0x264f44: machine-generated draft
GFUNC(0x264f44, u32, sub_264F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u8>(r0 + 0x98) = r1;
    if (t1 != 0) { HAND(Voice_Resort(t1, ((t1 != 0) ? r0 : r1))); }
    return vcall(r0, 9, 0, r2, r3);
}

// 0x264fb0: machine-generated draft
GFUNC(0x264fb0, u32, sub_264FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    HAND(List_Remove(r0, r1 + 0xec));
    *G<u32>(r1 + 0x18) = 0;
    return r1;
}

// 0x265264: machine-generated draft
GFUNC(0x265264, u32, sub_265264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    float f2{}, f3{};
    u32 t1{}, t4{}, t5{}, t6{}, t9{};
    float t10{}, t2{}, t3{}, t7{}, t8{};
    bool cnd_265288{}, cnd_2652d0{}, cnd_2652e0{};
    t1 = *G<u8>(r0);
    r2 = t1;
    switch (t1) {
        case 0: goto L_265288;
        case 1: goto L_2652e0;
        case 2: goto L_265304;
        case 3: goto L_265270;
        case 4: goto L_265350;
    }
L_265270:
    return r0;
L_265288:
    if ((s32)(r1 + 1) > (s32)1) { t2 = *G<float>(r0 + 0x10); }
    cnd_265288 = (s32)(r1 + 1) <= (s32)1;
    r3 = r1 + 1;
    f1 = (((s32)(r1 + 1) > (s32)1) ? t2 : f1);
    r1 = 1;
    if (cnd_265288) goto L_265270;
L_26529c:
    t3 = *G<float>(r0 + 4);
    *G<float>(r0 + 4) = t3 * f1;
    f0 = t3 * f1;
    r2 = f2u((t3 * f1));
    if (f2u((t3 * f1)) >= 0xbd000000) goto L_2652d0;
    t4 = *G<u16>(r0 + 0x14);
    *G<float>(r0 + 4) = 0.0f;
    *G<u8>(r0) = 1;
    r1 = t4;
    f0 = 0.0f;
    r2 = 1;
L_2652c8:
    *G<u16>(r0 + 0x16) = r1;
    return r0;
L_2652d0:
    cnd_2652d0 = (s32)(r1 + 1) < (s32)r3;
    r1 = r1 + 1;
    if (cnd_2652d0) goto L_26529c;
    return r0;
L_2652e0:
    t5 = *G<u16>(r0 + 0x16);
    cnd_2652e0 = (s32)t5 > (s32)r1;
    r2 = t5;
    r1 = (((s32)t5 > (s32)r1) ? (t5 - r1) : r1);
    if (cnd_2652e0) goto L_2652c8;
    *G<u16>(r0 + 0x16) = 0;
    *G<u8>(r0) = 2;
    r12 = 0;
    r3 = 2;
    r1 = r1 - r2;
L_265304:
    t6 = *G<u8>(r0 + 0x18);
    t7 = *G<float>(r0 + 4);
    t8 = *G<float>(r0 + 8);
    t9 = (u32)(s32)*G<s16>(0x2de13c + (t6 << 1));
    *G<float>(r0 + 4) = t7 - t8 * (float)(s32)r1;
    f1 = (float)(s32)t9;
    r2 = t9;
    r3 = 0x2de13c;
    f0 = t7 - t8 * (float)(s32)r1;
    f2 = t8;
    f3 = (float)(s32)r1;
    if (!((t7 - t8 * (float)(s32)r1) < (float)(s32)t9)) goto L_265270;
    *G<float>(r0 + 4) = f1;
    *G<u8>(r0) = 3;
    return r0;
L_265350:
    t10 = *G<float>(r0 + 4);
    *G<float>(r0 + 4) = t10 - *G<float>(r0 + 0xc) * (float)(s32)r1;
    return r0;
}

// 0x265374: machine-generated draft
// not decompiled yet: sub_265200
GFUNC(0x265374, u32, sub_265374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_265200(r0, 0, 0, 0, *G<float>(0x2de138));
    return r0;
}

// 0x265424: machine-generated draft
GFUNC(0x265424, u32, sub_265424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_265424{};
    cnd_265424 = ((r1 + 0x1f) & 0xffffffe0) > (r2 + r1);
    r0 = ((((r1 + 0x1f) & 0xffffffe0) > (r2 + r1)) ? 0 : r0);
    r2 = r2 + r1;
    r1 = (r1 + 0x1f) & 0xffffffe0;
    if (!(cnd_265424)) {
        *G<u32>(r0 + 0xc) = r1;
        *G<u32>(r0 + 0x10) = r2;
        *G<u32>(r0 + 0x14) = r1;
        r3 = r0 + 0xc;
        r0 = 1;
    }
    return r0;
}

// 0x265450: machine-generated draft
GFUNC(0x265450, u32, sub_265450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x2e2158;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x26550c: machine-generated draft
// not decompiled yet: sub_20A638
EXTRA_RESULTS(0x26550c, 2)
GFUNC(0x26550c, u32, sub_26550C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x2fd65c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd65c);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(0x3434b4) = 0;
            *G<u8>(0x3434b8) = 1;
            *G<u32>(0x3434bc) = 0;
            *G<u32>(0x3434c0) = 0;
            *G<u32>(0x3434c4) = 0xffffffff;
            *G<u8>(0x3434c8) = 0;
            *G<u8>(0x3434c9) = 0;
            r0 = 0x2fd65c;
            r2 = 0x100000;
            r1 = 0x265748;
            r3 = 0xffffffff;
        }
    }
    return (xr.r1 = r1, 0x3434b4);
}

// 0x265ca8: machine-generated draft
// not decompiled yet: sub_207734, sub_209040, sub_209060, sub_20BC2C
GFUNC(0x265ca8, u32, sub_265CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_265ce0{}, cnd_265d24{};
    t1 = (u32)sub_209060(r0 + 0x2c, 0, 0, r3);
    r6 = r0;
    r7 = r0 + 0x2c;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
L_265cc4:
    r0 = *G<u32>((r6 + (((r3 & 0xff) + ((r3 & 0xff) << 1)) << 2)) + 4);
    r2 = r6 + (((r3 & 0xff) + ((r3 & 0xff) << 1)) << 2);
L_265cd4:
    r1 = r2 + 4;
    if (r0 != (r2 + 4)) {
        t3 = *G<u32>(r0);
        cnd_265ce0 = (r0 - 4) != r5;
        r1 = r0 - 4;
        r4 = r0;
        r0 = t3;
        if (cnd_265ce0) goto L_265cd4;
        t4 = (u32)sub_207734(r2, r4);
        *G<u8>(r4 + 0x10) = 4;
        t5 = (u32)sub_20BC2C(r4 + 8, 0, 0, 0);
        t7 = (u32)sub_209040(r7);
        return 1;
    }
    cnd_265d24 = (r3 + 1) < 3;
    r3 = r3 + 1;
    if (cnd_265d24) goto L_265cc4;
    t9 = (u32)sub_209040(r7);
    return 0;
}

// 0x265d40: machine-generated draft
// not decompiled yet: sub_1BD6E4, sub_209040, sub_209060, sub_20BC2C
GFUNC(0x265d40, u32, sub_265D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    r5 = r0;
    r7 = 0;
    r8 = 3;
L_265d50:
    t1 = (u32)sub_209060(r5 + 0x2c, 0, 0, r3);
    t2 = (u32)sub_1BD6E4(r5, 2, 1, 0);
    r6 = r5 + 0x2c;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    if (t2 == 0) goto L_265d8c;
L_265d78:
    t3 = (u32)sub_209040(r6);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_265dd0;
L_265d8c:
    t5 = (u32)sub_1BD6E4(r5, 1, 1, r3);
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    if (t5 != 0) goto L_265d78;
    t6 = (u32)sub_1BD6E4(r5, 0, 1, r3);
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_265dfc;
    t7 = (u32)sub_209040(r6);
    t8 = xr.r1;
    r4 = r0;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
L_265dd0:
    *G<u32>(r5 + 0x24) = r4;
    t11 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
    *G<u8>(r4 + 0x14) = r8;
    t12 = (u32)sub_20BC2C(r4 + 0xc, 0, 0, 0);
    t13 = xr.r1;
    *G<u32>(r5 + 0x24) = r7;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_265d50;
L_265dfc:
    return sub_209040(r6);
}

// 0x266bf4: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x266bf4, u32, sub_266BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t3 + 4) = 0x11;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u8>(t3 + 0x14) = r1;
    return sub_1FFFC4(t1, t3);
}

// 0x266ed0: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x266ed0, u32, sub_266ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t4{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = (u32)sub_2076A8();
    t4 = (u32)sub_1FFFE8(t2, 0xc);
    *G<u32>(t4 + 0xc) = *G<u32>(t2 + 0x180);
    *G<u8>(t4 + 4) = 0xd;
    *G<u32>(t4 + 0x10) = r0 + 0xf4;
    *G<u32>(t4 + 0x14) = r1;
    *G<u32>(t4 + 0x18) = *G<u32>(r2);
    *G<u32>(t4 + 0x1c) = *G<u32>(r3 + 4);
    *G<u32>(t4 + 0x20) = *G<u32>(r3 + 0xc);
    *G<u32>(t4 + 0x24) = *G<u32>(r3 + 0x14);
    *G<u32>(t4 + 0x28) = *G<u32>(r3 + 0x1c);
    *G<u8>(t4 + 0x2c) = t1;
    t11 = (u32)sub_1FFFC4(t2, t4);
    t12 = *G<u32>(r2 + 8);
    r5 = r2;
    r7 = r0 + 0xf4;
    r9 = r1;
    r8 = t1;
    r4 = r3;
    r14 = 0;
    r6 = t12;
    r0 = t11;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    if ((s32)t12 > (s32)0) {
        t13 = *G<u8>(r5 + 4);
        t14 = (u32)sub_2076A8();
        t16 = (u32)sub_1FFFE8(t14, 7);
        *G<u32>(t16 + 0xc) = *G<u32>(t14 + 0x180);
        *G<u8>(t16 + 4) = 0xe;
        *G<u32>(t16 + 0x10) = r7;
        *G<u32>(t16 + 0x14) = t13;
        *G<u32>(t16 + 0x18) = r6;
        return sub_1FFFC4(t14, t16);
    }
    return r0;
}

// 0x267560: machine-generated draft
// not decompiled yet: sub_1BCE0C, sub_1BD124, sub_2AA278, sub_2AA5EC
GFUNC(0x267560, u32, sub_267560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_26762c{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    r6 = r0;
    r5 = t1;
    r4 = r1;
    r8 = r2;
    r7 = r3;
    r9 = 0;
    if ((r3 & 1) != 0) {
        t3 = (u32)sub_2AA278(*G<u32>(r6 + 4), r1);
        *G<u32>(fr + 0) = r9;
        t4 = (u32)sub_1BD124(r6, t3, r8, r5, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_26763c;
    }
    if ((r7 & 0xc) != 0) {
        *G<u8>(fr + 0x1c) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u8>(fr + 0x1d) = r9;
        *G<u32>(fr + 0x18) = r9;
        *G<u32>(fr + 8) = 0xffffffff;
        *G<u32>(fr + 0xc) = 0xffffffff;
        *G<u32>(fr + 0x10) = 0xffffffff;
        *G<u32>(fr + 0x14) = 0xffffffff;
        t6 = (u32)sub_2AA5EC(*G<u32>(r6 + 4), r4, fr + 4);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t6 != 0) ? 0 : r4);
        r9 = ((t6 != 0) ? (fr + 4) : r9);
        if (t6 == 0) goto L_26763c;
    L_2675fc:
        t7 = *G<u32>((r9 + (r4 << 2)) + 4);
        r0 = r9 + (r4 << 2);
        r1 = t7;
        if ((t7 + 1) != 0) {
            *G<u32>(fr + 0) = r5;
            t8 = (u32)sub_1BCE0C(r6, r1, r8, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r0 = t8;
            r1 = 0;
            r14 = 0;
            if (t8 == 0) goto L_26763c;
        }
        cnd_26762c = (r4 + 1) < 4;
        r4 = r4 + 1;
        if (cnd_26762c) goto L_2675fc;
    }
    r0 = 1;
L_26763c:
    return r0;
}

// 0x267644: machine-generated draft
// not decompiled yet: sub_1BCB4C, sub_1BD124, sub_2AA278, sub_2AA4AC
GFUNC(0x267644, u32, sub_267644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u8>(fr + 0xc) = 0;
    t2 = *G<u32>(fr + 0x30);
    t4 = (u32)sub_2AA4AC(*G<u32>(r0 + 4), r1, fr + 4);
    r8 = r1;
    r5 = r0;
    r4 = t1;
    r9 = r2;
    r6 = t2;
    r7 = r3;
    r14 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(fr + 0xc);
        r0 = t5;
        if (t5 != 0) {
            *G<u32>(fr + 0) = r4;
            t6 = (u32)sub_1BCB4C(r5, r8, r9, r7, f0, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t6;
            r14 = 0;
            if (t6 == 0) goto L_2676fc;
        } else {
            r1 = r8;
            if ((r6 & 8) != 0) {
                t8 = (u32)sub_2AA278(*G<u32>(r5 + 4), r1);
                *G<u32>(fr + 0) = 1;
                t9 = (u32)sub_1BD124(r5, t8, r7, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 0) goto L_2676fc;
            }
        }
        r0 = 1;
    }
L_2676fc:
    return r0;
}

// 0x267704: machine-generated draft
// not decompiled yet: sub_1BCB1C, sub_1BCCA8, sub_1BDCA8, sub_1BDD2C, sub_20D6D4, sub_26842C, sub_2A9500, sub_2AA278, sub_2AA4AC
GFUNC(0x267704, u32, sub_267704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t24{}, t5{}, t7{}, t8{}, t9{};
    float t25{};
    const Frame fr(168);   // 168 bytes of locals
    t2 = (u32)sub_2AA278(*G<u32>(r0 + 4), r1);
    t5 = vcall(r0, 3, t2);
    t25 = xr.s0;
    r4 = r0;
    r9 = r2;
    r7 = r3;
    r5 = r1;
    r14 = 0;
    r11 = t2;
    f0 = t25;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 == 0) {
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u8>(fr + 8) = 0;
        t7 = (u32)sub_2AA4AC(*G<u32>(r4 + 4), r5, fr + 0);
        r10 = 0;
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(fr + 4);
            r0 = t8;
            if (t8 != 0) {
                *G<u32>(fr + 4) = r7;
                *G<u32>(fr + 0) = r10;
                t9 = (u32)sub_1BCCA8(r4, r11, (fr + 0x2f) & 0xffffffe0, 0x2c, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r6 = r0;
                r5 = (fr + 0x2f) & 0xffffffe0;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                r0 = t9;
                if (t9 == 0x2c) {
                    t10 = (u32)sub_1BCB1C(r5);
                    t11 = (u32)sub_2A9500(r5);
                    r8 = r5;
                    r0 = t11;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r5 = t10;
                    if (t11 <= t10) {
                        t14 = vcallx(r9, 2, (r5 + (r6 << 2)) + 4, *G<u32>(*G<u32>(r9) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        t15 = (u32)sub_20D6D4();
                        t16 = (u32)sub_1BDCA8();
                        t17 = (t15 > t14) || (((t15 <= t14) ? (t14 + ((r5 + (r6 << 2)) + 4)) : t16) > (t16 + t15));
                        r0 = ((t15 <= t14) ? (t14 + ((r5 + (r6 << 2)) + 4)) : t16);
                        r8 = (r5 + (r6 << 2)) + 4;
                        r1 = t16 + t15;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r9 = t15;
                        r6 = t14;
                        if (t17 == 0) {
                            *G<u32>(fr + 4) = r7;
                            *G<u32>(fr + 0) = r10;
                            t18 = (u32)sub_1BCCA8(r4, r11, r6, r5, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r0 = t18;
                            r14 = 0;
                            if (t18 == r5) goto L_267838;
                        }
                    }
                }
                r0 = 0;
            }
        }
    }
    return r0;
L_267838:
    *G<u32>(r6 + r5) = *G<u32>(0x2dab74);
    t20 = (u32)sub_1BDD2C(fr + 0x74, r6, 1);
    t21 = (u32)sub_26842C(fr + 0x74, 0, 0, r3);
    t24 = vcallx(r4, 2, r11, r6, *G<u32>(*G<u32>(r4) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return r6;
}

// 0x267d90: machine-generated draft
// not decompiled yet: sub_1BCAC0, sub_1BCB4C, sub_1BD124, sub_2AA278, sub_2AA4AC, sub_2AB904
GFUNC(0x267d90, u32, sub_267D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_267e84{};
    const Frame fr(64);   // 64 bytes of locals
    r6 = r0;
    r8 = r2;
    if (r1 != 0) {
        t1 = (u32)sub_1BCAC0(fr + 0x10, r1);
        t2 = (u32)sub_2AB904(fr + 0x10);
        t3 = *G<u32>(t2);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        r4 = 0;
        r11 = ((t3 > 0) ? 0xffffffff : r11);
        if (t3 > 0) {
        L_267dd0:
            t4 = *G<u32>(r5);
            r0 = t4;
            if (t4 <= r4) goto L_267ea0;
            r0 = (r5 + (r4 << 3)) + 4;
            if (((r5 + (r4 << 3)) + 4) == 0) goto L_267ea0;
            t5 = *G<u32>(r0);
            t6 = *G<u32>(r0 + 4);
            *G<u32>(fr + 4) = r11;
            *G<u8>(fr + 0xc) = 0;
            t8 = (u32)sub_2AA4AC(*G<u32>(r6 + 4), t5, fr + 4);
            r9 = t5;
            r10 = t6;
            r7 = 0;
            r0 = t8;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) goto L_267ea0;
            t9 = *G<u8>(fr + 0xc);
            r0 = t9;
            if (t9 != 0) {
                *G<u32>(fr + 0) = r7;
                t10 = (u32)sub_1BCB4C(r6, r9, r10, r8, f0, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t10;
                r14 = 0;
                if (t10 == 0) goto L_267ea0;
            } else {
                t12 = (u32)sub_2AA278(*G<u32>(r6 + 4), r9);
                *G<u32>(fr + 0) = 1;
                t13 = (u32)sub_1BD124(r6, t12, r8, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r1 = 0;
                r0 = t13;
                r10 = r6;
                r9 = r8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 == 0) goto L_267ea0;
            }
            t14 = *G<u32>(r5);
            cnd_267e84 = t14 > (r4 + 1);
            r0 = t14;
            r4 = r4 + 1;
            if (cnd_267e84) goto L_267dd0;
        }
        return 1;
    }
L_267ea0:
    return 0;
}

// 0x267f3c: machine-generated draft
GFUNC(0x267f3c, u32, sub_267F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r1 + 0x98);
    t2 = *G<u32>(r1 + 0x50);
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r2 = t2;
    r5 = r1;
    r6 = usat(t1 + t2, 7);
    r0 = t1 + t2;
    r1 = t3;
    if (t3 == 0) goto L_267fd0;
L_267f64:
    t4 = *G<u32>(r4 + 0xc);
    t5 = *G<u32>(r4);
    r0 = t4;
    r1 = t5;
    if ((s32)t5 < (s32)t4) goto L_267fe8;
    r0 = *G<u32>(r4 + 4);
    r3 = 0x80;
    r2 = 0;
L_267f80:
    r1 = r4 + 4;
    if (r0 != (r4 + 4)) {
        t7 = *G<u8>(r0 - 0x54);
        t8 = *G<u32>(r0 - 0x9c);
        t9 = *G<u32>(r0);
        r12 = t7;
        r1 = usat(t8 + t7, 7);
        r2 = (((s32)r3 > (s32)usat(t8 + t7, 7)) ? (r0 - 0xec) : r2);
        r0 = t9;
        r3 = (((s32)r3 > (s32)usat(t8 + t7, 7)) ? usat(t8 + t7, 7) : r3);
        goto L_267f80;
    }
    r0 = r2;
    if (r2 == 0) goto L_267fd4;
    t10 = *G<u8>(r0 + 0x98);
    t11 = *G<u32>(r0 + 0x50);
    r1 = usat(t10 + t11, 7);
    r2 = t11;
    if ((s32)r6 >= (s32)usat(t10 + t11, 7)) goto L_267fd8;
L_267fd0:
    r0 = 0;
L_267fd4:
    return r0;
L_267fd8:
    t14 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_267f64;
L_267fe8:
    t15 = (u32)HAND(List_InsertBefore(r4, r4 + 4, r5 + 0xec));
    *G<u32>(r5 + 0x18) = r4;
    return 1;
}

// 0x26800c: machine-generated draft
// not decompiled yet: sub_268060
GFUNC(0x26800c, u32, sub_26800C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        if ((s32)r1 > (s32)t2) goto L_268058;
        t3 = (u32)sub_268060(r0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_268054;
        t4 = *G<u8>(r0 + 0x98);
        t5 = *G<u32>(r0 + 0x50);
        r1 = t4;
        r0 = usat(t5 + t4, 7);
        if ((s32)usat(t5 + t4, 7) <= (s32)r4) goto L_268058;
    }
    r0 = 0;
L_268054:
    return r0;
L_268058:
    return 1;
}

// 0x268060: machine-generated draft
GFUNC(0x268060, u32, sub_268060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    r12 = r0;
    r1 = t1;
    r3 = 0x80;
    r0 = 0;
L_268074:
    r2 = r12 + 4;
    if (r1 != (r12 + 4)) {
        t2 = *G<u8>(r1 - 0x54);
        t3 = *G<u32>(r1 - 0x9c);
        t4 = *G<u32>(r1);
        r4 = t2;
        r2 = usat(t3 + t2, 7);
        r0 = (((s32)r3 > (s32)usat(t3 + t2, 7)) ? (r1 - 0xec) : r0);
        r1 = t4;
        r3 = (((s32)r3 > (s32)usat(t3 + t2, 7)) ? usat(t3 + t2, 7) : r3);
        goto L_268074;
    }
    return r0;
}

// 0x268208: machine-generated draft
// not decompiled yet: sub_2683D8, sub_26841C, sub_2A92E0, sub_2A9358, sub_2A9FD4
GFUNC(0x268208, u32, sub_268208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t20{}, t21{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0);
    t4 = vcallx(t1, 16, 0, 0, *G<u32>(*G<u32>(t1) + 0x40), f0, f1);
    t5 = *G<u32>(r0);
    t8 = vcall(t5, 9, (fr + 0x1f) & 0xffffffe0, 0x40, t5);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0x1f;
    r0 = t8;
    r2 = 0;
    r1 = 0;
    if (t8 == 0x40) {
        t9 = (u32)sub_26841C(fr + 0x60);
        t10 = (u32)sub_2A9FD4(0, r5 & 0xffffffe0);
        r5 = r5 & 0xffffffe0;
        r0 = t10;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        if (t10 == 0) goto L_2682d8;
        t11 = (u32)sub_2A9358(r5);
        t12 = (u32)sub_2A92E0(r5);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r8 = t11;
        r5 = t11 + t12;
        if ((t11 + t12) <= r6) {
            t16 = vcall(*G<u32>(r4), 16, 0, 0);
            t20 = vcall(*G<u32>(r4), 9, r7, r5);
            r0 = t20;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 == r5) goto L_2682e0;
        }
    }
    r0 = 0;
L_2682d8:
    return r0;
L_2682e0:
    t21 = (u32)sub_2683D8(r4 + 4, r7);
    return 1;
}

// 0x2682f8: machine-generated draft
// not decompiled yet: sub_2A9390
GFUNC(0x2682f8, u32, sub_2682F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t17{}, t2{}, t3{}, t7{};
    bool cnd_26839c{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x18);
    r5 = r0;
    r6 = r1;
    r4 = t2;
    r8 = r2;
    r7 = r3;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2A9390(r0);
        t7 = vcall(*G<u32>(r5), 16, ((r4 << 2) * r7) + (t3 + 8), 0);
        t11 = vcall(*G<u32>(r5), 9, 0x347f20, 0x20);
        r0 = ((t11 != 0x20) ? 0 : t11);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t11 == 0x20) {
            if ((s32)r4 > (s32)0) {
                r0 = 0x347f1c;
                r1 = r6 - 2;
                r2 = r8 - 2;
                if ((r4 & 1) != 0) {
                    *G<u16>(r1 + 2) = *G<u16>(r0 + 4);
                    t13 = *G<u16>(r0 + 6);
                    *G<u16>(r2 + 2) = t13;
                    r3 = t13;
                    r1 = r1 + 2;
                    r0 = r0 + 4;
                    r2 = r2 + 2;
                }
                r3 = (u32)((s32)r4 >> 1);
                if ((u32)((s32)r4 >> 1) != 0) {
                L_26839c:
                    *G<u16>(r1 + 2) = *G<u16>(r0 + 4);
                    *G<u16>(r2 + 2) = *G<u16>(r0 + 6);
                    *G<u16>(r1 + 4) = *G<u16>(r0 + 8);
                    t17 = *G<u16>(r0 + 0xa);
                    *G<u16>(r2 + 4) = t17;
                    cnd_26839c = r3 != 1;
                    r12 = t17;
                    r3 = r3 - 1;
                    r1 = r1 + 4;
                    r0 = r0 + 8;
                    r2 = r2 + 4;
                    if (cnd_26839c) goto L_26839c;
                }
            }
            r0 = 1;
        }
    }
    return r0;
}

// 0x2683d8: machine-generated draft
// not decompiled yet: sub_2A9358
GFUNC(0x2683d8, u32, sub_2683D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1);
    if (t1 == 0x4d545343) { t2 = *G<u32>(r1 + 8); }
    r4 = r0;
    r2 = 0x4d545343;
    r0 = ((t1 == 0x4d545343) ? t2 : t1);
    if (!((t1 != 0x4d545343) || (((t1 == 0x4d545343) ? t2 : t1) != 0x2000000))) {
        *G<u32>(r4) = r1;
        t3 = (u32)sub_2A9358(r1);
        *G<u32>(r4 + 4) = (t3 + r1) + 8;
        r0 = (t3 + r1) + 8;
        r5 = r1;
        r14 = 0;
        r1 = 0;
    }
    return r0;
}

// 0x26865c: machine-generated draft
GFUNC(0x26865c, float, sub_26865C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{};
    u32 t2{}, t5{};
    u64 t1{}, t3{}, t4{};
    float t6{}, t7{};
    bool cnd_2686f4{}, cnd_268718{}, cnd_268728{};
    r3 = 0xbff - r0;
    r2 = 0x2aaaaaab;
    r1 = 0;
    if ((s32)(0xbff - r0) >= (s32)0xc00) {
        t1 = (u64)(s64)(s32)r2 * (s64)(s32)r3;
        t2 = ((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 1);
        r3 = t2;
        r1 = 0 - ((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f));
        r0 = r0 + (t2 << 0xa);
    }
    t3 = (u64)(s64)(s32)r2 * (s64)(s32)(0 - r0);
    r3 = 0 - ((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f));
    r12 = (u32)((s32)(u32)(t3 >> 32) >> 9);
    if ((s32)(0 - ((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f))) > (s32)0) {
        t4 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        t5 = ((u32)((s32)(u32)(t4 >> 32) >> 9) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t4 >> 32) >> 9) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 2);
        r3 = t5;
        r2 = (u32)((s32)(u32)(t4 >> 32) >> 9) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f);
        r1 = r1 + ((u32)((s32)(u32)(t4 >> 32) >> 9) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f));
        r0 = r0 + (t5 << 0xa);
    }
    f0 = 1.0f;
    r2 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x18)) >> 8);
    r3 = r0 + ((0 - (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x18)) >> 8)) << 8);
    if ((s32)r1 > (s32)0) {
        f1 = 2.0f;
        f0 = (((r1 & 1) != 0) ? 2.0f : f0);
        r0 = (u32)((s32)r1 >> 1);
        if ((u32)((s32)r1 >> 1) != 0) {
        L_2686f4:
            cnd_2686f4 = r0 != 1;
            r0 = r0 - 1;
            f0 = (f0 * f1) * f1;
            if (cnd_2686f4) goto L_2686f4;
        }
        r1 = r1 - r1;
    }
    r0 = 0 - r1;
    f1 = 0.5f;
    if ((s32)(0 - r1) > (s32)0) {
        cnd_268718 = (u32)((s32)r0 >> 1) == 0;
        f0 = (((r1 & 1) != 0) ? (f0 * f1) : f0);
        r0 = (u32)((s32)r0 >> 1);
        if (!(cnd_268718)) {
        L_268728:
            cnd_268728 = r0 != 1;
            r0 = r0 - 1;
            f0 = (f0 * f1) * f1;
            if (cnd_268728) goto L_268728;
        }
    }
    if (r2 != 0) {
        t6 = *G<float>(0x2d8018 + (r2 << 2));
        r0 = 0x2d8018 + (r2 << 2);
        f1 = t6;
        f0 = t6 * f0;
    }
    if (r3 != 0) {
        t7 = *G<float>(0x2d8048 + (r3 << 2));
        r0 = 0x2d8048 + (r3 << 2);
        f1 = t7;
        f0 = t7 * f0;
    }
    return f0;
}

// 0x268898: machine-generated draft
// not decompiled yet: sub_1BCAC0, sub_1BD2D0, sub_1BDCE4, sub_1BDD2C, sub_2AA4AC, sub_2AB904
GFUNC(0x268898, u32, sub_268898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_26894c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1BCAC0(fr + 0x18, r0);
    t2 = (u32)sub_2AB904(fr + 0x18);
    t3 = *G<u32>(t2);
    r7 = r1;
    r4 = r2;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r1 = t3;
    r2 = 0;
    if (t3 > 0) {
        r5 = r6 + 4;
        if ((r6 + 4) != 0) {
            t5 = (u32)sub_1BD2D0(r4, *G<u32>(r5), 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t5;
            if (t5 != 0) {
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u8>(fr + 8) = 0;
                t7 = (u32)sub_2AA4AC(r7, *G<u32>(r5), fr + 0);
                t8 = *G<u8>(fr + 8);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 != 0) {
                    t9 = (u32)sub_1BDD2C(fr + 0xc, r4, 1);
                    t10 = *G<u32>(r6);
                    r2 = 0;
                    r1 = 0;
                    r0 = t10;
                    r14 = 0;
                    r4 = 0;
                    if (t10 > 0) {
                    L_268934:
                        t12 = (u32)sub_1BDCE4(fr + 0xc, *G<u32>(r5 + 4));
                        r1 = 0;
                        r0 = t12;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 == 0) goto L_268960;
                        t13 = *G<u32>(r6);
                        cnd_26894c = t13 > (r4 + 1);
                        r0 = t13;
                        r4 = r4 + 1;
                        if (cnd_26894c) goto L_268934;
                    }
                }
                r0 = 1;
            L_268960:
                return r0;
            }
        }
    }
    return 0;
}

// 0x268974: machine-generated draft
// not decompiled yet: sub_1BD00C, sub_1BD0C8, sub_1BD2D0, sub_1BDCE4, sub_1BDD2C, sub_2AA4AC
GFUNC(0x268974, u32, sub_268974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_1BD0C8(fr + 0x30, r0);
    *G<u8>(fr + 8) = 0;
    *G<u8>(fr + 9) = 0;
    *G<u8>(fr + 0xa) = 0;
    *G<u8>(fr + 0xb) = 0;
    *G<u8>(fr + 0xc) = 0;
    t2 = (u32)sub_1BD00C(fr + 0x30, fr + 0, r1, 0);
    t4 = (u32)sub_1BD2D0(r3, *G<u32>(fr + 0), 0, 0, 0.0f, f1, 0, 0, f2, f3);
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
        t6 = (u32)sub_2AA4AC(r6, *G<u32>(fr + 0), fr + 0x18);
        t7 = *G<u8>(fr + 0x20);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_1BDD2C(fr + 0x24, r4, 1);
            t10 = (u32)sub_1BDCE4(fr + 0x24, *G<u32>(fr + 4));
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
            r3 = 0;
            if (t10 == 0) goto L_268a28;
        }
        r0 = 1;
    }
L_268a28:
    return r0;
}

// 0x268c6c: machine-generated draft
// not decompiled yet: sub_1BDE4C, sub_205DDC, sub_205E34, sub_23C1F4, sub_2AA6C4
GFUNC(0x268c6c, u32, sub_268C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t14{}, t15{}, t16{}, t17{};
    float t25{}, t28{};
    t1 = *G<u8>(r0 + 0x1f6);
    r4 = r0;
    r6 = r0 + 0x100;
    r5 = r1;
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u32>(r5 + 4);
        t3 = *G<u32>(r5);
        t4 = *G<u32>(r4);
        t5 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = (t2 + t5) + (((t3 + t4) < t3) ? 1 : 0);
        *G<u32>(r4) = t3 + t4;
        *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 1;
        t7 = (u32)sub_23C1F4();
        t8 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t7 + t8;
        t9 = *G<u8>(r6 + 0xb4);
        r0 = t9;
        r1 = t8;
        r2 = t4;
        r3 = t5;
        r14 = 0;
        if (t9 == 1) {
            t10 = *G<u32>(r5);
            t11 = *G<u32>(r5 + 4);
            t12 = (u32)sub_205E34(0, 0x3b9aca00, 0xffb0ff0, (u32)((s32)0xffb0ff0 >> 0x1f));
            t13 = xr.r1;
            t14 = (u64)t10 * (u64)t12;
            t15 = (u64)(s64)(s32)t11 * (s64)(s32)t13;
            t16 = (u64)t11 * (u64)t12;
            t17 = (u64)t13 * (u64)t10;
            t18 = (((t13 * 0) + (((u32)((s32)t13 >> 0x1f) * t10) + (u32)(t17 >> 32))) + ((t11 * 0) + (((u32)((s32)t11 >> 0x1f) * t12) + (u32)(t16 >> 32)))) + ((((u32)t16 + (u32)t17) < (u32)t16) ? 1 : 0);
            t19 = (t18 + (((u32)t15 + 0) + ((((u32)(t14 >> 32) + 0) < (u32)(t14 >> 32)) ? 1 : 0))) + (((((u32)t16 + (u32)t17) + (u32)(t14 >> 32)) < ((u32)t16 + (u32)t17)) ? 1 : 0);
            t20 = (u32)sub_205E34(((u32)t16 + (u32)t17) + (u32)(t14 >> 32), t19, 0x3e8, 0);
            t21 = xr.r1;
            t22 = (u32)sub_205DDC(t20, t21);
            t23 = xr.r1;
            r2 = 0;
            r6 = ((u32)((s32)t13 >> 0x1f) * t10) + (u32)(t17 >> 32);
            r7 = 0;
            r5 = 0;
            r1 = t23;
            r3 = 0;
            r0 = r4 + 0x10;
            r14 = 0;
            r10 = (u32)(t17 >> 32);
            r9 = (u32)t17;
            r8 = (u32)((s32)t13 >> 0x1f);
            f0 = u2f(t22) * 0.020454080775380135f;
            f1 = 0.0f;
            f16 = u2f(t22) * 0.020454080775380135f;
            if (!((u2f(t22) * 0.020454080775380135f) < 0.0f)) {
                r2 = 0x42c80000;
                r1 = f2u(f16);
                if ((s32)f2u(f16) <= (s32)0x42c80000) goto L_268d88;
            }
            t24 = *G<u32>(r0 + 0x1a0);
            *G<u32>(r0 + 0x1a0) = t24 + 1;
            r1 = t24 + 1;
        L_268d88:
            t25 = *G<float>(r0);
            *G<float>(r0) = fselect((t25 < f16), f16, t25);
            f1 = u2f(ftos(f16));
            f0 = fselect((t25 < f16), f16, t25);
            r1 = ftos(f16);
            if ((s32)ftos(f16) < (s32)0x65) {
                t26 = *G<u32>((r0 + (r1 << 2)) + 8);
                *G<u32>((r0 + (r1 << 2)) + 8) = t26 + 1;
                r1 = r0 + (r1 << 2);
                r2 = t26 + 1;
            }
            t27 = *G<u32>(r0 + 0x19c);
            *G<u32>(r0 + 0x19c) = t27 + 1;
            t28 = *G<float>(r0 + 4);
            *G<float>(r0 + 4) = t28 + f16;
            t29 = *G<u32>(r4 + 0x1f8);
            r1 = t27 + 1;
            f0 = t28 + f16;
            f1 = t28;
            r0 = t29;
            if (t29 != 0) {
                t30 = *G<u32>(r4 + 0x204);
                t31 = *G<u32>(r4 + 0x200);
                r1 = t30;
                r2 = t31;
                if ((s32)t31 > (s32)t30) {
                    t32 = (u32)sub_1BDE4C();
                    t34 = (u32)sub_2AA6C4(t32);
                    *G<u8>((r0 + (r1 << 3)) + 4) = t34;
                    *G<u8>((r0 + (r1 << 3)) + 5) = *G<u32>(r4 + 0x1fc);
                    *G<float>(r0 + (r1 << 3)) = f16;
                    t36 = *G<u32>(r4 + 0x204);
                    *G<u32>(r4 + 0x204) = t36 + 1;
                    r5 = r0 + (r1 << 3);
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r0 = t36 + 1;
                    r1 = 0;
                }
            }
            *G<u32>(r4 + 0x1fc) = r7;
        }
    }
    return r0;
}

// 0x268ea0: machine-generated draft
// not decompiled yet: sub_1BC8E8, sub_20A638, sub_23D178, sub_23D710
GFUNC(0x268ea0, u32, sub_268EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    t4 = *G<u8>(r0 + 0x1f4);
    t5 = *G<u32>(fr + 0x44);
    t6 = *G<u32>(fr + 0x48);
    r4 = t5;
    r5 = fr + 0x44;
    f0 = t1;
    f1 = t2;
    f2 = t3;
    r12 = t4;
    r6 = t6;
    if (t4 == 0) {
        *G<u8>(r0 + 0x1f4) = 1;
        *G<u8>(r0 + 0x1f6) = r6;
        *G<u8>(r0 + 0x1f7) = 0;
        r7 = 1;
        r5 = 0;
    }
    *G<u32>(r0 + 0x1f0) = r4;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r3;
    *G<float>(fr + 0x18) = f0;
    *G<float>(fr + 0x1c) = f1;
    *G<float>(fr + 0x20) = f2;
    t7 = *G<u32>(0x2fd650);
    r5 = 0x2fd650;
    r7 = fr + 0x18;
    r0 = t7;
    if ((t7 & 1) == 0) {
        t8 = (u32)sub_20A638(r5);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r14 = 0;
        if (t8 != 0) {
            t10 = (u32)sub_1BC8E8(0x3431c0);
            r0 = r5;
            r1 = 0x2690b4;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = *G<u32>(r5);
    r0 = t11;
    r5 = 0x3431c0;
    if ((t11 & 1) == 0) {
        t12 = (u32)sub_20A638(0x2fd650);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r14 = 0;
        if (t12 != 0) {
            t14 = (u32)sub_1BC8E8(r5);
            r0 = 0x2fd650;
            r1 = 0x2690b4;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0) = 0x269000;
    *G<u32>(fr + 4) = r5;
    t15 = (u32)sub_23D710(fr + 0xc, 0x268a38, 0x3431c0, ((r4 != 1) ? 0 : ((r4 == 1) ? (fr + 0x18) : r3)), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_23D178(r6);
    return (u32)((s32)t15 >> 0x1f) + 1;
}

// 0x26904c: machine-generated draft
// not decompiled yet: sub_23CDC4
GFUNC(0x26904c, u32, sub_26904C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u8>(r0 + 0x1f4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 0x1f7) = 1;
        t2 = (u32)sub_23CDC4();
        *G<u8>(r5 + 0x1f4) = 0;
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r5 + 0x1e0);
    r4 = t3;
    r0 = r5 + 0x1e0;
    if (t3 != (r5 + 0x1e0)) {
    L_269084:
        t4 = *G<u32>(r4 - 4);
        t5 = *G<u32>(r4);
        t7 = vcall(r4 - 4, 4, *G<u32>(t4 + 0x10), r2, r3);
        r1 = 0;
        r0 = r5 + 0x1e0;
        r4 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != (r5 + 0x1e0)) goto L_269084;
    }
    *G<u32>(r5 + 0x1cc) = 0xffffffff;
    return 0xffffffff;
}

// 0x2690b8: machine-generated draft
// not decompiled yet: sub_1BC7F8, sub_1BC860, sub_269210, sub_26E3C4
GFUNC(0x2690b8, u32, sub_2690B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(fr + 0x30);
    r5 = r0;
    r7 = r2;
    r10 = r1;
    r11 = r3;
    f16 = t2;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u32>(r5 + 4);
        r0 = t3;
        if (t3 == 0) goto L_269190;
        t4 = *G<u32>(r5 + 8);
        t5 = *G<u32>(t4 - 0x18);
        r0 = t4;
        r4 = t4 - 0x58;
        r1 = t5;
        if ((s32)t5 > (s32)r2) goto L_269190;
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4 + 0xc);
        t8 = *G<u32>(r4 + 0x10);
        t9 = (u32)sub_1BC860(r4, r1, 0, r3);
        t10 = (u32)sub_1BC7F8(r4, 0, 0, 0);
        r6 = t7;
        r8 = t6;
        r9 = t8;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t11 = fcall(r6, r4, 2, r9, r3);
            r2 = 0;
            r1 = 0;
            r0 = t11;
            r3 = 0;
            r14 = 0;
        }
        if (r8 == 0) goto L_269190;
    }
    t12 = *G<u32>(r5 + 0x14);
    *G<float>(fr + 0) = f16;
    t13 = (u32)sub_26E3C4(t12 - 0x58, r10, r7, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t13;
    r3 = 0;
    r4 = t12 - 0x58;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t13 != 0) {
        *G<u32>(r4 + 0x40) = r7 & 0xff;
        t14 = (u32)sub_269210(r5, r4);
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_269190:
    return 0;
}

// 0x269210: machine-generated draft
GFUNC(0x269210, u32, sub_269210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_269210{};
    HAND(List_Remove(r0 + 0x10, r1 + 0x58));
    t1 = *G<u32>(r0 + 8);
    cnd_269210 = (r0 + 8) == t1;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = r0 + 8;
    r0 = t1;
    if (!(cnd_269210)) {
    L_269238:
        t2 = *G<u32>(r1 + 4);
        t3 = *G<u32>(r4 + 0x40);
        t4 = *G<u32>(t2 - 0x18);
        r0 = t2;
        r3 = t3;
        r2 = t4;
        if ((s32)t4 > (s32)t3) {
            t5 = *G<u32>(r5 + 8);
            r2 = t5;
            r1 = r0;
            if (r0 != t5) goto L_269238;
        }
    }
    return HAND(List_InsertBefore(r5 + 4, r1, r4 + 0x58));
}

// 0x269554: machine-generated draft
EXTRA_RESULTS(0x269554, 4)
GFUNC(0x269554, u32, sub_269554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{};
    bool cnd_2695f4{};
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s16>(r4 + 0x6e);
        t3 = (u32)(s32)*G<s16>(r4 + 0x70);
        if ((s32)t2 > (s32)t3) { *G<u16>(r4 + 0x70) = (((s32)t2 > (s32)t3) ? (t3 + 1) : t3); }
        t4 = (u32)(s32)*G<s16>(r4 + 0x74);
        t5 = (u32)(s32)*G<s16>(r4 + 0x76);
        if ((s32)t5 < (s32)t4) { *G<u16>(r4 + 0x76) = (((s32)t5 < (s32)t4) ? (t5 + 1) : t5); }
        t6 = (u32)(s32)*G<s16>(r4 + 0x7a);
        t7 = (u32)(s32)*G<s16>(r4 + 0x7c);
        if ((s32)t7 < (s32)t6) { *G<u16>(r4 + 0x7c) = (((s32)t7 < (s32)t6) ? (t7 + 1) : t7); }
        t8 = (u32)(s32)*G<s16>(r4 + 0x80);
        t9 = (u32)(s32)*G<s16>(r4 + 0x82);
        if ((s32)t9 < (s32)t8) { *G<u16>(r4 + 0x82) = (((s32)t9 < (s32)t8) ? (t9 + 1) : t9); }
        t10 = *G<u8>(r4 + 0x4a);
        r2 = t8;
        r1 = (((s32)t9 < (s32)t8) ? (t9 + 1) : t9);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r4 + 0xc4);
            if (t11 == 0) { *G<u8>(r4 + 0x4a) = t11; }
            r0 = t11;
            if (t11 != 0) goto L_269644;
        }
        t12 = *G<u32>(r4 + 0x44);
        r0 = t12;
        if ((s32)t12 > (s32)0) {
            *G<u32>(r4 + 0x44) = r0 - 1;
            cnd_2695f4 = (s32)(r0 - 1) > (s32)0;
            r0 = r0 - 1;
            if (cnd_2695f4) goto L_269644;
        }
        t13 = *G<u32>(r4 + 0x20);
        r0 = t13;
        if (t13 != 0) {
            goto L_269630;
        L_269614:
            t16 = vcall(r4, 2, r5, *G<u32>(*G<u32>(r4) + 8), r3);
            t19 = xr.s0;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
            if (t16 == 1) goto L_26964c;
        L_269630:
            t17 = *G<u32>(r4 + 0x44);
            if (t17 == 0) { t18 = *G<u8>(r4 + 0x4a); }
            r0 = ((t17 == 0) ? t18 : t17);
            if ((t17 == 0) && (((t17 == 0) ? t18 : t17) == 0)) goto L_269614;
        }
    L_269644:
        r0 = 1;
    }
    return (xr.s0 = f0, r0);
L_26964c:
    return (xr.s0 = f0, 0xffffffff);
}

// 0x269c60: machine-generated draft
// not decompiled yet: sub_1BC278
GFUNC(0x269c60, u32, sub_269C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{};
    float t2{};
    bool cnd_269d84{};
    *G<float>(r0 + 8) = 1.0f;
    *G<float>(r0 + 0xc) = 1.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x24) = 1;
    *G<u8>(r0 + 0x25) = 1;
    *G<u8>(r0 + 0x26) = 0;
    *G<u8>(r0 + 0x27) = 0;
    *G<u8>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    *G<u8>(r0 + 0x4a) = 0;
    *G<u8>(r0 + 0x4b) = 0;
    *G<u8>(r0 + 0x4c) = 0;
    *G<u8>(r0 + 0x4d) = 0;
    *G<u32>(r0 + 0x50) = 0;
    t1 = (u32)sub_1BC278(r0 + 0x54);
    t2 = xr.s0;
    *G<u8>(r0 + 0x64) = 0;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<u8>(r0 + 0x6c) = 0x7f;
    *G<u8>(r0 + 0x6d) = 0x7f;
    *G<u16>(r0 + 0x6e) = 0;
    *G<u16>(r0 + 0x70) = 0;
    *G<u8>(r0 + 0x72) = 0;
    *G<u8>(r0 + 0x73) = 0;
    *G<u16>(r0 + 0x74) = 0;
    *G<u16>(r0 + 0x76) = 0;
    *G<u8>(r0 + 0x78) = 0;
    *G<u8>(r0 + 0x79) = 0;
    *G<u16>(r0 + 0x7a) = 0;
    *G<u16>(r0 + 0x7c) = 0;
    *G<u8>(r0 + 0x84) = 0x7f;
    *G<u8>(r0 + 0x85) = 0x7f;
    *G<u8>(r0 + 0x7e) = 0;
    *G<u8>(r0 + 0x7f) = 0;
    *G<u16>(r0 + 0x80) = 0;
    *G<u16>(r0 + 0x82) = 0;
    *G<u8>(r0 + 0x86) = 2;
    *G<u8>(r0 + 0x87) = 0;
    *G<u8>(r0 + 0x88) = 0;
    *G<u8>(r0 + 0x89) = 0x40;
    *G<u8>(r0 + 0x8a) = 0x3c;
    *G<u8>(r0 + 0x8b) = 0;
    *G<u8>(r0 + 0x8c) = 0xff;
    *G<u8>(r0 + 0x8d) = 0xff;
    *G<u8>(r0 + 0x8e) = 0xff;
    *G<u8>(r0 + 0x8f) = 0xff;
    *G<u16>(r0 + 0x90) = 0xff;
    *G<u8>(r0 + 0x92) = 0x7f;
    *G<u8>(r0 + 0x93) = 0;
    *G<u8>(r0 + 0x94) = 0;
    *G<float>(r0 + 0x98) = 0.0f;
    *G<u8>(r0 + 0x95) = 0;
    *G<float>(r0 + 0x9c) = 0.0f;
    r4 = r0;
    f0 = t2;
    r5 = 0;
    f16 = 0.0f;
    r1 = 0xffffffff;
    r2 = 0x40;
    r14 = 0;
    r3 = 0x3c;
    r0 = 0;
L_269d84:
    *G<u16>((r4 + (r0 << 1)) + 0xa0) = r1;
    *G<u16>((r4 + (r0 << 1)) + 0xa2) = r1;
    cnd_269d84 = (s32)(r0 + 2) < (s32)0x10;
    r2 = r4 + (r0 << 1);
    r0 = r0 + 2;
    if (cnd_269d84) goto L_269d84;
    return r0;
}

// 0x269db4: machine-generated draft
// not decompiled yet: sub_1BC278, sub_269C60
GFUNC(0x269db4, u32, sub_269DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x2e22c0;
    *G<u8>(r0 + 5) = 0;
    t1 = (u32)sub_1BC278(r0 + 0x54);
    *G<u8>(r0 + 0x6c) = 0;
    *G<u8>(r0 + 0x6d) = 0;
    *G<u16>(r0 + 0x6e) = 0;
    *G<u16>(r0 + 0x70) = 0;
    *G<u8>(r0 + 0x72) = 0;
    *G<u8>(r0 + 0x73) = 0;
    *G<u16>(r0 + 0x74) = 0;
    *G<u16>(r0 + 0x76) = 0;
    *G<u8>(r0 + 0x78) = 0;
    *G<u8>(r0 + 0x79) = 0;
    *G<u16>(r0 + 0x7a) = 0;
    *G<u16>(r0 + 0x7c) = 0;
    *G<u8>(r0 + 0x7e) = 0;
    *G<u8>(r0 + 0x7f) = 0;
    *G<u16>(r0 + 0x80) = 0;
    *G<u16>(r0 + 0x82) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    t3 = (u32)sub_269C60(r0);
    return r0;
}

// 0x269fa8: machine-generated draft
// not decompiled yet: sub_1BC390, sub_26F4C8
GFUNC(0x269fa8, u32, sub_269FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r4 = t2;
        r0 = r5 + 8;
        if (t2 != (r5 + 8)) {
        L_269fcc:
            t3 = *G<u32>(r4);
            t4 = (u32)sub_1BC390(r4 - 0x13c, r1, 0, r3);
            r0 = r5 + 8;
            r4 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != (r5 + 8)) goto L_269fcc;
        }
        t5 = *G<u32>(r5 + 0x18);
        t7 = (u32)sub_26F4C8(r5, t5, *G<u32>(r5 + 0x1c));
        *G<u8>(r5 + 0x10) = 0;
        r1 = t5;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26a4f0: machine-generated draft
// not decompiled yet: sub_1BC0BC, sub_1BC0CC, sub_1BD618, sub_1BDE4C, sub_23D4D8
GFUNC(0x26a4f0, u32, sub_26A4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t13{}, t14{}, t15{}, t29{}, t30{}, t31{}, t8{}, t9{};
    bool cnd_26a5ac{}, cnd_26a610{}, cnd_26a638{}, cnd_26a6cc{};
    r6 = r0;
    r4 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
L_26a508:
    t1 = *G<u32>((r6 + (r4 << 4)) + 0x50);
    t2 = *G<u32>((r6 + (r4 << 4)) + 0x4c);
    r5 = r6 + (r4 << 4);
    r1 = 0;
    r0 = t1;
    r2 = t2;
    if ((s32)t1 < (s32)t2) {
        *G<u32>(r5 + 0x50) = r0 + 1;
        r0 = r0 + 1;
        r1 = 1;
    }
    t3 = *G<u32>(r5 + 0x30);
    t4 = *G<u32>(r5 + 0x2c);
    r2 = t3;
    r3 = t4;
    r0 = r5 + 0x24;
    if ((s32)t3 >= (s32)t4) {
        if (r1 != 0) goto L_26a568;
        goto L_26a638;
    }
    *G<u32>(r0 + 0xc) = r2 + 1;
    r1 = r2 + 1;
    if ((s32)(r2 + 1) >= (s32)r3) {
        t5 = (u32)sub_1BC0CC(r6, r4 & 0xff, 0, r3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_26a568:
    t6 = *G<u32>(r5 + 0x4c);
    t7 = *G<u32>(r5 + 0x50);
    if ((s32)t7 >= (s32)t6) { t8 = *G<float>(r5 + 0x48); }
    r1 = t6;
    f1 = f18;
    r2 = t7;
    r0 = r5 + 0x44;
    f16 = (((s32)t7 >= (s32)t6) ? t8 : f16);
    if ((s32)t7 < (s32)t6) {
        t9 = *G<float>(r0 + 4);
        t10 = *G<float>(r0);
        f2 = (float)(s32)r1;
        f4 = (t9 - t10) * (float)(s32)r2;
        f0 = t10;
        f3 = ((t9 - t10) * (float)(s32)r2) / (float)(s32)r1;
        f5 = (float)(s32)r2;
        f16 = (((t9 - t10) * (float)(s32)r2) / (float)(s32)r1) + t10;
    }
    cnd_26a5ac = (s32)f2u(f16) > (s32)0x3f800000;
    r0 = f2u(f16);
    f16 = (((s32)f2u(f16) > (s32)0x3f800000) ? f1 : f16);
    if (!(cnd_26a5ac)) {
        f16 = fselect((f16 < f17), f17, f16);
    }
    t11 = *G<u32>(r5 + 0x2c);
    t12 = *G<u32>(r5 + 0x30);
    if ((s32)t12 >= (s32)t11) { t13 = *G<float>(r5 + 0x28); }
    f0 = (((s32)t12 >= (s32)t11) ? t13 : f1);
    r0 = r5 + 0x24;
    r2 = t11;
    r1 = t12;
    f2 = f16 * f1;
    r5 = r5 + 0x2c;
    if ((s32)t12 < (s32)t11) {
        t14 = *G<float>(r0 + 4);
        t15 = *G<float>(r0);
        f4 = ((t14 - t15) * (float)(s32)r1) / (float)(s32)r2;
        f5 = (t14 - t15) * (float)(s32)r1;
        f0 = (((t14 - t15) * (float)(s32)r1) / (float)(s32)r2) + t15;
        f3 = (float)(s32)r2;
    }
    cnd_26a610 = (s32)f2u(f0) > (s32)0x3f800000;
    r0 = f2u(f0);
    f0 = (((s32)f2u(f0) > (s32)0x3f800000) ? f1 : f0);
    if (!(cnd_26a610)) {
        f0 = fselect((f0 < f17), f17, f0);
    }
    t16 = (u32)sub_1BC0BC((u32)(s32)(s8)r4, 0, 0, 0, f0 * f2);
    r0 = t16;
    f0 = f0 * f2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_26a638:
    cnd_26a638 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_26a638) goto L_26a508;
    t17 = *G<u32>(r6 + 0x10);
    t18 = *G<u32>(r6 + 0xc);
    if ((s32)t18 > (s32)t17) { *G<u32>(r6 + 0x10) = (((s32)t18 > (s32)t17) ? (t17 + 1) : t17); }
    r0 = (((s32)t18 > (s32)t17) ? (t17 + 1) : t17);
    r1 = t18;
    if ((s32)t18 > (s32)t17) {
        t19 = (u32)sub_1BDE4C();
        t21 = (u32)sub_1BD618(t19, 0x40);
        r0 = t21;
        r1 = 0x40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<u32>(r6 + 0x20);
    t23 = *G<u32>(r6 + 0x1c);
    if ((s32)t22 < (s32)t23) { *G<u32>(r6 + 0x20) = (((s32)t22 < (s32)t23) ? (t22 + 1) : t22); }
    r0 = (((s32)t22 < (s32)t23) ? (t22 + 1) : t22);
    r1 = t23;
    if ((s32)t22 < (s32)t23) {
        t24 = (u32)sub_1BDE4C();
        t26 = (u32)sub_1BD618(t24, 0x40);
        r0 = t26;
        r1 = 0x40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(r6 + 0x1c);
    t28 = *G<u32>(r6 + 0x20);
    if ((s32)t28 >= (s32)t27) { t29 = *G<float>(r6 + 0x18); }
    r0 = t27;
    r1 = t28;
    f0 = (((s32)t28 >= (s32)t27) ? t29 : f0);
    if ((s32)t28 < (s32)t27) {
        t30 = *G<float>(r6 + 0x18);
        t31 = *G<float>(r6 + 0x14);
        f1 = (float)(s32)r0;
        f3 = (t30 - t31) * (float)(s32)r1;
        f0 = (((t30 - t31) * (float)(s32)r1) / (float)(s32)r0) + t31;
        f2 = ((t30 - t31) * (float)(s32)r1) / (float)(s32)r0;
        f4 = (float)(s32)r1;
    }
    cnd_26a6cc = (f0 * f18) > f18;
    f1 = f18;
    f0 = fselect(((f0 * f18) > f18), f18, (f0 * f18));
    if (!(cnd_26a6cc)) {
        f0 = fselect((f0 < f17), f17, f0);
    }
    return sub_23D4D8(0, 0, 0, 0, f0);
}

// 0x26abf4: machine-generated draft
// not decompiled yet: sub_1BD66C, sub_1BD67C, sub_1BDF7C, sub_207E90
GFUNC(0x26abf4, u32, sub_26ABF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t5{}, t6{}, t7{}, t9{};
    float t2{}, t3{}, t4{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x34);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    t4 = *G<float>(fr + 0x30);
    t5 = *G<u8>(r0 + 0xc);
    if (t5 != 0) { t6 = *G<u8>(r0 + 0xd); }
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r5 = t1;
    f16 = t2;
    f17 = t3;
    f18 = t4;
    r0 = ((t5 != 0) ? t6 : t5);
    if (!((t5 == 0) || (((t5 != 0) ? t6 : t5) == 0))) {
        t7 = (u32)sub_1BDF7C();
        t9 = (u32)sub_207E90(t7, r4 + 0x50);
        *G<u8>(r4 + 0xd) = 0;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 0x64) = f17;
    *G<float>(r4 + 0x68) = f18;
    *G<u32>(r4 + 0x6c) = r6;
    *G<u32>(r4 + 0x70) = r7;
    *G<u8>(r4 + 0x74) = r8;
    *G<float>(r4 + 0x78) = f16;
    t10 = (u32)sub_1BD67C();
    t12 = (u32)sub_1BD66C(t10, r4 + 0x44);
    *G<u8>(r4 + 0xc) = 1;
    if (r5 != 0) { *G<u8>(r4 + 0x5e) = 1; }
    return 1;
}

// 0x26add0: machine-generated draft
GFUNC(0x26add0, u32, sub_26ADD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_26ae24{}, cnd_26ae38{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x10);
    r1 = t1;
    r2 = t2;
    if ((s32)t1 > (s32)t2) {
        t3 = (u32)((s32)(((r1 + 7) & 0xfffffff8) + ((u32)((s32)((r1 + 7) & 0xfffffff8) >> 0x1f) >> 0x1d)) >> 3);
        r12 = 0;
        r2 = (u32)((s32)((r1 + 7) & 0xfffffff8) >> 0x1f);
        r4 = t3;
        r1 = ((r1 + 7) & 0xfffffff8) + ((u32)((s32)((r1 + 7) & 0xfffffff8) >> 0x1f) >> 0x1d);
        if ((s32)t3 > (s32)0) {
        L_26ae04:
            t4 = *G<u8>((r0 + r12) + 0x14);
            r1 = ((t4 != 0xff) ? 1 : (r0 + r12));
            r3 = t4;
            r2 = ((t4 != 0xff) ? 0 : r2);
            if (t4 != 0xff) {
            L_26ae1c:
                if ((r3 & r1) == 0) goto L_26ae50;
                cnd_26ae24 = (s32)(r2 + 1) < (s32)8;
                r1 = (r1 << 0x19) >> 0x18;
                r2 = r2 + 1;
                if (cnd_26ae24) goto L_26ae1c;
            }
            cnd_26ae38 = (s32)(r12 + 1) < (s32)r4;
            r12 = r12 + 1;
            if (cnd_26ae38) goto L_26ae04;
        }
    }
    return 0;
L_26ae50:
    *G<u8>((r0 + r12) + 0x14) = r1 | *G<u8>((r0 + r12) + 0x14);
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    t7 = *G<u32>(r0 + 8);
    return (t7 * (r2 + (r12 << 3))) + *G<u32>(r0);
}

// 0x26af2c: machine-generated draft
// not decompiled yet: sub_1BBF4C, sub_1BBF8C, sub_1BC2A4, sub_1BC7F8, sub_1BDE4C, sub_1C3C40, sub_202EB8, sub_209F08, sub_2690B8, sub_26B310, sub_26C008, sub_26DE30
GFUNC(0x26af2c, u32, sub_26AF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f6{}, f7{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t61{}, t62{}, t72{}, t73{};
    float t10{}, t11{}, t12{}, t13{}, t6{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t8{}, t9{};
    bool cnd_26afdc{}, cnd_26b010{}, cnd_26b068{}, cnd_26b124{}, cnd_26b180{}, cnd_26b230{}, cnd_26b270{}, cnd_26b2a8{};
    const Frame fr(84, 20);   // 64 bytes of locals, 5 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    t1 = *G<u8>(r0 + 0x88);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x40);
    r4 = r0;
    r10 = r3;
    r9 = r2;
    r8 = t4;
    r3 = t1;
    r0 = t2;
    r2 = t3;
    if (t1 == 0) goto L_26b280;
    t5 = *G<u16>(0x2034 + r4);
    r3 = t5;
    if (t5 != r2) goto L_26b280;
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 4);
    t8 = *G<float>(r1 + 8);
    t9 = *G<float>(r1 + 0xc);
    t10 = *G<float>(r1 + 0x10);
    t11 = *G<float>(r1 + 0x14);
    t12 = *G<float>(r1 + 0x18);
    t13 = *G<float>(r1 + 0x1c);
    *G<float>(r4 + 0x50) = t6;
    *G<float>(r4 + 0x54) = t7;
    *G<float>(r4 + 0x58) = t8;
    *G<float>(r4 + 0x5c) = t9;
    *G<float>(r4 + 0x60) = t10;
    *G<float>(r4 + 0x64) = t11;
    *G<float>(r4 + 0x68) = t12;
    *G<float>(r4 + 0x6c) = t13;
    t14 = *G<u32>(r1 + 0x34);
    t15 = *G<u32>(r1 + 0x2c);
    t16 = *G<u32>(r1 + 0x20);
    t17 = *G<u32>(r1 + 0x24);
    t18 = *G<u32>(r1 + 0x28);
    t19 = *G<u32>(r1 + 0x30);
    *G<u32>(r4 + 0x84) = t14;
    *G<u32>(r4 + 0x80) = t19;
    *G<u32>(r4 + 0x7c) = t15;
    *G<u32>(r4 + 0xd0) = (r0 + 8) + t14;
    *G<u32>(r4 + 0x70) = t16;
    *G<u32>(r4 + 0x74) = t17;
    *G<u32>(r4 + 0x78) = t18;
    t20 = *G<u32>(r4 + 0xeac);
    f0 = t6;
    f1 = t7;
    f2 = t8;
    f3 = t9;
    f4 = t10;
    f5 = t11;
    f6 = t12;
    f7 = t13;
    r2 = r4 + 0x70;
    r6 = (r0 + 8) + t14;
    r3 = t16;
    r7 = 0;
    r5 = t17;
    r12 = t18;
    r1 = t19;
    r0 = t20;
    if ((s32)t20 > (s32)0) {
    L_26afb8:
        t21 = (u32)sub_1C3C40((r4 + (r7 << 5)) + 0x1fc0, (r7 + (r7 << 2)) + r9);
        t22 = *G<u8>(((r7 + (r7 << 2)) + r9) + 2);
        r0 = t22;
        r5 = (r7 + (r7 << 2)) + r9;
        r6 = r4 + (r7 << 5);
        r1 = (r7 + (r7 << 2)) + r9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 != 0) {
            cnd_26afdc = (r0 & 1) != 1;
            r0 = r0 & 1;
            if (!(cnd_26afdc)) {
                t23 = *G<u8>(r5 + 3);
                *G<u32>(0x1fb8 + r6) = (r4 + ((t23 + (t23 << 4)) << 5)) + 0xeb4;
                r2 = (r4 + ((t23 + (t23 << 4)) << 5)) + 0xeb4;
                r1 = 0x1fb8;
            }
        }
        t24 = *G<u8>(r5 + 2);
        r1 = t24;
        if ((s32)t24 > (s32)r0) {
        L_26b010:
            t25 = *G<u8>((r5 + r0) + 3);
            *G<u32>((r6 + (r0 << 2)) + 0x1fb8) = (r4 + ((t25 + (t25 << 4)) << 5)) + 0xeb4;
            t26 = *G<u8>((r5 + r0) + 4);
            *G<u32>((r6 + (r0 << 2)) + 0x1fbc) = (r4 + ((t26 + (t26 << 4)) << 5)) + 0xeb4;
            t27 = *G<u8>(r5 + 2);
            cnd_26b010 = (s32)t27 > (s32)(r0 + 2);
            r2 = (r4 + ((t26 + (t26 << 4)) << 5)) + 0xeb4;
            r1 = t27;
            r12 = (r4 + ((t25 + (t25 << 4)) << 5)) + 0xeb4;
            r3 = (r6 + (r0 << 2)) + 0x1fb8;
            r0 = r0 + 2;
            if (cnd_26b010) goto L_26b010;
        }
        t28 = *G<u32>(r4 + 0xeac);
        cnd_26b068 = (s32)t28 > (s32)(r7 + 1);
        r0 = t28;
        r7 = r7 + 1;
        if (cnd_26b068) goto L_26afb8;
    }
    t30 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50));
    r0 = t30;
    r14 = 0;
    if (t30 == 3) {
        t31 = *G<u32>(r4 + 0xeb0);
        r0 = t31;
        r5 = 0;
        if ((s32)t31 > (s32)0) {
        L_26b09c:
            t32 = (u32)sub_202EB8((r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb8, r10 + (((r5 + (r5 << 1)) + (r5 << 4)) << 1), 0x26, r3);
            t33 = (u32)sub_209F08((r4 + ((r5 + (r5 << 4)) << 5)) + 0xede, r8 + ((r5 + (r5 << 1)) << 1));
            *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0x10c8) = *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xed8);
            *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0x10ca) = *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xeda);
            t36 = *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xedc);
            *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0x10cc) = t36;
            t37 = *G<u8>(r4 + 0x51);
            r0 = t37;
            r1 = (r4 + ((r5 + (r5 << 4)) << 5)) + 0xe00;
            r6 = r4 + ((r5 + (r5 << 4)) << 5);
            r2 = t36;
            r3 = 0;
            r14 = 0;
            if (t37 != 0) {
                *G<u16>(r6 + 0x10ce) = *G<u16>(r1 + 0xde);
                *G<u16>(r6 + 0x10d0) = *G<u16>(r1 + 0xe0);
                t40 = *G<u16>(r1 + 0xe2);
                *G<u16>(r6 + 0x10d2) = t40;
                r0 = t40;
                r6 = r6 + 0x10ce;
            }
            t41 = *G<u32>(r4 + 0xeb0);
            cnd_26b124 = (s32)t41 > (s32)(r5 + 1);
            r0 = t41;
            r5 = r5 + 1;
            if (cnd_26b124) goto L_26b09c;
        }
    }
    t42 = (u32)sub_26B310(r4);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 == 0) goto L_26b284;
    *G<u32>(r4 + 0x9c) = 0;
    t43 = *G<u32>(r4 + 0xac);
    r8 = 0;
    r0 = t43;
    r5 = 0;
    if ((s32)t43 > (s32)0) {
    L_26b160:
        t44 = (u32)sub_26C008(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t45 = *G<u32>(r4 + 0x9c);
        t46 = *G<u8>(r4 + 0x92);
        *G<u32>(r4 + 0x9c) = t45 + 1;
        r0 = t45 + 1;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t46 == 0) {
            t47 = *G<u32>(r4 + 0xac);
            cnd_26b180 = (s32)t47 > (s32)(r5 + 1);
            r0 = t47;
            r5 = r5 + 1;
            if (cnd_26b180) goto L_26b160;
        }
    }
    t48 = *G<u32>(r4 + 0xeb0);
    r0 = t48;
    r6 = 0;
    r9 = (((s32)t48 > (s32)0) ? 0x7fff : r9);
    if ((s32)t48 <= (s32)0) goto L_26b2b8;
L_26b1a4:
    t49 = (u32)sub_1BDE4C();
    *G<u32>(fr + 0) = (r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4;
    t51 = (u32)sub_2690B8(t49, 1, r9, 0x26bb68, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t51;
    r5 = (r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t51;
    if (t51 != 0) {
        t52 = (u32)(s32)*G<s8>(r4 + 0x2e);
        t53 = (u32)sub_1BC2A4(r7, t52);
        *G<u32>(r5 + 0x30) = r7;
        t55 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50));
        r1 = 0;
        r0 = t55;
        r2 = 0;
        r14 = 0;
        if (t55 == 3) goto L_26b28c;
        goto L_26b2a8;
    }
    r5 = 0;
    if ((s32)r6 > (s32)0) {
    L_26b20c:
        t56 = *G<u32>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xee4);
        r0 = t56;
        r7 = (r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb4;
        if (t56 != 0) {
            t57 = (u32)sub_1BC7F8(r0, 0, 0, r3);
            *G<u32>(r7 + 0x30) = r8;
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_26b230 = (s32)(r5 + 1) < (s32)r6;
        r5 = r5 + 1;
        if (cnd_26b230) goto L_26b20c;
    }
    t58 = *G<u32>(r4 + 0xeb0);
    r0 = t58;
    r5 = r4;
    r4 = 0;
    if ((s32)t58 > (s32)0) {
    L_26b250:
        t59 = *G<u32>((r5 + ((r4 + (r4 << 4)) << 5)) + 0xeb4);
        r0 = r4 + (r4 << 4);
        r6 = (r5 + ((r4 + (r4 << 4)) << 5)) + 0xeb4;
        r1 = t59;
        if (t59 != 0) {
            t61 = (u32)sub_1BBF4C(*G<u32>(r5 + 0xea4), r1);
            *G<u32>(r6) = r8;
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t62 = *G<u32>(r5 + 0xeb0);
        cnd_26b270 = (s32)t62 > (s32)(r4 + 1);
        r0 = t62;
        r4 = r4 + 1;
        if (cnd_26b270) goto L_26b250;
    }
L_26b280:
    r0 = 0;
L_26b284:
    return r0;
L_26b28c:
    t63 = *G<float>(r5 + 4);
    t64 = *G<float>(r5 + 8);
    t65 = *G<float>(r5 + 0xc);
    t66 = *G<float>(r5 + 0x10);
    t67 = *G<float>(r5 + 0x14);
    t68 = *G<float>(r5 + 0x18);
    t69 = *G<float>(r5 + 0x1c);
    t70 = *G<float>(r5 + 0x20);
    *G<float>(fr + 0) = t63;
    *G<float>(fr + 4) = t64;
    *G<float>(fr + 8) = t65;
    *G<float>(fr + 0xc) = t66;
    *G<float>(fr + 0x10) = t67;
    *G<float>(fr + 0x14) = t68;
    *G<float>(fr + 0x18) = t69;
    *G<float>(fr + 0x1c) = t70;
    t72 = (u32)sub_26DE30(*G<u32>(r5 + 0x30), 0, fr + 0, r3);
    r0 = t72;
    r2 = 0;
    f0 = t63;
    f1 = t64;
    f2 = t65;
    f3 = t66;
    f4 = t67;
    f5 = t68;
    f6 = t69;
    f7 = t70;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_26b2a8:
    t73 = *G<u32>(r4 + 0xeb0);
    cnd_26b2a8 = (s32)t73 > (s32)(r6 + 1);
    r0 = t73;
    r6 = r6 + 1;
    if (cnd_26b2a8) goto L_26b1a4;
L_26b2b8:
    return 1;
}

// 0x26b310: machine-generated draft
// not decompiled yet: sub_1FDF88, sub_26B8B0
GFUNC(0x26b310, u32, sub_26B310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0xea4) + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t3 = (u32)sub_26B8B0(r0, fr + 0, fr + 4, fr + 8);
    r4 = r0;
    r7 = 0;
    r3 = 0;
    r2 = 0;
    r6 = t2;
    r1 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(fr + 4);
        r0 = t4;
        if (t4 != 0) {
            *G<u32>(r4 + 0xe0) = r0;
            *G<u8>(r4 + 0x94) = 1;
            r1 = 1;
        }
        t5 = *G<u32>(r4 + 0x58);
        t7 = (u32)sub_1FDF88(t5, *G<u32>(r4 + 0x68));
        t9 = *G<u32>(r4 + 0x64);
        t10 = *G<u32>(r4 + 0x60);
        *G<u32>(r4 + 0xc8) = t7;
        *G<u32>(r4 + 0xa4) = t9;
        *G<u32>(r4 + 0xcc) = t10 - 1;
        r0 = t10 - 1;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t10;
        if (t9 <= 0x2000) {
            t11 = (u32)sub_1FDF88(r6, r1);
            t12 = xr.r1;
            *G<u32>(r4 + 0xa8) = t11;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 >= 4) goto L_26b3b4;
        }
        r0 = 0;
    }
    return r0;
L_26b3b4:
    *G<u32>(r4 + 0xa8) = ((r0 > 0x20) ? 0x20 : r0);
    *G<u32>(r4 + 0xac) = ((r0 > 0x20) ? 0x20 : r0) - 1;
    *G<u32>(r4 + 0xa0) = ((r0 > 0x20) ? 0x20 : r0) - 1;
    t13 = *G<u8>(r4 + 0x8e);
    t14 = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xb4) = r7;
    *G<u32>(r4 + 0xc4) = t14;
    *G<u32>(r4 + 0xc0) = r7;
    *G<u32>(r4 + 0xb8) = t14;
    if (t13 != 0) { *G<u32>(r4 + 0xb0) = r5; }
    if (t13 == 0) { *G<u32>(r4 + 0xb0) = ((t13 != 0) ? r5 : ((r0 > 0x20) ? 0x20 : r0)); }
    *G<u32>(r4 + 0xbc) = ((t13 != 0) ? r5 : ((r0 > 0x20) ? 0x20 : r0));
    return 1;
}

// 0x26b5f8: machine-generated draft
// not decompiled yet: sub_1BBEBC, sub_1BBEE0, sub_1BBF8C, sub_202EB8, sub_269EB4, sub_26DEC8
GFUNC(0x26b5f8, u32, sub_26B5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t45{}, t47{}, t49{}, t5{}, t50{}, t6{}, t8{}, t9{};
    u64 t7{};
    bool cnd_26b794{};
    const Frame fr(120, 8);   // 112 bytes of locals, 2 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u8>(r0 + 0x88);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0xe0);
        t4 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50));
        r0 = t4;
        r14 = 0;
        r1 = 0;
        if (t4 == 3) {
            t5 = *G<u8>(r4 + 0x94);
            r0 = t5;
            if (t5 == 1) {
                t6 = *G<u32>(fr + 0);
                r0 = t6;
                if ((s32)t6 > (s32)0) {
                    t7 = (((u64)r0 << 32) | r1) + (u64)((s64)(s32)0x92492493 * (s32)r0);
                    t8 = (((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 3) - ((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f));
                    *G<u32>(fr + 0) = t8 << 1;
                    r3 = 0x92492493;
                    r2 = (u32)((s32)(u32)(t7 >> 32) >> 3);
                    r0 = t8 << 1;
                }
            }
        }
        t9 = *G<u32>(r4 + 0xeb0);
        r0 = t9;
        r6 = 0;
        if ((s32)t9 <= (s32)0) goto L_26b7c0;
        t10 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0xc) = t10 + (t10 << 1);
        t11 = *G<u32>(fr + 0);
        t12 = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0x30) = t12 - t11;
        r0 = t12 - t11;
        r1 = t12;
    L_26b690:
        t13 = *G<u32>(r4 + 0xeb0);
        r0 = t13;
        r1 = r6 + 2;
        r11 = 2;
        r7 = (((s32)(r6 + 2) <= (s32)t13) ? 0 : r7);
        if ((s32)(r6 + 2) > (s32)t13) {
            r11 = r0 - r6;
            r7 = 0;
            if ((s32)(r0 - r6) <= (s32)0) goto L_26b7b4;
        }
    L_26b6b8:
        t14 = *G<u32>(r4 + 0xa4);
        t15 = *G<u8>(r4 + 0x94);
        t16 = *G<u32>((r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4);
        *G<u32>(fr + 0x34) = (r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4;
        t17 = *G<u32>(fr + 0x40);
        r0 = t15;
        r2 = t14;
        r3 = t17;
        r8 = r4 + ((r6 + (r6 << 4)) << 5);
        r1 = t16;
        r9 = (t14 * t17) + t16;
        r10 = (t14 * t17) + t16;
        if (t15 == 1) {
            t18 = *G<u32>(fr + 0);
            r0 = t18;
            if ((s32)t18 > (s32)0) {
                t20 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50));
                t22 = (u32)sub_1BBEE0(*G<u32>(fr + 0), t20);
                r0 = t22;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r10 = r9 + t22;
            }
        }
        t23 = *G<u32>(fr + 0xc);
        t24 = (u32)sub_1BBEBC((r8 + (t23 << 3)) + 0xee8);
        *G<u32>((r8 + (t23 << 3)) + 0xee8) = r10;
        t25 = *G<u8>(r4 + 0x94);
        r0 = *G<u32>(fr + 0x48);
        r5 = (r8 + (t23 << 3)) + 0xee8;
        r1 = t25;
        r14 = 0;
        if (t25 == 1) {
            t27 = *G<u32>(fr + 0);
            if ((s32)t27 > (s32)0) { t28 = *G<u32>(fr + 0x30); }
            r1 = t27;
            r0 = (((s32)t27 > (s32)0) ? t28 : r0);
        }
        *G<u32>(r5 + 4) = r0;
        t30 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50));
        r0 = t30;
        r14 = 0;
        if (t30 == 3) {
            t31 = *G<u8>(r4 + 0x94);
            r0 = t31;
            if (t31 == 1) goto L_26b7e0;
            t32 = *G<u32>(fr + 0x44);
            t33 = ((t32 == 0) ? (((t32 == 0) ? (r8 + 0x1000) : t32) + 0xc8) : ((t32 == 0) ? (r8 + 0x1000) : t32));
            if (t32 == 0) { *G<u32>(r5 + 8) = t33; }
            r0 = t33;
            if (t32 != 0) {
                t34 = *G<u32>(fr + 0x70);
                t35 = ((t34 != 0) ? (((t34 != 0) ? (r8 + 0x1000) : t34) + 0xce) : ((t34 != 0) ? (r8 + 0x1000) : t34));
                *G<u32>(r5 + 8) = t35;
                r0 = t35;
            }
        }
    L_26b794:
        t36 = *G<u32>(fr + 0x34);
        t38 = (u32)sub_269EB4(t36, r5, *G<u32>(fr + 0x74));
        cnd_26b794 = (s32)(r7 + 1) < (s32)r11;
        r0 = t38;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r7 + 1;
        r6 = r6 + 1;
        if (cnd_26b794) goto L_26b6b8;
    L_26b7b4:
        t39 = *G<u32>(r4 + 0xeb0);
        r0 = t39;
        if ((s32)r6 < (s32)t39) goto L_26b690;
    L_26b7c0:
        t40 = *G<u8>(r4 + 0x94);
        if (t40 == 1) { *G<u8>(r4 + 0x94) = ((t40 == 1) ? 2 : t40); }
        t41 = *G<u8>(r4 + 0x89);
        r0 = t41;
        if (t41 != 0) goto L_26b858;
        goto L_26b844;
    L_26b7e0:
        *G<u16>(fr + 6) = *G<u16>(r8 + 0xeda);
        *G<u16>(fr + 8) = *G<u16>(r8 + 0xedc);
        *G<u16>(fr + 4) = *G<u16>(r9);
        t45 = (u32)sub_202EB8(fr + 0x10, r8 + 0xeb8, 0x20, r3);
        t47 = (u32)sub_26DEC8(fr + 4, fr + 0x10, *G<u32>(fr + 0), r9);
        *G<u32>(r8 + 0x10c8) = *G<u32>(fr + 4);
        t49 = *G<u16>(fr + 8);
        *G<u16>(r8 + 0x10cc) = t49;
        *G<u32>(r5 + 8) = r8 + 0x10c8;
        r1 = t49;
        r2 = r8 + 0x10c8;
        r0 = r8 + 0x1000;
        r3 = 0;
        r14 = 0;
        goto L_26b794;
    L_26b844:
        t50 = *G<u32>(r4 + 0x9c);
        *G<u32>(r4 + 0x9c) = t50 - 1;
        if (t50 == 1) { *G<u8>(r4 + 0x89) = ((t50 == 1) ? 1 : (t50 - 1)); }
        r0 = ((t50 == 1) ? 1 : (t50 - 1));
    L_26b858:
        *G<u32>(r4 + 0xd4) = *G<u32>(r4 + 0xd4) - 1;
        r0 = 1;
    }
    return r0;
}

// 0x26b8b0: machine-generated draft
// not decompiled yet: sub_1FDF88, sub_200418, sub_205E34
GFUNC(0x26b8b0, u32, sub_26B8B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t6{};
    t1 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r8 = r1;
    r9 = r2;
    r7 = r3;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xd8);
        if (t2 == 0) { t3 = *G<u32>(r4 + 0xdc); }
        r0 = t2;
        r5 = ((t2 == 0) ? t3 : 0);
        if (t2 != 0) {
            if (r0 == 1) {
                t4 = *G<u32>(r4 + 0xdc);
                t5 = *G<u32>(r4 + 0x54);
                t6 = (u64)t4 * (u64)t5;
                t7 = (u32)sub_205E34((u32)t6, (t4 * 0) + (((u32)((s32)t4 >> 0x1f) * t5) + (u32)(t6 >> 32)), 0x3e8, 0);
                t8 = xr.r1;
                r2 = 0;
                r1 = t8;
                r3 = 0;
                r0 = t7;
                r5 = t7;
                r14 = 0;
            }
        }
        *G<u32>(r7) = 0;
        t9 = *G<u32>(r4 + 0x5c);
        r0 = t9;
        if (t9 <= r5) {
            t10 = *G<u8>(r4 + 0x51);
            r1 = t10;
            r0 = ((t10 == 0) ? 0 : r0);
            if (t10 == 0) goto L_26b97c;
            t11 = *G<u32>(r4 + 0x58);
            t12 = (u32)sub_200418(r5 - r0, r0 - t11);
            t13 = xr.r1;
            *G<u32>(r7) = t12 + 1;
            r6 = t11;
            r2 = 0;
            r1 = t13;
            r0 = t12 + 1;
            r3 = 0;
            r14 = 0;
            r5 = t13 + t11;
        }
        t15 = (u32)sub_1FDF88(r5, *G<u32>(r4 + 0x68));
        *G<u32>(r8) = t15;
        t18 = (u32)sub_1FDF88(r5, *G<u32>(r4 + 0x68));
        t19 = xr.r1;
        *G<u32>(r9) = t19;
        r1 = t19;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_26b97c:
    return r0;
}

// 0x26b980: machine-generated draft
// not decompiled yet: sub_1BBE98, sub_26D974, sub_26D9B8, sub_26DE3C, sub_26DE60, sub_26E86C, sub_26E890, sub_26E8CC
GFUNC(0x26b980, u32, sub_26B980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t3{}, t5{}, t6{}, t9{};
    bool cnd_26ba24{}, cnd_26bac0{}, cnd_26bb3c{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r1);
    r6 = r1;
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 0xc);
        t3 = *G<float>(r7 + 0x14);
        t4 = *G<u8>(r6 + 0xd);
        t5 = *G<float>(r6 + 0x14);
        t6 = *G<float>(r7 + 0x1c);
        t7 = ((t4 > 1) ? (((t4 <= 1) ? (t4 - 0x3f) : t4) - 0x40) : ((t4 <= 1) ? (t4 - 0x3f) : t4));
        t8 = *G<u8>(r7 + 0x2c);
        t9 = *G<float>(r7 + 0x18);
        t10 = *G<float>(r7 + 0x30);
        t11 = *G<float>(r7 + 0x28);
        t12 = *G<float>(r7 + 0x20);
        t13 = *G<float>(r6 + 0x18);
        t14 = *G<float>(r6 + 0x1c);
        t15 = *G<float>(r7 + 0x24);
        r1 = t2;
        f5 = 0.007874015718698502f;
        f1 = t14;
        f3 = t12;
        r0 = t7;
        f4 = t13;
        f0 = t6 + (float)(s32)t7 * 0.01587301678955555f;
        f2 = t15;
        f18 = 1.0f;
        r9 = t8;
        f17 = t9;
        f19 = 0.0f;
        f20 = t10;
        f23 = t11;
        r4 = 0;
        r8 = fr + 0;
        f24 = t5 * (((float)t2 * 0.007874015718698502f) * t3);
        f22 = t12 + t14;
        f21 = t15 + 1.0f;
        f16 = t13 + (t6 + (float)(s32)t7 * 0.01587301678955555f);
    L_26ba24:
        *G<float>(r8 + (r4 << 2)) = f19;
        t16 = subf_1BC400(r7, r4 & 0xff);
        t17 = *G<float>(r8 + (r4 << 2));
        *G<float>(r8 + (r4 << 2)) = t16 + t17;
        cnd_26ba24 = (s32)(r4 + 1) < (s32)2;
        r5 = r8 + (r4 << 2);
        r1 = r4 & 0xff;
        r0 = 0;
        r14 = 0;
        f0 = t16 + t17;
        f1 = t17;
        r4 = r4 + 1;
        if (cnd_26ba24) goto L_26ba24;
        t18 = *G<u8>(r6 + 0xe);
        r0 = t18;
        r5 = 0;
        f19 = (((s32)t18 > (s32)0) ? (f16 + f18) : f19);
        f18 = (((s32)t18 > (s32)0) ? (f16 - f18) : f18);
        if ((s32)t18 > (s32)0) {
        L_26ba68:
            t19 = *G<u32>((r6 + (r5 << 2)) + 4);
            t20 = *G<u32>(t19 + 0x30);
            r0 = t19;
            r7 = t20;
            if (t20 != 0) {
                t21 = (u32)sub_26E8CC(r7, 0, 0, 0, f24);
                t22 = (u32)sub_26E86C(r7, 0, 0, 0, f17);
                t23 = (u32)sub_26D974(r7, 0, 0, 0, f21);
                t24 = (u32)sub_26DE60(r7, r9, 0, 0, f23);
                t25 = (u32)sub_26D9B8(r7, 0, 0, 0, f20);
                r0 = t25;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r4 = 0;
            L_26bac0:
                t27 = (u32)sub_26E890(r7, r4 & 0xff, 0, 0, *G<float>(r8 + (r4 << 2)));
                cnd_26bac0 = (s32)(r4 + 1) < (s32)2;
                r1 = 0;
                r0 = t27;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_26bac0) goto L_26bac0;
                t28 = *G<u8>(r6 + 0xe);
                r0 = t28;
                if (t28 != 1) {
                    if (r0 == 2) goto L_26bb10;
                    goto L_26bb30;
                }
                t29 = (u32)sub_1BBE98(r7, 0, 0, 0, f16);
                f0 = f16;
                r0 = t29;
                r1 = 0;
                r14 = 0;
                goto L_26bb30;
            L_26bb10:
                f0 = ((r5 == 0) ? f18 : f16);
                if (r5 != 0) {
                    f0 = ((r5 == 1) ? f19 : f0);
                }
                t30 = (u32)sub_1BBE98(r7, 0, 0, 0, f0);
                r0 = t30;
                r1 = 0;
                r14 = 0;
            L_26bb30:
                t31 = (u32)sub_26DE3C(r7, 0, 0, 0, f22);
                f0 = f22;
                r0 = t31;
                r1 = 0;
                r14 = 0;
            }
            t32 = *G<u8>(r6 + 0xe);
            cnd_26bb3c = (s32)t32 > (s32)(r5 + 1);
            r0 = t32;
            r5 = r5 + 1;
            if (cnd_26bb3c) goto L_26ba68;
        }
    }
    return r0;
}

// 0x26bdac: machine-generated draft
// not decompiled yet: sub_1BBF8C, sub_1BDFD4, sub_1FFFC4, sub_1FFFE8, sub_200418, sub_2075EC, sub_268208, sub_2682F8, sub_26841C, sub_2A9318, sub_2A9F20, sub_2A9F44, sub_2A9F68, sub_2A9F8C, sub_2A9FB0
GFUNC(0x26bdac, u32, sub_26BDAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t28{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t4{}, t6{};
    u64 t26{};
    bool cnd_26be8c{}, cnd_26bef4{}, cnd_26bf8c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 4) = *G<u32>(r0 + 0x20);
    t2 = (u32)sub_26841C(fr + 8);
    t3 = (u32)sub_268208(fr + 4, 0x343c40, 0x4000, 0, f0, f1);
    r6 = r0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1BDFD4();
        t6 = (u32)sub_1FFFE8(t4, 0x74);
        *G<u32>(t6 + 0xc) = *G<u32>(t4 + 0x180);
        *G<u8>(t6 + 4) = 0x2a;
        *G<u32>(t6 + 0x10) = *G<u32>(r6 + 0x1c);
        *G<u16>(0x1cc + t6) = *G<u16>(r6 + 0x2c);
        t10 = (u32)sub_2A9F44(fr + 4, t6 + 0x14);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t4;
        r5 = t4;
        r4 = t6;
        if (t10 != 0) {
            t11 = *G<u32>(fr + 8);
            if (t11 != 0) { t12 = (u32)sub_2A9318(t11); }
            *G<u32>(r4 + 0x1c0) = ((t11 != 0) ? t12 : t11);
            t13 = (u32)sub_2A9F20(fr + 4);
            *G<u32>(r4 + 0x1c4) = t13;
            t14 = (u32)sub_2A9F68(fr + 4);
            *G<u32>(r4 + 0x1c8) = t14;
            t15 = *G<u32>(r4 + 0x1c4);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = 0;
            if (t15 > 0) {
            L_26be68:
                t16 = (u32)sub_2A9F8C(fr + 4, ((r5 + (r5 << 2)) + r4) + 0x4c, r5);
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t16 == 0) goto L_26bfd4;
                t17 = *G<u32>(r4 + 0x1c4);
                cnd_26be8c = t17 > (r5 + 1);
                r0 = t17;
                r5 = r5 + 1;
                if (cnd_26be8c) goto L_26be68;
            }
            t19 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x14));
            r0 = t19;
            r14 = 0;
            if (t19 == 3) {
                t20 = *G<u32>(r4 + 0x1c8);
                r0 = t20;
                r5 = 0;
                if (t20 > 0) {
                L_26bec0:
                    t21 = (u32)sub_2A9FB0(fr + 4, (r4 + (((r5 + (r5 << 1)) + (r5 << 4)) << 1)) + 0x60, (r4 + ((r5 + (r5 << 1)) << 1)) + 0x190, r5);
                    r0 = t21;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t21 == 0) goto L_26bfd4;
                    t22 = *G<u32>(r4 + 0x1c8);
                    cnd_26bef4 = t22 > (r5 + 1);
                    r0 = t22;
                    r5 = r5 + 1;
                    if (cnd_26bef4) goto L_26bec0;
                }
                t23 = *G<u32>(r6 + 0x28);
                r0 = t23;
                if (t23 != 0) {
                    t24 = *G<u8>(r6 + 0x24);
                    r1 = t24;
                    r2 = ((t24 == 0) ? r0 : 0);
                    if (t24 != 0) {
                        if (r1 == 1) {
                            t26 = (u64)0x10624dd3 * (u64)(r0 * *G<u32>(r4 + 0x18));
                            r1 = (u32)t26;
                            r2 = (u32)(t26 >> 32) >> 6;
                            r0 = (u32)(t26 >> 32);
                        }
                    }
                    t28 = (u32)sub_200418(r2, *G<u32>(r4 + 0x2c));
                    *G<u32>(fr + 0) = *G<u32>(r4 + 0x1c8);
                    t31 = (u32)sub_2682F8(fr + 4, fr + 0x10, fr + 0x20, t28, f0, 0.0f, *G<u32>(fr + 0));
                    r1 = 0;
                    r0 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t31 == 0) goto L_26bfd4;
                    t32 = *G<u32>(r4 + 0x1c8);
                    r0 = t32;
                    if (t32 != 0) {
                        r1 = fr + 0x10;
                        r2 = fr + 0x20;
                        r3 = 0;
                    L_26bf8c:
                        *G<u16>((r4 + (((r3 + (r3 << 1)) + (r3 << 4)) << 1)) + 0x82) = *G<u16>(r1);
                        t34 = *G<u16>(r2);
                        *G<u16>((r4 + (((r3 + (r3 << 1)) + (r3 << 4)) << 1)) + 0x84) = t34;
                        cnd_26bf8c = r0 != 1;
                        r12 = r4 + (((r3 + (r3 << 1)) + (r3 << 4)) << 1);
                        r5 = t34;
                        r1 = r1 + 2;
                        r6 = r3 + (r3 << 1);
                        r0 = r0 - 1;
                        r2 = r2 + 2;
                        r3 = r3 + 1;
                        if (cnd_26bf8c) goto L_26bf8c;
                    }
                }
            }
            t35 = (u32)sub_1FFFC4(r7, r4);
            t36 = (u32)sub_2075EC(r7, 1, 0, r3);
            r1 = 0;
            r0 = 1;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
L_26bfd4:
    return r0;
}

// 0x26c008: machine-generated draft
// not decompiled yet: sub_1BC1C4, sub_1BD24C, sub_1BD5C0, sub_1BDECC
GFUNC(0x26c008, u32, sub_26C008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t7{};
    float t5{}, t6{}, t8{}, t9{};
    bool cnd_26c150{};
    t1 = *G<u8>(r0 + 0x92);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xd4);
        t3 = *G<u32>(r4 + 0xb8);
        t4 = *G<u32>(r4 + 0xcc);
        *G<u32>(r4 + 0xd4) = t2 + 1;
        if (t3 != t4) { t5 = *G<float>(((t3 != t4) ? (r4 + 0x64) : (t2 + 1))); }
        if (t3 != t4) { t6 = *G<float>(((t3 != t4) ? (r4 + 0x64) : (t2 + 1)) + 4); }
        r1 = ((t3 != t4) ? (r4 + 0x64) : (t2 + 1));
        r0 = t3;
        r2 = t4;
        r6 = 0;
        f16 = ((t3 != t4) ? t5 : f16);
        f17 = ((t3 != t4) ? t6 : f17);
        if (t3 == t4) {
            t7 = *G<u8>(r4 + 0x51);
            t8 = *G<float>(r4 + 0x74);
            t9 = *G<float>(r4 + 0x70);
            r1 = t7;
            f16 = t8;
            f17 = t9;
            r6 = ((t7 == 0) ? 1 : r6);
        }
        t10 = *G<u32>(r4 + 0x64);
        t11 = *G<u8>(r4 + 0x52);
        t12 = *G<u32>(r4 + 0xd0);
        t13 = (u32)sub_1BC1C4(r4 + 0x120, 0, t11);
        r1 = 0;
        r2 = 0;
        r3 = t12;
        r7 = (r0 * (t10 * t11)) + t12;
        r14 = 0;
        r8 = 0;
        r0 = ((t13 == 0) ? 0 : t13);
        if (t13 != 0) {
            t14 = (u32)sub_1BD24C(r0, 0, 0, r3);
            *G<u32>(t14) = 0x2e2380;
            *G<u32>(t14 + 0x1c) = r8;
            *G<u32>(t14 + 0x20) = r8;
            *G<u32>(t14 + 0x48) = r8;
            *G<u32>(t14 + 0x4c) = r8;
            *G<u32>(t14 + 0x50) = 0xffffffff;
            *G<u32>(t14 + 0x54) = r8;
            *G<u8>(t14 + 0x60) = r8;
            *G<u32>(t14 + 0x64) = r8;
            *G<u32>(t14 + 0x68) = r8;
            r0 = t14;
            r1 = t14 + 0x50;
            r2 = 0xffffffff;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r0 + 0x1c) = r4;
        *G<u32>(r0 + 0x20) = *G<u32>(r4 + 0xea8);
        *G<u32>(r0 + 0x44) = *G<u8>(r4 + 0x52);
        *G<u32>(r0 + 0x48) = r7;
        *G<float>(r0 + 0x4c) = f16;
        *G<float>(r0 + 0x54) = f17;
        *G<u32>(r0 + 0x50) = *G<u32>(r4 + 0xb4);
        *G<u32>(r0 + 0x58) = *G<u32>(r4 + 0xa4);
        *G<u32>(r0 + 0x5c) = *G<u32>(r4 + 0xb8);
        *G<u8>(r0 + 0x61) = r6;
        t20 = *G<u32>(r4 + 0xb8);
        t21 = *G<u32>(r4 + 0xc8);
        r5 = r0;
        r1 = t21;
        r0 = t20;
        if (t20 == t21) {
            t22 = *G<u8>(r4 + 0x51);
            r0 = ((t22 != 0) ? 1 : t22);
            if (t22 != 0) goto L_26c120;
        }
        r0 = 0;
    L_26c120:
        *G<u8>(r5 + 0x60) = r0;
        *G<u32>(r5 + 0x18) = r4;
        t23 = *G<u8>(r4 + 0x52);
        r0 = t23;
        if (t23 != 0) {
            if ((r0 & 1) == 1) { t24 = *G<u32>(r4 + 0xeb4); }
            if ((r0 & 1) == 1) { *G<u32>(r5 + 0x24) = (((r0 & 1) == 1) ? t24 : r1); }
            r1 = (((r0 & 1) == 1) ? t24 : r1);
            r0 = r0 & 1;
        }
        t25 = *G<u8>(r4 + 0x52);
        r1 = t25;
        if ((s32)t25 > (s32)r0) {
        L_26c150:
            t26 = *G<u32>((r4 + ((r0 + (r0 << 4)) << 5)) + 0xeb4);
            *G<u32>((r5 + (r0 << 2)) + 0x24) = t26;
            *G<u32>((r5 + (r0 << 2)) + 0x28) = *G<u32>((r4 + ((r0 + (r0 << 4)) << 5)) + 0x10d4);
            t28 = *G<u8>(r4 + 0x52);
            cnd_26c150 = (s32)t28 > (s32)(r0 + 2);
            r1 = t28;
            r2 = r5 + (r0 << 2);
            r3 = t26;
            r0 = r0 + 2;
            if (cnd_26c150) goto L_26c150;
        }
        t29 = (u32)HAND(List_InsertBefore(r4 + 0x114, r4 + 0x118, r5 + 0x64));
        t30 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t33 = (u32)sub_1BD5C0(t30, r5, ((*G<u8>(r4 + 0xd) == 0) ? 1 : 2), 0);
        t34 = *G<u32>(r4 + 0xb8);
        t35 = *G<u32>(r4 + 0xcc);
        *G<u32>(r4 + 0xb8) = t34 + 1;
        r0 = t34 + 1;
        r1 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(t34 + 1) > (s32)t35) {
            t36 = *G<u8>(r4 + 0x51);
            if (t36 != 0) { t37 = *G<u32>(r4 + 0xc8); }
            if (t36 != 0) { *G<u32>(r4 + 0xb8) = ((t36 != 0) ? t37 : t36); }
            if (t36 == 0) { *G<u8>(r4 + 0x92) = ((t36 == 0) ? 1 : ((t36 != 0) ? t37 : t36)); }
            r0 = ((t36 == 0) ? 1 : ((t36 != 0) ? t37 : t36));
            if (t36 == 0) goto L_26c20c;
        }
        t38 = *G<u32>(r4 + 0xb4);
        t39 = *G<u32>(r4 + 0xb0);
        *G<u32>(r4 + 0xb4) = t38 + 1;
        r0 = t38 + 1;
        r1 = t39;
        if ((s32)(t38 + 1) >= (s32)t39) {
            *G<u32>(r4 + 0xb4) = r8;
            t40 = *G<u32>(r4 + 0xa8);
            *G<u32>(r4 + 0xb0) = t40;
            r0 = t40;
        }
    }
L_26c20c:
    return r0;
}

// 0x26c670: machine-generated draft
// not decompiled yet: sub_1BD5C0, sub_1BDECC, sub_263070
GFUNC(0x26c670, u32, sub_26C670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u8>(r0 + 0x88);
    t4 = *G<u32>(fr + 0x20);
    r4 = r0;
    r6 = r2;
    r12 = t2;
    r5 = r1;
    r0 = t3;
    r2 = r3;
    r1 = t4;
    r3 = t1;
    if (t3 != 0) {
        *G<u32>(fr + 0) = 0;
        t5 = (u32)sub_263070(r12, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0));
        r7 = 0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(r4 + 0xea8) = r0;
            *G<u8>(r4 + 0xd8) = r5;
            *G<u32>(r4 + 0xdc) = r6;
            *G<u8>(r4 + 0x8a) = r7;
            *G<u8>(r4 + 0x8b) = r7;
            *G<u8>(r4 + 0xc) = 1;
            t6 = *G<u16>(0x2fd7b0);
            *G<u16>(0x2034 + r4) = t6;
            *G<u16>(0x2fd7b0) = t6 + 1;
            *G<u32>(r4 + 0x100) = r4;
            *G<u32>(r4 + 0x104) = *G<u32>(r4 + 0xea8);
            *G<u8>(r4 + 0x108) = r5;
            *G<u32>(r4 + 0x10c) = r6;
            *G<u16>(0x110 + r4) = t6;
            *G<u32>(r4 + 0xfc) = r4;
            t8 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_1BD5C0(t8, r4 + 0xe4, 1, 0);
            r2 = 0;
            r3 = 0;
            r0 = 1;
            r7 = t6 + 1;
            r1 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x26c884: machine-generated draft
// not decompiled yet: sub_1BBFA0, sub_1BC1F8, sub_1BD24C
GFUNC(0x26c884, u32, sub_26C884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1BBFA0(r0, 0, 0, r3);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1) = 0x2e23a8;
    *G<u32>(t1 + 0x44) = 0x2e23d8;
    *G<u32>(t1 + 0x4c) = 0;
    t2 = (u32)sub_1BD24C(t1 + 0xe4, 0, 0, 0);
    *G<u32>(t2) = 0x2e2394;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x34) = t2 + 0x34;
    *G<u32>(t2 + 0x30) = 0;
    *G<u32>(t2 + 0x38) = t2 + 0x34;
    *G<u32>(t2 + 0x3c) = 0;
    t3 = (u32)HAND(VecCtor(t2 + 0x40, 0x26bd2c, 0x6c, 0x20));
    t4 = (u32)HAND(VecCtor(t3 + 0xd90, 0x269ed4, 0x220, 8));
    t5 = (u32)sub_1BC1F8(t4 - 0xd94, t4 - 0xd90, 0xd80, 0x6c);
    return t4 - 0xeb4;
}

// 0x26d310: machine-generated draft
GFUNC(0x26d310, u32, sub_26D310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 0x7c), 2, r0, r1, r2, f0, f1, 0, 0, f2, f3);
}

// 0x26d340: machine-generated draft
// not decompiled yet: sub_269488, sub_269850
GFUNC(0x26d340, u32, sub_26D340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_26d388{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(r0 + 0x8c);
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(fr + 0x1c);
    r4 = r0;
    r7 = t1;
    r6 = t2;
    r8 = t3;
    r5 = r3;
    r0 = fr + 0x18;
    if (t1 != 0) {
        if (r1 != 0) {
            t4 = (u32)sub_269488(r7, r1, r2);
            t5 = (u32)sub_269850(r7);
            r0 = t5;
            r1 = 0;
            r14 = 0;
            r2 = 0;
        }
        r0 = (((r5 != 0) && (r6 != 0)) ? 0 : r0);
        if (!((r5 == 0) || (r6 == 0))) {
        L_26d388:
            t6 = *G<u32>(r5 + (r0 << 2));
            *G<u32>((r4 + (r0 << 2)) + 0xf0) = t6;
            cnd_26d388 = r6 != 1;
            r1 = t6;
            r2 = r4 + (r0 << 2);
            r6 = r6 - 1;
            r0 = r0 + 1;
            if (cnd_26d388) goto L_26d388;
        }
        if (r8 != 0) { *G<u8>(r4 + 0x5d) = ((r8 != 0) ? 1 : r0); }
        r0 = ((r8 != 0) ? 1 : r0);
    }
    return r0;
}

// 0x26d694: machine-generated draft
// not decompiled yet: sub_20A638
EXTRA_RESULTS(0x26d694, 2)
GFUNC(0x26d694, u32, sub_26D694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(0x2fd7ac);
    r7 = r1;
    r8 = r1 + r2;
    r10 = 0x2fd7ac;
    r6 = 0x343c34;
    r9 = 0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(r10);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r6) = r6;
            *G<u32>(r6 + 4) = r6;
            *G<u32>(r6 - 4) = r9;
            r0 = r10;
            r2 = 0x100000;
            r1 = 0x26d7d8;
        }
    }
    t4 = *G<u32>(0x343c34);
    t5 = *G<u32>(r10);
    r0 = t5;
    r4 = t4;
    if ((t5 & 1) == 0) {
        t6 = (u32)sub_20A638(0x2fd7ac);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r14 = 0;
        if (t6 != 0) {
            *G<u32>(0x343c34) = r6;
            *G<u32>(0x343c38) = r6;
            *G<u32>(0x343c30) = r9;
            r0 = 0x2fd7ac;
            r2 = 0x100000;
            r1 = 0x26d7d8;
        }
    }
    r0 = 0x343c34;
    if (r4 != 0x343c34) {
    L_26d748:
        t9 = *G<u32>(r4);
        t11 = vcall(r4 - 4, 2, r7, r8);
        t15 = xr.r1;
        t12 = *G<u32>(r10);
        r1 = t15;
        r0 = t12;
        r4 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t9;
        if ((t12 & 1) == 0) {
            t13 = (u32)sub_20A638(0x2fd7ac);
            t14 = xr.r1;
            r0 = t13;
            r1 = t14;
            r14 = 0;
            if (t13 != 0) {
                *G<u32>(0x343c34) = r6;
                *G<u32>(0x343c38) = r6;
                *G<u32>(0x343c30) = r9;
                r0 = 0x2fd7ac;
                r2 = 0x100000;
                r1 = 0x26d7d8;
            }
        }
        r0 = 0x343c34;
        if (r5 != 0x343c34) goto L_26d748;
    }
    return (xr.r1 = r1, r0);
}

// 0x26dec8: machine-generated draft
// not decompiled yet: sub_23D3B4
GFUNC(0x26dec8, u32, sub_26DEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{};
    bool cnd_26deec{};
    const Frame fr(64);   // 64 bytes of locals
    r6 = r2;
    r7 = r0;
    r8 = r1;
    r5 = r3;
    r4 = 0;
    r9 = ((r2 > 0) ? 0xe : r9);
    if (r2 > 0) {
    L_26deec:
        *G<u32>(fr + 0) = r9;
        t1 = (u32)sub_23D3B4(r5, fr + 4, r8, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
        cnd_26deec = (r4 + 0xe) < r6;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t1;
        r14 = 0;
        r4 = r4 + 0xe;
        r5 = r5 + 8;
        if (cnd_26deec) goto L_26deec;
    }
    return r0;
}

// 0x26df80: machine-generated draft
// not decompiled yet: sub_23DE3C
GFUNC(0x26df80, u32, sub_26DF80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_26dfa4{};
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_26dfa4:
            t3 = *G<u32>(r5 + (r4 << 2));
            if (t3 != 0) { t4 = *G<u32>(r5 + 0x40); }
            if (t3 != 0) { t5 = (u32)sub_23DE3C(t3, ((t3 != 0) ? t4 : r1), 0, r3); }
            t6 = *G<u32>(r5 + 8);
            cnd_26dfa4 = (s32)t6 > (s32)(r4 + 1);
            r0 = t6;
            r1 = ((t3 != 0) ? t4 : r1);
            r4 = r4 + 1;
            if (cnd_26dfa4) goto L_26dfa4;
        }
    }
    return r0;
}

// 0x26e3c4: machine-generated draft
// not decompiled yet: sub_1BBA98, sub_1BDE4C, sub_23C09C, sub_26936C
GFUNC(0x26e3c4, u32, sub_26E3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    bool cnd_26e484{}, cnd_26e4bc{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<float>(fr + 0x30);
    r4 = r0;
    r8 = r3;
    r7 = (((s32)r1 > (s32)2) ? 2 : r7);
    f16 = t1;
    if ((s32)r1 <= (s32)2) {
        r7 = (((s32)r1 >= (s32)1) ? r1 : (((s32)r1 < (s32)1) ? 1 : r7));
    }
    *G<u8>(r4 + 0x1a) = 1;
    *G<u32>(r4 + 8) = 0;
    *G<u8>(r4 + 0x1b) = 0;
    r11 = 1;
    r10 = 0;
    r9 = usat(r2, 15);
    if (r7 == 1) goto L_26e43c;
    r6 = 0;
    if ((s32)r7 <= (s32)0) goto L_26e4a0;
L_26e41c:
    t2 = (u32)sub_23C09C(r9, 0x26e018, r4);
    r1 = 0;
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    if (t2 == 0) goto L_26e460;
    goto L_26e484;
L_26e43c:
    t3 = (u32)sub_23C09C(r9, 0x26dfc8, r0);
    if (t3 != 0) { *G<u32>(r4) = t3; }
    if (t3 != 0) { *G<u32>(r4 + 8) = r11; }
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_26e4dc;
    goto L_26e4e4;
L_26e460:
    t4 = (u32)sub_1BDE4C();
    t6 = (u32)sub_26936C(t4, r9, 0, 0);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) goto L_26e41c;
    *G<u8>(r4 + 0x1b) = r11;
L_26e484:
    *G<u32>(r4 + (r6 << 2)) = r5;
    t7 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t7 + 1;
    cnd_26e484 = (s32)(r6 + 1) < (s32)r7;
    r0 = t7 + 1;
    r6 = r6 + 1;
    if (cnd_26e484) goto L_26e41c;
L_26e4a0:
    t8 = *G<u8>(r4 + 0x1b);
    r0 = t8;
    if (t8 == 0) goto L_26e4e4;
    t9 = *G<u32>(r4 + 8);
    r0 = t9;
    r5 = 0;
    if ((s32)t9 > (s32)0) {
    L_26e4bc:
        t10 = *G<u32>(r4 + (r5 << 2));
        if (t10 != 0) { t11 = (u32)sub_1BBA98(t10, 0, 0, r3); }
        t12 = *G<u32>(r4 + 8);
        cnd_26e4bc = (s32)t12 > (s32)(r5 + 1);
        r0 = t12;
        r5 = r5 + 1;
        if (cnd_26e4bc) goto L_26e4bc;
    }
    r0 = 0;
L_26e4dc:
    return r0;
L_26e4e4:
    *G<u8>(r4 + 0x1a) = r10;
    *G<u16>(r4 + 0x20) = r10;
    *G<u8>(r4 + 0x17) = r10;
    *G<u8>(r4 + 0x18) = r10;
    *G<u8>(r4 + 0x16) = r10;
    *G<u32>(r4 + 0x1c) = r10;
    *G<float>(r4 + 0x24) = 1.0f;
    *G<float>(r4 + 0x38) = 1.0f;
    *G<u8>(r4 + 0x22) = r10;
    *G<float>(r4 + 0x3c) = 0.0f;
    *G<float>(r4 + 0x30) = 0.0f;
    *G<float>(r4 + 0x34) = 0.0f;
    *G<float>(r4 + 0x44) = 1.0f;
    *G<u32>(r4 + 0xc) = r8;
    *G<float>(r4 + 0x10) = f16;
    *G<float>(r4 + 0x48) = 0.0f;
    *G<float>(r4 + 0x4c) = 0.0f;
    *G<float>(r4 + 0x28) = 1.0f;
    *G<u8>(r4 + 0x2c) = r10;
    *G<u8>(r4 + 0x2d) = r10;
    *G<u8>(r4 + 0x14) = r11;
    return 1;
}

// 0x26e57c: machine-generated draft
// not decompiled yet: sub_1BE030, sub_20A638, sub_23DF1C, sub_2407F4, sub_24088C, sub_26E7A4
GFUNC(0x26e57c, u32, sub_26E57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t5{}, t7{}, t8{}, t9{};
    float t11{}, t16{}, t17{}, t6{};
    bool cnd_26e5d0{}, cnd_26e65c{}, cnd_26e69c{}, cnd_26e6fc{}, cnd_26e734{}, cnd_26e76c{};
    t1 = *G<u8>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 0x20);
        if ((t2 & 1) != 0) { t3 = *G<u8>(r5 + 0x15); }
        r1 = *G<u8>(r5 + 0x16);
        r6 = 1;
        r0 = 0;
        if (!(((t2 & 1) == 0) || ((((t2 & 1) != 0) ? t3 : t2) == 0))) {
            if (r1 != 0) goto L_26e69c;
            t5 = *G<u32>(r5 + 8);
            t6 = *G<float>(r5 + 0x28);
            r0 = t5;
            f16 = t6;
            r4 = 0;
            if ((s32)t5 > (s32)0) {
            L_26e5d0:
                t7 = *G<u32>(r5 + (r4 << 2));
                if (t7 != 0) { t8 = (u32)sub_23DF1C(t7, 0, 0, 0, ((t7 != 0) ? f16 : f0)); }
                t9 = *G<u32>(r5 + 8);
                cnd_26e5d0 = (s32)t9 > (s32)(r4 + 1);
                r0 = t9;
                f0 = ((t7 != 0) ? f16 : f0);
                r4 = r4 + 1;
                if (cnd_26e5d0) goto L_26e5d0;
            }
            t10 = (u32)sub_26E7A4(r5, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t11 = *G<float>(r5 + 0x24);
            t12 = *G<u32>(0x2fd880);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = t11;
            if ((t12 & 1) == 0) {
                t13 = (u32)sub_20A638(0x2fd880);
                t14 = xr.r1;
                r0 = t13;
                r1 = t14;
                r14 = 0;
                if (t13 != 0) {
                    t15 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                    t16 = xr.s0;
                    r0 = 0x2fd880;
                    r1 = 0x26a75c;
                    r2 = 0x100000;
                    r3 = 0;
                    r14 = 0;
                    f0 = t16;
                }
            }
            t17 = subf_2AA720(0x348100);
            t18 = *G<u32>(r5 + 8);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t17;
            f16 = t17 * f16;
            r4 = 0;
            if ((s32)t18 > (s32)0) {
            L_26e65c:
                t19 = *G<u32>(r5 + (r4 << 2));
                if (t19 != 0) { t20 = (u32)sub_24088C(t19, 0, 0, 0, ((t19 != 0) ? f16 : f0)); }
                t21 = *G<u32>(r5 + 8);
                cnd_26e65c = (s32)t21 > (s32)(r4 + 1);
                r0 = t21;
                f0 = ((t19 != 0) ? f16 : f0);
                r4 = r4 + 1;
                if (cnd_26e65c) goto L_26e65c;
            }
            t22 = *G<u16>(r5 + 0x20);
            *G<u8>(r5 + 0x16) = r6;
            *G<u16>(r5 + 0x20) = t22 & 0xfffffff2;
            r1 = t22 & 0xfffffff2;
            r0 = 1;
        } else {
            if (r1 == 0) goto L_26e6d4;
        }
    L_26e69c:
        t23 = *G<u16>(r5 + 0x20);
        if ((t23 & 2) != 0) { t24 = *G<u8>(r5 + 0x15); }
        cnd_26e69c = ((t23 & 2) == 0) || ((((t23 & 2) != 0) ? t24 : r2) == 0);
        r1 = t23;
        r2 = (((t23 & 2) != 0) ? t24 : r2);
        if (!(cnd_26e69c)) {
            t25 = *G<u8>(r5 + 0x17);
            if (t25 != 0) { *G<u8>(r5 + 0x18) = r6; }
            if (t25 == 0) { *G<u8>(r5 + 0x18) = ((t25 == 0) ? 0 : r2); }
            *G<u16>(r5 + 0x20) = r1 & 0xfffffffd;
            r0 = ((t25 == 0) ? 1 : ((t25 != 0) ? 3 : t25));
            r1 = r1 & 0xfffffffd;
            r2 = ((t25 == 0) ? 0 : r2);
        }
    L_26e6d4:
        if (r0 == 1) goto L_26e724;
        if (r0 == 2) goto L_26e75c;
        if (r0 == 3) {
            t26 = *G<u32>(r5 + 8);
            r0 = t26;
            r4 = 0;
            if ((s32)t26 > (s32)0) {
            L_26e6fc:
                t27 = *G<u32>(r5 + (r4 << 2));
                if (t27 != 0) { t28 = (u32)sub_2407F4(t27, ((t27 != 0) ? 2 : r1), 0, r3); }
                t29 = *G<u32>(r5 + 8);
                cnd_26e6fc = (s32)t29 > (s32)(r4 + 1);
                r0 = t29;
                r1 = ((t27 != 0) ? 2 : r1);
                r4 = r4 + 1;
                if (cnd_26e6fc) goto L_26e6fc;
            }
        }
    }
L_26e71c:
    return r0;
L_26e724:
    t30 = *G<u32>(r5 + 8);
    r0 = t30;
    r4 = 0;
    if ((s32)t30 <= (s32)0) goto L_26e71c;
L_26e734:
    t31 = *G<u32>(r5 + (r4 << 2));
    if (t31 != 0) { t32 = (u32)sub_2407F4(t31, ((t31 != 0) ? 0 : r1), 0, r3); }
    t33 = *G<u32>(r5 + 8);
    cnd_26e734 = (s32)t33 > (s32)(r4 + 1);
    r0 = t33;
    r1 = ((t31 != 0) ? 0 : r1);
    r4 = r4 + 1;
    if (cnd_26e734) goto L_26e734;
    return r0;
L_26e75c:
    t34 = *G<u32>(r5 + 8);
    r0 = t34;
    r4 = 0;
    if ((s32)t34 <= (s32)0) goto L_26e71c;
L_26e76c:
    t35 = *G<u32>(r5 + (r4 << 2));
    if (t35 != 0) { t36 = (u32)sub_2407F4(t35, ((t35 != 0) ? 1 : r1), 0, r3); }
    t37 = *G<u32>(r5 + 8);
    cnd_26e76c = (s32)t37 > (s32)(r4 + 1);
    r0 = t37;
    r1 = ((t35 != 0) ? 1 : r1);
    r4 = r4 + 1;
    if (cnd_26e76c) goto L_26e76c;
    return r0;
}

// 0x26e980: machine-generated draft
// not decompiled yet: sub_1BBA5C, sub_1BDDD0, sub_1BDE4C, sub_2690B8, sub_269F70
EXTRA_RESULTS(0x26e980, 4)
GFUNC(0x26e980, u32, sub_26E980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t3{}, t5{}, t7{}, t9{};
    float t13{}, t4{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1BDDD0();
    t3 = (u32)sub_269F70(t1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.s0;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    f0 = t4;
    r4 = t3;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u8>(r4 + 0xc7) = 1;
        t5 = (u32)sub_1BDE4C();
        *G<u32>(fr + 0) = r4;
        t7 = (u32)sub_2690B8(t5, r5, r6, 0x1bb9d4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_26e9e8;
        *G<u32>(r4 + 0x134) = r0;
        t8 = subf_26F204(r4, r7, r8, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t9 = xr.r1;
        r2 = 0;
        r1 = t9;
        r0 = r4;
        r3 = 0;
        r14 = 0;
        f0 = t8;
    }
    return (xr.s0 = f0, r0);
L_26e9e8:
    t10 = (u32)sub_1BDDD0();
    t12 = (u32)sub_1BBA5C(t10, r4);
    t13 = xr.s0;
    return (xr.s0 = t13, 0);
}

// 0x26ea2c: machine-generated draft
// not decompiled yet: sub_1BBEBC, sub_1BBEE0, sub_1BC250, sub_202EB8, sub_26DE30, sub_26DEC8
GFUNC(0x26ea2c, u32, sub_26EA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t37{}, t39{}, t40{}, t41{}, t43{}, t45{}, t46{}, t48{}, t49{}, t55{}, t6{}, t7{}, t9{};
    u64 t4{};
    bool cnd_26ec40{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u8>(r0 + 0x7c) = *G<u8>(r1 + 1);
    t2 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x78) = t2;
    r5 = r0;
    r10 = r2;
    r4 = r1;
    r0 = t2;
    if (r2 != 0) {
        t3 = *G<u8>(r4);
        r1 = t3;
        if (t3 == 3) {
            t4 = (((u64)0 << 32) | 0x49249249) + (u64)r10 * 0x49249249;
            r2 = (u32)t4;
            r1 = (((u32)(t4 >> 32) >> 2) << 3) - ((u32)(t4 >> 32) >> 2);
            r10 = ((((u32)(t4 >> 32) >> 2) << 3) - ((u32)(t4 >> 32) >> 2)) << 1;
        }
    }
    t6 = (u32)sub_1BBEE0(r0, *G<u8>(r4));
    *G<u32>(fr + 0x40) = t6;
    t7 = *G<u8>(r4);
    t9 = (u32)sub_1BBEE0(*G<u32>(r4 + 0x10), t7);
    t11 = *G<u32>(*G<u32>(r5 + 0x134) + 8);
    *G<u32>(fr + 0x14) = t11;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    if ((s32)t11 <= (s32)0) goto L_26ec50;
L_26eaa8:
    t12 = *G<u32>((r4 + ((r7 + (r7 << 1)) << 4)) + 0x14);
    *G<u32>(fr + 0x18) = t12;
    r6 = r7 + (r7 << 1);
    r11 = r4 + ((r7 + (r7 << 1)) << 4);
    r8 = t12;
    if (r10 != 0) {
        t14 = (u32)sub_1BBEE0(r10, *G<u8>(r4));
        *G<u32>(fr + 0x18) = t14 + r8;
        r1 = 0;
        r0 = t14 + r8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u8>(r4);
    *G<u32>(fr + 0x10) = (r5 + (r6 << 1)) + 0x6c;
    r0 = t15;
    r1 = r5 + (r6 << 1);
    r2 = (r5 + (r6 << 1)) + 0x6c;
    r9 = (r5 + (r6 << 1)) + 0x60;
    if (t15 != 3) goto L_26eb8c;
    *G<u32>(fr + 0) = r11 + 0x18;
    t16 = (u32)sub_202EB8(fr + 0x20, r11 + 0x18, 0x20, r3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r10 == 0) goto L_26ec58;
    *G<u16>(r9) = *G<u16>(*G<u32>(fr + 0x18));
    *G<u16>(r9 + 2) = *G<u16>(*G<u32>(fr + 0) + 0x22);
    *G<u16>(r9 + 4) = *G<u16>(*G<u32>(fr + 0) + 0x24);
    t23 = (u32)sub_26DEC8(r9, fr + 0x20, r10, r8);
    r0 = t23;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_26eb4c:
    t24 = *G<u8>(r4 + 1);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u32>(fr + 0x10);
        *G<u16>(t25) = *G<u16>(r11 + 0x3e);
        t27 = *G<u32>(fr + 0x10);
        *G<u16>(t27 + 2) = *G<u16>(r11 + 0x40);
        t29 = *G<u32>(fr + 0x10);
        t30 = *G<u16>(r11 + 0x42);
        *G<u16>(t29 + 4) = t30;
        r0 = t29;
        r1 = t30;
    }
    t32 = (u32)sub_26DE30(*G<u32>(r5 + 0x134), r7, fr + 0x20, r3);
    r0 = t32;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_26eb8c:
    t33 = (u32)sub_1BBEBC(r5 + (r6 << 4));
    *G<u32>(r5 + (r6 << 4)) = *G<u32>(fr + 0x18);
    *G<u32>((r5 + (r6 << 4)) + 4) = *G<u32>(r4 + 0x10) - r10;
    *G<u8>((r5 + (r6 << 4)) + 0x10) = 0;
    if (*G<u8>(r4) == 3) { *G<u32>((r5 + (r6 << 4)) + 8) = r9; }
    t37 = *G<u8>(r4 + 1);
    t39 = (u32)sub_1BC250(*G<u32>(r5 + 0x134), r7, r5 + (r6 << 4), ((t37 != 0) ? 0 : ((t37 == 0) ? 1 : r3)));
    t40 = *G<u8>(r4 + 1);
    r11 = (r5 + (r6 << 4)) + 0x18;
    r0 = t40;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r6 = r5 + (r6 << 4);
    if (t40 != 0) {
        t41 = (u32)sub_1BBEBC(r11);
        *G<u32>(r11) = *G<u32>(fr + 0x40) + r8;
        t43 = *G<u32>(r5 + 0x78);
        *G<u32>(r11 + 4) = *G<u32>(r4 + 0x10) - t43;
        *G<u8>(r11 + 0x10) = 1;
        t45 = *G<u8>(r4);
        if (t45 == 3) { t46 = *G<u32>(fr + 0x10); }
        if (t45 == 3) { *G<u32>(r11 + 8) = ((t45 == 3) ? t46 : t45); }
        t48 = (u32)sub_1BC250(*G<u32>(r5 + 0x134), r7, r11, 1);
        r0 = t48;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
    }
    t49 = *G<u32>(fr + 0x14);
    cnd_26ec40 = (s32)(r7 + 1) < (s32)t49;
    r0 = t49;
    r7 = r7 + 1;
    if (cnd_26ec40) goto L_26eaa8;
L_26ec50:
    return r0;
L_26ec58:
    *G<u16>(r9) = *G<u16>(*G<u32>(fr + 0) + 0x20);
    *G<u16>(r9 + 2) = *G<u16>(*G<u32>(fr + 0) + 0x22);
    t55 = *G<u16>(*G<u32>(fr + 0) + 0x24);
    *G<u16>(r9 + 4) = t55;
    r0 = t55;
    goto L_26eb4c;
}

// 0x26ec84: machine-generated draft
// not decompiled yet: sub_265248, sub_26D850, sub_26D998, sub_26D9FC, sub_26DF1C, sub_26E55C, sub_26EA2C, sub_26F450
GFUNC(0x26ec84, float, sub_26EC84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t3{}, t5{}, t6{}, t7{}, t9{};
    *G<u32>(r0 + 0x120) = r2;
    t1 = (u32)sub_26F450(r0 + 0xac);
    t3 = (u32)sub_265248(r0 + 0x90, 0, 0, 0, *G<float>(0x2de138));
    *G<u32>(r0 + 0xf8) = 0;
    t5 = (u32)sub_26D850(*G<u32>(r0 + 0x134), r1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_26EA2C(r0, r1, r3);
    t7 = *G<u8>(r0 + 0x124);
    t9 = (u32)sub_26D998(*G<u32>(r0 + 0x134), t7);
    t10 = *G<u8>(r0 + 0x125);
    t12 = (u32)sub_26D9FC(*G<u32>(r0 + 0x134), t10);
    t13 = *G<u8>(r0 + 0x129);
    t15 = (u32)sub_26DF1C(*G<u32>(r0 + 0x134), t13);
    t17 = (u32)sub_26E55C(*G<u32>(r0 + 0x134));
    *G<u8>(r0 + 0xc6) = 1;
    return 0.0f;
}

// 0x26f04c: machine-generated draft
// not decompiled yet: sub_26DA1C
GFUNC(0x26f04c, u32, sub_26F04C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0xca);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0x90);
        r0 = t2;
        if (t2 != 4) {
            t3 = *G<u32>(r4 + 0x134);
            r0 = t3;
            if (t3 != 0) {
                t4 = *G<u8>(r4 + 0xc9);
                if (t4 == 0) { t5 = (u32)sub_26DA1C(r0, ((t4 == 0) ? 1 : t4)); }
                r1 = ((t4 == 0) ? 1 : t4);
                r0 = ((t4 == 0) ? t5 : r0);
            }
            *G<u8>(r4 + 0x90) = 4;
            r0 = 4;
        }
        *G<u8>(r4 + 0xc5) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x26f35c: machine-generated draft
// not decompiled yet: sub_1BC278, sub_1BD66C, sub_1BD67C, sub_265374
GFUNC(0x26f35c, u32, sub_26F35C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    t1 = (u32)HAND(VecCtor(r0, 0x23c16c, 0x18, 4));
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x80) = 0x2e2474;
    *G<u32>(t1 + 0x8c) = t1;
    t2 = (u32)sub_265374(t1 + 0x90);
    t3 = (u32)sub_1BC278(t2 + 0x1c);
    *G<u32>(t2 + 0x2c) = 0;
    *G<float>(t2 + 0x30) = 0.0f;
    *G<u8>(t2 + 0x35) = 0;
    *G<u8>(t2 + 0x36) = 0;
    *G<u8>(t2 + 0x37) = 0;
    *G<u8>(t2 + 0x80) = 0;
    *G<u8>(t2 + 0x81) = 0;
    *G<u16>(t2 + 0x82) = 0;
    *G<u16>(t2 + 0x84) = 0;
    *G<u32>(t2 + 0xa4) = 0;
    *G<u32>(t2 + 0xac) = 0;
    *G<u32>(t2 + 0xb0) = 0;
    t5 = (u32)sub_1BD67C();
    t7 = (u32)sub_1BD66C(t5, t2 - 0x10);
    return t2 - 0x90;
}

// 0x26f56c: machine-generated draft
// not decompiled yet: sub_129CE0, sub_2044D4, sub_20450C, sub_204598, sub_2428C0
GFUNC(0x26f56c, u32, sub_26F56C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_204598(r4, 0, r2, 0, f0);
        t4 = (u32)sub_129CE0(*G<u32>(r4), 3);
        t6 = (u32)sub_2044D4(*G<u32>(r4));
        *G<u32>(r4) = 0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = ((((r5 + 3) & 0xfffffffc) > (r5 + r6)) ? 0 : ((r5 + 3) & 0xfffffffc));
    r1 = r5 + r6;
    if (((r5 + 3) & 0xfffffffc) <= (r5 + r6)) {
        t7 = (u32)sub_2428C0(r0, r1 - r0, 0);
        *G<u32>(r4) = t7;
        r1 = 0;
        r2 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_20450C(r4);
            r0 = ((t8 != 0) ? 1 : t8);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x26f6cc: machine-generated draft
// not decompiled yet: sub_20450C, sub_242790, sub_242834
GFUNC(0x26f6cc, u32, sub_26F6CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_242834(t1, *G<u32>(r0 + 4));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t3 == 0) ? 0xffffffff : t3);
    if (t3 != 0) {
        t4 = (u32)sub_20450C(r4);
        if (t4 != 0) { t5 = *G<u32>(r4 + 4); }
        t6 = ((t4 != 0) ? (((t4 != 0) ? t5 : t4) - 1) : ((t4 != 0) ? t5 : t4));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t8 = (u32)sub_242790(*G<u32>(r4), 0);
            r0 = 0xffffffff;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x26f880: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8, sub_2653CC, sub_267508
GFUNC(0x26f880, u32, sub_26F880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t3{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r6 = t1;
    r7 = r2;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t3 = (u32)sub_267508(r4 + 0x1dc, *G<u32>(r5));
        *G<u32>(r4 + 0x1b8) = r4 + 0x1dc;
        *G<u32>(r4 + 0x1bc) = r6;
        *G<u32>(r4 + 0x1c0) = 0x200168;
        *G<u32>(r4 + 0x1c4) = r4;
        *G<u32>(r4 + 0x1c8) = *G<u32>(r5 + 4);
        *G<u32>(r4 + 0x1cc) = *G<u32>(r5);
        t6 = *G<u32>(r5 + 8);
        t7 = *G<u32>(t6);
        t8 = *G<u32>(t6 + 4);
        *G<u32>(r4 + 0x1d0) = t7;
        *G<u32>(r4 + 0x1d4) = t8;
        *G<u32>(r4 + 0x1d8) = *G<u32>(r7);
        t10 = *G<u32>(r7);
        t11 = *G<u32>(r7 + 4);
        t12 = *G<u32>(r7 + 8);
        t13 = *G<u32>(r7 + 0xc);
        t14 = *G<u32>(r7 + 0x10);
        *G<u32>(r4 + 0x440) = t10;
        *G<u32>(r4 + 0x444) = t11;
        *G<u32>(r4 + 0x448) = t12;
        *G<u32>(r4 + 0x44c) = t13;
        *G<u32>(r4 + 0x450) = t14;
        *G<u8>(r4 + 0x454) = 1;
        t15 = (u32)sub_2653CC(r6);
        t16 = (u32)sub_2076A8();
        t18 = (u32)sub_1FFFE8(t16, 5);
        *G<u32>(t18 + 0xc) = *G<u32>(t16 + 0x180);
        *G<u8>(t18 + 4) = 0x3a;
        *G<u32>(t18 + 0x10) = r4 + 0x19c;
        t20 = (u32)sub_1FFFC4(t16, t18);
        r1 = t18;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r4 + 0x440;
        r5 = t16;
    }
    return r0;
}

// 0x26f948: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x26f948, u32, sub_26F948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t3 + 4) = 0x26;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u8>(t3 + 0x14) = r1;
    return sub_1FFFC4(t1, t3);
}

// 0x26fa38: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x26fa38, u32, sub_26FA38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t1, 0xc);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t3 + 4) = 0x24;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<u32>(t3 + 0x18) = *G<u32>(r2);
    *G<u32>(t3 + 0x1c) = *G<u8>(r2 + 4);
    *G<u32>(t3 + 0x20) = *G<u32>(r2 + 8);
    *G<u32>(t3 + 0x24) = *G<u32>(r2 + 0xc);
    *G<u32>(t3 + 0x28) = *G<u32>(r2 + 0x10);
    *G<u8>(t3 + 0x2c) = r3;
    return sub_1FFFC4(t1, t3);
}

// 0x26fda4: machine-generated draft
// not decompiled yet: sub_1F8C30
GFUNC(0x26fda4, u32, sub_26FDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t2{};
    t1 = (u32)sub_1F8C30(r0, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = xr.s0;
    t3 = *G<u32>(r0 + 0xc);
    if ((t3 & 1) != 0) { t4 = *G<u32>(r0 + 0x10); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    r0 = (((t3 & 1) != 0) ? t4 : t3);
    if ((t3 & 1) == 0) {
        return fcallx(*G<u32>(0x2fd32c + (((r0 & 0x38) >> 3) << 2)), r4 + 0x10, 0, r2, r3, f0);
    }
    return r0;
}

// 0x26fde4: machine-generated draft
// not decompiled yet: sub_1F8C30
GFUNC(0x26fde4, u32, sub_26FDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t8{}, t9{};
    float t2{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_1F8C30(r0, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = xr.s0;
    t3 = *G<u32>(r0 + 0xc);
    t4 = (((t3 & 1) != 0) ? ((((t3 & 1) != 0) ? (t3 & 2) : t3) >> 1) : (((t3 & 1) != 0) ? (t3 & 2) : t3));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    r0 = t4;
    if ((t3 & 1) == 0) {
        if ((r0 & 4) == 0) goto L_26fe44;
        t5 = *G<float>(r4);
        t6 = *G<float>(r4 + 4);
        if (t6 == f0) { t7 = subf_1C410C(0, 0, 0, 0, f0 - t5); }
        t8 = *G<u8>(((ftou(((t6 == f0) ? t7 : (f0 - t5))) >> 3) + r4) + 0x10);
        f1 = t5;
        f2 = t6;
        r0 = lsrr(t8, (ftou(((t6 == f0) ? t7 : (f0 - t5))) & 7)) & 1;
        r1 = t8;
        f0 = u2f(ftou(((t6 == f0) ? t7 : (f0 - t5))));
    }
L_26fe40:
    return r0;
L_26fe44:
    t9 = *G<u32>(0x2fd32c + (((r0 & 0x38) >> 3) << 2));
    t10 = fcallx(t9, r4 + 0x10, t9, r2, r3, f0);
    r1 = 0;
    r0 = ((t10 != 0) ? 1 : t10);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_26fe40;
    return r0;
}

// 0x26fe70: machine-generated draft
// not decompiled yet: sub_1C3AE8
GFUNC(0x26fe70, u32, sub_26FE70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26ff14{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 0x10);
    r5 = r0;
    r6 = 0;
    r7 = r2;
    r4 = 0;
    r8 = (((s32)t2 > (s32)0) ? 0 : r8);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_26fe9c:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x14);
        t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
        t6 = *G<u32>(t5 + (r4 << 2));
        t7 = ((t6 == 0) ? r8 : ((t6 != 0) ? ((t5 + (r4 << 2)) + t6) : (t5 + (r4 << 2))));
        t8 = *G<u32>(t7 + 0x1c);
        t9 = ((t8 == 0) ? r8 : ((t8 != 0) ? ((t7 + 0x1c) + t8) : (t7 + 0x1c)));
        r0 = t9;
        r1 = t8;
        if (t9 == 0) {
            t10 = *G<u32>(r5);
            t11 = *G<u32>(t10 + 0x14);
            t12 = ((t11 == 0) ? r8 : ((t11 != 0) ? ((t10 + 0x14) + t11) : (t10 + 0x14)));
            t13 = *G<u32>(t12 + (r4 << 2));
            t14 = ((t13 == 0) ? r8 : ((t13 != 0) ? (t13 + (t12 + (r4 << 2))) : t13));
            t15 = (u32)sub_1C3AE8(fr + 0, t14, r7);
            t16 = *G<u8>(fr + 4);
            r0 = t16;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t16 == 0) ? (r6 | 0x80000001) : r6);
        }
        t18 = *G<u32>(*G<u32>(r5) + 0x10);
        cnd_26ff14 = (s32)t18 > (s32)(r4 + 1);
        r0 = t18;
        r4 = r4 + 1;
        if (cnd_26ff14) goto L_26fe9c;
    }
    return r6;
}

// 0x270764: machine-generated draft
// not decompiled yet: sub_1BB7E0, sub_202EB8, sub_20A820, sub_20A9E4, sub_242730, sub_24275C
GFUNC(0x270764, u32, sub_270764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t98{}, t99{};
    float t7{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    bool cnd_2707dc{}, cnd_270834{}, cnd_270924{}, cnd_2709d0{}, cnd_270a24{}, cnd_270a44{}, cnd_270a78{}, cnd_270bf8{}, cnd_270cb8{}, cnd_270ce4{};
    const Frame fr(192, 8);   // 184 bytes of locals, 2 stack arguments
    *G<u32>(fr + 184) = a4;
    *G<u32>(fr + 188) = a5;
    *G<u32>(fr + 132) = r0;
    *G<u32>(fr + 136) = r1;
    *G<u32>(fr + 140) = r2;
    *G<u32>(fr + 144) = r3;
    t1 = *G<u32>(r3 + 4);
    t2 = *G<u32>(fr + 0xbc);
    t3 = *G<u32>(r3 + 8);
    t4 = *G<u32>(fr + 0x88);
    *G<u32>(r0 + 0x67c) = t4;
    r5 = r0;
    r1 = t4;
    f16 = 0.0f;
    r9 = (r3 + (t1 << 2)) + 8;
    r10 = t3 + r3;
    r0 = t2;
    if (t2 != 0) {
        t5 = *G<u8>(0x2f082c);
        r14 = 0x2f082c;
        r0 = t5;
        if (t5 == 0) {
            r11 = 0x33c818;
            f2 = 1.0f;
            f3 = -1.0f;
            r1 = 0;
        L_2707c0:
            r12 = 0x2d5070;
            r0 = r11 + ((r1 + (r1 << 1)) << 5);
            r8 = 6;
            r4 = (r11 + ((r1 + (r1 << 1)) << 5)) + 4;
            r6 = (r11 + ((r1 + (r1 << 1)) << 5)) + 8;
            r7 = (r11 + ((r1 + (r1 << 1)) << 5)) + 0xc;
        L_2707dc:
            t6 = *G<u32>(r12);
            *G<float>(r0) = (float)(s32)r1;
            *G<float>(r4) = (float)(s32)t6;
            *G<float>(r6) = (((t6 & 1) == 0) ? f16 : (((t6 & 1) != 0) ? f2 : (float)(s32)t6));
            t7 = (((t6 + 1) >= 3) ? f3 : (((t6 & 1) == 0) ? f16 : (((t6 & 1) != 0) ? f2 : (float)(s32)t6)));
            *G<float>(r7) = (((t6 + 1) < 3) ? f16 : t7);
            cnd_2707dc = r8 != 1;
            f0 = (((t6 + 1) < 3) ? f16 : t7);
            r3 = t6;
            r12 = r12 + 4;
            r2 = t6 + 1;
            f1 = (float)(s32)r1;
            r0 = r0 + 0x10;
            r4 = r4 + 0x10;
            r8 = r8 - 1;
            r6 = r6 + 0x10;
            r7 = r7 + 0x10;
            if (cnd_2707dc) goto L_2707dc;
            cnd_270834 = (s32)(r1 + 1) < (s32)0x1a;
            r1 = r1 + 1;
            if (cnd_270834) goto L_2707c0;
            *G<u8>(r14) = 1;
            r0 = 1;
        }
        t9 = (u32)sub_202EB8(*G<u32>(fr + 0x88), 0x33c818, 0x9c0, r3);
        t11 = (u32)sub_20A820(*G<u32>(fr + 0x88), 0x9c0);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(fr + 0x8c);
    *G<u32>(r5 + 0x678) = t12;
    t13 = *G<u32>(r9 + 0xc);
    r1 = t12;
    r6 = r5 + 0x678;
    r0 = t13;
    r2 = (t13 >> 7) + ((t13 >> 7) << 5);
    r3 = ((t13 >> 7) + ((t13 >> 7) << 5)) << 2;
    if ((t13 & 0x7f) != 0) {
        r3 = r3 + (((r0 & 0x7f) + 4) & 0xfffffffe);
        r0 = ((r0 & 0x7f) + 4) & 0xfffffffe;
    }
    t14 = *G<u32>(r9 + 0x14);
    r0 = t14;
    r2 = ((t14 >> 7) + ((t14 >> 7) << 5)) << 2;
    if ((t14 & 0x7f) != 0) {
        r2 = r2 + (((r0 & 0x7f) + 4) & 0xfffffffe);
        r0 = ((r0 & 0x7f) + 4) & 0xfffffffe;
    }
    t15 = (u32)sub_242730(r5 + 4, r1, ((r3 + r2) << 2) + 0x320, 1);
    t17 = (u32)sub_242730(r5 + 0x14, *G<u32>(r6) + (((r3 + r2) << 2) + 0x320), 0xd8, 1);
    t18 = (u32)sub_1BB7E0(r5 + 4, 0x2d5088, 0x140, 1);
    t19 = *G<u32>(r9 + 8);
    t20 = *G<u32>(r9 + 0xc);
    r0 = t20;
    r3 = 0;
    r4 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r11 = 0x2d4e70;
    r7 = t19 + r9;
    if (t20 > 0) {
    L_270924:
        t21 = *G<u32>(r11 + 0x35c);
        t22 = *G<u32>(r11 + 0x360);
        t23 = *G<u32>(r11 + 0x364);
        *G<u32>(fr + 0x18) = r4;
        *G<u32>(fr + 0x1c) = t21;
        t24 = ((((((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4)) << 0x14) - 0x100000) | 0xf0000) | 0x2cc;
        *G<u32>(fr + 0x20) = t22;
        *G<u32>(fr + 0x24) = t23;
        t25 = *G<u32>(r7 + (r4 << 2));
        *G<u32>(fr + 0x24) = t24;
        *G<u32>(fr + 0x20) = t25;
        t26 = (u32)sub_1BB7E0(r5 + 4, fr + 0x18, 0x10, fr + 0x20);
        t27 = (u32)sub_1BB7E0(r5 + 4, (r7 + (r4 << 2)) + 4, ((((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4)) << 2) - 4, 0);
        t28 = (u32)sub_24275C(r5 + 4, 8);
        t29 = *G<u32>(r9 + 0xc);
        cnd_270924 = t29 > (r4 + (((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4)));
        r6 = (((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + (((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4));
        r0 = t29;
        if (cnd_270924) goto L_270924;
    }
    t30 = (u32)sub_1BB7E0(r5 + 4, 0x2d4e70, 8, r3);
    t31 = *G<u32>(r9 + 0x10);
    t32 = *G<u32>(r9 + 0x14);
    r1 = 0;
    r2 = 0;
    r0 = t32;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r8 = t31 + r9;
    if (t32 > 0) {
    L_2709d0:
        t33 = *G<u32>(r11 + 0x36c);
        t34 = *G<u32>(r11 + 0x370);
        t35 = *G<u32>(r11 + 0x374);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x1c) = t33;
        *G<u32>(fr + 0x20) = t34;
        *G<u32>(fr + 0x24) = t35;
        *G<u32>(fr + 0x20) = *G<u32>(r8 + (r6 << 3));
        *G<u32>(fr + 0x24) = 0xf02d6 | (((((r0 - r6) >= 0x80) ? 0x80 : (r0 - r6)) << 0x14) - 0x100000);
        t37 = (u32)sub_1BB7E0(r5 + 4, fr + 0x18, 0x10, t33);
        cnd_2709d0 = (((r0 - r6) >= 0x80) ? 0x80 : (r0 - r6)) <= 1;
        r7 = (((r0 - r6) >= 0x80) ? 0x80 : (r0 - r6));
        r1 = 0;
        r3 = 0;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r0 = t37;
        if (!(cnd_2709d0)) {
        L_270a24:
            t38 = (u32)sub_1BB7E0(r5 + 4, r8 + ((r6 + r4) << 3), 4, r3);
            cnd_270a24 = r7 > (r4 + 1);
            r0 = t38;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_270a24) goto L_270a24;
        }
        t39 = (u32)sub_24275C(r5 + 4, 8);
        t40 = *G<u32>(r9 + 0x14);
        cnd_270a44 = t40 > (r6 + r7);
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + r7;
        if (cnd_270a44) goto L_2709d0;
    }
    t41 = *G<u32>(r10 + 0x18);
    t42 = *G<u32>(r10 + 0x1c);
    r0 = t42;
    r4 = 0;
    r6 = t41 + r10;
    if (t42 > 0) {
    L_270a78:
        t43 = *G<u32>(r11 + 0x378);
        t44 = *G<u32>(r11 + 0x37c);
        t45 = *G<u32>(r11 + 0x380);
        t46 = *G<u32>(r11 + 0x384);
        t47 = *G<u32>(r11 + 0x388);
        t48 = *G<u32>(r11 + 0x38c);
        *G<u32>(fr + 8) = t43;
        *G<u32>(fr + 0xc) = t44;
        *G<u32>(fr + 0x10) = t45;
        *G<u32>(fr + 0x14) = t46;
        *G<u32>(fr + 0x18) = t47;
        *G<u32>(fr + 0x1c) = t48;
        *G<u32>(fr + 8) = *G<u16>((r6 + ((r4 + (r4 << 2)) << 2)) + 2) & 0xff;
        t50 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 0xc);
        *G<u32>(fr + 0x10) = ((t50 << 8) >> 0x18) | (*G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x10) << 8);
        t52 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 8);
        *G<u32>(fr + 0x14) = (*G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 0xc) << 0x10) | ((t52 << 8) >> 0x10);
        t54 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 4);
        *G<u32>(fr + 0x18) = (t54 & 0xffffff) | (*G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 8) << 0x18);
        t56 = (u32)sub_1BB7E0(r5 + 4, fr + 8, 0x18, t45);
        t57 = *G<u32>(r10 + 0x1c);
        cnd_270a78 = t57 > (r4 + 1);
        r1 = 0;
        r9 = fr + 8;
        r2 = 0;
        r3 = 0;
        r7 = t46;
        r8 = t47;
        r0 = t57;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_270a78) goto L_270a78;
    }
    t59 = (u32)sub_20A9E4(*G<u32>(r5 + 0x67c));
    t60 = *G<u32>(0x2d52f8);
    t61 = *G<u32>(0x2d52fc);
    t62 = *G<u32>(0x2d5308);
    t63 = *G<u32>(0x2d530c);
    r0 = ((t59 & 0xfffffff0) >> 4) << 1;
    r1 = (t59 - (t59 & 0xfffffff0)) & 0xfffffff;
    r2 = t60;
    r14 = 0;
    r4 = t59 & 0xfffffff0;
    r7 = r5 + 4;
    r3 = (t59 & 0xfffffff0) >> 4;
    r12 = t61;
    r6 = 0;
    r8 = t62;
    r9 = t63;
    goto L_270b60;
L_270b60:
    *G<u32>(fr + 0x74) = r0;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r12;
    *G<u32>(fr + 0x1c) = r1;
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x24) = r9;
    t64 = (u32)sub_1BB7E0(r7, fr + 0xc, 0x1c, fr + 0xc);
    t65 = (u32)sub_1BB7E0(r7, 0x2d5260, 0x94, 0);
    t66 = *G<u32>(0x2d5210);
    t67 = *G<u32>(0x2d5214);
    t68 = *G<u32>(0x2d5200);
    t69 = *G<u32>(0x2d5204);
    t70 = *G<u32>(0x2d5208);
    t71 = *G<u32>(0x2d520c);
    *G<u32>(fr + 0x1c) = t67;
    *G<u32>(fr + 0x18) = t66;
    *G<u32>(fr + 8) = t68;
    *G<u32>(fr + 0xc) = t69;
    *G<u32>(fr + 0x10) = t70;
    *G<u32>(fr + 0x14) = t71;
    *G<u32>(fr + 0x18) = (*G<u32>(r10 + 8) | 0x7f000000) | 0xff0000;
    t73 = (u32)sub_1BB7E0(r5 + 4, fr + 8, 0x18, t70);
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x24) = r6;
    r3 = 0x1f1f1f1f;
    r0 = 0;
    r2 = fr + 0x6c;
    r1 = 0;
    r14 = 0;
    r7 = fr + 4;
L_270bf8:
    *G<u8>(r2 + r0) = r6;
    *G<u32>(r7 + (r0 << 2)) = r3;
    cnd_270bf8 = (r0 + 1) < 7;
    r1 = r7 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_270bf8) goto L_270bf8;
    t74 = *G<u32>(r10 + 0x28);
    t75 = *G<u32>(r10 + 0x2c);
    r0 = t75;
    r1 = 0;
    r8 = t74 + r10;
    r14 = (((t75 > 7) || (t75 > 0)) ? 1 : r14);
    if (!((t75 <= 7) && (t75 <= 0))) {
    L_270c30:
        t76 = *G<u16>(r8 + (r1 << 3));
        r0 = r8 + (r1 << 3);
        r3 = t76;
        if (t76 != 9) {
            *G<u8>(r2 + *G<u16>(r0 + 2)) = r14;
            t78 = *G<u16>(r0);
            t79 = *G<u16>(r0 + 4);
            t80 = *G<u16>(r0 + 2);
            *G<u8>((fr + 0x20) + t78) = t79;
            t81 = *G<u8>(0x2d4e78 + t78);
            r3 = t79;
            r9 = r7 + (t80 << 2);
            r12 = t81;
            r11 = 0x2d4e78;
            if ((t79 & 1) != 0) {
                *G<u8>(r9) = r12;
                r3 = r12 + 1;
                r12 = (r12 + 1) & 0xff;
            }
            t82 = *G<u16>(r0 + 4);
            r3 = t82;
            if ((t82 & 2) != 0) {
                *G<u8>(r9 + 1) = r12;
                r3 = r12 + 1;
                r12 = (r12 + 1) & 0xff;
            }
            t83 = *G<u16>(r0 + 4);
            r3 = t83;
            if ((t83 & 4) != 0) {
                *G<u8>(r9 + 2) = r12;
                r3 = r12 + 1;
                r12 = (r12 + 1) & 0xff;
            }
            t84 = *G<u16>(r0 + 4);
            if ((t84 & 8) != 0) { *G<u8>(r9 + 3) = r12; }
            r0 = t84;
        }
        t85 = *G<u32>(r10 + 0x2c);
        cnd_270cb8 = ((t85 > 7) ? 7 : t85) > (r1 + 1);
        r0 = ((t85 > 7) ? 7 : t85);
        r1 = r1 + 1;
        if (cnd_270cb8) goto L_270c30;
    }
    t86 = (u32)(s32)*G<s8>(fr + 0x6c);
    r12 = t86;
    r0 = 0;
    r1 = r2 - 1;
    r3 = 3;
    r2 = 0;
L_270ce4:
    t87 = (u32)(s32)*G<s8>(r1 + 2);
    t88 = (u32)(s32)*G<s8>(r1 + 3);
    cnd_270ce4 = r3 != 1;
    r1 = r1 + 2;
    r0 = ((r12 != 0) ? (r0 + 1) : r0);
    r2 = ((t87 != 0) ? (r2 + 1) : r2);
    r3 = r3 - 1;
    r12 = t88;
    if (cnd_270ce4) goto L_270ce4;
    t89 = *G<u8>(fr + 0x72);
    t90 = *G<float>(0x2d5218);
    t91 = *G<float>(0x2d521c);
    t92 = *G<float>(0x2d5220);
    t93 = *G<float>(0x2d5224);
    t94 = *G<float>(0x2d5228);
    t95 = *G<float>(0x2d522c);
    t96 = *G<float>(0x2d5230);
    t97 = *G<float>(0x2d5234);
    *G<float>(fr + 0x30) = t90;
    *G<float>(fr + 0x34) = t91;
    *G<float>(fr + 0x38) = t92;
    *G<float>(fr + 0x3c) = t93;
    *G<float>(fr + 0x40) = t94;
    *G<float>(fr + 0x44) = t95;
    *G<float>(fr + 0x48) = t96;
    *G<float>(fr + 0x4c) = t97;
    t98 = *G<u32>(0x2d5238);
    t99 = *G<u32>(0x2d523c);
    t100 = *G<u32>(0x2d5240);
    t101 = *G<u32>(0x2d5244);
    t102 = *G<u32>(0x2d5248);
    t103 = *G<u32>(0x2d524c);
    *G<u32>(fr + 0x50) = t98;
    *G<u32>(fr + 0x54) = t99;
    *G<u32>(fr + 0x58) = t100;
    *G<u32>(fr + 0x5c) = t101;
    *G<u32>(fr + 0x60) = t102;
    *G<u32>(fr + 0x64) = t103;
    t104 = *G<u16>(r10 + 0x12);
    *G<u32>(fr + 0x38) = ((t89 != 0) ? ((r0 + r2) + 1) : (r0 + r2)) - 1;
    *G<u32>(fr + 0x50) = ((t89 != 0) ? ((r0 + r2) + 1) : (r0 + r2)) - 1;
    *G<u32>(fr + 0x30) = t104;
    *G<u32>(fr + 0x60) = ((t89 != 0) ? ((r0 + r2) + 1) : (r0 + r2));
    *G<u32>(fr + 0x58) = ((t89 != 0) ? ((r0 + r2) + 1) : (r0 + r2)) - 1;
    t105 = (u32)sub_1BB7E0(r5 + 4, fr + 0x30, 0x38, t100);
    *G<u32>(fr + 0x2c) = *G<u32>(0x2d4e84);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 4);
    t108 = (u32)sub_1BB7E0(r5 + 4, fr + 0x28, 8, 0);
    t109 = (u32)sub_1BB7E0(r5 + 4, r7 + 4, 0x18, 0);
    t110 = *G<u8>(fr + 0x20);
    t111 = *G<u8>(fr + 0x22);
    t112 = (((t110 & 2) != 0) ? ((((t110 & 1) != 0) ? 1 : 0) + 1) : (((t110 & 1) != 0) ? 1 : 0));
    t113 = (((t110 & 8) != 0) ? ((((t110 & 4) != 0) ? (t112 + 1) : t112) + 1) : (((t110 & 4) != 0) ? (t112 + 1) : t112));
    t114 = *G<u8>(fr + 0x27);
    if (t114 == 0) { t115 = *G<u8>(fr + 0x21); }
    t116 = (((t114 != 0) || (((t114 == 0) ? t115 : t114) != 0)) ? 1 : ((t114 == 0) ? t115 : t114));
    t117 = *G<u8>(fr + 0x23);
    t118 = *G<u8>(fr + 0x25);
    t119 = (((s32)t113 < (s32)3) ? 0 : (((s32)t113 >= (s32)3) ? 1 : t113)) | (((t111 == 0) ? 0 : 1) << 1);
    t120 = t119 | (((t117 == 0) ? 0 : ((t117 != 0) ? 1 : ((t111 == 0) ? 0 : 1))) << 8);
    t121 = *G<u8>(fr + 0x26);
    t122 = ((t118 != 0) ? 1 : ((t117 == 0) ? 0 : ((t117 != 0) ? 1 : ((t111 == 0) ? 0 : 1))));
    t123 = *G<u8>(fr + 0x24);
    t124 = (t120 | (((t118 == 0) ? 0 : t122) << 9)) | (((t121 == 0) ? 0 : ((t121 != 0) ? 1 : ((t118 == 0) ? 0 : t122))) << 0xa);
    t125 = *G<u32>(0x2d5254);
    t126 = *G<u32>(0x2d525c);
    t127 = (0x10700 & ((t124 | (((t123 != 0) ? 1 : t123) << 0x10)) | (t116 << 0x18))) != 0;
    t128 = ((t127 != 0) ? 1 : (0x10700 & ((t124 | (((t123 != 0) ? 1 : t123) << 0x10)) | (t116 << 0x18))));
    *G<u32>(fr + 0x28) = t128;
    *G<u32>(fr + 0x2c) = t125;
    *G<u32>(fr + 0x30) = (t124 | (((t123 != 0) ? 1 : t123) << 0x10)) | (t116 << 0x18);
    *G<u32>(fr + 0x34) = t126;
    t129 = (u32)sub_1BB7E0(r5 + 4, fr + 0x28, 0x10, t126);
    t130 = (u32)sub_1BB7E0(r5 + 4, 0x2d4f78, 0x90, 0);
    *G<u32>(r5 + 0x680) = r4;
    t131 = *G<u32>(0x2d5308);
    t132 = *G<u32>(0x2d530c);
    t133 = *G<u32>(0x2d52f8);
    t134 = *G<u32>(0x2d52fc);
    *G<u32>(fr + 0x1c) = t132;
    *G<u32>(fr + 0x18) = t131;
    *G<u32>(fr + 8) = t133;
    *G<u32>(fr + 0xc) = t134;
    t135 = *G<u32>(fr + 0x74);
    *G<u32>(fr + 0x10) = r6;
    *G<u32>(fr + 4) = t135;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0);
    t137 = (u32)sub_1BB7E0(r5 + 0x14, fr + 4, 0x1c, t131);
    t138 = (u32)sub_1BB7E0(r5 + 0x14, 0x2d5260, 0x94, 0);
    t139 = (u32)sub_1BB7E0(r5 + 0x14, 0x2d5008, 0x28, 0);
    *G<u32>(r5 + 0x28) = 0x80000000;
    *G<u32>(r5 + 0x2c) = 0xf02c0;
    *G<float>(r5 + 0x74) = f16;
    *G<float>(r5 + 0x78) = f16;
    *G<float>(r5 + 0x7c) = f16;
    *G<float>(r5 + 0x80) = f16;
    *G<u32>(r5 + 0x88) = 0x80000006;
    *G<u32>(r5 + 0x8c) = 0xf02c0;
    *G<u32>(r5 + 0x238) = 0x80000020;
    *G<u32>(r5 + 0x23c) = 0xf02c0;
    *G<u32>(r5 + 0x448) = 0x80000040;
    *G<u32>(r5 + 0x44c) = 0xf02c0;
    return 0x80000040;
}

// 0x271fe0: machine-generated draft
// not decompiled yet: sub_1FCFB0, sub_271834
GFUNC(0x271fe0, u32, sub_271FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_272038{}, cnd_2720b8{}, cnd_2720c0{}, cnd_2720d4{}, cnd_272150{};
    u32 fl_2720a4a{}, fl_2720a4b{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t2 = *G<u32>(*G<u32>(fr + 0) + 4);
    r4 = r1;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r1);
        r0 = t3;
        r5 = 0x554e4643;
        if (t3 == 0x554e4643) {
            t4 = *G<u16>(r4 + 6);
            t5 = *G<u16>(r4 + 0x10);
            r3 = (((s32)t5 > (s32)0) ? 0x464e4946 : t4);
            r2 = t5;
            r1 = 0;
            r0 = t4 + r4;
            if ((s32)t5 <= (s32)0) goto L_27218c;
        L_272024:
            t6 = *G<u32>(r0);
            r12 = t6;
            if (t6 == r3) {
                r2 = r0 + 8;
                goto L_27216c;
            }
            t7 = *G<u32>(r0 + 4);
            cnd_272038 = (s32)r2 > (s32)(r1 + 1);
            r12 = t7;
            r1 = r1 + 1;
            r0 = r0 + t7;
            if (cnd_272038) goto L_272024;
            goto L_27218c;
        }
        t8 = (u32)sub_1FCFB0(r4, 0x544e4643, 0x3000000, 2);
        r1 = 0;
        r3 = 2;
        r2 = 0;
        r0 = t8;
        r14 = 0;
        if (t8 == 0) goto L_272184;
        t9 = *G<u16>(r4 + 6);
        t10 = *G<u16>(r4 + 0x10);
        r1 = t9 + r4;
        r12 = t10;
        r0 = r4;
        r2 = 0;
        r3 = 0;
        if ((s32)t10 > (s32)0) {
            r7 = 0x50414d43;
            r8 = 0xb9b1b6ba;
            r10 = 0x1f60dfd;
            r9 = 0xfff505ef;
            r11 = 0x1fb04f3;
        L_2720a4:
            t11 = *G<u32>(r1);
            fl_2720a4a = t11;
            fl_2720a4b = r7;
            r12 = t11;
            r6 = t11 - r7;
            if (t11 != r7) {
                if ((s32)fl_2720a4a < (s32)fl_2720a4b) {
                    cnd_2720b8 = (r12 + r8) == 0;
                    r12 = r12 + r8;
                    if (cnd_2720b8) goto L_2720e0;
                    cnd_2720c0 = r12 != r10;
                    r12 = r12 - r10;
                    if (cnd_2720c0) goto L_27218c;
                    goto L_272124;
                }
                r12 = r6 + r9;
                if ((r6 + r9) == 0) goto L_272114;
                cnd_2720d4 = r12 != r11;
                r12 = r12 - r11;
                if (cnd_2720d4) goto L_27218c;
                goto L_272150;
            L_2720e0:
                *G<u32>(r1 + 0x10) = *G<u32>(r1 + 0x10) + r0;
                t13 = *G<u32>(r1 + 0x14);
                if (t13 != 0) { *G<u32>(r1 + 0x14) = ((t13 != 0) ? (t13 + r0) : t13); }
                t14 = *G<u32>(r1 + 0x18);
                if (t14 != 0) { *G<u32>(r1 + 0x18) = ((t14 != 0) ? (t14 + r0) : t14); }
                r12 = ((t14 != 0) ? (t14 + r0) : t14);
                r2 = r1 + 8;
                goto L_272150;
            L_272114:
                t15 = *G<u32>(r1 + 0x1c);
                *G<u32>(r1 + 0x1c) = t15 + r0;
                r6 = t15 + r0;
                goto L_272150;
            L_272124:
                t16 = *G<u32>(r1 + 0xc);
                if (t16 != 0) { *G<u32>(r1 + 0xc) = ((t16 != 0) ? (t16 + r0) : t16); }
                r6 = ((t16 != 0) ? (t16 + r0) : t16);
                r12 = r1 + 8;
            } else {
                t17 = *G<u32>(r1 + 0x10);
                if (t17 != 0) { *G<u32>(r1 + 0x10) = ((t17 != 0) ? (t17 + r0) : t17); }
                r6 = ((t17 != 0) ? (t17 + r0) : t17);
                r12 = r1 + 8;
            }
        L_272150:
            t18 = *G<u16>(r0 + 0x10);
            t19 = *G<u32>(r1 + 4);
            cnd_272150 = (s32)t18 > (s32)(r3 + 1);
            r6 = t18;
            r12 = t19;
            r3 = r3 + 1;
            r1 = r1 + t19;
            if (cnd_272150) goto L_2720a4;
        }
        *G<u32>(r4) = r5;
    L_27216c:
        if (r2 == 0) goto L_27218c;
        t21 = (u32)sub_271834(*G<u32>(fr + 0), r4, r2);
        r0 = 1;
        r1 = r4;
        r14 = 0;
    L_272184:
        return r0;
    }
L_27218c:
    return 0;
}

// 0x273884: machine-generated draft
GFUNC(0x273884, u32, sub_273884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 ix_273884{};
    ix_273884 = r0 - 2;
    r0 = r0 - 2;
    switch (ix_273884) {
        case 0: goto L_2738f4;
        case 1: goto L_2738fc;
        case 2: goto L_273904;
        case 3: goto L_27390c;
        case 4: goto L_273914;
        case 5: goto L_27391c;
        case 6: goto L_273924;
        case 7: goto L_273924;
        case 8: goto L_273924;
        case 9: goto L_273924;
        case 10: goto L_273924;
        case 11: goto L_273924;
        case 12: goto L_273974;
        case 13: goto L_273974;
        case 14: goto L_273974;
        case 15: goto L_27392c;
        case 16: goto L_273934;
        case 17: goto L_27393c;
        case 18: goto L_273944;
        case 19: goto L_27394c;
        case 20: goto L_273954;
        case 21: goto L_27395c;
        case 22: goto L_273964;
        case 23: goto L_27396c;
    }
    goto L_273974;
L_2738f4:
    return 0x2d1d68;
L_2738fc:
    return 0x2d1d74;
L_273904:
    return 0x2d1d80;
L_27390c:
    return 0x2d1d8c;
L_273914:
    return 0x2d1d98;
L_27391c:
    return 0x2d1da4;
L_273924:
    return 0x2d1db0;
L_27392c:
    return 0x2d1db8;
L_273934:
    return 0x2d1dc4;
L_27393c:
    return 0x2d1dd0;
L_273944:
    return 0x2d1ddc;
L_27394c:
    return 0x2d1de8;
L_273954:
    return 0x2d1df4;
L_27395c:
    return 0x2d1e00;
L_273964:
    return 0x2d1e0c;
L_27396c:
    return 0x2d1e18;
L_273974:
    return 0;
}

// 0x2739e0: machine-generated draft
// not decompiled yet: sub_1EDD24, sub_1EDE1C
GFUNC(0x2739e0, u32, sub_2739E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2739e0{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x26c));
    if (t3 > 0xb0) { *G<u32>(t1 + 0x274) = 0xb0; }
    if (t3 > 0xb0) { *G<u8>(t1 + 0x27c) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x268, ((t3 <= 0xb0) ? 0xffffffff : 0xb0)));
    *G<u32>(t1 + 0x278) = t4;
    t5 = *G<u32>(t4 + 0x20);
    cnd_2739e0 = t5 != r0;
    r4 = r0;
    r1 = 0;
    r7 = 0x2ec8d0;
    r6 = 1;
    r5 = t1 + 0x268;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (cnd_2739e0) goto L_273a48;
    *G<u32>(fr + 0) = *G<u32>(0x2d0a20);
    t7 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
    t8 = (u32)sub_1EDD24(t7, 0, 0, 0, 0.0f);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_273a44:
    return r0;
L_273a48:
    t9 = *G<u32>(r7);
    t11 = *G<u32>(*G<u32>(t9 + 0x26c));
    if (t11 > 0xb1) { *G<u32>(t9 + 0x274) = 0xb1; }
    if (t11 > 0xb1) { *G<u8>(t9 + 0x27c) = r6; }
    t12 = (u32)HAND(Cursor_ElementAddr(t9 + 0x268, ((t11 <= 0xb1) ? 0xffffffff : 0xb1)));
    *G<u32>(t9 + 0x278) = t12;
    t13 = *G<u32>(t12 + 0x20);
    r0 = t13;
    r1 = 0;
    r5 = t9 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t13 == r4) {
        *G<u32>(fr + 0) = *G<u32>(0x2d0a24);
        t15 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t16 = (u32)sub_1EDD24(t15, 0, 0, 0, 0.0f);
        return t16;
    }
    t17 = *G<u32>(r7);
    t19 = *G<u32>(*G<u32>(t17 + 0x26c));
    if (t19 > 0xb2) { *G<u32>(t17 + 0x274) = 0xb2; }
    if (t19 > 0xb2) { *G<u8>(t17 + 0x27c) = r6; }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x268, ((t19 <= 0xb2) ? 0xffffffff : 0xb2)));
    *G<u32>(t17 + 0x278) = t20;
    t21 = *G<u32>(t20 + 0x20);
    r0 = t21;
    r1 = 0;
    r5 = t17 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t21 == r4) {
        *G<u32>(fr + 0) = *G<u32>(0x2d0a28);
        t23 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t24 = (u32)sub_1EDD24(t23, 0, 0, 0, 0.0f);
        return t24;
    }
    t25 = *G<u32>(r7);
    t27 = *G<u32>(*G<u32>(t25 + 0x26c));
    if (t27 > 0xb3) { *G<u32>(t25 + 0x274) = 0xb3; }
    if (t27 > 0xb3) { *G<u8>(t25 + 0x27c) = r6; }
    t28 = (u32)HAND(Cursor_ElementAddr(t25 + 0x268, ((t27 <= 0xb3) ? 0xffffffff : 0xb3)));
    *G<u32>(t25 + 0x278) = t28;
    t29 = *G<u32>(t28 + 0x20);
    r0 = t29;
    r1 = 0;
    r5 = t25 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t29 == r4) {
        *G<u32>(fr + 0) = *G<u32>(0x2d0a2c);
        t31 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t32 = (u32)sub_1EDD24(t31, 0, 0, 0, 0.0f);
        return t32;
    }
    t33 = *G<u32>(r7);
    t35 = *G<u32>(*G<u32>(t33 + 0x26c));
    if (t35 > 0xb4) { *G<u32>(t33 + 0x274) = 0xb4; }
    if (t35 > 0xb4) { *G<u8>(t33 + 0x27c) = r6; }
    t36 = (u32)HAND(Cursor_ElementAddr(t33 + 0x268, ((t35 <= 0xb4) ? 0xffffffff : 0xb4)));
    *G<u32>(t33 + 0x278) = t36;
    t37 = *G<u32>(t36 + 0x20);
    r0 = t37;
    r1 = 0;
    r5 = t33 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t37 != r4) goto L_273a44;
    *G<u32>(fr + 0) = *G<u32>(0x2d0a30);
    t39 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
    t40 = (u32)sub_1EDD24(t39, 0, 0, 0, 0.0f);
    return t40;
}

// 0x275084: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1ED98C, sub_1EDAC4, sub_1F2C9C
GFUNC(0x275084, u32, sub_275084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)HAND(Object_Lookup(r0, 0xe));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0xff) goto L_2750c4;
    if ((s32)r0 < (s32)0) goto L_2750c4;
    t2 = (u32)HAND(Object_Lookup(r4, 0xe));
    r0 = ((t2 == 0xff) ? 0xffffffff : t2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2750bc:
    return r0;
L_2750c4:
    t3 = (u32)HAND(Object_Lookup(r4, 0xd));
    r1 = 0;
    r0 = t3;
    r2 = (u32)(u16)t3;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ef478;
    r6 = 0;
    r5 = (((u32)(u16)t3 >= 0x9e) ? 0 : r5);
    if ((u32)(u16)t3 < 0x9e) {
        HAND(Table_ReadBytes(*G<u32>(r7), 0x14, r2, fr + 0));
        t5 = *G<u8>(fr + 0);
        r0 = 0;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t5;
    }
    t6 = (u32)sub_1EDAC4(0x1f, fr + 0x44);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t7 = (u32)sub_1ED98C(fr + 0x10, 0, 0, fr + 0x44, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = (u32)sub_1F2C9C(r4, fr + 0x10, 0, r5, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t8;
    if ((s32)t8 < (s32)0) goto L_2750bc;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    HAND(Table_ReadWords(*G<u32>(r7), 0x1d, 0, fr + 8));
    HAND(Table_WriteWords(*G<u32>(r7), 0x1d, r5, fr + 8));
    t11 = (u32)sub_1B5BA0(r4, 0xe, r5);
    return r5;
}

// 0x2751a4: machine-generated draft
// not decompiled yet: sub_1BAFE0, sub_1BB16C, sub_1BB1CC, sub_1BB3B0, sub_1E7FCC, sub_1ED578, sub_1F2834, sub_1F293C
GFUNC(0x2751a4, u32, sub_2751A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_27539c{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 148) = r0;
    *G<u32>(fr + 152) = r1;
    r4 = 8;
    r8 = r1;
    r10 = 0x2ef478;
L_2751b8:
    t2 = (u32)sub_1ED578(0, (u32)(u16)r4, r2);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t2 + 1) != 0) {
        t3 = (u32)sub_1F293C(fr + 0x18);
        *G<u32>(t3 + 0x38) = 0;
        *G<u32>(t3 + 0x3c) = 0;
        t4 = *G<u32>(r10);
        t5 = (u32)sub_1F2834(0, (u32)(u16)r4, fr + 8, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = (u32)(u16)r4;
        r6 = t4;
        r9 = fr + 8;
        r11 = 0;
        r5 = 1;
        r3 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 0) = r5;
            t6 = (u32)sub_1BB3B0(r6, r7, r9, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t6;
            r14 = 0;
        }
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u8>(fr + 8);
        *G<u32>(fr + 0xc) = t7 + r8;
        *G<u32>(fr + 0xc) = (((t7 + r8) <= 0x98967f) ? (t7 + r8) : 0x98967f);
        t10 = (u32)sub_1BB1CC(*G<u32>(fr + 0x94), fr + 8);
        t11 = *G<u8>(fr + 8);
        r1 = 0;
        r0 = t11;
        r5 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != t8) {
            t12 = (u32)sub_1BB16C(1, 0x100, 0);
            r0 = t12;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(r10);
        t14 = (u32)sub_1BAFE0(t13, (u32)(u16)r4, fr + 8, 0, f0, f1, 0, 0, f2, f3);
        r6 = t13;
        r5 = (u32)(u16)r4;
        r7 = fr + 8;
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            *G<u8>(fr + 4) = 0;
            r0 = 0;
            if (r5 < 8) {
                t15 = (u32)(s32)*G<s16>(fr + 0x5a);
                r0 = (((s32)t15 < (s32)0) ? 0 : t15);
                r9 = r5;
                r2 = r5;
                if ((s32)t15 >= (s32)0) {
                    r0 = (((s32)r0 >= (s32)0x3e8) ? 0x3e7 : r0);
                }
                *G<u16>(fr + 0) = r0;
                t17 = (u32)sub_1E7FCC(*G<u32>(r10), 0x2a, r2, fr + 0);
                *G<u16>(fr + 0x5a) = *G<u16>(fr + 0);
                t19 = (u32)(s32)*G<s16>(fr + 0x60);
                r3 = 0;
                r1 = 0;
                r0 = (((s32)t19 < (s32)0) ? 0 : t19);
                r2 = r9;
                r14 = 0;
                if ((s32)t19 >= (s32)0) {
                    r0 = (((s32)r0 >= (s32)0x3e8) ? 0x3e7 : r0);
                }
                *G<u16>(fr + 0) = r0;
                t21 = (u32)sub_1E7FCC(*G<u32>(r10), 0x2b, r2, fr + 0);
                *G<u16>(fr + 0x60) = *G<u16>(fr + 0);
                t23 = *G<u8>(fr + 0x79);
                if (t23 != 0) { *G<u8>(fr + 4) = ((t23 != 0) ? 1 : t23); }
                t24 = *G<u8>(fr + 0x7a);
                if (t24 != 0) { *G<u8>(fr + 4) = ((t24 != 0) ? 2 : t24); }
                HAND(Table_WriteBytes(*G<u32>(r10), 0x2c, r9, fr + 4));
                r3 = 0;
                r1 = 0;
                r0 = 0;
                r2 = 0;
                r14 = 0;
            }
            t26 = (u32)sub_1F2834(0, r5, r7, 0, f0, f1, 0, 0, f2, f3);
            r9 = r6;
            r11 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t26;
            r3 = 0;
            r14 = 0;
            r6 = r5;
            r5 = 1;
            if (t26 != 0) {
                *G<u32>(fr + 0) = r5;
                t27 = (u32)sub_1BB3B0(r9, r6, r7, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t27;
                r14 = 0;
            }
        }
    }
    cnd_27539c = (s32)(r4 + 1) < (s32)0x9e;
    r4 = r4 + 1;
    if (cnd_27539c) goto L_2751b8;
    return r0;
}

// 0x2754fc: machine-generated draft
// not decompiled yet: sub_205E34
EXTRA_RESULTS(0x2754fc, 2)
GFUNC(0x2754fc, u32, sub_2754FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 7, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    t4 = (u32)sub_205E34(t2, t3, 0x30b8a000, 0x346);
    t5 = xr.r1;
    t6 = (u32)sub_205E34(t2, t3, 0xf8475800, 0xd);
    t7 = xr.r1;
    t8 = (u64)t4 * (u64)0x3c;
    t9 = t7;
    t10 = (t4 * 0) + ((t5 * 0x3c) + (u32)(t8 >> 32));
    t11 = ((t6 >= (u32)t8) ? 0 : 1);
    t12 = t5;
    t13 = ((0x3e7 >= t4) ? 0 : 1);
    t14 = (t9 - t10) - t11;
    t15 = ((0x3b >= (t6 - (u32)t8)) ? 0 : 1);
    *G<u32>(r1) = ((((s64)(s32)0 - (s32)t12 - t13) < 0) ? 0x3e7 : t4);
    *G<u32>(r2) = ((((s64)(s32)0 - (s32)t14 - t15) < 0) ? 0x3b : (t6 - (u32)t8));
    return (xr.r1 = 0x3b - (t6 - (u32)t8), (0 - t14) - t15);
}

// 0x275864: machine-generated draft
// not decompiled yet: sub_1CAA70
GFUNC(0x275864, u32, sub_275864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    u64 t61{}, t72{}, t75{}, t76{};
    bool cnd_275c44{}, cnd_275cb0{}, cnd_275d0c{}, cnd_275d24{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    t1 = *G<u8>(r1);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x18c));
    t5 = t4 > ((t1 != 0) ? (((t1 != 0) ? (t1 - 1) : t1) & 0xff) : 0);
    if (t5 != 0) { *G<u32>(t2 + 0x194) = ((t1 != 0) ? (((t1 != 0) ? (t1 - 1) : t1) & 0xff) : 0); }
    if (t5 != 0) { *G<u8>(t2 + 0x19c) = ((t5 != 0) ? 1 : t4); }
    t6 = t4 <= ((t1 != 0) ? (((t1 != 0) ? (t1 - 1) : t1) & 0xff) : 0);
    t7 = ((t6 != 0) ? 0xffffffff : ((t1 != 0) ? (((t1 != 0) ? (t1 - 1) : t1) & 0xff) : 0));
    t8 = (u32)HAND(Cursor_ElementAddr(t2 + 0x188, t7));
    *G<u32>(t2 + 0x198) = t8;
    t9 = *G<u32>(0x2ec8d0);
    t10 = *G<u8>(r1 + 0x67);
    t12 = *G<u32>(*G<u32>(t9 + 0x1e0));
    if (t12 > t10) { *G<u32>(t9 + 0x1e8) = t10; }
    if (t12 > t10) { *G<u8>(t9 + 0x1f0) = ((t12 > t10) ? 1 : t12); }
    t13 = (u32)HAND(Cursor_ElementAddr(t9 + 0x1dc, ((t12 <= t10) ? 0xffffffff : t10)));
    *G<u32>(t9 + 0x1ec) = t13;
    *G<u32>(fr + 0x2c) = t13;
    t14 = *G<u32>(0x2ec8d0);
    t15 = *G<u8>(r1 + 0x68);
    t17 = *G<u32>(*G<u32>(t14 + 0x1a8));
    if (t17 > t15) { *G<u32>(t14 + 0x1b0) = t15; }
    if (t17 > t15) { *G<u8>(t14 + 0x1b8) = ((t17 > t15) ? 1 : t17); }
    t18 = (u32)HAND(Cursor_ElementAddr(t14 + 0x1a4, ((t17 <= t15) ? 0xffffffff : t15)));
    *G<u32>(t14 + 0x1b4) = t18;
    t19 = *G<u32>(0x2ec8d0);
    t20 = *G<u8>(r1 + 0x69);
    t22 = *G<u32>(*G<u32>(t19 + 0x1c4));
    if (t22 > t20) { *G<u32>(t19 + 0x1cc) = t20; }
    if (t22 > t20) { *G<u8>(t19 + 0x1d4) = ((t22 > t20) ? 1 : t22); }
    t23 = (u32)HAND(Cursor_ElementAddr(t19 + 0x1c0, ((t22 <= t20) ? 0xffffffff : t20)));
    *G<u32>(t19 + 0x1d0) = t23;
    t24 = *G<u32>(0x2ec8d0);
    t25 = *G<u8>(r1 + 0x66);
    t27 = *G<u32>(*G<u32>(t24 + 0x100));
    if (t27 > t25) { *G<u32>(t24 + 0x108) = t25; }
    if (t27 > t25) { *G<u8>(t24 + 0x110) = ((t27 > t25) ? 1 : t27); }
    t28 = (u32)HAND(Cursor_ElementAddr(t24 + 0xfc, ((t27 <= t25) ? 0xffffffff : t25)));
    *G<u32>(t24 + 0x10c) = t28;
    t29 = *G<u32>(0x2ec8d0);
    t30 = *G<u8>(r1 + 0x65);
    t32 = *G<u32>(*G<u32>(t29 + 0xe4));
    if (t32 > t30) { *G<u32>(t29 + 0xec) = t30; }
    if (t32 > t30) { *G<u8>(t29 + 0xf4) = ((t32 > t30) ? 1 : t32); }
    t33 = (u32)HAND(Cursor_ElementAddr(t29 + 0xe0, ((t32 <= t30) ? 0xffffffff : t30)));
    *G<u32>(t29 + 0xf0) = t33;
    t34 = *G<u32>(0x2ec8d0);
    t35 = *G<u16>(r1 + 0x46);
    t37 = *G<u32>(*G<u32>(t34 + 0x170));
    if (t37 > t35) { *G<u32>(t34 + 0x178) = t35; }
    if (t37 > t35) { *G<u8>(t34 + 0x180) = ((t37 > t35) ? 1 : t37); }
    t38 = (u32)HAND(Cursor_ElementAddr(t34 + 0x16c, ((t37 <= t35) ? 0xffffffff : t35)));
    *G<u32>(t34 + 0x17c) = t38;
    t39 = *G<u32>(0x2ec8d0);
    t40 = *G<u16>(r1 + 0x44);
    t42 = *G<u32>(*G<u32>(t39 + 0x138));
    if (t42 > t40) { *G<u32>(t39 + 0x140) = t40; }
    if (t42 > t40) { *G<u8>(t39 + 0x148) = ((t42 > t40) ? 1 : t42); }
    t43 = (u32)HAND(Cursor_ElementAddr(t39 + 0x134, ((t42 <= t40) ? 0xffffffff : t40)));
    *G<u32>(t39 + 0x144) = t43;
    t44 = *G<u8>(t43 + 0x19);
    t45 = *G<u32>(0x2ec8d0);
    t47 = *G<u32>(*G<u32>(t45 + 0x154));
    if (t47 > t44) { *G<u32>(t45 + 0x15c) = t44; }
    if (t47 > t44) { *G<u8>(t45 + 0x164) = ((t47 > t44) ? 1 : t47); }
    t48 = (u32)HAND(Cursor_ElementAddr(t45 + 0x150, ((t47 <= t44) ? 0xffffffff : t44)));
    *G<u32>(t45 + 0x160) = t48;
    t49 = *G<u8>(t48 + 4);
    t50 = *G<u32>(0x2ec8d0);
    t52 = *G<u32>(*G<u32>(t50 + 0x170));
    if (t52 > t49) { *G<u32>(t50 + 0x178) = t49; }
    if (t52 > t49) { *G<u8>(t50 + 0x180) = ((t52 > t49) ? 1 : t52); }
    t53 = (u32)HAND(Cursor_ElementAddr(t50 + 0x16c, ((t52 <= t49) ? 0xffffffff : t49)));
    *G<u32>(t50 + 0x17c) = t53;
    t54 = *G<u8>(t28 + 0x11);
    t55 = *G<u8>(t38 + 0x14);
    t56 = *G<u8>(t18 + 0x13);
    t57 = *G<u8>(t18 + 0x14);
    t58 = *G<u8>(t18 + 0x15);
    t59 = *G<u8>(t18 + 0x16);
    *G<u32>(fr + 0) = (t54 & 7) + ((t54 & 7) << 1);
    t61 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(u32)((s32)(s16)(t56) * (s32)(s16)((*G<u32>(t8 + (((t54 & 7) + ((t54 & 7) << 1)) << 2)) >> 0x14)));
    *G<u32>(fr + 0x1c) = *G<u8>(t38 + 0xd) + ((u32)((s32)(u32)(t61 >> 32) >> 5) - (u32)((s32)(u32)(t61 >> 32) >> 0x1f));
    t63 = (u32)(s32)*G<s8>(t38 + 0x10);
    t64 = *G<u8>(t38 + 0x12);
    t65 = (u32)(s32)*G<s8>(t38 + 0xe);
    t66 = (u32)(s32)*G<s8>(t38 + 0xf);
    *G<u32>(fr + 0x10) = t63;
    t67 = (u32)(s32)*G<s8>(t38 + 0x11);
    *G<u32>(fr + 0x14) = *G<u8>(t18 + 0x11) + t67;
    t69 = *G<u32>(fr + 0);
    t70 = *G<u32>((t8 + (t69 << 2)) + 4);
    t72 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(u32)((s32)(s16)(t57) * (s32)(s16)(((*G<u32>((t8 + (t69 << 2)) + 4) << 0xa) >> 0x16)));
    t73 = *G<u32>((t8 + (t69 << 2)) + 4);
    t74 = *G<u32>((t8 + (t69 << 2)) + 8);
    t75 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(u32)((s32)(s16)(t58) * (s32)(s16)((t73 >> 0x16)));
    t76 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(u32)((s32)(s16)(t59) * (s32)(s16)((t74 & 0xff)));
    t77 = *G<u32>(fr + 0x10);
    r4 = r1;
    r0 = (u32)((s32)(u32)(t76 >> 32) >> 5) - (u32)((s32)(u32)(t76 >> 32) >> 0x1f);
    r8 = (t55 << 0x19) >> 0x1e;
    r5 = t8 + (t69 << 2);
    r2 = t77;
    r14 = t65;
    r9 = t77 + ((u32)((s32)(u32)(t76 >> 32) >> 5) - (u32)((s32)(u32)(t76 >> 32) >> 0x1f));
    r7 = t64 + ((t70 << 0x14) >> 0x14);
    r10 = t66 + ((u32)((s32)(u32)(t75 >> 32) >> 5) - (u32)((s32)(u32)(t75 >> 32) >> 0x1f));
    r6 = t53;
    r3 = (u32)((s32)(u32)(t76 >> 32) >> 5);
    r12 = (u32)t75;
    r11 = t65 + ((u32)((s32)(u32)(t72 >> 32) >> 5) - (u32)((s32)(u32)(t72 >> 32) >> 0x1f));
    r1 = t66;
    if ((s32)((t55 << 0x19) >> 0x1e) > (s32)0) {
        t78 = *G<u8>(r4 + 0x65);
        r0 = t78;
        if (t78 > 1) {
            if (r0 < 0x73) {
                t79 = *G<u8>(r4 + 0x66);
                t80 = *G<u32>(0x2ec8d0);
                t82 = *G<u32>(*G<u32>(t80 + 0x100));
                if (t82 > t79) { *G<u32>(t80 + 0x108) = t79; }
                if (t82 > t79) { *G<u8>(t80 + 0x110) = ((t82 > t79) ? 1 : t82); }
                t83 = (u32)HAND(Cursor_ElementAddr(t80 + 0xfc, ((t82 <= t79) ? 0xffffffff : t79)));
                *G<u32>(t80 + 0x10c) = t83;
                t84 = *G<u8>(r4 + 0x65);
                r0 = t83;
                r1 = t84;
                r5 = 2;
                r2 = 0;
                r14 = 0;
            L_275bec:
                t85 = *G<u16>((r0 + (r5 << 2)) + 4);
                r2 = t85;
                if (t85 == r1) {
                    t86 = *G<u16>((((s32)(r5 - r8) >= (s32)0) ? (r0 + ((r5 - r8) << 2)) : r0) + 4);
                    *G<u8>(r4 + 0x65) = t86;
                    r1 = r5 - r8;
                    r0 = (t86 & 0xff) - 2;
                    r2 = t86 & 0xff;
                    if (((t86 & 0xff) - 2) >= 0x71) goto L_275c54;
                    *G<u8>(fr + 4) = 1;
                    HAND(Table_WriteBytes(*G<u32>(fr + 0x34), 0x4e, r2, fr + 4));
                    r0 = 0;
                    r3 = 0;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                } else {
                    cnd_275c44 = (s32)(u32)(s32)(s8)(r5 - 1) >= (s32)0;
                    r2 = r5 - 1;
                    r5 = (u32)(s32)(s8)(r5 - 1);
                    if (cnd_275c44) goto L_275bec;
                }
            L_275c54:
                if ((r5 + 1) == 0) { *G<u8>(r4 + 0x65) = (((r5 + 1) == 0) ? 1 : r0); }
                r0 = (((r5 + 1) == 0) ? 1 : r0);
            }
        }
    }
    t88 = *G<u8>(r4 + 0x65);
    t89 = *G<u8>(r6 + 0xd);
    t90 = *G<u8>(r6 + 0x12);
    t91 = (u32)(s32)*G<s8>(r6 + 0xe);
    t92 = (u32)(s32)*G<s8>(r6 + 0xf);
    t93 = (u32)(s32)*G<s8>(r6 + 0x10);
    t94 = (u32)(s32)*G<s8>(r6 + 0x11);
    t95 = *G<u32>(fr + 0x1c);
    t96 = *G<u32>(fr + 0x14);
    r12 = t93 + r9;
    r0 = t89 + t95;
    r1 = t90 + r7;
    r2 = t91 + r11;
    r3 = t92 + r10;
    r5 = t94 + t96;
    r6 = t96;
    if (t88 != 0) {
        t98 = *G<u8>(*G<u32>(fr + 0x2c));
        r6 = t98;
        r1 = r1 + t98;
    }
    t99 = *G<u16>(r4 + 0xc);
    t100 = *G<u16>(r4 + 8);
    t101 = *G<u16>(r4 + 0xa);
    t102 = *G<u16>(r4 + 0xe);
    cnd_275cb0 = (s32)(t100 + r0) < (s32)1;
    r8 = t99 + r3;
    r6 = 0x3e7;
    r9 = t101;
    r7 = t102 + r12;
    r2 = r2 + t101;
    r3 = t100 + r0;
    r0 = 1;
    if (!(cnd_275cb0)) {
        r0 = r6;
        if ((s32)r3 <= (s32)r6) goto L_275cf0;
    }
    r3 = r0;
L_275cf0:
    r0 = 0;
    r12 = (((s32)r1 < (s32)0) ? 0 : r12);
    if ((s32)r1 >= (s32)0) {
        r12 = (((s32)r6 >= (s32)r1) ? r1 : r6);
    }
    cnd_275d0c = (s32)r2 < (s32)r0;
    r2 = (((s32)r2 < (s32)r0) ? r0 : r2);
    if (!(cnd_275d0c)) {
        r1 = r6;
        r2 = (((s32)r6 < (s32)r2) ? r6 : r2);
    }
    cnd_275d24 = (s32)r8 < (s32)r0;
    r1 = r0;
    r0 = (((s32)r8 < (s32)r0) ? r0 : r8);
    if (!(cnd_275d24)) {
        r8 = r6;
        r0 = (((s32)r6 < (s32)r0) ? r6 : r0);
    }
    r6 = (((s32)r7 < (s32)r1) ? r1 : r6);
    if ((s32)r7 >= (s32)r1) {
        r6 = (((s32)r6 >= (s32)r7) ? r7 : r6);
    }
    r7 = 5;
    if ((s32)r1 <= (s32)r5) {
        r1 = (((s32)r5 <= (s32)5) ? r5 : (((s32)r5 > (s32)5) ? r7 : r1));
    }
    *G<u16>(r4 + 0x50) = r3;
    *G<u16>(r4 + 0x56) = r12;
    *G<u16>(r4 + 0x5c) = r2;
    *G<u16>(r4 + 0x5e) = r0;
    *G<u16>(r4 + 0x60) = r6;
    *G<u8>(r4 + 0x63) = r1 & 0xff;
    t104 = (u32)sub_1CAA70(0, r1 & 0xff);
    t105 = (u32)(s32)*G<s16>(r4 + 0x52);
    t106 = (u32)(s32)*G<s16>(r4 + 0x50);
    *G<u8>(r4 + 0x62) = t104;
    t107 = (u32)(s32)*G<s16>(r4 + 0x58);
    t108 = (u32)(s32)*G<s16>(r4 + 0x56);
    *G<u16>(r4 + 0x52) = (((s32)t105 > (s32)t106) ? t106 : t105);
    if ((s32)t107 > (s32)t108) { *G<u16>(r4 + 0x58) = t106; }
    return t107;
}

// 0x275f5c: machine-generated draft
// not decompiled yet: sub_1E3740, sub_1E7804
GFUNC(0x275f5c, u32, sub_275F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t8{}, t9{};
    u64 t22{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1E7804(r1);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x100));
    if (t4 > t1) { *G<u32>(t2 + 0x108) = ((t4 <= t1) ? 0xffffffff : t1); }
    if (t4 > t1) { *G<u8>(t2 + 0x110) = 1; }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0xfc, ((t4 <= t1) ? 0xffffffff : t1)));
    *G<u32>(t2 + 0x10c) = t5;
    t6 = *G<u32>(0x2ec8d0);
    t8 = *G<u32>(*G<u32>(t6 + 0x18c));
    t9 = t8 > ((r2 != 0) ? (((r2 != 0) ? (r2 - 1) : t5) & 0xff) : 0);
    if (t9 != 0) { *G<u32>(t6 + 0x194) = ((r2 != 0) ? (((r2 != 0) ? (r2 - 1) : t5) & 0xff) : 0); }
    t10 = t8 <= ((r2 != 0) ? (((r2 != 0) ? (r2 - 1) : t5) & 0xff) : 0);
    t11 = ((t10 != 0) ? 0xffffffff : ((r2 != 0) ? (((r2 != 0) ? (r2 - 1) : t5) & 0xff) : 0));
    if (t9 != 0) { *G<u8>(t6 + 0x19c) = 1; }
    t12 = (u32)HAND(Cursor_ElementAddr(t6 + 0x188, t11));
    *G<u32>(t6 + 0x198) = t12;
    t13 = *G<u8>(t5 + 0x11);
    *G<u32>(fr + 0) = *G<u32>((t12 + (((t13 & 7) + ((t13 & 7) << 1)) << 2)) + 8) >> 8;
    t15 = (u32)sub_1E3740(2, r1, ((r2 != 0) ? (((r2 != 0) ? (r2 - 1) : t5) & 0xff) : 0));
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0x1a8));
    if (t18 > t15) { *G<u32>(t16 + 0x1b0) = ((t18 <= t15) ? 0xffffffff : t15); }
    if (t18 > t15) { *G<u8>(t16 + 0x1b8) = 1; }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0x1a4, ((t18 <= t15) ? 0xffffffff : t15)));
    *G<u32>(t16 + 0x1b4) = t19;
    t20 = *G<u8>(t19 + 0x12);
    t22 = (u64)0x51eb851f * (u64)(t20 * *G<u32>(fr + 0));
    *G<u32>(fr + 0) = (u32)(t22 >> 32) >> 5;
    *G<u32>(fr + 4) = 0x98967f;
    return *G<u32>(((*G<u32>(fr + 0) < 0x98967f) ? (fr + 0) : (fr + 4)));
}

// 0x276158: machine-generated draft
// not decompiled yet: sub_1E7398, sub_1F293C, sub_275F5C
GFUNC(0x276158, u32, sub_276158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t9{};
    bool cnd_276158{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_1F293C(fr + 0);
    t3 = (u32)sub_1E7398(0, r1, fr + 0, 0, f0, f1, 0, 0, f2, f3);
    if (r2 != 0xff) { *G<u8>(fr + 0x34) = r2; }
    cnd_276158 = r2 != 0xff;
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r14 = 0;
    r7 = 0x2ef478;
    r3 = 0;
    r8 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (!(cnd_276158)) {
        t4 = (u32)HAND(Object_Lookup(r5, 0xd));
        r0 = (((u32)(u16)t4 >= 0x9e) ? r8 : t4);
        r1 = 0;
        r2 = (u32)(u16)t4;
        r3 = 0;
        r14 = 0;
        if ((u32)(u16)t4 < 0x9e) {
            HAND(Table_ReadBytes(*G<u32>(r7), 0x14, r2, fr + 0x3c));
            r0 = *G<u8>(fr + 0x3c);
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u8>(fr + 0x34) = r0;
    }
    HAND(Table_WriteBytes(*G<u32>(r7), 0x14, r6, fr + 0x34));
    t9 = (u32)sub_275F5C(0, fr + 0, *G<u8>(fr + 0x34));
    *G<u32>(fr + 0x38) = t9;
    HAND(Table_WriteWords(*G<u32>(r7), 0x17, r6, fr + 0x38));
    *G<u8>(fr + 0x34) = r8;
    HAND(Table_WriteBytes(*G<u32>(r7), 0x1e, r6, fr + 0x34));
    HAND(Table_WriteBytes(*G<u32>(r7), 0x1f, r6, fr + 0x34));
    HAND(Table_WriteBytes(*G<u32>(r7), 0x20, r6, fr + 0x34));
    HAND(Table_WriteBytes(*G<u32>(r7), 0x21, r6, fr + 0x34));
    HAND(Table_WriteBytes(*G<u32>(r7), 0x16, r6, fr + 0x34));
    return 0;
}

// 0x276418: machine-generated draft
GFUNC(0x276418, u32, sub_276418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_276568{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x58);
    if (t1 != 0) { *G<u16>(t1) = 0; }
    t2 = *G<u32>(fr + 0x2c);
    r5 = r1;
    r7 = 0;
    r10 = r3;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
        t3 = *G<u32>(0x2ec8d0);
        t5 = *G<u32>(*G<u32>(t3 + 0x138));
        if (t5 > r1) { *G<u32>(t3 + 0x140) = r1; }
        if (t5 > r1) { *G<u8>(t3 + 0x148) = 1; }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x134, ((t5 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t3 + 0x144) = t6;
        t7 = *G<u8>(t6 + 0x1a);
        r11 = 0x2ec8d0;
        r6 = 1;
        r0 = t7;
        r4 = t3 + 0x134;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r9 = ((t7 == 3) ? 1 : r9);
        if (t7 != 3) {
            r9 = ((r0 == 4) ? 0 : r9);
            if (r0 != 4) goto L_2765a8;
        }
        t8 = *G<u32>(fr + 0x2c);
        *G<u8>(fr + 4) = r7;
        r1 = r7;
        r11 = 0x2ef478;
        r8 = 0;
        r4 = 0x9d;
        r7 = t8;
    L_2764ac:
        if (r9 != 0) {
            HAND(Table_ReadBytes(*G<u32>(r11), 0x16, r4, fr + 0x1c));
            t10 = *G<u8>(fr + 0x1c);
            t11 = *G<u32>(0x2ec8d0);
            t13 = *G<u32>(*G<u32>(t11 + 0x170));
            if (t13 > t10) { *G<u32>(t11 + 0x178) = t10; }
            if (t13 > t10) { *G<u8>(t11 + 0x180) = ((t13 > t10) ? 1 : t13); }
            t14 = (u32)HAND(Cursor_ElementAddr(t11 + 0x16c, ((t13 <= t10) ? 0xffffffff : t10)));
            *G<u32>(t11 + 0x17c) = t14;
            t15 = *G<u16>(t14 + 8);
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r6 = t11 + 0x16c;
            if (t15 != r5) goto L_276584;
            HAND(Table_WriteBytes(*G<u32>(r11), 0x16, r4, fr + 4));
            r0 = 0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        } else {
        L_27652c:
            HAND(Table_ReadWords(*G<u32>(r11), 0x15, r4, fr + 0));
            t18 = *G<u32>(fr + 0);
            r0 = ((t18 != r5) ? (r4 - 1) : t18);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r4 = ((t18 != r5) ? (u32)(u16)((t18 != r5) ? (r4 - 1) : t18) : r4);
            if (t18 != r5) goto L_27652c;
            HAND(Table_WriteBytes(*G<u32>(r11), 0x15, r4, fr + 4));
            r0 = 0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
        if (r10 != 0) { *G<u16>(((r10 != 0) ? (r10 + (r8 << 1)) : r0)) = r4; }
        cnd_276568 = (s32)(r7 - 1) <= (s32)0;
        r0 = ((r10 != 0) ? (r10 + (r8 << 1)) : r0);
        r7 = r7 - 1;
        r8 = r8 + 1;
        if (cnd_276568) goto L_276590;
    L_276584:
        r0 = r4 - 1;
        r4 = (u32)(u16)(r4 - 1);
        goto L_2764ac;
    L_276590:
        t20 = *G<u32>(fr + 0x58);
        r0 = t20;
        if (t20 != 0) {
            t21 = *G<u32>(fr + 0x58);
            t22 = *G<u32>(fr + 0x2c);
            *G<u16>(t21) = t22;
            r1 = t21;
            r0 = t22;
        }
    }
L_2765a8:
    return r0;
}

// 0x2765c8: machine-generated draft
// not decompiled yet: sub_1BAD7C, sub_1E7FCC, sub_1EB034, sub_1EB1A8, sub_1F1EB4, sub_1F256C, sub_1F293C
GFUNC(0x2765c8, u32, sub_2765C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t8{}, t9{};
    bool cnd_2765c8{}, cnd_2766f8{};
    const Frame fr(184, 32);   // 152 bytes of locals, 8 stack arguments
    *G<u32>(fr + 152) = a4;
    *G<u32>(fr + 156) = a5;
    *G<u32>(fr + 160) = a6;
    *G<u32>(fr + 164) = a7;
    *G<u32>(fr + 168) = a8;
    *G<u32>(fr + 172) = a9;
    *G<u32>(fr + 176) = a10;
    *G<u32>(fr + 180) = a11;
    *G<u32>(fr + 112) = r0;
    *G<u32>(fr + 116) = r1;
    *G<u32>(fr + 120) = r2;
    *G<u32>(fr + 124) = r3;
    t1 = *G<u32>(fr + 0x9c);
    t2 = *G<u32>(fr + 0xa0);
    t3 = *G<u8>(fr + 0x78);
    *G<u8>(fr + 0x3c) = ((t3 != 1) ? 0 : t3);
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x18, r1, fr + 0x3c));
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x19, r1, fr + 0x98));
    cnd_2765c8 = r3 == 0;
    r2 = 0;
    r6 = r3;
    r7 = r1;
    r4 = t1;
    r5 = t2;
    r0 = 0;
    r8 = 0x2ef478;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    if (cnd_2765c8) goto L_276640;
    HAND(Table_WriteBytes(*G<u32>(r8), 0x1a, r7, r6));
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_276634:
    if (r4 != 0) goto L_276680;
    goto L_276660;
L_276640:
    HAND(Table_WriteBytes(*G<u32>(r8), 0x1a, r7, 0x2d1b20));
    r3 = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_276634;
L_276660:
    t8 = (u32)sub_1EB1A8(r6, fr + 0x58, 0, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u8>(fr + 0x98);
    if (t9 != 0) { t10 = (u32)sub_1EB034(((t9 != 0) ? (fr + 0x58) : t8), t9); }
    r1 = t9;
    r0 = ((t9 != 0) ? t10 : ((t9 != 0) ? (fr + 0x58) : t8));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 0x58;
L_276680:
    r3 = ((r5 != 0) ? r5 : r3);
    if (r5 == 0) {
        t11 = (u32)sub_1F293C(fr + 8);
        *G<u32>(fr + 0) = fr + 0x78;
        *G<u32>(fr + 4) = 0;
        t13 = (u32)sub_1F256C(fr + 8, r6, *G<u8>(fr + 0x98), r4, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t14 = (u32)sub_1BAD7C(fr + 8);
        t16 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), t14, 0xffffffff);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = fr + 0x40;
    L_2766dc:
        t17 = *G<u16>(r0 + (r1 << 1));
        *G<u16>(r3 + (r1 << 1)) = t17;
        t18 = *G<u16>(r0 + (r1 << 1));
        r2 = t18;
        r12 = r3 + (r1 << 1);
        r5 = t17;
        if (t18 != 0) {
            cnd_2766f8 = (s32)(r1 + 1) < (s32)0xc;
            r1 = r1 + 1;
            if (cnd_2766f8) goto L_2766dc;
        }
    }
    t20 = (u32)sub_1E7FCC(*G<u32>(r8), 0x1c, r7, r3);
    HAND(Table_WriteBytes(*G<u32>(r8), 0x1b, r7, r4));
    return 0;
}

// 0x276764: machine-generated draft
GFUNC(0x276764, u32, sub_276764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_27680c{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r1) = 0;
    *G<u32>(r2) = 0;
    r7 = r1;
    r6 = r2;
    r11 = 0;
    r9 = 0x2ec8d0;
    r10 = 0x12a;
    r4 = 0;
    r8 = 1;
L_27678c:
    t1 = *G<u32>(r9);
    t3 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t3 > r4) { *G<u32>(t1 + 0x140) = r4; }
    if (t3 > r4) { *G<u8>(t1 + 0x148) = r8; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x134, ((t3 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t1 + 0x144) = t4;
    t5 = *G<u8>(t4 + 0x18);
    r0 = t5;
    r1 = 0;
    r5 = t1 + 0x134;
    r2 = 0;
    r14 = 0;
    if (t5 != 0) {
        *G<u32>(r6) = *G<u32>(r6) + 1;
        *G<u32>(fr + 0) = r11;
        HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, r8 + (r4 >> 5), fr + 0));
        t8 = *G<u32>(fr + 0);
        r0 = 0;
        r5 = r4 & 0x1f;
        r2 = 0;
        r3 = 0;
        r1 = t8;
        r14 = 0;
        if ((t8 & lslr(r8, (r4 & 0x1f))) != 0) {
            t9 = *G<u32>(r7);
            *G<u32>(r7) = t9 + 1;
            r0 = t9 + 1;
        }
    }
    cnd_27680c = (s32)(r4 + 1) < (s32)r10;
    r4 = r4 + 1;
    if (cnd_27680c) goto L_27678c;
    return r0;
}

// 0x276884: machine-generated draft
// not decompiled yet: sub_1E367C, sub_1E7398, sub_1ED578, sub_1F293C
GFUNC(0x276884, u32, sub_276884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{};
    bool cnd_2768ec{};
    const Frame fr(72);   // 72 bytes of locals
    r6 = 0x2ef478;
    r5 = r1;
    r4 = 0;
L_276898:
    t2 = (u32)sub_1ED578(0, r4, r2);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t2 + 1) != 0) {
        t3 = (u32)sub_1F293C(fr + 0);
        t5 = (u32)sub_1E7398(0, r4, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_1E367C(r5, fr + 0);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t6 != 0) {
            return r4;
        }
    }
    cnd_2768ec = (u32)(u16)(r4 + 1) < 0x9e;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2768ec) goto L_276898;
    return 0xffffffff;
}

// 0x276c68: machine-generated draft
// not decompiled yet: sub_14CC20, sub_205000
GFUNC(0x276c68, u32, sub_276C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r12{};
    u32 t14{}, t16{}, t17{}, t18{}, t3{}, t4{};
    float t1{}, t10{}, t11{}, t12{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_276c90{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<float>(fr + 0x34);
    t2 = *G<float>(fr + 0x38);
    t3 = *G<u32>(fr + 0x30);
    *G<u32>(r0 + 0x98) = r1;
    *G<u32>(r0 + 0x9c) = r2;
    r5 = r0 + 0x98;
    r4 = r0;
    f1 = t1;
    f2 = t2;
    r1 = 0;
    r2 = 0xc;
    r0 = t3;
L_276c90:
    t4 = *G<u32>(r3 + (r1 << 2));
    *G<u32>((r4 + (r1 << 2)) + 0xa0) = t4;
    t5 = *G<float>(r0);
    *G<float>((r4 + (r1 << 2)) + 0xd0) = t5;
    cnd_276c90 = r2 != 1;
    r5 = t4;
    r12 = r4 + (r1 << 2);
    r2 = r2 - 1;
    f0 = t5;
    r0 = r0 + 4;
    r1 = r1 + 1;
    if (cnd_276c90) goto L_276c90;
    *G<float>(r4 + 0x100) = f1;
    *G<float>(r4 + 0x104) = f2;
    t6 = *G<float>(0x276d4c);
    t7 = *G<float>(0x276d50);
    t8 = *G<float>(0x276d54);
    t9 = *G<float>(0x276d58);
    t10 = *G<float>(0x276d5c);
    t11 = *G<float>(0x276d60);
    t12 = *G<float>(0x276d64);
    *G<float>(fr + 0) = t6;
    *G<float>(fr + 4) = t7;
    *G<float>(fr + 8) = t8;
    *G<float>(fr + 0xc) = t9;
    *G<float>(fr + 0x10) = t10;
    *G<float>(fr + 0x14) = t11;
    *G<float>(fr + 0x18) = t12;
    *G<u32>(r4 + 0x108) = 0;
    *G<u32>(r4 + 0x10c) = 0;
    *G<u32>(r4 + 0x110) = 0;
    *G<u32>(r4 + 0x114) = 0;
    *G<u32>(r4 + 0x118) = 0;
    *G<u32>(r4 + 0x11c) = 0;
    *G<u32>(r4 + 0x120) = 0;
    *G<u32>(r4 + 0x124) = 0;
    *G<u32>(r4 + 0x128) = 0;
    *G<u32>(r4 + 0x12c) = 0;
    *G<u32>(r4 + 0x130) = 0;
    *G<u32>(r4 + 0x134) = 0;
    *G<u32>(r4 + 0x138) = 0;
    *G<u32>(r4 + 0x13c) = 0;
    *G<u32>(r4 + 0x140) = 0;
    *G<u32>(r4 + 0x144) = 0;
    t14 = (u32)sub_205000(*G<u32>(0x2efa98));
    t16 = (u32)sub_14CC20(r4 + 0x108, *G<u32>(0x2efa98), t14);
    t17 = (u32)sub_205000(fr + 0);
    t18 = (u32)sub_14CC20(r4 + 0x108, fr + 0, t17 + t14);
    return t18;
}
