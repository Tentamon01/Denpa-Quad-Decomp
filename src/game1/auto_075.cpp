// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x134610: machine-generated draft
// not decompiled yet: sub_13D41C, sub_1FAB60, sub_1FAC04
GFUNC(0x134610, u32, sub_134610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_134780{}, cnd_1348d4{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    *G<u32>(fr + 60) = r3;
    t1 = *G<u32>(fr + 0x44);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u32>(fr + 0x4c);
    t4 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 4) = t1;
    t5 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0) = t4;
    t6 = (u32)sub_1FAC04(r0, r1, t5, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t7 = *G<u32>(r0);
    t8 = *G<u32>(r0 + 4);
    t9 = *G<u32>(r1 + 0xb4);
    t10 = *G<u32>(r1 + 0xcc);
    t11 = *G<u32>(r0 + 4);
    t12 = (((((t7 + t8) - 1) & ~(t8 - 1)) + (t9 << 2)) + t11) - 1;
    t13 = *G<u32>(r0 + 4);
    t14 = (((t12 & ~(t11 - 1)) + ((t9 + (t9 << 4)) << 3)) + t13) - 1;
    t15 = *G<u32>(r0 + 4);
    t16 = *G<u32>(r0 + 4);
    t17 = (((t9 + (t14 & ~(t13 - 1))) + t15) - 1) & ~(t15 - 1);
    *G<u32>(r0) = ((((t17 + (t10 << 3)) + t16) - 1) & ~(t16 - 1)) + t10;
    r4 = fr + 0x44;
    r6 = r0;
    r10 = r3;
    r7 = t2;
    r9 = t3;
    r5 = r1;
    r12 = t11 - 1;
    r2 = t16 - 1;
    r14 = 0;
    r11 = 0;
    r0 = ((((t17 + (t10 << 3)) + t16) - 1) & ~(t16 - 1)) + t10;
    r1 = t10;
    r3 = t15 - 1;
    if (t3 != 0) {
        t18 = *G<u32>(r9 + 0x168);
        t19 = *G<u32>(r9 + 0x164);
        t20 = *G<u32>(r6 + 4);
        t21 = (((r0 + t20) - 1) & ~(t20 - 1)) + ((u32)((s32)(t18 - t19) >> 2) << 2);
        *G<u32>(r6) = t21;
        r1 = t20 - 1;
        r2 = t19;
        r3 = (u32)((s32)(t18 - t19) >> 2) << 2;
        r0 = t21;
    } else {
        t22 = *G<u32>(r5 + 0xbc);
        *G<u32>(fr + 0) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r1));
        t23 = *G<u32>(r6 + 4);
        *G<u32>(r6) = (((r0 + t23) - 1) & ~(t23 - 1)) + (t22 << 2);
        r8 = t22;
        r1 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r1));
        r2 = t23 - 1;
        r4 = 0;
        r0 = (((r0 + t23) - 1) & ~(t23 - 1)) + (t22 << 2);
        if ((s32)t22 > (s32)0) {
        L_13474c:
            t24 = *G<u32>(r5 + 0xc0);
            t25 = ((t24 == 0) ? r11 : ((t24 != 0) ? ((r5 + 0xc0) + t24) : (r5 + 0xc0)));
            r1 = ((t25 == 0) ? 0 : t24);
            r0 = t25;
            if (t25 != 0) {
                t26 = *G<u32>((r0 + (r4 << 4)) + 0x28);
                t27 = ((t26 == 0) ? r11 : ((t26 != 0) ? (t26 + ((r0 + (r4 << 4)) + 0x28)) : t26));
                r0 = (r0 + (r4 << 4)) + 0x28;
                r1 = t27;
            }
            t29 = (u32)sub_13D41C(r6, r1, *G<u32>(fr + 0), r7);
            cnd_134780 = (s32)(r4 + 1) < (s32)r8;
            r2 = 0;
            r3 = 0;
            r0 = t29;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_134780) goto L_13474c;
        }
    }
    t30 = *G<u32>(r6 + 4);
    t31 = *G<u32>(r6);
    *G<u32>(r6) = (((t31 + t30) - 1) & ~(t30 - 1)) + 0x14;
    r0 = (((t31 + t30) - 1) & ~(t30 - 1)) + 0x14;
    r1 = (t31 + t30) - 1;
    if (r10 == 0) goto L_134884;
    t32 = *G<u32>(r6 + 4);
    t33 = *G<u32>(r6 + 4);
    t34 = (((((r0 + t32) - 1) & ~(t32 - 1)) + (r10 << 2)) + t33) - 1;
    *G<u32>(r6) = (t34 & ~(t33 - 1)) + 0x14;
    t35 = *G<u32>(r6 + 4);
    t36 = ((((t34 & ~(t33 - 1)) + 0x14) + t35) - 1) & ~(t35 - 1);
    r2 = t35 - 1;
    r1 = r10 << 2;
    r0 = t36 + (r10 << 2);
L_134814:
    *G<u32>(r6) = r0;
    t37 = *G<u32>(fr + 0x38);
    r0 = (u32)((s32)(t37 << 0x10) >> 0x18);
    if ((u32)((s32)(t37 << 0x10) >> 0x18) == 0) goto L_1348e0;
    t38 = *G<u32>(r5 + 0x28);
    r8 = t38;
    r4 = 0;
    r10 = (((s32)t38 > (s32)0) ? 1 : r10);
    if ((s32)t38 <= (s32)0) goto L_1348e0;
L_13483c:
    t39 = *G<u32>(r5 + 0x2c);
    t40 = ((t39 == 0) ? r11 : ((t39 != 0) ? ((r5 + 0x2c) + t39) : (r5 + 0x2c)));
    r1 = ((t40 == 0) ? 0 : t39);
    r0 = t40;
    if (t40 != 0) {
        t41 = *G<u32>((r0 + (r4 << 4)) + 0x28);
        t42 = ((t41 == 0) ? r11 : ((t41 != 0) ? (t41 + ((r0 + (r4 << 4)) + 0x28)) : t41));
        r0 = (r0 + (r4 << 4)) + 0x28;
        r1 = t42;
    }
    t43 = *G<u32>(r1 + 0xc);
    r0 = t43;
    if ((t43 != 2) && (t43 != 3)) goto L_1348d4;
    goto L_1348a0;
L_134884:
    t44 = *G<u32>(r6 + 4);
    r1 = t44 - 1;
    r0 = (((r0 + t44) - 1) & ~(t44 - 1)) + 0x14;
    goto L_134814;
L_1348a0:
    t45 = *G<u32>(r6 + 4);
    *G<u32>(r6) = (((*G<u32>(r6) + t45) - 1) & ~(t45 - 1)) + 0x68;
    t47 = (u32)sub_1FAB60(r6, r1, (u32)(s32)(s8)((r0 & 0xffffff00) | r10));
    t48 = xr.r1;
    r3 = 0;
    r0 = t47;
    r2 = 0;
    r1 = t48;
    r14 = 0;
L_1348d4:
    cnd_1348d4 = (s32)(r4 + 1) < (s32)r8;
    r4 = r4 + 1;
    if (cnd_1348d4) goto L_13483c;
L_1348e0:
    if (r9 == 0) {
        t49 = *G<u32>(r6 + 4);
        t50 = *G<u32>(r6);
        *G<u32>(r6) = (((t50 + t49) - 1) & ~(t49 - 1)) + 8;
        r0 = (((t50 + t49) - 1) & ~(t49 - 1)) + 8;
        r1 = (t50 + t49) - 1;
    }
    return r0;
}

// 0x13fca0: machine-generated draft
// not decompiled yet: sub_14059C, sub_1F8944
GFUNC(0x13fca0, u32, sub_13FCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    t2 = (u32)sub_14059C(0x33b084, 0x33b078, r0, r1);
    r4 = 0x33b030;
    r5 = r1;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x48);
        t4 = *G<u32>(t3 + 0x38);
        t5 = *G<u32>(t3 + 0x3c);
        t6 = *G<u32>(t3 + 0x58);
        t7 = *G<u32>(t3 + 0x5c);
        t8 = *G<u32>(t3 + 0x18);
        t9 = *G<u32>(t3 + 0x1c);
        t10 = dcmp(mkd(t4, t5), mkd(t6, t7));
        t11 = dcmp(mkd(t8, t9), mkd(f2u((!(t10 > 0.0f) ? u2f(t6) : u2f(t4))), f2u((!(t10 > 0.0f) ? u2f(t7) : u2f(t5)))));
        t12 = (float)mkd(f2u(((t11 > 0.0f) ? u2f(t8) : (!(t10 > 0.0f) ? u2f(t6) : u2f(t4)))), f2u(((t11 > 0.0f) ? u2f(t9) : (!(t10 > 0.0f) ? u2f(t7) : u2f(t5)))));
        *G<float>(0x2f01a0) = t12;
        r0 = 1;
        f0 = t12;
        f1 = ((t11 > 0.0f) ? u2f(t9) : (!(t10 > 0.0f) ? u2f(t7) : u2f(t5)));
        f4 = u2f(t6);
        f5 = u2f(t7);
        f2 = u2f(t8);
        f3 = u2f(t9);
    }
    return r0;
}

// 0x13fe58: machine-generated draft
// not decompiled yet: sub_1432EC, sub_1436CC, sub_1443B0, sub_1461A8, sub_146D30, sub_1F88EC, sub_1F8944
GFUNC(0x13fe58, u32, sub_13FE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t53{}, t55{}, t6{}, t65{}, t67{}, t7{}, t9{};
    float t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t8{};
    double t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{};
    bool cnd_140054{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(r0) = 0;
    t2 = *G<u32>(0x33b078);
    *G<u32>(fr + 0) = t2 + 0x40;
    t3 = *G<u32>(0x33b084);
    t5 = (u32)sub_1443B0(t3, *G<u32>(0x33b088), t2, t2 + 0x20, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_1461A8(0, 0, 0, 0);
    *G<u32>(0x2f019c) = t6;
    t7 = *G<u32>(0x33b078);
    t8 = subf_1459B4(t7, t7 + 0x20, t7 + 0x40);
    t9 = *G<u32>(0x2f1040);
    t10 = (((t9 + 1) != 0) ? ((((t9 + 1) != 0) ? (t9 << 2) : t9) + 0x11) : (((t9 + 1) != 0) ? (t9 << 2) : t9));
    *G<u32>(0x2f0198) = t10;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    f17 = 0.0f;
    r3 = 0;
    r14 = 0;
    f0 = t8;
    r11 = 0x33b030;
    r10 = 0;
    r9 = 0x2f0198;
    f16 = t8;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    if ((t10 + 1) == 0) {
        t11 = *G<u32>(r11 + 0x48);
        t12 = (u32)sub_1436CC(t11, t11 + 0x20, t11 + 0x40, r3, f16);
        *G<u32>(r9) = t12;
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r2 = r0;
    if ((s32)r0 > (s32)0x11) {
        r0 = r2 & 0x80000003;
        if ((r2 & 0x80000003) == 1) goto L_13ff34;
    }
    t13 = (u32)sub_1F8944(0, 0, 0, r3);
    t14 = *G<u32>(r9 + 4);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_140088;
L_13ff20:
    t15 = (u32)sub_1F88EC(r0, 0, 0, r3);
    *G<u32>(r9 + 4) = r10;
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_140088;
L_13ff34:
    r0 = r2 - 0x11;
    r1 = (u32)((s32)(r2 - 0x11) >> 2);
    if ((s32)(u32)((s32)(r2 - 0x11) >> 2) > (s32)0x28) {
        *G<u32>(r4) = r1;
        *G<u32>(r11 + 0x50) = r1;
        t16 = (u32)sub_1F8944(0, 0, 0, r3);
        t17 = *G<u32>(r9 + 4);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) goto L_140088;
        goto L_13ff20;
    }
    t18 = *G<u32>(r11 + 0x48);
    t19 = *G<u32>(t18 + 0x20);
    t20 = *G<u32>(t18 + 0x24);
    t21 = *G<u32>(t18 + 0x40);
    t22 = *G<u32>(t18 + 0x44);
    t23 = *G<u32>(t18 + 0x28);
    t24 = *G<u32>(t18 + 0x2c);
    t25 = *G<u32>(t18);
    t26 = *G<u32>(t18 + 4);
    t27 = *G<u32>(t18 + 8);
    t28 = *G<u32>(t18 + 0xc);
    t29 = *G<u32>(t18 + 0x48);
    t30 = *G<u32>(t18 + 0x4c);
    t31 = !((((float)mkd(t19, t20) - (float)mkd(t25, t26)) + (float)mkd(t21, t22)) < f17);
    t32 = ((t31 != 0) ? ((t31 != 0) ? !((((float)mkd(t23, t24) - (float)mkd(t27, t28)) + (float)mkd(t29, t30)) < f17) : !((((float)mkd(t19, t20) - (float)mkd(t25, t26)) + (float)mkd(t21, t22)) < f17)) : !((((float)mkd(t19, t20) - (float)mkd(t25, t26)) + (float)mkd(t21, t22)) < f17));
    r0 = t18;
    f4 = ((float)mkd(t19, t20) - (float)mkd(t25, t26)) + (float)mkd(t21, t22);
    f5 = ((float)mkd(t23, t24) - (float)mkd(t27, t28)) + (float)mkd(t29, t30);
    f6 = (float)mkd(t21, t22);
    f7 = (float)mkd(t23, t24);
    f8 = (float)mkd(t29, t30);
    f9 = (float)mkd(t27, t28);
    f0 = u2f(t25);
    f1 = u2f(t26);
    f2 = u2f(t27);
    f3 = u2f(t28);
    f10 = u2f(t29);
    f11 = u2f(t30);
    if (t32 == 0) {
        t33 = (u32)sub_1F8944(0, 0, 0, r3);
        t34 = *G<u32>(r9 + 4);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 == 0) goto L_140088;
        goto L_13ff20;
    }
    if (r1 == 1) goto L_1400f4;
    t35 = (double)f4;
    t36 = (double)f5;
    t37 = t35 - mkd(f2u(f0), f2u(f1));
    t38 = t36 - mkd(f2u(f2), f2u(f3));
    t39 = (double)(float)(1.0f - (3.0f / ((float)(s32)r2 - 7.0f)));
    t40 = mkd(f2u(f0), f2u(f1)) + (t39 * t37);
    t41 = mkd(f2u(f2), f2u(f3)) + (t39 * t38);
    f6 = (float)(s32)r2;
    f8 = u2f(lo32(t38));
    f9 = u2f(hi32(t38));
    f4 = u2f(lo32(t39));
    f5 = u2f(hi32(t39));
    f7 = 7.0f;
    f12 = 3.0f;
    f13 = 1.0f;
    f10 = u2f(lo32(t37));
    f11 = u2f(hi32(t37));
    r4 = 4;
    f0 = u2f(dtos(t41));
    f1 = u2f(dtos(t40));
    f2 = u2f(lo32(t41));
    f3 = u2f(hi32(t41));
    r8 = dtos(t40);
    r7 = dtos(t41);
L_140020:
    t42 = *G<u32>(r11 + 0x48);
    *G<u32>(fr + 0) = t42 + 0x40;
    *G<u32>(fr + 4) = r6;
    t43 = (u32)sub_146D30(r8, r7, t42, t42 + 0x20, f16, (float)(s32)r4, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r1 = 0;
    r0 = t43;
    r3 = 0;
    r14 = 0;
    if (t43 != 1) {
        cnd_140054 = (s32)(r4 << 1) <= (s32)0x10;
        r4 = r4 << 1;
        if (cnd_140054) goto L_140020;
        if (r0 == 0) goto L_140098;
    }
    t44 = *G<u32>(r6 + 8);
    r0 = t44;
    r1 = t44 + 0x40800000;
    if (((t44 + 0x40000000) + 0x800000) != 0) goto L_1400b0;
    t45 = (u32)sub_1F8944(0, 0, 0, r3);
    t46 = *G<u32>(r9 + 4);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 != 0) goto L_13ff20;
L_140088:
    return 0;
L_140098:
    t47 = (u32)sub_1F8944(0, 0, 0, r3);
    t48 = *G<u32>(r9 + 4);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 == 0) goto L_140088;
    goto L_13ff20;
L_1400b0:
    *G<u32>(r5 + 0x48) = *G<u32>(r6);
    *G<u32>(r5 + 0x4c) = *G<u32>(r6 + 4);
    *G<u32>(r5 + 0x50) = *G<u32>(r6 + 8);
    t52 = *G<u32>(r6 + 0xc);
    *G<u32>(r5 + 4) = 1;
    *G<u32>(r5 + 0x54) = t52;
    t53 = *G<u32>(r11 + 0x54);
    t55 = (u32)sub_1432EC(r5, t53, *G<u32>(r11 + 0x58), r3);
    r1 = 0;
    r0 = t55;
    r11 = r11 + 0x54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14014c;
L_1400f4:
    t56 = *G<float>(r5 + 0x28);
    t57 = *G<float>(r5 + 0x38);
    *G<float>(r5 + 0x48) = (t56 + t57) - *G<float>(r5 + 0x18);
    t59 = *G<float>(r5 + 0x3c);
    t60 = *G<float>(r5 + 0x2c);
    *G<float>(r5 + 0x4c) = (t59 + t60) - *G<float>(r5 + 0x1c);
    t62 = *G<float>(r5 + 0x40);
    t63 = *G<float>(r5 + 0x30);
    *G<float>(r5 + 0x50) = (t62 + t63) - *G<float>(r5 + 0x20);
    t65 = *G<u32>(r11 + 0x54);
    t67 = (u32)sub_1432EC(r5, t65, *G<u32>(r11 + 0x58), r3);
    r11 = r11 + 0x54;
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_14014c:
    return 1;
}

// 0x142428: machine-generated draft
// not decompiled yet: sub_14B9A8, sub_1F8740, sub_1F88EC, sub_20C300, sub_20CF08, sub_20DE98
GFUNC(0x142428, u32, sub_142428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 sv_142964_r2{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t44{}, t5{}, t54{}, t64{}, t65{}, t67{}, t69{}, t70{}, t71{}, t72{}, t79{}, t80{}, t83{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{};
    float t1{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t7{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t81{}, t82{}, t84{}, t85{};
    bool cnd_142740{}, cnd_1427b0{}, cnd_14292c{}, cnd_142954{}, cnd_142964{}, cnd_1429a4{}, cnd_1429b0{};
    const Frame fr(260, 4);   // 256 bytes of locals, 1 stack arguments
    *G<u32>(fr + 256) = a4;
    t1 = *G<float>(fr + 0x100);
    t2 = *G<u8>(0x2efadb);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r9 = 0;
    f0 = (float)(s32)f2u(t1);
    f21 = 3.5f;
    f18 = (float)(s32)f2u(t1) - 3.5f;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x2efada);
        r8 = 0x2efada;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r8) = r9;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (r7 != 0) {
        t6 = *G<float>(r7 + 8);
        f1 = t6;
        f0 = 0.0f;
        if (t6 > 0.0f) {
            t7 = *G<float>(r7);
            t8 = *G<float>(r7 + 4);
            f17 = t7;
            f0 = 3.0f;
            f16 = t8;
            f5 = f18 - 3.0f;
            f4 = f18 - 3.0f;
            goto L_142504;
        }
    }
    t9 = *G<u32>(r4);
    t10 = *G<u32>(r4 + 4);
    t11 = *G<u32>(r5 + 8);
    t12 = *G<u32>(r5 + 0xc);
    t13 = *G<u32>(r5);
    t14 = *G<u32>(r5 + 4);
    t15 = *G<u32>(r4 + 8);
    t16 = *G<u32>(r4 + 0xc);
    t17 = *G<u32>(r6);
    t18 = *G<u32>(r6 + 4);
    t19 = *G<u32>(r6 + 8);
    t20 = *G<u32>(r6 + 0xc);
    f0 = (float)mkd(t13, t14) - (float)mkd(t9, t10);
    f1 = (float)mkd(t11, t12) - (float)mkd(t15, t16);
    f6 = (float)mkd(t15, t16);
    f7 = u2f(t12);
    f12 = (float)mkd(t13, t14);
    f13 = u2f(t14);
    f8 = u2f(t15);
    f9 = u2f(t16);
    f2 = (float)mkd(t17, t18);
    f3 = (float)mkd(t19, t20);
    f10 = u2f(t19);
    f11 = u2f(t20);
    f5 = f18;
    f4 = f18;
    f17 = ((float)mkd(t13, t14) - (float)mkd(t9, t10)) + (float)mkd(t17, t18);
    f16 = ((float)mkd(t11, t12) - (float)mkd(t15, t16)) + (float)mkd(t19, t20);
L_142504:
    t21 = *G<u32>(r5);
    t22 = *G<u32>(r5 + 4);
    t23 = *G<u32>(r5 + 8);
    t24 = *G<u32>(r5 + 0xc);
    t25 = *G<u32>(r6);
    t26 = *G<u32>(r6 + 4);
    t27 = *G<u32>(r6 + 8);
    t28 = *G<u32>(r6 + 0xc);
    t29 = *G<u32>(r4);
    t30 = *G<u32>(r4 + 4);
    t31 = *G<u32>(r4 + 8);
    t32 = *G<u32>(r4 + 0xc);
    *G<float>(fr + 0x30) = (float)mkd(t23, t24);
    t33 = (u32)sub_14B9A8(fr + 0x64, 0, 0, 0, f21, f21, 0, 0, f18, f21, 0, 0, f4, f5, 0, 0, f21, f18);
    t34 = *G<float>(fr + 0x74);
    t35 = *G<float>(fr + 0x84);
    t36 = *G<float>(fr + 0x78);
    t37 = *G<float>(fr + 0x80);
    t38 = *G<float>(fr + 0x7c);
    t39 = *G<float>(fr + 0x70);
    t40 = *G<float>(fr + 0x6c);
    t41 = *G<float>(fr + 0x68);
    t42 = *G<float>(fr + 0x64);
    t44 = (u32)sub_14B9A8(fr + 0x40, 0, 0, 0, (float)mkd(t29, t30), (float)mkd(t31, t32), 0, 0, (float)mkd(t21, t22), *G<float>(fr + 0x30), 0, 0, f17, f16, 0, 0, (float)mkd(t25, t26), (float)mkd(t27, t28));
    t45 = *G<float>(fr + 0x40);
    t46 = *G<float>(fr + 0x44);
    t47 = *G<float>(fr + 0x48);
    t48 = *G<float>(fr + 0x4c);
    t49 = *G<float>(fr + 0x50);
    t50 = *G<float>(fr + 0x54);
    t51 = *G<float>(fr + 0x58);
    t52 = *G<float>(fr + 0x5c);
    t53 = *G<float>(fr + 0x60);
    t54 = *G<u32>(fr + 0x100);
    t55 = ((t45 * ((t34 * t35) - t36 * t37)) + t48 * ((t40 * t37) - t41 * t35)) + t51 * ((t41 * t36) - t40 * t34);
    t56 = ((t46 * ((t34 * t35) - t36 * t37)) + t49 * ((t40 * t37) - t41 * t35)) + t52 * ((t41 * t36) - t40 * t34);
    t57 = ((t47 * ((t34 * t35) - t36 * t37)) + t50 * ((t40 * t37) - t41 * t35)) + t53 * ((t41 * t36) - t40 * t34);
    t58 = ((t45 * ((t36 * t38) - t39 * t35)) + t48 * ((t42 * t35) - t40 * t38)) + t51 * ((t40 * t39) - t42 * t36);
    t59 = ((t45 * ((t39 * t37) - t34 * t38)) + t48 * ((t41 * t38) - t42 * t37)) + t51 * ((t42 * t34) - t41 * t39);
    t60 = ((t46 * ((t36 * t38) - t39 * t35)) + t49 * ((t42 * t35) - t40 * t38)) + t52 * ((t40 * t39) - t42 * t36);
    t61 = ((t46 * ((t39 * t37) - t34 * t38)) + t49 * ((t41 * t38) - t42 * t37)) + t52 * ((t42 * t34) - t41 * t39);
    t62 = ((t47 * ((t36 * t38) - t39 * t35)) + t50 * ((t42 * t35) - t40 * t38)) + t53 * ((t40 * t39) - t42 * t36);
    t63 = ((t47 * ((t39 * t37) - t34 * t38)) + t50 * ((t41 * t38) - t42 * t37)) + t53 * ((t42 * t34) - t41 * t39);
    t64 = (u32)sub_1F8740(t54 * t54);
    f8 = t45;
    f0 = t53;
    r0 = t64;
    f2 = t51;
    f3 = t50;
    f6 = t47;
    f7 = t46;
    f1 = t52;
    f31 = (float)mkd(t25, t26);
    f24 = t61;
    f23 = t59;
    f19 = t58;
    f20 = t60;
    r1 = 0;
    r14 = 0;
    f4 = t49;
    f5 = t48;
    f18 = t57;
    f21 = t62;
    f25 = (t40 * t37) - t41 * t35;
    f27 = (t42 * t35) - t40 * t38;
    f22 = t63;
    f29 = (t41 * t38) - t42 * t37;
    f26 = (t41 * t36) - t40 * t34;
    f28 = (t40 * t39) - t42 * t36;
    f30 = (t42 * t34) - t41 * t39;
    f16 = t55;
    f17 = t56;
    r4 = t54 * t54;
    r2 = 0;
    r3 = 0;
    r5 = t64;
    if (t64 == 0) goto L_142990;
    t65 = (u32)sub_20C300(r0, r4);
    t67 = (u32)sub_1F8740(4 + (*G<u32>(fr + 0x100) << 3));
    r1 = 0;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t67;
    if (t67 == 0) goto L_142990;
    t69 = (u32)sub_20DE98(r4, *G<u32>(fr + 0x100) << 3);
    t70 = *G<u32>(fr + 0x100);
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    if ((s32)t70 <= (s32)0) goto L_1429c0;
    *G<u32>(fr + 0x4c) = (r0 << 1) << 0x1e;
    *G<u32>(fr + 0x50) = ((r0 << 1) + 1) >> 2;
    r9 = (r0 << 1) + 1;
    r3 = fr + 0x4c;
    r8 = 0x33b030;
    r1 = (r0 << 1) << 0x1e;
    r2 = ((r0 << 1) + 1) >> 2;
    f11 = 0.5f;
    f12 = 0.0f;
    r14 = 1;
    r0 = r0 << 1;
L_1426fc:
    f0 = (float)(s32)r11 + f11;
    if (r9 > 1) {
        t71 = *G<u32>(fr + 0x4c);
        r1 = r4 - 8;
        r3 = 0;
        if (((s32)(t71 + 0x40000000) < 0)) {
            *G<float>(r1 + 0xc) = f0;
            *G<float>(r1 + 8) = f11;
            r3 = 1;
            r1 = r1 + 8;
        }
        t72 = *G<u32>(fr + 0x50);
        r2 = t72;
        if (t72 != 0) {
        L_142740:
            *G<float>(r1 + 0xc) = f0;
            *G<float>(r1 + 0x14) = f0;
            *G<float>(r1 + 8) = (float)(s32)(u32)((s32)(r3 << 1) >> 1) + f11;
            *G<float>(r1 + 0x10) = (float)(s32)(u32)((s32)((r3 << 1) + 2) >> 1) + f11;
            cnd_142740 = r2 != 1;
            r12 = (u32)((s32)(r3 << 1) >> 1);
            r6 = (u32)((s32)((r3 << 1) + 2) >> 1);
            f2 = (float)(s32)(u32)((s32)(r3 << 1) >> 1) + f11;
            f1 = (float)(s32)(u32)((s32)((r3 << 1) + 2) >> 1) + f11;
            r2 = r2 - 1;
            r1 = r1 + 0x10;
            r3 = r3 + 2;
            if (cnd_142740) goto L_142740;
        }
    }
    f0 = f19;
    f1 = f20;
    f2 = f21;
    f3 = f23;
    f4 = f24;
    f5 = f22;
    r1 = r4;
    r2 = ((r9 > 1) ? (r9 >> 1) : r2);
    if (r9 > 1) {
    L_1427b0:
        t73 = *G<float>(r1);
        t74 = *G<float>(r1 + 4);
        t75 = (((f16 * t73) + f0 * t74) + f3) / (((f18 * t73) + f2 * t74) + f5);
        *G<float>(r1) = t75;
        t76 = (((f17 * t73) + f1 * t74) + f4) / (((f18 * t73) + f2 * t74) + f5);
        *G<float>(r1 + 4) = t76;
        cnd_1427b0 = r2 != 1;
        f8 = ((f17 * t73) + f1 * t74) + f4;
        f6 = ((f18 * t73) + f2 * t74) + f5;
        f7 = t76;
        f10 = f17;
        r2 = r2 - 1;
        f9 = t75;
        r1 = r1 + 8;
        if (cnd_1427b0) goto L_1427b0;
    }
    t77 = *G<float>(r4);
    t78 = *G<float>(r4 + 4);
    t79 = *G<u32>(r8 + 0x54);
    t80 = *G<u32>(r8 + 0x58);
    f1 = u2f(ftos(t77));
    f0 = u2f(ftos(t78));
    r1 = t79;
    r2 = t80;
    r3 = ftos(t77);
    goto L_142840;
L_142840:
    r12 = f2u(f0);
    if (((s32)(r3 + 1) < (s32)0) || ((s32)r1 < (s32)r3)) goto L_142984;
    if (((s32)(r12 + 1) < (s32)0) || ((s32)r2 < (s32)r12)) goto L_142984;
    if ((r3 + 1) == 0) { *G<float>(r4) = f12; }
    if ((r12 + 1) == 0) { *G<float>(r4 + 4) = f12; }
    r6 = r1;
    if (r3 == r1) {
        *G<float>(r4) = (float)(s32)(r6 - 1);
        r3 = r6 - 1;
        f0 = (float)(s32)(r6 - 1);
    }
    if (r12 == r2) {
        *G<float>(r4 + 4) = (float)(s32)(r2 - 1);
        r3 = r2 - 1;
        f0 = (float)(s32)(r2 - 1);
    }
    t81 = *G<float>((r4 + (r0 << 2)) - 8);
    t82 = *G<float>((r4 + (r0 << 2)) - 4);
    r3 = ftos(t82);
    f0 = u2f(ftos(t82));
    f2 = t82;
    f1 = u2f(ftos(t81));
    r12 = ftos(t81);
    if (((s32)(ftos(t81) + 1) < (s32)0) || ((s32)r1 < (s32)ftos(t81))) goto L_142984;
    if (((s32)(r3 + 1) < (s32)0) || ((s32)r2 < (s32)r3)) goto L_142984;
    if ((r12 + 1) == 0) { *G<float>(r4) = f12; }
    if ((r3 + 1) == 0) { *G<float>(r4 + 4) = f12; }
    if (r12 == r1) {
        *G<float>(r4) = (float)(s32)(r1 - 1);
        r12 = r1 - 1;
        f0 = (float)(s32)(r1 - 1);
    }
    if (r3 == r2) {
        *G<float>(r4 + 4) = (float)(s32)(r2 - 1);
        f0 = (float)(s32)(r2 - 1);
        r2 = r2 - 1;
    }
    r1 = 0;
    if (r0 <= 0) goto L_1429b0;
    t83 = *G<u32>(fr + 0x100);
    r2 = t83;
    r7 = 0xff;
    r6 = r11 * t83;
L_14292c:
    t84 = *G<float>(r4 + (r1 << 2));
    t85 = *G<float>((r4 + (r1 << 2)) + 4);
    if ((s32)ftos(t84) >= (s32)0) { t86 = *G<u32>(r8 + 0x54); }
    cnd_14292c = ((s32)ftos(t84) < (s32)0) || ((s32)(((s32)ftos(t84) >= (s32)0) ? t86 : r12) < (s32)ftos(t84));
    r2 = ftos(t84);
    f0 = u2f(ftos(t84));
    f1 = u2f(ftos(t85));
    r3 = ftos(t85);
    r12 = (((s32)ftos(t84) >= (s32)0) ? t86 : r12);
    if (cnd_14292c) goto L_14299c;
    if ((s32)r3 >= (s32)0) { t87 = *G<u32>(r8 + 0x58); }
    cnd_142954 = ((s32)r3 < (s32)0) || ((s32)(((s32)r3 >= (s32)0) ? t87 : r10) < (s32)r3);
    r10 = (((s32)r3 >= (s32)0) ? t87 : r10);
    if (cnd_142954) goto L_14299c;
    t89 = *G<u32>(*G<u32>(r8 + 0x5c) + ((((r3 * r12) + r2) >> 5) << 2));
    cnd_142964 = (t89 & lslr(r14, (((r3 * r12) + r2) & 0x1f))) != 0;
    sv_142964_r2 = ((r3 * r12) + r2) & 0x1f;
    r12 = ((r3 * r12) + r2) >> 5;
    r3 = t89;
    r2 = sv_142964_r2;
    if (cnd_142964) goto L_1429a4;
    goto L_14299c;
L_142984:
    t90 = (u32)sub_1F88EC(r4, 0, 0, r3);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_142990:
    return r0;
L_14299c:
    *G<u8>(r6 + (r5 + (r1 >> 1))) = r7;
    r2 = r5 + (r1 >> 1);
L_1429a4:
    cnd_1429a4 = (r1 + 2) < r0;
    r1 = r1 + 2;
    if (cnd_1429a4) goto L_14292c;
L_1429b0:
    t91 = *G<u32>(fr + 0x100);
    cnd_1429b0 = (s32)(r11 + 1) < (s32)t91;
    r3 = t91;
    r11 = r11 + 1;
    if (cnd_1429b0) goto L_1426fc;
L_1429c0:
    t92 = (u32)sub_1F88EC(r4, 0, 0, r3);
    return r5;
}

// 0x142c30: machine-generated draft
// not decompiled yet: sub_147DB8, sub_1F81E0, sub_1F88EC, sub_20CF08
GFUNC(0x142c30, u32, sub_142C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t70{}, t71{}, t73{}, t74{}, t8{}, t9{};
    float t23{}, t28{}, t29{}, t34{};
    bool cnd_142d18{}, cnd_142d44{}, cnd_142d58{}, cnd_142d68{}, cnd_142d98{}, cnd_142e28{}, cnd_142e48{}, cnd_142ed8{}, cnd_142f00{}, cnd_142f38{}, cnd_142f58{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<u32>(0x2fd684);
    t2 = *G<u32>(0x2fd688);
    t3 = *G<u32>(0x2fd68c);
    t4 = *G<u32>(0x2fd690);
    *G<u32>(fr + 0xc) = t2 + (u32)((s32)t4 >> 1);
    t5 = *G<u8>(0x2efadb);
    r4 = 0;
    r0 = t5;
    r9 = t1;
    r1 = t2;
    r2 = t3;
    r8 = t4;
    r5 = t1 + t3;
    if (t5 == 0) {
        t6 = *G<u8>(0x2efada);
        r6 = 0x2efada;
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t8 = xr.r1;
            *G<u8>(r6) = r4;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r4;
    r7 = 0;
    if ((s32)r8 > (s32)0) {
        r10 = 0x33b030;
        f16 = 0.7518796920776367f;
        f17 = 0.3333333432674408f;
        f18 = 0.4000000059604645f;
        f19 = 0.25f;
    L_142cb4:
        t9 = (((r7 & 1) != 0) ? (0 - (((r7 & 1) != 0) ? (u32)((s32)(r7 + 1) >> 1) : (r7 + 1))) : (((r7 & 1) == 0) ? (u32)((s32)(r7 + 1) >> 1) : r2));
        t10 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t11 = *G<u32>(r10 + 0x54);
        t12 = *G<u32>(r10 + 0x58);
        t13 = *G<u32>(r10 + 0x5c);
        *G<u32>(fr + 0x10) = t13;
        r0 = 0;
        r2 = t11;
        r12 = t13;
        r6 = t9 + t10;
        r11 = t12;
        r4 = r9;
        r1 = 0;
    L_142cf4:
        if ((s32)r4 < (s32)r5) {
            r12 = 1;
            if ((s32)r4 >= (s32)0) {
                t14 = ((((s32)r2 >= (s32)r4) && ((s32)r6 >= (s32)0)) ? ((s32)r11 < (s32)r6) : (((s32)r2 < (s32)r4) || ((s32)r6 < (s32)0)));
                if (t14 == 0) {
                    t16 = *G<u32>(*G<u32>(fr + 0x10) + ((((r6 * r2) + r4) >> 5) << 2));
                    t17 = (((t16 & lslr(r12, (((r6 * r2) + r4) & 0x1f))) != 0) ? (r4 + 1) : r4);
                    cnd_142d18 = (t16 & lslr(r12, (((r6 * r2) + r4) & 0x1f))) != 0;
                    r14 = ((r6 * r2) + r4) & 0x1f;
                    r0 = t16;
                    r3 = ((r6 * r2) + r4) >> 5;
                    r4 = t17;
                    if (cnd_142d18) goto L_142cf4;
                }
            }
        }
        r11 = (((s32)r4 < (s32)r5) ? (fr + 0) : r11);
        if ((s32)r4 >= (s32)r5) goto L_142da4;
    L_142d44:
        if ((s32)r4 >= (s32)0) { t18 = *G<u32>(r10 + 0x54); }
        cnd_142d44 = ((s32)r4 < (s32)0) || ((s32)(((s32)r4 >= (s32)0) ? t18 : r12) < (s32)r4);
        r12 = (((s32)r4 >= (s32)0) ? t18 : r12);
        r2 = 1;
        if (cnd_142d44) goto L_142e40;
        if ((s32)r6 >= (s32)0) { t19 = *G<u32>(r10 + 0x58); }
        cnd_142d58 = ((s32)r6 < (s32)0) || ((s32)(((s32)r6 >= (s32)0) ? t19 : r14) < (s32)r6);
        r14 = (((s32)r6 >= (s32)0) ? t19 : r14);
        if (cnd_142d58) goto L_142e40;
        t21 = *G<u32>(*G<u32>(r10 + 0x5c) + ((((r6 * r12) + r4) >> 5) << 2));
        cnd_142d68 = (t21 & lslr(r2, (((r6 * r12) + r4) & 0x1f))) == 0;
        r14 = t21;
        r0 = ((r6 * r12) + r4) >> 5;
        r12 = ((r6 * r12) + r4) & 0x1f;
        if (cnd_142d68) goto L_142e40;
        r1 = ((r1 == 1) ? 2 : r1);
    L_142d8c:
        t22 = *G<u32>(r11 + (r1 << 2));
        *G<u32>(r11 + (r1 << 2)) = t22 + 1;
        r0 = t22 + 1;
    L_142d98:
        cnd_142d98 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_142d98) goto L_142d44;
    L_142da4:
        t23 = *G<float>(0x2fd694);
        r0 = 0;
        r1 = fr + 0;
        f0 = t23;
        f1 = t23 * f16;
    L_142db8:
        t24 = *G<u32>(r1 + (r0 << 2));
        r2 = t24;
        f2 = fabsf((f0 - (float)(s32)t24));
        if (!(fabsf((f0 - (float)(s32)t24)) >= f1)) goto L_142f38;
        t25 = *G<u32>(fr + 0);
        t26 = *G<u32>(fr + 4);
        t27 = *G<u32>(fr + 8);
        t28 = ((((float)(s32)((t26 + t25) + t27) * f17) > f0) ? ((float)(s32)((t26 + t25) + t27) * f17) : f2);
        r0 = t25 - t27;
        r2 = (t26 + t25) + t27;
        r1 = t27;
        f1 = (float)(s32)((t26 + t25) + t27) * f17;
        f3 = fabsf((float)(s32)(t25 - t27));
        f4 = f0 * f19;
        f2 = (!(((float)(s32)((t26 + t25) + t27) * f17) > f0) ? f0 : t28) * f18;
        if (!(fabsf((float)(s32)(t25 - t27)) < (f0 * f19))) goto L_142f58;
        cnd_142e28 = !(fabsf((f1 - f0)) < f2);
        f0 = fabsf((f1 - f0));
        if (cnd_142e28) goto L_142f58;
        goto L_142f44;
    L_142e40:
        if (r1 == 1) goto L_142ef0;
        cnd_142e48 = r1 != 2;
        r1 = ((r1 != 2) ? (r1 + 1) : r1);
        if (cnd_142e48) goto L_142d8c;
        t29 = *G<float>(0x2fd694);
        r0 = 0x2fd684;
        r2 = fr + 0;
        r1 = 0;
        f0 = t29;
        f1 = t29 * f16;
    L_142e68:
        t30 = *G<u32>(r2 + (r1 << 2));
        r0 = t30;
        f2 = fabsf((f0 - (float)(s32)t30));
        if (!(fabsf((f0 - (float)(s32)t30)) >= f1)) goto L_142f00;
        t31 = *G<u32>(fr + 0);
        t32 = *G<u32>(fr + 4);
        t33 = *G<u32>(fr + 8);
        t34 = ((((float)(s32)((t32 + t31) + t33) * f17) > f0) ? ((float)(s32)((t32 + t31) + t33) * f17) : f2);
        r1 = t31;
        r12 = t32 + t31;
        r2 = t33;
        r0 = t31 - t33;
        f1 = (float)(s32)((t32 + t31) + t33) * f17;
        f3 = fabsf((float)(s32)(t31 - t33));
        f4 = f0 * f19;
        f2 = (!(((float)(s32)((t32 + t31) + t33) * f17) > f0) ? f0 : t34) * f18;
        if (!(fabsf((float)(s32)(t31 - t33)) < (f0 * f19))) goto L_142f20;
        cnd_142ed8 = !(fabsf((f1 - f0)) < f2);
        f0 = fabsf((f1 - f0));
        if (cnd_142ed8) goto L_142f20;
        goto L_142f0c;
    L_142ef0:
        t35 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t35 + 1;
        r0 = t35 + 1;
        goto L_142d98;
    L_142f00:
        cnd_142f00 = (s32)(r1 + 1) < (s32)3;
        r1 = r1 + 1;
        if (cnd_142f00) goto L_142e68;
    L_142f0c:
        t36 = (u32)sub_147DB8(fr + 0, r6, r4, fr + 0x10);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t36;
        r14 = 0;
    L_142f20:
        t37 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = t37;
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 8) = 0;
        r0 = t37;
        r2 = 1;
        r3 = 0;
        r1 = 1;
        goto L_142d98;
    L_142f38:
        cnd_142f38 = (s32)(r0 + 1) < (s32)3;
        r0 = r0 + 1;
        if (cnd_142f38) goto L_142db8;
    L_142f44:
        t38 = (u32)sub_147DB8(fr + 0, r6, r5, fr + 0x10);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t38;
        r14 = 0;
    L_142f58:
        cnd_142f58 = (s32)(r7 + 1) < (s32)r8;
        r7 = r7 + 1;
        if (cnd_142f58) goto L_142cb4;
    }
    t39 = *G<u32>(0x2fd698);
    t40 = *G<u32>(t39 + 4);
    r5 = 0x2fd684;
    r4 = t39;
    r1 = t40;
    if (t40 == 0) goto L_143074;
    t41 = *G<u32>(fr + 0x34);
    t42 = *G<u32>(t41);
    *G<float>(0x34359c) = (float)mkd(t42, *G<u32>(t41 + 4));
    t44 = *G<u32>(fr + 0x34);
    t45 = *G<u32>(t44 + 8);
    *G<float>(0x3435a0) = (float)mkd(t45, *G<u32>(t44 + 0xc));
    t47 = *G<u32>(fr + 0x38);
    t48 = *G<u32>(t47);
    *G<float>(0x3435ac) = (float)mkd(t48, *G<u32>(t47 + 4));
    t50 = *G<u32>(t47 + 8);
    *G<float>(0x3435b0) = (float)mkd(t50, *G<u32>(t47 + 0xc));
    t52 = *G<u32>(fr + 0x3c);
    t53 = *G<u32>(t52);
    *G<float>(0x3435bc) = (float)mkd(t53, *G<u32>(t52 + 4));
    t55 = *G<u32>(t52 + 8);
    t56 = *G<u32>(t52 + 0xc);
    *G<float>(0x3435c0) = (float)mkd(t55, t56);
    t58 = (u32)sub_1F81E0(*G<u32>(r4 + 8), r1, 0x10, 0x14cca0, (float)mkd(t55, t56), u2f(t56));
    t59 = *G<u32>(r5 + 0x14);
    t60 = *G<u32>(fr + 0x40);
    if (t59 != 0) { t61 = *G<u32>(t59 + 4); }
    if (((t59 != 0) ? ((s32)((t59 != 0) ? t61 : t58) > (s32)0) : ((s32)t59 > (s32)0))) { t62 = *G<u32>(t59 + 8); }
    t63 = (((t59 != 0) ? ((s32)((t59 != 0) ? t61 : t58) > (s32)0) : ((s32)t59 > (s32)0)) ? t62 : ((t59 != 0) ? t61 : t58));
    t64 = (((t59 != 0) ? ((s32)((t59 != 0) ? t61 : t58) <= (s32)0) : ((s32)t59 <= (s32)0)) ? 0 : t63);
    *G<u32>(t60) = *G<u32>(t64);
    *G<u32>(t60 + 4) = *G<u32>(t64 + 4);
    *G<u32>(t60 + 8) = *G<u32>(t64 + 8);
    *G<u32>(t60 + 0xc) = *G<u32>(t64 + 0xc);
    t70 = (u32)sub_1F88EC(*G<u32>(t59 + 8), 0, 0, 0);
    t71 = (u32)sub_1F88EC(t59, 0, 0, 0);
    r0 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t59;
L_143038:
    return r0;
L_143074:
    t73 = (u32)sub_1F88EC(*G<u32>(r4 + 8), 0, 0, r3);
    t74 = (u32)sub_1F88EC(r4, 0, 0, 0);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_143038;
}

// 0x1497d8: machine-generated draft
// not decompiled yet: sub_20CF08
GFUNC(0x1497d8, float, sub_1497D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 sv_149854_r4{}, sv_149854_r5{}, t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    double t22{}, t23{}, t24{}, t25{};
    bool cnd_149928{}, cnd_149978{}, cnd_149988{}, cnd_1499ac{}, cnd_1499c8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(0x2efadb);
    r5 = r0;
    r6 = r1;
    r4 = r2;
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
    r0 = r7 - r6;
    r1 = r4 - r5;
    f0 = fabsf((float)(s32)(r7 - r6));
    f1 = fabsf((float)(s32)(r4 - r5));
    r9 = (!(fabsf((float)(s32)(r7 - r6)) > fabsf((float)(s32)(r4 - r5))) ? 0 : r9);
    if (fabsf((float)(s32)(r7 - r6)) > fabsf((float)(s32)(r4 - r5))) {
        r0 = r4;
        r9 = 1;
        sv_149854_r5 = r6;
        r6 = r5;
        r5 = sv_149854_r5;
        sv_149854_r4 = r7;
        r7 = r4;
        r4 = sv_149854_r4;
    }
    *G<u32>(fr + 0x10) = r4 - r5;
    *G<u32>(fr + 0x14) = r7 - r6;
    *G<float>(fr + 0) = u2f(ftos(fabsf((float)(s32)(r4 - r5))));
    t5 = *G<u32>(fr + 0);
    *G<u32>(fr + 0xc) = (((s32)r6 >= (s32)r7) ? 0xffffffff : (((s32)r6 < (s32)r7) ? 1 : (0 - t5)));
    r1 = r4 - r5;
    f0 = u2f(ftos(fabsf((float)(s32)(r7 - r6))));
    r0 = (((s32)r6 >= (s32)r7) ? 0xffffffff : (((s32)r6 < (s32)r7) ? 1 : (0 - t5)));
    f1 = fabsf((float)(s32)(r7 - r6));
    r2 = r5;
    r12 = 0;
    r3 = (u32)((s32)(0 - t5) >> 1);
    r14 = (((s32)r5 >= (s32)r4) ? 0xffffffff : (((s32)r5 < (s32)r4) ? 1 : r14));
    r10 = ftos(fabsf((float)(s32)(r7 - r6)));
    r7 = r6;
    if (r5 != r4) {
        t6 = *G<u32>(0x33b088);
        *G<u32>(fr + 4) = t6;
        t7 = *G<u32>(0x33b084);
        t8 = *G<u32>(0x33b08c);
        *G<u32>(fr + 8) = t8;
        r0 = t8;
        r1 = t6;
        r8 = t7;
    L_1498f8:
        r0 = ((r9 == 0) ? r2 : ((r9 != 0) ? r7 : r0));
        r1 = ((r9 == 0) ? r7 : ((r9 != 0) ? r2 : r1));
        if (r12 != 1) {
            *G<u32>(fr + 0x18) = 1;
            r11 = 1;
            if (!(((s32)r0 < (s32)0) || ((s32)r8 < (s32)r0))) {
                if ((s32)r1 >= (s32)0) { t9 = *G<u32>(fr + 4); }
                cnd_149928 = ((s32)r1 < (s32)0) || ((s32)(((s32)r1 >= (s32)0) ? t9 : r11) < (s32)r1);
                r11 = (((s32)r1 >= (s32)0) ? t9 : r11);
                if (!(cnd_149928)) {
                    t11 = *G<u32>(*G<u32>(fr + 8) + ((((r1 * r8) + r0) >> 5) << 2));
                    t12 = *G<u32>(fr + 0x18);
                    t13 = (((t11 & lslr(t12, (((r1 * r8) + r0) & 0x1f))) != 0) ? (r12 + 1) : r12);
                    r1 = ((r1 * r8) + r0) & 0x1f;
                    r11 = t12;
                    r12 = t13;
                    r0 = t11;
                }
            }
            if (r12 == 3) goto L_1499fc;
        } else {
            *G<u32>(fr + 0x18) = 1;
            r11 = 1;
            if (!(((s32)r0 < (s32)0) || ((s32)r8 < (s32)r0))) {
                if ((s32)r1 >= (s32)0) { t14 = *G<u32>(fr + 4); }
                cnd_149978 = ((s32)r1 < (s32)0) || ((s32)(((s32)r1 >= (s32)0) ? t14 : r11) < (s32)r1);
                r11 = (((s32)r1 >= (s32)0) ? t14 : r11);
                if (!(cnd_149978)) {
                    t16 = *G<u32>(*G<u32>(fr + 8) + ((((r1 * r8) + r0) >> 5) << 2));
                    t17 = *G<u32>(fr + 0x18);
                    cnd_149988 = (t16 & lslr(t17, (((r1 * r8) + r0) & 0x1f))) != 0;
                    r1 = ((r1 * r8) + r0) & 0x1f;
                    r11 = t17;
                    r0 = t16;
                    if (cnd_149988) goto L_1499ac;
                }
            }
            r12 = 2;
        }
    L_1499ac:
        cnd_1499ac = (s32)(r3 + r10) <= (s32)0;
        r3 = r3 + r10;
        if (!(cnd_1499ac)) {
            t18 = *G<u32>(fr + 0xc);
            t19 = *G<u32>(fr + 0);
            r1 = t19;
            r7 = r7 + t18;
            r3 = r3 - t19;
        }
        cnd_1499c8 = (r2 + r14) != r4;
        r2 = r2 + r14;
        if (cnd_1499c8) goto L_1498f8;
    }
    t20 = *G<u32>(fr + 0x10);
    t21 = *G<u32>(fr + 0x14);
    t22 = (double)(s32)((t21 * t21) + (t20 * t20));
    t23 = sqrt(t22);
    return (float)t23;
L_1499fc:
    t24 = (double)(s32)(((r7 - r6) * (r7 - r6)) + ((r2 - r5) * (r2 - r5)));
    t25 = sqrt(t24);
    return (float)t25;
}

// 0x14a040: machine-generated draft
// not decompiled yet: sub_20CF08
GFUNC(0x14a040, float, sub_14A040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t18{}, t23{}, t9{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r1);
    t6 = *G<u32>(r1 + 4);
    t7 = *G<u32>(r0);
    t9 = subf_14B8DC(dtos(mkd(t7, *G<u32>(r0 + 4))), dtos(mkd(t3, t4)), dtos(mkd(t5, t6)), dtos(mkd(t1, t2)));
    t10 = *G<u32>(r0 + 8);
    t11 = *G<u32>(r0 + 0xc);
    t12 = *G<u32>(r1 + 8);
    t13 = *G<u32>(r1 + 0xc);
    t14 = *G<u32>(r0);
    t15 = *G<u32>(r0 + 4);
    t16 = *G<u32>(r1);
    t18 = subf_14B8DC(dtos(mkd(t16, *G<u32>(r1 + 4))), dtos(mkd(t12, t13)), dtos(mkd(t14, t15)), dtos(mkd(t10, t11)));
    t19 = *G<u8>(0x2efadb);
    r4 = r0;
    r5 = r1;
    f0 = t18;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f16 = t9;
    f17 = t18;
    r1 = 0;
    r0 = t19;
    if (t19 == 0) {
        t20 = *G<u8>(0x2efada);
        r4 = 0x2efada;
        r0 = t20;
        if (t20 != 0) {
            t21 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t22 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    f0 = ((f16 == -0.0f) ? f17 : -0.0f);
    if (f16 != -0.0f) {
        t23 = ((f17 != f0) ? (((f17 != f0) ? (f16 + f17) : f1) * ((f17 == f0) ? f16 : ((f17 != f0) ? 0.0714285746216774f : f0))) : ((f17 == f0) ? f16 : ((f17 != f0) ? 0.0714285746216774f : f0)));
        f1 = ((f17 != f0) ? (f16 + f17) : f1);
        f0 = t23;
    }
    return f0;
}

// 0x2081b8: machine-generated draft
// not decompiled yet: sub_110FD0, sub_111094, sub_11E784, sub_120534, sub_204D94, sub_204DD0, sub_205E34
GFUNC(0x2081b8, u32, sub_2081B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f6{}, f7{}, f8{}, f9{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t107{}, t108{}, t110{}, t111{}, t112{}, t119{}, t12{}, t126{}, t129{}, t13{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t174{}, t176{}, t18{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t56{}, t6{}, t68{}, t69{}, t7{}, t71{}, t72{}, t75{}, t76{}, t8{}, t87{}, t89{}, t9{}, t90{}, t95{}, t96{}, t97{};
    u64 t10{}, t11{}, t14{}, t15{}, t2{};
    float t102{}, t105{}, t106{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t128{}, t130{}, t132{}, t134{}, t135{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t177{}, t178{}, t179{}, t180{}, t51{}, t55{}, t62{}, t65{}, t66{}, t70{}, t74{}, t82{}, t85{}, t86{}, t91{}, t92{};
    double t100{}, t101{}, t103{}, t104{}, t54{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t73{}, t77{}, t78{}, t79{}, t80{}, t81{}, t83{}, t84{}, t93{}, t94{}, t98{}, t99{};
    bool cnd_208724{};
    const Frame fr(368);   // 368 bytes of locals
    *G<u32>(fr + 316) = r0;
    *G<u32>(fr + 320) = r1;
    *G<u32>(fr + 324) = r2;
    *G<u32>(fr + 328) = r3;
    *G<u32>(fr + 0xf4) = 0;
    t1 = *G<u8>(r0 + 0x784);
    r4 = r0;
    r8 = 0;
    r7 = 0x20;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_ticks();
        t3 = *G<u32>(0x2f0778);
        t4 = *G<u32>(0x2f077c);
        t5 = (u32)(t2 >> 32);
        t6 = t4;
        t7 = (((u32)t2 >= t3) ? 0 : 1);
        t8 = (u32)sub_205E34(0, 0x3b9aca00, 0xffb0ff0, (u32)((s32)0xffb0ff0 >> 0x1f));
        t9 = xr.r1;
        t10 = (u64)t9 * (u64)((u32)t2 - t3);
        t11 = (u64)((t5 - t6) - t7) * (u64)t8;
        t12 = (((t5 - t6) - t7) * 0) + (((u32)((s32)((t5 - t6) - t7) >> 0x1f) * t8) + (u32)(t11 >> 32));
        t13 = (((t9 * 0) + (((u32)((s32)t9 >> 0x1f) * ((u32)t2 - t3)) + (u32)(t10 >> 32))) + t12) + ((((u32)t11 + (u32)t10) < (u32)t11) ? 1 : 0);
        t14 = (u64)((u32)t2 - t3) * (u64)t8;
        t15 = (u64)(s64)(s32)((t5 - t6) - t7) * (s64)(s32)t9;
        t16 = ((((u32)t15 + 0) + ((((u32)(t14 >> 32) + r8) < (u32)(t14 >> 32)) ? 1 : 0)) + t13) + (((((u32)(t14 >> 32) + r8) + ((u32)t11 + (u32)t10)) < ((u32)(t14 >> 32) + r8)) ? 1 : 0);
        t17 = (u32)sub_205E34(((u32)(t14 >> 32) + r8) + ((u32)t11 + (u32)t10), t16, 0xf4240, 0);
        t18 = xr.r1;
        t19 = (u32)sub_205E34(t17, t18, 0x64, 0);
        t20 = xr.r1;
        if ((((s32)t18 >= (s32)0) ? ((s32)(t19 + 1) <= (s32)0) : ((s32)t18 <= (s32)0))) { t21 = *G<u32>(fr + 0x144); }
        t22 = ((((s32)t18 >= (s32)0) ? ((s32)(t19 + 1) <= (s32)0) : ((s32)t18 <= (s32)0)) ? t21 : (t19 + 1));
        if ((((s32)t18 >= (s32)0) ? ((s32)(t19 + 1) <= (s32)0) : ((s32)t18 <= (s32)0))) { *G<u32>(t22) = r8; }
        r0 = t22;
        r1 = t20;
        r3 = 0;
        r2 = 0;
        r5 = t18;
        r6 = (t5 - t6) - t7;
        r14 = 0;
        r9 = (u32)t10;
        r10 = (u32)t11;
        r11 = (u32)(t11 >> 32);
        if ((((s32)t18 >= (s32)0) ? ((s32)(t19 + 1) <= (s32)0) : ((s32)t18 <= (s32)0))) goto L_2087e4;
        *G<u8>(r4 + 0x784) = r8;
        r7 = (((s32)r0 < (s32)0x20) ? r0 : r7);
    }
    t23 = *G<u32>(0x14c0 + r4);
    *G<u32>(fr + 0) = r4 + 0x14c8;
    *G<u32>(fr + 4) = r4 + 0x14c4;
    t25 = (u32)sub_120534(*G<u32>(t23 + 8), fr + 0x18, r7, fr + 0xf4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t26 = *G<u32>(fr + 0xf4);
    r5 = t23;
    r0 = t26;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = r4 + 0x400;
    if ((s32)t26 <= (s32)0) {
        t27 = *G<u32>(fr + 0x148);
        t28 = *G<u32>(fr + 0x144);
        *G<u32>(t28) = r8;
        r0 = t28;
        if ((s32)t27 <= (s32)0) goto L_2087e4;
        t29 = *G<u32>(fr + 0x140);
        t30 = *G<u32>(r4 + 0x7e0);
        t31 = *G<u32>(r4 + 0x7e4);
        t32 = *G<u32>(r4 + 0x7e8);
        t33 = *G<u32>(r4 + 0x7ec);
        t34 = *G<u32>(r4 + 0x7f0);
        t35 = *G<u32>(r4 + 0x7f4);
        t36 = *G<u32>(r4 + 0x7f8);
        t37 = *G<u32>(r4 + 0x7fc);
        *G<u32>(t29) = t30;
        *G<u32>(t29 + 4) = t31;
        *G<u32>(t29 + 8) = t32;
        *G<u32>(t29 + 0xc) = t33;
        *G<u32>(t29 + 0x10) = t34;
        *G<u32>(t29 + 0x14) = t35;
        *G<u32>(t29 + 0x18) = t36;
        *G<u32>(t29 + 0x1c) = t37;
        t38 = *G<u32>(r4 + 0x800);
        t39 = *G<u32>(r4 + 0x80c);
        t40 = *G<u32>(r4 + 0x810);
        t41 = *G<u32>(r4 + 0x814);
        t42 = *G<u32>(r4 + 0x804);
        t43 = *G<u32>(r4 + 0x808);
        t44 = *G<u32>(r4 + 0x818);
        *G<u32>(t29 + 0x20) = t38;
        *G<u32>(t29 + 0x2c) = t39;
        *G<u32>(t29 + 0x30) = t40;
        *G<u32>(t29 + 0x34) = t41;
        *G<u32>(t29 + 0x38) = t44;
        r1 = t39;
        r0 = t29 + 0x24;
        r2 = t40;
        r3 = t41;
        r5 = t42;
        r6 = t43;
        r7 = t29 + 0x2c;
        r8 = t36;
        r12 = t38;
        r4 = t44;
    } else {
        *G<float>(r4 + 0x870) = 1.0f;
        *G<float>(r4 + 0x874) = 1.0f;
        *G<u32>(fr + 0xe0) = r4 + 0x8b0;
        *G<u32>(fr + 0xe4) = r4 + 0xcb0;
        *G<u32>(fr + 0xe8) = r4 + 0x8a4;
        *G<u32>(fr + 0x108) = r4 + 0x7e4;
        *G<u32>(fr + 0xec) = r4 + 0x10b0;
        *G<u32>(fr + 0xf0) = r4 + 0x8a8;
        *G<u32>(fr + 0x10c) = r4 + 0x7e8;
        *G<u32>(fr + 0x104) = r4 + 0x14d0;
        *G<u32>(fr + 0x110) = r4 + 0x8ac;
        f0 = 1.0f;
        r5 = r4 + 0x800;
        r8 = r0 - 1;
        f20 = u2f(0);
        f21 = u2f(0);
        f16 = u2f(0);
        f17 = u2f(0x3fe00000);
        f22 = 0.0f;
        r7 = r4 + 0x1400;
        r0 = r4 + 0x8ac;
    L_2083b0:
        t45 = *G<u32>(r4 + 0x7e0);
        t46 = *G<u32>(r4 + 0x7e4);
        t47 = *G<u32>(r4 + 0x7e8);
        *G<u32>(r4 + 0x820) = t45;
        *G<u32>(r4 + 0x824) = t46;
        *G<u32>(r4 + 0x828) = t47;
        t48 = *G<u32>(r4 + 0x8ac);
        *G<u32>(*G<u32>(fr + 0x110)) = (t48 + 1) & 0xff;
        t50 = (u32)(s32)*G<s16>((fr + 0x18) + ((r8 + (r8 << 1)) << 1));
        t51 = *G<float>(r5 + 0x7c);
        t52 = *G<u32>(r5 + 0x88);
        t53 = *G<u32>(r5 + 0x8c);
        t54 = (double)t51;
        t55 = *G<float>(r7 + 0xb0);
        t56 = *G<u32>(fr + 0xe0);
        t57 = (double)(s32)t50;
        t58 = (double)t55;
        t59 = t57 - t54;
        t60 = t59 * mkd(t52, t53);
        t61 = t60 * t58;
        t62 = dcmp(t61, mkd(f2u(f20), f2u(f21)));
        if (t62 < 0.0f) { t63 = t61 - mkd(f2u(f16), f2u(f17)); }
        if (!(t62 < 0.0f)) { t64 = mkd(f2u(((t62 < 0.0f) ? u2f(lo32(t63)) : u2f(lo32(t61)))), f2u(((t62 < 0.0f) ? u2f(hi32(t63)) : u2f(hi32(t61))))) + mkd(f2u(f16), f2u(f17)); }
        t65 = (!(t62 < 0.0f) ? u2f(hi32(t64)) : ((t62 < 0.0f) ? u2f(hi32(t63)) : u2f(hi32(t61))));
        t66 = (!(t62 < 0.0f) ? u2f(lo32(t64)) : ((t62 < 0.0f) ? u2f(lo32(t63)) : u2f(lo32(t61))));
        *G<u32>(fr + 0) = dtos(mkd(f2u(t66), f2u(t65)));
        *G<u32>(fr + 4) = t56;
        t68 = (u32)sub_204DD0(r4, r4 + 0x7e0, fr + 0xd8, r4 + 0x8a0, *G<float>(r5 + 0x38), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t69 = (u32)(s32)*G<s16>(((fr + 0x18) + ((r8 + (r8 << 1)) << 1)) + 2);
        t70 = *G<float>(r5 + 0x80);
        t71 = *G<u32>(r5 + 0x90);
        t72 = *G<u32>(r5 + 0x94);
        t73 = (double)t70;
        t74 = *G<float>(r7 + 0xb4);
        t75 = *G<u32>(fr + 0xe4);
        t76 = *G<u32>(fr + 0xe8);
        t77 = (double)(s32)t69;
        t78 = (double)t74;
        t79 = t77 - t73;
        t80 = t79 * mkd(t71, t72);
        t81 = t80 * t78;
        t82 = dcmp(t81, mkd(f2u(f20), f2u(f21)));
        if (t82 < 0.0f) { t83 = t81 - mkd(f2u(f16), f2u(f17)); }
        if (!(t82 < 0.0f)) { t84 = mkd(f2u(((t82 < 0.0f) ? u2f(lo32(t83)) : u2f(lo32(t81)))), f2u(((t82 < 0.0f) ? u2f(hi32(t83)) : u2f(hi32(t81))))) + mkd(f2u(f16), f2u(f17)); }
        t85 = (!(t82 < 0.0f) ? u2f(hi32(t84)) : ((t82 < 0.0f) ? u2f(hi32(t83)) : u2f(hi32(t81))));
        t86 = (!(t82 < 0.0f) ? u2f(lo32(t84)) : ((t82 < 0.0f) ? u2f(lo32(t83)) : u2f(lo32(t81))));
        *G<u32>(fr + 0) = dtos(mkd(f2u(t86), f2u(t85)));
        *G<u32>(fr + 4) = t75;
        t87 = *G<u32>(fr + 0x108);
        t89 = (u32)sub_204DD0(r4, t87, fr + 0xdc, t76, *G<float>(r5 + 0x3c), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t90 = (u32)(s32)*G<s16>(((fr + 0x18) + ((r8 + (r8 << 1)) << 1)) + 4);
        t91 = *G<float>(r7 + 0xb8);
        t92 = *G<float>(r5 + 0x84);
        t93 = (double)t91;
        t94 = (double)t92;
        t95 = *G<u32>(r5 + 0x98);
        t96 = *G<u32>(r5 + 0x9c);
        t97 = *G<u32>(fr + 0xec);
        t98 = (double)(s32)t90;
        t99 = t98 - t94;
        t100 = t99 * mkd(t95, t96);
        t101 = t100 * t93;
        t102 = dcmp(t101, mkd(f2u(f20), f2u(f21)));
        if (t102 < 0.0f) { t103 = t101 - mkd(f2u(f16), f2u(f17)); }
        if (!(t102 < 0.0f)) { t104 = mkd(f2u(((t102 < 0.0f) ? u2f(lo32(t103)) : u2f(lo32(t101)))), f2u(((t102 < 0.0f) ? u2f(hi32(t103)) : u2f(hi32(t101))))) + mkd(f2u(f16), f2u(f17)); }
        t105 = (!(t102 < 0.0f) ? u2f(hi32(t104)) : ((t102 < 0.0f) ? u2f(hi32(t103)) : u2f(hi32(t101))));
        t106 = (!(t102 < 0.0f) ? u2f(lo32(t104)) : ((t102 < 0.0f) ? u2f(lo32(t103)) : u2f(lo32(t101))));
        *G<u32>(fr + 0) = dtos(mkd(f2u(t106), f2u(t105)));
        *G<u32>(fr + 4) = t97;
        t107 = *G<u32>(fr + 0xf0);
        t108 = *G<u32>(fr + 0x10c);
        t110 = (u32)sub_204DD0(r4, t108, fr + 0xc, t107, *G<float>(r5 + 0x40), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t111 = *G<u8>(r5 + 0x57);
        r0 = t111;
        r3 = t107;
        r1 = t108;
        r2 = 0;
        f18 = f20;
        f19 = f21;
        r9 = (fr + 0x18) + ((r8 + (r8 << 1)) << 1);
        f6 = u2f(lo32(t93));
        f7 = u2f(hi32(t93));
        r14 = 0;
        f8 = u2f(lo32(t94));
        f9 = u2f(hi32(t94));
        if (t111 != 0) {
            t112 = *G<u32>(fr + 0x104);
            t113 = *G<float>(t112);
            if (f2u(t113) == 0x3f800000) { t114 = *G<float>(t112 + 4); }
            r0 = t112;
            f0 = ((f2u(t113) == 0x3f800000) ? t114 : t113);
            r1 = f2u(t113);
            if (!((f2u(t113) != 0x3f800000) || (((f2u(t113) == 0x3f800000) ? t114 : t113) != f22))) {
                t115 = *G<float>(r0 + 8);
                if (t115 == f22) { t116 = *G<float>(r0 + 0xc); }
                if ((t115 == f22) && ((t115 == f22) && (((t115 == f22) ? t116 : t115) == f22))) { t117 = *G<float>(r0 + 0x10); }
                t118 = (((t115 == f22) && ((t115 == f22) && (((t115 == f22) ? t116 : t115) == f22))) ? t117 : ((t115 == f22) ? t116 : t115));
                t119 = (((t115 == f22) && ((t115 == f22) && (((t115 == f22) ? t116 : t115) == f22))) ? (((t115 == f22) && ((t115 == f22) && (((t115 == f22) ? t116 : t115) == f22))) ? (t118 != f22) : ((t115 != f22) || (((t115 == f22) ? t116 : t115) != f22))) : ((t115 != f22) || ((t115 != f22) || (((t115 == f22) ? t116 : t115) != f22))));
                f0 = t118;
                if (t119 == 0) {
                    t120 = *G<float>(r0 + 0x14);
                    if (f2u(t120) == 0x3f800000) { t121 = *G<float>(r0 + 0x18); }
                    f0 = ((f2u(t120) == 0x3f800000) ? t121 : t120);
                    r1 = f2u(t120);
                    if (!((f2u(t120) != 0x3f800000) || (((f2u(t120) == 0x3f800000) ? t121 : t120) != f22))) {
                        t122 = *G<float>(r0 + 0x1c);
                        if (t122 == f22) { t123 = *G<float>(r0 + 0x20); }
                        if ((t122 == f22) && ((t122 == f22) && (((t122 == f22) ? t123 : t122) == f22))) { t124 = *G<float>(r0 + 0x24); }
                        t125 = (((t122 == f22) && ((t122 == f22) && (((t122 == f22) ? t123 : t122) == f22))) ? t124 : ((t122 == f22) ? t123 : t122));
                        t126 = (((t122 == f22) && ((t122 == f22) && (((t122 == f22) ? t123 : t122) == f22))) ? (((t122 == f22) && ((t122 == f22) && (((t122 == f22) ? t123 : t122) == f22))) ? (t125 != f22) : ((t122 != f22) || (((t122 == f22) ? t123 : t122) != f22))) : ((t122 != f22) || ((t122 != f22) || (((t122 == f22) ? t123 : t122) != f22))));
                        f0 = t125;
                        if (t126 == 0) {
                            t127 = *G<float>(r0 + 0x28);
                            if (f2u(t127) == 0x3f800000) { t128 = *G<float>(r0 + 0x2c); }
                            f0 = ((f2u(t127) == 0x3f800000) ? t128 : t127);
                            r1 = f2u(t127);
                            if ((f2u(t127) == 0x3f800000) && (((f2u(t127) == 0x3f800000) ? t128 : t127) == f22)) goto L_2085e0;
                        }
                    }
                }
            }
            t129 = (u32)sub_204D94(r4 + 0x7e0, r0, r4 + 0x7e0);
            r2 = r4 + 0x7e0;
            r1 = r0;
            r14 = 0;
            r0 = t129;
        }
    L_2085e0:
        t130 = *G<float>(r6 + 0x3e0);
        *G<float>(r5 + 0x2c) = t130 - *G<float>(r5 + 0x20);
        t132 = *G<float>(r6 + 0x3e4);
        *G<float>(r5 + 0x30) = t132 - *G<float>(r5 + 0x24);
        t134 = *G<float>(r6 + 0x3e8);
        t135 = *G<float>(r5 + 0x28);
        *G<float>(r5 + 0x34) = t134 - t135;
        t136 = *G<u32>(fr + 0xd8);
        t137 = *G<u32>(fr + 0xdc);
        f0 = t134 - t135;
        f1 = t135;
        r0 = t136;
        r1 = t137;
        if ((s32)t136 < (s32)t137) {
            t138 = *G<u32>(fr + 0xc);
            if ((s32)t138 > (s32)r0) { *G<u32>(fr + 0xc) = r0; }
            r1 = t138;
        } else {
            t139 = *G<u32>(fr + 0xc);
            if ((s32)t139 > (s32)r1) { *G<u32>(fr + 0xc) = r1; }
            r0 = t139;
        }
        t140 = *G<u32>(r4 + 0x860);
        t141 = *G<u32>(fr + 0xc);
        t142 = *G<float>(r5 + 0x74);
        t143 = fselect((t142 < ((float)(s32)(t141 - 1) / (float)(s32)(t140 - 1))), t142, ((float)(s32)(t141 - 1) / (float)(s32)(t140 - 1)));
        *G<float>(r5 + 0x74) = t143;
        t144 = *G<float>(r6 + 0x3ec);
        t145 = *G<float>(r6 + 0x3e0);
        t146 = *G<float>(r5 + 0x48);
        *G<float>(r6 + 0x3ec) = t144 + t146 * t145;
        t147 = *G<float>(r6 + 0x3f0);
        *G<float>(r6 + 0x3f0) = t147 + t146 * *G<float>(r6 + 0x3e4);
        t149 = *G<float>(r6 + 0x3f4);
        *G<float>(r6 + 0x3f4) = t149 + t146 * *G<float>(r6 + 0x3e8);
        t151 = (u32)sub_11E784(r4);
        t152 = *G<u32>(fr + 0x148);
        r1 = 0;
        r0 = t152;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r8 < (s32)t152) {
            t153 = *G<u32>(fr + 0x140);
            t154 = *G<u32>(r4 + 0x7e0);
            t155 = *G<u32>(r4 + 0x7e4);
            t156 = *G<u32>(r4 + 0x7e8);
            t157 = *G<u32>(r4 + 0x7ec);
            t158 = *G<u32>(r4 + 0x7f0);
            t159 = *G<u32>(r4 + 0x7f4);
            t160 = *G<u32>(r4 + 0x7f8);
            t161 = *G<u32>(r4 + 0x7fc);
            *G<u32>(t153 + (((r8 << 4) - r8) << 2)) = t154;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 4) = t155;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 8) = t156;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0xc) = t157;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x10) = t158;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x14) = t159;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x18) = t160;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x1c) = t161;
            t162 = *G<u32>(r4 + 0x800);
            t163 = *G<u32>(r4 + 0x804);
            t164 = *G<u32>(r4 + 0x808);
            t165 = *G<u32>(r4 + 0x80c);
            t166 = *G<u32>(r4 + 0x810);
            t167 = *G<u32>(r4 + 0x814);
            t168 = *G<u32>(r4 + 0x818);
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x20) = t162;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x24) = t163;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x28) = t164;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x2c) = t165;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x30) = t166;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x34) = t167;
            *G<u32>((t153 + (((r8 << 4) - r8) << 2)) + 0x38) = t168;
            r0 = (t153 + (((r8 << 4) - r8) << 2)) + 0x20;
            r11 = t167;
            r1 = t162;
            r2 = t163;
            r3 = t164;
            r9 = t165;
            r10 = t166;
            r12 = t168;
            r14 = t161;
        }
        cnd_208724 = r8 >= 1;
        r8 = r8 - 1;
        if (cnd_208724) goto L_2083b0;
        t169 = *G<u32>(fr + 0xf4);
        t170 = *G<u32>(fr + 0x148);
        t171 = *G<u32>(fr + 0x144);
        *G<u32>(t171) = (((s32)t169 > (s32)t170) ? t170 : t169);
        t172 = *G<u8>(r5 + 0x56);
        r0 = t172;
        r1 = t171;
        if (t172 == 0) goto L_2087f4;
        t174 = (u32)sub_110FD0(*G<u32>(r4 + 0x81c), fr + 0xf8);
        r0 = t174;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t174 == 0) goto L_2087f4;
        t176 = (u32)sub_111094(*G<u32>(r4 + 0x81c), fr + 0, 1, fr + 0xf8);
        t177 = *G<float>(fr + 0);
        t178 = *G<float>(fr + 4);
        t179 = *G<float>(fr + 8);
        *G<float>(fr + 0xd8) = t177;
        *G<float>(fr + 0xdc) = t178;
        *G<float>(fr + 0xe0) = t179;
        t180 = subf_11E950(r4, r4 + 0x7f8, fr + 0xd8);
        *G<float>(r5 + 0x78) = t180;
        t181 = *G<u32>(fr + 0x148);
        r0 = t181;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t180;
        if ((s32)t181 <= (s32)0) goto L_2087e4;
        t182 = *G<u32>(fr + 0x140);
        t183 = *G<u32>(r4 + 0x7e0);
        t184 = *G<u32>(r4 + 0x7e4);
        t185 = *G<u32>(r4 + 0x7e8);
        t186 = *G<u32>(r4 + 0x7ec);
        t187 = *G<u32>(r4 + 0x7f0);
        t188 = *G<u32>(r4 + 0x7f4);
        t189 = *G<u32>(r4 + 0x7f8);
        t190 = *G<u32>(r4 + 0x7fc);
        *G<u32>(t182) = t183;
        *G<u32>(t182 + 4) = t184;
        *G<u32>(t182 + 8) = t185;
        *G<u32>(t182 + 0xc) = t186;
        *G<u32>(t182 + 0x10) = t187;
        *G<u32>(t182 + 0x14) = t188;
        *G<u32>(t182 + 0x18) = t189;
        *G<u32>(t182 + 0x1c) = t190;
        t191 = *G<u32>(r4 + 0x800);
        t192 = *G<u32>(r4 + 0x804);
        t193 = *G<u32>(r4 + 0x808);
        t194 = *G<u32>(r4 + 0x80c);
        t195 = *G<u32>(r4 + 0x818);
        t196 = *G<u32>(r4 + 0x810);
        t197 = *G<u32>(r4 + 0x814);
        *G<u32>(t182 + 0x38) = t195;
        *G<u32>(t182 + 0x20) = t191;
        *G<u32>(t182 + 0x24) = t192;
        *G<u32>(t182 + 0x28) = t193;
        *G<u32>(t182 + 0x2c) = t194;
        r1 = t191;
        r0 = t182 + 0x30;
        r2 = t192;
        r3 = t193;
        r5 = t196;
        r6 = t197;
        r7 = t182 + 0x20;
        r8 = t189;
        r12 = t194;
        r4 = t195;
    }
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = r6;
L_2087e4:
    return r0;
L_2087f4:
    *G<float>(r5 + 0x78) = f22;
    goto L_2087e4;
}

// 0x275ecc: machine-generated draft
// not decompiled yet: sub_205E34, sub_2CF130
GFUNC(0x275ecc, u32, sub_275ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 7, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    t4 = (u32)sub_205E34(t2, *G<u32>(fr + 4), 0x3b9aca00, 0);
    t5 = xr.r1;
    t6 = (u32)sub_2CF130(t4, t5);
    t7 = xr.r1;
    *G<u32>(r0 + 0x1138) = t6;
    *G<u32>(r0 + 0x113c) = t7;
    return r0 + 0x1000;
}

// 0x2ae1e8: machine-generated draft
// not decompiled yet: sub_1FA984, sub_1FA9C0, sub_2CF29C
EXTRA_RESULTS(0x2ae1e8, 2)
GFUNC(0x2ae1e8, float, sub_2AE1E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t2{}, t21{}, t3{}, t38{}, t4{}, t41{}, t42{}, t44{}, t46{}, t5{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t43{}, t45{}, t8{}, t9{};
    double t6{}, t7{};
    bool cnd_2ae268{}, cnd_2ae2b4{}, cnd_2ae2e0{}, cnd_2ae3bc{}, cnd_2ae3dc{};
    r0 = f2u(f1);
    r2 = 0;
    r3 = 0x2000000;
    r1 = 0xff000000;
    f17 = f0;
    f18 = 1.0f;
    f19 = 0.0f;
    r4 = f2u(f0);
    f16 = 1.0f;
    r12 = 0x2000000 + (f2u(f1) << 1);
    if ((f2u(f0) - 0x800000) < 0x7f000000) {
        if (r12 >= 0x40000000) goto L_2ae518;
        goto L_2ae2e0;
    }
    if (r12 < 0x40000000) goto L_2ae2e0;
L_2ae238:
    r3 = r4 + 0x7f800000;
    if ((r4 + 0x7f800000) >= 0x7f000000) goto L_2ae2a0;
L_2ae248:
    r3 = (r0 << 1) >> 0x18;
    r4 = f2u(fabsf(f17));
    f17 = fabsf(f17);
    if ((s32)((r0 << 1) >> 0x18) >= (s32)0x7f) {
        if ((s32)r3 >= (s32)0x97) goto L_2ae518;
        cnd_2ae268 = ((lslr(1, (0x96 - r3)) - 1) & r0) == 0;
        r12 = lslr(1, (0x96 - r3)) - 1;
        r3 = lslr(1, (0x96 - r3));
        if (cnd_2ae268) goto L_2ae294;
    }
    t1 = (u32)sub_1FA9C0(1);
    return (xr.r1 = r1, f19 / f19);
L_2ae294:
    f16 = (((r0 & r3) != 0) ? -1.0f : f16);
    goto L_2ae518;
L_2ae2a0:
    t2 = (((r4 << 1) != 0) ? ((((r4 << 1) != 0) ? 0x1000000 : (r4 << 1)) <= (r4 << 1)) : ((r4 << 1) <= 0));
    r3 = (((r4 << 1) != 0) ? 0x1000000 : (r4 << 1));
    if (t2 == 0) {
        cnd_2ae2b4 = (f2u((f17 * 134217728.0f)) & 0x80000000) != 0;
        r2 = 0xffffffe5;
        f0 = 134217728.0f;
        r4 = f2u((f17 * 134217728.0f));
        f17 = f17 * 134217728.0f;
        if (cnd_2ae2b4) goto L_2ae248;
        goto L_2ae518;
    }
    r3 = r4 - 0x800000;
    if ((r4 - 0x800000) < 0x7f000000) goto L_2ae518;
    goto L_2ae334;
L_2ae2e0:
    cnd_2ae2e0 = (r3 + (r0 << 1)) < 0x2000000;
    r3 = r3 + (r0 << 1);
    if (!(cnd_2ae2e0)) {
        if (f1 == f19) {
            r3 = r4 << 1;
            if ((((r4 << 1) != 0) ? (r1 <= (r4 << 1)) : ((r4 << 1) <= 0))) goto L_2ae238;
            goto L_2ae410;
        }
        f1 = u2f(((r0 & 0x80000000) | 0x1f800000));
        r0 = (r0 & 0x80000000) | 0x1f800000;
        goto L_2ae238;
    }
    if (r3 < 0x1000000) {
        r3 = f2u(f1) - 0x800000;
        f1 = u2f((f2u(f1) - 0x800000));
        goto L_2ae238;
    }
L_2ae334:
    r2 = 0x3fffff;
    r3 = r4 & 0x7fffffff;
    r1 = (r4 & 0x7fffffff) - 0x7f800001;
    if (((r4 & 0x7fffffff) - 0x7f800001) >= 0x3fffff) {
        r1 = r0 & 0x7fffffff;
        r12 = (r0 & 0x7fffffff) - 0x7f800001;
        if (r2 <= ((r0 & 0x7fffffff) - 0x7f800001)) {
            if (r4 == 0x3f800000) goto L_2ae410;
            r2 = r0 << 1;
            if ((r0 << 1) == 0) goto L_2ae410;
            r2 = 0x7f800000;
            if (r3 <= 0x7f800000) {
                if (r1 <= r2) goto L_2ae390;
            }
        }
    }
    return (xr.r1 = r1, f17 + f1);
L_2ae390:
    if (r4 == r2) {
        if ((r0 & 0x80000000) != 0) goto L_2ae4b0;
        goto L_2ae4e8;
    }
    r1 = (r0 << 1) >> 0x18;
    if ((s32)((r0 << 1) >> 0x18) >= (s32)0x7f) {
        if ((s32)r1 >= (s32)0x97) goto L_2ae3e8;
        cnd_2ae3bc = ((lslr(1, (0x96 - r1)) - 1) & r0) == 0;
        r3 = lslr(1, (0x96 - r1)) - 1;
        r1 = lslr(1, (0x96 - r1));
        if (cnd_2ae3bc) goto L_2ae3dc;
    }
    r1 = 0;
    goto L_2ae3ec;
L_2ae3dc:
    cnd_2ae3dc = (r1 & r0) != 0;
    r1 = (((r1 & r0) != 0) ? 1 : r1);
    if (cnd_2ae3dc) goto L_2ae3ec;
L_2ae3e8:
    r1 = 2;
L_2ae3ec:
    if ((r4 + 0x800000) == 0) goto L_2ae41c;
    if (r4 == 0) goto L_2ae444;
    if (r4 == 0x80000000) goto L_2ae450;
    r1 = r4 + 0x40800000;
    if (((r4 + 0x40000000) + 0x800000) != 0) goto L_2ae4c8;
L_2ae410:
    return (xr.r1 = r1, f18);
L_2ae41c:
    if ((r0 & 0x80000000) != 0) {
        if (r1 == 1) goto L_2ae4bc;
        goto L_2ae4b0;
    }
    if (r1 == 1) return (xr.r1 = r1, ((r1 == 1) ? u2f(0xff800000) : f0));
    f0 = ((r1 == 1) ? u2f(0xff800000) : f0);
    goto L_2ae4e8;
L_2ae444:
    if ((r0 & 0x80000000) != 0) goto L_2ae478;
    goto L_2ae4b0;
L_2ae450:
    if (r0 == r2) goto L_2ae4b0;
    if ((r0 + 0x800000) != 0) {
        if ((r0 & 0x80000000) == 0) goto L_2ae4a0;
        if (r1 != 0) {
            if (r1 == 1) goto L_2ae48c;
        }
    }
L_2ae478:
    t3 = (u32)sub_1FA9C0(2);
    return (xr.r1 = r1, f18 / f19);
L_2ae48c:
    t4 = (u32)sub_1FA9C0(2);
    return (xr.r1 = r1, f18 / f17);
L_2ae4a0:
    if (r1 != 0) {
        if (r1 == 1) goto L_2ae4bc;
    }
L_2ae4b0:
    return (xr.r1 = r1, f19);
L_2ae4bc:
    return (xr.r1 = r1, -0.0f);
L_2ae4c8:
    t5 = ((0x7f000000 > (r4 << 1)) ? 0 : ((0x7f000000 <= (r4 << 1)) ? 1 : 0x7f000000)) != (1 + (u32)((s32)r0 >> 0x1f));
    r1 = ((0x7f000000 > (r4 << 1)) ? 0 : ((0x7f000000 <= (r4 << 1)) ? 1 : 0x7f000000));
    r2 = 1;
    r0 = 1 + (u32)((s32)r0 >> 0x1f);
    if (t5 != 0) goto L_2ae4b0;
L_2ae4e8:
    return (xr.r1 = r1, u2f(0x7f800000));
L_2ae518:
    r0 = 0xc0801000 + r4;
    f4 = 0.3333333432674408f;
    f3 = 0.5f;
    if ((0xc0801000 + r4) <= 0x2000) {
        t6 = (double)f17;
        t7 = t6 - 1.0;
        t8 = ((float)t7 * -0.0028168456628918648f) + -(((float)t7 * (float)t7) * (f3 - (float)t7 * (f4 - (float)t7 * 0.25f))) * 23.083120346069336f;
        t9 = ((float)t7 * 23.0859375f) - u2f((((f2u((((float)t7 * 23.0859375f) + t8)) + 0x800) >> 0xc) << 0xc));
        f6 = u2f(lo32(t7));
        f7 = u2f(hi32(t7));
        f8 = u2f(0);
        f9 = u2f(0x3ff00000);
        f2 = t8;
        f0 = u2f((((f2u((((float)t7 * 23.0859375f) + t8)) + 0x800) >> 0xc) << 0xc));
        f5 = -(((float)t7 * (float)t7) * (f3 - (float)t7 * (f4 - (float)t7 * 0.25f)));
        r0 = ((f2u((((float)t7 * 23.0859375f) + t8)) + 0x800) >> 0xc) << 0xc;
        f4 = t9 + t8;
    } else {
        t10 = u2f((r4 - ((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) << 0x17))) + (f18 + (float)(s32)(((r4 + 0x40000) >> 0x13) & 0xf) * 0.0625f);
        t11 = u2f((r4 - ((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) << 0x17))) - (f18 + (float)(s32)(((r4 + 0x40000) >> 0x13) & 0xf) * 0.0625f);
        t12 = (f18 + (float)(s32)(((r4 + 0x40000) >> 0x13) & 0xf) * 0.0625f) - u2f((((f2u(t10) + 0x800) >> 0xc) << 0xc));
        t13 = t12 + u2f((r4 - ((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) << 0x17)));
        t14 = t11 - u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) * u2f((((f2u(t10) + 0x800) >> 0xc) << 0xc));
        t15 = (t14 - u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) * t13) * (f18 / t10);
        t16 = (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) + t15) * (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) + t15);
        t17 = (t15 * f18) + ((f4 + t16 * 0.20008274912834167f) * t16) * (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) + t15);
        t18 = (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) * f18) + t17;
        t19 = (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) * f18) - u2f((((f2u(t18) + 0x800) >> 0xc) << 0xc));
        t20 = (u2f((((f2u(t18) + 0x800) >> 0xc) << 0xc)) * -0.0056336913257837296f) + (t19 + t17) * 46.16624069213867f;
        t21 = (f2u(((u2f((((f2u(t18) + 0x800) >> 0xc) << 0xc)) * 46.171875f) + t20)) + 0x800) >> 0xc;
        t22 = ((u2f((((f2u(t18) + 0x800) >> 0xc) << 0xc)) * 46.171875f) - u2f((t21 << 0xc))) + t20;
        t23 = *G<float>(0x2de4f0 + ((((r4 + 0x40000) >> 0x13) & 0xf) << 3));
        t24 = *G<float>((0x2de4f0 + ((((r4 + 0x40000) >> 0x13) & 0xf) << 3)) + 4);
        t25 = (((t22 + t24) + u2f((t21 << 0xc))) + t23) + (float)(s32)(((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) + r2) << 4);
        t26 = u2f((((f2u(t25) + 0x800) >> 0xc) << 0xc)) - (float)(s32)(((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) + r2) << 4);
        r0 = ((f2u(t25) + 0x800) >> 0xc) << 0xc;
        f6 = t24;
        r3 = ((r4 + 0x40000) >> 0x13) & 0xf;
        f2 = ((t26 - t23) - u2f((t21 << 0xc))) - t24;
        r12 = (((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) + r2;
        f5 = t22;
        f0 = u2f((((f2u(t25) + 0x800) >> 0xc) << 0xc));
        f7 = t23;
        f8 = t13;
        f4 = t22 - (((t26 - t23) - u2f((t21 << 0xc))) - t24);
        r2 = ((f2u(t10) + 0x800) >> 0xc) << 0xc;
    }
    t27 = u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc)) + (f1 - u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc)));
    t28 = (f0 * u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc))) + ((f0 * (f1 - u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc)))) + f4 * t27);
    t29 = (f0 * u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc))) - u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc));
    t30 = t29 + ((f0 * (f1 - u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc)))) + f4 * t27);
    t31 = (((u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) + t30) < f19) ? -0.5f : f3) + (u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) + t30);
    t32 = 0.0009384123259223998f + ((u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) - (float)(s32)ftos(t31)) + t30) * 1.3551205483963713e-05f;
    t33 = *G<float>(0x2de5b0 + ((ftos(t31) & 0xf) << 2));
    t34 = 0.043321698904037476f + ((u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) - (float)(s32)ftos(t31)) + t30) * t32;
    t35 = *G<float>(0x2de5f0 + ((ftos(t31) & 0xf) << 2));
    t36 = t34 * ((u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) - (float)(s32)ftos(t31)) + t30);
    t37 = *G<float>(0x2de570 + ((ftos(t31) & 0xf) << 2));
    r0 = 0x2de570 + ((ftos(t31) & 0xf) << 2);
    f2 = (float)(s32)(u32)((s32)ftos(t31) >> 4);
    f6 = f1 - u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc));
    f5 = t35;
    f0 = fabsf((float)(s32)(u32)((s32)ftos(t31) >> 4));
    f4 = 126.0f;
    f3 = t37;
    r2 = 0x2de570;
    f17 = (t33 + t35 * t36) + t37;
    f1 = t33 + t35 * t36;
    if (fabsf((float)(s32)(u32)((s32)ftos(t31) >> 4)) < 126.0f) {
        t38 = (u32)sub_2CF29C(f2u(((f2 + 127.0f) * 8388608.0f)));
        return (xr.r1 = r1, u2f(t38) * (f16 * f17));
    }
    f1 = 192.0f;
    f18 = 1.5845632502852868e+29f;
    if (f0 < 192.0f) {
        t39 = u2f((((u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1) << 0x17) + 0x3f800000)) * (f16 * f17);
        t40 = u2f((((ftos(f2) - (u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1)) << 0x17) + 0x3f800000));
        f0 = t40;
        f1 = t39;
        r0 = f2u((t39 * t40));
        r3 = ftos(f2) + (ftos(f2) >> 0x1f);
        r2 = ((u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1) << 0x17) + 0x3f800000;
        f17 = t39 * t40;
        if (r1 == (f2u((t39 * t40)) << 1)) goto L_2ae928;
        r0 = f2u(f17) << 1;
        if ((f2u(f17) << 1) == 0) goto L_2ae8fc;
        t41 = (u32)sub_1FA984(f2u(f17));
        t42 = xr.r1;
        if (t41 == 4) { t43 = subf_1FA974(); }
        return (xr.r1 = t42, f17);
    }
    if (!(f2 < f19)) goto L_2ae928;
L_2ae8fc:
    t44 = (u32)sub_1FA9C0(2);
    t45 = subf_1FA974();
    return (xr.r1 = f2u(t45) & 0x7fffffff, u2f(((f2u(f16) & 0x80000000) | (f2u(t45) & 0x7fffffff))));
L_2ae928:
    t46 = (u32)sub_1FA9C0(2);
    return (xr.r1 = f2u((f18 * f18)) & 0x7fffffff, u2f(((f2u(f16) & 0x80000000) | (f2u((f18 * f18)) & 0x7fffffff))));
}
