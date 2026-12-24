// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3d36f8: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x3d36f8, u32, sub_3D36F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    u64 t2{};
    float t8{};
    bool cnd_3d374c{};
    t1 = *G<u8>(r0 + 0x85);
    r2 = t1;
    if (t1 == 0) goto L_3d374c;
L_3d3708:
    t2 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r1;
    t3 = (0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) << 3);
    t4 = *G<u32>((r0 + ((r1 + (t3 << 1)) << 2)) + 0x20);
    r2 = t3;
    r3 = (u32)((s32)(u32)(t2 >> 32) >> 2);
    r4 = r0 + ((r1 + (t3 << 1)) << 2);
    r1 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        t8 = xr.s1;
        *G<u32>(r4 + 0x20) = 0;
        r0 = 0;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t8;
    }
L_3d3748:
    return r0;
L_3d374c:
    cnd_3d374c = (s32)r1 >= (s32)8;
    r2 = r1;
    r1 = (((s32)r1 >= (s32)8) ? (r1 - 8) : r1);
    if (cnd_3d374c) goto L_3d3708;
    t9 = *G<u32>(r0 + (r2 << 2));
    r0 = t9;
    if (t9 == 0) goto L_3d3748;
    return vcallx(r0, 3, 1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3d3784: machine-generated draft
GFUNC(0x3d3784, u32, sub_3D3784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3d37a0{}, cnd_3d37b4{}, cnd_3d37d0{};
    t1 = *G<u8>(r0 + 0x84);
    r2 = r0;
    r1 = ((t1 == 0) ? 0 : r1);
    r3 = ((t1 == 0) ? 0x12 : r3);
    r0 = 0;
    if (t1 != 0) {
        cnd_3d37a0 = r1 == 0;
        r3 = ((r1 != 0) ? 8 : r3);
        r0 = ((r1 == 0) ? 8 : r0);
        r1 = ((r1 != 0) ? 0 : r1);
        if (!(cnd_3d37a0)) {
        L_3d37b4:
            t2 = *G<u32>(r2 + (r1 << 2));
            cnd_3d37b4 = r3 != 1;
            r12 = t2;
            r1 = r1 + 1;
            r0 = ((t2 != 0) ? (r0 + 1) : r0);
            r3 = r3 - 1;
            if (cnd_3d37b4) goto L_3d37b4;
        }
        return r0;
    }
L_3d37d0:
    t3 = *G<u32>((r2 + (r1 << 2)) + 0x20);
    cnd_3d37d0 = r3 != 1;
    r12 = t3;
    r1 = r1 + 1;
    r0 = ((t3 != 0) ? (r0 + 1) : r0);
    r3 = r3 - 1;
    if (cnd_3d37d0) goto L_3d37d0;
    return r0;
}

// 0x3d37f0: machine-generated draft
// not decompiled yet: sub_27BBA4, sub_27BC98, sub_27BDFC, sub_31B9F4, sub_31C77C
GFUNC(0x3d37f0, u32, sub_3D37F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x85);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) {
        if ((s32)r6 < (s32)8) {
            t2 = *G<u8>(r4 + 0x84);
            if (t2 == 0) { t3 = (u32)sub_27BC98(((t2 == 0) ? r4 : t2), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            r0 = ((t2 == 0) ? t3 : ((t2 == 0) ? r4 : t2));
            goto L_3d3834;
        }
    }
    t4 = (u32)sub_27BDFC(r4, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3d3834:
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = (u32)sub_27BBA4(fr + 0x18, r4, r6);
    t9 = (u32)sub_31B9F4(fr + 0x18, r4 + 0x68, fr + 0);
    t10 = (u32)sub_31B9F4(fr + 0x18, r4 + 0x74, fr + 0xc);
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

// 0x3d38d0: machine-generated draft
// not decompiled yet: sub_27BB0C, sub_27BB58, sub_27BBA4, sub_27BC98, sub_27BDFC, sub_2E3488, sub_2FF170, sub_307DD8
GFUNC(0x3d38d0, u32, sub_3D38D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t52{}, t53{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t9{};
    u64 t54{}, t55{};
    float t51{}, t61{};
    bool cnd_3d3c00{}, cnd_3d3c38{}, cnd_3d3c50{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x85);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) goto L_3d39b0;
    if (((s32)r5 >= (s32)8) || ((s32)r6 >= (s32)8)) goto L_3d39b0;
    t2 = *G<u32>(r4 + (r6 << 2));
    t3 = *G<u32>(r4 + (r5 << 2));
    *G<u32>(r4 + (r5 << 2)) = t2;
    *G<u32>(r4 + (r6 << 2)) = t3;
    t4 = (u32)sub_27BB0C(r4, r5);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_27BBA4(fr + 0, r4, r5);
        t6 = (u32)sub_27BB0C(r4, r5);
        t7 = (u32)sub_307DD8(t6, fr + 0);
        t9 = (u32)sub_27BB0C(r4, r5);
        *G<u16>(t9 + 0xde) = r5 & 0xff;
        r2 = 0;
        r1 = r5 & 0xff;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_27BB0C(r4, r6);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_3d3a5c;
L_3d3970:
    t11 = (u32)sub_27BBA4(fr + 0, r4, r6);
    t12 = (u32)sub_27BB0C(r4, r6);
    t13 = (u32)sub_307DD8(t12, fr + 0);
    t15 = (u32)sub_27BB0C(r4, r6);
    *G<u16>(t15 + 0xde) = r6 & 0xff;
    r2 = 0;
    r1 = r6 & 0xff;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    goto L_3d3a5c;
L_3d39b0:
    if (r0 != 0) goto L_3d3a6c;
    if ((s32)r5 >= (s32)8) goto L_3d3a6c;
    t16 = *G<u32>(r4 + (r5 << 2));
    t17 = (u32)sub_27BB58(r4, r6);
    *G<u32>(r4 + (r5 << 2)) = *G<u32>((r4 + (t17 << 2)) + 0x20);
    t19 = (u32)sub_27BB58(r4, r6);
    *G<u32>((r4 + (t19 << 2)) + 0x20) = t16;
    t20 = (u32)sub_27BB0C(r4, r5);
    r3 = 0;
    r1 = 0;
    r0 = t20;
    r2 = 0;
    r14 = 0;
    if (t20 != 0) {
        t21 = (u32)sub_27BBA4(fr + 0, r4, r5);
        t22 = (u32)sub_27BB0C(r4, r5);
        t23 = (u32)sub_307DD8(t22, fr + 0);
        t25 = (u32)sub_27BB0C(r4, r5);
        *G<u16>(t25 + 0xde) = r5 & 0xff;
        r2 = 0;
        r1 = r5 & 0xff;
        r0 = t25;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_27BB0C(r4, r6);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) goto L_3d3970;
L_3d3a5c:
    return sub_27BC98(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
L_3d3a6c:
    if (r0 == 0) {
        if ((s32)r6 < (s32)8) {
            t27 = (u32)sub_27BB58(r4, r5);
            t28 = *G<u32>((r4 + (t27 << 2)) + 0x20);
            t29 = (u32)sub_27BB58(r4, r5);
            *G<u32>((r4 + (t29 << 2)) + 0x20) = *G<u32>(r4 + (r6 << 2));
            *G<u32>(r4 + (r6 << 2)) = t28;
            t31 = (u32)sub_27BB0C(r4, r5);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t31 != 0) {
                t32 = (u32)sub_27BBA4(fr + 0, r4, r5);
                t33 = (u32)sub_27BB0C(r4, r5);
                t34 = (u32)sub_307DD8(t33, fr + 0);
                t36 = (u32)sub_27BB0C(r4, r5);
                *G<u16>(t36 + 0xde) = r5 & 0xff;
                r2 = 0;
                r1 = r5 & 0xff;
                r0 = t36;
                r3 = 0;
                r14 = 0;
            }
            t37 = (u32)sub_27BB0C(r4, r6);
            r1 = 0;
            r0 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t37 != 0) {
                t38 = (u32)sub_27BBA4(fr + 0, r4, r6);
                t39 = (u32)sub_27BB0C(r4, r6);
                t40 = (u32)sub_307DD8(t39, fr + 0);
                t42 = (u32)sub_27BB0C(r4, r6);
                *G<u16>(t42 + 0xde) = r6 & 0xff;
                r2 = 0;
                r1 = r6 & 0xff;
                r0 = t42;
                r3 = 0;
                r14 = 0;
            }
            t43 = (u32)sub_2E3488(r5 & 0xff, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3d3d5c;
        }
    }
    t44 = (u32)sub_27BB58(r4, r5);
    t45 = (u32)sub_27BB58(r4, r6);
    r1 = 0;
    r0 = t45;
    r2 = 0;
    r14 = 0;
    r3 = 0x540898;
    r7 = 0;
    if (t44 == t45) {
        t46 = (u32)sub_27BB58(r4, r5);
        t47 = *G<u32>((r4 + (t46 << 2)) + 0x20);
        t49 = (u32)sub_2FF170(*G<u32>(r3), t47, 0, r3, f0, f1, 0, 0, f2, f3);
        t51 = xr.s1;
        t52 = (u32)sub_27BB58(r4, r5);
        *G<u32>((r4 + (t52 << 2)) + 0x20) = r7;
        r1 = 0;
        r0 = r4 + (t52 << 2);
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f1 = t51;
    } else {
        t53 = (u32)(s32)*G<s8>(r4 + 0x85);
        r1 = t53;
        r2 = 0x38e38e39;
        r0 = r5;
        if (t53 == 0) goto L_3d3c38;
    L_3d3bdc:
        t54 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        r12 = (u32)((s32)(u32)(t54 >> 32) >> 2) - (u32)((s32)(u32)(t54 >> 32) >> 0x1f);
        r0 = (u32)(t54 >> 32);
    L_3d3be8:
        r0 = r6;
        if (r1 == 0) goto L_3d3c50;
    L_3d3bf4:
        t55 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        r1 = (u32)((s32)(u32)(t55 >> 32) >> 2);
        r0 = (u32)((s32)(u32)(t55 >> 32) >> 2) - (u32)((s32)(u32)(t55 >> 32) >> 0x1f);
    L_3d3c00:
        cnd_3d3c00 = r12 == r0;
        r1 = r5;
        r0 = r4;
        if (cnd_3d3c00) goto L_3d3c68;
        t56 = (u32)sub_27BB58(r0, r1);
        t57 = *G<u32>((r4 + (t56 << 2)) + 0x20);
        r0 = t56;
        r1 = t57;
        r2 = 0;
        r14 = 0;
        r6 = r4 + (t56 << 2);
        if (t57 == 0) goto L_3d3d5c;
        t59 = (u32)sub_2FF170(*G<u32>(r3), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t60 = xr.r1;
        t61 = xr.s1;
        *G<u32>(r6 + 0x20) = r7;
        r0 = t59;
        r1 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t61;
        goto L_3d3d5c;
    L_3d3c38:
        cnd_3d3c38 = (s32)r0 < (s32)8;
        r12 = (((s32)r0 < (s32)8) ? 0xffffffff : r5);
        r0 = (((s32)r0 >= (s32)8) ? ((((s32)r0 < (s32)8) ? 0xffffffff : r5) - 8) : r0);
        if (cnd_3d3c38) goto L_3d3be8;
        goto L_3d3bdc;
    L_3d3c50:
        cnd_3d3c50 = (s32)r0 < (s32)8;
        r1 = r6;
        r0 = (((s32)r0 >= (s32)8) ? (r6 - 8) : (((s32)r0 < (s32)8) ? 0xffffffff : r0));
        if (cnd_3d3c50) goto L_3d3c00;
        goto L_3d3bf4;
    L_3d3c68:
        t62 = (u32)sub_27BB58(r0, r1);
        t63 = *G<u32>((r4 + (t62 << 2)) + 0x20);
        t64 = (u32)sub_27BB58(r4, r6);
        t65 = *G<u32>((r4 + (t64 << 2)) + 0x20);
        t66 = (u32)sub_27BB58(r4, r5);
        *G<u32>((r4 + (t66 << 2)) + 0x20) = t65;
        t67 = (u32)sub_27BB58(r4, r6);
        *G<u32>((r4 + (t67 << 2)) + 0x20) = t63;
        t68 = (u32)sub_27BB0C(r4, r5);
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r7 = t65;
        if (t68 != 0) {
            t69 = (u32)sub_27BBA4(fr + 0, r4, r5);
            t70 = (u32)sub_27BB0C(r4, r5);
            t71 = (u32)sub_307DD8(t70, fr + 0);
            t73 = (u32)sub_27BB0C(r4, r5);
            *G<u16>(t73 + 0xde) = r5 & 0xff;
            r2 = 0;
            r1 = r5 & 0xff;
            r0 = t73;
            r3 = 0;
            r14 = 0;
        }
        t74 = (u32)sub_27BB0C(r4, r6);
        r1 = 0;
        r0 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t74 != 0) {
            t75 = (u32)sub_27BBA4(fr + 0, r4, r6);
            t76 = (u32)sub_27BB0C(r4, r6);
            t77 = (u32)sub_307DD8(t76, fr + 0);
            t79 = (u32)sub_27BB0C(r4, r6);
            *G<u16>(t79 + 0xde) = r6 & 0xff;
            r2 = 0;
            r1 = r6 & 0xff;
            r0 = t79;
            r3 = 0;
            r14 = 0;
        }
    }
L_3d3d5c:
    return sub_27BDFC(r4, r5, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3d3d78: machine-generated draft
// not decompiled yet: sub_27C0E8, sub_2D5C84
GFUNC(0x3d3d78, u32, sub_3D3D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t2{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_3d3d94{}, cnd_3d3de0{}, cnd_3d3e10{};
    t1 = *G<u32>(r0 + 0x90);
    r6 = r0;
    r5 = r0 + 0x90;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_3d3d94:
        t2 = *G<u32>((r5 + (r4 << 2)) + 4);
        t4 = (u32)sub_27C0E8(r6, t2, *G<u32>((r5 + (r4 << 2)) + 0x6c));
        t5 = *G<u32>(r5);
        cnd_3d3d94 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3d3d94) goto L_3d3d94;
    }
    *G<u32>(r5) = 0;
    r0 = 0;
    r4 = 0;
L_3d3dc4:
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
    cnd_3d3de0 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_3d3de0) goto L_3d3dc4;
    r4 = 0;
L_3d3df0:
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
    cnd_3d3e10 = (s32)(r4 + 1) < (s32)0x12;
    r4 = r4 + 1;
    if (cnd_3d3e10) goto L_3d3df0;
    return r0;
}

// 0x3d3e20: machine-generated draft
GFUNC(0x3d3e20, u32, sub_3D3E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x85);
    r0 = t1;
    if (t1 == 0) {
        r0 = (((s32)r1 < (s32)8) ? 1 : r0);
        if ((s32)r1 < (s32)8) goto L_3d3e3c;
    }
    r0 = 0;
L_3d3e3c:
    return r0;
}

// 0x3d3e40: machine-generated draft
GFUNC(0x3d3e40, u32, sub_3D3E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(0x51b3f0) = r0;
    return r0;
}

// 0x3d3e58: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2F5A7C, sub_320D48
GFUNC(0x3d3e58, u32, sub_3D3E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t4{}, t6{};
    t2 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, r3, f0, f1);
    t4 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x2713402f, 0, 0);
    t6 = (u32)sub_2F5A7C(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(0x51b3f0) = 0;
    return r0;
}

// 0x3d3eb0: machine-generated draft
GFUNC(0x3d3eb0, u32, sub_3D3EB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t2{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u8>(r0 + 0x104);
    *G<u8>(t1 + 0xb7) = t2 | (*G<u8>(t1 + 0xb7) & 0xfe);
    t5 = *G<u32>(*G<u32>(r0 + 0x28) + 4);
    *G<u8>(t5 + 0x1cf) = *G<u8>(t5 + 0x1cf) | 4;
    t7 = *G<u32>(r0 + 0x1c);
    t8 = *G<u8>(r0 + 0x104);
    *G<u8>(t7 + 0xb7) = t8 | (*G<u8>(t7 + 0xb7) & 0xfe);
    t11 = *G<u32>(*G<u32>(r0 + 0x18) + 4);
    *G<u8>(t11 + 0x1cf) = *G<u8>(t11 + 0x1cf) | 4;
    return t11;
}

// 0x3d3f0c: machine-generated draft
// not decompiled yet: sub_2E8178, sub_2E9824, sub_3175E4
GFUNC(0x3d3f0c, u32, sub_3D3F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t12{}, t16{}, t19{}, t2{}, t21{}, t25{}, t28{}, t30{}, t31{}, t34{}, t36{}, t37{}, t42{}, t44{}, t46{}, t47{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t23{}, t24{}, t38{}, t39{}, t4{}, t40{}, t48{}, t5{};
    bool cnd_3d3f68{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(r0 + 0xc) = r1;
    *G<u8>(r0 + 0x104) = 1;
    *G<u32>(r0 + 0x18) = r2;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x3d40dc, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    *G<u32>(r0 + 0x1c) = t2;
    t6 = *G<u32>(0x3d40e8);
    t7 = *G<u32>(0x3d40ec);
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x14) = t7;
    t8 = *G<u32>(0x3d40f0);
    t9 = *G<u32>(0x3d40f4);
    t10 = *G<u32>(0x3d40f8);
    *G<u32>(fr + 8) = t10;
    *G<u32>(fr + 0) = t8;
    *G<u32>(fr + 4) = t9;
    r5 = r0;
    r7 = r2;
    r1 = t10;
    r3 = fr + 0x10;
    r14 = 0;
    f2 = t4;
    f3 = t5;
    r4 = 0;
    r0 = t8;
    r2 = t9;
L_3d3f68:
    *G<u32>((r5 + (r4 << 4)) + 0x38) = r7;
    t12 = (u32)sub_2E9824(*G<u32>(r7 + 4), fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = xr.s2;
    t15 = xr.s3;
    *G<u32>((r5 + (r4 << 4)) + 0x3c) = t12;
    t16 = (u32)sub_2E8178(r7, 0x3d40fc, fr + 0, 0, 0.0f, 0.0f, 0, 0, t14, t15);
    *G<u32>((r5 + (r4 << 2)) + 0xd0) = t16;
    *G<u8>(fr + 0x16) = *G<u8>(fr + 0x16) + 1;
    t19 = *G<u8>(fr + 0xa);
    *G<u8>(fr + 0xa) = t19 + 1;
    cnd_3d3f68 = (s32)(r4 + 1) < (s32)0xa;
    r0 = t19 + 1;
    r6 = (r5 + (r4 << 4)) + 0x30;
    r1 = r5 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3d3f68) goto L_3d3f68;
    *G<u32>(r5 + 0x28) = r7;
    t21 = (u32)sub_2E9824(*G<u32>(r7 + 4), 0x3d4108, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.s2;
    t24 = xr.s3;
    *G<u32>(r5 + 0x2c) = t21;
    t25 = *G<u8>(t21 + 0xb7);
    *G<u8>(t21 + 0xb7) = *G<u8>(r5 + 0x104) | (t25 & 0xfe);
    t28 = *G<u32>(*G<u32>(r5 + 0x28) + 4);
    *G<u8>(t28 + 0x1cf) = *G<u8>(t28 + 0x1cf) | 4;
    t30 = *G<u32>(r5 + 0x1c);
    t31 = *G<u8>(r5 + 0x104);
    *G<u8>(t30 + 0xb7) = t31 | (*G<u8>(t30 + 0xb7) & 0xfe);
    t34 = *G<u32>(*G<u32>(r5 + 0x18) + 4);
    *G<u8>(t34 + 0x1cf) = *G<u8>(t34 + 0x1cf) | 4;
    t36 = *G<u32>(r5 + 0x18);
    t37 = *G<u32>(r5 + 0x1c);
    t38 = *G<float>(t37 + 0x28);
    t39 = *G<float>(t37 + 0x2c);
    t40 = *G<float>(t37 + 0x30);
    t42 = (u32)sub_3175E4(0, 0);
    t44 = *G<u8>(*G<u32>(t36 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t42 >> 0x10) >> 1);
    r1 = t44;
    r2 = (u32)(s32)(s16)t42;
    r3 = t25 & 0xfe;
    r14 = 0;
    f2 = t23;
    f3 = t24;
    r4 = r5 + 0xf8;
    r8 = 0x540af8;
    r6 = t36;
    f18 = t38;
    f17 = t39;
    f16 = t40;
    r7 = (u32)((s32)t42 >> 0x10);
    r5 = (u32)((s32)(u32)(s32)(s16)t42 >> 1);
    if (t44 == 0) goto L_3d40c0;
    t46 = (u32)sub_3175E4(0, 1);
    t47 = *G<u32>(r6 + 4);
    t48 = *G<float>(t47 + 0xdc);
    r0 = r7 + (u32)((s32)t46 >> 0x11);
    r1 = t47;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t48) - (float)(s32)(r7 + (u32)((s32)t46 >> 0x11));
    f2 = f17 - t48;
    f1 = f18 + (float)(s32)r5;
L_3d40a4:
    *G<float>(r4) = f1;
    *G<float>(r4 + 4) = -f0;
    *G<float>(r4 + 8) = f16;
    return r0;
L_3d40c0:
    f0 = f17 - (float)(s32)r0;
    f1 = f18 + (float)(s32)r5;
    goto L_3d40a4;
}

// 0x3d4118: machine-generated draft
// not decompiled yet: sub_27BAE4, sub_2F4E2C, sub_3154A4, sub_3175E4, sub_31C77C, sub_31F494
GFUNC(0x3d4118, u32, sub_3D4118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t18{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t31{}, t33{}, t38{}, t41{}, t43{}, t45{}, t47{}, t48{}, t50{}, t53{}, t56{}, t57{}, t58{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t26{}, t28{}, t29{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x104);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
        t5 = *G<float>(t3 + 0x28);
        t6 = *G<float>(t3 + 0x1c);
        *G<float>(fr + 0) = t5 - t6;
        t7 = *G<float>(t3 + 0x2c);
        t8 = *G<float>(t3 + 0x20);
        *G<float>(fr + 4) = t7 - t8;
        t9 = *G<float>(t3 + 0x30);
        t10 = *G<float>(t3 + 0x24);
        *G<float>(fr + 8) = t9 - t10;
        r0 = fr + 0;
        r1 = f2u((t5 - t6));
        r2 = f2u((t7 - t8));
        r14 = 0;
        r6 = t3;
        r12 = 0x3727c5ac;
        f0 = t9 - t10;
        f1 = t10;
        f16 = 0.0f;
        f23 = 1.0f;
        r3 = f2u((t9 - t10));
        if ((s32)f2u((t5 - t6)) < (s32)0x3727c5ac) {
            r4 = r12 | (r12 << 0x1a);
            if (r1 < (r12 | (r12 << 0x1a))) {
                if ((s32)r2 < (s32)r12) {
                    if (r2 < r4) {
                        if ((s32)r3 < (s32)r12) {
                            if (r3 < r4) goto L_3d4208;
                        }
                    }
                }
            }
        }
        t11 = subf_31548C(r0);
        t12 = *G<float>(fr + 0);
        *G<float>(fr + 0) = t12 * (f23 / ((t11 <= f16) ? f16 : sqrtf(t11)));
        *G<float>(fr + 4) = *G<float>(fr + 4) * (f23 / ((t11 <= f16) ? f16 : sqrtf(t11)));
        t14 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t14 * (f23 / ((t11 <= f16) ? f16 : sqrtf(t11)));
        r0 = 0;
        r14 = 0;
        f0 = t14 * (f23 / ((t11 <= f16) ? f16 : sqrtf(t11)));
        f1 = t14;
        f2 = t12;
    L_3d4208:
        t15 = *G<float>(fr + 0);
        t17 = subf_30F248(0, 0, 0, 0, t15, *G<float>(fr + 8), 0, 0, 0.0f, f3);
        t18 = *G<u32>(r5 + 0x1c);
        *G<float>(t18 + 0x34) = f16;
        *G<float>(t18 + 0x38) = f16;
        *G<float>(t18 + 0x3c) = (t17 * 0.02454369328916073f) * 57.2957763671875f;
        *G<u8>(t18 + 0xb7) = *G<u8>(t18 + 0xb7) & 0xcf;
        t21 = *G<u32>(*G<u32>(r5 + 0x18) + 4);
        t22 = *G<u8>(t21 + 0x1cf);
        *G<u8>(t21 + 0x1cf) = t22 | 4;
        f0 = (t17 * 0.02454369328916073f) * 57.2957763671875f;
        f1 = 57.2957763671875f;
        r0 = t21;
        r1 = t22 | 4;
        r14 = 0;
        f18 = 0.02454369328916073f;
        r4 = 0;
        f20 = 0.0005882352706976235f;
        f22 = 68.0f;
        f19 = 40.7436637878418f;
        goto L_3d445c;
    L_3d4268:
        t23 = (u32)sub_2F4E2C(r0, r4);
        r1 = 0;
        r0 = t23;
        r14 = 0;
        r7 = t23;
        if (t23 != 0) {
            t24 = (u32)sub_27BAE4(r0);
            r0 = t24;
            r14 = 0;
            if (t24 != 0) {
                t25 = *G<u32>(r7 + 0x4c);
                t26 = *G<float>(r5 + 0x100);
                t27 = *G<u32>(t25 + 0x10);
                t28 = *G<float>(r5 + 0xf8);
                t29 = *G<float>(r5 + 0xfc);
                *G<u32>(fr + 0) = *G<u32>(t27 + 0x14);
                t31 = *G<u32>(t27 + 0x18);
                *G<u32>(fr + 4) = t31;
                *G<u32>(fr + 8) = *G<u32>(t27 + 0x1c);
                t33 = (u32)sub_3154A4(fr + 0, r6 + 0x1c, fr + 0xc);
                t34 = *G<float>(fr + 0xc);
                t35 = *G<float>(fr + 0x10);
                t36 = *G<float>(fr + 0x14);
                t37 = subf_30F248(0, 0, 0, 0, t36, t34, 0, 0, 0.0f, t35);
                t38 = (((s32)f2u((sqrtf((((t34 * t34) + t35 * t35) + t36 * t36)) * f20)) > (s32)0x3f800000) ? f2u(f23) : f2u((sqrtf((((t34 * t34) + t35 * t35) + t36 * t36)) * f20)));
                t39 = subf_30E9EC(0, 0, 0, 0, (t37 * f18) * f19, u2f(t38));
                t40 = subf_31ECA0(0, 0, 0, 0, (t37 * f18) * f19, 0.0f, 0, 0, 0.0f);
                t41 = *G<u32>((r5 + (r4 << 4)) + 0x38);
                t43 = (u32)sub_3175E4(0, 0);
                t45 = *G<u8>(*G<u32>(t41 + 4) + 0x1ce);
                r1 = t45;
                r3 = t31;
                f25 = t26;
                r12 = r6 + 0x1c;
                r2 = 0;
                f16 = t28 - (u2f(t38) * f22) * t39;
                f17 = t29 - (u2f(t38) * f22) * t40;
                r0 = (u32)((s32)(u32)((s32)t43 >> 0x10) >> 1);
                r14 = 0;
                f0 = t40;
                f21 = u2f(t38) * f22;
                f24 = (t37 * f18) * f19;
                r10 = r5 + (r4 << 4);
                r7 = (r5 + (r4 << 4)) + 0x30;
                r8 = t41;
                r11 = (u32)((s32)t43 >> 0x10);
                r9 = (u32)((s32)(u32)(s32)(s16)t43 >> 1);
                if (t45 == 0) goto L_3d440c;
                t47 = (u32)sub_3175E4(0, 1);
                t48 = *G<u32>(r8 + 4);
                t49 = *G<float>(t48 + 0xdc);
                r0 = r11 + (u32)((s32)t47 >> 0x11);
                r1 = t48;
                r2 = 0;
                r14 = 0;
                f2 = (float)(s32)(r11 + (u32)((s32)t47 >> 0x11));
                f1 = f16 - (float)(s32)r9;
                f0 = (-f17 + (float)(s32)(r11 + (u32)((s32)t47 >> 0x11))) + t49;
                f3 = t49;
            L_3d43a0:
                t50 = *G<u32>(r7 + 0xc);
                *G<float>(t50 + 0x28) = f1;
                *G<float>(t50 + 0x2c) = f0;
                *G<float>(t50 + 0x30) = f25;
                *G<u8>(t50 + 0xb7) = *G<u8>(t50 + 0xb7) & 0xcf;
                t53 = *G<u32>(*G<u32>(r7 + 8) + 4);
                *G<u8>(t53 + 0x1cf) = *G<u8>(t53 + 0x1cf) | 4;
                t56 = (u32)sub_31F494(*G<u32>((r5 + (r4 << 2)) + 0xd0), 0, 0, 0, f23);
                t57 = *G<u32>(r10 + 0x3c);
                t58 = *G<u8>(t57 + 0xb7);
                *G<u8>(t57 + 0xb7) = (t58 & 0xfe) | 1;
                t60 = *G<u32>(*G<u32>(r10 + 0x38) + 4);
                t61 = *G<u8>(t60 + 0x1cf);
                *G<u8>(t60 + 0x1cf) = t61 | 4;
                r1 = t61 | 4;
                r0 = t60;
                r14 = 0;
                r2 = (t58 & 0xfe) | 1;
                goto L_3d4458;
            L_3d440c:
                f0 = -f17 + (float)(s32)r0;
                f1 = f16 - (float)(s32)r9;
                f2 = -f17;
                f3 = (float)(s32)r9;
                goto L_3d43a0;
            }
        }
        t62 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
        t63 = *G<u8>(t62 + 0xb7);
        *G<u8>(t62 + 0xb7) = t63 & 0xfe;
        t65 = *G<u32>(*G<u32>((r5 + (r4 << 4)) + 0x38) + 4);
        t66 = *G<u8>(t65 + 0x1cf);
        *G<u8>(t65 + 0x1cf) = t66 | 4;
        r0 = t65;
        r1 = t66 | 4;
        r2 = t63 & 0xfe;
    L_3d4458:
        r4 = r4 + 1;
    L_3d445c:
        t67 = *G<u32>(r5 + 0xc);
        t68 = *G<u32>(t67 + 0x40);
        r0 = t67;
        r1 = t68;
        if ((s32)t68 > (s32)r4) goto L_3d4268;
    }
    return r0;
}

// 0x3d44a0: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24

// 0x3d44d4: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x3d44d4, u32, sub_3D44D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t24{}, t28{}, t34{}, t35{}, t37{}, t40{}, t42{}, t43{}, t5{}, t8{}, t9{};
    u64 t3{}, t4{}, t6{}, t7{};
    float t1{}, t2{}, t20{}, t21{}, t22{}, t23{}, t30{}, t31{}, t32{}, t33{};
    bool cnd_3d44fc{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<float>(r0 + 0x4c);
    t2 = *G<float>(r0 + 0x48);
    r4 = r0;
    f0 = t1 - t2;
    f1 = t2;
    r1 = 0x3727c5ac;
    r0 = f2u((t1 - t2));
    if ((s32)f2u((t1 - t2)) < (s32)0x3727c5ac) {
        cnd_3d44fc = f2u(f0) < (r1 | (r1 << 0x1a));
        r0 = f2u(f0);
        r1 = r1 | (r1 << 0x1a);
        if (cnd_3d44fc) goto L_3d4660;
    }
    t3 = (((u64)ftos((f1 + 0.5f)) << 32) | 0) + (u64)((s64)(s32)0x91a2b3c5 * (s32)ftos((f1 + 0.5f)));
    t4 = (((u64)ftos((f1 + 0.5f)) << 32) | 0) + (u64)((s64)(s32)0x91a2b3c5 * (s32)ftos((f1 + 0.5f)));
    *G<u8>(fr + 0xc) = ((u32)((s32)(u32)(t3 >> 32) >> 0xb) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 0xff;
    t5 = ftos((f1 + 0.5f)) + ((((u32)((s32)(u32)(t4 >> 32) >> 0xb) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) * 0xffffff1f) << 4);
    t6 = (((u64)t5 << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)t5);
    *G<u8>(fr + 0xd) = (u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
    t7 = (((u64)ftos((f1 + 0.5f)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)ftos((f1 + 0.5f)));
    t8 = ((u32)((s32)(u32)(t7 >> 32) >> 5) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t7 >> 32) >> 5) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 4);
    *G<u8>(fr + 0xe) = ftos((f1 + 0.5f)) + (t8 << 2);
    t9 = (((((u32)((s32)(u32)(t3 >> 32) >> 0xb) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 0xff) > 0x63) ? (fr + 0) : (fr + 0xc));
    *G<u8>(fr + 0) = 0x63;
    *G<u8>(fr + 0xc) = *G<u8>(t9);
    t12 = *G<u32>(*G<u32>(r4 + 0x14) + 0x14);
    t15 = vcallx(t12, 4, *G<u32>(*G<u32>(t12) + 0x10), ((u32)((s32)(u32)(t3 >> 32) >> 0xb) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 0xff, 0x63, u2f(ftos((f1 + 0.5f))), f1, 0, 0, f2, f3);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t16 = *G<u32>(r4 + 0x14);
    t17 = *G<u8>(fr + 0xc);
    t18 = *G<u8>(fr + 0xd);
    t19 = *G<u8>(fr + 0xe);
    t24 = (u32)sub_317FC8(t16 + 0x18, 0, 0, 0, t20, t21, 0, 0, t22, t23);
    t28 = vcall(*G<u32>(t16 + 0x14), 4);
    t33 = xr.s3;
    t32 = xr.s2;
    t31 = xr.s1;
    t30 = xr.s0;
    *G<u32>(fr + 0) = t18;
    *G<u32>(fr + 4) = t19;
    *G<u32>(fr + 8) = 0;
    t34 = (u32)sub_2D97B8(t16 + 0x18, *G<u32>(t16 + 0x14), 0x2af9, t17, t30, t31, *G<u32>(fr + 0), *G<u32>(fr + 4), t32, t33, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t35 = *G<u8>(t16 + 0x11c);
    r3 = 0;
    r10 = 0;
    r5 = t16;
    r1 = 0;
    r0 = t35;
    r11 = 0x2af9;
    r2 = 0;
    r14 = 0;
    r9 = t17;
    r6 = t18;
    r7 = t19;
    r8 = 0;
    if (t35 != 0) {
        t37 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x14) + 0x44) = 4;
    t40 = (u32)sub_2D95BC(*G<u32>(r4 + 0x14), 0x13);
    t42 = (u32)sub_2D9480(*G<u32>(r4 + 0x14), 1);
    t43 = *G<u32>(r4 + 0x48);
    *G<u32>(r4 + 0x4c) = t43;
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3d4660:
    return r0;
}

// 0x3d467c: machine-generated draft
// not decompiled yet: sub_2D53B8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8, sub_321408, sub_3D44D4

// 0x3d4b48: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3d4b48, u32, sub_3D4B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ccc24;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3d4b58: machine-generated draft
GFUNC(0x3d4b58, u32, sub_3D4B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t3 = vcallx(r0, 3, r1, r2, *G<u32>(*G<u32>(r0) + 0xc), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t3;
}

// 0x3d4b84: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_27BA64, sub_3130B4, sub_31FE98, sub_31FEB0, sub_31FF9C, sub_320024
GFUNC(0x3d4b84, u32, sub_3D4B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t39{}, t4{}, t40{}, t42{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t77{}, t8{};
    float t62{}, t75{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{};
    bool cnd_3d4e20{}, cnd_3d4e30{};
    const Frame fr(84, 12);   // 72 bytes of locals, 3 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t4 = *G<u32>(0x4cd850);
    *G<u32>(fr + 8) = t4;
    t5 = *G<u32>(t4 - 0x30);
    t6 = *G<u32>(0x4cd85c);
    *G<u32>((fr + 8) + t5) = t6;
    t7 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r9 = 0;
    r8 = r2;
    r6 = t1;
    r7 = t2;
    r5 = t3;
    r11 = r1;
    r0 = t6;
    r2 = t5;
    r1 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r4 + 8);
        r0 = t8;
        if (t8 == 0) {
            t10 = *G<u32>(*G<u32>(r4 + 4));
            t13 = vcallx(t10, 1, r1, *G<u32>(*G<u32>(t10) + 4), r3, f0, f1);
            t79 = xr.s1;
            t78 = xr.s0;
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t78;
            f1 = t79;
        }
    }
    *G<u32>(r4 + 0x14) = r9;
    *G<u32>(r4 + 0x18) = r9;
    *G<u8>(r4 + 0x28) = r9;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0x14) = r9;
    t14 = (u32)sub_320024(fr + 0xc, r8, 1, 0, f0, f1);
    *G<u32>(r4 + 0x2c) = t14;
    r10 = fr + 8;
    r1 = t14 & 0x80000000;
    r2 = 0;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t14 & 0x80000000) < 0)) {
        t15 = (u32)sub_31FF9C(r10 + 4, r4 + 0x20, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x2c) = t15;
        r1 = t15 & 0x80000000;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t15 & 0x80000000) < 0)) {
            t16 = *G<u32>(r4 + 0x20);
            t17 = *G<u32>(r4 + 0x24);
            if (r5 == 0) { t18 = *G<u32>(r4 + 0x24); }
            if (r5 == 0) { t19 = *G<u32>(r4 + 0x20); }
            t20 = t17;
            t21 = r7;
            t22 = ((t16 >= r6) ? 0 : 1);
            t23 = (t20 - t21) - t22;
            t24 = ((r5 == 0) ? t18 : ((r5 != 0) ? 0 : r0));
            t25 = (((t16 - r6) >= ((r5 == 0) ? t19 : r5)) ? 0 : 1);
            t26 = *G<u32>(r4 + 0xc);
            t27 = ((((s64)(s32)t23 - (s32)t24 - t25) < 0) ? ((t20 - t21) - t22) : ((r5 == 0) ? t18 : ((r5 != 0) ? 0 : r0)));
            t28 = t27;
            t29 = ((t26 >= ((((s64)(s32)t23 - (s32)t24 - t25) < 0) ? (t16 - r6) : ((r5 == 0) ? t19 : r5))) ? 0 : 1);
            r1 = t26;
            r2 = (t20 - t21) - t22;
            r0 = (0 - t28) - t29;
            r3 = t26 - ((((s64)(s32)t23 - (s32)t24 - t25) < 0) ? (t16 - r6) : ((r5 == 0) ? t19 : r5));
            r5 = ((((s64)(s32)t23 - (s32)t24 - t25) < 0) ? (t16 - r6) : ((r5 == 0) ? t19 : r5));
            if (!(((s64)(s32)0 - (s32)t28 - t29) >= 0)) {
                t30 = *G<u8>(r4 + 0x10);
                if (t30 == 0) { *G<u8>(r4 + 0x28) = ((t30 == 0) ? 7 : t30); }
                r0 = ((t30 == 0) ? 7 : t30);
                r5 = ((t30 != 0) ? r1 : r5);
            }
            t31 = *G<u8>(r4 + 0x28);
            r0 = t31;
            if (t31 == 0) {
                r0 = r6 | r7;
                if ((r6 | r7) != 0) {
                    *G<u32>(fr + 0) = r9;
                    t32 = (u32)sub_3130B4(r10 + 4, 0, r6, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    *G<u32>(r4 + 0x2c) = t32;
                    r2 = 0;
                    r3 = 0;
                    r0 = t32 & 0x80000000;
                    r1 = 0;
                    r14 = 0;
                    if (((s32)(t32 & 0x80000000) < 0)) goto L_3d4da4;
                }
                t33 = *G<u32>(r4 + 0x14);
                r1 = t33;
                if (t33 != 0) {
                    t34 = *G<u32>(r4 + 8);
                    r0 = t34;
                    if (t34 == 0) {
                        t36 = *G<u32>(*G<u32>(r4 + 4));
                        t39 = vcallx(t36, 1, r1, *G<u32>(*G<u32>(t36) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r0 = t39;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                *G<u32>(r4 + 0x18) = r5;
                *G<u32>(r4 + 0x14) = r9;
                t40 = *G<u32>(r4 + 8);
                if (t40 != 0) { *G<u32>(r4 + 0x14) = t40; }
                r0 = t40;
                if (t40 == 0) {
                    t42 = *G<u32>(*G<u32>(r4 + 4));
                    t45 = vcallx(t42, 0, r5, 0x20, *G<u32>(*G<u32>(t42)), 0.0f, 0.0f, *G<u32>(fr + 0));
                    *G<u32>(r4 + 0x14) = t45;
                    r0 = t45;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t47 = (u32)sub_31FEB0(r10 + 4, fr + 0, r0, *G<u32>(r4 + 0x18));
                *G<u32>(r4 + 0x2c) = t47;
                r2 = 0;
                r3 = 0;
                r1 = t47 & 0x80000000;
                r0 = t47;
                r14 = 0;
                if (!((s32)(t47 & 0x80000000) < 0)) {
                    t49 = *G<u32>(r4 + 0x18);
                    t50 = *G<u32>(fr + 0);
                    r0 = t49;
                    r1 = t50;
                    if (t49 == t50) goto L_3d4da4;
                }
                t51 = *G<u32>(r4 + 0x14);
                r1 = t51;
                if (t51 != 0) {
                    t52 = *G<u32>(r4 + 8);
                    r0 = t52;
                    if (t52 == 0) {
                        t54 = *G<u32>(*G<u32>(r4 + 4));
                        t57 = vcallx(t54, 1, r1, *G<u32>(*G<u32>(t54) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                        t83 = xr.s3;
                        t82 = xr.s2;
                        t81 = xr.s1;
                        t80 = xr.s0;
                        r0 = t57;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t80;
                        f1 = t81;
                        f2 = t82;
                        f3 = t83;
                    }
                }
                *G<u32>(r4 + 0x14) = r9;
                *G<u32>(r4 + 0x18) = r9;
            }
        }
    L_3d4da4:
        t58 = *G<u32>(fr + 0xc);
        r0 = t58 & 0xfffffffe;
        if ((t58 & 0xfffffffe) != 0) {
            t59 = *G<u32>(fr + 0xc);
            if ((t59 & 1) != 0) { t60 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t59 & 1) != 0) { t62 = xr.s0; }
            t64 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t59 & 1) != 0) ? t62 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 0xc) = r9;
            r0 = t64;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t65 = *G<u32>(r4 + 0x2c);
        r0 = t65 & 0x80000000;
        if (!((s32)(t65 & 0x80000000) < 0)) goto L_3d4e44;
    }
    if (r11 == 0) { t66 = *G<u32>(r4 + 0x2c); }
    if (r11 == 0) { t67 = (u32)sub_27BA64(((r11 == 0) ? t66 : r0)); }
    t69 = *G<u32>(r4 + 0x2c);
    r0 = t69;
    r1 = (t69 & 0x3fc00) >> 0xa;
    if (((t69 & 0x3fc00) >> 0xa) == 0x11) {
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x82) {
            if ((s32)r2 <= (s32)0xb3) { *G<u8>(r4 + 0x28) = (((s32)r2 <= (s32)0xb3) ? 8 : r0); }
            r0 = (((s32)r2 <= (s32)0xb3) ? 8 : r0);
            if ((s32)r2 <= (s32)0xb3) goto L_3d4e44;
        }
    }
    if (r1 == 0x11) {
        cnd_3d4e20 = (s32)((r0 << 0x16) >> 0x16) < (s32)0x118;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_3d4e20)) {
            cnd_3d4e30 = (s32)r0 < (s32)0x154;
            r0 = (((s32)r0 < (s32)0x154) ? 0xe : r0);
            if (cnd_3d4e30) goto L_3d4e40;
        }
    }
    r0 = 5;
L_3d4e40:
    *G<u8>(r4 + 0x28) = r0;
L_3d4e44:
    t70 = *G<u8>(r4 + 0x28);
    t71 = *G<u32>(fr + 0xc);
    r0 = t71 & 0xfffffffe;
    r4 = ((t70 != 0) ? 0 : ((t70 == 0) ? 1 : r4));
    if ((t71 & 0xfffffffe) != 0) {
        t72 = *G<u32>(fr + 0xc);
        if ((t72 & 1) != 0) { t73 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t72 & 1) != 0) { t75 = xr.s0; }
        t77 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t72 & 1) != 0) ? t75 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3d4e8c: machine-generated draft
GFUNC(0x3d4e8c, u32, sub_3D4E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0xc) = r2;
    *G<u8>(r0 + 0x10) = r3;
    *G<u8>(r0 + 0x28) = 1;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4d1300;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    return r0;
}

// 0x3d4ecc: machine-generated draft
GFUNC(0x3d4ecc, u32, sub_3D4ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x4d1300;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x28) = 1;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 0xc) = r2;
    *G<u8>(r0 + 0x10) = r3;
    *G<u32>(r0 + 0x2c) = 0;
    return r0;
}

// 0x3d4f14: machine-generated draft
GFUNC(0x3d4f14, u32, sub_3D4F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{};
    *G<u32>(r0) = 0x4d1300;
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t1;
    r0 = 0x4d1300;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 == 0) {
            t4 = *G<u32>(*G<u32>(r4 + 4));
            t7 = vcallx(t4, 1, r1, *G<u32>(*G<u32>(t4) + 4), r3, f0, f1);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x14) = 0;
    *G<u32>(r4 + 0x18) = 0;
    return r4;
}

// 0x3d4f68: machine-generated draft
GFUNC(0x3d4f68, u32, sub_3D4F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u8>(r0 + 8) = 1;
    *G<u32>(r0) = 0x4d1318;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x3d4f8c: machine-generated draft
// not decompiled yet: sub_3D6D58, sub_3D72D0, sub_3DD3AC
GFUNC(0x3d4f8c, u32, sub_3D4F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_3DD3AC(0, 0, 0, r3, f0);
    t2 = *G<u8>(0x59e9d9);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x59e9d8;
    if (t2 != 0) {
        t4 = (u32)sub_3D6D58(*G<u32>(0x5b1d34), 0, 0, r3, f0, f1);
        *G<u8>(r4 + 1) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_3D72D0(0, 0, r2, r3, f0);
}

// 0x3d4fcc: machine-generated draft
// not decompiled yet: sub_3D59F8
GFUNC(0x3d4fcc, u32, sub_3D4FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0x64000;
    *G<u32>(fr + 4) = fr + 0xc;
    *G<u32>(fr + 8) = fr + 0x10;
    t1 = (u32)sub_3D59F8(r0, r0, 0, 1, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x3d4ffc: machine-generated draft
// not decompiled yet: sub_27B858, sub_27B8C0, sub_27B8E8, sub_27B964
GFUNC(0x3d4ffc, u32, sub_3D4FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_3d5068{};
    t1 = *G<u8>(r0 + 0x52);
    r4 = r0;
    r6 = r1;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x54);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_27B964();
            t4 = *G<u32>(t3);
            t5 = *G<u32>(r4 + 0x54);
            t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
            *G<u32>(r4 + 0x54) = r5;
            r0 = t8;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 0x58) = r5;
    }
    *G<u32>(r4 + 0x5c) = r5;
    t9 = *G<u32>(r4 + 0x1c);
    t11 = (u32)sub_27B8E8(r4 + 8, t9, *G<u32>(r4 + 0x20), r6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r4 + 0x64) = r5;
        if (r6 == 0) { t12 = (u32)(s32)*G<s8>(r4 + 0x50); }
        if (r6 != 0) { t13 = (u32)(s32)*G<s8>(r4 + 0x51); }
        cnd_3d5068 = ((r6 != 0) ? t13 : ((r6 == 0) ? t12 : r0)) == 0;
        r0 = ((r6 != 0) ? t13 : ((r6 == 0) ? t12 : r0));
        if (!(cnd_3d5068)) {
            t14 = (u32)sub_27B8C0(r4 + 8);
            t15 = (u32)sub_27B858(r4 + 8);
            if (r6 != 0) { t16 = *G<u32>(r4 + 0x40); }
            if (r6 != 0) { t17 = *G<u32>(r4 + 0x3c); }
            if (r6 == 0) { t18 = *G<u32>(r4 + 0x30); }
            if (r6 == 0) { t19 = *G<u32>(r4 + 0x2c); }
            r0 = t15;
            r1 = 0;
            r14 = 0;
            r5 = t14;
            r2 = ((r6 == 0) ? t18 : ((r6 != 0) ? t16 : r2));
            r3 = t14;
            r12 = t15;
            r7 = 1;
            r6 = ((r6 == 0) ? t19 : ((r6 != 0) ? t17 : r6));
            goto L_3d50dc;
        L_3d50bc:
            r0 = asrr(((lslr(r7, (r1 + 1)) + r12) - 1), (r1 + 1));
            r5 = asrr(((lslr(r7, (r1 + 1)) + r3) - 1), (r1 + 1));
            r1 = r1 + 1;
        L_3d50dc:
            if (((s32)r5 > (s32)r6) || ((s32)r0 > (s32)r2)) goto L_3d50bc;
            *G<u32>(r4 + 0x64) = r1;
        }
        r0 = 1;
    }
    return r0;
}

// 0x3d50f4: machine-generated draft
// not decompiled yet: sub_27B858, sub_27B8C0, sub_27B8E8, sub_27B964
GFUNC(0x3d50f4, u32, sub_3D50F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x52);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x54);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_27B964();
            t4 = *G<u32>(t3);
            t5 = *G<u32>(r4 + 0x54);
            t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
            *G<u32>(r4 + 0x54) = r5;
            r0 = t8;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 0x58) = r5;
    }
    *G<u32>(r4 + 0x5c) = r5;
    t9 = *G<u32>(r4 + 0x1c);
    t11 = (u32)sub_27B8E8(r4 + 8, t9, *G<u32>(r4 + 0x20), r5);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r4 + 0x64) = r5;
        t12 = *G<u8>(r4 + 0x50);
        r0 = t12;
        if (t12 != 0) {
            t13 = (u32)sub_27B8C0(r4 + 8);
            t14 = (u32)sub_27B858(r4 + 8);
            t15 = *G<u32>(r4 + 0x2c);
            t16 = *G<u32>(r4 + 0x30);
            r0 = 0;
            r1 = t14;
            r14 = 0;
            r5 = t13;
            r12 = t14;
            r2 = t15;
            r6 = t16;
            r3 = t13;
            r7 = 1;
            goto L_3d51c0;
        L_3d51a0:
            r1 = asrr(((lslr(r7, (r0 + 1)) + r12) - 1), (r0 + 1));
            r5 = asrr(((lslr(r7, (r0 + 1)) + r3) - 1), (r0 + 1));
            r0 = r0 + 1;
        L_3d51c0:
            if (((s32)r5 > (s32)r2) || ((s32)r1 > (s32)r6)) goto L_3d51a0;
            *G<u32>(r4 + 0x64) = r0;
        }
        r0 = 1;
    }
    return r0;
}

// 0x3d51d8: machine-generated draft
// not decompiled yet: sub_27B858, sub_27B8C0, sub_27B8E8, sub_27B964, sub_28FAEC, sub_37F424, sub_37F4CC
GFUNC(0x3d51d8, u32, sub_3D51D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t8{}, t9{};
    bool cnd_3d5318{}, cnd_3d532c{}, cnd_3d5340{}, cnd_3d5354{}, cnd_3d5368{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x52);
    r2 = 0;
    r4 = r0;
    r9 = r1;
    r7 = 0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x54);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_27B964();
            t4 = *G<u32>(t3);
            t5 = *G<u32>(r4 + 0x54);
            t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
            *G<u32>(r4 + 0x54) = r5;
            r0 = t8;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 0x58) = r5;
    }
    *G<u8>(r4 + 0x60) = r9;
    *G<u32>(r4 + 0x5c) = 0;
    t9 = *G<u32>(r4 + 0x1c);
    t11 = (u32)sub_27B8E8(r4 + 8, t9, *G<u32>(r4 + 0x20), r7);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_3d5444;
    t12 = (u32)sub_27B8C0(r4 + 8);
    t13 = (u32)sub_27B858(r4 + 8);
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 4) = t13;
    *G<u32>(r4 + 0x64) = 0;
    if (r7 != 0) { t14 = (u32)(s32)*G<s8>(r4 + 0x51); }
    if (r7 == 0) { t15 = (u32)(s32)*G<s8>(r4 + 0x50); }
    r0 = ((r7 == 0) ? t15 : ((r7 != 0) ? t14 : 0));
    r1 = t13;
    r14 = 0;
    r8 = t12;
    r5 = t12;
    r6 = t13;
    if (((r7 == 0) ? t15 : ((r7 != 0) ? t14 : 0)) != 0) {
        if (r7 != 0) { t16 = *G<u32>(r4 + 0x3c); }
        if (r7 != 0) { t17 = *G<u32>(r4 + 0x40); }
        if (r7 == 0) { t18 = *G<u32>(r4 + 0x2c); }
        if (r7 == 0) { t19 = *G<u32>(r4 + 0x30); }
        r2 = ((r7 == 0) ? t18 : ((r7 != 0) ? t16 : r2));
        r3 = ((r7 == 0) ? t19 : ((r7 != 0) ? t17 : r3));
        r12 = r5;
        r11 = r6;
        r10 = 1;
        r0 = 0;
        goto L_3d52e0;
    L_3d52c0:
        r6 = asrr(((lslr(r10, (r0 + 1)) + r11) - 1), (r0 + 1));
        r5 = asrr(((lslr(r10, (r0 + 1)) + r12) - 1), (r0 + 1));
        r0 = r0 + 1;
    L_3d52e0:
        if (((s32)r5 > (s32)r2) || ((s32)r6 > (s32)r3)) goto L_3d52c0;
        *G<u32>(r4 + 0x64) = r0;
        if ((s32)r0 > (s32)0) {
            *G<u32>(fr + 4) = asrr((r1 + (lslr(r10, r0) - 1)), r0);
            *G<u32>(fr + 0) = asrr((r8 + (lslr(r10, r0) - 1)), r0);
            r2 = asrr((r8 + (lslr(r10, r0) - 1)), r0);
            r3 = r8 + (lslr(r10, r0) - 1);
            r12 = r1 + (lslr(r10, r0) - 1);
            r0 = asrr((r1 + (lslr(r10, r0) - 1)), r0);
        }
    }
    if (r7 != 0) { t20 = *G<u32>(r4 + 0x34); }
    if (r7 == 0) { t21 = *G<u32>(r4 + 0x24); }
    cnd_3d5318 = (s32)((r7 == 0) ? t21 : ((r7 != 0) ? t20 : r0)) > (s32)r8;
    r0 = ((r7 == 0) ? t21 : ((r7 != 0) ? t20 : r0));
    if (cnd_3d5318) goto L_3d5444;
    if (r7 != 0) { t22 = *G<u32>(r4 + 0x3c); }
    if (r7 == 0) { t23 = *G<u32>(r4 + 0x2c); }
    cnd_3d532c = (s32)((r7 == 0) ? t23 : ((r7 != 0) ? t22 : r0)) < (s32)r5;
    r0 = ((r7 == 0) ? t23 : ((r7 != 0) ? t22 : r0));
    if (cnd_3d532c) goto L_3d5444;
    if (r7 != 0) { t24 = *G<u32>(r4 + 0x38); }
    if (r7 == 0) { t25 = *G<u32>(r4 + 0x28); }
    cnd_3d5340 = (s32)((r7 == 0) ? t25 : ((r7 != 0) ? t24 : r0)) > (s32)r1;
    r0 = ((r7 == 0) ? t25 : ((r7 != 0) ? t24 : r0));
    if (cnd_3d5340) goto L_3d5444;
    if (r7 != 0) { t26 = *G<u32>(r4 + 0x40); }
    if (r7 == 0) { t27 = *G<u32>(r4 + 0x30); }
    cnd_3d5354 = (s32)((r7 == 0) ? t27 : ((r7 != 0) ? t26 : r0)) < (s32)r6;
    r0 = ((r7 == 0) ? t27 : ((r7 != 0) ? t26 : r0));
    if (cnd_3d5354) goto L_3d5444;
    t28 = *G<u32>(r4 + 0x64);
    if (r7 != 0) { t29 = *G<u32>(r4 + 0x4c); }
    if (r7 == 0) { t30 = *G<u32>(r4 + 0x48); }
    cnd_3d5368 = (s32)t28 > (s32)((r7 == 0) ? t30 : ((r7 != 0) ? t29 : r0));
    r1 = t28;
    r0 = ((r7 == 0) ? t30 : ((r7 != 0) ? t29 : r0));
    if (cnd_3d5368) goto L_3d5444;
    t31 = *G<u8>(r4 + 0x52);
    t32 = *G<u32>(fr + 0);
    t33 = *G<u32>(fr + 4);
    r0 = t32;
    r2 = r9;
    r1 = t33;
    if (t31 != 0) {
        t34 = (u32)sub_28FAEC(r0, r1, r2);
        *G<u32>(r4 + 0x58) = t34;
        t36 = (u32)sub_27B964();
        t37 = *G<u32>(t36);
        t38 = *G<u32>(r4 + 0x58);
        t41 = vcallx(t37, 0, t38, 0x20, *G<u32>(*G<u32>(t37)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x54) = t41;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t42 = (u32)sub_28FAEC(r0, r1, r2);
        t44 = *G<u32>(r4 + 0x58);
        r0 = t42;
        r1 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t44 < t42) goto L_3d5444;
    }
    t45 = (u32)(s32)*G<s8>(r4 + 0xc);
    if (t45 != 0) { *G<u32>(r4 + 0x14) = 1; }
    r0 = *G<u32>(r4 + 0x44);
    if (t45 != 0) {
        if (r0 <= 0x10000) { *G<u32>(r4 + 0x10) = r0; }
    }
    t47 = *G<u32>(r4 + 0x64);
    r0 = t47;
    if (t47 == 0) goto L_3d5454;
    t48 = *G<u32>(fr + 0);
    t49 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x14) = r0;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 8) = lslr(t49, r0);
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x20);
    *G<u32>(fr + 4) = lslr(t48, r0);
    t51 = *G<u32>(r4 + 0x54);
    t52 = *G<u32>(r4 + 0x58);
    t54 = (u32)sub_37F4CC(r4 + 8, t51, t52, *G<u32>(r4 + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t54;
    r14 = 0;
L_3d5440:
    *G<u32>(r4 + 0x5c) = r0;
L_3d5444:
    t55 = *G<u32>(r4 + 0x5c);
    r0 = t55;
    if (t55 != 0) goto L_3d54c4;
    goto L_3d5488;
L_3d5454:
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x20);
    t57 = *G<u32>(r4 + 0x54);
    t58 = *G<u32>(r4 + 0x58);
    t60 = (u32)sub_37F424(r4 + 8, t57, t58, *G<u32>(r4 + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3d5440;
L_3d5488:
    t61 = *G<u8>(r4 + 0x52);
    r0 = t61;
    if (t61 == 0) goto L_3d54d0;
    t62 = (u32)sub_27B964();
    t63 = *G<u32>(t62);
    t64 = *G<u32>(r4 + 0x54);
    t67 = vcallx(t63, 1, t64, *G<u32>(*G<u32>(t63) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    *G<u32>(r4 + 0x54) = 0;
    *G<u32>(r4 + 0x58) = 0;
    t68 = *G<u32>(r4 + 0x5c);
    r0 = t68;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t68 == 0) goto L_3d54d0;
L_3d54c4:
    return 1;
L_3d54d0:
    return 0;
}

// 0x3d54dc: machine-generated draft
// not decompiled yet: sub_27B7D8, sub_27B964, sub_321E1C, sub_37F5DC, sub_37F6E8, sub_37F7BC, sub_37F7E8, sub_37F850, sub_4116BC, sub_41C448
GFUNC(0x3d54dc, u32, sub_3D54DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_3d569c_r4{}, t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t83{}, t9{};
    bool cnd_3d569c{}, cnd_3d5710{}, cnd_3d5720{}, cnd_3d5754{}, cnd_3d5764{}, cnd_3d584c{};
    const Frame fr(368);   // 368 bytes of locals
    *G<u32>(fr + 324) = r0;
    *G<u32>(fr + 328) = r1;
    t1 = *G<u32>(r0 + 0x8c);
    *G<u8>(r0 + 0x79) = 1;
    r6 = r0;
    r4 = 1;
    r10 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27B964();
        t3 = *G<u32>(t2);
        t4 = *G<u32>(r6 + 0x8c);
        t7 = vcall(t3, 1, t4, *G<u32>(*G<u32>(t3) + 4), r3);
        *G<u32>(r6 + 0x8c) = r10;
        r0 = t7;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r6 + 0x90) = r10;
    *G<u32>(r6 + 0x94) = r10;
    t8 = *G<u32>(fr + 0x148);
    *G<u32>(r6 + 0x90) = ((t8 == 0) ? 0x32000 : ((t8 != 0) ? 0x31fff : t8));
    t9 = (u32)sub_27B964();
    t10 = *G<u32>(t9);
    t14 = vcall(t10, 0, *G<u32>(r6 + 0x90), 0x20);
    *G<u32>(r6 + 0x8c) = t14;
    t15 = *G<u32>(r6 + 8);
    r0 = t14;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r11 = t15;
L_3d555c:
    *G<u8>(fr + 0x1c) = r10;
    t16 = (u32)sub_37F850(0);
    t17 = (u32)sub_27B964();
    t21 = vcall(*G<u32>(t17), 0, t16, 0x20);
    *G<u32>(fr + 0x11c) = t21;
    t22 = (u32)sub_37F5DC(fr + 0x18, t21, t16, 0);
    t23 = *G<u32>(r6 + 0x20);
    t24 = *G<u32>(r6 + 0x24);
    *G<u32>(fr + 0x128) = t23;
    *G<u32>(fr + 0x12c) = t24;
    t25 = (u32)sub_27B7D8(fr + 0x138, fr + 0x128);
    t26 = (u32)sub_41C448(fr + 0x138, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)(s32)*G<s8>(fr + 0x1c);
    r9 = 0;
    r0 = t26;
    r1 = t27;
    r14 = 0;
    r4 = t16;
    r2 = 0;
    r3 = 0;
    if (t27 != 0) {
        *G<u32>(fr + 0x64) = *G<u32>(fr + 0);
        *G<u32>(fr + 0x68) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x6c) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x70) = *G<u32>(fr + 0xc);
        t32 = *G<u32>(fr + 0x10);
        *G<u8>(fr + 0x9a) = 1;
        *G<u32>(fr + 0x74) = t32;
        *G<u8>(fr + 0x77) = r10;
        r0 = t32;
        r2 = 1;
    }
    t33 = *G<u32>(fr + 0x148);
    r0 = t33;
    if (t33 != 0) {
        *G<u32>(fr + 0x120) = r10;
        if (r1 != 0) { *G<u32>(fr + 0x58) = fr + 0x120; }
        *G<u32>(fr + 0x124) = r10;
        r0 = 1;
    } else {
        t34 = *G<u32>(r6 + 0x30);
        r0 = t34;
        if (t34 != 0) {
            if (r1 != 0) { *G<u32>(fr + 0x5c) = r0; }
        }
        t35 = (u32)sub_37F6E8(fr + 0x18, r6 + 0x38, 0x40, 1);
        t36 = *G<u32>(r6 + 0x28);
        if (t36 != 0) { t37 = *G<u32>(r6 + 0x2c); }
        t38 = (((t36 != 0) && (((t36 != 0) ? t37 : 0x40) != 0)) ? (fr + 0x18) : t35);
        if ((t36 != 0) && (((t36 != 0) ? t37 : 0x40) != 0)) { t39 = (u32)sub_37F7BC(t38, t36, ((t36 != 0) ? t37 : 0x40)); }
        t40 = *G<u8>(r6 + 0xc);
        r2 = ((t36 != 0) ? t37 : 0x40);
        r1 = t36;
        r3 = 1;
        r0 = t40;
        r14 = 0;
        if (t40 != 0) {
            t41 = *G<u8>(r6 + 0x18);
            if (t41 != 0) { t42 = *G<u32>(r6 + 0x84); }
            if (t41 != 0) { t43 = *G<u32>(r6 + 0x88); }
            if (t41 != 0) { t44 = *G<u8>(r6 + 0xd); }
            if (t41 == 0) { t45 = *G<u32>(r6 + 0x10); }
            if (t41 == 0) { t46 = *G<u32>(r6 + 0x14); }
            r0 = ((t41 != 0) ? t44 : t41);
            r4 = ((t41 == 0) ? t45 : ((t41 != 0) ? t42 : r4));
            r5 = ((t41 == 0) ? t46 : ((t41 != 0) ? t43 : r5));
            if (t41 != 0) {
            L_3d569c:
                cnd_3d569c = ((s32)r4 > (s32)0xa0) || ((s32)r5 > (s32)0x78);
                sv_3d569c_r4 = ((((s32)r4 > (s32)0xa0) || ((s32)r5 > (s32)0x78)) ? (u32)((s32)r4 >> 1) : r4);
                r5 = ((((s32)r4 > (s32)0xa0) || ((s32)r5 > (s32)0x78)) ? (u32)((s32)r5 >> 1) : r5);
                r4 = sv_3d569c_r4;
                if (cnd_3d569c) goto L_3d569c;
                r7 = ((r0 == 1) ? 8 : r7);
                if (r0 != 1) {
                    t47 = (((r0 != 2) && (r0 != 3)) ? 0 : (((r0 == 2) || (r0 == 3)) ? 0x10 : r7));
                    r7 = t47;
                    r8 = ((r0 == 2) ? 0x10 : r8);
                    if (r0 == 2) goto L_3d56e8;
                    r8 = ((r0 != 3) ? 0 : r8);
                    if (r0 != 3) goto L_3d56e8;
                }
                r8 = 8;
            L_3d56e8:
                t48 = (u32)sub_321E1C(r4, r7);
                t49 = xr.r1;
                r1 = t49;
                r0 = t48;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t49 != 0) {
                    r0 = r7 + (r7 >> 0x1f);
                    r4 = (((s32)r1 > (s32)(u32)((s32)(r7 + (r7 >> 0x1f)) >> 1)) ? (r4 - r1) : r4);
                    if ((s32)r1 <= (s32)(u32)((s32)(r7 + (r7 >> 0x1f)) >> 1)) {
                        cnd_3d5710 = (s32)(r4 + (r7 - r1)) <= (s32)0xa0;
                        r0 = r7 - r1;
                        r4 = r4 + (r7 - r1);
                        if (!(cnd_3d5710)) {
                        L_3d5720:
                            cnd_3d5720 = (s32)(r4 - r7) > (s32)0xa0;
                            r4 = r4 - r7;
                            if (cnd_3d5720) goto L_3d5720;
                        }
                    }
                }
                t50 = (u32)sub_321E1C(r5, r8);
                t51 = xr.r1;
                r1 = t51;
                r0 = t50;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t51 != 0) {
                    r0 = r8 + (r8 >> 0x1f);
                    r5 = (((s32)r1 > (s32)(u32)((s32)(r8 + (r8 >> 0x1f)) >> 1)) ? (r5 - r1) : r5);
                    if ((s32)r1 <= (s32)(u32)((s32)(r8 + (r8 >> 0x1f)) >> 1)) {
                        cnd_3d5754 = (s32)(r5 + (r8 - r1)) <= (s32)0x78;
                        r0 = r8 - r1;
                        r5 = r5 + (r8 - r1);
                        if (!(cnd_3d5754)) {
                        L_3d5764:
                            cnd_3d5764 = (s32)(r5 - r8) > (s32)0x78;
                            r5 = r5 - r8;
                            if (cnd_3d5764) goto L_3d5764;
                        }
                    }
                }
            }
            t52 = *G<u8>(fr + 0x1c);
            t53 = *G<u8>(r6 + 0xd);
            if (t52 != 0) { *G<u32>(fr + 0x28) = r4; }
            if (t52 != 0) { *G<u32>(fr + 0x2c) = r5; }
            if (t52 != 0) { *G<u8>(fr + 0x9b) = t53; }
            r1 = t52;
            r0 = t53;
        }
        t54 = (u32)(s32)*G<s8>(r6 + 0xc);
        r0 = t54;
    }
    t55 = *G<u8>(r6 + 0x80);
    t56 = *G<u8>(r6 + 4);
    *G<u32>(fr + 0x14) = r0;
    *G<u32>(fr + 8) = r11;
    *G<u32>(fr + 0xc) = t56;
    *G<u32>(fr + 0x10) = t55;
    t57 = *G<u32>(r6 + 0x84);
    t58 = *G<u32>(r6 + 0x88);
    *G<u32>(fr + 0) = t57;
    *G<u32>(fr + 4) = t58;
    t59 = *G<u32>(r6 + 0x7c);
    t60 = *G<u32>(r6 + 0x8c);
    t62 = (u32)sub_37F7E8(fr + 0x18, t60, *G<u32>(r6 + 0x90), t59, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r6 + 0x94) = t62;
    if (t62 != 0) { *G<u8>(r6 + 0x79) = r10; }
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t62;
    r14 = 0;
    if (t62 == 0) {
        t63 = (u32)sub_4116BC(fr + 0x18);
        r0 = t63;
        r1 = 0;
        r14 = 0;
        if ((t63 + 9) == 0) goto L_3d584c;
        t64 = (u32)sub_27B964();
        t65 = *G<u32>(t64);
        t66 = *G<u32>(r6 + 0x8c);
        t69 = vcallx(t65, 1, t66, *G<u32>(*G<u32>(t65) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        *G<u32>(r6 + 0x8c) = r10;
        *G<u32>(r6 + 0x90) = r10;
        *G<u8>(r6 + 0x79) = 2;
        r0 = 2;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
L_3d5808:
    *G<u8>(fr + 0x1c) = r10;
    t70 = (u32)sub_27B964();
    t71 = *G<u32>(t70);
    t72 = *G<u32>(fr + 0x11c);
    t75 = vcallx(t71, 1, t72, *G<u32>(*G<u32>(t71) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    *G<u8>(fr + 0x1c) = r10;
    r0 = t75;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (r9 != 0) goto L_3d555c;
    t76 = *G<u32>(r6 + 0x94);
    if (t76 != 0) { *G<u8>(r6 + 0x79) = r10; }
    r0 = ((t76 != 0) ? 1 : t76);
    if (t76 != 0) goto L_3d5844;
L_3d5844:
    return r0;
L_3d584c:
    cnd_3d584c = (s32)r11 <= (s32)1;
    r11 = (((s32)r11 <= (s32)1) ? 0xffffffff : r11);
    if (!(cnd_3d584c)) {
        t77 = *G<u8>(r6 + 0x7a);
        r0 = t77;
        r11 = (((s32)(r11 - 0xa) < (s32)1) ? 1 : (r11 - 0xa));
        r9 = ((t77 != 0) ? 1 : r9);
        if (t77 != 0) goto L_3d5808;
    }
    t78 = (u32)sub_27B964();
    t79 = *G<u32>(t78);
    t80 = *G<u32>(r6 + 0x8c);
    t83 = vcallx(t79, 1, t80, *G<u32>(*G<u32>(t79) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    *G<u32>(r6 + 0x8c) = r10;
    *G<u32>(r6 + 0x90) = r10;
    *G<u8>(r6 + 0x79) = 7;
    r0 = 7;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_3d5808;
}

// 0x3d58a8: machine-generated draft
// not decompiled yet: sub_27B718, sub_320134
GFUNC(0x3d58a8, u32, sub_3D58A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<float>(fr + 0x30);
    *G<u32>(r0) = 0x4d141c;
    *G<u8>(r0 + 4) = 3;
    *G<u32>(r0 + 8) = 0x50;
    *G<u8>(r0 + 0xc) = 1;
    *G<u8>(r0 + 0xd) = 3;
    *G<u32>(r0 + 0x10) = 0xa0;
    *G<u32>(r0 + 0x14) = 0x78;
    *G<u8>(r0 + 0x18) = 1;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x78) = 0;
    t2 = (u32)sub_320134(fr + 0);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x20) = t3;
    *G<u32>(r0 + 0x24) = t4;
    t5 = (u32)sub_27B718(r0 + 0x38);
    *G<u32>(r0) = 0x4d133c;
    *G<u8>(r0 + 0x79) = 1;
    *G<u8>(r0 + 0x7a) = 1;
    *G<u32>(r0 + 0x7c) = r1;
    *G<u8>(r0 + 0x80) = r2;
    *G<u32>(r0 + 0x84) = r3;
    *G<float>(r0 + 0x88) = t1;
    *G<u32>(r0 + 0x8c) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    return r0;
}

// 0x3d5980: machine-generated draft
// not decompiled yet: sub_41BAFC
GFUNC(0x3d5980, u32, sub_3D5980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    r0 = ((r1 == 0) ? 0 : r0);
    if (r1 != 0) {
        return sub_41BAFC(r0);
    }
    return r0;
}

// 0x3d5998: machine-generated draft
// not decompiled yet: sub_27B610, sub_27B61C
GFUNC(0x3d5998, u32, sub_3D5998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 0x14);
    *G<u16>(t1 + 0x14) = 0;
    t3 = *G<u32>(r0);
    t5 = (u32)sub_27B61C(fr + 0, t3, *G<u32>(r0 + 4));
    *G<u16>(t1 + 0x14) = t2;
    t6 = *G<u16>(fr + 6);
    t7 = (u32)sub_27B610(fr + 0);
    *G<u16>(*G<u32>(r0) + 0x14) = t6;
    return t7;
}

// 0x3d59e8: machine-generated draft
GFUNC(0x3d59e8, u32, sub_3D59E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3d59f8: machine-generated draft
// not decompiled yet: sub_27B394, sub_27B404, sub_32F088, sub_3D5C28, sub_3D5FCC, sub_3DA320
GFUNC(0x3d59f8, u32, sub_3D59F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t24{}, t25{};
    bool cnd_3d5b20{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x3c);
    t3 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0) = t1;
    t4 = (u32)sub_3DA320(r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = t3;
    *G<u8>(t3) = 0;
    *G<u8>(t2) = 0;
    t5 = *G<u8>(0x59e9d9);
    r6 = fr + 0x38;
    r4 = r2;
    r5 = r3;
    r8 = t2;
    r9 = t3;
    r0 = t5;
    r1 = r2;
    r14 = 0;
    r10 = 0x59e9d8;
    r2 = r3;
    r3 = 0;
    if (t5 == 0) {
        t6 = *G<u32>(0x5b1d34);
        *G<u32>(fr + 0) = t6;
        t7 = (u32)sub_3D5C28(t6, r1, r2, r3, f0, f1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r11 = fr + 8;
    L_3d5a5c:
        t8 = *G<u32>(r11 + (r4 << 2));
        t10 = (u32)sub_27B404(*G<u32>(fr + 0), r4 & 0xff, 0, 0, f0, f1);
        r6 = r4 & 0xff;
        r7 = t8;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t10;
        if (t10 != 0) {
            if ((r5 + 1) == 0) goto L_3d5ab0;
            if (r5 == 0xb) goto L_3d5aa0;
        L_3d5a8c:
            t12 = (u32)sub_27B394(*G<u32>(fr + 0), r6, 0, 0, f0, f1);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3d5a98:
            r5 = r0;
            if (r0 == 0) goto L_3d5b20;
        L_3d5aa0:
            if ((r6 != 1) || (r5 != 5)) goto L_3d5b1c;
            goto L_3d5adc;
        L_3d5ab0:
            if (r6 != 0) {
                if (r6 == 1) goto L_3d5a8c;
                goto L_3d5b1c;
            }
            t14 = (u32)sub_3D5FCC(*G<u32>(fr + 0), r6, 0, 0, f0, f1);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3d5a98;
        L_3d5adc:
            t15 = *G<u32>(0x5b1d3c);
            t16 = (u32)sub_32F088(0x5b1d3c, r1);
            r0 = t16;
            r6 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t16 == 0) ? 8 : r5);
            if (t16 != 0) {
                t17 = (u32)sub_32F088(r0, r1);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t17 != 0) {
                    t20 = vcallx(r6, 4, *G<u32>(*G<u32>(r6) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t25 = xr.s1;
                    t24 = xr.s0;
                    r0 = t20;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t24;
                    f1 = t25;
                    r5 = ((t20 == 0) ? 0xe : r5);
                }
            }
        L_3d5b1c:
            *G<u8>(r7) = r5;
        }
    L_3d5b20:
        cnd_3d5b20 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_3d5b20) goto L_3d5a5c;
        *G<u8>(r10 + 1) = 1;
        r0 = 1;
    }
    t21 = *G<u8>(r8);
    if (t21 == 0) { t22 = *G<u8>(r9); }
    t23 = (((t21 != 0) || (((t21 == 0) ? t22 : t21) != 0)) ? 0 : ((t21 == 0) ? t22 : t21));
    return (((t21 == 0) && (((t21 == 0) ? t22 : t21) == 0)) ? 1 : t23);
}

// 0x3d5b60: machine-generated draft
// not decompiled yet: sub_41BCC4
GFUNC(0x3d5b60, u32, sub_3D5B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    r0 = ((r1 == 0) ? 1 : r0);
    if (r1 != 0) {
        return sub_41BCC4(r0);
    }
    return r0;
}

// 0x3d5b78: machine-generated draft
// not decompiled yet: sub_27B610, sub_27B61C
GFUNC(0x3d5b78, u32, sub_3D5B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 0x14);
    *G<u16>(t1 + 0x14) = 0;
    t3 = *G<u32>(r0);
    t5 = (u32)sub_27B61C(fr + 0, t3, *G<u32>(r0 + 4));
    *G<u16>(t1 + 0x14) = t2;
    t6 = *G<u16>(fr + 6);
    t7 = (u32)sub_27B610(fr + 0);
    *G<u16>(*G<u32>(r0) + 0x14) = t6;
    return t7;
}

// 0x3d5bc8: machine-generated draft
GFUNC(0x3d5bc8, u32, sub_3D5BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3d5bd8: machine-generated draft
GFUNC(0x3d5bd8, u32, sub_3D5BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (*G<u32>(0x59e988) == 0) { *G<u32>(0x59e988) = r0; }
    if (*G<u32>(0x59e98c) == 0) { *G<u32>(0x59e98c) = r1; }
    return 0x59e98c;
}

// 0x3d5c04: machine-generated draft
GFUNC(0x3d5c04, u32, sub_3D5C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x68) = (0xf80 & (r1 << 7)) | (*G<u32>(r0 + 0x68) & 0xfffff07f);
    return r0 + 0x38;
}

// 0x3d5c28: machine-generated draft
// not decompiled yet: sub_27B050, sub_27B1D4, sub_27B270, sub_27B964, sub_3D9534
GFUNC(0x3d5c28, u32, sub_3D5C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xa0);
        *G<u32>(r4 + 0xa4) = 0xdac;
        if (t2 < 0xdac) { t3 = (u32)sub_27B270(((t2 < 0xdac) ? (r4 + 0x98) : t2), 0xdac, 0, r3, f0, f1); }
        t4 = (u32)sub_27B1D4(r4 + 0x98, 0, 0, r3, f0, f1);
        r1 = 0;
        r0 = t4;
        r5 = r4 + 0x98;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            t5 = (u32)sub_27B964();
            t6 = (u32)sub_3D9534(r4 + 8, t5, 0x1f4, 0, f0);
            t7 = (u32)sub_27B050(r4, 0, 0, 0, 0.0f, 0.0f);
            r0 = t7;
            r14 = 0;
            r1 = 0;
            r3 = 0;
            r2 = 0;
        }
        if (r7 != 0) {
            t8 = (u32)sub_27B964();
            t9 = (u32)sub_3D9534(r4 + 0x50, t8, 0xbb8, 1, f0);
            t10 = (u32)sub_27B050(r4, 1, 0, 0, 0.0f, 0.0f);
            r0 = t10;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u8>(r4 + 4) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x3d5cd4: machine-generated draft
// not decompiled yet: sub_3D5D6C
GFUNC(0x3d5cd4, u32, sub_3D5CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<float>(fr + 0x28);
    t2 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0xc) = t1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x10) = 1;
    *G<float>(fr + 0x18) = t2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = r3;
    t3 = (u32)sub_3D5D6C(r0, r1, 2, r2, t1, t2, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t3;
}

// 0x3d5d20: machine-generated draft
// not decompiled yet: sub_3D5D6C
GFUNC(0x3d5d20, u32, sub_3D5D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<float>(fr + 0x28);
    t2 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0xc) = t1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x10) = 1;
    *G<float>(fr + 0x18) = t2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = r3;
    t3 = (u32)sub_3D5D6C(r0, r1, 1, r2, t1, t2, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t3;
}

// 0x3d5d6c: machine-generated draft
// not decompiled yet: sub_27A990, sub_27A9F0, sub_27AA44, sub_27AB94, sub_27AC50, sub_27AC70, sub_27ACAC, sub_27ACEC, sub_27AD24, sub_27ADEC, sub_27AE04, sub_27AE1C, sub_27AE5C, sub_27B034, sub_3D620C, sub_3D62FC, sub_3D6BA4, sub_3D9984, sub_3DD30C
GFUNC(0x3d5d6c, u32, sub_3D5D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t21{}, t23{}, t25{}, t28{}, t29{}, t31{}, t33{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t5{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    float t22{}, t3{}, t4{}, t49{};
    const Frame fr(120, 32);   // 88 bytes of locals, 8 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 100) = a7;
    *G<u32>(fr + 104) = a8;
    *G<u32>(fr + 108) = a9;
    *G<u32>(fr + 112) = a10;
    *G<u32>(fr + 116) = a11;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x58);
    t2 = *G<u32>(fr + 0x64);
    t3 = *G<float>(fr + 0x5c);
    t4 = *G<float>(fr + 0x60);
    t5 = *G<u32>(fr + 0x6c);
    t6 = *G<u32>(fr + 0x70);
    t7 = (u32)sub_27AE1C(fr + 0x10);
    t8 = (u32)sub_27B034((r0 + ((r1 + (r1 << 3)) << 3)) + 8);
    r6 = r1;
    r7 = r0;
    r11 = r2;
    r5 = t1;
    r4 = t2;
    f16 = t3;
    f17 = t4;
    r9 = t5;
    r10 = t6;
    r14 = 0;
    r8 = r0 + ((r1 + (r1 << 3)) << 3);
    r0 = ((t8 == 0) ? 1 : t8);
    r1 = 0;
    r2 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_27B034(r8 + 8);
        r0 = t9;
        r14 = 0;
        if (t9 != 0) {
            t10 = *G<u8>((r7 + r6) + 6);
            r0 = ((t10 != 0) ? 0xffffffff : t10);
            if (t10 != 0) goto L_3d5fa8;
        }
        t11 = (u32)sub_27AA44(r6, 0, r2, r3, f0, f1);
        r0 = ((t11 != 0) ? 0xd : t11);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) {
            if (r9 != 0) {
                *G<u32>(fr + 0) = fr + 0x10;
                t12 = (u32)sub_3D9984(r8 + 8, r6, r11, r9, f0, f1);
                r0 = t12;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                r9 = t12;
                r4 = (((s32)t12 < (s32)0) ? 3 : r4);
                if ((s32)t12 < (s32)0) goto L_3d5fc4;
                t13 = (u32)sub_27AE5C(r8 + 8, r0);
                t16 = vcallx(t13, 1, *G<u32>(*G<u32>(t13) + 4), r8 + 8, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t17 = *G<u32>(r4);
                t18 = *G<u32>(r4 + 4);
                *G<u32>(t16 + 0x1c) = t17;
                *G<u32>(t16 + 0x20) = t18;
                t21 = vcallx(t13, 1, *G<u32>(*G<u32>(t13) + 4), t18, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t22 = xr.s0;
                *G<u32>(t21 + 0x40) = r5;
                t23 = (u32)sub_3D6BA4(t13, r4, r11, 0, t22);
                t25 = (u32)sub_27ADEC(*G<u32>(fr + 0), r9);
                t28 = vcallx(t13, 1, *G<u32>(*G<u32>(t13) + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t29 = (u32)sub_27ACEC(t28);
                *G<u32>(fr + 4) = t29;
                t31 = (u32)sub_27ACAC(*G<u32>(fr + 0), fr + 4);
                t33 = (u32)sub_27AE04(*G<u32>(fr + 0), r6);
                t35 = (u32)sub_27AD24(*G<u32>(fr + 0), r11);
                t36 = (u32)sub_27AC70(r4);
                t38 = (u32)sub_27AC50(*G<u32>(fr + 0), t36);
                r2 = 0;
                r1 = 0;
                r0 = t38;
                r14 = 0;
                r8 = t13;
                r3 = 0;
                r4 = 0;
            } else {
                *G<u32>(fr + 0xc) = 0;
                *G<u32>(fr + 0) = r11;
                *G<u32>(fr + 4) = r4;
                *G<u32>(fr + 8) = r5;
                t39 = (u32)sub_3D62FC(r7, fr + 0x10, r6, r4, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t39;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                r4 = t39;
                if (t39 != 0) goto L_3d5fc4;
            }
            t40 = (u32)sub_27AB94(r7, r7 + 0x98, fr + 0x10, r3, f0);
            t41 = *G<u32>(fr + 0x68);
            r2 = 0;
            r1 = 0;
            r0 = t41;
            r3 = 0;
            r14 = 0;
            if (t41 != 0) {
                t42 = (u32)sub_27A9F0(r7, r6, 0, 0, f0, f1);
                r1 = 0;
                r0 = t42;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t42;
                if (t42 != 0) goto L_3d5f98;
            }
            t43 = *G<u32>(fr + 0x30);
            r0 = t43;
            if ((t43 == 0) || (r5 == 0)) goto L_3d5fb8;
            t44 = (u32)sub_27A990(r7, fr + 0x10, r2, r3, f0);
            t47 = vcallx(t44, 1, *G<u32>(*G<u32>(t44) + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t49 = xr.s0;
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = f17;
            t50 = (u32)sub_3DD30C(r6, t47, *G<u32>(fr + 0x30), r5, t49, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r0 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t50;
            if (t50 == 0) goto L_3d5fb8;
        L_3d5f98:
            t51 = (u32)sub_3D620C(r7, fr + 0x10, r2, r3, f0, f1);
            r1 = 0;
            r0 = r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_3d5fa8:
    return r0;
L_3d5fb8:
    if (r10 != 0) { t52 = *G<u32>(fr + 0x10); }
    if (r10 != 0) { t53 = *G<u32>(fr + 0x14); }
    if (r10 != 0) { *G<u32>(r10) = ((r10 != 0) ? t52 : r0); }
    if (r10 != 0) { *G<u32>(r10 + 4) = ((r10 != 0) ? t53 : r1); }
    r0 = ((r10 != 0) ? t52 : r0);
    r1 = ((r10 != 0) ? t53 : r1);
L_3d5fc4:
    r0 = r4;
    goto L_3d5fa8;
}

// 0x3d5fcc: machine-generated draft
// not decompiled yet: sub_27A764, sub_27A9F0, sub_27AB94, sub_27AC50, sub_27AC70, sub_27ACAC, sub_27ACEC, sub_27AD24, sub_27AD40, sub_27ADEC, sub_27AE04, sub_27AE1C, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_27AE6C, sub_27AF1C, sub_27AFCC, sub_27B034, sub_27B050, sub_3D8224, sub_3D9BC4, sub_3D9EE8, sub_3DA5A4
GFUNC(0x3d5fcc, u32, sub_3D5FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3d61d0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_27B034((r0 + ((r1 + (r1 << 3)) << 3)) + 8);
    r7 = r1;
    r8 = r0;
    r5 = 0;
    r4 = r0 + ((r1 + (r1 << 3)) << 3);
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27B050(r8, r7, 0, 0, f0, f1);
        t3 = *G<u32>(r4 + 0x3c);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t3 == 0) ? 0 : r9);
        r6 = ((t3 != 0) ? (r4 + 8) : r6);
        if (t3 != 0) {
            t4 = (u32)sub_27AE6C(r7, 0, r2, r3, f0);
            t5 = (u32)sub_3D9BC4(r6, r7, t4, 0, 0.0f, 0.0f);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t5;
        }
        t6 = (u32)sub_27AF1C(r7, 0, r2, r3, f0, f1);
        t7 = (u32)sub_3D9EE8(r4 + 8, r7, t6, 0, 0.0f, 0.0f);
        t8 = (u32)sub_27AFCC(r4 + 8, 0, 0, 0, 0.0f);
        r10 = r4 + 8;
        r0 = r9 | t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t7;
        if ((r9 | t7) != 0) {
            if (r9 != 0) {
                if (r6 != 0) {
                    t9 = (u32)sub_27B050(r8, r7, 0, 0, f0, f1);
                    r1 = 0;
                    r0 = t9;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t10 = (u32)sub_27A764(r8, r7, 1, 1, f0, f1);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t10;
                r14 = 0;
                r5 = ((t10 != 0) ? t10 : r5);
            }
            if (r6 != 0) {
                t11 = (u32)sub_27A764(r8, r7, 0, 1, f0, f1);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t11;
                r14 = 0;
                r5 = ((t11 != 0) ? t11 : r5);
                if (t11 != 0) goto L_3d6200;
            }
            if (r5 != 0) goto L_3d6200;
            t12 = (u32)sub_3D8224(r7, ((r9 == 0) ? 1 : ((r9 != 0) ? 0 : r1)), ((r6 != 0) ? 0 : ((r6 == 0) ? 1 : r2)), r4 + 8, f0, f1);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t12;
            r14 = 0;
            if (t12 != 0) goto L_3d6204;
        }
        t13 = *G<u32>(r4 + 0x10);
        r6 = t13;
        r9 = r4 + 8;
        r10 = r8 + 0x98;
        r4 = 0;
        if ((s32)t13 > (s32)0) {
        L_3d6118:
            t14 = (u32)sub_27AE5C(r9, r4);
            t15 = (u32)sub_27AE38(t14);
            t16 = (u32)sub_27AE2C(t15);
            r1 = 0;
            r0 = t16;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = t15;
            if (t16 != 0) {
                t17 = (u32)sub_27AE1C(fr + 0);
                t18 = (u32)sub_3DA5A4(fr + 0);
                t19 = (u32)sub_27AE04(fr + 0, r7);
                t20 = (u32)sub_27ADEC(fr + 0, r4);
                t21 = (u32)sub_27AD40(r5);
                t22 = (u32)sub_27AD24(fr + 0, t21);
                t23 = (u32)sub_27ACEC(r5);
                *G<u32>(fr + 8) = t23;
                t24 = (u32)sub_27ACAC(fr + 0, fr + 8);
                t25 = (u32)sub_27AC70(r5 + 0x14);
                t26 = (u32)sub_27AC50(fr + 0, t25);
                t27 = (u32)sub_27AB94(r8, r10, fr + 0, 0, f0);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
            cnd_3d61d0 = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_3d61d0) goto L_3d6118;
        }
        t28 = (u32)sub_27A9F0(r8, r7, 0, 0, f0, f1);
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t28;
        if (t28 != 0) goto L_3d6204;
        *G<u8>((r8 + r7) + 6) = 0;
        r1 = r8 + r7;
        r0 = 0;
    }
L_3d6200:
    r0 = r5;
L_3d6204:
    return r0;
}

// 0x3d620c: machine-generated draft
// not decompiled yet: sub_27A984, sub_27A990, sub_27A9F0, sub_27AA44, sub_27B034, sub_27B044, sub_3D6418, sub_3DB014
GFUNC(0x3d620c, u32, sub_3D620C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t11{}, t12{};
    t1 = (u32)sub_27B044(r1);
    t2 = (u32)sub_27B034((r0 + ((t1 + (t1 << 3)) << 3)) + 8);
    r5 = r0;
    r6 = r1;
    r14 = 0;
    r4 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>((r5 + r4) + 6);
        r0 = ((t3 != 0) ? 0xffffffff : t3);
        if (t3 != 0) goto L_3d62f8;
    }
    t4 = (u32)sub_27B044(r6);
    t5 = (u32)sub_27AA44(t4, 0, r2, r3, f0, f1);
    r0 = ((t5 != 0) ? 0xd : t5);
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 == 0) {
        t6 = (u32)sub_27B044(r6);
        t7 = (u32)sub_27A990(r5, r6, r2, r3, f0);
        r0 = t7;
        r14 = 0;
        r7 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t7;
        if (t7 != 0) {
            t10 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
            t12 = xr.s1;
            t11 = xr.s0;
            t13 = (u32)sub_3DB014(r7, t10, 1, 0, t11, t12);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) goto L_3d62f8;
            t14 = (u32)sub_27A984(r6);
            t15 = (u32)sub_27B044(r6);
            t16 = (u32)sub_3D6418(r5, t15, t14, r4, f0, f1);
            t17 = (u32)sub_27A9F0(r5, r7, 0, 0, 0.0f, 0.0f);
            r0 = t17;
            r14 = 0;
            r8 = t14;
            r1 = 0;
            r3 = 0;
            r2 = 0;
        }
        r0 = 0;
    }
L_3d62f8:
    return r0;
}

// 0x3d62fc: machine-generated draft
// not decompiled yet: sub_27AC50, sub_27AC70, sub_27ACAC, sub_27ACEC, sub_27AD24, sub_27ADEC, sub_27AE04, sub_27AE5C, sub_3D6BA4, sub_3D9640, sub_41C4C0
GFUNC(0x3d62fc, u32, sub_3D62FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t14{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t1{}, t15{};
    const Frame fr(60, 12);   // 48 bytes of locals, 3 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    t1 = *G<float>(fr + 0x38);
    t2 = *G<u32>(fr + 0x30);
    t3 = *G<u32>(fr + 0x34);
    t4 = (u32)sub_3D9640((r0 + ((r2 + (r2 << 3)) << 3)) + 8, r2, t2, 0, f0, f1);
    r5 = r2;
    r6 = r3;
    r10 = r1;
    r4 = r0 + ((r2 + (r2 << 3)) << 3);
    f16 = t1;
    r8 = t2;
    r9 = t3;
    r14 = 0;
    r7 = t4;
    r1 = 0;
    r0 = (r0 + ((r2 + (r2 << 3)) << 3)) + 8;
    r3 = 0;
    r2 = 0;
    if ((s32)t4 < (s32)0) {
        t5 = (u32)sub_41C4C0(r0);
        return (((s32)t5 <= (s32)0) ? 3 : (((s32)t5 > (s32)0) ? 4 : t5));
    }
    t6 = (u32)sub_27AE5C(r0, r7);
    t9 = vcall(t6, 1, *G<u32>(*G<u32>(t6) + 4), r2, r3);
    t10 = *G<u32>(r6);
    t11 = *G<u32>(r6 + 4);
    *G<u32>(t9 + 0x1c) = t10;
    *G<u32>(t9 + 0x20) = t11;
    t14 = vcall(t6, 1, *G<u32>(*G<u32>(t6) + 4), t11);
    t15 = xr.s0;
    *G<float>(t14 + 0x40) = f16;
    t16 = (u32)sub_3D6BA4(t6, r9, r8, 0, t15);
    t17 = (u32)sub_27ADEC(r10, r7);
    t20 = vcall(t6, 1);
    t21 = (u32)sub_27ACEC(t20);
    *G<u32>(fr + 0) = t21;
    t22 = (u32)sub_27ACAC(r10, fr + 0);
    t23 = (u32)sub_27AE04(r10, r5);
    t24 = (u32)sub_27AD24(r10, r8);
    t25 = (u32)sub_27AC70(r9);
    t26 = (u32)sub_27AC50(r10, t25);
    return 0;
}

// 0x3d6418: machine-generated draft
// not decompiled yet: sub_27A900, sub_27A91C, sub_27A948, sub_27A978, sub_27A984, sub_27AE38, sub_27B044, sub_27B1D4
GFUNC(0x3d6418, u32, sub_3D6418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3d6480{}, cnd_3d64cc{};
    t1 = *G<u32>(r0 + 0xac);
    t2 = *G<u32>(r0 + 0xa8);
    r5 = r0;
    r7 = r1;
    r4 = t2;
    r6 = r2;
    r8 = r3;
    r0 = t1;
    if (t1 != t2) {
    L_3d643c:
        t3 = (u32)sub_27A984(r4);
        r0 = t3;
        r14 = 0;
        if (t3 == r6) {
            t4 = (u32)sub_27B044(r4);
            r0 = t4;
            r14 = 0;
            if (t4 == r7) {
                t5 = *G<u32>(r5 + 0xac);
                r2 = t5;
                r12 = r4 + 8;
                r1 = r4 + 8;
                r0 = r5 + 0x98;
                r3 = r4;
                if (t5 != (r4 + 8)) {
                L_3d6480:
                    t6 = *G<u32>(r1);
                    t7 = *G<u32>(r1 + 4);
                    *G<u32>(r4) = t6;
                    *G<u32>(r4 + 4) = t7;
                    t8 = *G<u32>(r0 + 0x14);
                    cnd_3d6480 = t8 != (r1 + 8);
                    r5 = t6;
                    r6 = t7;
                    r1 = r1 + 8;
                    r2 = t8;
                    r4 = r4 + 8;
                    if (cnd_3d6480) goto L_3d6480;
                }
                t9 = *G<u32>(r0 + 0x10);
                t10 = *G<u32>(r0 + 0x14);
                *G<u32>(r0 + 0x14) = t9 + (((u32)((s32)(t10 - t9) >> 3) - (u32)((s32)(r12 - r3) >> 3)) << 3);
                t11 = (u32)sub_27B1D4(r0, 0, 0, t10 - t9, f0, f1);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t11;
                r14 = 0;
                goto L_3d64dc;
            }
        }
        t12 = *G<u32>(r5 + 0xac);
        cnd_3d64cc = t12 != (r4 + 8);
        r0 = t12;
        r4 = r4 + 8;
        if (cnd_3d64cc) goto L_3d643c;
    }
L_3d64dc:
    t15 = vcall(r8, 3, *G<u32>(*G<u32>(r8) + 0xc), r2, r3);
    t16 = (u32)sub_27A978(t15);
    t17 = (u32)sub_27AE38(r8);
    t18 = (u32)sub_27A948(t17);
    t19 = (u32)sub_27A91C(r8);
    if (t19 != 0) { t20 = (u32)sub_27A900(t19); }
    return 0;
}

// 0x3d652c: machine-generated draft
// not decompiled yet: sub_277988, sub_278030, sub_27A1B0, sub_27A204, sub_27A288, sub_27A2DC, sub_27A338, sub_27A38C, sub_27A398, sub_27A4C0, sub_27A610, sub_27A630, sub_27A640, sub_27A658, sub_27A700, sub_27A72C, sub_27A7C4, sub_27A91C, sub_27A948, sub_27ACEC, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_27AF1C, sub_3DC074, sub_3DC570, sub_3DDA20, sub_3DDAB4, sub_41CCE8
GFUNC(0x3d652c, u32, sub_3D652C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3d6890{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = *G<u32>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x10);
    r6 = r0;
    r9 = r1;
    r4 = 0;
    r10 = r0 + ((r1 + (r1 << 3)) << 3);
    r11 = (r0 + ((r1 + (r1 << 3)) << 3)) + 8;
    r7 = t1;
    r0 = r1 + (r1 << 3);
    if ((s32)t1 > (s32)0) {
    L_3d6558:
        t2 = *G<u8>(r6 + 5);
        r0 = t2;
        if (t2 == 0) goto L_3d6570;
        r0 = 0xb;
    L_3d6568:
        return r0;
    L_3d6570:
        t3 = (u32)sub_27AE5C(r11, r4);
        t4 = (u32)sub_27A91C(t3);
        t5 = (u32)sub_27AE38(t3);
        t6 = *G<u32>(t4 + 0xc);
        r1 = 0;
        r0 = t6;
        r14 = 0;
        r8 = t5;
        r2 = 0;
        r5 = t4;
        r3 = 0;
        if ((t6 & 1) == 0) {
            t7 = (u32)sub_27AE2C(r8);
            r0 = t7;
            r14 = 0;
            if (t7 != 0) {
                t8 = (u32)sub_277988(r9, r8, 1, 0, f0, f1);
                t9 = (u32)sub_27A948(r8);
                t10 = (u32)sub_27AF1C(r9, 0, 0, 0, 0.0f, 0.0f);
                t11 = (u32)sub_27A7C4(r10 + 8, r9, t10, 0, 0.0f, 0.0f);
                r2 = 0;
                r1 = 0;
                r0 = t11;
                r3 = 0;
                r14 = 0;
                r5 = 0;
                r8 = r10 + 8;
                if (t11 != 0) goto L_3d6568;
                goto L_3d6890;
            }
        }
        t12 = *G<u32>(r5 + 0xc);
        r0 = t12;
        if ((t12 & 1) != 0) {
            t13 = (u32)sub_27AE2C(r8);
            r0 = t13;
            r14 = 0;
            if (t13 != 0) {
                t14 = *G<u32>(r5 + 0xc);
                r0 = t14;
                if ((t14 & 1) == 0) goto L_3d6890;
                t15 = (u32)sub_27AE2C(r8);
                r0 = t15;
                r14 = 0;
                if (t15 == 0) goto L_3d6890;
                t16 = (u32)sub_27ACEC(r8);
                *G<u32>(fr + 0x10) = t16;
                t17 = (u32)sub_27A72C(r5);
                *G<u32>(fr + 8) = t17;
                t18 = (u32)sub_41CCE8(fr + 8, fr + 0x10);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 == 0) {
                    t19 = *G<u32>(r5);
                    t20 = *G<u32>(r5 + 4);
                    t21 = *G<u32>(r8 + 0x14);
                    t22 = *G<u32>(r8 + 0x18);
                    r1 = t19 ^ t21;
                    r2 = t20;
                    r3 = t21;
                    r0 = (t22 ^ t20) | (t19 ^ t21);
                    if (((t22 ^ t20) | (t19 ^ t21)) == 0) goto L_3d6890;
                }
            }
            t23 = (u32)sub_27AE2C(r8);
            r0 = t23;
            r14 = 0;
            if (t23 != 0) {
                t24 = (u32)sub_277988(r9, r8, 1, 0, f0, f1);
                r2 = 0;
                r1 = 0;
                r0 = t24;
                r3 = 0;
                r14 = 0;
            }
            t25 = (u32)sub_27A72C(r5);
            *G<u32>(fr + 0x90) = t25;
            t26 = (u32)sub_3DC074(fr + 0x7c, 9, fr + 0x90);
            t27 = (u32)sub_27A72C(r5);
            *G<u32>(fr + 0x90) = t27;
            t28 = (u32)sub_3DC570(fr + 0xac, 9, fr + 0x90, 0);
            t29 = (u32)sub_278030(r8);
            t30 = (u32)sub_27A700(fr + 0x10);
            t31 = (u32)sub_27A658(r8, fr + 0x10);
            t32 = (u32)sub_27A640(r8, 1);
            t33 = (u32)sub_3DDAB4(r8, fr + 0xac, 0, 0, 0.0f, 0.0f);
            t34 = (u32)sub_27A630(r8, fr + 0x7c, 0, 0, 0.0f, 0.0f);
            t35 = (u32)sub_27A610(r8, 1, 0, 0, 0.0f, 0.0f);
            t36 = *G<u32>(r5);
            t37 = *G<u32>(r5 + 4);
            *G<u32>(r8 + 0x14) = t36;
            *G<u32>(r8 + 0x18) = t37;
            t38 = *G<u32>(r5);
            t39 = *G<u32>(r5 + 4);
            *G<u32>(r8 + 0x1c) = t38;
            *G<u32>(r8 + 0x20) = t39;
            t40 = (u32)sub_27A72C(r5);
            *G<u32>(fr + 0x68) = t40;
            *G<u32>(fr + 0) = fr + 0x68;
            *G<u32>(fr + 4) = 1;
            t41 = (u32)sub_27A4C0(fr + 0x10, 0x2c, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t42 = (u32)sub_27A398(0, fr + 0x10, 0, 0, 0.0f, 0.0f);
            *G<u32>(r8 + 0x40) = t42;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x1c) = r10 + 8;
            t44 = (u32)sub_27AF1C(r9, 0, 0, 0, 0.0f, 0.0f);
            t45 = *G<u32>(fr + 0x1c);
            t47 = (u32)sub_27A7C4(t45, r9, t44, *G<u32>(fr + 0x10), 0.0f, 0.0f);
            r0 = t47;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = 1;
            if (t47 != 0) goto L_3d6568;
            if (r9 == 0) {
                t48 = (u32)sub_3DDA20(fr + 0x50, r8, 1, r3, f0, f1, 0, 0, f2, f3);
                t49 = (u32)sub_27A38C();
                *G<u32>(fr + 0) = r5;
                t50 = (u32)sub_27A338(fr + 0x10, t49, r9, fr + 0x50, 0.0f, 0.0f, *G<u32>(fr + 0));
                t51 = (u32)sub_27A2DC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
                r2 = 0;
                r1 = 0;
                r0 = t51;
                r3 = 0;
                r14 = 0;
                if (t51 == 0) {
                    t52 = *G<u32>(fr + 0x28);
                    *G<u32>(fr + 0) = *G<u32>(fr + 0x24);
                    t54 = (u32)sub_27A38C();
                    t55 = *G<u32>(fr + 0);
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = t55;
                    *G<u32>(fr + 8) = t52;
                    t56 = (u32)sub_27A288(fr + 0xac, t54, 0, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t57 = (u32)sub_27A204(fr + 0xac, 0, 0, 0, 0.0f, 0.0f);
                    r0 = fr + 0xac;
                    r5 = t52;
                    r14 = 0;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                }
                t58 = (u32)sub_27A1B0(fr + 0x10, 0, 0, r3, f0, f1);
                r0 = t58;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    L_3d6890:
        cnd_3d6890 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_3d6890) goto L_3d6558;
    }
    return 0;
}

// 0x3d68a8: machine-generated draft
// not decompiled yet: sub_27A764, sub_27A9F0, sub_27AE5C, sub_3D652C, sub_3D69E0, sub_3D808C, sub_3D86EC
GFUNC(0x3d68a8, u32, sub_3D68A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3d698c{};
    t1 = *G<u32>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x3c);
    r5 = r0;
    r8 = r1;
    r9 = r0 + ((r1 + (r1 << 3)) << 3);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_3D69E0(r5, r1, 0, 0, f0, f1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) goto L_3d6948;
        t3 = *G<u32>(r9 + 0x10);
        r6 = t3;
        r7 = 0;
        r10 = r9 + 8;
        r11 = 0;
        r4 = 0;
        if ((s32)t3 <= (s32)0) goto L_3d69b8;
    L_3d68f4:
        t4 = *G<u8>(r5 + 5);
        r0 = t4;
        if (t4 == 0) goto L_3d694c;
        t5 = (u32)sub_27A764(r5, r8, 0, 0, f0, f1);
        t6 = *G<u32>(r9 + 0x3c);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
        r4 = t5;
        r11 = 0xb;
        if (t6 != 0) {
            t7 = (u32)sub_27A764(r5, r8, 1, 0, f0, f1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t7;
            r14 = 0;
            r4 = ((r4 == 0) ? t7 : r4);
        }
        r0 = r11;
    L_3d6948:
        return r0;
    L_3d694c:
        t8 = (u32)sub_27AE5C(r10, r4);
        t9 = (u32)sub_3D808C(r8, t8, 0, 0, f0, f1);
        r1 = 0;
        r0 = t9;
        r14 = 0;
        r11 = t8;
        r3 = 0;
        r2 = 0;
        if (t9 != 0) {
            t10 = (u32)sub_3D86EC(r8, r11, 0, 0, f0, f1);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = 1;
        }
        cnd_3d698c = (s32)r6 > (s32)(r4 + 1);
        r4 = r4 + 1;
        if (cnd_3d698c) goto L_3d68f4;
        if (r7 == 0) goto L_3d69c0;
        t11 = (u32)sub_27A9F0(r5, r8, 0, 0, f0, f1);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = t11;
        if (t11 == 0) goto L_3d69c0;
    L_3d69b8:
        r0 = r11;
        if (r11 != 0) goto L_3d6948;
    L_3d69c0:
        t12 = (u32)sub_3D652C(r5, r8, 0, 0, f0, f1);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) goto L_3d6948;
    }
    return 0;
}

// 0x3d69e0: machine-generated draft
// not decompiled yet: sub_27A184, sub_27A72C, sub_27A91C, sub_27A9F0, sub_27ACEC, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_41CCE8
GFUNC(0x3d69e0, u32, sub_3D69E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t27{}, t28{}, t29{}, t30{};
    bool cnd_3d6b60{}, cnd_3d6b6c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x10);
    r7 = r0;
    r9 = 0;
    r11 = r1;
    r5 = 0;
    r10 = (r0 + ((r1 + (r1 << 3)) << 3)) + 8;
    r6 = t1;
    r0 = r0 + ((r1 + (r1 << 3)) << 3);
    if ((s32)t1 > (s32)0) {
    L_3d6a10:
        t2 = *G<u8>(r7 + 5);
        r0 = t2;
        if (t2 == 0) goto L_3d6a28;
        r0 = 0xb;
    L_3d6a20:
        return r0;
    L_3d6a28:
        t3 = (u32)sub_27AE5C(r10, r5);
        t4 = (u32)sub_27A91C(t3);
        t5 = (u32)sub_27AE38(t3);
        t6 = *G<u32>(t4 + 0xc);
        r1 = 0;
        r0 = t6;
        r14 = 0;
        r4 = t5;
        r2 = 0;
        r8 = t4;
        r3 = 0;
        if ((t6 & 1) != 0) {
            t7 = (u32)sub_27AE2C(r4);
            r0 = t7;
            r14 = 0;
            if (t7 != 0) {
                t8 = (u32)sub_27ACEC(r4);
                *G<u32>(fr + 8) = t8;
                t9 = (u32)sub_27A72C(r8);
                *G<u32>(fr + 4) = t9;
                t10 = (u32)sub_41CCE8(fr + 4, fr + 8);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 != 0) goto L_3d6ac0;
            }
            t11 = *G<u32>(r8 + 0xc);
            r0 = t11;
            if ((t11 & 1) == 0) goto L_3d6b6c;
            t12 = (u32)sub_27AE2C(r4);
            r0 = t12;
            r14 = 0;
            if (t12 != 0) goto L_3d6b6c;
        L_3d6ac0:
            r4 = 0;
            if ((s32)r6 > (s32)0) {
            L_3d6acc:
                if (r4 != r5) {
                    t13 = (u32)sub_27AE5C(r10, r4);
                    *G<u32>(fr + 0) = t13;
                    t14 = (u32)sub_27A91C(t13);
                    *G<u32>(fr + 0xc) = t14;
                    t16 = (u32)sub_27AE38(*G<u32>(fr + 0));
                    *G<u32>(fr + 0) = t16;
                    t17 = (u32)sub_27AE2C(t16);
                    r1 = 0;
                    r0 = t17;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                    if (t17 != 0) {
                        t19 = (u32)sub_27ACEC(*G<u32>(fr + 0));
                        *G<u32>(fr + 0x14) = t19;
                        t20 = (u32)sub_27A72C(r8);
                        *G<u32>(fr + 0x10) = t20;
                        t21 = (u32)sub_27A184(fr + 0x10, fr + 0x14);
                        r0 = t21;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t21 != 0) {
                            t22 = *G<u32>(fr + 0xc);
                            t23 = *G<u32>(r8);
                            t24 = *G<u32>(r8 + 4);
                            t25 = *G<u32>(r8 + 8);
                            t26 = *G<u32>(r8 + 0xc);
                            t27 = *G<float>(t22);
                            t28 = *G<float>(t22 + 4);
                            t29 = *G<float>(t22 + 8);
                            t30 = *G<float>(t22 + 0xc);
                            *G<u32>(t22) = t23;
                            *G<u32>(t22 + 4) = t24;
                            *G<u32>(t22 + 8) = t25;
                            *G<u32>(t22 + 0xc) = t26;
                            *G<float>(r8) = t27;
                            *G<float>(r8 + 4) = t28;
                            *G<float>(r8 + 8) = t29;
                            *G<float>(r8 + 0xc) = t30;
                            r0 = t22;
                            r1 = t23;
                            r2 = t24;
                            r3 = t25;
                            r12 = t26;
                            r9 = 1;
                            r5 = r5 - 1;
                            f0 = t27;
                            f1 = t28;
                            f2 = t29;
                            f3 = t30;
                            goto L_3d6b6c;
                        }
                    }
                }
                cnd_3d6b60 = (s32)(r4 + 1) < (s32)r6;
                r4 = r4 + 1;
                if (cnd_3d6b60) goto L_3d6acc;
            }
        }
    L_3d6b6c:
        cnd_3d6b6c = (s32)r6 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_3d6b6c) goto L_3d6a10;
        if (r9 != 0) {
            t31 = (u32)sub_27A9F0(r7, r11, 0, 0, f0, f1);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 != 0) goto L_3d6a20;
        }
    }
    return 0;
}

// 0x3d6ba4: machine-generated draft
// not decompiled yet: sub_27A0DC, sub_27A11C, sub_27A138, sub_27A154, sub_27A16C, sub_27A610, sub_27A91C, sub_27AE38, sub_3DD984, sub_41C6A0, sub_41C6B4
GFUNC(0x3d6ba4, u32, sub_3D6BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_3d6c60{};
    t3 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
    t4 = *G<u32>(r1);
    t5 = *G<u32>(r1 + 4);
    *G<u32>(t3 + 0x14) = t4;
    *G<u32>(t3 + 0x18) = t5;
    *G<u32>(t3 + 0x24) = *G<u32>(r1 + 8);
    t8 = (u32)sub_27A16C(t3, *G<u8>(r1 + 0xd));
    t9 = (u32)sub_27A610(t3, r2, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_27A154(t3, *G<u8>(r1 + 0x20));
    t13 = (u32)sub_27A138(t3, *G<u8>(r1 + 0xe));
    t15 = (u32)sub_27A11C(t3, *G<u8>(r1 + 0xc));
    r6 = r1;
    r7 = r0;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t3;
    r0 = t15;
    r1 = 0;
L_3d6c18:
    t16 = (u32)sub_41C6A0(r6, r4 & 0xff);
    r5 = r4 & 0xff;
    r1 = r4 & 0xff;
    r0 = t16;
    r2 = 0;
    r14 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_41C6B4(r6, r1);
        t18 = (u32)sub_27A0DC(r8, r5, t17);
        r0 = t18;
        r14 = 0;
        r2 = t17;
        r1 = r5;
        r3 = 0;
    } else {
        t19 = (u32)sub_3DD984(r8, r1);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3d6c60 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_3d6c60) goto L_3d6c18;
    t20 = (u32)sub_27A91C(r7);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t20 != 0) {
        t23 = vcall(r7, 1, *G<u32>(*G<u32>(r7) + 4), r2, r3);
        t24 = *G<u32>(t23 + 0x14);
        t25 = *G<u32>(t23 + 0x18);
        *G<u32>(r0) = t24;
        *G<u32>(r0 + 4) = t25;
        r4 = r0;
        r1 = t24;
        r2 = t25;
        r3 = 0;
        r14 = 0;
        r0 = t23 + 0x14;
    }
    t26 = (u32)sub_27AE38(r7);
    *G<u32>(t26 + 0x50) = *G<u32>(r6 + 0x24);
    *G<u32>(t26 + 0x54) = *G<u32>(r6 + 0x28);
    *G<u32>(t26 + 0x58) = *G<u32>(r6 + 0x2c);
    *G<u32>(t26 + 0x5c) = *G<u32>(r6 + 0x30);
    *G<u16>(t26 + 0x60) = *G<u16>(r6 + 0x34);
    *G<u32>(t26 + 0x62) = *G<u32>(r6 + 0x36);
    *G<u32>(t26 + 0x66) = *G<u32>(r6 + 0x3a);
    *G<u32>(t26 + 0x6a) = *G<u32>(r6 + 0x3e);
    *G<u32>(t26 + 0x6e) = *G<u32>(r6 + 0x42);
    *G<u16>(t26 + 0x72) = *G<u16>(r6 + 0x46);
    *G<u32>(t26 + 0x74) = *G<u32>(r6 + 0x48);
    *G<u32>(t26 + 0x78) = *G<u32>(r6 + 0x4c);
    *G<u32>(t26 + 0x7c) = *G<u32>(r6 + 0x50);
    *G<u32>(t26 + 0x80) = *G<u32>(r6 + 0x54);
    *G<u16>(t26 + 0x84) = *G<u16>(r6 + 0x58);
    *G<u32>(t26 + 0x86) = *G<u32>(r6 + 0x5a);
    *G<u32>(t26 + 0x8a) = *G<u32>(r6 + 0x5e);
    *G<u32>(t26 + 0x8e) = *G<u32>(r6 + 0x62);
    *G<u32>(t26 + 0x92) = *G<u32>(r6 + 0x66);
    *G<u16>(t26 + 0x96) = *G<u16>(r6 + 0x6a);
    return t26 + 0x86;
}

// 0x3d6d58: machine-generated draft
// not decompiled yet: sub_27AE1C, sub_27B1D4, sub_3DA1C4
GFUNC(0x3d6d58, u32, sub_3D6D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3d6db8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27AE1C(fr + 0);
        t3 = *G<u32>(r5 + 0xa8);
        t4 = *G<u32>(r5 + 0xac);
        r4 = r5 + 0x98;
        r6 = 0;
        r0 = t4 - t3;
        r1 = t4;
        r2 = 0;
        r14 = 0;
        if (0 < (u32)((s32)(t4 - t3) >> 3)) {
            *G<u32>(r4 + 0x14) = r1 - ((u32)((s32)r0 >> 3) << 3);
            t5 = (u32)sub_27B1D4(r4, 0, 0, r3, f0, f1);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0xa4) = 0;
        t6 = (u32)sub_27B1D4(r5 + 0x98, 0, 0, r3, f0, f1);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_3d6db8:
        t7 = (u32)sub_3DA1C4((r5 + (((r4 & 0xff) + ((r4 & 0xff) << 3)) << 3)) + 8, 0, 0, r3, f0, f1);
        cnd_3d6db8 = (s32)(r4 + 1) < (s32)2;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3d6db8) goto L_3d6db8;
        *G<u8>(r5 + 4) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x3d6de8: machine-generated draft
// not decompiled yet: sub_31F1A0

// 0x3d6e44: machine-generated draft
// not decompiled yet: sub_27B964, sub_322B24

// 0x3d6ee0: machine-generated draft
// not decompiled yet: sub_278030, sub_279F50, sub_3DD8DC, sub_3DD948
GFUNC(0x3d6ee0, u32, sub_3D6EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t6{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(r0) = r1;
    *G<u8>(r0 + 4) = r2;
    t1 = (u32)sub_279F50(fr + 4, 0, r2, 0, f0, f1);
    t6 = vcall(*G<u32>(*G<u32>(r0)), 0, 0x28, 4);
    if (t6 != 0) { t7 = (u32)sub_3DD948(t6); }
    *G<u32>(r0 + 8) = t6;
    *G<u32>(fr + 0) = 0x3e8;
    t9 = (u32)sub_3DD8DC(t6, *G<u32>(r0), r2, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t10 = (u32)sub_278030(r0 + 0x10);
    return t10;
}

// 0x3d6f5c: machine-generated draft
// not decompiled yet: sub_100794, sub_276D30, sub_276DFC, sub_279DEC, sub_279DFC, sub_279E44, sub_279E9C, sub_27A630, sub_27AD40, sub_316FE0, sub_3DCCA4, sub_41CB1C

// 0x3d70b0: machine-generated draft
// not decompiled yet: sub_276DFC, sub_279CCC, sub_279D20, sub_279D98, sub_279DEC, sub_279DFC, sub_279E9C, sub_279F50, sub_2FF2E4, sub_316FE0, sub_3DCFF4, sub_3DD8DC, sub_3DD948, sub_3DDAB4

// 0x3d7200: machine-generated draft
// not decompiled yet: sub_278030
GFUNC(0x3d7200, u32, sub_3D7200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 2;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)sub_278030(r0 + 0x10);
    return r0;
}

// 0x3d7230: machine-generated draft
// not decompiled yet: sub_278030, sub_279D20
GFUNC(0x3d7230, u32, sub_3D7230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t2{}, t3{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xc);
        r5 = t2;
        r7 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_279D20(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t7 = vcall(*G<u32>(r6), 1, r5);
            t19 = xr.s3;
            t18 = xr.s2;
            t17 = xr.s1;
            t16 = xr.s0;
            *G<u32>(r4 + 0xc) = r7;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t16;
            f1 = t17;
            f2 = t18;
            f3 = t19;
        }
        t8 = *G<u32>(r4 + 8);
        if (t8 != 0) { t9 = *G<u32>(r4); }
        r5 = t8;
        r6 = ((t8 != 0) ? t9 : r6);
        if (t8 != 0) {
            t10 = (u32)sub_279D20(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t14 = vcall(*G<u32>(r6), 1, r5);
            *G<u32>(r4 + 8) = r7;
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = (u32)sub_278030(r4 + 0x10);
        *G<u8>(r4 + 4) = 2;
        *G<u32>(r4) = r7;
        r0 = r4;
        r1 = 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3d72c0: machine-generated draft
GFUNC(0x3d72c0, u32, sub_3D72C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r0 + ((r1 + (r1 << 3)) << 1)) + 8;
}

// 0x3d72d0: machine-generated draft
// not decompiled yet: sub_3D926C
GFUNC(0x3d72d0, u32, sub_3D72D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t31{}, t32{}, t33{}, t36{}, t40{}, t41{}, t43{}, t44{}, t45{}, t49{}, t5{}, t50{}, t9{};
    t1 = *G<u8>(0x59e9d8);
    r7 = 0x59e9d8;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x5b1d3c);
        t5 = vcallx(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), r2, r3, f0);
        t9 = vcall(*G<u32>(0x5b1d44), 3);
        t13 = vcall(*G<u32>(0x5b1d4c), 3);
        t14 = *G<u32>(0x5b1d4c);
        r8 = 0x5b1d3c;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0x5b1d44;
        r5 = 0x5b1d4c;
        r4 = t14;
        r6 = 0;
        if (t14 != 0) {
            *G<u32>(r5) = r6;
            t15 = *G<u32>(0x5b1d50);
            t18 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t22 = vcall(*G<u32>(t15), 1, r4);
            r0 = t22;
            r5 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u32>(r9);
        r4 = t23;
        if (t23 != 0) {
            *G<u32>(r9) = r6;
            t24 = *G<u32>(0x5b1d48);
            t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t31 = vcall(*G<u32>(t24), 1, r4);
            r0 = t31;
            r5 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t32 = *G<u32>(r8);
        r4 = t32;
        if (t32 != 0) {
            *G<u32>(r8) = r6;
            t33 = *G<u32>(0x5b1d40);
            t36 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t40 = vcall(*G<u32>(t33), 1, r4);
            r0 = t40;
            r5 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t41 = *G<u32>(0x5b1d34);
        r0 = 0x5b1d34;
        r4 = t41;
        if (t41 != 0) {
            *G<u32>(r0) = r6;
            t43 = *G<u32>(*G<u32>(r4));
            t44 = *G<u32>(0x5b1d38);
            t45 = vcall(r4, 0, t43, r2, r3);
            t49 = vcall(*G<u32>(t44), 1, r4);
            r1 = 0;
            r0 = t49;
            r5 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t50 = (u32)sub_3D926C();
        *G<u8>(r7) = r6;
        r0 = t50;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3d744c: machine-generated draft
GFUNC(0x3d744c, u32, sub_3D744C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3d7450: machine-generated draft
GFUNC(0x3d7450, u32, sub_3D7450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3d7454: machine-generated draft
GFUNC(0x3d7454, u32, sub_3D7454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = 0xffffffff;
    return r0;
}

// 0x3d7460: machine-generated draft
GFUNC(0x3d7460, u32, sub_3D7460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3d7464: machine-generated draft
GFUNC(0x3d7464, u32, sub_3D7464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = 0xffffffff;
    return r0;
}

// 0x3d7470: machine-generated draft
// not decompiled yet: sub_279BE8, sub_279C5C, sub_27A398, sub_3DD9C8, sub_41C798, sub_41C8E0
GFUNC(0x3d7470, u32, sub_3D7470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3d7528{}, cnd_3d75e8{};
    const Frame fr(240);   // 240 bytes of locals
    t2 = (u32)sub_279C5C(r0 + 8, 1, *G<u32>(r0 + 0x18));
    *G<u32>(r0 + 0x18) = t2;
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 < (s32)0) {
        return sub_279BE8(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t3 = *G<u32>(r5 + 0xc);
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_41C798(t3 + ((r0 + (r0 << 3)) << 2), fr + 0x18, 0x2c, *G<u8>(r5 + 4), f0, f1, *G<u32>(fr + 0));
    t7 = (u32)sub_27A398(*G<u8>(r5 + 4), fr + 0x18, fr + 0x14, 0, 0.0f, 0.0f);
    t8 = xr.r1;
    t9 = *G<u8>(fr + 0x14);
    r1 = t8;
    r7 = 0;
    r4 = t3 + ((r0 + (r0 << 3)) << 2);
    r8 = 0x2c;
    r3 = 0;
    r2 = t9;
    r14 = 0;
    r6 = t7;
    r9 = 1;
    r0 = t7;
    if (t9 != 0) {
        t10 = *G<u32>(r4 + 0x20);
        r0 = (t10 ^ r6) | r1;
        if (((t10 ^ r6) | r1) == 0) goto L_3d7678;
        r2 = fr + 0x70;
        r3 = 4;
        r12 = r4 + 8;
        r0 = 0;
    L_3d751c:
        t11 = (u32)(s32)*G<s8>(r12 + r0);
        r1 = t11;
        if (t11 != 0) {
            *G<u16>(r2 + (r0 << 1)) = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
            cnd_3d7528 = (s32)(r0 + 1) < (s32)r3;
            r10 = r2 + (r0 << 1);
            r1 = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
            r0 = r0 + 1;
            if (cnd_3d7528) goto L_3d751c;
        }
        *G<u16>(r2 + (r0 << 1)) = r7;
        t12 = (u32)sub_3DD9C8(r2, 0, r2, r3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t12 == 1) {
            *G<u32>(fr + 0) = 2;
            *G<u32>(fr + 4) = r7;
            t14 = (u32)sub_41C8E0(r4, fr + 0x70, r8, *G<u8>(r5 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t16 = (u32)sub_27A398(*G<u8>(r5 + 4), fr + 0x70, fr + 8, 0, 0.0f, 0.0f);
            t18 = *G<u8>(fr + 8);
            r0 = t16;
            r3 = 0;
            r2 = 0;
            r1 = t18;
            r14 = 0;
            if (t18 != 0) {
                t19 = *G<u32>(r4 + 0x1c);
                *G<u32>(r4 + 0x1c) = (t19 & 0xfffffff8) | 5;
                *G<u32>(r4 + 0x20) = r0;
                r1 = (t19 & 0xfffffff8) | 5;
                r4 = r4 + 0x1c;
                goto L_3d7674;
            }
        }
        t20 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = (t20 & 0xfffffff8) | 6;
        *G<u32>(r4 + 0x20) = r6;
        r0 = (t20 & 0xfffffff8) | 6;
        r4 = r4 + 0x1c;
    } else {
        r2 = fr + 0x70;
        r12 = 4;
        r3 = r4 + 8;
        r0 = 0;
    L_3d75dc:
        t21 = (u32)(s32)*G<s8>(r3 + r0);
        r1 = t21;
        if (t21 != 0) {
            *G<u16>(r2 + (r0 << 1)) = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
            cnd_3d75e8 = (s32)(r0 + 1) < (s32)r12;
            r6 = r2 + (r0 << 1);
            r1 = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
            r0 = r0 + 1;
            if (cnd_3d75e8) goto L_3d75dc;
        }
        *G<u16>(r2 + (r0 << 1)) = r7;
        t22 = (u32)sub_3DD9C8(r2, 0, r2, r3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t22 != 2) goto L_3d7680;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r9;
        t24 = (u32)sub_41C8E0(r4, fr + 0x70, r8, *G<u8>(r5 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t26 = (u32)sub_27A398(*G<u8>(r5 + 4), fr + 0x70, fr + 8, 0, 0.0f, 0.0f);
        t28 = *G<u8>(fr + 8);
        r3 = 0;
        r2 = 0;
        r1 = t28;
        r0 = t26;
        r14 = 0;
        if (t28 == 0) goto L_3d7680;
        t29 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = (t29 & 0xfffffff8) | 4;
        *G<u32>(r4 + 0x20) = r0;
        r1 = (t29 & 0xfffffff8) | 4;
        r4 = r4 + 0x1c;
    }
L_3d7674:
    *G<u8>(r5 + 0x14) = r9;
L_3d7678:
    return r0;
L_3d7680:
    t30 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = (t30 & 0xfffffff8) | 3;
    r0 = (t30 & 0xfffffff8) | 3;
    goto L_3d7674;
}

// 0x3d7660: machine-generated draft
GFUNC(0x3d7660, u32, sub_3D7660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r9{};
    *G<u32>(r4 + 0x1c) = (*G<u32>(r4 + 0x1c) & 0xfffffff8) | 4;
    *G<u32>(r4 + 0x20) = r0;
    *G<u8>(r5 + 0x14) = r9;
    return r0;
}

// 0x3d7694: machine-generated draft
// not decompiled yet: sub_3D7230
GFUNC(0x3d7694, u32, sub_3D7694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t7{};
    *G<u8>(r0 + 0x20) = 0;
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0);
    r4 = r0;
    r7 = 0;
    r5 = t1;
    r6 = t2;
    if (t1 != 0) {
        t3 = (u32)sub_3D7230(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = vcall(*G<u32>(r6), 1, r5);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x1c) = r7;
    return r0;
}

// 0x3d76d8: machine-generated draft
// not decompiled yet: sub_3D6EE0, sub_3D7200
GFUNC(0x3d76d8, u32, sub_3D76D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t5{}, t6{}, t7{}, t9{};
    t2 = *G<u32>(*G<u32>(r0));
    t5 = vcallx(t2, 0, 0x60, 4, *G<u32>(*G<u32>(t2)), f0, f1);
    if (t5 != 0) { t6 = (u32)sub_3D7200(t5); }
    *G<u32>(r0 + 0x1c) = t5;
    t7 = *G<u8>(r0 + 4);
    t9 = (u32)sub_3D6EE0(t5, *G<u32>(r0), t7, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x20) = 0;
    return t9;
}

// 0x3d7724: machine-generated draft
// not decompiled yet: sub_3D7230
GFUNC(0x3d7724, u32, sub_3D7724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t7{};
    *G<u8>(r0 + 0x20) = 0;
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0);
    r4 = r0;
    r7 = 0;
    r5 = t1;
    r6 = t2;
    if (t1 != 0) {
        t3 = (u32)sub_3D7230(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = vcall(*G<u32>(r6), 1, r5);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x1c) = r7;
    return r0;
}

// 0x3d7768: machine-generated draft
// not decompiled yet: sub_3D6EE0, sub_3D7200
GFUNC(0x3d7768, u32, sub_3D7768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t5{}, t6{}, t7{}, t9{};
    t2 = *G<u32>(*G<u32>(r0));
    t5 = vcallx(t2, 0, 0x60, 4, *G<u32>(*G<u32>(t2)), f0, f1);
    if (t5 != 0) { t6 = (u32)sub_3D7200(t5); }
    *G<u32>(r0 + 0x1c) = t5;
    t7 = *G<u8>(r0 + 4);
    t9 = (u32)sub_3D6EE0(t5, *G<u32>(r0), t7, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x20) = 0;
    return t9;
}

// 0x3d77b4: machine-generated draft
// not decompiled yet: sub_276D30, sub_278030, sub_279A80, sub_279AD4, sub_279B94, sub_279BE8, sub_279C5C, sub_279CCC, sub_27AD40, sub_3D6F5C, sub_3D70B0, sub_3DAECC, sub_3DAFD4, sub_41C0F8, sub_41C1A0
GFUNC(0x3d77b4, u32, sub_3D77B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3d78f0{};
    u32 fl_3d7974a{}, fl_3d7974b{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u8>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x1c);
    r4 = r0;
    r8 = 1;
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        t3 = (u32)sub_3D6F5C(r0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        if (t3 == 0) goto L_3d78a4;
        if (r0 != 1) goto L_3d7a30;
        t4 = *G<u32>(r4 + 0x1c);
        t5 = (u32)sub_3DAFD4(fr + 0);
        t7 = (u32)sub_3DAECC(fr + 0, *G<u8>(r4 + 4), t4 + 0x10, 0, f0, f1);
        r0 = t7;
        r6 = t4 + 0x10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_3d7a28;
        t8 = (u32)sub_41C1A0(r4, r6);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 5;
        if ((s32)t8 < (s32)0) goto L_3d7974;
        t9 = *G<u32>(r4 + 0xc);
        t10 = *G<u32>((t9 + ((r0 + (r0 << 3)) << 2)) + 0x1c);
        r1 = t9;
        r5 = t9 + ((r0 + (r0 << 3)) << 2);
        r0 = t10 & 7;
        if ((t10 & 7) == 2) goto L_3d78d4;
        goto L_3d7a28;
    }
    t11 = (u32)sub_3D70B0(r0);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_3d78c0;
    if (r0 != 1) goto L_3d7a30;
    t13 = (u32)sub_41C0F8(*G<u32>(r4 + 0x1c), 0, 0, 0, f0, f1);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_3d7a30;
    t14 = (u32)sub_279C5C(r4 + 8, 0, 0xffffffff);
    if ((s32)t14 >= (s32)0) { *G<u8>(r4 + 0x20) = r8; }
    r2 = 0;
    r1 = 0;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    if ((s32)t14 >= (s32)0) goto L_3d7a30;
    goto L_3d78c0;
L_3d78a4:
    t15 = (u32)sub_279C5C(r4 + 8, 0, 0xffffffff);
    if ((s32)t15 >= (s32)0) { *G<u8>(r4 + 0x20) = r9; }
    r2 = 0;
    r1 = 0;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    if ((s32)t15 >= (s32)0) goto L_3d7a30;
L_3d78c0:
    return sub_279BE8(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_3d78d4:
    r2 = fr + 0x70;
    r12 = 4;
    r3 = r5 + 8;
    r0 = 0;
L_3d78e4:
    t16 = (u32)(s32)*G<s8>(r3 + r0);
    r1 = t16;
    if (t16 != 0) {
        *G<u16>(r2 + (r0 << 1)) = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
        cnd_3d78f0 = (s32)(r0 + 1) < (s32)r12;
        r10 = r2 + (r0 << 1);
        r1 = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
        r0 = r0 + 1;
        if (cnd_3d78f0) goto L_3d78e4;
    }
    *G<u16>(r2 + (r0 << 1)) = r9;
    t17 = (u32)sub_278030(fr + 0x20);
    t18 = (u32)sub_276D30(fr + 0x20, fr + 0x70, 0, 0, f0, f1);
    t19 = (u32)sub_27AD40(fr + 0x20);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 1) goto L_3d7a28;
    t20 = (u32)sub_279B94(r6, fr + 0x20);
    t21 = (u32)sub_279AD4(r5 + 8, 4, fr + 0x20, 0, f0, f1);
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    goto L_3d7a14;
L_3d7974:
    t22 = (u32)sub_279C5C(r4 + 8, 0, 0xffffffff);
    fl_3d7974a = t22;
    fl_3d7974b = 0;
    r2 = 0;
    r1 = 0;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    if ((s32)t22 < (s32)0) goto L_3d7a28;
    t23 = *G<u32>(r4 + 0xc);
    t24 = (u32)sub_279CCC(r6, fr + 0x20);
    t25 = (u32)sub_279AD4((t23 + ((r0 + (r0 << 3)) << 2)) + 0x14, 8, fr + 0x20, 0, f0, f1);
    t26 = (u32)sub_279A80(r6, fr + 0x34);
    t27 = (u32)sub_279AD4((t23 + ((r0 + (r0 << 3)) << 2)) + 0xc, 8, fr + 0x34, 0, 0.0f, 0.0f);
    t28 = (u32)sub_279B94(r6, fr + 0x48);
    t29 = (u32)sub_279AD4((t23 + ((r0 + (r0 << 3)) << 2)) + 8, 4, fr + 0x48, 0, 0.0f, 0.0f);
    t30 = *G<u32>((t23 + ((r0 + (r0 << 3)) << 2)) + 0x1c);
    *G<u32>((t23 + ((r0 + (r0 << 3)) << 2)) + 0x1c) = ((t30 & 0xfffffff8) | 2) | 8;
    r1 = 0;
    r9 = 9;
    r5 = t23 + ((r0 + (r0 << 3)) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t30 & 0xfffffff8) | 2) | 8;
L_3d7a14:
    t31 = *G<u32>(fr + 8);
    t32 = *G<u32>(fr + 0xc);
    *G<u32>(r5) = t31;
    *G<u32>(r5 + 4) = t32;
    t33 = *G<u32>(fr + 0x10);
    *G<u32>(r5 + 0x20) = t33;
    *G<u8>(r4 + 0x14) = r8;
    r0 = t33;
    r1 = t32;
L_3d7a28:
    r0 = fr + 0;
L_3d7a30:
    return r0;
}

// 0x3d7a38: machine-generated draft
// not decompiled yet: sub_276D30, sub_278030, sub_279A80, sub_279AD4, sub_279B94, sub_279BE8, sub_279C5C, sub_279CCC, sub_27AD40, sub_3D6F5C, sub_3D70B0, sub_3DAECC, sub_3DAFD4, sub_41C0F8, sub_41C1A0
GFUNC(0x3d7a38, u32, sub_3D7A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3d7b74{};
    u32 fl_3d7bf8a{}, fl_3d7bf8b{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u8>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x1c);
    r4 = r0;
    r8 = 1;
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        t3 = (u32)sub_3D6F5C(r0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        if (t3 == 0) goto L_3d7b28;
        if (r0 != 1) goto L_3d7cb4;
        t4 = *G<u32>(r4 + 0x1c);
        t5 = (u32)sub_3DAFD4(fr + 0);
        t7 = (u32)sub_3DAECC(fr + 0, *G<u8>(r4 + 4), t4 + 0x10, 0, f0, f1);
        r0 = t7;
        r6 = t4 + 0x10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_3d7cac;
        t8 = (u32)sub_41C1A0(r4, r6);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 5;
        if ((s32)t8 < (s32)0) goto L_3d7bf8;
        t9 = *G<u32>(r4 + 0xc);
        t10 = *G<u32>((t9 + ((r0 + (r0 << 3)) << 2)) + 0x1c);
        r1 = t9;
        r5 = t9 + ((r0 + (r0 << 3)) << 2);
        r0 = t10 & 7;
        if ((t10 & 7) == 2) goto L_3d7b58;
        goto L_3d7cac;
    }
    t11 = (u32)sub_3D70B0(r0);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_3d7b44;
    if (r0 != 1) goto L_3d7cb4;
    t13 = (u32)sub_41C0F8(*G<u32>(r4 + 0x1c), 0, 0, 0, f0, f1);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) goto L_3d7cb4;
    t14 = (u32)sub_279C5C(r4 + 8, 0, 0xffffffff);
    if ((s32)t14 >= (s32)0) { *G<u8>(r4 + 0x20) = r8; }
    r2 = 0;
    r1 = 0;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    if ((s32)t14 >= (s32)0) goto L_3d7cb4;
    goto L_3d7b44;
L_3d7b28:
    t15 = (u32)sub_279C5C(r4 + 8, 0, 0xffffffff);
    if ((s32)t15 >= (s32)0) { *G<u8>(r4 + 0x20) = r9; }
    r2 = 0;
    r1 = 0;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    if ((s32)t15 >= (s32)0) goto L_3d7cb4;
L_3d7b44:
    return sub_279BE8(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_3d7b58:
    r2 = fr + 0x70;
    r12 = 4;
    r3 = r5 + 8;
    r0 = 0;
L_3d7b68:
    t16 = (u32)(s32)*G<s8>(r3 + r0);
    r1 = t16;
    if (t16 != 0) {
        *G<u16>(r2 + (r0 << 1)) = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
        cnd_3d7b74 = (s32)(r0 + 1) < (s32)r12;
        r10 = r2 + (r0 << 1);
        r1 = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
        r0 = r0 + 1;
        if (cnd_3d7b74) goto L_3d7b68;
    }
    *G<u16>(r2 + (r0 << 1)) = r9;
    t17 = (u32)sub_278030(fr + 0x20);
    t18 = (u32)sub_276D30(fr + 0x20, fr + 0x70, 0, 0, f0, f1);
    t19 = (u32)sub_27AD40(fr + 0x20);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 1) goto L_3d7cac;
    t20 = (u32)sub_279B94(r6, fr + 0x20);
    t21 = (u32)sub_279AD4(r5 + 8, 4, fr + 0x20, 0, f0, f1);
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    goto L_3d7c98;
L_3d7bf8:
    t22 = (u32)sub_279C5C(r4 + 8, 0, 0xffffffff);
    fl_3d7bf8a = t22;
    fl_3d7bf8b = 0;
    r2 = 0;
    r1 = 0;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    if ((s32)t22 < (s32)0) goto L_3d7cac;
    t23 = *G<u32>(r4 + 0xc);
    t24 = (u32)sub_279CCC(r6, fr + 0x20);
    t25 = (u32)sub_279AD4((t23 + ((r0 + (r0 << 3)) << 2)) + 0x14, 8, fr + 0x20, 0, f0, f1);
    t26 = (u32)sub_279A80(r6, fr + 0x34);
    t27 = (u32)sub_279AD4((t23 + ((r0 + (r0 << 3)) << 2)) + 0xc, 8, fr + 0x34, 0, 0.0f, 0.0f);
    t28 = (u32)sub_279B94(r6, fr + 0x48);
    t29 = (u32)sub_279AD4((t23 + ((r0 + (r0 << 3)) << 2)) + 8, 4, fr + 0x48, 0, 0.0f, 0.0f);
    t30 = *G<u32>((t23 + ((r0 + (r0 << 3)) << 2)) + 0x1c);
    *G<u32>((t23 + ((r0 + (r0 << 3)) << 2)) + 0x1c) = ((t30 & 0xfffffff8) | 2) & 0xfffffff7;
    r1 = 0;
    r9 = 9;
    r5 = t23 + ((r0 + (r0 << 3)) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t30 & 0xfffffff8) | 2) & 0xfffffff7;
L_3d7c98:
    t31 = *G<u32>(fr + 8);
    t32 = *G<u32>(fr + 0xc);
    *G<u32>(r5) = t31;
    *G<u32>(r5 + 4) = t32;
    t33 = *G<u32>(fr + 0x10);
    *G<u32>(r5 + 0x20) = t33;
    *G<u8>(r4 + 0x14) = r8;
    r0 = t33;
    r1 = t32;
L_3d7cac:
    r0 = fr + 0;
L_3d7cb4:
    return r0;
}

// 0x3d7cbc: machine-generated draft
// not decompiled yet: sub_277988, sub_278030, sub_27991C, sub_279930, sub_27993C, sub_2799DC, sub_279A34, sub_27A398, sub_27A4C0, sub_27A610, sub_27A640, sub_27A72C, sub_27A900, sub_27A91C, sub_27A948, sub_27AD40, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_31F33C, sub_3D8EA4, sub_3D8FEC, sub_3D912C, sub_3D9EB4, sub_3DBB90, sub_3DCEAC
GFUNC(0x3d7cbc, u32, sub_3D7CBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{}, t9{};
    bool cnd_3d7d70{}, cnd_3d7e3c{}, cnd_3d8024{}, cnd_3d8060{};
    const Frame fr(376);   // 376 bytes of locals
    t1 = (u32)sub_31F33C(fr + 8, 0xe2);
    r6 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5aeb90;
    r11 = 0x2c;
    r8 = 1;
    r4 = 0;
    r0 = t1;
    r1 = 0;
    goto L_3d7f84;
L_3d7cec:
    t2 = *G<u8>(r10);
    r0 = t2;
    if (t2 != 0) goto L_3d7fec;
    t3 = (u32)sub_27AE5C(r5, r4);
    t4 = (u32)sub_27AE38(t3);
    *G<u32>(fr + 0xec) = t4;
    t5 = (u32)sub_27A91C(t3);
    t6 = *G<u32>(t5 + 0xc);
    r1 = 0;
    r0 = t6;
    r14 = 0;
    r7 = t3;
    r2 = 0;
    r3 = 0;
    r9 = t5;
    if ((t6 & 1) != 0) {
        t7 = (u32)sub_27A72C(r9);
        *G<u32>(fr + 0x14c) = t7;
        *G<u32>(fr + 0) = fr + 0x14c;
        *G<u32>(fr + 4) = r8;
        t8 = (u32)sub_27A4C0(fr + 0xf0, r11, r6, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t9 = (u32)sub_27A398(r6, fr + 0xf0, fr + 0x148, 0, 0.0f, 0.0f);
        t10 = xr.r1;
        t11 = *G<u8>(fr + 0x148);
        r0 = t9;
        r1 = t10;
        r2 = t11;
        r14 = 0;
        r3 = 0;
        if (t11 != 0) {
            cnd_3d7d70 = (r0 | r1) != 0;
            r0 = r0 | r1;
            if (!(cnd_3d7d70)) {
                t12 = (u32)sub_278030(fr + 0xf0);
                t13 = (u32)sub_27A610(fr + 0xf0, 1, 0, 0, f0, f1);
                t14 = (u32)sub_27A72C(r9);
                *G<u32>(fr + 0) = t14;
                t15 = (u32)sub_279A34(fr + 0xf0, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t16 = (u32)sub_27A72C(r9);
                *G<u32>(fr + 0) = t16;
                t17 = (u32)sub_2799DC(fr + 0xf0, fr + 0, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t18 = (u32)sub_27A640(fr + 0xf0, 1);
                t19 = (u32)sub_3DBB90(r6, fr + 0xf0, 1, 0, 0.0f, 0.0f);
                t20 = (u32)sub_27A900(r9);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t22 = (u32)sub_27AE2C(*G<u32>(fr + 0xec));
    r0 = t22;
    r14 = 0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        t24 = (u32)sub_27993C(fr + 0xf0, r11, r6, *G<u32>(fr + 0xec), f0, f1, *G<u32>(fr + 0));
        t25 = (u32)sub_27A398(r6, fr + 0xf0, fr + 4, 0, 0.0f, 0.0f);
        t26 = xr.r1;
        t27 = *G<u8>(fr + 4);
        r0 = t25;
        r3 = 0;
        r1 = t26;
        r2 = t27;
        r14 = 0;
        if (t27 != 0) {
            cnd_3d7e3c = (r0 | r1) != 0;
            r0 = r0 | r1;
            if (!(cnd_3d7e3c)) {
                t29 = (u32)sub_277988(r6, *G<u32>(fr + 0xec), 1, 0, f0, f1);
                t31 = (u32)sub_27A948(*G<u32>(fr + 0xec));
                r1 = 0;
                r2 = 0;
                r0 = t31;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t32 = (u32)sub_27AE38(r7);
    *G<u32>(fr + 0) = t32;
    t33 = (u32)sub_27A91C(r7);
    t34 = *G<u32>(t33 + 0xc);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t33;
    if ((t34 & 1) != 0) {
        t36 = (u32)sub_27AE2C(*G<u32>(fr + 0));
        r0 = t36;
        r14 = 0;
        if (t36 != 0) {
            t37 = *G<u32>(r9 + 0xc);
            r0 = t37;
            if ((t37 & 1) == 0) goto L_3d7ec0;
            goto L_3d7f2c;
        }
        t38 = (u32)sub_3D8EA4(r6, r7, 0, 0, f0, f1);
        r1 = 0;
        r0 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3d7f2c;
    }
L_3d7ec0:
    t40 = (u32)sub_27AE2C(*G<u32>(fr + 0));
    r0 = t40;
    r14 = 0;
    if (t40 != 0) {
        *G<u32>(fr + 0) = r6;
        t41 = (u32)sub_27AE38(r7);
        t42 = (u32)sub_27AD40(t41);
        r9 = r7;
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t42 != 1) {
            if (r0 == 2) goto L_3d7f20;
            goto L_3d7f2c;
        }
        t44 = (u32)sub_3D912C(*G<u32>(fr + 0), r9, 0, 0, f0, f1);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3d7f2c;
    L_3d7f20:
        t46 = (u32)sub_3D8FEC(*G<u32>(fr + 0), r9, 0, 0, f0, f1);
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3d7f2c:
    t47 = (u32)sub_27AE38(r7);
    t48 = (u32)sub_27AE2C(t47);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t47;
    if (t48 != 0) {
        t49 = (u32)sub_3DCEAC(r7);
        t50 = (fr + 8) + (u32)((s32)((t49 - 0x64) + ((u32)((s32)(t49 - 0x64) >> 0x1f) >> 0x1d)) >> 3);
        t51 = (fr + 8) + (u32)((s32)((t49 - 0x64) + ((u32)((s32)(t49 - 0x64) >> 0x1f) >> 0x1d)) >> 3);
        t52 = *G<u8>(t50);
        t53 = (t49 - 0x64) - (((t49 - 0x64) + ((u32)((s32)(t49 - 0x64) >> 0x1f) >> 0x1d)) & 0xfffffff8);
        *G<u8>(t51) = t52 | lslr(r8, t53);
        r0 = t52 | lslr(r8, t53);
        r1 = t51;
        r2 = t52;
        r3 = ((t49 - 0x64) + ((u32)((s32)(t49 - 0x64) >> 0x1f) >> 0x1d)) & 0xfffffff8;
        r12 = t50;
        r14 = 0;
    }
    r4 = r4 + 1;
L_3d7f84:
    t54 = *G<u32>(r5 + 8);
    r0 = t54;
    if ((s32)t54 > (s32)r4) goto L_3d7cec;
    r12 = 0x383;
    r4 = 0;
    r9 = 0;
    r7 = 0;
    r6 = fr + 8;
L_3d7fa4:
    t55 = *G<u8>(r6 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
    t56 = (t55 & lslr(r8, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) != 0;
    t57 = (t55 & lslr(r8, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
    r0 = t55;
    r1 = r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    r4 = ((t56 != 0) ? (r4 + 1) : r4);
    if (t57 != 0) goto L_3d7ff4;
L_3d7fc4:
    if ((s32)r4 < (s32)r12) goto L_3d7fa4;
    t58 = (u32)sub_279930(fr + 0);
    t59 = (u32)sub_27991C(fr + 0, r9);
    t60 = (u32)sub_3D9EB4(r5, fr + 0);
    r0 = t60;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_3d7fec:
    return r0;
L_3d7ff4:
    r1 = r4 + 1;
    r0 = 1;
    if ((s32)(r4 + 1) < (s32)r12) {
    L_3d8004:
        t61 = *G<u8>(r6 + (u32)((s32)((r4 + r0) + ((u32)((s32)(r4 + r0) >> 0x1f) >> 0x1d)) >> 3));
        t62 = (r4 + r0) - (((r4 + r0) + ((u32)((s32)(r4 + r0) >> 0x1f) >> 0x1d)) & 0xfffffff8);
        r1 = t62;
        r2 = ((r4 + r0) + ((u32)((s32)(r4 + r0) >> 0x1f) >> 0x1d)) & 0xfffffff8;
        r3 = t61;
        if ((t61 & lslr(r8, t62)) == 0) {
            cnd_3d8024 = (s32)(r4 + (r0 + 1)) < (s32)r12;
            r1 = r4 + (r0 + 1);
            r0 = r0 + 1;
            if (cnd_3d8024) goto L_3d8004;
        }
    }
    r10 = r4 + r0;
    r1 = 0;
    if ((r4 + r0) == r12) {
    L_3d8044:
        t63 = *G<u8>(r6 + (u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) >> 3));
        t64 = (t63 & lslr(r8, (r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) != 0;
        r2 = t63;
        r3 = r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8);
        if (t64 == 0) {
            cnd_3d8060 = (s32)(r1 + 1) < (s32)r12;
            r1 = r1 + 1;
            if (cnd_3d8060) goto L_3d8044;
        }
    }
    r9 = (((s32)(r0 + r1) > (s32)r7) ? r4 : r9);
    r7 = (((s32)(r0 + r1) > (s32)r7) ? (r0 + r1) : r7);
    r4 = r10;
    r0 = r0 + r1;
    goto L_3d7fc4;
}

// 0x3d808c: machine-generated draft
// not decompiled yet: sub_277988, sub_278030, sub_27993C, sub_2799DC, sub_279A34, sub_27A398, sub_27A4C0, sub_27A610, sub_27A640, sub_27A72C, sub_27A900, sub_27A91C, sub_27A948, sub_27AE2C, sub_27AE38, sub_3DBB90
GFUNC(0x3d808c, u32, sub_3D808C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3d811c{}, cnd_3d81e0{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = (u32)sub_27AE38(r1);
    t2 = (u32)sub_27A91C(r1);
    t3 = *G<u32>(t2 + 0xc);
    r6 = r2;
    r9 = r0;
    r7 = r3;
    r4 = 0;
    r1 = 0;
    r14 = 0;
    r10 = t1;
    r8 = t2;
    r11 = 0x2c;
    r5 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if ((t3 & 1) != 0) {
        t4 = (u32)sub_27A72C(r8);
        *G<u32>(fr + 0x64) = t4;
        *G<u32>(fr + 0) = fr + 0x64;
        *G<u32>(fr + 4) = 1;
        t5 = (u32)sub_27A4C0(fr + 8, r11, r9, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t6 = (u32)sub_27A398(r9, fr + 8, fr + 0x60, 0, 0.0f, 0.0f);
        t7 = xr.r1;
        t8 = *G<u8>(fr + 0x60);
        r0 = t6;
        r1 = t7;
        r2 = t8;
        r14 = 0;
        r3 = 0;
        if (t8 != 0) {
            cnd_3d811c = (r0 | r1) != 0;
            r0 = r0 | r1;
            if (!(cnd_3d811c)) {
                t9 = (u32)sub_278030(fr + 0);
                t10 = (u32)sub_27A610(fr + 0, 1, 0, 0, f0, f1);
                t11 = (u32)sub_27A72C(r8);
                *G<u32>(fr + 0x50) = t11;
                t12 = (u32)sub_279A34(fr + 0, fr + 0x50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t13 = (u32)sub_27A72C(r8);
                *G<u32>(fr + 0x50) = t13;
                t14 = (u32)sub_2799DC(fr + 0, fr + 0x50, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t15 = (u32)sub_27A640(fr + 0, 1);
                t16 = (u32)sub_3DBB90(r9, fr + 0, 1, 0, 0.0f, 0.0f);
                t17 = (u32)sub_27A900(r8);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = 1;
            }
        }
    }
    t18 = (u32)sub_27AE2C(r10);
    r0 = t18;
    r14 = 0;
    if (t18 != 0) {
        *G<u32>(fr + 0) = 0;
        t19 = (u32)sub_27993C(fr + 8, r11, r9, r10, f0, f1, *G<u32>(fr + 0));
        t20 = (u32)sub_27A398(r9, fr + 8, fr + 4, 0, 0.0f, 0.0f);
        t21 = xr.r1;
        t22 = *G<u8>(fr + 4);
        r0 = t20;
        r1 = t21;
        r3 = 0;
        r2 = t22;
        r14 = 0;
        if (t22 != 0) {
            cnd_3d81e0 = (r0 | r1) != 0;
            r0 = r0 | r1;
            if (!(cnd_3d81e0)) {
                t23 = (u32)sub_277988(r9, r10, 1, 0, f0, f1);
                t24 = (u32)sub_27A948(r10);
                r2 = 0;
                r1 = 0;
                r0 = t24;
                r3 = 0;
                r14 = 0;
                r4 = 1;
            }
        }
    }
    if (r6 != 0) { *G<u8>(r6) = r4; }
    if (r7 != 0) { *G<u8>(r7) = r5; }
    return r4 | r5;
}

// 0x3d8224: machine-generated draft
// not decompiled yet: sub_3D7CBC, sub_3D82A8, sub_3D858C, sub_3D87A8
GFUNC(0x3d8224, u32, sub_3D8224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u8>(0x5aeb90) = 0;
    r6 = r0;
    r4 = r2;
    r7 = 0x5aeb90;
    r5 = r3;
    r0 = 0;
    if ((r1 & r2) == 0) {
        if (r1 == 0) {
            t1 = (u32)sub_3D858C(r6, r3, 0, 0, f0, f1);
            r1 = 0;
            r0 = t1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r4 == 0) {
            t2 = (u32)sub_3D82A8(r6, r5, 0, 0, f0, f1);
            r1 = 0;
            r0 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t3 = *G<u32>(r5 + 0x34);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_3D7CBC(r6, r5, 0, 0, f0, f1);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = (u32)sub_3D87A8(r6, r5, 0, 0, f0, f1);
        t6 = *G<u8>(r7);
        r1 = 0;
        r0 = ((t6 != 0) ? 0xb : t6);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3d82a8: machine-generated draft
// not decompiled yet: sub_27988C, sub_2798A8, sub_27991C, sub_279930, sub_279F50, sub_27B964, sub_3D8C94, sub_3DB480, sub_3DBB9C
GFUNC(0x3d82a8, u32, sub_3D82A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t6{}, t7{}, t8{}, t9{};
    float t54{}, t55{};
    bool cnd_3d8338{}, cnd_3d835c{}, cnd_3d8430{}, cnd_3d8450{}, cnd_3d8488{}, cnd_3d84e0{}, cnd_3d8500{}, cnd_3d8510{}, cnd_3d852c{}, cnd_3d854c{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u8>(0x5aeb90);
    r7 = r0;
    r8 = r1;
    r9 = 0x5aeb90;
    r0 = t1;
    if (t1 != 0) goto L_3d8390;
    t2 = (u32)sub_279F50(fr + 0x38, 0, r7, 0, f0, f1);
    *G<u32>(fr + 0x24) = 0x20;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    t3 = (u32)sub_3DBB9C(fr + 0x20, r7, fr + 0x38, 0, 0.0f);
    t4 = *G<u32>(fr + 0x34);
    t5 = *G<u32>(fr + 0x30);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    r10 = 0;
    r6 = t5;
    r11 = ((t4 != t5) ? 0x1e : r11);
    if (t4 == t5) goto L_3d8520;
L_3d8320:
    t6 = *G<u8>(r9);
    r0 = t6;
    if (t6 == 0) goto L_3d8398;
    t7 = *G<u32>(fr + 0x30);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(fr + 0x34);
        cnd_3d8338 = 0 >= (u32)((s32)(t8 - r0) >> 2);
        r2 = t8;
        r1 = t8 - r0;
        r0 = 0;
        if (!(cnd_3d8338)) {
            t9 = *G<u32>(fr + 0x30);
            r1 = r2 - t9;
            r2 = t9;
        L_3d835c:
            cnd_3d835c = (r0 + 1) < (u32)((s32)r1 >> 2);
            r0 = r0 + 1;
            if (cnd_3d835c) goto L_3d835c;
        }
        t10 = *G<u32>(fr + 0x30);
        t11 = (u32)sub_27B964();
        t12 = *G<u32>(t11);
        t15 = vcall(t12, 1, t10, *G<u32>(*G<u32>(t12) + 4), r3);
        *G<u32>(fr + 0x34) = r10;
        *G<u32>(fr + 0x30) = r10;
        *G<u32>(fr + 0x28) = r10;
        r4 = t10;
        r0 = t15;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
L_3d8390:
    return r0;
L_3d8398:
    t16 = (u32)sub_279930(fr + 4);
    t17 = *G<u32>(r6);
    t18 = (u32)sub_27991C(fr + 4, t17 - 0x64);
    t19 = *G<u8>(r9);
    r0 = t19;
    r1 = t17 - 0x64;
    r14 = 0;
    r5 = fr + 4;
    if (t19 == 0) {
        *G<u32>(fr + 0xc) = 0x20;
        *G<u32>(fr + 0x10) = r10;
        *G<u32>(fr + 0x14) = r10;
        *G<u32>(fr + 0x18) = r10;
        *G<u32>(fr + 0x1c) = r10;
        *G<u32>(fr + 0) = r10;
        t20 = (u32)sub_2798A8(fr + 0x64, r11, r7, r5, f0, f1, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r10;
        t21 = (u32)sub_3DB480(fr + 8, r7, fr + 0x64, 6, 0.0f);
        t22 = *G<u32>(fr + 0x1c);
        t23 = *G<u32>(fr + 0x18);
        r1 = 0;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = t23;
        if (t22 == t23) goto L_3d84d4;
    L_3d8418:
        t24 = *G<u8>(r9);
        r0 = t24;
        if (t24 == 0) goto L_3d8488;
        t25 = *G<u32>(fr + 0x18);
        r0 = t25;
        if (t25 == 0) goto L_3d8510;
        t26 = *G<u32>(fr + 0x1c);
        if (0 < (u32)((s32)(t26 - r0) >> 2)) { t27 = *G<u32>(fr + 0x1c); }
        t28 = ((0 < (u32)((s32)(t26 - r0) >> 2)) ? (((0 < (u32)((s32)(t26 - r0) >> 2)) ? t27 : (t26 - r0)) - r0) : ((0 < (u32)((s32)(t26 - r0) >> 2)) ? t27 : (t26 - r0)));
        cnd_3d8430 = 0 >= (u32)((s32)(t26 - r0) >> 2);
        r1 = t28;
        r2 = r0;
        r0 = 0;
        if (!(cnd_3d8430)) {
        L_3d8450:
            cnd_3d8450 = (r0 + 1) < (u32)((s32)r1 >> 2);
            r0 = r0 + 1;
            if (cnd_3d8450) goto L_3d8450;
        }
    L_3d845c:
        t29 = (u32)sub_27B964();
        t30 = *G<u32>(t29);
        t33 = vcallx(t30, 1, r2, *G<u32>(*G<u32>(t30) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t55 = xr.s1;
        t54 = xr.s0;
        *G<u32>(fr + 0x1c) = r10;
        *G<u32>(fr + 0x18) = r10;
        *G<u32>(fr + 0x10) = r10;
        r4 = r2;
        r0 = t33;
        r14 = 0;
        r1 = 0;
        r3 = 0;
        f0 = t54;
        f1 = t55;
        r2 = 0;
        goto L_3d8510;
    L_3d8488:
        *G<u32>(fr + 0) = *G<u32>(r5);
        t36 = (u32)sub_27988C(fr + 0, ((*G<u32>(r4) << 0x12) >> 0x12) - 1);
        t38 = (u32)sub_3D8C94(r7, r8, fr + 0, (*G<u32>(r4) << 0xf) >> 0x1d, f0, f1);
        t39 = *G<u32>(fr + 0x1c);
        cnd_3d8488 = t39 != (r4 + 4);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = r4 + 4;
        if (cnd_3d8488) goto L_3d8418;
    L_3d84d4:
        t40 = *G<u32>(fr + 0x18);
        r0 = t40;
        if (t40 != 0) {
            t41 = *G<u32>(fr + 0x1c);
            if (0 < (u32)((s32)(t41 - r0) >> 2)) { t42 = *G<u32>(fr + 0x1c); }
            t43 = ((0 < (u32)((s32)(t41 - r0) >> 2)) ? (((0 < (u32)((s32)(t41 - r0) >> 2)) ? t42 : (t41 - r0)) - r0) : ((0 < (u32)((s32)(t41 - r0) >> 2)) ? t42 : (t41 - r0)));
            cnd_3d84e0 = 0 >= (u32)((s32)(t41 - r0) >> 2);
            r1 = t43;
            r2 = r0;
            r0 = 0;
            if (cnd_3d84e0) goto L_3d845c;
        L_3d8500:
            cnd_3d8500 = (r0 + 1) < (u32)((s32)r1 >> 2);
            r0 = r0 + 1;
            if (cnd_3d8500) goto L_3d8500;
            goto L_3d845c;
        }
    }
L_3d8510:
    t44 = *G<u32>(fr + 0x34);
    cnd_3d8510 = t44 != (r6 + 4);
    r0 = t44;
    r6 = r6 + 4;
    if (cnd_3d8510) goto L_3d8320;
L_3d8520:
    t45 = *G<u32>(fr + 0x30);
    r0 = t45;
    if (t45 == 0) goto L_3d8390;
    t46 = *G<u32>(fr + 0x34);
    if (0 < (u32)((s32)(t46 - r0) >> 2)) { t47 = *G<u32>(fr + 0x34); }
    t48 = ((0 < (u32)((s32)(t46 - r0) >> 2)) ? (((0 < (u32)((s32)(t46 - r0) >> 2)) ? t47 : (t46 - r0)) - r0) : ((0 < (u32)((s32)(t46 - r0) >> 2)) ? t47 : (t46 - r0)));
    cnd_3d852c = 0 >= (u32)((s32)(t46 - r0) >> 2);
    r1 = t48;
    r2 = r0;
    r0 = 0;
    if (!(cnd_3d852c)) {
    L_3d854c:
        cnd_3d854c = (r0 + 1) < (u32)((s32)r1 >> 2);
        r0 = r0 + 1;
        if (cnd_3d854c) goto L_3d854c;
    }
    t49 = (u32)sub_27B964();
    t50 = *G<u32>(t49);
    t53 = vcallx(t50, 1, r2, *G<u32>(*G<u32>(t50) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x34) = r10;
    *G<u32>(fr + 0x30) = r10;
    *G<u32>(fr + 0x28) = r10;
    return t53;
}

// 0x3d858c: machine-generated draft
// not decompiled yet: sub_27991C, sub_279930, sub_279F50, sub_27B964, sub_3D8988, sub_3DBB9C
GFUNC(0x3d858c, u32, sub_3D858C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3d8618{}, cnd_3d8638{}, cnd_3d8648{}, cnd_3d868c{}, cnd_3d86ac{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(0x5aeb90);
    r5 = r0;
    r8 = 0x5aeb90;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_279F50(fr + 0x18, 0, r5, 1, f0, f1);
        *G<u32>(fr + 4) = 0x20;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        t3 = (u32)sub_3DBB9C(fr + 0, r5, fr + 0x18, 1, 0.0f);
        t4 = *G<u32>(fr + 0x14);
        t5 = *G<u32>(fr + 0x10);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t4;
        r14 = 0;
        r7 = 0;
        r4 = t5;
        if (t4 != t5) {
        L_3d8600:
            t6 = *G<u8>(r8);
            r0 = t6;
            if (t6 != 0) {
                t7 = *G<u32>(fr + 0x10);
                r0 = t7;
                if (t7 == 0) goto L_3d86e0;
                t8 = *G<u32>(fr + 0x14);
                if (0 < (u32)((s32)(t8 - r0) >> 2)) { t9 = *G<u32>(fr + 0x14); }
                t10 = ((0 < (u32)((s32)(t8 - r0) >> 2)) ? (((0 < (u32)((s32)(t8 - r0) >> 2)) ? t9 : (t8 - r0)) - r0) : ((0 < (u32)((s32)(t8 - r0) >> 2)) ? t9 : (t8 - r0)));
                cnd_3d8618 = 0 >= (u32)((s32)(t8 - r0) >> 2);
                r1 = t10;
                r2 = r0;
                r0 = 0;
                if (cnd_3d8618) goto L_3d86b8;
            L_3d8638:
                cnd_3d8638 = (r0 + 1) < (u32)((s32)r1 >> 2);
                r0 = r0 + 1;
                if (cnd_3d8638) goto L_3d8638;
                goto L_3d86b8;
            }
            t11 = (u32)sub_279930(fr + 0x44);
            t13 = (u32)sub_27991C(fr + 0x44, *G<u32>(r4) - 0x64);
            t14 = (u32)sub_3D8988(r5, r6, fr + 0x44, 0, f0, f1);
            t15 = *G<u32>(fr + 0x14);
            cnd_3d8648 = t15 != (r4 + 4);
            r0 = t15;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = r4 + 4;
            if (cnd_3d8648) goto L_3d8600;
        }
        t16 = *G<u32>(fr + 0x10);
        r0 = t16;
        if (t16 == 0) goto L_3d86e0;
        t17 = *G<u32>(fr + 0x14);
        if (0 < (u32)((s32)(t17 - r0) >> 2)) { t18 = *G<u32>(fr + 0x14); }
        t19 = ((0 < (u32)((s32)(t17 - r0) >> 2)) ? (((0 < (u32)((s32)(t17 - r0) >> 2)) ? t18 : (t17 - r0)) - r0) : ((0 < (u32)((s32)(t17 - r0) >> 2)) ? t18 : (t17 - r0)));
        cnd_3d868c = 0 >= (u32)((s32)(t17 - r0) >> 2);
        r1 = t19;
        r2 = r0;
        r0 = 0;
        if (!(cnd_3d868c)) {
        L_3d86ac:
            cnd_3d86ac = (r0 + 1) < (u32)((s32)r1 >> 2);
            r0 = r0 + 1;
            if (cnd_3d86ac) goto L_3d86ac;
        }
    L_3d86b8:
        t20 = (u32)sub_27B964();
        t21 = *G<u32>(t20);
        t24 = vcall(t21, 1, r2, *G<u32>(*G<u32>(t21) + 4), r3);
        *G<u32>(fr + 0x14) = r7;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 8) = r7;
        r4 = r2;
        r0 = t24;
        r14 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
    }
L_3d86e0:
    return r0;
}

// 0x3d86ec: machine-generated draft
// not decompiled yet: sub_27A91C, sub_27AD40, sub_27AE2C, sub_27AE38, sub_3D8EA4, sub_3D8FEC, sub_3D912C
GFUNC(0x3d86ec, u32, sub_3D86EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_27AE38(r1);
    t2 = (u32)sub_27A91C(r1);
    t3 = *G<u32>(t2 + 0xc);
    r6 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r4 = t2;
    r0 = t3;
    r1 = 0;
    if ((t3 & 1) != 0) {
        t4 = (u32)sub_27AE2C(r7);
        r0 = t4;
        r14 = 0;
        if (t4 == 0) goto L_3d8784;
        t5 = *G<u32>(r4 + 0xc);
        r0 = t5;
        if ((t5 & 1) != 0) goto L_3d87a4;
    }
    t6 = (u32)sub_27AE2C(r7);
    r0 = t6;
    r14 = 0;
    if (t6 == 0) goto L_3d87a4;
    t7 = (u32)sub_27AE38(r5);
    t8 = (u32)sub_27AD40(t7);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 1) goto L_3d8794;
    if (r0 != 2) goto L_3d87a4;
    return sub_3D8FEC(r6, r5, 0, 0, f0, f1);
L_3d8784:
    return sub_3D8EA4(r6, r5, 0, 0, f0, f1);
L_3d8794:
    return sub_3D912C(r6, r5, 0, 0, f0, f1);
L_3d87a4:
    return r0;
}

// 0x3d87a8: machine-generated draft
// not decompiled yet: sub_277F08, sub_2792B0, sub_279344, sub_27941C, sub_279488, sub_2797B8, sub_27993C, sub_27A1B0, sub_27A2DC, sub_27A338, sub_27A38C, sub_27A91C, sub_27AD40, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_3D50F4
GFUNC(0x3d87a8, u32, sub_3D87A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t6{}, t8{}, t9{};
    float t25{}, t26{};
    u32 fl_3d8938a{}, fl_3d8938b{}, fl_3d8950a{}, fl_3d8950b{};
    const Frame fr(312);   // 312 bytes of locals
    r4 = 0;
    r6 = r0;
    r5 = r1;
    r10 = 0x5aeb90;
    r8 = 0;
    r9 = 0x2c;
    goto L_3d8970;
L_3d87cc:
    t1 = *G<u8>(r10);
    r0 = t1;
    if (t1 != 0) goto L_3d897c;
    t2 = (u32)sub_27AE5C(r5, r4);
    t3 = (u32)sub_27AE38(t2);
    *G<u32>(fr + 4) = t3;
    t4 = (u32)sub_27A91C(t2);
    t6 = (u32)sub_27AE2C(*G<u32>(fr + 4));
    r1 = 0;
    r0 = t6;
    r14 = 0;
    r7 = t2;
    r2 = 0;
    r3 = 0;
    r11 = t4;
    if (t6 != 0) {
        t8 = (u32)sub_27AD40(*G<u32>(fr + 4));
        t9 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r8;
        t10 = (u32)sub_27993C(fr + 0xb8, r9, r6, t9, f0, f1, *G<u32>(fr + 0));
        t11 = (u32)sub_27A38C();
        t12 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r8;
        t13 = (u32)sub_27A338(fr + 8, t11, r6, t12, 0.0f, 0.0f, *G<u32>(fr + 0));
        t14 = (u32)sub_27A2DC(fr + 8, 0, 0, 0, 0.0f, 0.0f);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t8;
        if (t14 == 0) {
            if (r7 != 1) {
                if (r7 == 2) goto L_3d88fc;
                goto L_3d8964;
            }
            t15 = *G<u32>(fr + 0x20);
            t17 = (u32)sub_2797B8(fr + 0x48, *G<u32>(fr + 0x1c), t15, 0, f0);
            t18 = (u32)sub_3D50F4(fr + 0x48, 0, 0, 0, 0.0f);
            r0 = t18;
            r7 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 != 0) {
                t20 = (u32)sub_279488(*G<u32>(fr + 4), fr + 0x48);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r11 != 0) {
                    t21 = *G<u32>(fr + 4);
                    t22 = *G<u32>(t21 + 0x14);
                    t23 = *G<u32>(t21 + 0x18);
                    *G<u32>(r11) = t22;
                    *G<u32>(r11 + 4) = t23;
                    r1 = t23;
                    r0 = t22;
                }
            }
            t24 = (u32)sub_27941C(fr + 0x48, 0, 0, r3, f0, f1);
            t25 = xr.s2;
            t26 = xr.s3;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t25;
            f3 = t26;
            goto L_3d8964;
        L_3d88fc:
            t27 = *G<u32>(fr + 0x20);
            t29 = (u32)sub_279344(fr + 0x48, *G<u32>(fr + 0x1c), t27, 0, f0);
            t30 = (u32)sub_277F08(fr + 0x48, 0, 0, 0, 0.0f);
            r0 = t30;
            r7 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t30 != 0) {
                t32 = (u32)sub_279488(*G<u32>(fr + 4), fr + 0x48);
                fl_3d8938a = r11;
                fl_3d8938b = 0;
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r11 != 0) {
                    t33 = *G<u32>(fr + 4);
                    t34 = *G<u32>(t33 + 0x14);
                    t35 = *G<u32>(t33 + 0x18);
                    *G<u32>(r11) = t34;
                    *G<u32>(r11 + 4) = t35;
                    fl_3d8950a = fl_3d8938a;
                    fl_3d8950b = fl_3d8938b;
                    r1 = t35;
                    r0 = t34;
                }
            }
            t36 = (u32)sub_2792B0(fr + 0x48, 0, 0, r3, f0, f1);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_3d8964:
        t37 = (u32)sub_27A1B0(fr + 8, 0, 0, r3, f0, f1);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = r4 + 1;
L_3d8970:
    t38 = *G<u32>(r5 + 8);
    r0 = t38;
    if ((s32)t38 > (s32)r4) goto L_3d87cc;
L_3d897c:
    return r0;
}

// 0x3d8988: machine-generated draft
// not decompiled yet: sub_279210, sub_279274, sub_27988C, sub_2798A8, sub_27A184, sub_27A4C0, sub_27A900, sub_27A91C, sub_27ACEC, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_27B964, sub_27B970, sub_3DB92C
GFUNC(0x3d8988, u32, sub_3D8988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3d8a28{}, cnd_3d8a48{}, cnd_3d8c14{}, cnd_3d8c30{}, cnd_3d8c50{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(0x5aeb90);
    r5 = r1;
    r9 = r0;
    r11 = r2;
    r4 = 0x5aeb90;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0x6c) = 0x20;
        *G<u32>(fr + 0x78) = 0;
        *G<u32>(fr + 0x70) = 0;
        *G<u32>(fr + 0x74) = 0;
        *G<u32>(fr + 0x7c) = 0;
        *G<u32>(fr + 0) = 1;
        t2 = (u32)sub_2798A8(fr + 4, 0x1e, r9, r2, f0, f1, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 1;
        t3 = (u32)sub_3DB92C(fr + 0x68, r9, fr + 4, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        t4 = *G<u32>(fr + 0x7c);
        t5 = *G<u32>(fr + 0x78);
        r0 = t4;
        r6 = 1;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = t5;
        if (t4 != t5) {
        L_3d8a0c:
            t6 = *G<u8>(0x5aeb90);
            r0 = t6;
            if (t6 != 0) {
                t7 = *G<u32>(fr + 0x78);
                r0 = t7;
                if (t7 == 0) goto L_3d8c88;
                t8 = *G<u32>(fr + 0x7c);
                if (0 < (u32)((s32)(t8 - r0) >> 2)) { t9 = *G<u32>(fr + 0x7c); }
                t10 = ((0 < (u32)((s32)(t8 - r0) >> 2)) ? (((0 < (u32)((s32)(t8 - r0) >> 2)) ? t9 : (t8 - r0)) - r0) : ((0 < (u32)((s32)(t8 - r0) >> 2)) ? t9 : (t8 - r0)));
                cnd_3d8a28 = 0 >= (u32)((s32)(t8 - r0) >> 2);
                r1 = t10;
                r2 = r0;
                r0 = 0;
                if (cnd_3d8a28) goto L_3d8c5c;
            L_3d8a48:
                cnd_3d8a48 = (r0 + 1) < (u32)((s32)r1 >> 2);
                r0 = r0 + 1;
                if (cnd_3d8a48) goto L_3d8a48;
                goto L_3d8c5c;
            }
            *G<u32>(fr + 8) = *G<u32>(r11);
            t12 = *G<u32>(r7);
            t13 = (u32)sub_27988C(fr + 8, ((t12 << 0x12) >> 0x12) - 1);
            r0 = t13;
            r1 = ((t12 << 0x12) >> 0x12) - 1;
            r2 = 0;
            r14 = 0;
            r10 = fr + 8;
            r6 = 0xffffffff;
            r4 = 0;
            goto L_3d8b74;
        L_3d8a88:
            t14 = (u32)sub_27AE5C(r5, r4);
            t15 = (u32)sub_27AE38(t14);
            *G<u32>(fr + 0x18) = t15;
            t16 = (u32)sub_27A91C(t14);
            r1 = 0;
            r0 = t16;
            r14 = 0;
            r8 = t16;
            r2 = 0;
            r3 = 0;
            if ((s32)r6 < (s32)0) {
                t18 = (u32)sub_27AE2C(*G<u32>(fr + 0x18));
                r0 = t18;
                r14 = 0;
                if (t18 == 0) {
                    t19 = *G<u32>(r8 + 0xc);
                    r0 = t19;
                    r6 = (((t19 & 1) == 0) ? r4 : r6);
                }
            }
            t21 = (u32)sub_27AE2C(*G<u32>(fr + 0x18));
            r0 = t21;
            r14 = 0;
            if (t21 != 0) {
                t23 = (u32)sub_27ACEC(*G<u32>(fr + 0x18));
                *G<u32>(fr + 0x1c) = t23;
                t24 = (u32)sub_27A184(fr + 0x1c, r10);
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t24 != 0) {
                    r1 = r4;
                    if ((s32)r4 < (s32)0) goto L_3d8b80;
                    t25 = (u32)sub_27AE5C(r5, r1);
                    t26 = (u32)sub_27AE38(t25);
                    t27 = (u32)sub_27A91C(t25);
                    t28 = (u32)sub_27A900(t27);
                    *G<u32>(t27 + 0xc) = *G<u32>(t27 + 0xc) | 1;
                    t30 = *G<u32>(t26 + 0x14);
                    t31 = *G<u32>(t26 + 0x18);
                    *G<u32>(t27) = t30;
                    *G<u32>(t27 + 4) = t31;
                    t32 = (u32)sub_279274(t27, r10);
                    r0 = t32;
                    r1 = 0;
                    r14 = 0;
                    r4 = t27;
                    r2 = 0;
                    r3 = 0;
                    r6 = t26;
                    goto L_3d8c14;
                }
            }
            r4 = r4 + 1;
        L_3d8b74:
            t33 = *G<u32>(r5 + 8);
            r0 = t33;
            if ((s32)t33 > (s32)r4) goto L_3d8a88;
        L_3d8b80:
            if ((s32)r6 >= (s32)0) {
                t34 = (u32)sub_27AE5C(r5, r6);
                t35 = (u32)sub_27A91C(t34);
                t36 = (u32)sub_27A900(t35);
                *G<u32>(t35 + 0xc) = *G<u32>(t35 + 0xc) | 1;
                t38 = (u32)sub_279210(fr + 0x18);
                t39 = *G<u32>(fr + 0x18);
                t40 = *G<u32>(fr + 0x1c);
                *G<u32>(t35) = t39;
                *G<u32>(t35 + 4) = t40;
                t41 = (u32)sub_279274(t35, r10);
                r1 = 0;
                r0 = t41;
                r14 = 0;
                r2 = 0;
                r4 = t35;
                r3 = 0;
            } else {
                if (r9 == 0) {
                    *G<u32>(fr + 4) = 1;
                    *G<u32>(fr + 0) = r10;
                    t42 = (u32)sub_27A4C0(fr + 0x10, 0x2c, r9, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t43 = (u32)sub_27B970(r9, fr + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r0 = t43;
                    r3 = 0;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                }
            }
        L_3d8c14:
            t44 = *G<u32>(fr + 0x7c);
            cnd_3d8c14 = t44 != (r7 + 4);
            r0 = t44;
            r7 = r7 + 4;
            if (cnd_3d8c14) goto L_3d8a0c;
        }
        t45 = *G<u32>(fr + 0x78);
        r0 = t45;
        if (t45 == 0) goto L_3d8c88;
        t46 = *G<u32>(fr + 0x7c);
        if (0 < (u32)((s32)(t46 - r0) >> 2)) { t47 = *G<u32>(fr + 0x7c); }
        t48 = ((0 < (u32)((s32)(t46 - r0) >> 2)) ? (((0 < (u32)((s32)(t46 - r0) >> 2)) ? t47 : (t46 - r0)) - r0) : ((0 < (u32)((s32)(t46 - r0) >> 2)) ? t47 : (t46 - r0)));
        cnd_3d8c30 = 0 >= (u32)((s32)(t46 - r0) >> 2);
        r1 = t48;
        r2 = r0;
        r0 = 0;
        if (!(cnd_3d8c30)) {
        L_3d8c50:
            cnd_3d8c50 = (r0 + 1) < (u32)((s32)r1 >> 2);
            r0 = r0 + 1;
            if (cnd_3d8c50) goto L_3d8c50;
        }
    L_3d8c5c:
        t49 = (u32)sub_27B964();
        t50 = *G<u32>(t49);
        t53 = vcallx(t50, 1, r2, *G<u32>(*G<u32>(t50) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u32>(fr + 0x7c) = 0;
        *G<u32>(fr + 0x78) = 0;
        *G<u32>(fr + 0x70) = 0;
        r4 = r2;
        r0 = 0;
        r14 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
    }
L_3d8c88:
    return r0;
}

// 0x3d8c94: machine-generated draft
// not decompiled yet: sub_27993C, sub_2799DC, sub_279A34, sub_27A184, sub_27A398, sub_27A4C0, sub_27A610, sub_27A640, sub_27A658, sub_27A700, sub_27A72C, sub_27A91C, sub_27A948, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_27B970, sub_3DCAF0
GFUNC(0x3d8c94, u32, sub_3D8C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 108) = r0;
    *G<u32>(fr + 112) = r1;
    *G<u32>(fr + 116) = r2;
    *G<u32>(fr + 120) = r3;
    t1 = *G<u32>(r1 + 0x34);
    r4 = r1;
    r6 = 0xffffffff;
    r8 = 0;
    r10 = r0;
    r11 = r2;
    r9 = 0x2c;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) goto L_3d8d58;
    goto L_3d8d98;
L_3d8cc8:
    t2 = (u32)sub_27AE5C(r4, r5);
    t3 = (u32)sub_27AE38(t2);
    *G<u32>(fr + 0) = t3;
    t4 = (u32)sub_27A91C(t2);
    r1 = 0;
    r0 = t4;
    r14 = 0;
    r7 = t4;
    r2 = 0;
    r3 = 0;
    if ((s32)r6 < (s32)0) {
        t6 = (u32)sub_27AE2C(*G<u32>(fr + 0));
        r0 = t6;
        r14 = 0;
        if (t6 == 0) {
            t7 = *G<u32>(r7 + 0xc);
            r0 = t7;
            r6 = (((t7 & 1) == 0) ? r5 : r6);
        }
    }
    t8 = *G<u32>(r7 + 0xc);
    r0 = t8;
    if ((t8 & 1) != 0) {
        t9 = (u32)sub_27A72C(r7);
        *G<u32>(fr + 0) = t9;
        t10 = (u32)sub_27A184(fr + 0, r11);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t10 != 0) {
            r1 = r5;
            if ((s32)r5 >= (s32)0) goto L_3d8db8;
            goto L_3d8dac;
        }
    }
    r5 = r5 + 1;
L_3d8d58:
    t11 = *G<u32>(r4 + 8);
    r0 = t11;
    if ((s32)t11 > (s32)r5) goto L_3d8cc8;
    goto L_3d8dac;
L_3d8d68:
    t12 = (u32)sub_27AE5C(r4, r5);
    t13 = (u32)sub_27AE38(t12);
    t14 = (u32)sub_27AE2C(t13);
    r1 = 0;
    r0 = t14;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = ((t14 != 0) ? (r5 + 1) : r5);
    if (t14 == 0) goto L_3d8da8;
L_3d8d98:
    t15 = *G<u32>(r4 + 8);
    r0 = t15;
    if ((s32)t15 > (s32)r5) goto L_3d8d68;
    goto L_3d8dac;
L_3d8da8:
    r6 = r5;
L_3d8dac:
    r1 = (((s32)r6 >= (s32)0) ? r6 : r1);
    if ((s32)r6 < (s32)0) goto L_3d8e6c;
L_3d8db8:
    t16 = (u32)sub_27AE5C(r4, r1);
    t17 = (u32)sub_27AE38(t16);
    t18 = (u32)sub_27A948(t17);
    t19 = (u32)sub_27A700(fr + 0);
    t20 = (u32)sub_27A658(t17, fr + 0);
    t21 = (u32)sub_27A640(t17, 1);
    t23 = (u32)sub_27A610(t17, *G<u32>(fr + 0x78), 0, 0, f0, f1);
    t24 = (u32)sub_279A34(t17, r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_2799DC(t17, r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t26 = (u32)sub_27993C(fr + 8, r9, r10, t17, 0.0f, 0.0f, *G<u32>(fr + 0));
    t27 = (u32)sub_27A398(r10, fr + 8, 0, 0, 0.0f, 0.0f);
    *G<u32>(t17 + 0x40) = t27;
    return sub_3DCAF0(t17, r10, t17, 0, 0.0f, 0.0f);
L_3d8e6c:
    if (r10 == 0) {
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r11;
        t29 = (u32)sub_27A4C0(fr + 8, r9, r8, 2, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t30 = (u32)sub_27B970(r8, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t30;
        r14 = 0;
    }
    return r0;
}

// 0x3d8ea4: machine-generated draft
// not decompiled yet: sub_278030, sub_2799DC, sub_279A34, sub_27A1B0, sub_27A204, sub_27A288, sub_27A2DC, sub_27A338, sub_27A38C, sub_27A610, sub_27A640, sub_27A658, sub_27A700, sub_27A72C, sub_27A91C, sub_27AE38, sub_3DDA20, sub_41BADC
GFUNC(0x3d8ea4, u32, sub_3D8EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = (u32)sub_27AE38(r1);
    t2 = (u32)sub_27A91C(r1);
    t3 = (u32)sub_278030(t1);
    t4 = (u32)sub_27A700(fr + 0);
    t5 = (u32)sub_27A658(t1, fr + 0);
    t6 = (u32)sub_27A640(t1, 1);
    t7 = (u32)sub_27A610(t1, 1, 0, 0, f0, f1);
    t8 = (u32)sub_27A72C(t2);
    *G<u32>(fr + 0x6c) = t8;
    t9 = (u32)sub_279A34(t1, fr + 0x6c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_27A72C(t2);
    *G<u32>(fr + 0x6c) = t10;
    t11 = (u32)sub_2799DC(t1, fr + 0x6c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = *G<u32>(t2);
    t13 = *G<u32>(t2 + 4);
    *G<u32>(t1 + 0x14) = t12;
    *G<u32>(t1 + 0x18) = t13;
    t14 = *G<u32>(t2);
    t15 = *G<u32>(t2 + 4);
    *G<u32>(t1 + 0x1c) = t14;
    *G<u32>(t1 + 0x20) = t15;
    t16 = (u32)sub_3DDA20(fr + 0x50, t1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_27A38C();
    *G<u32>(fr + 0) = 1;
    t18 = (u32)sub_27A338(fr + 0x10, t17, r0, fr + 0x50, 0.0f, 0.0f, *G<u32>(fr + 0));
    t19 = (u32)sub_27A2DC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    r7 = r0;
    r5 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r0 = t19;
    if (t19 == 0) {
        t20 = *G<u32>(fr + 0x28);
        t21 = *G<u32>(fr + 0x24);
        t22 = (u32)sub_27A38C();
        *G<u32>(fr + 8) = t20;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = t21;
        t23 = (u32)sub_27A288(fr + 0xa0, t22, r7, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t24 = (u32)sub_27A204(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_41BADC(fr + 0x10);
        t26 = xr.r1;
        *G<u32>(r4 + 0x40) = t25;
        r0 = fr + 0xa0;
        r5 = t20;
        r6 = t21;
        r14 = 0;
        r1 = t26;
        r3 = 0;
        r2 = 0;
    }
    t27 = (u32)sub_27A1B0(fr + 0x10, 0, 0, r3, f0, f1);
    return t27;
}

// 0x3d8fec: machine-generated draft
// not decompiled yet: sub_2791C4, sub_279274, sub_27A1B0, sub_27A204, sub_27A288, sub_27A2DC, sub_27A338, sub_27A38C, sub_27A5A8, sub_27A900, sub_27A91C, sub_27ACEC, sub_27AE38, sub_27B964
GFUNC(0x3d8fec, u32, sub_3D8FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t30{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = (u32)sub_27AE38(r1);
    t2 = (u32)sub_27A91C(r1);
    t3 = (u32)sub_27A900(t2);
    *G<u32>(t2 + 0xc) = *G<u32>(t2 + 0xc) | 1;
    t5 = (u32)sub_27ACEC(t1);
    *G<u32>(fr + 8) = t5;
    t6 = (u32)sub_279274(t2, fr + 8);
    t7 = *G<u32>(t1 + 0x14);
    t8 = *G<u32>(t1 + 0x18);
    *G<u32>(t2) = t7;
    *G<u32>(t2 + 4) = t8;
    t9 = (u32)sub_27A38C();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_27A338(fr + 0x10, t9, r0, t1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_27A2DC(fr + 0x10, 0, 0, 0, f0, f1);
    r6 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t11;
    if (t11 == 0) {
        *G<u32>(fr + 0xa0) = r4;
        *G<u32>(fr + 0xc) = r4;
        t12 = *G<u32>(fr + 0x28);
        t14 = (u32)sub_2791C4(fr + 0xa0, fr + 0xc, *G<u32>(fr + 0x24), t12);
        r0 = t14;
        r4 = t12;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = (u32)sub_27A5A8(fr + 0x50, r5, 1, 1, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_27A38C();
            t17 = *G<u32>(fr + 0xa0);
            t18 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 4) = t17;
            *G<u32>(fr + 8) = t18;
            t19 = (u32)sub_27A288(fr + 0xa4, t16, r6, fr + 0x50, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t20 = (u32)sub_27A204(fr + 0xa4, 0, 0, 0, 0.0f, 0.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = fr + 0xa4;
            r14 = 0;
        }
        t21 = *G<u32>(fr + 0xa0);
        r0 = t21;
        if (t21 != 0) {
            t22 = (u32)sub_27B964();
            t23 = *G<u32>(t22);
            t24 = *G<u32>(fr + 0xa0);
            t27 = vcallx(t23, 1, t24, *G<u32>(*G<u32>(t23) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t30 = xr.s1;
            t29 = xr.s0;
            r0 = t27;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            f0 = t29;
            f1 = t30;
        }
    }
    t28 = (u32)sub_27A1B0(fr + 0x10, 0, 0, r3, f0, f1);
    return t28;
}

// 0x3d912c: machine-generated draft
// not decompiled yet: sub_2791C4, sub_279274, sub_27A1B0, sub_27A204, sub_27A288, sub_27A2DC, sub_27A338, sub_27A38C, sub_27A5A8, sub_27A900, sub_27A91C, sub_27ACEC, sub_27AE38, sub_27B964
GFUNC(0x3d912c, u32, sub_3D912C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t30{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = (u32)sub_27AE38(r1);
    t2 = (u32)sub_27A91C(r1);
    t3 = (u32)sub_27A900(t2);
    *G<u32>(t2 + 0xc) = *G<u32>(t2 + 0xc) | 1;
    t5 = (u32)sub_27ACEC(t1);
    *G<u32>(fr + 8) = t5;
    t6 = (u32)sub_279274(t2, fr + 8);
    t7 = *G<u32>(t1 + 0x14);
    t8 = *G<u32>(t1 + 0x18);
    *G<u32>(t2) = t7;
    *G<u32>(t2 + 4) = t8;
    t9 = (u32)sub_27A38C();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_27A338(fr + 0x10, t9, r0, t1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_27A2DC(fr + 0x10, 0, 0, 0, f0, f1);
    r6 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t11;
    if (t11 == 0) {
        *G<u32>(fr + 0xa0) = r4;
        *G<u32>(fr + 0xc) = r4;
        t12 = *G<u32>(fr + 0x28);
        t14 = (u32)sub_2791C4(fr + 0xa0, fr + 0xc, *G<u32>(fr + 0x24), t12);
        r0 = t14;
        r4 = t12;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = (u32)sub_27A5A8(fr + 0x50, r5, 1, 1, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_27A38C();
            t17 = *G<u32>(fr + 0xa0);
            t18 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 4) = t17;
            *G<u32>(fr + 8) = t18;
            t19 = (u32)sub_27A288(fr + 0xa4, t16, r6, fr + 0x50, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t20 = (u32)sub_27A204(fr + 0xa4, 0, 0, 0, 0.0f, 0.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = fr + 0xa4;
            r14 = 0;
        }
        t21 = *G<u32>(fr + 0xa0);
        r0 = t21;
        if (t21 != 0) {
            t22 = (u32)sub_27B964();
            t23 = *G<u32>(t22);
            t24 = *G<u32>(fr + 0xa0);
            t27 = vcallx(t23, 1, t24, *G<u32>(*G<u32>(t23) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t30 = xr.s1;
            t29 = xr.s0;
            r0 = t27;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            f0 = t29;
            f1 = t30;
        }
    }
    t28 = (u32)sub_27A1B0(fr + 0x10, 0, 0, r3, f0, f1);
    return t28;
}

// 0x3d926c: machine-generated draft
GFUNC(0x3d926c, u32, sub_3D926C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59e988) = 0;
    *G<u32>(0x59e98c) = 0;
    return 0;
}

// 0x3d9288: machine-generated draft
// not decompiled yet: sub_2790A0, sub_279138
GFUNC(0x3d9288, u32, sub_3D9288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_279138(fr + 0);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    t4 = r3;
    t5 = t3;
    t6 = ((r2 >= t2) ? 0 : 1);
    r6 = r0;
    r4 = r2;
    r5 = r3;
    r1 = t3;
    r14 = 0;
    r0 = fr + 0;
    r2 = 0;
    r3 = 0;
    if ((((s64)(s32)t4 - (s32)t5 - t6) >= 0)) goto L_3d92cc;
    t7 = (u32)sub_279138(r0);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u32>(fr + 4);
    *G<u32>(r6) = t8;
    *G<u32>(r6 + 4) = t9;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3d92c4:
    return r0;
L_3d92cc:
    t10 = (u32)sub_2790A0(r0);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(fr + 4);
    t13 = t12;
    t14 = r5;
    t15 = ((t11 >= r4) ? 0 : 1);
    if ((((s64)(s32)t13 - (s32)t14 - t15) >= 0)) { *G<u32>(r6) = r4; }
    if ((((s64)(s32)t13 - (s32)t14 - t15) >= 0)) { *G<u32>(r6 + 4) = r5; }
    r0 = (t13 - t14) - t15;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((((s64)(s32)t13 - (s32)t14 - t15) >= 0)) goto L_3d92c4;
    t16 = (u32)sub_2790A0(fr + 0);
    t17 = *G<u32>(fr + 0);
    t18 = *G<u32>(fr + 4);
    *G<u32>(r6) = t17;
    *G<u32>(r6 + 4) = t18;
    return t17;
}

// 0x3d9300: machine-generated draft
// not decompiled yet: sub_278F54, sub_2A89E4, sub_320134
GFUNC(0x3d9300, u32, sub_3D9300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_320134(fr + 0x28);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x10) = t2;
    *G<u32>(fr + 0x14) = t3;
    t4 = (u32)sub_2A89E4(fr + 0x18, fr + 0x10);
    t5 = (u32)(s32)*G<s8>(fr + 0x21);
    t6 = (u32)(s32)*G<s8>(fr + 0x20);
    t7 = (u32)(s32)*G<s8>(fr + 0x1f);
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t5;
    t8 = (u32)(s32)*G<s8>(fr + 0x1d);
    t9 = (u32)(s32)*G<s8>(fr + 0x1c);
    t11 = (u32)sub_278F54(r0, *G<u32>(fr + 0x18), t9, t8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t11;
}

// 0x3d9358: machine-generated draft
// not decompiled yet: sub_278EE8, sub_278F54, sub_3218EC
GFUNC(0x3d9358, u32, sub_3D9358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_3218EC(r1, 0, r2);
    if (t1 == 0x13) { t2 = *G<u8>(r1 + 4); }
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0x13) ? t2 : t1);
    r1 = 0;
    if (!((t1 != 0x13) || (((t1 == 0x13) ? t2 : t1) != 0x3a))) {
        t3 = *G<u8>(r4 + 7);
        if (t3 == 0x3a) { t4 = *G<u8>(r4 + 0xa); }
        r0 = ((t3 == 0x3a) ? t4 : t3);
        if (!((t3 != 0x3a) || (((t3 == 0x3a) ? t4 : t3) != 0x20))) {
            t5 = *G<u8>(r4 + 0xd);
            if (t5 == 0x3a) { t6 = *G<u8>(r4 + 0x10); }
            r0 = ((t5 == 0x3a) ? t6 : t5);
            if ((t5 == 0x3a) && (((t5 == 0x3a) ? t6 : t5) == 0x3a)) goto L_3d93b4;
        }
    }
    r0 = 0;
L_3d93ac:
    return r0;
L_3d93b4:
    t7 = (u32)sub_278EE8(fr + 0xc, r4, 4);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_3d93ac;
    t8 = (u32)sub_278EE8(fr + 0x10, r4 + 5, 2);
    r2 = 0;
    r1 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_3d93ac;
    t9 = (u32)sub_278EE8(fr + 0x14, r4 + 8, 2);
    r2 = 0;
    r1 = 0;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_3d93ac;
    t10 = (u32)sub_278EE8(fr + 0x18, r4 + 0xb, 2);
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_3d93ac;
    t11 = (u32)sub_278EE8(fr + 0x1c, r4 + 0xe, 2);
    r2 = 0;
    r1 = 0;
    r0 = t11;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_3d93ac;
    t12 = (u32)sub_278EE8(fr + 0x20, r4 + 0x11, 2);
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_3d93ac;
    t13 = *G<u32>(fr + 0x18);
    t14 = *G<u32>(fr + 0x1c);
    t15 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = t13;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = t15;
    t16 = *G<u32>(fr + 0xc);
    t17 = *G<u32>(fr + 0x10);
    t19 = (u32)sub_278F54(r5, t16, t17, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return ((t19 != 0) ? 1 : t19);
}

// 0x3d9488: machine-generated draft
// not decompiled yet: sub_278978, sub_278990, sub_27B718, sub_27B964, sub_3DB44C
GFUNC(0x3d9488, u32, sub_3D9488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4d139c;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_27B964();
    t5 = vcall(*G<u32>(t1), 0, 0x40, 4);
    *G<u32>(r0 + 0xc) = t5;
    *G<u8>(r0 + 0x10) = 0;
    t6 = (u32)sub_27B718(t5);
    t7 = *G<u32>(r0 + 0xc);
    t8 = (u32)sub_278990(t7);
    *G<u32>(t7 + 4) = 4;
    t9 = (u32)sub_278978(t7, t8 & 0x7f);
    t10 = *G<u32>(r0 + 0xc);
    *G<u16>(t10 + 0x14) = *G<u16>(t10 + 0x14) & 0xffffffef;
    t12 = (u32)sub_3DB44C();
    t13 = *G<u32>(r0 + 0xc);
    *G<u32>(t13 + 0x18) = t12;
    *G<u16>(t13 + 0x16) = *G<u16>(t13 + 0x16) | 1;
    return r0;
}

// 0x3d951c: machine-generated draft
GFUNC(0x3d951c, u32, sub_3D951C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59e9cc) = r0;
    *G<u8>(0x59e9c8) = 1;
    return r0;
}

// 0x3d9534: machine-generated draft
// not decompiled yet: sub_3DA860, sub_3DA86C
GFUNC(0x3d9534, u32, sub_3D9534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t17{}, t18{}, t2{}, t3{}, t8{}, t9{};
    bool cnd_3d95f0{}, cnd_3d9618{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r2;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(r4) = r1;
        *G<u32>(r4 + 8) = r5;
        *G<u8>(r4 + 4) = r3;
        r0 = r2;
        if ((s32)r2 > (s32)0) {
            t2 = (u32)sub_3DA860(r0);
            t3 = *G<u32>(r4 + 0x10);
            *G<u32>(r4 + 0x14) = t2;
            r0 = t2;
            r14 = 0;
            r2 = t3;
            r1 = r4;
            if (t3 == 0) {
                t8 = vcall(*G<u32>(*G<u32>(r4)), 0, r0, 0x20);
                *G<u32>(r4 + 0x10) = t8;
                r1 = r4;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t9 = *G<u32>(r1 + 8);
            t10 = *G<u32>(r4 + 0x10);
            t12 = (u32)sub_3DA86C(r4 + 0x18, t10, *G<u32>(r4 + 0x14), t9);
            t17 = vcall(*G<u32>(*G<u32>(r4)), 0, (r5 + (r5 << 1)) << 2, 4);
            r2 = t17;
            r3 = 0;
            r1 = 0;
            r0 = t17;
            r14 = 0;
            if (t17 != 0) {
                r1 = 0;
                if (r5 > 0) {
                    r3 = 0x4d13c4;
                    r6 = 0;
                    r12 = 0xffffffff;
                L_3d95f0:
                    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { *G<u32>(r2 + ((r1 + (r1 << 1)) << 2)) = r3; }
                    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4) = r6; }
                    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 8) = r12; }
                    cnd_3d95f0 = (r1 + 1) < r5;
                    r0 = r2 + ((r1 + (r1 << 1)) << 2);
                    r1 = r1 + 1;
                    if (cnd_3d95f0) goto L_3d95f0;
                }
            }
            *G<u32>(r4 + 0xc) = r2;
            r0 = 0;
            if ((s32)r5 > (s32)0) {
            L_3d9618:
                t18 = *G<u32>(r4 + 0xc);
                *G<u32>((t18 + ((r0 + (r0 << 1)) << 2)) + 4) = r4;
                *G<u32>((t18 + ((r0 + (r0 << 1)) << 2)) + 8) = r0;
                cnd_3d9618 = (s32)r5 > (s32)(r0 + 1);
                r1 = (t18 + ((r0 + (r0 << 1)) << 2)) + 4;
                r2 = r0 + (r0 << 1);
                r0 = r0 + 1;
                if (cnd_3d9618) goto L_3d9618;
            }
        }
    }
    return r0;
}

// 0x3d9640: machine-generated draft
// not decompiled yet: sub_2782A8, sub_2784F8, sub_279274, sub_2799DC, sub_279A34, sub_279CB8, sub_27A184, sub_27A610, sub_27A640, sub_27A900, sub_27A948, sub_27A978, sub_27ACEC, sub_27AE2C, sub_2A741C, sub_3DC570, sub_3DDAEC

// 0x3d9984: machine-generated draft
// not decompiled yet: sub_2782A8, sub_2784F8, sub_279274, sub_2799DC, sub_279A34, sub_27A610, sub_27A640, sub_27A900, sub_27A948, sub_27A978, sub_27AE2C, sub_3DC1B8
GFUNC(0x3d9984, u32, sub_3D9984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3d9a24{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x34);
    t3 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r6)) | ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r7));
    r4 = r0;
    r8 = r1;
    r9 = r2;
    r10 = r3;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r6));
    r7 = ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r7));
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 8);
        r0 = t4;
        r5 = 0;
        if ((s32)t4 > (s32)0) {
        L_3d99d0:
            if (r6 != 0) {
                t5 = *G<u32>(r4 + 0x2c);
                t6 = *G<u16>(t5 + 0x16);
                t7 = (u32)sub_27AE2C((t5 + t6) + (((r5 + (r5 << 1)) + (r5 << 4)) << 3));
                r0 = t7;
                r1 = (r5 + (r5 << 1)) + (r5 << 4);
                r2 = t6;
                r14 = 0;
                if (t7 != 0) goto L_3d9a24;
            }
            if (r7 == 0) goto L_3d9a38;
            t8 = *G<u32>(r4 + 0x40);
            t9 = *G<u16>(t8 + 0x16);
            t10 = *G<u32>(((t8 + t9) + (r5 << 4)) + 0xc);
            r0 = t10;
            r1 = t9;
            if ((t10 & 1) == 0) goto L_3d9a38;
        L_3d9a24:
            t11 = *G<u32>(r4 + 8);
            cnd_3d9a24 = (s32)t11 > (s32)(r5 + 1);
            r0 = t11;
            r5 = r5 + 1;
            if (cnd_3d9a24) goto L_3d99d0;
            goto L_3d9b54;
        L_3d9a38:
            if ((s32)r5 >= (s32)0) {
                t12 = (u32)sub_3DC1B8(r8, r10, 0, 0, f0, f1);
                r2 = 0;
                r1 = 0;
                r0 = t12;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    t13 = *G<u32>(r4 + 0x34);
                    r0 = t13;
                    if (t13 != 0) {
                        t14 = (u32)sub_3DC1B8(r8, r10, 1, 0, f0, f1);
                        r2 = 0;
                        r1 = 0;
                        r0 = t14;
                        r3 = 0;
                        r14 = 0;
                        if (t14 == 0) goto L_3d9b54;
                    }
                    t15 = *G<u32>(r4 + 0xc);
                    t18 = vcall(t15 + ((r5 + (r5 << 1)) << 2), 3, *G<u32>(*G<u32>(t15 + ((r5 + (r5 << 1)) << 2)) + 0xc), r2, r3);
                    t19 = (u32)sub_27A978(t18);
                    t20 = *G<u32>((t15 + ((r5 + (r5 << 1)) << 2)) + 4);
                    t21 = *G<u32>((t15 + ((r5 + (r5 << 1)) << 2)) + 8);
                    t22 = *G<u32>(t20 + 0x2c);
                    t23 = *G<u16>(t22 + 0x16);
                    t24 = (u32)sub_27A948((t22 + t23) + (((t21 + (t21 << 1)) + (t21 << 4)) << 3));
                    t25 = (u32)sub_27A640((t22 + t23) + (((t21 + (t21 << 1)) + (t21 << 4)) << 3), 1);
                    t26 = (u32)sub_27A610((t22 + t23) + (((t21 + (t21 << 1)) + (t21 << 4)) << 3), r9, 0, 0, 0.0f, 0.0f);
                    t27 = (u32)sub_279A34((t22 + t23) + (((t21 + (t21 << 1)) + (t21 << 4)) << 3), r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t28 = (u32)sub_2799DC((t22 + t23) + (((t21 + (t21 << 1)) + (t21 << 4)) << 3), r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t29 = *G<u32>((t15 + ((r5 + (r5 << 1)) << 2)) + 4);
                    t30 = *G<u32>(t29 + 0x34);
                    r0 = t29;
                    r1 = t30;
                    r6 = t15 + ((r5 + (r5 << 1)) << 2);
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r7 = (t22 + t23) + (((t21 + (t21 << 1)) + (t21 << 4)) << 3);
                    if (t30 != 0) {
                        t31 = *G<u32>(r0 + 0x40);
                        t32 = *G<u32>(r6 + 8);
                        t33 = *G<u16>(t31 + 0x16);
                        r0 = (t31 + t33) + (t32 << 4);
                        r1 = t32;
                        r2 = t33;
                        r6 = (t31 + t33) + (t32 << 4);
                        if (((t31 + t33) + (t32 << 4)) != 0) {
                            t34 = (u32)sub_27A900(r0);
                            *G<u32>(r6 + 0xc) = *G<u32>(r6 + 0xc) | 1;
                            t36 = (u32)sub_279274(r6, r10);
                            r1 = 0;
                            r14 = 0;
                            r0 = t36;
                            r2 = 0;
                            r3 = 0;
                        }
                    }
                    if (r8 == 0) goto L_3d9b5c;
                    goto L_3d9bbc;
                }
            }
        }
    }
L_3d9b54:
    return 0xffffffff;
L_3d9b5c:
    *G<u32>(fr + 0) = *G<u32>(*G<u32>(r4 + 0x2c) + 0x10);
    t39 = *G<u32>(r4 + 0x34);
    r0 = t39;
    if (t39 != 0) {
        t40 = (u32)sub_2784F8(fr + 0, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t41 = (u32)sub_2782A8(fr + 0, r8, 0, fr + 0, f0, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t41;
        r14 = 0;
    }
    t42 = *G<u32>(r4 + 0x2c);
    t43 = *G<u32>(fr + 0);
    *G<u32>(t42 + 0x10) = t43;
    t44 = *G<u32>(r4 + 0x34);
    if (t44 != 0) { t45 = *G<u32>(r4 + 0x40); }
    if (t44 != 0) { *G<u32>(((t44 != 0) ? t45 : t44) + 0xc) = t43; }
    r1 = ((t44 != 0) ? t45 : t44);
    r0 = t43;
L_3d9bbc:
    return r5;
}

// 0x3d9bc4: machine-generated draft
// not decompiled yet: sub_2781D0, sub_278298, sub_3D4B58, sub_3D4E8C, sub_3D4F14, sub_3D5980, sub_41C688
GFUNC(0x3d9bc4, u32, sub_3D9BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t43{}, t44{}, t45{}, t47{}, t48{}, t6{}, t7{}, t8{};
    float t49{}, t50{}, t51{}, t52{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    t1 = *G<u32>(r0 + 0x34);
    r4 = r0;
    r6 = r0 + 0x40;
    r7 = r0 + 0x34;
    r10 = 0;
    r11 = 0xffff;
    r5 = 0;
    r8 = r0 + 0x38;
    r9 = r0 + 0x3c;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if ((s32)t2 > (s32)0) {
            t3 = (u32)sub_278298(r0, 0);
            t4 = *G<u32>(r4 + 0x34);
            *G<u32>(r4 + 0x38) = t3;
            r1 = r4;
            r0 = t3;
            r14 = 0;
            r2 = t4;
            if (t4 == 0) {
                t6 = (u32)sub_278298(*G<u32>(r1 + 8), r11);
                *G<u32>(r4 + 0x3c) = t6;
                t7 = *G<u32>(r4);
                t8 = *G<u32>(r4 + 0x38);
                t12 = vcall(*G<u32>(t7), 0, t8, 0x20);
                t50 = xr.s1;
                t49 = xr.s0;
                *G<u32>(r4 + 0x34) = t12;
                r0 = t12;
                r1 = r4;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                f0 = t49;
                f1 = t50;
            }
            *G<u32>(fr + 0) = r10;
            t13 = *G<u32>(r1 + 8);
            t14 = *G<u32>(r4 + 0x34);
            t16 = (u32)sub_2781D0(r4 + 0x40, t14, *G<u32>(r4 + 0x38), t13, 0.0f, 0.0f, *G<u32>(fr + 0));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t16;
            r14 = 0;
        }
    }
    t17 = *G<u32>(r9);
    t19 = (u32)sub_3D4E8C(fr + 8, *G<u32>(r7), t17, 0);
    t20 = *G<u32>(fr + 0x3c);
    t22 = (u32)sub_3D4B58(fr + 8, t20, *G<u32>(fr + 0x40), 0, f0, f1);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = fr + 8;
    r14 = 0;
    if (t22 != 0) {
        t23 = *G<u32>(r0 + 0x18);
        t25 = (u32)sub_3D5980(r6, *G<u32>(fr + 0x1c), t23);
        r0 = t25;
        r7 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 != 0) {
            t26 = *G<u32>(r6);
            t27 = *G<u32>(r4 + 8);
            t28 = *G<u16>(t26 + 8);
            r0 = t26;
            r1 = t27;
            r2 = t28;
            if (t28 == t27) {
                t29 = (u32)sub_41C688(r0);
                t30 = *G<u8>(r4 + 4);
                r0 = t29;
                r14 = 0;
                r1 = t30;
                if (t29 == t30) {
                    t31 = *G<u32>(fr + 0x20);
                    *G<u32>(r8) = t31;
                    r0 = t31;
                    goto L_3d9d88;
                }
            }
        }
        r5 = 6;
    } else {
        t32 = (u32)(s32)*G<s8>(r0 + 0x28);
        r0 = t32;
        r5 = t32;
        if (t32 == 0) goto L_3d9d88;
    }
    t33 = *G<u32>(r4 + 8);
    r0 = t33;
    if ((s32)t33 > (s32)0) {
        t34 = (u32)sub_278298(r0, 0);
        t35 = *G<u32>(r4 + 0x34);
        *G<u32>(r4 + 0x38) = t34;
        r1 = t35;
        r0 = t34;
        r14 = 0;
        if (t35 == 0) {
            t37 = (u32)sub_278298(*G<u32>(r4 + 8), r11);
            *G<u32>(r4 + 0x3c) = t37;
            t38 = *G<u32>(r4);
            t39 = *G<u32>(r4 + 0x38);
            t40 = *G<u32>(t38);
            t43 = vcallx(t40, 0, t39, 0x20, *G<u32>(*G<u32>(t40)), 0.0f, 0.0f, *G<u32>(fr + 0));
            t52 = xr.s1;
            t51 = xr.s0;
            *G<u32>(r4 + 0x34) = t43;
            r0 = t43;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            f0 = t51;
            f1 = t52;
        }
        *G<u32>(fr + 0) = r10;
        t44 = *G<u32>(r4 + 0x34);
        t45 = *G<u32>(r4 + 0x38);
        t47 = (u32)sub_2781D0(r4 + 0x40, t44, t45, *G<u32>(r4 + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r0 = t47;
        r3 = 0;
        r14 = 0;
    }
L_3d9d88:
    t48 = (u32)sub_3D4F14(fr + 8, 0, 0, r3, f0, f1);
    return r5;
}

// 0x3d9da0: machine-generated draft
// not decompiled yet: sub_278160, sub_2789A0, sub_278C70, sub_316FE0, sub_3D4F68, sub_3D5998, sub_3DA7AC

// 0x3d9eb4: machine-generated draft
GFUNC(0x3d9eb4, u32, sub_3D9EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x20);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x2c);
        t3 = *G<u32>(r1);
        *G<u32>(t2 + 0x10) = t3;
        r2 = t2;
        r3 = t3;
    }
    t4 = *G<u32>(r0 + 0x34);
    r2 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0x40);
        t6 = *G<u32>(r1);
        *G<u32>(t5 + 0xc) = t6;
        r0 = t5;
        r1 = t6;
    }
    return r0;
}

// 0x3d9ee8: machine-generated draft
// not decompiled yet: sub_278064, sub_27814C, sub_3D4B58, sub_3D4E8C, sub_3D4F14, sub_3D5B60, sub_41C6C0
GFUNC(0x3d9ee8, u32, sub_3D9EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t6{};
    float t47{}, t48{}, t49{}, t50{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    t1 = *G<u32>(r0 + 0x20);
    r4 = r0;
    r6 = r0 + 0x2c;
    r7 = r0 + 0x20;
    r10 = 0;
    r11 = 0xffff;
    r5 = 0;
    r8 = r0 + 0x24;
    r9 = r0 + 0x28;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if ((s32)t2 > (s32)0) {
            t3 = (u32)sub_27814C(r0, 0);
            t4 = *G<u32>(r4 + 0x20);
            *G<u32>(r4 + 0x24) = t3;
            r1 = r4;
            r0 = t3;
            r2 = t4;
            r14 = 0;
            if (t4 == 0) {
                t6 = (u32)sub_27814C(*G<u32>(r1 + 8), r11);
                *G<u32>(r4 + 0x28) = t6;
                t11 = vcall(*G<u32>(*G<u32>(r4)), 0, t6, 0x20);
                t48 = xr.s1;
                t47 = xr.s0;
                *G<u32>(r4 + 0x20) = t11;
                r0 = t11;
                r1 = r4;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                f0 = t47;
                f1 = t48;
            }
            *G<u32>(fr + 0) = r10;
            t12 = *G<u32>(r1 + 8);
            t13 = *G<u32>(r4 + 0x20);
            t15 = (u32)sub_278064(r4 + 0x2c, t13, *G<u32>(r4 + 0x24), t12, 0.0f, 0.0f, *G<u32>(fr + 0));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t15;
            r14 = 0;
        }
    }
    t16 = *G<u32>(r9);
    t18 = (u32)sub_3D4E8C(fr + 8, *G<u32>(r7), t16, 0);
    t19 = *G<u32>(fr + 0x3c);
    t21 = (u32)sub_3D4B58(fr + 8, t19, *G<u32>(fr + 0x40), 0, f0, f1);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = fr + 8;
    r14 = 0;
    if (t21 != 0) {
        t22 = *G<u32>(r0 + 0x18);
        t24 = (u32)sub_3D5B60(r6, *G<u32>(fr + 0x1c), t22);
        r0 = t24;
        r7 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t25 = *G<u32>(r6);
            t26 = *G<u32>(r4 + 8);
            t27 = *G<u16>(t25 + 0xc);
            r0 = t25;
            r1 = t26;
            r2 = t27;
            if (t27 == t26) {
                t28 = (u32)sub_41C6C0(r0);
                t29 = *G<u8>(r4 + 4);
                r0 = t28;
                r14 = 0;
                r1 = t29;
                if (t28 == t29) {
                    t30 = *G<u32>(fr + 0x20);
                    *G<u32>(r8) = t30;
                    r0 = t30;
                    goto L_3da0ac;
                }
            }
        }
        r5 = 6;
    } else {
        t31 = (u32)(s32)*G<s8>(r0 + 0x28);
        r0 = t31;
        r5 = t31;
        if (t31 == 0) goto L_3da0ac;
    }
    t32 = *G<u32>(r4 + 8);
    r0 = t32;
    if ((s32)t32 > (s32)0) {
        t33 = (u32)sub_27814C(r0, 0);
        t34 = *G<u32>(r4 + 0x20);
        *G<u32>(r4 + 0x24) = t33;
        r1 = t34;
        r0 = t33;
        r2 = 0;
        r14 = 0;
        if (t34 == 0) {
            t36 = (u32)sub_27814C(*G<u32>(r4 + 8), r11);
            *G<u32>(r4 + 0x28) = t36;
            t38 = *G<u32>(*G<u32>(r4));
            t41 = vcallx(t38, 0, t36, 0x20, *G<u32>(*G<u32>(t38)), 0.0f, 0.0f, *G<u32>(fr + 0));
            t50 = xr.s1;
            t49 = xr.s0;
            *G<u32>(r4 + 0x20) = t41;
            r0 = t41;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            f0 = t49;
            f1 = t50;
        }
        *G<u32>(fr + 0) = r10;
        t42 = *G<u32>(r4 + 0x20);
        t43 = *G<u32>(r4 + 0x24);
        t45 = (u32)sub_278064(r4 + 0x2c, t42, t43, *G<u32>(r4 + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r0 = t45;
        r3 = 0;
        r14 = 0;
    }
L_3da0ac:
    t46 = (u32)sub_3D4F14(fr + 8, 0, 0, r3, f0, f1);
    return r5;
}

// 0x3da0c4: machine-generated draft
// not decompiled yet: sub_2781D0, sub_278298
GFUNC(0x3da0c4, u32, sub_3DA0C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
        t2 = (u32)sub_278298(r0, 0);
        t3 = *G<u32>(r4 + 0x34);
        *G<u32>(r4 + 0x38) = t2;
        r1 = t3;
        r0 = t2;
        r14 = 0;
        if (t3 == 0) {
            t5 = (u32)sub_278298(*G<u32>(r4 + 8), 0xffff);
            *G<u32>(r4 + 0x3c) = t5;
            t6 = *G<u32>(r4);
            t7 = *G<u32>(r4 + 0x38);
            t11 = vcall(*G<u32>(t6), 0, t7, 0x20);
            *G<u32>(r4 + 0x34) = t11;
            r0 = t11;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(fr + 0) = 0;
        t12 = *G<u32>(r4 + 8);
        t13 = *G<u32>(r4 + 0x34);
        t15 = (u32)sub_2781D0(r4 + 0x40, t13, *G<u32>(r4 + 0x38), t12, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t15;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3da144: machine-generated draft
// not decompiled yet: sub_278064, sub_27814C
GFUNC(0x3da144, u32, sub_3DA144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
        t2 = (u32)sub_27814C(r0, 0);
        t3 = *G<u32>(r4 + 0x20);
        *G<u32>(r4 + 0x24) = t2;
        r1 = t3;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t3 == 0) {
            t5 = (u32)sub_27814C(*G<u32>(r4 + 8), 0xffff);
            *G<u32>(r4 + 0x28) = t5;
            t10 = vcall(*G<u32>(*G<u32>(r4)), 0, t5, 0x20);
            *G<u32>(r4 + 0x20) = t10;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        *G<u32>(fr + 0) = 0;
        t11 = *G<u32>(r4 + 8);
        t12 = *G<u32>(r4 + 0x20);
        t14 = (u32)sub_278064(r4 + 0x2c, t12, *G<u32>(r4 + 0x24), t11, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t14;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3da1c4: machine-generated draft
GFUNC(0x3da1c4, u32, sub_3DA1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t3{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x20);
        r1 = t2;
        r5 = 0;
        if (t2 != 0) {
            t3 = *G<u32>(r0);
            t6 = vcallx(t3, 1, r1, *G<u32>(*G<u32>(t3) + 4), r3, f0, f1);
            *G<u32>(r4 + 0x20) = r5;
            *G<u32>(r4 + 0x24) = r5;
            *G<u32>(r4 + 0x28) = r5;
            r0 = t6;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r4 + 0x34);
        r1 = t7;
        if (t7 != 0) {
            t9 = *G<u32>(*G<u32>(r4));
            t12 = vcall(t9, 1, r1, *G<u32>(*G<u32>(t9) + 4), r3);
            *G<u32>(r4 + 0x34) = r5;
            *G<u32>(r4 + 0x38) = r5;
            *G<u32>(r4 + 0x3c) = r5;
            r0 = t12;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(r4 + 0x10);
        r1 = t13;
        if (t13 != 0) {
            t15 = *G<u32>(*G<u32>(r4));
            t18 = vcall(t15, 1, r1, *G<u32>(*G<u32>(t15) + 4), r3);
            *G<u32>(r4 + 0x10) = r5;
            *G<u32>(r4 + 0x14) = r5;
            r0 = t18;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = *G<u32>(r4 + 0xc);
        if (t19 != 0) { t20 = *G<u32>(r4); }
        r1 = t19;
        r0 = ((t19 != 0) ? t20 : r0);
        if (t19 != 0) {
            t21 = *G<u32>(r0);
            t24 = vcall(t21, 1, r1, *G<u32>(*G<u32>(t21) + 4), r3);
            *G<u32>(r4 + 0xc) = r5;
            r0 = t24;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4) = r5;
        *G<u8>(r4 + 4) = 2;
        *G<u32>(r4 + 8) = r5;
        r0 = 2;
    }
    return r0;
}

// 0x3da290: machine-generated draft
// not decompiled yet: sub_3D59E8, sub_3D5BC8, sub_3DA8EC
GFUNC(0x3da290, u32, sub_3DA290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 2;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_3DA8EC(r0 + 0x18);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    t2 = (u32)sub_3D5BC8(t1 + 0x14);
    *G<u32>(t2 + 8) = 0;
    *G<u32>(t2 + 0xc) = 0;
    *G<u32>(t2 + 0x10) = 0;
    t3 = (u32)sub_3D59E8(t2 + 0x14);
    return t3 - 0x40;
}

// 0x3da2f4: machine-generated draft
// not decompiled yet: sub_3DA1C4
GFUNC(0x3da2f4, u32, sub_3DA2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_3DA1C4(r0, 0, 0, r3, f0, f1);
    return r0;
}

// 0x3da308: machine-generated draft
GFUNC(0x3da308, u32, sub_3DA308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3da320: machine-generated draft
// not decompiled yet: sub_27B964, sub_3D5BD8, sub_3D6DE8, sub_3D951C, sub_3DA574, sub_3DA990, sub_3DA9BC, sub_3DA9D4, sub_3DAAE0
GFUNC(0x3da320, u32, sub_3DA320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t5{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u8>(0x59e9d8);
    r5 = r2;
    r6 = r3;
    r12 = r0;
    r8 = 0x59e9d8;
    r7 = t1;
    r0 = t2;
    if (t2 == 0) {
        t3 = (u32)sub_3D5BD8(r12, r1);
        t4 = *G<u32>(0x5b1d34);
        if (t4 == 0) { *G<u32>(((t4 == 0) ? 0x5b1d38 : r4)) = 0; }
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0x5b1d34;
        r1 = t4;
        r4 = ((t4 == 0) ? 0x5b1d38 : r4);
        if (t4 == 0) {
            t5 = (u32)sub_27B964();
            *G<u32>(r4) = t5;
            t9 = vcall(*G<u32>(t5), 0, 0xb0, 4);
            if (t9 != 0) { t10 = (u32)sub_3D6DE8(t9); }
            *G<u32>(r9) = t9;
            r0 = ((t9 != 0) ? t10 : t9);
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = t9;
        }
        t11 = *G<u32>(0x5b1d3c);
        if (t11 == 0) { *G<u32>(((t11 == 0) ? 0x5b1d40 : r4)) = 0; }
        r9 = 0x5b1d3c;
        r0 = 0;
        r1 = t11;
        r4 = ((t11 == 0) ? 0x5b1d40 : r4);
        if (t11 == 0) {
            t12 = (u32)sub_27B964();
            *G<u32>(r4) = t12;
            t16 = vcall(*G<u32>(t12), 0, 0xc, 4);
            if (t16 != 0) { t17 = (u32)sub_3DA574(t16); }
            *G<u32>(r9) = t16;
            r0 = ((t16 != 0) ? t17 : t16);
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = t16;
        }
        t18 = *G<u32>(0x5b1d44);
        if (t18 == 0) { *G<u32>(((t18 == 0) ? 0x5b1d48 : r4)) = 0; }
        r10 = 0x5b1d44;
        r0 = 0;
        r1 = t18;
        r4 = ((t18 == 0) ? 0x5b1d48 : r4);
        if (t18 == 0) {
            t19 = (u32)sub_27B964();
            *G<u32>(r4) = t19;
            t23 = vcall(*G<u32>(t19), 0, 0xc, 4);
            if (t23 != 0) { t24 = (u32)sub_3DA990(t23); }
            *G<u32>(r10) = t23;
            r0 = ((t23 != 0) ? t24 : t23);
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = t23;
        }
        t25 = *G<u32>(0x5b1d4c);
        if (t25 == 0) { *G<u32>(((t25 == 0) ? 0x5b1d50 : r4)) = 0; }
        r11 = 0x5b1d4c;
        r0 = 0;
        r1 = t25;
        r4 = ((t25 == 0) ? 0x5b1d50 : r4);
        if (t25 == 0) {
            t26 = (u32)sub_27B964();
            *G<u32>(r4) = t26;
            t30 = vcall(*G<u32>(t26), 0, 0xc, 4);
            if (t30 != 0) { t31 = (u32)sub_3DAAE0(t30); }
            *G<u32>(r11) = t30;
            r0 = ((t30 != 0) ? t31 : t30);
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = t30;
        }
        if (r6 != 0) {
            t32 = *G<u32>(r9);
            t35 = vcall(t32, 2, *G<u32>(*G<u32>(t32) + 8), r2, r3);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t36 = *G<u32>(r10);
            t39 = vcall(t36, 2, *G<u32>(*G<u32>(t36) + 8), r2, r3);
            t43 = vcall(*G<u32>(r11), 2);
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t44 = (u32)sub_3D951C(r7);
        t45 = (u32)sub_3DA9D4(r7);
        t46 = (u32)sub_3DA9BC(0x64000);
        *G<u8>(r8) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3da4fc: machine-generated draft
// not decompiled yet: sub_32F08C, sub_33136C
GFUNC(0x3da4fc, u32, sub_3DA4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 8);
    r4 = r0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t3 = (u32)sub_33136C(*G<u32>(0x59e994));
        t4 = xr.r1;
        *G<u8>(r4 + 8) = (t3 >> 0x1f) ^ 1;
        if (((t3 >> 0x1f) ^ 1) == 0) { t5 = (u32)sub_32F08C(0, t4); }
        t6 = ((((t3 >> 0x1f) ^ 1) == 0) ? t5 : ((((t3 >> 0x1f) ^ 1) != 0) ? 0 : ((t3 >> 0x1f) ^ 1)));
        *G<u8>(r4 + 9) = t6;
        t7 = (u32)(s32)*G<s8>(r4 + 8);
        r0 = t7;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3da544: machine-generated draft
// not decompiled yet: sub_2DA00C
GFUNC(0x3da544, u32, sub_3DA544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2DA00C(*G<u32>(0x59e994), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 8) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3da574: machine-generated draft
GFUNC(0x3da574, u32, sub_3DA574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d13dc;
    *G<u32>(r0 + 4) = 0x4d13fc;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    return r0;
}

// 0x3da594: machine-generated draft
GFUNC(0x3da594, u32, sub_3DA594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d1544;
    return r0;
}

// 0x3da5a4: machine-generated draft
GFUNC(0x3da5a4, u32, sub_3DA5A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3da5b4: machine-generated draft
GFUNC(0x3da5b4, u32, sub_3DA5B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r1);
    r12 = r0;
    r4 = t1;
    r5 = t2;
    r7 = 1;
    r0 = 0;
    goto L_3da5f8;
L_3da5d0:
    *G<u32>(r12) = asrr(((lslr(r7, (r0 + 1)) + r4) - 1), (r0 + 1));
    *G<u32>(r1) = asrr(((lslr(r7, (r0 + 1)) + r5) - 1), (r0 + 1));
    r6 = asrr(((lslr(r7, (r0 + 1)) + r4) - 1), (r0 + 1));
    r8 = asrr(((lslr(r7, (r0 + 1)) + r5) - 1), (r0 + 1));
    r9 = lslr(r7, (r0 + 1)) + r5;
    r0 = r0 + 1;
L_3da5f8:
    t3 = *G<u32>(r12);
    if ((s32)t3 <= (s32)r2) { t4 = *G<u32>(r1); }
    r6 = (((s32)t3 <= (s32)r2) ? t4 : t3);
    if (((s32)t3 > (s32)r2) || ((s32)(((s32)t3 <= (s32)r2) ? t4 : t3) > (s32)r3)) goto L_3da5d0;
    return r0;
}
