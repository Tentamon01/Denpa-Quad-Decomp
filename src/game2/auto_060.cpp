// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2d94dc: machine-generated draft
GFUNC(0x2d94dc, u32, sub_2D94DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x42) = r1;
    return r0;
}

// 0x2d94e4: machine-generated draft
// not decompiled yet: sub_2D94DC
GFUNC(0x2d94e4, u32, sub_2D94E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2D94DC(r0, (((u32)((s32)r2 >> 0x10) + ((u32)((s32)r2 >> 0x10) >> 0x1f)) << 0xf) >> 0x10);
}

// 0x2d94f8: machine-generated draft
// not decompiled yet: sub_2BB164, sub_2D8698, sub_2D9480, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2d94f8, u32, sub_2D94F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t13{}, t17{}, t2{}, t23{}, t24{}, t26{}, t28{}, t30{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t19{}, t20{}, t21{}, t22{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    t6 = *G<u32>(r0);
    t7 = *G<u32>(r0 + 4);
    t8 = *G<u32>(r0 + 8);
    t13 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, t9, t10, 0, 0, t11, t12);
    t17 = vcall(*G<u32>(t6 + 0x14), 4);
    t22 = xr.s3;
    t21 = xr.s2;
    t20 = xr.s1;
    t19 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t23 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), 0x128, t7 - t8, t19, t20, *G<u32>(fr + 0), *G<u32>(fr + 4), t21, t22, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t24 = *G<u8>(t6 + 0x11c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r6 = 0;
    r10 = 0x128;
    r9 = t7 - t8;
    r7 = 0;
    r8 = 0;
    r0 = t24;
    if (t24 != 0) {
        t26 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = (u32)sub_2D9480(*G<u32>(r4), 1);
    t30 = (u32)sub_2D8698(*G<u32>(r4), 1);
    *G<u8>(*G<u32>(r4) + 0x44) = 3;
    t33 = *G<u32>(r4);
    t35 = (u32)sub_2BB164(*G<u32>(0x540ad8), 0x13);
    t36 = *G<u32>(t33 + 0x14);
    t37 = *G<u8>(t36 + 0x30);
    r0 = t35;
    r1 = t36;
    r2 = t37;
    r3 = 0;
    r14 = 0;
    r4 = t33;
    if (t37 != 0) {
        if (r2 == 1) { *G<u32>(r1 + 0x14) = r0; }
        return r0;
    }
    t38 = *G<u16>(r0 + 0x1e);
    t39 = *G<u32>(r4 + 0x10);
    t42 = vcallx(t39, 10, 0, *G<u32>(*G<u32>(t39) + 0x28), t38 & 0xf0, u2f(ftou((((float)((t38 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f))), u2f(ftou((((float)((t38 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f))), 0, 0, u2f(ftou((((float)((t38 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f))), ((float)((t38 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f, 0, 0, (float)((t38 & 0xf0) >> 4));
    t43 = (r8 & 0xffffff00) | (ftou((((float)((t38 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f)) & 0xff);
    t44 = (t43 & 0xffff00ff) | ((ftou((((float)((t38 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f)) << 8) & 0xff00);
    t45 = (t44 & 0xff00ffff) | ((ftou((((float)((t38 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f)) << 0x10) & 0xff0000);
    *G<u32>(t42 + 0x14) = (t45 & 0xffffff) | 0xff000000;
    t47 = *G<u32>(*G<u32>(r4 + 8) + 4);
    *G<u8>(t47 + 0x1cf) = *G<u8>(t47 + 0x1cf) | 4;
    return t47;
}

// 0x2d95bc: machine-generated draft
// not decompiled yet: sub_2BB164
GFUNC(0x2d95bc, u32, sub_2D95BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t2 = (u32)sub_2BB164(*G<u32>(0x540ad8), r1);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u8>(t3 + 0x30);
    r4 = r0;
    r1 = t3;
    r14 = 0;
    r2 = t4;
    r0 = t2;
    if (t4 != 0) {
        if (r2 == 1) { *G<u32>(r1 + 0x14) = r0; }
        return r0;
    }
    t5 = *G<u16>(r0 + 0x1e);
    t6 = *G<u32>(r4 + 0x10);
    t9 = vcallx(t6, 10, 0, *G<u32>(*G<u32>(t6) + 0x28), t5 & 0xf0, u2f(ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f))), u2f(ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f))), 0, 0, u2f(ftou((((float)((t5 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f))), ((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f, 0, 0, (float)((t5 & 0xf0) >> 4));
    t10 = (r8 & 0xffffff00) | (ftou((((float)((t5 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f)) & 0xff);
    t11 = (t10 & 0xffff00ff) | ((ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f)) << 8) & 0xff00);
    t12 = (t11 & 0xff00ffff) | ((ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f)) << 0x10) & 0xff0000);
    *G<u32>(t9 + 0x14) = (t12 & 0xffffff) | 0xff000000;
    t14 = *G<u32>(*G<u32>(r4 + 8) + 4);
    *G<u8>(t14 + 0x1cf) = *G<u8>(t14 + 0x1cf) | 4;
    return t14;
}

// 0x2d96cc: machine-generated draft
GFUNC(0x2d96cc, u32, sub_2D96CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    t1 = *G<u32>(r0 + 0x14);
    if (t1 == 0) return r0;
    r2 = t1;
    r12 = t1;
L_2d96dc:
    t2 = *G<u32>(r12 + 4);
    t3 = *G<u32>(r12);
    r5 = t2;
    r3 = r12;
    r12 = t3;
    if (t2 == r1) {
        r12 = 0;
        r5 = r0 + 0x14;
        if (r3 != 0) {
            r1 = 0;
            if (r2 != 0) {
            L_2d970c:
                if (r2 != r3) {
                    t4 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t4;
                    if (t4 != 0) goto L_2d970c;
                } else {
                    if (r2 != 0) {
                        t5 = *G<float>(r2);
                        if (r1 == 0) { *G<float>(r5) = t5; }
                        if (r1 != 0) { *G<float>(r1) = t5; }
                        *G<u32>(r2) = r12;
                        f0 = t5;
                    }
                }
            }
        }
        r2 = r0 + 0x18;
        if (r3 != 0) {
            t6 = *G<u32>(r2);
            if (t6 == 0) { *G<u32>(r3) = r12; }
            r0 = t6;
            if (t6 != 0) {
                if (r0 == r3) goto L_2d97a0;
                t7 = *G<u32>(r0);
                r1 = t7;
                if (t7 != 0) {
                L_2d9774:
                    if (r1 == r3) goto L_2d97a0;
                    t8 = *G<u32>(r1);
                    r0 = r1;
                    r1 = t8;
                    if (t8 != 0) goto L_2d9774;
                }
                *G<u32>(r3) = r12;
                if (r0 != 0) { *G<u32>(r0) = r3; }
                if (r0 != 0) goto L_2d97a0;
            }
            *G<u32>(r2) = r3;
        }
    L_2d97a0:
        return r0;
    }
    if (r12 != 0) goto L_2d96dc;
    return r0;
}

// 0x2d97b8: machine-generated draft
// not decompiled yet: sub_26C7C8, sub_2FCFD8, sub_322234
GFUNC(0x2d97b8, u32, sub_2D97B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t5{}, t6{}, t8{};
    float t1{}, t2{}, t3{};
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
    t3 = *G<float>(fr + 0x30);
    t5 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), r2, 0xffffffff);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0xc) = 0x3c4920;
    *G<u32>(r0 + 0x10) = t5;
    *G<u32>(r0 + 0x14) = r3;
    *G<float>(r0 + 0x18) = t1;
    *G<float>(r0 + 0x1c) = t2;
    *G<float>(r0 + 0x20) = t3;
    *G<u8>(r0 + 0xf8) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    t6 = (u32)sub_322234(r0 + 0x44, 0x48);
    *G<u8>(r0 + 0xe7) = 0;
    *G<u8>(r0 + 0xe6) = 0;
    *G<u8>(r0 + 0xe9) = 0;
    *G<u16>(r0 + 0xe4) = 0xffffffff;
    t8 = (u32)sub_26C7C8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t8;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u8>(r0 + 0xf9) = 0;
    return t8;
}

// 0x2d987c: machine-generated draft
GFUNC(0x2d987c, u32, sub_2D987C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r2 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 | 1;
        r3 = t3 | 1;
    }
    t4 = *G<u32>(r2 + 0xc);
    r1 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t5 | 1;
        r2 = t5 | 1;
    }
    *G<u8>(r0 + 0x3c0) = 2;
    *G<u32>(r0 + 0x388) = 1;
    *G<u32>(r0 + 0x38c) = *G<u32>(r0 + 0x380);
    t7 = *G<u32>(r0 + 0x3bc);
    *G<u32>(r0 + 0x390) = t7;
    *G<float>(r0 + 0x3a0) = 0.0f;
    *G<float>(r0 + 0x398) = 0.20000000298023224f;
    *G<float>(r0 + 0x39c) = 0.0f;
    *G<u8>(r0 + 0x3a4) = 2;
    *G<u32>(r0 + 0x394) = r0 + 0x380;
    *G<u8>(r0 + 0x3a5) = 0;
    return t7;
}

// 0x2d9914: machine-generated draft
// not decompiled yet: sub_1C0BD4, sub_2D9E58, sub_2E9824, sub_320C24
GFUNC(0x2d9914, u32, sub_2D9914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t3{}, t4{}, t9{};
    float t1{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    t1 = *G<float>(fr + 0x48);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = r0;
    *G<u32>(fr + 0x1c) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(r0 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.r1;
    t5 = xr.s2;
    t6 = xr.s3;
    *G<u32>(fr + 0x1c) = t3;
    r5 = r0;
    r8 = r3;
    r10 = 0;
    r9 = r2;
    f16 = t1;
    r1 = t4;
    r14 = 0;
    f2 = t5;
    f3 = t6;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t7 = *G<float>(r0 + 0x48);
        t8 = *G<float>(r0 + 0x4c);
        t9 = (u32)sub_320C24(0x10, 0, 0, r3);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r6 = (u32)(u16)ftos(t7) | (ftos(t8) << 0x10);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t9 == 0) ? 0 : r4);
        if (t9 != 0) {
            *G<u32>(r0) = r10;
            t11 = (u32)sub_320C24(0x120, 0, 0, r3);
            t12 = xr.r1;
            r4 = r0;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t11;
            if (t11 != 0) {
                *G<u32>(r0 + 8) = r10;
                *G<u32>(r0) = 0x4c86f0;
                *G<u32>(r0 + 0xc) = r10;
                *G<u32>(r0 + 0x10) = r10;
                *G<u32>(r0 + 0x14) = r10;
                t13 = (u32)sub_2D9E58(r0 + 0x18);
                *G<u32>(t13 + 0xfc) = r10;
                *G<u32>(t13 + 0x100) = r10;
                r1 = 0;
                r0 = t13 - 0x18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 4) = r0;
            *G<u8>(r4 + 8) = r10;
            *G<u8>(r4 + 9) = r10;
        }
        t14 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0) = r6 >> 0x10;
        *G<u32>(fr + 4) = r8;
        *G<float>(fr + 8) = f16;
        t15 = (u32)sub_1C0BD4(t14, fr + 0x10, r9, (u32)(u16)r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r7 = t14;
        r0 = t15;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (r4 != 0) {
            t16 = *G<u32>(r5 + 0x18);
            if (t16 == 0) { *G<u32>(r4) = r10; }
            r0 = t16;
            if (t16 != 0) {
                if (r0 == r4) goto L_2d9a60;
                t17 = *G<u32>(r0);
                r1 = t17;
                if (t17 != 0) {
                L_2d9a34:
                    if (r1 == r4) goto L_2d9a60;
                    t18 = *G<u32>(r1);
                    r0 = r1;
                    r1 = t18;
                    if (t18 != 0) goto L_2d9a34;
                }
                *G<u32>(r4) = r10;
                if (r0 != 0) { *G<u32>(r0) = r4; }
                if (r0 != 0) goto L_2d9a60;
            }
            *G<u32>(r5 + 0x18) = r4;
        }
    L_2d9a60:
        t19 = *G<u32>(r5 + 4);
        t20 = *G<u8>(t19 + 0x1cf);
        *G<u8>(t19 + 0x1cf) = t20 | 4;
        r0 = r7;
        r1 = t20 | 4;
    }
    return r0;
}

// 0x2d9a88: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FE98, sub_320024
GFUNC(0x2d9a88, u32, sub_2D9A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t8{};
    float t6{};
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(r4 + 0x1c) = 0;
        *G<u32>(r4 + 0x20) = 0;
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x18) = 0;
        t2 = (u32)sub_320024(r4 + 0x10, r1, 1, 0, f0, f1);
        r5 = 0;
        r2 = 0;
        r0 = (((s32)(t2 & 0x80000000) < (s32)0) ? 0 : (t2 & 0x80000000));
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(t2 & 0x80000000) < (s32)0) goto L_2d9af4;
        t3 = *G<u32>(r4 + 0x10);
        r0 = t3;
        r1 = t3 & 0xfffffffe;
        if ((t3 & 0xfffffffe) != 0) {
            if ((r0 & 1) != 0) { t4 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r0 & 1) != 0) { t6 = xr.s0; }
            t8 = (u32)sub_31FE98(*G<u32>(r4 + 0x10) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t6 : f0), f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x10) = r5;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = 1;
L_2d9af4:
    return r0;
}

// 0x2d9af8: machine-generated draft
GFUNC(0x2d9af8, u32, sub_2D9AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2d9b34{};
    r3 = 0;
    if (r2 > 0) {
    L_2d9b08:
        t1 = *G<u16>(r0 + (r3 << 1));
        t2 = ((t1 != 0) ? (r2 > ((t1 != 0) ? (r3 + 1) : r3)) : (t1 > 0));
        r12 = t1;
        r3 = ((t1 != 0) ? (r3 + 1) : r3);
        if (t2 != 0) goto L_2d9b08;
    }
    if (r3 < r2) {
    L_2d9b28:
        t3 = *G<u16>(r1);
        r12 = t3;
        if (t3 != 0) {
            *G<u16>(r0 + (r3 << 1)) = r12;
            cnd_2d9b34 = r2 > (r3 + 1);
            r4 = r0 + (r3 << 1);
            r1 = r1 + 2;
            r3 = r3 + 1;
            if (cnd_2d9b34) goto L_2d9b28;
        }
    }
    *G<u16>(r0 + (r3 << 1)) = 0;
    return 0;
}

// 0x2d9b60: machine-generated draft
GFUNC(0x2d9b60, u32, sub_2D9B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((r1 == 0) || (r2 == 0)) { *G<u32>(r0 + 4) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
    if ((r1 == 0) || (r2 == 0)) { *G<u32>(r0 + 8) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
    if ((r1 != 0) && (r2 != 0)) { *G<u32>((((r1 != 0) && (r2 != 0)) ? (r0 + 4) : r0)) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
    if ((r1 != 0) && (r2 != 0)) { *G<u32>((((r1 != 0) && (r2 != 0)) ? (r0 + 4) : r0) + 4) = r2; }
    return (((r1 != 0) && (r2 != 0)) ? (r0 + 4) : r0);
}

// 0x2d9b80: machine-generated draft
GFUNC(0x2d9b80, u32, sub_2D9B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(*G<u32>(r0 + 0xc) + 0x10) = r1;
    *G<u8>(r0 + 0x10) = 1;
    return r0;
}

// 0x2d9b94: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x2d9b94, u32, sub_2D9B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a1280), r2, r3);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    t6 = (u32)sub_318A34(*G<u32>(fr + 0), (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f)));
    r5 = r0;
    r7 = 0x4a1280;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    r0 = t6;
    if ((s32)t6 >= (s32)0x11) {
        t7 = *G<u32>(r7);
        t8 = (u32)sub_31EAA4(0xf);
        t9 = os_set_priority(t7, t8);
        if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
        r6 = t7;
        r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
        r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
        r14 = 0;
    }
    r6 = *G<u8>(r5 + 4);
    r0 = r4;
    if ((s32)r4 >= (s32)0x11) {
        t13 = *G<u32>(r7);
        t14 = (u32)sub_31EAA4(r0);
        t15 = os_set_priority(t13, t14);
        if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_3204C0(t15, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t15 >> 0x1f) != 0) { t17 = xr.r1; }
        r5 = t13;
        r0 = (((t15 >> 0x1f) != 0) ? t16 : t15);
        r1 = (((t15 >> 0x1f) != 0) ? t17 : (t15 >> 0x1f));
        r14 = 0;
    }
    return r6;
}

// 0x2d9c24: machine-generated draft
GFUNC(0x2d9c24, u32, sub_2D9C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2d9c34{}, cnd_2d9c54{}, cnd_2d9c80{}, cnd_2d9c88{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    r3 = t1;
    r12 = t2;
    r2 = t2;
L_2d9c34:
    if (r3 != r2) { t3 = *G<u32>(r3); }
    t4 = (((r3 != r2) && (((r3 != r2) ? t3 : r4) != r1)) ? (r3 + 4) : r3);
    cnd_2d9c34 = (r3 != r2) && (((r3 != r2) ? t3 : r4) != r1);
    r4 = ((r3 != r2) ? t3 : r4);
    r3 = t4;
    if (cnd_2d9c34) goto L_2d9c34;
    r2 = r3;
    if (r3 != r12) {
        cnd_2d9c54 = (s32)(u32)((s32)(r12 - (r2 + 4)) >> 2) <= (s32)0;
        r3 = r2 + 4;
        r4 = (u32)((s32)(r12 - (r2 + 4)) >> 2);
        r12 = r12 - (r2 + 4);
        if (!(cnd_2d9c54)) {
            r4 = r12 << 0x1d;
            if (((s32)(r12 << 0x1d) < 0)) {
                t5 = *G<u32>(r3);
                if (t5 != r1) { *G<u32>(r2) = t5; }
                r4 = t5;
                r3 = r3 + 4;
                r2 = ((t5 != r1) ? (r2 + 4) : r2);
            }
            cnd_2d9c80 = (u32)((s32)r12 >> 3) == 0;
            r12 = (u32)((s32)r12 >> 3);
            if (!(cnd_2d9c80)) {
            L_2d9c88:
                t6 = *G<u32>(r3);
                if (t6 != r1) { *G<u32>(r2) = t6; }
                t7 = *G<u32>(r3 + 4);
                if (t7 != r1) { *G<u32>(((t6 != r1) ? (r2 + 4) : r2)) = t7; }
                t8 = ((t7 != r1) ? (((t6 != r1) ? (r2 + 4) : r2) + 4) : ((t6 != r1) ? (r2 + 4) : r2));
                cnd_2d9c88 = r12 != 1;
                r4 = t7;
                r2 = t8;
                r3 = r3 + 8;
                r12 = r12 - 1;
                if (cnd_2d9c88) goto L_2d9c88;
            }
        }
    }
    t9 = *G<u32>(r0 + 0xc);
    *G<u32>(r0 + 0xc) = r2;
    if (((t9 == r2) ? 0 : ((t9 != r2) ? 1 : t9)) != 0) { *G<u32>(r1 + 0xc) = ((((t9 == r2) ? 0 : ((t9 != r2) ? 1 : t9)) != 0) ? 0 : r0); }
    return ((t9 == r2) ? 0 : ((t9 != r2) ? 1 : t9));
}

// 0x2d9cd8: machine-generated draft
// not decompiled yet: sub_3B0708
GFUNC(0x2d9cd8, u32, sub_2D9CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_3B0708(r0 + 0x150, r1, r2);
    t2 = *G<u32>(r0 + 0x13c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r0 + 0x4d);
        *G<u8>(r0 + 0x4d) = t3 & 0xfb;
        r1 = t3 & 0xfb;
    }
    return r0;
}

// 0x2d9d04: machine-generated draft
GFUNC(0x2d9d04, u32, sub_2D9D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t2{}, t3{};
    r2 = 0;
    r3 = 0x11;
    r0 = r0 + 0xb8;
    r12 = 0;
L_2d9d18:
    *G<u8>(r0) = *G<u8>(r1);
    t2 = *G<u8>(r1 + 1);
    t3 = ((t2 != 0) ? (((t2 != 0) ? (r3 - 1) : t2) > (r2 + 1)) : (t2 > 0));
    r4 = ((t2 != 0) ? (r3 - 1) : t2);
    r2 = r2 + 1;
    r0 = r0 + 1;
    r1 = r1 + 1;
    if (t3 != 0) goto L_2d9d18;
    *G<u8>(r0) = r12;
    return r0;
}

// 0x2d9d44: machine-generated draft
// not decompiled yet: sub_281508, sub_281588, sub_30BE28, sub_31F1A0, sub_3AE008, sub_3AF494, sub_3AFE94, sub_3B0480

// 0x2d9de4: machine-generated draft
// not decompiled yet: sub_2AF440
GFUNC(0x2d9de4, u32, sub_2D9DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t8{};
    *G<u32>(r0 + 0x10) = (*G<u32>(r0 + 0x10) & 0xffffff80) | 0x90;
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u16>(r0 + 8) = *G<u16>(r1 + 8);
    *G<u16>(r0 + 0xa) = *G<u16>(r1 + 0xa);
    *G<u16>(r0 + 0xc) = *G<u16>(r1 + 0xc);
    *G<u16>(r0 + 0xe) = *G<u16>(r1 + 0xe);
    t8 = *G<u8>(r1 + 0x10);
    *G<u32>(r0 + 0x10) = (*G<u32>(r0 + 0x10) & 0xfffff0ff) | (0xf00 & (t8 << 8));
    t10 = (u32)sub_2AF440(r0);
    return r0;
}

// 0x2d9e58: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x2d9e58, u32, sub_2D9E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    t1 = (u32)sub_322234(r0 + 0x44, 0x48);
    *G<u32>(r0 + 0x8c) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<u32>(r0 + 0x98) = 0;
    *G<u8>(r0 + 0xe7) = 0;
    *G<u8>(r0 + 0xe6) = 0;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u8>(r0 + 0xf9) = 0;
    return r0;
}

// 0x2d9edc: machine-generated draft
GFUNC(0x2d9edc, u32, sub_2D9EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x75);
    t2 = *G<u32>(r0 + 0x58);
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        r1 = r0 >> 0x1c;
        r0 = r0 | ((r0 >> 0x1c) << 4);
    }
    return r0;
}

// 0x2d9ef8: machine-generated draft
// not decompiled yet: sub_2D8144, sub_317AC0
GFUNC(0x2d9ef8, u32, sub_2D9EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t19{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2D8144(r0, 0, 0, r3);
    t3 = *G<u32>((r0 + (*G<u8>(r0 + 0x3ee) << 2)) + 0x370);
    t4 = *G<u32>(r0 + 0x30c);
    *G<u32>(r0 + 0x2cc) = t3;
    if ((t4 != 0) && (1 != 0)) { t5 = *G<u32>(r0 + 0x310); }
    if ((t4 != 0) && (1 != 0)) { t6 = fcall(t4, (((t4 != 0) && (1 != 0)) ? t5 : (r0 + 0x228)), t3, 1); }
    t7 = (((t4 != 0) && (1 != 0)) ? t6 : (((t4 != 0) && (1 != 0)) ? t5 : (r0 + 0x228)));
    t8 = *G<u32>(r0 + 0x2cc);
    t9 = *G<u32>(t8 + 0x24);
    t10 = (u32)sub_317AC0(fr + 0, ((t9 != 0) ? (t8 + 0x18) : t9));
    *G<u32>(r0 + 0x270) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x274) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x278) = *G<u32>(fr + 8);
    t14 = *G<u32>(r0 + 0x2cc);
    t15 = *G<u32>(t14 + 0x24);
    t16 = ((t15 != 0) ? (((t15 == 0) ? 0 : t14) + 0x18) : ((t15 == 0) ? 0 : t14));
    t17 = *G<u32>(t16 + 0xc);
    t18 = *G<float>(t17 + 0x48);
    t19 = *G<float>(t17 + 0x4c);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t18) | (ftos(t19) << 0x10));
    *G<float>(fr + 4) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t18) | (ftos(t19) << 0x10)) >> 0x10);
    *G<float>(r0 + 0x2bc) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t18) | (ftos(t19) << 0x10));
    *G<u32>(r0 + 0x2c0) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x2c4) = *G<u32>(fr + 8);
    *G<float>(r0 + 0x2c8) = 0.15000000596046448f;
    t22 = *G<u32>(r0 + 0x228);
    *G<u32>(r0 + 0x228) = t22 | 2;
    return t22 | 2;
}

// 0x2d9f20: machine-generated draft
// not decompiled yet: sub_317AC0
EXTRA_RESULTS(0x2d9f20, 2)
GFUNC(0x2d9f20, u32, sub_2D9F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t15{}, t16{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0xe4);
    *G<u32>(r0 + 0xa4) = r1;
    if ((t1 != 0) && (r2 != 0)) { t2 = *G<u32>(r0 + 0xe8); }
    if ((t1 != 0) && (r2 != 0)) { t3 = fcallx(t1, (((t1 != 0) && (r2 != 0)) ? t2 : r0), r1, r2, t1, f0, f1, 0, 0, f2, f3); }
    t4 = (((t1 != 0) && (r2 != 0)) ? t3 : (((t1 != 0) && (r2 != 0)) ? t2 : r0));
    t5 = *G<u32>(r0 + 0xa4);
    t6 = *G<u32>(t5 + 0x24);
    t7 = (u32)sub_317AC0(fr + 0, ((t6 != 0) ? (t5 + 0x18) : t6));
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 8);
    t11 = *G<u32>(r0 + 0xa4);
    t12 = *G<u32>(t11 + 0x24);
    t13 = ((t12 != 0) ? (((t12 == 0) ? 0 : t11) + 0x18) : ((t12 == 0) ? 0 : t11));
    t14 = *G<u32>(t13 + 0xc);
    t15 = *G<float>(t14 + 0x48);
    t16 = *G<float>(t14 + 0x4c);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t15) | (ftos(t16) << 0x10));
    *G<float>(fr + 4) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t15) | (ftos(t16) << 0x10)) >> 0x10);
    *G<float>(r0 + 0x94) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t15) | (ftos(t16) << 0x10));
    *G<u32>(r0 + 0x98) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x9c) = *G<u32>(fr + 8);
    *G<float>(r0 + 0xa0) = 0.15000000596046448f;
    t19 = *G<u32>(r0);
    *G<u32>(r0) = t19 | 2;
    return (xr.r1 = ftos(t16), t19 | 2);
}

// 0x2da00c: machine-generated draft
// not decompiled yet: sub_12F5F8
GFUNC(0x2da00c, u32, sub_2DA00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    bool cnd_2da02c{}, cnd_2da05c{}, cnd_2da0a0{}, cnd_2da118{};
    const Frame fr(24);   // 24 bytes of locals
    r2 = 0;
    r3 = fr + 0;
L_2da01c:
    t1 = (u32)(s32)*G<s8>(r0 + r2);
    r1 = t1;
    if (!((t1 == 0) || (t1 == 0x3a))) {
        *G<u8>(r3 + r2) = r1;
        cnd_2da02c = (s32)(r2 + 1) < (s32)8;
        r2 = r2 + 1;
        if (cnd_2da02c) goto L_2da01c;
        t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t4 = xr.s0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r12 = 0x4a16f8;
        r14 = 0;
        f0 = t4;
    L_2da050:
        t5 = (u32)(s32)*G<s8>(r12 + r2);
        r3 = t5;
        if (t5 == 0x3a) goto L_2da0c4;
        cnd_2da05c = (s32)(r2 + 1) < (s32)8;
        r5 = r0 << 8;
        r4 = (r0 << 8) | (r1 >> 0x18);
        r2 = r2 + 1;
        r0 = ((r0 << 8) | (r1 >> 0x18)) | (u32)((s32)r3 >> 0x1f);
        r1 = r3 | (r1 << 8);
        if (cnd_2da05c) goto L_2da050;
    } else {
        *G<u8>(r3 + r2) = 0x3a;
        r1 = 0;
        r14 = 0x3a;
        r0 = 0;
        r12 = r3;
        r2 = 0;
    L_2da094:
        t6 = (u32)(s32)*G<s8>(r12 + r2);
        r3 = t6;
        if (t6 == 0x3a) goto L_2da0c4;
        cnd_2da0a0 = (s32)(r2 + 1) < (s32)8;
        r5 = r0 << 8;
        r14 = (r0 << 8) | (r1 >> 0x18);
        r2 = r2 + 1;
        r0 = ((r0 << 8) | (r1 >> 0x18)) | (u32)((s32)r3 >> 0x1f);
        r1 = r3 | (r1 << 8);
        if (cnd_2da0a0) goto L_2da094;
    }
    r1 = 0;
    r0 = 0;
L_2da0c4:
    r3 = 0x5d5048;
    r2 = 0;
L_2da0cc:
    t7 = *G<u32>(r3 + (r2 << 4));
    t8 = *G<u32>((r3 + (r2 << 4)) + 4);
    r14 = t8;
    r12 = (t8 ^ r0) | (t7 ^ r1);
    r4 = t7 ^ r1;
    if (((t8 ^ r0) | (t7 ^ r1)) == 0) {
        t9 = *G<u32>((r3 + (r2 << 4)) + 8);
        t10 = (u32)(s32)*G<s8>((r3 + (r2 << 4)) + 0xd);
        *G<u32>((r3 + (r2 << 4)) + 8) = 0;
        *G<u32>(r3 + (r2 << 4)) = 0;
        *G<u32>((r3 + (r2 << 4)) + 4) = 0;
        r0 = r3 + (r2 << 4);
        r1 = 0;
        r5 = t9;
        r12 = 0;
        r4 = 0;
        r2 = t10;
        if (t9 == 0) goto L_2da124;
        if (r2 != 0) goto L_2da150;
        goto L_2da130;
    }
    cnd_2da118 = (r2 + 1) < 0x20;
    r2 = r2 + 1;
    if (cnd_2da118) goto L_2da0cc;
L_2da124:
    return 0xc8804465;
L_2da130:
    t13 = vcallx(r5, 12, *G<u32>(*G<u32>(r5) + 0x30), r2, r3, f0);
    t14 = *G<u32>(0x541238);
    if (r5 == t14) { *G<u32>(0x541238) = r4; }
    r0 = t14;
    r1 = 0x541230;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2da150:
    return 0;
}

// 0x2da16c: machine-generated draft
// not decompiled yet: sub_2A98D4, sub_316E78
GFUNC(0x2da16c, u32, sub_2DA16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x541238);
    r6 = r0;
    r4 = 0x541230;
    r0 = ((t1 != 0) ? 0xc92044e7 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_2A98D4(fr + 0, 4);
        r1 = 0;
        r0 = t2 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        if (!((s32)(t2 & 0x80000000) < 0)) {
            t4 = (u32)sub_316E78(r6, *G<u32>(fr + 0), 0, 0, f0, f1, 0, 0, f2, f3);
            t5 = *G<u32>(fr + 0);
            if ((s32)(t4 & 0x80000000) >= (s32)0) { *G<u32>(r4 + 8) = t5; }
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r0 = t5;
            r14 = 0;
            r5 = t4;
            if ((s32)(t4 & 0x80000000) < (s32)0) {
                t8 = vcall(r0, 12, *G<u32>(*G<u32>(r0) + 0x30), r2, r3);
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x2da1e8: machine-generated draft
GFUNC(0x2da1e8, u32, sub_2DA1E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<float>(r0 + 0x34) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x3c) = t16;
    return r0;
}

// 0x2da204: machine-generated draft
// not decompiled yet: sub_2F3178, sub_30A96C, sub_311BA0, sub_314FE8, sub_31B9F4, sub_31C880, sub_321408
GFUNC(0x2da204, u32, sub_2DA204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t30{}, t31{}, t5{}, t9{};
    float t12{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{};
    u32 fl_2da278a{}, fl_2da278b{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u16>(r0);
    r4 = r0;
    r6 = r2;
    r0 = t1;
    if ((t1 & 1) != 0) {
        *G<u32>(fr + 0) = *G<u32>(r1);
        *G<u32>(fr + 4) = *G<u32>(r1 + 4);
        *G<u32>(fr + 8) = *G<u32>(r1 + 8);
        t5 = *G<u16>(r4);
        r0 = t5;
        if ((t5 & 0x20) != 0) {
            *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x1c);
            *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x20);
            *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x24);
            t9 = *G<u16>(r4);
            r0 = t9;
            if ((t9 & 0x800) != 0) {
                t10 = *G<u32>(0x5b1e6c);
                r0 = t10;
                if ((t10 & 1) == 0) {
                    t11 = (u32)sub_321408(0x5b1e6c, r1);
                    t12 = xr.s0;
                    fl_2da278a = t11;
                    fl_2da278b = 0;
                    r0 = t11;
                    r14 = 0;
                    f0 = t12;
                    if (t11 != 0) {
                        *G<float>(0x60ae8c) = 1.0f;
                        *G<float>(0x60ae90) = 0.0f;
                        *G<float>(0x60ae94) = 0.0f;
                        *G<float>(0x60ae98) = 0.0f;
                        *G<float>(0x60ae9c) = 0.0f;
                        *G<float>(0x60aea0) = 1.0f;
                        *G<float>(0x60aea4) = 0.0f;
                        *G<float>(0x60aea8) = 0.0f;
                        *G<float>(0x60aeac) = 0.0f;
                        *G<float>(0x60aeb0) = 0.0f;
                        *G<float>(0x60aeb4) = 1.0f;
                        *G<float>(0x60aeb8) = 0.0f;
                        r0 = 0x5b1e6c;
                        f1 = 1.0f;
                        f0 = 0.0f;
                        r1 = 0x60aeb0;
                    }
                }
                t13 = (u32)sub_31C880(fr + 0x18, 0x60ae8c);
                t14 = (u32)sub_2F3178(fr + 0x18, fr + 0x18, fr + 0xc);
                t15 = (u32)sub_311BA0(fr + 0x78, r6);
                t16 = (u32)sub_30A96C(fr + 0x48, fr + 0x78, 1);
                t17 = (u32)sub_314FE8(fr + 0x18, fr + 0x18, fr + 0x48);
                t18 = *G<u32>(fr + 0x24);
                t19 = *G<u32>(fr + 0x34);
                t20 = *G<u32>(fr + 0x44);
                *G<u32>(fr + 0xc) = t18;
                *G<u32>(fr + 0x10) = t19;
                *G<u32>(fr + 0x14) = t20;
                r1 = t19;
                r0 = t18;
                r2 = t20;
                r14 = 0;
                r5 = fr + 0x78;
                r3 = fr + 0xc;
            }
            t21 = (u32)sub_31B9F4(fr + 0, fr + 0xc, fr + 0);
            r2 = fr + 0;
            r1 = fr + 0xc;
            r0 = t21;
            r14 = 0;
        }
        t22 = *G<u32>(r4 + 0xc);
        t23 = *G<float>(fr + 0);
        t24 = *G<float>(t22 + 0x14);
        r0 = t22;
        f1 = t23;
        r1 = 0x3727c5ac;
        f0 = t24 - t23;
        r2 = f2u((t24 - t23));
        if ((s32)f2u((t24 - t23)) < (s32)0x3727c5ac) {
            r3 = f2u(f0);
            r2 = r1 | (r1 << 0x1a);
            if (f2u(f0) < (r1 | (r1 << 0x1a))) {
                t25 = *G<float>(r0 + 0x18);
                t26 = *G<float>(fr + 4);
                f0 = t25 - t26;
                f2 = t26;
                r3 = f2u((t25 - t26));
                if ((s32)f2u((t25 - t26)) < (s32)r1) {
                    r3 = f2u(f0);
                    if (f2u(f0) < r2) {
                        t27 = *G<float>(r0 + 0x1c);
                        t28 = *G<float>(fr + 8);
                        f0 = t27 - t28;
                        f2 = t28;
                        r3 = f2u((t27 - t28));
                        if ((s32)f2u((t27 - t28)) < (s32)r1) {
                            r1 = f2u(f0);
                            if (f2u(f0) < r2) goto L_2da3d4;
                        }
                    }
                }
            }
        }
        *G<float>(r0 + 0x14) = f1;
        *G<u32>(r0 + 0x18) = *G<u32>(fr + 4);
        t30 = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x1c) = t30;
        t31 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t31 | 1;
        r2 = t30;
        r1 = t31 | 1;
    }
L_2da3d4:
    return r0;
}

// 0x2da3f0: machine-generated draft
// not decompiled yet: sub_2D9C24
GFUNC(0x2da3f0, u32, sub_2DA3F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4 + 8);
        t4 = (u32)sub_2D9C24(t2 + 0x10, t3);
        *G<u32>(r4 + 4) = 0;
        *G<u8>(r4) = 0;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2da420: machine-generated draft
// not decompiled yet: sub_3F277C
GFUNC(0x2da420, u32, sub_2DA420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x540af8) + 0xc4);
    t3 = *G<u16>(0x53bc14);
    return sub_3F277C(*G<u32>(0x540d80), t3, ftos((f1 / t2)), r3, f0, u2f(ftos((f1 / t2))), 0, 0, t2, f1 / t2);
}

// 0x2da458: machine-generated draft
GFUNC(0x2da458, u32, sub_2DA458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 == 2) goto L_2da484;
    t1 = *G<float>((r0 + (((r1 << 3) - r1) << 2)) + 8);
    t2 = *G<float>((r0 + (((r1 << 3) - r1) << 2)) + 0xc);
    r0 = (r0 + (((r1 << 3) - r1) << 2)) + 8;
    f0 = t1;
    f1 = t2;
    r1 = (r1 << 3) - r1;
    if (!(t2 <= t1)) goto L_2da4ac;
L_2da47c:
    return 1;
L_2da484:
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(r0 + 0xc);
    r1 = r0 + 8;
    f0 = t3;
    f1 = t4;
    if (t3 >= t4) {
        t5 = *G<float>(r0 + 0x24);
        t6 = *G<float>(r0 + 0x28);
        r0 = r0 + 0x24;
        f0 = t5;
        f1 = t6;
        if (t5 >= t6) goto L_2da47c;
    }
L_2da4ac:
    return 0;
}

// 0x2da4b4: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2da4b4, u32, sub_2DA4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    r0 = ((r1 == 0) ? 0 : r1);
    if (r1 != 0) {
        t1 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = 0;
        t2 = (u32)sub_2F1610(t1, 0x70, r0, fr + 0);
        t3 = xr.r1;
        t4 = *G<u32>(fr + 0);
        r1 = t3;
        r2 = 0;
        r0 = ((t4 != 0) ? 1 : t4);
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2da4bc: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2da4bc, u32, sub_2DA4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2da4bc{};
    const Frame fr(8);   // 8 bytes of locals
    cnd_2da4bc = r0 == 0;
    r0 = ((r0 == 0) ? 0 : r0);
    if (!(cnd_2da4bc)) {
        t1 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = 0;
        t2 = (u32)sub_2F1610(t1, 0x70, r0, fr + 0);
        t3 = xr.r1;
        t4 = *G<u32>(fr + 0);
        r1 = t3;
        r2 = 0;
        r0 = ((t4 != 0) ? 1 : t4);
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2da504: machine-generated draft
EXTRA_RESULTS(0x2da504, 2)
GFUNC(0x2da504, u32, sub_2DA504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.r1 = r2, ((r1 <= 8) ? 1 : ((r1 > 8) ? 0 : r1)));
}

// 0x2da510: machine-generated draft
GFUNC(0x2da510, u32, sub_2DA510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r0 <= 8) ? 1 : ((r0 > 8) ? 0 : r0));
}

// 0x2da520: machine-generated draft
// not decompiled yet: sub_2DA520, sub_2DA62C, sub_2DA6A4
EXTRA_RESULTS(0x2da520, 2)
GFUNC(0x2da520, u32, sub_2DA520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2da59c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1);
    t2 = (u32)sub_2DA6A4(t1);
    t4 = *G<u8>(t2 + 0x2f);
    *G<u8>(fr + 0) = 0;
    t5 = (u32)sub_2DA62C(t1, fr + 0, 1);
    t6 = xr.r1;
    t7 = *G<u8>(fr + 0);
    t8 = (((s32)((((s32)t4 <= (s32)0) ? 0x63 : t4) - t7) < (s32)0) ? 0 : ((((s32)t4 <= (s32)0) ? 0x63 : t4) - t7));
    r4 = r1;
    r6 = r3;
    r9 = r0;
    r7 = t1;
    r8 = r2;
    r14 = 0;
    r5 = (((s32)t4 <= (s32)0) ? 0x63 : t4);
    r0 = (((t8 & 0xff) != 0) ? 0 : t8);
    r1 = t6;
    r2 = 0;
    r3 = 0;
    if ((t8 & 0xff) == 0) {
        if (r8 != 0) {
            t10 = (u32)sub_2DA6A4(*G<u32>(r4));
            t11 = xr.r1;
            t12 = *G<u16>(t10 + 0x2a);
            r0 = t12;
            r1 = t11;
            r2 = 0;
            r14 = 0;
            if (t12 != 0) {
                if (r6 == 0) { t13 = *G<u32>(r4); }
                *G<u32>(r4) = r0;
                cnd_2da59c = r0 == ((r6 == 0) ? t13 : r6);
                r6 = ((r6 == 0) ? t13 : r6);
                if (!(cnd_2da59c)) {
                    t14 = (u32)sub_2DA520(r9, r4, 1, r6);
                    t15 = xr.r1;
                    r3 = 0;
                    r2 = 0;
                    r1 = t15;
                    r0 = t14;
                    r14 = 0;
                }
            }
        }
        r0 = 1;
    }
    return (xr.r1 = r1, r0);
}

// 0x2da5cc: machine-generated draft
// not decompiled yet: sub_26EEA0
EXTRA_RESULTS(0x2da5cc, 2)
GFUNC(0x2da5cc, u32, sub_2DA5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    *G<u32>(r0) = ((t1 > 0x98967f) ? 0x98967f : t1);
    t3 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x25, ((t1 > 0x98967f) ? 0x98967f : t1));
    t4 = xr.r1;
    return (xr.r1 = t4, 1);
}

// 0x2da604: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2da604, u32, sub_2DA604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x25);
    *G<u32>(r0) = t2;
    return 1;
}

// 0x2da62c: machine-generated draft
// not decompiled yet: sub_2F1610
EXTRA_RESULTS(0x2da62c, 2)
GFUNC(0x2da62c, u32, sub_2DA62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2da62c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x26, r0, fr + 0);
    t3 = xr.r1;
    t4 = *G<u32>(fr + 0);
    *G<u8>(r1) = t4;
    cnd_2da62c = r2 == 0;
    r5 = r0;
    r6 = r2;
    r8 = 0x530640;
    r4 = r1;
    r9 = 0;
    r7 = 1;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t4;
    r1 = t3;
    if (!(cnd_2da62c)) {
        t5 = *G<u32>(r8);
        *G<u32>(fr + 0) = r9;
        t6 = (u32)sub_2F1610(t5, 0x27, r5, fr + 0);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u8>(r4);
        *G<u8>(r4) = t8 + t9;
        r0 = t8 + t9;
        r2 = 0;
        r1 = t9;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r7);
}

// 0x2da6a4: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x2da6a4, 2)
GFUNC(0x2da6a4, u32, sub_2DA6A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = *G<u32>(fr + 0);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x138));
    if (t4 > t1) { *G<u32>(t2 + 0x140) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x148) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x134, ((t4 <= t1) ? 0xffffffff : t1));
    t6 = xr.r1;
    *G<u32>(t2 + 0x144) = t5;
    return (xr.r1 = t6, t5);
}

// 0x2da6f4: machine-generated draft
GFUNC(0x2da6f4, u32, sub_2DA6F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4c8014;
    r1 = 0x4c8014;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r2 + 0x2c);
        if (t2 != 0) { *G<u16>(r2 + 0x2c) = ((t2 != 0) ? (t2 - 1) : t2); }
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0xc) = 0xffffffff;
        *G<u8>(r0 + 0x14) = 0;
        *G<u32>(r0 + 0x10) = 0;
        r1 = 0;
        r2 = 0xffffffff;
    }
    return r0;
}

// 0x2da6f8: machine-generated draft
EXTRA_RESULTS(0x2da6f8, 2)
GFUNC(0x2da6f8, u32, sub_2DA6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4c8014;
    r1 = 0x4c8014;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r2 + 0x2c);
        if (t2 != 0) { *G<u16>(r2 + 0x2c) = ((t2 != 0) ? (t2 - 1) : t2); }
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0xc) = 0xffffffff;
        *G<u8>(r0 + 0x14) = 0;
        *G<u32>(r0 + 0x10) = 0;
        r1 = 0;
        r2 = 0xffffffff;
    }
    return (xr.r1 = r1, r0);
}

// 0x2da73c: machine-generated draft
// not decompiled yet: sub_214BEC, sub_2BB5F4, sub_2BB7F4, sub_2C8DAC, sub_2FCFD8, sub_309A20, sub_316E64, sub_3227A0, sub_38D1E8, sub_3D3314
GFUNC(0x2da73c, u32, sub_2DA73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t103{}, t104{}, t105{}, t107{}, t108{}, t11{}, t110{}, t111{}, t114{}, t115{}, t118{}, t119{}, t12{}, t121{}, t122{}, t125{}, t126{}, t129{}, t13{}, t131{}, t132{}, t134{}, t136{}, t137{}, t140{}, t142{}, t143{}, t145{}, t147{}, t148{}, t15{}, t151{}, t153{}, t154{}, t156{}, t158{}, t159{}, t161{}, t162{}, t164{}, t165{}, t168{}, t169{}, t17{}, t172{}, t173{}, t174{}, t176{}, t177{}, t18{}, t180{}, t181{}, t184{}, t185{}, t186{}, t188{}, t189{}, t192{}, t193{}, t195{}, t196{}, t197{}, t199{}, t2{}, t20{}, t200{}, t203{}, t204{}, t209{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t218{}, t219{}, t220{}, t222{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t74{}, t75{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t99{};
    u64 t106{};
    bool cnd_2da8d8{}, cnd_2da94c{};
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
    t2 = *G<u32>(fr + 0x5c);
    t3 = *G<u32>(fr + 0x60);
    *G<u16>(r0) = 2;
    *G<u8>(r0 + 2) = 2;
    *G<u8>(r0 + 3) = 1;
    t6 = (u32)sub_3D3314(fr + 0x10);
    r4 = r0;
    r5 = r1;
    r10 = r2;
    r7 = 1;
    r6 = t1;
    r9 = t2;
    r8 = t3;
    r14 = 0;
    r0 = t6;
    r1 = 0;
    if (!((t2 == 0) || (t3 == 0))) {
        t7 = (u32)sub_2C8DAC(r4 + 4, r8);
        *G<u8>(r4 + 0xa) = r10;
        t8 = *G<u8>(r4 + 0x5a);
        t9 = ((r10 == 0) ? (((r10 != 0) ? ((t8 & 0xfffffff8) | 2) : (t8 & 0xfffffff8)) | 1) : ((r10 != 0) ? ((t8 & 0xfffffff8) | 2) : (t8 & 0xfffffff8)));
        *G<u8>(r4 + 0x5a) = t9;
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r14 = 0;
        if (r5 != 0) goto L_2da800;
        t10 = (u32)sub_38D1E8(fr + 0x10, r4 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0x10;
    } else {
        t11 = (u32)sub_2C8DAC(r4 + 4, 0x4e4da0);
        t12 = *G<u8>(r4 + 0x5a);
        *G<u8>(r4 + 0xa) = 0;
        *G<u8>(r4 + 0x5a) = (t12 & 0xfffffff8) | 3;
        r1 = t12;
        r0 = (t12 & 0xfffffff8) | 3;
        r2 = 0;
        r14 = 0;
        r9 = 0;
    }
L_2da800:
    *G<u8>(r4 + 0x34) = r7;
    if (r6 != 0) {
        t13 = (u32)sub_316E64(r4 + 0x2c, r6);
        r0 = t13;
        r1 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_2BB7F4(9, (*G<u32>(r5 + 0xc) << 0xb) >> 0x19);
    r0 = t15;
    r1 = 0xffffffff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        r1 = *G<u32>(0x49d364 + (((r0 - 1) & 0xff) << 2));
        r0 = (r0 - 1) & 0xff;
    }
    t17 = *G<u32>(r5);
    r0 = (((s32)r1 < (s32)0) ? 0 : (t17 << 0xa));
    r11 = 0x4ec440;
    r10 = (t17 << 0xa) >> 0x1a;
    if ((s32)r1 >= (s32)0) {
        t18 = *G<u32>(r11);
        t20 = *G<u32>(*G<u32>(t18 + 0x774));
        if (t20 > r1) { *G<u32>(t18 + 0x77c) = r1; }
        if (t20 > r1) { *G<u8>(t18 + 0x784) = r7; }
        t21 = (u32)sub_309A20(t18 + 0x770, ((t20 <= r1) ? 0xffffffff : r1));
        *G<u32>(t18 + 0x780) = t21;
        t24 = (u32)sub_3227A0(r10, *G<u8>(t21));
        t25 = xr.r1;
        r0 = *G<u8>((t21 + t25) + 1);
        r6 = t18 + 0x770;
        r1 = t25;
        r2 = 0;
        r14 = 0;
        r8 = t21;
        r3 = 0;
    }
    *G<u8>(r4 + 0x5d) = r0;
    t28 = (u32)sub_2BB7F4(5, *G<u32>(r5 + 0xc) & 0x7f);
    t29 = *G<u8>(r4 + 0xa);
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0xffffffff;
    r14 = 0;
    r10 = 0x49d3e4;
    if (t29 != 0) {
        if (r0 != 0) {
            cnd_2da8d8 = ((r0 - 1) & 0xff) != 0;
            r2 = r0 - 1;
            r8 = (r0 - 1) & 0xff;
            r0 = 0;
            if (!(cnd_2da8d8)) {
                t30 = *G<u32>(r11);
                t32 = *G<u32>(*G<u32>(t30 + 0x100));
                if (t32 > r1) { *G<u32>(t30 + 0x108) = r1; }
                if (t32 > r1) { *G<u8>(t30 + 0x110) = r7; }
                t33 = (u32)sub_309A20(t30 + 0xfc, ((t32 <= r1) ? 0xffffffff : r1));
                t34 = xr.r1;
                *G<u32>(t30 + 0x10c) = t33;
                r0 = *G<u8>(t33 + 0x11);
                r6 = t30 + 0xfc;
                r1 = t34;
                r2 = 0;
                r14 = 0;
            }
            t36 = *G<u32>(r10 + (r8 << 2));
            r1 = t36;
            r3 = t36 + r0;
        }
        t37 = *G<u32>(r5);
        t39 = (u32)sub_2BB5F4(r3, t37 >> 0x1b, *G<u8>(r4 + 0xa));
        *G<u8>(r4 + 0x5e) = t39;
        r1 = 0;
        r2 = 0;
        r0 = t39;
        r3 = 0;
        r14 = 0;
    } else {
        r1 = *G<u8>(r4 + 0x5d);
        if (r0 != 0) {
            cnd_2da94c = ((r0 - 1) & 0xff) != 0;
            r2 = r0 - 1;
            r8 = (r0 - 1) & 0xff;
            r0 = 0;
            if (!(cnd_2da94c)) {
                t41 = *G<u32>(r11);
                t43 = *G<u32>(*G<u32>(t41 + 0x100));
                if (t43 > r1) { *G<u32>(t41 + 0x108) = r1; }
                if (t43 > r1) { *G<u8>(t41 + 0x110) = r7; }
                t44 = (u32)sub_309A20(t41 + 0xfc, ((t43 <= r1) ? 0xffffffff : r1));
                t45 = xr.r1;
                *G<u32>(t41 + 0x10c) = t44;
                t46 = *G<u8>(t44 + 0x11);
                r0 = t46;
                r6 = t41 + 0xfc;
                r1 = t45;
                r2 = 0;
                r14 = 0;
            }
            t47 = *G<u32>(r10 + (r8 << 2));
            r1 = t47;
            r3 = t47 + r0;
        }
        t48 = *G<u32>(r5);
        t50 = (u32)sub_2BB5F4(r3, t48 >> 0x1b, *G<u8>(r4 + 0x5d));
        *G<u8>(r4 + 0x5e) = t50;
        r1 = 0;
        r2 = 0;
        r0 = t50;
        r3 = 0;
        r14 = 0;
    }
    t52 = (u32)sub_2BB7F4(7, (*G<u32>(r5 + 0xc) << 0x12) >> 0x19);
    t53 = *G<u32>(0x49d45c + (t52 << 2));
    t54 = *G<u32>(r5 + 4);
    t55 = *G<u32>(r11);
    t57 = *G<u32>(*G<u32>(t55 + 0x8a8));
    if (t57 > t53) { *G<u32>(t55 + 0x8b0) = t53; }
    if (t57 > t53) { *G<u8>(t55 + 0x8b8) = r7; }
    t58 = (u32)sub_309A20(t55 + 0x8a4, ((t57 <= t53) ? 0xffffffff : t53));
    *G<u32>(t55 + 0x8b4) = t58;
    t61 = (u32)sub_3227A0(t54 & 0x1f, *G<u8>(t58));
    t62 = xr.r1;
    *G<u8>(r4 + 0x5f) = *G<u8>((t58 + t62) + 1);
    t65 = (u32)sub_2BB7F4(3, (*G<u32>(r5 + 8) << 4) >> 0x19);
    t66 = *G<u32>(0x49d4d4 + (t65 << 2));
    t67 = *G<u32>(r5);
    t68 = *G<u32>(r11);
    t70 = *G<u32>(*G<u32>(t68 + 0x790));
    if (t70 > t66) { *G<u32>(t68 + 0x798) = t66; }
    if (t70 > t66) { *G<u8>(t68 + 0x7a0) = r7; }
    t71 = (u32)sub_309A20(t68 + 0x78c, ((t70 <= t66) ? 0xffffffff : t66));
    *G<u32>(t68 + 0x79c) = t71;
    t74 = (u32)sub_3227A0((t67 << 5) >> 0x1b, *G<u8>(t71));
    t75 = xr.r1;
    *G<u8>(r4 + 0x60) = *G<u8>((t71 + t75) + 1);
    t78 = (u32)sub_2BB7F4(0xb, (*G<u32>(r5 + 0xc) << 4) >> 0x19);
    t79 = *G<u32>(0x49d27c + (t78 << 2));
    *G<u32>(fr + 4) = (*G<u32>(r5 + 4) << 0x15) >> 0x1a;
    t81 = *G<u32>(r11);
    t83 = *G<u32>(*G<u32>(t81 + 0x838));
    if (t83 > t79) { *G<u32>(t81 + 0x840) = t79; }
    if (t83 > t79) { *G<u8>(t81 + 0x848) = r7; }
    t84 = (u32)sub_309A20(t81 + 0x834, ((t83 <= t79) ? 0xffffffff : t79));
    *G<u32>(t81 + 0x844) = t84;
    t86 = *G<u8>(t84);
    t88 = (u32)sub_3227A0(*G<u32>(fr + 4), t86);
    t89 = xr.r1;
    t90 = *G<u8>(r4 + 0x61);
    *G<u8>(r4 + 0x61) = (*G<u8>((t84 + t89) + 1) & 0xf) | (t90 & 0xfffffff0);
    t92 = *G<u32>(r5 + 4);
    t93 = *G<u32>(r11);
    t95 = *G<u32>(*G<u32>(t93 + 0x838));
    if (t95 > t79) { *G<u32>(t93 + 0x840) = t79; }
    if (t95 > t79) { *G<u8>(t93 + 0x848) = r7; }
    t96 = (u32)sub_309A20(t93 + 0x834, ((t95 <= t79) ? 0xffffffff : t79));
    *G<u32>(t93 + 0x844) = t96;
    t99 = (u32)sub_3227A0((t92 << 0x15) >> 0x1a, *G<u8>(t96));
    t100 = xr.r1;
    *G<u8>(r4 + 0x62) = *G<u8>((t96 + t100) + 0x21);
    t103 = (u32)sub_2BB7F4(0xd, (*G<u32>(r5 + 0x10) << 0xb) >> 0x19);
    t104 = *G<u32>(0x49d284 + (t103 << 2));
    t105 = *G<u32>(r5 + 4);
    r0 = t105 << 0x10;
    r1 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = (t105 << 0x10) >> 0x1b;
    r6 = t93 + 0x834;
    r8 = t96;
    if ((s32)t104 < (s32)0) {
        t106 = (u64)0xaaaaaaab * (u64)r10;
        t107 = (r10 + ((((u32)(t106 >> 32) >> 2) - (((u32)(t106 >> 32) >> 2) << 2)) << 1)) & 0xff;
        r0 = t107;
        r1 = (u32)t106;
    } else {
        t108 = *G<u32>(r11);
        t110 = *G<u32>(*G<u32>(t108 + 0x854));
        if (t110 > r1) { *G<u32>(t108 + 0x85c) = r1; }
        if (t110 > r1) { *G<u8>(t108 + 0x864) = r7; }
        t111 = (u32)sub_309A20(t108 + 0x850, ((t110 <= r1) ? 0xffffffff : r1));
        *G<u32>(t108 + 0x860) = t111;
        t114 = (u32)sub_3227A0(r10, *G<u8>(t111));
        t115 = xr.r1;
        r0 = *G<u8>((t111 + t115) + 1);
        r6 = t108 + 0x850;
        r1 = t115;
        r2 = 0;
        r14 = 0;
        r8 = t111;
        r3 = 0;
    }
    *G<u8>(r4 + 0x61) = (0xf0 & (r0 << 4)) | (*G<u8>(r4 + 0x61) & 0xffffff0f);
    t118 = *G<u32>(r5 + 4);
    t119 = *G<u32>(r11);
    t121 = *G<u32>(*G<u32>(t119 + 0x88c));
    if (t121 > 0x12) { *G<u32>(t119 + 0x894) = 0x12; }
    if (t121 > 0x12) { *G<u8>(t119 + 0x89c) = r7; }
    t122 = (u32)sub_309A20(t119 + 0x888, ((t121 <= 0x12) ? 0xffffffff : 0x12));
    *G<u32>(t119 + 0x898) = t122;
    t125 = (u32)sub_3227A0((t118 << 0xb) >> 0x1b, *G<u8>(t122));
    t126 = xr.r1;
    *G<u8>(r4 + 0x63) = *G<u8>((t122 + t126) + 1);
    *G<u32>(fr + 8) = (*G<u32>(r5 + 8) << 0x15) >> 0x1b;
    t129 = *G<u32>(r11);
    t131 = *G<u32>(*G<u32>(t129 + 0x7c8));
    if (t131 > 9) { *G<u32>(t129 + 0x7d0) = 9; }
    if (t131 > 9) { *G<u8>(t129 + 0x7d8) = r7; }
    t132 = (u32)sub_309A20(t129 + 0x7c4, ((t131 <= 9) ? 0xffffffff : 9));
    *G<u32>(t129 + 0x7d4) = t132;
    t134 = *G<u8>(t132);
    t136 = (u32)sub_3227A0(*G<u32>(fr + 8), t134);
    t137 = xr.r1;
    *G<u8>(r4 + 0x64) = *G<u8>((t132 + t137) + 1);
    *G<u32>(fr + 8) = (*G<u32>(r5 + 4) << 5) >> 0x1a;
    t140 = *G<u32>(r11);
    t142 = *G<u32>(*G<u32>(t140 + 0x81c));
    if (t142 > 9) { *G<u32>(t140 + 0x824) = 9; }
    if (t142 > 9) { *G<u8>(t140 + 0x82c) = r7; }
    t143 = (u32)sub_309A20(t140 + 0x818, ((t142 <= 9) ? 0xffffffff : 9));
    *G<u32>(t140 + 0x828) = t143;
    t145 = *G<u8>(t143);
    t147 = (u32)sub_3227A0(*G<u32>(fr + 8), t145);
    t148 = xr.r1;
    *G<u8>(r4 + 0x65) = *G<u8>((t143 + t148) + 1);
    *G<u32>(fr + 8) = *G<u32>(r5 + 4) >> 0x1b;
    t151 = *G<u32>(r11);
    t153 = *G<u32>(*G<u32>(t151 + 0x8fc));
    if (t153 > 9) { *G<u32>(t151 + 0x904) = 9; }
    if (t153 > 9) { *G<u8>(t151 + 0x90c) = r7; }
    t154 = (u32)sub_309A20(t151 + 0x8f8, ((t153 <= 9) ? 0xffffffff : 9));
    *G<u32>(t151 + 0x908) = t154;
    t156 = *G<u8>(t154);
    t158 = (u32)sub_3227A0(*G<u32>(fr + 8), t156);
    t159 = xr.r1;
    *G<u8>(r4 + 0x66) = *G<u8>((t154 + t159) + 1);
    t161 = *G<u32>(r5 + 8);
    t162 = *G<u32>(r11);
    t164 = *G<u32>(*G<u32>(t162 + 0x8c4));
    if (t164 > 9) { *G<u32>(t162 + 0x8cc) = 9; }
    if (t164 > 9) { *G<u8>(t162 + 0x8d4) = r7; }
    t165 = (u32)sub_309A20(t162 + 0x8c0, ((t164 <= 9) ? 0xffffffff : 9));
    *G<u32>(t162 + 0x8d0) = t165;
    t168 = (u32)sub_3227A0(t161 & 0x3f, *G<u8>(t165));
    t169 = xr.r1;
    *G<u8>(r4 + 0x67) = *G<u8>((t165 + t169) + 1);
    t172 = (u32)sub_2BB7F4(0x12, *G<u32>(r5 + 0x10) & 0x7f);
    t173 = *G<u32>(r5 + 8);
    r1 = ((t172 != 0) ? 9 : 0xffffffff);
    r2 = 0;
    r0 = (((s32)((t172 != 0) ? 9 : 0xffffffff) < (s32)0) ? 0 : (t173 << 0x10));
    r10 = (t173 << 0x10) >> 0x1b;
    r6 = t165;
    r14 = 0;
    r8 = t162 + 0x8c0;
    r3 = 0;
    if ((s32)((t172 != 0) ? 9 : 0xffffffff) >= (s32)0) {
        t174 = *G<u32>(r11);
        t176 = *G<u32>(*G<u32>(t174 + 0x7e4));
        if (t176 > r1) { *G<u32>(t174 + 0x7ec) = r1; }
        if (t176 > r1) { *G<u8>(t174 + 0x7f4) = r7; }
        t177 = (u32)sub_309A20(t174 + 0x7e0, ((t176 <= r1) ? 0xffffffff : r1));
        *G<u32>(t174 + 0x7f0) = t177;
        t180 = (u32)sub_3227A0(r10, *G<u8>(t177));
        t181 = xr.r1;
        r0 = *G<u8>((t177 + t181) + 1);
        r6 = t174 + 0x7e0;
        r1 = t181;
        r2 = 0;
        r14 = 0;
        r8 = t177;
        r3 = 0;
    }
    *G<u8>(r4 + 0x68) = r0;
    t184 = (u32)sub_2BB7F4(0x16, (*G<u32>(r5 + 0x10) << 0x12) >> 0x19);
    t185 = *G<u32>(r5 + 8);
    r1 = ((t184 != 0) ? 9 : 0xffffffff);
    r0 = (((s32)((t184 != 0) ? 9 : 0xffffffff) < (s32)0) ? 0 : (t185 << 0xb));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = (t185 << 0xb) >> 0x1b;
    if ((s32)((t184 != 0) ? 9 : 0xffffffff) >= (s32)0) {
        t186 = *G<u32>(r11);
        t188 = *G<u32>(*G<u32>(t186 + 0x870));
        if (t188 > r1) { *G<u32>(t186 + 0x878) = r1; }
        if (t188 > r1) { *G<u8>(t186 + 0x880) = r7; }
        t189 = (u32)sub_309A20(t186 + 0x86c, ((t188 <= r1) ? 0xffffffff : r1));
        *G<u32>(t186 + 0x87c) = t189;
        t192 = (u32)sub_3227A0(r10, *G<u8>(t189));
        t193 = xr.r1;
        r0 = *G<u8>((t189 + t193) + 1);
        r6 = t186 + 0x86c;
        r1 = t193;
        r2 = 0;
        r14 = 0;
        r8 = t189;
        r3 = 0;
    }
    *G<u8>(r4 + 0x69) = r0;
    t195 = *G<u8>(r4 + 0xa);
    t196 = *G<u8>(r4 + 0x5d);
    t197 = *G<u32>(r11);
    t199 = *G<u32>(*G<u32>(t197 + 0x100));
    if (t199 > ((t195 != 0) ? t195 : t196)) { *G<u32>(t197 + 0x108) = ((t195 != 0) ? t195 : t196); }
    if (t199 > ((t195 != 0) ? t195 : t196)) { *G<u8>(t197 + 0x110) = r7; }
    t200 = (u32)sub_309A20(t197 + 0xfc, ((t199 <= ((t195 != 0) ? t195 : t196)) ? 0xffffffff : ((t195 != 0) ? t195 : t196)));
    *G<u32>(t197 + 0x10c) = t200;
    *G<u8>(r4 + 0x5b) = *G<u8>(t200 + 0x12) & 7;
    t203 = (u32)sub_214BEC(r4, 0);
    t204 = *G<u32>(fr + 0x30);
    r0 = t204;
    r1 = 0;
    r6 = t197 + 0xfc;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t204 == 0) goto L_2daf88;
L_2daf50:
    *G<u32>(r4 + 0x42) = *G<u32>(r0);
    *G<u32>(r4 + 0x46) = *G<u32>(r0 + 4);
    *G<u32>(r4 + 0x4a) = *G<u32>(r0 + 8);
    *G<u32>(r4 + 0x4e) = *G<u32>(r0 + 0xc);
    t209 = *G<u32>(r0 + 0x10);
    *G<u32>(r4 + 0x52) = t209;
    t210 = *G<u32>(r0 + 0x14);
    *G<u32>(r4 + 0x56) = t210;
    r1 = t209;
    r0 = t210;
L_2daf80:
    return r0;
L_2daf88:
    if (r9 == 0) goto L_2daf80;
    t211 = *G<u32>(r5);
    t212 = *G<u32>(r11);
    t214 = *G<u32>(*G<u32>(t212 + 0x8e0));
    if (t214 > 9) { *G<u32>(t212 + 0x8e8) = 9; }
    if (t214 > 9) { *G<u8>(t212 + 0x8f0) = r7; }
    t215 = (u32)sub_309A20(t212 + 0x8dc, ((t214 <= 9) ? 0xffffffff : 9));
    *G<u32>(t212 + 0x8ec) = t215;
    t218 = (u32)sub_3227A0((u32)(u16)t211, *G<u16>(t215));
    t219 = xr.r1;
    t220 = *G<u16>((t215 + (t219 << 1)) + 2);
    t222 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), t220 + 0xf62, 0xffffffff);
    r0 = t222;
    r1 = 0;
    r8 = (u32)(u16)t211;
    r5 = t212 + 0x8dc;
    r2 = 0;
    r14 = 0;
    r6 = t215;
    r3 = 0;
    goto L_2daf50;
}

// 0x2db034: machine-generated draft
GFUNC(0x2db034, u32, sub_2DB034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x10);
    return r0;
}

// 0x2db060: machine-generated draft
// not decompiled yet: sub_1D0898, sub_1D09A4, sub_1D0A04, sub_1D0A70, sub_317C30, sub_320C24
EXTRA_RESULTS(0x2db060, 2)
GFUNC(0x2db060, u32, sub_2DB060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x30);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r7 = r3;
    f16 = f0;
    f18 = f1;
    f19 = f2;
    f17 = f3;
    r8 = t2;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
    L_2db09c:
        t3 = *G<u32>(r0);
        r1 = t3;
        if (t3 != 0) {
            t4 = *G<u8>(r1);
            r2 = t4;
            if (t4 == r4) {
                if (r7 == 0) { t5 = (u32)sub_1D09A4(((r7 == 0) ? (r1 + 4) : r0), 0, 0, r3); }
                r5 = r1;
                r0 = ((r7 == 0) ? t5 : ((r7 == 0) ? (r1 + 4) : r0));
                goto L_2db17c;
            }
        }
        t6 = *G<u32>(r0 + 4);
        r0 = t6;
        if (t6 != 0) goto L_2db09c;
        if (r5 != 0) goto L_2db17c;
    }
    t7 = (u32)sub_320C24(0x30, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t7 == 0) ? 0 : r5);
    if (t7 != 0) {
        t9 = (u32)sub_1D0A70(r0 + 4);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r5 = t9 - 4;
    }
    *G<u8>(r5) = r4;
    if (r5 != 0) {
        t10 = *G<u32>(r6);
        r4 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r4);
            r1 = t11;
            if (t11 == r5) goto L_2db17c;
            t12 = *G<u32>(r4 + 4);
            r0 = t12;
            if (t12 != 0) {
            L_2db134:
                t13 = *G<u32>(r0);
                r2 = t13;
                if (t13 == r5) goto L_2db17c;
                t14 = *G<u32>(r0 + 4);
                r4 = r0;
                r0 = t14;
                if (t14 != 0) goto L_2db134;
            }
        }
        t15 = (u32)sub_317C30();
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0) = r5;
            r1 = 0;
        }
        if (r4 != 0) { *G<u32>(r4 + 4) = r0; }
        if (r4 == 0) { *G<u32>(r6) = r0; }
    }
L_2db17c:
    *G<float>(r5 + 0x20) = f16;
    t16 = (u32)sub_1D0898(r5 + 4, r5 + 0x20, r9, r3, f16, f18, 0, 0, f19, f3);
    t17 = (u32)sub_1D0A04(r5 + 4, r8, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = xr.r1;
    if (r7 != 0) { *G<u8>(r5 + 5) = ((r7 != 0) ? 1 : t17); }
    return (xr.r1 = t18, ((r7 != 0) ? 1 : t17));
}

// 0x2db1c0: machine-generated draft
// not decompiled yet: sub_2E6964, sub_2E69B8, sub_2FE4DC, sub_40E0FC
GFUNC(0x2db1c0, u32, sub_2DB1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    t3 = (u32)sub_2E69B8(t2);
    r0 = t3;
    r4 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_40E0FC(r4);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_2E6964(r4);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = (u32)sub_2FE4DC(r4);
                t7 = xr.r1;
                r0 = t6;
                r1 = t7;
                r2 = 0;
                r14 = 0;
                if (t6 == 0) goto L_2db210;
            }
        }
    }
    r0 = 1;
L_2db210:
    return r0;
}

// 0x2db214: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2DB9B8, sub_2F82F4, sub_2FF48C, sub_305B98, sub_309A20, sub_31B9F4
GFUNC(0x2db214, u32, sub_2DB214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t3{}, t30{}, t31{}, t36{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t5{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t67{}, t7{}, t70{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t9{}, t91{}, t94{}, t95{};
    float t27{}, t28{}, t34{}, t35{}, t37{}, t52{}, t64{};
    bool cnd_2db5d4{}, cnd_2db944{};
    u32 fl_2db7b8a{}, fl_2db7b8b{};
    const Frame fr(144, 8);   // 136 bytes of locals, 2 stack arguments
    *G<u32>(fr + 136) = a4;
    *G<u32>(fr + 140) = a5;
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    *G<u32>(fr + 92) = r2;
    *G<u32>(fr + 96) = r3;
    t1 = *G<u32>(fr + 0x8c);
    r4 = r3;
    r6 = r2;
    r9 = t1;
    if (r3 != 0) {
        t2 = *G<u8>(r4 + 1);
        t3 = *G<u8>(r4 + 0x1b);
        t4 = *G<u8>(r4 + 0x19);
        t5 = *G<u32>(0x4fbd24);
        t6 = *G<u8>(r4);
        t7 = *G<u8>(r4 + 0x18);
        *G<u32>(fr + 0x20) = t2 & 3;
        t8 = *G<u8>(0xa8cd + t5);
        r0 = t5;
        r1 = t8;
        r5 = t3;
        r7 = t4;
        r10 = t6;
        r11 = t7;
        if (t8 == 0) {
            t9 = *G<u8>(r0 + 0xa8d0);
            r0 = t9;
            if (t9 != 1) {
                t11 = (u32)sub_2F82F4();
                t13 = *G<u32>(0x4ec440);
                t15 = *G<u32>(*G<u32>(t13 + 0x2dc));
                if (t15 > t11) { *G<u32>(t13 + 0x2e4) = t11; }
                if (t15 > t11) { *G<u8>(t13 + 0x2ec) = ((t15 > t11) ? 1 : t15); }
                t16 = (u32)sub_309A20(t13 + 0x2d8, ((t15 <= t11) ? 0xffffffff : t11));
                *G<u32>(t13 + 0x2e8) = t16;
                t18 = *G<u8>(r4 + 0x18);
                r0 = t16;
                r1 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = t13 + 0x2d8;
                if (t18 != 0) goto L_2db300;
                goto L_2db2e0;
            }
        }
        if (r5 != 5) goto L_2db31c;
        goto L_2db300;
    L_2db2e0:
        t19 = *G<u8>(r4 + 0x1b);
        r1 = t19;
        if (t19 != 5) {
            if (r1 != 8) goto L_2db31c;
            t20 = *G<u32>(r0);
            r0 = t20;
            if ((t20 & 2) == 0) goto L_2db31c;
        }
    L_2db300:
        r7 = 0;
    } else {
        *G<u32>(fr + 0x20) = 0xff;
        r10 = 0xff;
        r7 = 0;
        r11 = 1;
        r5 = 2;
    }
L_2db31c:
    t21 = *G<u32>(fr + 0x88);
    t22 = *G<u32>(fr + 0x58);
    t23 = *G<u32>(t22);
    t24 = *G<u32>(t22 + 8);
    *G<u32>(fr + 0) = t23;
    *G<float>(fr + 4) = 0.0f;
    *G<u32>(fr + 8) = t24;
    *G<float>(fr + 0x28) = 0.0f;
    r0 = t24;
    f16 = 0.0f;
    f19 = -1.5707963705062866f;
    r7 = ((t21 != 0) ? t21 : r7);
    f17 = 3.1415927410125732f;
    f18 = 1.5707963705062866f;
    r1 = t23;
    if (r4 != 0) {
        r0 = r5 - 0x13;
        f1 = 200.0f;
        if ((r5 - 0x13) > 0x1b) goto L_2db414;
        if (r9 != 0) {
            t25 = *G<u32>(r9);
            r0 = t25;
            r1 = 0x43480000;
            f1 = (((s32)t25 > (s32)0x43480000) ? u2f(t25) : f1);
        }
        f0 = *G<float>(fr + 8) + f1;
        goto L_2db490;
    }
    if (r9 != 0) { t27 = *G<float>(r9); }
    f0 = ((r9 == 0) ? 140.0f : ((r9 != 0) ? t27 : f0));
    if (r7 != 1) {
        f17 = ((r7 == 2) ? f19 : f17);
        if (!((r7 == 2) || (r7 == 3))) {
            f17 = ((r7 == 4) ? f18 : ((r7 != 4) ? f16 : f17));
        }
        *G<float>(fr + 0x28) = f17;
        r0 = r7;
        f0 = ((r7 == 2) ? (((r7 == 2) ? u2f(r1) : f1) - f0) : f0);
        f1 = ((r7 == 2) ? u2f(r1) : f1);
        if (r7 == 2) goto L_2db40c;
        if (r0 == 3) { t28 = *G<float>(fr + 8); }
        f0 = ((r0 == 3) ? (((r0 == 3) ? t28 : f1) - f0) : f0);
        f1 = ((r0 == 3) ? t28 : f1);
        if (r0 == 3) goto L_2db490;
        f0 = ((r7 == 4) ? (((r7 == 4) ? u2f(r1) : f1) + f0) : f0);
        f1 = ((r7 == 4) ? u2f(r1) : f1);
        if (r7 != 4) goto L_2db800;
    } else {
        *G<float>(fr + 0x28) = f16;
        f17 = f16;
        f1 = u2f(r0);
        goto L_2db48c;
    }
L_2db40c:
    *G<float>(fr + 0) = f0;
    goto L_2db800;
L_2db414:
    if (!((r5 == 5) || (r5 == 4))) {
        if (r11 == 0) goto L_2db498;
        if (r10 == 0xff) goto L_2db800;
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = f16;
        t29 = *G<u32>(0x4fbd24);
        t30 = *G<u8>(0xa8cd + t29);
        r0 = t29;
        r1 = t30;
        f21 = -1.0f;
        f20 = 1.0f;
        if (t30 == 0) goto L_2db5e4;
        goto L_2db65c;
    }
    t31 = *G<u32>(r6);
    r0 = t31;
    r1 = ((t31 != 0x56cd3480) ? 0x8e524db : 0x56cd3480);
    if ((t31 != 0x56cd3480) && (t31 != ((t31 != 0x56cd3480) ? 0x8e524db : 0x56cd3480))) goto L_2db800;
    *G<float>(fr + 0) = *G<float>(fr + 0) - 80.0f;
    f1 = *G<float>(fr + 8);
    f0 = 80.0f;
L_2db48c:
    f0 = f1 + f0;
L_2db490:
    *G<float>(fr + 8) = f0;
    goto L_2db800;
L_2db498:
    f0 = ((r5 != 0xc) ? 170.0f : ((r5 == 0xc) ? f16 : f0));
    if (r7 != 1) {
        f17 = ((r7 == 2) ? f19 : f17);
        if (!((r7 == 2) || (r7 == 3))) {
            f17 = ((r7 == 4) ? f18 : ((r7 != 4) ? f16 : f17));
        }
        *G<float>(fr + 0x28) = f17;
        r0 = r7;
        f0 = ((r7 == 2) ? (((r7 == 2) ? u2f(r1) : f2) - f0) : f0);
        f2 = ((r7 == 2) ? u2f(r1) : f2);
        if (r7 == 2) goto L_2db51c;
        if (r0 == 3) { t34 = *G<float>(fr + 8); }
        f0 = ((r0 == 3) ? (((r0 == 3) ? t34 : f2) - f0) : f0);
        f2 = ((r0 == 3) ? t34 : f2);
        if (r0 == 3) goto L_2db514;
        f0 = ((r7 == 4) ? (((r7 == 4) ? u2f(r1) : f2) + f0) : f0);
        f2 = ((r7 == 4) ? u2f(r1) : f2);
        if (r7 != 4) goto L_2db520;
        goto L_2db51c;
    }
    *G<float>(fr + 0x28) = f16;
    t35 = *G<float>(fr + 8);
    f17 = f16;
    f2 = t35;
    f0 = t35 + f0;
L_2db514:
    *G<float>(fr + 8) = f0;
    goto L_2db520;
L_2db51c:
    *G<float>(fr + 0) = f0;
L_2db520:
    t36 = *G<u32>(r6 + 8);
    r1 = ((t36 != 0x1c7027e3) ? 0xd578e7af : 0x1c7027e3);
    r0 = t36;
    if (!((t36 != 0x1c7027e3) && (t36 != ((t36 != 0x1c7027e3) ? 0xd578e7af : 0x1c7027e3)))) {
        t37 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t37 - f1;
        f0 = t37 - f1;
    }
    if (r5 != 8) goto L_2db800;
    r8 = 0x4ec440;
    f17 = 0.01745329238474369f;
    r4 = 0;
    r9 = 1;
L_2db55c:
    t38 = *G<u32>(r8);
    t40 = *G<u32>(*G<u32>(t38 + 0x678));
    if (t40 > r4) { *G<u32>(t38 + 0x680) = r4; }
    if (t40 > r4) { *G<u8>(t38 + 0x688) = r9; }
    t41 = (u32)sub_309A20(t38 + 0x674, ((t40 <= r4) ? 0xffffffff : r4));
    *G<u32>(t38 + 0x684) = t41;
    t43 = *G<u32>(r6);
    t44 = *G<u32>(t41);
    r0 = t41;
    r1 = t44;
    r5 = t38 + 0x674;
    r2 = t43;
    r14 = 0;
    if (t44 == t43) {
        *G<float>(fr + 0) = (float)*G<u16>(r0 + 4);
        t46 = *G<u16>(r0 + 6);
        *G<float>(fr + 8) = (float)t46;
        t47 = (u32)(s32)*G<s16>(r0 + 8);
        *G<float>(fr + 0x28) = (float)(s32)t47 * f17;
        r1 = t46;
        f0 = (float)(s32)t47 * f17;
        r0 = t47;
    }
    cnd_2db5d4 = (s32)(r4 + 1) < (s32)0x14;
    r4 = r4 + 1;
    if (cnd_2db5d4) goto L_2db55c;
    goto L_2db800;
L_2db5e4:
    t48 = *G<u8>(r0 + 0xa8d0);
    r0 = t48;
    if (t48 != 1) {
        r5 = *G<u32>(fr + 0x20);
        r1 = r10;
        if (r10 == 5) goto L_2db6dc;
        goto L_2db714;
    }
L_2db65c:
    if (r7 == 1) { *G<float>(fr + 0x14) = f21; }
    if (r7 != 1) {
        if (r7 == 2) { *G<float>(fr + 0xc) = f20; }
        if (r7 != 2) {
            if (r7 == 3) { *G<float>(fr + 0x14) = f20; }
            if (r7 != 3) {
                if (r7 == 4) { *G<float>(fr + 0xc) = f21; }
            }
        }
        f17 = ((r7 == 2) ? f19 : f17);
        if ((r7 == 2) || (r7 == 3)) goto L_2db6a8;
        f17 = ((r7 == 4) ? f18 : f17);
        if (r7 == 4) goto L_2db6a8;
    }
    f17 = f16;
L_2db6a8:
    *G<float>(fr + 0x28) = f17;
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * -120.0f;
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * -120.0f;
    t52 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t52 * -120.0f;
    f0 = t52 * -120.0f;
    r7 = 0;
    f1 = t52;
    goto L_2db7f0;
L_2db6dc:
    if (r5 == 0) { *G<float>(fr + 0x28) = f18; }
    if (r5 == 0) { *G<float>(fr + 0xc) = f20; }
    if (r5 == 0) goto L_2db7d4;
    if (r5 == 1) { *G<float>(fr + 0x28) = f16; }
    if (r5 == 1) goto L_2db7b0;
    if (r5 == 2) { *G<float>(fr + 0x28) = f19; }
    if (r5 == 2) { *G<float>(fr + 0xc) = f21; }
    if (r5 == 2) goto L_2db7d4;
    if (r5 == 3) { *G<float>(fr + 0x28) = f17; }
    if (r5 == 3) goto L_2db78c;
L_2db714:
    t53 = *G<u32>(0x4ec440);
    t55 = *G<u32>(*G<u32>(t53 + 0x544));
    if (t55 > r1) { *G<u32>(t53 + 0x54c) = r1; }
    if (t55 > r1) { *G<u8>(t53 + 0x554) = ((t55 > r1) ? 1 : t55); }
    t56 = (u32)sub_309A20(t53 + 0x540, ((t55 <= r1) ? 0xffffffff : r1));
    *G<u32>(t53 + 0x550) = t56;
    t58 = (u32)sub_2DB9B8(fr + 0x30, t56, r5);
    t59 = *G<u8>(fr + 0x33);
    r0 = t59;
    r4 = t53 + 0x540;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t59 != 0) goto L_2db92c;
    t60 = *G<u8>(fr + 0x32);
    r0 = t60;
    if (t60 != 0) goto L_2db7c0;
    t61 = *G<u8>(fr + 0x31);
    r0 = t61;
    if (t61 == 0) goto L_2db794;
    *G<float>(fr + 0x28) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    f0 = f16;
L_2db78c:
    *G<float>(fr + 0x14) = f21;
    goto L_2db7d4;
L_2db794:
    t62 = *G<u8>(fr + 0x30);
    r0 = t62;
    if (t62 == 0) goto L_2db7b8;
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    f0 = f16;
L_2db7b0:
    *G<float>(fr + 0x14) = f20;
    goto L_2db7d4;
L_2db7b8:
    fl_2db7b8a = r11;
    fl_2db7b8b = 2;
    if (r11 == 2) goto L_2db92c;
L_2db7c0:
    *G<float>(fr + 0x28) = f18;
    *G<float>(fr + 0xc) = f20;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    f0 = f16;
L_2db7d4:
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * 120.0f;
    t64 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t64 * 120.0f;
    f1 = t64;
    f0 = t64 * 120.0f;
L_2db7f0:
    t65 = (u32)sub_31B9F4(fr + 0, fr + 0xc, fr + 0);
    r2 = fr + 0;
    r1 = fr + 0xc;
    r0 = t65;
    r14 = 0;
L_2db800:
    t67 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x5a, 0, fr + 0);
    t70 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x5b, 0, fr + 0x28);
    t73 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x52, r7);
    t75 = *G<u32>(0x530640);
    t76 = *G<u8>(t75 + 0x407);
    r8 = 0x530640;
    r3 = 0;
    r2 = 0;
    r1 = t76;
    r0 = t75;
    r14 = 0;
    if (t76 == 0) goto L_2db91c;
    t77 = (u32)sub_305B98();
    r0 = t77;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x4ec440;
    r6 = t77;
    r5 = 0;
    r9 = 1;
L_2db868:
    t78 = *G<u32>(r7);
    t80 = *G<u32>(*G<u32>(t78 + 0x3f4));
    if (t80 > r5) { *G<u32>(t78 + 0x3fc) = r5; }
    if (t80 > r5) { *G<u8>(t78 + 0x404) = r9; }
    t81 = (u32)sub_309A20(t78 + 0x3f0, ((t80 <= r5) ? 0xffffffff : r5));
    *G<u32>(t78 + 0x400) = t81;
    t83 = *G<u32>(t81);
    r0 = t81;
    r1 = t83;
    r4 = t78 + 0x3f0;
    r2 = 0;
    r14 = 0;
    if (t83 != r6) goto L_2db944;
    t84 = *G<u16>(r0 + 8);
    r1 = t84;
    if (t84 == 0) goto L_2db944;
    t85 = *G<u16>(r0 + 0xa);
    *G<float>(fr + 0x10) = (float)(u32)(u16)r1;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = (float)t85;
    t86 = (u32)(s32)*G<s16>(r0 + 0xc);
    *G<float>(fr + 0x1c) = (float)(s32)t86;
    t88 = (u32)sub_2FF48C(*G<u32>(r8), 0x5a, 0, fr + 0x10);
    t91 = (u32)sub_2FF48C(*G<u32>(r8), 0x5b, 0, fr + 0x1c);
    t94 = (u32)sub_26EEA0(*G<u32>(r8), 0x52, 0);
    t95 = xr.r1;
    r2 = 0;
    f0 = (float)(s32)t86;
    r3 = 0;
    f1 = u2f(t85);
    f2 = (float)(u32)(u16)r1;
    r0 = t94;
    r14 = 0;
    r1 = t95;
L_2db91c:
    return r0;
L_2db92c:
    *G<float>(fr + 0x28) = f19;
    *G<float>(fr + 0xc) = f21;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    f0 = f16;
    goto L_2db7d4;
L_2db944:
    cnd_2db944 = (s32)(r5 + 1) < (s32)0xb;
    r5 = r5 + 1;
    if (cnd_2db944) goto L_2db868;
    goto L_2db91c;
}

// 0x2db95c: machine-generated draft
GFUNC(0x2db95c, u32, sub_2DB95C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_2db968{}, cnd_2db974{};
    t1 = *G<u8>(r0 + 0x14);
    r0 = t1;
    if (t1 != 4) {
        cnd_2db968 = r0 == 5;
        r0 = ((r0 == 5) ? 2 : r0);
        if (cnd_2db968) goto L_2db988;
        cnd_2db974 = (r0 - 0x13) > 0x1b;
        r0 = (((r0 - 0x13) > 0x1b) ? 0 : (r0 - 0x13));
        if (cnd_2db974) goto L_2db988;
    }
    r0 = 1;
L_2db988:
    return r0;
}

// 0x2db98c: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x2db98c, u32, sub_2DB98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 3);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x2db9b8: machine-generated draft
GFUNC(0x2db9b8, u32, sub_2DB9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t12{}, t3{}, t4{};
    if (r2 == 0) goto L_2dba18;
    if (r2 == 1) goto L_2dba58;
    if (r2 == 2) goto L_2dba94;
    if (r2 != 3) goto L_2dba14;
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x1c) >> 0x1f;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x1e) >> 0x1f;
    t3 = *G<u32>(r1 + 0x188);
    *G<u8>(r0 + 1) = (t3 << 0x1d) >> 0x1f;
    t4 = *G<u32>(r1 + 0x188);
    r2 = (t3 << 0x1d) >> 0x1f;
    r1 = t4 & 1;
L_2dba10:
    *G<u8>(r0 + 2) = r1;
L_2dba14:
    return r0;
L_2dba18:
    *G<u8>(r0) = *G<u32>(r1 + 0x188) & 1;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x1c) >> 0x1f;
    *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x1e) >> 0x1f;
    *G<u8>(r0 + 2) = (*G<u32>(r1 + 0x188) << 0x1d) >> 0x1f;
    return r0;
L_2dba58:
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x1d) >> 0x1f;
    *G<u8>(r0 + 3) = *G<u32>(r1 + 0x188) & 1;
    t11 = *G<u32>(r1 + 0x188);
    *G<u8>(r0 + 1) = (t11 << 0x1c) >> 0x1f;
    t12 = *G<u32>(r1 + 0x188);
    r2 = (t11 << 0x1c) >> 0x1f;
    r1 = (t12 << 0x1e) >> 0x1f;
    goto L_2dba10;
L_2dba94:
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x1e) >> 0x1f;
    *G<u8>(r0 + 1) = *G<u32>(r1 + 0x188) & 1;
    *G<u8>(r0 + 2) = (*G<u32>(r1 + 0x188) << 0x1c) >> 0x1f;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x1d) >> 0x1f;
    return r0;
}

// 0x2dbad4: machine-generated draft
GFUNC(0x2dbad4, u32, sub_2DBAD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u8>(r0 + 0x5c) = (*G<u8>(r0 + 0x5c) & 0xfffffffd) | ((t1 & 0x80) >> 6);
    return r0;
}

// 0x2dbaf0: machine-generated draft
GFUNC(0x2dbaf0, u32, sub_2DBAF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u8>(r0 + 0x5c);
    *G<u8>(r0 + 0x5c) = (*G<u16>(t1 + 4) & 1) | (t2 & 0xfffffffe);
    return r0;
}

// 0x2dbb10: machine-generated draft
GFUNC(0x2dbb10, float, sub_2DBB10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>(r0 + 0x80);
    return (((s32)f2u((t1 * 0.0005000000237487257f)) > (s32)0x3f800000) ? 1.0f : (t1 * 0.0005000000237487257f));
}

// 0x2dbb34: machine-generated draft
GFUNC(0x2dbb34, u32, sub_2DBB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x80) = f0 * 2000.0f;
    return r0;
}

// 0x2dbb48: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x2dbb48, u32, sub_2DBB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 9);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x2dbb74: machine-generated draft
// not decompiled yet: sub_307264
GFUNC(0x2dbb74, u32, sub_2DBB74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 == 0) { *G<u32>(r0 + 0x380) = ((r1 == 0) ? 0 : r0); }
    r4 = r0;
    r0 = ((r1 == 0) ? 0 : r0);
    if (r1 != 0) {
        t1 = *G<u32>(0x4ec440);
        t2 = *G<u8>(t1 + 0x998);
        if (t2 == 3) { t3 = *G<u32>(t1 + 0x98c); }
        if ((t2 == 3) && (r1 == ((t2 == 3) ? t3 : t2))) { t4 = *G<u32>(t1 + 0x990); }
        t5 = (((t2 == 3) && (r1 == ((t2 == 3) ? t3 : t2))) ? t4 : (t1 + 0x984));
        if ((t2 != 3) || (r1 != ((t2 == 3) ? t3 : t2))) { t6 = (u32)sub_307264(t5, r1); }
        *G<u32>(r4 + 0x380) = (((t2 != 3) || (r1 != ((t2 == 3) ? t3 : t2))) ? t6 : t5);
        r0 = (((t2 != 3) || (r1 != ((t2 == 3) ? t3 : t2))) ? t6 : t5);
        r2 = ((t2 == 3) ? t3 : t2);
    }
    return r0;
}

// 0x2dbbc0: machine-generated draft
// not decompiled yet: sub_2F9AC8
GFUNC(0x2dbbc0, u32, sub_2DBBC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t17{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2dbc18{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 2) return r0;
    *G<u32>(fr + 0) = *G<u32>(r2);
    *G<u32>(fr + 4) = *G<u32>(r2 + 4);
    *G<u32>(fr + 8) = *G<u32>(r2 + 8);
    t5 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
    r5 = r0;
    r1 = fr + 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t5;
L_2dbbfc:
    t6 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t8;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2dbc18 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_2dbc18) goto L_2dbbfc;
    t9 = *G<u32>(r5 + 0xb0);
    r0 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t11;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r5 + 0xcc);
    r0 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t14;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r5 + 0xd8);
    r0 = t15;
    if (t15 != 0) {
        t17 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t17;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2dbc74: machine-generated draft
// not decompiled yet: sub_12C770, sub_2F3178, sub_2F31AC, sub_314FE8, sub_31B9F4, sub_31C880, sub_321408

// 0x2dbde4: machine-generated draft
// not decompiled yet: sub_2E9C8C, sub_320C24
GFUNC(0x2dbde4, u32, sub_2DBDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(r0);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r0 + 4);
        t3 = *G<u32>(r4);
        t4 = (((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1);
        r0 = t4;
        r12 = t3;
        r5 = r1 + (t4 << 2);
        if (t3 != 0) {
            t5 = (u32)sub_320C24(0x80, 0, 0, r3);
            t6 = xr.r1;
            if (t5 != 0) { t7 = *G<u32>(r4); }
            if (t5 != 0) { t8 = (u32)sub_2E9C8C(t5, ((t5 != 0) ? t7 : t6)); }
            *G<u32>(r5) = ((t5 != 0) ? t8 : t5);
            r0 = ((t5 != 0) ? t8 : t5);
            r1 = ((t5 != 0) ? t7 : t6);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u32>(r4 + 4);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_320C24(0x80, 0, 0, r3);
            t11 = xr.r1;
            if (t10 != 0) { t12 = *G<u32>(r4 + 4); }
            if (t10 != 0) { t13 = (u32)sub_2E9C8C(t10, ((t10 != 0) ? t12 : t11)); }
            *G<u32>(r5 + 4) = ((t10 != 0) ? t13 : t10);
            r0 = ((t10 != 0) ? t13 : t10);
            r1 = ((t10 != 0) ? t12 : t11);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = *G<u32>(r4 + 8);
        r0 = t14;
        if (t14 != 0) {
            t15 = (u32)sub_320C24(0x80, 0, 0, r3);
            t16 = xr.r1;
            if (t15 != 0) { t17 = *G<u32>(r4 + 8); }
            if (t15 != 0) { t18 = (u32)sub_2E9C8C(t15, ((t15 != 0) ? t17 : t16)); }
            *G<u32>(r5 + 8) = ((t15 != 0) ? t18 : t15);
            r0 = ((t15 != 0) ? t18 : t15);
            r1 = ((t15 != 0) ? t17 : t16);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2dbe84: machine-generated draft
// not decompiled yet: sub_21994C
GFUNC(0x2dbe84, u32, sub_2DBE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x10);
    r4 = t1;
    r12 = t2;
    if (t1 > r1) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(t3 + ((r1 * 0xa9) << 5));
        r4 = t4;
        r5 = t3;
        r1 = t3 + ((r1 * 0xa9) << 5);
        if (t4 == 1) {
            if (r1 != 0) { *G<u32>(fr + 0) = r12; }
            if (r1 != 0) { t5 = (u32)sub_21994C(0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0)); }
            r0 = ((r1 != 0) ? t5 : r0);
        }
    }
    return r0;
}

// 0x2dbecc: machine-generated draft
GFUNC(0x2dbecc, u32, sub_2DBECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_2dbef8{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 4);
        r2 = t1;
        if (t1 > r1) {
            t2 = *G<u32>(r0);
            t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
            r2 = 0xa9;
            r0 = t2 + ((r1 * 0xa9) << 5);
            r1 = t3;
            if (t3 == 1) {
                cnd_2dbef8 = r0 != 0;
                r0 = ((r0 != 0) ? (r0 + 0x5c) : r0);
                if (cnd_2dbef8) goto L_2dbf08;
            }
        }
    }
    r0 = 0;
L_2dbf08:
    return r0;
}

// 0x2dbf0c: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x2dbf0c, u32, sub_2DBF0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t9{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t4 = xr.r1;
    r4 = r1;
    r5 = r2;
    r9 = r0;
    r8 = r3;
    f16 = f0;
    r6 = t1;
    r7 = t2;
    r14 = 0;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0 + 0x18) = 0;
        r1 = 0;
    }
    *G<u32>(r0) = *G<u32>(r4);
    *G<u32>(r0 + 4) = *G<u32>(r4 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r4 + 8);
    *G<u32>(r0 + 0x10) = r8;
    *G<u16>(r0 + 0x14) = r7;
    *G<u8>(r0 + 0x16) = r6;
    *G<u8>(r0 + 0x17) = r5;
    *G<u8>(r0 + 0x18) = 1;
    if (r5 != 0) { *G<float>(r0 + 0xc) = f16; }
    r1 = 1;
    if (r5 == 0) goto L_2dbfb8;
L_2dbf98:
    *G<u32>((r9 + 0x1a0) + (*G<u16>(r9 + 0x1f0) << 2)) = r0;
    t9 = *G<u16>(r9 + 0x1f0);
    *G<u16>(r9 + 0x1f0) = t9 + 1;
    return t9 + 1;
L_2dbfb8:
    *G<float>(r0 + 0xc) = (f16 * 0.5f) * (f16 * 0.5f);
    f0 = (f16 * 0.5f) * (f16 * 0.5f);
    goto L_2dbf98;
}

// 0x2dbfd0: machine-generated draft
// not decompiled yet: sub_1E1AAC, sub_2DDA7C, sub_2DDBF8, sub_2DDCB0, sub_2DE160, sub_2E7CF4, sub_2EC658, sub_2F8444, sub_2FE658, sub_307DD8, sub_3080CC, sub_309A20, sub_3150D4, sub_318A78, sub_31B9F4, sub_320C24, sub_3F903C
GFUNC(0x2dbfd0, u32, sub_2DBFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t101{}, t102{}, t104{}, t105{}, t106{}, t11{}, t110{}, t111{}, t113{}, t114{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t73{}, t75{}, t76{}, t77{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t103{}, t107{}, t108{}, t109{}, t115{}, t116{}, t117{}, t30{}, t32{}, t49{}, t52{}, t55{}, t89{};
    bool cnd_2dc144{}, cnd_2dc150{}, cnd_2dc1e4{}, cnd_2dc1f8{};
    u32 fl_2dc070a{}, fl_2dc070b{}, fl_2dc574a{}, fl_2dc574b{};
    const Frame fr(188, 12);   // 176 bytes of locals, 3 stack arguments
    *G<u32>(fr + 176) = a4;
    *G<u32>(fr + 180) = a5;
    *G<u32>(fr + 184) = a6;
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    *G<u32>(fr + 132) = r2;
    *G<u32>(fr + 136) = r3;
    t1 = *G<u32>(fr + 0xb4);
    t2 = *G<u32>(fr + 0xb8);
    t3 = *G<u32>(0x4ec440);
    t5 = *G<u32>(*G<u32>(t3 + 0x42c));
    if (t5 > t1) { *G<u32>(t3 + 0x434) = t1; }
    if (t5 > t1) { *G<u8>(t3 + 0x43c) = 1; }
    t6 = (u32)sub_309A20(t3 + 0x428, ((t5 <= t1) ? 0xffffffff : t1));
    *G<u32>(t3 + 0x438) = t6;
    t8 = *G<u8>(t6 + 0x4c);
    r6 = r1;
    r10 = 1;
    r11 = r2;
    r7 = 0x4ec440;
    r8 = t1;
    r9 = t2;
    r0 = t6;
    r4 = t3 + 0x428;
    r14 = 0;
    r5 = t6;
    r1 = t8;
    r2 = 0;
    if (t8 != 0) {
        t10 = (u32)sub_2F8444(r8, r1, *G<u32>(r5 + 4));
        r2 = 0;
        r0 = ((t10 != 0) ? 0 : t10);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) goto L_2dc5ec;
    }
    t11 = *G<u8>(r5 + 0x4b);
    r1 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2F8444(r8, r1, *G<u32>(r5));
        r2 = 0;
        r0 = t13;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_2dc5ec;
    }
    *G<float>(fr + 0x28) = 50.0f + (float)(s32)r6 * 100.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = 50.0f + (float)(s32)r11 * 100.0f;
    t14 = *G<u32>(r7);
    t15 = *G<u16>(r5 + 0x46);
    t17 = *G<u32>(*G<u32>(t14 + 0x3d8));
    if (t17 > t15) { *G<u32>(t14 + 0x3e0) = t15; }
    if (t17 > t15) { *G<u8>(t14 + 0x3e8) = r10; }
    t18 = (u32)sub_309A20(t14 + 0x3d4, ((t17 <= t15) ? 0xffffffff : t15));
    *G<u32>(t14 + 0x3e4) = t18;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 2;
    *G<u8>(fr + 0x16) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u8>(fr + 0x17) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 8) = 0xb;
    *G<u32>(fr + 0xc) = *G<u32>(t18);
    *G<u32>(fr + 0x10) = *G<u32>(t18 + 4);
    t23 = *G<u8>(*G<u32>(0x530640) + 0x405);
    *G<u32>(fr + 0x18) = 0x10;
    *G<u8>(fr + 0x16) = t23;
    t24 = *G<u16>(r5 + 0x46);
    fl_2dc070a = t24;
    fl_2dc070b = 0x135;
    f1 = 50.0f + (float)(s32)r6 * 100.0f;
    f3 = (float)(s32)r11;
    f0 = 50.0f + (float)(s32)r11 * 100.0f;
    f2 = 100.0f;
    f18 = 0.0f;
    f4 = (float)(s32)r6;
    r0 = t24;
    r1 = t24 - 0x135;
    r2 = 0;
    r14 = 0;
    r4 = t18;
    r6 = t14 + 0x3d4;
    r11 = 0x135;
    if (t24 != 0x135) {
        if ((s32)fl_2dc070a <= (s32)fl_2dc070b) {
            cnd_2dc144 = r0 == 0x1b;
            r0 = ((r0 == 0x1b) ? 0x110 : r0);
            if (cnd_2dc144) goto L_2dc170;
            cnd_2dc150 = r0 == 0x27;
            r0 = ((r0 == 0x27) ? 0x210 : r0);
            if (cnd_2dc150) goto L_2dc170;
            goto L_2dc180;
        }
        if ((r1 != 1) && (r1 != 2)) goto L_2dc180;
        goto L_2dc178;
    L_2dc170:
        *G<u32>(fr + 0x18) = r0;
        goto L_2dc180;
    }
L_2dc178:
    *G<u32>(fr + 0x18) = 0x12;
    r0 = 0x12;
L_2dc180:
    t26 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t27 = (u32)(s32)*G<s16>(r4 + 0x22);
    t28 = (u32)(s32)*G<s16>(r4 + 0x24);
    t29 = (u32)(s32)*G<s16>(r4 + 0x26);
    t30 = *G<float>(r4 + 8);
    *G<float>(fr + 0x58) = (float)(s32)t27;
    *G<float>(fr + 0x5c) = (float)(s32)t28;
    *G<float>(fr + 0x60) = (float)(s32)t29;
    t31 = *G<u16>(r5 + 0x46);
    r0 = t31;
    r1 = t27;
    r2 = t29;
    r3 = 0;
    r14 = 0;
    f0 = (float)(s32)t27;
    f1 = (float)(s32)t29;
    f2 = (float)(s32)t28;
    r6 = t26;
    f16 = t30;
    f17 = 1.0f;
    if (t31 == 0x27) goto L_2dc23c;
    t32 = *G<float>(r4 + 0x14);
    t33 = (u32)sub_2FE658(r6, 0, 0, 0, t32);
    f0 = t32;
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2dc1e4:
    t34 = *G<u16>(r5 + 0x46);
    t35 = ((t34 != r11) ? (((t34 != r11) ? (t34 - 0x100) : r1) - 0x36) : ((t34 != r11) ? (t34 - 0x100) : r1));
    cnd_2dc1e4 = (t34 == r11) || (((t34 != r11) ? (t34 - 0x100) : r1) == 0x36);
    r0 = t34;
    r1 = t35;
    if (!(cnd_2dc1e4)) {
        if ((r0 - 0x100) != 0x37) { t36 = *G<u32>(r6 + 0xc); }
        t37 = (((r0 - 0x100) != 0x37) ? ((((r0 - 0x100) != 0x37) ? t36 : r0) | 0x80) : (((r0 - 0x100) != 0x37) ? t36 : r0));
        cnd_2dc1f8 = (r0 - 0x100) != 0x37;
        r1 = r0 - 0x137;
        r0 = t37;
        if (cnd_2dc1f8) goto L_2dc228;
    }
    t40 = vcall(r6, 3, 0, *G<u32>(*G<u32>(r6) + 0xc), r3);
    t117 = xr.s3;
    t116 = xr.s2;
    r0 = *G<u32>(r6 + 0xc) & 0xffffff7f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t116;
    f3 = t117;
L_2dc228:
    *G<u32>(r6 + 0xc) = r0;
    t42 = *G<u16>(r5 + 0x46);
    r0 = t42;
    if (t42 != 0xdd) goto L_2dc2b4;
    goto L_2dc29c;
L_2dc23c:
    *G<float>(fr + 0x34) = 2.5f;
    *G<float>(fr + 0x38) = f17;
    *G<float>(fr + 0x3c) = 2.5f;
    t43 = (u32)sub_2E7CF4(r6, fr + 0x34);
    t44 = xr.r1;
    t45 = *G<u16>(r5 + 0x48);
    f19 = 2.5f;
    r1 = t44;
    r0 = t45 & 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = f16 * 2.5f;
    if ((t45 & 0xff) == 0) goto L_2dc1e4;
    if (r0 > 8) goto L_2dc1e4;
    t47 = (u32)sub_318A78(r6, *G<u32>((0x4fd3a4 + (r0 << 2)) - 4), 0, r3, f17, f18, 0, 0, f2, f3);
    t48 = xr.r1;
    t49 = xr.s1;
    r1 = t48;
    f1 = t49;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2dc1e4;
L_2dc29c:
    t50 = (u32)sub_318A78(r6, 0, 0, r3, f17, f18, 0, 0, f2, f3);
    t51 = xr.r1;
    t52 = xr.s1;
    f1 = t52;
    r2 = 0;
    r1 = t51;
    r0 = t50;
    r3 = 0;
    r14 = 0;
L_2dc2b4:
    *G<u16>(r6 + 0x5e) = r8;
    t53 = *G<u8>(r4 + 0x29);
    r0 = t53;
    if (t53 != 0) {
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x28);
        t55 = *G<float>(fr + 0x2c);
        *G<float>(fr + 0x38) = t55;
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x30);
        t57 = (u32)(s32)*G<s8>(r4 + 0x29);
        *G<float>(fr + 0x38) = t55 + (float)(s32)t57;
        t58 = (u32)sub_307DD8(r6, fr + 0x34);
        t59 = xr.r1;
        r0 = t58;
        r1 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t60 = (u32)sub_307DD8(r6, fr + 0x28);
        t61 = xr.r1;
        r1 = t61;
        r0 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t62 = *G<u32>(fr + 0xb0);
    r0 = t62;
    f17 = ((t62 == 1) ? 3.1415927410125732f : f18);
    if (t62 != 1) {
        f17 = ((r0 == 2) ? 1.5707963705062866f : f17);
        if (!((r0 == 2) || (r0 == 3))) {
            f17 = ((r0 == 4) ? -1.5707963705062866f : f17);
        }
    }
    *G<float>(fr + 0x4c) = f18;
    *G<float>(fr + 0x50) = f17;
    *G<float>(fr + 0x54) = f18;
    t63 = (u32)sub_3150D4(r6, fr + 0x4c, fr + 0x50, r3);
    t64 = *G<u16>(r4 + 0x20);
    r2 = 0;
    r1 = 0;
    r0 = t64;
    r3 = 0;
    r14 = 0;
    if (t64 != 0) {
        *G<float>(r6 + 0x34) = (float)r0;
        f0 = (float)r0;
    }
    t65 = *G<u8>(r4 + 0x28);
    r1 = t65;
    if (t65 != 0) {
        t66 = *G<u32>(r7);
        t68 = *G<u32>(*G<u32>(t66 + 0x3bc));
        if (t68 > r1) { *G<u32>(t66 + 0x3c4) = r1; }
        if (t68 > r1) { *G<u8>(t66 + 0x3cc) = r10; }
        t69 = (u32)sub_309A20(t66 + 0x3b8, ((t68 <= r1) ? 0xffffffff : r1));
        *G<u32>(t66 + 0x3c8) = t69;
        *G<u32>(fr + 0xc) = *G<u32>(t69);
        *G<u32>(fr + 0x10) = *G<u32>(t69 + 4);
        t73 = *G<u8>(fr + 0x16);
        *G<u8>(fr + 0x16) = ((t73 != 2) ? 1 : ((t73 == 2) ? 3 : t73));
        t75 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
        t76 = (u32)sub_31B9F4(fr + 0x28, fr + 0x58, fr + 0x34);
        t77 = (u32)sub_307DD8(t75, fr + 0x34);
        *G<float>(fr + 0x34) = f18;
        *G<float>(fr + 0x38) = f17;
        *G<float>(fr + 0x3c) = f18;
        t79 = (u32)sub_3150D4(t75, fr + 0x34, fr + 0x38, 0);
        r0 = t79;
        r7 = t75;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_2dc454;
    L_2dc454:
        *G<u32>(r7 + 0xc) = *G<u32>(r7 + 0xc) | 0x80;
        t81 = *G<u32>(fr + 0x7c);
        *G<u32>((t81 + 0x11b4) + (*G<u32>(t81 + 0x1474) << 2)) = r7;
        t83 = *G<u32>(t81 + 0x1474);
        *G<u32>(t81 + 0x1474) = t83 + 1;
        r1 = t83 + 1;
        r0 = t81 + 0x11b4;
    }
    t84 = *G<u16>(r5 + 0x46);
    t85 = (((t84 != r11) && (t84 != ((t84 != r11) ? 0x136 : r1))) ? 0x137 : ((t84 != r11) ? 0x136 : r1));
    t86 = (((t84 != r11) && (t84 != ((t84 != r11) ? 0x136 : r1))) ? (t84 == t85) : ((t84 == r11) || (t84 == ((t84 != r11) ? 0x136 : r1))));
    r0 = t84;
    r1 = t85;
    if (t86 == 0) {
        *G<u32>(fr + 0) = r9 ^ 1;
        t87 = *G<u32>(r4 + 0x10);
        t88 = *G<u32>(0x5361e4);
        t89 = (((t87 & 1) == 0) ? (f16 * (((t87 & 1) != 0) ? f16 : (((t87 & 1) == 0) ? 2.0f : f0))) : (((t87 & 1) != 0) ? f16 : (((t87 & 1) == 0) ? 2.0f : f0)));
        t91 = (u32)sub_1E1AAC(*G<u32>(t88 + 0x18), r6, t87 & 1, r8, t89, 0.0f, *G<u32>(fr + 0));
        r0 = t91;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    r5 = 0x5408b0;
    r0 = 0x80;
    if (r9 != 0) {
        t92 = (u32)sub_320C24(r0, 0, 0, r3);
        t93 = xr.r1;
        r0 = t92;
        r1 = t93;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t92 == 0) ? 0 : r7);
        if (t92 != 0) {
            t94 = (u32)sub_2DE160(r0);
            r0 = t94;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t94;
        }
        t95 = *G<u32>(r4 + 0x10);
        r0 = t95;
        f1 = 200.0f;
        if ((t95 & 1) != 0) {
            t96 = *G<u32>(r4 + 0xc);
            *G<float>(fr + 0x34) = f16;
            *G<float>(fr + 0x38) = f1;
            *G<u32>(fr + 0x3c) = t96;
            t97 = (u32)sub_2DDCB0(r7, fr + 0x28, fr + 0x34, r3, f17);
            r0 = t97;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t98 = (u32)sub_2DDA7C(r7, fr + 0x28, 0, r3, f16, f1);
            r2 = 0;
            r1 = 0;
            r0 = t98;
            r3 = 0;
            r14 = 0;
        }
        t99 = (u32)sub_2DDBF8(r6, r7);
        t101 = (u32)sub_3080CC(*G<u32>(r5), r7);
        t102 = xr.r1;
        t103 = xr.s1;
        r1 = t102;
        r0 = t101;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        f1 = t103;
    } else {
        t104 = (u32)sub_320C24(r0, 0, 0, r3);
        t105 = xr.r1;
        fl_2dc574a = t104;
        fl_2dc574b = 0;
        r0 = t104;
        r1 = t105;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t104 == 0) ? 0 : r4);
        if (t104 != 0) {
            t106 = (u32)sub_2DE160(r0);
            r0 = t106;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t106;
        }
        t107 = *G<float>(fr + 0x2c);
        t108 = *G<float>(fr + 0x28);
        t109 = *G<float>(fr + 0x30);
        *G<float>(fr + 0x34) = t108;
        *G<float>(fr + 0x38) = t107 + 5.0f;
        *G<float>(fr + 0x3c) = t109;
        t110 = (u32)sub_3F903C(r4, fr + 0x34, 0, 0, f16 * 0.44999998807907104f, f16 * 0.44999998807907104f, 0, 0, f18);
        *G<u8>(r4 + 0xa) = r10;
        t111 = (u32)sub_2DDBF8(r6, r4);
        t113 = (u32)sub_3080CC(*G<u32>(r5), r4);
        t114 = xr.r1;
        t115 = xr.s1;
        f1 = t115;
        r0 = t113;
        r1 = t114;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = r6;
L_2dc5ec:
    return r0;
}

// 0x2dc61c: machine-generated draft
// not decompiled yet: sub_2EB8CC, sub_2EC658, sub_307DD8, sub_309A20
GFUNC(0x2dc61c, u32, sub_2DC61C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f4{};
    u32 t1{}, t12{}, t14{}, t16{}, t18{}, t2{}, t4{}, t5{};
    float t19{}, t20{};
    const Frame fr(64);   // 64 bytes of locals
    r8 = r3;
    r9 = r1;
    r10 = r2;
    r6 = (((r3 == 0x2d) || (r3 == 0x2e)) ? 2 : r6);
    r7 = (((r3 == 0x2d) || (r3 == 0x2e)) ? 1 : r7);
    if (!((r3 == 0x2d) || (r3 == 0x2e))) {
        t1 = (((r8 != 0x43) && (r8 != 0x44)) ? 0 : (((r8 == 0x43) || (r8 == 0x44)) ? 2 : r7));
        r6 = 0;
        r7 = t1;
    }
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x3d8));
    if (t4 > r3) { *G<u32>(t2 + 0x3e0) = r3; }
    if (t4 > r3) { *G<u8>(t2 + 0x3e8) = ((t4 > r3) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x3d4, ((t4 <= r3) ? 0xffffffff : r3));
    *G<u32>(t2 + 0x3e4) = t5;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x19) = 2;
    *G<u8>(fr + 0x1a) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u8>(fr + 0x1b) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0xc) = 7;
    *G<u32>(fr + 0x10) = *G<u32>(t5);
    *G<u32>(fr + 0x14) = *G<u32>(t5 + 4);
    *G<u8>(fr + 0x1a) = *G<u8>(*G<u32>(0x530640) + 0x405);
    t12 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_2EB8CC(fr + 0, *G<u32>(0x5408b0), r9, r10);
    *G<float>(fr + 4) = *G<float>(fr + 4) + -2.5f;
    t16 = (u32)sub_307DD8(t12, fr + 0);
    t18 = *G<u32>(t5 + 8);
    *G<u32>(t12 + 0x68) = t18;
    *G<u8>(t12 + 0x78) = r7;
    *G<u8>(t12 + 0x79) = r6;
    r0 = t16;
    r1 = t18;
    r4 = t12;
    r2 = 0;
    r14 = 0;
    r5 = t5;
    r3 = 0;
    f1 = 300.0f;
    if (r8 != 0x2e) {
        if (r8 == 0x44) { *G<float>(r4 + 0x34) = f1; }
    } else {
        t19 = *G<float>(fr + 0);
        t20 = *G<float>(fr + 8);
        *G<float>(r4 + 0x84) = 10000.0f;
        *G<float>(r4 + 0x7c) = t19 - 150.0f;
        *G<float>(r4 + 0x80) = t20 + 150.0f;
        *G<float>(r4 + 0x34) = f1;
        f0 = t20 + 150.0f;
        f2 = t19 - 150.0f;
        f4 = t20;
        f3 = 10000.0f;
    }
    return r4;
}

// 0x2dc7a4: machine-generated draft
GFUNC(0x2dc7a4, float, sub_2DC7A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t3{};
    t1 = *G<u8>(r0 + 0x7a);
    r2 = t1;
    f0 = 1.0f;
    if (t1 != 2) {
        if (r1 != 0) { *G<float>(r1) = f0; }
        return *G<float>(r0 + 0x7c);
    }
    t3 = *G<float>(r0 + 0x80);
    if (r1 != 0) { *G<float>(r1) = (((s32)f2u((f0 + t3 * 0.0005000000237487257f)) > (s32)0x40000000) ? 2.0f : (f0 + t3 * 0.0005000000237487257f)); }
    return *G<float>(r0 + 0x7c) * (((s32)f2u((f0 + t3 * 0.0005000000237487257f)) > (s32)0x40000000) ? 2.0f : (f0 + t3 * 0.0005000000237487257f));
}

// 0x2dc7fc: machine-generated draft
// not decompiled yet: sub_2DBB34, sub_2F1610
GFUNC(0x2dc7fc, u32, sub_2DC7FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t9{};
    float t12{}, t13{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r1 + 0x78);
    r5 = r1;
    r4 = r2;
    r0 = t1;
    if (t1 == 0) goto L_2dc894;
    t2 = *G<u8>(r5 + 0x7a);
    t3 = *G<u32>(0x530640);
    r1 = 0x530640;
    r2 = (u32)(u16)(r0 - 1);
    f16 = 0.0f;
    r12 = t3;
    r3 = fr + 0;
    r0 = r0 - 1;
    if (t2 == 1) goto L_2dc8a0;
    t4 = (u32)sub_2F1610(r12, 0x90, r2, r3);
    t5 = xr.r1;
    t6 = *G<float>(fr + 0);
    if (t6 != f16) { *G<float>(r4) = t6; }
    t7 = *G<float>(fr + 4);
    if (t7 != f16) { *G<float>(r4 + 8) = t7; }
    t8 = *G<float>(fr + 8);
    r1 = t5;
    r0 = ((t7 != f16) ? 1 : ((t6 != f16) ? 1 : 0));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t8;
    if (t8 == f16) goto L_2dc894;
    t9 = (u32)sub_2DBB34(r5, 0, 0, 0, f0);
    r0 = t9;
    r14 = 0;
L_2dc890:
    r0 = 1;
L_2dc894:
    return r0;
L_2dc8a0:
    t10 = (u32)sub_2F1610(r12, 0x8f, r2, r3);
    t11 = xr.r1;
    t12 = *G<float>(fr + 0);
    if (t12 != f16) { *G<float>(r4) = t12; }
    t13 = *G<float>(fr + 4);
    if (t13 != f16) { *G<float>(r4 + 8) = t13; }
    r1 = t11;
    r0 = ((t12 != f16) ? 1 : 0);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t13;
    if (t13 != f16) goto L_2dc890;
    return r0;
}

// 0x2dc8ec: machine-generated draft
// not decompiled yet: sub_2E9B80, sub_311204
GFUNC(0x2dc8ec, u32, sub_2DC8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r6 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 9);
        r4 = t2;
        r1 = r2 & 0xff;
        r12 = r3 & 0xff;
        if (t2 < 9) {
            *G<u8>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x14) = r1;
            t3 = *G<u8>(r6 + 9);
            *G<u8>((r6 + ((t3 + (t3 << 1)) << 2)) + 0x15) = r12;
            *G<u8>(r6 + 9) = *G<u8>(r6 + 9) + 1;
            t5 = *G<u16>(r0 + 4);
            t6 = *G<u32>(r0);
            t7 = (((t5 * r2) + r3) + (((t5 * r2) + r3) << 3)) + ((((t5 * r2) + r3) + (((t5 * r2) + r3) << 3)) << 1);
            t8 = *G<u32>((t6 + (t7 << 2)) + 8);
            if (t8 == 0) { *G<u32>((t6 + (t7 << 2)) + 8) = r6; }
            r5 = t6 + (t7 << 2);
            r4 = t8;
            r1 = t7;
            r12 = r6;
            r0 = t6;
            if (t8 != 0) {
            L_2dc968:
                t9 = (u32)sub_311204(r4, r5);
                r1 = r5;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = ((t9 != 0) ? t9 : r4);
                if (t9 != 0) goto L_2dc968;
                return sub_2E9B80(r4, r6, r5);
            }
        }
    }
    return r0;
}

// 0x2dc998: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x2dc998, u32, sub_2DC998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4cd308;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x2dc9b8: machine-generated draft
// not decompiled yet: sub_2DDA04, sub_2DDA7C, sub_2DDBF8, sub_2DDC04, sub_2DDCB0, sub_2DE160, sub_2DE19C, sub_2DE25C, sub_2DE2C4, sub_2E7CF4, sub_2EB8CC, sub_2EC658, sub_2F8444, sub_305B5C, sub_305B7C, sub_305B98, sub_307DD8, sub_3080CC, sub_309A20, sub_3150D4, sub_318A78, sub_31B9F4, sub_320C24, sub_3F8FD4, sub_3FF0FC, sub_40E390
GFUNC(0x2dc9b8, u32, sub_2DC9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t102{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t115{}, t116{}, t117{}, t12{}, t121{}, t122{}, t124{}, t125{}, t127{}, t13{}, t130{}, t133{}, t134{}, t139{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t16{}, t162{}, t163{}, t164{}, t168{}, t172{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t185{}, t188{}, t191{}, t192{}, t197{}, t2{}, t20{}, t200{}, t202{}, t205{}, t207{}, t208{}, t209{}, t21{}, t211{}, t212{}, t213{}, t215{}, t216{}, t217{}, t218{}, t223{}, t225{}, t226{}, t227{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t7{}, t74{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{};
    float t118{}, t119{}, t120{}, t123{}, t128{}, t129{}, t131{}, t132{}, t135{}, t136{}, t137{}, t155{}, t157{}, t160{}, t165{}, t166{}, t167{}, t169{}, t170{}, t171{}, t173{}, t174{}, t187{}, t193{}, t194{}, t195{}, t196{}, t198{}, t199{}, t201{}, t203{}, t204{}, t206{}, t214{}, t220{}, t228{}, t56{}, t57{}, t58{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t82{}, t97{}, t98{}, t99{};
    bool cnd_2dcaf0{}, cnd_2dce24{}, cnd_2dd160{};
    u32 fl_2dcddca{}, fl_2dcddcb{}, fl_2dd4bca{}, fl_2dd4bcb{};
    const Frame fr(280, 32);   // 248 bytes of locals, 8 stack arguments
    *G<u32>(fr + 248) = a4;
    *G<u32>(fr + 252) = a5;
    *G<u32>(fr + 256) = a6;
    *G<u32>(fr + 260) = a7;
    *G<u32>(fr + 264) = a8;
    *G<u32>(fr + 268) = a9;
    *G<u32>(fr + 272) = a10;
    *G<u32>(fr + 276) = a11;
    *G<u32>(fr + 196) = r0;
    *G<u32>(fr + 200) = r1;
    *G<u32>(fr + 204) = r2;
    *G<u32>(fr + 208) = r3;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u32>(fr + 0xf8);
    t3 = *G<u32>(fr + 0xfc);
    t4 = *G<u32>(fr + 0x100);
    t5 = *G<u32>(t1 + 0x42c);
    t6 = *G<u32>(fr + 0x110);
    t7 = *G<u32>(t5);
    if (t7 > r3) { *G<u32>(t1 + 0x434) = ((t7 <= r3) ? 0xffffffff : r3); }
    if (t7 > r3) { *G<u8>(t1 + 0x43c) = 1; }
    t8 = (u32)sub_309A20(t1 + 0x428, ((t7 <= r3) ? 0xffffffff : r3));
    *G<u32>(t1 + 0x438) = t8;
    t10 = *G<u8>(t8 + 0x4c);
    r0 = t8;
    r6 = r3;
    r9 = 1;
    r7 = 0x4ec440;
    r5 = t1 + 0x428;
    r1 = t10;
    r4 = t2;
    r10 = t3;
    r8 = t4;
    r2 = 0;
    r11 = t6;
    r14 = 0;
    if (t10 != 0) {
        t12 = (u32)sub_2F8444(r6, r1, *G<u32>(r0 + 4));
        r2 = 0;
        r0 = ((t12 != 0) ? 0 : t12);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) goto L_2dd9e4;
    }
    t13 = *G<u32>(r7);
    t15 = *G<u32>(*G<u32>(t13 + 0x42c));
    if (t15 > r6) { *G<u32>(t13 + 0x434) = r6; }
    if (t15 > r6) { *G<u8>(t13 + 0x43c) = r9; }
    t16 = (u32)sub_309A20(t13 + 0x428, ((t15 > r6) ? r6 : ((t15 <= r6) ? 0xffffffff : t15)));
    *G<u32>(t13 + 0x438) = t16;
    t18 = *G<u8>(t16 + 0x4b);
    r0 = t16;
    r5 = t13 + 0x428;
    r1 = t18;
    r2 = 0;
    r14 = 0;
    if (t18 != 0) {
        t20 = (u32)sub_2F8444(r6, r1, *G<u32>(r0));
        r2 = 0;
        r0 = t20;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 == 0) goto L_2dd9e4;
    }
    t21 = *G<u32>(0x4ec440);
    t23 = *G<u32>(*G<u32>(t21 + 0x42c));
    if (t23 > r6) { *G<u32>(t21 + 0x434) = r6; }
    if (t23 > r6) { *G<u8>(t21 + 0x43c) = r9; }
    t24 = (u32)sub_309A20(t21 + 0x428, ((t23 <= r6) ? 0xffffffff : r6));
    t25 = xr.r1;
    *G<u32>(t21 + 0x438) = t24;
    t26 = *G<u16>(t24 + 0x46);
    r0 = t24;
    r1 = t25;
    r5 = t21 + 0x428;
    r2 = 0;
    r14 = 0;
    r7 = t26;
    if (t26 == 0) {
        t27 = *G<u8>(r4 + 0xb);
        r1 = t27;
        r0 = r4;
        r2 = t27 - 0x3d;
        if ((t27 - 0x3d) > 0x12) goto L_2dcb50;
        t28 = *G<u32>(r4 + 0x10);
        cnd_2dcaf0 = (r1 == 0x4b) && (t28 == ((r1 == 0x4b) ? 0x13befa50 : r2));
        r0 = t28;
        r7 = (((r1 == 0x4b) && (t28 == ((r1 == 0x4b) ? 0x13befa50 : r2))) ? 0xed : r7);
        r2 = ((r1 == 0x4b) ? 0x13befa50 : r2);
        if (cnd_2dcaf0) goto L_2dce24;
        t29 = *G<u32>(0x4ec440);
        t31 = *G<u32>(*G<u32>(t29 + 0x65c));
        if (t31 > r1) { *G<u32>(t29 + 0x664) = r1; }
        if (t31 > r1) { *G<u8>(t29 + 0x66c) = r9; }
        t32 = (u32)sub_309A20(t29 + 0x658, ((t31 <= r1) ? 0xffffffff : r1));
        t33 = xr.r1;
        *G<u32>(t29 + 0x668) = t32;
        if (t32 != 0) { t34 = *G<u8>(t32 + 8); }
        r0 = t32;
        r5 = t29 + 0x658;
        r1 = t33;
        r2 = 0;
        r14 = 0;
        r7 = ((t32 != 0) ? t34 : r7);
        if (t32 != 0) goto L_2dce24;
    L_2dcb48:
        r7 = 9;
        goto L_2dce24;
    L_2dcb50:
        r2 = r1 - 0x13;
        if ((r1 - 0x13) <= 0x1b) {
            switch (r2) {
                case 0: goto L_2dcbd8;
                case 1: goto L_2dcbe0;
                case 2: goto L_2dcc20;
                case 3: goto L_2dcc28;
                case 4: goto L_2dcc30;
                case 5: goto L_2dcc38;
                case 6: goto L_2dcc40;
                case 7: goto L_2dcc48;
                case 8: goto L_2dcc50;
                case 9: goto L_2dcc58;
                case 10: goto L_2dcc60;
                case 11: goto L_2dcc68;
                case 12: goto L_2dcc70;
                case 13: goto L_2dcc78;
                case 14: goto L_2dcc80;
                case 15: goto L_2dcc88;
                case 16: goto L_2dcc90;
                case 17: goto L_2dcc98;
                case 18: goto L_2dcca0;
                case 19: goto L_2dcca8;
                case 20: goto L_2dccb0;
                case 21: goto L_2dccb8;
                case 22: goto L_2dccc0;
                case 23: goto L_2dccc8;
                case 24: goto L_2dccd0;
                case 25: goto L_2dccd8;
                case 26: goto L_2dcce0;
                case 27: goto L_2dcce8;
            }
            goto L_2dcc48;
        L_2dcbd8:
            r7 = 0x7f;
            goto L_2dce24;
        L_2dcbe0:
            t36 = (u32)sub_305B5C();
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t36;
            if (t36 < 0xa) {
                t37 = (u32)sub_305B7C(0x116, 1);
                r0 = (t37 + r5) & 0xff;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = ((((t37 + r5) & 0xff) <= 5) ? 0x80 : r7);
                if (((t37 + r5) & 0xff) <= 5) goto L_2dce24;
            }
            r7 = 0x81;
            goto L_2dce24;
        L_2dcc20:
            r7 = 0x82;
            goto L_2dce24;
        L_2dcc28:
            r7 = 0x83;
            goto L_2dce24;
        L_2dcc30:
            r7 = 0x84;
            goto L_2dce24;
        L_2dcc38:
            r7 = 0x85;
            goto L_2dce24;
        L_2dcc40:
            r7 = 0x86;
            goto L_2dce24;
        L_2dcc48:
            r7 = 0x87;
            goto L_2dce24;
        L_2dcc50:
            r7 = 0x88;
            goto L_2dce24;
        L_2dcc58:
            r7 = 0x89;
            goto L_2dce24;
        L_2dcc60:
            r7 = 0x8a;
            goto L_2dce24;
        L_2dcc68:
            r7 = 0x8b;
            goto L_2dce24;
        L_2dcc70:
            r7 = 0x8c;
            goto L_2dce24;
        L_2dcc78:
            r7 = 0x8d;
            goto L_2dce24;
        L_2dcc80:
            r7 = 0x8f;
            goto L_2dce24;
        L_2dcc88:
            r7 = 0x90;
            goto L_2dce24;
        L_2dcc90:
            r7 = 0x92;
            goto L_2dce24;
        L_2dcc98:
            r7 = 0x93;
            goto L_2dce24;
        L_2dcca0:
            r7 = 0x94;
            goto L_2dce24;
        L_2dcca8:
            r7 = 0x95;
            goto L_2dce24;
        L_2dccb0:
            r7 = 0x96;
            goto L_2dce24;
        L_2dccb8:
            r7 = 0x97;
            goto L_2dce24;
        L_2dccc0:
            r7 = 0x98;
            goto L_2dce24;
        L_2dccc8:
            r7 = 0x99;
            goto L_2dce24;
        L_2dccd0:
            r7 = 0x9a;
            goto L_2dce24;
        L_2dccd8:
            r7 = 0x9b;
            goto L_2dce24;
        L_2dcce0:
            r7 = 0x9c;
            goto L_2dce24;
        L_2dcce8:
            r7 = 0x8e;
        } else {
            r7 = ((r1 == 5) ? 0x3c : r7);
            if (r1 != 5) {
                r7 = ((r1 == 0xa) ? 0xf : r7);
                if (r1 != 0xa) {
                    r7 = ((r1 == 0xb) ? 0x10 : r7);
                    if (r1 != 0xb) {
                        if (r1 == 0) {
                            t38 = *G<u8>(r0 + 0xa);
                            r2 = t38;
                            switch (t38) {
                                case 0: goto L_2dcda4;
                                case 1: goto L_2dcd7c;
                                case 2: goto L_2dcd84;
                                case 3: goto L_2dcd8c;
                                case 4: goto L_2dcd94;
                                case 5: goto L_2dcd9c;
                                case 6: goto L_2dcd9c;
                                case 7: goto L_2dcd9c;
                                case 8: goto L_2dcd9c;
                                case 9: goto L_2dcd9c;
                                case 10: goto L_2dcd9c;
                                case 11: goto L_2dcd9c;
                                case 12: goto L_2dcd9c;
                                case 13: goto L_2dcd9c;
                                case 14: goto L_2dcd9c;
                                case 15: goto L_2dcd9c;
                                case 16: goto L_2dcd9c;
                                case 17: goto L_2dcd9c;
                                case 18: goto L_2dcd9c;
                                case 19: goto L_2dcd9c;
                            }
                            goto L_2dcda4;
                        L_2dcd7c:
                            r7 = 0xa;
                            goto L_2dce24;
                        L_2dcd84:
                            r7 = 0xb;
                            goto L_2dce24;
                        L_2dcd8c:
                            r7 = 0xc;
                            goto L_2dce24;
                        L_2dcd94:
                            r7 = 0xd;
                            goto L_2dce24;
                        L_2dcd9c:
                            r7 = 0xe;
                            goto L_2dce24;
                        }
                    L_2dcda4:
                        r7 = ((r1 == 9) ? 5 : r7);
                        if (r1 != 9) {
                            t39 = *G<u8>(r0 + 8);
                            r2 = t39;
                            if (t39 != 0) {
                                r7 = ((r2 == 1) ? 1 : r7);
                                if (r2 == 1) goto L_2dce24;
                                t40 = (u32)sub_2DE2C4(r0);
                                r0 = t40;
                                r14 = 0;
                                r7 = ((t40 == 0) ? 2 : r7);
                                if (t40 == 0) goto L_2dce24;
                            } else {
                                fl_2dcddca = r1;
                                fl_2dcddcb = 7;
                                if (r1 != 7) {
                                    if ((s32)fl_2dcddca > (s32)fl_2dcddcb) goto L_2dce0c;
                                    if (r1 == 3) goto L_2dce20;
                                    if (r1 == 4) goto L_2dce18;
                                L_2dcdf8:
                                    t41 = *G<u8>(r4 + 0xa);
                                    r0 = t41;
                                    r7 = ((t41 != 0) ? 4 : r7);
                                    if (t41 != 0) goto L_2dce24;
                                    goto L_2dcb48;
                                L_2dce0c:
                                    if ((r1 != 8) && (r1 != 0xc)) goto L_2dcdf8;
                                }
                            L_2dce18:
                                r7 = 0x134;
                                goto L_2dce24;
                            }
                        L_2dce20:
                            r7 = 0x28;
                        }
                    }
                }
            }
        }
    }
L_2dce24:
    t42 = *G<u32>(0x4ec440);
    t44 = *G<u32>(*G<u32>(t42 + 0x3d8));
    if (t44 > ((r11 != 0) ? r11 : r7)) { *G<u32>(t42 + 0x3e0) = ((r11 != 0) ? r11 : r7); }
    if (t44 > ((r11 != 0) ? r11 : r7)) { *G<u8>(t42 + 0x3e8) = r9; }
    t45 = (u32)sub_309A20(t42 + 0x3d4, ((t44 <= ((r11 != 0) ? r11 : r7)) ? 0xffffffff : ((r11 != 0) ? r11 : r7)));
    *G<u32>(t42 + 0x3e4) = t45;
    *G<u8>(fr + 0x60) = 0;
    *G<u8>(fr + 0x61) = 2;
    *G<u8>(fr + 0x62) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u8>(fr + 0x63) = 0;
    *G<u32>(fr + 0x64) = 0;
    *G<u32>(fr + 0x54) = 4;
    *G<u32>(fr + 0x58) = *G<u32>(t45);
    *G<u32>(fr + 0x5c) = *G<u32>(t45 + 4);
    t50 = *G<u8>(*G<u32>(0x530640) + 0x405);
    *G<u32>(fr + 0x64) = 0x110;
    *G<u8>(fr + 0x62) = t50;
    cnd_2dce24 = ((r11 != 0) ? r11 : r7) == 0xe;
    r0 = ((((r11 != 0) ? r11 : r7) == 0xe) ? 0x310 : 0x110);
    r1 = t50;
    r6 = t42 + 0x3d4;
    r2 = 0;
    r14 = 0;
    r5 = t45;
    r7 = ((r11 != 0) ? r11 : r7);
    if (!(cnd_2dce24)) {
        r0 = (((r7 == 0xf3) || (r7 == 0x134)) ? (r0 | 2) : r0);
        if ((r7 != 0xf3) && (r7 != 0x134)) goto L_2dced8;
    }
    *G<u32>(fr + 0x64) = r0;
L_2dced8:
    t52 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x54, 0, 0, f0, f1, 0, 0, f2, f3);
    t53 = *G<u8>(r4 + 0xa);
    t54 = *G<u8>(r4 + 8);
    t55 = *G<u8>(r4 + 0xb);
    t56 = *G<float>(r4);
    t57 = *G<float>(r4 + 4);
    t58 = *G<float>(r4 + 0x10);
    *G<float>(t52 + 0x78) = t56;
    *G<float>(t52 + 0x7c) = t57;
    *G<float>(t52 + 0x80) = t58;
    *G<u8>(t52 + 0x84) = t53;
    *G<u8>(t52 + 0x85) = t54;
    *G<u8>(t52 + 0x8b) = t55;
    t59 = (u32)sub_2DE2C4(r4);
    *G<u8>(t52 + 0x87) = t59;
    t60 = (u32)sub_40E390(r4);
    *G<u8>(t52 + 0x88) = t60;
    t61 = *G<u8>(r4 + 0xb);
    r0 = t61 - 0x3d;
    r1 = t52 + 0x78;
    r2 = t54;
    r3 = t55;
    r14 = 0;
    f0 = t56;
    f1 = t57;
    f2 = t58;
    r6 = t52;
    if ((t61 - 0x3d) <= 0x12) {
        *G<u32>(r6 + 0xc) = *G<u32>(r6 + 0xc) | 0x80;
        t63 = *G<u32>(r5 + 0x14);
        *G<u32>(fr + 0x28) = t63;
        *G<u32>(fr + 0x2c) = t63;
        *G<u32>(fr + 0x30) = t63;
        t64 = (u32)sub_2E7CF4(r6, fr + 0x28);
        t65 = xr.r1;
        r0 = t64;
        r1 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    f18 = 0.0f;
    f21 = 1.0f;
    if (!((r7 != 0x80) && (r7 != 0x81))) {
        t66 = *G<float>(0x495610);
        t67 = *G<float>(0x495614);
        t68 = *G<float>(0x495618);
        t69 = *G<float>(0x49561c);
        t70 = *G<float>(0x495620);
        t71 = *G<float>(0x495624);
        t72 = *G<float>(0x495628);
        t73 = *G<float>(0x49562c);
        *G<float>(fr + 0x28) = t66;
        *G<float>(fr + 0x2c) = t67;
        *G<float>(fr + 0x30) = t68;
        *G<float>(fr + 0x34) = t69;
        *G<float>(fr + 0x38) = t70;
        *G<float>(fr + 0x3c) = t71;
        *G<float>(fr + 0x40) = t72;
        *G<float>(fr + 0x44) = t73;
        t74 = *G<u32>(0x495634);
        *G<u32>(fr + 0x48) = *G<u32>(0x495630);
        *G<u32>(fr + 0x4c) = t74;
        t77 = (u32)sub_305B5C();
        t78 = (u32)sub_305B7C(0x116, 1);
        r0 = ((t78 + t77) - 1) & 0xff;
        r1 = 0;
        f0 = t66;
        f1 = t67;
        f2 = t68;
        f3 = t69;
        f4 = t70;
        f5 = t71;
        f6 = t72;
        f7 = t73;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = t77;
        if ((((t78 + t77) - 1) & 0xff) >= 0xa) {
            r0 = ((r7 != 0x80) ? 5 : ((r7 == 0x80) ? 0 : r0));
        }
        t80 = (u32)sub_318A78(r6, *G<u32>((fr + 0x28) + (r0 << 2)), 0, r3, f21, f18, 0, 0, f2, f3);
        t81 = xr.r1;
        t82 = xr.s1;
        r1 = t81;
        f1 = t82;
        r2 = 0;
        r0 = t80;
        r3 = 0;
        r14 = 0;
    }
    t83 = *G<u32>(0x4fbd24);
    t84 = *G<u8>(0xa8cd + t83);
    r0 = t83;
    r1 = t84;
    if (t84 != 0) goto L_2dd068;
    t85 = *G<u8>(r0 + 0xa8d0);
    r0 = t85;
    r2 = ((t85 != 1) ? 0 : r2);
    if (t85 == 1) goto L_2dd068;
L_2dd024:
    t86 = *G<u8>(r4 + 0xb);
    r0 = t86;
    f1 = 3.1415927410125732f;
    f0 = -1.5707963705062866f;
    f2 = 1.5707963705062866f;
    r3 = t86 - 0x3d;
    if ((t86 - 0x3d) > 0x12) goto L_2dd088;
    t87 = *G<u8>(r4 + 9);
    r0 = t87;
    if (t87 == 1) goto L_2dd080;
    if (r0 == 2) goto L_2dd130;
    if (r0 == 3) goto L_2dd070;
    if (r0 != 4) goto L_2dd080;
    goto L_2dd078;
L_2dd068:
    r2 = 1;
    goto L_2dd024;
L_2dd070:
    f0 = f1;
    goto L_2dd130;
L_2dd078:
    f0 = f2;
    goto L_2dd130;
L_2dd080:
    f0 = f18;
    goto L_2dd130;
L_2dd088:
    r3 = r0 - 0x13;
    if ((r0 - 0x13) > 0x1b) {
        if (r0 != 5) {
            t88 = *G<u8>(r4 + 8);
            r3 = t88;
            r1 = t88;
            if ((t88 == 0) || (r0 == 0xa)) goto L_2dd108;
            if ((r0 == 0xb) || (r0 == 0)) goto L_2dd108;
            if (r2 == 0) goto L_2dd138;
            t89 = *G<u8>(r4 + 9);
            r0 = t89;
            if (t89 != 1) {
                if (r0 == 2) goto L_2dd0f0;
                f0 = ((r0 == 3) ? f1 : f0);
                if (r0 == 3) goto L_2dd0f0;
                f0 = ((r0 == 4) ? f2 : f0);
                if (r0 == 4) goto L_2dd0f0;
            }
            f0 = f18;
        L_2dd0f0:
            f16 = ((r3 != 1) ? (f0 + f2) : ((r3 == 1) ? (f0 - f2) : f16));
            goto L_2dd1a8;
        }
    }
    f16 = f18;
    goto L_2dd1a8;
L_2dd108:
    t90 = *G<u8>(r4 + 9);
    r0 = t90;
    if (t90 == 1) goto L_2dd080;
    if (r0 != 2) {
        if (r0 == 3) goto L_2dd070;
        if (r0 != 4) goto L_2dd080;
        goto L_2dd078;
    }
L_2dd130:
    f16 = f0;
    goto L_2dd1a8;
L_2dd138:
    f16 = f18;
    r0 = 0;
    if (r10 != 0) {
        t91 = *G<u32>(r10);
        r2 = 0xb727c5ac;
        r0 = ((t91 > 0xb727c5ac) ? 1 : t91);
        f16 = ((t91 > 0xb727c5ac) ? f0 : f16);
        if (t91 <= 0xb727c5ac) {
            cnd_2dd160 = (s32)r0 > (s32)0x3727c5ac;
            r3 = 0x3727c5ac;
            f16 = (((s32)r0 > (s32)0x3727c5ac) ? f2 : f16);
            r0 = (((s32)r0 > (s32)0x3727c5ac) ? 1 : r0);
            if (!(cnd_2dd160)) {
                t92 = *G<u32>(r10 + 8);
                r0 = ((t92 > r2) ? 1 : t92);
                f16 = ((t92 > r2) ? f1 : f16);
                if (t92 <= r2) {
                    f16 = (((s32)r0 > (s32)r3) ? f18 : f16);
                    r0 = (((s32)r0 <= (s32)r3) ? 0 : (((s32)r0 > (s32)r3) ? 1 : r0));
                }
            }
        }
    }
    if (r1 == 1) goto L_2dd1d4;
    f16 = ((r0 != 0) ? (f16 + f2) : f16);
L_2dd1a8:
    t93 = *G<u32>(fr + 0xc8);
    t94 = *G<u32>(fr + 0xcc);
    r2 = t93;
    r3 = t94;
    r0 = fr + 0x18;
    if (((s32)t93 < (s32)0) || ((s32)t94 < (s32)0)) goto L_2dd1e0;
    t96 = (u32)sub_2EB8CC(r0, *G<u32>(0x5408b0), r2, r3);
    r11 = 0x5408b0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t96;
    goto L_2dd1ec;
L_2dd1d4:
    f16 = ((r0 != 0) ? (f16 + f0) : f16);
    goto L_2dd1a8;
L_2dd1e0:
    *G<float>(fr + 0x18) = f18;
    *G<float>(fr + 0x1c) = f18;
    *G<float>(fr + 0x20) = f18;
L_2dd1ec:
    t97 = *G<float>(fr + 0x18);
    *G<float>(fr + 4) = t97;
    t98 = *G<float>(fr + 0x1c);
    *G<float>(fr + 8) = t98;
    t99 = *G<float>(fr + 0x20);
    *G<float>(fr + 0xc) = t99;
    f1 = t97;
    f23 = 50.0f;
    f2 = t98;
    f19 = 100.0f;
    f0 = t99;
    r11 = fr + 0x18;
    if (r8 != 0) {
        *G<u32>(fr + 4) = *G<u32>(r8);
        *G<u32>(fr + 8) = *G<u32>(r8 + 4);
        t102 = *G<u32>(r8 + 8);
        *G<u32>(fr + 0xc) = t102;
        r0 = t102;
        goto L_2dd4f8;
    }
    t103 = *G<u32>(fr + 0x108);
    t104 = *G<u32>(fr + 0x10c);
    t106 = (u32)(s32)*G<s8>(*G<u32>(0x4fbd24) + 0xa8cd);
    t107 = *G<u8>(r4 + 0xb);
    t108 = ((t107 - 0x3d) <= 0x12) || ((((t107 - 0x3d) > 0x12) ? (t107 - 0x13) : (t107 - 0x3d)) <= 0x1b);
    r0 = t107;
    r2 = t106;
    r1 = t103;
    r12 = t104;
    r3 = (((t107 - 0x3d) > 0x12) ? (t107 - 0x13) : (t107 - 0x3d));
    if (t108 != 0) goto L_2dd4ec;
    t109 = (((r0 != 5) && (r0 != 3)) ? (r0 == 4) : ((r0 == 5) || (r0 == 3)));
    if (t109 == 0) {
        f20 = 250.0f;
        if (r0 == 0xc) goto L_2dd3d4;
        t110 = *G<u8>(r4 + 8);
        r3 = t110;
        if ((t110 == 0) || (r0 == 0xa)) goto L_2dd410;
        if ((r0 == 0xb) || (r0 == 0)) goto L_2dd410;
        if (r2 == 0) goto L_2dd48c;
        *G<float>(fr + 0x30) = f0;
        *G<float>(fr + 0x28) = f1;
        *G<float>(fr + 0x2c) = f2;
        r0 = fr + 0x28;
        if (r1 != 4) {
            t111 = (u32)sub_2DE25C(fr + 0x8c, r1);
            t112 = (u32)sub_31B9F4(r11, fr + 0x8c, fr + 0x80);
            *G<u32>(fr + 0x28) = *G<u32>(fr + 0x80);
            *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x84);
            t115 = *G<u32>(fr + 0x88);
            *G<u32>(fr + 0x30) = t115;
            r10 = fr + 0x80;
            r0 = t115;
            r1 = fr + 0x8c;
            r2 = fr + 0x80;
            r3 = 0;
            r14 = 0;
        }
        t116 = *G<u8>(r4 + 9);
        r0 = t116;
        f2 = -1.0f;
        f1 = ((t116 == 1) ? -1.0f : f18);
        f0 = f18;
        if (t116 != 1) {
            f0 = ((r0 == 2) ? f21 : f0);
            if (r0 != 2) {
                f1 = ((r0 == 3) ? f21 : f1);
                if (r0 != 3) {
                    f0 = ((r0 == 4) ? f2 : f0);
                }
            }
        }
        *G<float>(fr + 0x74) = f0 * f23;
        *G<float>(fr + 0x78) = f18;
        *G<float>(fr + 0x7c) = f1 * f23;
        t117 = (u32)sub_31B9F4(fr + 0x28, fr + 0x74, fr + 0x28);
        t118 = *G<float>(fr + 0x30);
        t119 = *G<float>(fr + 0x28);
        t120 = *G<float>(fr + 0x2c);
        r2 = fr + 0x28;
        f1 = t119;
        r1 = fr + 0x74;
        r0 = fr + 0x28;
        f0 = t118;
        r14 = 0;
        f2 = t120;
        goto L_2dd4ec;
    }
    if (r1 == 4) goto L_2dd4ec;
    t121 = (u32)sub_2DE25C(fr + 0x74, r1);
    t122 = (u32)sub_31B9F4(r11, fr + 0x74, fr + 0x28);
    t123 = *G<float>(fr + 0x30);
    r10 = fr + 0x28;
    r0 = fr + 0x28;
    r1 = fr + 0x74;
    r2 = fr + 0x28;
    r3 = 0;
    r14 = 0;
    f0 = t123;
    goto L_2dd4e8;
L_2dd3d4:
    t124 = *G<u8>(r4 + 9);
    f2 = f18;
    r0 = t124;
    if (t124 != 1) {
        f1 = ((r0 == 2) ? (f1 + f20) : f1);
        if (r0 == 2) goto L_2dd4ec;
        f0 = ((r0 == 3) ? (f0 + f20) : f0);
        if (r0 == 3) goto L_2dd4ec;
        f1 = ((r0 == 4) ? (f1 - f20) : f1);
        if (r0 == 4) goto L_2dd4ec;
    }
    f0 = f0 - f20;
    goto L_2dd4ec;
L_2dd410:
    t125 = *G<u8>(r4 + 9);
    f17 = f19;
    r10 = t125;
    if (r12 != 0) {
        t127 = (u32)sub_305B98();
        r0 = t127 + 0x3689d06f;
        r1 = 0x3689d06f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t127 + 0x3689d06f) != 0) {
            r1 = 0xbdbc3040;
            f17 = (((r0 + 0xbdbc3040) != 0) ? f20 : f17);
            r0 = r0 - 0x4243cfc0;
        }
    }
    t128 = *G<float>(fr + 0x18);
    t129 = *G<float>(fr + 0x20);
    f2 = f18;
    f1 = t128;
    f0 = t129;
    if (r10 != 1) {
        f1 = ((r10 == 2) ? (f1 + f17) : f1);
        if (r10 == 2) goto L_2dd4ec;
        f0 = ((r10 == 3) ? (f0 + f17) : f0);
        if (r10 == 3) goto L_2dd4ec;
        f1 = ((r10 == 4) ? (f1 - f17) : f1);
        if (r10 == 4) goto L_2dd4ec;
    }
    f0 = f0 - f17;
    goto L_2dd4ec;
L_2dd48c:
    t130 = *G<u8>(r4 + 0xc);
    r0 = t130;
    if ((t130 & 1) == 0) {
        r0 = r3 & 0xff;
        if ((r3 & 0xff) == 1) goto L_2dd66c;
        if (r10 != 0) {
            t131 = *G<float>(r10);
            t132 = *G<float>(r10 + 8);
            f4 = t131;
            f3 = t132;
            f1 = f1 + t131 * f19;
            f0 = f0 + t132 * f19;
        }
    }
L_2dd4bc:
    fl_2dd4bca = r1;
    fl_2dd4bcb = 4;
    if (r1 == 4) goto L_2dd4ec;
    t133 = (u32)sub_2DE25C(fr + 0x80, r1);
    t134 = (u32)sub_31B9F4(r11, fr + 0x80, fr + 0x74);
    t135 = *G<float>(fr + 0x7c);
    r10 = fr + 0x74;
    r0 = fr + 0x74;
    r1 = fr + 0x80;
    r2 = fr + 0x74;
    r3 = 0;
    r14 = 0;
    f0 = t135;
L_2dd4e8:
    t136 = *G<float>(r0);
    t137 = *G<float>(r0 + 4);
    f1 = t136;
    f2 = t137;
L_2dd4ec:
    *G<float>(fr + 0xc) = f0;
    *G<float>(fr + 4) = f1;
    *G<float>(fr + 8) = f2;
    r0 = fr + 4;
L_2dd4f8:
    t139 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8ce);
    if (t139 != 0) { t140 = (u32)sub_2DE19C(((t139 != 0) ? (fr + 4) : t139)); }
    t141 = (u32)sub_307DD8(r6, fr + 4);
    *G<float>(fr + 0x68) = f18;
    *G<float>(fr + 0x6c) = f16;
    *G<float>(fr + 0x70) = f18;
    t143 = (u32)sub_3150D4(r6, fr + 0x68, 0, 0);
    t144 = *G<u8>(r4 + 0xb);
    r0 = t144;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f22 = f18;
    f24 = 0.5f;
    if ((t144 == 4) || (t144 == 8)) goto L_2dd7a0;
    f18 = f22;
    r1 = r0 - 0x13;
    f20 = 200.0f;
    if ((r0 - 0x13) > 0x1b) goto L_2dd6a4;
    *G<u8>(r6 + 0x89) = r9;
    t145 = *G<u32>(r5 + 8);
    t146 = *G<u32>(r5 + 0xc);
    *G<u32>(fr + 0x74) = t145;
    *G<float>(fr + 0x78) = f20;
    *G<u32>(fr + 0x7c) = t146;
    t147 = *G<u32>(fr + 0x104);
    r1 = t145;
    r0 = t147;
    if (t147 != 0) {
        t148 = (u32)sub_320C24(0x80, 0, 0, r3);
        if (t148 != 0) { t150 = (u32)sub_2DE160(t148); }
        t151 = (u32)sub_2DDCB0(((t148 != 0) ? t150 : t148), fr + 4, fr + 0x74, 0, f16);
        t153 = (u32)sub_3080CC(*G<u32>(0x5408b0), ((t148 != 0) ? t150 : t148));
        t154 = xr.r1;
        t155 = xr.s1;
        t156 = *G<u32>(fr + 0x104);
        *G<u32>(t156) = ((t148 != 0) ? t150 : t148);
        r10 = fr + 4;
        r11 = fr + 0x74;
        r0 = t156;
        r1 = t154;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t155;
        r8 = ((t148 != 0) ? t150 : t148);
    }
    t157 = *G<float>(r5 + 0xc);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 8);
    t160 = *G<float>(fr + 0xc);
    *G<float>(fr + 0x38) = t160 + ((t157 * f24) - 20.0f);
    *G<float>(r6 + 0x90) = ((t157 * f24) + f19) + 20.0f;
    t162 = (u32)sub_2DDC04(*G<u32>(r6 + 0x10), 0x2dd664);
    f0 = ((t157 * f24) + f19) + 20.0f;
    f2 = 20.0f;
    r0 = t162;
    f17 = f19;
    r1 = 0;
    f1 = t160 + ((t157 * f24) - 20.0f);
    f3 = (t157 * f24) - 20.0f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t162 == 0) goto L_2dd700;
    t163 = (u32)sub_318A78(r6, 0x2dd664, 0, r3, f21, f22, 0, 0, f2, f3);
    t164 = xr.r1;
    t165 = xr.s1;
    f1 = t165;
    r2 = 0;
    r1 = t164;
    r0 = t163;
    r3 = 0;
    r14 = 0;
    goto L_2dd700;
L_2dd66c:
    if (r10 == 0) goto L_2dd4bc;
    t166 = *G<float>(r10);
    f3 = fabsf(t166);
    r0 = 0x3727c5ac;
    r2 = f2u(fabsf(t166));
    if ((s32)f2u(fabsf(t166)) <= (s32)0x3727c5ac) goto L_2dd4bc;
    t167 = *G<float>(r10 + 8);
    f3 = t167;
    f4 = fabsf(t167);
    r2 = f2u(fabsf(t167));
    f0 = (((s32)f2u(fabsf(t167)) > (s32)r0) ? (f0 + t167 * f19) : f0);
    goto L_2dd4bc;
L_2dd6a4:
    if (r0 == 9) goto L_2dd7b8;
    if (r0 != 5) {
        t168 = *G<u8>(r4 + 8);
        r1 = t168;
        if ((t168 == 0) || (r0 == 0xa)) goto L_2dd860;
        if ((r0 == 0xb) || (r0 == 0)) goto L_2dd860;
    }
    t169 = *G<float>(fr + 4);
    t170 = *G<float>(fr + 8);
    t171 = *G<float>(fr + 0xc);
    f0 = t169;
    f3 = t170;
    f1 = t171;
L_2dd6dc:
    *G<float>(fr + 0x30) = f0;
    *G<float>(fr + 0x34) = f3;
    *G<float>(fr + 0x38) = f1;
    t172 = *G<u32>(r5 + 0x10);
    t173 = *G<float>(r5 + 8);
    if ((t172 & 1) != 0) { t174 = *G<float>(r5 + 0xc); }
    r0 = t172;
    f19 = (((t172 & 1) != 0) ? t174 : t173);
    f17 = t173;
    f18 = (((t172 & 1) != 0) ? f16 : f18);
L_2dd700:
    t175 = (u32)sub_320C24(0x80, 0, 0, r3);
    if (t175 != 0) { t177 = (u32)sub_2DE160(t175); }
    t178 = *G<u8>(r4 + 0xb);
    r1 = t178;
    r0 = ((t175 != 0) ? t177 : t175);
    r2 = 0;
    r3 = fr + 0x30;
    r14 = 0;
    f0 = f18;
    r8 = ((t175 != 0) ? t177 : t175);
    if ((t178 == 5) || (t178 == 3)) goto L_2dd8b0;
    t179 = *G<u8>(r4 + 8);
    r2 = t179;
    if ((t179 == 0) || (r1 == 0xa)) goto L_2dd8d0;
    if ((r1 == 0xb) || (r1 == 0)) goto L_2dd8d0;
    *G<float>(fr + 0x3c) = f17;
    *G<float>(fr + 0x40) = f20;
    *G<float>(fr + 0x44) = f19;
    t180 = (u32)sub_2DDCB0(r0, r3, fr + 0x3c, r3, f0);
    r2 = 0;
    r1 = 0;
    r0 = t180;
    r3 = 0;
    r14 = 0;
L_2dd768:
    t181 = (u32)sub_3F8FD4(r8, 0xa);
    *G<u32>(r8 + 0x10) = r9;
    if ((s32)*G<u32>(fr + 0xc8) < (s32)0) { t183 = *G<u32>(fr + 0xcc); }
    t185 = (u32)sub_3080CC(*G<u32>(0x5408b0), r8);
    t187 = xr.s1;
    t188 = (u32)sub_2DDBF8(r6, r8);
    r1 = r8;
    r0 = t188;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t187;
L_2dd7a0:
    if (r7 == 0xe) goto L_2dd8f4;
    if ((r7 == 0x100) || (r7 == 0xf5)) goto L_2dd924;
    goto L_2dd93c;
L_2dd7b8:
    if (r8 != 0) {
        *G<u32>(fr + 0x30) = *G<u32>(r8);
        *G<u32>(fr + 0x34) = *G<u32>(r8 + 4);
        t191 = *G<u32>(r8 + 8);
        *G<u32>(fr + 0x38) = t191;
        r0 = t191;
        goto L_2dd800;
    }
    t192 = *G<u8>(r4 + 8);
    r0 = t192;
    if (t192 == 0) goto L_2dd810;
    t193 = *G<float>(fr + 4);
    t194 = *G<float>(fr + 8);
    t195 = *G<float>(fr + 0xc);
    f0 = t193;
    f3 = t194;
    f1 = t195;
L_2dd7f4:
    *G<float>(fr + 0x30) = f0;
    *G<float>(fr + 0x34) = f3;
    *G<float>(fr + 0x38) = f1;
L_2dd800:
    t196 = *G<float>(r5 + 8);
    f18 = f16;
    f19 = f23;
    f17 = t196;
    goto L_2dd700;
L_2dd810:
    t197 = (u32)(s32)*G<s16>(r5 + 0x26);
    t198 = *G<float>(fr + 0xc);
    t199 = *G<float>(fr + 8);
    t200 = *G<u8>(r4 + 9);
    t201 = *G<float>(fr + 4);
    r0 = t200;
    f1 = ((t200 == 1) ? (t198 - fabsf((float)(s32)t197)) : t198);
    f3 = t199;
    f0 = t201;
    f2 = fabsf((float)(s32)t197);
    if (t200 == 1) goto L_2dd7f4;
    f0 = ((r0 == 2) ? (f0 + f2) : f0);
    if (r0 == 2) goto L_2dd7f4;
    f1 = ((r0 == 3) ? (f1 + f2) : f1);
    if (r0 == 3) goto L_2dd7f4;
    f0 = ((r0 == 4) ? (f0 - f2) : f0);
    goto L_2dd7f4;
L_2dd860:
    t202 = (u32)(s32)*G<s16>(r5 + 0x26);
    t203 = *G<float>(fr + 0xc);
    t204 = *G<float>(fr + 8);
    t205 = *G<u8>(r4 + 9);
    t206 = *G<float>(fr + 4);
    r0 = t205;
    f1 = ((t205 == 1) ? (t203 - fabsf((float)(s32)t202)) : t203);
    f3 = t204;
    f0 = t206;
    f2 = fabsf((float)(s32)t202);
    if (t205 == 1) goto L_2dd6dc;
    f0 = ((r0 == 2) ? (f0 + f2) : f0);
    if (r0 == 2) goto L_2dd6dc;
    f1 = ((r0 == 3) ? (f1 + f2) : f1);
    if (r0 == 3) goto L_2dd6dc;
    f0 = ((r0 == 4) ? (f0 - f2) : f0);
    goto L_2dd6dc;
L_2dd8b0:
    t207 = (u32)sub_2DDA7C(r0, r3, 0, r3, 30.0f, f20);
    r2 = 0;
    r1 = 0;
    r0 = t207;
    r3 = 0;
    r14 = 0;
    goto L_2dd768;
L_2dd8d0:
    *G<float>(fr + 0x74) = f17;
    *G<float>(fr + 0x78) = f20;
    *G<float>(fr + 0x7c) = f19;
    t208 = (u32)sub_2DDCB0(r0, r3, fr + 0x74, r3, f0);
    r2 = 0;
    r1 = 0;
    r0 = t208;
    r3 = 0;
    r14 = 0;
    goto L_2dd768;
L_2dd8f4:
    t209 = *G<u8>(r4 + 0xa);
    r0 = (t209 - 5) & 0xff;
    if (((t209 - 5) & 0xff) >= 0xf) goto L_2dd93c;
    t211 = (u32)sub_3FF0FC(r6, *G<u8>(0x495638 + r0), 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r0 = t211;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2dd93c;
L_2dd924:
    t212 = (u32)sub_318A78(r6, 0, 0, r3, f21, f22, 0, 0, f2, f3);
    t213 = xr.r1;
    t214 = xr.s1;
    f1 = t214;
    r2 = 0;
    r1 = t213;
    r0 = t212;
    r3 = 0;
    r14 = 0;
L_2dd93c:
    t215 = *G<u16>(r5 + 0x20);
    r0 = t215;
    if (t215 != 0) {
        *G<float>(r6 + 0x34) = (float)r0;
        f0 = (float)r0;
    }
    t216 = *G<u8>(r4 + 0xb);
    r0 = t216;
    if (t216 == 5) goto L_2dd970;
L_2dd960:
    t217 = *G<u8>(r4 + 0xb);
    r0 = t217;
    if (t217 != 3) goto L_2dd9e0;
    goto L_2dd9d4;
L_2dd970:
    t218 = (u32)sub_318A78(r6, 0, 0, r3, f21, f22, 0, 0, f2, f3);
    t220 = xr.s1;
    t223 = (u32)sub_2DDA04(0, 0x566ef927, 0xc61cf400, *G<u32>(r6 + 0x10) + 0x14, 0.0f, t220, 0, 0, 0.0f, 0.0f);
    *G<u32>(t223 + 0xc) = *G<u32>(t223 + 0xc) | 0x80;
    *G<u32>(r6 + 0x8c) = t223;
    t225 = *G<u32>(fr + 0xc4);
    t226 = *G<u32>(t225 + 0x1474);
    *G<u32>((t225 + 0x11b4) + (t226 << 2)) = t223;
    t227 = *G<u32>(t225 + 0x1474);
    *G<u32>(t225 + 0x1474) = t227 + 1;
    r2 = t226;
    r1 = t225 + 0x11b4;
    r0 = t227 + 1;
    r3 = 0;
    r14 = 0;
    goto L_2dd960;
L_2dd9d4:
    t228 = *G<float>(r5 + 8);
    *G<float>(r6 + 0x68) = t228 * f24;
    f0 = t228 * f24;
L_2dd9e0:
    r0 = r6;
L_2dd9e4:
    return r0;
}

// 0x2dda04: machine-generated draft
// not decompiled yet: sub_2EC658, sub_307DD8
GFUNC(0x2dda04, u32, sub_2DDA04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t4{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u8>(fr + 0xe) = ((*G<u8>(*G<u32>(0x530640) + 0x405) == 2) ? 3 : 1);
    t4 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_307DD8(t4, r3);
    return t4;
}

// 0x2dda7c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F940, sub_320C24

// 0x2ddb68: machine-generated draft
// not decompiled yet: sub_320C24
EXTRA_RESULTS(0x2ddb68, 2)
GFUNC(0x2ddb68, u32, sub_2DDB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f17{}, f22{};
    u32 t1{}, t10{}, t11{}, t5{}, t6{};
    *G<u8>(r5 + 8) = r7;
    *G<u8>(r5 + 9) = r8;
    *G<u16>(r5 + 0xa) = r8;
    if (r10 != 0) {
        t1 = (u32)sub_320C24(0x14, 0, 0, r3);
        *G<u32>(t1) = *G<u32>(r4);
        *G<u32>(t1 + 4) = *G<u32>(r4 + 4);
        t5 = *G<u32>(r4 + 8);
        *G<u32>(t1 + 8) = t5;
        *G<float>(t1 + 0xc) = f17;
        *G<float>(t1 + 0x10) = f22;
        *G<u32>(r5 + 0x24) = t1;
        r0 = t1;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t6 = (u32)sub_320C24(0x18, 0, 0, r3);
        *G<u32>(t6 + 4) = *G<u32>(r4);
        *G<u32>(t6 + 8) = *G<u32>(r4 + 4);
        t10 = *G<u32>(r4 + 8);
        *G<u32>(t6 + 0xc) = t10;
        *G<float>(t6 + 0x10) = f17;
        *G<float>(t6 + 0x14) = f22;
        *G<u32>(r5 + 0x24) = t6;
        r0 = t6 + 4;
        r1 = t6;
        r2 = t10;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r6);
    *G<u32>(t11 + 4) = r5;
    *G<u8>(r6 + 8) = r9;
    return (xr.r1 = r1, t11);
}

// 0x2ddbf8: machine-generated draft
GFUNC(0x2ddbf8, u32, sub_2DDBF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3c) = r1;
    *G<u32>(r1 + 0xc) = r0;
    return r0;
}

// 0x2ddc04: machine-generated draft
// not decompiled yet: sub_313424
GFUNC(0x2ddc04, u32, sub_2DDC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        if (r5 == 0) goto L_2ddc4c;
        t2 = (u32)sub_313424(0, r1, r4 + 0x64);
        r2 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_2ddc70;
        goto L_2ddc68;
    }
    t3 = *G<u32>(r4 + 0x9c);
    r0 = t3;
    if (t3 == 0) goto L_2ddc6c;
    goto L_2ddc68;
L_2ddc4c:
    t4 = *G<u32>(r4 + 0x64);
    if (t4 == 0) { t5 = *G<u32>(r4 + 0x6c); }
    if ((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) { t6 = *G<u32>(r4 + 0x74); }
    t7 = (((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) ? t6 : ((t4 == 0) ? t5 : t4));
    r0 = t7;
    if (((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) && (t7 == 0)) goto L_2ddc6c;
L_2ddc68:
    r0 = 1;
L_2ddc6c:
    return r0;
L_2ddc70:
    t8 = (u32)sub_313424(0, r5, r4 + 0x6c);
    r2 = 0;
    r1 = r5;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) goto L_2ddc68;
    t9 = (u32)sub_313424(0, r5, r4 + 0x74);
    if (t9 == 0) { t10 = *G<u32>(r4 + 0x9c); }
    r2 = 0;
    r1 = r5;
    r0 = ((t9 == 0) ? t10 : t9);
    r3 = 0;
    r14 = 0;
    if ((t9 != 0) || (((t9 == 0) ? t10 : t9) != 0)) goto L_2ddc68;
    return r0;
}

// 0x2ddcb0: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4, sub_31F1A0, sub_31F940, sub_320C24

// 0x2de160: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x2de160, u32, sub_2DE160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_322234(r0 + 0x14, 0x6c);
    return r0;
}

// 0x2de19c: machine-generated draft
// not decompiled yet: sub_315620
GFUNC(0x2de19c, u32, sub_2DE19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t5{}, t6{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<float>(r0 + 4);
    t2 = *G<float>(r0);
    t3 = *G<float>(r0 + 8);
    *G<float>(fr + 0x34) = t2;
    *G<float>(fr + 0x38) = t1 + 500.0f;
    *G<float>(fr + 0x3c) = t3;
    t4 = *G<float>(r0 + 4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x40) = t5;
    *G<float>(fr + 0x44) = t4 + 10.0f;
    *G<u32>(fr + 0x48) = t6;
    *G<float>(fr + 0x20) = -1.0f;
    *G<u8>(fr + 0x2c) = 0;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2d) = 0;
    *G<u16>(fr + 0x2a) = 0;
    *G<u8>(fr + 0x2f) = 0;
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x30) = 0;
    t8 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x34, fr + 0x40, 1, 0.0f, t2, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if (t8 != 0) { t9 = *G<u32>(fr + 0xc); }
    if (t8 != 0) { *G<u32>(r0 + 4) = ((t8 != 0) ? t9 : t8); }
    return ((t8 != 0) ? t9 : t8);
}

// 0x2de25c: machine-generated draft
GFUNC(0x2de25c, u32, sub_2DE25C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t1{};
    float t2{};
    t1 = (u64)0xaaaaaaab * (u64)r1;
    t2 = ((float)(s32)((((u32)(t1 >> 32) >> 1) - (((u32)(t1 >> 32) >> 1) << 2)) + r1) + -1.0f) * 166.6666717529297f;
    *G<float>(r0 + 8) = ((float)((u32)((s32)(s16)(r1) * (s32)(s16)(0xab)) >> 9) + -1.0f) * 166.6666717529297f;
    *G<float>(r0) = t2;
    *G<float>(r0 + 4) = 0.0f;
    return r0;
}

// 0x2de2c4: machine-generated draft
GFUNC(0x2de2c4, u32, sub_2DE2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xb);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x2de2d8: machine-generated draft
// not decompiled yet: sub_1BFC70, sub_2E9B80, sub_2FA264, sub_311204, sub_321AB0, sub_322B4C, sub_3F9028
GFUNC(0x2de2d8, u32, sub_2DE2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t64{}, t65{}, t7{}, t8{}, t9{};
    bool cnd_2de4a4{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 24) = r0;
    t2 = *G<u32>(*G<u32>(fr + 0x18) + 0x28);
    r0 = t2;
    if (t2 != 0) {
        t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(fr + 0x18);
    t7 = *G<u32>(fr + 0x18);
    t8 = *G<u32>(t6 + 0x2c);
    *G<u32>(t7 + 0x28) = 0;
    r0 = t8;
    r1 = t7;
    r4 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_1BFC70(r0, 0, 0, r3);
        t10 = (u32)sub_321AB0(t9, 0, 0, 0);
        t11 = xr.r1;
        t12 = *G<u32>(fr + 0x18);
        *G<u32>(t12 + 0x2c) = r4;
        r0 = t12;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(*G<u32>(fr + 0x18) + 0x34);
    r0 = t14;
    if (t14 != 0) {
        t17 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(*G<u32>(fr + 0x18));
    t20 = *G<u32>(fr + 0x18);
    *G<u32>(t20 + 0x34) = 0;
    r0 = 0;
    r1 = t20;
    if (t19 != 0) {
        t21 = *G<u32>(fr + 0x18);
        t22 = *G<u16>(t21 + 6);
        *G<u32>(fr + 0xc) = t22 * *G<u16>(t21 + 4);
        *G<u32>(fr + 4) = 0;
        t24 = *G<u32>(fr + 0xc);
        r0 = t24;
        r1 = t22;
        if ((s32)t24 > (s32)0) {
        L_2de390:
            t26 = *G<u32>(*G<u32>(fr + 0x18));
            t27 = *G<u32>(fr + 4);
            t28 = t26 + (((t27 + (t27 << 3)) + ((t27 + (t27 << 3)) << 1)) << 2);
            *G<u32>(fr + 8) = t28;
            *G<u32>(fr + 0) = 0;
            r0 = 0;
            r1 = t26;
        L_2de3b4:
            t29 = *G<u32>(fr + 8);
            t30 = *G<u32>(fr + 0);
            t31 = *G<u32>(t29 + (t30 << 2));
            r0 = t29;
            r1 = t30;
            r5 = t31;
            if (t31 != 0) {
            L_2de3c8:
                t32 = *G<u32>(fr + 8);
                t33 = (u32)sub_311204(r5, t32);
                t34 = *G<u8>(r5 + 9);
                r1 = t32;
                r0 = t33;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r10 = t34;
                r11 = t33;
                if (t34 >= 2) {
                    t35 = *G<u32>(0x5408b0);
                    t36 = *G<u32>(t35);
                    r0 = t36;
                    r9 = t35;
                    r7 = ((t36 != 0) ? 0 : r7);
                    if (t36 != 0) {
                    L_2de3fc:
                        t37 = *G<u16>(r9 + 4);
                        t38 = *G<u32>(r9);
                        t39 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x15);
                        t40 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x14);
                        t41 = (((t37 * t40) + t39) + (((t37 * t40) + t39) << 3)) + ((((t37 * t40) + t39) + (((t37 * t40) + t39) << 3)) << 1);
                        t42 = *G<u32>((t38 + (t41 << 2)) + 8);
                        r1 = t39;
                        r3 = t37;
                        r0 = t41;
                        r2 = t38;
                        r8 = t38 + (t41 << 2);
                        r4 = t42;
                        r6 = ((t42 != 0) ? 0 : r6);
                        if (t42 != 0) {
                        L_2de434:
                            if (r4 == r5) {
                                t43 = (u32)sub_311204(r4, r8);
                                *G<u32>(fr + 0x10) = t43;
                                t44 = (u32)sub_2E9B80(r4, 0, r8);
                                t45 = xr.r1;
                                if (r6 == 0) { t46 = *G<u32>(fr + 0x10); }
                                if (r6 == 0) { *G<u32>(r8 + 8) = ((r6 == 0) ? t46 : t44); }
                                r1 = t45;
                                r0 = ((r6 == 0) ? t46 : t44);
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (r6 == 0) goto L_2de4a4;
                                t48 = (u32)sub_2E9B80(r6, *G<u32>(fr + 0x10), r8);
                                t49 = xr.r1;
                                r1 = t49;
                                r2 = 0;
                                r0 = t48;
                                r3 = 0;
                                r14 = 0;
                            } else {
                                t50 = (u32)sub_311204(r4, r8);
                                r6 = r4;
                                r1 = r8;
                                r0 = t50;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r4 = t50;
                                if (t50 != 0) goto L_2de434;
                            }
                        }
                    L_2de4a4:
                        cnd_2de4a4 = ((r7 + 1) & 0xff) < r10;
                        r0 = r7 + 1;
                        r7 = (r7 + 1) & 0xff;
                        if (cnd_2de4a4) goto L_2de3fc;
                        t51 = (u32)sub_3F9028(r5);
                        r0 = t51;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                if (r5 != 0) {
                    t52 = (u32)sub_2FA264(r5, 0, 0, r3);
                    t53 = (u32)sub_321AB0(t52, 0, 0, 0);
                    t54 = xr.r1;
                    r0 = t53;
                    r1 = t54;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r5 = r11;
                if (r11 != 0) goto L_2de3c8;
                t55 = *G<u32>(fr + 8);
                t56 = *G<u32>(fr + 0);
                *G<u32>(t55 + (t56 << 2)) = 0;
                r1 = t55;
                r2 = t56;
                r0 = 0;
            }
            t57 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t57 + 1;
            r0 = t57 + 1;
            if ((s32)(t57 + 1) < (s32)3) goto L_2de3b4;
            t58 = *G<u32>(fr + 4);
            t59 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 4) = t58 + 1;
            r0 = t58 + 1;
            r1 = t59;
            if ((s32)t59 > (s32)(t58 + 1)) goto L_2de390;
            t61 = *G<u32>(*G<u32>(fr + 0x18));
            r0 = t61;
            if (t61 == 0) goto L_2de53c;
        }
        t64 = (u32)sub_322B4C(*G<u32>(*G<u32>(fr + 0x18)) - 8, 0, 0, r3);
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2de53c:
        t65 = *G<u32>(fr + 0x18);
        *G<u32>(t65) = 0;
        r1 = t65;
        r0 = 0;
    }
    return r0;
}

// 0x2de554: machine-generated draft
// not decompiled yet: sub_322B24

// 0x2de580: machine-generated draft
// not decompiled yet: sub_26F368, sub_26F4A8
GFUNC(0x2de580, u32, sub_2DE580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    bool cnd_2de580{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    cnd_2de580 = (r0 != 8) || (t1 != ((r0 == 8) ? 0xa5ccd17b : r2));
    r1 = t1;
    r2 = ((r0 == 8) ? 0xa5ccd17b : r2);
    r0 = 0xffffffff;
    if (!(cnd_2de580)) {
        t2 = *G<u32>(0x540b78);
        t4 = (u32)sub_26F368(t2, *G<u32>(0x52bf14));
        r4 = 0x540b78;
        r5 = 0x52bf08;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t4 + 1) == 0) {
            t5 = *G<u32>(r5 + 0xc);
            t7 = (u32)sub_26F4A8(*G<u32>(r4), t5, 0xffffffff, 0, f0, f1);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (u32)(s32)(s8)r0;
}

// 0x2de5dc: machine-generated draft
// not decompiled yet: sub_178324, sub_17AB20, sub_2DEFB4, sub_2DF97C, sub_2E7CF4, sub_2F9B74, sub_307DD8
GFUNC(0x2de5dc, u32, sub_2DE5DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t5{}, t7{}, t8{}, t9{};
    float t12{};
    bool cnd_2de704{}, cnd_2de710{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    *G<u32>(0x1aa0 + (r0 + ((t1 + (t1 << 1)) << 3))) = r2;
    *G<float>((r0 + ((t1 + (t1 << 1)) << 3)) + 0x1a94) = f1;
    *G<u32>(fr + 8) = (((s32)r2 >= (s32)0) ? 0x25100 : 0);
    *G<u32>(fr + 4) = r3;
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_2DEFB4(*G<u32>(0x540d30), r1, 0xffffffff, 0xffffffff, 0.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>((r0 + ((t1 + (t1 << 1)) << 3)) + 0x1a9c) = t5;
    t7 = *G<u32>(*G<u32>(t5 + 0xc));
    t8 = *G<u32>(t7 + 0xc);
    *G<u32>(t7 + 0xc) = t8 & 0xffffff7f;
    r4 = r2;
    r9 = 0;
    r5 = t7;
    f16 = f1;
    r6 = t2;
    r8 = t3;
    f17 = f0;
    f18 = 1.0f;
    f19 = 0.0f;
    r7 = (r0 + ((t1 + (t1 << 1)) << 3)) + 0x1800;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t8 & 0xffffff7f;
    if (t3 != 0) {
        t9 = *G<u32>(r5 + 0x10);
        t10 = (u32)sub_17AB20(t9, 1, 0xffffffff);
        *G<u32>(fr + 8) = 0xffffffff;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t11 = (u32)sub_178324(t9, 1, 6, 7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t12 = *G<float>(r7 + 0x28c);
        t13 = (u32)sub_2F9B74(t9, 0, 0, 0, t12);
        t14 = xr.r1;
        r8 = t9;
        r2 = 0;
        r1 = t14;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        f0 = t12;
    }
    r0 = 0x44656db8;
    if (r6 == 0x44656db8) {
        *G<float>(fr + 0) = 4000.0f;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = 5000.0f;
        t15 = (u32)sub_307DD8(r5, fr + 0);
        t16 = xr.r1;
        r1 = t16;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        r0 = 0x72a13b9e + r6;
        r1 = 0;
        if ((0x72a13b9e + r6) != 0) {
            cnd_2de704 = (r0 + 0x7b650eb2) == 0;
            r2 = 0x7b650eb2;
            r0 = r0 + 0x7b650eb2;
            if (!(cnd_2de704)) {
                cnd_2de710 = r0 != 0x38cbd882;
                r2 = 0x38cbd882;
                r0 = r0 - 0x38cbd882;
                if (cnd_2de710) goto L_2de720;
            }
        }
        r1 = 3;
    L_2de720:
        t17 = *G<u32>(0x4fbd24);
        t18 = *G<u16>(t17 + 4);
        t19 = *G<u16>(t17);
        t20 = *G<u16>(t17 + 6);
        t21 = *G<u16>(t17 + 2);
        *G<float>(fr + 0) = ((float)(s32)r1 + (float)(s32)(u32)(s32)(s16)((t18 - t19) + 1) * 0.5f) * 500.0f;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = (f19 + (float)(s32)(u32)(s32)(s16)((t20 - t21) + 1) * 0.5f) * 500.0f;
        t22 = (u32)sub_307DD8(r5, fr + 0);
        t23 = xr.r1;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r1 = t23;
        f3 = (float)(s32)(u32)(s32)(s16)((t20 - t21) + 1);
        f19 = f19 + (float)(s32)(u32)(s32)(s16)((t20 - t21) + 1) * 0.5f;
        r14 = 0;
    }
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f17;
    t24 = (u32)sub_2E7CF4(r5, fr + 0xc);
    t25 = xr.r1;
    r1 = t25;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)r4 >= (s32)0) {
        t26 = (u32)sub_2DF97C(r5, r4 & 0xff, 1, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t26;
        r14 = 0;
    }
    return r0;
}

// 0x2de810: machine-generated draft
// not decompiled yet: sub_2DDC04, sub_2DEFB4, sub_307DD8, sub_318A78
GFUNC(0x2de810, u32, sub_2DE810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_2de810{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0x10;
    t2 = (u32)sub_2DEFB4(*G<u32>(0x540d30), r1, 0xffffffff, 0xffffffff, 0.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x1a04) = t2;
    t3 = *G<u32>(t2 + 0xc);
    t4 = *G<u32>(t3);
    cnd_2de810 = (s32)f2u(fabsf(f0)) <= (s32)0x3727c5ac;
    r4 = t4;
    r0 = t3;
    r2 = 0x3727c5ac;
    f17 = f0;
    f18 = 1.0f;
    f16 = 0.0f;
    r3 = 0;
    r1 = f2u(fabsf(f0));
    r14 = 0;
    f0 = fabsf(f0);
    if (!(cnd_2de810)) {
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t5 = (u32)sub_307DD8(r4, fr + 0);
        t6 = xr.r1;
        r1 = t6;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) & 0xffffff7f;
    t9 = (u32)sub_2DDC04(*G<u32>(r4 + 0x10), 0);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        return sub_318A78(r4, 0, 0, r3, f18, f16, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2de8fc: machine-generated draft
// not decompiled yet: sub_2F4290, sub_2FF170
GFUNC(0x2de8fc, u32, sub_2DE8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t7{};
    float t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x130);
    if (t1 != 0) { t2 = *G<u32>(0x540898); }
    if (t1 != 0) { t3 = (u32)sub_2FF170(((t1 != 0) ? t2 : r0), t1, r2, r3, f0, f1, 0, 0, f2, f3); }
    if (t1 != 0) { t5 = xr.s1; }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    t7 = (u32)sub_2F4290(*G<u32>(0x540898), 0, r1, r2, f0, ((t1 != 0) ? t5 : f1), *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x130) = t7;
    return t7;
}

// 0x2de960: machine-generated draft
GFUNC(0x2de960, u32, sub_2DE960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2de9a0{}, cnd_2de9ac{};
    r12 = r0;
    r6 = 0x4928b0;
    r5 = 0x38;
    r3 = 0;
L_2de974:
    t1 = *G<u32>((r6 + (r3 << 4)) + 8);
    if (t1 > 0) { t2 = *G<u32>((r6 + (r3 << 4)) + 0xc); }
    r1 = 0;
    r0 = r6 + (r3 << 4);
    r2 = t1;
    r4 = ((t1 > 0) ? t2 : r4);
    if (t1 > 0) {
    L_2de98c:
        t3 = *G<u32>(r4 + (((r1 << 3) - r1) << 2));
        r0 = r4 + (((r1 << 3) - r1) << 2);
        r7 = t3;
        if (t3 == r12) goto L_2de9bc;
        cnd_2de9a0 = r2 > (r1 + 1);
        r1 = r1 + 1;
        if (cnd_2de9a0) goto L_2de98c;
    }
    cnd_2de9ac = r5 > (r3 + 1);
    r3 = r3 + 1;
    if (cnd_2de9ac) goto L_2de974;
    r0 = 0x4ec4ec;
L_2de9bc:
    return r0;
}

// 0x2de9cc: machine-generated draft
GFUNC(0x2de9cc, u32, sub_2DE9CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_2de9cc{}, cnd_2de9dc{}, cnd_2de9ec{};
    cnd_2de9cc = (r1 - 1) <= 9;
    r3 = r1 - 1;
    r1 = (((r1 - 1) <= 9) ? (u32)(s32)(s8)(r1 - 1) : r1);
    if (!(cnd_2de9cc)) {
        cnd_2de9dc = (r1 - 0xf) <= 3;
        r3 = r1 - 0xf;
        r1 = (((r1 - 0xf) <= 3) ? (r1 - 5) : r1);
        if (!(cnd_2de9dc)) {
            cnd_2de9ec = (r1 - 0x1c) > 1;
            r3 = r1 - 0x1c;
            r1 = (((r1 - 0x1c) <= 1) ? (r1 - 0xe) : r1);
            if (cnd_2de9ec) goto L_2dea0c;
        }
        r1 = (u32)(s32)(s8)r1;
    }
    if (r1 < 0x10) { *G<u8>(((r1 < 0x10) ? (r0 + r1) : r0) + 0x490) = r2; }
    r0 = ((r1 < 0x10) ? (r0 + r1) : r0);
L_2dea0c:
    return r0;
}

// 0x2dea10: machine-generated draft
// not decompiled yet: sub_2C2F64
GFUNC(0x2dea10, u32, sub_2DEA10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u16>(0xa8c8 + r0) = 0;
    *G<u8>((0xa8c8 | (u32)((s32)0xa8c8 >> 0xc)) + r0) = 0;
    *G<u8>(0xa8cb + r0) = 3;
    *G<u8>((0xa8cb + (u32)((s32)3 >> 1)) + r0) = 0;
    *G<u8>(((0xa8c8 | (u32)((s32)0xa8c8 >> 0xc)) + 3) + r0) = 0;
    *G<u8>((((0xa8c8 | (u32)((s32)0xa8c8 >> 0xc)) + 3) ^ 3) + r0) = 0;
    *G<u8>((((0xa8c8 | (u32)((s32)0xa8c8 >> 0xc)) + 3) | 3) + r0) = 0;
    return sub_2C2F64(r0 + 0xa8d4);
}

// 0x2dea78: machine-generated draft
// not decompiled yet: sub_2F9B74
GFUNC(0x2dea78, u32, sub_2DEA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t3{}, t4{}, t5{};
    float t1{};
    t1 = *G<float>(r0 + 4);
    t3 = (u32)sub_2F9B74(*G<u32>(r1 + 0x10), 0, 0, 0, t1);
    t4 = xr.r1;
    t5 = *G<u32>(r1 + 0xa4);
    f0 = t1;
    r0 = t5;
    r4 = r1;
    f16 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t4;
    if (t5 != 0) {
        return sub_2F9B74(*G<u32>(r0 + 0x10), 0, 0, 0, f16);
    }
    return r0;
}

// 0x2dea84: machine-generated draft
// not decompiled yet: sub_2F9B74
GFUNC(0x2dea84, u32, sub_2DEA84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2F9B74(*G<u32>(r0 + 0x10), 0, 0, 0, f0);
    t3 = xr.r1;
    t4 = *G<u32>(r0 + 0xa4);
    r4 = r0;
    f16 = f0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        return sub_2F9B74(*G<u32>(r0 + 0x10), 0, 0, 0, f16);
    }
    return r0;
}

// 0x2deac4: machine-generated draft
// not decompiled yet: sub_2DEA84, sub_2DEDB0, sub_2FE4A8
GFUNC(0x2deac4, u32, sub_2DEAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t2{}, t6{}, t7{};
    float t1{}, t3{}, t4{}, t5{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = subf_2E658C(r1, 0, 0, 0, f0);
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r5 = r2;
    r14 = 0;
    f18 = 1.0f;
    r0 = f2u(t1);
    f0 = t1;
    if (f2u(t1) != 0x3f800000) {
        t2 = (u32)sub_2DEA84(r6, 0, 0, 0, f18);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 1) = 1;
    if (f16 > 0.0f) { *G<float>(r4 + 0x20) = f16; }
    f17 = 0.0f;
    r0 = 1;
    if (!(f16 > 0.0f)) {
        t3 = subf_303424();
        t4 = *G<float>(r4 + 0x3c);
        t5 = *G<float>(r4 + 0x38);
        *G<float>(r4 + 0x20) = t5 + (t4 - t5) * t3;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5 + (t4 - t5) * t3;
        f1 = t3;
        f2 = t4 - t5;
    }
    *G<float>(r4 + 0x24) = f17;
    *G<float>(r4 + 0x28) = ((r5 == 0) ? f17 : ((r5 != 0) ? 0.5f : f0));
    t6 = (u32)sub_2FE4A8(r6, 1, 0, 0, f18, f17, 0, 0, f2, f3);
    t7 = (u32)sub_2DEDB0(fr + 0, r6, 0, 0);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 4);
    t10 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x1c) = t10;
    return t10;
}

// 0x2deba4: machine-generated draft
// not decompiled yet: sub_1AA594, sub_3154A4
GFUNC(0x2deba4, u32, sub_2DEBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t2{}, t3{}, t7{};
    float t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_1AA594(r0 + 4, r1, *G<u8>(r0 + 0x7d), 0, (((s32)f2u(f0) < (s32)0x43480000) ? 0.0f : (((s32)f2u(f0) >= (s32)0x43480000) ? f0 : f0)));
    if (t2 != 0) { t3 = *G<u8>(r0 + 0x7c); }
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r2 = 0;
    r14 = 0;
    r5 = t2;
    r1 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x54);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x58);
        *G<u32>(fr + 8) = *G<u32>(r4 + 0x5c);
        t7 = (u32)sub_3154A4(r6, fr + 0, fr + 0xc);
        t8 = *G<float>(r4 + 0x80);
        t9 = subf_31548C(fr + 0xc);
        r1 = fr + 0;
        r2 = fr + 0xc;
        r0 = 0;
        r14 = 0;
        f0 = t9;
        f1 = (t8 + (f16 + 1500.0f)) * (t8 + (f16 + 1500.0f));
        r5 = ((t9 > ((t8 + (f16 + 1500.0f)) * (t8 + (f16 + 1500.0f)))) ? 0 : r5);
        f16 = t8 + (f16 + 1500.0f);
    }
    return r5;
}

// 0x2dec5c: machine-generated draft
// not decompiled yet: sub_2F9E4C, sub_2F9F08, sub_307DD8
GFUNC(0x2dec5c, u32, sub_2DEC5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t3{}, t5{}, t7{}, t8{};
    float t15{}, t16{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = *G<u16>(r0 + 0x7a);
    r4 = r0;
    r1 = t3;
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_2F9F08(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = *G<u16>(r4 + 0x7a);
        t10 = (u32)sub_2F9E4C(*G<u32>(r4 + 0x10), t8, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        t12 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t12;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u8>(r4 + 0x96);
    if (t13 != 0) { t14 = *G<u32>(r4 + 0xa8); }
    if (t13 != 0) { *G<u32>(fr + 4) = ((t13 != 0) ? t14 : t13); }
    r0 = ((t13 != 0) ? t14 : t13);
    if (t13 == 0) {
        t15 = *G<float>(r4 + 0xa8);
        t16 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t16 + t15;
        f1 = t15;
        f0 = t16 + t15;
    }
    t18 = (u32)sub_307DD8(*G<u32>(r4 + 0xa4), fr + 0);
    return t18;
}

// 0x2decf4: machine-generated draft
GFUNC(0x2decf4, u32, sub_2DECF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x3a);
}

// 0x2ded00: machine-generated draft
// not decompiled yet: sub_114CEC
GFUNC(0x2ded00, u32, sub_2DED00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2ded90{};
    t2 = (u32)sub_114CEC(*G<u32>(0x540ae0) + 8, r0, r1);
    t3 = *G<u8>(r0 + 0xd8);
    if (t3 > 0) { t4 = *G<u32>(r0 + 0xd4); }
    r5 = r1;
    r2 = t3;
    r4 = r0;
    r3 = t2;
    r14 = 0;
    r1 = t4;
    r0 = 0;
    if (t3 > 0) {
    L_2ded3c:
        t5 = *G<u16>(r1 + (r0 << 1));
        r12 = t5;
        if (t5 == r3) {
            r12 = r2 - 1;
            r3 = 0xfffffffe;
            if ((s32)(r2 - 1) > (s32)r0) {
                t6 = *G<u16>(r1 + (r3 + (r2 << 1)));
                *G<u16>(r1 + (r0 << 1)) = t6;
                r2 = r3 + (r2 << 1);
                r0 = r1 + (r0 << 1);
                r1 = t6;
            }
            t7 = *G<u8>(r4 + 0xd8);
            *G<u16>(*G<u32>(r4 + 0xd4) + (r3 + (t7 << 1))) = 0xffffffff;
            t9 = *G<u8>(r4 + 0xd8);
            *G<u8>(r4 + 0xd8) = t9 - 1;
            r1 = r3 + (t7 << 1);
            r0 = t9 - 1;
            r2 = 0xffffffff;
        } else {
            cnd_2ded90 = r2 > (u32)(u16)(r0 + 1);
            r0 = (u32)(u16)(r0 + 1);
            if (cnd_2ded90) goto L_2ded3c;
        }
    }
    *G<u32>(r5 + 0xd0) = 0;
    return 0;
}

// 0x2dedb0: machine-generated draft
// not decompiled yet: sub_2F2EF8
GFUNC(0x2dedb0, u32, sub_2DEDB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{};
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(t1 + 0x10);
    r5 = r0;
    r4 = t1;
    r0 = t2;
    if ((t2 & 8) != 0) {
        t3 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<float>(r4 + 0x30);
    t5 = subf_30E9EC(0, 0, 0, 0, t4 * 40.7436637878418f, 40.7436637878418f);
    *G<float>(r5 + 8) = t5;
    *G<float>(r5 + 4) = 0.0f;
    t6 = subf_31ECA0(0, 0, 0, 0, t4 * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>(r5) = t6;
    return 0;
}

// 0x2dee14: machine-generated draft
GFUNC(0x2dee14, u32, sub_2DEE14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7f54;
    return r0;
}

// 0x2dee3c: machine-generated draft
// not decompiled yet: sub_1D06A0
GFUNC(0x2dee3c, u32, sub_2DEE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t2{};
    bool cnd_2def80{};
    *G<u32>(r0) = 0x4c7f54;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = (*G<u8>(r0 + 6) & 0xfffffff8) | 8;
    *G<u16>(r0 + 8) = 0x4d;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(0x11b0 + r0) = 0;
    *G<u32>(0x1474 + r0) = 0;
    *G<u32>(0x14b8 + r0) = 0;
    *G<u32>(0x153c + r0) = 0;
    *G<u32>(0x1600 + r0) = 0;
    *G<u32>(0x1614 + r0) = 0;
    *G<u32>(0x1718 + r0) = 0;
    *G<u32>(0x172c + r0) = 0;
    *G<u32>(0x17b0 + r0) = 0;
    *G<u32>(0x1834 + r0) = 0;
    *G<u32>(0x1878 + r0) = 0;
    *G<u16>(0x19bc + r0) = 0;
    *G<u16>(0x1a00 + r0) = 0;
    *G<u32>(0x1a04 + r0) = 0;
    *G<u32>(0x1a08 + r0) = 0;
    t2 = (u32)sub_1D06A0(r0 + 0x1a0c);
    *G<u32>(0x1a80 + (t2 - 0x1a0c)) = 0;
    *G<u32>(0x1a84 + (t2 - 0x1a0c)) = 0;
    *G<u32>(0x1a88 + (t2 - 0x1a0c)) = 0;
    *G<float>(t2 + 0x80) = 1.0f;
    *G<float>(t2 + 0x84) = 0.0f;
    *G<float>(t2 + 0x88) = -58.0f;
    *G<u32>(0x1a98 + (t2 - 0x1a0c)) = 0;
    *G<u32>(0x1a9c + (t2 - 0x1a0c)) = 0;
    *G<float>(t2 + 0x98) = 0.0f;
    *G<float>(t2 + 0x9c) = 1.0f;
    *G<float>(t2 + 0xa0) = -58.0f;
    *G<u32>(0x1ab0 + (t2 - 0x1a0c)) = 0;
    *G<u32>(0x1ab4 + (t2 - 0x1a0c)) = 0;
    *G<u8>(0x1ac0 + (t2 - 0x1a0c)) = 0;
    *G<u32>(0x1abc + (t2 - 0x1a0c)) = 0x4af;
    *G<u8>(0x1ac1 + (t2 - 0x1a0c)) = 0;
    r4 = 0;
    r2 = 0x20;
    r1 = 0;
    r0 = t2 - 0x1a0c;
    r14 = 0x1ab4;
    f0 = 0.0f;
    r3 = 0x1a9c;
    r12 = 0x1ab0;
    r6 = 0x1abc;
    r8 = 0x1ac1;
    f1 = 1.0f;
    f2 = -58.0f;
    r7 = 0x4af;
    r5 = 0x1ac0;
L_2def80:
    *G<u32>((r0 + (r1 << 2)) + 0x90) = r4;
    *G<float>((r0 + (r1 << 2)) + 0x10) = f0;
    cnd_2def80 = r2 != 1;
    r3 = r0 + (r1 << 2);
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_2def80) goto L_2def80;
    return r0;
}

// 0x2defb4: machine-generated draft
// not decompiled yet: sub_1D18B8, sub_3F19CC, sub_3F1DE0
GFUNC(0x2defb4, u32, sub_2DEFB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t4{}, t5{}, t6{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<float>(fr + 0x40);
    t2 = *G<float>(fr + 0x44);
    t3 = *G<float>(fr + 0x48);
    t4 = (u32)sub_1D18B8(r0, 0, 0, r3);
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    t5 = (u32)sub_3F1DE0(t4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = *G<u32>(r0 + 0x130);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    f18 = f0;
    f19 = f1;
    r7 = r3;
    f16 = t1;
    f17 = t2;
    f20 = t3;
    r14 = 0;
    r8 = t4;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    if (t6 != 0) {
        t9 = (u32)sub_3F19CC(r8, *G<u32>(*G<u32>(r0 + 0x10) + 0x50), 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r8;
}

// 0x2df038: machine-generated draft
// not decompiled yet: sub_308EA4
GFUNC(0x2df038, u32, sub_2DF038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_308EA4(0x13, 2);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t3 = (u32)sub_308EA4(0x15, 0);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_2df068;
    }
    r0 = 1;
L_2df068:
    return r0;
}

// 0x2df06c: machine-generated draft
// not decompiled yet: sub_2F7DC4, sub_3077C0
GFUNC(0x2df06c, u32, sub_2DF06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_3077C0(0x13, 0);
    t3 = (u32)sub_2F7DC4(0, 0x118, 1);
    return t3 + t1;
}

// 0x2df0a4: machine-generated draft
// not decompiled yet: sub_2D4790, sub_2D5508, sub_2D553C, sub_2E587C, sub_2ED344, sub_2EDFAC, sub_2F1260, sub_2F58AC, sub_2F82F4, sub_305B98, sub_40131C
GFUNC(0x2df0a4, u32, sub_2DF0A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t15{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t13{};
    bool cnd_2df0a4{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(0x530640);
    t3 = *G<u32>(0x5361e4);
    *G<u32>(fr + 0) = t2 + 0x404;
    t4 = *G<u32>(t3 + 0x14);
    *G<u32>(fr + 4) = t4;
    cnd_2df0a4 = (r1 != 0xa8654391) && (r1 != ((r1 != 0xa8654391) ? 0x9a1da1b : r10));
    r4 = r1;
    r7 = r2;
    r11 = r3;
    r8 = 0x530640;
    r9 = 0xa8654391;
    r5 = t1;
    r0 = t4;
    r10 = ((r1 != 0xa8654391) ? 0x9a1da1b : r10);
    r1 = t3;
    r2 = t2;
    if (!(cnd_2df0a4)) {
        t5 = (u32)sub_2ED344(r4, r7);
        t7 = (u32)sub_2D5508(0, r4, r7);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t9 = (u32)sub_305B98();
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t9;
        if (!((t9 != r9) && (t9 != r10))) {
            t11 = (u32)sub_40131C(0, r0, r11, r3);
            t13 = *G<float>(r5 + 8);
            t15 = (u32)sub_2D553C(0, 0, 0, 0, *G<float>(r5), t13);
            t17 = (u32)sub_2F1260(0, r6, r11, 0);
            t19 = (u32)sub_2D5508(0, r6, r11);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_2E587C(r4, 0, 0, r3);
            t23 = (u32)sub_2F82F4();
            t24 = xr.r1;
            if (t20 == t23) { t25 = *G<u32>(fr + 4); }
            if (t20 == t23) { t26 = (u32)sub_2D4790(((t20 == t23) ? t25 : t23)); }
            r0 = ((t20 == t23) ? t26 : ((t20 == t23) ? t25 : t23));
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t20;
        }
    }
    t28 = (u32)sub_2F58AC(*G<u32>(r8) + 0x404, r4, r7, r3);
    return sub_2EDFAC(4, 0);
}

// 0x2df1d8: machine-generated draft
// not decompiled yet: sub_41D9D0
GFUNC(0x2df1d8, u32, sub_2DF1D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_41D9D0();
}

// 0x2df1f0: machine-generated draft
// not decompiled yet: sub_2E5840, sub_2F2464
GFUNC(0x2df1f0, u32, sub_2DF1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2E5840(r1);
    r0 = 0;
    r1 = 0;
    r14 = 0;
    r2 = t1;
    if (t1 < 0xd) {
        *G<u8>(fr + 0) = r0;
        t3 = (u32)sub_2F2464(*G<u32>(0x530640), 0x5f, r2, fr + 0);
        t4 = *G<u8>(fr + 0);
        r0 = ((t4 != 0) ? 1 : t4);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2df238: machine-generated draft
GFUNC(0x2df238, u32, sub_2DF238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t2{};
    u64 t1{};
    bool cnd_2df250{}, cnd_2df27c{};
    r5 = (((s32)r1 > (s32)0) ? 0x66666667 : r5);
    r6 = 1;
    r3 = (((s32)r1 > (s32)0) ? 0 : r3);
    if ((s32)r1 > (s32)0) {
    L_2df250:
        t1 = (u64)(s64)(s32)r5 * (s64)(s32)r0;
        t2 = (0 - ((u32)((s32)(u32)(t1 >> 32) >> 2) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t1 >> 32) >> 2) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f))) << 2);
        *G<u32>(r2) = r0 + (t2 << 1);
        cnd_2df250 = (r0 + (t2 << 1)) == 0;
        r4 = r0 + (t2 << 1);
        r12 = (u32)((s32)(u32)(t1 >> 32) >> 2) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f);
        r0 = (u32)((s32)(u32)(t1 >> 32) >> 2) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f);
        if (!(cnd_2df250)) {
            r6 = (((s32)r3 >= (s32)1) ? (r3 + 1) : r6);
        }
        cnd_2df27c = r1 != 1;
        r1 = r1 - 1;
        r2 = r2 + 4;
        r3 = r3 + 1;
        if (cnd_2df27c) goto L_2df250;
    }
    return r6;
}

// 0x2df29c: machine-generated draft
// not decompiled yet: sub_16DC0C, sub_16E014, sub_19AC28, sub_2DF8D0, sub_2DF90C, sub_2DF97C, sub_2DFB78, sub_2E8AA4, sub_2EC658, sub_2FA368, sub_2FE658, sub_2FF170, sub_305B98, sub_30890C, sub_309A20, sub_31BBE4, sub_31C0B4, sub_3204C0, sub_320DD4, sub_3F7CFC, sub_3F7DD8
GFUNC(0x2df29c, u32, sub_2DF29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t41{}, t43{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t76{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t89{}, t91{}, t92{}, t94{}, t95{}, t96{}, t99{};
    float t40{}, t42{}, t44{}, t52{}, t53{};
    bool cnd_2df4c8{}, cnd_2df710{}, cnd_2df7cc{};
    u32 fl_2df600a{}, fl_2df600b{}, fl_2df658a{}, fl_2df658b{}, fl_2df700a{}, fl_2df700b{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = 2;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_31BBE4(*G<u32>(0x540af8), fr + 0, fr + 8);
    t13 = *G<u32>(fr + 0);
    if (t13 >= 0x40000) { t14 = *G<u32>(fr + 8); }
    t15 = *G<u32>(0x4ec440);
    t17 = *G<u32>(*G<u32>(t15 + 0x918));
    if (t17 > r0) { *G<u32>(t15 + 0x920) = r0; }
    if (t17 > r0) { *G<u8>(t15 + 0x928) = 1; }
    t18 = (u32)sub_309A20(t15 + 0x914, ((t17 <= r0) ? 0xffffffff : r0));
    *G<u32>(t15 + 0x924) = t18;
    *G<u8>(fr + 0x34) = 0;
    *G<u8>(fr + 0x35) = 2;
    *G<u8>(fr + 0x36) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u8>(fr + 0x37) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x28) = 3;
    *G<u32>(fr + 0x2c) = 0x470d2848;
    t20 = *G<u32>(t18 + 0x10);
    *G<u8>(fr + 0x36) = r2;
    t21 = (((t13 < 0x40000) || (((t13 >= 0x40000) ? t14 : t13) < 0x40000)) ? 1 : 0) | 0x700;
    *G<u32>(fr + 0x30) = t20;
    t22 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x38) = t21;
    *G<u8>(fr + 0x35) = t22;
    t23 = ((((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8)) != 0) ? (t21 | 2) : t22);
    if (((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8)) != 0) { *G<u32>(fr + 0x38) = t23; }
    if ((r1 & 0x100) != 0) { *G<u8>(fr + 0x37) = 1; }
    t24 = (u32)sub_3F7DD8(r0, 0, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r4 = r1;
    r7 = r2;
    r9 = (((t13 < 0x40000) || (((t13 >= 0x40000) ? t14 : t13) < 0x40000)) ? 1 : 0);
    r11 = r0;
    r14 = 0;
    r5 = t18;
    r8 = ((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8));
    r10 = t24;
    r6 = t15 + 0x914;
    r2 = 0;
    r1 = 0;
    r0 = t24;
    if ((s32)t24 >= (s32)0) {
        t25 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x38) = t25 | 0x20000;
        r0 = t25 | 0x20000;
    }
    t27 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t27;
    if (t27 == 0) goto L_2df548;
    t29 = (u32)sub_2DFB78(*G<u32>(r6 + 0x10), 0xe, 0, r3);
    t30 = *G<u32>(r5 + 0x14);
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u32>(fr + 0x30) = r1;
        *G<u8>(fr + 0x36) = 0;
        *G<u32>(fr + 0x28) = 0;
        *G<u8>(fr + 0x35) = 9;
        *G<u32>(fr + 0x38) = r9 | 2;
        t32 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r9 = 0x540898;
        r0 = t32;
        r2 = 0;
        r1 = t32;
        r14 = 0;
        if (t32 == 0) goto L_2df538;
        t33 = (u32)sub_2FA368(r6, r1, 1, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t33;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((s32)r10 >= (s32)0) {
        t34 = (u32)sub_3F7CFC(r11);
        t35 = (u32)sub_2DF97C(r6, r10 & 0xff, 1, t34, f0, f1, 0, 0, f2, f3);
        r0 = t35;
        r14 = 0;
        r3 = 0;
        r1 = 0;
        r2 = 0;
    }
    t36 = *G<u8>(r5 + 0x68);
    if (t36 != 0) { t37 = (u32)sub_16E014(((t36 != 0) ? r6 : r0), t36); }
    r1 = t36;
    r0 = ((t36 != 0) ? t37 : ((t36 != 0) ? r6 : r0));
    if ((r4 & 0x10) != 0) {
        t39 = (u32)sub_305B98();
        r0 = t39 + 0x579abc6f;
        r1 = 0x579abc6f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t39 + 0x579abc6f) == 0) goto L_2df558;
        cnd_2df4c8 = r0 == 0x613c968a;
        r1 = 0x613c968a;
        r0 = r0 - 0x613c968a;
        if (cnd_2df4c8) goto L_2df558;
        t40 = *G<float>(r5 + 0x28);
        t41 = (u32)sub_2FE658(r6, 0, 0, 0, t40);
        f0 = t40;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2df4e0:
    if ((r4 & 0x20) != 0) {
        t42 = *G<float>(r5 + 0x30);
        t43 = (u32)sub_2FE658(r6, 0, 0, 0, t42);
        f0 = t42;
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r4 & 0x40) != 0) {
        t44 = *G<float>(r5 + 0x34);
        t45 = (u32)sub_2FE658(r6, 0, 0, 0, t44);
        f0 = t44;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t46 = *G<u8>(r5 + 0x69);
    t48 = *G<u32>(*G<u32>(0x540948) + 8);
    r0 = t48;
    r1 = t46;
    r4 = (((t48 == 9) && (r11 == 0x7f)) ? (r4 | 0x80) : r4);
    if (t46 == 0) goto L_2df588;
    if ((r4 & 0x80) == 0) goto L_2df570;
    goto L_2df588;
L_2df538:
    t50 = (u32)sub_2FF170(*G<u32>(r9), r6, r2, r3, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    t52 = xr.s1;
    r0 = 0;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t52;
L_2df548:
    return r0;
L_2df558:
    t53 = *G<float>(r5 + 0x2c);
    t54 = (u32)sub_2FE658(r6, 0, 0, 0, t53);
    f0 = t53;
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2df4e0;
L_2df570:
    t55 = (u32)sub_19AC28(r6, r1, r8, ((r7 != 2) ? 1 : ((r7 == 2) ? 3 : r3)), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r0 = t55;
    r1 = 0;
    r14 = 0;
L_2df588:
    r1 = 8;
    if ((r4 & 1) != 0) {
        *G<u8>(fr + 0x1c) = 0;
        *G<u8>(fr + 0x1d) = 2;
        *G<u8>(fr + 0x1f) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u8>(fr + 0x1e) = r7;
        *G<u32>(fr + 0x20) = r1;
        *G<u32>(fr + 0x14) = 0x50b5a9df;
        *G<u32>(fr + 0x18) = 0x5493800;
        if (r8 != 0) { *G<u32>(fr + 0x20) = ((r8 != 0) ? 0xa : 0x50b5a9df); }
        t57 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        r10 = 0;
        r0 = t57;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        f0 = 2.0f;
        f1 = 4.0f;
        f2 = 3.0f;
        f3 = 5.0f;
        f16 = 10.0f;
        r9 = t57;
        if ((r4 & 4) != 0) {
            t58 = *G<u8>(r5 + 0x6e);
            fl_2df600a = t58;
            fl_2df600b = 8;
            r0 = t58;
            if (t58 != 8) {
                if ((s32)fl_2df600a <= (s32)fl_2df600b) {
                    if ((r0 == 1) || (r0 == 2)) goto L_2df6a4;
                    if (r0 == 4) goto L_2df6a0;
                    f0 = ((r0 == 6) ? 6.0f : f0);
                    goto L_2df6a4;
                }
                if (r0 != 0xa) {
                    f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f16 : f0);
                    goto L_2df6a4;
                }
            }
            f0 = 8.0f;
            goto L_2df6a4;
        }
        if ((r4 & 8) == 0) goto L_2df6a4;
        t59 = *G<u8>(r5 + 0x6e);
        fl_2df658a = t59;
        fl_2df658b = 8;
        r0 = t59;
        if (t59 != 8) {
            if ((s32)fl_2df658a <= (s32)fl_2df658b) {
                t60 = (((r0 != 1) && (r0 != 2)) ? (r0 == 4) : ((r0 == 1) || (r0 == 2)));
                f0 = (((r0 == 1) || (r0 == 2)) ? 1.0f : f0);
                if (t60 != 0) goto L_2df6a4;
                f0 = ((r0 == 6) ? f2 : f0);
                goto L_2df6a4;
            }
            if (r0 != 0xa) {
                f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f3 : f0);
                goto L_2df6a4;
            }
        }
    L_2df6a0:
        f0 = f1;
    L_2df6a4:
        t61 = (u32)sub_2FE658(r9, 0, 0, 0, f0);
        t62 = (u32)sub_16DC0C(r6, r9, 0, 0, f0, 0.0f, 0, 0, 0.0f, f3);
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r4 & 2) != 0) {
            *G<u16>(fr + 0) = r10;
            t64 = (u32)sub_2E8AA4(*G<u32>(r6 + 0x10), 0x2df8c0, fr + 0, r3, f0, f1, 0, 0, f2, f3);
            t65 = xr.r1;
            t66 = *G<u16>(fr + 0);
            *G<u16>(r6 + 0x7a) = t66;
            r0 = t66;
            r2 = 0;
            r1 = t65;
            r3 = 0;
            r14 = 0;
        }
        if (r7 == 2) {
            *G<float>(r6 + 0xa8) = f16;
            if ((r4 & 0x10) != 0) {
                t68 = (u32)sub_30890C(*G<u32>(r9 + 0x10), 0xfc);
                r0 = t68;
                r1 = 0xfc;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t69 = *G<u8>(r5 + 0x6e);
    fl_2df700a = t69;
    fl_2df700b = 8;
    r0 = t69;
    if (t69 != 8) {
        if ((s32)fl_2df700a <= (s32)fl_2df700b) {
            if ((r0 == 1) || (r0 == 2)) { t70 = *G<u8>(r6 + 0x5c); }
            t71 = (((r0 == 1) || (r0 == 2)) ? ((((r0 == 1) || (r0 == 2)) ? t70 : r0) & 0xffffffc3) : (((r0 == 1) || (r0 == 2)) ? t70 : r0));
            cnd_2df710 = (r0 == 1) || (r0 == 2);
            r0 = t71;
            if (cnd_2df710) goto L_2df778;
            if (r0 == 4) goto L_2df74c;
            if (r0 == 6) goto L_2df75c;
            goto L_2df77c;
        }
        t72 = (((r0 != 0xa) && (r0 != 0x10)) ? (r0 == 0x14) : ((r0 == 0xa) || (r0 == 0x10)));
        if (t72 != 0) goto L_2df76c;
        goto L_2df77c;
    L_2df74c:
        r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 4;
        goto L_2df778;
    L_2df75c:
        r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 8;
        goto L_2df778;
    }
L_2df76c:
    r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 0xc;
L_2df778:
    *G<u8>(r6 + 0x5c) = r0;
L_2df77c:
    t76 = *G<u16>(r5 + 0x66);
    r0 = t76;
    if (t76 > 0xc8) {
        *G<float>(r6 + 0x34) = (float)r0;
        f0 = (float)r0;
    }
    *G<float>(r6 + 0x68) = (float)*G<u16>(r5 + 0x3c) + 30.0f;
    *G<float>(r6 + 0x6c) = (float)*G<u16>(r5 + 0x3e) + 30.0f;
    t79 = (u32)sub_2DF90C(r6, 0, 0, r3);
    r0 = t79;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_2df7cc:
    t80 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x46);
    t81 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x44);
    *G<u32>(fr + 0) = t81;
    *G<u32>(fr + 4) = t80;
    t82 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x42);
    t83 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x40);
    t84 = (u32)sub_2DF8D0(r6, r4 & 0xff, t83, t82, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_2df7cc = (s32)(r4 + 1) < (s32)4;
    r0 = t84;
    r2 = t83;
    r1 = r4 & 0xff;
    r3 = t82;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2df7cc) goto L_2df7cc;
    if (r8 != 0) {
        t86 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
        if ((t86 >> 0x1f) != 0) { t87 = (u32)sub_3204C0(t86, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t89 = *G<u32>(fr + 0);
        t91 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
        if ((t91 >> 0x1f) != 0) { t92 = (u32)sub_3204C0(t91, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t94 = *G<u32>(fr + 0);
        if (t89 != t94) { t95 = *G<u32>(0x5408e8); }
        if (t89 != t94) { t96 = (u32)sub_320DD4(((t89 != t94) ? t95 : t94)); }
        t99 = vcallx(r6, 3, 1, *G<u32>(*G<u32>(r6) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t99;
        r4 = 0x5408e8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t89;
    }
    r0 = r6;
    goto L_2df548;
}

// 0x2df2ac: machine-generated draft
// not decompiled yet: sub_16DC0C, sub_16E014, sub_19AC28, sub_2DF8D0, sub_2DF90C, sub_2DF97C, sub_2DFB78, sub_2E8AA4, sub_2EC658, sub_2FA368, sub_2FE658, sub_2FF170, sub_305B98, sub_30890C, sub_309A20, sub_31BBE4, sub_31C0B4, sub_3204C0, sub_320DD4, sub_3F7CFC, sub_3F7DD8
GFUNC(0x2df2ac, u32, sub_2DF2AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t41{}, t43{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t76{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t89{}, t91{}, t92{}, t94{}, t95{}, t96{}, t99{};
    float t40{}, t42{}, t44{}, t52{}, t53{};
    bool cnd_2df4c8{}, cnd_2df710{}, cnd_2df7cc{};
    u32 fl_2df600a{}, fl_2df600b{}, fl_2df658a{}, fl_2df658b{}, fl_2df700a{}, fl_2df700b{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_31BBE4(*G<u32>(0x540af8), fr + 0, fr + 8);
    t13 = *G<u32>(fr + 0);
    if (t13 >= 0x40000) { t14 = *G<u32>(fr + 8); }
    t15 = *G<u32>(0x4ec440);
    t17 = *G<u32>(*G<u32>(t15 + 0x918));
    if (t17 > r0) { *G<u32>(t15 + 0x920) = r0; }
    if (t17 > r0) { *G<u8>(t15 + 0x928) = 1; }
    t18 = (u32)sub_309A20(t15 + 0x914, ((t17 <= r0) ? 0xffffffff : r0));
    *G<u32>(t15 + 0x924) = t18;
    *G<u8>(fr + 0x34) = 0;
    *G<u8>(fr + 0x35) = 2;
    *G<u8>(fr + 0x36) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u8>(fr + 0x37) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x28) = 3;
    *G<u32>(fr + 0x2c) = 0x470d2848;
    t20 = *G<u32>(t18 + 0x10);
    *G<u8>(fr + 0x36) = r3;
    t21 = (((t13 < 0x40000) || (((t13 >= 0x40000) ? t14 : t13) < 0x40000)) ? 1 : 0) | 0x700;
    *G<u32>(fr + 0x30) = t20;
    t22 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x38) = t21;
    *G<u8>(fr + 0x35) = t22;
    t23 = ((((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8)) != 0) ? (t21 | 2) : t22);
    if (((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8)) != 0) { *G<u32>(fr + 0x38) = t23; }
    if ((r2 & 0x100) != 0) { *G<u8>(fr + 0x37) = 1; }
    t24 = (u32)sub_3F7DD8(r0, 0, 0, 0, 0.0f, 0.0f);
    r4 = r2;
    r7 = r3;
    r9 = (((t13 < 0x40000) || (((t13 >= 0x40000) ? t14 : t13) < 0x40000)) ? 1 : 0);
    r11 = r0;
    r1 = 0;
    r14 = 0;
    r5 = t18;
    r8 = ((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8));
    r10 = t24;
    r6 = t15 + 0x914;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    if ((s32)t24 >= (s32)0) {
        t25 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x38) = t25 | 0x20000;
        r0 = t25 | 0x20000;
    }
    t27 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t27;
    if (t27 == 0) goto L_2df548;
    t29 = (u32)sub_2DFB78(*G<u32>(r6 + 0x10), 0xe, 0, r3);
    t30 = *G<u32>(r5 + 0x14);
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u32>(fr + 0x30) = r1;
        *G<u8>(fr + 0x36) = 0;
        *G<u32>(fr + 0x28) = 0;
        *G<u8>(fr + 0x35) = 9;
        *G<u32>(fr + 0x38) = r9 | 2;
        t32 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r9 = 0x540898;
        r0 = t32;
        r2 = 0;
        r1 = t32;
        r14 = 0;
        if (t32 == 0) goto L_2df538;
        t33 = (u32)sub_2FA368(r6, r1, 1, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t33;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((s32)r10 >= (s32)0) {
        t34 = (u32)sub_3F7CFC(r11);
        t35 = (u32)sub_2DF97C(r6, r10 & 0xff, 1, t34, f0, f1, 0, 0, f2, f3);
        r0 = t35;
        r14 = 0;
        r3 = 0;
        r1 = 0;
        r2 = 0;
    }
    t36 = *G<u8>(r5 + 0x68);
    if (t36 != 0) { t37 = (u32)sub_16E014(((t36 != 0) ? r6 : r0), t36); }
    r1 = t36;
    r0 = ((t36 != 0) ? t37 : ((t36 != 0) ? r6 : r0));
    if ((r4 & 0x10) != 0) {
        t39 = (u32)sub_305B98();
        r0 = t39 + 0x579abc6f;
        r1 = 0x579abc6f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t39 + 0x579abc6f) == 0) goto L_2df558;
        cnd_2df4c8 = r0 == 0x613c968a;
        r1 = 0x613c968a;
        r0 = r0 - 0x613c968a;
        if (cnd_2df4c8) goto L_2df558;
        t40 = *G<float>(r5 + 0x28);
        t41 = (u32)sub_2FE658(r6, 0, 0, 0, t40);
        f0 = t40;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2df4e0:
    if ((r4 & 0x20) != 0) {
        t42 = *G<float>(r5 + 0x30);
        t43 = (u32)sub_2FE658(r6, 0, 0, 0, t42);
        f0 = t42;
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r4 & 0x40) != 0) {
        t44 = *G<float>(r5 + 0x34);
        t45 = (u32)sub_2FE658(r6, 0, 0, 0, t44);
        f0 = t44;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t46 = *G<u8>(r5 + 0x69);
    t48 = *G<u32>(*G<u32>(0x540948) + 8);
    r0 = t48;
    r1 = t46;
    r4 = (((t48 == 9) && (r11 == 0x7f)) ? (r4 | 0x80) : r4);
    if (t46 == 0) goto L_2df588;
    if ((r4 & 0x80) == 0) goto L_2df570;
    goto L_2df588;
L_2df538:
    t50 = (u32)sub_2FF170(*G<u32>(r9), r6, r2, r3, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    t52 = xr.s1;
    r0 = 0;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t52;
L_2df548:
    return r0;
L_2df558:
    t53 = *G<float>(r5 + 0x2c);
    t54 = (u32)sub_2FE658(r6, 0, 0, 0, t53);
    f0 = t53;
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2df4e0;
L_2df570:
    t55 = (u32)sub_19AC28(r6, r1, r8, ((r7 != 2) ? 1 : ((r7 == 2) ? 3 : r3)), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r0 = t55;
    r1 = 0;
    r14 = 0;
L_2df588:
    r1 = 8;
    if ((r4 & 1) != 0) {
        *G<u8>(fr + 0x1c) = 0;
        *G<u8>(fr + 0x1d) = 2;
        *G<u8>(fr + 0x1f) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u8>(fr + 0x1e) = r7;
        *G<u32>(fr + 0x20) = r1;
        *G<u32>(fr + 0x14) = 0x50b5a9df;
        *G<u32>(fr + 0x18) = 0x5493800;
        if (r8 != 0) { *G<u32>(fr + 0x20) = ((r8 != 0) ? 0xa : 0x50b5a9df); }
        t57 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        r10 = 0;
        r0 = t57;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        f0 = 2.0f;
        f1 = 4.0f;
        f2 = 3.0f;
        f3 = 5.0f;
        f16 = 10.0f;
        r9 = t57;
        if ((r4 & 4) != 0) {
            t58 = *G<u8>(r5 + 0x6e);
            fl_2df600a = t58;
            fl_2df600b = 8;
            r0 = t58;
            if (t58 != 8) {
                if ((s32)fl_2df600a <= (s32)fl_2df600b) {
                    if ((r0 == 1) || (r0 == 2)) goto L_2df6a4;
                    if (r0 == 4) goto L_2df6a0;
                    f0 = ((r0 == 6) ? 6.0f : f0);
                    goto L_2df6a4;
                }
                if (r0 != 0xa) {
                    f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f16 : f0);
                    goto L_2df6a4;
                }
            }
            f0 = 8.0f;
            goto L_2df6a4;
        }
        if ((r4 & 8) == 0) goto L_2df6a4;
        t59 = *G<u8>(r5 + 0x6e);
        fl_2df658a = t59;
        fl_2df658b = 8;
        r0 = t59;
        if (t59 != 8) {
            if ((s32)fl_2df658a <= (s32)fl_2df658b) {
                t60 = (((r0 != 1) && (r0 != 2)) ? (r0 == 4) : ((r0 == 1) || (r0 == 2)));
                f0 = (((r0 == 1) || (r0 == 2)) ? 1.0f : f0);
                if (t60 != 0) goto L_2df6a4;
                f0 = ((r0 == 6) ? f2 : f0);
                goto L_2df6a4;
            }
            if (r0 != 0xa) {
                f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f3 : f0);
                goto L_2df6a4;
            }
        }
    L_2df6a0:
        f0 = f1;
    L_2df6a4:
        t61 = (u32)sub_2FE658(r9, 0, 0, 0, f0);
        t62 = (u32)sub_16DC0C(r6, r9, 0, 0, f0, 0.0f, 0, 0, 0.0f, f3);
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r4 & 2) != 0) {
            *G<u16>(fr + 0) = r10;
            t64 = (u32)sub_2E8AA4(*G<u32>(r6 + 0x10), 0x2df8c0, fr + 0, r3, f0, f1, 0, 0, f2, f3);
            t65 = xr.r1;
            t66 = *G<u16>(fr + 0);
            *G<u16>(r6 + 0x7a) = t66;
            r0 = t66;
            r2 = 0;
            r1 = t65;
            r3 = 0;
            r14 = 0;
        }
        if (r7 == 2) {
            *G<float>(r6 + 0xa8) = f16;
            if ((r4 & 0x10) != 0) {
                t68 = (u32)sub_30890C(*G<u32>(r9 + 0x10), 0xfc);
                r0 = t68;
                r1 = 0xfc;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t69 = *G<u8>(r5 + 0x6e);
    fl_2df700a = t69;
    fl_2df700b = 8;
    r0 = t69;
    if (t69 != 8) {
        if ((s32)fl_2df700a <= (s32)fl_2df700b) {
            if ((r0 == 1) || (r0 == 2)) { t70 = *G<u8>(r6 + 0x5c); }
            t71 = (((r0 == 1) || (r0 == 2)) ? ((((r0 == 1) || (r0 == 2)) ? t70 : r0) & 0xffffffc3) : (((r0 == 1) || (r0 == 2)) ? t70 : r0));
            cnd_2df710 = (r0 == 1) || (r0 == 2);
            r0 = t71;
            if (cnd_2df710) goto L_2df778;
            if (r0 == 4) goto L_2df74c;
            if (r0 == 6) goto L_2df75c;
            goto L_2df77c;
        }
        t72 = (((r0 != 0xa) && (r0 != 0x10)) ? (r0 == 0x14) : ((r0 == 0xa) || (r0 == 0x10)));
        if (t72 != 0) goto L_2df76c;
        goto L_2df77c;
    L_2df74c:
        r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 4;
        goto L_2df778;
    L_2df75c:
        r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 8;
        goto L_2df778;
    }
L_2df76c:
    r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 0xc;
L_2df778:
    *G<u8>(r6 + 0x5c) = r0;
L_2df77c:
    t76 = *G<u16>(r5 + 0x66);
    r0 = t76;
    if (t76 > 0xc8) {
        *G<float>(r6 + 0x34) = (float)r0;
        f0 = (float)r0;
    }
    *G<float>(r6 + 0x68) = (float)*G<u16>(r5 + 0x3c) + 30.0f;
    *G<float>(r6 + 0x6c) = (float)*G<u16>(r5 + 0x3e) + 30.0f;
    t79 = (u32)sub_2DF90C(r6, 0, 0, r3);
    r0 = t79;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_2df7cc:
    t80 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x46);
    t81 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x44);
    *G<u32>(fr + 0) = t81;
    *G<u32>(fr + 4) = t80;
    t82 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x42);
    t83 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x40);
    t84 = (u32)sub_2DF8D0(r6, r4 & 0xff, t83, t82, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_2df7cc = (s32)(r4 + 1) < (s32)4;
    r0 = t84;
    r2 = t83;
    r1 = r4 & 0xff;
    r3 = t82;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2df7cc) goto L_2df7cc;
    if (r8 != 0) {
        t86 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
        if ((t86 >> 0x1f) != 0) { t87 = (u32)sub_3204C0(t86, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t89 = *G<u32>(fr + 0);
        t91 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
        if ((t91 >> 0x1f) != 0) { t92 = (u32)sub_3204C0(t91, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t94 = *G<u32>(fr + 0);
        if (t89 != t94) { t95 = *G<u32>(0x5408e8); }
        if (t89 != t94) { t96 = (u32)sub_320DD4(((t89 != t94) ? t95 : t94)); }
        t99 = vcallx(r6, 3, 1, *G<u32>(*G<u32>(r6) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t99;
        r4 = 0x5408e8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t89;
    }
    r0 = r6;
    goto L_2df548;
}

// 0x2df8d0: machine-generated draft
GFUNC(0x2df8d0, u32, sub_2DF8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(12, 8);   // 4 bytes of locals, 2 stack arguments
    *G<u32>(fr + 4) = a4;
    *G<u32>(fr + 8) = a5;
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(fr + 4);
    r0 = t1;
    r4 = t2;
    r12 = t3;
    if (t1 != 0) {
        if (r1 < 4) {
            *G<u16>(r0 + (r1 << 1)) = r2;
            *G<u16>((r0 + (r1 << 1)) + 8) = r3;
            *G<u16>((r0 + (r1 << 1)) + 0x10) = r12;
            *G<u16>((r0 + (r1 << 1)) + 0x18) = r4;
            r0 = r0 + (r1 << 1);
        }
    }
    return r0;
}

// 0x2df90c: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x2df90c, u32, sub_2DF90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x70);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0x20, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u16>(r0) = 0;
            *G<u16>(r0 + 8) = 0;
            *G<u16>(r0 + 0x10) = 0;
            *G<u16>(r0 + 0x18) = 0;
            *G<u16>(r0 + 2) = 0;
            *G<u16>(r0 + 0xa) = 0;
            *G<u16>(r0 + 0x12) = 0;
            *G<u16>(r0 + 0x1a) = 0;
            *G<u16>(r0 + 4) = 0;
            *G<u16>(r0 + 0xc) = 0;
            *G<u16>(r0 + 0x14) = 0;
            *G<u16>(r0 + 0x1c) = 0;
            *G<u16>(r0 + 6) = 0;
            *G<u16>(r0 + 0xe) = 0;
            *G<u16>(r0 + 0x16) = 0;
            *G<u16>(r0 + 0x1e) = 0;
            r1 = 0;
        }
        *G<u32>(r4 + 0x70) = r0;
    }
    return r0;
}

// 0x2df97c: machine-generated draft
// not decompiled yet: sub_17A04C, sub_21AAB8, sub_21ABE8, sub_21AC28, sub_21ACBC, sub_21AD38, sub_2DBECC, sub_2F1A84
GFUNC(0x2df97c, u32, sub_2DF97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2df97c{}, cnd_2dfa84{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(t1 + 0x5c);
    t5 = (u32)sub_21ACBC(0, t2, t3);
    cnd_2df97c = r2 == 0;
    r5 = r2;
    r8 = r0;
    r6 = r3;
    r9 = 0x540b78;
    r1 = t2;
    r4 = t3;
    r14 = 0;
    r0 = t5;
    r2 = t3;
    if (!(cnd_2df97c)) {
        t6 = *G<u32>(fr + 0x10);
        t8 = (u32)sub_21AC28(*G<u32>(r9), t6);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u32>(fr + 0x10);
            t11 = (u32)sub_21ABE8(*G<u32>(r9), t9, r4);
            t12 = *G<u32>(fr + 0x10);
            t14 = (u32)sub_21AAB8(*G<u32>(r9), t12);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r10 = 0xffff;
    r5 = 0xffff;
    if (r6 != 0) {
        t16 = (u32)sub_2F1A84(*G<u32>(r8 + 0x10), r6);
        t17 = *G<u32>(fr + 0x10);
        t19 = (u32)sub_21AD38(*G<u32>(r9), t17, t16);
        r0 = t19;
        r1 = 0;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        r5 = t16;
    }
    t20 = *G<u32>(r4 + 0x164);
    t21 = *G<u32>(r4 + 0x168);
    r1 = t20;
    r4 = 0;
    r6 = 1;
    r0 = t21 - t20;
    r7 = (u32)((s32)(t21 - t20) >> 2);
    r11 = (((s32)(u32)((s32)(t21 - t20) >> 2) > (s32)0) ? r10 : r11);
    r10 = (((s32)(u32)((s32)(t21 - t20) >> 2) > (s32)0) ? 1 : r10);
    if ((s32)(u32)((s32)(t21 - t20) >> 2) > (s32)0) {
    L_2dfa40:
        if (!((r5 != r11) && (r5 != r4))) {
            t22 = *G<u32>(fr + 0x10);
            t24 = (u32)sub_2DBECC(*G<u32>(r9), t22);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 8) = t24;
            *G<u32>(fr + 4) = r10;
            t26 = (u32)sub_17A04C(*G<u32>(r8 + 0x10), ((r6 == 0) ? 0 : 0x21a294), r4, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r0 = t26;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r6 = 0;
        }
        cnd_2dfa84 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_2dfa84) goto L_2dfa40;
    }
    return r0;
}

// 0x2dfaa4: machine-generated draft
// not decompiled yet: sub_2C2EE8, sub_2C8BA4, sub_2F6674, sub_2FE15C, sub_322234
GFUNC(0x2dfaa4, u32, sub_2DFAA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{};
    bool cnd_2dfaa4{};
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r0 + 4) = 2;
    t1 = (u32)sub_322234(r0 + 8, 0x78);
    t3 = (u32)sub_2C2EE8(r0 + 8, r1);
    cnd_2dfaa4 = (s32)r2 > (s32)0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    if (!(cnd_2dfaa4)) {
        t5 = (u32)sub_2FE15C();
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)(s32)(s8)t5;
    } else {
        r5 = (((s32)r5 > (s32)0x63) ? 0x63 : r5);
    }
    t6 = (u32)sub_2F6674(r4 + 8, r5);
    return sub_2C8BA4(r4 + 8);
}

// 0x2dfb24: machine-generated draft
GFUNC(0x2dfb24, u32, sub_2DFB24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x3e);
    r0 = ((t1 == 0) ? 0xffffffff : t1);
    if (t1 != 0) {
        t2 = ((r0 < 0x64) ? (((r0 >= 0x64) ? (r0 - 0x21) : r0) - 1) : ((r0 >= 0x64) ? (r0 - 0x21) : r0));
        r0 = t2 & 0xff;
    }
    return r0;
}
