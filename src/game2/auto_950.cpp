// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x35cc80: machine-generated draft
// not decompiled yet: sub_298CE8, sub_298D30, sub_2A32EC, sub_2FF778, sub_2FF77C, sub_303398, sub_3033BC, sub_3216CC, sub_36A5B4
GFUNC(0x35cc80, u32, sub_35CC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t7{};
    float t11{}, t12{}, t13{}, t15{}, t6{}, t8{}, t9{};
    bool cnd_35cd0c{}, cnd_35ce10{};
    const Frame fr(164, 44);   // 120 bytes of locals, 11 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    *G<u32>(fr + 152) = a12;
    *G<u32>(fr + 156) = a13;
    *G<u32>(fr + 160) = a14;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<u32>(fr + 0x78);
    t3 = *G<u32>(fr + 0x80);
    if (t1 != 0) { t4 = *G<u32>(t1 + 0xc); }
    t5 = *G<u32>(fr + 0x9c);
    t6 = *G<float>(fr + 0x7c);
    if ((t1 != 0) && (((t1 != 0) ? t4 : t1) != 0)) { t7 = *G<u32>(((t1 != 0) ? t4 : t1) + 8); }
    t8 = *G<float>(fr + 0x90);
    t9 = *G<float>(fr + 0x94);
    t10 = (((t1 != 0) && (((t1 != 0) ? t4 : t1) != 0)) ? t7 : 0) + 0x58;
    t11 = *G<float>(fr + 0x84);
    t12 = *G<float>(fr + 0x88);
    t13 = *G<float>(fr + 0x8c);
    t14 = *G<u8>(t10 + 0x2c);
    t15 = *G<float>(fr + 0x98);
    r0 = t10;
    r4 = r1;
    r10 = 1;
    r12 = ((t1 != 0) ? t4 : t1);
    r6 = t2;
    r9 = t3;
    r7 = t5;
    f16 = t6;
    f21 = t8;
    f20 = t9;
    f17 = t11;
    f18 = t12;
    f19 = t13;
    r8 = (r1 & 0xffffff00) | 1;
    f22 = t15;
    r5 = t10;
    r11 = 0x5410cc;
    r1 = t14;
    if (t14 != 2) {
        t16 = *G<u8>(r0 + 0x2c);
        r1 = t16;
        if (t16 != 1) goto L_35cd20;
        t17 = *G<u32>(r0 + 0x28);
        r1 = t17;
        if (t17 == 0) goto L_35cd20;
        t18 = *G<u32>(r11);
        cnd_35cd0c = (r1 & ~t18) != 0;
        r12 = t18;
        r1 = r1 & ~t18;
        if (cnd_35cd0c) goto L_35cd20;
    }
    t19 = (u32)sub_3033BC(r0, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35cd20:
    t21 = *G<u32>(fr + 0x4c);
    *G<u32>(r4 + 0x60) = t21;
    t22 = *G<u32>(fr + 0x50);
    *G<u32>(r4 + 0x64) = t22;
    t23 = (u32)sub_2FF778(4, 0, t21, t22, f0, f1, 0, 0, f2, f3);
    if (t23 != 0) { t24 = (u32)sub_298D30(t23); }
    *G<u32>(r4 + 0x68) = ((t23 != 0) ? t24 : t23);
    *G<float>(r4 + 0x80) = f20;
    t25 = (u32)sub_36A5B4(r4 + 0xf8, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(r4 + 0x74) = f16;
    *G<u8>(r4 + 0x6c) = r9;
    *G<float>(r4 + 0x70) = f17;
    *G<float>(r4 + 0x84) = f22;
    *G<float>(r4 + 0x174) = f21;
    *G<float>(r4 + 0x78) = f18;
    *G<float>(r4 + 0x7c) = f19;
    r2 = 0;
    r0 = t25;
    r3 = 0;
    r1 = r4 + 0x78;
    r14 = 0;
    if (r7 != 0) {
        t26 = *G<u32>(fr + 0xa0);
        if (t26 == 0) { *G<u32>(r4 + 0x1b0) = r7; }
        r0 = t26;
        if (t26 != 0) {
            t28 = (u32)sub_2FF77C(*G<u32>(r6 + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x1ac) = t28;
            t30 = (u32)sub_3216CC(t28, r7, *G<u32>(r6 + 4), 0);
            t31 = xr.r1;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t32 = *G<u32>(0x4a4508);
    t33 = *G<u32>(0x4a450c);
    *G<u32>(fr + 0x10) = 0x4ce5bc;
    *G<u32>(fr + 0x14) = t32;
    *G<u32>(fr + 0x18) = t33;
    *G<u32>(fr + 0x1c) = 0x35ce50;
    t34 = (u32)sub_2A32EC(r4, fr + 0x10, 0, 0x35ce50, f0, f1, 0, 0, f2, f3);
    *G<u8>(fr + 0xc) = r10;
    t36 = (u32)sub_298CE8(fr + 0, fr + 0xc, 0, 0);
    r2 = 0;
    r6 = fr + 0x14;
    r3 = 0;
    r0 = (u32)(s32)(s8)r8;
    r1 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r8 != 0) {
        t37 = *G<u8>(r5 + 0x2c);
        r1 = t37;
        r0 = r5;
        if (t37 != 2) {
            t38 = *G<u8>(r0 + 0x2c);
            r1 = t38;
            if (t38 != 1) goto L_35ce24;
            t39 = *G<u32>(r0 + 0x28);
            r1 = t39;
            if (t39 == 0) goto L_35ce24;
            t40 = *G<u32>(r11);
            cnd_35ce10 = (r1 & ~t40) != 0;
            r2 = t40;
            r1 = r1 & ~t40;
            if (cnd_35ce10) goto L_35ce24;
        }
        t41 = (u32)sub_303398(r0);
        t42 = xr.r1;
        r0 = t41;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_35ce24:
    t43 = *G<u32>(fr + 0x44);
    t44 = *G<u32>(fr + 0);
    t45 = *G<u32>(fr + 4);
    t46 = *G<u32>(fr + 8);
    *G<u32>(t43) = t44;
    *G<u32>(t43 + 4) = t45;
    *G<u32>(t43 + 8) = t46;
    return t43;
}

// 0x3728e4: machine-generated draft
// not decompiled yet: sub_2998D0, sub_2A4BA0, sub_2A74F4, sub_2A759C, sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_303398, sub_3033BC, sub_3402A4, sub_3429D0, sub_370244, sub_37135C, sub_391FCC, sub_3920A8, sub_3920E4, sub_410014, sub_41004C
GFUNC(0x3728e4, u32, sub_3728E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t7{}, t8{}, t9{};
    float t5{};
    bool cnd_372b90{}, cnd_372be4{};
    const Frame fr(128, 32);   // 96 bytes of locals, 8 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    *G<u32>(fr + 108) = a7;
    *G<u32>(fr + 112) = a8;
    *G<u32>(fr + 116) = a9;
    *G<u32>(fr + 120) = a10;
    *G<u32>(fr + 124) = a11;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(fr + 0x60);
    t2 = *G<u32>(fr + 0x64);
    t3 = *G<u32>(fr + 0x68);
    t4 = *G<u32>(fr + 0x70);
    t5 = *G<float>(fr + 0x6c);
    r4 = r1;
    r8 = r2;
    r9 = r3;
    r10 = t1;
    r5 = t2;
    r6 = t3;
    r7 = t4;
    f16 = t5;
    r1 = fr + 0x64;
    if ((r2 == 0) || (t1 == 0)) goto L_3729b0;
    if (r5 != 0) {
        if (r6 == 0) goto L_3729b0;
    }
    t6 = *G<u32>(0x54cbb0);
    if (r9 >= t6) { t7 = *G<u32>(0x54cbb4); }
    r0 = ((r9 >= t6) ? t7 : 0x54cba8);
    r1 = t6;
    if (!((r9 < t6) || (((r9 >= t6) ? t7 : 0x54cba8) < r9))) {
        r1 = 0x4a460c;
        r2 = r3;
        r0 = 3;
    }
    t8 = (u32)sub_3920A8(0, 0, 0, r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_3729d0;
    t9 = (u32)sub_391FCC(0, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_3729f0;
    if (r7 == 0) goto L_372a10;
    t10 = (u32)sub_3920E4(0, 0, 0, r3);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == r7) goto L_372a10;
    *G<u32>(fr + 0) = 0x80650009;
    t12 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3729a0:
    return r0;
L_3729b0:
    *G<u32>(fr + 0) = 0x8001000a;
    t14 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_3729d0:
    *G<u32>(fr + 0) = 0x80650000;
    t16 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_3729f0:
    *G<u32>(fr + 0) = 0x80650002;
    t18 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_372a10:
    t19 = *G<u32>(r4 + 0xa4);
    r0 = t19;
    r7 = 0x80010004;
    r11 = 0;
    if (t19 != 0) {
        t20 = *G<u8>(r0 + 0x1d);
        r1 = t20;
        if (t20 != 5) goto L_372a78;
        t21 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xa4) = r11;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_410014(r4);
    if (t22 == 0) { t23 = *G<u32>(r4 + 0x70); }
    r0 = ((t22 == 0) ? t23 : t22);
    r14 = 0;
    if (!((t22 != 0) || (((t22 == 0) ? t23 : t22) != 0))) {
        t24 = *G<u32>(r4 + 0xa8);
        if (t24 != 0) { t25 = *G<u8>(t24 + 0x1d); }
        r0 = ((t24 != 0) ? t25 : t24);
        if (!((t24 != 0) && (((t24 != 0) ? t25 : t24) != 5))) {
            t26 = (u32)sub_41004C(r4);
            r0 = t26;
            r14 = 0;
            if (t26 == 0) goto L_372a94;
        }
    }
L_372a78:
    t27 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = r7;
    t28 = (u32)sub_2A7838(t27, fr + 0);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_372a94:
    t29 = (u32)sub_2998D0();
    t30 = (u32)sub_3402A4(t29);
    *G<u16>(r4 + 0x74) = t29;
    t31 = (u32)sub_2A759C(fr + 0x18, r10, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_3429D0(t31, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2A74F4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2A78DC(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t29;
    r10 = r11;
    if (t34 != 0) {
        t35 = (u32)sub_2FF778(0x110, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t35 != 0) { t36 = (u32)sub_37135C(t35, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0xa4) = ((t35 != 0) ? t36 : t35);
        t37 = (u32)(s32)*G<s8>(r4 + 0xc0);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r6;
        *G<float>(fr + 8) = f16;
        *G<u32>(fr + 0xc) = t37;
        t39 = (u32)sub_370244(((t35 != 0) ? t36 : t35), *G<u32>(r8 + 0x40), r9, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t40 = *G<u32>(r4 + 0xa4);
        t41 = *G<u8>(0x54cc54);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t40;
        if (t41 == 0) goto L_372c04;
        t42 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t42;
        r8 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t42 == 2) goto L_372b9c;
        t43 = *G<u8>(r0 + 0x2c);
        r1 = t43;
        if (t43 == 1) goto L_372b84;
        goto L_372ba4;
    }
    *G<u32>(fr + 0) = 0x8001000d;
    t45 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
L_372b84:
    t46 = *G<u32>(r0 + 0x28);
    r1 = t46;
    if (t46 == 0) goto L_372ba4;
    t47 = *G<u32>(r8);
    cnd_372b90 = (r1 & ~t47) != 0;
    r2 = t47;
    r1 = r1 & ~t47;
    if (cnd_372b90) goto L_372ba4;
L_372b9c:
    t48 = (u32)sub_3033BC(r0, 0, 0, r3);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_372ba4:
    *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 == 0) goto L_372c10;
    t51 = *G<u8>(r6 + 0x2c);
    r1 = t51;
    r0 = r6;
    if (t51 != 2) {
        t52 = *G<u8>(r0 + 0x2c);
        r1 = t52;
        if (t52 != 1) goto L_372c10;
        t53 = *G<u32>(r0 + 0x28);
        r1 = t53;
        if (t53 == 0) goto L_372c10;
        t54 = *G<u32>(r8);
        cnd_372be4 = (r1 & ~t54) != 0;
        r2 = t54;
        r1 = r1 & ~t54;
        if (cnd_372be4) goto L_372c10;
    }
    t55 = (u32)sub_303398(r0);
    t56 = xr.r1;
    r0 = t55;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_372c10;
L_372c04:
    t57 = *G<u16>(r5 + 4);
    *G<u16>(r5 + 4) = t57 + 1;
    r0 = t57 + 1;
L_372c10:
    t58 = *G<u32>(r4 + 0xa4);
    t59 = *G<u32>(0x5d4c54);
    if (t59 != 0) { t60 = *G<u32>(t59 + 0xc); }
    if ((t59 != 0) && (((t59 != 0) ? t60 : t59) != 0)) { t61 = *G<u32>(((t59 != 0) ? t60 : t59) + 8); }
    t62 = (u32)sub_2A786C((((t59 != 0) && (((t59 != 0) ? t60 : t59) != 0)) ? t61 : r10), t58, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = 0x10001;
    t65 = (u32)sub_2A7838(*G<u32>(fr + 0x2c), fr + 0x14);
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r10 = (((t59 != 0) && (((t59 != 0) ? t60 : t59) != 0)) ? t61 : r10);
    r3 = 0;
    r14 = 0;
    goto L_3729a0;
}
