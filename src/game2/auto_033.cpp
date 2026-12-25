// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x214294: machine-generated draft
// not decompiled yet: sub_1D70B0, sub_309A20
GFUNC(0x214294, u32, sub_214294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_21434c{}, cnd_214358{};
    t1 = *G<u8>(r0 + 0x121);
    r4 = r0;
    r8 = r1;
    r7 = r2;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 != 0) goto L_214348;
    r5 = 0;
    r10 = 0;
    r9 = 1;
L_2142c0:
    t3 = *G<u32>(*G<u32>(r4 + 8));
    if (t3 > r5) { *G<u32>(r4 + 0x10) = r5; }
    if (t3 > r5) { *G<u8>(r4 + 0x18) = r9; }
    t4 = (u32)sub_309A20(r4 + 4, ((t3 <= r5) ? 0xffffffff : r5));
    *G<u32>(r4 + 0x14) = t4;
    t7 = *G<u8>(*G<u32>(r4) + r5);
    r0 = t4;
    r1 = t4;
    r6 = r4 + 4;
    r2 = t7;
    r14 = 0;
    if (t7 != 0) goto L_214358;
    t8 = *G<u8>(r4 + 0x120);
    if ((s32)t8 > (s32)0) { t9 = *G<u8>(r1 + 1); }
    r2 = t8;
    r0 = 0;
    r1 = (((s32)t8 > (s32)0) ? t9 : r1);
    if ((s32)t8 <= (s32)0) goto L_214358;
L_214314:
    t10 = *G<u8>((r4 + (r0 << 3)) + 0x26);
    r3 = t10;
    if (t10 != r1) goto L_21434c;
    *G<u8>(r4 + 0x120) = r10;
    t11 = (u32)sub_1D70B0(r8, (r4 + (r0 << 3)) + 0x20);
    *G<u8>(r7) = *G<u8>((r4 + (r0 << 3)) + 0x26);
    *G<u8>(r4 + 0x121) = r9;
    r5 = r4 + (r0 << 3);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 1;
L_214348:
    return r0;
L_21434c:
    cnd_21434c = (s32)r2 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_21434c) goto L_214314;
L_214358:
    cnd_214358 = (s32)(r5 + 1) < (s32)7;
    r5 = r5 + 1;
    if (cnd_214358) goto L_2142c0;
    *G<u8>(r4 + 0x120) = r10;
    return 0;
}

// 0x214370: machine-generated draft
// not decompiled yet: sub_17E9B8, sub_1D707C, sub_2C597C, sub_2EF70C, sub_309A20, sub_3D32FC
GFUNC(0x214370, u32, sub_214370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_214420{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x121);
    r7 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C597C(fr + 0x1c, r1);
        t3 = (u32)sub_2EF70C(fr + 0x14, fr + 0x1c);
        t4 = *G<u8>(r7 + 0x120);
        t5 = (u32)sub_1D707C(fr + 0x14, (r7 + (t4 << 3)) + 0x20);
        r0 = t5;
        r1 = (r7 + (t4 << 3)) + 0x20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r8 = 1;
    L_2143b8:
        t7 = *G<u32>(*G<u32>(r7 + 8));
        if (t7 > r5) { *G<u32>(r7 + 0x10) = r5; }
        if (t7 > r5) { *G<u8>(r7 + 0x18) = r8; }
        t8 = (u32)sub_309A20(r7 + 4, ((t7 <= r5) ? 0xffffffff : r5));
        *G<u32>(r7 + 0x14) = t8;
        t10 = (u32)sub_3D32FC(fr + 0, fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_17E9B8(fr + 0);
        t12 = *G<u8>(t8 + 2);
        r0 = t11;
        r1 = 0;
        r4 = r7 + 4;
        r2 = t12;
        r14 = 0;
        r6 = t8;
        r3 = 0;
        if (t12 >= t11) {
            t13 = *G<u8>(r7 + 0x120);
            t14 = *G<u8>(r6 + 1);
            *G<u8>((r7 + (t13 << 3)) + 0x26) = t14;
            r0 = r7 + (t13 << 3);
            r1 = t14;
        } else {
            cnd_214420 = (s32)(r5 + 1) < (s32)7;
            r5 = r5 + 1;
            if (cnd_214420) goto L_2143b8;
        }
        t15 = *G<u8>(r7 + 0x120);
        *G<u8>(r7 + 0x120) = t15 + 1;
        r0 = t15 + 1;
    }
    return r0;
}

// 0x214440: machine-generated draft
// not decompiled yet: sub_2D8C1C, sub_2E9E88, sub_2F1C54, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_309A20, sub_31F940, sub_41E6AC
GFUNC(0x214440, u32, sub_214440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_214478{}, cnd_2144fc{}, cnd_214508{}, cnd_214530{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(r0 + 0x1c) = 0x5325f400;
    t1 = (u32)sub_2D8C1C(r0 + 4, 0x5325f400);
    t2 = (u32)sub_31F940(7, 0, 0, 0);
    *G<u32>(r0) = t2;
    t3 = (u32)sub_41E6AC(t2);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r9 = 1;
    r0 = t3;
L_214478:
    t4 = (u32)sub_2FD2FC(fr + 0xc);
    t5 = (u32)sub_2FD2E8(t4 + 0x28);
    t6 = (u32)sub_2FD27C(t5 - 0x34, r8, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2E9E88(fr + 0);
    t8 = xr.r1;
    if (t7 != 0) { t9 = *G<u8>(fr + 0x12); }
    cnd_214478 = (t7 == 0) || (((t7 != 0) ? t9 : r6) == 0);
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = (((t7 != 0) && (((t7 != 0) ? t9 : r6) != 0)) ? 0 : r5);
    r6 = ((t7 != 0) ? t9 : r6);
    if (!(cnd_214478)) {
    L_2144b8:
        t11 = *G<u32>(*G<u32>(r7 + 8));
        if (t11 > r5) { *G<u32>(r7 + 0x10) = r5; }
        if (t11 > r5) { *G<u8>(r7 + 0x18) = r9; }
        t12 = (u32)sub_309A20(r7 + 4, ((t11 <= r5) ? 0xffffffff : r5));
        t13 = xr.r1;
        *G<u32>(r7 + 0x14) = t12;
        t14 = *G<u8>(t12 + 1);
        r0 = t14;
        r1 = t13;
        r4 = r7 + 4;
        r2 = 0;
        r14 = 0;
        if (t14 == r6) {
            t15 = *G<u32>(r7);
            *G<u8>(t15 + r5) = r9;
            r0 = t15;
        } else {
            cnd_2144fc = (s32)(r5 + 1) < (s32)7;
            r5 = r5 + 1;
            if (cnd_2144fc) goto L_2144b8;
        }
    }
    cnd_214508 = (u32)(u16)(r8 + 1) < 0xbc;
    r0 = r8 + 1;
    r8 = (u32)(u16)(r8 + 1);
    if (cnd_214508) goto L_214478;
    t16 = *G<u32>(r7);
    t17 = *G<u8>(t16);
    r4 = t16;
    r2 = 0;
    r1 = 0;
    r12 = 3;
    r3 = t17;
    r0 = t16 - 1;
L_214530:
    t18 = *G<u8>(r0 + 2);
    t19 = *G<u8>(r0 + 3);
    cnd_214530 = r12 != 1;
    r0 = r0 + 2;
    r2 = ((r3 != 0) ? (r2 + 1) : r2);
    r1 = ((t18 != 0) ? (r1 + 1) : r1);
    r12 = r12 - 1;
    r3 = t19;
    if (cnd_214530) goto L_214530;
    t20 = *G<u8>(r4 + 6);
    t22 = *G<u32>(*G<u32>(r7 + 8));
    if (t22 > ((t20 != 0) ? ((r1 + r2) + 1) : (r1 + r2))) { *G<u32>(r7 + 0x10) = ((t20 != 0) ? ((r1 + r2) + 1) : (r1 + r2)); }
    t23 = ((t22 <= ((t20 != 0) ? ((r1 + r2) + 1) : (r1 + r2))) ? 0xffffffff : ((t20 != 0) ? ((r1 + r2) + 1) : (r1 + r2)));
    if (t22 > ((t20 != 0) ? ((r1 + r2) + 1) : (r1 + r2))) { *G<u8>(r7 + 0x18) = r9; }
    t24 = (u32)sub_309A20(r7 + 4, t23);
    *G<u32>(r7 + 0x14) = t24;
    t26 = (u32)sub_2F1C54(0x64);
    t27 = *G<u8>(t24);
    *G<u8>(r7 + 0x121) = ((t26 < t27) ? 0 : ((t26 >= t27) ? 1 : t26));
    *G<u8>(r7 + 0x120) = 0;
    return 0;
}

// 0x2145c0: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_321AB0
GFUNC(0x2145c0, u32, sub_2145C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)sub_321AB0(t1, 0, 0, r3); }
    t5 = (u32)sub_2D7178(r0 + 4, *G<u32>(r0 + 0x1c), r2, r3);
    *G<u32>(r0 + 0x1c) = 0;
    t6 = (u32)sub_2DA6F8(r0 + 4);
    return t6 - 4;
}

// 0x2145fc: machine-generated draft
// not decompiled yet: sub_2E9750
GFUNC(0x2145fc, u32, sub_2145FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t3{}, t6{}, t8{};
    float t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2E9750(fr + 0, r4 + 0x34);
        t3 = xr.r1;
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x48) = *G<u32>(fr + 4);
        t6 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x4c) = t6;
        r5 = r4 + 0x44;
        r1 = t3;
        r0 = t6;
        r2 = 0;
        r14 = 0;
    }
    t7 = *G<float>(r4 + 4);
    t8 = *G<u8>(r4 + 8);
    if (t7 == 0.0f) { *G<float>(r4 + 0xc) = 1.0f; }
    f0 = 0.0f;
    f1 = t7;
    f2 = 1.0f;
    r2 = t8;
    r1 = r4 + 0xc;
    r0 = r4 + 0x10;
    r3 = 0;
    if (t7 != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x14) = f1;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f4 = f0;
        f3 = f0;
        r12 = 1;
    }
    return r0;
}

// 0x2146a8: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4
GFUNC(0x2146a8, u32, sub_2146A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t16{}, t5{}, t6{}, t7{};
    float t11{}, t12{}, t13{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 4);
    *G<float>(fr + 0x28) = *G<float>(fr + 4) * f0;
    *G<float>(fr + 0x2c) = *G<float>(fr + 8) * f0;
    *G<float>(fr + 0x30) = *G<float>(fr + 0xc) * f0;
    t5 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x28, fr + 0x1c);
    t6 = *G<u32>(fr + 0x1c);
    t7 = *G<u32>(r0 + 0x40);
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x24);
    t11 = subf_30AE2C(*G<u32>(r0 + 0x3c), fr + 0x10);
    t12 = xr.s1;
    t13 = xr.s2;
    *G<float>(t7 + 0x28) = t11;
    *G<float>(t7 + 0x2c) = t12;
    *G<float>(t7 + 0x30) = t13;
    *G<u8>(t7 + 0xb7) = *G<u8>(t7 + 0xb7) & 0xcf;
    t16 = *G<u32>(*G<u32>(r0 + 0x3c) + 4);
    *G<u8>(t16 + 0x1cf) = *G<u8>(t16 + 0x1cf) | 4;
    return t16;
}

// 0x214764: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x214764, u32, sub_214764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cab54;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x214774: machine-generated draft
// not decompiled yet: sub_2BB7F4, sub_2C8B3C
GFUNC(0x214774, u32, sub_214774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{};
    bool cnd_214774{}, cnd_2147d0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2C8B3C(fr + 0, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_214774 = r2 == 0;
    r4 = r1;
    r5 = r2;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (!(cnd_214774)) {
        t3 = (u32)sub_2BB7F4(0x19, (*G<u32>(fr + 0x1c) << 4) >> 0x19);
        *G<u8>(r5) = t3;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_2BB7F4(0x18, (*G<u32>(fr + 0x1c) << 0xb) >> 0x19);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 1) {
        cnd_2147d0 = r0 != 2;
        r0 = ((r0 != 2) ? 0 : r0);
        if (!(cnd_2147d0)) {
            r0 = ((r4 == 0) ? 1 : ((r4 != 0) ? 2 : r0));
        }
        return r0;
    }
    return ((r4 == 0) ? 3 : ((r4 != 0) ? 4 : r0));
}

// 0x214804: machine-generated draft
// not decompiled yet: sub_2C29D8, sub_2FD2E8, sub_2FD2FC, sub_3216CC
GFUNC(0x214804, u32, sub_214804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 120) = r0;
    *G<u32>(fr + 124) = r1;
    t1 = (u32)sub_2FD2FC(fr + 4);
    t2 = (u32)sub_2FD2E8(t1 + 0x28);
    t3 = (u32)sub_2C29D8(fr + 0, fr + 0x7c, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_3216CC(r0, fr + 0, 0x6a, 0);
    t6 = *G<u8>(r0 + 0x5a);
    *G<u8>(r0 + 0xb) = 0;
    *G<u8>(r0 + 0x5a) = (t6 & 0xfffffff8) | 3;
    return (t6 & 0xfffffff8) | 3;
}

// 0x21485c: machine-generated draft
// not decompiled yet: sub_2BB694
GFUNC(0x21485c, u32, sub_21485C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t21{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(((r1 == 0) ? (fr + 0) : r1)) = 0;
    *G<u32>(((r1 == 0) ? (fr + 0) : r1) + 4) = 0;
    *G<u32>(((r1 == 0) ? (fr + 0) : r1) + 8) = 0;
    *G<u32>(((r1 == 0) ? (fr + 0) : r1) + 0xc) = 0;
    *G<u32>(((r1 == 0) ? (fr + 0) : r1) + 0x10) = 0;
    *G<u32>(((r1 == 0) ? (fr + 0) : r1) + 0x14) = 0;
    *G<u32>(((r1 == 0) ? (fr + 0) : r1) + 0x18) = 0;
    t1 = *G<u8>(r0 + 0x5a);
    t3 = (u32)sub_2BB694(((r1 == 0) ? (fr + 0) : r1), 0, *G<u8>(r0 + 0x65), (t1 << 0x1b) >> 0x1e);
    t4 = *G<u8>(r0 + 0x5a);
    t6 = (u32)sub_2BB694(((r1 == 0) ? (fr + 0) : r1), 0x28, *G<u8>(r0 + 0x67), (t4 << 0x1b) >> 0x1e);
    t7 = *G<u8>(r0 + 0x5a);
    t9 = (u32)sub_2BB694(((r1 == 0) ? (fr + 0) : r1), 0x48, *G<u8>(r0 + 0x66), (t7 << 0x1b) >> 0x1e);
    t10 = *G<u8>(r0 + 0x5a);
    t12 = (u32)sub_2BB694(((r1 == 0) ? (fr + 0) : r1), 0x60, *G<u8>(r0 + 0x64), (t10 << 0x1b) >> 0x1e);
    t13 = *G<u8>(r0 + 0x5a);
    t15 = (u32)sub_2BB694(((r1 == 0) ? (fr + 0) : r1), 0x70, *G<u8>(r0 + 0x68), (t13 << 0x1b) >> 0x1e);
    t16 = *G<u8>(r0 + 0x5a);
    t18 = (u32)sub_2BB694(((r1 == 0) ? (fr + 0) : r1), 0x78, *G<u8>(r0 + 0x69), (t16 << 0x1b) >> 0x1e);
    t19 = *G<u8>(r0 + 0x5a);
    t21 = (u32)sub_2BB694(((r1 == 0) ? (fr + 0) : r1), 0x88, *G<u8>(r0 + 0x62), (t19 << 0x1b) >> 0x1e);
    *G<u8>(r0 + 0x5c) = t21;
    return t21;
}

// 0x214960: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x214960, u32, sub_214960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 0xa);
    t2 = *G<u8>(r0 + 0x5d);
    t3 = *G<u32>(0x4ec440);
    t5 = *G<u32>(*G<u32>(t3 + 0x100));
    if (t5 > ((t1 != 0) ? t1 : t2)) { *G<u32>(t3 + 0x108) = ((t1 != 0) ? t1 : t2); }
    if (t5 > ((t1 != 0) ? t1 : t2)) { *G<u8>(t3 + 0x110) = ((t5 > ((t1 != 0) ? t1 : t2)) ? 1 : t5); }
    t6 = (u32)sub_309A20(t3 + 0xfc, ((t5 <= ((t1 != 0) ? t1 : t2)) ? 0xffffffff : ((t1 != 0) ? t1 : t2)));
    *G<u32>(t3 + 0x10c) = t6;
    t8 = *G<u8>(t6 + 0x12);
    *G<u8>(r0 + 0x5b) = t8 & 7;
    return t8 & 7;
}

// 0x2149c0: machine-generated draft
// not decompiled yet: sub_2BB7F4, sub_309A20, sub_3227A0
GFUNC(0x2149c0, u32, sub_2149C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_2BB7F4(0x17, (*G<u32>(r1 + 0x1c) << 0x12) >> 0x12);
    t3 = *G<u8>(r0 + 0x5a);
    r5 = r0;
    r4 = r1;
    r2 = (t3 << 0x1b) >> 0x1e;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = ((t2 == 0) ? 0xffffffff : (t3 >> 5));
    if (t2 != 0) {
        t4 = 0x49d6f0 + ((((r0 - 1) & 0xff) + (((r0 - 1) & 0xff) << 3)) << 2);
        t5 = *G<u32>((t4 + ((r2 + (r2 << 1)) << 2)) + (r1 << 2));
        r0 = t4 + ((r2 + (r2 << 1)) << 2);
        r3 = 0x49d6f0;
        r1 = t5;
        r2 = r2 + (r2 << 1);
    }
    t6 = *G<u32>(r4 + 0xc);
    r0 = (((r1 + 1) == 0) ? 0x49d780 : (t6 << 0x16));
    r6 = (t6 << 0x16) >> 0x1b;
    if ((r1 + 1) != 0) {
        t7 = *G<u32>(0x4ec440);
        t9 = *G<u32>(*G<u32>(t7 + 0x800));
        if (t9 > r1) { *G<u32>(t7 + 0x808) = r1; }
        if (t9 > r1) { *G<u8>(t7 + 0x810) = ((t9 > r1) ? 1 : t9); }
        t10 = (u32)sub_309A20(t7 + 0x7fc, ((t9 <= r1) ? 0xffffffff : r1));
        *G<u32>(t7 + 0x80c) = t10;
        t13 = (u32)sub_3227A0(r6, *G<u8>(t10 + 0x140));
        t14 = xr.r1;
        r0 = t10 + ((t14 + (t14 << 2)) << 1);
        r4 = t7 + 0x7fc;
        r1 = t14 + (t14 << 2);
        r2 = 0;
        r14 = 0;
        r5 = t10;
        r3 = 0;
    }
    return r0;
}

// 0x214a94: machine-generated draft
// not decompiled yet: sub_2BEDD0
GFUNC(0x214a94, u32, sub_214A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t12{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u8>(r1 + 1) = *G<u8>(r1 + 1) | 0x40;
    t2 = (u32)sub_2BEDD0(r0, 0);
    *G<u8>(r1) = t2;
    t3 = *G<u8>(r0 + 0xb);
    t4 = *G<u8>(r1 + 1);
    t5 = ((t3 != 0) ? (((t3 != 0) ? (t3 - 1) : t3) & 0xff) : ((t3 != 0) ? (t3 - 1) : t3));
    if (t3 == 0) { t6 = *G<u8>(r0 + 0x5e); }
    *G<u8>(r1 + 1) = (((t3 == 0) ? t6 : t5) & 0x3f) | (t4 & 0xffffffc0);
    t7 = *G<u8>(r1 + 2);
    t8 = *G<u8>(r0 + 0x5f);
    *G<u8>(r1 + 2) = (t7 & 0xffffffe0) | (t8 & 0x1f);
    t9 = *G<u8>(r0 + 0x61);
    t10 = *G<u8>(r1 + 4);
    *G<u8>(r1 + 4) = (t9 & 0xf) | (t10 & 0xfffffff0);
    t12 = (0xe0 & ((*G<u8>(r0 + 0x61) >> 4) << 5)) | (((t7 & 0xffffffe0) | (t8 & 0x1f)) & 0xffffff1f);
    *G<u8>(r1 + 2) = t12;
    t13 = *G<u8>(r1 + 3);
    t14 = *G<u8>(r0 + 0x62);
    *G<u8>(r1 + 3) = (t14 & 0x1f) | (t13 & 0xffffffe0);
    *G<u8>(r1 + 4) = (((t9 & 0xf) | (t10 & 0xfffffff0)) & 0xffffff0f) | (0xf0 & ((u32)*G<u8>(r0 + 0x63) << 4));
    *G<u8>(r1 + 3) = (((t14 & 0x1f) | (t13 & 0xffffffe0)) & 0xffffff1f) | (0xe0 & ((u32)*G<u8>(r0 + 0x68) << 5));
    t17 = *G<u8>(r1 + 5);
    t18 = *G<u8>(r0 + 0x64);
    *G<u8>(r1 + 5) = (t17 & 0xfffffff0) | (t18 & 0xf);
    *G<u8>(r1 + 5) = (((t17 & 0xfffffff0) | (t18 & 0xf)) & 0xffffff0f) | (0xf0 & ((u32)*G<u8>(r0 + 0x69) << 4));
    t20 = *G<u16>(r1 + 6);
    t21 = *G<u8>(r0 + 0x66);
    *G<u16>(r1 + 6) = (t20 & 0xffffffe0) | (t21 & 0x1f);
    t22 = *G<u8>(r0 + 0x67);
    *G<u16>(r1 + 6) = (((t20 & 0xffffffe0) | (t21 & 0x1f)) & 0xfffffc1f) | (0x3e0 & (t22 << 5));
    t23 = *G<u8>(r0 + 0x65);
    t24 = ((((t20 & 0xffffffe0) | (t21 & 0x1f)) & 0xfffffc1f) | (0x3e0 & (t22 << 5))) & 0xffff03ff;
    *G<u16>(r1 + 6) = t24 | (0xfc00 & (t23 << 0xa));
    return t24 | (0xfc00 & (t23 << 0xa));
}

// 0x214bec: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x214bec, u32, sub_214BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t7{}, t8{}, t9{};
    bool cnd_214ccc{}, cnd_214cf8{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(((r1 == 0) ? (fr + 8) : r1)) = 0;
    *G<u32>(((r1 == 0) ? (fr + 8) : r1) + 4) = 0;
    *G<u32>(((r1 == 0) ? (fr + 8) : r1) + 8) = 0;
    *G<u32>(((r1 == 0) ? (fr + 8) : r1) + 0xc) = 0;
    *G<u32>(((r1 == 0) ? (fr + 8) : r1) + 0x10) = 0;
    *G<u32>(((r1 == 0) ? (fr + 8) : r1) + 0x14) = 0;
    *G<u32>(((r1 == 0) ? (fr + 8) : r1) + 0x18) = 0;
    *G<u8>(fr + 0) = *G<u8>(r0 + 0x64);
    *G<u8>(fr + 1) = *G<u8>(r0 + 0x65);
    *G<u8>(fr + 2) = *G<u8>(r0 + 0x66);
    *G<u8>(fr + 3) = *G<u8>(r0 + 0x67);
    *G<u8>(fr + 4) = *G<u8>(r0 + 0x68);
    *G<u8>(fr + 5) = *G<u8>(r0 + 0x69);
    t7 = *G<u8>(r0 + 0x62);
    *G<u8>(fr + 6) = t7;
    *G<u8>(r0 + 0x5c) = 0;
    r4 = ((r1 == 0) ? (fr + 8) : r1);
    r6 = r0;
    r5 = 0xfffe7960;
    r9 = 0x49d78a;
    r11 = 0x4ec440;
    r7 = 0;
    r10 = fr + 0;
    r0 = 0;
    r1 = t7;
L_214c70:
    t8 = *G<u8>(r9 + (r7 << 1));
    t9 = *G<u8>((r9 + (r7 << 1)) + 1);
    r1 = r9 + (r7 << 1);
    r0 = t8;
    r2 = t9;
    if (t8 != t9) {
        t10 = *G<u8>(r10 + r7);
        r1 = t10 + r0;
        if ((s32)(t10 + r0) <= (s32)r2) {
            t11 = *G<u32>(r11);
            t13 = *G<u32>(*G<u32>(t11 + 0x1fc));
            if (t13 > r1) { *G<u32>(t11 + 0x204) = r1; }
            if (t13 > r1) { *G<u8>(t11 + 0x20c) = ((t13 > r1) ? 1 : t13); }
            t14 = (u32)sub_309A20(t11 + 0x1f8, ((t13 <= r1) ? 0xffffffff : r1));
            *G<u32>(t11 + 0x208) = t14;
            r0 = 0;
            r8 = t11 + 0x1f8;
            r1 = t14;
            r2 = 0;
            r14 = 0;
        L_214ccc:
            t16 = *G<u32>(r4 + (r0 << 2));
            t17 = (u32)(s32)*G<s8>((r1 + r0) + 7);
            *G<u32>(r4 + (r0 << 2)) = t17 + t16;
            if ((s32)(t17 + t16) > (s32)r5) { *G<u8>(r6 + 0x5c) = r0; }
            cnd_214ccc = (s32)(r0 + 1) < (s32)7;
            r2 = t17 + t16;
            r3 = t16;
            r5 = (((s32)(t17 + t16) > (s32)r5) ? (t17 + t16) : r5);
            r0 = r0 + 1;
            if (cnd_214ccc) goto L_214ccc;
        }
    }
    cnd_214cf8 = (s32)(r7 + 1) < (s32)7;
    r7 = r7 + 1;
    if (cnd_214cf8) goto L_214c70;
    t18 = *G<u8>(r6 + 0x5a);
    t19 = *G<u8>(r6 + 0x5c);
    *G<u8>(r6 + 0x5a) = t18 & 0xffffff1f;
    r0 = t18 & 0xffffff1f;
    r1 = t19;
    switch (t19) {
        case 0: goto L_214d3c;
        case 1: goto L_214d48;
        case 2: goto L_214d48;
        case 3: goto L_214d48;
        case 4: goto L_214d3c;
        case 5: goto L_214d48;
        case 6: goto L_214d48;
    }
    goto L_214d50;
L_214d3c:
    r0 = (r0 & 0xffffffe7) | 8;
    goto L_214d4c;
L_214d48:
    r0 = r0 & 0xffffffe7;
L_214d4c:
    *G<u8>(r6 + 0x5a) = r0;
L_214d50:
    return r0;
}

// 0x214d64: machine-generated draft
// not decompiled yet: sub_214D98, sub_2C8B3C
GFUNC(0x214d64, u32, sub_214D64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2C8B3C(fr + 0, r0 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_214D98(r0, fr + 0, r1);
    return t2;
}

// 0x214d98: machine-generated draft
// not decompiled yet: sub_21485C, sub_2BB588, sub_2BB5F4, sub_2BB7F4, sub_2BC6BC, sub_2BC6D8, sub_2FCFD8, sub_309A20, sub_3227A0
GFUNC(0x214d98, u32, sub_214D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t114{}, t116{}, t118{}, t119{}, t121{}, t123{}, t124{}, t125{}, t127{}, t128{}, t13{}, t130{}, t131{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t157{}, t158{}, t16{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t170{}, t173{}, t174{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t185{}, t186{}, t189{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t198{}, t199{}, t2{}, t20{}, t202{}, t203{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t211{}, t212{}, t215{}, t216{}, t218{}, t219{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t227{}, t228{}, t231{}, t232{}, t235{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t243{}, t244{}, t247{}, t248{}, t25{}, t251{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t26{}, t260{}, t261{}, t264{}, t265{}, t267{}, t268{}, t269{}, t271{}, t272{}, t28{}, t3{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t60{}, t62{}, t63{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t91{}, t92{}, t94{}, t96{}, t97{}, t98{}, t99{};
    u64 t149{};
    bool cnd_214e4c{}, cnd_215020{}, cnd_2150e0{}, cnd_215850{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0xa);
    t2 = *G<u8>(r0 + 0x5a);
    t3 = ((t1 == 0) ? (((t1 != 0) ? ((t2 & 0xfffffff8) | 2) : (t2 & 0xfffffff8)) | 1) : ((t1 != 0) ? ((t2 & 0xfffffff8) | 2) : (t2 & 0xfffffff8)));
    *G<u8>(r0 + 0x5a) = t3;
    t5 = (u32)sub_2BB7F4(0, *G<u32>(r1 + 0x10) & 0x7f);
    *G<u8>(r0 + 0x5a) = (0x18 & (t5 << 3)) | (*G<u8>(r0 + 0x5a) & 0xffffffe7);
    t8 = (u32)sub_2BB7F4(1, (*G<u32>(r1 + 0x10) << 0x12) >> 0x19);
    *G<u8>(r0 + 0x5a) = (0xe0 & (t8 << 5)) | (*G<u8>(r0 + 0x5a) & 0xffffff1f);
    t11 = (u32)sub_2BB7F4(0x19, (*G<u32>(r1 + 0x1c) << 4) >> 0x19);
    t13 = (u32)sub_2BB7F4(0x18, (*G<u32>(r1 + 0x1c) << 0xb) >> 0x19);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r10 = t11;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    if (t13 == 1) goto L_215034;
    cnd_214e4c = r0 == 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (cnd_214e4c) goto L_215044;
L_214e58:
    *G<u8>(r4 + 0x35) = r0;
    t14 = *G<u32>(r5);
    t15 = *G<u8>(r4 + 0x5a);
    t16 = *G<u32>(0x4ec440);
    t17 = *G<u32>(t16 + 0x8e0);
    t18 = 0x49d28c + ((((t15 << 0x1b) >> 0x1e) + (((t15 << 0x1b) >> 0x1e) << 1)) << 2);
    t19 = *G<u32>(t17);
    t20 = *G<u32>(t18 + ((t15 >> 5) << 2));
    if (t19 > t20) { *G<u32>(t16 + 0x8e8) = t20; }
    if (t19 > t20) { *G<u8>(t16 + 0x8f0) = 1; }
    t21 = (u32)sub_309A20(t16 + 0x8dc, ((t19 <= t20) ? 0xffffffff : t20));
    *G<u32>(t16 + 0x8ec) = t21;
    t24 = (u32)sub_3227A0((((r0 == 4) || (r0 == 2)) ? (u32)(u16)(((r0 == 4) || (r0 == 2)) ? ((u32)(u16)t14 + 0x64) : r0) : (u32)(u16)t14), *G<u16>(t21));
    t25 = xr.r1;
    t26 = *G<u16>((t21 + (t25 << 1)) + 2);
    t28 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), t26 + 0xf62, 0xffffffff);
    *G<u32>(r4 + 0x42) = *G<u32>(t28);
    *G<u32>(r4 + 0x46) = *G<u32>(t28 + 4);
    *G<u32>(r4 + 0x4a) = *G<u32>(t28 + 8);
    *G<u32>(r4 + 0x4e) = *G<u32>(t28 + 0xc);
    *G<u32>(r4 + 0x52) = *G<u32>(t28 + 0x10);
    *G<u32>(r4 + 0x56) = *G<u32>(t28 + 0x14);
    t36 = (u32)sub_2BB7F4(8, (*G<u32>(r5 + 0x14) << 0x12) >> 0x19);
    t37 = *G<u8>(r4 + 0x5a);
    r2 = (t37 << 0x1b) >> 0x1e;
    r1 = ((t36 == 0) ? 0xffffffff : (t37 >> 5));
    r11 = 0x4ec440;
    r9 = (((r0 == 4) || (r0 == 2)) ? (u32)(u16)(((r0 == 4) || (r0 == 2)) ? ((u32)(u16)t14 + 0x64) : r0) : (u32)(u16)t14);
    r3 = 0;
    r6 = t16 + 0x8dc;
    r7 = 1;
    r14 = 0;
    r8 = t21;
    r0 = t36;
    if (t36 != 0) {
        t38 = 0x49d2b0 + ((((r0 - 1) & 0xff) + (((r0 - 1) & 0xff) << 3)) << 2);
        t39 = *G<u32>((t38 + ((r2 + (r2 << 1)) << 2)) + (r1 << 2));
        r0 = t38 + ((r2 + (r2 << 1)) << 2);
        r3 = 0x49d2b0;
        r1 = t39;
        r2 = r2 + (r2 << 1);
    }
    t40 = *G<u32>(r5 + 4);
    r0 = (((s32)r1 < (s32)0) ? 0 : (t40 << 0x14));
    r9 = (t40 << 0x14) >> 0x19;
    if ((s32)r1 >= (s32)0) {
        t41 = *G<u32>(r11);
        t43 = *G<u32>(*G<u32>(t41 + 0x774));
        if (t43 > r1) { *G<u32>(t41 + 0x77c) = r1; }
        if (t43 > r1) { *G<u8>(t41 + 0x784) = r7; }
        t44 = (u32)sub_309A20(t41 + 0x770, ((t43 <= r1) ? 0xffffffff : r1));
        *G<u32>(t41 + 0x780) = t44;
        t47 = (u32)sub_3227A0(r9, *G<u8>(t44));
        t48 = xr.r1;
        r0 = *G<u8>((t44 + t48) + 1);
        r6 = t41 + 0x770;
        r1 = t48;
        r2 = 0;
        r14 = 0;
        r8 = t44;
        r3 = 0;
    }
    *G<u8>(r4 + 0x5d) = r0;
    t51 = (u32)sub_2BB7F4(4, (*G<u32>(r5 + 0x10) << 1) >> 0x16);
    t52 = *G<u8>(r4 + 0xa);
    t53 = *G<u8>(r4 + 0x5a);
    r0 = 0xffffffff;
    r1 = t52;
    r2 = t51;
    r3 = t53;
    r14 = 0;
    if (t52 == 0) goto L_2150c4;
    *G<u32>(fr + 0) = r3 >> 5;
    r12 = r3 << 0x1b;
    r9 = (r3 << 0x1b) >> 0x1e;
    r3 = r3 >> 5;
    if (r2 == 0) goto L_2150a4;
    cnd_215020 = ((r2 - 1) & 0xff) == 0;
    r8 = (r2 - 1) & 0xff;
    r0 = 0;
    r2 = r2 - 1;
    if (cnd_215020) goto L_215054;
    goto L_215084;
L_215034:
    r0 = ((r6 == 0) ? 3 : ((r6 != 0) ? 4 : r0));
    goto L_214e58;
L_215044:
    r0 = ((r6 == 0) ? 1 : ((r6 != 0) ? 2 : r0));
    goto L_214e58;
L_215054:
    t54 = *G<u32>(r11);
    t56 = *G<u32>(*G<u32>(t54 + 0x100));
    if (t56 > r1) { *G<u32>(t54 + 0x108) = r1; }
    if (t56 > r1) { *G<u8>(t54 + 0x110) = r7; }
    t57 = (u32)sub_309A20(t54 + 0xfc, ((t56 <= r1) ? 0xffffffff : r1));
    t58 = xr.r1;
    *G<u32>(t54 + 0x10c) = t57;
    r0 = *G<u8>(t57 + 0x11);
    r6 = t54 + 0xfc;
    r1 = t58;
    r2 = 0;
    r14 = 0;
L_215084:
    t60 = (0x49d378 + ((r8 + (r8 << 3)) << 2)) + ((r9 + (r9 << 1)) << 2);
    t62 = *G<u32>(t60 + (*G<u32>(fr + 0) << 2));
    r1 = t62;
    r2 = t60;
    r3 = r9 + (r9 << 1);
    r0 = r0 + t62;
L_2150a4:
    t63 = *G<u32>(r5);
    t65 = (u32)sub_2BB5F4(r0, (t63 << 5) >> 0x1a, *G<u8>(r4 + 0xa));
    *G<u8>(r4 + 0x5e) = t65;
    r1 = 0;
    r2 = 0;
    r0 = t65;
    r3 = 0;
    r14 = 0;
    goto L_215158;
L_2150c4:
    t66 = *G<u8>(r4 + 0x5d);
    *G<u32>(fr + 0) = r3 >> 5;
    r12 = r3 << 0x1b;
    r1 = t66;
    r9 = (r3 << 0x1b) >> 0x1e;
    r3 = r3 >> 5;
    if (r2 != 0) {
        cnd_2150e0 = ((r2 - 1) & 0xff) != 0;
        r8 = (r2 - 1) & 0xff;
        r0 = 0;
        r2 = r2 - 1;
        if (!(cnd_2150e0)) {
            t67 = *G<u32>(r11);
            t69 = *G<u32>(*G<u32>(t67 + 0x100));
            if (t69 > r1) { *G<u32>(t67 + 0x108) = r1; }
            if (t69 > r1) { *G<u8>(t67 + 0x110) = r7; }
            t70 = (u32)sub_309A20(t67 + 0xfc, ((t69 <= r1) ? 0xffffffff : r1));
            t71 = xr.r1;
            *G<u32>(t67 + 0x10c) = t70;
            t72 = *G<u8>(t70 + 0x11);
            r0 = t72;
            r6 = t67 + 0xfc;
            r1 = t71;
            r2 = 0;
            r14 = 0;
        }
        t73 = (0x49d378 + ((r8 + (r8 << 3)) << 2)) + ((r9 + (r9 << 1)) << 2);
        t75 = *G<u32>(t73 + (*G<u32>(fr + 0) << 2));
        r1 = t75;
        r2 = t73;
        r3 = r9 + (r9 << 1);
        r0 = r0 + t75;
    }
    t76 = *G<u32>(r5);
    t78 = (u32)sub_2BB5F4(r0, (t76 << 5) >> 0x1a, *G<u8>(r4 + 0x5d));
    *G<u8>(r4 + 0x5e) = t78;
    r1 = 0;
    r2 = 0;
    r0 = t78;
    r3 = 0;
    r14 = 0;
L_215158:
    t80 = (u32)sub_2BB7F4(6, *G<u32>(r5 + 0x14) & 0x7f);
    t81 = *G<u8>(r4 + 0x5a);
    t82 = (0x49d3f0 + ((t80 + (t80 << 3)) << 2)) + ((((t81 << 0x1b) >> 0x1e) + (((t81 << 0x1b) >> 0x1e) << 1)) << 2);
    t83 = *G<u32>(t82 + ((t81 >> 5) << 2));
    t84 = *G<u32>(r5 + 4);
    t85 = *G<u32>(r11);
    t87 = *G<u32>(*G<u32>(t85 + 0x8a8));
    if (t87 > t83) { *G<u32>(t85 + 0x8b0) = t83; }
    if (t87 > t83) { *G<u8>(t85 + 0x8b8) = r7; }
    t88 = (u32)sub_309A20(t85 + 0x8a4, ((t87 <= t83) ? 0xffffffff : t83));
    *G<u32>(t85 + 0x8b4) = t88;
    t91 = (u32)sub_3227A0(t84 & 0x1f, *G<u8>(t88));
    t92 = xr.r1;
    *G<u8>(r4 + 0x5f) = *G<u8>((t88 + t92) + 1);
    t94 = *G<u8>(r4 + 0x35);
    r0 = t94;
    r1 = ((t94 == 1) ? 0x1e : t92);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t84 & 0x1f;
    r6 = t85 + 0x8a4;
    r8 = t88;
    if (t94 != 1) {
        r1 = ((r0 == 2) ? 0x1f : r1);
        if (r0 != 2) {
            t96 = (u32)sub_2BB7F4(2, (*G<u32>(r5 + 0x10) << 0xb) >> 0x19);
            t97 = *G<u8>(r4 + 0x5a);
            t98 = (0x49d468 + ((t96 + (t96 << 3)) << 2)) + ((((t97 << 0x1b) >> 0x1e) + (((t97 << 0x1b) >> 0x1e) << 1)) << 2);
            t99 = *G<u32>(t98 + ((t97 >> 5) << 2));
            r0 = t97 >> 5;
            r1 = t99;
            r2 = 0x49d468 + ((t96 + (t96 << 3)) << 2);
            r3 = t97 << 0x1b;
            r14 = 0;
        }
    }
    t100 = *G<u32>(r5);
    t101 = *G<u32>(r11);
    t103 = *G<u32>(*G<u32>(t101 + 0x790));
    if (t103 > r1) { *G<u32>(t101 + 0x798) = r1; }
    if (t103 > r1) { *G<u8>(t101 + 0x7a0) = r7; }
    t104 = (u32)sub_309A20(t101 + 0x78c, ((t103 <= r1) ? 0xffffffff : r1));
    *G<u32>(t101 + 0x79c) = t104;
    t107 = (u32)sub_3227A0((t100 << 0xb) >> 0x1b, *G<u8>(t104));
    t108 = xr.r1;
    *G<u8>(r4 + 0x60) = *G<u8>((t104 + t108) + 1);
    t111 = (u32)sub_2BB7F4(0xa, (*G<u32>(r5 + 0x14) << 0xb) >> 0x19);
    t112 = *G<u8>(r4 + 0x5a);
    t113 = (0x49d4e0 + ((t111 + (t111 << 3)) << 2)) + ((((t112 << 0x1b) >> 0x1e) + (((t112 << 0x1b) >> 0x1e) << 1)) << 2);
    t114 = *G<u32>(t113 + ((t112 >> 5) << 2));
    *G<u32>(fr + 0) = (*G<u32>(r5 + 4) << 0xe) >> 0x1a;
    t116 = *G<u32>(r11);
    t118 = *G<u32>(*G<u32>(t116 + 0x838));
    if (t118 > t114) { *G<u32>(t116 + 0x840) = t114; }
    if (t118 > t114) { *G<u8>(t116 + 0x848) = r7; }
    t119 = (u32)sub_309A20(t116 + 0x834, ((t118 <= t114) ? 0xffffffff : t114));
    *G<u32>(t116 + 0x844) = t119;
    t121 = *G<u8>(t119);
    t123 = (u32)sub_3227A0(*G<u32>(fr + 0), t121);
    t124 = xr.r1;
    t125 = *G<u8>(r4 + 0x61);
    *G<u8>(r4 + 0x61) = (*G<u8>((t119 + t124) + 1) & 0xf) | (t125 & 0xfffffff0);
    t127 = *G<u32>(r5 + 4);
    t128 = *G<u32>(r11);
    t130 = *G<u32>(*G<u32>(t128 + 0x838));
    if (t130 > t114) { *G<u32>(t128 + 0x840) = t114; }
    if (t130 > t114) { *G<u8>(t128 + 0x848) = r7; }
    t131 = (u32)sub_309A20(t128 + 0x834, ((t130 <= t114) ? 0xffffffff : t114));
    *G<u32>(t128 + 0x844) = t131;
    t134 = (u32)sub_3227A0((t127 << 0xe) >> 0x1a, *G<u8>(t131));
    t135 = xr.r1;
    *G<u8>(r4 + 0x62) = *G<u8>((t131 + t135) + 0x21);
    t137 = *G<u8>(r4 + 0x5a);
    r0 = r4 + 4;
    r9 = (t127 << 0xe) >> 0x1a;
    r6 = t128 + 0x834;
    r1 = t135;
    r2 = 0;
    r14 = 0;
    r8 = t131;
    r3 = 0;
    if ((t137 & 7) != 2) {
        t138 = (u32)sub_2BC6BC(r0);
        t139 = (u32)sub_2BB588(t138);
        r0 = t139;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = t139;
    } else {
        t140 = (u32)sub_2BC6D8(r0);
        t141 = (u32)sub_2BB588(t140);
        r0 = t141;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = t141;
    }
    t143 = (u32)sub_2BB7F4(0xc, (*G<u32>(r5 + 0x14) << 4) >> 0x19);
    t144 = *G<u8>(r4 + 0x5a);
    r0 = t143;
    r1 = ((r6 == 0) ? 0xffffffff : (t144 >> 5));
    r2 = (t144 << 0x1b) >> 0x1e;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t145 = 0x49d528 + ((((r6 - 1) & 0xff) + (((r6 - 1) & 0xff) << 3)) << 3);
        t146 = (t145 + ((r0 + (r0 << 3)) << 2)) + ((r2 + (r2 << 1)) << 2);
        t147 = *G<u32>(t146 + (r1 << 2));
        r12 = 0x49d528;
        r3 = r0 + (r0 << 3);
        r2 = r2 + (r2 << 1);
        r1 = t147;
        r0 = t146;
    }
    t148 = *G<u32>(r5 + 4);
    r0 = t148 << 9;
    r9 = (t148 << 9) >> 0x1b;
    if ((s32)r1 < (s32)0) {
        t149 = (u64)0xaaaaaaab * (u64)r9;
        t150 = (r9 + ((((u32)(t149 >> 32) >> 2) - (((u32)(t149 >> 32) >> 2) << 2)) << 1)) & 0xff;
        r0 = t150;
        r1 = (u32)t149;
    } else {
        t151 = *G<u32>(r11);
        t153 = *G<u32>(*G<u32>(t151 + 0x854));
        if (t153 > r1) { *G<u32>(t151 + 0x85c) = r1; }
        if (t153 > r1) { *G<u8>(t151 + 0x864) = r7; }
        t154 = (u32)sub_309A20(t151 + 0x850, ((t153 <= r1) ? 0xffffffff : r1));
        *G<u32>(t151 + 0x860) = t154;
        t157 = (u32)sub_3227A0(r9, *G<u8>(t154));
        t158 = xr.r1;
        r0 = *G<u8>((t154 + t158) + 1);
        r6 = t151 + 0x850;
        r1 = t158;
        r2 = 0;
        r14 = 0;
        r8 = t154;
        r3 = 0;
    }
    *G<u8>(r4 + 0x61) = (0xf0 & (r0 << 4)) | (*G<u8>(r4 + 0x61) & 0xffffff0f);
    t162 = (u32)sub_2BB7F4(0xe, *G<u32>(r5 + 0x18) & 0x7f);
    t163 = *G<u8>(r4 + 0x5a);
    t164 = (0x49d5b8 + ((t162 + (t162 << 3)) << 2)) + ((((t163 << 0x1b) >> 0x1e) + (((t163 << 0x1b) >> 0x1e) << 1)) << 2);
    t165 = *G<u32>(t164 + ((t163 >> 5) << 2));
    t166 = *G<u32>(r5 + 4);
    t167 = *G<u32>(r11);
    t169 = *G<u32>(*G<u32>(t167 + 0x88c));
    if (t169 > t165) { *G<u32>(t167 + 0x894) = t165; }
    if (t169 > t165) { *G<u8>(t167 + 0x89c) = r7; }
    t170 = (u32)sub_309A20(t167 + 0x888, ((t169 <= t165) ? 0xffffffff : t165));
    *G<u32>(t167 + 0x898) = t170;
    t173 = (u32)sub_3227A0((t166 << 4) >> 0x1b, *G<u8>(t170));
    t174 = xr.r1;
    *G<u8>(r4 + 0x63) = *G<u8>((t170 + t174) + 1);
    t176 = *G<u8>(r4 + 0x5a);
    t177 = 0x49d600 + ((((t176 << 0x1b) >> 0x1e) + (((t176 << 0x1b) >> 0x1e) << 1)) << 2);
    t178 = *G<u8>(r4 + 0x35);
    t179 = *G<u32>(t177 + ((t176 >> 5) << 2));
    t180 = *G<u32>(r5 + 8);
    t181 = (((t178 == 4) && (((t178 == 4) ? (r10 & 0xff) : (t180 << 0xa)) == 2)) ? (((t180 << 0xa) >> 0x1b) + 1) : ((t178 == 4) ? (r10 & 0xff) : (t180 << 0xa)));
    t182 = (((t178 == 4) && (((t178 == 4) ? (r10 & 0xff) : (t180 << 0xa)) == 2)) ? (u32)(u16)t181 : ((t180 << 0xa) >> 0x1b));
    t183 = *G<u32>(r11);
    t185 = *G<u32>(*G<u32>(t183 + 0x7c8));
    if (t185 > t179) { *G<u32>(t183 + 0x7d0) = t179; }
    if (t185 > t179) { *G<u8>(t183 + 0x7d8) = r7; }
    t186 = (u32)sub_309A20(t183 + 0x7c4, ((t185 <= t179) ? 0xffffffff : t179));
    *G<u32>(t183 + 0x7d4) = t186;
    t189 = (u32)sub_3227A0(t182, *G<u8>(t186));
    t190 = xr.r1;
    *G<u8>(r4 + 0x64) = *G<u8>((t186 + t190) + 1);
    t192 = *G<u8>(r4 + 0x5a);
    t193 = 0x49d624 + ((((t192 << 0x1b) >> 0x1e) + (((t192 << 0x1b) >> 0x1e) << 1)) << 2);
    t194 = *G<u32>(t193 + ((t192 >> 5) << 2));
    t195 = *G<u32>(r5 + 8);
    t196 = *G<u32>(r11);
    t198 = *G<u32>(*G<u32>(t196 + 0x81c));
    if (t198 > t194) { *G<u32>(t196 + 0x824) = t194; }
    if (t198 > t194) { *G<u8>(t196 + 0x82c) = r7; }
    t199 = (u32)sub_309A20(t196 + 0x818, ((t198 <= t194) ? 0xffffffff : t194));
    *G<u32>(t196 + 0x828) = t199;
    t202 = (u32)sub_3227A0(t195 & 0x3f, *G<u8>(t199));
    t203 = xr.r1;
    *G<u8>(r4 + 0x65) = *G<u8>((t199 + t203) + 1);
    t205 = *G<u8>(r4 + 0x5a);
    t206 = 0x49d648 + ((((t205 << 0x1b) >> 0x1e) + (((t205 << 0x1b) >> 0x1e) << 1)) << 2);
    t207 = *G<u32>(t206 + ((t205 >> 5) << 2));
    t208 = *G<u32>(r5 + 8);
    t209 = *G<u32>(r11);
    t211 = *G<u32>(*G<u32>(t209 + 0x8fc));
    if (t211 > t207) { *G<u32>(t209 + 0x904) = t207; }
    if (t211 > t207) { *G<u8>(t209 + 0x90c) = r7; }
    t212 = (u32)sub_309A20(t209 + 0x8f8, ((t211 <= t207) ? 0xffffffff : t207));
    *G<u32>(t209 + 0x908) = t212;
    t215 = (u32)sub_3227A0((t208 << 0xf) >> 0x1b, *G<u8>(t212));
    t216 = xr.r1;
    *G<u8>(r4 + 0x66) = *G<u8>((t212 + t216) + 1);
    t218 = *G<u8>(r4 + 0x5a);
    t219 = 0x49d66c + ((((t218 << 0x1b) >> 0x1e) + (((t218 << 0x1b) >> 0x1e) << 1)) << 2);
    t220 = *G<u8>(r4 + 0x35);
    t221 = *G<u32>(t219 + ((t218 >> 5) << 2));
    t222 = *G<u32>(r5 + 8);
    t223 = (((t220 == 4) && (((t220 == 4) ? (r10 & 0xff) : (t222 << 0x14)) == 1)) ? (((t222 << 0x14) >> 0x1a) + 1) : ((t220 == 4) ? (r10 & 0xff) : (t222 << 0x14)));
    t224 = (((t220 == 4) && (((t220 == 4) ? (r10 & 0xff) : (t222 << 0x14)) == 1)) ? (u32)(u16)t223 : ((t222 << 0x14) >> 0x1a));
    t225 = *G<u32>(r11);
    t227 = *G<u32>(*G<u32>(t225 + 0x8c4));
    if (t227 > t221) { *G<u32>(t225 + 0x8cc) = t221; }
    if (t227 > t221) { *G<u8>(t225 + 0x8d4) = r7; }
    t228 = (u32)sub_309A20(t225 + 0x8c0, ((t227 <= t221) ? 0xffffffff : t221));
    *G<u32>(t225 + 0x8d0) = t228;
    t231 = (u32)sub_3227A0(t224, *G<u8>(t228));
    t232 = xr.r1;
    *G<u8>(r4 + 0x67) = *G<u8>((t228 + t232) + 1);
    t235 = *G<u32>(0x49d690 + ((*G<u8>(r4 + 0x5a) >> 5) << 2));
    t237 = (u32)sub_2BB7F4(t235, (*G<u32>(r5 + 0x18) << 0x12) >> 0x19);
    t238 = *G<u8>(r4 + 0x5a);
    r1 = ((t237 == 0) ? 0xffffffff : ((t238 << 0x1b) >> 0x1e));
    r2 = t238 << 0x1b;
    r0 = t238 >> 5;
    r3 = 0;
    r14 = 0;
    r9 = t224;
    r6 = t225 + 0x8c0;
    r8 = t228;
    if (t237 != 0) {
        t239 = *G<u32>((0x49d69c + ((r1 + (r1 << 1)) << 2)) + (r0 << 2));
        r2 = 0x49d69c;
        r1 = t239;
    }
    t240 = *G<u32>(r5 + 8);
    r0 = (((s32)r1 < (s32)0) ? 0 : (t240 << 5));
    r9 = (t240 << 5) >> 0x1b;
    if ((s32)r1 >= (s32)0) {
        t241 = *G<u32>(r11);
        t243 = *G<u32>(*G<u32>(t241 + 0x7e4));
        if (t243 > r1) { *G<u32>(t241 + 0x7ec) = r1; }
        if (t243 > r1) { *G<u8>(t241 + 0x7f4) = r7; }
        t244 = (u32)sub_309A20(t241 + 0x7e0, ((t243 <= r1) ? 0xffffffff : r1));
        *G<u32>(t241 + 0x7f0) = t244;
        t247 = (u32)sub_3227A0(r9, *G<u8>(t244));
        t248 = xr.r1;
        r0 = *G<u8>((t244 + t248) + 1);
        r6 = t241 + 0x7e0;
        r1 = t248;
        r2 = 0;
        r14 = 0;
        r8 = t244;
        r3 = 0;
    }
    *G<u8>(r4 + 0x68) = r0;
    t251 = *G<u32>(0x49d6c0 + ((*G<u8>(r4 + 0x5a) >> 5) << 2));
    t253 = (u32)sub_2BB7F4(t251, (*G<u32>(r5 + 0x18) << 0xb) >> 0x19);
    t254 = *G<u8>(r4 + 0x35);
    t255 = *G<u32>(r5 + 0xc);
    r1 = t255;
    r0 = t253;
    r2 = t254;
    r3 = 0;
    r14 = 0;
    r8 = t255 & 0x1f;
    if (!((t254 != 4) || ((r10 & 0xff) != 0))) {
        r1 = r8 + 1;
        r0 = 1;
        r8 = (u32)(u16)(r8 + 1);
    }
    t256 = *G<u8>(r4 + 0x5a);
    cnd_215850 = r0 == 0;
    r1 = ((r0 == 0) ? 0xffffffff : ((t256 << 0x1b) >> 0x1e));
    r0 = t256 >> 5;
    if (!(cnd_215850)) {
        t257 = *G<u32>((0x49d6cc + ((r1 + (r1 << 1)) << 2)) + (r0 << 2));
        r2 = 0x49d6cc;
        r1 = t257;
    }
    r0 = (((s32)r1 < (s32)0) ? 0 : r0);
    if ((s32)r1 >= (s32)0) {
        t258 = *G<u32>(r11);
        t260 = *G<u32>(*G<u32>(t258 + 0x870));
        if (t260 > r1) { *G<u32>(t258 + 0x878) = r1; }
        if (t260 > r1) { *G<u8>(t258 + 0x880) = r7; }
        t261 = (u32)sub_309A20(t258 + 0x86c, ((t260 <= r1) ? 0xffffffff : r1));
        *G<u32>(t258 + 0x87c) = t261;
        t264 = (u32)sub_3227A0(r8, *G<u8>(t261));
        t265 = xr.r1;
        r0 = *G<u8>((t261 + t265) + 1);
        r5 = t258 + 0x86c;
        r1 = t265;
        r2 = 0;
        r14 = 0;
        r6 = t261;
        r3 = 0;
    }
    *G<u8>(r4 + 0x69) = r0;
    t267 = *G<u8>(r4 + 0xa);
    t268 = *G<u8>(r4 + 0x5d);
    t269 = *G<u32>(r11);
    t271 = *G<u32>(*G<u32>(t269 + 0x100));
    if (t271 > ((t267 != 0) ? t267 : t268)) { *G<u32>(t269 + 0x108) = ((t267 != 0) ? t267 : t268); }
    if (t271 > ((t267 != 0) ? t267 : t268)) { *G<u8>(t269 + 0x110) = r7; }
    t272 = (u32)sub_309A20(t269 + 0xfc, ((t271 <= ((t267 != 0) ? t267 : t268)) ? 0xffffffff : ((t267 != 0) ? t267 : t268)));
    *G<u32>(t269 + 0x10c) = t272;
    *G<u8>(r4 + 0x5b) = *G<u8>(t272 + 0x12) & 7;
    return sub_21485C(r4, 0);
}

// 0x215680: machine-generated draft
// not decompiled yet: sub_2BB694, sub_2BB7F4, sub_309A20, sub_3227A0
GFUNC(0x215680, u32, sub_215680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t23{}, t24{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t39{}, t4{}, t40{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t56{}, t57{}, t59{}, t60{}, t61{}, t63{}, t64{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t84{}, t85{}, t87{};
    bool cnd_215850{};
    const Frame fr(0);   // 0 bytes of locals
    t1 = *G<u32>(r11);
    t3 = *G<u32>(*G<u32>(t1 + 0x8fc));
    if (t3 > r1) { *G<u32>(t1 + 0x904) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x90c) = r7; }
    t4 = (u32)sub_309A20(t1 + 0x8f8, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x908) = t4;
    t7 = (u32)sub_3227A0((r0 << 0xf) >> 0x1b, *G<u8>(t4));
    t8 = xr.r1;
    *G<u8>(r4 + 0x66) = *G<u8>((t4 + t8) + 1);
    t10 = *G<u8>(r4 + 0x5a);
    t11 = 0x49d66c + ((((t10 << 0x1b) >> 0x1e) + (((t10 << 0x1b) >> 0x1e) << 1)) << 2);
    t12 = *G<u8>(r4 + 0x35);
    t13 = *G<u32>(t11 + ((t10 >> 5) << 2));
    t14 = *G<u32>(r5 + 8);
    t15 = (((t12 == 4) && (((t12 == 4) ? (r10 & 0xff) : (t14 << 0x14)) == 1)) ? (((t14 << 0x14) >> 0x1a) + 1) : ((t12 == 4) ? (r10 & 0xff) : (t14 << 0x14)));
    t16 = (((t12 == 4) && (((t12 == 4) ? (r10 & 0xff) : (t14 << 0x14)) == 1)) ? (u32)(u16)t15 : ((t14 << 0x14) >> 0x1a));
    t17 = *G<u32>(r11);
    t19 = *G<u32>(*G<u32>(t17 + 0x8c4));
    if (t19 > t13) { *G<u32>(t17 + 0x8cc) = t13; }
    if (t19 > t13) { *G<u8>(t17 + 0x8d4) = r7; }
    t20 = (u32)sub_309A20(t17 + 0x8c0, ((t19 <= t13) ? 0xffffffff : t13));
    *G<u32>(t17 + 0x8d0) = t20;
    t23 = (u32)sub_3227A0(t16, *G<u8>(t20));
    t24 = xr.r1;
    *G<u8>(r4 + 0x67) = *G<u8>((t20 + t24) + 1);
    t27 = *G<u32>(0x49d690 + ((*G<u8>(r4 + 0x5a) >> 5) << 2));
    t29 = (u32)sub_2BB7F4(t27, (*G<u32>(r5 + 0x18) << 0x12) >> 0x19);
    t30 = *G<u8>(r4 + 0x5a);
    r0 = t30 >> 5;
    r9 = t16;
    r6 = t17 + 0x8c0;
    r1 = ((t29 == 0) ? 0xffffffff : ((t30 << 0x1b) >> 0x1e));
    r2 = t30 << 0x1b;
    r14 = 0;
    r8 = t20;
    r3 = 0;
    if (t29 != 0) {
        t31 = *G<u32>((0x49d69c + ((r1 + (r1 << 1)) << 2)) + (r0 << 2));
        r2 = 0x49d69c;
        r1 = t31;
    }
    t32 = *G<u32>(r5 + 8);
    r0 = (((s32)r1 < (s32)0) ? 0 : (t32 << 5));
    r9 = (t32 << 5) >> 0x1b;
    if ((s32)r1 >= (s32)0) {
        t33 = *G<u32>(r11);
        t35 = *G<u32>(*G<u32>(t33 + 0x7e4));
        if (t35 > r1) { *G<u32>(t33 + 0x7ec) = r1; }
        if (t35 > r1) { *G<u8>(t33 + 0x7f4) = r7; }
        t36 = (u32)sub_309A20(t33 + 0x7e0, ((t35 <= r1) ? 0xffffffff : r1));
        *G<u32>(t33 + 0x7f0) = t36;
        t39 = (u32)sub_3227A0(r9, *G<u8>(t36));
        t40 = xr.r1;
        r0 = *G<u8>((t36 + t40) + 1);
        r6 = t33 + 0x7e0;
        r1 = t40;
        r2 = 0;
        r14 = 0;
        r8 = t36;
        r3 = 0;
    }
    *G<u8>(r4 + 0x68) = r0;
    t43 = *G<u32>(0x49d6c0 + ((*G<u8>(r4 + 0x5a) >> 5) << 2));
    t45 = (u32)sub_2BB7F4(t43, (*G<u32>(r5 + 0x18) << 0xb) >> 0x19);
    t46 = *G<u8>(r4 + 0x35);
    t47 = *G<u32>(r5 + 0xc);
    r1 = t47;
    r0 = t45;
    r2 = t46;
    r3 = 0;
    r14 = 0;
    r8 = t47 & 0x1f;
    if (!((t46 != 4) || ((r10 & 0xff) != 0))) {
        r1 = r8 + 1;
        r0 = 1;
        r8 = (u32)(u16)(r8 + 1);
    }
    t48 = *G<u8>(r4 + 0x5a);
    cnd_215850 = r0 == 0;
    r1 = ((r0 == 0) ? 0xffffffff : ((t48 << 0x1b) >> 0x1e));
    r0 = t48 >> 5;
    if (!(cnd_215850)) {
        t49 = *G<u32>((0x49d6cc + ((r1 + (r1 << 1)) << 2)) + (r0 << 2));
        r2 = 0x49d6cc;
        r1 = t49;
    }
    r0 = (((s32)r1 < (s32)0) ? 0 : r0);
    if ((s32)r1 >= (s32)0) {
        t50 = *G<u32>(r11);
        t52 = *G<u32>(*G<u32>(t50 + 0x870));
        if (t52 > r1) { *G<u32>(t50 + 0x878) = r1; }
        if (t52 > r1) { *G<u8>(t50 + 0x880) = r7; }
        t53 = (u32)sub_309A20(t50 + 0x86c, ((t52 <= r1) ? 0xffffffff : r1));
        *G<u32>(t50 + 0x87c) = t53;
        t56 = (u32)sub_3227A0(r8, *G<u8>(t53));
        t57 = xr.r1;
        r0 = *G<u8>((t53 + t57) + 1);
        r5 = t50 + 0x86c;
        r1 = t57;
        r2 = 0;
        r14 = 0;
        r6 = t53;
        r3 = 0;
    }
    *G<u8>(r4 + 0x69) = r0;
    t59 = *G<u8>(r4 + 0xa);
    t60 = *G<u8>(r4 + 0x5d);
    t61 = *G<u32>(r11);
    t63 = *G<u32>(*G<u32>(t61 + 0x100));
    if (t63 > ((t59 != 0) ? t59 : t60)) { *G<u32>(t61 + 0x108) = ((t59 != 0) ? t59 : t60); }
    if (t63 > ((t59 != 0) ? t59 : t60)) { *G<u8>(t61 + 0x110) = r7; }
    t64 = (u32)sub_309A20(t61 + 0xfc, ((t63 <= ((t59 != 0) ? t59 : t60)) ? 0xffffffff : ((t59 != 0) ? t59 : t60)));
    *G<u32>(t61 + 0x10c) = t64;
    *G<u8>(r4 + 0x5b) = *G<u8>(t64 + 0x12) & 7;
    r0 = r4;
    r1 = 0;
    r5 = t61 + 0xfc;
    r2 = 0;
    r14 = 0;
    goto L_21485c;
L_21485c:
    *G<u32>(((r1 == 0) ? fr : r1)) = 0;
    *G<u32>(((r1 == 0) ? fr : r1) + 4) = 0;
    *G<u32>(((r1 == 0) ? fr : r1) + 8) = 0;
    *G<u32>(((r1 == 0) ? fr : r1) + 0xc) = 0;
    *G<u32>(((r1 == 0) ? fr : r1) + 0x10) = 0;
    *G<u32>(((r1 == 0) ? fr : r1) + 0x14) = 0;
    *G<u32>(((r1 == 0) ? fr : r1) + 0x18) = 0;
    t67 = *G<u8>(r0 + 0x5a);
    t69 = (u32)sub_2BB694(((r1 == 0) ? fr : r1), 0, *G<u8>(r0 + 0x65), (t67 << 0x1b) >> 0x1e);
    t70 = *G<u8>(r0 + 0x5a);
    t72 = (u32)sub_2BB694(((r1 == 0) ? fr : r1), 0x28, *G<u8>(r0 + 0x67), (t70 << 0x1b) >> 0x1e);
    t73 = *G<u8>(r0 + 0x5a);
    t75 = (u32)sub_2BB694(((r1 == 0) ? fr : r1), 0x48, *G<u8>(r0 + 0x66), (t73 << 0x1b) >> 0x1e);
    t76 = *G<u8>(r0 + 0x5a);
    t78 = (u32)sub_2BB694(((r1 == 0) ? fr : r1), 0x60, *G<u8>(r0 + 0x64), (t76 << 0x1b) >> 0x1e);
    t79 = *G<u8>(r0 + 0x5a);
    t81 = (u32)sub_2BB694(((r1 == 0) ? fr : r1), 0x70, *G<u8>(r0 + 0x68), (t79 << 0x1b) >> 0x1e);
    t82 = *G<u8>(r0 + 0x5a);
    t84 = (u32)sub_2BB694(((r1 == 0) ? fr : r1), 0x78, *G<u8>(r0 + 0x69), (t82 << 0x1b) >> 0x1e);
    t85 = *G<u8>(r0 + 0x5a);
    t87 = (u32)sub_2BB694(((r1 == 0) ? fr : r1), 0x88, *G<u8>(r0 + 0x62), (t85 << 0x1b) >> 0x1e);
    *G<u8>(r0 + 0x5c) = t87;
    return t87;
}

// 0x215978: machine-generated draft
// not decompiled yet: sub_2BB578, sub_2C8B3C, sub_2DFB24, sub_309A20, sub_3227A0
GFUNC(0x215978, u32, sub_215978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t3{}, t5{}, t6{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2BB578(r0);
    r5 = r0;
    r14 = 0;
    r4 = 0x4ec440;
    r7 = 1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        t3 = (u32)sub_2DFB24(r5);
        t5 = *G<u32>(*G<u32>(t2 + 0x2a4));
        if (t5 > t3) { *G<u32>(t2 + 0x2ac) = ((t5 <= t3) ? 0xffffffff : t3); }
        if (t5 > t3) { *G<u8>(t2 + 0x2b4) = r7; }
        t6 = (u32)sub_309A20(t2 + 0x2a0, ((t5 <= t3) ? 0xffffffff : t3));
        *G<u32>(t2 + 0x2b0) = t6;
        return *G<u32>(t6);
    }
    t9 = (u32)sub_2C8B3C(fr + 0, r5 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = *G<u8>(r5 + 0x5a);
    t11 = *G<u8>(r5 + 0x35);
    t12 = 0x49d28c + ((((t10 << 0x1b) >> 0x1e) + (((t10 << 0x1b) >> 0x1e) << 1)) << 2);
    t13 = *G<u32>(t12 + ((t10 >> 5) << 2));
    t14 = *G<u32>(fr + 0);
    t15 = *G<u32>(r4);
    t17 = *G<u32>(*G<u32>(t15 + 0x8e0));
    if (t17 > t13) { *G<u32>(t15 + 0x8e8) = t13; }
    if (t17 > t13) { *G<u8>(t15 + 0x8f0) = r7; }
    t18 = (u32)sub_309A20(t15 + 0x8dc, ((t17 <= t13) ? 0xffffffff : t13));
    *G<u32>(t15 + 0x8ec) = t18;
    t21 = (u32)sub_3227A0((((t11 == 4) || (t11 == 2)) ? (u32)(u16)(((t11 == 4) || (t11 == 2)) ? ((u32)(u16)t14 + 0x64) : t14) : (u32)(u16)t14), *G<u16>(t18));
    t22 = xr.r1;
    return *G<u16>((t18 + (t22 << 1)) + 2) + 0xf62;
}

// 0x215a84: machine-generated draft
// not decompiled yet: sub_2FD2E8, sub_2FD2FC
GFUNC(0x215a84, u32, sub_215A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2FD2FC(r0 + 4);
    t2 = (u32)sub_2FD2E8(t1 + 0x28);
    return t2 - 0x2c;
}

// 0x215aa0: machine-generated draft
// not decompiled yet: sub_2E8BFC, sub_2ED210, sub_2ED2A4, sub_2EDBA8, sub_2EDFC8, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE858, sub_2EEA3C, sub_2EEFA0, sub_2EEFB4, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_3064A4, sub_307B84, sub_3083BC, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x215aa0, u32, sub_215AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t7{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{}, t88{}, t9{};
    float t28{}, t48{};
    bool cnd_215b28{}, cnd_215ecc{};
    const Frame fr(528);   // 528 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_2EEFB4(0);
    t5 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1ac) = 8850.0f;
    *G<float>(fr + 0x1b0) = 0.0f;
    *G<float>(fr + 0x1b4) = 6550.0f;
    t6 = (u32)sub_2EDFC8(fr + 0x1ac, 0, 1, 1, 100.0f);
    t7 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t8 = (u32)sub_3084E0();
    r0 = t8;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 1.0f;
    f17 = 6550.0f;
    r4 = 0;
    r5 = fr + 8;
    if (t8 > 0) {
    L_215b28:
        t9 = (u32)sub_2F086C(r4);
        t10 = (u32)sub_308710(r5 + (((r4 << 3) - r4) << 2), t9, 0, 0, f0);
        t11 = (u32)sub_3084E0();
        cnd_215b28 = t11 > ((r4 + 1) & 0xff);
        r0 = t11;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_215b28) goto L_215b28;
    }
    t12 = (u32)sub_309330(fr + 8);
    *G<u32>(fr + 0x1dc) = *G<u32>(t12);
    *G<u32>(fr + 0x1e0) = *G<u32>(t12 + 4);
    *G<u32>(fr + 0x1e4) = *G<u32>(t12 + 8);
    t16 = (u32)sub_307B84(fr + 0xe8, 0, 1);
    t17 = (u32)sub_304448(fr + 0xe8);
    t18 = (u32)sub_2EDBA8(fr + 0xe8, 0, 0, 0, f16);
    t19 = (u32)sub_309358(0x2c);
    t20 = (u32)sub_309340(fr + 0x188, t19);
    t21 = (u32)sub_309358(0x2d);
    t22 = (u32)sub_309340(fr + 0x1b8, t21);
    t23 = (u32)sub_30921C(fr + 0x188, 0x58, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_30921C(fr + 0x1b8, 0x58, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t28 = xr.s1;
    t29 = (u32)sub_303EEC(2, 0, 0, 0, f18, t28, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_303F0C();
    t31 = (u32)sub_2EEA3C(fr + 0xe8, 0, 0, 0);
    *G<float>(fr + 0x1a8) = f17;
    *G<float>(fr + 0x1a0) = 11000.0f;
    *G<float>(fr + 0x1a4) = 50.0f;
    *G<float>(fr + 0x1ac) = 11000.0f;
    *G<float>(fr + 0x1b0) = 1187.5f;
    *G<float>(fr + 0x1b4) = 7813.2998046875f;
    t32 = (u32)sub_303CA0(fr + 0xe8, fr + 0x1ac, fr + 0x1a0, 0, 2.299999952316284f, 7813.2998046875f, 0, 0, 1187.5f, 0.0f);
    t33 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t40 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2E8BFC(fr + 0xe8, 0, 0, 0, 2.299999952316284f);
    t42 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t43 = (u32)sub_2EE70C(fr + 0x188, fr + 0x1dc, 0, 0, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t44 = (u32)sub_2EE70C(fr + 0x1b8, fr + 0x1dc, 0, 0, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t45 = (u32)sub_2F4BA4(fr + 0x188);
    t46 = (u32)sub_30921C(fr + 0x188, 0x5b, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t48 = xr.s1;
    t49 = (u32)sub_2FD338(0x1dad, 0, 0, 0, 0.20000000298023224f, t48);
    *G<u32>(fr + 0) = 1;
    t50 = (u32)sub_3064A4(fr + 0x188, 0, 0, 0, 4.71238899230957f, 0.30000001192092896f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t51 = (u32)sub_3064A4(fr + 0x1b8, 0, 0, 0, 4.71238899230957f, 0.30000001192092896f, *G<u32>(fr + 0));
    t52 = (u32)sub_2F4BA4(fr + 0x188);
    t53 = (u32)sub_30921C(fr + 0x188, 0x5a, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_30921C(fr + 0x1b8, 0x5a, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1a0) = 8000.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = 6200.0f;
    *G<u32>(fr + 0) = 0;
    t59 = (u32)sub_2F4C20(fr + 0x188, fr + 0x1a0, 0, 0, 3.0f, f16, *G<u32>(fr + 0));
    *G<float>(fr + 0x1a0) = 8000.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = 6700.0f;
    *G<u32>(fr + 0) = 0;
    t60 = (u32)sub_2F4C20(fr + 0x1b8, fr + 0x1a0, 0, 0, 3.0f, f16, *G<u32>(fr + 0));
    t61 = (u32)sub_3084E0();
    r0 = t61;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f19 = 3.0f;
    r4 = 0;
    r6 = 0;
    f20 = 4.71238899230957f;
    f18 = ((t61 > 0) ? 7250.0f : 8000.0f);
    if (t61 > 0) {
    L_215e4c:
        *G<float>(fr + 0x1d0) = f18;
        *G<float>(fr + 0x1d4) = f16;
        *G<float>(fr + 0x1d8) = f17;
        r0 = r5 + (((r4 << 3) - r4) << 2);
        f0 = f19;
        r3 = 0;
        r1 = fr + 0x1d0;
        r2 = 0;
        goto L_215ecc;
    L_215ecc:
        *G<u32>(fr + 0) = r6;
        t62 = (u32)sub_2EE70C(r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0));
        t63 = (u32)sub_3084E0();
        cnd_215ecc = t63 > ((r4 + 1) & 0xff);
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_215ecc) goto L_215e4c;
    }
    t64 = (u32)sub_2F4BA4(fr + 8);
    t65 = (u32)sub_2F4BA4(fr + 0x188);
    *G<float>(fr + 0x1a0) = 9700.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = 5300.0f;
    t68 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 0x18c) + 0x3c), fr + 0x1a0, 0);
    *G<float>(fr + 0x1a0) = 9400.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = 5300.0f;
    t71 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 0x1bc) + 0x3c), fr + 0x1a0, 0);
    t72 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t74 = (u32)sub_308CEC(fr + 0x188, 0);
    t75 = (u32)sub_308C28(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_308CEC(fr + 0x1b8, 0);
    t78 = (u32)sub_308D84(0x2c, 0, 0, 0, 0.0f);
    t79 = (u32)sub_308D84(0x2d, 0, 0, 0, 0.0f);
    t80 = (u32)sub_2EEFB4(1);
    t82 = (u32)sub_2EE344(fr + 0xe8);
    t83 = (u32)sub_309284(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t85 = (u32)sub_309284(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    t88 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t88;
}

// 0x216010: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x216010, u32, sub_216010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(3);
}

// 0x216018: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x216018, u32, sub_216018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x21604c: machine-generated draft
// not decompiled yet: sub_307AA8
GFUNC(0x21604c, u32, sub_21604C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_307AA8(0xa, 0);
    t2 = (u32)sub_307AA8(0xb, 0);
    t3 = (u32)sub_307AA8(0xc, 0);
    t4 = (u32)sub_307AA8(0xd, 0);
    return sub_307AA8(0xe, 0);
}

// 0x216090: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24
GFUNC(0x216090, u32, sub_216090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c8314;
    t1 = (u32)sub_322B24(r0 + 0xf4, 0x1b4670, 0x18, 8);
    t2 = (u32)sub_2F9694(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2, 0, 0, 0);
}

// 0x2160c8: machine-generated draft
// not decompiled yet: sub_308C28, sub_308CEC
GFUNC(0x2160c8, u32, sub_2160C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t7{}, t8{};
    t1 = (u32)sub_308C28(r0 + 0x258, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_308CEC(r0 + 0x258, 0);
    t7 = vcall(*G<u32>(r0 + 0x1b8), 3, 1);
    t8 = *G<u32>(r0 + 0x1b8);
    *G<u32>(t8 + 0xc) = *G<u32>(t8 + 0xc) | 0x80;
    return t8;
}

// 0x216110: machine-generated draft
// not decompiled yet: sub_2C80DC, sub_2C81D8, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2F5220, sub_2FD338, sub_306494, sub_30804C, sub_30845C, sub_3089DC
GFUNC(0x216110, u32, sub_216110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_3089DC(6, 0x1d);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t3 = (u32)sub_2C80DC(r4 + 0x1bc, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2FD338(0x1fbf, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t5 = (u32)sub_2EE500(r4 + 0x1bc, 2, 0, 0, 1.0f);
    t6 = (u32)sub_2EE858(r4 + 0x1bc, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2EE344(r4 + 0x1bc);
    t8 = (u32)sub_306494();
    t9 = (u32)sub_30845C(fr + 0, t8, 0, 0, 0.0f);
    t10 = (u32)sub_2EE83C(fr + 0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t11 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t12 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t12;
}

// 0x2161fc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2161fc, u32, sub_2161FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4cabc0;
    t1 = (u32)sub_309284(r0 + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1bc) = 0x4c8314;
    t4 = (u32)sub_322B24(t3 - 0xc8, 0x1b4670, 0x18, 8);
    t5 = (u32)sub_2F9694(t3 - 0x1bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x216250: machine-generated draft
// not decompiled yet: sub_308C28, sub_308CEC
GFUNC(0x216250, u32, sub_216250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t7{}, t8{};
    t1 = (u32)sub_308C28(r0 + 0x258, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_308CEC(r0 + 0x258, 0);
    t7 = vcall(*G<u32>(r0 + 0x1b8), 3, 1);
    t8 = *G<u32>(r0 + 0x1b8);
    *G<u32>(t8 + 0xc) = *G<u32>(t8 + 0xc) | 0x80;
    return t8;
}

// 0x216298: machine-generated draft
// not decompiled yet: sub_2C80DC, sub_2C81D8, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2F5220, sub_2FD338, sub_306494, sub_30804C, sub_30845C, sub_3089DC
GFUNC(0x216298, u32, sub_216298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_3089DC(6, 0x36);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_3089DC(6, 0x37);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    t5 = (u32)sub_2C80DC(r4 + 0x1bc, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_2FD338(0x1fbf, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t7 = (u32)sub_2EE500(r4 + 0x1bc, 2, 0, 0, 1.0f);
    t8 = (u32)sub_2EE858(r4 + 0x1bc, 0, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2EE344(r4 + 0x1bc);
    t10 = (u32)sub_306494();
    t11 = (u32)sub_30845C(fr + 0, t10, 0, 0, 0.0f);
    t12 = (u32)sub_2EE83C(fr + 0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t13 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t14 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t14;
}

// 0x216398: machine-generated draft
// not decompiled yet: sub_305BAC, sub_307B84, sub_307DD0, sub_307FB0, sub_308030, sub_3089DC, sub_308C28, sub_308CEC, sub_30A218
GFUNC(0x216398, u32, sub_216398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t17{}, t19{}, t2{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t4{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_305BAC(r0, 0x3b, r1);
    *G<u32>(t1) = 0x4cabe4;
    *G<u32>(t1 + 0x1b8) = r1;
    t2 = (u32)sub_307B84(t1 + 0x1bc, 0, 1);
    t3 = (u32)sub_308030(t2 + 0x9c);
    t4 = (u32)sub_30A218(2);
    t5 = *G<float>(0x4b099c);
    t6 = *G<float>(0x4b09a0);
    t7 = *G<float>(0x4b09a4);
    t8 = *G<float>(0x4b09a8);
    t9 = *G<float>(0x4b09ac);
    *G<float>(fr + 4) = t5;
    *G<float>(fr + 8) = t6;
    *G<float>(fr + 0xc) = t7;
    *G<float>(fr + 0x10) = t8;
    *G<float>(fr + 0x14) = t9;
    t10 = *G<float>(0x4b09b0);
    t11 = *G<float>(0x4b09b4);
    t12 = *G<float>(0x4b09b8);
    t13 = *G<float>(0x4b09bc);
    t14 = *G<float>(0x4b09c0);
    *G<float>(fr + 0x18) = t10;
    *G<float>(fr + 0x1c) = t11;
    *G<float>(fr + 0x20) = t12;
    *G<float>(fr + 0x24) = t13;
    *G<float>(fr + 0x28) = t14;
    *G<u32>(r1 + 0x78) = *G<u32>((fr + 4) + (t4 << 2));
    *G<u32>(r1 + 0x7c) = *G<u32>((fr + 0x18) + (t4 << 2));
    *G<u32>(fr + 0) = 2;
    t17 = (u32)sub_307FB0(t3, 0x3a309010, 0x5a6fa000, 0, t10, t11, *G<u32>(fr + 0), 0, t12, t13);
    t19 = (u32)sub_307DD0(t3, *G<u32>(r1 + 0x10) + 0x14);
    t22 = vcallx(r1, 3, 0, *G<u32>(*G<u32>(r1) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r1 + 0xc) = *G<u32>(r1 + 0xc) & 0xffffff7f;
    t24 = (u32)sub_3089DC(6, 0x36);
    t25 = xr.r1;
    r4 = r1;
    r2 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    r5 = t3 - 0x258;
    r1 = t25;
    if (t24 != 0) {
        t26 = (u32)sub_3089DC(6, 0x37);
        t27 = xr.r1;
        r1 = t27;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 != 0) {
            t28 = (u32)sub_308C28(r5 + 0x258, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t30 = (u32)sub_308CEC(r5 + 0x258, 0);
            t31 = *G<u32>(r5 + 0x1b8);
            t34 = vcallx(t31, 3, 1, *G<u32>(*G<u32>(t31) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t35 = *G<u32>(r5 + 0x1b8);
            t36 = *G<u32>(t35 + 0xc);
            *G<u32>(t35 + 0xc) = t36 | 0x80;
            r1 = t36 | 0x80;
            r0 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r5;
}

// 0x2164e8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2164e8, u32, sub_2164E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4cabe4;
    t1 = (u32)sub_309284(r0 + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1bc) = 0x4c8314;
    t4 = (u32)sub_322B24(t3 - 0xc8, 0x1b4670, 0x18, 8);
    t5 = (u32)sub_2F9694(t3 - 0x1bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x21653c: machine-generated draft
// not decompiled yet: sub_2C81D8
GFUNC(0x21653c, u32, sub_21653C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2C81D8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x216540: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24
GFUNC(0x216540, u32, sub_216540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c8314;
    t1 = (u32)sub_322B24(r0 + 0xf4, 0x1b4670, 0x18, 8);
    t2 = (u32)sub_2F9694(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2, 0, 0, 0);
}

// 0x216578: machine-generated draft
// not decompiled yet: sub_308C28, sub_308CEC
GFUNC(0x216578, u32, sub_216578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t7{}, t8{};
    t1 = (u32)sub_308C28(r0 + 0x258, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_308CEC(r0 + 0x258, 0);
    t7 = vcall(*G<u32>(r0 + 0x1b8), 3, 1);
    t8 = *G<u32>(r0 + 0x1b8);
    *G<u32>(t8 + 0xc) = *G<u32>(t8 + 0xc) | 0x80;
    return t8;
}

// 0x2165c0: machine-generated draft
// not decompiled yet: sub_2C80DC, sub_2C81D8, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2F5220, sub_2FD338, sub_306494, sub_30804C, sub_30845C, sub_3089DC
GFUNC(0x2165c0, u32, sub_2165C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_3089DC(6, 4);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t3 = (u32)sub_2C80DC(r4 + 0x1bc, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2FD338(0x1fbf, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t5 = (u32)sub_2EE500(r4 + 0x1bc, 2, 0, 0, 1.0f);
    t6 = (u32)sub_2EE858(r4 + 0x1bc, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2EE344(r4 + 0x1bc);
    t8 = (u32)sub_306494();
    t9 = (u32)sub_30845C(fr + 0, t8, 0, 0, 0.0f);
    t10 = (u32)sub_2EE83C(fr + 0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t11 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t12 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t12;
}

// 0x2166ac: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2166ac, u32, sub_2166AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4cac2c;
    t1 = (u32)sub_309284(r0 + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1bc) = 0x4c8314;
    t4 = (u32)sub_322B24(t3 - 0xc8, 0x1b4670, 0x18, 8);
    t5 = (u32)sub_2F9694(t3 - 0x1bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x216700: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E66E4, sub_2EDFAC, sub_2EEEC4, sub_2EEFC8, sub_2F057C, sub_2F086C, sub_2F5220, sub_2F58AC, sub_2F9778, sub_300C6C, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4, sub_3041FC, sub_306494, sub_306500, sub_30788C, sub_3078A0, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_309330, sub_31F1A0, sub_322B24
GFUNC(0x216700, u32, sub_216700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_216740{}, cnd_21681c{};
    const Frame fr(304);   // 304 bytes of locals
    t1 = (u32)sub_2F057C(4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t3 = (u32)sub_3084E0();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = fr + 8;
    r0 = t3;
    if (t3 > 0) {
    L_216740:
        t4 = (u32)sub_2F086C(r4);
        t5 = (u32)sub_308710(r8 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
        t6 = (u32)sub_2E66CC(r8 + (((r4 << 3) - r4) << 2));
        t7 = (u32)sub_3084E0();
        cnd_216740 = t7 > ((r4 + 1) & 0xff);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = r8 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_216740) goto L_216740;
    }
    t8 = (u32)sub_306494();
    t9 = (u32)sub_30845C(fr + 0xe8, t8, 0, 0, f0);
    t10 = (u32)sub_303FB4(0x8a, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t12 = (u32)sub_2EEFC8(0xd, 1, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
    t14 = (u32)sub_2EEFC8(0xe, 2, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F5220(0, 0, 0, 0, 2.0f);
    t16 = (u32)sub_3084E0();
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    f18 = 2.0f;
    r4 = 0;
    if (t16 > 0) {
        f19 = f16;
        r9 = 0;
        f16 = 0.699999988079071f;
    L_21681c:
        t17 = (u32)sub_309330(r8 + (((r4 << 3) - r4) << 2));
        t18 = (u32)sub_3078A0((r6 + (r4 << 5)) + 0x10, t17);
        t19 = (u32)sub_3041FC((r6 + (r4 << 5)) + 0x10, 0, 0, 0, f19);
        t20 = (u32)sub_2E66E4((r6 + (r4 << 5)) + 0x10, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_30788C((r6 + (r4 << 5)) + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_300C6C(r8 + (((r4 << 3) - r4) << 2), 0, 0, 0, f17, f16, 0, 0, f17);
        *G<u32>(fr + 0) = r9;
        t23 = (u32)sub_2EEEC4(r8 + (((r4 << 3) - r4) << 2), 0x5b8c38, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
        t24 = (u32)sub_3084E0();
        cnd_21681c = t24 > ((r4 + 1) & 0xff);
        r0 = t24;
        r7 = r8 + (((r4 << 3) - r4) << 2);
        r14 = 0;
        r5 = r6 + (r4 << 5);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21681c) goto L_21681c;
    }
    t25 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t27 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t28 = (u32)sub_303F58(2, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_303F0C();
    t30 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t31 = (u32)sub_306500(1);
    t33 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0xd7e471e1, 0x3f04134b, 0);
    t34 = (u32)sub_2EDFAC(4, 0);
    t35 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t37;
}

// 0x216980: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x216980, u32, sub_216980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cac50;
    t1 = (u32)sub_322B24(r0 + 0x10, 0x1b466c, 0x20, 8);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x2169b4: machine-generated draft
// not decompiled yet: sub_1CE294, sub_2F2CBC, sub_2F97E8, sub_2F984C, sub_303FB4, sub_306494
GFUNC(0x2169b4, u32, sub_2169B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    t1 = (u32)sub_306494();
    t2 = (u32)sub_2F984C(t1, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = *G<u8>(*G<u32>(r0 + 0xf0) + 0x86);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_1CE294(r4, 0, 0, 0, f0);
        return sub_2F2CBC(0, *G<u32>(r4 + 0xf0));
    }
    t7 = (u32)sub_303FB4(0x6d, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return sub_2F97E8(0x1be8, 0, 0, 0, 0.20000000298023224f, 0.0f);
}

// 0x216a30: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x216a30, u32, sub_216A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x216a40: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_3077C0, sub_30A218
GFUNC(0x216a40, u32, sub_216A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_30A218(5);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0xc) goto L_216a80;
    }
    t3 = (u32)sub_3077C0(0xb, 1);
    return sub_2E91F4(t3, 0x1b, 0, 0, 0.0f, f1, 0, 0, f2, f3);
L_216a80:
    *G<u16>(*G<u32>(0x530640) + 0xa44) = 5;
    return sub_2E91F4(0x25, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x216aa8: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_303BCC
GFUNC(0x216aa8, u32, sub_216AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F04F0(0xb, 1, 0);
    return sub_303BCC(r0);
}

// 0x216acc: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_321AB0
GFUNC(0x216acc, u32, sub_216ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4caca4;
    t1 = (u32)sub_2F04F0(0xb, 1, 0);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x216afc: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_3077C0, sub_30A218
GFUNC(0x216afc, u32, sub_216AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_30A218(5);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0xd) goto L_216b3c;
    }
    t3 = (u32)sub_3077C0(0xb, 1);
    return sub_2E91F4(t3, 0x1b, 0, 0, 0.0f, f1, 0, 0, f2, f3);
L_216b3c:
    *G<u16>(*G<u32>(0x530640) + 0xa44) = 5;
    return sub_2E91F4(0x25, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x216b64: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_303BCC
GFUNC(0x216b64, u32, sub_216B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F04F0(0xb, 1, 0);
    return sub_303BCC(r0);
}

// 0x216b88: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_321AB0
GFUNC(0x216b88, u32, sub_216B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cacc4;
    t1 = (u32)sub_2F04F0(0xb, 1, 0);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x216bb8: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_3077C0, sub_30A218
GFUNC(0x216bb8, u32, sub_216BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_30A218(5);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0xe) goto L_216c04;
    }
    t3 = (u32)sub_3077C0(0xb, 1);
    return sub_2E91F4(t3 & 0xff, ((t3 != 0x3a) ? 0x1b : 0x1c), 0, 0, 0.0f, f1, 0, 0, f2, f3);
L_216c04:
    *G<u16>(*G<u32>(0x530640) + 0xa44) = 5;
    return sub_2E91F4(0x25, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x216c2c: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_303BCC
GFUNC(0x216c2c, u32, sub_216C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F04F0(0xb, 1, 0);
    return sub_303BCC(r0);
}

// 0x216c50: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_321AB0
GFUNC(0x216c50, u32, sub_216C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cace4;
    t1 = (u32)sub_2F04F0(0xb, 1, 0);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x216c80: machine-generated draft
// not decompiled yet: sub_2BB4D4
GFUNC(0x216c80, u32, sub_216C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t28{}, t3{}, t5{}, t7{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = 0xffffff;
    r0 = t1;
    if (t1 < 0xffffff) {
        t2 = *G<u32>(r4 + 0xc);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 8);
            t5 = (u32)sub_2BB4D4(r4, *G<u8>(t3 + 0x4d), t3 + 8, r3);
            *G<u32>(r4 + 0xc) = t5;
            r0 = t5;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t7 = *G<u32>(r4 + 8);
                t10 = vcall(r4, 4, *G<u8>(t7 + 0x4d), t7 + 8);
                *G<u32>(r4 + 0xc) = t10;
                r1 = 0;
                r0 = t10;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t11 = *G<u32>(r4 + 0x10);
        r0 = t11;
        if (t11 == 0) {
            t12 = *G<u32>(r4 + 8);
            t14 = (u32)sub_2BB4D4(r4, *G<u8>(t12 + 0x4e), t12 + 0x1c, r3);
            *G<u32>(r4 + 0x10) = t14;
            r0 = t14;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) {
                t16 = *G<u32>(r4 + 8);
                t19 = vcall(r4, 4, *G<u8>(t16 + 0x4e), t16 + 0x1c);
                *G<u32>(r4 + 0x10) = t19;
                r1 = 0;
                r0 = t19;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t20 = *G<u32>(r4 + 0x14);
        r0 = t20;
        if (t20 == 0) {
            t21 = *G<u32>(r4 + 8);
            t23 = (u32)sub_2BB4D4(r4, *G<u8>(t21 + 0x4f), t21 + 0x30, r3);
            *G<u32>(r4 + 0x14) = t23;
            r0 = t23;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t23 == 0) {
                t25 = *G<u32>(r4 + 8);
                t28 = vcall(r4, 4, *G<u8>(t25 + 0x4f), t25 + 0x30);
                *G<u32>(r4 + 0x14) = t28;
                r1 = 0;
                r0 = t28;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x216d80: machine-generated draft
// not decompiled yet: sub_307ADC
GFUNC(0x216d80, u32, sub_216D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{};
    t2 = (u32)sub_307ADC(*G<u32>(r0 + 4));
    t3 = xr.r1;
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        if (r0 != 1) {
            if ((r0 != 2) && (r0 != 3)) goto L_216dbc;
            goto L_216dc4;
        }
        t4 = *G<u32>(r4 + 0x10);
        r0 = t4;
        if (t4 != 0) goto L_216dc0;
    }
L_216dbc:
    r0 = *G<u32>(r4 + 0xc);
L_216dc0:
    return r0;
L_216dc4:
    t6 = *G<u32>(r4 + 0x14);
    if (t6 == 0) { t7 = *G<u32>(r4 + 0x10); }
    r0 = ((t6 == 0) ? t7 : t6);
    if ((t6 != 0) || (((t6 == 0) ? t7 : t6) != 0)) goto L_216dc0;
    goto L_216dbc;
}

// 0x216ddc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x216ddc, u32, sub_216DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4cad04;
    r4 = r0;
    r2 = 0x4cad04;
    r1 = t1;
    r5 = 0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        *G<u32>(r4 + 0xc) = r5;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x10);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x10) = r5;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x14);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x14) = r5;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x216e58: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x216e58, u32, sub_216E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x10);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x10;
        return sub_2E91F4(0xc, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x216e98: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x216e98, u32, sub_216E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x216e9c: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x216e9c, u32, sub_216E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x10);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x10;
        return sub_2E91F4(0xc, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x216edc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x216edc, u32, sub_216EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x216ee0: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x216ee0, u32, sub_216EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x10);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x10;
        return sub_2E91F4(0xc, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x216f20: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x216f20, u32, sub_216F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x216f24: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x216f24, u32, sub_216F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x10);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x10;
        return sub_2E91F4(0xc, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x216f64: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x216f64, u32, sub_216F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x216f68: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2E8EFC, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EE70C, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F484C, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_2FE628, sub_303EEC, sub_303F58, sub_303F78, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309330, sub_31F1A0, sub_322B24
GFUNC(0x216f68, u32, sub_216F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t112{}, t114{}, t115{}, t118{}, t119{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t130{}, t131{}, t134{}, t135{}, t136{}, t138{}, t139{}, t140{}, t141{}, t142{}, t144{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t155{}, t156{}, t159{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t176{}, t177{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t190{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t32{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t83{}, t84{}, t85{}, t87{}, t88{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{};
    float t36{}, t74{};
    bool cnd_216fc0{}, cnd_2171e8{}, cnd_2172d4{}, cnd_2173ec{}, cnd_2174c8{}, cnd_21758c{}, cnd_21764c{}, cnd_217730{}, cnd_217810{}, cnd_2178d0{}, cnd_2179b8{};
    const Frame fr(448);   // 448 bytes of locals
    t1 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t2 = (u32)sub_3084E0();
    r5 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    f16 = 3250.0f;
    f18 = 200.0f;
    f19 = 3970.0f;
    f17 = 55.0f;
    f23 = 290.0f;
    f22 = 2450.0f;
    f20 = 100.0f;
    f21 = 3350.0f;
    r14 = 0;
    r4 = 0;
    r7 = fr + 8;
    r0 = t2;
    if (t2 > 0) {
    L_216fc0:
        t3 = (u32)sub_2F086C(r4);
        t4 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t3, 0, 0, f0);
        t5 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
        t6 = (u32)sub_3084E0();
        cnd_216fc0 = t6 > ((r4 + 1) & 0xff);
        r0 = t6;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_216fc0) goto L_216fc0;
    }
    *G<u32>(fr + 0xec) = *G<u32>(fr + 0xc);
    *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x10);
    *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x11);
    *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x12);
    *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x13);
    *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0xe8) = 0x4c8280;
    *G<u8>(fr + 0x100) = *G<u8>(fr + 0x20);
    *G<u16>(fr + 0x101) = *G<u16>(fr + 0x21);
    *G<u8>(fr + 0x103) = *G<u8>(fr + 0x23);
    t18 = (u32)sub_2F9844(fr + 0xe8, 1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t19 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t22 = (u32)sub_303F58(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2ED878(0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2EEFB4(0);
    t26 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_308CEC(r5 + 0x10, 1);
    t28 = (u32)sub_308C28(r5 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2FE628(*G<u32>(*G<u32>(r5 + 0x14) + 0xa4), 0, 0, 0, 1.0f);
    t34 = (u32)sub_30921C(r5 + 0x10, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = xr.s1;
    *G<u32>(fr + 0) = 0x5b8c38;
    t37 = (u32)sub_3085D8(fr + 0xe8, 2, 3, 0, 0.0f, t36, *G<u32>(fr + 0));
    t39 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t40 = (u32)sub_303EEC(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2EEF20(0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t44 = (u32)sub_3085D8(fr + 0xe8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t46 = (u32)sub_309330(r5 + 0x10);
    *G<u32>(fr + 0x120) = *G<u32>(t46);
    *G<u32>(fr + 0x124) = *G<u32>(t46 + 4);
    *G<u32>(fr + 0x128) = *G<u32>(t46 + 8);
    t50 = (u32)sub_3084E0();
    r0 = t50;
    f24 = 0.0f;
    f25 = 1.0f;
    r8 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5b8c38;
    f28 = 0.699999988079071f;
    r4 = 0;
    f30 = 0.30000001192092896f;
    r6 = ((t50 > 0) ? r7 : r6);
    if (t50 > 0) {
    L_2171e8:
        *G<u32>(fr + 0) = r8;
        t51 = (u32)sub_2EE70C(r6 + (((r4 << 3) - r4) << 2), fr + 0x120, 0, 0, f30, 0.0f, *G<u32>(fr + 0));
        t52 = (u32)sub_3084E0();
        cnd_2171e8 = t52 > ((r4 + 1) & 0xff);
        r0 = t52;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2171e8) goto L_2171e8;
    }
    t53 = (u32)sub_2EEFC8(0x19, 0, 0, 1, f25, f24, 0, 0, f2, f3);
    t54 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
    t55 = (u32)sub_2FD338(0x2144, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t56 = (u32)sub_304448(r5 + 0x28);
    t57 = (u32)sub_2E8EFC(r5 + 0x28, 1);
    t58 = (u32)sub_2EDE0C(r5 + 0x28, 1, 0);
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = f16;
    *G<float>(fr + 0x10c) = f18;
    *G<float>(fr + 0x110) = f19;
    t59 = (u32)sub_304378(r5 + 0x28, fr + 0x108, fr + 0x114, 0x5b8c20);
    t61 = (u32)sub_3084E0();
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t61;
    r14 = 0;
    f27 = 0.20000000298023224f;
    r4 = 0;
    if (t61 > 0) {
    L_2172d4:
        t62 = (u32)sub_2F086C(r4);
        t65 = vcallx(t62, 3, 0, *G<u32>(*G<u32>(t62) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t66 = (u32)sub_3084E0();
        cnd_2172d4 = t66 > ((r4 + 1) & 0xff);
        r0 = t66;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2172d4) goto L_2172d4;
    }
    t67 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t69 = (u32)sub_308CEC(r5 + 0x10, 1);
    t70 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, 500.0f);
    t71 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
    r1 = 0;
    r0 = 1;
    r2 = 0;
    r3 = 1;
    r14 = 0;
    f0 = f25;
    f1 = f24;
    f29 = 500.0f;
    goto L_2173a0;
L_2173a0:
    t72 = (u32)sub_2EEFC8(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f24;
    *G<float>(fr + 0x11c) = 3500.0f;
    t73 = (u32)sub_2EF1FC(fr + 0x114, 3, 1);
    t74 = *G<float>(fr + 0x128);
    *G<float>(fr + 0x128) = t74 + -200.0f;
    t75 = (u32)sub_3084E0();
    r0 = t75;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t74 + -200.0f;
    f1 = -200.0f;
    r4 = 0;
    f26 = ((t75 > 0) ? 0.10000000149011612f : f26);
    if (t75 > 0) {
    L_2173ec:
        *G<u32>(fr + 0) = r8;
        t76 = (u32)sub_2EE70C(r7 + (((r4 << 3) - r4) << 2), fr + 0x120, 0, 0, f26, 0.0f, *G<u32>(fr + 0));
        t77 = (u32)sub_2E66CC(r7 + (((r4 << 3) - r4) << 2));
        t78 = (u32)sub_3084E0();
        cnd_2173ec = t78 > ((r4 + 1) & 0xff);
        r0 = t78;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2173ec) goto L_2173ec;
    }
    t79 = (u32)sub_2E6794(r5 + 0x10, 0x41, 0, 0, f0);
    t80 = (u32)sub_30921C(r5 + 0x10, 0x46, 0, r3, f25, f24, 0, 0, f2, f3);
    t83 = (u32)sub_2F484C(0x105, 0, 0, 0, 1.2000000476837158f, 0.0f, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_2FD338(0x2145, 0, 0, 0, f27, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f23;
    *G<float>(fr + 0x11c) = f22;
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = f20;
    *G<float>(fr + 0x110) = f21;
    t85 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
    t87 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t87;
    r2 = 0;
    r14 = 0;
    f26 = f25;
    r3 = 0;
    r4 = 0;
    if (t87 > 0) {
    L_2174c8:
        t88 = (u32)sub_2F086C(r4);
        t91 = vcallx(t88, 3, 1, *G<u32>(*G<u32>(t88) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t92 = (u32)sub_3084E0();
        cnd_2174c8 = t92 > ((r4 + 1) & 0xff);
        r0 = t92;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2174c8) goto L_2174c8;
    }
    t93 = (u32)sub_308C28(r5 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t95 = (u32)sub_308CEC(r5 + 0x10, 0);
    t96 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, 645.0f);
    t97 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
    t98 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t100 = (u32)sub_3085D8(fr + 0xe8, 2, 2, 1, f28, 0.0f, *G<u32>(fr + 0));
    t102 = (u32)sub_2FE418(fr + 0xe8, 4, 0, 0, f24);
    t103 = (u32)sub_2F5220(0, 0, 0, 0, f26);
    t104 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f31 = 645.0f;
    f25 = f24;
    r4 = 0;
    r6 = ((t104 > 0) ? r7 : r6);
    f24 = f26;
    if (t104 > 0) {
    L_21758c:
        t105 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f25);
        t106 = (u32)sub_3084E0();
        cnd_21758c = t106 > ((r4 + 1) & 0xff);
        r0 = t106;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21758c) goto L_21758c;
    }
    t107 = (u32)sub_2F9844(fr + 0xe8, 0x23, 2, r3, f24, f25, 0, 0, f2, f3);
    t108 = (u32)sub_2FD338(0x2146, 0, 0, 0, f27, 0.0f);
    t109 = (u32)sub_30921C(r5 + 0x10, 0x41, 0, 0, f24, f25, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = f17;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0x11c) = f19;
    t112 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
    t114 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t114;
    r3 = 0;
    r14 = 0;
    f26 = f27;
    r4 = 0;
    if (t114 > 0) {
    L_21764c:
        t115 = (u32)sub_2F086C(r4);
        t118 = vcallx(t115, 3, 0, *G<u32>(*G<u32>(t115) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t119 = (u32)sub_3084E0();
        cnd_21764c = t119 > ((r4 + 1) & 0xff);
        r0 = t119;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21764c) goto L_21764c;
    }
    t120 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t122 = (u32)sub_308CEC(r5 + 0x10, 1);
    t123 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
    t124 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
    t125 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t126 = (u32)sub_2FDE20(0x2147, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t127 = (u32)sub_2FDDF0(0x2148, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f23;
    *G<float>(fr + 0x11c) = f22;
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = f20;
    *G<float>(fr + 0x110) = f21;
    t128 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
    t130 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t130;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t130 > 0) {
    L_217730:
        t131 = (u32)sub_2F086C(r4);
        t134 = vcallx(t131, 3, 1, *G<u32>(*G<u32>(t131) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t135 = (u32)sub_3084E0();
        cnd_217730 = t135 > ((r4 + 1) & 0xff);
        r0 = t135;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_217730) goto L_217730;
    }
    t136 = (u32)sub_308C28(r5 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t138 = (u32)sub_308CEC(r5 + 0x10, 0);
    t139 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f31);
    r1 = 0;
    r0 = t139;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f31;
    goto L_2177b8;
L_2177b8:
    t140 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
    t141 = (u32)sub_2F5220(0, 0, 0, 0, f30);
    t142 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t144 = (u32)sub_3085D8(fr + 0xe8, 2, 0, 1, f28, 0.0f, *G<u32>(fr + 0));
    t146 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t146;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = 0;
    if (t146 > 0) {
    L_217810:
        t147 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 4, 0, 0, f25);
        t148 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 0x19, 1, 0, f24, f25, 0, 0, 0.0f, 0.0f);
        t149 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
        t150 = (u32)sub_3084E0();
        cnd_217810 = t150 > ((r4 + 1) & 0xff);
        r0 = t150;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_217810) goto L_217810;
    }
    t151 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
    t152 = (u32)sub_2FD338(0x2149, 0, 0, 0, f26, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = f17;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0x11c) = f19;
    t153 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
    t155 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t155;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t155 > 0) {
    L_2178d0:
        t156 = (u32)sub_2F086C(r4);
        t159 = vcallx(t156, 3, 0, *G<u32>(*G<u32>(t156) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t160 = (u32)sub_3084E0();
        cnd_2178d0 = t160 > ((r4 + 1) & 0xff);
        r0 = t160;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2178d0) goto L_2178d0;
    }
    t161 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t163 = (u32)sub_308CEC(r5 + 0x10, 1);
    t164 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
    t165 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
    t166 = (u32)sub_30921C(r5 + 0x10, 0x45, 0, 0, f24, f25, 0, 0, 0.0f, 0.0f);
    t169 = (u32)sub_2F484C(0x104, 0, 0, 0, 0.75f, 0.0f, 0, 0, 0.0f, 0.0f);
    t170 = (u32)sub_2F484C(0x104, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t171 = (u32)sub_2FD338(0x214a, 0, 0, 0, f26, 0.0f);
    t172 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t173 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t174 = (u32)sub_2EEFB4(1);
    t176 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t176;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.5f;
    r4 = 0;
    if (t176 > 0) {
    L_2179b8:
        t177 = (u32)sub_308C28(r7 + (((r4 << 3) - r4) << 2), 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t179 = (u32)sub_2E66CC(r7 + (((r4 << 3) - r4) << 2));
        t180 = (u32)sub_3084E0();
        cnd_2179b8 = t180 > ((r4 + 1) & 0xff);
        r0 = t180;
        r1 = 0;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2179b8) goto L_2179b8;
    }
    t181 = (u32)sub_2EDE0C(r5 + 0x28, 0, 0);
    t182 = (u32)sub_2E8EFC(r5 + 0x28, 0);
    t183 = (u32)sub_2EE344(r5 + 0x28);
    t184 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t185 = (u32)sub_2EEF20(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t186 = (u32)sub_3049F8(2, 0);
    t187 = (u32)sub_3049F8(4, 0);
    t188 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t190 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t190;
}

// 0x217a88: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x217a88, u32, sub_217A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cada0;
    t1 = (u32)sub_2EE220(r0 + 0x28, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x217ab0: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x217ab0, u32, sub_217AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x18);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x18;
        return sub_2E91F4(0x1d, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x217af0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x217af0, u32, sub_217AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x217af4: machine-generated draft
// not decompiled yet: sub_2EDFAC, sub_2F29C4, sub_2F2ACC, sub_2F4C20, sub_2F58AC, sub_2F9728, sub_2F9778, sub_2F97C0, sub_2F97E8, sub_2F9844, sub_2F984C, sub_303F0C, sub_303F58, sub_303FB4, sub_305B7C, sub_306494, sub_30804C, sub_30845C, sub_30921C, sub_309284, sub_30A6B4
GFUNC(0x217af4, u32, sub_217AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t25{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t56{}, t57{}, t59{}, t6{}, t7{}, t8{}, t9{};
    float t39{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u8>(*G<u32>(r0 + 0x10) + 0x86);
    r4 = r0;
    f16 = 1.0f;
    f17 = 0.0f;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 0x14);
        r0 = t3;
        f18 = 0.20000000298023224f;
        if (t3 != 0) {
            t4 = *G<u8>(r4 + 0x19);
            r1 = t4;
            if (t4 == 0) {
                t5 = (u32)sub_305B7C(r0, 1);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 0) goto L_217b58;
            }
        }
        t6 = *G<u8>(r4 + 0x19);
        r0 = t6;
        if (t6 != 0) goto L_217c70;
        goto L_217ba4;
    L_217b58:
        t7 = (u32)sub_306494();
        t8 = (u32)sub_2F984C(t7, 1, 0, 0, f16, f17, 0, 0, f2, f3);
        t9 = (u32)sub_303FB4(0x5a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_2F97E8(0x1be5, 0, 0, 0, f18, 0.0f);
    L_217ba4:
        t11 = (u32)sub_306494();
        t12 = (u32)sub_30845C(fr + 0x18, t11, 0, 0, f0);
        t13 = (u32)sub_2F9844(fr + 0x18, 1, 0, 0, f16, f17, 0, 0, f2, f3);
        t14 = *G<u32>(r4 + 0x14);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = *G<u8>(r4 + 0x18);
            if (t15 != 0) { t16 = (u32)sub_2F97C0(r0, ((t15 != 0) ? 0xffffffff : t15)); }
            t17 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t20 = (u32)sub_2F97E8(0x1be6, *G<u32>(r4 + 0x14), 0, 0, f18, 0.0f);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = (u32)sub_30A6B4(fr + 0, *G<u32>(r4 + 0x10));
        t23 = (u32)sub_303FB4(0x6e, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t25 = (u32)sub_30921C(fr + 0, 0x53, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2F9778(fr + 0, 2);
        t30 = (u32)sub_2F9728(*G<u32>(r4 + 0x10), 1);
        t31 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_30804C(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = xr.r1;
        r1 = t34;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_217c70:
    t36 = *G<u32>(*G<u32>(r4 + 0x10) + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(t36 + 0x14);
    *G<u32>(fr + 0x24) = *G<u32>(t36 + 0x18);
    t39 = *G<float>(t36 + 0x1c);
    *G<float>(fr + 0x28) = t39 - 30.0f;
    t40 = (u32)sub_306494();
    t41 = (u32)sub_30845C(fr + 4, t40, 0, 0, t39 - 30.0f);
    t42 = (u32)sub_2F2ACC(fr + 4);
    r0 = t42;
    f1 = f17;
    r1 = 0;
    f0 = f16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        t43 = (u32)sub_2F9844(fr + 4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t44 = (u32)sub_2F9844(fr + 4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    t45 = (u32)sub_2F4C20(fr + 4, fr + 0x20, 0, 0, 3.0f, f17, *G<u32>(fr + 0));
    t46 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2F29C4(*G<u32>(*G<u32>(r4 + 0x10) + 0x78), 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_303F0C();
    t51 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = *G<u32>(r4 + 0x10);
    t56 = *G<u32>(t55 + 0x78);
    t57 = *G<u32>(t55 + 0x7c);
    t59 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, t56, t57, 0);
    return sub_2EDFAC(4, 0);
}

// 0x217db0: machine-generated draft
// not decompiled yet: sub_307AA8, sub_309A20
GFUNC(0x217db0, u32, sub_217DB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t2 = *G<u8>(*G<u32>(r0 + 0x10) + 0x86);
    r4 = r0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 4);
        r1 = t3;
        r0 = 0xffffff;
        if (0xffffff > t3) {
            t4 = *G<u32>(0x4ec440);
            t6 = *G<u32>(*G<u32>(t4 + 0x42c));
            if (t6 > r1) { *G<u32>(t4 + 0x434) = r1; }
            if (t6 > r1) { *G<u8>(t4 + 0x43c) = ((t6 > r1) ? 1 : t6); }
            t7 = (u32)sub_309A20(t4 + 0x428, ((t6 <= r1) ? 0xffffffff : r1));
            *G<u32>(t4 + 0x438) = t7;
            t9 = *G<u8>(t7 + 0x4f);
            r0 = t7;
            r5 = t4 + 0x428;
            r1 = t9;
            r2 = 0;
            r14 = 0;
            if (t9 != 0) {
                return sub_307AA8(*G<u32>(r4 + 4), 3);
            }
            t11 = *G<u8>(r0 + 0x4e);
            r1 = t11;
            if (t11 != 0) {
                return sub_307AA8(*G<u32>(r4 + 4), 2);
            }
            t13 = *G<u8>(r0 + 0x4d);
            r0 = t13;
            if (t13 != 0) {
                return sub_307AA8(*G<u32>(r4 + 4), 1);
            }
        }
    }
    return r0;
}

// 0x217e6c: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x217e6c, u32, sub_217E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, 0x1100006);
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1) = 0x4cade0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u8>(t1 + 0x18) = 0;
    *G<u8>(t1 + 0x19) = 0;
    return t1;
}

// 0x217ea0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x217ea0, u32, sub_217EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x217ea4: machine-generated draft
// not decompiled yet: sub_2BB3A4, sub_309A20
GFUNC(0x217ea4, u32, sub_217EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t37{};
    bool cnd_2180cc{}, cnd_2180dc{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 4);
    t3 = *G<u16>(t1);
    t4 = *G<u16>(t1 + 2);
    t5 = *G<u16>(t1 + 6);
    t6 = t1 + ((((r1 << 4) - r1) + (((r1 << 4) - r1) << 3)) << 3);
    t7 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0xc) = (u32)(s32)(s16)((t5 - t4) + 1) - 2;
    *G<u32>(fr + 4) = 8;
    *G<u32>(fr + 0x10) = (u32)(s32)(s16)((t2 - t3) + 1) - 2;
    r7 = r0;
    r9 = r2;
    r11 = r1;
    r8 = r3;
    r4 = t6;
    r12 = r2 + (r2 << 3);
    r10 = t7;
    r5 = t6 + (8 + ((r2 + (r2 << 3)) << 2));
    r0 = (u32)(s32)(s16)((t2 - t3) + 1) - 2;
    r1 = (u32)(s32)(s16)((t2 - t3) + 1);
    r2 = 8;
    r3 = (u32)(s32)(s16)((t5 - t4) + 1);
L_217f24:
    t8 = *G<u8>(r5);
    t9 = *G<u8>(r8);
    t10 = *G<u32>(0x4ec440);
    t12 = *G<u32>(*G<u32>(t10 + 0x544));
    if (t12 > t8) { *G<u32>(t10 + 0x54c) = t8; }
    if (t12 > t8) { *G<u8>(t10 + 0x554) = ((t12 > t8) ? 1 : t12); }
    t13 = (u32)sub_309A20(t10 + 0x540, ((t12 <= t8) ? 0xffffffff : t8));
    *G<u32>(t10 + 0x550) = t13;
    t16 = (u32)sub_2BB3A4(fr + 8, t13, *G<u8>(r5 + 1) & 3);
    t17 = *G<u32>(r7 + 4);
    *G<u32>(r7 + 4) = t17 + 1;
    r0 = t17 + 1;
    r1 = 0;
    r6 = t9;
    r4 = t10 + 0x540;
    r2 = 0;
    r14 = 0;
    if (t9 != 1) {
        if (r6 == 2) goto L_217fb4;
        if (r6 == 3) goto L_217fc4;
        if (r6 != 4) goto L_217fe0;
        goto L_217fd4;
    }
    t18 = *G<u8>(fr + 8);
    r1 = t18;
    if (t18 != 0) goto L_218088;
    goto L_217ff8;
L_217fb4:
    t19 = *G<u8>(fr + 0xa);
    r1 = t19;
    if (t19 != 0) goto L_218058;
    goto L_217fe0;
L_217fc4:
    t20 = *G<u8>(fr + 0xb);
    r1 = t20;
    if (t20 != 0) goto L_21800c;
    goto L_217fe0;
L_217fd4:
    t21 = *G<u8>(fr + 9);
    r1 = t21;
    if (t21 != 0) goto L_21803c;
L_217fe0:
    if (r6 != 2) {
        if ((r6 == 3) || (r6 == 4)) goto L_218044;
        goto L_218090;
    }
L_217ff8:
    if ((r0 & 1) == 0) goto L_218014;
    t22 = *G<u8>(fr + 0xb);
    r0 = t22;
    if (t22 == 0) goto L_218030;
L_21800c:
    r0 = 3;
    goto L_218094;
L_218014:
    t23 = *G<u8>(fr + 9);
    r0 = t23;
    if (t23 != 0) goto L_21803c;
    t24 = *G<u8>(fr + 0xb);
    r0 = t24;
    if (t24 != 0) goto L_21800c;
    goto L_218090;
L_218030:
    t25 = *G<u8>(fr + 9);
    r0 = t25;
    if (t25 == 0) goto L_218090;
L_21803c:
    r0 = 4;
    goto L_218094;
L_218044:
    if ((r0 & 1) == 0) goto L_218060;
    t26 = *G<u8>(fr + 0xa);
    r0 = t26;
    if (t26 == 0) goto L_21807c;
L_218058:
    r0 = 2;
    goto L_218094;
L_218060:
    t27 = *G<u8>(fr + 8);
    r0 = t27;
    if (t27 != 0) goto L_218088;
    t28 = *G<u8>(fr + 0xa);
    r0 = t28;
    if (t28 != 0) goto L_218058;
    goto L_218090;
L_21807c:
    t29 = *G<u8>(fr + 8);
    r0 = t29;
    if (t29 == 0) goto L_218090;
L_218088:
    r0 = 1;
    goto L_218094;
L_218090:
    r0 = 0;
L_218094:
    *G<u8>(r8) = r0;
    if (r0 != 0) {
        r9 = ((r0 == 1) ? (r9 - 1) : r9);
        if (r0 != 1) {
            r9 = ((r0 == 2) ? (r9 + 1) : r9);
            if (r0 != 2) {
                r11 = ((r0 == 3) ? (r11 - 1) : r11);
                if (r0 != 3) {
                    r11 = ((r0 == 4) ? (r11 + 1) : r11);
                }
            }
        }
        if ((s32)r9 > (s32)2) { t30 = *G<u32>(fr + 0xc); }
        cnd_2180cc = ((s32)r9 <= (s32)2) || ((s32)(((s32)r9 > (s32)2) ? t30 : r0) <= (s32)r9);
        r0 = (((s32)r9 > (s32)2) ? t30 : r0);
        if (cnd_2180cc) goto L_218198;
        if ((s32)r11 > (s32)1) { t31 = *G<u32>(fr + 0x10); }
        cnd_2180dc = ((s32)r11 <= (s32)1) || ((s32)(((s32)r11 > (s32)1) ? t31 : r0) <= (s32)r11);
        r0 = (((s32)r11 > (s32)1) ? t31 : r0);
        if (cnd_2180dc) goto L_218198;
        t32 = *G<u32>(r7);
        t33 = t32 + ((((r11 << 4) - r11) + (((r11 << 4) - r11) << 3)) << 3);
        t34 = *G<u8>(t33 + (8 + ((r9 + (r9 << 3)) << 2)));
        t35 = ((t34 != 6) ? (((t34 != 6) ? (t34 - 8) : t34) <= 7) : (t34 <= 6));
        r0 = ((t34 != 6) ? (t34 - 8) : t34);
        r2 = t32;
        r3 = r9 + (r9 << 3);
        r1 = 8 + ((r9 + (r9 << 3)) << 2);
        r5 = t33 + (8 + ((r9 + (r9 << 3)) << 2));
        if (t35 != 0) goto L_218160;
        t36 = *G<u32>(fr + 0);
        r0 = t36;
        if ((s32)t36 <= (s32)1) goto L_218180;
        t37 = subf_303424();
        r0 = f2u(t37);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t37;
        if ((s32)f2u(t37) >= (s32)0x3f000000) goto L_218180;
        t38 = *G<u32>(r5 + 8);
        *G<u32>(r10) = t38;
        *G<u8>(r10 + 4) = r11;
        *G<u8>(r10 + 5) = r9;
        *G<u8>(r10 + 6) = 0;
        r1 = t38;
        r0 = 1;
    }
    return r0;
L_218160:
    *G<u32>(r10) = *G<u32>(r5 + 8);
    *G<u8>(r10 + 4) = r11;
    *G<u8>(r10 + 5) = r9;
    *G<u8>(r10 + 6) = 1;
    return 1;
L_218180:
    t40 = *G<u32>(fr + 0);
    t41 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t40 + 1;
    r0 = t40 + 1;
    r1 = t41;
    if ((s32)(t40 + 1) < (s32)t41) goto L_217f24;
L_218198:
    return 0;
}

// 0x2181a8: machine-generated draft
GFUNC(0x2181a8, u32, sub_2181A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xc);
    r3 = (((r1 & 0xff) | (r3 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    r12 = t1;
    r0 = r0 + 8;
    r1 = (((s32)t1 <= (s32)(t2 + 1)) ? 0 : (t2 + 1));
    r2 = t3;
    if (t3 == (((s32)t1 <= (s32)(t2 + 1)) ? 0 : (t2 + 1))) {
        *G<u32>(r0 + 4) = (((s32)r12 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
        r2 = (((s32)r12 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
    }
    *G<u32>((r0 + (*G<u32>(r0 + 8) << 2)) + 0xc) = r3;
    *G<u32>(r0 + 8) = r1;
    return r0;
}

// 0x218208: machine-generated draft
GFUNC(0x218208, u32, sub_218208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xc);
    r3 = (0 | (r1 & 0xffffff00)) & 0xffff00ff;
    r2 = t3;
    r12 = t1;
    r0 = r0 + 8;
    r1 = (((s32)t1 <= (s32)(t2 + 1)) ? 0 : (t2 + 1));
    if (t3 == (((s32)t1 <= (s32)(t2 + 1)) ? 0 : (t2 + 1))) {
        *G<u32>(r0 + 4) = (((s32)r12 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
        r2 = (((s32)r12 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
    }
    *G<u32>((r0 + (*G<u32>(r0 + 8) << 2)) + 0xc) = r3;
    *G<u32>(r0 + 8) = r1;
    return r0;
}

// 0x21826c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x21826c, u32, sub_21826C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t21{};
    bool cnd_218350{}, cnd_218360{}, cnd_2183a4{}, cnd_2184a4{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 108) = r0;
    *G<u32>(fr + 112) = r1;
    *G<u32>(fr + 116) = r2;
    *G<u32>(fr + 120) = r3;
    *G<u32>(*G<u32>(fr + 0x74)) = 0;
    t2 = *G<u32>(fr + 0x74);
    t3 = (u32)(s32)*G<s8>(t2 + 5);
    t4 = (u32)(s32)*G<s8>(t2 + 4);
    r2 = 0;
    r5 = r0;
    r7 = ((r1 == 1) ? (t3 - 1) : t3);
    r6 = t4;
    r0 = t2;
    if (r1 != 1) {
        r7 = ((r1 == 2) ? (r7 + 1) : r7);
        if (r1 != 2) {
            r6 = ((r1 == 3) ? (r6 - 1) : r6);
            if (r1 != 3) {
                r6 = ((r1 == 4) ? (r6 + 1) : r6);
            }
        }
    }
    t5 = (u32)sub_31F1A0(fr + 0, 0x218620, 8, 9);
    r1 = (u32)(s32)(s8)(r6 - 1);
    r3 = 0;
    r2 = 0;
    r0 = r6 - 1;
    r14 = 0;
    r8 = r6 + 1;
    r4 = 0;
    r10 = 1;
    if ((s32)(u32)(s32)(s8)(r6 - 1) <= (s32)(r6 + 1)) {
        r9 = r7 - 1;
        r11 = 8;
        r6 = fr + 0;
        r7 = r7 + 1;
    L_2182fc:
        t6 = (((s32)(u32)(s32)(s8)r9 <= (s32)r7) ? ((((s32)(u32)(s32)(s8)r9 <= (s32)r7) ? ((r1 << 4) - r1) : r2) + ((((s32)(u32)(s32)(s8)r9 <= (s32)r7) ? ((r1 << 4) - r1) : r2) << 3)) : r14);
        r0 = (u32)(s32)(s8)r9;
        r2 = (((s32)(u32)(s32)(s8)r9 <= (s32)r7) ? ((r1 << 4) - r1) : r2);
        r14 = t6;
        if ((s32)(u32)(s32)(s8)r9 <= (s32)r7) {
        L_218310:
            t7 = *G<u32>(r5);
            t8 = *G<u8>((t7 + (r14 << 3)) + (r11 + ((r0 + (r0 << 3)) << 2)));
            t9 = ((t8 != 6) ? (((t8 != 6) ? (t8 - 8) : t8) > 7) : (t8 > 6));
            r2 = (t7 + (r14 << 3)) + (r11 + ((r0 + (r0 << 3)) << 2));
            r12 = ((t8 != 6) ? (t8 - 8) : t8);
            if (t9 == 0) {
                t10 = *G<u32>(r2 + 8);
                *G<u32>(r6 + (r4 << 3)) = t10;
                *G<u8>((r6 + (r4 << 3)) + 4) = r1;
                *G<u8>((r6 + (r4 << 3)) + 5) = r0;
                *G<u8>((r6 + (r4 << 3)) + 6) = r10;
                r2 = t10;
                r12 = r6 + (r4 << 3);
                r4 = r4 + 1;
            }
            cnd_218350 = (s32)(u32)(s32)(s8)(r0 + 1) <= (s32)r7;
            r0 = (u32)(s32)(s8)(r0 + 1);
            if (cnd_218350) goto L_218310;
        }
        cnd_218360 = (s32)(u32)(s32)(s8)(r1 + 1) <= (s32)r8;
        r0 = r1 + 1;
        r1 = (u32)(s32)(s8)(r1 + 1);
        if (cnd_218360) goto L_2182fc;
    }
    t11 = *G<u32>(0x4960a4);
    t12 = *G<u32>(0x4960a8);
    t13 = *G<u32>(0x4960ac);
    t14 = *G<u32>(0x4960b0);
    t15 = *G<u32>(0x4960b4);
    t16 = *G<u32>(0x4960b8);
    t17 = *G<u32>(0x4960bc);
    t18 = *G<u32>(0x4960c0);
    *G<u32>(fr + 0x48) = t11;
    *G<u32>(fr + 0x4c) = t12;
    *G<u32>(fr + 0x50) = t13;
    *G<u32>(fr + 0x54) = t14;
    *G<u32>(fr + 0x58) = t15;
    *G<u32>(fr + 0x5c) = t16;
    *G<u32>(fr + 0x60) = t17;
    *G<u32>(fr + 0x64) = t18;
    t19 = *G<u32>(0x4960c4);
    *G<u32>(fr + 0x68) = t19;
    t20 = ((fr + 0x48) == ((fr + 0x48) + (r4 << 2))) || ((((fr + 0x48) != ((fr + 0x48) + (r4 << 2))) ? (fr + 0x4c) : t14) == ((fr + 0x48) + (r4 << 2)));
    r0 = t19;
    r11 = fr + 0x48;
    r1 = t11;
    r2 = t12;
    r3 = t13;
    r6 = (((fr + 0x48) != ((fr + 0x48) + (r4 << 2))) ? (fr + 0x4c) : t14);
    r7 = fr + 0x48;
    r8 = t16;
    r9 = (fr + 0x48) + (r4 << 2);
    r12 = t18;
    if (t20 == 0) {
    L_2183a4:
        t21 = subf_303424();
        t22 = *G<u32>(r6);
        t23 = *G<u32>(r7 + (ftou((t21 * (float)(r10 + (u32)((s32)(r6 - r7) >> 2)))) << 2));
        *G<u32>(r6) = t23;
        *G<u32>(r7 + (ftou((t21 * (float)(r10 + (u32)((s32)(r6 - r7) >> 2)))) << 2)) = t22;
        cnd_2183a4 = (r6 + 4) != r9;
        r0 = r7 + (ftou((t21 * (float)(r10 + (u32)((s32)(r6 - r7) >> 2)))) << 2);
        r8 = r10 + (u32)((s32)(r6 - r7) >> 2);
        r1 = t22;
        r2 = t23;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftou((t21 * (float)(r10 + (u32)((s32)(r6 - r7) >> 2)))));
        f1 = (float)(r10 + (u32)((s32)(r6 - r7) >> 2));
        r6 = r6 + 4;
        if (cnd_2183a4) goto L_2183a4;
    }
    r6 = 0;
    r12 = 0;
    r7 = (((s32)r4 > (s32)0) ? (fr + 0) : r7);
    if ((s32)r4 > (s32)0) {
    L_2183f4:
        t24 = *G<u32>(r5 + 0xc);
        t25 = *G<u32>(r5 + 8);
        t26 = *G<u32>(r11 + (r12 << 2));
        t27 = *G<u32>(r5 + 0x10);
        t28 = (((r5 + 8) + (t24 << 2)) + 0xc) == (((r5 + 8) + (t27 << 2)) + 0xc);
        r2 = ((r5 + 8) + (t25 << 2)) + 0xc;
        r8 = ((r5 + 8) + (t27 << 2)) + 0xc;
        r1 = ((r5 + 8) + (t24 << 2)) + 0xc;
        r0 = r5 + 0x14;
        r9 = t27;
        r3 = r7 + (t26 << 3);
        if (t28 == 0) {
        L_218434:
            t29 = (u32)(s32)*G<s8>(r3 + 4);
            t30 = (u32)(s32)*G<s8>(r1);
            r8 = t29;
            r9 = t30;
            if (t30 == t29) {
                t31 = (u32)(s32)*G<s8>(r3 + 5);
                t32 = (u32)(s32)*G<s8>(r1 + 1);
                r8 = t31;
                r9 = t32;
                if (t32 == t31) goto L_218478;
            }
            t33 = *G<u32>(r5 + 0x10);
            t34 = (((r1 + 4) == r2) ? r0 : (r1 + 4)) != (((r5 + 8) + (t33 << 2)) + 0xc);
            r9 = t33;
            r1 = (((r1 + 4) == r2) ? r0 : (r1 + 4));
            r8 = ((r5 + 8) + (t33 << 2)) + 0xc;
            if (t34 != 0) goto L_218434;
        }
    L_218478:
        t35 = *G<u32>(r5 + 0x10);
        r2 = t35;
        r0 = ((r5 + 8) + (t35 << 2)) + 0xc;
        if (r1 == (((r5 + 8) + (t35 << 2)) + 0xc)) {
            t36 = *G<u32>(fr + 0x74);
            t37 = *G<u32>(r3);
            t38 = *G<u32>(r3 + 4);
            *G<u32>(t36 + (r6 << 3)) = t37;
            *G<u32>((t36 + (r6 << 3)) + 4) = t38;
            r0 = t36 + (r6 << 3);
            r1 = t37;
            r2 = t38;
            r6 = r6 + 1;
        }
        cnd_2184a4 = (s32)(r12 + 1) < (s32)r4;
        r12 = r12 + 1;
        if (cnd_2184a4) goto L_2183f4;
    }
    t39 = *G<u32>(fr + 0x78);
    *G<u32>(t39) = r6;
    return t39;
}

// 0x2184c8: machine-generated draft
// not decompiled yet: sub_217EA4, sub_21826C, sub_2EB958, sub_31CA70
GFUNC(0x2184c8, u32, sub_2184C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t5{}, t6{}, t7{};
    float t2{}, t3{};
    bool cnd_218578{}, cnd_218598{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    t1 = *G<u8>(r0 + 0x38);
    r4 = r0;
    r5 = r2;
    f16 = f0;
    r6 = r3;
    r0 = t1;
    if (t1 != 2) {
        t2 = *G<float>(r1 + 8);
        t3 = *G<float>(r1);
        t5 = (u32)sub_2EB958(*G<u32>(0x5408b0), fr + 4, fr + 8, 0, t3, t2);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = *G<u32>(fr + 4);
            t7 = *G<u32>(fr + 8);
            t10 = *G<u8>(*G<u32>(r4) + ((((t6 << 4) - t6) + (((t6 << 4) - t6) << 3)) << 3) + (8 + ((t7 + (t7 << 3)) << 2)));
            r1 = 8 + ((t7 + (t7 << 3)) << 2);
            r3 = t7 + (t7 << 3);
            r0 = t10 - 1;
            r2 = 8;
            if ((t10 - 1) > 4) goto L_218604;
            t11 = (u32)sub_31CA70(fr + 0x10, fr + 0, 0, 0, f16 * 40.7436637878418f, 0.0f, 0, 0, f2);
            t12 = *G<u32>(fr + 0);
            r1 = 0xbf35044b;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = 1;
            if (t12 <= 0xbf35044b) {
                cnd_218578 = (s32)r0 > (s32)(r1 - 0x80000000);
                r2 = r1 - 0x80000000;
                r0 = (((s32)r0 > (s32)(r1 - 0x80000000)) ? 2 : r0);
                if (cnd_218578) goto L_2185a8;
                t13 = *G<u32>(fr + 0x10);
                r0 = ((t13 > r1) ? 3 : t13);
                if (t13 > r1) goto L_2185a8;
                cnd_218598 = (s32)r0 > (s32)r2;
                r0 = (((s32)r0 > (s32)r2) ? 4 : r0);
                if (cnd_218598) goto L_2185a8;
            }
            r0 = r7;
        L_2185a8:
            *G<u8>(fr + 0xc) = r0;
            *G<u32>(fr + 0) = r5;
            t14 = *G<u32>(fr + 4);
            t16 = (u32)sub_217EA4(r4, t14, *G<u32>(fr + 8), fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t16;
            r14 = 0;
            if (t16 != 0) {
                t17 = *G<u8>(r5 + 6);
                if (t17 == 0) { *G<u32>(r6) = r7; }
                r0 = t17;
                if (t17 != 0) {
                    t19 = (u32)sub_21826C(r4, *G<u8>(fr + 0xc), r5, r6);
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r0 = t19;
                    r14 = 0;
                }
                r0 = 1;
            }
        }
        return r0;
    }
L_218604:
    return 0;
}

// 0x218620: machine-generated draft
GFUNC(0x218620, u32, sub_218620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x21862c: machine-generated draft
GFUNC(0x21862c, u32, sub_21862C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    return r0;
}

// 0x21863c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x21863c, u32, sub_21863C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 9;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x14, 0x21862c, 4, 9);
    *G<u8>(t1 + 0x24) = r2;
    return t1 - 0x14;
}

// 0x218680: machine-generated draft
// not decompiled yet: sub_311638
GFUNC(0x218680, u32, sub_218680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x24);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_311638(r4 + 0x20, 0, 0, 0, f0);
        t3 = *G<u32>(r4 + 0x18);
        t4 = *G<u32>(r4 + 0x1c);
        *G<u32>(t3 + 0x40) = t4;
        *G<u32>(t3 + 0x44) = t4;
        *G<u8>(t3 + 0xb7) = *G<u8>(t3 + 0xb7) & 0xcf;
        t7 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
        t8 = *G<u8>(t7 + 0x1cf);
        *G<u8>(t7 + 0x1cf) = t8 | 4;
        r0 = t7;
        r1 = t8 | 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2186d0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2186d0, u32, sub_2186D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cae00;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2186e0: machine-generated draft
// not decompiled yet: sub_320C24, sub_378710, sub_378C18
GFUNC(0x2186e0, u32, sub_2186E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x540da4);
    r5 = 0x540da4;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0x34, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_378C18(r0);
            t5 = (u32)sub_378710(t4);
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r0 = t4;
            r4 = t4;
            r3 = 0;
        }
        *G<u32>(r5) = r0;
    }
    return r0;
}

// 0x218720: machine-generated draft
// not decompiled yet: sub_32112C, sub_321AB0, sub_378BBC
GFUNC(0x218720, u32, sub_218720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x540da4);
    r5 = 0x540da4;
    r4 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_378BBC(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = 0x4cfd80;
        t3 = (u32)sub_378BBC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t4 = (u32)sub_32112C(r4 + 4, 0, 0, 0);
        t5 = (u32)sub_321AB0(r4, 0, 0, 0);
        t6 = xr.r1;
        *G<u32>(r5) = 0;
        r0 = 0;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x218770: machine-generated draft
// not decompiled yet: sub_218838
GFUNC(0x218770, u32, sub_218770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    r5 = 0;
    r6 = t1;
    r4 = 0;
    r12 = 0;
    switch (r3) {
        case 0: goto L_218804;
        case 1: goto L_2187d8;
        case 2: goto L_2187b4;
        case 3: goto L_2187ec;
        case 4: goto L_2187c0;
        case 5: goto L_2187cc;
        case 6: goto L_2187f8;
        case 7: goto L_2187e0;
    }
    goto L_21880c;
L_2187b4:
    r12 = 0xa0;
    r4 = 0x78;
    goto L_21880c;
L_2187c0:
    r12 = 0xb0;
    r4 = 0x90;
    goto L_21880c;
L_2187cc:
    r12 = 0x100;
    r4 = 0xc0;
    goto L_21880c;
L_2187d8:
    r12 = 0x140;
    goto L_2187e4;
L_2187e0:
    r12 = 0x190;
L_2187e4:
    r4 = 0xf0;
    goto L_21880c;
L_2187ec:
    r12 = 0x160;
    r4 = 0x120;
    goto L_21880c;
L_2187f8:
    r12 = 0x200;
    r4 = 0x180;
    goto L_21880c;
L_218804:
    r12 = 0x280;
    r4 = 0x1e0;
L_21880c:
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    *G<u32>(fr + 0x10) = r5;
    *G<u32>(fr + 0x14) = r5;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 0) = r12;
    t2 = (u32)sub_218838(r0, r1, r2, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t2;
}

// 0x218838: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_2BB194, sub_2BB210, sub_2BB2A0, sub_2BB324, sub_2BB364, sub_31DDA8, sub_31DFD0, sub_31E718, sub_31E940, sub_31F884, sub_3200BC, sub_3204C0, sub_320A3C, sub_320AC4, sub_321E1C, sub_38C3DC, sub_38C400, sub_38C484, sub_38C650
GFUNC(0x218838, u32, sub_218838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t139{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t17{}, t170{}, t171{}, t172{}, t174{}, t175{}, t176{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t185{}, t186{}, t187{}, t188{}, t19{}, t191{}, t192{}, t193{}, t195{}, t196{}, t197{}, t2{}, t20{}, t200{}, t201{}, t202{}, t205{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t189{}, t22{}, t80{}, t92{};
    bool cnd_218870{}, cnd_218994{}, cnd_218b40{}, cnd_218b4c{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x54);
    t5 = *G<u32>(fr + 0x58);
    t6 = (u32)sub_31F884(r0);
    r4 = r0;
    r5 = fr + 0x48;
    r6 = t1;
    r7 = t2;
    r9 = t3;
    r10 = t4;
    r11 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = os_signal(*G<u32>(r4 + 0x50));
        if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
        r0 = (((t8 >> 0x1f) != 0) ? t9 : t8);
        r1 = (((t8 >> 0x1f) != 0) ? t10 : (t8 >> 0x1f));
    }
    r8 = 0x5d5498;
    r5 = 0;
L_218870:
    t11 = (u32)sub_3200BC(r8 + ((r5 + (r5 << 1)) << 2), 0, 0, r3);
    cnd_218870 = (s32)(r5 + 1) < (s32)2;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_218870) goto L_218870;
    t12 = (u32)sub_38C484(0x59ebd8, 0x4a4188, 0, r3);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0xc9405001;
    r5 = t12;
L_2188a0:
    if (r5 == r8) {
        t13 = (u32)sub_31E718();
        r0 = t13;
        r14 = 0;
        if (t13 != 0) {
            t15 = (u32)sub_320A3C(*G<u32>(0x540d80), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t17 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
        t19 = (u32)sub_38C484(0x59ebd8, 0x4a4188, 0, 0);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t19;
        goto L_2188a0;
    }
    if (r5 == 0xf9605002) { t20 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    if (r5 == 0xf9605002) { t22 = xr.s0; }
    if (r5 == 0xc8a053f9) { t23 = (u32)sub_12F5F8(0, 0, r2, 0, ((r5 == 0xf9605002) ? t22 : f0), f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x94) = 0;
    *G<u32>(fr + 0) = 0;
    t26 = (u32)sub_31DDA8(fr + 0, 1, r2, r3);
    r0 = t26;
    r1 = t26 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x50;
    if ((t26 >> 0x1f) == 0) {
        t27 = *G<u32>(fr + 0);
        *G<u32>(r5) = t27;
        r1 = t27;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t28 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t30 = *G<u32>(r4 + 0x94);
    *G<u32>(r4 + 0x94) = t30 + 1;
    *G<u32>((r4 + (t30 << 2)) + 0x78) = r4 + 0x50;
    t31 = *G<u32>(fr + 0x18);
    *G<u32>(r4) = t31;
    *G<u32>(r4 + 8) = (((s32)r6 > (s32)0x280) ? 0x280 : r6);
    *G<u32>(r4 + 0xc) = (((s32)r7 <= (s32)0x1e0) ? r7 : (((s32)r7 > (s32)0x1e0) ? 0x1e0 : r5));
    r1 = r4 + 0x50;
    r0 = t31;
    r2 = r4 + (t30 << 2);
    r6 = (((s32)r6 > (s32)0x280) ? 0x280 : r6);
    r5 = (((s32)r7 <= (s32)0x1e0) ? r7 : (((s32)r7 > (s32)0x1e0) ? 0x1e0 : r5));
    if (!(((s32)r9 < (s32)0) || ((s32)r10 < (s32)0))) {
        if ((s32)r11 > (s32)0) { t32 = *G<u32>(fr + 0x5c); }
        cnd_218994 = ((s32)r11 <= (s32)0) || ((s32)(((s32)r11 > (s32)0) ? t32 : r0) <= (s32)0);
        r0 = (((s32)r11 > (s32)0) ? t32 : r0);
        if (!(cnd_218994)) {
            *G<u32>(r4 + 0x10) = r9;
            *G<u32>(r4 + 0x14) = r10;
            *G<u32>(r4 + 0x18) = r11;
            t33 = *G<u32>(fr + 0x5c);
            *G<u32>(r4 + 0x1c) = t33;
            r0 = t33;
            goto L_218a54;
        }
    }
    r0 = ((r6 << 4) - r6) << 5;
    r1 = r5 + (r5 << 2);
    if ((s32)(((r6 << 4) - r6) << 5) > (s32)((r5 + (r5 << 2)) << 7)) {
        *G<u32>(r4 + 0x18) = 0x280;
        t34 = (u32)sub_321E1C((r5 + (r5 << 2)) << 7, r6);
        *G<u32>(r4 + 0x1c) = t34;
        *G<u32>(r4 + 0x14) = (u32)((s32)(0x1e1 - t34) >> 1);
        *G<u32>(r4 + 0x10) = 0;
        r0 = (u32)((s32)(0x1e1 - t34) >> 1);
        r1 = 0;
        r2 = 0x1e1;
        r3 = 0;
        r14 = 0;
    } else {
        t36 = (u32)sub_321E1C(r0, r5);
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x10) = (u32)((s32)(0x281 - t36) >> 1);
        *G<u32>(r4 + 0x18) = t36;
        *G<u32>(r4 + 0x1c) = 0x1e0;
        r1 = (((s32)t36 > (s32)0x280) ? 0x280 : 0);
        r0 = t36;
        r2 = 0x1e0;
        r3 = (u32)((s32)(0x281 - t36) >> 1);
        r14 = 0;
        r7 = r4 + 0x18;
        if ((s32)t36 > (s32)0x280) goto L_218a40;
    }
    r1 = *G<u32>(r4 + 0x18);
L_218a40:
    t39 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x18) = r1;
    *G<u32>(r4 + 0x1c) = (((s32)t39 > (s32)0x1e0) ? 0x1e0 : t39);
    r0 = (((s32)t39 > (s32)0x1e0) ? 0x1e0 : t39);
L_218a54:
    t40 = *G<u32>(fr + 0x1c);
    if (t40 == 5) { *G<u32>(r4 + 4) = 2; }
    if (t40 != 5) { *G<u32>(r4 + 4) = ((t40 != 5) ? 1 : t40); }
    t41 = (u32)sub_38C3DC((u32)(s32)(s16)r6, (u32)(s32)(s16)r5);
    t42 = *G<u32>(r4 + 0xc);
    t44 = (u32)sub_38C650(((t40 == 5) ? 3 : ((t40 != 5) ? ((t40 != 5) ? 1 : t40) : r7)), t41, (u32)(s32)(s16)*G<u32>(r4 + 8), (u32)(s32)(s16)t42);
    t45 = *G<u32>(fr + 0x1c);
    r0 = r4 + 0x38;
    r9 = 2;
    r1 = 1;
    r7 = ((t40 == 5) ? 3 : ((t40 != 5) ? ((t40 != 5) ? 1 : t40) : r7));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x38;
    r6 = r4 + 0x40;
    if (t45 == 5) goto L_218bbc;
    t46 = (u32)sub_2BB364(r0, r1);
    t47 = (u32)sub_2BB324(r4 + 0x48, 1);
    t48 = *G<u32>(r4 + 0x94);
    *G<u32>(r4 + 0x94) = t48 + 1;
    *G<u32>((r4 + (t48 << 2)) + 0x78) = r6;
    t49 = *G<u32>(r4 + 0x94);
    *G<u32>(r4 + 0x94) = t49 + 1;
    *G<u32>((r4 + (t49 << 2)) + 0x78) = r5;
    r0 = r4 + (t49 << 2);
    r1 = t49 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_218af0:
    t50 = *G<u32>(r4 + 4);
    r0 = t50;
    r7 = 0;
    if ((s32)t50 > (s32)0) {
    L_218b00:
        r0 = r7 + (r7 << 1);
        r5 = 0;
        r6 = r4 + ((r7 + (r7 << 1)) << 2);
    L_218b0c:
        t51 = *G<u32>(r4);
        t52 = *G<u32>(r4 + 8);
        t53 = *G<u32>(r4 + 0xc);
        t56 = vcallx(t51, 2, (t52 * t53) << 1, 0x80, *G<u32>(*G<u32>(t51) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>((r6 + (r5 << 2)) + 0x20) = t56;
        r1 = r6 + (r5 << 2);
        r0 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t56 == 0) goto L_218c44;
        cnd_218b40 = (s32)(r5 + 1) < (s32)3;
        r5 = r5 + 1;
        if (cnd_218b40) goto L_218b0c;
        t57 = *G<u32>(r4 + 4);
        cnd_218b4c = (s32)(r7 + 1) < (s32)t57;
        r0 = t57;
        r7 = r7 + 1;
        if (cnd_218b4c) goto L_218b00;
    }
    t59 = (u32)sub_38C400(7, *G<u32>(fr + 0x20));
    t60 = xr.r1;
    r1 = t60;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x540d80;
L_218b6c:
    if (r0 != r8) goto L_218c50;
    t61 = (u32)sub_31E718();
    r0 = t61;
    r14 = 0;
    if (t61 != 0) {
        t63 = (u32)sub_320A3C(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t64 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t65 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
    t68 = (u32)sub_38C400(7, *G<u32>(fr + 0x20));
    t69 = xr.r1;
    r0 = t68;
    r1 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_218b6c;
L_218bbc:
    t70 = (u32)sub_2BB364(r0, r1);
    t71 = (u32)sub_2BB364(r4 + 0x3c, 2);
    t72 = (u32)sub_2BB324(r4 + 0x48, 1);
    t73 = (u32)sub_2BB324(r4 + 0x4c, 2);
    t74 = *G<u32>(r4 + 0x94);
    *G<u32>(r4 + 0x94) = t74 + 1;
    *G<u32>((r4 + (t74 << 2)) + 0x78) = r6;
    t75 = *G<u32>(r4 + 0x94);
    *G<u32>(r4 + 0x94) = t75 + 1;
    *G<u32>((r4 + (t75 << 2)) + 0x78) = r4 + 0x44;
    t76 = *G<u32>(r4 + 0x94);
    *G<u32>(r4 + 0x94) = t76 + 1;
    *G<u32>((r4 + (t76 << 2)) + 0x78) = r5;
    t77 = *G<u32>(r4 + 0x94);
    *G<u32>(r4 + 0x94) = t77 + 1;
    *G<u32>((r4 + (t77 << 2)) + 0x78) = r4 + 0x3c;
    r0 = r4 + (t77 << 2);
    r1 = t77 + 1;
    r2 = r4 + 0x3c;
    r3 = 0;
    r14 = 0;
    goto L_218af0;
L_218c44:
    return 0;
L_218c50:
    if (r0 == 0xf9605002) { t78 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    if (r0 == 0xf9605002) { t79 = xr.r1; }
    if (r0 == 0xf9605002) { t80 = xr.s0; }
    t81 = *G<u32>(r4 + 4);
    r5 = 0xf9605002;
    r1 = ((r0 == 0xf9605002) ? t79 : r1);
    f0 = ((r0 == 0xf9605002) ? t80 : f0);
    r0 = t81;
    if (t81 == 2) {
    L_218c68:
        t82 = (u32)sub_2BB2A0(1, 1);
        t83 = xr.r1;
        r1 = t83;
        r0 = t82;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t82 == r8) {
            t84 = (u32)sub_31E718();
            r0 = t84;
            r14 = 0;
            if (t84 != 0) {
                t86 = (u32)sub_320A3C(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t87 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t87;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t88 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
            t89 = xr.r1;
            r0 = t88;
            r1 = t89;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_218c68;
        }
        if (r0 == r5) { t90 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if (r0 == r5) { t91 = xr.r1; }
        if (r0 == r5) { t92 = xr.s0; }
        r1 = ((r0 == r5) ? t91 : r1);
        f0 = ((r0 == r5) ? t92 : f0);
        r0 = ((r0 == r5) ? t90 : r0);
    L_218cc4:
        t93 = (u32)sub_2BB2A0(4, 2);
        t94 = xr.r1;
        r1 = t94;
        r0 = t93;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t93 == r8) {
            t95 = (u32)sub_31E718();
            r0 = t95;
            r14 = 0;
            if (t95 != 0) {
                t97 = (u32)sub_320A3C(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t98 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t98;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t99 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
            t100 = xr.r1;
            r0 = t99;
            r1 = t100;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_218cc4;
        }
        if (r0 == r5) { t101 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        t104 = *G<u32>(r4 + 0x10);
        t105 = *G<u32>(r4 + 0x14);
        t106 = *G<u32>(r4 + 0x18);
        t107 = *G<u32>(r4 + 0x1c);
        t108 = *G<u32>(r4 + 8);
        t109 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 8) = (u32)(s32)(s16)((t107 + t105) - 1);
        *G<u32>(fr + 0) = (u32)(s32)(s16)t105;
        *G<u32>(fr + 4) = (u32)(s32)(s16)((t106 + t104) - 1);
        t110 = (u32)sub_2BB210(1, (u32)(s32)(s16)t108, (u32)(s32)(s16)t109, (u32)(s32)(s16)t104, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t111 = xr.r1;
        r0 = t110;
        r1 = t111;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 1;
        r10 = (u32)(s32)(s16)((t107 + t105) - 1);
        r11 = (u32)(s32)(s16)t109;
    L_218d78:
        if (r0 == r8) {
            t112 = (u32)sub_31E718();
            r0 = t112;
            r14 = 0;
            if (t112 != 0) {
                t114 = (u32)sub_320A3C(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t115 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t115;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t116 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
            t118 = *G<u32>(r4 + 8);
            t119 = *G<u32>(r4 + 0xc);
            t120 = *G<u32>(r4 + 0x10);
            t121 = *G<u32>(r4 + 0x18);
            t122 = *G<u32>(r4 + 0x1c);
            t123 = *G<u32>(r4 + 0x14);
            *G<u32>(fr + 0xc) = r7;
            *G<u32>(fr + 8) = (u32)(s32)(s16)((t122 + t123) - 1);
            *G<u32>(fr + 0) = (u32)(s32)(s16)t123;
            *G<u32>(fr + 4) = (u32)(s32)(s16)((t120 + t121) - 1);
            t124 = (u32)sub_2BB210(1, (u32)(s32)(s16)t118, (u32)(s32)(s16)t119, (u32)(s32)(s16)t120, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t125 = xr.r1;
            r0 = t124;
            r1 = t125;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = (u32)(s32)(s16)((t122 + t123) - 1);
            goto L_218d78;
        }
        if (r0 == r5) { t126 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        t129 = *G<u32>(r4 + 0x14);
        t130 = *G<u32>(r4 + 0x18);
        t131 = *G<u32>(r4 + 0x10);
        t132 = *G<u32>(r4 + 8);
        t133 = *G<u32>(r4 + 0xc);
        t134 = *G<u32>(r4 + 0x1c);
        *G<u32>(fr + 0) = (u32)(s32)(s16)t129;
        *G<u32>(fr + 4) = (u32)(s32)(s16)((t130 + t131) - 1);
        *G<u32>(fr + 8) = (u32)(s32)(s16)((t134 + t129) - 1);
        *G<u32>(fr + 0xc) = r9;
        t135 = (u32)sub_2BB210(4, (u32)(s32)(s16)t132, (u32)(s32)(s16)t133, (u32)(s32)(s16)t131, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t136 = xr.r1;
        r0 = t135;
        r1 = t136;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = (u32)(s32)(s16)((t134 + t129) - 1);
        r10 = fr + 8;
    L_218e6c:
        if (r0 == r8) {
            t137 = (u32)sub_31E718();
            r0 = t137;
            r14 = 0;
            if (t137 != 0) {
                t139 = (u32)sub_320A3C(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t140 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t140;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t141 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
            t143 = *G<u32>(r4 + 8);
            t144 = *G<u32>(r4 + 0xc);
            t145 = *G<u32>(r4 + 0x10);
            t146 = *G<u32>(r4 + 0x18);
            t147 = *G<u32>(r4 + 0x1c);
            t148 = *G<u32>(r4 + 0x14);
            *G<u32>(fr + 0) = (u32)(s32)(s16)t148;
            *G<u32>(fr + 4) = (u32)(s32)(s16)((t145 + t146) - 1);
            *G<u32>(fr + 8) = (u32)(s32)(s16)((t147 + t148) - 1);
            *G<u32>(fr + 0xc) = r9;
            t149 = (u32)sub_2BB210(4, (u32)(s32)(s16)t143, (u32)(s32)(s16)t144, (u32)(s32)(s16)t145, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t150 = xr.r1;
            r0 = t149;
            r1 = t150;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = fr + 8;
            r7 = (u32)(s32)(s16)((t147 + t148) - 1);
            goto L_218e6c;
        }
        if (r0 == r5) goto L_21905c;
        goto L_219064;
    }
L_218f0c:
    t152 = (u32)sub_2BB2A0(*G<u32>(fr + 0x1c), 1);
    t153 = xr.r1;
    r0 = t152;
    r1 = t153;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t152 == r8) {
        t154 = (u32)sub_31E718();
        r0 = t154;
        r14 = 0;
        if (t154 != 0) {
            t156 = (u32)sub_320A3C(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t157 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t157;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t158 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
        t159 = xr.r1;
        r0 = t158;
        r1 = t159;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_218f0c;
    }
    if (r0 == r5) { t160 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    t163 = *G<u32>(r4 + 8);
    t164 = *G<u32>(r4 + 0xc);
    t165 = *G<u32>(r4 + 0x14);
    t166 = *G<u32>(r4 + 0x18);
    t167 = *G<u32>(r4 + 0x10);
    t168 = *G<u32>(r4 + 0x1c);
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = (u32)(s32)(s16)t165;
    *G<u32>(fr + 4) = (u32)(s32)(s16)((t167 + t166) - 1);
    *G<u32>(fr + 8) = (u32)(s32)(s16)((t165 + t168) - 1);
    t170 = (u32)sub_2BB210(*G<u32>(fr + 0x1c), (u32)(s32)(s16)t163, (u32)(s32)(s16)t164, (u32)(s32)(s16)t167, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t171 = xr.r1;
    r0 = t170;
    r1 = t171;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 1;
    r9 = (u32)(s32)(s16)((t167 + t166) - 1);
    r10 = (u32)(s32)(s16)t164;
L_218fc0:
    if (r0 == r8) {
        t172 = (u32)sub_31E718();
        r0 = t172;
        r14 = 0;
        if (t172 != 0) {
            t174 = (u32)sub_320A3C(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t175 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t175;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t176 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
        t178 = *G<u32>(r4 + 8);
        t179 = *G<u32>(r4 + 0xc);
        t180 = *G<u32>(r4 + 0x10);
        t181 = *G<u32>(r4 + 0x18);
        t182 = *G<u32>(r4 + 0x1c);
        t183 = *G<u32>(r4 + 0x14);
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 8) = (u32)(s32)(s16)((t182 + t183) - 1);
        *G<u32>(fr + 0) = (u32)(s32)(s16)t183;
        *G<u32>(fr + 4) = (u32)(s32)(s16)((t181 + t180) - 1);
        t185 = (u32)sub_2BB210(*G<u32>(fr + 0x1c), (u32)(s32)(s16)t178, (u32)(s32)(s16)t179, (u32)(s32)(s16)t180, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t186 = xr.r1;
        r0 = t185;
        r1 = t186;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = (u32)(s32)(s16)((t182 + t183) - 1);
        goto L_218fc0;
    }
    if (r0 != r5) goto L_219064;
L_21905c:
    t187 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t188 = xr.r1;
    t189 = xr.s0;
    r0 = t187;
    r1 = t188;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t189;
L_219064:
    t191 = (u32)sub_2BB194(*G<u32>(fr + 0x1c));
    t192 = xr.r1;
    r0 = t191;
    r1 = t192;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21906c:
    if (r0 == r8) {
        t193 = (u32)sub_31E718();
        r0 = t193;
        r14 = 0;
        if (t193 != 0) {
            t195 = (u32)sub_320A3C(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t196 = (u32)sub_320AC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t196;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t197 = (u32)sub_31DFD0(0x5f5e100, 0, 0, r3);
        t200 = (u32)sub_2BB194(*G<u32>(fr + 0x1c));
        t201 = xr.r1;
        r0 = t200;
        r1 = t201;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21906c;
    }
    if (r0 == r5) { t202 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    t205 = (u32)sub_31E940(r4 + 0x8c, 0, 0, r3);
    return 1;
}

// 0x219104: machine-generated draft
// not decompiled yet: sub_2BB194
GFUNC(0x219104, u32, sub_219104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = (u32)sub_2BB194(0);
    if ((s32)(t2 & 0x80000000) >= (s32)0) { *G<u8>(t1 + 0x9a) = (((s32)(t2 & 0x80000000) >= (s32)0) ? 1 : (t2 & 0x80000000)); }
    return (((s32)(t2 & 0x80000000) >= (s32)0) ? 1 : (t2 & 0x80000000));
}

// 0x219130: machine-generated draft
// not decompiled yet: sub_2BB194
GFUNC(0x219130, u32, sub_219130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u8>(t1 + 0x9a);
    r0 = t2;
    r4 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_2BB194(5);
        t4 = xr.r1;
        *G<u8>(r4 + 0x9a) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x219160: machine-generated draft
GFUNC(0x219160, u32, sub_219160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u32>(r1) = 0;
    *G<u32>(r2) = 0;
    r3 = 0;
    r12 = 0xf0;
    switch (r0) {
        case 0: goto L_219220;
        case 1: goto L_2191d8;
        case 2: goto L_21919c;
        case 3: goto L_2191f8;
        case 4: goto L_2191b0;
        case 5: goto L_2191c4;
        case 6: goto L_21920c;
        case 7: goto L_2191e8;
    }
    return r0;
L_21919c:
    *G<u32>(r1) = 0xa0;
    *G<u32>(r2) = 0x78;
    return 0x78;
L_2191b0:
    *G<u32>(r1) = 0xb0;
    *G<u32>(r2) = 0x90;
    return 0x90;
L_2191c4:
    *G<u32>(r1) = 0x100;
    *G<u32>(r2) = 0xc0;
    return 0xc0;
L_2191d8:
    *G<u32>(r1) = 0x140;
    *G<u32>(r2) = r12;
    return 0x140;
L_2191e8:
    *G<u32>(r1) = 0x190;
    *G<u32>(r2) = r12;
    return 0x190;
L_2191f8:
    *G<u32>(r1) = 0x160;
    *G<u32>(r2) = 0x120;
    return 0x120;
L_21920c:
    *G<u32>(r1) = 0x200;
    *G<u32>(r2) = 0x180;
    return 0x180;
L_219220:
    *G<u32>(r1) = 0x280;
    *G<u32>(r2) = 0x1e0;
    return 0x1e0;
}

// 0x219234: machine-generated draft
// not decompiled yet: sub_31F940
GFUNC(0x219234, u32, sub_219234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_219234{}, cnd_21926c{}, cnd_219328{};
    t1 = (u32)sub_31F940(0x400, 0, 0, r3);
    *G<u32>(r0 + 4) = t1;
    cnd_219234 = r3 == 0;
    r5 = r0;
    r4 = r1;
    r6 = r3;
    r2 = 0;
    r14 = 0;
    f0 = 15.0f;
    r0 = t1;
    r1 = 0;
    r3 = 0;
    if (!(cnd_219234)) {
        f1 = ((r6 == 1) ? 0.00390625f : f1);
        r2 = ((r6 == 1) ? 0x100 : r2);
        if (r6 == 1) {
        L_21926c:
            t2 = *G<u8>(r4);
            t3 = *G<u8>(r4 + 1);
            t4 = *G<u8>(r4 + 2);
            t5 = (ftou((((float)t2 * f0) * f1)) << 0xc) | (ftou((((float)t3 * f0) * f1)) << 8);
            *G<u16>(r0) = (t5 | ((ftou((((float)t4 * f0) * f1)) & 0xff) << 4)) | 0xf;
            cnd_21926c = r2 != 1;
            r3 = t5;
            r12 = ftou((((float)t2 * f0) * f1)) << 0xc;
            r1 = (t5 | ((ftou((((float)t4 * f0) * f1)) & 0xff) << 4)) | 0xf;
            f2 = u2f(ftou((((float)t3 * f0) * f1)));
            f3 = u2f(ftou((((float)t4 * f0) * f1)));
            f4 = ((float)t4 * f0) * f1;
            r2 = r2 - 1;
            r4 = r4 + 3;
            r0 = r0 + 2;
            if (cnd_21926c) goto L_21926c;
        }
        return r0;
    }
    r1 = 0;
    f1 = 0.003921568859368563f;
    r2 = 0x100;
    r6 = 0;
L_2192f8:
    r7 = (r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) & 0xfffffff0)) & 0xff;
    if (((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) & 0xfffffff0)) & 0xff) == 0) goto L_21933c;
    *G<u16>(r0) = r7 | (((r12 << 0xc) | (r5 << 8)) | (r3 << 4));
    r8 = ((r12 << 0xc) | (r5 << 8)) | (r3 << 4);
    r7 = r7 | (((r12 << 0xc) | (r5 << 8)) | (r3 << 4));
    r4 = r4 + 3;
L_219328:
    cnd_219328 = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 2;
    r1 = r1 + 1;
    if (cnd_219328) goto L_2192f8;
    return r0;
L_21933c:
    t6 = *G<u8>(r4 + 0x2d);
    t7 = *G<u8>(r4 + 0x2e);
    t8 = *G<u8>(r4 + 0x2f);
    *G<u16>(r0) = r6;
    r12 = ftou((((float)t6 * f0) * f1)) & 0xff;
    r4 = r4 + 3;
    r3 = ftou((((float)t8 * f0) * f1)) & 0xff;
    f3 = u2f(ftou((((float)t6 * f0) * f1)));
    r5 = ftou((((float)t7 * f0) * f1)) & 0xff;
    f2 = u2f(ftou((((float)t8 * f0) * f1)));
    f4 = u2f(ftou((((float)t7 * f0) * f1)));
    f5 = ((float)t7 * f0) * f1;
    r7 = ftou((((float)t8 * f0) * f1));
    goto L_219328;
}

// 0x2193b4: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_320974, sub_3209F0, sub_321AB0
GFUNC(0x2193b4, u32, sub_2193B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2193f8a{}, fl_2193f8b{}, fl_21940ca{}, fl_21940cb{};
    t1 = *G<u8>(0x5b8aae);
    r6 = 0x5b8aac;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 0x70);
        t3 = *G<u32>(0x540a18);
        r7 = 0x540a18;
        r5 = t2;
        r8 = 0;
        r4 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r4);
            r0 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(r4 + 4);
                r1 = t5;
                if (t5 != 0) {
                    t6 = (u32)sub_3209F0(r0, r1, r2);
                    *G<u32>(r4 + 4) = r8;
                    t7 = *G<u32>(r4);
                    fl_2193f8a = t7;
                    fl_2193f8b = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t7 == 0) goto L_219420;
                }
                t8 = (u32)sub_320974(r0, 0, 0, r3, f0);
                t9 = (u32)sub_321AB0(t8, 0, 0, 0);
                t10 = xr.r1;
                fl_21940ca = fl_2193f8a;
                fl_21940cb = fl_2193f8b;
                r0 = t9;
                r1 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_219420:
                *G<u32>(r4) = r8;
            }
            *G<u32>(r7) = r8;
            t11 = (u32)sub_321AB0(r4, 0, 0, r3);
            t12 = xr.r1;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r7) = r8;
        t14 = (u32)sub_10D9F8(*G<u32>(0x540c78), r5, 0, r3);
        *G<u8>(r6 + 1) = r8;
        *G<u8>(r6 + 2) = r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x21945c: machine-generated draft
// not decompiled yet: sub_121EB8, sub_2E8178, sub_307C6C, sub_320C24
GFUNC(0x21945c, u32, sub_21945C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x5b8aae);
    r5 = 0x5b8aac;
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0);
        t3 = *G<float>(r0 + 4);
        *G<u32>(r5 + 0x70) = t2;
        *G<float>(r5 + 0x74) = t3;
        t5 = (u32)sub_307C6C(0, t2);
        t6 = (u32)sub_320C24(0xc, 0, 0, 0);
        t7 = xr.r1;
        r1 = t7;
        f16 = t3;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u32>(r0) = 0;
            *G<u32>(r0 + 4) = 0;
            *G<u8>(r0 + 8) = 0;
            r1 = 0;
        }
        *G<u32>(0x540a18) = r0;
        t8 = (u32)sub_320C24(0x20, 0, 0, r3);
        t9 = xr.r1;
        r1 = t9;
        r4 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t8;
        if (t8 != 0) {
            *G<float>(fr + 0) = f16;
            *G<u32>(fr + 4) = 0x21954c;
            *G<u32>(fr + 8) = 0;
            *G<u8>(fr + 0x10) = 0;
            *G<u16>(fr + 0xc) = 0xbb8;
            *G<u8>(fr + 0xe) = 1;
            *G<u8>(fr + 0xf) = 8;
            *G<u8>(fr + 0x11) = 1;
            t10 = (u32)sub_121EB8(r0, fr + 0, 0, 8);
            r14 = 0;
            r7 = 0x21954c;
            r8 = 0;
            r2 = 0;
            r6 = 0xbb8;
            r3 = 0;
            r1 = 0;
            r0 = t10;
        }
        *G<u32>(r4) = r0;
        t11 = (u32)sub_2E8178(r0, 0x219568, 0x219558, r3, f0, f1, 0, 0, f2, f3);
        t12 = xr.r1;
        *G<u32>(r4 + 4) = t11;
        *G<u8>(r5 + 1) = 1;
        *G<u8>(r5 + 2) = 1;
        r2 = 0;
        r1 = t12;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x219570: machine-generated draft
GFUNC(0x219570, u32, sub_219570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5b8aad) = r0;
    return r0;
}

// 0x219580: machine-generated draft
GFUNC(0x219580, u32, sub_219580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5b8aaf) = r0;
    return r0;
}

// 0x219590: machine-generated draft
GFUNC(0x219590, u32, sub_219590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x5b8aaf);
    return t1;
}

// 0x2195a0: machine-generated draft
// not decompiled yet: sub_219848
GFUNC(0x2195a0, u32, sub_2195A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_219848(0x5b8ad4, r0, r1);
}

// 0x2195b4: machine-generated draft
// not decompiled yet: sub_219854
GFUNC(0x2195b4, u32, sub_2195B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_219854(0x5b8ad4, r0);
}

// 0x2195c4: machine-generated draft
// not decompiled yet: sub_21960C
GFUNC(0x2195c4, u32, sub_2195C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_21960C(0x5b8ab0, r0, r1);
}

// 0x2195d8: machine-generated draft
// not decompiled yet: sub_219618
GFUNC(0x2195d8, u32, sub_2195D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_219618(0x5b8ab0, r0, r1);
}

// 0x2195ec: machine-generated draft
// not decompiled yet: sub_21985C
GFUNC(0x2195ec, u32, sub_2195EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_21985C(0x5b8ad4, r0);
}

// 0x2195fc: machine-generated draft
GFUNC(0x2195fc, u32, sub_2195FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5b8ad1) = r0;
    return r0;
}

// 0x21960c: machine-generated draft
GFUNC(0x21960c, u32, sub_21960C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x14) = r2;
    return r0 + 0xc;
}

// 0x219618: machine-generated draft
GFUNC(0x219618, u32, sub_219618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x18) = r2;
    return r0 + 0x10;
}

// 0x219624: machine-generated draft
// not decompiled yet: sub_10F7FC, sub_117ED4, sub_2BAF10, sub_2BAF88, sub_2BB114, sub_2F35F0, sub_312300, sub_31D9B0, sub_31DFD0, sub_31E1EC, sub_31E540, sub_320A1C, sub_320A2C, sub_320CC0, sub_320FCC, sub_38BC4C, sub_3F283C
GFUNC(0x219624, u32, sub_219624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_21970c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_10F7FC();
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_312300(1, 0, r2);
        t3 = *G<u32>(0x540af8);
        t4 = *G<u8>(t3 + 0xcc);
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x540af8;
        r4 = 0x190;
        if (t4 == 0) goto L_219798;
    L_219658:
        *G<u32>(fr + 0) = r4;
        t5 = (u32)sub_2BB114(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
    L_21966c:
        t6 = *G<u32>(r5);
        t7 = *G<u8>(t6 + 0xcc);
        r0 = t6;
        r1 = t7;
        if (t7 == 0) goto L_2197c8;
    L_21967c:
        *G<u32>(fr + 0) = r4;
        t8 = (u32)sub_2F35F0(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t8;
        r14 = 0;
    L_219690:
        t10 = (u32)sub_2BAF88(*G<u32>(r5), 0, 3);
        t12 = (u32)sub_2BAF10(*G<u32>(r5), 4);
        t14 = (u32)sub_2BAF10(*G<u32>(r5), 1);
        t15 = *G<u32>(r5);
        *G<u32>(fr + 0) = 0x140;
        t16 = (u32)sub_2BB114(t15, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t17 = *G<u32>(r5);
        *G<u32>(fr + 0) = 0x140;
        t18 = (u32)sub_2F35F0(t17, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t20 = (u32)sub_2BAF88(*G<u32>(r5), 1, 3);
        t22 = (u32)sub_2BAF10(*G<u32>(r5), 2);
        r0 = t22;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_21970c:
        t23 = (u32)sub_31E540(0, 0, 0, r3);
        t26 = (u32)sub_3F283C(*G<u32>(r5), 7);
        cnd_21970c = (s32)(r4 + 1) < (s32)2;
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_21970c) goto L_21970c;
        t27 = (u32)sub_320CC0(0x402, 0, 0, r3);
        t28 = (u32)sub_31DFD0(0, 0, 0, 0);
        t30 = (u32)sub_117ED4(t28);
        t32 = (u32)sub_38BC4C(0, 0, 0);
        t33 = *G<u32>(0x54c960);
        t34 = *G<u32>(0x54c964);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 8) = t33;
        *G<u32>(fr + 0xc) = t34;
        t35 = (u32)sub_31D9B0(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t36 = (u32)sub_320A2C();
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t36 != 0) goto L_21980c;
        goto L_2197f8;
    L_219798:
        t37 = *G<u32>(r0 + 4);
        r1 = (t37 & 4) >> 2;
        if (((t37 & 4) >> 2) == 0) goto L_219658;
        *G<u32>(fr + 0) = r4;
        t38 = (u32)sub_2BB114(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t38;
        r14 = 0;
        goto L_21966c;
    L_2197c8:
        t39 = *G<u32>(r0 + 4);
        r1 = (t39 & 4) >> 2;
        if (((t39 & 4) >> 2) == 0) goto L_21967c;
        *G<u32>(fr + 0) = r4;
        t40 = (u32)sub_2F35F0(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t40;
        r14 = 0;
        goto L_219690;
    L_2197f8:
        t41 = (u32)sub_320A1C();
        r0 = t41;
        r14 = 0;
        if (t41 == 0) goto L_219820;
    L_21980c:
        t43 = (u32)sub_320FCC(0, 0, *G<u32>(0x54d010), r3, f0, f1, 0, 0, f2, f3);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_219820:
        return sub_31E1EC(1);
    }
    return r0;
}

// 0x219848: machine-generated draft
GFUNC(0x219848, u32, sub_219848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0x1c) = r2;
    return r0 + 0x14;
}

// 0x219854: machine-generated draft
GFUNC(0x219854, u32, sub_219854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x21985c: machine-generated draft
GFUNC(0x21985c, u32, sub_21985C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x20) = r1;
    return r0;
}

// 0x219864: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F33C, sub_31F940
GFUNC(0x219864, u32, sub_219864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_2198fc{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_31F940(8 + ((r5 * 0xa9) << 5), 0, 0, r3);
        r2 = 0;
        r0 = t2;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0) = 0x1520;
            *G<u32>(r0 + 4) = r5;
            t3 = (u32)sub_31F1A0(r0 + 8, 0x21a228, 0x1520, r5);
            r2 = 0;
            r6 = r0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t3;
        }
        *G<u32>(r4) = r0;
        t4 = (u32)sub_31F33C(r0, r5 * 0x1520);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            r2 = 0xffff;
            r1 = 0x1518;
            r0 = r5 & 1;
            r3 = 0;
            if ((r5 & 1) == 1) {
                t5 = *G<u32>(r4);
                *G<u16>(t5 + r1) = r2;
                r12 = t5;
                r3 = 1;
            }
            if (r0 < r5) {
            L_2198fc:
                *G<u16>(*G<u32>(r4) + (r1 + ((r3 * 0xa9) << 5))) = r2;
                t7 = *G<u32>(r4);
                *G<u16>(t7 + (r1 + (((r3 + 1) * 0xa9) << 5))) = r2;
                cnd_2198fc = (r0 + 2) < r5;
                r12 = r1 + (((r3 + 1) * 0xa9) << 5);
                r6 = t7;
                r7 = r1 + ((r3 * 0xa9) << 5);
                r0 = r0 + 2;
                r3 = r3 + 2;
                if (cnd_2198fc) goto L_2198fc;
            }
        }
        *G<u32>(r4 + 4) = r5;
    }
    return r0;
}

// 0x21994c: machine-generated draft
// not decompiled yet: sub_31CA70
GFUNC(0x21994c, u32, sub_21994C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t11{}, t6{};
    float t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<float>(r1 + 0x1c);
    t2 = *G<float>(r1 + 0x20);
    t3 = *G<float>(r1 + 0x24);
    t4 = *G<float>(r1 + 0x28);
    t5 = *G<float>(r1 + 0x2c);
    t6 = *G<u32>(fr + 0x28);
    r4 = r2;
    f1 = t1;
    f4 = t2 - t1;
    f3 = t3;
    f5 = t4 - t3;
    f2 = t5;
    r0 = t6;
    f17 = (t2 - t1) * t5;
    f18 = (t4 - t3) * t5;
    if (t6 != 0) {
        t7 = *G<float>(r0);
        t8 = *G<float>(r0 + 4);
        f6 = t7;
        f2 = t8;
        f17 = t7 * f17;
        f18 = t8 * f18;
    }
    f2 = fabsf(f5);
    f19 = f1 / fabsf(f4);
    f20 = f3 / fabsf(f5);
    f4 = fabsf(f4);
    if (r3 != 0) {
        t9 = *G<float>(r3);
        t10 = *G<float>(r3 + 4);
        f1 = t9;
        f2 = t10;
        f19 = f19 - t9;
        f20 = f20 - t10;
    }
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 1.0f;
    f16 = 0.0f;
    f21 = 1.0f;
    if (f0 != 0.0f) {
        t11 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
        r1 = fr + 4;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<float>(fr + 4);
    *G<float>(r4) = f17 * t12;
    t13 = *G<float>(fr + 0);
    *G<float>(r4 + 0x14) = f18 * t12;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x28) = f21;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 4) = -(f17 * t13);
    *G<float>(r4 + 0x10) = f18 * t13;
    *G<float>(r4 + 0xc) = ((((t13 * 0.5f) - t12 * 0.5f) + 0.5f) - f19) * f17;
    *G<float>(r4 + 0x1c) = ((((t13 * -0.5f) - t12 * 0.5f) + 0.5f) - f20) * f18;
    return r0;
}

// 0x219a88: machine-generated draft
GFUNC(0x219a88, u32, sub_219A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t6{};
    bool cnd_219b5c{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return r0;
    r2 = t1;
    r3 = ((t1 != 0) ? 0 : r3);
    r6 = 0xc;
    r8 = 0x58;
    r9 = 0x59;
    r14 = 0x14;
    r5 = 0x151a;
    f1 = 2.0f;
    r7 = 0x10;
    r10 = 0x1e;
L_219abc:
    t2 = *G<u32>(r0);
    t3 = *G<u8>(t2 + ((r3 * 0xa9) << 5));
    r1 = r3 * 0xa9;
    r12 = t2;
    r4 = t3;
    if (t3 == 1) {
        t4 = *G<u8>(r12 + (r5 + (r1 << 5)));
        r4 = r5 + (r1 << 5);
        r11 = t4;
        if (t4 == 0x3c) {
            t5 = *G<u8>(r12 + (r8 + (r1 << 5)));
            r11 = t5;
            if (t5 != 1) {
                t6 = *G<float>(r12 + (r6 + (r1 << 5)));
                *G<float>(r12 + (r6 + (r1 << 5))) = t6 * f1;
                t7 = *G<u32>(r0);
                *G<float>(t7 + (r14 + (r1 << 5))) = t6 * f1;
                r11 = r14 + (r1 << 5);
                r12 = t7 + (r14 + (r1 << 5));
                f0 = t6 * f1;
            }
            t8 = *G<u32>(r0);
            t9 = *G<u8>(t8 + (r9 + (r1 << 5)));
            r12 = t8;
            r11 = t9;
            if (t9 != 1) {
                t10 = *G<float>(r12 + (r7 + (r1 << 5)));
                *G<float>(r12 + (r7 + (r1 << 5))) = t10 * f1;
                t11 = *G<u32>(r0);
                *G<float>(t11 + (0x18 + (r1 << 5))) = t10 * f1;
                r11 = 0x18;
                r12 = 0x18 + (r1 << 5);
                f0 = t10 * f1;
                r1 = t11 + (0x18 + (r1 << 5));
            }
            t12 = *G<u32>(r0);
            *G<u8>(t12 + r4) = r10;
            r1 = t12;
        }
    }
    cnd_219b5c = r2 != 1;
    r2 = r2 - 1;
    r3 = r3 + 1;
    if (cnd_219b5c) goto L_219abc;
    return r0;
}

// 0x219b74: machine-generated draft
// not decompiled yet: sub_2A9340, sub_2BAE24, sub_2BAE74, sub_2BAE84, sub_2BAE94, sub_320AB0, sub_3227A0, sub_3318F4, sub_331904, sub_331A70, sub_331AB0
GFUNC(0x219b74, u32, sub_219B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t108{}, t110{}, t112{}, t114{}, t125{}, t17{}, t18{}, t2{}, t22{}, t23{}, t3{}, t36{}, t48{}, t60{}, t62{}, t64{}, t66{}, t76{}, t78{}, t80{}, t82{}, t92{}, t94{}, t96{}, t98{};
    float t10{}, t102{}, t103{}, t104{}, t105{}, t106{}, t115{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t14{}, t15{}, t19{}, t20{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t49{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t67{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t8{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t99{};
    bool cnd_219d1c{}, cnd_219dd0{}, cnd_219e60{}, cnd_219f3c{}, cnd_21a020{}, cnd_21a0f0{}, cnd_21a1c0{};
    const Frame fr(2128);   // 2128 bytes of locals
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 4);
    r7 = r2;
    r9 = r0;
    r8 = r3;
    f16 = f0;
    r0 = t1;
    if (t1 > r1) {
        t2 = *G<u32>(r9);
        t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
        r0 = t3;
        r2 = t2;
        r6 = t2 + ((r1 * 0xa9) << 5);
        if (t3 == 1) {
            if (r6 != 0) {
                t4 = *G<float>(r8 + 0x141c);
                *G<float>(r6 + 0x69c) = (t4 * (1.0f - f16)) + *G<float>(r7 + 0x141c) * f16;
                t6 = *G<float>(r8 + 0x1420);
                *G<float>(r6 + 0x6a0) = (t6 * (1.0f - f16)) + *G<float>(r7 + 0x1420) * f16;
                t8 = *G<float>(r8 + 0x1424);
                *G<float>(r6 + 0x6a4) = (t8 * (1.0f - f16)) + *G<float>(r7 + 0x1424) * f16;
                t10 = *G<float>(r8 + 0x1428);
                *G<float>(r6 + 0x6a8) = (t10 * (1.0f - f16)) + *G<float>(r7 + 0x1428) * f16;
                t12 = *G<float>(r8 + 0x142c);
                *G<float>(r6 + 4) = (t12 * (1.0f - f16)) + *G<float>(r7 + 0x142c) * f16;
                t14 = *G<float>(r8 + 0x1430);
                t15 = *G<float>(r7 + 0x1430);
                *G<float>(r6 + 8) = (t14 * (1.0f - f16)) + t15 * f16;
                t17 = (u32)sub_320AB0(*G<u32>(0x540af8));
                r4 = r8 + 0x1400;
                f18 = 1.0f;
                f0 = (t14 * (1.0f - f16)) + t15 * f16;
                r5 = r7 + 0x1400;
                f17 = 1.0f - f16;
                f1 = t15;
                r0 = t17;
                f20 = 2.0f;
                r10 = 0x540af8;
                f19 = 2.0f;
                r1 = 0;
                r14 = 0;
                if (t17 != 0x3c) {
                    t18 = *G<u8>(r6 + 0x58);
                    r0 = t18;
                    if (t18 == 1) goto L_219c80;
                }
                f19 = f18;
            L_219c80:
                t19 = *G<float>(r5 + 0x34);
                t20 = *G<float>(r4 + 0x34);
                *G<float>(r6 + 0xc) = (t19 * (f19 * f16)) + t20 * (f17 * f19);
                t22 = (u32)sub_320AB0(*G<u32>(r10));
                f0 = (t19 * (f19 * f16)) + t20 * (f17 * f19);
                f2 = t20;
                f1 = f19 * f16;
                f3 = f17 * f19;
                r0 = t22;
                r1 = 0;
                r14 = 0;
                f19 = f20;
                if (t22 != 0x3c) {
                    t23 = *G<u8>(r6 + 0x59);
                    r0 = t23;
                    if (t23 == 1) goto L_219cc4;
                }
                f19 = f18;
            L_219cc4:
                t24 = *G<float>(r5 + 0x38);
                t25 = *G<float>(r4 + 0x38);
                *G<float>(r6 + 0x10) = (t24 * (f19 * f16)) + t25 * (f17 * f19);
                t26 = *G<float>(r8 + 0x143c);
                *G<float>(fr + 0) = (t26 * f17) + *G<float>(r7 + 0x143c) * f16;
                t28 = *G<float>(r7 + 0x1440);
                t29 = *G<float>(r8 + 0x1440);
                f1 = t28;
                f3 = t25;
                r1 = r8 + 0x143c;
                r0 = r7 + 0x143c;
                f0 = t29;
                f2 = f17 * f19;
                r3 = fr + 0;
                r2 = 0x3f;
                r4 = fr + 0;
                f19 = 0.0f;
            L_219d1c:
                t30 = *G<float>(r0 + 8);
                t31 = *G<float>(r1 + 8);
                *G<float>(r4 + 4) = (f1 * f16) + f0 * f17;
                t32 = *G<float>(r0 + 0xc);
                t33 = *G<float>(r1 + 0xc);
                *G<float>(r4 + 8) = (t30 * f16) + t31 * f17;
                cnd_219d1c = r2 != 1;
                r0 = r0 + 8;
                f4 = (f1 * f16) + f0 * f17;
                r1 = r1 + 8;
                r2 = r2 - 1;
                f3 = (t30 * f16) + t31 * f17;
                f2 = t31;
                r4 = r4 + 8;
                f1 = t32;
                f0 = t33;
                if (cnd_219d1c) goto L_219d1c;
                t34 = *G<float>(r8 + 0x1638);
                *G<float>(fr + 0x1fc) = (t34 * f17) + *G<float>(r7 + 0x1638) * f16;
                *G<u32>(fr + 0x800) = r6 + 0x68c;
                t36 = (u32)sub_331904(r6 + 0x68c, r3, 0, 0, f19);
                t37 = *G<float>(r8 + 0x18);
                *G<float>(fr + 0) = (t37 * f17) + *G<float>(r7 + 0x18) * f16;
                t39 = *G<float>(r7 + 0x1c);
                t40 = *G<float>(r8 + 0x1c);
                r0 = r7 + 0x18;
                r1 = r8 + 0x18;
                f0 = t40;
                f1 = t39;
                r4 = r3;
                r10 = r8 + 0x1fc;
                r11 = r7 + 0x1fc;
                r2 = 0x3f;
                r14 = 0;
                r5 = r3;
                r3 = 0;
            L_219dd0:
                t41 = *G<float>(r0 + 8);
                t42 = *G<float>(r1 + 8);
                *G<float>(r5 + 4) = (f1 * f16) + f0 * f17;
                t43 = *G<float>(r0 + 0xc);
                t44 = *G<float>(r1 + 0xc);
                *G<float>(r5 + 8) = (t41 * f16) + t42 * f17;
                cnd_219dd0 = r2 != 1;
                r0 = r0 + 8;
                f3 = (f1 * f16) + f0 * f17;
                f2 = (t41 * f16) + t42 * f17;
                r1 = r1 + 8;
                r2 = r2 - 1;
                r5 = r5 + 8;
                f1 = t43;
                f0 = t44;
                if (cnd_219dd0) goto L_219dd0;
                t45 = *G<float>(r8 + 0x214);
                *G<float>(fr + 0x1fc) = (t45 * f17) + *G<float>(r7 + 0x214) * f16;
                t48 = (u32)sub_331A70(*G<u32>(fr + 0x800), r4, 0, 0, f19);
                t49 = *G<float>(r8 + 0x218);
                *G<float>(fr + 0) = (t49 * f17) + *G<float>(r7 + 0x218) * f16;
                t51 = *G<float>(r7 + 0x21c);
                f0 = *G<float>(r8 + 0x21c);
                f1 = t51;
                r2 = 0x3f;
                r1 = r8 + 0x218;
                r0 = r7 + 0x218;
                r3 = 0;
                r14 = 0;
                r5 = r4;
            L_219e60:
                t53 = *G<float>(r0 + 8);
                t54 = *G<float>(r1 + 8);
                *G<float>(r5 + 4) = (f1 * f16) + f0 * f17;
                t55 = *G<float>(r0 + 0xc);
                t56 = *G<float>(r1 + 0xc);
                *G<float>(r5 + 8) = (t53 * f16) + t54 * f17;
                cnd_219e60 = r2 != 1;
                r0 = r0 + 8;
                f3 = (f1 * f16) + f0 * f17;
                f2 = (t53 * f16) + t54 * f17;
                r1 = r1 + 8;
                r2 = r2 - 1;
                r5 = r5 + 8;
                f1 = t55;
                f0 = t56;
                if (cnd_219e60) goto L_219e60;
                t57 = *G<float>(r10 + 0x218);
                *G<float>(fr + 0x1fc) = (t57 * f17) + *G<float>(r11 + 0x218) * f16;
                t60 = (u32)sub_331AB0(*G<u32>(fr + 0x800), r4, 0, 0, f19);
                t62 = (u32)sub_3227A0(0x80, *G<u8>(r6 + 0x699));
                *G<u32>(fr + 0x804) = t62;
                t64 = (u32)sub_2BAE94(0, r7 + 0x418, fr + 0, t62, f18);
                t66 = (u32)sub_2BAE94(0, r8 + 0x418, fr + 0x400, *G<u32>(fr + 0x804), f18);
                t67 = *G<float>(fr + 0);
                *G<float>(fr + 0) = (*G<float>(fr + 0x400) * f17) + t67 * f16;
                f0 = *G<float>(fr + 0x404);
                f1 = t67;
                r2 = 0;
                r1 = fr + 0x400;
                r0 = 0x7f;
                r3 = 0;
                r14 = 0;
                r10 = fr + 0;
                r11 = fr + 0x400;
                r5 = fr + 0x400;
                r4 = fr + 0;
            L_219f3c:
                t70 = *G<float>(r4 + 4);
                t71 = *G<float>(r5 + 8);
                *G<float>(r4 + 4) = (t70 * f16) + f0 * f17;
                t72 = *G<float>(r4 + 8);
                t73 = *G<float>(r5 + 0xc);
                *G<float>(r4 + 8) = (t72 * f16) + t71 * f17;
                cnd_219f3c = r0 != 1;
                f1 = (t72 * f16) + t71 * f17;
                r5 = r5 + 8;
                r0 = r0 - 1;
                f0 = t73;
                r4 = r4 + 8;
                if (cnd_219f3c) goto L_219f3c;
                t74 = *G<float>(r1 + 0x3fc);
                t75 = *G<float>(fr + 0x3fc);
                *G<float>(fr + 0x3fc) = (t74 * f17) + t75 * f16;
                t76 = (u32)sub_2BAE24(0, r10, r6 + 0x8c);
                f1 = t75;
                r2 = 0;
                r1 = r10;
                r0 = t76;
                r3 = 0;
                r14 = 0;
                goto L_219fb4;
            L_219fb4:
                t78 = (u32)sub_2BAE84(*G<u32>(fr + 0x800), r1, r2);
                t80 = (u32)sub_2BAE94(0, r7 + 0x818, r10, *G<u32>(fr + 0x804), f18);
                t82 = (u32)sub_2BAE94(0, r8 + 0x818, r11, *G<u32>(fr + 0x804), f18);
                t83 = *G<float>(fr + 0);
                *G<float>(fr + 0) = (*G<float>(fr + 0x400) * f17) + t83 * f16;
                t85 = *G<float>(fr + 0x404);
                r0 = 0x7f;
                r1 = fr + 0x400;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t85;
                f1 = t83;
                r5 = r11;
                r4 = r10;
            L_21a020:
                t86 = *G<float>(r4 + 4);
                t87 = *G<float>(r5 + 8);
                *G<float>(r4 + 4) = (t86 * f16) + f0 * f17;
                t88 = *G<float>(r4 + 8);
                t89 = *G<float>(r5 + 0xc);
                *G<float>(r4 + 8) = (t88 * f16) + t87 * f17;
                cnd_21a020 = r0 != 1;
                f1 = (t88 * f16) + t87 * f17;
                r5 = r5 + 8;
                r0 = r0 - 1;
                f0 = t89;
                r4 = r4 + 8;
                if (cnd_21a020) goto L_21a020;
                t90 = *G<float>(r1 + 0x3fc);
                *G<float>(fr + 0x3fc) = (t90 * f17) + *G<float>(fr + 0x3fc) * f16;
                t92 = (u32)sub_2BAE24(0, r10, r6 + 0x28c);
                t94 = (u32)sub_2BAE74(*G<u32>(fr + 0x800), r10, 0);
                t96 = (u32)sub_2BAE94(0, r7 + 0xc18, r10, *G<u32>(fr + 0x804), f18);
                t98 = (u32)sub_2BAE94(0, r8 + 0xc18, r11, *G<u32>(fr + 0x804), f18);
                t99 = *G<float>(fr + 0);
                *G<float>(fr + 0) = (*G<float>(fr + 0x400) * f17) + t99 * f16;
                f0 = *G<float>(fr + 0x404);
                f1 = t99;
                r2 = 0;
                r1 = fr + 0x400;
                r0 = 0x7f;
                r3 = 0;
                r14 = 0;
                r5 = r11;
                r4 = r10;
            L_21a0f0:
                t102 = *G<float>(r4 + 4);
                t103 = *G<float>(r5 + 8);
                *G<float>(r4 + 4) = (t102 * f16) + f0 * f17;
                t104 = *G<float>(r4 + 8);
                t105 = *G<float>(r5 + 0xc);
                *G<float>(r4 + 8) = (t104 * f16) + t103 * f17;
                cnd_21a0f0 = r0 != 1;
                f1 = (t104 * f16) + t103 * f17;
                r5 = r5 + 8;
                r0 = r0 - 1;
                f0 = t105;
                r4 = r4 + 8;
                if (cnd_21a0f0) goto L_21a0f0;
                t106 = *G<float>(r1 + 0x3fc);
                *G<float>(fr + 0x3fc) = (t106 * f17) + *G<float>(fr + 0x3fc) * f16;
                t108 = (u32)sub_2BAE24(0, r10, r6 + 0x48c);
                t110 = (u32)sub_2A9340(*G<u32>(fr + 0x800), r10, 0);
                t112 = (u32)sub_2BAE94(0, r7 + 0x1018, r10, *G<u32>(fr + 0x804), f18);
                t114 = (u32)sub_2BAE94(0, r8 + 0x1018, r11, *G<u32>(fr + 0x804), f18);
                t115 = *G<float>(fr + 0);
                *G<float>(fr + 0) = (*G<float>(fr + 0x400) * f17) + t115 * f16;
                f0 = *G<float>(fr + 0x404);
                f1 = t115;
                r2 = fr + 0x400;
                r1 = 0x7f;
                r0 = r10;
                r3 = 0;
                r14 = 0;
            L_21a1c0:
                t118 = *G<float>(r0 + 4);
                t119 = *G<float>(r11 + 8);
                *G<float>(r0 + 4) = (t118 * f16) + f0 * f17;
                t120 = *G<float>(r0 + 8);
                t121 = *G<float>(r11 + 0xc);
                *G<float>(r0 + 8) = (t120 * f16) + t119 * f17;
                cnd_21a1c0 = r1 != 1;
                f1 = (t120 * f16) + t119 * f17;
                r11 = r11 + 8;
                r1 = r1 - 1;
                f0 = t121;
                r0 = r0 + 8;
                if (cnd_21a1c0) goto L_21a1c0;
                t122 = *G<float>(r2 + 0x3fc);
                *G<float>(fr + 0x3fc) = (t122 * f17) + *G<float>(fr + 0x3fc) * f16;
                t125 = (u32)sub_3318F4(*G<u32>(fr + 0x800), r10, 0);
                r2 = 0;
                r1 = 0;
                r0 = t125;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x21a228: machine-generated draft
GFUNC(0x21a228, u32, sub_21A228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x68c) = 0;
    *G<u8>(r0 + 0x68d) = 0;
    *G<u8>(r0 + 0x68e) = 0;
    *G<u8>(r0 + 0x68f) = 1;
    *G<u8>(r0 + 0x690) = 1;
    *G<u8>(r0 + 0x691) = 0;
    *G<u8>(r0 + 0x692) = 0;
    *G<u8>(r0 + 0x693) = 1;
    *G<float>(r0 + 0x694) = 0.5f;
    *G<u8>(r0 + 0x698) = 0;
    *G<u8>(r0 + 0x699) = 0;
    *G<u8>(r0 + 0x69a) = 0;
    *G<float>(r0 + 0x69c) = 0.0f;
    *G<float>(r0 + 0x6a0) = 0.0f;
    *G<float>(r0 + 0x6a4) = 0.0f;
    *G<float>(r0 + 0x6a8) = 0.0f;
    *G<float>(r0 + 0x6ac) = 0.0f;
    *G<float>(r0 + 0x6b0) = 0.0f;
    return r0;
}

// 0x21a294: machine-generated draft
// not decompiled yet: sub_2EBFF4, sub_3127B4, sub_31298C, sub_312F74, sub_40EC64, sub_40ECFC
GFUNC(0x21a294, u32, sub_21A294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 sv_21a408_r1{}, sv_21a6d0_r0{}, t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t7{}, t8{}, t9{};
    float t38{}, t43{};
    bool cnd_21a2e8{}, cnd_21a334{}, cnd_21a3ec{}, cnd_21a53c{}, cnd_21a554{}, cnd_21a580{}, cnd_21a60c{}, cnd_21a624{}, cnd_21a6b4{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u32>(0x540b78);
    t2 = *G<u32>(t1 + 4);
    if (t2 > 0) { t3 = *G<u32>(t1); }
    r3 = r0;
    r6 = 0;
    r5 = t1;
    r12 = r0;
    r7 = t2;
    r14 = ((t2 > 0) ? t3 : r14);
    r0 = 0;
    if (t2 <= 0) goto L_21a340;
L_21a2c4:
    t4 = *G<u8>(r14 + ((r0 * 0xa9) << 5));
    r4 = t4;
    if (t4 != 1) goto L_21a334;
    t5 = *G<u32>(r12 + 0x21c);
    r4 = t5 >> 0x18;
    if (r0 != (t5 >> 0x18)) goto L_21a334;
    cnd_21a2e8 = (r14 + (0x68c + ((r0 * 0xa9) << 5))) == 0;
    r4 = r14 + (0x68c + ((r0 * 0xa9) << 5));
    r12 = 0x68c;
    r0 = 0x68c + ((r0 * 0xa9) << 5);
    if (cnd_21a2e8) goto L_21a340;
    t6 = *G<u32>(r1 + 0x1c);
    if (r7 > 0) { t7 = *G<u32>(r5); }
    r0 = 0;
    r8 = 0xffff;
    r14 = ((r7 > 0) ? t7 : r14);
    r12 = (u32)(u16)t6;
    if (r7 <= 0) goto L_21a37c;
L_21a31c:
    t8 = *G<u8>(r14 + ((r0 * 0xa9) << 5));
    r1 = t8;
    if (t8 != 1) goto L_21a580;
    goto L_21a348;
L_21a334:
    cnd_21a334 = r7 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_21a334) goto L_21a2c4;
L_21a340:
    return r0;
L_21a348:
    t9 = *G<u32>(r3 + 0x21c);
    r1 = t9 >> 0x18;
    if (r0 != (t9 >> 0x18)) goto L_21a580;
    t10 = *G<u16>(r14 + (0x1518 + ((r0 * 0xa9) << 5)));
    r5 = 0xa9;
    r1 = 0x1518;
    r0 = t10;
    if (t10 != r8) {
        if (r0 != r12) goto L_21a340;
    }
L_21a37c:
    *G<u32>(r2 + 0x20) = *G<u32>(*G<u32>(r3 + 0x164) + (r12 << 2));
    t13 = (u32)sub_2EBFF4(r2, 0, 0, r3);
    *G<u32>(fr + 0xa8) = r6;
    t14 = (u32)sub_3127B4(0x208, fr + 0xa8);
    t15 = *G<u32>(fr + 0xa8);
    t16 = (u32)sub_312F74(fr + 0);
    *G<u8>(fr + 0x1c) = r6;
    *G<u8>(fr + 0x58) = 1;
    *G<u8>(fr + 0x7c) = 1;
    *G<u8>(fr + 0xa0) = 1;
    *G<u8>(fr + 0x7d) = 1;
    t17 = *G<u32>(fr + 0xa8);
    *G<u8>(fr + 0xa1) = r6;
    t18 = (u32)sub_40ECFC(fr + 0x84, t17, 1);
    *G<u32>(fr + 0xa8) = t18;
    t19 = *G<u32>(r4 + 8);
    r0 = t18;
    r1 = t19;
    r2 = t19 & 0x7fffffff;
    r3 = 0;
    r14 = 0;
    r5 = t15;
    if ((t19 & 0x7fffffff) != 0) {
        t20 = (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1) << 0xf) : (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1));
        cnd_21a3ec = (s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r1 << 1) >> 0x18) - 0x70;
        r1 = t20;
        if (cnd_21a3ec) goto L_21a420;
    }
    r3 = (r1 & 0xe07fffff) >> 0xd;
    sv_21a408_r1 = (u32)(u16)((((r1 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r1 >> 0x1f) << 0xf));
    r2 = ((r1 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r1 = sv_21a408_r1;
L_21a420:
    t21 = *G<u8>(r4);
    t22 = *G<u8>(r4 + 4);
    t23 = *G<u8>(r4 + 3);
    t24 = *G<u8>(r4 + 1);
    t25 = *G<u8>(r4 + 2);
    t26 = *G<u8>(r4 + 0xe);
    t27 = ((t25 == 0) ? 0 : ((t25 != 0) ? 1 : ((t21 << 6) | (t24 << 0xa))));
    t28 = ((t23 | (t22 << 3)) | ((t21 << 6) | (t24 << 0xa))) | (t27 << 0xe);
    t29 = *G<u8>(r4 + 5);
    t30 = ((t26 != 0) ? 1 : ((t23 | (t22 << 3)) | ((t21 << 6) | (t24 << 0xa))));
    t31 = *G<u8>(r4 + 6);
    t32 = ((t28 | (((t26 == 0) ? 0 : t30) << 0xf)) | (t29 << 0x10)) | (t31 << 0x12);
    *G<u32>(r0) = t32 | ((r1 & 0xff) << 0x14);
    *G<u32>(r0 + 4) = 0xf00a8;
    t33 = *G<u32>(r4 + 8);
    r2 = t33;
    r12 = t29;
    r3 = t32;
    r14 = t31;
    r7 = t25;
    r1 = t33 & 0x7fffffff;
    r0 = r0 + 8;
    if ((t33 & 0x7fffffff) != 0) {
        t34 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x70));
        r1 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (t34 << 0xf) : t34);
        if ((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) goto L_21a4c8;
    }
    r3 = (r2 & 0xe07fffff) >> 0xd;
    r1 = (u32)(u16)((((r2 & 0xe07fffff) >> 0xd) | (r1 << 0xa)) | ((r2 >> 0x1f) << 0xf));
    r2 = r2 >> 0x1f;
L_21a4c8:
    t35 = *G<u8>(r4 + 0xd);
    *G<u32>(r0) = (0x300 | ((r1 >> 8) << 0x13)) | (*G<u8>(r4 + 7) | (t35 << 0xb));
    *G<u32>(r0 + 4) = 0x801f00ac;
    *G<u32>(r0 + 8) = (u32)*G<u8>(r4 + 0xc) - 0x1f3f8000;
    *G<u32>(r0 + 0xc) = r6;
    t38 = *G<float>(r4 + 0x10);
    t39 = (t38 == 0.0f) || (0xff == (((t38 != 0.0f) ? (f2u(t38) << 1) : f2u(t38)) >> 0x18));
    t40 = (t38 == 0.0f) || (0xff == (((t38 != 0.0f) ? (f2u(t38) << 1) : f2u(t38)) >> 0x18));
    r12 = 0xff;
    r3 = 0x47800000;
    r1 = r0 + 0x10;
    r2 = 0x801f00ac;
    r14 = ((t39 != 0) ? r6 : 0x300);
    f1 = 0.0f;
    f5 = 8.0f;
    f0 = t38;
    f2 = 4096.0f;
    f3 = 65535.0f;
    f4 = 32768.0f;
    r0 = ((t38 != 0.0f) ? (f2u(t38) << 1) : f2u(t38));
    if (t40 != 0) goto L_21a5a0;
    cnd_21a53c = f1 > ((f0 + f5) * f2);
    f0 = fselect((f1 > ((f0 + f5) * f2)), f1, ((f0 + f5) * f2));
    if (cnd_21a53c) goto L_21a590;
    cnd_21a554 = ((s32)f2u(f0) < (s32)r3) && ((s32)(((s32)f2u(f0) < (s32)r3) ? f2u(f0) : f2u(f0)) < (s32)0x47000000);
    r0 = (((s32)f2u(f0) < (s32)r3) ? f2u(f0) : f2u(f0));
    f0 = (((s32)f2u(f0) >= (s32)r3) ? f3 : f0);
    if (cnd_21a554) goto L_21a590;
    r0 = ftou((f0 - f4));
    r14 = (u32)(u16)ftou((f0 - f4));
    f0 = u2f(ftou((f0 - f4)));
    goto L_21a5a0;
L_21a580:
    cnd_21a580 = r7 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_21a580) goto L_21a31c;
    goto L_21a37c;
L_21a590:
    r0 = ftou((f0 + f4));
    r14 = (u32)(u16)ftou((f0 + f4));
    f0 = u2f(ftou((f0 + f4)));
L_21a5a0:
    t41 = *G<u32>(r4 + 0x20);
    r2 = t41;
    r0 = t41 & 0x7fffffff;
    if ((t41 & 0x7fffffff) != 0) {
        t42 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x70));
        r0 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (t42 << 0xf) : t42);
        if ((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) goto L_21a5e0;
    }
    r7 = (r2 & 0xe07fffff) >> 0xd;
    r0 = (u32)(u16)((((r2 & 0xe07fffff) >> 0xd) | (r0 << 0xa)) | ((r2 >> 0x1f) << 0xf));
    r2 = r2 >> 0x1f;
L_21a5e0:
    *G<u32>(r1) = r14 | (r0 << 0x10);
    *G<u32>(r1 + 4) = 0x802f00a9;
    t43 = *G<float>(r4 + 0x14);
    t44 = (t43 == f1) || (r12 == (((t43 != f1) ? (f2u(t43) << 1) : f2u(t43)) >> 0x18));
    r2 = r14 | (r0 << 0x10);
    r1 = r1 + 8;
    f0 = t43;
    r0 = ((t43 != f1) ? (f2u(t43) << 1) : f2u(t43));
    if (t44 == 0) {
        cnd_21a60c = f1 > ((f0 + f5) * f2);
        f0 = fselect((f1 > ((f0 + f5) * f2)), f1, ((f0 + f5) * f2));
        if (!(cnd_21a60c)) {
            cnd_21a624 = ((s32)f2u(f0) < (s32)r3) && ((s32)(((s32)f2u(f0) < (s32)r3) ? f2u(f0) : f2u(f0)) < (s32)0x47000000);
            r0 = (((s32)f2u(f0) < (s32)r3) ? f2u(f0) : f2u(f0));
            f0 = (((s32)f2u(f0) >= (s32)r3) ? f3 : f0);
            if (!(cnd_21a624)) {
                r0 = ftou((f0 - f4));
                r6 = (u32)(u16)ftou((f0 - f4));
                f0 = u2f(ftou((f0 - f4)));
                goto L_21a660;
            }
        }
        r0 = ftou((f0 + f4));
        r6 = (u32)(u16)ftou((f0 + f4));
        f0 = u2f(ftou((f0 + f4)));
    }
L_21a660:
    t45 = *G<u32>(r4 + 0x24);
    r2 = t45;
    r0 = t45 & 0x7fffffff;
    if ((t45 & 0x7fffffff) != 0) {
        t46 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x70));
        r0 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (t46 << 0xf) : t46);
        if ((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) goto L_21a6a0;
    }
    r3 = (r2 & 0xe07fffff) >> 0xd;
    r0 = (u32)(u16)((((r2 & 0xe07fffff) >> 0xd) | (r0 << 0xa)) | ((r2 >> 0x1f) << 0xf));
    r2 = r2 >> 0x1f;
L_21a6a0:
    *G<u32>(r1) = r6 | (r0 << 0x10);
    t47 = *G<u32>(r4 + 0x18);
    r0 = t47;
    r1 = r1 + 4;
    r2 = t47 & 0x7fffffff;
    if ((t47 & 0x7fffffff) != 0) {
        t48 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0) << 0xf) : r3);
        cnd_21a6b4 = (s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r0 << 1) >> 0x18) - 0x70;
        r3 = t48;
        r0 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0);
        if (cnd_21a6b4) goto L_21a6e8;
    }
    r3 = (u32)(u16)((((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf));
    sv_21a6d0_r0 = (((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf);
    r2 = ((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r0 = sv_21a6d0_r0;
L_21a6e8:
    t49 = *G<u32>(r4 + 0x1c);
    r2 = t49;
    r0 = t49 & 0x7fffffff;
    if ((t49 & 0x7fffffff) != 0) {
        t50 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x70));
        r0 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (t50 << 0xf) : t50);
        if ((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) goto L_21a728;
    }
    r12 = (r2 & 0xe07fffff) >> 0xd;
    r0 = (u32)(u16)((((r2 & 0xe07fffff) >> 0xd) | (r0 << 0xa)) | ((r2 >> 0x1f) << 0xf));
    r2 = r2 >> 0x1f;
L_21a728:
    *G<u32>(r1) = r3 | (r0 << 0x10);
    t51 = (u32)sub_40EC64(r4, r1 + 4, 0, r3);
    *G<u32>(fr + 0xa8) = t51;
    t52 = (u32)sub_31298C((t51 - r5) & 0xfffffffc);
    return t52;
}

// 0x21a784: machine-generated draft
// not decompiled yet: sub_21994C, sub_2A9340, sub_2BAE24, sub_2BAE74, sub_2BAE84, sub_2BAE94, sub_3227A0, sub_3318F4, sub_331904, sub_331A70, sub_331AB0
GFUNC(0x21a784, u32, sub_21A784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{}, f16{};
    u32 t13{}, t14{}, t20{}, t23{}, t24{}, t25{}, t27{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t53{}, t57{};
    float t26{}, t28{};
    bool cnd_21a8b0{};
    const Frame fr(1088);   // 1088 bytes of locals
    *G<u8>(r2 + 0x693) = *G<u8>(r1 + 0xf);
    *G<u32>(r2 + 0x694) = *G<u32>(r1 + 0x10);
    *G<u8>(r2 + 0x698) = *G<u8>(r1 + 0x14);
    *G<u8>(r2 + 0x699) = *G<u8>(r1 + 0x15);
    *G<u8>(r2 + 0x68c) = *G<u8>(r1 + 8);
    *G<u8>(r2 + 0x68e) = *G<u8>(r1 + 0xa);
    *G<u8>(r2 + 0x68c) = *G<u8>(r1 + 9);
    *G<u8>(r2 + 0x68f) = *G<u8>(r1 + 0xb);
    *G<u8>(r2 + 0x690) = *G<u8>(r1 + 0xc);
    *G<u8>(r2 + 0x691) = *G<u8>(r1 + 0xd);
    *G<u8>(r2 + 0x692) = *G<u8>(r1 + 0xe);
    *G<u8>(r2 + 0x69a) = *G<u8>(r1 + 0x1418);
    t13 = (u32)(s32)*G<s8>(r1 + 0x1419);
    *G<u8>(r2 + 1) = t13;
    t14 = (u32)(s32)*G<s8>(r1 + 0x141a);
    *G<u8>(r2 + 2) = t14;
    *G<u32>(r2 + 0x69c) = *G<u32>(r1 + 0x141c);
    *G<u32>(r2 + 0x6a0) = *G<u32>(r1 + 0x1420);
    if (t13 == 0) { *G<float>(r2 + 0x69c) = 0.0f; }
    if (t14 == 0) { *G<float>(r2 + 0x6a0) = 0.0f; }
    *G<u32>(r2 + 0x6a4) = *G<u32>(r1 + 0x1424);
    *G<u32>(r2 + 0x6a8) = *G<u32>(r1 + 0x1428);
    *G<u32>(r2 + 0x6ac) = *G<u32>(r1 + 0x142c);
    t20 = *G<u32>(r1 + 0x1430);
    *G<u32>(r2 + 0x6b0) = t20;
    *G<u32>(r2 + 4) = *G<u32>(r1 + 0x142c);
    *G<u32>(r2 + 8) = *G<u32>(r1 + 0x1430);
    t23 = *G<u8>(r1 + 0x16);
    *G<u8>(r2 + 0x58) = t23;
    t24 = *G<u8>(r1 + 0x17);
    *G<u8>(r2 + 0x59) = t24;
    *G<u8>(r2 + 0x151a) = 0x1e;
    if (t23 == 1) { t25 = *G<u32>(r1 + 0x1434); }
    if (t23 == 1) { *G<u32>(r2 + 0xc) = ((t23 == 1) ? t25 : (r2 + 0x151a)); }
    r6 = r1;
    r8 = r0;
    r4 = r2;
    r5 = r1 + 0x1400;
    r7 = r2 + 0x68c;
    f16 = 0.0f;
    f0 = 2.0f;
    r3 = t20;
    r0 = t24;
    r1 = ((t23 == 1) ? t25 : (r2 + 0x151a));
    r2 = 0x1e;
    if (t23 != 1) {
        t26 = *G<float>(r5 + 0x34);
        *G<float>(r4 + 0xc) = t26 * f0;
        f1 = t26 * f0;
    }
    if (r0 == 1) { t27 = *G<u32>(r5 + 0x38); }
    if (r0 == 1) { *G<u32>(r4 + 0x10) = ((r0 == 1) ? t27 : r0); }
    cnd_21a8b0 = r0 == 1;
    r0 = ((r0 == 1) ? t27 : r0);
    if (!(cnd_21a8b0)) {
        t28 = *G<float>(r5 + 0x38);
        *G<float>(r4 + 0x10) = t28 * f0;
        f1 = t28;
        f0 = t28 * f0;
    }
    *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x18) = *G<u32>(r4 + 0x10);
    t31 = (u32)sub_331904(r7, r6 + 0x143c, 0, 0, f16);
    t32 = (u32)sub_331A70(r7, r6 + 0x18, 0, 0, f16);
    t33 = (u32)sub_331AB0(r7, r6 + 0x218, 0, 0, f16);
    t35 = (u32)sub_3227A0(0x80, *G<u8>(r4 + 0x699));
    t37 = (u32)sub_2BAE24(0, r6 + 0x418, r4 + 0x8c);
    t38 = (u32)sub_2BAE94(0, r6 + 0x418, fr + 8, t35, 1.0f);
    t39 = (u32)sub_2BAE84(r7, fr + 8, 0);
    t40 = (u32)sub_2BAE24(0, r6 + 0x818, r4 + 0x28c);
    t41 = (u32)sub_2BAE94(0, r6 + 0x818, fr + 8, t35, 1.0f);
    t42 = (u32)sub_2BAE74(r7, fr + 8, 0);
    t43 = (u32)sub_2BAE24(0, r6 + 0xc18, r4 + 0x48c);
    t44 = (u32)sub_2BAE94(0, r6 + 0xc18, fr + 8, t35, 1.0f);
    t45 = (u32)sub_2A9340(r7, fr + 8, 0);
    t46 = (u32)sub_2BAE94(0, r6 + 0x1018, fr + 8, t35, 1.0f);
    t47 = (u32)sub_3318F4(r7, fr + 8, 0);
    *G<u32>(r4 + 0x1c) = *G<u32>(r5 + 0x24c);
    *G<u32>(r4 + 0x24) = *G<u32>(r5 + 0x254);
    *G<u32>(r4 + 0x20) = *G<u32>(r5 + 0x250);
    *G<u32>(r4 + 0x28) = *G<u32>(r5 + 0x258);
    *G<float>(r4 + 0x2c) = (float)(*G<u8>(r6 + 0x141b) & 0x7f);
    *G<u32>(fr + 0) = 0;
    t53 = (u32)sub_21994C(0, r4, r4 + 0x5c, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r4 + 0x44) = *G<u32>(r5 + 0x23c);
    *G<u32>(r4 + 0x48) = *G<u32>(r5 + 0x240);
    *G<u32>(r4 + 0x4c) = *G<u32>(r5 + 0x244);
    t57 = *G<u32>(r5 + 0x248);
    *G<u32>(r4 + 0x50) = t57;
    return t57;
}
