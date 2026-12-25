// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3c6e3c: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3175E4, sub_31B9F4
GFUNC(0x3c6e3c, u32, sub_3C6E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t12{}, t14{}, t15{}, t19{}, t2{};
    float t16{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    *G<float>(r0 + 4) = 0.30000001192092896f;
    *G<u8>(r0 + 8) = 2;
    *G<u32>(r0) = 0x49bfac;
    *G<u32>(r0 + 0x34) = r2;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u8>(r0 + 0x50) = r1;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x49bf98, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    t6 = *G<float>(t2 + 0x28);
    t7 = *G<float>(t2 + 0x2c);
    t8 = *G<float>(t2 + 0x30);
    t10 = (u32)sub_3175E4(0, 0);
    t12 = *G<u8>(*G<u32>(r2 + 4) + 0x1ce);
    r4 = r0;
    r3 = 0;
    r5 = r0 + 0x44;
    r6 = r2;
    r1 = t12;
    r14 = 0;
    f2 = t4;
    f3 = t5;
    r9 = 0x540af8;
    f17 = t6;
    f16 = t7;
    f18 = t8;
    r8 = (u32)((s32)t10 >> 0x10);
    r7 = (u32)((s32)(u32)(s32)(s16)t10 >> 1);
    r0 = (u32)((s32)(u32)((s32)t10 >> 0x10) >> 1);
    r2 = (u32)(s32)(s16)t10;
    if (t12 == 0) goto L_3c6f6c;
    t14 = (u32)sub_3175E4(0, 1);
    t15 = *G<u32>(r6 + 4);
    t16 = *G<float>(t15 + 0xdc);
    r0 = r8 + (u32)((s32)t14 >> 0x11);
    r1 = t15;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r7;
    f1 = (f16 - t16) - (float)(s32)(r8 + (u32)((s32)t14 >> 0x11));
    f2 = f16 - t16;
L_3c6f00:
    *G<float>(fr + 8) = f18;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = -f1;
    *G<float>(r5) = f0;
    *G<u32>(r5 + 4) = *G<u32>(fr + 4);
    *G<u32>(r5 + 8) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 120.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t19 = (u32)sub_31B9F4(r4 + 0x44, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 8);
    return r4;
L_3c6f6c:
    f0 = f17 + (float)(s32)r7;
    f1 = f16 - (float)(s32)r0;
    f2 = (float)(s32)r7;
    goto L_3c6f00;
}

// 0x3c6fa4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c6fa4, u32, sub_3C6FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c6fa8: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c6fa8, u32, sub_3C6FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t23{}, t25{}, t29{}, t31{}, t35{}, t39{}, t41{}, t45{}, t47{}, t51{}, t55{}, t57{}, t6{}, t61{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0xa0);
    t2 = (u32)sub_3154A4(r0 + 0x64, r0 + 0x58, fr + 0xc);
    *G<float>(fr + 0) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x58, fr + 0, fr + 0x38);
    t7 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t7;
    *G<u32>(fr + 0x34) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c721c, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t9;
    t13 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t15 = (u32)sub_3154A4(r0 + 0x7c, r0 + 0x70, fr + 0x18);
    *G<float>(fr + 0) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x20) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x70, fr + 0, fr + 0xc);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x14);
    t23 = *G<u32>(r0 + 0x3c);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t23;
    *G<u32>(fr + 0x34) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x3c722c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t25;
    t29 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t31 = (u32)sub_3154A4(r0 + 0x94, r0 + 0x88, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t35 = (u32)sub_31B9F4(r0 + 0x88, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t39 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t39;
    *G<u32>(fr + 0x34) = 0;
    t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x3c7238, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t41;
    t45 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t47 = (u32)sub_3154A4(r0 + 0x4c, r0 + 0x40, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t51 = (u32)sub_31B9F4(r0 + 0x40, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t55 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t55;
    *G<u32>(fr + 0x34) = 0;
    t57 = (u32)sub_2E9824(*G<u32>(t55 + 4), 0x3c7240, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t57;
    t61 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t61;
}

// 0x3c724c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c724c, u32, sub_3C724C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c7250: machine-generated draft
// not decompiled yet: sub_132A44, sub_2D5290, sub_2E8178
GFUNC(0x3c7250, u32, sub_3C7250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r2 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_2D5290(r0, r4 + 0x10, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xc) = t3;
        r1 = r4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (u32)sub_2E8178(r0, r4 + 0x10, r4 + 0x50, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xc) = t5;
        r2 = 0;
        r1 = r4;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r1 + 0x70);
    return sub_132A44(*G<u32>(0x540d80), t7, 0, 0, 1.0f, f1, 0, 0, f2, f3);
}

// 0x3c72b4: machine-generated draft
// not decompiled yet: sub_3209F0, sub_321AB0
GFUNC(0x3c72b4, u32, sub_3C72B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4cbd0c;
    r4 = r0;
    r1 = t1;
    r0 = 0x4cbd0c;
    if (t1 != 0) {
        t3 = (u32)sub_3209F0(*G<u32>(r4 + 4), r1, r2);
        *G<u32>(r4 + 0xc) = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x3c72f0: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x3c72f0, u32, sub_3C72F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t1{}, t15{}, t6{}, t7{}, t8{};
    bool cnd_3c73e0{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    r7 = r0;
    r3 = 0;
    f0 = 0.0f;
    f4 = 1.0f;
    f3 = t1;
    r2 = t2;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f4;
        *G<float>(r0 + 0x14) = f3;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f1 = f0;
        f2 = f0;
        r12 = 1;
    }
    r10 = 0x540af8;
    r4 = 0;
L_3c7360:
    t3 = *G<u32>((r7 + (r4 << 4)) + 0x3c);
    t4 = *G<u32>((r7 + (r4 << 4)) + 0x40);
    t6 = *G<float>(t4 + 0x28);
    t7 = *G<float>(t4 + 0x2c);
    t8 = *G<float>(t4 + 0x30);
    t9 = (u32)sub_3175E4(0, 0);
    t11 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t9 >> 0x10) >> 1);
    r5 = (r7 + ((r4 + (r4 << 1)) << 2)) + 0x64;
    r6 = t3;
    r1 = t11;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r2 = (u32)(s32)(s16)t9;
    r14 = 0;
    r9 = (u32)((s32)t9 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t9 >> 1);
    if (t11 == 0) goto L_3c7404;
    t13 = (u32)sub_3175E4(0, 1);
    t14 = *G<u32>(r6 + 4);
    t15 = *G<float>(t14 + 0xdc);
    r0 = r9 + (u32)((s32)t13 >> 0x11);
    r1 = t14;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t15) - (float)(s32)(r9 + (u32)((s32)t13 >> 0x11));
    f2 = f17 - t15;
    f1 = f16 + (float)(s32)r8;
L_3c73e0:
    *G<float>(r5) = f1;
    *G<float>(r5 + 4) = -f0;
    *G<float>(r5 + 8) = f18;
    cnd_3c73e0 = (r4 + 1) < 3;
    r4 = r4 + 1;
    f0 = -f0;
    if (cnd_3c73e0) goto L_3c7360;
    return r0;
L_3c7404:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r8;
    goto L_3c73e0;
}

// 0x3c742c: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3c742c, u32, sub_3C742C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t29{}, t33{}, t34{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    bool cnd_3c7528{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0xb0);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3c7458:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0x64, r5 + 0x64, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0x64, fr + 0x40, fr + 0x30);
    t7 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t8 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t9 = *G<float>(fr + 0x30);
    t10 = *G<float>(fr + 0x34);
    t11 = *G<float>(fr + 0x38);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r7 = t8;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t13;
    r1 = t15;
    r14 = 0;
    r8 = t7;
    f17 = t9;
    f18 = t10;
    f19 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3c75f0;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r8 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = r10 + (u32)((s32)t17 >> 0x11);
    r1 = t18;
    r2 = 0;
    r14 = 0;
    f2 = (float)(s32)(r10 + (u32)((s32)t17 >> 0x11));
    f0 = f17 - (float)(s32)r9;
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)t17 >> 0x11))) + t19;
    f3 = t19;
L_3c7528:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3c7528 = (r4 + 1) < 3;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3c7528) goto L_3c7458;
    t24 = *G<u32>(r5 + 0x94);
    *G<float>(t24 + 0x40) = f16;
    *G<float>(t24 + 0x44) = f16;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r5 + 0x90) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    t29 = (u32)sub_3154A4(r5 + 0xa4, r5 + 0x98, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t33 = (u32)sub_31B9F4(r5 + 0x98, fr + 0x4c, fr + 0x5c);
    t34 = (u32)sub_317A5C(r5 + 0x88, fr + 0x5c);
    return t34;
L_3c75f0:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3c7528;
}

// 0x3c7618: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c7618, u32, sub_3C7618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49a0f0;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 3);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c764c: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3c764c, u32, sub_3C764C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t17{}, t19{}, t2{}, t21{}, t22{}, t25{}, t6{}, t7{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t23{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 0x14);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0x30, fr + 0x24);
    t7 = *G<u32>(r0 + 0x34);
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c77a0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t11 = xr.s2;
    t12 = xr.s3;
    t13 = *G<float>(fr + 0x2c);
    t14 = *G<float>(fr + 0x24);
    t15 = *G<float>(fr + 0x28);
    t17 = (u32)sub_3175E4(0, 0);
    t19 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r4 = t7;
    r5 = t9;
    r1 = t19;
    f16 = t13;
    r0 = (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r6 = (u32)((s32)(u32)(s32)(s16)t17 >> 1);
    r2 = (u32)(s32)(s16)t17;
    r14 = 0;
    r3 = 0;
    f2 = t11;
    f3 = t12;
    r8 = 0x540af8;
    f17 = t14;
    f18 = t15;
    r7 = (u32)((s32)t17 >> 0x10);
    if (t19 == 0) goto L_3c777c;
    t21 = (u32)sub_3175E4(0, 1);
    t22 = *G<u32>(r4 + 4);
    t23 = *G<float>(t22 + 0xdc);
    r0 = t22;
    r1 = r7 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r7 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r7 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1))) + t23;
    f3 = t23;
L_3c7748:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t25 = *G<u32>(r4 + 4);
    *G<u8>(t25 + 0x1cf) = *G<u8>(t25 + 0x1cf) | 4;
    return t25;
L_3c777c:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3c7748;
}

// 0x3c77ac: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c77ac, u32, sub_3C77AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c77b0: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c77b0, u32, sub_3C77B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t20{}, t22{}, t26{}, t28{}, t32{}, t33{}, t35{}, t39{}, t6{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x80);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 0x18);
    *G<float>(fr + 0x28) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x20) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0x28, fr + 0x34);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t7;
    *G<u32>(fr + 0x14) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c7960, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = t9;
    t13 = (u32)sub_317A5C(fr + 8, fr + 0x34);
    t15 = (u32)sub_3154A4(r0 + 0x5c, r0 + 0x50, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x50, fr + 0x18, fr + 0x38);
    t20 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t20;
    *G<u32>(fr + 0x34) = 0;
    t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), 0x3c7970, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t22;
    t26 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t28 = (u32)sub_3154A4(r0 + 0x74, r0 + 0x68, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t32 = (u32)sub_31B9F4(r0 + 0x68, fr + 0x18, fr + 0x38);
    t33 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t33;
    *G<u32>(fr + 0x34) = 0;
    t35 = (u32)sub_2E9824(*G<u32>(t33 + 4), 0x3c7980, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t35;
    t39 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t39;
}

// 0x3c7990: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c7990, u32, sub_3C7990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c7994: machine-generated draft
// not decompiled yet: sub_2E9750, sub_317A5C, sub_31B9F4
GFUNC(0x3c7994, u32, sub_3C7994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1);
    r1 = t1;
    r4 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2E9750(fr + 0x18, r0 + 0x10);
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = -10.0f;
        *G<float>(fr + 8) = 0.0f;
        t5 = (u32)sub_31B9F4(fr + 0x18, fr + 0, fr + 0xc);
        t6 = (u32)sub_317A5C(r4, fr + 0xc);
        *G<u8>(*G<u32>(r4 + 0xc) + 0xb4) = 0x80;
        t10 = *G<u32>(*G<u32>(r4 + 8) + 4);
        t11 = *G<u8>(t10 + 0x1cf);
        *G<u8>(t10 + 0x1cf) = t11 | 4;
        r1 = t11 | 4;
        r5 = fr + 0xc;
        r0 = t10;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3c7a18: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c7a18, u32, sub_3C7A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49bad4;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c7a28: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D6E50, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2E9824, sub_2F1610, sub_309A20, sub_3CCB34, sub_3CCE3C
GFUNC(0x3c7a28, u32, sub_3C7A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t11{}, t111{}, t112{}, t114{}, t115{}, t116{}, t12{}, t121{}, t122{}, t124{}, t125{}, t127{}, t13{}, t130{}, t134{}, t136{}, t138{}, t141{}, t145{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t155{}, t157{}, t158{}, t159{}, t16{}, t161{}, t162{}, t168{}, t169{}, t17{}, t171{}, t172{}, t173{}, t178{}, t179{}, t18{}, t181{}, t182{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t192{}, t195{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t50{}, t51{}, t53{}, t56{}, t57{}, t58{}, t6{}, t61{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t76{}, t79{}, t8{}, t84{}, t88{}, t90{}, t91{}, t93{}, t94{}, t96{}, t97{}, t98{};
    float t107{}, t108{}, t109{}, t110{}, t117{}, t118{}, t119{}, t120{}, t132{}, t133{}, t143{}, t144{}, t164{}, t165{}, t166{}, t167{}, t174{}, t175{}, t176{}, t177{}, t190{}, t191{}, t62{}, t63{}, t64{}, t65{}, t74{}, t75{}, t81{}, t82{}, t86{}, t87{};
    bool cnd_3c7ac8{}, cnd_3c7b4c{}, cnd_3c7c64{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = 0;
    t3 = (u32)sub_3CCE3C(0, *G<u32>(r2 + 4), fr + 0x38, fr + 0x3c);
    t4 = *G<u32>(fr + 0x38);
    t6 = *G<u32>(*G<u32>(0x4ec440) + 0x950);
    if (t6 != 0) { t7 = *G<u32>(t6); }
    r7 = r1;
    r9 = r0;
    r8 = r2;
    r3 = 0;
    r14 = 0;
    r11 = 0x4ec440;
    r6 = t4;
    r5 = 1;
    r10 = 1;
    r0 = ((t6 != 0) ? t7 : t6);
    r1 = 0;
    r2 = 0;
    if (!((t6 != 0) ? (((t6 != 0) ? t7 : t6) <= 1) : (t6 <= 0))) {
    L_3c7a88:
        t8 = *G<u32>(r11);
        t10 = *G<u32>(*G<u32>(t8 + 0x950));
        if (t10 > r5) { *G<u32>(t8 + 0x958) = r5; }
        if (t10 > r5) { *G<u8>(t8 + 0x960) = r10; }
        t11 = (u32)sub_309A20(t8 + 0x94c, ((t10 <= r5) ? 0xffffffff : r5));
        t12 = xr.r1;
        *G<u32>(t8 + 0x95c) = t11;
        t13 = *G<u8>(t11 + 0x4c);
        r0 = t13;
        r1 = t12;
        r4 = t8 + 0x94c;
        r2 = 0;
        r14 = 0;
        if (t13 == r6) goto L_3c7ae8;
        t15 = *G<u32>(*G<u32>(r11) + 0x950);
        if (t15 != 0) { t16 = *G<u32>(t15); }
        cnd_3c7ac8 = ((t15 != 0) ? t16 : t15) > (r5 + 1);
        r0 = ((t15 != 0) ? t16 : t15);
        r5 = r5 + 1;
        if (cnd_3c7ac8) goto L_3c7a88;
    }
    r5 = 0;
L_3c7ae8:
    *G<u32>(fr + 0x44) = r5;
    t17 = *G<u32>(r11);
    t18 = *G<u32>(fr + 0x3c);
    t19 = *G<u32>(t17 + 0x950);
    if (t19 != 0) { t20 = *G<u32>(t19); }
    r0 = ((t19 != 0) ? t20 : t19);
    r6 = t18;
    r5 = 1;
    if (!((t19 != 0) ? (((t19 != 0) ? t20 : t19) <= 1) : (t19 <= 0))) {
    L_3c7b0c:
        t21 = *G<u32>(r11);
        t23 = *G<u32>(*G<u32>(t21 + 0x950));
        if (t23 > r5) { *G<u32>(t21 + 0x958) = r5; }
        if (t23 > r5) { *G<u8>(t21 + 0x960) = r10; }
        t24 = (u32)sub_309A20(t21 + 0x94c, ((t23 <= r5) ? 0xffffffff : r5));
        t25 = xr.r1;
        *G<u32>(t21 + 0x95c) = t24;
        t26 = *G<u8>(t24 + 0x4c);
        r0 = t26;
        r1 = t25;
        r4 = t21 + 0x94c;
        r2 = 0;
        r14 = 0;
        if (t26 == r6) goto L_3c7b6c;
        t28 = *G<u32>(*G<u32>(r11) + 0x950);
        if (t28 != 0) { t29 = *G<u32>(t28); }
        cnd_3c7b4c = ((t28 != 0) ? t29 : t28) > (r5 + 1);
        r0 = ((t28 != 0) ? t29 : t28);
        r5 = r5 + 1;
        if (cnd_3c7b4c) goto L_3c7b0c;
    }
    r5 = 0;
L_3c7b6c:
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 8) = 0;
    *G<u32>(fr + 0) = fr + 8;
    t30 = *G<u32>(r8 + 4);
    t32 = (u32)sub_3CCB34(*G<u32>(0x530640), t30, fr + 0xc, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t33 = (u32)(s32)*G<s8>(fr + 8);
    t34 = *G<u32>(fr + 0xc);
    t35 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x28) = t34;
    *G<u32>(fr + 0x2c) = t35;
    *G<u32>(fr + 0x20) = fr + 0x28;
    t36 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x30) = t33 | (r4 & 0xffffff00);
    *G<u32>(fr + 0x24) = t36;
    *G<u32>(fr + 4) = ((t36 != t35) ? t35 : ((t36 == t35) ? 0x29df : (t33 | (r4 & 0xffffff00))));
    t37 = *G<u32>(r11);
    t38 = *G<u32>(r8 + 4);
    t39 = *G<u32>(t37 + 0x950);
    if (t39 != 0) { t40 = *G<u32>(t39); }
    r0 = ((t39 != 0) ? t40 : t39);
    r1 = t36;
    r3 = fr + 0x28;
    r2 = t35;
    r14 = 0;
    r6 = 1;
    r5 = t38;
    r8 = 0x4c7618;
    if (!((t39 != 0) ? (((t39 != 0) ? t40 : t39) <= 1) : (t39 <= 0))) {
    L_3c7c04:
        t41 = *G<u32>(r11);
        t43 = *G<u32>(*G<u32>(t41 + 0x950));
        if (t43 > r6) { *G<u32>(t41 + 0x958) = r6; }
        if (t43 > r6) { *G<u8>(t41 + 0x960) = r10; }
        t44 = (u32)sub_309A20(t41 + 0x94c, ((t43 <= r6) ? 0xffffffff : r6));
        *G<u32>(t41 + 0x95c) = t44;
        t46 = *G<u32>(t44 + 0xc);
        r0 = t44;
        r1 = t46 << 6;
        r4 = t41 + 0x94c;
        r2 = 0;
        r14 = 0;
        if (r5 == ((t46 << 6) >> 0x16)) goto L_3c7d3c;
        t47 = *G<u32>(r0 + 0x10);
        t48 = (((t47 << 0x16) >> 0x16) == r5) || (r5 == (((((t47 << 0x16) >> 0x16) != r5) ? (t47 << 8) : t47) >> 0x16));
        r0 = ((((t47 << 0x16) >> 0x16) != r5) ? (t47 << 8) : t47);
        r1 = (t47 << 0x16) >> 0x16;
        if (t48 != 0) goto L_3c7d3c;
        t50 = *G<u32>(*G<u32>(r11) + 0x950);
        if (t50 != 0) { t51 = *G<u32>(t50); }
        cnd_3c7c64 = ((t50 != 0) ? t51 : t50) > (r6 + 1);
        r0 = ((t50 != 0) ? t51 : t50);
        r6 = r6 + 1;
        if (cnd_3c7c64) goto L_3c7c04;
    }
    t53 = *G<u32>(*G<u32>(r7) + 0x14);
    t56 = vcallx(t53, 4, *G<u32>(*G<u32>(t53) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t57 = *G<u32>(r7);
    t58 = *G<u32>(t57 + 0x14);
    t61 = vcallx(t58, 4, *G<u32>(*G<u32>(t58) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t65 = xr.s3;
    t64 = xr.s2;
    t63 = xr.s1;
    t62 = xr.s0;
    t66 = (u32)sub_2B8798(t57, 0x29df, 0, 0, t62, t63, 0, 0, t64, t65);
    t67 = (u32)sub_2D8698(t57, 1);
    t69 = (u32)sub_2D9480(t57, 1);
    *G<u8>(t57 + 0x44) = 4;
    t70 = (u32)sub_2D95BC(t57, 0x13);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 8) = r9;
    t72 = (u32)sub_2E9824(*G<u32>(r9 + 4), 0x3c804c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t74 = xr.s2;
    t75 = xr.s3;
    *G<u32>(fr + 0xc) = t72;
    t76 = (u32)sub_2D6E50(fr + 0, 0);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 8) = r9;
    t79 = (u32)sub_2E9824(*G<u32>(r9 + 4), 0x3c805c, 0, 0, 0.0f, 0.0f, 0, 0, t74, t75);
    t81 = xr.s2;
    t82 = xr.s3;
    *G<u32>(fr + 0xc) = t79;
    r0 = fr + 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t81;
    f3 = t82;
    r4 = fr + 0;
    r5 = 0;
    goto L_3c8030;
L_3c7d3c:
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0x18) = r9;
    t84 = (u32)sub_2E9824(*G<u32>(r9 + 4), 0x3c805c, 0, 0, f0, f1, 0, 0, f2, f3);
    t86 = xr.s2;
    t87 = xr.s3;
    *G<u32>(fr + 0x1c) = t84;
    t88 = (u32)sub_2D6E50(fr + 0x10, 1);
    t90 = *G<u32>(r11);
    t91 = *G<u32>(fr + 0x44);
    t93 = *G<u32>(*G<u32>(t90 + 0x950));
    if (t93 > t91) { *G<u32>(t90 + 0x958) = t91; }
    if (t93 > t91) { *G<u8>(t90 + 0x960) = r10; }
    t94 = (u32)sub_309A20(t90 + 0x94c, ((t93 <= t91) ? 0xffffffff : t91));
    *G<u32>(t90 + 0x95c) = t94;
    t96 = *G<u16>(t94 + 0x4a);
    t97 = *G<u32>(0x530640);
    *G<u32>(fr + 0x44) = 0;
    t98 = (u32)sub_2F1610(t97, 0x6b, (t96 << 0x14) >> 0x18, fr + 0x44);
    t100 = *G<u32>(fr + 0x44);
    t101 = *G<u32>(r7);
    t102 = *G<u32>(t101 + 0x14);
    t104 = *G<u32>(*G<u32>(t102) + 0x10);
    r5 = 0;
    r0 = t102;
    r4 = t101;
    r1 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t86;
    f3 = t87;
    r6 = 0x530640;
    if (t100 != 0) {
        t105 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t110 = xr.s3;
        t109 = xr.s2;
        t108 = xr.s1;
        t107 = xr.s0;
        t111 = (u32)sub_2B8798(r4, *G<u32>(fr + 0x24), 0, 0, t107, t108, 0, 0, t109, t110);
        t112 = (u32)sub_2D8698(r4, 1);
        t114 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 4;
        t115 = (u32)sub_2D95BC(r4, 0x13);
        r0 = t115;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t116 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t120 = xr.s3;
        t119 = xr.s2;
        t118 = xr.s1;
        t117 = xr.s0;
        t121 = (u32)sub_2B8798(r4, 0x2aa1, 0, 0, t117, t118, 0, 0, t119, t120);
        t122 = (u32)sub_2D8698(r4, 1);
        t124 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 4;
        t125 = (u32)sub_2D95BC(r4, 0x13);
        r0 = t125;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t127 = (u32)sub_2D6E50(*G<u32>(r7 + 4), 0);
    *G<u32>(fr + 0x1c) = r5;
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0x18) = r9;
    t130 = (u32)sub_2E9824(*G<u32>(r9 + 4), 0x3c805c, 0, 0, f0, f1, 0, 0, f2, f3);
    t132 = xr.s2;
    t133 = xr.s3;
    *G<u32>(fr + 0x1c) = t130;
    t134 = (u32)sub_2D6E50(fr + 0x10, 0);
    t136 = *G<u32>(fr + 4);
    r0 = t136 - 0x29df;
    r1 = t136;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 0x10;
    f2 = t132;
    f3 = t133;
    if ((t136 - 0x2900) != 0xdf) {
        t138 = (u32)sub_2D6E50(*G<u32>(r7 + 4), 1);
        *G<u32>(fr + 0x54) = r5;
        *G<u32>(fr + 0x48) = r8;
        *G<u32>(fr + 0x50) = r9;
        t141 = (u32)sub_2E9824(*G<u32>(r9 + 4), 0x3c805c, 0, 0, f0, f1, 0, 0, f2, f3);
        t143 = xr.s2;
        t144 = xr.s3;
        *G<u32>(fr + 0x54) = t141;
        t145 = (u32)sub_2D6E50(fr + 0x48, 1);
        t147 = *G<u32>(r11);
        t148 = *G<u32>(fr + 0x40);
        t150 = *G<u32>(*G<u32>(t147 + 0x950));
        if (t150 > t148) { *G<u32>(t147 + 0x958) = t148; }
        if (t150 > t148) { *G<u8>(t147 + 0x960) = r10; }
        t151 = (u32)sub_309A20(t147 + 0x94c, ((t150 <= t148) ? 0xffffffff : t148));
        *G<u32>(t147 + 0x95c) = t151;
        t153 = *G<u16>(t151 + 0x4a);
        t154 = *G<u32>(r6);
        *G<u32>(fr + 8) = r5;
        t155 = (u32)sub_2F1610(t154, 0x6b, (t153 << 0x14) >> 0x18, fr + 8);
        t157 = *G<u32>(fr + 8);
        t158 = *G<u32>(r7 + 4);
        t159 = *G<u32>(t158 + 0x14);
        t161 = *G<u32>(*G<u32>(t159) + 0x10);
        r0 = t159;
        r1 = t161;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t158;
        f2 = t143;
        f3 = t144;
        if (t157 != 0) {
            t162 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            t167 = xr.s3;
            t166 = xr.s2;
            t165 = xr.s1;
            t164 = xr.s0;
            t168 = (u32)sub_2B8798(r4, *G<u32>(fr + 4), 0, 0, t164, t165, 0, 0, t166, t167);
            t169 = (u32)sub_2D8698(r4, 1);
            t171 = (u32)sub_2D9480(r4, 1);
            *G<u8>(r4 + 0x44) = 4;
            t172 = (u32)sub_2D95BC(r4, 0x13);
            r0 = t172;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t173 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            t177 = xr.s3;
            t176 = xr.s2;
            t175 = xr.s1;
            t174 = xr.s0;
            t178 = (u32)sub_2B8798(r4, 0x2aa1, 0, 0, t174, t175, 0, 0, t176, t177);
            t179 = (u32)sub_2D8698(r4, 1);
            t181 = (u32)sub_2D9480(r4, 1);
            *G<u8>(r4 + 0x44) = 4;
            t182 = (u32)sub_2D95BC(r4, 0x13);
            r0 = t182;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t184 = *G<u8>(*G<u32>(fr + 0x20) + 8);
    *G<u32>(fr + 0x1c) = r5;
    *G<u32>(fr + 0x10) = r8;
    if (t184 != 0) { t185 = *G<u32>(fr + 0x2c); }
    *G<u32>(fr + 0x18) = r9;
    t186 = *G<u32>(r9 + 4);
    t187 = (((t184 != 0) && (((t184 != 0) ? t185 : t184) != 0)) ? 1 : (((t184 == 0) || (((t184 != 0) ? t185 : t184) == 0)) ? 0 : r6));
    t188 = (u32)sub_2E9824(t186, 0x3c804c, 0, 0, f0, f1, 0, 0, f2, f3);
    t190 = xr.s2;
    t191 = xr.s3;
    *G<u32>(fr + 0x1c) = t188;
    t192 = (u32)sub_2D6E50(fr + 0x10, t187);
    r0 = *G<u32>(r7 + 8);
    r4 = fr + 0x10;
    r1 = t187;
    r6 = t187;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t190;
    f3 = t191;
L_3c8030:
    t195 = (u32)sub_2D6E50(r0, r1);
    return t195;
}

// 0x3c8070: machine-generated draft
GFUNC(0x3c8070, u32, sub_3C8070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3c8074: machine-generated draft
// not decompiled yet: sub_27DDDC, sub_2F7DE4
GFUNC(0x3c8074, u32, sub_3C8074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t30{}, t31{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2F7DE4(0, r0, fr + 4, fr + 8);
    t5 = (u32)sub_2F7DE4(0, r0, fr + 0, fr + 0xc);
    t6 = xr.r1;
    t7 = *G<u8>(fr + 0);
    if (t7 == 1) { t8 = *G<u8>(fr + 0xc); }
    r4 = r0;
    r5 = 0x530640;
    r1 = t6;
    r3 = fr + 0xc;
    r2 = 0;
    r14 = 0;
    r0 = ((t7 == 1) ? t8 : t7);
    if (!((t7 == 1) && (((t7 == 1) ? t8 : t7) == 6))) {
        t10 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 0xc);
        t11 = xr.r1;
        t12 = *G<u8>(fr + 0);
        r0 = t12;
        r3 = fr + 0xc;
        r2 = 0;
        r1 = t11;
        r14 = 0;
        if (t12 == 1) {
            t13 = *G<u8>(fr + 0xc);
            r0 = t13;
            if (t13 == 7) goto L_3c81ec;
            if (r0 == 2) {
                t15 = (u32)sub_27DDDC(0, r4);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t15 == 7) goto L_3c81ec;
            }
        }
        t17 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 0xc);
        t18 = xr.r1;
        t19 = *G<u8>(fr + 0);
        r0 = t19;
        r3 = fr + 0xc;
        r2 = 0;
        r1 = t18;
        r14 = 0;
        if (t19 == 1) {
            t20 = *G<u8>(fr + 0xc);
            r0 = t20;
            if (t20 == 8) goto L_3c81ec;
            if (r0 == 2) {
                t22 = (u32)sub_27DDDC(0, r4);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t22 == 8) goto L_3c81ec;
                t23 = *G<u8>(fr + 0);
                r0 = t23;
                if (t23 != 1) goto L_3c81a8;
            }
            t24 = *G<u8>(fr + 0xc);
            r0 = t24;
            if (t24 == 9) goto L_3c81ec;
            if (r0 == 2) {
                t26 = (u32)sub_27DDDC(0, r4);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t26 == 9) goto L_3c81ec;
            }
        }
    L_3c81a8:
        t28 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 0xc);
        t29 = xr.r1;
        t30 = *G<u8>(fr + 0);
        r0 = t30;
        r1 = t29;
        r3 = fr + 0xc;
        r2 = 0;
        r14 = 0;
        if (t30 == 1) goto L_3c81d8;
    L_3c81cc:
        return 1;
    L_3c81d8:
        t31 = *G<u8>(fr + 0xc);
        r0 = t31;
        if (((t31 != 3) && (t31 != 4)) && (t31 != 5)) goto L_3c81cc;
    }
L_3c81ec:
    return 0;
}

// 0x3c81fc: machine-generated draft
// not decompiled yet: sub_2F7DE4
GFUNC(0x3c81fc, u32, sub_3C81FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_2F7DE4(0, r0, fr + 0, fr + 4);
    t4 = *G<u8>(fr + 0);
    if (t4 == 1) { t5 = *G<u8>(fr + 4); }
    t6 = (((t4 != 1) || (((t4 == 1) ? t5 : t4) != 6)) ? 0 : ((t4 == 1) ? t5 : t4));
    return (((t4 == 1) && (((t4 == 1) ? t5 : t4) == 6)) ? 1 : t6);
}

// 0x3c8244: machine-generated draft
// not decompiled yet: sub_27DDDC, sub_2F7DE4
GFUNC(0x3c8244, u32, sub_3C8244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2F7DE4(0, r0, fr + 0, fr + 4);
    t3 = xr.r1;
    t4 = *G<u8>(fr + 0);
    r4 = r0;
    r5 = 0x530640;
    r1 = t3;
    r3 = fr + 4;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 1) {
        t5 = *G<u8>(fr + 4);
        r0 = t5;
        if (t5 == 8) goto L_3c82ec;
        if (r0 == 2) {
            t7 = (u32)sub_27DDDC(0, r4);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t7 == 8) goto L_3c82ec;
            t8 = *G<u8>(fr + 0);
            r0 = t8;
            if (t8 != 1) goto L_3c82e0;
        }
        t9 = *G<u8>(fr + 4);
        r0 = t9;
        if (t9 == 9) goto L_3c82ec;
        if (r0 == 2) {
            t11 = (u32)sub_27DDDC(0, r4);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t11 == 9) goto L_3c82ec;
        }
    }
L_3c82e0:
    return 0;
L_3c82ec:
    return 1;
}

// 0x3c82fc: machine-generated draft
// not decompiled yet: sub_27DDDC, sub_2F7DE4
GFUNC(0x3c82fc, u32, sub_3C82FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2F7DE4(0, r0, fr + 0, fr + 4);
    t3 = xr.r1;
    t4 = *G<u8>(fr + 0);
    r4 = r0;
    r5 = 0x530640;
    r1 = t3;
    r3 = fr + 4;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 1) {
        t5 = *G<u8>(fr + 4);
        r0 = t5;
        if (t5 == 7) goto L_3c8368;
        if (r0 == 2) {
            t7 = (u32)sub_27DDDC(0, r4);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t7 == 7) goto L_3c8368;
        }
    }
    return 0;
L_3c8368:
    return 1;
}

// 0x3c8378: machine-generated draft
// not decompiled yet: sub_2F7DE4
GFUNC(0x3c8378, u32, sub_3C8378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_2F7DE4(0, r0, fr + 0, fr + 4);
    t3 = xr.r1;
    t4 = *G<u8>(fr + 0);
    r1 = t3;
    r0 = t4;
    r3 = fr + 4;
    r2 = 0;
    r14 = 0;
    if (t4 == 1) goto L_3c83b4;
L_3c83a8:
    return 0;
L_3c83b4:
    t5 = *G<u8>(fr + 4);
    t6 = (((t5 != 3) && (t5 != 4)) ? (t5 == 5) : ((t5 == 3) || (t5 == 4)));
    r0 = ((t6 != 0) ? 1 : t5);
    if (((t5 != 3) && (t5 != 4)) && (t5 != 5)) goto L_3c83a8;
    return r0;
}

// 0x3c83d8: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x3c83d8, u32, sub_3C83D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t1{}, t15{}, t6{}, t7{}, t8{};
    bool cnd_3c84c8{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    r7 = r0;
    r3 = 0;
    f0 = 0.0f;
    f4 = 1.0f;
    f3 = t1;
    r2 = t2;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f4;
        *G<float>(r0 + 0x14) = f3;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f1 = f0;
        f2 = f0;
        r12 = 1;
    }
    r10 = 0x540af8;
    r4 = 0;
L_3c8448:
    t3 = *G<u32>((r7 + (r4 << 4)) + 0x3c);
    t4 = *G<u32>((r7 + (r4 << 4)) + 0x40);
    t6 = *G<float>(t4 + 0x28);
    t7 = *G<float>(t4 + 0x2c);
    t8 = *G<float>(t4 + 0x30);
    t9 = (u32)sub_3175E4(0, 0);
    t11 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t9 >> 0x10) >> 1);
    r5 = (r7 + ((r4 + (r4 << 1)) << 2)) + 0xd4;
    r6 = t3;
    r1 = t11;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r2 = (u32)(s32)(s16)t9;
    r14 = 0;
    r9 = (u32)((s32)t9 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t9 >> 1);
    if (t11 == 0) goto L_3c84ec;
    t13 = (u32)sub_3175E4(0, 1);
    t14 = *G<u32>(r6 + 4);
    t15 = *G<float>(t14 + 0xdc);
    r0 = r9 + (u32)((s32)t13 >> 0x11);
    r1 = t14;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t15) - (float)(s32)(r9 + (u32)((s32)t13 >> 0x11));
    f2 = f17 - t15;
    f1 = f16 + (float)(s32)r8;
L_3c84c8:
    *G<float>(r5) = f1;
    *G<float>(r5 + 4) = -f0;
    *G<float>(r5 + 8) = f18;
    cnd_3c84c8 = (r4 + 1) < 0xa;
    r4 = r4 + 1;
    f0 = -f0;
    if (cnd_3c84c8) goto L_3c8448;
    return r0;
L_3c84ec:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r8;
    goto L_3c84c8;
}

// 0x3c8514: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3c8514, u32, sub_3C8514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t29{}, t33{}, t34{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    bool cnd_3c8614{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3c8540:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x40, fr + 0x30);
    t7 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t8 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t9 = *G<float>(fr + 0x30);
    t10 = *G<float>(fr + 0x34);
    t11 = *G<float>(fr + 0x38);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r7 = t8;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t13;
    r1 = t15;
    r14 = 0;
    r8 = t7;
    f17 = t9;
    f18 = t10;
    f19 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3c86dc;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r8 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3c8614:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3c8614 = (r4 + 1) < 0xa;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3c8614) goto L_3c8540;
    t24 = *G<u32>(r5 + 0x158);
    *G<float>(t24 + 0x40) = f16;
    *G<float>(t24 + 0x44) = f16;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    t29 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t33 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x4c, fr + 0x5c);
    t34 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x5c);
    return t34;
L_3c86dc:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3c8614;
}

// 0x3c8704: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c8704, u32, sub_3C8704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49a144;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c8738: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x3c8738, u32, sub_3C8738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t1{}, t15{}, t6{}, t7{}, t8{};
    bool cnd_3c8828{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    r7 = r0;
    r3 = 0;
    f0 = 0.0f;
    f4 = 1.0f;
    f3 = t1;
    r2 = t2;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f4;
        *G<float>(r0 + 0x14) = f3;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f1 = f0;
        f2 = f0;
        r12 = 1;
    }
    r10 = 0x540af8;
    r4 = 0;
L_3c87a8:
    t3 = *G<u32>((r7 + (r4 << 4)) + 0x3c);
    t4 = *G<u32>((r7 + (r4 << 4)) + 0x40);
    t6 = *G<float>(t4 + 0x28);
    t7 = *G<float>(t4 + 0x2c);
    t8 = *G<float>(t4 + 0x30);
    t9 = (u32)sub_3175E4(0, 0);
    t11 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t9 >> 0x10) >> 1);
    r5 = (r7 + ((r4 + (r4 << 1)) << 2)) + 0xd4;
    r6 = t3;
    r1 = t11;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r2 = (u32)(s32)(s16)t9;
    r14 = 0;
    r9 = (u32)((s32)t9 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t9 >> 1);
    if (t11 == 0) goto L_3c884c;
    t13 = (u32)sub_3175E4(0, 1);
    t14 = *G<u32>(r6 + 4);
    t15 = *G<float>(t14 + 0xdc);
    r0 = r9 + (u32)((s32)t13 >> 0x11);
    r1 = t14;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t15) - (float)(s32)(r9 + (u32)((s32)t13 >> 0x11));
    f2 = f17 - t15;
    f1 = f16 + (float)(s32)r8;
L_3c8828:
    *G<float>(r5) = f1;
    *G<float>(r5 + 4) = -f0;
    *G<float>(r5 + 8) = f18;
    cnd_3c8828 = (r4 + 1) < 0xa;
    r4 = r4 + 1;
    f0 = -f0;
    if (cnd_3c8828) goto L_3c87a8;
    return r0;
L_3c884c:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r8;
    goto L_3c8828;
}

// 0x3c8874: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3c8874, u32, sub_3C8874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t29{}, t33{}, t34{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    bool cnd_3c8974{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3c88a0:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x40, fr + 0x30);
    t7 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t8 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t9 = *G<float>(fr + 0x30);
    t10 = *G<float>(fr + 0x34);
    t11 = *G<float>(fr + 0x38);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r7 = t8;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t13;
    r1 = t15;
    r14 = 0;
    r8 = t7;
    f17 = t9;
    f18 = t10;
    f19 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3c8a3c;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r8 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3c8974:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3c8974 = (r4 + 1) < 0xa;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3c8974) goto L_3c88a0;
    t24 = *G<u32>(r5 + 0x158);
    *G<float>(t24 + 0x40) = f16;
    *G<float>(t24 + 0x44) = f16;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    t29 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t33 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x4c, fr + 0x5c);
    t34 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x5c);
    return t34;
L_3c8a3c:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3c8974;
}

// 0x3c8a64: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c8a64, u32, sub_3C8A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49bb00;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c8a98: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3c8a98, u32, sub_3C8A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    t2 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 8);
    *G<float>(fr + 0x30) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x30, fr + 0x24);
    t7 = *G<u32>(r0 + 0x40);
    t8 = *G<u32>(r0 + 0x3c);
    t9 = *G<float>(fr + 0x2c);
    t10 = *G<float>(fr + 0x24);
    t11 = *G<float>(fr + 0x28);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t8 + 4) + 0x1ce);
    r4 = r0;
    r5 = t7;
    r1 = t15;
    f16 = t9;
    r6 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r2 = (u32)(s32)(s16)t13;
    r14 = 0;
    r9 = 0x540af8;
    r7 = t8;
    f17 = t10;
    f18 = t11;
    r8 = (u32)((s32)t13 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_3c8bc0;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r7 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3c8b88:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r4 + 0x3c) + 4);
    *G<u8>(t22 + 0x1cf) = *G<u8>(t22 + 0x1cf) | 4;
    return t22;
L_3c8bc0:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3c8b88;
}

// 0x3c8be8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c8be8, u32, sub_3C8BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49a088;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c8bf8: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x3c8bf8, u32, sub_3C8BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t1{}, t15{}, t6{}, t7{}, t8{};
    bool cnd_3c8ce8{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    r7 = r0;
    r3 = 0;
    f0 = 0.0f;
    f4 = 1.0f;
    f3 = t1;
    r2 = t2;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f4;
        *G<float>(r0 + 0x14) = f3;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f1 = f0;
        f2 = f0;
        r12 = 1;
    }
    r10 = 0x540af8;
    r4 = 0;
L_3c8c68:
    t3 = *G<u32>((r7 + (r4 << 4)) + 0x3c);
    t4 = *G<u32>((r7 + (r4 << 4)) + 0x40);
    t6 = *G<float>(t4 + 0x28);
    t7 = *G<float>(t4 + 0x2c);
    t8 = *G<float>(t4 + 0x30);
    t9 = (u32)sub_3175E4(0, 0);
    t11 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t9 >> 0x10) >> 1);
    r5 = (r7 + ((r4 + (r4 << 1)) << 2)) + 0xd4;
    r6 = t3;
    r1 = t11;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r2 = (u32)(s32)(s16)t9;
    r14 = 0;
    r9 = (u32)((s32)t9 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t9 >> 1);
    if (t11 == 0) goto L_3c8d0c;
    t13 = (u32)sub_3175E4(0, 1);
    t14 = *G<u32>(r6 + 4);
    t15 = *G<float>(t14 + 0xdc);
    r0 = r9 + (u32)((s32)t13 >> 0x11);
    r1 = t14;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t15) - (float)(s32)(r9 + (u32)((s32)t13 >> 0x11));
    f2 = f17 - t15;
    f1 = f16 + (float)(s32)r8;
L_3c8ce8:
    *G<float>(r5) = f1;
    *G<float>(r5 + 4) = -f0;
    *G<float>(r5 + 8) = f18;
    cnd_3c8ce8 = (r4 + 1) < 0xa;
    r4 = r4 + 1;
    f0 = -f0;
    if (cnd_3c8ce8) goto L_3c8c68;
    return r0;
L_3c8d0c:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r8;
    goto L_3c8ce8;
}

// 0x3c8d34: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3c8d34, u32, sub_3C8D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t29{}, t33{}, t34{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    bool cnd_3c8e34{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3c8d60:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x40, fr + 0x30);
    t7 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t8 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t9 = *G<float>(fr + 0x30);
    t10 = *G<float>(fr + 0x34);
    t11 = *G<float>(fr + 0x38);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r7 = t8;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t13;
    r1 = t15;
    r14 = 0;
    r8 = t7;
    f17 = t9;
    f18 = t10;
    f19 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3c8efc;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r8 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3c8e34:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3c8e34 = (r4 + 1) < 0xa;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3c8e34) goto L_3c8d60;
    t24 = *G<u32>(r5 + 0x158);
    *G<float>(t24 + 0x40) = f16;
    *G<float>(t24 + 0x44) = f16;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    t29 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t33 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x4c, fr + 0x5c);
    t34 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x5c);
    return t34;
L_3c8efc:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3c8e34;
}

// 0x3c8f24: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c8f24, u32, sub_3C8F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49a1e8;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c8f58: machine-generated draft
GFUNC(0x3c8f58, u32, sub_3C8F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    float f2{}, f3{}, f4{};
    u32 t1{}, t11{}, t2{}, t5{}, t6{}, t9{};
    float t10{};
    t1 = *G<u8>(r0 + 0x84);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x34);
        t5 = vcallx(t2, 2, *G<u32>(*G<u32>(t2) + 8), r2, r3, f0, f1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t6 = *G<u32>(r4 + 0x38);
        t9 = vcallx(t6, 2, *G<u32>(*G<u32>(t6) + 8), r2, r3, f0, f1);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<float>(r4 + 4);
    t11 = *G<u8>(r4 + 8);
    if (t10 == 0.0f) { *G<float>(r4 + 0xc) = 1.0f; }
    f0 = 0.0f;
    f1 = t10;
    f2 = 1.0f;
    r2 = t11;
    r1 = r4 + 0xc;
    r0 = r4 + 0x10;
    r3 = 0;
    if (t10 != 0.0f) {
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

// 0x3c8ff8: machine-generated draft
// not decompiled yet: sub_2D4CC4, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c8ff8, u32, sub_3C8FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t3{}, t4{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u8>(r0 + 0x84);
    *G<float>(fr + 0x20) = ((t1 == 0) ? (1.0f - f0) : f0);
    *G<float>(fr + 0x24) = ((t1 == 0) ? (1.0f - f0) : f0);
    t2 = (u32)sub_2D4CC4(r0 + 0x3c, fr + 0x20);
    *G<float>(fr + 0x28) = ((t1 == 0) ? (1.0f - f0) : f0);
    *G<float>(fr + 0x2c) = ((t1 == 0) ? (1.0f - f0) : f0);
    t3 = (u32)sub_2D4CC4(r0 + 0x4c, fr + 0x28);
    t4 = (u32)sub_3154A4(r0 + 0x78, r0 + 0x6c, fr + 8);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (1.0f - f0) : f0);
    *G<float>(fr + 0x18) = *G<float>(fr + 0xc) * ((t1 == 0) ? (1.0f - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x10) * ((t1 == 0) ? (1.0f - f0) : f0);
    t8 = (u32)sub_31B9F4(r0 + 0x6c, fr + 0x14, fr + 0x30);
    t9 = (u32)sub_317A5C(r0 + 0x3c, fr + 0x30);
    t10 = xr.r1;
    t11 = *G<u8>(r0 + 0x84);
    r4 = r0;
    f16 = ((t1 == 0) ? (1.0f - f0) : f0);
    f17 = 1.0f;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x6c;
    r6 = fr + 0x30;
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r4 + 0x34);
        t15 = vcallx(t12, 3, *G<u32>(*G<u32>(t12) + 0xc), r2, r3, f17);
        return t15;
    }
    t16 = *G<u32>(r4 + 0x38);
    t19 = vcallx(t16, 3, *G<u32>(*G<u32>(t16) + 0xc), r2, r3, f17);
    return t19;
}

// 0x3c90ec: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c90ec, u32, sub_3C90EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t9{};
    t1 = *G<u8>(r0 + 0x84);
    *G<u32>(r0) = 0x49ab98;
    r4 = r0;
    r1 = 0x49ab98;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x34);
        r0 = t2;
        if (t2 == 0) goto L_3c9148;
        t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        *G<u32>(r4 + 0x34) = r5;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t6 = *G<u32>(r4 + 0x38);
        r0 = t6;
        if (t6 != 0) {
            t9 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
            *G<u32>(r4 + 0x38) = r5;
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_3c9148:
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x3c9158: machine-generated draft
// not decompiled yet: sub_303084, sub_303094, sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3c9158, u32, sub_3C9158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t12{}, t13{}, t14{}, t19{}, t2{}, t21{}, t23{}, t24{}, t28{}, t29{}, t3{}, t30{}, t33{}, t35{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{};
    float t15{}, t16{}, t17{}, t25{};
    bool cnd_3c9488{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0x176);
    r4 = r0;
    f16 = f0;
    r1 = t1;
    r0 = r0 + 0x100;
    if (t1 == 0) {
        t2 = *G<u8>(r0 + 0x75);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(0x540a10);
            t4 = (u32)sub_303094(t3, 0xc);
            if (t4 != 0) { t5 = (u32)sub_303084(0, t4, 0, r3, f0, f1, 0, 0, f2, f3); }
            if (t4 != 0) { t6 = xr.r1; }
            *G<u8>(r4 + 0x175) = 0;
            r0 = 0;
            r1 = ((t4 != 0) ? t6 : t4);
            r5 = t3;
            r2 = 0;
            r14 = 0;
        }
    }
    f0 = f16;
    r0 = r4;
    goto L_3c9388;
L_3c9388:
    t7 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t7 == 0) ? (((t7 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t7;
    f0 = ((t7 == 0) ? 1.0f : f0);
L_3c93b4:
    t8 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t12 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x40, fr + 0x30);
    t13 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t14 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t15 = *G<float>(fr + 0x30);
    t16 = *G<float>(fr + 0x34);
    t17 = *G<float>(fr + 0x38);
    t19 = (u32)sub_3175E4(0, 0);
    t21 = *G<u8>(*G<u32>(t13 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t19 >> 0x10) >> 1);
    r7 = t14;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t19;
    r1 = t21;
    r14 = 0;
    r8 = t13;
    f17 = t15;
    f18 = t16;
    f19 = t17;
    r10 = (u32)((s32)t19 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t19 >> 1);
    if (t21 == 0) goto L_3c9550;
    t23 = (u32)sub_3175E4(0, 1);
    t24 = *G<u32>(r8 + 4);
    t25 = *G<float>(t24 + 0xdc);
    r0 = t24;
    r1 = r10 + (u32)((s32)(u32)((s32)t23 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t23 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t23 >> 0x10) >> 1))) + t25;
    f3 = t25;
L_3c9488:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t28 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t29 = *G<u8>(t28 + 0x1cf);
    *G<u8>(t28 + 0x1cf) = t29 | 4;
    cnd_3c9488 = (r4 + 1) < 0xa;
    r0 = t28;
    r4 = r4 + 1;
    r1 = t29 | 4;
    if (cnd_3c9488) goto L_3c93b4;
    t30 = *G<u32>(r5 + 0x158);
    *G<float>(t30 + 0x40) = f16;
    *G<float>(t30 + 0x44) = f16;
    *G<u8>(t30 + 0xb7) = *G<u8>(t30 + 0xb7) & 0xcf;
    t33 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t33 + 0x1cf) = *G<u8>(t33 + 0x1cf) | 4;
    t35 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t39 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x4c, fr + 0x5c);
    t40 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x5c);
    return t40;
L_3c9550:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3c9488;
}

// 0x3c91c4: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c91c4, u32, sub_3C91C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49b9e0;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c91fc: machine-generated draft
GFUNC(0x3c91fc, u32, sub_3C91FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_3c921c{}, cnd_3c9228{};
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r2 = 0;
    if ((s32)t1 > (s32)0) {
    L_3c920c:
        t2 = *G<u16>((r0 + (r2 << 2)) + 0xa);
        r12 = t2 << 0x11;
        if ((t2 << 0x11) != 0) {
            cnd_3c921c = r1 == 0;
            r1 = ((r1 != 0) ? (r1 - 1) : r1);
            if (cnd_3c921c) goto L_3c923c;
        }
        cnd_3c9228 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_3c9228) goto L_3c920c;
    }
    return 0;
L_3c923c:
    return (r0 + (r2 << 2)) + 8;
}

// 0x3c9248: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c9248, u32, sub_3C9248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c924c: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x3c924c, u32, sub_3C924C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t1{}, t15{}, t6{}, t7{}, t8{};
    bool cnd_3c933c{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    r7 = r0;
    r3 = 0;
    f0 = 0.0f;
    f4 = 1.0f;
    f3 = t1;
    r2 = t2;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f4;
        *G<float>(r0 + 0x14) = f3;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f1 = f0;
        f2 = f0;
        r12 = 1;
    }
    r10 = 0x540af8;
    r4 = 0;
L_3c92bc:
    t3 = *G<u32>((r7 + (r4 << 4)) + 0x3c);
    t4 = *G<u32>((r7 + (r4 << 4)) + 0x40);
    t6 = *G<float>(t4 + 0x28);
    t7 = *G<float>(t4 + 0x2c);
    t8 = *G<float>(t4 + 0x30);
    t9 = (u32)sub_3175E4(0, 0);
    t11 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t9 >> 0x10) >> 1);
    r5 = (r7 + ((r4 + (r4 << 1)) << 2)) + 0xd4;
    r6 = t3;
    r1 = t11;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r2 = (u32)(s32)(s16)t9;
    r14 = 0;
    r9 = (u32)((s32)t9 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t9 >> 1);
    if (t11 == 0) goto L_3c9360;
    t13 = (u32)sub_3175E4(0, 1);
    t14 = *G<u32>(r6 + 4);
    t15 = *G<float>(t14 + 0xdc);
    r0 = r9 + (u32)((s32)t13 >> 0x11);
    r1 = t14;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t15) - (float)(s32)(r9 + (u32)((s32)t13 >> 0x11));
    f2 = f17 - t15;
    f1 = f16 + (float)(s32)r8;
L_3c933c:
    *G<float>(r5) = f1;
    *G<float>(r5 + 4) = -f0;
    *G<float>(r5 + 8) = f18;
    cnd_3c933c = (r4 + 1) < 0xa;
    r4 = r4 + 1;
    f0 = -f0;
    if (cnd_3c933c) goto L_3c92bc;
    return r0;
L_3c9360:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r8;
    goto L_3c933c;
}

// 0x3c9388: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3c9388, u32, sub_3C9388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t29{}, t33{}, t34{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    bool cnd_3c9488{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3c93b4:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x40, fr + 0x30);
    t7 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t8 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t9 = *G<float>(fr + 0x30);
    t10 = *G<float>(fr + 0x34);
    t11 = *G<float>(fr + 0x38);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r7 = t8;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t13;
    r1 = t15;
    r14 = 0;
    r8 = t7;
    f17 = t9;
    f18 = t10;
    f19 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3c9550;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r8 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3c9488:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3c9488 = (r4 + 1) < 0xa;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3c9488) goto L_3c93b4;
    t24 = *G<u32>(r5 + 0x158);
    *G<float>(t24 + 0x40) = f16;
    *G<float>(t24 + 0x44) = f16;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    t29 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t33 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x4c, fr + 0x5c);
    t34 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x5c);
    return t34;
L_3c9550:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3c9488;
}

// 0x3c9578: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c9578, u32, sub_3C9578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49b9e0;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c95ac: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3c95ac, u32, sub_3C95AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t17{}, t19{}, t2{}, t21{}, t22{}, t25{}, t6{}, t7{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t23{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 0x14);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0x30, fr + 0x24);
    t7 = *G<u32>(r0 + 0x34);
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c9700, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t11 = xr.s2;
    t12 = xr.s3;
    t13 = *G<float>(fr + 0x2c);
    t14 = *G<float>(fr + 0x24);
    t15 = *G<float>(fr + 0x28);
    t17 = (u32)sub_3175E4(0, 0);
    t19 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r4 = t7;
    r5 = t9;
    r1 = t19;
    f16 = t13;
    r0 = (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r6 = (u32)((s32)(u32)(s32)(s16)t17 >> 1);
    r2 = (u32)(s32)(s16)t17;
    r14 = 0;
    r3 = 0;
    f2 = t11;
    f3 = t12;
    r8 = 0x540af8;
    f17 = t14;
    f18 = t15;
    r7 = (u32)((s32)t17 >> 0x10);
    if (t19 == 0) goto L_3c96dc;
    t21 = (u32)sub_3175E4(0, 1);
    t22 = *G<u32>(r4 + 4);
    t23 = *G<float>(t22 + 0xdc);
    r0 = t22;
    r1 = r7 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r7 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r7 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1))) + t23;
    f3 = t23;
L_3c96a8:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t25 = *G<u32>(r4 + 4);
    *G<u8>(t25 + 0x1cf) = *G<u8>(t25 + 0x1cf) | 4;
    return t25;
L_3c96dc:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3c96a8;
}

// 0x3c9710: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c9710, u32, sub_3C9710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c9714: machine-generated draft
GFUNC(0x3c9714, u32, sub_3C9714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x3c971c: machine-generated draft
GFUNC(0x3c971c, u32, sub_3C971C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3c9720: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D6D4, sub_29D764, sub_2A5628, sub_2A5EF4, sub_303398, sub_3033BC
GFUNC(0x3c9720, u32, sub_3C9720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3c978c{}, cnd_3c983c{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
    t6 = (((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0)) ? 0 : t5) + 0x58;
    t7 = *G<u8>(t6 + 0x2c);
    r7 = r0;
    r8 = 0;
    r9 = 1;
    r11 = 0x5d4c40;
    r5 = (r1 & 0xffffff00) | 1;
    r6 = t1;
    r4 = t6;
    r10 = 0x5410cc;
    r1 = t7;
    r0 = t6;
    if (t7 != 2) {
        t8 = *G<u8>(r0 + 0x2c);
        r1 = t8;
        if (t8 != 1) goto L_3c97a0;
        t9 = *G<u32>(r0 + 0x28);
        r1 = t9;
        if (t9 == 0) goto L_3c97a0;
        t10 = *G<u32>(r10);
        cnd_3c978c = (r1 & ~t10) != 0;
        r2 = t10;
        r1 = r1 & ~t10;
        if (cnd_3c978c) goto L_3c97a0;
    }
    t11 = (u32)sub_3033BC(r0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3c97a0:
    t13 = *G<u32>(r11 + 0x14);
    t14 = *G<u32>(r6);
    if (t13 != 0) { t15 = *G<u32>(t13 + 0xc); }
    t17 = (u32)sub_2A5628(*G<u32>(((t13 != 0) ? t15 : r8) + 0xc), t14);
    r0 = t17;
    r1 = t14;
    r8 = ((t13 != 0) ? t15 : r8);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t17;
    if (t17 != 0) {
        *G<u8>(fr + 0) = r9;
        t18 = (u32)sub_2A5EF4(fr + 8, fr + 0);
        t19 = *G<u32>(fr + 8);
        t20 = *G<u32>(fr + 0xc);
        t21 = *G<u32>(fr + 0x10);
        r0 = r6;
        r1 = t19;
        r2 = t20;
        r14 = 0;
        r8 = fr + 8;
        r3 = t21;
        if (t18 != 0) {
            t22 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t23 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t24 = (u32)sub_29D6D4(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = (u32)(s32)(s8)r5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r5 != 0) {
        t25 = *G<u8>(r4 + 0x2c);
        r1 = t25;
        r0 = r4;
        if (t25 != 2) {
            t26 = *G<u8>(r0 + 0x2c);
            r1 = t26;
            if (t26 != 1) goto L_3c9850;
            t27 = *G<u32>(r0 + 0x28);
            r1 = t27;
            if (t27 == 0) goto L_3c9850;
            t28 = *G<u32>(r10);
            cnd_3c983c = (r1 & ~t28) != 0;
            r2 = t28;
            r1 = r1 & ~t28;
            if (cnd_3c983c) goto L_3c9850;
        }
        t29 = (u32)sub_303398(r0);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3c9850:
    return r0;
}

// 0x3c9860: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3c9860, u32, sub_3C9860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t18{}, t2{}, t20{}, t22{}, t23{}, t27{}, t5{}, t7{};
    float t14{}, t15{}, t16{}, t24{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    t2 = *G<u32>(r0 + 0x40);
    *G<float>(t2 + 0x40) = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(t2 + 0x44) = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<u8>(t2 + 0xb7) = *G<u8>(t2 + 0xb7) & 0xcf;
    t5 = *G<u32>(*G<u32>(r0 + 0x3c) + 4);
    *G<u8>(t5 + 0x1cf) = *G<u8>(t5 + 0x1cf) | 4;
    t7 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 0x14);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t11 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x30, fr + 0x24);
    t12 = *G<u32>(r0 + 0x40);
    t13 = *G<u32>(r0 + 0x3c);
    t14 = *G<float>(fr + 0x2c);
    t15 = *G<float>(fr + 0x24);
    t16 = *G<float>(fr + 0x28);
    t18 = (u32)sub_3175E4(0, 0);
    t20 = *G<u8>(*G<u32>(t13 + 4) + 0x1ce);
    r4 = r0;
    r5 = t12;
    f16 = t14;
    r6 = (u32)((s32)(u32)(s32)(s16)t18 >> 1);
    r2 = (u32)(s32)(s16)t18;
    r1 = t20;
    r14 = 0;
    r9 = 0x540af8;
    r7 = t13;
    f17 = t15;
    f18 = t16;
    r8 = (u32)((s32)t18 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t18 >> 0x10) >> 1);
    if (t20 == 0) goto L_3c99b4;
    t22 = (u32)sub_3175E4(0, 1);
    t23 = *G<u32>(r7 + 4);
    t24 = *G<float>(t23 + 0xdc);
    r0 = t23;
    r1 = r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1))) + t24;
    f3 = t24;
L_3c997c:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r4 + 0x3c) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    return t27;
L_3c99b4:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3c997c;
}

// 0x3c99dc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c99dc, u32, sub_3C99DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x499c7c;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c99ec: machine-generated draft
// not decompiled yet: sub_2AEBA4
GFUNC(0x3c99ec, u32, sub_3C99EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x385);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2AEBA4(r4, 0, 0, 0, f0, f1);
            *G<u8>(r4 + 0x385) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3c9a1c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c9a1c, u32, sub_3C9A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c9a20: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3c9a20, u32, sub_3C9A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t18{}, t2{}, t20{}, t22{}, t23{}, t27{}, t5{}, t7{};
    float t14{}, t15{}, t16{}, t24{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    t2 = *G<u32>(r0 + 0x40);
    *G<float>(t2 + 0x40) = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(t2 + 0x44) = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<u8>(t2 + 0xb7) = *G<u8>(t2 + 0xb7) & 0xcf;
    t5 = *G<u32>(*G<u32>(r0 + 0x3c) + 4);
    *G<u8>(t5 + 0x1cf) = *G<u8>(t5 + 0x1cf) | 4;
    t7 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 0x14);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t11 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x30, fr + 0x24);
    t12 = *G<u32>(r0 + 0x40);
    t13 = *G<u32>(r0 + 0x3c);
    t14 = *G<float>(fr + 0x2c);
    t15 = *G<float>(fr + 0x24);
    t16 = *G<float>(fr + 0x28);
    t18 = (u32)sub_3175E4(0, 0);
    t20 = *G<u8>(*G<u32>(t13 + 4) + 0x1ce);
    r4 = r0;
    r5 = t12;
    f16 = t14;
    r6 = (u32)((s32)(u32)(s32)(s16)t18 >> 1);
    r2 = (u32)(s32)(s16)t18;
    r1 = t20;
    r14 = 0;
    r9 = 0x540af8;
    r7 = t13;
    f17 = t15;
    f18 = t16;
    r8 = (u32)((s32)t18 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t18 >> 0x10) >> 1);
    if (t20 == 0) goto L_3c9b74;
    t22 = (u32)sub_3175E4(0, 1);
    t23 = *G<u32>(r7 + 4);
    t24 = *G<float>(t23 + 0xdc);
    r0 = t23;
    r1 = r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1))) + t24;
    f3 = t24;
L_3c9b3c:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r4 + 0x3c) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    return t27;
L_3c9b74:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3c9b3c;
}

// 0x3c9b9c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c9b9c, u32, sub_3C9B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49a178;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c9bac: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4
GFUNC(0x3c9bac, u32, sub_3C9BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t9{};
    float t15{}, t16{}, t17{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    r4 = r0;
    r12 = 0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) goto L_3c9bfc;
    t2 = *G<u32>(r4 + 0x60);
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r1 + 0x44);
        r0 = t3;
        if (t3 != 0) goto L_3c9ca4;
        t4 = *G<u32>(r1 + 0x24);
        r0 = t4;
        if (t4 == 0) goto L_3c9ca4;
    }
L_3c9bf4:
    f0 = 1.0f;
    f16 = 1.0f - f16;
L_3c9bfc:
    t5 = (u32)sub_3154A4(r4 + 0x50, r4 + 0x44, fr + 4);
    *G<float>(fr + 0x28) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x2c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x30) = *G<float>(fr + 0xc) * f16;
    t9 = (u32)sub_31B9F4(r4 + 0x44, fr + 0x28, fr + 0x1c);
    t10 = *G<u32>(fr + 0x1c);
    t11 = *G<u32>(r4 + 0x40);
    *G<u32>(fr + 0x10) = t10;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x24);
    t15 = subf_30AE2C(*G<u32>(r4 + 0x3c), fr + 0x10);
    t16 = xr.s1;
    t17 = xr.s2;
    *G<float>(t11 + 0x28) = t15;
    *G<float>(t11 + 0x2c) = t16;
    *G<float>(t11 + 0x30) = t17;
    *G<u8>(t11 + 0xb7) = *G<u8>(t11 + 0xb7) & 0xcf;
    t20 = *G<u32>(*G<u32>(r4 + 0x3c) + 4);
    *G<u8>(t20 + 0x1cf) = *G<u8>(t20 + 0x1cf) | 4;
    return t20;
L_3c9ca4:
    *G<u32>(r1 + 0x24) = 1;
    *G<u32>(r1 + 0x28) = *G<u32>(r1 + 0x1c);
    *G<float>(r1 + 0x2c) = 0.0f;
    *G<float>(r1 + 0x3c) = 0.0f;
    *G<float>(r1 + 0x34) = 0.05000000074505806f;
    *G<float>(r1 + 0x38) = 0.0f;
    *G<u8>(r1 + 0x40) = 3;
    *G<u32>(r1 + 0x30) = r1 + 0x1c;
    *G<u8>(r1 + 0x41) = 0;
    *G<u8>(r1 + 0x44) = r12;
    t23 = *G<u8>(r4 + 0x5c);
    f0 = 0.0f;
    r6 = r1 + 0x34;
    f3 = 0.0f;
    f2 = 0.0f;
    f1 = 0.05000000074505806f;
    r3 = 3;
    r2 = r1 + 0x1c;
    r5 = 0;
    r0 = t23;
    if (t23 != 0) goto L_3c9bfc;
    goto L_3c9bf4;
}

// 0x3c9d0c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c9d0c, u32, sub_3C9D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49a384;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c9d1c: machine-generated draft
// not decompiled yet: sub_2E9750
GFUNC(0x3c9d1c, u32, sub_3C9D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t2{}, t3{}, t4{}, t7{};
    float t1{};
    bool cnd_3c9d88{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    f0 = 0.0f;
    f1 = t1;
    f2 = 1.0f;
    r2 = t2;
    r6 = r0;
    r3 = 0;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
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
    r4 = 0;
L_3c9d88:
    t3 = (u32)sub_2E9750(fr + 0, (r6 + (r4 << 4)) + 0x34);
    t4 = xr.r1;
    *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0xd4) = *G<u32>(fr + 0);
    *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0xd8) = *G<u32>(fr + 4);
    t7 = *G<u32>(fr + 8);
    *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0xdc) = t7;
    cnd_3c9d88 = (r4 + 1) < 0xa;
    r0 = t7;
    r5 = r6 + ((r4 + (r4 << 1)) << 2);
    r1 = t4;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3c9d88) goto L_3c9d88;
    return r0;
}

// 0x3c9dd4: machine-generated draft
// not decompiled yet: sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c9dd4, u32, sub_3C9DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t14{}, t18{}, t19{}, t2{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3c9dfc{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3c9dfc:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x24) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x28) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x24, fr + 0x48);
    t7 = (u32)sub_317A5C((r5 + (r4 << 4)) + 0x34, fr + 0x48);
    t8 = xr.r1;
    cnd_3c9dfc = (r4 + 1) < 0xa;
    r0 = t7;
    r7 = r5 + 0xd4;
    r6 = fr + 0x48;
    r2 = 0;
    r1 = t8;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3c9dfc) goto L_3c9dfc;
    t9 = *G<u32>(r5 + 0x158);
    *G<float>(t9 + 0x40) = f16;
    *G<float>(t9 + 0x44) = f16;
    *G<u8>(t9 + 0xb7) = *G<u8>(t9 + 0xb7) & 0xcf;
    t12 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t12 + 0x1cf) = *G<u8>(t12 + 0x1cf) | 4;
    t14 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x30) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x34) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x38) = *G<float>(fr + 0x10) * f16;
    t18 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x30, fr + 0x3c);
    t19 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x3c);
    return t19;
}

// 0x3c9f00: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c9f00, u32, sub_3C9F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49abec;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c9f34: machine-generated draft
GFUNC(0x3c9f34, u32, sub_3C9F34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{};
    t3 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0, f1);
    t4 = ((t3 > r1) ? (((t3 > r1) ? (r0 + (r1 << 2)) : t3) + 8) : ((t3 > r1) ? (r0 + (r1 << 2)) : t3));
    return ((t3 <= r1) ? 0 : t4);
}

// 0x3c9f64: machine-generated draft
// not decompiled yet: sub_2D73A0
GFUNC(0x3c9f64, u32, sub_3C9F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{}, t8{}, t9{};
    u32 fl_3c9f88a{}, fl_3c9f88b{};
    t1 = *G<u16>(r0);
    r4 = r1;
    r5 = r0;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        r0 = t2;
        if (t2 == 0) goto L_3c9fd0;
        t4 = (u32)sub_2D73A0(0, r1);
        t7 = (u32)sub_2D73A0(0, *G<u16>(r4));
        fl_3c9f88a = t7;
        fl_3c9f88b = t4;
        r7 = 0x530640;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r6 = t4;
        if (t7 >= t4) {
            if (fl_3c9f88a > fl_3c9f88b) goto L_3c9fd0;
            t8 = *G<u16>(r5);
            t9 = *G<u16>(r4);
            r0 = t8;
            r1 = t9;
            if (t8 > t9) goto L_3c9fd0;
        }
    }
    return 0xffffffff;
L_3c9fd0:
    return 1;
}

// 0x3c9fdc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c9fdc, u32, sub_3C9FDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c9fe0: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3c9fe0, u32, sub_3C9FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t6{}, t7{}, t9{};
    float t10{}, t11{}, t19{}, t8{};
    bool cnd_3ca0e4{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u8>(r0 + 0x84);
    r4 = 0;
    r8 = r0;
    r11 = 0x540af8;
    f18 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3ca00c:
    t2 = (u32)sub_3154A4((r8 + ((r4 + (r4 << 1)) << 2)) + 0x6c, (r8 + ((r4 + (r4 << 1)) << 2)) + 0x54, fr + 0x10);
    *G<float>(fr + 0x34) = *G<float>(fr + 0x10) * f18;
    *G<float>(fr + 0x38) = *G<float>(fr + 0x14) * f18;
    *G<float>(fr + 0x3c) = *G<float>(fr + 0x18) * f18;
    t6 = (u32)sub_31B9F4((r8 + ((r4 + (r4 << 1)) << 2)) + 0x54, fr + 0x34, fr + 0x24);
    t7 = *G<u32>((r8 + (r4 << 4)) + 0x3c);
    t8 = *G<float>(fr + 0x2c);
    t9 = *G<u32>((r8 + (r4 << 4)) + 0x40);
    t10 = *G<float>(fr + 0x24);
    t11 = *G<float>(fr + 0x28);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = t15;
    r5 = (r8 + (r4 << 4)) + 0x34;
    r6 = t9;
    r2 = t13;
    r1 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r14 = 0;
    r7 = t7;
    f19 = t8;
    f16 = t10;
    f17 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3ca128;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r7 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = r10 + (u32)((s32)t17 >> 0x11);
    r1 = t18;
    r2 = 0;
    r14 = 0;
    f2 = (float)(s32)(r10 + (u32)((s32)t17 >> 0x11));
    f0 = f16 - (float)(s32)r9;
    f1 = (-f17 + (float)(s32)(r10 + (u32)((s32)t17 >> 0x11))) + t19;
    f3 = t19;
L_3ca0e4:
    *G<float>(r6 + 0x30) = f19;
    *G<float>(r6 + 0x28) = f0;
    *G<float>(r6 + 0x2c) = f1;
    *G<u8>(r6 + 0xb7) = *G<u8>(r6 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r5 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3ca0e4 = (s32)(r4 + 1) < (s32)2;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3ca0e4) goto L_3ca00c;
    return r0;
L_3ca128:
    f0 = f16 - (float)(s32)r9;
    f2 = (float)(s32)r1;
    f1 = -f17 + (float)(s32)r1;
    goto L_3ca0e4;
}

// 0x3ca150: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3ca150, u32, sub_3CA150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49bd9c;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 2);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3ca184: machine-generated draft
// not decompiled yet: sub_29A7F4, sub_2A4BA0, sub_2CD2FC, sub_303398, sub_3033BC
GFUNC(0x3ca184, u32, sub_3CA184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3ca1f0{}, cnd_3ca28c{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
    t6 = *G<u8>(t5 + 0x2c);
    r0 = t5;
    r9 = r1;
    r4 = t1;
    r7 = r2;
    r8 = r3;
    r6 = (r2 & 0xffffff00) | 1;
    r5 = t5;
    r10 = 0x5410cc;
    r1 = t6;
    r2 = r2 & 0xffffff00;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_3ca204;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_3ca204;
        t9 = *G<u32>(r10);
        cnd_3ca1f0 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3ca1f0) goto L_3ca204;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3ca204:
    t12 = *G<u32>(r4);
    t13 = *G<u8>(t12 + 0x1d);
    r4 = t12;
    r0 = t13;
    if (t13 == 2) {
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r8;
        t14 = *G<u32>(r4);
        t15 = *G<u32>(r4 + 0x58);
        t16 = *G<u32>(r4 + 0x5c);
        t18 = vcallx(r4, 11, *G<u32>(t14 + 0x2c), t15, t16, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t19 = (u32)sub_2CD2FC(r4 + 0x74, fr + 0);
        t21 = (u32)sub_29A7F4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_2A4BA0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t23 = *G<u8>(r5 + 0x2c);
        r1 = t23;
        r0 = r5;
        if (t23 != 2) {
            t24 = *G<u8>(r0 + 0x2c);
            r1 = t24;
            if (t24 != 1) goto L_3ca2a4;
            t25 = *G<u32>(r0 + 0x28);
            r1 = t25;
            if (t25 == 0) goto L_3ca2a4;
            t26 = *G<u32>(r10);
            cnd_3ca28c = (r1 & ~t26) != 0;
            r2 = t26;
            r1 = r1 & ~t26;
            if (cnd_3ca28c) goto L_3ca2a4;
        }
        return sub_303398(r0);
    }
L_3ca2a4:
    return r0;
}

// 0x3ca2b4: machine-generated draft
// not decompiled yet: sub_29A7F4, sub_2A4BA0, sub_303398, sub_3033BC
GFUNC(0x3ca2b4, u32, sub_3CA2B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3ca310{}, cnd_3ca370{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<u32>(fr + 0x18);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) { t4 = *G<u32>(((t1 != 0) ? t3 : t1) + 8); }
    t5 = (((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) ? t4 : 0) + 0x58;
    t6 = *G<u8>((((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) ? t4 : 0) + 0x84);
    r0 = t5;
    r1 = t6;
    r6 = t2;
    r5 = (r2 & 0xffffff00) | 1;
    r4 = t5;
    r7 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_3ca324;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_3ca324;
        t9 = *G<u32>(r7);
        cnd_3ca310 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3ca310) goto L_3ca324;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3ca324:
    t12 = *G<u32>(r6);
    t13 = (u32)sub_29A7F4(t12, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_2A4BA0(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = t12;
    r0 = (u32)(s32)(s8)r5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r5 != 0) {
        t15 = *G<u8>(r4 + 0x2c);
        r1 = t15;
        r0 = r4;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_3ca384;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_3ca384;
            t18 = *G<u32>(r7);
            cnd_3ca370 = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_3ca370) goto L_3ca384;
        }
        return sub_303398(r0);
    }
L_3ca384:
    return r0;
}

// 0x3ca390: machine-generated draft
// not decompiled yet: sub_2E9750
GFUNC(0x3ca390, u32, sub_3CA390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t2{}, t3{}, t4{}, t7{};
    float t1{};
    bool cnd_3ca3fc{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    f0 = 0.0f;
    f1 = t1;
    f2 = 1.0f;
    r2 = t2;
    r6 = r0;
    r3 = 0;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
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
    r4 = 0;
L_3ca3fc:
    t3 = (u32)sub_2E9750(fr + 0, (r6 + (r4 << 4)) + 0x34);
    t4 = xr.r1;
    *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0xd4) = *G<u32>(fr + 0);
    *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0xd8) = *G<u32>(fr + 4);
    t7 = *G<u32>(fr + 8);
    *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0xdc) = t7;
    cnd_3ca3fc = (r4 + 1) < 0xa;
    r0 = t7;
    r5 = r6 + ((r4 + (r4 << 1)) << 2);
    r1 = t4;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3ca3fc) goto L_3ca3fc;
    return r0;
}

// 0x3ca448: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3ca448, u32, sub_3CA448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t29{}, t33{}, t34{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    bool cnd_3ca548{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3ca474:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x40, fr + 0x30);
    t7 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t8 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t9 = *G<float>(fr + 0x30);
    t10 = *G<float>(fr + 0x34);
    t11 = *G<float>(fr + 0x38);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r7 = t8;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t13;
    r1 = t15;
    r14 = 0;
    r8 = t7;
    f17 = t9;
    f18 = t10;
    f19 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3ca610;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r8 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3ca548:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3ca548 = (r4 + 1) < 0xa;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3ca548) goto L_3ca474;
    t24 = *G<u32>(r5 + 0x158);
    *G<float>(t24 + 0x40) = f16;
    *G<float>(t24 + 0x44) = f16;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    t29 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t33 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x4c, fr + 0x5c);
    t34 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x5c);
    return t34;
L_3ca610:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3ca548;
}

// 0x3ca638: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3ca638, u32, sub_3CA638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49a0bc;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3ca66c: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3ca66c, u32, sub_3CA66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t18{}, t2{}, t20{}, t22{}, t23{}, t27{}, t5{}, t7{};
    float t14{}, t15{}, t16{}, t24{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    t2 = *G<u32>(r0 + 0x40);
    *G<float>(t2 + 0x40) = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(t2 + 0x44) = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<u8>(t2 + 0xb7) = *G<u8>(t2 + 0xb7) & 0xcf;
    t5 = *G<u32>(*G<u32>(r0 + 0x3c) + 4);
    *G<u8>(t5 + 0x1cf) = *G<u8>(t5 + 0x1cf) | 4;
    t7 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 0x14);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t11 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x30, fr + 0x24);
    t12 = *G<u32>(r0 + 0x40);
    t13 = *G<u32>(r0 + 0x3c);
    t14 = *G<float>(fr + 0x2c);
    t15 = *G<float>(fr + 0x24);
    t16 = *G<float>(fr + 0x28);
    t18 = (u32)sub_3175E4(0, 0);
    t20 = *G<u8>(*G<u32>(t13 + 4) + 0x1ce);
    r4 = r0;
    r5 = t12;
    f16 = t14;
    r6 = (u32)((s32)(u32)(s32)(s16)t18 >> 1);
    r2 = (u32)(s32)(s16)t18;
    r1 = t20;
    r14 = 0;
    r9 = 0x540af8;
    r7 = t13;
    f17 = t15;
    f18 = t16;
    r8 = (u32)((s32)t18 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t18 >> 0x10) >> 1);
    if (t20 == 0) goto L_3ca7c0;
    t22 = (u32)sub_3175E4(0, 1);
    t23 = *G<u32>(r7 + 4);
    t24 = *G<float>(t23 + 0xdc);
    r0 = t23;
    r1 = r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1))) + t24;
    f3 = t24;
L_3ca788:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r4 + 0x3c) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    return t27;
L_3ca7c0:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3ca788;
}

// 0x3ca7e8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3ca7e8, u32, sub_3CA7E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49a1b4;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3ca7f8: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3ca7f8, u32, sub_3CA7F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t14{}, t2{}, t22{}, t24{}, t26{}, t27{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{};
    float t16{}, t17{}, t18{}, t19{}, t20{}, t28{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u32>(t2 + 8);
    r4 = r0;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r1 = t2;
    r0 = t3;
    f0 = ((t1 == 0) ? 1.0f : f0);
    if (t3 != 0) {
        t4 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t4 | 1;
        r2 = t4 | 1;
    }
    t5 = *G<u32>(r1 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t6 | 1;
        r1 = t6 | 1;
    }
    t7 = (u32)sub_3154A4(r4 + 0x44, r4 + 0x38, fr + 0x10);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x10) * f16;
    *G<float>(fr + 0x34) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x38) = *G<float>(fr + 0x18) * f16;
    t11 = (u32)sub_31B9F4(r4 + 0x38, fr + 0x30, fr + 0x24);
    t12 = *G<u32>(r4 + 0x34);
    t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x3ca980, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t16 = xr.s2;
    t17 = xr.s3;
    t18 = *G<float>(fr + 0x2c);
    t19 = *G<float>(fr + 0x24);
    t20 = *G<float>(fr + 0x28);
    t22 = (u32)sub_3175E4(0, 0);
    t24 = *G<u8>(*G<u32>(t12 + 4) + 0x1ce);
    r5 = t14;
    r6 = (u32)((s32)(u32)(s32)(s16)t22 >> 1);
    r2 = (u32)(s32)(s16)t22;
    r0 = (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1);
    r1 = t24;
    r14 = 0;
    r4 = t12;
    r3 = 0;
    f2 = t16;
    f3 = t17;
    r8 = 0x540af8;
    f16 = t18;
    f17 = t19;
    f18 = t20;
    r7 = (u32)((s32)t22 >> 0x10);
    if (t24 == 0) goto L_3ca95c;
    t26 = (u32)sub_3175E4(0, 1);
    t27 = *G<u32>(r4 + 4);
    t28 = *G<float>(t27 + 0xdc);
    r0 = t27;
    r1 = r7 + (u32)((s32)(u32)((s32)t26 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r7 + (u32)((s32)(u32)((s32)t26 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r7 + (u32)((s32)(u32)((s32)t26 >> 0x10) >> 1))) + t28;
    f3 = t28;
L_3ca928:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t30 = *G<u32>(r4 + 4);
    *G<u8>(t30 + 0x1cf) = *G<u8>(t30 + 0x1cf) | 4;
    return t30;
L_3ca95c:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3ca928;
}

// 0x3ca990: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3175E4, sub_31B9F4
GFUNC(0x3ca990, u32, sub_3CA990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t12{}, t14{}, t15{}, t19{}, t2{};
    float t16{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    *G<float>(r0 + 4) = ((r1 == 0) ? 0.4000000059604645f : ((r1 != 0) ? 0.30000001192092896f : f0));
    *G<u8>(r0 + 8) = r3;
    *G<u32>(r0) = 0x49bf78;
    *G<u32>(r0 + 0x34) = r2;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u8>(r0 + 0x50) = r1;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x49bf64, 0, 0, ((r1 == 0) ? 0.4000000059604645f : ((r1 != 0) ? 0.30000001192092896f : f0)), f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    t6 = *G<float>(t2 + 0x28);
    t7 = *G<float>(t2 + 0x2c);
    t8 = *G<float>(t2 + 0x30);
    t10 = (u32)sub_3175E4(0, 0);
    t12 = *G<u8>(*G<u32>(r2 + 4) + 0x1ce);
    r4 = r0;
    r5 = r0 + 0x44;
    r6 = r2;
    r3 = 0;
    r1 = t12;
    r14 = 0;
    f2 = t4;
    f3 = t5;
    r9 = 0x540af8;
    f17 = t6;
    f16 = t7;
    f18 = t8;
    r8 = (u32)((s32)t10 >> 0x10);
    r7 = (u32)((s32)(u32)(s32)(s16)t10 >> 1);
    r0 = (u32)((s32)(u32)((s32)t10 >> 0x10) >> 1);
    r2 = (u32)(s32)(s16)t10;
    if (t12 == 0) goto L_3caac4;
    t14 = (u32)sub_3175E4(0, 1);
    t15 = *G<u32>(r6 + 4);
    t16 = *G<float>(t15 + 0xdc);
    r0 = r8 + (u32)((s32)t14 >> 0x11);
    r1 = t15;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r7;
    f1 = (f16 - t16) - (float)(s32)(r8 + (u32)((s32)t14 >> 0x11));
    f2 = f16 - t16;
L_3caa58:
    *G<float>(fr + 8) = f18;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = -f1;
    *G<float>(r5) = f0;
    *G<u32>(r5 + 4) = *G<u32>(fr + 4);
    *G<u32>(r5 + 8) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 196.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t19 = (u32)sub_31B9F4(r4 + 0x44, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 8);
    return r4;
L_3caac4:
    f0 = f17 + (float)(s32)r7;
    f1 = f16 - (float)(s32)r0;
    f2 = (float)(s32)r7;
    goto L_3caa58;
}

// 0x3cab00: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3cab00, u32, sub_3CAB00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3cab04: machine-generated draft
// not decompiled yet: sub_2E6650, sub_303FB4, sub_309358
GFUNC(0x3cab04, u32, sub_3CAB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t19{}, t2{}, t22{}, t5{}, t7{}, t8{};
    float t16{}, t4{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x54f4dc);
    r4 = r0;
    r6 = 0x54f4d8;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_309358(0xa);
        t4 = subf_318C00(*G<u32>(t2 + 0x10), 0, 0, 0, f0);
        t5 = (u32)sub_2E6650(t2, 0x46);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        f0 = t4;
        f16 = t4;
        if (t5 != 0) {
            t6 = *G<float>(r6 + 8);
            f0 = t6;
            f17 = 0.0f;
            if (t6 > f16) {
                *G<u8>(r6) = 0;
                *G<float>(r6 + 8) = f17;
                r0 = 0;
            } else {
                t7 = *G<u8>(r6);
                r0 = t7;
                if (t7 != 0) goto L_3cac10;
            }
            r1 = 0x425c0000;
            r0 = f2u(f16);
            if ((s32)f2u(f16) > (s32)0x425c0000) {
                t8 = (u32)sub_303FB4(0x4f, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t12 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 1.0f);
                t13 = *G<u32>(r5 + 0x10);
                *G<u32>(fr + 0) = *G<u32>(t13 + 0x14);
                *G<u32>(fr + 4) = *G<u32>(t13 + 0x18);
                t16 = *G<float>(t13 + 0x1c);
                *G<float>(fr + 8) = t16 + 50.0f;
                t19 = vcallx(r4, 2, fr + 0, *G<u32>(*G<u32>(r4) + 8), 0, t16 + 50.0f, 50.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t22 = vcallx(r4, 6, 0, 0, *G<u32>(*G<u32>(r4) + 0x18), 1.0f, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                *G<u8>(r6) = 1;
                r0 = 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f18 = 1.0f;
            }
        L_3cac10:
            *G<float>(r6 + 8) = f16;
        }
    }
    return r0;
}

// 0x3cac34: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3cac34, u32, sub_3CAC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t23{}, t25{}, t29{}, t31{}, t35{}, t39{}, t41{}, t45{}, t6{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x84);
    t2 = (u32)sub_3154A4(r0 + 0x48, r0 + 0x3c, fr + 0xc);
    *G<float>(fr + 0) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x3c, fr + 0, fr + 0x38);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t7;
    *G<u32>(fr + 0x34) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3cae14, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t9;
    t13 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t15 = (u32)sub_3154A4(r0 + 0x60, r0 + 0x54, fr + 0x18);
    *G<float>(fr + 0) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x20) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x54, fr + 0, fr + 0xc);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x14);
    t23 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t23;
    *G<u32>(fr + 0x34) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x3cae24, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t25;
    t29 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t31 = (u32)sub_3154A4(r0 + 0x78, r0 + 0x6c, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t35 = (u32)sub_31B9F4(r0 + 0x6c, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t39 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t39;
    *G<u32>(fr + 0x34) = 0;
    t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x3cae30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t41;
    t45 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t45;
}

// 0x3cae38: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3cae38, u32, sub_3CAE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3cae3c: machine-generated draft
// not decompiled yet: sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3cae3c, u32, sub_3CAE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{}, t7{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    t2 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 8);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x18) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x14, fr + 0x20);
    t7 = (u32)sub_317A5C(r0 + 0x34, fr + 0x20);
    return t7;
}

// 0x3caec8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3caec8, u32, sub_3CAEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49a058;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3caed8: machine-generated draft
GFUNC(0x3caed8, u32, sub_3CAED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3caedc: machine-generated draft
GFUNC(0x3caedc, u32, sub_3CAEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3caee0: machine-generated draft
GFUNC(0x3caee0, u32, sub_3CAEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3caee4: machine-generated draft
GFUNC(0x3caee4, u32, sub_3CAEE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3caee8: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3caee8, u32, sub_3CAEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    t2 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 8);
    *G<float>(fr + 0x30) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x30, fr + 0x24);
    t7 = *G<u32>(r0 + 0x40);
    t8 = *G<u32>(r0 + 0x3c);
    t9 = *G<float>(fr + 0x2c);
    t10 = *G<float>(fr + 0x24);
    t11 = *G<float>(fr + 0x28);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t8 + 4) + 0x1ce);
    r4 = r0;
    r5 = t7;
    r1 = t15;
    f16 = t9;
    r6 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r2 = (u32)(s32)(s16)t13;
    r14 = 0;
    r9 = 0x540af8;
    r7 = t8;
    f17 = t10;
    f18 = t11;
    r8 = (u32)((s32)t13 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_3cb010;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r7 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3cafd8:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r4 + 0x3c) + 4);
    *G<u8>(t22 + 0x1cf) = *G<u8>(t22 + 0x1cf) | 4;
    return t22;
L_3cb010:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3cafd8;
}

// 0x3cb038: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3cb038, u32, sub_3CB038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49a024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3cb048: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x3cb048, u32, sub_3CB048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t1{}, t15{}, t6{}, t7{}, t8{};
    bool cnd_3cb138{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    r7 = r0;
    r3 = 0;
    f0 = 0.0f;
    f4 = 1.0f;
    f3 = t1;
    r2 = t2;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f4;
        *G<float>(r0 + 0x14) = f3;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f1 = f0;
        f2 = f0;
        r12 = 1;
    }
    r10 = 0x540af8;
    r4 = 0;
L_3cb0b8:
    t3 = *G<u32>((r7 + (r4 << 4)) + 0x3c);
    t4 = *G<u32>((r7 + (r4 << 4)) + 0x40);
    t6 = *G<float>(t4 + 0x28);
    t7 = *G<float>(t4 + 0x2c);
    t8 = *G<float>(t4 + 0x30);
    t9 = (u32)sub_3175E4(0, 0);
    t11 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t9 >> 0x10) >> 1);
    r5 = (r7 + ((r4 + (r4 << 1)) << 2)) + 0xd4;
    r6 = t3;
    r1 = t11;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r2 = (u32)(s32)(s16)t9;
    r14 = 0;
    r9 = (u32)((s32)t9 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t9 >> 1);
    if (t11 == 0) goto L_3cb15c;
    t13 = (u32)sub_3175E4(0, 1);
    t14 = *G<u32>(r6 + 4);
    t15 = *G<float>(t14 + 0xdc);
    r0 = r9 + (u32)((s32)t13 >> 0x11);
    r1 = t14;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t15) - (float)(s32)(r9 + (u32)((s32)t13 >> 0x11));
    f2 = f17 - t15;
    f1 = f16 + (float)(s32)r8;
L_3cb138:
    *G<float>(r5) = f1;
    *G<float>(r5 + 4) = -f0;
    *G<float>(r5 + 8) = f18;
    cnd_3cb138 = (r4 + 1) < 0xa;
    r4 = r4 + 1;
    f0 = -f0;
    if (cnd_3cb138) goto L_3cb0b8;
    return r0;
L_3cb15c:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r8;
    goto L_3cb138;
}

// 0x3cb184: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3cb184, u32, sub_3CB184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t29{}, t33{}, t34{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    bool cnd_3cb284{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3cb1b0:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x40, fr + 0x30);
    t7 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t8 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t9 = *G<float>(fr + 0x30);
    t10 = *G<float>(fr + 0x34);
    t11 = *G<float>(fr + 0x38);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r7 = t8;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t13;
    r1 = t15;
    r14 = 0;
    r8 = t7;
    f17 = t9;
    f18 = t10;
    f19 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3cb34c;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r8 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3cb284:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3cb284 = (r4 + 1) < 0xa;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3cb284) goto L_3cb1b0;
    t24 = *G<u32>(r5 + 0x158);
    *G<float>(t24 + 0x40) = f16;
    *G<float>(t24 + 0x44) = f16;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    t29 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t33 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x4c, fr + 0x5c);
    t34 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x5c);
    return t34;
L_3cb34c:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3cb284;
}

// 0x3cb374: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3cb374, u32, sub_3CB374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49ac3c;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3cb3a8: machine-generated draft
// not decompiled yet: sub_2EF634
GFUNC(0x3cb3a8, u32, sub_3CB3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2EF634(r0, r1, r2);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    t3 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 1)) ? 0 : ((t1 != 0) ? t2 : t1));
    r0 = t3;
    r3 = 0;
    r14 = 0;
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 1)) goto L_3cb3c4;
L_3cb3c4:
    return r0;
}

// 0x3cb3c8: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x3cb3c8, u32, sub_3CB3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t2{}, t4{}, t7{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    r6 = r1;
    r4 = t1;
    r5 = t2;
    r7 = r3;
    if (r1 >= 5) {
        *G<u32>(r2) = 0;
        *G<u32>(r3) = 0;
        return 0;
    }
    t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x4b, r1, r2);
    t7 = (u32)sub_2F1610(*G<u32>(0x530640), 0x4e, r6, r7);
    t10 = (u32)sub_2F1610(*G<u32>(0x530640), 0x4c, r6, r4);
    return sub_2F1610(*G<u32>(0x530640), 0x4d, r6, r5);
}

// 0x3cb44c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x3cb44c, u32, sub_3CB44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0xc);
    return ((t2 != 0) ? 1 : t2);
}

// 0x3cb470: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x3cb470, u32, sub_3CB470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t10{}, t13{}, t2{}, t4{}, t7{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    if (r1 >= 5) return r0;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t4 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x4b, r1, fr + 8);
    t7 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x4e, r1, fr + 0xc);
    t10 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x4c, r1, t1);
    t13 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x4d, r1, t2);
    return t13;
}

// 0x3cb4e4: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x3cb4e4, u32, sub_3CB4E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26F0B4(r0, 0x28);
    return sub_26EEA0(r0, 0x28, (((s32)(t1 + r1) > (s32)0x63) ? 0x63 : (t1 + r1)));
}

// 0x3cb514: machine-generated draft
// not decompiled yet: sub_1A58F0, sub_2F1610
GFUNC(0x3cb514, u32, sub_3CB514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_1A58F0(0, r1);
    r4 = r2;
    r5 = 0x530640;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r5);
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_2F1610(t3, 0x79, r0, fr + 0);
        t5 = xr.r1;
        *G<u32>(r4) = *G<u32>(fr + 0);
        r2 = 0;
        r0 = 1;
        r3 = 0;
        r1 = t5;
        r14 = 0;
    }
    return r0;
}

// 0x3cb564: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x3cb564, u32, sub_3CB564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(r0, 0x28);
}

// 0x3cb56c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20
GFUNC(0x3cb56c, u32, sub_3CB56C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    if (r1 != 0) {
        if (r1 < 0xd2) { t1 = *G<u8>(((r1 < 0xd2) ? (r0 + r1) : r0) + 0xa48); }
        r0 = ((r1 < 0xd2) ? (r0 + r1) : r0);
        r1 = ((r1 < 0xd2) ? t1 : ((r1 >= 0xd2) ? 0 : r1));
    }
    r5 = 0;
    if (r1 != 0) {
        if (r1 < 0xb9) {
            t2 = *G<u32>(0x4ec440);
            t4 = *G<u32>(*G<u32>(t2 + 0x950));
            if (r1 < t4) { *G<u32>(t2 + 0x958) = r1; }
            if (r1 < t4) { *G<u8>(t2 + 0x960) = ((r1 < t4) ? 1 : t4); }
            t5 = (u32)sub_309A20(t2 + 0x94c, ((r1 >= t4) ? 0xffffffff : r1));
            t6 = xr.r1;
            *G<u32>(t2 + 0x95c) = t5;
            t7 = *G<u16>(t5 + 0x4a);
            r0 = t7 << 0x14;
            r4 = t2 + 0x94c;
            r1 = t6;
            r2 = (t7 << 0x14) >> 0x18;
            r14 = 0;
            if (((t7 << 0x14) >> 0x18) != 0) {
                t8 = *G<u32>(0x530640);
                *G<u32>(fr + 0) = r5;
                t9 = (u32)sub_2F1610(t8, 0x6b, r2, fr + 0);
                t11 = *G<u32>(fr + 0);
                return ((t11 != 0) ? 1 : t11);
            }
        }
    }
    return r5;
}

// 0x3cb61c: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x3cb61c, u32, sub_3CB61C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_3cb61c{};
    t1 = *G<u32>(0x530640);
    cnd_3cb61c = r1 == 0;
    r0 = t1;
    r1 = 0xc;
    if (!(cnd_3cb61c)) {
        return sub_26EEA0(r0, r1, 1);
    }
    return sub_26EEA0(r0, r1, 0);
}

// 0x3cb644: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x3cb644, u32, sub_3CB644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x10);
    return ((t2 != 0) ? 1 : t2);
}

// 0x3cb668: machine-generated draft
// not decompiled yet: sub_2FD2E8, sub_2FD2FC, sub_31F1A0, sub_31F940, sub_320C24, sub_322234
GFUNC(0x3cb668, u32, sub_3CB668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3cb788{}, cnd_3cb7c0{};
    t1 = (u32)sub_320C24(0x8a80, 0, 0, r3);
    t2 = xr.r1;
    r6 = r0;
    r1 = t2;
    r5 = 0x8a80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_31F1A0(r0 + 8, 0x1ddc2c, 0x78, 8);
        *G<u32>(t3 + 0x3d8) = 0;
        *G<u32>(t3 + 0x3dc) = 0;
        t4 = (u32)sub_31F1A0(t3 + 0x3f0, 0x1d2ef0, 0x74, 0xb4);
        t5 = (u32)sub_31F1A0(t4 + 0x5190, 0x1e166c, 0x42, 0xc8);
        t6 = (u32)sub_2FD2FC(t5 + 0x3394);
        t7 = (u32)sub_2FD2E8(t6 + 0x28);
        t8 = (u32)sub_31F1A0(t7 + 0x4c, 0x1ddc2c, 0x78, 2);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t8 - 0x8990;
        r14 = 0;
    }
    *G<u32>(r6 + 0xd0c) = r0;
    t9 = (u32)sub_31F940(0xbe8, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_31F1A0(r0, 0x231c78, 0x3f8, 3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
    }
    *G<u32>(r6 + 0xd10) = r0;
    t11 = (u32)sub_31F940(0x27b0, 0, 0, r3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_31F1A0(r0, 0x231c78, 0x3f8, 0xa);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
    }
    *G<u32>(r6 + 0xd14) = r0;
    t13 = *G<u32>(r6 + 0xd0c);
    t14 = (u32)sub_322234(t13, r5);
    t15 = xr.r1;
    *G<u32>(t13) = 1;
    r4 = 0;
    r1 = t15;
    r0 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
L_3cb788:
    t16 = *G<u32>(r6 + 0xd10);
    t17 = (u32)sub_322234(t16 + (((r4 << 7) - r4) << 3), 0x3f8);
    t18 = xr.r1;
    *G<u32>(t16 + (((r4 << 7) - r4) << 3)) = r7;
    t19 = *G<u32>((t16 + (((r4 << 7) - r4) << 3)) + 0x3ec);
    *G<u32>((t16 + (((r4 << 7) - r4) << 3)) + 0x3ec) = t19 | 0x3f000000;
    cnd_3cb788 = (s32)(r4 + 1) < (s32)3;
    r0 = t19 | 0x3f000000;
    r1 = t18;
    r5 = t16 + (((r4 << 7) - r4) << 3);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3cb788) goto L_3cb788;
    r4 = 0;
L_3cb7c0:
    t20 = *G<u32>(r6 + 0xd14);
    t21 = (u32)sub_322234(t20 + (((r4 << 7) - r4) << 3), 0x3f8);
    t22 = xr.r1;
    *G<u32>(t20 + (((r4 << 7) - r4) << 3)) = r7;
    t23 = *G<u32>((t20 + (((r4 << 7) - r4) << 3)) + 0x3ec);
    *G<u32>((t20 + (((r4 << 7) - r4) << 3)) + 0x3ec) = t23 | 0x3f000000;
    cnd_3cb7c0 = (s32)(r4 + 1) < (s32)0xa;
    r0 = t23 | 0x3f000000;
    r1 = t22;
    r5 = t20 + (((r4 << 7) - r4) << 3);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3cb7c0) goto L_3cb7c0;
    t24 = *G<u32>(r6 + 0xd0c);
    *G<u32>(r6 + 0xd08) = t24;
    return t24;
}

// 0x3cb81c: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x3cb81c, u32, sub_3CB81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_3cb81c{};
    t1 = *G<u32>(0x530640);
    cnd_3cb81c = r1 == 0;
    r0 = t1;
    r1 = 0x10;
    if (!(cnd_3cb81c)) {
        return sub_26EEA0(r0, r1, 1);
    }
    return sub_26EEA0(r0, r1, 0);
}

// 0x3cb844: machine-generated draft
// not decompiled yet: sub_2FF48C, sub_320130, sub_335424
GFUNC(0x3cb844, u32, sub_3CB844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 0x3e0);
    t4 = *G<u32>(t2 + 0x3e4);
    *G<u32>(0x530648) = t3;
    *G<u32>(0x53064c) = t4;
    t5 = (u32)sub_320130(fr + 0x10);
    t6 = *G<u32>(fr + 0x10);
    t7 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = t6;
    *G<u32>(fr + 4) = t7;
    t9 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x37, 0, fr + 0);
    t11 = (u32)sub_335424(fr + 0x10);
    t12 = *G<u32>(fr + 0x10);
    t13 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = t12;
    *G<u32>(fr + 0xc) = t13;
    t15 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x38, 0, fr + 8);
    return t15;
}

// 0x3cb8b8: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x3cb8b8, u32, sub_3CB8B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3cb8e0{}, cnd_3cb918{};
    t1 = *G<u32>(r0 + 0xd0c);
    t2 = (u32)sub_322234(t1, 0x8a80);
    t3 = xr.r1;
    *G<u32>(t1) = 1;
    r6 = r0;
    r4 = 0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r0 = 1;
L_3cb8e0:
    t4 = *G<u32>(r6 + 0xd10);
    t5 = (u32)sub_322234(t4 + (((r4 << 7) - r4) << 3), 0x3f8);
    t6 = xr.r1;
    *G<u32>(t4 + (((r4 << 7) - r4) << 3)) = r7;
    t7 = *G<u32>((t4 + (((r4 << 7) - r4) << 3)) + 0x3ec);
    *G<u32>((t4 + (((r4 << 7) - r4) << 3)) + 0x3ec) = t7 | 0x3f000000;
    cnd_3cb8e0 = (s32)(r4 + 1) < (s32)3;
    r0 = t7 | 0x3f000000;
    r1 = t6;
    r5 = t4 + (((r4 << 7) - r4) << 3);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3cb8e0) goto L_3cb8e0;
    r4 = 0;
L_3cb918:
    t8 = *G<u32>(r6 + 0xd14);
    t9 = (u32)sub_322234(t8 + (((r4 << 7) - r4) << 3), 0x3f8);
    t10 = xr.r1;
    *G<u32>(t8 + (((r4 << 7) - r4) << 3)) = r7;
    t11 = *G<u32>((t8 + (((r4 << 7) - r4) << 3)) + 0x3ec);
    *G<u32>((t8 + (((r4 << 7) - r4) << 3)) + 0x3ec) = t11 | 0x3f000000;
    cnd_3cb918 = (s32)(r4 + 1) < (s32)0xa;
    r0 = t11 | 0x3f000000;
    r1 = t10;
    r5 = t8 + (((r4 << 7) - r4) << 3);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3cb918) goto L_3cb918;
    t12 = *G<u32>(r6 + 0xd0c);
    *G<u32>(r6 + 0xd08) = t12;
    return t12;
}

// 0x3cb95c: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_27DA5C
GFUNC(0x3cb95c, u32, sub_3CB95C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3cb9c8{}, cnd_3cba48{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x35);
    t3 = xr.r1;
    r5 = r0;
    r6 = r1;
    r7 = 0x530640;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (((s32)(t2 & 0xff) > (s32)0) ? 8 : r8);
    r1 = t3;
    r0 = t2 & 0xff;
    if ((s32)(t2 & 0xff) > (s32)0) {
    L_3cb98c:
        t4 = *G<u32>(r5 + 0xd0c);
        t5 = *G<u8>((t4 + (r8 + (((r4 << 4) - r4) << 3))) + 0x34);
        r0 = t4 + (r8 + (((r4 << 4) - r4) << 3));
        r1 = ((t5 != 0) ? r6 : t5);
        if (!((t5 == 0) || (r6 == 0))) {
            t6 = (u32)sub_27DA5C(r0, r1);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                r0 = r4;
                if ((s32)r4 >= (s32)0) goto L_3cba44;
                goto L_3cb9e4;
            }
        }
        t8 = (u32)sub_26F0B4(*G<u32>(r7), 0x35);
        t9 = xr.r1;
        cnd_3cb9c8 = (s32)(t8 & 0xff) > (s32)(r4 + 1);
        r0 = t8 & 0xff;
        r4 = r4 + 1;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3cb9c8) goto L_3cb98c;
    }
L_3cb9e4:
    t11 = (u32)sub_26F0B4(*G<u32>(r7), 0x1f);
    t12 = xr.r1;
    r0 = (t11 + (t11 << 3)) << 1;
    r4 = 0;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (((s32)((t11 + (t11 << 3)) << 1) > (s32)0) ? 0x3f8 : r8);
    if ((s32)((t11 + (t11 << 3)) << 1) <= (s32)0) goto L_3cba68;
L_3cba08:
    t13 = *G<u32>(r5 + 0xd0c);
    t14 = *G<u8>(((r8 + (((r4 << 5) - (r4 + (r4 << 1))) << 2)) + t13) + 0x34);
    r0 = (r8 + (((r4 << 5) - (r4 + (r4 << 1))) << 2)) + t13;
    r1 = t14;
    if ((t14 == 0) || (r6 == 0)) goto L_3cba48;
    t15 = (u32)sub_27DA5C(r0, r6);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_3cba48;
    r0 = r4 + 8;
L_3cba44:
    return r0;
L_3cba48:
    t17 = (u32)sub_26F0B4(*G<u32>(r7), 0x1f);
    t18 = xr.r1;
    cnd_3cba48 = (s32)((t17 + (t17 << 3)) << 1) > (s32)(r4 + 1);
    r0 = (t17 + (t17 << 3)) << 1;
    r4 = r4 + 1;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_3cba48) goto L_3cba08;
L_3cba68:
    return 0xffffffff;
}

// 0x3cba74: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2BB578, sub_2DFB24
GFUNC(0x3cba74, u32, sub_3CBA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_3cbafc{}, cnd_3cbb8c{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x35);
    t3 = xr.r1;
    r6 = r0;
    r8 = r1;
    r9 = 0xffffffff;
    r10 = 0x530640;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = (((s32)(t2 & 0xff) > (s32)0) ? 8 : r5);
    r1 = t3;
    r0 = t2 & 0xff;
    if ((s32)(t2 & 0xff) > (s32)0) {
    L_3cbaa8:
        t4 = *G<u32>(r6 + 0xd0c);
        t5 = *G<u8>((t4 + (r5 + (((r4 << 4) - r4) << 3))) + 0x34);
        r1 = t5;
        r0 = t4 + (r5 + (((r4 << 4) - r4) << 3));
        r7 = r5 + (((r4 << 4) - r4) << 3);
        if (t5 != 0) {
            t6 = (u32)sub_2BB578(r0);
            r0 = t6;
            r14 = 0;
            if (t6 != 0) {
                t8 = (u32)sub_2DFB24(*G<u32>(r6 + 0xd0c) + r7);
                r0 = t8;
                r14 = 0;
                if (t8 == r8) {
                    r9 = r4;
                    r0 = (((s32)r4 >= (s32)0) ? r4 : r0);
                    if ((s32)r4 >= (s32)0) goto L_3cbbb0;
                    goto L_3cbb18;
                }
            }
        }
        t10 = (u32)sub_26F0B4(*G<u32>(r10), 0x35);
        t11 = xr.r1;
        cnd_3cbafc = (s32)(t10 & 0xff) > (s32)(r4 + 1);
        r0 = t10 & 0xff;
        r4 = r4 + 1;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3cbafc) goto L_3cbaa8;
    }
L_3cbb18:
    t13 = (u32)sub_26F0B4(*G<u32>(r10), 0x1f);
    t14 = xr.r1;
    r0 = (t13 + (t13 << 3)) << 1;
    r5 = 0;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (((s32)((t13 + (t13 << 3)) << 1) > (s32)0) ? 0x3f8 : r4);
    if ((s32)((t13 + (t13 << 3)) << 1) > (s32)0) {
    L_3cbb3c:
        t15 = *G<u32>(r6 + 0xd0c);
        t16 = *G<u8>((t15 + (r4 + (((r5 << 5) - (r5 + (r5 << 1))) << 2))) + 0x34);
        r0 = t15 + (r4 + (((r5 << 5) - (r5 + (r5 << 1))) << 2));
        r1 = t16;
        r7 = r4 + (((r5 << 5) - (r5 + (r5 << 1))) << 2);
        if (t16 != 0) {
            t17 = (u32)sub_2BB578(r0);
            r0 = t17;
            r14 = 0;
            if (t17 != 0) {
                t19 = (u32)sub_2DFB24(*G<u32>(r6 + 0xd0c) + r7);
                r0 = t19;
                r14 = 0;
                if (t19 == r8) {
                    r9 = r5;
                    goto L_3cbbac;
                }
            }
        }
        t21 = (u32)sub_26F0B4(*G<u32>(r10), 0x1f);
        t22 = xr.r1;
        cnd_3cbb8c = (s32)((t21 + (t21 << 3)) << 1) > (s32)(r5 + 1);
        r0 = (t21 + (t21 << 3)) << 1;
        r5 = r5 + 1;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3cbb8c) goto L_3cbb3c;
    }
L_3cbbac:
    r0 = r9;
L_3cbbb0:
    return r0;
}

// 0x3cbbb8: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x3cbbb8, u32, sub_3CBBB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    if (r1 > 0xa) return ((r1 > 0xa) ? 0 : r0);
    r0 = ((r1 > 0xa) ? 0 : r0);
    t2 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x1f, r1);
    return 1;
}

// 0x3cbbe8: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x3cbbe8, u32, sub_3CBBE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x49);
}

// 0x3cbbfc: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x3cbbfc, u32, sub_3CBBFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x1f);
    return (t2 + (t2 << 3)) << 1;
}

// 0x3cbc20: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_27DA5C
GFUNC(0x3cbc20, u32, sub_3CBC20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3cbcbc{};
    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? 0xffffffff : r0); }
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x1f);
    t3 = xr.r1;
    r5 = r2;
    r6 = r0;
    r8 = 0x530640;
    r7 = r1;
    r4 = 0;
    r3 = 0;
    r14 = 0;
    r9 = (((s32)((t2 + (t2 << 3)) << 1) > (s32)0) ? 0x3f8 : r9);
    r0 = (t2 + (t2 << 3)) << 1;
    r1 = t3;
    r2 = 0;
    if ((s32)((t2 + (t2 << 3)) << 1) > (s32)0) {
    L_3cbc60:
        t4 = *G<u32>(r6 + 0xd0c);
        t5 = *G<u8>((t4 + (r9 + (((r4 << 5) - (r4 + (r4 << 1))) << 2))) + 0x34);
        r1 = t5;
        r0 = t4 + (r9 + (((r4 << 5) - (r4 + (r4 << 1))) << 2));
        if (t5 != 0) {
            if (r7 == 0) goto L_3cbcbc;
            t6 = (u32)sub_27DA5C(r0, r7);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_3cbcbc;
            return r4 + 8;
        }
        if (r5 != 0) {
            t7 = *G<u32>(r5);
            if ((t7 + 1) == 0) { *G<u32>(r5) = (((t7 + 1) == 0) ? (r4 + 8) : t7); }
            r0 = (((t7 + 1) == 0) ? (r4 + 8) : t7);
        }
    L_3cbcbc:
        t9 = (u32)sub_26F0B4(*G<u32>(r8), 0x1f);
        t10 = xr.r1;
        cnd_3cbcbc = (s32)((t9 + (t9 << 3)) << 1) > (s32)(r4 + 1);
        r0 = (t9 + (t9 << 3)) << 1;
        r4 = r4 + 1;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3cbcbc) goto L_3cbc60;
    }
    return 0xffffffff;
}

// 0x3cbce8: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x3cbce8, u32, sub_3CBCE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0xf);
    return ((t2 != 0) ? 1 : t2);
}

// 0x3cbd0c: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x3cbd0c, u32, sub_3CBD0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x95, 0, fr + 0);
    t4 = *G<u32>(fr + 0);
    return (((t4 & 1) != 0) ? 1 : (t4 & 1));
}
