// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x27548c: machine-generated draft
// not decompiled yet: sub_2F4290, sub_318A78, sub_31F940, sub_3216CC
GFUNC(0x27548c, u32, sub_27548C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t16{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    *G<u32>(r0 + 4) = 6;
    *G<u32>(r0) = 0x4ccbc4;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = r2 & 0xff;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u32>(r0 + 0x10) = r3;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0xff;
    *G<u8>(r0 + 0x1a) = 0;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u32>(r0 + 0x28) = 0;
    *G<float>(r0 + 0x2c) = 0.0f;
    r4 = r0;
    r7 = 0;
    r14 = r0 + 0x10;
    r5 = t1;
    r12 = 0xff;
    f16 = 0.0f;
    r6 = r1;
    r0 = r2 & 0xff;
    if ((r2 & 0xff) != 0) {
        t2 = (u32)sub_31F940(r0 << 2, 0, 0, r3);
        *G<u32>(r4 + 0x14) = t2;
        t4 = (u32)sub_3216CC(t2, r6, (u32)*G<u8>(r4 + 0xd) << 2, 0);
        *G<u32>(fr + 4) = 2;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0) = r7;
        t6 = *G<u32>(r4 + 0x14);
        t7 = *G<u32>(r4 + 0x10);
        t8 = *G<u32>(t6);
        t10 = (u32)sub_2F4290(*G<u32>(0x540898), 0, t7, t8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 8) = t10;
        if (t10 == 0) { *G<u8>(r4 + 0xd) = r7; }
        r0 = ((t10 == 0) ? r4 : t10);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_27559c;
        t11 = *G<u32>(r0 + 0x10);
        t12 = *G<u32>(t11 + 0x10);
        *G<u32>(t11 + 0x10) = t12 & 0xfffffff8;
        r0 = t11;
        r1 = t12 & 0xfffffff8;
        if (r5 != 0) {
            t14 = (u32)sub_318A78(*G<u32>(r4 + 8), 0, 0, r3, 1.0f, f16, 0, 0, f2, f3);
            t15 = xr.r1;
            t16 = xr.s1;
            f1 = t16;
            r2 = 0;
            r0 = t14;
            r1 = t15;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = r4;
L_27559c:
    return r0;
}

// 0x2755b8: machine-generated draft
// not decompiled yet: sub_16A784, sub_2FBC90, sub_2FBCB0, sub_2FC5B8, sub_2FCA80, sub_309A20
GFUNC(0x2755b8, u32, sub_2755B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t9{};
    bool cnd_2756b0{}, cnd_275710{}, cnd_275750{};
    u32 fl_2757b0a{}, fl_2757b0b{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(0x4e6768);
    if (t2 != 0) { t3 = (u32)(s32)*G<s16>(r3 + 0x5c); }
    r7 = r1;
    r9 = r3;
    r0 = ((t2 != 0) ? t3 : t2);
    r4 = t1;
    if (((t2 != 0) ? ((s32)((t2 != 0) ? t3 : t2) <= (s32)0) : ((s32)t2 <= (s32)0))) goto L_27587c;
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0xe4));
    if (t6 > r1) { *G<u32>(t4 + 0xec) = r1; }
    if (t6 > r1) { *G<u8>(t4 + 0xf4) = 1; }
    t7 = (u32)sub_309A20(t4 + 0xe0, ((t6 <= r1) ? 0xffffffff : r1));
    *G<u32>(t4 + 0xf0) = t7;
    t9 = *G<u32>(t7);
    t10 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = (t10 & 0xfffff9ff) | (0x600 & (t9 << 8));
    t12 = (0x7800 & (*G<u32>(t7) << 8)) | (((t10 & 0xfffff9ff) | (0x600 & (t9 << 8))) & 0xffff87ff);
    *G<u32>(r4 + 0x14) = t12;
    t14 = (u32)sub_2FBC90(*G<u32>(fr + 0xc), 0x13);
    *G<u32>(r4 + 0x14) = (t14 & 7) | (*G<u32>(r4 + 0x14) & 0xfffffff8);
    t16 = *G<u32>(fr + 4);
    t17 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = r4;
    t18 = (u32)sub_16A784(t16, r7, t17, r9, f0, 0.0f, *G<u32>(fr + 0));
    t19 = *G<u32>(r4 + 0x14);
    r11 = 0x4ec440;
    r8 = 1;
    r0 = t19;
    r5 = t4 + 0xe0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t7;
    r3 = 0;
    if ((t19 & 7) == 0) goto L_2757e4;
    t20 = *G<u32>(r4);
    *G<u16>(r4 + 8) = t20;
    r1 = t20;
    if ((r0 & 0x2000000) != 0) {
        *G<u32>(r4 + 0x14) = (r0 & 0xfffffe07) | 8;
        r0 = (r0 & 0xfffffe07) | 8;
    }
    *G<u32>(r4 + 0x14) = r0 & 0xfdffffff;
    *G<u32>(r4) = 0;
    cnd_2756b0 = (s32)((r0 & 0xfdffffff) & 7) < (s32)1;
    r0 = (r0 & 0xfdffffff) & 7;
    r10 = 0;
    r5 = 1;
    if (!(cnd_2756b0)) {
    L_2756d0:
        t21 = *G<u32>(fr + 4);
        t22 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r4;
        t23 = (u32)sub_16A784(t21, r7, t22, r9, f0, 0.0f, *G<u32>(fr + 0));
        *G<u16>((r4 + (r5 << 1)) + 8) = *G<u32>(r4);
        t25 = *G<u32>(r4 + 0x14);
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r1 = r4 + (r5 << 1);
        r14 = 0;
        if ((t25 & 0x2000000) != 0) {
            *G<u32>(r4 + 0x14) = r0 | ((lslr(r8, r5) & 0x3f) << 3);
            r1 = lslr(r8, r5) & 0x3f;
            r0 = r0 | ((lslr(r8, r5) & 0x3f) << 3);
        }
        *G<u32>(r4 + 0x14) = r0 & 0xfdffffff;
        *G<u32>(r4) = r10;
        cnd_275710 = (s32)((r0 & 0xfdffffff) & 7) >= (s32)(r5 + 1);
        r5 = r5 + 1;
        r1 = (r0 & 0xfdffffff) & 7;
        r0 = r0 & 0xfdffffff;
        if (cnd_275710) goto L_2756d0;
    }
    t26 = *G<u32>(r4 + 0x14);
    if ((r8 & ~t26) == 1) { t27 = *G<u16>(r4 + 8); }
    if ((r8 & ~t26) == 1) { *G<u32>(r4) = (((r8 & ~t26) == 1) ? t27 : r1); }
    r3 = t26;
    r0 = r8 & ~t26;
    r1 = t26 & 7;
    r2 = (t26 & 7) + 1;
    if ((s32)((t26 & 7) + 1) > (s32)(r8 & ~t26)) {
    L_275750:
        t28 = *G<u32>(r4);
        t29 = *G<u16>((r4 + (r0 << 1)) + 8);
        *G<u32>(r4) = t28 + t29;
        t30 = *G<u16>((r4 + (r0 << 1)) + 0xa);
        *G<u32>(r4) = (t28 + t29) + t30;
        cnd_275750 = (s32)r2 > (s32)(r0 + 2);
        r12 = t30;
        r1 = (t28 + t29) + t30;
        r5 = t29;
        r0 = r0 + 2;
        if (cnd_275750) goto L_275750;
    }
    t31 = *G<u32>(r4);
    *G<u32>(r4) = ((t31 > 0x270f) ? 0x270f : t31);
    t32 = (u32)(s32)*G<s16>(r9 + 0x5c);
    r1 = t32;
    r0 = ((t31 > 0x270f) ? 0x270f : t31);
    if (t32 <= ((t31 > 0x270f) ? 0x270f : t31)) {
        *G<u32>(r4 + 0x14) = r3 | 0x80000000;
        r1 = r3 | 0x80000000;
        if (r0 != 0) goto L_2757b8;
        goto L_2757c4;
    }
    fl_2757b0a = r0;
    fl_2757b0b = 0;
    if (r0 == 0) goto L_275884;
L_2757b8:
    t33 = *G<u32>(r4 + 0x14);
    r0 = t33 & 0xfff3ffff;
L_2757c0:
    *G<u32>(r4 + 0x14) = r0;
L_2757c4:
    t34 = *G<u32>(r6);
    *G<u32>(fr + 0) = r10;
    t36 = (u32)sub_2FC5B8(0, (t34 << 4) >> 0x1c, r9, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t36;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_2757e4:
    t37 = *G<u8>(r6 + 0x32);
    t39 = (u32)sub_2FCA80(*G<u32>(fr + 0xc), 0x30);
    t40 = xr.r1;
    r5 = t37;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 != 0) {
        t42 = (u32)sub_2FBC90(*G<u32>(fr + 0xc), 0x30);
        t43 = *G<u32>(r11);
        t45 = *G<u32>(*G<u32>(t43 + 0xe4));
        if (t45 > (u32)(u16)t42) { *G<u32>(t43 + 0xec) = (u32)(u16)t42; }
        if (t45 > (u32)(u16)t42) { *G<u8>(t43 + 0xf4) = r8; }
        t46 = (u32)sub_309A20(t43 + 0xe0, ((t45 <= (u32)(u16)t42) ? 0xffffffff : (u32)(u16)t42));
        t47 = xr.r1;
        *G<u32>(t43 + 0xf0) = t46;
        t48 = *G<u8>(t46 + 0x32);
        r0 = t46;
        r1 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = (u32)(u16)t42;
        r5 = t48;
    }
    t49 = *G<u32>(r4);
    r0 = t49;
    if (t49 != 0) {
        t50 = *G<u32>(r4 + 0x14);
        r0 = t50;
        if ((t50 & 0x80000000) == 0) {
            if (r5 != 0) {
                t51 = *G<u32>(fr + 4);
                t52 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r4;
                t53 = (u32)sub_2FBCB0(t51, r7, t52, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t53;
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r14 = 0;
            }
        }
    }
L_27587c:
    return r0;
L_275884:
    r0 = (r3 & 0xf9ffffff) | 0x80000;
    goto L_2757c0;
}

// 0x27589c: machine-generated draft
GFUNC(0x27589c, u32, sub_27589C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 < 8) {
        *G<u16>((r0 + (r1 << 1)) + 0xe) = ((r2 >= 0x2a0) ? 0 : r2);
        r0 = r0 + (r1 << 1);
        r2 = ((r2 >= 0x2a0) ? 0 : r2);
    }
    return r0;
}

// 0x2758b8: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x2758b8, u32, sub_2758B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 0x2f0); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_275910;
            }
        }
    }
    t4 = *G<u8>(0x5b244c);
    if (t4 != 0) { t5 = (u32)sub_2F613C(((t4 != 0) ? 0x5b2440 : t4)); }
    if (t4 != 0) { t6 = xr.r1; }
    r4 = 0x5b2440;
    r0 = 0x5b2440;
    r1 = ((t4 != 0) ? t6 : r1);
L_275910:
    return r0;
}

// 0x27591c: machine-generated draft
// not decompiled yet: sub_2744F8, sub_2D25E4, sub_31ADF4
GFUNC(0x27591c, u32, sub_27591C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0x15454);
    r5 = r0 + 0x15400;
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 0x1544c);
        t3 = *G<u32>(r6 + 0x15448);
        r7 = r6 + 0x1544c;
        r4 = r6 + 0x15448;
        r0 = t2;
        r1 = t3;
        r8 = ((t2 != t3) ? 0x540c78 : r8);
        r9 = ((t2 != t3) ? 0 : r9);
        if (t2 != t3) {
        L_27595c:
            t4 = *G<u16>(r5 + 0x56);
            *G<u16>(r5 + 0x56) = (u32)(u16)(t4 + 1);
            r0 = (u32)(u16)(t4 + 1);
            if ((u32)(u16)(t4 + 1) <= 0x3c) {
                t5 = *G<u32>(r4);
                t6 = *G<u32>(0x12e2c + (r6 + (t5 << 2)));
                r0 = r6 + (t5 << 2);
                r1 = t6;
                if (t6 != 0) {
                    t7 = *G<u32>(r0 + 0x10814);
                    t9 = (u32)sub_2744F8(*G<u32>(r8), t7, r2, r3);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 == 0) {
                        t11 = *G<u32>((r6 + (*G<u32>(r4) << 2)) + 0x10814);
                        t13 = (u32)sub_2D25E4(*G<u32>(r8), t11, r2, r3);
                        r0 = t13;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t15 = *G<u32>((r6 + (*G<u32>(r4) << 2)) + 0x10814);
                    t17 = (u32)sub_31ADF4(*G<u32>(r8), t15, r2, r3);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r4) = *G<u32>(r4) + 1;
            *G<u16>(r5 + 0x56) = r9;
            t19 = *G<u32>(r7);
            t20 = *G<u32>(r4);
            r0 = t19;
            r1 = t20;
            if (t19 != t20) goto L_27595c;
        }
    }
    return r0;
}

// 0x275a10: machine-generated draft
// not decompiled yet: sub_23D52C, sub_2B5F7C, sub_2C8500, sub_2C8694, sub_2FDFAC, sub_304050, sub_30985C
GFUNC(0x275a10, u32, sub_275A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_275a54{}, cnd_275a7c{}, cnd_275c14{}, cnd_275cb0{};
    u32 fl_275abca{}, fl_275abcb{};
    const Frame fr(128);   // 128 bytes of locals
    r8 = r0;
    r2 = 0;
    r0 = 0;
L_275a24:
    t1 = *G<u16>((r8 + (r2 << 4)) + 0x3b4c);
    t2 = *G<u16>((r8 + (r2 << 4)) + 0x3b4e);
    t3 = ((t1 != 0) ? (((t1 != 0) ? (r0 + 1) : r0) & 0xff) : ((t1 != 0) ? (r0 + 1) : r0));
    r4 = 3;
    r5 = r8 + (r2 << 4);
    r1 = (r8 + (r2 << 4)) + 0x3b4c;
    r3 = 0;
    r12 = t2;
    r0 = t3;
L_275a54:
    t4 = *G<u16>(r1 + 4);
    t5 = ((r12 != 0) ? (((r12 != 0) ? (r0 + 1) : r0) & 0xff) : ((r12 != 0) ? (r0 + 1) : r0));
    t6 = *G<u16>(r1 + 6);
    t7 = ((t4 != 0) ? (((t4 != 0) ? (r3 + 1) : r3) & 0xff) : ((t4 != 0) ? (r3 + 1) : r3));
    cnd_275a54 = r4 != 1;
    r12 = t6;
    r1 = r1 + 4;
    r0 = t5;
    r3 = t7;
    r4 = r4 - 1;
    if (cnd_275a54) goto L_275a54;
    t8 = *G<u16>(0x3b5a + r5);
    t9 = ((t8 != 0) ? (((t8 != 0) ? (((r0 + r3) & 0xff) + 1) : ((r0 + r3) & 0xff)) & 0xff) : ((t8 != 0) ? (((r0 + r3) & 0xff) + 1) : ((r0 + r3) & 0xff)));
    cnd_275a7c = (s32)(r2 + 1) < (s32)3;
    r1 = t8;
    r0 = t9;
    r2 = r2 + 1;
    if (cnd_275a7c) goto L_275a24;
    if (r0 != 0) {
        t10 = *G<u32>(0x3b14 + r8);
        r0 = t10;
        if (t10 != 0) {
            t11 = (u32)sub_2C8694(r8, 1);
            fl_275abca = t11;
            fl_275abcb = 0;
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r14 = 0;
            if (t11 == 0) {
                t12 = *G<u8>(r8 + 0x43);
                *G<float>(r8 + 0x18) = 0.4000000059604645f + (float)t12 * 0.10000000149011612f;
                t13 = (u32)sub_2B5F7C(r8, 1, 2, 0, 0.4000000059604645f + (float)t12 * 0.10000000149011612f, (float)t12, 0, 0, 0.10000000149011612f);
                r0 = t13;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0x50) = r8 + 0x10800;
        r11 = 0x530640;
        r7 = 0;
        r0 = r8 + 0x10800;
        r9 = r8 + 0x3b18;
        r10 = 0;
    L_275b1c:
        *G<u32>(fr + 0x48) = r7;
        *G<u8>(fr + 0x4c) = r10;
        r4 = 0;
        r6 = r8 + (r7 << 4);
    L_275b2c:
        t14 = *G<u16>((r6 + (r4 << 1)) + 0x3b4c);
        r0 = t14;
        r5 = (r6 + (r4 << 1)) + 0x3b00;
        if (t14 != 0) {
            t15 = *G<u8>(fr + 0x4c);
            r0 = t15;
            if (t15 == 8) goto L_275c2c;
            *G<u32>(fr + 0x54) = r10;
            t17 = *G<u16>(r5 + 0x4c);
            t19 = (u32)sub_2FDFAC(0, *G<u16>(r5 + 0x1c), t17, fr + 0x54);
            t20 = xr.r1;
            t21 = *G<u32>(fr + 0x54);
            r0 = t21;
            r2 = 0;
            r1 = t20;
            r3 = 0;
            r14 = 0;
            if ((s32)t21 > (s32)0) {
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                t23 = (u32)sub_2C8500(r8, 0x1831, *G<u16>(r5 + 0x1c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t25 = *G<u32>(r9);
                t26 = *G<u32>(fr + 0x54);
                *G<u32>(r9) = t25 + t26;
                r2 = 0;
                r1 = t26;
                r3 = 0;
                r0 = t25 + t26;
                r14 = 0;
            } else {
                t27 = *G<u16>(r5 + 0x4c);
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                t28 = *G<u16>(r5 + 0x1c);
                r3 = t27;
                r2 = t28;
                if (t27 > 1) {
                    t29 = (u32)sub_2C8500(r8, 0x1832, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t30 = xr.r1;
                    r1 = t30;
                    r0 = t29;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t31 = (u32)sub_2C8500(r8, 0x1831, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t32 = xr.r1;
                    r1 = t32;
                    r0 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t33 = *G<u8>(fr + 0x4c);
            t34 = *G<u16>(r5 + 0x1c);
            t35 = *G<u16>(r5 + 0x4c);
            r2 = t33;
            r1 = t34;
            r3 = t35;
            if (t33 < 8) {
                *G<u32>((fr + 8) + (r2 << 2)) = r1;
                t36 = *G<u8>(fr + 0x4c);
                *G<u32>(((fr + 8) + (t36 << 2)) + 0x20) = r3;
                t37 = *G<u8>(fr + 0x4c);
                *G<u8>(fr + 0x4c) = t37 + 1;
                r0 = t37 + 1;
                r1 = t36;
            }
        }
        cnd_275c14 = (r4 + 1) < 8;
        r4 = r4 + 1;
        if (cnd_275c14) goto L_275b2c;
        t38 = *G<u8>(fr + 0x4c);
        r0 = t38;
        if (t38 == 0) goto L_275cb0;
    L_275c2c:
        if (r7 != 0) {
            if (r7 == 1) goto L_275c58;
            if (r7 != 2) goto L_275c74;
            goto L_275c68;
        }
        t39 = *G<u32>(fr + 0x50);
        *G<u16>(t39) = 0x30;
        r1 = t39;
        r0 = 0x30;
        goto L_275c74;
    L_275c58:
        t40 = *G<u32>(fr + 0x50);
        *G<u16>(t40) = 0x2f;
        r1 = t40;
        r0 = 0x2f;
        goto L_275c74;
    L_275c68:
        t41 = *G<u32>(fr + 0x50);
        *G<u16>(t41) = 0x2c;
        r1 = t41;
        r0 = 0x2c;
    L_275c74:
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t43 = (u32)sub_30985C(*G<u32>(0x540a10), 0x33, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t44 = (u32)sub_23D52C(t43, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_304050(*G<u32>(0x540a10), t43, 1, 0, 0.0f, 0.0f);
        r5 = 0x540a10;
        r3 = 0;
        r0 = t46;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = t43;
    L_275cb0:
        cnd_275cb0 = (s32)(r7 + 1) < (s32)3;
        r7 = r7 + 1;
        if (cnd_275cb0) goto L_275b1c;
    }
    return 1;
}

// 0x275ce8: machine-generated draft
// not decompiled yet: sub_2E0E18
GFUNC(0x275ce8, u32, sub_275CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_275d0c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x275d54);
    *G<u32>(fr + 0) = t1;
    r4 = 0;
    r6 = r0;
    r7 = r1;
    r8 = 0;
    r9 = fr + 0;
    r0 = t1;
L_275d0c:
    t2 = *G<u8>(r9 + r4);
    t3 = (u32)sub_2E0E18((r6 + ((t2 + (t2 << 3)) << 3)) + 0xc, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    *G<u16>((r6 + (t2 << 1)) + 0x174) = r8;
    cnd_275d0c = (r4 + 1) < 4;
    r5 = t2;
    r0 = (r6 + (t2 << 1)) + 0x100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_275d0c) goto L_275d0c;
    if (r7 != 0) {
        t4 = (u32)sub_2E0E18(r6 + 0x12c, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        *G<u16>(0x17c + r6) = r8;
        r0 = 0x17c;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x275d58: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274724, sub_27607C, sub_2BD404, sub_2BD770, sub_2BDDFC, sub_30454C, sub_3C2164
GFUNC(0x275d58, u32, sub_275D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = r0;
    if (r1 != 4) {
        t1 = *G<u8>(0xbdad + r4);
        r0 = t1;
        r1 = ((t1 >= 7) ? 0x77e01400 : 0xb7e5a400);
        if (t1 < 7) {
            r1 = ((r0 >= 4) ? 0xc83bb000 : r1);
        }
        *G<u32>(fr + 0) = 0;
        t2 = (u32)sub_2745A8(r4, r1, 0, 1, f0, f1, *G<u32>(fr + 0), 0, f2);
        t3 = *G<u32>(0x4e676c);
        t4 = *G<u32>(r4 + 0x10600);
        t5 = *G<u32>(t3 + 0x80);
        *G<float>(t4 + 0x1c) = 0.0f;
        *G<float>(t4 + 0x20) = 0.0f;
        *G<u32>(t4 + 0x24) = t5;
        t7 = (u32)sub_3C2164(*G<u32>(r4 + 0x10600), 1, 1);
        t8 = *G<u32>(r4 + 0x10600);
        if (t8 != 0) { t9 = (u32)sub_274568(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t10 = (u32)sub_27607C(r4, 1);
        t11 = (u32)sub_2BD404(r4, 0, 1);
        t12 = (u32)sub_274724(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = *G<u8>(0x1080a + r4);
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r4 + 0x10600;
        if (t13 != 0) {
            t14 = *G<u8>(0x1080b + r4);
            r0 = t14;
            if (t14 > 0x10) goto L_275e3c;
        }
        t15 = (u32)sub_2BDDFC(r4, 0, 0, r3);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_275e3c:
        return sub_30454C(0xe);
    }
    t16 = (u32)sub_2BD770(r0, 0, 0, 0, f0, f1, 0, 0, f2);
    return sub_2BDDFC(r4, 0, 0, 0);
}

// 0x275e80: machine-generated draft
// not decompiled yet: sub_2D4F58, sub_2E0778, sub_2E6A08, sub_307DD8, sub_30A1DC
GFUNC(0x275e80, u32, sub_275E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t15{};
    float t11{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_307DD8(r0, r4 + 0x2e0);
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u8>(r4 + 0x1d7);
        t6 = *G<u16>(t4 + 0x50);
        r1 = t5;
        r0 = t4;
        r2 = t6;
        r3 = 0;
        r14 = 0;
        if (t6 != t5) {
            t7 = (u32)sub_2E6A08(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t8 = (u32)sub_2E0778(r4, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = subf_318BA4(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, 0, 0, 0.0f);
            t12 = (u32)sub_30A1DC();
            t13 = *G<u32>(t12);
            t14 = *G<u32>(t12 + 4);
            t15 = (u64)t13 * (u64)0x6c078965;
            t16 = (((t13 * 0x5d588b65) + ((t14 * 0x6c078965) + (u32)(t15 >> 32))) + 0) + (((0x269ec3 + (u32)t15) < 0x269ec3) ? 1 : 0);
            *G<u32>(t12) = 0x269ec3 + (u32)t15;
            *G<u32>(t12 + 4) = t16;
            t19 = (u32)sub_2D4F58(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, t16, (u32)t15, ((float)(t16 >> 0x10) * 1.52587890625e-05f) * (t11 - 1.0f));
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = t11 - 1.0f;
            r5 = 0x6c078965;
            r6 = (u32)(t15 >> 32);
        }
        return vcall(r4, 8, 0, r2, r3);
    }
    return r0;
}

// 0x275f64: machine-generated draft
GFUNC(0x275f64, u32, sub_275F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x6f08);
    *G<u8>(t1 + 4) = 0;
    return t1;
}

// 0x275f7c: machine-generated draft
GFUNC(0x275f7c, u32, sub_275F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) goto L_275fa4;
        }
    }
    return 0;
L_275fa4:
    return *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
}

// 0x275fbc: machine-generated draft
GFUNC(0x275fbc, u32, sub_275FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x18a) = r1;
    *G<u16>(0x2d2 + r0) = 0;
    *G<u8>(r0 + 0x18b) = 0;
    *G<u32>(r0 + 0x2d4) = 0;
    *G<u32>(r0 + 0x2d8) = 0;
    *G<u32>(r0 + 0x2dc) = 0;
    return r0;
}

// 0x275fe4: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x275fe4, u32, sub_275FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(r0 + 0x105ec);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    r0 = r0 + 0x105ec;
    r4 = fr + 0x28;
    r5 = t1;
    f17 = t2;
    f18 = t3;
    if (t1 != 0) {
        t4 = *G<u32>(r5 + 0x36c);
        t5 = (u32)sub_320C24(0x18, 0, 0, r3);
        t6 = xr.r1;
        f16 = f0;
        r4 = t4;
        r8 = r1;
        r6 = r2;
        r7 = r3;
        r0 = t5;
        r14 = 0;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        if (t5 != 0) {
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 4) = r6;
            *G<u32>(r0 + 8) = r7;
            *G<float>(r0 + 0x14) = f16;
            *G<float>(r0 + 0xc) = f17;
            *G<float>(r0 + 0x10) = f18;
            r1 = r0 + 0xc;
        }
        t7 = *G<u32>(r4 + 8);
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r4 + 4);
        r2 = t7;
        r3 = t9;
        r1 = (((s32)t8 <= (s32)(t7 + 1)) ? 0 : (t7 + 1));
        if (t9 != (((s32)t8 <= (s32)(t7 + 1)) ? 0 : (t7 + 1))) {
            t10 = *G<u32>(r4 + 0xc);
            *G<u32>(t10 + (r2 << 2)) = r0;
            *G<u32>(r4 + 8) = r1;
            r3 = t10;
        }
        *G<u8>(r5 + 0x377) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x27607c: machine-generated draft
// not decompiled yet: sub_2B5A28
GFUNC(0x27607c, u32, sub_27607C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2760a0{};
    t1 = *G<u8>(r0 + 0xbdad);
    r6 = r0 + 0xbdad;
    r5 = r0;
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_2760a0:
        t2 = *G<u32>((r5 + (r4 << 2)) + 0xbde0);
        if (t2 != 0) { t3 = (u32)sub_2B5A28(t2, ((t2 != 0) ? r7 : r1)); }
        t4 = *G<u8>(r6);
        cnd_2760a0 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r1 = ((t2 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_2760a0) goto L_2760a0;
    }
    return r0;
}

// 0x2760d0: machine-generated draft
// not decompiled yet: sub_271F84, sub_27DD94, sub_2AF3DC, sub_2E03E8, sub_305300, sub_307DD8, sub_3216CC
GFUNC(0x2760d0, u32, sub_2760D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{};
    bool cnd_276140{}, cnd_276244{}, cnd_2762ec{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = ((t1 != 3) ? (((t1 != 3) ? (r0 + 0x10000) : r4) + 0x560) : ((t1 != 3) ? (r0 + 0x10000) : r4));
    t3 = (u32)(s32)*G<s8>(((t1 == 3) ? (r0 + ((t1 == 3) ? 0x1057a : t1)) : t2));
    r7 = r0;
    r4 = ((t1 == 3) ? (r0 + ((t1 == 3) ? 0x1057a : t1)) : t2);
    r5 = (((s32)t3 < (s32)0) ? 0xffffffff : r5);
    r0 = t3;
    if ((s32)t3 < (s32)0) {
    L_276108:
        t4 = (u32)sub_3216CC(r4, r4 + 1, 0x19, r3);
        t5 = xr.r1;
        t6 = (u32)(s32)*G<s8>(r4);
        *G<u8>(r4 + 0x19) = r5;
        r2 = 0;
        r1 = t5;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if ((s32)t6 < (s32)0) goto L_276108;
    }
    r0 = 0x19;
L_27612c:
    t7 = (u32)(s32)*G<s8>(r4 + r0);
    t8 = (((t7 + 1) == 0) ? ((((t7 + 1) == 0) ? (r0 - 1) : r0) & 0xff) : (((t7 + 1) == 0) ? (r0 - 1) : r0));
    r1 = t7;
    r0 = t8;
    if ((t7 + 1) == 0) goto L_27612c;
    *G<u8>(r7 + 0x10612) = 2;
    if (((r0 + 1) & 0xff) > 0x14) { *G<u8>(r7 + 0x10612) = ((((r0 + 1) & 0xff) > 0x14) ? 0x1a : 0x10612); }
    cnd_276140 = ((r0 + 1) & 0xff) > 0x14;
    r1 = ((((r0 + 1) & 0xff) > 0x14) ? 0x1a : 0x10612);
    r6 = r7 + 0x10612;
    r2 = 2;
    r11 = 0xe;
    r0 = (r0 + 1) & 0xff;
    if (!(cnd_276140)) {
        r1 = ((r0 > 0xe) ? 0x14 : r1);
        if (r0 <= 0xe) {
            if (r0 > 8) { *G<u8>(r6) = r11; }
            if (r0 > 8) goto L_276194;
            r1 = ((r0 > 2) ? 8 : r1);
            if (r0 <= 2) goto L_276194;
        }
        *G<u8>(r6) = r1;
    }
L_276194:
    t9 = *G<u32>(0x4e676c);
    t10 = *G<float>(t9 + 0x7c);
    f0 = (float)r0 * 50.0f;
    f18 = 50.0f;
    f1 = -0.5f;
    r8 = 0;
    f17 = 0.0f;
    f19 = 0.5f;
    r9 = 0;
    r10 = 0;
    f20 = t10;
    r5 = 0;
    f16 = ((float)r0 * 50.0f) * -0.5f;
    r0 = t9;
L_2761d0:
    t11 = (u32)(s32)*G<s8>(r4 + r5);
    r0 = t11;
    if ((t11 + 1) != 0) {
        if (r5 != 0) {
            t12 = (u32)(s32)*G<s8>((r4 + r5) - 1);
            r1 = t12;
            if (r0 == t12) goto L_2762ec;
        }
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f20;
        *G<float>(fr + 0) = f16 + (float)(s32)r5 * f18;
        t13 = *G<u32>(r7 + 4);
        f0 = f16 + (float)(s32)r5 * f18;
        f1 = (float)(s32)r5;
        r0 = t13;
        if (t13 == 3) goto L_276264;
        t14 = (u32)(s32)*G<s8>(r4 + r5);
        t15 = (u32)sub_2AF3DC(r7, t14);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_276228:
        t16 = *G<u32>(r0 + 0x58);
        t17 = ((((t16 << 0x17) >> 0x1b) == 6) ? (((((t16 << 0x17) >> 0x1b) == 6) ? (r8 + 1) : ((t16 << 0x17) >> 0x1b)) & 0xff) : r8);
        r1 = ((((t16 << 0x17) >> 0x1b) == 6) ? (r8 + 1) : ((t16 << 0x17) >> 0x1b));
        r8 = t17;
        if (((t16 << 0x17) >> 0x1b) == 6) goto L_276298;
        t18 = (((r1 == 8) || (r1 == 0xa)) ? ((((r1 == 8) || (r1 == 0xa)) ? (r9 + 1) : r1) & 0xff) : r9);
        cnd_276244 = (r1 == 8) || (r1 == 0xa);
        r1 = (((r1 == 8) || (r1 == 0xa)) ? (r9 + 1) : r1);
        r9 = t18;
        if (cnd_276244) goto L_276298;
        if (r1 == 0x10) goto L_276280;
        goto L_276298;
    L_276264:
        t19 = (u32)(s32)*G<s8>(r4 + r5);
        t20 = (u32)sub_305300(r7, 0, t19);
        t21 = xr.r1;
        r2 = 0;
        r1 = t21;
        r0 = t20;
        r3 = 0;
        r14 = 0;
        goto L_276228;
    L_276280:
        t22 = *G<u8>(r7 + 0x38);
        if (t22 != 0) { *G<u8>(r7 + 0x39) = ((t22 != 0) ? 1 : t22); }
        r1 = r10 + 1;
        r10 = (r10 + 1) & 0xff;
    L_276298:
        t23 = *G<u32>(r0 + 0x58);
        *G<float>(fr + 0) = *G<float>(fr + 0) + ((float)((t23 << 0x17) >> 0x1b) * f18) * f19;
        t25 = (u32)(s32)*G<s8>(r4 + r5);
        t26 = (u32)sub_27DD94(r7, t25);
        t27 = (u32)sub_307DD8(t26, fr + 0);
        t29 = (u32)(s32)*G<s8>(r4 + r5);
        t30 = (u32)sub_2E03E8(r7, t29);
        t31 = (u32)sub_271F84(t30);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
L_2762ec:
    cnd_2762ec = (s32)(r5 + 1) < (s32)0x1a;
    r5 = r5 + 1;
    if (cnd_2762ec) goto L_2761d0;
    t32 = *G<u8>(r7 + 0xbdac);
    r7 = r7 + 0xbdac;
    r0 = t32;
    if (t32 == 1) goto L_276338;
    t33 = *G<u8>(r6);
    r0 = t33;
    if (t33 > 0xe) goto L_27632c;
    r0 = ((((r8 + r9) + r10) != 0) ? 0x14 : ((r8 + r9) + r10));
    if (((r8 + r9) + r10) == 0) goto L_27632c;
L_276328:
    *G<u8>(r6) = r0;
L_27632c:
    return r0;
L_276338:
    if (r8 != 0) { *G<u8>(r6) = r11; }
    if (r9 != 0) { *G<u8>(r6) = ((r9 != 0) ? 0x15 : r0); }
    r0 = ((r10 != 0) ? 0x16 : ((r9 != 0) ? 0x15 : r0));
    if (r10 != 0) goto L_276328;
    return r0;
}

// 0x276380: machine-generated draft
GFUNC(0x276380, u32, sub_276380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if ((s32)r1 >= (s32)0) {
        if ((s32)r1 < (s32)9) { t1 = *G<u16>((((s32)r1 < (s32)9) ? (r0 + (r1 << 1)) : r0) + 0x32); }
        r0 = (((s32)r1 < (s32)9) ? t1 : (((s32)r1 < (s32)9) ? (r0 + (r1 << 1)) : r0));
        if ((s32)r1 < (s32)9) goto L_27639c;
    }
    r0 = 0;
L_27639c:
    return r0;
}

// 0x2763a0: machine-generated draft
GFUNC(0x2763a0, u32, sub_2763A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if ((s32)r1 >= (s32)0) {
        if ((s32)r1 < (s32)9) { t1 = *G<u16>((((s32)r1 < (s32)9) ? (r0 + (r1 << 1)) : r0) + 0x44); }
        r0 = (((s32)r1 < (s32)9) ? t1 : (((s32)r1 < (s32)9) ? (r0 + (r1 << 1)) : r0));
        if ((s32)r1 < (s32)9) goto L_2763bc;
    }
    r0 = 0x10;
L_2763bc:
    return r0;
}

// 0x2763c0: machine-generated draft
// not decompiled yet: sub_12C898, sub_3150D4, sub_3151A8, sub_315300
GFUNC(0x2763c0, u32, sub_2763C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t9{};
    float t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_27645c{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<float>(r4 + 0x2e0);
        t4 = *G<float>(t2 + 0x14);
        *G<float>(fr + 0) = t3 - t4;
        t5 = *G<float>(r4 + 0x2e4);
        t6 = *G<float>(t2 + 0x18);
        *G<float>(fr + 4) = t5 - t6;
        t7 = *G<float>(r4 + 0x2e8);
        t8 = *G<float>(t2 + 0x1c);
        *G<float>(fr + 8) = t7 - t8;
        r0 = 0x3727c5ac;
        f0 = t3 - t4;
        f1 = t5 - t6;
        f2 = t7 - t8;
        r2 = f2u((t3 - t4));
        f3 = t8;
        if ((s32)0x3727c5ac <= (s32)f2u((t3 - t4))) goto L_276488;
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) >= (r0 | (r0 << 0x1a))) goto L_276488;
        r3 = f2u(f1);
        if ((s32)f2u(f1) >= (s32)r0) goto L_276488;
        r3 = f2u(f1);
        if (f2u(f1) >= r2) goto L_276488;
        r3 = f2u(f2);
        if ((s32)f2u(f2) >= (s32)r0) goto L_276488;
        r0 = f2u(f2);
        if (f2u(f2) >= r2) goto L_276488;
        t9 = *G<u32>(r4 + 4);
        cnd_27645c = r1 == 0;
        r0 = t9;
        r1 = ((r1 == 0) ? (r4 + 0x194) : r1);
        if (cnd_27645c) goto L_27647c;
        t10 = (u32)sub_3150D4(r0, r4 + 0x1a0, r2, r3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_27647c:
    t11 = (u32)sub_3150D4(r0, r1, r2, r3);
    return t11;
L_276488:
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 1.0f;
    *G<float>(fr + 0) = -f0;
    *G<float>(fr + 4) = -f1;
    *G<float>(fr + 8) = -f2;
    t12 = (u32)sub_315300(fr + 0x28, fr + 0x18, fr + 0, 0);
    t13 = (u32)sub_12C898(fr + 0x58, fr + 0x28);
    t14 = (u32)sub_3151A8(fr + 0x68, fr + 0x58, 0, 0);
    r0 = *G<u32>(r4 + 4);
    r3 = 0;
    r2 = 0;
    r1 = fr + 0x68;
    r14 = 0;
    goto L_27647c;
}

// 0x2764f8: machine-generated draft
GFUNC(0x2764f8, u32, sub_2764F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1d8) = r1;
    *G<u8>(r0 + 0x1d9) = r2;
    return r0;
}

// 0x276504: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x276504, u32, sub_276504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdad + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>(((r0 + 0x20) + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 0x2f0); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_276560;
            }
        }
    }
    t4 = *G<u8>(0x5b244c);
    if (t4 != 0) { t5 = (u32)sub_2F613C(((t4 != 0) ? 0x5b2440 : t4)); }
    if (t4 != 0) { t6 = xr.r1; }
    r4 = 0x5b2440;
    r0 = 0x5b2440;
    r1 = ((t4 != 0) ? t6 : r1);
L_276560:
    return r0;
}

// 0x27656c: machine-generated draft
// not decompiled yet: sub_1E297C, sub_1E2B90, sub_31C0B4, sub_31E8B4, sub_3204C0, sub_320DD4
GFUNC(0x27656c, u32, sub_27656C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a1394));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = *G<u32>(fr + 0);
    r0 = 0x540c70;
    r5 = r1;
    r4 = r2;
    r6 = 0x5408e8;
    r3 = 0;
    r14 = 0;
    r7 = t5;
    r1 = t10;
    r2 = 0;
    if (t5 == t10) {
        return sub_1E297C(*G<u32>(r0), r5, r4);
    }
    t13 = (u32)sub_1E2B90(*G<u32>(r0), r5, r4, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
    if (t13 != 0) { t14 = *G<u32>(0x540c78); }
    r7 = 0x540c78;
    r0 = t13;
    r1 = r5;
    r2 = r4;
    r3 = 0;
    r14 = 0;
    r5 = ((t13 != 0) ? t14 : r5);
    if (t13 != 0) {
    L_2765f8:
        t15 = (u32)sub_31E8B4(r5, r4, r2, r3);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t16 = *G<u8>(r0 + 8);
            r0 = t16;
            if (t16 == 0) goto L_276630;
        }
        t18 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2765f8;
    L_276630:
        r0 = 1;
    }
    return r0;
}

// 0x27664c: machine-generated draft
// not decompiled yet: sub_219A88, sub_2F3F48, sub_305C8C
GFUNC(0x27664c, u32, sub_27664C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t2{}, t4{};
    r0 = *G<u32>(0x540af8);
    r4 = 0x540b78;
    if (r1 != 0) {
        t2 = (u32)sub_305C8C(r0, 0x3c);
        return sub_2F3F48(*G<u32>(r4), 0, 0, r3);
    }
    t4 = (u32)sub_305C8C(r0, 0x1e);
    return sub_219A88(*G<u32>(r4), 0, 0, r3);
}

// 0x276694: machine-generated draft
GFUNC(0x276694, u32, sub_276694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((r1 & 0xff) | ((r1 & 0xff) << 8)) | (((r1 & 0xff) | ((r1 & 0xff) << 8)) << 0x10);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t1;
    return r0;
}

// 0x2766ac: machine-generated draft
// not decompiled yet: sub_2742EC, sub_274454, sub_2B5D38, sub_2E0604, sub_309A20
GFUNC(0x2766ac, u32, sub_2766AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2766c8{};
    t1 = (u32)sub_2E0604(r0, 0, r1);
    r2 = 0;
    r7 = r0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r4 = 2;
    r0 = t1;
L_2766c8:
    t2 = (u32)sub_2B5D38(r6, r4);
    t3 = (u32)sub_274454(r7, t2, 0, r3);
    cnd_2766c8 = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r0 = t3;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_2766c8) goto L_2766c8;
    t4 = *G<u16>(r6 + 2);
    t5 = *G<u32>(0x4ec440);
    t7 = *G<u32>(*G<u32>(t5 + 0x918));
    if (t7 > t4) { *G<u32>(t5 + 0x920) = t4; }
    if (t7 > t4) { *G<u8>(t5 + 0x928) = 1; }
    t8 = (u32)sub_309A20(t5 + 0x914, ((t7 <= t4) ? 0xffffffff : t4));
    *G<u32>(t5 + 0x924) = t8;
    t11 = (u32)sub_2742EC(r7, *G<u16>(t8 + 0x38), 0, r3);
    t13 = (u32)sub_2742EC(r7, *G<u16>(t8 + 0x3a), 0, 0);
    t14 = *G<u32>(0x4ec440);
    t15 = *G<u16>(r6);
    t17 = *G<u32>(*G<u32>(t14 + 0x950));
    if (t17 > t15) { *G<u32>(t14 + 0x958) = t15; }
    if (t17 > t15) { *G<u8>(t14 + 0x960) = 1; }
    t18 = (u32)sub_309A20(t14 + 0x94c, ((t17 <= t15) ? 0xffffffff : t15));
    *G<u32>(t14 + 0x95c) = t18;
    return sub_2742EC(r7, *G<u16>(t18 + 0x36), 0, 0);
}

// 0x27678c: machine-generated draft
// not decompiled yet: sub_179488, sub_20E0D0, sub_2D4F58, sub_2DF29C, sub_2E0428, sub_2E0778, sub_309A20, sub_30A1DC
GFUNC(0x27678c, u32, sub_27678C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t12{}, t13{}, t16{}, t19{}, t2{}, t20{}, t23{}, t25{}, t28{}, t29{}, t3{}, t33{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t6{}, t7{}, t9{};
    u64 t36{};
    float t32{}, t43{}, t44{};
    bool cnd_27678c{};
    u32 fl_27688ca{}, fl_27688cb{}, fl_2769cca{}, fl_2769ccb{};
    t2 = (u32)sub_20E0D0(*G<u32>(0x530640) + 0xba8, r1);
    *G<u32>(r0 + 0x2f0) = t2;
    t3 = *G<u16>(t2);
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0x950));
    if (t6 > t3) { *G<u32>(t4 + 0x958) = t3; }
    if (t6 > t3) { *G<u8>(t4 + 0x960) = 1; }
    t7 = (u32)sub_309A20(t4 + 0x94c, ((t6 <= t3) ? 0xffffffff : t3));
    *G<u32>(t4 + 0x95c) = t7;
    t9 = *G<u32>(0x4ec440);
    t10 = *G<u8>(t7 + 0x4c);
    t12 = *G<u32>(*G<u32>(t9 + 0x918));
    if (t12 > t10) { *G<u32>(t9 + 0x920) = t10; }
    if (t12 > t10) { *G<u8>(t9 + 0x928) = 1; }
    t13 = (u32)sub_309A20(t9 + 0x914, ((t12 <= t10) ? 0xffffffff : t10));
    *G<u32>(t9 + 0x924) = t13;
    if (r2 == 0) { *G<u8>(r0 + 0x188) = ((r2 == 0) ? 0 : t13); }
    t16 = (u32)sub_2DF29C(*G<u8>(t7 + 0x4c), 0x27, 0);
    cnd_27678c = r2 != 0;
    r4 = r0;
    r8 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t13;
    r9 = 1;
    r6 = t16;
    r5 = t7;
    r0 = t16;
    r2 = 0;
    if (!(cnd_27678c)) {
        t19 = vcall(r6, 3, 0, *G<u32>(*G<u32>(r6) + 0xc), r3);
        t43 = xr.s1;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t43;
    }
    *G<u32>(r4 + 4) = r6;
    t20 = *G<u32>(r6 + 0xa4);
    *G<u32>(r4 + 8) = t20;
    r0 = t20;
    if (r8 == 0) {
        t23 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t44 = xr.s1;
        r1 = 0;
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
        f1 = t44;
    }
    *G<float>(r6 + 0xa8) = 1.0f;
    t25 = (u32)sub_179488(*G<u32>(r4 + 4), 1, 0, 0, 1.0f, f1);
    *G<float>(r4 + 0x180) = (float)*G<u16>(r7 + 0x3c);
    *G<float>(r4 + 0x184) = (float)*G<u16>(r7 + 0x3e);
    t28 = *G<u16>(r5 + 0x4a);
    *G<u8>(r4 + 0x1d7) = (((t28 & 8) == 0) ? 0x41 : (((t28 & 8) != 0) ? 0x42 : t28));
    *G<u8>(r4 + 0x1da) = 0;
    *G<u8>(r4 + 0x18f) = 6;
    *G<u8>(r4 + 0x1d8) = 0x49;
    *G<u8>(r4 + 0x1d9) = 0x4a;
    *G<u8>(r4 + 0x18c) = r9;
    t29 = (u32)sub_2E0778(r4, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = subf_318BA4(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, 0, 0, 0.0f);
    t33 = (u32)sub_30A1DC();
    t34 = *G<u32>(t33);
    t35 = *G<u32>(t33 + 4);
    t36 = (u64)t34 * (u64)0x6c078965;
    t37 = (((t34 * 0x5d588b65) + ((t35 * 0x6c078965) + (u32)(t36 >> 32))) + 0) + ((((u32)t36 + 0x269ec3) < (u32)t36) ? 1 : 0);
    *G<u32>(t33 + 4) = t37;
    *G<u32>(t33) = (u32)t36 + 0x269ec3;
    t40 = (u32)sub_2D4F58(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, (u32)t36 + 0x269ec3, t35, ((float)(t37 >> 0x10) * 1.52587890625e-05f) * t32);
    t41 = *G<u8>(r7 + 0x6e);
    fl_27688ca = t41;
    fl_27688cb = 8;
    r1 = 0;
    r0 = t41;
    r2 = 0x1cd;
    r3 = 0;
    r14 = 0;
    f16 = t32;
    r8 = 0x269ec3;
    r6 = (u32)t36;
    r9 = (u32)(t36 >> 32);
    if (t41 != 8) {
        if ((s32)fl_27688ca > (s32)fl_27688cb) goto L_2769b0;
        r2 = (((r0 == 1) || (r0 == 2)) ? 0x1cb : r2);
        if ((r0 == 1) || (r0 == 2)) goto L_276a00;
        r2 = ((r0 == 4) ? 0x1cc : r2);
        if ((r0 == 4) || (r0 == 6)) goto L_276a00;
    L_2769a8:
        return r0;
    L_2769b0:
        if (r0 != 0xa) {
            if (r0 != 0x10) {
                if (r0 != 0x14) goto L_2769a8;
            } else {
                t42 = *G<u8>(r5 + 0x4c);
                fl_2769cca = t42;
                fl_2769ccb = 0x72;
                r0 = t42;
                if (t42 != 0x72) {
                    if ((s32)fl_2769cca <= (s32)fl_2769ccb) {
                        if ((r0 != 0x70) && (r0 != 0x71)) goto L_276a00;
                    } else {
                        r2 = (((r0 == 0xa2) || (r0 == 0xa3)) ? 0x1cf : r2);
                        goto L_276a00;
                    }
                }
                r2 = 0x1ce;
            }
        }
    }
L_276a00:
    return sub_2E0428(r4, 4, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
}

// 0x276a40: machine-generated draft
// not decompiled yet: sub_28FBAC, sub_290C84
GFUNC(0x276a40, u32, sub_276A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r1;
    r8 = r2;
    r7 = r3;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        *G<u32>(fr + 0x18) = r0 + 8;
        *G<u32>(fr + 0x14) = 1;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t3 = (u32)sub_290C84(t2, 0, 0, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r4 = t2;
        r0 = t3;
        r6 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_28FBAC(r4, 0, 0, 0, f0);
            t5 = *G<u8>(r4 + 0x44);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = *G<u32>(r4 + 0x34);
                if (t6 == 0) { *G<u8>(r4 + 0x44) = ((t6 == 0) ? 0xdf : t6); }
                r0 = ((t6 == 0) ? 0xdf : t6);
                if (t6 != 0) {
                    t7 = *G<u16>(r0 + 2);
                    t8 = ((r0 - r8) != 0) && ((r7 - ((r0 - r8) + (rev16(t7) + 2))) != 0);
                    t9 = ((t8 != 0) ? ((r0 - r8) + (r7 - ((r0 - r8) + (rev16(t7) + 2)))) : r3);
                    t10 = ((r0 - r8) != 0) && ((r7 - ((r0 - r8) + (rev16(t7) + 2))) != 0);
                    t11 = ((t10 != 0) ? (r7 <= t9) : (((r0 - r8) != 0) ? ((r7 - ((r0 - r8) + (rev16(t7) + 2))) <= 0) : ((r0 - r8) <= 0)));
                    r1 = r7 - ((r0 - r8) + (rev16(t7) + 2));
                    r2 = rev16(t7) + 2;
                    r3 = t9;
                    r0 = r0 - r8;
                    if (t11 == 0) {
                        *G<u32>(r5 + 8) = r6;
                        *G<u32>(r5 + 4) = r0;
                        *G<u32>(r5 + 0xc) = r6;
                        *G<u32>(r5) = r8;
                        *G<u32>(r5 + 8) = *G<u32>(r4 + 0x34) + r2;
                        *G<u32>(r5 + 0xc) = r1;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// 0x276b2c: machine-generated draft
GFUNC(0x276b2c, u32, sub_276B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_276b2c{}, cnd_276b44{}, fc_276ba4_eq{}, fc_276bb8_eq{};
    u32 fl_276b5ca{}, fl_276b5cb{};
    t1 = *G<u32>(r1 + 8);
    cnd_276b2c = t1 < ((r2 << 4) + 0x10);
    r3 = t1;
    r12 = (r2 << 4) + 0x10;
    r2 = r2 << 4;
    if (!(cnd_276b2c)) {
        t2 = *G<u32>(r1 + 0x10);
        t3 = *G<u32>(r1 + 4);
        cnd_276b44 = t3 < ((r2 + t2) + 0x10);
        r12 = (r2 + t2) + 0x10;
        r3 = t3;
        r2 = r2 + t2;
        if (!(cnd_276b44)) {
            t4 = *G<u32>(r1);
            t5 = (u32)(s32)*G<s8>(r1 + 0x20);
            t6 = *G<u32>(r2 + t4);
            t7 = *G<u8>((r2 + t4) + 3);
            t8 = ((t5 != 0) ? (((t5 != 0) ? (t6 & 0xffffff) : t6) | (t7 << 0x18)) : ((t5 != 0) ? (t6 & 0xffffff) : t6));
            t9 = ((t5 == 0) ? (((t5 == 0) ? rev32(t8) : t8) & 0xffffff00) : ((t5 == 0) ? rev32(t8) : t8));
            *G<u32>(r0) = ((t5 == 0) ? (t9 | t7) : t9);
            fl_276b5ca = t5;
            fl_276b5cb = 0;
            fc_276ba4_eq = t5 == 0;
            r12 = ((t5 == 0) ? (t9 | t7) : t9);
            r3 = t5;
            r2 = r2 + t4;
            r4 = t7;
            if (t5 != 0) {
                t10 = *G<u32>(r2 + 4);
                t11 = *G<u8>(r2 + 7);
                fc_276bb8_eq = fl_276b5ca == fl_276b5cb;
                r12 = (t10 & 0xffffff) | (t11 << 0x18);
                r4 = t11;
            } else {
                t12 = *G<u32>(r2 + 4);
                t13 = *G<u8>(r2 + 7);
                fc_276bb8_eq = fc_276ba4_eq;
                r4 = rev32(t12) & 0xffffff00;
                r12 = t13 | (rev32(t12) & 0xffffff00);
            }
            *G<u32>(r0 + 4) = r12;
            if (!fc_276bb8_eq) {
                t14 = *G<u32>(r2 + 8);
                t15 = *G<u8>(r2 + 0xb);
                r12 = (t14 & 0xffffff) | (t15 << 0x18);
                r4 = t15;
            } else {
                t16 = *G<u32>(r2 + 8);
                t17 = *G<u8>(r2 + 0xb);
                r4 = rev32(t16) & 0xffffff00;
                r12 = t17 | (rev32(t16) & 0xffffff00);
            }
            *G<u32>(r0 + 8) = r12;
            if (r12 != 0) {
                t18 = *G<u32>(r1 + 0x1c);
                *G<u32>(r0 + 8) = r12 + t18;
                r4 = t18;
                r12 = r12 + t18;
            }
            t19 = *G<u16>(r2 + 0xc);
            *G<u16>(r0 + 0xc) = ((r3 == 0) ? rev16(t19) : t19);
            t20 = *G<u16>(r2 + 0xe);
            *G<u16>(r0 + 0xe) = ((r3 == 0) ? rev16(t20) : t20);
            *G<u32>(r0 + 0x10) = *G<u32>(r1);
            return 1;
        }
    }
    return 0;
}

// 0x276c3c: machine-generated draft
// not decompiled yet: sub_28FBAC, sub_290C84
GFUNC(0x276c3c, u32, sub_276C3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r1;
    r1 = r3;
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        *G<u32>(fr + 0x18) = r0 + 8;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 1;
        *G<u32>(fr + 0) = r1;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t3 = (u32)sub_290C84(t2, 0, 0, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r4 = t2;
        r0 = t3;
        r3 = 0;
        r6 = fr + 0x10;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_28FBAC(r4, 0, 0, 0, f0);
            t5 = *G<u8>(r4 + 0x44);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_276cb8;
        }
    }
L_276cac:
    return 0;
L_276cb8:
    t6 = *G<u8>(r4 + 0x32);
    if (t6 == 0) { *G<u8>(r4 + 0x44) = ((t6 == 0) ? 0xdf : t6); }
    r0 = ((t6 == 0) ? 0xdf : t6);
    if (t6 == 0) goto L_276cac;
    t7 = *G<u32>(r4 + 0x22f8);
    t8 = *G<u32>(r4 + 0x22fc);
    t9 = *G<u32>(r4 + 0x2300);
    t10 = *G<u32>(r4 + 0x2304);
    t11 = *G<u32>(r4 + 0x2308);
    t12 = *G<u32>(r4 + 0x230c);
    t13 = *G<u32>(r4 + 0x2310);
    t14 = *G<u32>(r4 + 0x2314);
    *G<u32>(r5) = t7;
    *G<u32>(r5 + 4) = t8;
    *G<u32>(r5 + 8) = t9;
    *G<u32>(r5 + 0xc) = t10;
    *G<u32>(r5 + 0x10) = t11;
    *G<u32>(r5 + 0x14) = t12;
    *G<u32>(r5 + 0x18) = t13;
    *G<u32>(r5 + 0x1c) = t14;
    t15 = *G<u32>(r4 + 0x2324);
    t16 = *G<u32>(r4 + 0x2318);
    t17 = *G<u32>(r4 + 0x231c);
    t18 = *G<u32>(r4 + 0x2320);
    *G<u32>(r5 + 0x2c) = t15;
    *G<u32>(r5 + 0x20) = t16;
    *G<u32>(r5 + 0x24) = t17;
    *G<u32>(r5 + 0x28) = t18;
    return 1;
}

// 0x276d30: machine-generated draft
// not decompiled yet: sub_316FE0
GFUNC(0x276d30, u32, sub_276D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_276d94{};
    t1 = (u32)sub_316FE0(r1, 4, r1, r3);
    r2 = 0;
    r4 = r0;
    r6 = 4;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = (((s32)4 <= (s32)0) ? 0 : t1);
    if ((s32)4 > (s32)0) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_276d70:
            t2 = *G<u16>(r5 + (r1 << 1));
            *G<u8>(r4 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_276df8;
            cnd_276d94 = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_276d94) goto L_276d70;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_276da8:
        t3 = *G<u16>(r5 + (r0 << 1));
        *G<u8>(r4 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = r5 + (r0 << 1);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r3 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = *G<u16>(r2 + 2);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r4 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r4 + r0;
            r0 = t5;
            if (t6 != 0) goto L_276da8;
        }
    }
L_276df8:
    return r0;
}

// 0x276d3c: machine-generated draft
// not decompiled yet: sub_316FE0
GFUNC(0x276d3c, u32, sub_276D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_276d3c{}, cnd_276d94{};
    t1 = (u32)sub_316FE0(r2, r1, r2, r3);
    cnd_276d3c = (s32)r1 <= (s32)0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)r1 <= (s32)0) ? 0 : t1);
    r2 = 0;
    r1 = 0;
    if (!(cnd_276d3c)) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_276d70:
            t2 = *G<u16>(r5 + (r1 << 1));
            *G<u8>(r4 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_276df8;
            cnd_276d94 = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_276d94) goto L_276d70;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_276da8:
        t3 = *G<u16>(r5 + (r0 << 1));
        *G<u8>(r4 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = r5 + (r0 << 1);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r3 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = *G<u16>(r2 + 2);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r4 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r4 + r0;
            r0 = t5;
            if (t6 != 0) goto L_276da8;
        }
    }
L_276df8:
    return r0;
}

// 0x276dfc: machine-generated draft
// not decompiled yet: sub_3218EC
GFUNC(0x276dfc, u32, sub_276DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_276e5c{};
    t1 = (u32)sub_3218EC(r1, 0, r1);
    r2 = 0;
    r5 = r0;
    r6 = 4;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = (((s32)4 <= (s32)0) ? 0 : t1);
    if ((s32)4 > (s32)0) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_276e3c:
            t2 = (u32)(s32)*G<s8>(r4 + r1);
            *G<u8>(r5 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_276ec0;
            cnd_276e5c = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_276e5c) goto L_276e3c;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_276e70:
        t3 = (u32)(s32)*G<s8>(r4 + r0);
        *G<u8>(r5 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = (u32)(s32)*G<s8>((r4 + r0) + 1);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r5 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r5 + r0;
            r0 = t5;
            if (t6 != 0) goto L_276e70;
        }
    }
L_276ec0:
    return r0;
}

// 0x276e08: machine-generated draft
// not decompiled yet: sub_3218EC
GFUNC(0x276e08, u32, sub_276E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_276e08{}, cnd_276e5c{};
    t1 = (u32)sub_3218EC(r2, 0, r2);
    cnd_276e08 = (s32)r1 <= (s32)0;
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)r1 <= (s32)0) ? 0 : t1);
    r2 = 0;
    r1 = 0;
    if (!(cnd_276e08)) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_276e3c:
            t2 = (u32)(s32)*G<s8>(r4 + r1);
            *G<u8>(r5 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_276ec0;
            cnd_276e5c = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_276e5c) goto L_276e3c;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_276e70:
        t3 = (u32)(s32)*G<s8>(r4 + r0);
        *G<u8>(r5 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = (u32)(s32)*G<s8>((r4 + r0) + 1);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r5 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r5 + r0;
            r0 = t5;
            if (t6 != 0) goto L_276e70;
        }
    }
L_276ec0:
    return r0;
}

// 0x276ec4: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x276ec4, u32, sub_276EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(r0 + 0x90);
    *G<u32>(r0) = 0x4d1524;
    r1 = t1;
    r4 = r0;
    r0 = 0x4d1524;
    if (t1 != 0) {
        t2 = (u32)sub_27B964();
        t3 = *G<u32>(t2);
        t4 = *G<u32>(r4 + 0x90);
        t7 = vcall(t3, 1, t4, *G<u32>(*G<u32>(t3) + 4), r3);
        r0 = t7;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x276f04: machine-generated draft
// not decompiled yet: sub_2919C8, sub_2FF2E4, sub_316FD8, sub_316FE0
GFUNC(0x276f04, u32, sub_276F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_2919C8(*G<u32>(0x59e9a4), r2, 7, r3);
    r5 = r0;
    r6 = 0x59e9a4;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2919C8(r4, *G<u32>(0x59e9a0), 7, r3);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_276f60;
    }
    t5 = (u32)sub_2FF2E4(r5, r4, r2, r3);
    return sub_316FD8(r5, 0, 0, 0);
L_276f60:
    t7 = (u32)sub_2FF2E4(r5, *G<u32>(r6), r2, r3);
    t8 = (u32)sub_316FE0(r4 + 0xe, 0, 0, 0);
    t9 = (u32)sub_2FF2E4(r5 + 0xe, r4 + 0xe, 0, 0);
    return t8 + 7;
}

// 0x276f98: machine-generated draft
// not decompiled yet: sub_27B034, sub_41C4C0
GFUNC(0x276f98, u32, sub_276F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_27B034((r0 + ((r1 + (r1 << 3)) << 3)) + 8);
    r4 = r0 + ((r1 + (r1 << 3)) << 3);
    r14 = 0;
    r1 = r1 + (r1 << 3);
    r0 = t1;
    if (t1 != 0) {
        return sub_41C4C0(r4 + 8);
    }
    return r0;
}

// 0x276fc4: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0
GFUNC(0x276fc4, u32, sub_276FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(0x59e9e7);
    r4 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4);
        r0 = t2;
        r5 = 1;
        if (t2 == 0) {
            t4 = (u32)sub_2FF2E4(0x600004, *G<u32>(0x59e9ac), r2, r3);
            t5 = (u32)sub_2A21B8(0x600004, 0x4b55a8, 0, 0);
            *G<u8>(r4) = r5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = (u32)sub_316FE0(0x600004, r1, r2, r3);
        *G<u32>(r4 + 0xc) = t6;
        *G<u8>(r4 + 3) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 0xc);
}

// 0x277030: machine-generated draft
// not decompiled yet: sub_277030, sub_2777D0, sub_279D20, sub_279D98, sub_279DFC, sub_279E44, sub_279E9C, sub_27B964, sub_27B970, sub_27BA44, sub_27BA64, sub_2A21B8, sub_2FF2E4, sub_316FE0, sub_33017C
GFUNC(0x277030, u32, sub_277030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t32{}, t33{}, t34{}, t35{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x3e8;
    t2 = (u32)sub_2777D0(fr + 8, t1, r0, r1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t3 = *G<u8>(fr + 0xc);
    r6 = r0;
    r7 = r1;
    r4 = 0;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
    L_277070:
        t4 = (u32)sub_279E9C(fr + 8);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_279DFC(fr + 8);
            t6 = (u32)sub_316FE0(r7, 0, 0, r3);
            t7 = (u32)sub_316FE0(0x277244, 0, 0, 0);
            t8 = (u32)sub_316FE0(t5, 0, 0, 0);
            t9 = (u32)sub_27B964();
            t10 = *G<u32>(t9);
            t13 = vcallx(t10, 0, (((t6 + t7) + t8) << 1) + 2, 4, *G<u32>(*G<u32>(t10)), 0.0f, 0.0f, *G<u32>(fr + 0));
            t14 = (u32)sub_2FF2E4(t13, r7, 0, 0);
            t15 = (u32)sub_2A21B8(t13, 0x277244, 0, 0);
            t16 = (u32)sub_2A21B8(t13, t5, 0, 0);
            t17 = (u32)sub_279E44(fr + 8);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r8 = t5;
            r3 = 0;
            r5 = t13;
            if (t17 != 0) {
                t18 = (u32)sub_27B970(r6, r5, r2, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t19 = (u32)sub_279D98(fr + 8);
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t19 == 0) goto L_277150;
                t20 = (u32)sub_277030(r6, r5);
                r1 = 0;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r0;
        L_277150:
            t21 = (u32)sub_27B964();
            t22 = *G<u32>(t21);
            t25 = vcallx(t22, 1, r5, *G<u32>(*G<u32>(t22) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t35 = xr.s3;
            t34 = xr.s2;
            t33 = xr.s1;
            t32 = xr.s0;
            r0 = t25;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            f0 = t32;
            f1 = t33;
            f2 = t34;
            f3 = t35;
            if (r4 == 0) goto L_277070;
            t26 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_277238;
        }
    }
    t27 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t28 = (u32)sub_27BA44(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_33017C(r7);
    r0 = t29 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t29;
    if (((s32)(t29 & 0x80000000) < 0)) {
        if (r6 == 0) { t30 = (u32)sub_27BA64(((r6 == 0) ? r5 : r0)); }
        if (r6 == 0) { t31 = xr.r1; }
        r0 = (r5 & 0x3fc00) >> 0xa;
        r1 = ((r6 == 0) ? t31 : r1);
        if (((r5 & 0x3fc00) >> 0xa) == 0x11) {
            r1 = (r5 << 0x16) >> 0x16;
            if ((s32)((r5 << 0x16) >> 0x16) >= (s32)0x104) {
                r4 = (((s32)r1 < (s32)0x118) ? 9 : r4);
                if ((s32)r1 < (s32)0x118) goto L_277238;
            }
        }
        if (r0 == 0x11) {
            r1 = (r5 << 0x16) >> 0x16;
            if ((s32)((r5 << 0x16) >> 0x16) >= (s32)0x82) {
                r4 = (((s32)r1 <= (s32)0xb3) ? 8 : r4);
                if ((s32)r1 <= (s32)0xb3) goto L_277238;
            }
        }
        if (r0 == 0x11) {
            r0 = (r5 << 0x16) >> 0x16;
            if ((s32)((r5 << 0x16) >> 0x16) >= (s32)0x118) {
                r4 = (((s32)r0 < (s32)0x154) ? 0xe : r4);
                if ((s32)r0 < (s32)0x154) goto L_277238;
            }
        }
        r4 = 5;
    }
L_277238:
    return r4;
}

// 0x277248: machine-generated draft
// not decompiled yet: sub_2777D0, sub_279D20, sub_279D98, sub_279DFC, sub_279E9C, sub_279F50, sub_27B964, sub_2A741C, sub_3DC98C
GFUNC(0x277248, u32, sub_277248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_279F50(fr + 0x30, 0, r1, r2);
    t2 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x3e8;
    t3 = (u32)sub_2777D0(fr + 8, t2, r1, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t4 = *G<u8>(fr + 0xc);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t4;
    if (t4 != 0) {
        if (r5 == 0) {
            r0 = ((r6 != 0) ? 0x5aeb70 : r0);
            if (r6 != 0) goto L_2772b4;
        }
        r0 = 0x5aeb68;
    L_2772b4:
        t5 = *G<u32>(r0);
        r7 = 1;
        r6 = t5;
    L_2772bc:
        t6 = (u32)sub_279E9C(fr + 8);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = (u32)sub_279D98(fr + 8);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t7 == 0) goto L_2772bc;
            t8 = (u32)sub_279DFC(fr + 8);
            t9 = (u32)sub_3DC98C(t8, fr + 0, 0, r3);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = t8;
            r3 = 0;
            if (t9 == 0) goto L_2772bc;
            t10 = (u32)sub_2A741C(r5 + 6, r6, r2, r3);
            t11 = *G<u32>(fr + 0);
            t12 = (t11 - 0x64) - (((t11 - 0x64) + ((u32)((s32)(t11 - 0x64) >> 0x1f) >> 0x1d)) & 0xfffffff8);
            t13 = *G<u8>(r4 + (u32)((s32)((t11 - 0x64) + ((u32)((s32)(t11 - 0x64) >> 0x1f) >> 0x1d)) >> 3));
            r0 = t13;
            r1 = t11;
            r2 = ((t10 != 0) ? 0 : 1);
            r3 = (t11 - 0x64) + ((u32)((s32)(t11 - 0x64) >> 0x1f) >> 0x1d);
            r14 = 0;
            r5 = ((t11 - 0x64) + ((u32)((s32)(t11 - 0x64) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            r8 = lslr(r7, t12);
            if ((t13 & lslr(r7, t12)) != 0) {
                if (r2 == 0) goto L_2772bc;
                t14 = *G<u8>((r4 + (u32)((s32)r3 >> 3)) + 0x71);
                *G<u8>((r4 + (u32)((s32)r3 >> 3)) + 0x71) = t14 | lslr(r7, ((r1 - 0x64) - r5));
                r0 = t14 | lslr(r7, ((r1 - 0x64) - r5));
                r2 = t14;
                r1 = r4 + (u32)((s32)r3 >> 3);
                goto L_2772bc;
            }
            *G<u8>(r4 + (u32)((s32)r3 >> 3)) = *G<u8>(r4 + (u32)((s32)r3 >> 3)) | lslr(r7, ((r1 - 0x64) - r5));
            t16 = *G<u8>((r4 + (u32)((s32)r3 >> 3)) + 0x71);
            t17 = ((r2 != 0) ? (lslr(r7, ((r1 - 0x64) - r5)) | t16) : lslr(r7, ((r1 - 0x64) - r5)));
            *G<u8>((r4 + (u32)((s32)r3 >> 3)) + 0x71) = ((r2 == 0) ? (t16 & ~t17) : t17);
            r0 = (r4 + (u32)((s32)r3 >> 3)) + 0x71;
            r12 = (r1 - 0x64) - r5;
            r3 = r4 + (u32)((s32)r3 >> 3);
            r1 = ((r2 == 0) ? (t16 & ~t17) : t17);
            r2 = t16;
            goto L_2772bc;
        }
    }
    t18 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t18;
}

// 0x2773c0: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x2773c0, u32, sub_2773C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(r0 + 0x8c);
    *G<u32>(r0) = 0x4d133c;
    r1 = t1;
    r4 = r0;
    r0 = 0x4d133c;
    if (t1 != 0) {
        t2 = (u32)sub_27B964();
        t3 = *G<u32>(t2);
        t4 = *G<u32>(r4 + 0x8c);
        t7 = vcall(t3, 1, t4, *G<u32>(*G<u32>(t3) + 4), r3);
        r0 = t7;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x277400: machine-generated draft
// not decompiled yet: sub_31238C, sub_41C308
GFUNC(0x277400, u32, sub_277400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = fr + 0x1c;
    *G<u32>(fr + 4) = fr + 0x20;
    *G<u32>(fr + 8) = fr + 0x24;
    t1 = (u32)sub_41C308(r1, fr + 0x10, fr + 0x14, fr + 0x18, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = *G<u32>(fr + 0x10);
    t6 = *G<u32>(fr + 0x14);
    t8 = (u32)sub_31238C(r0, t5, t6, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t8;
}

// 0x277460: machine-generated draft
GFUNC(0x277460, u32, sub_277460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = r1;
    *G<u32>(r0 + 0x2c) = r2;
    return r0 + 0x28;
}

// 0x27746c: machine-generated draft
// not decompiled yet: sub_2790A0, sub_279138
EXTRA_RESULTS(0x27746c, 2)
GFUNC(0x27746c, u32, sub_27746C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_279138(fr + 0);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    t6 = t3;
    t7 = t5;
    t8 = ((t2 >= t4) ? 0 : 1);
    r4 = r0;
    r1 = t2 - t4;
    r2 = t2;
    r3 = t3;
    r14 = 0;
    r0 = (t6 - t7) - t8;
    if (!(((s64)(s32)t6 - (s32)t7 - t8) < 0)) {
        t9 = (u32)sub_2790A0(fr + 8);
        t10 = *G<u32>(r4);
        t11 = *G<u32>(r4 + 4);
        t12 = *G<u32>(fr + 8);
        t14 = *G<u32>(fr + 0xc);
        t15 = t11;
        t16 = ((t12 >= t10) ? 0 : 1);
        r0 = ((((s64)(s32)t14 - (s32)t15 - t16) >= 0) ? 0 : ((t14 - t15) - t16));
        r1 = t12 - t10;
        r2 = t10;
        r3 = t11;
        r14 = 0;
        if ((((s64)(s32)t14 - (s32)t15 - t16) >= 0)) goto L_2774c0;
    }
    r0 = 1;
L_2774c0:
    return (xr.r1 = r1, r0);
}

// 0x2774c8: machine-generated draft
// not decompiled yet: sub_267CF0, sub_41C618
GFUNC(0x2774c8, u32, sub_2774C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_41C618(r0, fr + 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_267CF0(*G<u32>(r4 + 4), 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2774f8: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0
GFUNC(0x2774f8, u32, sub_2774F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(0x59e9e9);
    r4 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 2);
        r0 = t2;
        r5 = 1;
        if (t2 == 0) {
            t4 = (u32)sub_2FF2E4(0x600030, *G<u32>(0x59e990), r2, r3);
            t5 = (u32)sub_2A21B8(0x600030, 0x4b55a8, 0, 0);
            *G<u8>(r4 + 2) = r5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = (u32)sub_316FE0(0x600030, r1, r2, r3);
        *G<u32>(r4 + 0x14) = t6;
        *G<u8>(r4 + 5) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 0x14);
}

// 0x277564: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0
GFUNC(0x277564, u32, sub_277564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(0x59e9e8);
    r4 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 1);
        r0 = t2;
        r5 = 1;
        if (t2 == 0) {
            t4 = (u32)sub_2FF2E4(0x60001a, *G<u32>(0x59e9a8), r2, r3);
            t5 = (u32)sub_2A21B8(0x60001a, 0x4b55a8, 0, 0);
            *G<u8>(r4 + 1) = r5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = (u32)sub_316FE0(0x60001a, r1, r2, r3);
        *G<u32>(r4 + 0x10) = t6;
        *G<u8>(r4 + 4) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 0x10);
}

// 0x2775d0: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x2775d0, u32, sub_2775D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2775d0{}, cnd_277678{}, cnd_2776b0{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0 + 8);
    if (t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) { t4 = *G<u32>(r0 + 0x10); }
    t5 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? t4 : t3);
    t6 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? (t5 + (r1 << 2)) : t5);
    cnd_2775d0 = t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r4 = r0;
    r7 = r1;
    r5 = (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r1 = t1;
    r0 = t6;
    if (!(cnd_2775d0)) {
        r8 = 0;
        r6 = 0;
        if (r5 != 0) {
            t7 = (u32)sub_27B964();
            t11 = vcall(*G<u32>(t7), 0, r5 << 2, 0x20);
            t12 = *G<u32>(r4 + 0x14);
            t13 = *G<u32>(r4 + 0x10);
            t14 = ((r7 < (u32)((s32)(t12 - t13) >> 2)) ? r7 : ((r7 >= (u32)((s32)(t12 - t13) >> 2)) ? (u32)((s32)(t12 - t13) >> 2) : r6));
            r0 = t12 - t13;
            r14 = 0;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r8 = t11;
            r6 = t14;
            if (t14 != 0) {
                r0 = r8 - 4;
                r1 = r1 - 4;
                if ((r6 & 1) != 0) {
                    t15 = *G<u32>(r1 + 4);
                    *G<u32>(r0 + 4) = t15;
                    r2 = t15;
                    r1 = r1 + 4;
                    r0 = r0 + 4;
                }
                r2 = r6 >> 1;
                if ((r6 >> 1) != 0) {
                L_277678:
                    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
                    t17 = *G<u32>(r1 + 8);
                    *G<u32>(r0 + 8) = t17;
                    cnd_277678 = r2 != 1;
                    r3 = t17;
                    r2 = r2 - 1;
                    r1 = r1 + 8;
                    r0 = r0 + 8;
                    if (cnd_277678) goto L_277678;
                }
            }
        }
        t18 = *G<u32>(r4 + 0x10);
        r7 = t18;
        if (t18 != 0) {
            t19 = *G<u32>(r4 + 0x14);
            r0 = 0;
            r1 = t19 - r7;
            if (0 < (u32)((s32)(t19 - r7) >> 2)) {
            L_2776b0:
                cnd_2776b0 = (r0 + 1) < (u32)((s32)r1 >> 2);
                r0 = r0 + 1;
                if (cnd_2776b0) goto L_2776b0;
            }
            t20 = (u32)sub_27B964();
            t21 = *G<u32>(t20);
            t24 = vcall(t21, 1, r7, *G<u32>(*G<u32>(t21) + 4), r3);
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x10) = r8;
        r0 = r8 + (r6 << 2);
    }
    *G<u32>(r4 + 0x14) = r0;
    return r0;
}

// 0x2776fc: machine-generated draft
// not decompiled yet: sub_277C90, sub_277CA8, sub_27BA64
GFUNC(0x2776fc, u32, sub_2776FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0x4cdaec;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_277CA8(fr + 4, r1);
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_277C90(*G<u32>(fr + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r4 == 0) { t4 = (u32)sub_27BA64(((r4 == 0) ? r5 : r0)); }
        if (r4 == 0) { t5 = xr.r1; }
        r0 = ((r4 == 0) ? t4 : ((r4 == 0) ? r5 : r0));
        r1 = ((r4 == 0) ? t5 : r1);
    }
    t7 = (u32)sub_277C90(*G<u32>(fr + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 1 + (u32)((s32)r5 >> 0x1f);
}

// 0x277764: machine-generated draft
GFUNC(0x277764, u32, sub_277764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_2777b0{};
    if ((s32)r2 <= (s32)0) goto L_27778c;
    *G<u32>(r0) = 0;
    r3 = 0;
    r12 = 0xffffffd0;
    goto L_2777b0;
L_277780:
    r4 = r3 - 0x30;
    if ((r3 - 0x30) < 0xa) goto L_277798;
L_27778c:
    return 0;
L_277798:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = r3 + (r12 + ((t1 + (t1 << 2)) << 1));
    r4 = r12 + ((t1 + (t1 << 2)) << 1);
    r1 = r1 + 2;
    r3 = r3 + (r12 + ((t1 + (t1 << 2)) << 1));
L_2777b0:
    cnd_2777b0 = ((s32)(r2 - 1) < 0);
    r2 = r2 - 1;
    if (!(cnd_2777b0)) {
        t2 = *G<u16>(r1);
        r3 = t2;
        if (t2 != 0) goto L_277780;
    }
    return 1;
}

// 0x2777d0: machine-generated draft
// not decompiled yet: sub_277CA8, sub_27BA64
GFUNC(0x2777d0, u32, sub_2777D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<float>(fr + 0x10);
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = 0x4cdaec;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0) = r1;
    *G<float>(r0 + 0x20) = t1;
    *G<u8>(r0 + 8) = r2;
    t2 = *G<u32>(r1);
    t5 = vcallx(t2, 0, 0x8a00, 4, *G<u32>(*G<u32>(t2)), t1);
    *G<u32>(r0 + 0x14) = t5;
    t6 = (u32)sub_277CA8(r0 + 0x10, r3);
    *G<u8>(r0 + 4) = (t6 >> 0x1f) ^ 1;
    if ((((t6 >> 0x1f) ^ 1) == 0) && (r2 == 0)) { t7 = (u32)sub_27BA64(t6); }
    if ((((t6 >> 0x1f) ^ 1) == 0) && (r2 == 0)) { t8 = xr.r1; }
    t9 = (((((t6 >> 0x1f) ^ 1) == 0) && (r2 == 0)) ? t8 : ((t6 >> 0x1f) ^ 1));
    return r0;
}

// 0x277864: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x277864, u32, sub_277864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_277864{}, cnd_2778f8{}, cnd_27793c{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0 + 8);
    if (t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) { t4 = *G<u32>(r0 + 0x10); }
    t5 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? t4 : t3);
    t6 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? (t5 + (r1 << 2)) : t5);
    cnd_277864 = t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r4 = r0;
    r7 = r1;
    r5 = (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r1 = t1;
    r0 = t6;
    if (!(cnd_277864)) {
        r8 = 0;
        r6 = 0;
        if (r5 != 0) {
            t7 = (u32)sub_27B964();
            t11 = vcall(*G<u32>(t7), 0, r5 << 2, 0x20);
            t12 = *G<u32>(r4 + 0x14);
            t13 = *G<u32>(r4 + 0x10);
            t14 = ((r7 < (u32)((s32)(t12 - t13) >> 2)) ? r7 : ((r7 >= (u32)((s32)(t12 - t13) >> 2)) ? (u32)((s32)(t12 - t13) >> 2) : r6));
            r0 = t12 - t13;
            r14 = 0;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r8 = t11;
            r6 = t14;
            if (t14 != 0) {
                r2 = r8;
                r1 = r6;
                r0 = 0;
            L_2778f8:
                t16 = *G<u32>(*G<u32>(r4 + 0x10) + (r0 << 2));
                *G<u32>(r2) = t16;
                cnd_2778f8 = r1 != 1;
                r12 = t16;
                r3 = r2;
                r1 = r1 - 1;
                r0 = r0 + 1;
                r2 = r2 + 4;
                if (cnd_2778f8) goto L_2778f8;
            }
        }
        t17 = *G<u32>(r4 + 0x10);
        r7 = t17;
        if (t17 != 0) {
            t18 = *G<u32>(r4 + 0x14);
            r0 = 0;
            r1 = t18 - r7;
            if (0 < (u32)((s32)(t18 - r7) >> 2)) {
            L_27793c:
                cnd_27793c = (r0 + 1) < (u32)((s32)r1 >> 2);
                r0 = r0 + 1;
                if (cnd_27793c) goto L_27793c;
            }
            t19 = (u32)sub_27B964();
            t20 = *G<u32>(t19);
            t23 = vcall(t20, 1, r7, *G<u32>(*G<u32>(t20) + 4), r3);
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x10) = r8;
        r0 = r8 + (r6 << 2);
    }
    *G<u32>(r4 + 0x14) = r0;
    return r0;
}

// 0x277988: machine-generated draft
// not decompiled yet: sub_277030, sub_2777D0, sub_278EA0, sub_27993C, sub_279D20, sub_279E9C, sub_279F50, sub_27A5A8, sub_27AD40, sub_27B964, sub_27B970
GFUNC(0x277988, u32, sub_277988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 180) = r0;
    *G<u32>(fr + 184) = r1;
    *G<u32>(fr + 188) = 0;
    *G<u32>(fr + 192) = r2;
    t2 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
    r3 = 0;
    r4 = r0;
    r5 = 0;
    r7 = r2;
    r6 = 1;
    r1 = 0;
    r14 = 0;
    r11 = 0x1e;
    r9 = 0x15;
    r10 = 0x2c;
    r8 = 0x3e8;
    r2 = 0;
    r0 = t2;
    if (t2 != 1) {
        t4 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 3) {
            t6 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 2) goto L_277b28;
            goto L_277c64;
        }
    }
    t7 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t8 = (u32)sub_27993C(fr + 8, r10, r4, t7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t9;
    r14 = 0;
    r6 = t9;
    if (t9 != 0) goto L_277c64;
    if (r7 == 0) goto L_277c64;
    t10 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t11 = (u32)sub_278EA0(fr + 0x30, r11, r4, t10, 0.0f, 0.0f, *G<u32>(fr + 0));
    t12 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t13 = (u32)sub_2777D0(fr + 8, t12, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t14 = *G<u8>(fr + 0xc);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t14;
    r14 = 0;
    r7 = fr + 0x30;
    if (t14 == 0) goto L_277ae8;
    t15 = (u32)sub_279E9C(fr + 8);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_277ae8;
    t16 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277a8c:
    t17 = (u32)sub_279F50(fr + 0x30, 0, r4, r5);
    t18 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t19 = (u32)sub_2777D0(fr + 8, t18, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t20 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t20;
    r14 = 0;
    r5 = fr + 0x30;
    if (t20 == 0) goto L_277b08;
    t21 = (u32)sub_279E9C(fr + 8);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_277b08;
    goto L_277c5c;
L_277ae8:
    t22 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277a8c;
L_277b08:
    t24 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t25 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277c64;
L_277b28:
    t26 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t27 = (u32)sub_27993C(fr + 8, r10, r4, t26, 0.0f, 0.0f, *G<u32>(fr + 0));
    t28 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t28;
    r14 = 0;
    r6 = t28;
    if (r4 == 1) {
        t30 = (u32)sub_27A5A8(fr + 0x60, *G<u32>(fr + 0xb8), 1, r5);
        *G<u32>(fr + 0) = r5;
        t31 = (u32)sub_27993C(fr + 8, r10, r4, fr + 0x60, 0.0f, 0.0f, *G<u32>(fr + 0));
        t32 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t32;
        r14 = 0;
    }
    if (r6 != 0) goto L_277c64;
    if (r7 == 0) goto L_277c64;
    t33 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t34 = (u32)sub_278EA0(fr + 0x30, r11, r4, t33, 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t36 = (u32)sub_2777D0(fr + 8, t35, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t37 = *G<u8>(fr + 0xc);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t37;
    r14 = 0;
    r7 = fr + 0x30;
    if (t37 == 0) goto L_277c70;
    t38 = (u32)sub_279E9C(fr + 8);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_277c70;
    t39 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277c04:
    t40 = (u32)sub_279F50(fr + 0x30, 0, r4, r5);
    t41 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t42 = (u32)sub_2777D0(fr + 8, t41, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t43 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t43;
    r14 = 0;
    r5 = fr + 0x30;
    if (t43 == 0) goto L_277b08;
    t44 = (u32)sub_279E9C(fr + 8);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_277b08;
L_277c5c:
    t45 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277c64:
    return r6;
L_277c70:
    t46 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277c04;
}

// 0x277994: machine-generated draft
// not decompiled yet: sub_277030, sub_2777D0, sub_278EA0, sub_27993C, sub_279D20, sub_279E9C, sub_279F50, sub_27A5A8, sub_27AD40, sub_27B964, sub_27B970
GFUNC(0x277994, u32, sub_277994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 180) = r0;
    *G<u32>(fr + 184) = r1;
    *G<u32>(fr + 188) = r2;
    *G<u32>(fr + 192) = r3;
    t2 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
    r4 = r0;
    r5 = r2;
    r7 = r3;
    r6 = 1;
    r1 = 0;
    r14 = 0;
    r11 = 0x1e;
    r9 = 0x15;
    r10 = 0x2c;
    r8 = 0x3e8;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t2 != 1) {
        t4 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 3) {
            t6 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 2) goto L_277b28;
            goto L_277c64;
        }
    }
    t7 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t8 = (u32)sub_27993C(fr + 8, r10, r4, t7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t9;
    r14 = 0;
    r6 = t9;
    if (t9 != 0) goto L_277c64;
    if (r7 == 0) goto L_277c64;
    t10 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t11 = (u32)sub_278EA0(fr + 0x30, r11, r4, t10, 0.0f, 0.0f, *G<u32>(fr + 0));
    t12 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t13 = (u32)sub_2777D0(fr + 8, t12, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t14 = *G<u8>(fr + 0xc);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t14;
    r14 = 0;
    r7 = fr + 0x30;
    if (t14 == 0) goto L_277ae8;
    t15 = (u32)sub_279E9C(fr + 8);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_277ae8;
    t16 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277a8c:
    t17 = (u32)sub_279F50(fr + 0x30, 0, r4, r5);
    t18 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t19 = (u32)sub_2777D0(fr + 8, t18, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t20 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t20;
    r14 = 0;
    r5 = fr + 0x30;
    if (t20 == 0) goto L_277b08;
    t21 = (u32)sub_279E9C(fr + 8);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_277b08;
    goto L_277c5c;
L_277ae8:
    t22 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277a8c;
L_277b08:
    t24 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t25 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277c64;
L_277b28:
    t26 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t27 = (u32)sub_27993C(fr + 8, r10, r4, t26, 0.0f, 0.0f, *G<u32>(fr + 0));
    t28 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t28;
    r14 = 0;
    r6 = t28;
    if (r4 == 1) {
        t30 = (u32)sub_27A5A8(fr + 0x60, *G<u32>(fr + 0xb8), 1, r5);
        *G<u32>(fr + 0) = r5;
        t31 = (u32)sub_27993C(fr + 8, r10, r4, fr + 0x60, 0.0f, 0.0f, *G<u32>(fr + 0));
        t32 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t32;
        r14 = 0;
    }
    if (r6 != 0) goto L_277c64;
    if (r7 == 0) goto L_277c64;
    t33 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t34 = (u32)sub_278EA0(fr + 0x30, r11, r4, t33, 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t36 = (u32)sub_2777D0(fr + 8, t35, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t37 = *G<u8>(fr + 0xc);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t37;
    r14 = 0;
    r7 = fr + 0x30;
    if (t37 == 0) goto L_277c70;
    t38 = (u32)sub_279E9C(fr + 8);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_277c70;
    t39 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277c04:
    t40 = (u32)sub_279F50(fr + 0x30, 0, r4, r5);
    t41 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t42 = (u32)sub_2777D0(fr + 8, t41, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t43 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t43;
    r14 = 0;
    r5 = fr + 0x30;
    if (t43 == 0) goto L_277b08;
    t44 = (u32)sub_279E9C(fr + 8);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_277b08;
L_277c5c:
    t45 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277c64:
    return r6;
L_277c70:
    t46 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277c04;
}

// 0x277c90: machine-generated draft
GFUNC(0x277c90, u32, sub_277C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    if (r0 != 0) {
        return vcallx(r0, 1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x277ca8: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x277ca8, u32, sub_277CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_316FF4(r1);
    r5 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r1 = 0;
    if (t1 != 0) {
        r4 = r0;
        r6 = fr + 4;
        r0 = r7;
    L_277cd8:
        t2 = *G<u16>(r0);
        r1 = t2;
        r0 = r0 + 2;
        if (t2 != 0x3a) goto L_277cd8;
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 4) = 4;
        t3 = (u32)sub_316FE0(r0, 4, r2, r3);
        *G<u32>(fr + 0xc) = (t3 + 1) << 1;
        t6 = vcall(r4, 1, fr + 0, r6);
        if ((s32)(t6 & 0x80000000) >= (s32)0) { t7 = *G<u32>(fr + 0); }
        if ((s32)(t6 & 0x80000000) >= (s32)0) { *G<u32>(r5) = (((s32)(t6 & 0x80000000) >= (s32)0) ? t7 : (t6 & 0x80000000)); }
        r1 = (((s32)(t6 & 0x80000000) >= (s32)0) ? t7 : (t6 & 0x80000000));
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x277d34: machine-generated draft
GFUNC(0x277d34, u32, sub_277D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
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

// 0x277d88: machine-generated draft
// not decompiled yet: sub_27993C, sub_3D4B84
GFUNC(0x277d88, u32, sub_277D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x3c);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r0 + 0x38);
    t4 = (u32)sub_27993C(fr + 0x10, 0x2c, *G<u8>(r0 + 0x34), t2, 0.0f, 0.0f, *G<u32>(fr + 0));
    t5 = *G<u8>(r0 + 0x34);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t6 = (u32)sub_3D4B84(r0, t5, fr + 0x10, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t7 = (u32)(s32)*G<s8>(r0 + 0x28);
    return t7;
}

// 0x277ddc: machine-generated draft
// not decompiled yet: sub_3D4ECC
GFUNC(0x277ddc, u32, sub_277DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    t2 = (u32)sub_3D4ECC(r0, r1, 0x20000, 1);
    *G<u32>(t2) = 0x4d1484;
    *G<u32>(t2 + 0x30) = *G<u32>(0x59e9d0);
    *G<u32>(t2) = 0x4d14dc;
    *G<u8>(t2 + 0x34) = r2;
    *G<u32>(t2 + 0x38) = r3;
    *G<u8>(t2 + 0x3c) = t1;
    return t2;
}

// 0x277e30: machine-generated draft
// not decompiled yet: sub_277400, sub_381DF8, sub_3D9358
GFUNC(0x277e30, u32, sub_277E30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_381DF8(*G<u32>(r0 + 4), fr + 0);
    r4 = r1;
    r0 = ((t2 != 0x14) ? 0 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 == 0x14) {
        t3 = (u32)sub_3D9358(fr + 0x20, fr + 0, r2);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_277400(fr + 0x18, fr + 0x20);
            t5 = *G<u32>(fr + 0x18);
            t6 = *G<u32>(fr + 0x1c);
            *G<u32>(r4) = t5;
            *G<u32>(r4 + 4) = t6;
            r1 = t6;
            r0 = 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x277e88: machine-generated draft
// not decompiled yet: sub_27B858
GFUNC(0x277e88, u32, sub_277E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r0 = r0 + 8;
    if (t1 != 0) {
        t2 = (u32)sub_27B858(r0);
        t3 = *G<u32>(r4 + 0x68);
        return lsrr(((t2 + lslr(1, t3)) - 1), t3);
    }
    return sub_27B858(r0);
}

// 0x277ec8: machine-generated draft
// not decompiled yet: sub_27B8C0
GFUNC(0x277ec8, u32, sub_277EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r0 = r0 + 8;
    if (t1 != 0) {
        t2 = (u32)sub_27B8C0(r0);
        t3 = *G<u32>(r4 + 0x68);
        return lsrr(((t2 + lslr(1, t3)) - 1), t3);
    }
    return sub_27B8C0(r0);
}

// 0x277f08: machine-generated draft
// not decompiled yet: sub_27B858, sub_27B8C0, sub_27B8E8, sub_27B964
GFUNC(0x277f08, u32, sub_277F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_277fa4{};
    t1 = *G<u8>(r0 + 0x52);
    r1 = 0;
    r4 = r0;
    r6 = 0;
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
        t9 = *G<u32>(r4 + 0x58);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_27B964();
            t11 = *G<u32>(t10);
            t12 = *G<u32>(r4 + 0x58);
            t15 = vcall(t11, 1, t12, *G<u32>(*G<u32>(t11) + 4), r3);
            *G<u32>(r4 + 0x58) = r5;
            r0 = t15;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 0x5c) = r5;
    }
    *G<u32>(r4 + 0x60) = r5;
    t16 = *G<u32>(r4 + 0x1c);
    t18 = (u32)sub_27B8E8(r4 + 8, t16, *G<u32>(r4 + 0x20), r6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t18;
    r14 = 0;
    if (t18 != 0) {
        *G<u32>(r4 + 0x68) = r5;
        if (r6 == 0) { t19 = (u32)(s32)*G<s8>(r4 + 0x50); }
        if (r6 != 0) { t20 = (u32)(s32)*G<s8>(r4 + 0x51); }
        cnd_277fa4 = ((r6 != 0) ? t20 : ((r6 == 0) ? t19 : r0)) == 0;
        r0 = ((r6 != 0) ? t20 : ((r6 == 0) ? t19 : r0));
        if (!(cnd_277fa4)) {
            t21 = (u32)sub_27B8C0(r4 + 8);
            t22 = (u32)sub_27B858(r4 + 8);
            if (r6 != 0) { t23 = *G<u32>(r4 + 0x40); }
            if (r6 != 0) { t24 = *G<u32>(r4 + 0x3c); }
            if (r6 == 0) { t25 = *G<u32>(r4 + 0x30); }
            if (r6 == 0) { t26 = *G<u32>(r4 + 0x2c); }
            r0 = t22;
            r1 = 0;
            r14 = 0;
            r5 = t21;
            r2 = ((r6 == 0) ? t25 : ((r6 != 0) ? t23 : r2));
            r3 = t21;
            r12 = t22;
            r7 = 1;
            r6 = ((r6 == 0) ? t26 : ((r6 != 0) ? t24 : r6));
            goto L_278018;
        L_277ff8:
            r0 = asrr(((lslr(r7, (r1 + 1)) + r12) - 1), (r1 + 1));
            r5 = asrr(((lslr(r7, (r1 + 1)) + r3) - 1), (r1 + 1));
            r1 = r1 + 1;
        L_278018:
            if (((s32)r5 > (s32)r6) || ((s32)r0 > (s32)r2)) goto L_277ff8;
            *G<u32>(r4 + 0x68) = r1;
        }
        r0 = 1;
    }
    return r0;
}

// 0x277f10: machine-generated draft
// not decompiled yet: sub_27B858, sub_27B8C0, sub_27B8E8, sub_27B964
GFUNC(0x277f10, u32, sub_277F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_277fa4{};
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
        t9 = *G<u32>(r4 + 0x58);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_27B964();
            t11 = *G<u32>(t10);
            t12 = *G<u32>(r4 + 0x58);
            t15 = vcall(t11, 1, t12, *G<u32>(*G<u32>(t11) + 4), r3);
            *G<u32>(r4 + 0x58) = r5;
            r0 = t15;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 0x5c) = r5;
    }
    *G<u32>(r4 + 0x60) = r5;
    t16 = *G<u32>(r4 + 0x1c);
    t18 = (u32)sub_27B8E8(r4 + 8, t16, *G<u32>(r4 + 0x20), r6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t18;
    r14 = 0;
    if (t18 != 0) {
        *G<u32>(r4 + 0x68) = r5;
        if (r6 == 0) { t19 = (u32)(s32)*G<s8>(r4 + 0x50); }
        if (r6 != 0) { t20 = (u32)(s32)*G<s8>(r4 + 0x51); }
        cnd_277fa4 = ((r6 != 0) ? t20 : ((r6 == 0) ? t19 : r0)) == 0;
        r0 = ((r6 != 0) ? t20 : ((r6 == 0) ? t19 : r0));
        if (!(cnd_277fa4)) {
            t21 = (u32)sub_27B8C0(r4 + 8);
            t22 = (u32)sub_27B858(r4 + 8);
            if (r6 != 0) { t23 = *G<u32>(r4 + 0x40); }
            if (r6 != 0) { t24 = *G<u32>(r4 + 0x3c); }
            if (r6 == 0) { t25 = *G<u32>(r4 + 0x30); }
            if (r6 == 0) { t26 = *G<u32>(r4 + 0x2c); }
            r0 = t22;
            r1 = 0;
            r14 = 0;
            r5 = t21;
            r2 = ((r6 == 0) ? t25 : ((r6 != 0) ? t23 : r2));
            r3 = t21;
            r12 = t22;
            r7 = 1;
            r6 = ((r6 == 0) ? t26 : ((r6 != 0) ? t24 : r6));
            goto L_278018;
        L_277ff8:
            r0 = asrr(((lslr(r7, (r1 + 1)) + r12) - 1), (r1 + 1));
            r5 = asrr(((lslr(r7, (r1 + 1)) + r3) - 1), (r1 + 1));
            r1 = r1 + 1;
        L_278018:
            if (((s32)r5 > (s32)r6) || ((s32)r0 > (s32)r2)) goto L_277ff8;
            *G<u32>(r4 + 0x68) = r1;
        }
        r0 = 1;
    }
    return r0;
}

// 0x278030: machine-generated draft
// not decompiled yet: sub_278054, sub_322234
GFUNC(0x278030, u32, sub_278030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_322234(r0, 0x50);
    t3 = (u32)sub_278054(r0 + 0x14);
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    return r0 + 0x1c;
}

// 0x278054: machine-generated draft
GFUNC(0x278054, u32, sub_278054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x278064: machine-generated draft
// not decompiled yet: sub_278030, sub_31F33C, sub_3DD8B4
GFUNC(0x278064, u32, sub_278064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_278064{}, cnd_278114{}, cnd_278130{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    cnd_278064 = r1 == 0;
    r7 = r3;
    r4 = t1;
    r8 = r0;
    r3 = r1;
    r1 = r2;
    if (!(cnd_278064)) {
        t2 = ((r4 + (((r7 + (r7 << 1)) + (r7 << 4)) << 3)) + 0x18) > r2;
        t3 = ((t2 != 0) ? 0 : ((r4 + (((r7 + (r7 << 1)) + (r7 << 4)) << 3)) + 0x18));
        r0 = t3;
        if (t2 != 0) goto L_278140;
        t4 = (u32)sub_31F33C(r3, r1);
        t5 = *G<u32>(r8);
        *G<u32>(t5 + 8) = 0;
        *G<u32>(t5 + 0xc) = 0;
        *G<u32>(t5 + 0x10) = 0;
        *G<u32>(t5 + 0x14) = 0;
        *G<u32>(t5 + 4) = 0x315f3030;
        *G<u32>(t5) = 0x514a5531;
        *G<u16>(t5 + 0xc) = r7;
        *G<u16>(t5 + 0x16) = r4 + 0x18;
        r0 = t5;
        r1 = r4 + 0x18;
        r2 = 0;
        r3 = 0x315f3030;
        r12 = 0x514a5531;
        r14 = 0;
        r6 = 0;
        if ((s32)r7 > (s32)0) {
        L_2780f0:
            t6 = *G<u32>(r8);
            t7 = *G<u16>(t6 + 0x16);
            t8 = (u32)sub_278030((t6 + t7) + (((r6 + (r6 << 1)) + (r6 << 4)) << 3));
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r5 = (t6 + t7) + (((r6 + (r6 << 1)) + (r6 << 4)) << 3);
            r14 = 0;
            r4 = 0;
        L_278114:
            t9 = (u32)sub_3DD8B4((r5 + ((r4 + (r4 << 3)) << 1)) + 0x50);
            cnd_278114 = (s32)(r4 + 1) < (s32)4;
            r0 = t9;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_278114) goto L_278114;
            cnd_278130 = (s32)(r6 + 1) < (s32)r7;
            r6 = r6 + 1;
            if (cnd_278130) goto L_2780f0;
        }
    }
    r0 = 1;
L_278140:
    return r0;
}

// 0x27814c: machine-generated draft
GFUNC(0x27814c, u32, sub_27814C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + (((r0 + (r0 << 1)) + (r0 << 4)) << 3)) + 0x18;
}

// 0x278160: machine-generated draft
// not decompiled yet: sub_100794, sub_316FE0
GFUNC(0x278160, u32, sub_278160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_278198{};
    t1 = (u32)sub_316FE0(r2, r1, r2, r3);
    r6 = r0;
    r5 = r2;
    r1 = t1 + 1;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 1;
    r0 = 1;
    r2 = 0;
    if ((s32)(t1 + 1) > (s32)1) {
    L_278188:
        t2 = *G<u16>(r5 + (r4 << 1));
        r2 = t2;
        if (t2 != 0x2f) {
            cnd_278198 = (s32)r1 > (s32)(r0 + 1);
            r0 = r0 + 1;
            r4 = r4 - 1;
            if (cnd_278198) goto L_278188;
        }
    }
    if ((s32)r4 >= (s32)0) {
        t3 = (u32)sub_100794(r6, r5, r4, r3);
        *G<u16>(r6 + (r4 << 1)) = 0;
        r2 = 0;
        r1 = r6 + (r4 << 1);
        r0 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2781d0: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x2781d0, u32, sub_2781D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2781d0{}, cnd_278260{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    cnd_2781d0 = (r1 == 0) || (r2 == 0);
    r6 = t1;
    r4 = r3;
    r5 = r0;
    r3 = r1;
    r1 = r2;
    if (!(cnd_2781d0)) {
        t2 = (((((r6 + (r4 << 4)) + 0x37) & 0xffffffe0) > r2) ? 0 : (((r6 + (r4 << 4)) + 0x37) & 0xffffffe0));
        r0 = t2;
        if ((((r6 + (r4 << 4)) + 0x37) & 0xffffffe0) > r2) goto L_27828c;
        t3 = (u32)sub_31F33C(r3, r1);
        t4 = *G<u32>(r5);
        *G<u32>(t4 + 8) = 0;
        *G<u32>(t4 + 0xc) = 0;
        *G<u32>(t4 + 0x10) = 0;
        *G<u32>(t4 + 0x14) = 0;
        *G<u32>(t4 + 4) = 0x315f3030;
        *G<u32>(t4) = 0x50495430;
        *G<u16>(t4 + 8) = r4;
        *G<u16>(t4 + 0x16) = r6 + 0x18;
        r0 = 0;
        r1 = 0;
        r2 = r6 + 0x18;
        r3 = (((s32)r4 > (s32)0) ? 0x800000 : 0x315f3030);
        r12 = 0x50495430;
        r14 = 0;
        if ((s32)r4 > (s32)0) {
        L_278260:
            t5 = *G<u32>(r5);
            t6 = *G<u16>(t5 + 0x16);
            *G<u32>((t5 + t6) + (r0 << 4)) = r1;
            *G<u32>(((t5 + t6) + (r0 << 4)) + 4) = r1;
            *G<u32>(((t5 + t6) + (r0 << 4)) + 8) = r1;
            *G<u32>(((t5 + t6) + (r0 << 4)) + 0xc) = r3;
            cnd_278260 = (s32)r4 > (s32)(r0 + 1);
            r2 = ((t5 + t6) + (r0 << 4)) + 8;
            r12 = t6;
            r0 = r0 + 1;
            if (cnd_278260) goto L_278260;
        }
    }
    r0 = 1;
L_27828c:
    return r0;
}

// 0x278298: machine-generated draft
GFUNC(0x278298, u32, sub_278298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 + (r0 << 4)) + 0x37) & 0xffffffe0;
}

// 0x2782a8: machine-generated draft
// not decompiled yet: sub_277248, sub_2776FC, sub_2777D0, sub_27988C, sub_2798A8, sub_27991C, sub_279930, sub_279D20, sub_279DFC, sub_279E44, sub_279E9C, sub_279F50, sub_27B964, sub_31F33C, sub_3DCD8C, sub_3DDB28
GFUNC(0x2782a8, u32, sub_2782A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27833c{}, cnd_278488{}, cnd_278494{};
    const Frame fr(432);   // 432 bytes of locals
    *G<u32>(fr + 380) = r0;
    *G<u32>(fr + 384) = r1;
    *G<u32>(fr + 388) = r2;
    *G<u32>(fr + 392) = r3;
    t1 = (u32)sub_279F50(fr + 0xec, 0, r1, r2);
    t2 = (u32)sub_2776FC(r1, fr + 0xec);
    r0 = t2;
    r6 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (t2 == 0) goto L_278440;
    t3 = (u32)sub_31F33C(fr + 4, 0xe2);
    t4 = (u32)sub_277248(fr + 4, r6, r7);
    t5 = *G<u32>(r9);
    *G<u32>(fr + 0xe8) = t5;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r10 = fr + 4;
    r11 = 0;
    r8 = 1;
L_278318:
    t6 = *G<u16>(fr + 0xe8);
    t7 = *G<u8>(r10 + (u32)((s32)(t6 + ((t6 >> 0x1f) >> 0x1d)) >> 3));
    t8 = (t7 & lslr(r8, (t6 - ((t6 + ((t6 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
    r0 = t6;
    r1 = (u32)((s32)(t6 + ((t6 >> 0x1f) >> 0x1d)) >> 3);
    r2 = (t6 + ((t6 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r3 = t7;
    r12 = t6 - ((t6 + ((t6 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    if (t8 == 0) {
        t9 = *G<u8>((r1 + r10) + 0x71);
        cnd_27833c = (t9 & lslr(r8, (r0 - r2))) == 0;
        r1 = t9;
        r0 = r0 - r2;
        if (cnd_27833c) goto L_278494;
    }
    t10 = (u32)sub_279930(fr + 0x170);
    t12 = (u32)sub_27991C(fr + 0x170, *G<u16>(fr + 0xe8));
    *G<u32>(fr + 0x118) = r11;
    *G<u32>(fr + 0x11c) = r11;
    *G<u32>(fr + 0x120) = r11;
    *G<u8>(fr + 0x124) = r11;
    *G<u32>(fr + 0) = r7;
    t13 = (u32)sub_2798A8(fr + 0x134, 0x1e, r6, fr + 0x170, 0.0f, 0.0f, *G<u32>(fr + 0));
    t14 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x1770;
    t15 = (u32)sub_2777D0(fr + 0xf0, t14, r6, fr + 0x134, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u8>(fr + 0xf4);
    r0 = t16;
    r1 = 0;
    r14 = 0;
    r4 = fr + 0x118;
    r3 = 0;
    r2 = 0;
    if (t16 == 0) goto L_278450;
L_2783c4:
    t17 = (u32)sub_279E9C(fr + 0xf0);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_278450;
    t18 = (u32)sub_279E44(fr + 0xf0);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t18 == 0) goto L_2783c4;
    t19 = (u32)sub_279DFC(fr + 0xf0);
    t20 = (u32)sub_3DCD8C(t19, fr + 0x128, 0, r3);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t20 == 0) goto L_2783c4;
    t21 = *G<u32>(fr + 0x128);
    r0 = t21 - 1;
    if ((t21 - 1) > 0x63) goto L_2783c4;
    t22 = *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3));
    *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3)) = t22 | lslr(r8, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
    r1 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
    r3 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r2 = t22;
    r0 = t22 | lslr(r8, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
    goto L_2783c4;
L_278440:
    t23 = *G<u32>(fr + 0x17c);
    t24 = *G<u32>(r9);
    *G<u32>(t23) = t24;
    r0 = t23;
    r1 = t24;
    goto L_2784cc;
L_278450:
    t25 = (u32)sub_279D20(fr + 0xf0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t26 = *G<u16>(fr + 0xea);
    r0 = (((s32)t26 <= (s32)0x63) ? (fr + 0x118) : t25);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t26;
    if ((s32)t26 <= (s32)0x63) {
    L_278468:
        t27 = *G<u8>(r0 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
        t28 = (t27 & lslr(r8, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
        r1 = t27;
        r2 = r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8);
        if (t28 != 0) goto L_2784b4;
        cnd_278488 = (s32)(r4 + 1) <= (s32)0x63;
        r4 = r4 + 1;
        if (cnd_278488) goto L_278468;
    }
L_278494:
    cnd_278494 = r5 == 0;
    r5 = ((r5 != 0) ? 0 : r5);
    if (cnd_278494) goto L_2784d8;
L_2784a0:
    t29 = (u32)sub_3DDB28(fr + 0xe8);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_278318;
L_2784b4:
    t30 = *G<u16>(fr + 0xe8);
    t32 = (u32)sub_27991C(*G<u32>(fr + 0x17c), t30);
    t34 = (u32)sub_27988C(*G<u32>(fr + 0x17c), r4);
    r1 = r4;
    r0 = t34;
    r14 = 0;
    r2 = 0;
L_2784cc:
    return 1;
L_2784d8:
    t35 = *G<u16>(r9);
    t36 = *G<u16>(fr + 0xe8);
    r0 = t35;
    r1 = t36;
    if (t35 != t36) goto L_2784a0;
    return 0;
}

// 0x2784f8: machine-generated draft
// not decompiled yet: sub_277248, sub_2776FC, sub_2777D0, sub_27988C, sub_2798A8, sub_27991C, sub_279930, sub_279D20, sub_279DFC, sub_279E44, sub_279E9C, sub_279F50, sub_27B964, sub_31F33C, sub_3DCD8C, sub_3DDB28
GFUNC(0x2784f8, u32, sub_2784F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t7{}, t8{}, t9{};
    bool cnd_2788b4{}, cnd_2788c0{};
    const Frame fr(712);   // 712 bytes of locals
    *G<u32>(fr + 668) = r0;
    *G<u32>(fr + 672) = r1;
    t1 = (u32)sub_279F50(fr + 0x1d0, 0, 0, 0);
    t2 = (u32)sub_2776FC(0, fr + 0x1d0);
    t6 = vcall(*G<u32>(0x5b1d4c), 4);
    r4 = 0;
    r6 = r1;
    r8 = 0x15;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    r7 = 0x5b1d4c;
    r5 = t2;
    r1 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_279F50(fr + 0x1d0, 0, 0, 1);
        t8 = (u32)sub_2776FC(0, fr + 0x1d0);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t8;
        r14 = 0;
        r4 = t8;
    }
    r0 = r5 | r4;
    if ((r5 | r4) == 0) goto L_27862c;
    t9 = (u32)sub_31F33C(fr + 8, 0xe2);
    t10 = (u32)sub_31F33C(fr + 0xec, 0xe2);
    t11 = (u32)sub_277248(fr + 8, 0, 0);
    t15 = vcall(*G<u32>(r7), 4);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t16 = (u32)sub_277248(fr + 0xec, 0, 1);
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r6);
    *G<u32>(fr + 4) = t17;
    r0 = t17;
    r8 = 0x1770;
    r5 = 1;
    r11 = fr + 8;
    r7 = 1;
L_2785e0:
    t18 = *G<u16>(fr + 4);
    t19 = *G<u8>(r11 + (u32)((s32)(t18 + ((t18 >> 0x1f) >> 0x1d)) >> 3));
    t20 = *G<u8>((fr + 0xec) + (u32)((s32)(t18 + ((t18 >> 0x1f) >> 0x1d)) >> 3));
    t21 = (t19 & lslr(r7, (t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
    t22 = (t19 & lslr(r7, (t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) != 0;
    t23 = (t20 & lslr(r7, (t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
    t24 = (t20 & lslr(r7, (t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) != 0;
    r0 = t18;
    r4 = fr + 0xec;
    r1 = (u32)((s32)(t18 + ((t18 >> 0x1f) >> 0x1d)) >> 3);
    r3 = ((t24 != 0) ? 0 : ((t23 != 0) ? 1 : t20));
    r12 = (t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r2 = ((t22 != 0) ? 0 : ((t21 != 0) ? 1 : t19));
    r9 = t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    if (((t22 != 0) ? 0 : ((t21 != 0) ? 1 : t19)) != 0) goto L_278650;
    goto L_27863c;
L_27862c:
    t25 = *G<u32>(fr + 0x29c);
    t26 = *G<u32>(r6);
    *G<u32>(t25) = t26;
    r0 = t25;
    r1 = t26;
    goto L_2788f8;
L_27863c:
    t27 = *G<u8>((r1 + r11) + 0x71);
    r9 = t27;
    r10 = r0 - r12;
    r2 = (((t27 & lslr(r7, (r0 - r12))) != 0) ? 1 : r2);
L_278650:
    if (r3 == 0) {
        t28 = *G<u8>((r1 + r4) + 0x71);
        r1 = t28;
        r3 = (((t28 & lslr(r7, (r0 - r12))) != 0) ? 1 : r3);
        r0 = r0 - r12;
    }
    if ((r2 & r3) != 0) {
        t29 = (u32)sub_279930(fr + 0x294);
        t31 = (u32)sub_27991C(fr + 0x294, *G<u16>(fr + 4));
        *G<u32>(fr + 0x1fc) = 0;
        *G<u32>(fr + 0x200) = 0;
        *G<u32>(fr + 0x204) = 0;
        *G<u8>(fr + 0x208) = 0;
        *G<u32>(fr + 0x248) = 0;
        *G<u32>(fr + 0x24c) = 0;
        *G<u32>(fr + 0x250) = 0;
        *G<u8>(fr + 0x254) = 0;
        *G<u32>(fr + 0) = 0;
        t32 = (u32)sub_2798A8(fr + 0x258, 0x1e, 0, fr + 0x294, 0.0f, 0.0f, *G<u32>(fr + 0));
        t33 = (u32)sub_27B964();
        *G<u32>(fr + 0) = r8;
        t34 = (u32)sub_2777D0(fr + 0x1d0, t33, 0, fr + 0x258, 0.0f, 0.0f, *G<u32>(fr + 0));
        t35 = *G<u8>(fr + 0x1d4);
        r0 = t35;
        r1 = 0;
        r14 = 0;
        r10 = 0;
        r9 = 0x1e;
        r4 = fr + 0x1fc;
        r3 = 0;
        r2 = 0;
        if (t35 != 0) {
        L_2786fc:
            t36 = (u32)sub_279E9C(fr + 0x1d0);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t36 != 0) {
                t37 = (u32)sub_279E44(fr + 0x1d0);
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t37 == 0) goto L_2786fc;
                t38 = (u32)sub_279DFC(fr + 0x1d0);
                t39 = (u32)sub_3DCD8C(t38, fr + 0x210, 0, r3);
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                if (t39 == 0) goto L_2786fc;
                t40 = *G<u32>(fr + 0x210);
                r0 = t40 - 1;
                if ((t40 - 1) > 0x63) goto L_2786fc;
                t41 = *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3));
                *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3)) = t41 | lslr(r7, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                r1 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
                r3 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
                r2 = t41;
                r0 = t41 | lslr(r7, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                goto L_2786fc;
            }
        }
        t42 = (u32)sub_279D20(fr + 0x1d0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t43 = *G<u32>(0x5b1d4c);
        t46 = vcallx(t43, 4, *G<u32>(*G<u32>(t43) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t46 != 0) {
            *G<u32>(fr + 0) = 1;
            t47 = (u32)sub_2798A8(fr + 0x20c, r9, 0, fr + 0x294, 0.0f, 0.0f, *G<u32>(fr + 0));
            t48 = (u32)sub_27B964();
            *G<u32>(fr + 0) = r8;
            t49 = (u32)sub_2777D0(fr + 0x258, t48, 0, fr + 0x20c, 0.0f, 0.0f, *G<u32>(fr + 0));
            t50 = *G<u8>(fr + 0x25c);
            r0 = t50;
            r10 = 0;
            r4 = fr + 0x248;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t50 != 0) {
            L_2787f0:
                t51 = (u32)sub_279E9C(fr + 0x258);
                r0 = t51;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t51 != 0) {
                    t52 = (u32)sub_279E44(fr + 0x258);
                    r0 = t52;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t52 == 0) goto L_2787f0;
                    t53 = (u32)sub_279DFC(fr + 0x258);
                    t54 = (u32)sub_3DCD8C(t53, fr + 0x1d4, 0, r3);
                    r0 = t54;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    if (t54 == 0) goto L_2787f0;
                    t55 = *G<u32>(fr + 0x1d4);
                    r0 = t55 - 1;
                    if ((t55 - 1) > 0x63) goto L_2787f0;
                    t56 = *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3));
                    *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3)) = t56 | lslr(r7, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                    r1 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
                    r3 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
                    r2 = t56;
                    r0 = t56 | lslr(r7, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                    goto L_2787f0;
                }
            }
            t57 = (u32)sub_279D20(fr + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t58 = *G<u16>(fr + 6);
        r4 = t58;
        r3 = (((s32)t58 <= (s32)0x63) ? (fr + 0x1fc) : r3);
        r12 = (((s32)t58 <= (s32)0x63) ? (fr + 0x248) : r12);
        if ((s32)t58 <= (s32)0x63) {
        L_278888:
            t59 = *G<u8>(r3 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
            t60 = (t59 & lslr(r7, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) != 0;
            r0 = (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3);
            r1 = r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8);
            r2 = t59;
            if (t60 == 0) {
                t61 = *G<u8>(r12 + r0);
                r0 = t61;
                if ((t61 & lslr(r7, r1)) == 0) goto L_2788e0;
            }
            cnd_2788b4 = (s32)(r4 + 1) <= (s32)0x63;
            r4 = r4 + 1;
            if (cnd_2788b4) goto L_278888;
        }
    }
    cnd_2788c0 = r5 == 0;
    r5 = ((r5 != 0) ? 0 : r5);
    if (cnd_2788c0) goto L_278904;
L_2788cc:
    t62 = (u32)sub_3DDB28(fr + 4);
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_2785e0;
L_2788e0:
    t63 = *G<u16>(fr + 4);
    t65 = (u32)sub_27991C(*G<u32>(fr + 0x29c), t63);
    t67 = (u32)sub_27988C(*G<u32>(fr + 0x29c), r4);
    r1 = r4;
    r0 = t67;
    r14 = 0;
    r2 = 0;
L_2788f8:
    return 1;
L_278904:
    t68 = *G<u16>(r6);
    t69 = *G<u16>(fr + 4);
    r0 = t68;
    r1 = t69;
    if (t68 != t69) goto L_2788cc;
    return 0;
}

// 0x278928: machine-generated draft
// not decompiled yet: sub_278990
GFUNC(0x278928, u32, sub_278928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = (u32)sub_278990(t1);
    r5 = r1;
    r4 = t1;
    r0 = t2;
    r14 = 0;
    if (r1 != 0) {
        *G<u32>(r4 + 4) = 5;
        r1 = (r0 & 0xff) | 0x80;
        r0 = r4;
    } else {
        *G<u32>(r4 + 4) = 4;
        r1 = r0 & 0x7f;
        r0 = r4;
    }
    *G<u32>(r0 + 0x30) = ((*G<u32>(r0 + 0x30) & 0xf00fffff) & 0xfff00fff) | (r1 << 0xc);
    return r0;
}

// 0x278978: machine-generated draft
GFUNC(0x278978, u32, sub_278978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x30) = ((*G<u32>(r0 + 0x30) & 0xf00fffff) & 0xfff00fff) | (r1 << 0xc);
    return r0;
}

// 0x278990: machine-generated draft
GFUNC(0x278990, u32, sub_278990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x30) << 0xc) >> 0x18;
}

// 0x2789a0: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_27B970, sub_27BA44, sub_27BA64, sub_31FE98, sub_320024, sub_32FFD8, sub_3312BC
GFUNC(0x2789a0, u32, sub_2789A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t37{}, t42{};
    bool cnd_278a1c{}, cnd_278c04{}, cnd_278c14{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t2 = *G<u32>(0x4cd8c0);
    *G<u32>(fr + 8) = t2;
    t3 = *G<u32>(t2 - 0x30);
    *G<u32>((fr + 8) + t3) = *G<u32>(0x4cd8cc);
    t5 = (u32)sub_27BA44(0, 0, t3, 0, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_32FFD8(r2, 0, t1, 0);
    *G<u32>(r0 + 0xc) = t6;
    r8 = 0;
    r4 = r0;
    r5 = t1;
    r7 = r2;
    r9 = r1;
    r10 = r3;
    r6 = 0;
    r14 = 0;
    r0 = t6;
    r2 = 0;
    r1 = (t6 & 0x3fc00) >> 0xa;
    r3 = 0;
    if (((t6 & 0x3fc00) >> 0xa) != 0x11) goto L_278a98;
    cnd_278a1c = (s32)((r0 << 0x16) >> 0x16) < (s32)0xb4;
    r0 = (r0 << 0x16) >> 0x16;
    if (cnd_278a1c) goto L_278a98;
    if ((s32)r0 > (s32)0xc7) goto L_278a98;
    t7 = (u32)sub_27B970(r9, r7, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 8) = t7;
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_278a7c;
    t8 = *G<u32>(fr + 0xc);
    r0 = t8 & 0xfffffffe;
    if ((t8 & 0xfffffffe) == 0) goto L_278c28;
    t9 = *G<u32>(fr + 0xc);
    r0 = t9;
    if ((t9 & 1) != 0) goto L_278be8;
L_278a64:
    t11 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r8;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_278c28;
L_278a7c:
    t12 = (u32)sub_27BA44(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t13 = (u32)sub_32FFD8(r7, 0, r5, 0);
    *G<u32>(r4 + 0xc) = t13;
    r6 = 0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_278a98:
    t14 = *G<u32>(r4 + 0xc);
    r0 = t14 & 0x80000000;
    if (!((s32)(t14 & 0x80000000) < 0)) {
        *G<u32>(fr + 0x18) = r8;
        *G<u32>(fr + 0x1c) = r8;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0x14) = r8;
        t15 = (u32)sub_320024(fr + 0xc, r7, 2);
        *G<u32>(r4 + 0xc) = t15;
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 4) = r8;
    t16 = *G<u32>(r4 + 0xc);
    r0 = t16 & 0x80000000;
    if (!((s32)(t16 & 0x80000000) < 0)) {
        *G<u32>(fr + 0) = 1;
        t17 = (u32)sub_3312BC(fr + 0xc, fr + 4, r10, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
        t18 = xr.r1;
        *G<u32>(r4 + 0xc) = t17;
        t19 = *G<u32>(fr + 0xc);
        r0 = t19 & 0xfffffffe;
        r3 = 0;
        r2 = 0;
        r1 = t18;
        r14 = 0;
        if ((t19 & 0xfffffffe) != 0) {
            t20 = *G<u32>(fr + 0xc);
            if ((t20 & 1) != 0) { t21 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t20 & 1) != 0) { t23 = xr.s0; }
            t25 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t20 & 1) != 0) ? t23 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 0xc) = r8;
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t26 = *G<u32>(r4 + 0xc);
        r0 = t26 & 0x80000000;
        if (!((s32)(t26 & 0x80000000) < 0)) {
            t27 = *G<u32>(fr + 4);
            r0 = t27;
            if (r5 == t27) goto L_278c34;
        }
    }
    if (r9 == 0) { t28 = *G<u32>(r4 + 0xc); }
    if (r9 == 0) { t29 = (u32)sub_27BA64(((r9 == 0) ? t28 : r0)); }
    t31 = *G<u32>(r4 + 0xc);
    r0 = t31;
    r1 = (t31 & 0x3fc00) >> 0xa;
    if (((t31 & 0x3fc00) >> 0xa) == 0x11) {
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x104) {
            if ((s32)r2 < (s32)0x118) { *G<u8>(r4 + 8) = (((s32)r2 < (s32)0x118) ? 9 : r0); }
            r0 = (((s32)r2 < (s32)0x118) ? 9 : r0);
            if ((s32)r2 < (s32)0x118) goto L_278bc4;
        }
    }
    if (r1 == 0x11) {
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x82) {
            r0 = (((s32)r2 <= (s32)0xb3) ? 8 : r0);
            if ((s32)r2 <= (s32)0xb3) goto L_278bc0;
        }
    }
    if (r1 != 0x11) goto L_278bfc;
    r2 = (r0 << 0x16) >> 0x16;
    if ((s32)((r0 << 0x16) >> 0x16) < (s32)0x118) goto L_278bfc;
    r0 = (((s32)r2 < (s32)0x154) ? 0xe : r0);
    if ((s32)r2 >= (s32)0x154) goto L_278bfc;
L_278bc0:
    *G<u8>(r4 + 8) = r0;
L_278bc4:
    t32 = (u32)sub_27B970(r9, r7, r2, 0, f0, f1, 0, 0, f2, f3);
    t33 = *G<u32>(fr + 0xc);
    r1 = 0;
    r0 = t33 & 0xfffffffe;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t33 & 0xfffffffe) == 0) goto L_278c28;
    t34 = *G<u32>(fr + 0xc);
    r0 = t34;
    if ((t34 & 1) == 0) goto L_278a64;
L_278be8:
    t35 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t36 = xr.r1;
    t37 = xr.s0;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t37;
    goto L_278a64;
L_278bfc:
    if (r1 == 0x11) {
        cnd_278c04 = (s32)((r0 << 0x16) >> 0x16) < (s32)0xc8;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_278c04)) {
            cnd_278c14 = (s32)r0 <= (s32)0xdb;
            r0 = (((s32)r0 <= (s32)0xdb) ? 0xa : r0);
            if (cnd_278c14) goto L_278bc0;
        }
    }
    r0 = 5;
    goto L_278bc0;
L_278c28:
    return 0;
L_278c34:
    *G<u8>(r4 + 8) = r8;
    t38 = *G<u32>(fr + 0xc);
    r0 = t38 & 0xfffffffe;
    if ((t38 & 0xfffffffe) != 0) {
        t39 = *G<u32>(fr + 0xc);
        if ((t39 & 1) != 0) { t40 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t39 & 1) != 0) { t42 = xr.s0; }
        t44 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t39 & 1) != 0) ? t42 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = r8;
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x278c70: machine-generated draft
// not decompiled yet: sub_10079C, sub_2776FC, sub_27B964, sub_27BA44, sub_27BA64, sub_2A21B8, sub_2FF2E4, sub_316FE0, sub_330110, sub_33017C
GFUNC(0x278c70, u32, sub_278C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t33{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    r7 = r2;
    r9 = r0;
    r10 = r1;
    r6 = 0;
    if (r2 == 0) {
        t1 = (u32)sub_27B964();
        r0 = t1;
        r14 = 0;
        r7 = t1;
    }
    t2 = (u32)sub_316FE0(r10, r1, r2, r3);
    t6 = vcall(*G<u32>(r7), 0, (t2 << 1) + 2, 0x20);
    t10 = vcall(*G<u32>(r7), 0, (t2 << 1) + 2, 0x20);
    t11 = (u32)sub_2FF2E4(t6, r10, 0, 0);
    *G<u16>(t10) = 0;
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_10079C(t6, 0x278e9c, fr + 0, 0);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t12;
    r5 = t6;
    r8 = t10;
    if (t12 != 0) {
    L_278d0c:
        if (r5 == r4) {
            t13 = (u32)sub_2FF2E4(r8, r0, r2, r3);
            t14 = (u32)sub_316FE0(r8, 0, 0, 0);
            t15 = *G<u16>((r8 + (t14 << 1)) - 2);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0x3a) goto L_278e50;
        } else {
            t16 = (u32)sub_2A21B8(r8, 0x278e9c, r2, r3);
            t17 = (u32)sub_2A21B8(r8, r4, 0, 0);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = (u32)sub_2776FC(r9, r8);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) {
            t19 = (u32)sub_27BA44(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_33017C(r8);
            t21 = (u32)sub_27BA44(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_330110(r8);
            r0 = t22 & 0x80000000;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t22;
            if (((s32)(t22 & 0x80000000) < 0)) {
                if (r9 == 0) { t23 = (u32)sub_27BA64(((r9 == 0) ? r4 : r0)); }
                if (r9 == 0) { t24 = xr.r1; }
                r0 = (r4 & 0x3fc00) >> 0xa;
                r1 = ((r9 == 0) ? t24 : r1);
                if (((r4 & 0x3fc00) >> 0xa) == 0x11) {
                    r1 = (r4 << 0x16) >> 0x16;
                    if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x104) {
                        r6 = (((s32)r1 < (s32)0x118) ? 9 : r6);
                        if ((s32)r1 < (s32)0x118) goto L_278e6c;
                    }
                }
                if (r0 == 0x11) {
                    r1 = (r4 << 0x16) >> 0x16;
                    if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x82) {
                        r6 = (((s32)r1 <= (s32)0xb3) ? 8 : r6);
                        if ((s32)r1 <= (s32)0xb3) goto L_278e6c;
                    }
                }
                if (r0 == 0x11) {
                    r1 = (r4 << 0x16) >> 0x16;
                    if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x118) {
                        r6 = (((s32)r1 < (s32)0x154) ? 0xe : r6);
                        if ((s32)r1 < (s32)0x154) goto L_278e6c;
                    }
                }
                if (r0 == 0x11) {
                    r0 = (r4 << 0x16) >> 0x16;
                    if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0xc8) {
                        r6 = (((s32)r0 <= (s32)0xdb) ? 0xa : r6);
                        if ((s32)r0 <= (s32)0xdb) goto L_278e6c;
                    }
                }
                r6 = 5;
                goto L_278e6c;
            }
        }
    L_278e50:
        t25 = (u32)sub_10079C(0, 0x278e9c, fr + 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t25;
        r3 = 0;
        r14 = 0;
        r4 = t25;
        if (t25 != 0) goto L_278d0c;
    }
L_278e6c:
    t26 = *G<u32>(r7);
    t29 = vcallx(t26, 1, r5, *G<u32>(*G<u32>(t26) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t30 = *G<u32>(r7);
    t33 = vcallx(t30, 1, r8, *G<u32>(*G<u32>(t30) + 4), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return r6;
}

// 0x278ea0: machine-generated draft
// not decompiled yet: sub_279CCC, sub_279F50, sub_2FF2E4
GFUNC(0x278ea0, u32, sub_278EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t2 = (u32)sub_279F50(r0, 0, r2, *G<u32>(fr + 0x18));
    t3 = (u32)sub_2FF2E4(r0 + (t2 << 1), 0x4b55d0, 0, 0);
    t4 = (u32)sub_279CCC(r3, r0 + ((t2 + 1) << 1));
    return t4 + (t2 + 1);
}

// 0x278ee8: machine-generated draft
GFUNC(0x278ee8, u32, sub_278EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_278f34{};
    if ((s32)r2 <= (s32)0) goto L_278f10;
    *G<u32>(r0) = 0;
    r3 = 0;
    r12 = 0xffffffd0;
    goto L_278f34;
L_278f04:
    r4 = r3 - 0x30;
    if ((r3 - 0x30) < 0xa) goto L_278f1c;
L_278f10:
    return 0;
L_278f1c:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = r3 + (r12 + ((t1 + (t1 << 2)) << 1));
    r4 = r12 + ((t1 + (t1 << 2)) << 1);
    r1 = r1 + 1;
    r3 = r3 + (r12 + ((t1 + (t1 << 2)) << 1));
L_278f34:
    cnd_278f34 = ((s32)(r2 - 1) < 0);
    r2 = r2 - 1;
    if (!(cnd_278f34)) {
        t2 = (u32)(s32)*G<s8>(r1);
        r3 = t2;
        if (t2 != 0) goto L_278f04;
    }
    return 1;
}

// 0x278f54: machine-generated draft
// not decompiled yet: sub_279038, sub_2790A0, sub_279138, sub_31041C
GFUNC(0x278f54, u32, sub_278F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    u64 t7{};
    const Frame fr(60, 12);   // 48 bytes of locals, 3 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    t4 = (u32)sub_279038(r1, r2, r3, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = r0;
    r8 = r1;
    r7 = t1;
    r4 = t2;
    r5 = t3;
    r9 = r2;
    r10 = r3;
    r14 = 0;
    r0 = t4;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_31041C(r8, r9, r10, r3);
        t6 = ((r4 + (((r7 << 4) - r7) << 2)) << 4) - (r4 + (((r7 << 4) - r7) << 2));
        t7 = (((u64)(u32)((s32)(r5 + (t6 << 2)) >> 0x1f) << 32) | (r5 + (t6 << 2))) + (u64)((s64)(s32)t5 * (s32)0x15180);
        t8 = (u32)sub_279138(fr + 0);
        t9 = *G<u32>(fr + 0);
        t10 = *G<u32>(fr + 4);
        t11 = (u32)(t7 >> 32);
        t12 = t10;
        t13 = (((u32)t7 >= t9) ? 0 : 1);
        r2 = 0;
        r1 = (u32)t7 - t9;
        r0 = fr + 0;
        r3 = 0;
        r14 = 0;
        r4 = (u32)t7;
        r5 = (u32)(t7 >> 32);
        if (!(((s64)(s32)t11 - (s32)t12 - t13) >= 0)) {
            t14 = (u32)sub_279138(r0);
            t15 = *G<u32>(fr + 0);
            t16 = *G<u32>(fr + 4);
            *G<u32>(r6) = t15;
            *G<u32>(r6 + 4) = t16;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = (u32)sub_2790A0(r0);
            t18 = *G<u32>(fr + 0);
            t20 = *G<u32>(fr + 4);
            t21 = r5;
            t22 = ((t18 >= r4) ? 0 : 1);
            if ((((s64)(s32)t20 - (s32)t21 - t22) >= 0)) { *G<u32>(r6) = r4; }
            if ((((s64)(s32)t20 - (s32)t21 - t22) >= 0)) { *G<u32>(r6 + 4) = r5; }
            r0 = (t20 - t21) - t22;
            r1 = t18 - r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!(((s64)(s32)t20 - (s32)t21 - t22) >= 0)) {
                t23 = (u32)sub_2790A0(fr + 0);
                t24 = *G<u32>(fr + 0);
                t25 = *G<u32>(fr + 4);
                *G<u32>(r6) = t24;
                *G<u32>(r6 + 4) = t25;
                r0 = t24;
                r1 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x279038: machine-generated draft
// not decompiled yet: sub_3361E4
GFUNC(0x279038, u32, sub_279038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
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
    t3 = *G<u32>(fr + 0x20);
    t4 = (u32)sub_3361E4(r0, r1, r2);
    r4 = r3;
    r5 = t1;
    r6 = t2;
    r7 = t3;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t4 != 0) {
        if ((s32)r4 >= (s32)0) {
            if ((s32)r4 < (s32)0x18) {
                if ((s32)r5 >= (s32)0) {
                    if ((s32)r5 < (s32)0x3c) {
                        if ((s32)r6 >= (s32)0) {
                            if ((s32)r6 < (s32)0x3c) {
                                if ((s32)r7 >= (s32)0) {
                                    r0 = (((s32)r7 < (s32)0x3e8) ? 1 : r0);
                                    if ((s32)r7 < (s32)0x3e8) goto L_27909c;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    r0 = 0;
L_27909c:
    return r0;
}

// 0x2790a0: machine-generated draft
// not decompiled yet: sub_279038, sub_31041C
GFUNC(0x2790a0, u32, sub_2790A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    u64 t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x59e9b1);
    r4 = r0;
    r5 = 0x59e9b0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0x3b;
        *G<u32>(fr + 4) = 0x3b;
        *G<u32>(fr + 8) = 0;
        t2 = (u32)sub_279038(0x866, 0xc, 0x1f, 0x17, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t3 = (u32)sub_31041C(0x866, 0xc, 0x1f, 0);
        t4 = (u64)(s64)(s32)t3 * (s64)(s32)0x15180;
        *G<u32>(r5 + 0x14) = ((u32)(t4 >> 32) + 0) + (((0x1517f + (u32)t4) < 0x1517f) ? 1 : 0);
        *G<u32>(r5 + 0x10) = 0x1517f + (u32)t4;
        *G<u8>(r5 + 1) = 1;
        r0 = ((u32)(t4 >> 32) + 0) + (((0x1517f + (u32)t4) < 0x1517f) ? 1 : 0);
        r6 = 0x866;
        r1 = (u32)(t4 >> 32);
        r3 = 1;
        r2 = 0x1517f + (u32)t4;
        r12 = r5 + 0x10;
        r14 = 0;
    }
    t5 = *G<u32>(r5 + 0x10);
    t6 = *G<u32>(r5 + 0x14);
    *G<u32>(r4) = t5;
    *G<u32>(r4 + 4) = t6;
    return t5;
}

// 0x279138: machine-generated draft
// not decompiled yet: sub_279038, sub_31041C
GFUNC(0x279138, u32, sub_279138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    u64 t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x59e9b0);
    r4 = r0;
    r5 = 0x59e9b0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t2 = (u32)sub_279038(0x76c, 1, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t3 = (u32)sub_31041C(0x76c, 1, 1, 0);
        t4 = (u64)(s64)(s32)t3 * (s64)(s32)0x15180;
        *G<u32>(r5 + 0xc) = (u32)(t4 >> 32);
        *G<u32>(r5 + 8) = (u32)t4;
        *G<u8>(r5) = 1;
        r0 = (u32)(t4 >> 32);
        r6 = 0x76c;
        r3 = r5 + 8;
        r2 = 1;
        r1 = (u32)t4;
        r14 = 0;
    }
    t5 = *G<u32>(r5 + 8);
    t6 = *G<u32>(r5 + 0xc);
    *G<u32>(r4) = t5;
    *G<u32>(r4 + 4) = t6;
    return t5;
}

// 0x2791c4: machine-generated draft
// not decompiled yet: sub_279210, sub_3DC31C
GFUNC(0x2791c4, u32, sub_2791C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_279210(fr + 0x10);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = t3;
    t4 = (u32)sub_3DC31C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t4;
}

// 0x279210: machine-generated draft
// not decompiled yet: sub_278F54, sub_2A89E4, sub_320134
GFUNC(0x279210, u32, sub_279210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_320134(fr + 0x30);
    t2 = *G<u32>(fr + 0x30);
    t3 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x10) = t2;
    *G<u32>(fr + 0x14) = t3;
    t4 = (u32)sub_2A89E4(fr + 0x20, fr + 0x10);
    t5 = (u32)(s32)*G<s8>(fr + 0x29);
    t6 = (u32)(s32)*G<s8>(fr + 0x28);
    t7 = (u32)(s32)*G<s8>(fr + 0x27);
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t5;
    t8 = (u32)(s32)*G<s8>(fr + 0x25);
    t9 = (u32)(s32)*G<s8>(fr + 0x24);
    t11 = (u32)sub_278F54(fr + 0x18, *G<u32>(fr + 0x20), t9, t8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t12 = *G<u32>(fr + 0x18);
    t13 = *G<u32>(fr + 0x1c);
    *G<u32>(r0) = t12;
    *G<u32>(r0 + 4) = t13;
    return t12;
}

// 0x279274: machine-generated draft
GFUNC(0x279274, u32, sub_279274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u16>(r1);
    *G<u32>(r0 + 0xc) = ((t1 & 0xfffff8ff) & 0xffffff01) | (0xfffe07ff & (t2 << 1));
    t4 = (0x3f800 & ((u32)*G<u16>(r1 + 2) << 0xb)) | ((((t1 & 0xfffff8ff) & 0xffffff01) | (0xfffe07ff & (t2 << 1))) & 0xfffc07ff);
    *G<u32>(r0 + 0xc) = t4;
    return r0;
}

// 0x2792b0: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x2792b0, u32, sub_2792B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x52);
    *G<u32>(r0) = 0x4d1514;
    r4 = r0;
    r1 = 0x4d1514;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x54);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_27B964();
            t4 = *G<u32>(t3);
            t5 = *G<u32>(r4 + 0x54);
            t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
            r0 = t8;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t9 = *G<u32>(r4 + 0x58);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_27B964();
            t11 = *G<u32>(t10);
            t12 = *G<u32>(r4 + 0x58);
            t15 = vcall(t11, 1, t12, *G<u32>(*G<u32>(t11) + 4), r3);
            r0 = t15;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    *G<u8>(r4 + 0xc) = 0;
    t16 = (u32)sub_27B964();
    t17 = *G<u32>(t16);
    t18 = *G<u32>(r4 + 0x18);
    t21 = vcall(t17, 1, t18, *G<u32>(*G<u32>(t17) + 4), r3);
    *G<u8>(r4 + 0xc) = 0;
    return r4;
}

// 0x279344: machine-generated draft
// not decompiled yet: sub_27B964, sub_37F3D0, sub_37F4C0
GFUNC(0x279344, u32, sub_279344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{}, t7{};
    *G<u32>(r0 + 4) = r0 + 8;
    *G<u32>(r0) = 0x4d1514;
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x24) = 0xa0;
    *G<u32>(r0 + 0x28) = 0x78;
    *G<u32>(r0 + 0x2c) = 0x400;
    *G<u32>(r0 + 0x30) = 0x300;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0x140;
    *G<u32>(r0 + 0x40) = 0xf0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 2;
    *G<u32>(r0 + 0x4c) = 2;
    *G<u8>(r0 + 0x50) = 1;
    *G<u8>(r0 + 0x51) = 1;
    *G<u8>(r0 + 0x52) = 1;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u8>(r0 + 0x64) = 9;
    *G<u32>(r0 + 0x68) = 0;
    t1 = (u32)sub_37F4C0();
    t2 = (u32)sub_27B964();
    t6 = vcall(*G<u32>(t2), 0, t1, 0x20);
    *G<u32>(r0 + 0x18) = t6;
    t7 = (u32)sub_37F3D0(r0 + 8, t6, t1);
    return r0;
}

// 0x27941c: machine-generated draft
// not decompiled yet: sub_27B964
EXTRA_RESULTS(0x27941c, 48)
GFUNC(0x27941c, u32, sub_27941C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t15{}, t16{};
    t1 = *G<u8>(r0 + 0x52);
    *G<u32>(r0) = 0x4d132c;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x54); }
    r4 = r0;
    r1 = 0x4d132c;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_27B964();
        t4 = *G<u32>(t3);
        t5 = *G<u32>(r4 + 0x54);
        t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
        r0 = t8;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(r4 + 0xc) = 0;
    t9 = (u32)sub_27B964();
    t10 = *G<u32>(t9);
    t11 = *G<u32>(r4 + 0x18);
    t14 = vcall(t10, 1, t11, *G<u32>(*G<u32>(t10) + 4), r3);
    t16 = xr.s3;
    t15 = xr.s2;
    *G<u8>(r4 + 0xc) = 0;
    return (xr.s2 = t15, xr.s3 = t16, r4);
}

// 0x279488: machine-generated draft
// not decompiled yet: sub_2774C8, sub_277E30, sub_278030, sub_278054, sub_278990, sub_279138, sub_279210, sub_27A0DC, sub_27A11C, sub_27A138, sub_27A154, sub_27A16C, sub_27A640, sub_27B7D8, sub_316E64, sub_3216CC, sub_3D72C0, sub_3D9288, sub_41161C, sub_41166C, sub_41BE30, sub_41CAD4, sub_41CB70, sub_41CB8C, sub_41CB98, sub_41CBA8, sub_41CBB8, sub_41CBFC, sub_41CCDC
GFUNC(0x279488, u32, sub_279488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t64{}, t65{}, t7{}, t8{}, t9{};
    bool cnd_2795d0{}, cnd_2796b0{}, cnd_2797a4{};
    const Frame fr(176);   // 176 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_277E30(r1, fr + 0);
    r6 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_27B7D8(r6 + 0x14, fr + 0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_279138(fr + 8);
        t4 = *G<u32>(fr + 8);
        t5 = *G<u32>(fr + 0xc);
        *G<u32>(r6 + 0x14) = t4;
        *G<u32>(r6 + 0x18) = t5;
        r0 = t3;
        r1 = t4;
        r2 = t5;
        r3 = fr + 8;
        r14 = 0;
    }
    t6 = (u32)sub_279210(fr + 0);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    *G<u32>(r6 + 0x1c) = t7;
    *G<u32>(r6 + 0x20) = t8;
    t9 = (u32)sub_2774C8(r7);
    r4 = r6;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_2774C8(r7);
        t11 = (u32)sub_3216CC(fr + 0, t10, 0x40, 0);
        t13 = (u32)sub_278030(fr + 0x40);
        t14 = (u32)sub_278054(fr + 0x90);
        t15 = *G<u32>(fr + 8);
        t17 = (u32)sub_3D9288(fr + 0x90, 0, t15, *G<u32>(fr + 0xc));
        t18 = *G<u32>(fr + 0x90);
        t19 = *G<u32>(fr + 0x94);
        *G<u32>(fr + 0x5c) = t18;
        *G<u32>(fr + 0x60) = t19;
        *G<u32>(fr + 0x64) = *G<u32>(fr + 0x10);
        t22 = (u32)sub_27A16C(fr + 0x40, *G<u16>(fr + 0x14) & 0xff);
        t23 = (u32)sub_41BE30(fr + 0);
        t24 = (u32)sub_27A154(fr + 0x40, t23);
        t25 = (u32)sub_278990(fr + 0);
        t26 = (u32)sub_27A138(fr + 0x40, t25);
        t28 = (u32)sub_27A11C(fr + 0x40, *G<u32>(fr + 4) & 0xff);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r5 = 1;
        r8 = fr + 0;
    L_2795b0:
        t29 = *G<u16>(fr + 0x16);
        r0 = t29;
        r1 = r4 & 0xff;
        if ((t29 & lslr(r5, (r4 & 0xff))) != 0) {
            t30 = *G<u32>((r8 + (r1 << 2)) + 0x18);
            t31 = (u32)sub_27A0DC(fr + 0x40, r1, t30);
            r0 = t31;
            r2 = t30;
            r3 = 0;
            r14 = 0;
        }
        cnd_2795d0 = (s32)(r4 + 1) < (s32)4;
        r4 = r4 + 1;
        if (cnd_2795d0) goto L_2795b0;
        t32 = (u32)sub_27A640(fr + 0x40, 1);
        t33 = (u32)sub_41CBB8(fr + 0x40);
        r1 = 0;
        r0 = t33;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t33 != 0) {
            t34 = *G<u32>(fr + 0x5c);
            t35 = *G<u32>(fr + 0x60);
            *G<u32>(r6 + 0x1c) = t34;
            *G<u32>(r6 + 0x20) = t35;
            *G<u32>(r6 + 0x24) = *G<u32>(fr + 0x64);
            t37 = (u32)sub_41CB98(fr + 0x40);
            t38 = (u32)sub_27A16C(r6, t37);
            t39 = (u32)sub_41CB8C(fr + 0x40);
            t40 = (u32)sub_27A154(r6, t39);
            t41 = (u32)sub_41CBFC(fr + 0x40);
            t42 = (u32)sub_27A138(r6, t41);
            t43 = (u32)sub_41CBA8(fr + 0x40);
            t44 = (u32)sub_27A11C(r6, t43);
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r0 = t44;
            r14 = 0;
            r4 = 0;
        L_279678:
            t45 = (u32)sub_41CB70(fr + 0x40, r4 & 0xff);
            r5 = r4 & 0xff;
            r1 = r4 & 0xff;
            r0 = t45;
            r2 = 0;
            r14 = 0;
            if (t45 != 0) {
                t46 = (u32)sub_41CCDC(fr + 0x40, r5);
                t47 = (u32)sub_27A0DC(r6, r5, t46);
                r1 = r5;
                r0 = t47;
                r14 = 0;
                r2 = t46;
                r3 = 0;
            }
            cnd_2796b0 = (s32)(r4 + 1) < (s32)4;
            r4 = r4 + 1;
            if (cnd_2796b0) goto L_279678;
        }
        t48 = *G<u32>(fr + 0x10);
        r0 = t48;
        if (t48 == 0x204) {
            t49 = (u32)sub_41166C(r7);
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t49 != 0) {
                t50 = (u32)sub_41161C(r7);
                r0 = t50;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t50 >= 8) {
                    t51 = (u32)sub_41166C(r7);
                    t52 = (u32)sub_316E64(fr + 0x90, t51);
                    t53 = *G<u16>(fr + 0x90);
                    r0 = t53;
                    r1 = t51;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t53 == 1) {
                        t54 = (u32)sub_41161C(r7);
                        r0 = t54;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t54 == 0x50) {
                            t55 = (u32)sub_41166C(r7);
                            t56 = (u32)sub_3216CC(fr + 0x40, t55, 0x50, 0);
                            t57 = xr.r1;
                            r0 = t56;
                            r1 = t57;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = 0;
                        L_279740:
                            t58 = (u32)sub_3D72C0(fr + 0x40, r4);
                            t59 = (u32)sub_41CAD4(t58);
                            r1 = 0;
                            r0 = t59;
                            r5 = (r6 + ((r4 + (r4 << 3)) << 1)) + 0x50;
                            r14 = 0;
                            r2 = 0;
                            if (t59 != 0) {
                                t60 = (u32)sub_3D72C0(fr + 0x40, r4);
                                *G<u32>(r5) = *G<u32>(t60);
                                *G<u32>(r5 + 4) = *G<u32>(t60 + 4);
                                *G<u32>(r5 + 8) = *G<u32>(t60 + 8);
                                t64 = *G<u32>(t60 + 0xc);
                                *G<u32>(r5 + 0xc) = t64;
                                t65 = *G<u16>(t60 + 0x10);
                                *G<u16>(r5 + 0x10) = t65;
                                r1 = t64;
                                r0 = t65;
                                r14 = 0;
                            }
                            cnd_2797a4 = (s32)(r4 + 1) < (s32)4;
                            r4 = r4 + 1;
                            if (cnd_2797a4) goto L_279740;
                        }
                    }
                }
            }
        }
    }
    return r0;
}

// 0x2797b8: machine-generated draft
// not decompiled yet: sub_27B964, sub_37F3D0, sub_37F4C0
GFUNC(0x2797b8, u32, sub_2797B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{}, t7{};
    *G<u32>(r0 + 4) = r0 + 8;
    *G<u32>(r0) = 0x4d132c;
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x24) = 0xa0;
    *G<u32>(r0 + 0x28) = 0x78;
    *G<u32>(r0 + 0x2c) = 0x400;
    *G<u32>(r0 + 0x30) = 0x300;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0x140;
    *G<u32>(r0 + 0x40) = 0xf0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 2;
    *G<u32>(r0 + 0x4c) = 2;
    *G<u8>(r0 + 0x50) = 1;
    *G<u8>(r0 + 0x51) = 1;
    *G<u8>(r0 + 0x52) = 1;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u8>(r0 + 0x60) = 9;
    *G<u32>(r0 + 0x64) = 0;
    t1 = (u32)sub_37F4C0();
    t2 = (u32)sub_27B964();
    t6 = vcall(*G<u32>(t2), 0, t1, 0x20);
    *G<u32>(r0 + 0x18) = t6;
    t7 = (u32)sub_37F3D0(r0 + 8, t6, t1);
    return r0;
}

// 0x27988c: machine-generated draft
GFUNC(0x27988c, u32, sub_27988C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((s32)r1 <= (s32)0x270e) { *G<u16>(r0 + 2) = r1; }
    return (((s32)r1 <= (s32)0x270e) ? 1 : (((s32)r1 > (s32)0x270e) ? 0 : r0));
}

// 0x2798a8: machine-generated draft
// not decompiled yet: sub_279F50, sub_2A5C4C, sub_2FF2E4
GFUNC(0x2798a8, u32, sub_2798A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = (u32)sub_279F50(r0, 0, r2, t1);
    t3 = (u32)sub_2FF2E4(r0 + (t2 << 1), 0x4b55d0, 0, 0);
    t4 = *G<u16>(r3);
    *G<u32>(fr + 0) = *G<u32>(((t1 == 0) ? 0x5aeb68 : 0x5aeb70));
    t6 = (u32)sub_2A5C4C(r0 + ((t2 + 1) << 1), r1 - (t2 + 1), 0x4b55c0, t4 + 0x64, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t6 + (t2 + 1);
}

// 0x27991c: machine-generated draft
GFUNC(0x27991c, u32, sub_27991C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((s32)r1 < (s32)0x384) { *G<u16>(r0) = r1; }
    return (((s32)r1 < (s32)0x384) ? 1 : (((s32)r1 >= (s32)0x384) ? 0 : r0));
}

// 0x279930: machine-generated draft
GFUNC(0x279930, u32, sub_279930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x27993c: machine-generated draft
// not decompiled yet: sub_279A80, sub_279B94, sub_279CCC, sub_279F50, sub_2FF2E4
GFUNC(0x27993c, u32, sub_27993C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t2 = (u32)sub_279F50(r0, 0, r2, *G<u32>(fr + 0x20));
    t3 = (u32)sub_2FF2E4(r0 + (t2 << 1), 0x4b55d0, 0, 0);
    t4 = (u32)sub_279CCC(r3, r0 + ((t2 + 1) << 1));
    t5 = (u32)sub_2FF2E4(r0 + (((t2 + 1) + t4) << 1), 0x2799d8, 0, 0);
    t6 = (u32)sub_279A80(r3, r0 + ((((t2 + 1) + t4) + 1) << 1));
    *G<u16>((r0 + ((((t2 + 1) + t4) + 1) << 1)) + (t6 << 1)) = 0x2e;
    t7 = (r0 + ((((t2 + 1) + t4) + 1) << 1)) + ((t6 + 1) << 1);
    t8 = (u32)sub_279B94(r3, t7);
    return (t8 + (t6 + 1)) + (((t2 + 1) + t4) + 1);
}

// 0x279a80: machine-generated draft
GFUNC(0x279a80, u32, sub_279A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_279a9c{};
    r12 = r0 + 4;
    r3 = 8;
    r0 = 0;
L_279a90:
    t1 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t1;
    if (t1 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_279a9c = (s32)(r0 + 1) < (s32)r3;
        r4 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_279a9c) goto L_279a90;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    return r0;
}

// 0x279ad4: machine-generated draft
// not decompiled yet: sub_316FE0
GFUNC(0x279ad4, u32, sub_279AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_279ad4{}, cnd_279b2c{};
    t1 = (u32)sub_316FE0(r2, r1, r2, r3);
    cnd_279ad4 = (s32)r1 <= (s32)0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)r1 <= (s32)0) ? 0 : t1);
    r2 = 0;
    r1 = 0;
    if (!(cnd_279ad4)) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_279b08:
            t2 = *G<u16>(r5 + (r1 << 1));
            *G<u8>(r4 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_279b90;
            cnd_279b2c = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_279b2c) goto L_279b08;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_279b40:
        t3 = *G<u16>(r5 + (r0 << 1));
        *G<u8>(r4 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = r5 + (r0 << 1);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r3 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = *G<u16>(r2 + 2);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r4 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r4 + r0;
            r0 = t5;
            if (t6 != 0) goto L_279b40;
        }
    }
L_279b90:
    return r0;
}

// 0x279b94: machine-generated draft
GFUNC(0x279b94, u32, sub_279B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_279bb0{};
    r3 = r0;
    r12 = 4;
    r0 = 0;
L_279ba4:
    t1 = (u32)(s32)*G<s8>(r3 + r0);
    r2 = t1;
    if (t1 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_279bb0 = (s32)(r0 + 1) < (s32)r12;
        r4 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_279bb0) goto L_279ba4;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    return r0;
}

// 0x279be8: machine-generated draft
GFUNC(0x279be8, u32, sub_279BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x15);
    t2 = *G<u32>((0x608350 + (t1 << 3)) + 4);
    t3 = *G<u32>(0x608350 + (t1 << 3));
    r4 = r0;
    r5 = r1;
    r0 = r0 + (u32)((s32)t2 >> 1);
    r1 = t3;
    if ((t2 & 1) != 0) {
        t4 = *G<u32>(r0);
        t5 = *G<u32>(t4 + r1);
        r2 = t4;
        r1 = t5;
    }
    t6 = fcallx(r1, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x15) = r5;
    t7 = *G<u32>((0x608330 + (r5 << 3)) + 4);
    t8 = *G<u32>(0x608330 + (r5 << 3));
    r0 = r4 + (u32)((s32)t7 >> 1);
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t7 & 1) != 0) {
        t9 = *G<u32>(r0);
        t10 = *G<u32>(t9 + r1);
        r2 = t9;
        r1 = t10;
    }
    return fcall(r1, r0, 0, r2, r3);
}

// 0x279c5c: machine-generated draft
GFUNC(0x279c5c, u32, sub_279C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{};
    bool cnd_279c74{};
    r3 = r0;
    r12 = 1;
    r1 = lslr(1, r1) & 0xff;
    r0 = r2 + 1;
L_279c74:
    if ((s32)r0 >= (s32)0) { t1 = *G<u32>(r3 + 8); }
    cnd_279c74 = (((s32)r0 >= (s32)0) ? ((s32)(((s32)r0 >= (s32)0) ? t1 : r2) <= (s32)r0) : ((s32)r0 <= (s32)0));
    r2 = (((s32)r0 >= (s32)0) ? t1 : r2);
    if (!(cnd_279c74)) {
        t3 = *G<u32>((*G<u32>(r3 + 4) + ((r0 + (r0 << 3)) << 2)) + 0x1c);
        r2 = t3 & 7;
        r4 = r0 + (r0 << 3);
        r0 = (((r1 & lslr(r12, (t3 & 7))) == 0) ? (r0 + 1) : r0);
        if ((r1 & lslr(r12, (t3 & 7))) == 0) goto L_279c74;
        return r0;
    }
    return 0xffffffff;
}

// 0x279cb8: machine-generated draft
GFUNC(0x279cb8, u32, sub_279CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_279ce8{};
    r3 = 8;
    r12 = r2 + 0xc;
    r2 = r1;
    r1 = r0;
    r0 = 0;
L_279cdc:
    t1 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t1;
    if (t1 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_279ce8 = (s32)(r0 + 1) < (s32)r3;
        r4 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_279ce8) goto L_279cdc;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    return r0;
}

// 0x279ccc: machine-generated draft
GFUNC(0x279ccc, u32, sub_279CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_279ce8{};
    r12 = r0 + 0xc;
    r3 = 8;
    r0 = 0;
L_279cdc:
    t1 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t1;
    if (t1 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_279ce8 = (s32)(r0 + 1) < (s32)r3;
        r4 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_279ce8) goto L_279cdc;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    return r0;
}

// 0x279d20: machine-generated draft
// not decompiled yet: sub_277C90
GFUNC(0x279d20, u32, sub_279D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t13{}, t14{}, t15{}, t16{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 4);
        r0 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_277C90(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x10) = r6;
            *G<u8>(r4 + 4) = r6;
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = *G<u32>(r4 + 0x14);
        if (t5 != 0) { t6 = *G<u32>(r4); }
        r1 = t5;
        r0 = ((t5 != 0) ? t6 : r0);
        if (t5 != 0) {
            t7 = *G<u32>(r0);
            t10 = vcall(t7, 1, r1, *G<u32>(*G<u32>(t7) + 4), r3);
            t16 = xr.s3;
            t15 = xr.s2;
            t14 = xr.s1;
            t13 = xr.s0;
            *G<u32>(r4 + 0x14) = r6;
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t13;
            f1 = t14;
            f2 = t15;
            f3 = t16;
        }
        *G<u32>(r4 + 0x20) = r6;
        *G<u32>(r4) = r6;
    }
    t12 = (u32)sub_277C90(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x10) = r6;
    return r4;
}

// 0x279d98: machine-generated draft
GFUNC(0x279d98, u32, sub_279D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        t3 = *G<u32>(r0 + 0x24);
        r1 = t2;
        r2 = t3;
        if ((s32)t3 <= (s32)t2) {
            t4 = *G<u32>(r0 + 0x1c);
            t5 = *G<u32>(r0 + 0x18);
            r1 = t4;
            r2 = t5;
            if ((s32)t4 < (s32)t5) {
                t6 = *G<u32>(r0 + 0x14);
                if ((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) != 0) { t7 = *G<u8>((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) + 0x21c); }
                t8 = (((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) != 0) ? t7 : (t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)));
                t9 = ((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) != 0) && (t8 != 0);
                t10 = ((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) != 0) && (t8 != 0);
                r0 = ((t9 != 0) ? 1 : t8);
                r2 = r1 + (r1 << 2);
                r1 = (r1 + (r1 << 2)) + (r1 << 6);
                if (t10 != 0) goto L_279de8;
            }
        }
    }
    r0 = 0;
L_279de8:
    return r0;
}

// 0x279dec: machine-generated draft
// not decompiled yet: sub_276E08
GFUNC(0x279dec, u32, sub_279DEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_276E08(r0 + 4, 8, r1);
}

// 0x279dfc: machine-generated draft
GFUNC(0x279dfc, u32, sub_279DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        t3 = *G<u32>(r0 + 0x24);
        r1 = t2;
        r2 = t3;
        if ((s32)t3 <= (s32)t2) {
            t4 = *G<u32>(r0 + 0x1c);
            t5 = *G<u32>(r0 + 0x18);
            r1 = t4;
            r2 = t5;
            if ((s32)t4 < (s32)t5) {
                return *G<u32>(r0 + 0x14) + (((r1 + (r1 << 2)) + (r1 << 6)) << 3);
            }
        }
    }
    return 0;
}

// 0x279e44: machine-generated draft
GFUNC(0x279e44, u32, sub_279E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_279e70{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        t3 = *G<u32>(r0 + 0x24);
        r1 = t2;
        r2 = t3;
        if ((s32)t3 <= (s32)t2) {
            t4 = *G<u32>(r0 + 0x1c);
            t5 = *G<u32>(r0 + 0x18);
            r1 = t4;
            r2 = t5;
            if ((s32)t4 < (s32)t5) {
                t6 = *G<u32>(r0 + 0x14);
                cnd_279e70 = (t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) == 0;
                r0 = t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3);
                r2 = r1 + (r1 << 2);
                r1 = (r1 + (r1 << 2)) + (r1 << 6);
                if (!(cnd_279e70)) {
                    t7 = *G<u8>(r0 + 0x21c);
                    r0 = ((t7 == 0) ? 1 : t7);
                    if (t7 == 0) goto L_279e98;
                }
            }
        }
    }
    r0 = 0;
L_279e98:
    return r0;
}

// 0x279e9c: machine-generated draft
// not decompiled yet: sub_277C90, sub_27BA64, sub_3300C0
GFUNC(0x279e9c, u32, sub_279E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x24);
        t3 = *G<u32>(r4 + 0x20);
        r0 = t2;
        r1 = t3;
        if ((s32)t3 > (s32)t2) {
            t4 = *G<u32>(r4 + 0x18);
            t5 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t5 + 1;
            *G<u32>(r4 + 0x24) = r0 + 1;
            r1 = t4;
            r3 = r0 + 1;
            r2 = t5;
            r0 = t5 + 1;
            if ((s32)t4 <= (s32)(t5 + 1)) {
                *G<u32>(r4 + 0x1c) = 0;
                t6 = *G<u32>(r4 + 0x10);
                t8 = (u32)sub_3300C0(fr + 0, t6, *G<u32>(r4 + 0x14), 0x40);
                if ((s32)(t8 & 0x80000000) >= (s32)0) { t9 = *G<u32>(fr + 0); }
                if ((s32)(t8 & 0x80000000) >= (s32)0) { *G<u32>(r4 + 0x18) = (((s32)(t8 & 0x80000000) >= (s32)0) ? t9 : (t8 & 0x80000000)); }
                r6 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = (((s32)(t8 & 0x80000000) >= (s32)0) ? t9 : (t8 & 0x80000000));
                r14 = 0;
                r5 = t8;
                if ((s32)(t8 & 0x80000000) < (s32)0) {
                    t11 = (u32)sub_277C90(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    *G<u32>(r4 + 0x10) = r6;
                    t12 = *G<u8>(r4 + 8);
                    *G<u8>(r4 + 4) = r6;
                    if (t12 == 0) { t13 = (u32)sub_27BA64(((t12 == 0) ? r5 : t12)); }
                    if (t12 == 0) { t14 = xr.r1; }
                    r0 = ((t12 == 0) ? t13 : ((t12 == 0) ? r5 : t12));
                    r1 = t14;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_279f48;
                }
            }
            t15 = *G<u32>(r4 + 0x18);
            t16 = *G<u32>(r4 + 0x1c);
            r0 = (((s32)t16 < (s32)t15) ? 1 : t15);
            r1 = t16;
            if ((s32)t16 < (s32)t15) goto L_279f4c;
        }
    }
L_279f48:
    r0 = 0;
L_279f4c:
    return r0;
}
