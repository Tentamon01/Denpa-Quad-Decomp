// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1b28b8: machine-generated draft
// not decompiled yet: sub_2D6F74, sub_2E3754, sub_2E3BD4, sub_2E3FBC, sub_2F22AC, sub_303084, sub_303094, sub_304688
GFUNC(0x1b28b8, u32, sub_1B28B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2F22AC(0, r1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
        r6 = 0x540a10;
        r1 = 0x10;
        r0 = t4;
        r2 = 0;
        r14 = 0;
        r5 = 0;
        if (t4 == 0) goto L_1b291c;
        *G<u32>(r0 + 0x41c) = r4;
        t5 = (u32)sub_2E3FBC(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b2938;
    }
    return sub_2D6F74(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_1b291c:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t7 = (u32)sub_304688(*G<u32>(r6), 0x10, r4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t8 = xr.r1;
    r0 = t7;
    r3 = 0;
    r2 = 0;
    r1 = t8;
    r14 = 0;
L_1b2938:
    if ((s32)r4 >= (s32)8) goto L_1b29d4;
    t10 = (u32)sub_303094(*G<u32>(r6), 0x11);
    r0 = t10;
    r1 = 0x11;
    r2 = 0;
    r14 = 0;
    if (t10 != 0) {
        *G<u32>(r0 + 0x388) = r4;
        t11 = (u32)sub_2E3BD4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t13 = (u32)sub_304688(*G<u32>(r6), 0x11, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t14 = xr.r1;
        r0 = t13;
        r3 = 0;
        r2 = 0;
        r1 = t14;
        r14 = 0;
    }
    t16 = (u32)sub_303094(*G<u32>(r6), 0x12);
    r0 = t16;
    r1 = 0x12;
    r2 = 0;
    r14 = 0;
    if (t16 != 0) {
        *G<u32>(r0 + 0x388) = r4;
        return sub_2E3754(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t18 = (u32)sub_304688(*G<u32>(r6), 0x12, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t19 = xr.r1;
    r0 = t18;
    r3 = 0;
    r2 = 0;
    r1 = t19;
    r14 = 0;
L_1b29cc:
    return r0;
L_1b29d4:
    t21 = (u32)sub_303094(*G<u32>(r6), 0x11);
    if (t21 != 0) { t22 = (u32)sub_303084(0, t21, 0, r3, f0, f1, 0, 0, f2, f3); }
    t24 = *G<u32>(r6);
    t25 = (u32)sub_303094(t24, 0x12);
    r4 = t24;
    r1 = t25;
    r0 = t25;
    r2 = 0;
    r14 = 0;
    if (t25 == 0) goto L_1b29cc;
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1b2a24: machine-generated draft
// not decompiled yet: sub_2DF238, sub_2E9824
GFUNC(0x1b2a24, u32, sub_1B2A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t18{}, t19{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t15{}, t16{};
    bool cnd_1b2a68{};
    const Frame fr(48);   // 48 bytes of locals
    r6 = r0;
    r10 = r1;
    r4 = 0;
    r11 = 0x52a7b4;
    r9 = r0 + 0x500;
L_1b2a40:
    t1 = *G<u16>(r9 + 0x1c);
    r0 = r4 + r10;
    r1 = t1;
    r7 = 0;
    if ((s32)t1 > (s32)(r4 + r10)) {
        t3 = *G<u8>(*G<u32>(r6 + 0x518) + r0);
        r1 = t3;
        r7 = ((t3 != 1) ? 0 : ((t3 == 1) ? 1 : r7));
    }
    t4 = *G<u32>(r6 + 0x360);
    t5 = (u32)sub_2DF238(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8), 3, fr + 0, r3);
    t6 = *G<u32>(fr + 8);
    *G<u8>(r11 + 2) = (t6 + *G<u32>(r6 + 0x510)) + 0x30;
    t8 = *G<u32>(fr + 4);
    t9 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) + ((u32)((s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) >> 0x1f) >> 0x1e);
    t10 = (((u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) - (t9 & 0xfffffffc)) + 0x30) + t8;
    *G<u8>(r11 + 3) = t10;
    *G<u8>(r11 + 4) = *G<u32>(fr + 0) + 0x30;
    t13 = (u32)sub_2E9824(*G<u32>(t4 + 4), r11, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = xr.s2;
    t16 = xr.s3;
    *G<u8>(t13 + 0xb7) = (*G<u8>(t13 + 0xb7) & 0xfe) | r7;
    t18 = *G<u32>(t4 + 4);
    t19 = *G<u8>(t18 + 0x1cf);
    *G<u8>(t18 + 0x1cf) = t19 | 4;
    cnd_1b2a68 = (s32)(r4 + 1) < (s32)0x20;
    r1 = t19 | 4;
    r5 = t4;
    r8 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t15;
    f3 = t16;
    r4 = r4 + 1;
    r0 = t18;
    if (cnd_1b2a68) goto L_1b2a40;
    return r0;
}

// 0x1b2b10: machine-generated draft
// not decompiled yet: sub_2DF238
GFUNC(0x1b2b10, u32, sub_1B2B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2DF238(r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8), 3, fr + 0, r3);
    t2 = *G<u32>(fr + 8);
    *G<u8>(0x52a7b6) = (t2 + *G<u32>(r0 + 0x510)) + 0x30;
    t4 = *G<u32>(fr + 4);
    t5 = (u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) >> 3) + ((u32)((s32)(u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) >> 3) >> 0x1f) >> 0x1e);
    t6 = (((u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) >> 3) - (t5 & 0xfffffffc)) + 0x30) + t4;
    *G<u8>(0x52a7b7) = t6;
    *G<u8>(0x52a7b8) = *G<u32>(fr + 0) + 0x30;
    return 0x52a7b4;
}

// 0x1b2b90: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E80D4, sub_317FC8
GFUNC(0x1b2b90, u32, sub_1B2B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t11{}, t17{}, t18{}, t2{}, t20{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t13{}, t14{}, t15{}, t16{};
    bool cnd_1b2bcc{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_2E80D4();
    t3 = *G<u16>(0x51c + r0);
    if (t3 != 0) { t4 = *G<u32>(r0 + 0x518); }
    r6 = r0;
    r1 = 0;
    r2 = t4;
    r3 = (((s32)t3 < (s32)t2) ? t3 : t2);
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
    L_1b2bcc:
        t5 = *G<u8>(r2);
        cnd_1b2bcc = r0 != 1;
        r12 = t5;
        r2 = r2 + 1;
        r1 = ((t5 != 0) ? (u32)(u16)((t5 != 0) ? (r1 + 1) : r1) : ((t5 != 0) ? (r1 + 1) : r1));
        r0 = r0 - 1;
        if (cnd_1b2bcc) goto L_1b2bcc;
    }
    t6 = *G<u32>(r6 + 0x504);
    t7 = (u32)sub_317FC8(t6 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t11 = vcall(*G<u32>(t6 + 0x14), 4);
    t16 = xr.s3;
    t15 = xr.s2;
    t14 = xr.s1;
    t13 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t17 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), 0x14f, (u32)(u16)(((s32)(r3 - r1) < (s32)0) ? 0 : (r3 - r1)), t13, t14, *G<u32>(fr + 0), *G<u32>(fr + 4), t15, t16, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t18 = *G<u8>(t6 + 0x11c);
    r0 = t18;
    r4 = t6;
    r7 = 0;
    r10 = (u32)(u16)(((s32)(r3 - r1) < (s32)0) ? 0 : (r3 - r1));
    r5 = r6 + 0x504;
    r11 = 0x14f;
    r8 = 0;
    r9 = 0;
    r2 = 0;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    if (t18 != 0) {
        t20 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r6 + 0x504) + 0x44) = 3;
    t23 = (u32)sub_2D9480(*G<u32>(r5), 1);
    t25 = (u32)sub_2D8698(*G<u32>(r5), 2);
    return sub_2D95BC(*G<u32>(r5), 0x13);
}

// 0x1b2ca4: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x1b2ca4, u32, sub_1B2CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t100{}, t101{}, t11{}, t12{}, t14{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t28{}, t30{}, t31{}, t33{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t9{}, t90{}, t93{}, t94{}, t96{};
    float t16{}, t17{}, t26{}, t27{}, t35{}, t36{}, t45{}, t46{}, t57{}, t58{}, t6{}, t68{}, t69{}, t7{}, t78{}, t79{}, t89{}, t92{};
    bool cnd_1b2cc4{}, cnd_1b2d9c{}, cnd_1b2e34{};
    const Frame fr(112);   // 112 bytes of locals
    r5 = 0;
    r4 = r0;
    r10 = 0;
    r9 = 0x52a7d0;
    r7 = 0x4c7618;
    r8 = 0x52a7e8;
L_1b2cc4:
    t1 = *G<u32>(r4 + 0x360);
    t2 = *G<u32>(r9 + (r5 << 2));
    t4 = (u32)sub_2E9824(*G<u32>(t1 + 4), t2, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = xr.s2;
    t7 = xr.s3;
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xfe;
    t9 = *G<u32>(t1 + 4);
    *G<u8>(t9 + 0x1cf) = *G<u8>(t9 + 0x1cf) | 4;
    t11 = *G<u32>(r4 + 0x360);
    t12 = *G<u32>(r8 + (r5 << 2));
    t14 = (u32)sub_2E9824(*G<u32>(t11 + 4), t12, 0, 0, 0.0f, 0.0f, 0, 0, t6, t7);
    t16 = xr.s2;
    t17 = xr.s3;
    *G<u8>(t14 + 0xb7) = *G<u8>(t14 + 0xb7) & 0xfe;
    t19 = *G<u32>(t11 + 4);
    t20 = *G<u8>(t19 + 0x1cf);
    *G<u8>(t19 + 0x1cf) = t20 | 4;
    cnd_1b2cc4 = (r5 + 1) < 6;
    r6 = t11;
    r1 = t20 | 4;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t16;
    f3 = t17;
    r5 = r5 + 1;
    if (cnd_1b2cc4) goto L_1b2cc4;
    t21 = *G<u32>(r4 + 0x360);
    t22 = *G<u32>(0x52a7ac);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x18) = t21;
    *G<u32>(fr + 0x1c) = r10;
    t24 = (u32)sub_2E9824(*G<u32>(t21 + 4), t22, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.s2;
    t27 = xr.s3;
    *G<u32>(fr + 0x1c) = t24;
    t28 = (u32)sub_2D6E50(fr + 0x10, 0);
    t30 = *G<u32>(r4 + 0x360);
    t31 = *G<u32>(0x52a7b0);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x18) = t30;
    *G<u32>(fr + 0x1c) = r10;
    t33 = (u32)sub_2E9824(*G<u32>(t30 + 4), t31, 0, 0, 0.0f, 0.0f, 0, 0, t26, t27);
    t35 = xr.s2;
    t36 = xr.s3;
    *G<u32>(fr + 0x1c) = t33;
    t37 = (u32)sub_2D6E50(fr + 0x10, 0);
    t38 = xr.r1;
    t39 = *G<u32>(r4 + 0x508);
    r11 = 0x52a7a8;
    r0 = t39;
    r2 = 0;
    r5 = 0;
    r1 = t38;
    r3 = 0;
    r14 = 0;
    f2 = t35;
    f3 = t36;
    if ((s32)t39 > (s32)0) {
    L_1b2d9c:
        t40 = *G<u32>(r4 + 0x360);
        t41 = *G<u32>(r8 + (r5 << 2));
        t43 = (u32)sub_2E9824(*G<u32>(t40 + 4), t41, 0, 0, f0, f1, 0, 0, f2, f3);
        t45 = xr.s2;
        t46 = xr.s3;
        *G<u8>(t43 + 0xb7) = (*G<u8>(t43 + 0xb7) & 0xfe) | 1;
        t48 = *G<u32>(t40 + 4);
        t49 = *G<u8>(t48 + 0x1cf);
        *G<u8>(t48 + 0x1cf) = t49 | 4;
        t50 = *G<u32>(r4 + 0x508);
        cnd_1b2d9c = (s32)t50 > (s32)(r5 + 1);
        r6 = t40;
        r1 = t49 | 4;
        r0 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t45;
        f3 = t46;
        r5 = r5 + 1;
        if (cnd_1b2d9c) goto L_1b2d9c;
    }
    t51 = *G<u32>(r4 + 0x50c);
    r1 = t51;
    if ((s32)t51 >= (s32)0) {
        if (r1 < 6) {
            t52 = *G<u32>(r4 + 0x360);
            t53 = *G<u32>((r9 + ((r0 - r1) << 2)) - 4);
            *G<u32>(fr + 0x30) = r7;
            *G<u32>(fr + 0x38) = t52;
            *G<u32>(fr + 0x3c) = r10;
            t55 = (u32)sub_2E9824(*G<u32>(t52 + 4), t53, 0, 0, f0, f1, 0, 0, f2, f3);
            t57 = xr.s2;
            t58 = xr.s3;
            *G<u32>(fr + 0x3c) = t55;
            t59 = (u32)sub_2D6E50(fr + 0x30, 1);
            t60 = xr.r1;
            r1 = t60;
            r0 = t59;
            r2 = 0;
            r5 = fr + 0x30;
            r3 = 0;
            r14 = 0;
            f2 = t57;
            f3 = t58;
        }
    }
    t61 = *G<u32>(r4 + 0x508);
    r0 = t61;
    if ((s32)t61 > (s32)1) {
        t62 = *G<u32>(r4 + 0x50c);
        cnd_1b2e34 = t62 == (r0 - 1);
        r1 = t62;
        r0 = r0 - 1;
        if (!(cnd_1b2e34)) {
            t63 = *G<u32>(r4 + 0x360);
            t64 = *G<u32>(r11 + 8);
            *G<u32>(fr + 0x38) = r7;
            *G<u32>(fr + 0x40) = t63;
            *G<u32>(fr + 0x44) = r10;
            t66 = (u32)sub_2E9824(*G<u32>(t63 + 4), t64, 0, 0, f0, f1, 0, 0, f2, f3);
            t68 = xr.s2;
            t69 = xr.s3;
            *G<u32>(fr + 0x44) = t66;
            t70 = (u32)sub_2D6E50(fr + 0x38, 1);
            t71 = xr.r1;
            r2 = 0;
            r1 = t71;
            r0 = t70;
            r5 = fr + 0x38;
            r3 = 0;
            r14 = 0;
            f2 = t68;
            f3 = t69;
        }
        t72 = *G<u32>(r4 + 0x50c);
        r0 = t72;
        if (t72 != 0) {
            t73 = *G<u32>(r4 + 0x360);
            t74 = *G<u32>(r11 + 4);
            *G<u32>(fr + 0x38) = r7;
            *G<u32>(fr + 0x40) = t73;
            *G<u32>(fr + 0x44) = r10;
            t76 = (u32)sub_2E9824(*G<u32>(t73 + 4), t74, 0, 0, f0, f1, 0, 0, f2, f3);
            t78 = xr.s2;
            t79 = xr.s3;
            *G<u32>(fr + 0x44) = t76;
            t80 = (u32)sub_2D6E50(fr + 0x38, 1);
            t81 = xr.r1;
            r0 = t80;
            r1 = t81;
            r2 = 0;
            r5 = fr + 0x38;
            r3 = 0;
            r14 = 0;
            f2 = t78;
            f3 = t79;
        }
        t82 = *G<u32>(r4 + 0x508);
        t83 = *G<u32>(r4 + 0x360);
        t84 = *G<u32>((r8 + (t82 << 2)) - 4);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = t83;
        *G<u32>(fr + 0xc) = r10;
        t86 = (u32)sub_2E9824(*G<u32>(t83 + 4), t84, 0, 0, f0, f1, 0, 0, f2, f3);
        t89 = xr.s3;
        *G<u32>(fr + 0xc) = t86;
        t90 = (u32)sub_2E9750(fr + 0x2c, fr + 0);
        t92 = *G<float>(fr + 0x2c);
        *G<float>(fr + 0x2c) = t92 - 8.0f;
        t93 = *G<u32>(r4 + 0x360);
        t94 = *G<u32>(r11 + 4);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = t93;
        *G<u32>(fr + 0xc) = r10;
        t96 = (u32)sub_2E9824(*G<u32>(t93 + 4), t94, 0, 0, t92 - 8.0f, 8.0f, 0, 0, 0.0f, t89);
        *G<u32>(fr + 0xc) = t96;
        t100 = (u32)sub_317A5C(fr + 0, fr + 0x2c);
        t101 = xr.r1;
        r0 = t100;
        r2 = 0;
        r5 = fr + 0;
        r1 = t101;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1b2f40: machine-generated draft
// not decompiled yet: sub_132A44, sub_1999F0, sub_199B7C, sub_2D6E08, sub_2D6E7C, sub_2D6F74, sub_2D7038, sub_2DF238, sub_2E5178, sub_2E9824, sub_320DD4, sub_3CC8FC
GFUNC(0x1b2f40, u32, sub_1B2F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t32{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t7{}, t70{}, t71{}, t9{};
    float t34{}, t35{}, t42{};
    bool cnd_1b2f70{}, cnd_1b2fc8{}, cnd_1b2fd8{}, cnd_1b301c{}, cnd_1b3050{}, cnd_1b3068{}, cnd_1b3080{}, cnd_1b31b8{}, cnd_1b3208{}, cnd_1b3224{}, cnd_1b3234{}, cnd_1b3254{}, cnd_1b327c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u16>(r0 + 0x51c);
    r6 = r0 + 0x500;
    r5 = r0;
    r2 = 0;
    r0 = t1;
    if (t1 != 0) {
        r1 = *G<u32>(r5 + 0x518);
        r10 = r5 + 0x518;
    L_1b2f70:
        t3 = *G<u8>(r1);
        cnd_1b2f70 = r0 != 1;
        r3 = t3;
        r1 = r1 + 1;
        r2 = ((t3 != 0) ? (u32)(u16)((t3 != 0) ? (r2 + 1) : r2) : ((t3 != 0) ? (r2 + 1) : r2));
        r0 = r0 - 1;
        if (cnd_1b2f70) goto L_1b2f70;
        if (r2 != 0) {
            t4 = (u32)sub_2D6F74(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t5 = *G<u16>(r6 + 0x1c);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            r7 = (((s32)t5 > (s32)0) ? 0x530640 : r7);
            if ((s32)t5 > (s32)0) {
            L_1b2fac:
                t7 = *G<u8>(*G<u32>(r5 + 0x518) + r4);
                r0 = t7;
                if (t7 != 0) {
                    t9 = (u32)sub_3CC8FC(*G<u32>(r7), r4, 0, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t10 = *G<u16>(r6 + 0x1c);
                cnd_1b2fc8 = (s32)t10 > (s32)(r4 + 1);
                r0 = t10;
                r4 = r4 + 1;
                if (cnd_1b2fc8) goto L_1b2fac;
            }
            cnd_1b2fd8 = (s32)(u32)(u16)r0 <= (s32)0;
            r0 = (u32)(u16)r0;
            f16 = 1.0f;
            r11 = 0;
            r4 = 0;
            if (!(cnd_1b2fd8)) {
            L_1b2ff0:
                t12 = *G<u8>(*G<u32>(r5 + 0x518) + r4);
                r0 = t12;
                if (t12 != 0) {
                    t13 = *G<u32>(r5 + 0x50c);
                    r0 = t13 << 5;
                    if ((s32)(t13 << 5) <= (s32)r4) {
                        r2 = r0 + 0x20;
                        if ((s32)r4 < (s32)(r0 + 0x20)) {
                            t14 = *G<u32>(r5 + 0x510);
                            cnd_1b301c = ((s32)((r4 + (t14 << 5)) - r0) < 0);
                            r2 = t14;
                            r1 = r4 + (t14 << 5);
                            r0 = (r4 + (t14 << 5)) - r0;
                            if (!(cnd_1b301c)) {
                                t15 = (u32)sub_199B7C();
                                *G<u32>(fr + 0) = r11;
                                t16 = *G<u16>(t15 + 2);
                                t17 = *G<u16>(t15 + 4);
                                t19 = (u32)sub_2E5178(r4, *G<u16>(t15), t16 & 0xff, t17, f16, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
                                r0 = t19;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
                t20 = *G<u16>(r6 + 0x1c);
                cnd_1b3050 = (s32)t20 > (s32)(r4 + 1);
                r0 = t20;
                r4 = r4 + 1;
                if (cnd_1b3050) goto L_1b2ff0;
            }
            r9 = 0x5408e8;
            r4 = 0;
        L_1b3068:
            t22 = (u32)sub_320DD4(*G<u32>(r9));
            cnd_1b3068 = (s32)(r4 + 1) < (s32)0x3c;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_1b3068) goto L_1b3068;
            r4 = 0;
        L_1b3080:
            t23 = *G<u32>(r5 + 0x360);
            t24 = (u32)sub_2DF238(r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8), 3, fr + 0, r3);
            t25 = *G<u32>(fr + 8);
            *G<u8>(0x52a7b6) = (t25 + *G<u32>(r5 + 0x510)) + 0x30;
            t27 = *G<u32>(fr + 4);
            t28 = (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3) + ((u32)((s32)(u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3) >> 0x1f) >> 0x1e);
            t29 = (((u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3) - (t28 & 0xfffffffc)) + 0x30) + t27;
            *G<u8>(0x52a7b7) = t29;
            *G<u8>(0x52a7b8) = *G<u32>(fr + 0) + 0x30;
            t32 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x52a7b4, 0, 0, f0, f1, 0, 0, f2, f3);
            t34 = xr.s2;
            t35 = xr.s3;
            *G<u8>(t32 + 0xb7) = *G<u8>(t32 + 0xb7) & 0xfe;
            t37 = *G<u32>(t23 + 4);
            t38 = *G<u8>(t37 + 0x1cf);
            *G<u8>(t37 + 0x1cf) = t38 | 4;
            cnd_1b3080 = (s32)(r4 + 1) < (s32)0x20;
            r7 = t23;
            r0 = t37;
            r2 = 0;
            r8 = r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d);
            r1 = t38 | 4;
            r3 = 0;
            r14 = 0;
            f2 = t34;
            f3 = t35;
            r4 = r4 + 1;
            if (cnd_1b3080) goto L_1b3080;
            t40 = (u32)sub_132A44(*G<u32>(0x540d80), 0x4b, 0, 0, f16, f1, 0, 0, f2, f3);
            t41 = xr.r1;
            t42 = xr.s1;
            t43 = *G<u16>(r6 + 0x1c);
            r0 = t43;
            r2 = 0;
            r1 = t41;
            r3 = 0;
            r14 = 0;
            f1 = t42;
            r4 = 0;
            f16 = (((s32)t43 > (s32)0) ? 0.5f : f16);
            if ((s32)t43 > (s32)0) {
            L_1b3144:
                t45 = *G<u8>(*G<u32>(r5 + 0x518) + r4);
                r0 = t45;
                if (t45 != 0) {
                    t46 = *G<u32>(r5 + 0x50c);
                    r0 = t46 << 5;
                    if ((s32)(t46 << 5) <= (s32)r4) {
                        r2 = r0 + 0x20;
                        if ((s32)r4 < (s32)(r0 + 0x20)) {
                            t47 = *G<u32>(r5 + 0x510);
                            r2 = t47;
                            r1 = r4 + (t47 << 5);
                            r7 = (r4 + (t47 << 5)) - r0;
                            if (!((s32)((r4 + (t47 << 5)) - r0) < 0)) {
                                t48 = (u32)sub_1999F0(r4, 0, 0, 0, f16);
                                t49 = *G<u32>((r5 + (r7 << 2)) + 0x404);
                                t50 = *G<u32>(t49 + 0xc);
                                t51 = *G<u8>(t50 + 0xb7);
                                *G<u8>(t50 + 0xb7) = t51 & 0xfe;
                                t53 = *G<u32>(*G<u32>(t49 + 8) + 4);
                                t54 = *G<u8>(t53 + 0x1cf);
                                *G<u8>(t53 + 0x1cf) = t54 | 4;
                                r0 = t53;
                                r1 = t54 | 4;
                                r2 = t51 & 0xfe;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
                t55 = *G<u16>(r6 + 0x1c);
                cnd_1b31b8 = (s32)t55 > (s32)(r4 + 1);
                r0 = t55;
                r4 = r4 + 1;
                if (cnd_1b31b8) goto L_1b3144;
            }
            r7 = 0;
        L_1b31cc:
            t56 = *G<u16>(r6 + 0x1c);
            r0 = t56;
            r4 = 0;
            if ((s32)t56 > (s32)0) {
            L_1b31dc:
                t58 = *G<u8>(*G<u32>(r5 + 0x518) + r4);
                r0 = t58;
                if (t58 != 0) {
                    t59 = *G<u32>(r5 + 0x50c);
                    r0 = t59 << 5;
                    if ((s32)(t59 << 5) <= (s32)r4) {
                        r2 = r0 + 0x20;
                        if ((s32)r4 < (s32)(r0 + 0x20)) {
                            t60 = *G<u32>(r5 + 0x510);
                            cnd_1b3208 = ((s32)((r4 + (t60 << 5)) - r0) < 0);
                            r2 = t60;
                            r1 = r4 + (t60 << 5);
                            r0 = (r4 + (t60 << 5)) - r0;
                            if (!(cnd_1b3208)) {
                                t61 = (u32)sub_2D6E08(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                                r1 = 0;
                                r0 = t61;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
                t62 = *G<u16>(r6 + 0x1c);
                cnd_1b3224 = (s32)t62 > (s32)(r4 + 1);
                r0 = t62;
                r4 = r4 + 1;
                if (cnd_1b3224) goto L_1b31dc;
            }
            t64 = (u32)sub_320DD4(*G<u32>(r9));
            cnd_1b3234 = (s32)(r7 + 1) < (s32)0x30;
            r0 = t64;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r7 + 1;
            if (cnd_1b3234) goto L_1b31cc;
            t65 = *G<u16>(r6 + 0x1c);
            r1 = t65;
            if (t65 != 0) {
                cnd_1b3254 = (r1 & 1) != 1;
                r1 = r1 & 1;
                r0 = 0;
                if (!(cnd_1b3254)) {
                    t66 = *G<u32>(r5 + 0x518);
                    *G<u8>(t66) = r11;
                    r3 = t66;
                    r0 = 1;
                }
                t67 = *G<u16>(r6 + 0x1c);
                r2 = t67;
                if ((s32)t67 > (s32)r1) {
                L_1b327c:
                    *G<u8>(*G<u32>(r5 + 0x518) + r0) = r11;
                    *G<u8>(*G<u32>(r10) + (r0 + 1)) = r11;
                    t70 = *G<u16>(r6 + 0x1c);
                    cnd_1b327c = (s32)t70 > (s32)(r1 + 2);
                    r2 = t70;
                    r1 = r1 + 2;
                    r0 = r0 + 2;
                    if (cnd_1b327c) goto L_1b327c;
                }
            }
            t71 = (u32)sub_2D7038(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            return sub_2D6E7C(0x14d, 0, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x1b32f4: machine-generated draft
// not decompiled yet: sub_132A44, sub_1B183C, sub_1B20D8, sub_1B2414, sub_1B2F40, sub_2D6818, sub_2D698C, sub_2D6C7C, sub_2D6E7C, sub_2ED7D4, sub_2F22AC, sub_320DD4
GFUNC(0x1b32f4, u32, sub_1B32F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t36{}, t39{}, t40{}, t41{}, t43{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t37{};
    bool cnd_1b34bc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x37c);
    t2 = *G<u8>(r0 + 0x22c);
    r4 = r0;
    r1 = t1;
    r2 = t2;
    r0 = r0 + 0x228;
    if (t2 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t3 = *G<u32>(r0);
        *G<u32>(r0) = (t3 & 0xfffffff9) | 1;
        r1 = (t3 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t5 = *G<u32>(r4 + 0x36c);
    t6 = *G<u32>(t5 + 8);
    r0 = t6;
    r1 = t5;
    if (t6 != 0) {
        t7 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t7 | 1;
        r2 = t7 | 1;
    }
    t8 = *G<u32>(r1 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 | 1;
        r1 = t9 | 1;
    }
    *G<u32>(r4 + 0x304) = *G<u32>(r4 + 0x304) & 0xfffffdff;
    t11 = (u32)sub_1B20D8(r4);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x530640;
    r8 = 0x51be00;
    r9 = 0x540948;
    r7 = 0x5408e8;
    f16 = 1.0f;
    r6 = 1;
    r11 = 8;
L_1b339c:
    t12 = *G<u8>(r4 + 0x514);
    r0 = t12;
    switch (t12) {
        case 0: goto L_1b33d0;
        case 1: goto L_1b33f0;
        case 2: goto L_1b341c;
        case 3: goto L_1b341c;
        case 4: goto L_1b3444;
        case 5: goto L_1b345c;
        case 6: goto L_1b3478;
        case 7: goto L_1b352c;
        case 8: goto L_1b3574;
    }
    goto L_1b3530;
L_1b33d0:
    t13 = (u32)sub_2D6E7C(0x14c, 0, 0, 0, 0.0f, f1);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t13;
    r14 = 0;
    goto L_1b343c;
L_1b33f0:
    t14 = *G<u32>(r4 + 0x14);
    r0 = t14;
    if (t14 == 0) {
        t15 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t15 | 1;
        r0 = t15;
        r1 = t15 | 1;
    }
    t17 = (u32)sub_320DD4(*G<u32>(r7));
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b3530;
L_1b341c:
    t18 = (u32)sub_2D6C7C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t20 = (u32)sub_1B183C(r4, ((*G<u8>(r4 + 0x514) != 2) ? 0 : 1), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b343c:
    *G<u8>(r4 + 0x514) = r6;
    goto L_1b3530;
L_1b3444:
    t21 = (u32)sub_1B2F40(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t22 = *G<u32>(r4 + 0x14);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) goto L_1b343c;
    goto L_1b3468;
L_1b345c:
    t23 = *G<u32>(r4 + 0x14);
    r0 = t23;
    if (t23 != 0) goto L_1b343c;
L_1b3468:
    t24 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t24 | 1;
    r0 = t24;
    r1 = t24 | 1;
    goto L_1b343c;
L_1b3478:
    r1 = *G<u32>(r4 + 0x2cc);
    r5 = r4;
    r0 = 0;
L_1b3484:
    t26 = *G<u32>((r5 + (r0 << 2)) + 0x37c);
    r2 = r5 + (r0 << 2);
    r3 = t26;
    if (t26 == r1) {
        t27 = *G<u32>(r5 + 0x50c);
        r1 = t27;
        r0 = r0 + (t27 << 5);
    } else {
        t28 = *G<u32>(r2 + 0x380);
        r2 = t28;
        if (t28 == r1) {
            t29 = *G<u32>(r5 + 0x50c);
            r1 = t29;
            r0 = (r0 + (t29 << 5)) + 1;
        } else {
            cnd_1b34bc = (s32)(r0 + 2) < (s32)0x20;
            r0 = r0 + 2;
            if (cnd_1b34bc) goto L_1b3484;
            r0 = 0xffffffff;
        }
    }
    *G<u32>(fr + 0) = r0;
    t31 = (u32)sub_2F22AC(0, r0);
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) {
        t33 = (u32)sub_1B2414(r5, *G<u32>(fr + 0), 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b343c;
    }
    t35 = (u32)sub_132A44(*G<u32>(0x540d80), 0x35, 0, 0, f16, f1, 0, 0, f2, f3);
    t36 = xr.r1;
    t37 = xr.s1;
    r0 = t35;
    r2 = 0;
    r1 = t36;
    r3 = 0;
    r14 = 0;
    f1 = t37;
    goto L_1b343c;
L_1b352c:
    *G<u8>(r4 + 0x514) = r11;
L_1b3530:
    t39 = (u32)sub_2ED7D4(*G<u32>(r8), 0, 0, r3, 0.0f, f1);
    t40 = (u32)sub_2D698C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2D6818(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t43 + 1) == 0) {
        t45 = (u32)sub_320DD4(*G<u32>(r7));
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b339c;
    }
L_1b3574:
    return r0;
}

// 0x1b3598: machine-generated draft
// not decompiled yet: sub_2D680C, sub_2E804C, sub_2E9DA8, sub_31F940, sub_320C24
GFUNC(0x1b3598, u32, sub_1B3598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c817c;
    *G<u32>(t1 + 0x35c) = *G<u32>(0x540058);
    t3 = (u32)sub_320C24(0x18, 0, 0, 0);
    t4 = xr.r1;
    if (t3 != 0) { t5 = (u32)sub_2E9DA8(t3, ((t3 != 0) ? 0x40 : t4), 0, 0); }
    *G<u32>(t1 + 0x370) = ((t3 != 0) ? t5 : t3);
    r0 = ((t3 != 0) ? t5 : t3);
    r1 = ((t3 != 0) ? 0x40 : t4);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (((t3 != 0) ? t5 : t3) != 0) {
        t6 = *G<u32>(r4 + 0x318);
        if (t6 == 0) { *G<u32>(r0 + 4) = 0; }
        r1 = t6;
        r3 = 0;
        if (t6 != 0) {
            if (r1 == r0) goto L_1b3630;
            t7 = *G<u32>(r1 + 4);
            r2 = t7;
            if (t7 != 0) {
            L_1b3604:
                if (r2 == r0) goto L_1b3630;
                t8 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t8;
                if (t8 != 0) goto L_1b3604;
            }
            *G<u32>(r0 + 4) = r3;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_1b3630;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1b3630:
    t10 = (u32)sub_2D680C(*G<u32>(0x530640));
    *G<u16>(0x51c + r4) = t10;
    t11 = (u32)sub_31F940(t10, 0, 0, r3);
    *G<u32>(r4 + 0x518) = t11;
    return r4;
}

// 0x1b3668: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1b3668, u32, sub_1B3668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x518);
    *G<u32>(r0) = 0x4c817c;
    r5 = r0 + 0x518;
    r2 = 0x4c817c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r1, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r5) = 0;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x1b36b4: machine-generated draft
// not decompiled yet: sub_159504, sub_159C00, sub_2F82F4
GFUNC(0x1b36b4, u32, sub_1B36B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 == 0x24) {
            t2 = (u32)sub_2F82F4();
            t3 = xr.r1;
            r0 = t2 & 0xff;
            r1 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t2 & 0xff) == 5) goto L_1b3700;
            if (r0 == 7) goto L_1b3714;
        }
    }
    return 0;
L_1b3700:
    t4 = *G<u32>(r4 + 4);
    return sub_159504(t4, *G<u32>(r4 + 0x18), 0, r3);
L_1b3714:
    t6 = *G<u32>(r4 + 4);
    return sub_159C00(t6, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x1b372c: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x1b372c, u32, sub_1B372C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c81a0;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x1b374c: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x1b374c, u32, sub_1B374C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1b375c: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x1b375c, u32, sub_1B375C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t16{}, t17{}, t2{}, t3{}, t4{}, t8{}, t9{};
    bool cnd_1b3798{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u8>(r0 + 0x43c);
    t2 = *G<u32>(r0 + 0x434);
    t3 = *G<u32>(r0 + 0x438);
    r1 = t1;
    r0 = r0 + 0x434;
    r4 = t2;
    r6 = t3;
    f16 = ((t1 != 0) ? (((t1 != 0) ? 1.0f : f1) - f0) : f0);
    f0 = ((t1 != 0) ? (((t1 != 0) ? 1.0f : f1) - f0) : f0);
    f1 = ((t1 != 0) ? 1.0f : f1);
    if (t2 != t3) {
        r7 = 0x4c7618;
        r9 = 0;
    L_1b3798:
        t4 = (u32)sub_3154A4(r4 + 0x14, r4 + 8, fr + 8);
        *G<float>(fr + 0x20) = *G<float>(fr + 8) * f16;
        *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * f16;
        *G<float>(fr + 0x28) = *G<float>(fr + 0x10) * f16;
        t8 = (u32)sub_31B9F4(r4 + 8, fr + 0x20, fr + 0x4c);
        t9 = *G<u32>(r4);
        t10 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x38) = r7;
        *G<u32>(fr + 0x40) = t9;
        *G<u32>(fr + 0x44) = r9;
        t12 = (u32)sub_2E9824(*G<u32>(t9 + 4), t10, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0x44) = t12;
        t16 = (u32)sub_317A5C(fr + 0x38, fr + 0x4c);
        t17 = xr.r1;
        cnd_1b3798 = (r4 + 0x20) != r6;
        r8 = r4 + 8;
        r5 = fr + 0x38;
        r2 = 0;
        r0 = t16;
        r1 = t17;
        r14 = 0;
        r3 = 0;
        r4 = r4 + 0x20;
        if (cnd_1b3798) goto L_1b3798;
    }
    return r0;
}

// 0x1b3830: machine-generated draft
GFUNC(0x1b3830, u32, sub_1B3830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1b3834: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b3834, u32, sub_1B3834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b3838: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b3838, u32, sub_1B3838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b383c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b383c, u32, sub_1B383C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b3840: machine-generated draft
// not decompiled yet: sub_4083C0, sub_408D30
GFUNC(0x1b3840, u32, sub_1B3840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_4083C0(r0, r1);
    *G<u32>(fr + 0) = 0xfffffff6;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 4) = 5;
    *G<u32>(fr + 8) = r2;
    t2 = (u32)sub_408D30(r0 + 0x10e40, r0, 0xfffffff7, 9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t2;
}

// 0x1b3890: machine-generated draft
// not decompiled yet: sub_40893C
GFUNC(0x1b3890, u32, sub_1B3890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>(r1);
    return sub_40893C(r0, ftos((t1 * 0.009999999776482582f)), ftos((*G<float>(r1 + 8) * 0.009999999776482582f)));
}

// 0x1b38bc: machine-generated draft
// not decompiled yet: sub_408B54, sub_40908C
GFUNC(0x1b38bc, u32, sub_1B38BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_408B54(r0);
    t2 = (u32)sub_40908C(t1 + 0x10e40);
    return t2 - 0x10e40;
}

// 0x1b38dc: machine-generated draft
// not decompiled yet: sub_110480, sub_11049C, sub_110818, sub_2D678C, sub_320194, sub_320240, sub_320294, sub_320C24, sub_3B0F50, sub_3B12E8, sub_3B59D0, sub_3B5B10, sub_4169D4, sub_416A20, sub_416B74
GFUNC(0x1b38dc, u32, sub_1B38DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_320C24(0x480, 0, 0, r3);
    t2 = xr.r1;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        t3 = (u32)sub_110480(r0);
        *G<u32>(t3 + 0x184) = 0;
        t4 = (u32)sub_11049C(t3 + 0x188);
        t5 = (u32)sub_110818(t4 + 0x220);
        *G<u32>(t5 + 0xc0) = 0;
        *G<u32>(t5 + 0xc4) = 0;
        *G<u32>(t5 + 0xc8) = 0;
        *G<u32>(t5 + 0xcc) = 0;
        *G<float>(t5 + 0xd0) = 1.0f;
        *G<float>(t5 + 0xd4) = 1.0f;
        r0 = t5 + 0x58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5 - 0x3a8;
        f0 = 1.0f;
    }
    *G<u32>(r5) = r4;
    t6 = (u32)sub_3B5B10(r4, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2D678C(r4 + 0x12c);
    t8 = *G<u32>(0x540988);
    *G<u32>(fr + 8) = 4;
    *G<u32>(fr + 0xc) = 0;
    t9 = (u32)sub_320294(t8 + 0x58, 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t11 = *G<u32>(fr + 8);
    t13 = (u32)sub_320194(t8, t7, t11, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = (u32)sub_320240(t8 + 0x58);
    *G<u32>(r4 + 0x184) = t13;
    t16 = (u32)sub_3B59D0(r4, t13, t7, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = *G<u32>(r5);
    t18 = (u32)sub_4169D4(0, t17);
    t19 = *G<u32>(0x540988);
    *G<u32>(fr + 8) = 4;
    *G<u32>(fr + 0xc) = 0;
    t20 = (u32)sub_320294(t19 + 0x58, 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t22 = *G<u32>(fr + 8);
    t24 = (u32)sub_320194(t19, t18, t22, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t25 = (u32)sub_320240(t19 + 0x58);
    *G<u32>(t17 + 0x474) = t24;
    t27 = (u32)sub_3B0F50(t17 + 0x188, t17, t24, t18);
    t28 = (u32)sub_416A20(0, t17);
    t29 = *G<u32>(0x540988);
    *G<u32>(fr + 8) = 0x20;
    *G<u32>(fr + 0xc) = 0;
    t30 = (u32)sub_320294(t29 + 0x58, 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t32 = *G<u32>(fr + 8);
    t34 = (u32)sub_320194(t29, t28, t32, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t35 = (u32)sub_320240(t29 + 0x58);
    *G<u32>(t17 + 0x46c) = t34;
    t37 = (u32)sub_416B74(0, t17);
    t38 = *G<u32>(0x540988);
    *G<u32>(fr + 8) = 0x20;
    *G<u32>(fr + 0xc) = 0;
    t39 = (u32)sub_320294(t38 + 0x58, 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t41 = *G<u32>(fr + 8);
    t43 = (u32)sub_320194(t38, t37, t41, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = (u32)sub_320240(t38 + 0x58);
    *G<u32>(t17 + 0x470) = t43;
    *G<u32>(fr + 0) = t28;
    *G<u32>(fr + 4) = t43;
    *G<u32>(fr + 8) = t37;
    t47 = (u32)sub_3B12E8(t17 + 0x3a8, t17, t17 + 0x188, *G<u32>(t17 + 0x46c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t47;
}

// 0x1b3b28: machine-generated draft
// not decompiled yet: sub_136BBC, sub_30F068, sub_311D88
GFUNC(0x1b3b28, u32, sub_1B3B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t21{};
    bool cnd_1b3b70{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = r0;
    r7 = 0x173;
    r12 = 0x49ff28;
    r6 = fr + 0;
    r0 = 0;
L_1b3b44:
    t1 = *G<u32>(r12 + ((r0 + (r0 << 1)) << 2));
    r3 = r12 + ((r0 + (r0 << 1)) << 2);
    r4 = t1;
    if (t1 == r1) {
        *G<u8>(r6) = 1;
        t2 = *G<u32>(r3);
        t3 = *G<u32>(r3 + 4);
        t4 = *G<u32>(r3 + 8);
        *G<u32>(fr + 4) = t2;
        *G<u32>(fr + 8) = t3;
        *G<u32>(fr + 0xc) = t4;
        r0 = t2;
        r1 = t3;
        r3 = t4;
        r4 = fr + 4;
    } else {
        cnd_1b3b70 = r7 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_1b3b70) goto L_1b3b44;
        *G<u8>(r6) = 0;
        t5 = *G<u32>(r12);
        t6 = *G<u32>(r12 + 4);
        t7 = *G<u32>(r12 + 8);
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = t6;
        *G<u32>(fr + 0xc) = t7;
        r0 = t5;
        r1 = t6;
        r3 = t7;
        r4 = fr + 4;
    }
    t8 = *G<u8>(fr + 0);
    r0 = t8;
    if (!((t8 != 0) ? (r1 <= r2) : (t8 <= 0))) {
        t9 = *G<u32>(r5);
        t10 = *G<u32>(r3 + (r2 << 2));
        t11 = *G<u32>(t9 + 0x468);
        if (t11 != 0) { t12 = (u32)sub_311D88(t11, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        t13 = (u32)sub_136BBC(t9 + 0x3a8, t9 + 0x468, t10, 0, f0, f1, 0, 0, f2, f3);
        t14 = *G<u32>(r5);
        t15 = *G<u32>(t14 + 0x468);
        if (t15 != 0) { *G<float>(t15 + 0xb8) = *G<float>(t14 + 0x478); }
        t17 = *G<u32>(r5);
        t18 = *G<u32>(t17 + 0x468);
        t19 = *G<float>(t17 + 0x47c);
        if (t18 != 0) { t20 = (u32)sub_30F068(t18, 0, 0, 0, t19); }
        if (t18 != 0) { t21 = xr.s1; }
        r0 = ((t18 != 0) ? t20 : t18);
        r6 = t10;
        r1 = 0;
        r4 = t9 + 0x188;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t19;
        f1 = t21;
    }
    return r0;
}

// 0x1b3c14: machine-generated draft
// not decompiled yet: sub_311D88
GFUNC(0x1b3c14, u32, sub_1B3C14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = *G<u32>(*G<u32>(*G<u32>(r0)) + 0x468);
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        return sub_311D88(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1b3c38: machine-generated draft
// not decompiled yet: sub_1104DC, sub_110904, sub_1191B0, sub_12A164, sub_30F0D4, sub_320240, sub_320260, sub_320294, sub_321AB0, sub_3B11A4, sub_3B25EC
GFUNC(0x1b3c38, u32, sub_1B3C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    t2 = (u32)sub_3B25EC(t1 + 0x3a8, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(t1 + 0x470);
    t4 = *G<u32>(0x540988);
    t5 = (u32)sub_320294(t4 + 0x58, 0, 0, 0);
    t7 = (u32)sub_320260(t4, t3);
    t8 = (u32)sub_320240(t4 + 0x58);
    *G<u32>(t1 + 0x470) = 0;
    t10 = *G<u32>(0x540988);
    t11 = *G<u32>(t1 + 0x46c);
    t12 = (u32)sub_320294(t10 + 0x58, 0, 0, 0);
    t14 = (u32)sub_320260(t10, t11);
    t15 = (u32)sub_320240(t10 + 0x58);
    t16 = xr.r1;
    *G<u32>(t1 + 0x46c) = 0;
    t17 = (u32)sub_3B11A4(t1 + 0x188, t16);
    t18 = *G<u32>(0x540988);
    t19 = *G<u32>(t1 + 0x474);
    t20 = (u32)sub_320294(t18 + 0x58, 0, 0, 0);
    t22 = (u32)sub_320260(t18, t19);
    t23 = (u32)sub_320240(t18 + 0x58);
    *G<u32>(t1 + 0x474) = 0;
    t25 = *G<u32>(r0);
    t26 = (u32)sub_12A164(t25, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = *G<u32>(0x540988);
    t28 = *G<u32>(t25 + 0x184);
    t29 = (u32)sub_320294(t27 + 0x58, 0, 0, 0);
    t31 = (u32)sub_320260(t27, t28);
    t32 = (u32)sub_320240(t27 + 0x58);
    t33 = xr.r1;
    *G<u32>(t25 + 0x184) = 0;
    t34 = *G<u32>(r0);
    r5 = r0;
    r4 = t25;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t27;
    r9 = t28;
    r7 = 0;
    r6 = t27 + 0x58;
    r10 = t19;
    r0 = t34;
    if (t34 != 0) {
        t35 = (u32)sub_30F0D4(r0 + 0x468);
        t36 = (u32)sub_110904(r0 + 0x3a8);
        t37 = (u32)sub_1104DC(t36 - 0x220);
        t38 = (u32)sub_1191B0(t37 - 0x188, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t39 = (u32)sub_321AB0(t38, 0, 0, 0);
        t40 = xr.r1;
        r4 = r0 + 0x468;
        r1 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t39;
    }
    *G<u32>(r5) = r7;
    return r0;
}

// 0x1b3d60: machine-generated draft
GFUNC(0x1b3d60, u32, sub_1B3D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    *G<float>(t1 + 0x478) = f0;
    return t1 + 0x400;
}

// 0x1b3d70: machine-generated draft
GFUNC(0x1b3d70, u32, sub_1B3D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    *G<float>(t1 + 0x47c) = f0;
    return t1 + 0x400;
}

// 0x1b3d80: machine-generated draft
GFUNC(0x1b3d80, u32, sub_1B3D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1b3d8c: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x1b3d8c, u32, sub_1B3D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t9{};
    t1 = *G<u8>(r0 + 0x6c);
    if (t1 == r1) return ((t1 == r1) ? 1 : r0);
    r2 = t1;
    r0 = ((t1 == r1) ? 1 : r0);
    t2 = *G<u8>(r0 + 0x6d);
    r2 = ((t2 == r1) ? 1 : t2);
    if (t2 != r1) {
        t3 = *G<u8>(r0 + 0x6e);
        r2 = ((t3 == r1) ? 2 : t3);
        if (t3 != r1) {
            t4 = *G<u8>(r0 + 0x6f);
            if (t4 != r1) return ((t4 != r1) ? 0 : r0);
            r2 = ((t4 == r1) ? 3 : t4);
            r0 = ((t4 != r1) ? 0 : r0);
        }
    }
    *G<u8>(r0 + 2) = r1;
    *G<u32>(r0 + 0x42) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x58);
    *G<u32>(r0 + 0x46) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x5c);
    *G<u32>(r0 + 0x4a) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x60);
    *G<u32>(r0 + 0x4e) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x64);
    t9 = *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x68);
    *G<u32>(r0 + 0x52) = t9;
    *G<u32>(r0 + 0x56) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x6c);
    t11 = (u32)sub_3216CC(r0 + 0xc, (r0 + (r2 << 5)) + 0x98, 0x20, t9);
    return 1;
}

// 0x1b3e2c: machine-generated draft
// not decompiled yet: sub_2F60BC, sub_307ADC
GFUNC(0x1b3e2c, u32, sub_1B3E2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t3{}, t4{}, t6{}, t9{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c81bc;
    *G<u32>(t1 + 0x18) = r2;
    t3 = (u32)sub_307ADC(*G<u32>(t1 + 4));
    t4 = xr.r1;
    r5 = r2;
    r0 = t3;
    r1 = t4;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r2 = 0;
    if (t3 != 0) {
        t6 = *G<u32>(*G<u32>(r4 + 0x18) + 0x7c);
        *G<u32>(t6 + 0xc) = *G<u32>(t6 + 0xc) & 0xffffff7f;
        t9 = *G<u32>(*G<u32>(r4 + 0x18) + 0x7c);
        t12 = vcall(t9, 3, 0, *G<u32>(*G<u32>(t9) + 0xc), r3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x1b3e90: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x1b3e90, u32, sub_1B3E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1b3ea0: machine-generated draft
// not decompiled yet: sub_2EEF20, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F58, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x1b3ea0, u32, sub_1B3EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t13{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_309358(1);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = xr.s1;
    t10 = (u32)sub_2FD338(0x1c6a, 0, 0, 0, 0.20000000298023224f, t9);
    t11 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = xr.s1;
    t14 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t13, 0, 0, 0.0f, 0.0f);
    return t14;
}

// 0x1b3f68: machine-generated draft
// not decompiled yet: sub_305D18
GFUNC(0x1b3f68, u32, sub_1B3F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_305D18(0, 0);
}

// 0x1b3f74: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b3f74, u32, sub_1B3F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b3f78: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2EEF20, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F58, sub_306494, sub_307C54, sub_30804C, sub_30845C, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x1b3f78, u32, sub_1B3F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t21{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_309358(0x14);
    t4 = (u32)sub_309340(fr + 8, t3);
    t5 = (u32)sub_306494();
    t6 = (u32)sub_30845C(fr + 0x20, t5, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0;
    t7 = (u32)sub_2EE7A0(fr + 8, fr + 0x20, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t8 = (u32)sub_2EE7A0(fr + 0x20, fr + 8, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
    t9 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_30921C(fr + 8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = xr.s1;
    t14 = (u32)sub_308494(0x17);
    t15 = xr.r1;
    r0 = t14;
    f16 = 0.0f;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t13;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r4 = 0;
    if (t14 >= 2) {
        f0 = f18;
        r3 = 0;
        r0 = 0x2085;
        r2 = 0;
        r1 = 0;
    } else {
        t16 = (u32)sub_307C54(0x11c);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_1b40c4;
        f0 = f18;
        r3 = 0;
        r0 = 0x2086;
        r2 = 0;
        r1 = 0;
    }
L_1b408c:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    t19 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t21 = xr.s1;
    t22 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24;
L_1b40c4:
    t26 = (u32)sub_307C54(0x11b);
    r0 = ((t26 == 0) ? 0x2088 : ((t26 != 0) ? 0x2087 : t26));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1b408c;
}

// 0x1b4114: machine-generated draft
// not decompiled yet: sub_305D18
GFUNC(0x1b4114, u32, sub_1B4114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_305D18(1, 0);
}

// 0x1b4120: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b4120, u32, sub_1B4120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b4124: machine-generated draft
// not decompiled yet: sub_2D656C, sub_2F2CDC, sub_304378, sub_320C24
GFUNC(0x1b4124, u32, sub_1B4124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t14{}, t16{}, t17{}, t18{}, t31{}, t32{}, t39{}, t46{}, t5{}, t53{}, t6{}, t8{};
    float t2{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{};
    const Frame fr(132, 4);   // 128 bytes of locals, 1 stack arguments
    *G<u32>(fr + 128) = a4;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(fr + 0x80);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    f16 = f0;
    f17 = t2;
    r10 = 0;
    r0 = t1;
    if (t1 != 0) {
        t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r5 + 0x10) = r10;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r9 = 0x3727c5ac;
    r0 = f2u(f16);
    if ((s32)0x3727c5ac > (s32)f2u(f16)) {
        t6 = (u32)sub_304378(r5, r6, r7, r8);
        return t6;
    }
    t8 = *G<u32>(r5 + 4);
    *G<u32>(fr + 8) = *G<u32>(t8 + 0x1c);
    *G<u32>(fr + 0xc) = *G<u32>(t8 + 0x20);
    *G<u32>(fr + 0x10) = *G<u32>(t8 + 0x24);
    t12 = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t12 + 0x28);
    t14 = *G<u32>(t12 + 0x2c);
    *G<u32>(fr + 0x18) = t14;
    *G<u32>(fr + 0x1c) = *G<u32>(t12 + 0x30);
    t16 = *G<u32>(r5 + 4);
    t17 = *G<u16>(t16);
    r0 = t17;
    r1 = t14;
    r4 = t16;
    if ((t17 & 2) != 0) {
        *G<u16>(r4) = r0 & 0xfffffffd;
        t18 = (u32)sub_2F2CDC(r4);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x3c);
    *G<u32>(fr + 0x2c) = *G<u32>(r6);
    *G<u32>(fr + 0x30) = *G<u32>(r6 + 4);
    *G<u32>(fr + 0x34) = *G<u32>(r6 + 8);
    *G<u32>(fr + 0x38) = *G<u32>(r7);
    *G<u32>(fr + 0x3c) = *G<u32>(r7 + 4);
    *G<u32>(fr + 0x40) = *G<u32>(r7 + 8);
    *G<u32>(fr + 0x44) = *G<u32>(r8);
    *G<u32>(fr + 0x48) = *G<u32>(r8 + 4);
    *G<u32>(fr + 0x4c) = *G<u32>(r8 + 8);
    t31 = (u32)sub_320C24(0xc4, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t31 == 0) ? 0 : r4);
    if (t31 != 0) {
        *G<u32>(r0) = 0x4cab1c;
        *G<u32>(r0 + 0x28) = 0x4c92bc;
        *G<u32>(r0 + 0x2c) = r10;
        *G<u32>(r0 + 0x5c) = 0x4c92bc;
        *G<u32>(r0 + 0x60) = r10;
        *G<u32>(r0 + 0x90) = 0x4c92bc;
        *G<u32>(r0 + 0x94) = r10;
        t33 = *G<float>(fr + 8);
        t34 = *G<float>(fr + 0x2c);
        r1 = 0x4c92bc;
        r4 = r0;
        r8 = 0xb727c5ac;
        f18 = 0.0f;
        r6 = fr + 8;
        r7 = fr + 0x2c;
        f0 = t33 - t34;
        f1 = t34;
        r0 = f2u((t33 - t34));
        if ((s32)f2u((t33 - t34)) < (s32)r9) {
            r0 = f2u(f0);
            if (f2u(f0) < r8) {
                t35 = *G<float>(fr + 0xc);
                t36 = *G<float>(fr + 0x30);
                f0 = t35 - t36;
                f1 = t36;
                r0 = f2u((t35 - t36));
                if ((s32)f2u((t35 - t36)) < (s32)r9) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r8) {
                        t37 = *G<float>(fr + 0x10);
                        t38 = *G<float>(fr + 0x34);
                        f0 = t37 - t38;
                        f1 = t38;
                        r0 = f2u((t37 - t38));
                        if ((s32)f2u((t37 - t38)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r8) goto L_1b4330;
                        }
                    }
                }
            }
        }
        *G<float>(fr + 0) = f17;
        *G<u32>(fr + 4) = r10;
        t39 = (u32)sub_2D656C(r4 + 0x28, r6, r7, r4 + 4, f16, f18, *G<u32>(fr + 0), *G<u32>(fr + 4), f18);
        f0 = f16;
        r3 = r4 + 4;
        r2 = 0;
        r1 = 0;
        f2 = f18;
        r0 = t39;
        r14 = 0;
    L_1b4330:
        t40 = *G<float>(fr + 0x14);
        t41 = *G<float>(fr + 0x38);
        f0 = t40 - t41;
        f1 = t41;
        r0 = f2u((t40 - t41));
        if ((s32)f2u((t40 - t41)) < (s32)r9) {
            r0 = f2u(f0);
            if (f2u(f0) < r8) {
                t42 = *G<float>(fr + 0x18);
                t43 = *G<float>(fr + 0x3c);
                f0 = t42 - t43;
                f1 = t43;
                r0 = f2u((t42 - t43));
                if ((s32)f2u((t42 - t43)) < (s32)r9) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r8) {
                        t44 = *G<float>(fr + 0x1c);
                        t45 = *G<float>(fr + 0x40);
                        f0 = t44 - t45;
                        f1 = t45;
                        r0 = f2u((t44 - t45));
                        if ((s32)f2u((t44 - t45)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r8) goto L_1b43c4;
                        }
                    }
                }
            }
        }
        *G<float>(fr + 0) = f17;
        *G<u32>(fr + 4) = r10;
        t46 = (u32)sub_2D656C(r4 + 0x5c, r6 + 0xc, r7 + 0xc, r4 + 0x10, f16, f18, *G<u32>(fr + 0), *G<u32>(fr + 4), f18);
        f0 = f16;
        r3 = r4 + 0x10;
        r2 = 0;
        r1 = 0;
        f2 = f18;
        r0 = t46;
        r14 = 0;
    L_1b43c4:
        t47 = *G<float>(fr + 0x20);
        t48 = *G<float>(fr + 0x38);
        f0 = t47 - t48;
        f1 = t48;
        r0 = f2u((t47 - t48));
        if ((s32)f2u((t47 - t48)) < (s32)r9) {
            r0 = f2u(f0);
            if (f2u(f0) < r8) {
                t49 = *G<float>(fr + 0x24);
                t50 = *G<float>(fr + 0x3c);
                f0 = t49 - t50;
                f1 = t50;
                r0 = f2u((t49 - t50));
                if ((s32)f2u((t49 - t50)) < (s32)r9) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r8) {
                        t51 = *G<float>(fr + 0x28);
                        t52 = *G<float>(fr + 0x40);
                        f0 = t51 - t52;
                        f1 = t52;
                        r0 = f2u((t51 - t52));
                        if ((s32)f2u((t51 - t52)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r8) goto L_1b4458;
                        }
                    }
                }
            }
        }
        *G<float>(fr + 0) = f17;
        *G<u32>(fr + 4) = r10;
        t53 = (u32)sub_2D656C(r4 + 0x90, r6 + 0x18, r7 + 0x18, r4 + 0x1c, f16, f18, *G<u32>(fr + 0), *G<u32>(fr + 4), f18);
        f0 = f16;
        r3 = r4 + 0x1c;
        r2 = 0;
        r1 = 0;
        f2 = f18;
        r0 = t53;
        r14 = 0;
    }
L_1b4458:
    *G<u32>(r5 + 0x10) = r4;
    return r0;
}

// 0x1b447c: machine-generated draft
GFUNC(0x1b447c, u32, sub_1B447C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<float>(t1 + 4) = f0;
    *G<u16>(t1) = *G<u16>(t1) | 1;
    return t1;
}

// 0x1b4494: machine-generated draft
GFUNC(0x1b4494, u32, sub_1B4494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r4 + 0x10) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1b44c0: machine-generated draft
GFUNC(0x1b44c0, u32, sub_1B44C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<float>(t1 + 0x18) = f0;
    *G<u16>(t1) = *G<u16>(t1) | 1;
    return t1;
}

// 0x1b44d8: machine-generated draft
GFUNC(0x1b44d8, u32, sub_1B44D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<float>(t1 + 0x14) = f0;
    *G<u16>(t1) = *G<u16>(t1) | 1;
    return t1;
}

// 0x1b44f0: machine-generated draft
// not decompiled yet: sub_2D61D4
GFUNC(0x1b44f0, u32, sub_1B44F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x98);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_2D61D4(*G<u32>(0x538ef8), r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x98) = 0;
    return 0;
}

// 0x1b4520: machine-generated draft
// not decompiled yet: sub_304160
GFUNC(0x1b4520, u32, sub_1B4520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x98);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_304160(*G<u32>(0x538ef8), 0x165ffc, r4);
        *G<u32>(r4 + 0x98) = t3;
        r0 = t3;
        r1 = 0x165ffc;
        r2 = r4;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1b4558: machine-generated draft
// not decompiled yet: sub_2D656C, sub_2D6608, sub_320C24
GFUNC(0x1b4558, u32, sub_1B4558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t4{}, t5{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r6 = r1;
    r8 = r2;
    r9 = 0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r5 + 0x10) = r9;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = 0x3727c5ac;
    r0 = f2u(f16);
    if ((s32)0x3727c5ac > (s32)f2u(f16)) {
        t5 = *G<u32>(r5 + 4);
        *G<u32>(t5 + 0x1c) = *G<u32>(r6);
        *G<u32>(t5 + 0x20) = *G<u32>(r6 + 4);
        t8 = *G<u32>(r6 + 8);
        *G<u32>(t5 + 0x24) = t8;
        *G<u16>(t5) = *G<u16>(t5) | 3;
        t10 = *G<u8>(r5 + 0x24);
        r2 = t5;
        r3 = t8;
        r0 = r5;
        r1 = t10;
        if (t10 == 0) goto L_1b464c;
        return sub_2D6608(r0);
    }
    t11 = *G<u32>(r5 + 4);
    t12 = (u32)sub_320C24(0x44, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r7 = t11 + 0x1c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        *G<u32>(r0) = 0x4cbb00;
        *G<u32>(r0 + 0x10) = 0x4c92bc;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        t14 = (u32)sub_2D656C(r0 + 0x10, r7, r6, r0 + 4, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
        r3 = r0 + 4;
        r4 = r0;
        f0 = f16;
        f2 = 0.0f;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x10) = r0;
L_1b464c:
    return r0;
}

// 0x1b4668: machine-generated draft
GFUNC(0x1b4668, u32, sub_1B4668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1b466c: machine-generated draft
// not decompiled yet: sub_309284
GFUNC(0x1b466c, u32, sub_1B466C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_309284(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1b4670: machine-generated draft
// not decompiled yet: sub_309284
GFUNC(0x1b4670, u32, sub_1B4670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_309284(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1b4674: machine-generated draft
// not decompiled yet: sub_2FE420
GFUNC(0x1b4674, u32, sub_1B4674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_2FE420(r0, 6, 0, 0, 0.0f);
    }
    return r0;
}

// 0x1b4694: machine-generated draft
// not decompiled yet: sub_2E7D94
GFUNC(0x1b4694, u32, sub_1B4694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t21{}, t22{}, t3{}, t4{};
    float t2{};
    bool cnd_1b478c{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(fr + 0x48);
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(t1 + 0x30);
    *G<u32>(fr + 0x14) = *G<u32>(r1);
    *G<u32>(fr + 0x18) = *G<u32>(r1 + 4);
    *G<u32>(fr + 0x1c) = *G<u32>(r1 + 8);
    *G<u32>(fr + 8) = *G<u32>(t3 + 0x20);
    *G<u32>(fr + 0xc) = *G<u32>(t3 + 0x24);
    t10 = *G<u32>(t3 + 0x28);
    *G<u32>(fr + 4) = r3;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0x10) = t10;
    t11 = (u32)sub_2E7D94(t4, fr + 8, fr + 0x14, r2, f0, (float)f2u(t2), *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = *G<u32>(r0 + 4);
    r5 = r1;
    r4 = 0;
    r7 = r3;
    r8 = r2;
    f16 = t2;
    f17 = f0;
    r0 = t11;
    r9 = 0;
    r6 = t12;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
L_1b4720:
    t13 = *G<u32>((r6 + ((r4 & 0xff) << 2)) + 0x94);
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r0 + 0x10);
        t15 = *G<u32>(r0 + 0x30);
        *G<u32>(fr + 8) = *G<u32>(t14 + 0x20);
        *G<u32>(fr + 0xc) = *G<u32>(t14 + 0x24);
        *G<u32>(fr + 0x10) = *G<u32>(t14 + 0x28);
        *G<u32>(fr + 0x14) = *G<u32>(r5);
        *G<u32>(fr + 0x18) = *G<u32>(r5 + 4);
        t21 = *G<u32>(r5 + 8);
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 0x1c) = t21;
        t22 = (u32)sub_2E7D94(t15, fr + 8, fr + 0x14, r8, f17, (float)f2u(f16), *G<u32>(fr + 0), *G<u32>(fr + 4));
        r3 = 0;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    cnd_1b478c = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_1b478c) goto L_1b4720;
    return r0;
}

// 0x1b47a4: machine-generated draft
// not decompiled yet: sub_2E8488, sub_2FE420, sub_309284, sub_321AB0
GFUNC(0x1b47a4, u32, sub_1B47A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x18);
    *G<u32>(r0) = 0x4c8280;
    r4 = r0;
    r2 = 0x4c8280;
    r1 = t1;
    f16 = 0.0f;
    if (t1 != 0) {
        t3 = (u32)sub_2E8488(*G<u32>(r4 + 4), 0, 0, 0, f16, 0.0f, 0, 0, f2);
        *G<u8>(r4 + 0x18) = 0;
        r5 = 0;
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(0x5361e4);
    if (t4 != 0) { t5 = *G<u32>(r4 + 4); }
    r0 = ((t4 != 0) ? t5 : t4);
    if (!((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0))) {
        t6 = (u32)sub_2FE420(r0, 6, 0, 0, f16);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_309284(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t7, 0, 0, 0);
}

// 0x1b4828: machine-generated draft
// not decompiled yet: sub_10D9F8
GFUNC(0x1b4828, u32, sub_1B4828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_10D9F8(*G<u32>(0x540c78), r0, 0, r3);
}

// 0x1b483c: machine-generated draft
// not decompiled yet: sub_2D5A4C
GFUNC(0x1b483c, u32, sub_1B483C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2D5A4C(*G<u32>(*G<u32>(0x540914)), r0);
}

// 0x1b4854: machine-generated draft
// not decompiled yet: sub_307C6C
GFUNC(0x1b4854, u32, sub_1B4854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_307C6C(0, r0, 0, 0, f0, f1);
}

// 0x1b4868: machine-generated draft
GFUNC(0x1b4868, u32, sub_1B4868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5b8a94;
}

// 0x1b4874: machine-generated draft
GFUNC(0x1b4874, u32, sub_1B4874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u32>(0x5b8a94) = *G<u32>(r0);
    *G<u32>(0x5b8a98) = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(0x5b8a9c) = t3;
    return t3;
}

// 0x1b4898: machine-generated draft
// not decompiled yet: sub_2D58E4
GFUNC(0x1b4898, u32, sub_1B4898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2D58E4(*G<u32>(0x4e6488), r0);
}

// 0x1b48ac: machine-generated draft
GFUNC(0x1b48ac, u32, sub_1B48AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(*G<u32>(0x540ae0) + 0x4d00) = r0;
    t2 = *G<u32>(0x5361e4);
    *G<u8>(t2 + 0x70) = r0 ^ 1;
    return t2;
}

// 0x1b48d8: machine-generated draft
// not decompiled yet: sub_2CD44C, sub_2D598C, sub_2D59CC, sub_2D5A2C, sub_2F088C, sub_2FC3B4, sub_3353E8
GFUNC(0x1b48d8, u32, sub_1B48D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t4{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_2D5A2C();
    t4 = (u32)(s32)*G<s8>(*G<u32>(0x4e7eb4) + 0xd);
    t6 = (u32)sub_3353E8(*G<u32>(0x540dc4));
    r7 = 0x530640;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4e7eb4;
    r5 = t2;
    r4 = t4;
    r8 = 0;
    if (t6 == 0) {
        t7 = (u32)sub_2CD44C(r0);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) goto L_1b4928;
    }
    if (r5 == 2) goto L_1b4944;
L_1b4928:
    if (r5 == 0) goto L_1b4960;
    if (r5 == 1) goto L_1b49b0;
    if (r5 != 2) goto L_1b49b8;
    goto L_1b49d8;
L_1b4944:
    t9 = (u32)sub_2D598C(0, 1);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b49b0;
L_1b4960:
    t11 = (u32)sub_2FC3B4();
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        if (r4 != 0) {
            t13 = (u32)sub_2D598C(0, 2);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1b49c0;
        }
        return sub_2D598C(0, 1);
    }
L_1b49b0:
    t15 = *G<u32>(r6);
    *G<u8>(t15 + 0xe) = r8;
    r0 = t15;
L_1b49b8:
    if (r4 == 0) goto L_1b49f8;
L_1b49c0:
    t16 = *G<u32>(r6);
    t17 = *G<u8>(t16 + 0xe);
    r0 = t16;
    r1 = t17;
    if (t17 == 0) goto L_1b49f0;
    return sub_2F088C(r0);
L_1b49d8:
    if (r4 == 0) goto L_1b49f8;
    t18 = *G<u32>(r6);
    *G<u8>(t18 + 0xe) = 1;
    r0 = t18;
    r1 = 1;
    goto L_1b49c0;
L_1b49f0:
    return sub_2D59CC(r0, 0, 0, r3);
L_1b49f8:
    return r0;
}

// 0x1b4a08: machine-generated draft
GFUNC(0x1b4a08, u32, sub_1B4A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x53bc5c);
    if ((t1 + 1) == 0) { *G<u32>(r0) = 0xffffffff; }
    if ((t1 + 1) == 0) { *G<u32>(r1) = 0; }
    r2 = 0x53bc58;
    r12 = 0xffffffff;
    r4 = 0;
    r3 = t1;
    if ((t1 + 1) != 0) {
        *G<u32>(r2 + 4) = r12;
        t2 = *G<u32>(r2 + 8);
        *G<u32>(r2 + 8) = r4;
        *G<u32>(r0) = r3;
        *G<u32>(r1) = t2;
        r12 = t2;
    }
    return r0;
}

// 0x1b4a4c: machine-generated draft
// not decompiled yet: sub_2D553C, sub_2D5578, sub_2D55F8, sub_2D5640, sub_2EA104, sub_2ED0C8, sub_2ED32C, sub_2EDD6C, sub_2EDD98, sub_2EDFAC, sub_2F4CF8, sub_2F5220, sub_2F58AC, sub_303F0C, sub_303F58
GFUNC(0x1b4a4c, u32, sub_1B4A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b4aac{}, cnd_1b4b08{};
    const Frame fr(48);   // 48 bytes of locals
L_1b4a58:
    t1 = (u32)sub_2D5640(0x6a);
    t2 = (u32)sub_2F4CF8();
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t1 == 0) goto L_1b4a58;
    r5 = 0x42d20000;
L_1b4a7c:
    t3 = (u32)sub_2D55F8(fr + 0xc, r4);
    t4 = *G<u32>(fr + 0x10);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if ((s32)t4 > (s32)r5) {
        t5 = (u32)sub_2F4CF8();
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b4a7c;
    }
    r4 = 0x6a;
    r5 = 1;
L_1b4aac:
    t6 = (u32)sub_2D5640(r4);
    if (t6 != 0) { *G<u8>(t6 + 0x75) = r5; }
    cnd_1b4aac = (s32)(r4 + 1) < (s32)0x6c;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b4aac) goto L_1b4aac;
    t7 = (u32)sub_2F5220(0, 0, 0, 0, 7.0f);
    t8 = (u32)sub_2EA104(0, 0, 0, 0, 4.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F5220(0, 0, 0, 0, 4.5f);
    t10 = (u32)sub_303F58(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_303F0C();
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x6a;
    r5 = 0;
L_1b4b08:
    t12 = (u32)sub_2D5640(r4);
    if (t12 != 0) { t13 = (u32)sub_2D5578(t12, r5, 0, 0, f0, f1, 0, 0, f2, f3); }
    cnd_1b4b08 = (s32)(r4 + 1) < (s32)0x6c;
    r0 = ((t12 != 0) ? t13 : t12);
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b4b08) goto L_1b4b08;
    t14 = (u32)sub_2ED32C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = *G<u32>(0x530640);
    *G<float>(fr + 0) = 4150.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 21650.0f;
    t16 = (u32)sub_2EDD98(0, fr + 0);
    t17 = (u32)sub_2EDD6C(t15 + 0x404, 0, 0, 0, 0.0f, 4150.0f);
    t18 = (u32)sub_2D553C(0, 0, 0, 0, 3450.0f, 21400.0f);
    t19 = (u32)sub_2ED0C8(0);
    t20 = (u32)sub_2F58AC(t15 + 0x404, 0xe55ddd6c, 0, 0);
    t21 = (u32)sub_2EDFAC(4, 0);
    return t21;
}

// 0x1b4be0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b4be0, u32, sub_1B4BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b4be4: machine-generated draft
// not decompiled yet: sub_2D553C, sub_2D5578, sub_2D55F8, sub_2D5640, sub_2EA104, sub_2ED0C8, sub_2ED32C, sub_2EDD6C, sub_2EDD98, sub_2EDFAC, sub_2F4CF8, sub_2F5220, sub_2F58AC, sub_303F0C, sub_303F58
GFUNC(0x1b4be4, u32, sub_1B4BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b4c44{}, cnd_1b4ca0{};
    const Frame fr(48);   // 48 bytes of locals
L_1b4bf0:
    t1 = (u32)sub_2D5640(0x6a);
    t2 = (u32)sub_2F4CF8();
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t1 == 0) goto L_1b4bf0;
    r5 = 0x42d20000;
L_1b4c14:
    t3 = (u32)sub_2D55F8(fr + 0xc, r4);
    t4 = *G<u32>(fr + 0x10);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if ((s32)t4 > (s32)r5) {
        t5 = (u32)sub_2F4CF8();
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b4c14;
    }
    r4 = 0x6a;
    r5 = 1;
L_1b4c44:
    t6 = (u32)sub_2D5640(r4);
    if (t6 != 0) { *G<u8>(t6 + 0x75) = r5; }
    cnd_1b4c44 = (s32)(r4 + 1) < (s32)0x6c;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b4c44) goto L_1b4c44;
    t7 = (u32)sub_2F5220(0, 0, 0, 0, 7.0f);
    t8 = (u32)sub_2EA104(0, 0, 0, 0, 4.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F5220(0, 0, 0, 0, 4.5f);
    t10 = (u32)sub_303F58(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_303F0C();
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x6a;
    r5 = 0;
L_1b4ca0:
    t12 = (u32)sub_2D5640(r4);
    if (t12 != 0) { t13 = (u32)sub_2D5578(t12, r5, 0, 0, f0, f1, 0, 0, f2, f3); }
    cnd_1b4ca0 = (s32)(r4 + 1) < (s32)0x6c;
    r0 = ((t12 != 0) ? t13 : t12);
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b4ca0) goto L_1b4ca0;
    t14 = (u32)sub_2ED32C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = *G<u32>(0x530640);
    *G<float>(fr + 0) = 4150.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 21650.0f;
    t16 = (u32)sub_2EDD98(0, fr + 0);
    t17 = (u32)sub_2EDD6C(t15 + 0x404, 0, 0, 0, 0.0f, 4150.0f);
    t18 = (u32)sub_2D553C(0, 0, 0, 0, 3450.0f, 21400.0f);
    t19 = (u32)sub_2ED0C8(0);
    t20 = (u32)sub_2F58AC(t15 + 0x404, 0xe55ddd6c, 0, 0);
    t21 = (u32)sub_2EDFAC(4, 0);
    return t21;
}

// 0x1b4d78: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b4d78, u32, sub_1B4D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b4d7c: machine-generated draft
// not decompiled yet: sub_2D553C, sub_2D5578, sub_2D55F8, sub_2D5640, sub_2EA104, sub_2ED0C8, sub_2ED32C, sub_2EDD6C, sub_2EDD98, sub_2EDFAC, sub_2F4CF8, sub_2F5220, sub_2F58AC, sub_303F0C, sub_303F58
GFUNC(0x1b4d7c, u32, sub_1B4D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b4ddc{}, cnd_1b4e38{};
    const Frame fr(48);   // 48 bytes of locals
L_1b4d88:
    t1 = (u32)sub_2D5640(0x6a);
    t2 = (u32)sub_2F4CF8();
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t1 == 0) goto L_1b4d88;
    r5 = 0x42d20000;
L_1b4dac:
    t3 = (u32)sub_2D55F8(fr + 0xc, r4);
    t4 = *G<u32>(fr + 0x10);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if ((s32)t4 > (s32)r5) {
        t5 = (u32)sub_2F4CF8();
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b4dac;
    }
    r4 = 0x6a;
    r5 = 1;
L_1b4ddc:
    t6 = (u32)sub_2D5640(r4);
    if (t6 != 0) { *G<u8>(t6 + 0x75) = r5; }
    cnd_1b4ddc = (s32)(r4 + 1) < (s32)0x6c;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b4ddc) goto L_1b4ddc;
    t7 = (u32)sub_2F5220(0, 0, 0, 0, 7.0f);
    t8 = (u32)sub_2EA104(0, 0, 0, 0, 4.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F5220(0, 0, 0, 0, 4.5f);
    t10 = (u32)sub_303F58(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_303F0C();
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x6a;
    r5 = 0;
L_1b4e38:
    t12 = (u32)sub_2D5640(r4);
    if (t12 != 0) { t13 = (u32)sub_2D5578(t12, r5, 0, 0, f0, f1, 0, 0, f2, f3); }
    cnd_1b4e38 = (s32)(r4 + 1) < (s32)0x6c;
    r0 = ((t12 != 0) ? t13 : t12);
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b4e38) goto L_1b4e38;
    t14 = (u32)sub_2ED32C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = *G<u32>(0x530640);
    *G<float>(fr + 0) = 4150.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 21650.0f;
    t16 = (u32)sub_2EDD98(0, fr + 0);
    t17 = (u32)sub_2EDD6C(t15 + 0x404, 0, 0, 0, 0.0f, 4150.0f);
    t18 = (u32)sub_2D553C(0, 0, 0, 0, 3450.0f, 21400.0f);
    t19 = (u32)sub_2ED0C8(0);
    t20 = (u32)sub_2F58AC(t15 + 0x404, 0xe55ddd6c, 0, 0);
    t21 = (u32)sub_2EDFAC(4, 0);
    return t21;
}

// 0x1b4f10: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b4f10, u32, sub_1B4F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b4f14: machine-generated draft
// not decompiled yet: sub_2F2CBC
GFUNC(0x1b4f14, u32, sub_1B4F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F2CBC(0, *G<u32>(r0 + 0xf0));
}

// 0x1b4f1c: machine-generated draft
// not decompiled yet: sub_2D5508, sub_2DF1F0, sub_2E587C, sub_2EDB7C, sub_2EDFAC, sub_2F086C, sub_2F0E4C, sub_2F29C4, sub_2F5220, sub_2F5278, sub_2F984C, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4, sub_305B98, sub_306494, sub_307DD0, sub_3084E0, sub_308C28, sub_401188, sub_40CE30, sub_41D9F8
GFUNC(0x1b4f1c, u32, sub_1B4F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t7{}, t9{};
    float t48{}, t49{}, t50{};
    bool cnd_1b50dc{}, cnd_1b510c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = *G<u32>(0x530640) + 0x404;
    t2 = (u32)sub_305B98();
    t3 = (u32)sub_40CE30(0, t2);
    r8 = r0;
    r10 = r1;
    r11 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r0 = t3;
    r1 = t2;
    if (t3 != 0) {
        t4 = (u32)sub_2E587C(r10, 0, 0, r3);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t4 == 0x2d) ? 0xa : t4);
        if (t4 != 0x2d) {
            if (r7 != 2) {
                if (r7 == 3) goto L_1b4fb0;
                goto L_1b4fc4;
            }
            r0 = 0x762181cf;
            if (r10 == 0x762181cf) goto L_1b51ac;
            t7 = (u32)sub_2DF1F0(0, 3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = ((t7 != 0) ? 3 : r7);
            if (t7 == 0) goto L_1b4fc4;
        L_1b4fb0:
            t9 = (u32)sub_2DF1F0(0, 2);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = ((t9 != 0) ? 2 : r7);
        }
    L_1b4fc4:
        t11 = (u32)sub_2DF1F0(0, r7 & 0xff);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = (u32)sub_306494();
            t13 = (u32)sub_2F984C(t12, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
            t15 = (u32)sub_41D9F8(0, r7 & 0xff);
            *G<u8>(fr + 8) = t15;
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r12 = 0x22;
            r14 = 0;
            if ((s32)t15 < (s32)0) {
                *G<u8>(fr + 8) = 0 - r0;
                r0 = 0 - r0;
                r12 = 0x21;
            }
            *G<u32>(fr + 0) = 0;
            t16 = (u32)(s32)*G<s8>(fr + 8);
            t17 = (u32)sub_2F5278(r12, t16, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
            r0 = t17;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t17 != 0) {
                t21 = (u32)sub_2D5508(0, r4, *G<u32>(*G<u32>(r8 + 0xf0) + 0x80));
                t22 = (u32)sub_303FB4(0x69, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t24 = (u32)sub_3084E0();
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f16 = 1.5f;
                r5 = t24;
                r4 = 0;
                if (t24 > 0) {
                L_1b5080:
                    t26 = (u32)sub_2F0E4C(0, r4);
                    r0 = t26;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t26 == 0) {
                        t27 = (u32)sub_2F086C(r4);
                        t28 = (u32)sub_308C28((r8 + ((r4 + (r4 << 1)) << 3)) + 0xf4, 1, 0, r3, f0, f1, 0, 0, f2, f3);
                        t31 = (u32)sub_307DD0((r8 + ((r4 + (r4 << 1)) << 3)) + 0xf4, *G<u32>(t27 + 0x10) + 0x14);
                        t32 = (u32)sub_2EDB7C((r8 + ((r4 + (r4 << 1)) << 3)) + 0xf4, 0, 0, 0, f16, 0.0f);
                        r0 = t32;
                        r1 = 0;
                        r14 = 0;
                        r9 = t27;
                        r6 = r8 + ((r4 + (r4 << 1)) << 3);
                        r2 = 0;
                        r3 = 0;
                    }
                    cnd_1b50dc = ((r4 + 1) & 0xff) < r5;
                    r0 = r4 + 1;
                    r4 = (r4 + 1) & 0xff;
                    if (cnd_1b50dc) goto L_1b5080;
                }
                t33 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
                t34 = (u32)sub_303FB4(0x83, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t35 = xr.r1;
                r0 = t34;
                r1 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = 0;
                if (r5 > 0) {
                L_1b510c:
                    t36 = (u32)sub_2F086C(r4);
                    t39 = vcallx(t36, 3, 0, *G<u32>(*G<u32>(t36) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t50 = xr.s3;
                    t49 = xr.s2;
                    t48 = xr.s1;
                    t40 = *G<u32>(t36 + 0xc);
                    *G<u32>(t36 + 0xc) = t40 & 0xffffff7f;
                    cnd_1b510c = r5 > ((r4 + 1) & 0xff);
                    r0 = r4 + 1;
                    r1 = t40 & 0xffffff7f;
                    r14 = 0;
                    r6 = t36;
                    r2 = 0;
                    r3 = 0;
                    f1 = t48;
                    f2 = t49;
                    f3 = t50;
                    r4 = (r4 + 1) & 0xff;
                    if (cnd_1b510c) goto L_1b510c;
                }
                t42 = (u32)sub_401188(*G<u32>(fr + 4), (u32)(u16)r7, 1);
                t43 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
                t44 = (u32)sub_303F58(2, 0, 0, 0, f16, f1, 0, 0, f2, f3);
                t45 = (u32)sub_2F29C4(r10, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                t46 = (u32)sub_303F0C();
                t47 = (u32)sub_2EDFAC(4, 0);
                return 0;
            }
        }
    }
L_1b51ac:
    return 1;
}

// 0x1b51d4: machine-generated draft
// not decompiled yet: sub_2DF1F0, sub_2E587C, sub_305B98, sub_40CE30, sub_40CE54
GFUNC(0x1b51d4, u32, sub_1B51D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_40CE54(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r1;
    r6 = r2;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 == 0) {
        t3 = *G<u32>(*G<u32>(r4 + 0xf0) + 0x78);
        t5 = (u32)sub_305B98();
        t6 = (u32)sub_40CE30(0, t5);
        r0 = t6;
        r8 = 0x530640;
        r7 = t3;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_1b524c;
        t7 = (u32)sub_2E587C(r7, 0, 0, r3);
        t10 = (u32)sub_2DF1F0(0, t7 & 0xff);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_1b524c;
    }
    return 0;
L_1b524c:
    if (r5 != 0) { *G<u32>(r5) = r7; }
    if (r6 != 0) { *G<u16>(r6) = ((r6 != 0) ? 0x58 : r0); }
    *G<u8>(r4 + 0x1b4) = 1;
    return 1;
}

// 0x1b5270: machine-generated draft
// not decompiled yet: sub_2F295C, sub_307FB0, sub_308C28, sub_31F1A0

// 0x1b5340: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24

// 0x1b537c: machine-generated draft
// not decompiled yet: sub_2D5454, sub_2D6E50, sub_2D97B8, sub_2D9E58, sub_2E8678, sub_2E88E0, sub_2E9750, sub_2E9824, sub_30EFFC, sub_317A5C, sub_317FC8, sub_31B9F4, sub_320C24, sub_321854, sub_3EBB88
GFUNC(0x1b537c, u32, sub_1B537C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t101{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t115{}, t116{}, t117{}, t119{}, t12{}, t123{}, t125{}, t127{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t164{}, t168{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t29{}, t31{}, t33{}, t37{}, t39{}, t4{}, t41{}, t45{}, t47{}, t49{}, t53{}, t55{}, t57{}, t6{}, t61{}, t63{}, t65{}, t69{}, t7{}, t71{}, t73{}, t77{}, t79{}, t8{}, t81{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t103{}, t104{}, t113{}, t114{}, t18{}, t19{}, t27{}, t28{}, t35{}, t36{}, t43{}, t44{}, t51{}, t52{}, t59{}, t60{}, t67{}, t68{}, t75{}, t76{}, t83{}, t84{}, t93{}, t94{};
    const Frame fr(320);   // 320 bytes of locals
    t1 = (u32)sub_2D9E58(fr + 0x20);
    t2 = *G<u32>(r0 + 0x36c);
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = t2;
    r14 = 0;
    r7 = 0;
    r0 = t1;
    if (t2 != 0) {
        t4 = (u32)sub_2D5454(fr + 0x20, 0, *G<u32>(r4 + 0x368), r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r7;
        t6 = (u32)sub_2D97B8(fr + 0x20, 0, *G<u32>(r4 + 0x368), 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    *G<u8>(fr + 0x4c) = 1;
    *G<u8>(fr + 0x52) = 4;
    t7 = (u32)sub_30EFFC(fr + 0x20, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = *G<u8>(r4 + 0x364);
    r0 = *G<u16>(fr + 0x64);
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t8 == 6) || (t8 == 7)) goto L_1b5478;
    if (r0 <= 0x50) goto L_1b5410;
L_1b540c:
    r6 = 1;
L_1b5410:
    t10 = (u32)sub_317FC8(fr + 0x20, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t11 = *G<u8>(r4 + 0x364);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x21b08c00;
    r5 = 0x4c7618;
    if (t11 == 5) goto L_1b5484;
    r1 = fr + 0x20;
    if (r6 == 0) goto L_1b54c8;
    *G<u32>(r1) = r8;
    *G<u32>(r1 + 4) = 0x1b57d4;
    *G<u32>(r1 + 8) = 0;
    *G<u16>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2e) = 1;
    *G<u8>(fr + 0x30) = 0;
    *G<u8>(fr + 0x31) = 1;
    *G<u8>(fr + 0x2f) = 6;
    t12 = (u32)sub_2E88E0(r4, r1, 0, r3);
    *G<u32>(r4 + 0x35c) = t12;
    r6 = 0;
    r9 = 0x1b57d4;
    r10 = 0;
    r0 = t12;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b552c;
L_1b5478:
    if (r0 <= 0x5a) goto L_1b5410;
    goto L_1b540c;
L_1b5484:
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x24) = 0x1b57e4;
    *G<u32>(fr + 0x28) = 0;
    *G<u16>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2e) = 1;
    *G<u8>(fr + 0x30) = 0;
    *G<u8>(fr + 0x31) = 1;
    *G<u8>(fr + 0x2f) = 6;
    t13 = (u32)sub_2E88E0(r4, fr + 0x20, 0, r3);
    *G<u32>(r4 + 0x35c) = t13;
    r1 = 0;
    r6 = 0;
    r9 = 0x1b57e4;
    r10 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b552c;
L_1b54c8:
    *G<u32>(r1) = r8;
    *G<u32>(r1 + 4) = 0x1b57f4;
    *G<u32>(r1 + 8) = 0;
    *G<u16>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2e) = 1;
    *G<u8>(fr + 0x30) = 0;
    *G<u8>(fr + 0x31) = 1;
    *G<u8>(fr + 0x2f) = 6;
    t14 = (u32)sub_2E88E0(r4, r1, 0, r3);
    *G<u32>(r4 + 0x35c) = t14;
    *G<u32>(fr + 0x38) = r5;
    *G<u32>(fr + 0x40) = t14;
    *G<u32>(fr + 0x44) = r7;
    t16 = (u32)sub_2E9824(*G<u32>(t14 + 4), 0x1b5804, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = xr.s2;
    t19 = xr.s3;
    *G<u32>(fr + 0x44) = t16;
    t20 = (u32)sub_2D6E50(fr + 0x38, 0);
    t21 = xr.r1;
    r6 = fr + 0x38;
    r9 = 0x1b57f4;
    r10 = 0;
    r0 = t20;
    r2 = 0;
    r1 = t21;
    r3 = 0;
    r14 = 0;
    f2 = t18;
    f3 = t19;
L_1b552c:
    t22 = *G<u8>(r4 + 0x364);
    r0 = t22;
    if (t22 != 5) {
        t23 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t23;
        *G<u32>(fr + 0x2c) = r7;
        t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x1b580c, 0, 0, f0, f1, 0, 0, f2, f3);
        t27 = xr.s2;
        t28 = xr.s3;
        *G<u32>(fr + 0x2c) = t25;
        t29 = (u32)sub_2D6E50(fr + 0x20, 0);
        t31 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t31;
        *G<u32>(fr + 0x2c) = r7;
        t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x1b581c, 0, 0, 0.0f, 0.0f, 0, 0, t27, t28);
        t35 = xr.s2;
        t36 = xr.s3;
        *G<u32>(fr + 0x2c) = t33;
        t37 = (u32)sub_2D6E50(fr + 0x20, 0);
        t39 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t39;
        *G<u32>(fr + 0x2c) = r7;
        t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x1b582c, 0, 0, 0.0f, 0.0f, 0, 0, t35, t36);
        t43 = xr.s2;
        t44 = xr.s3;
        *G<u32>(fr + 0x2c) = t41;
        t45 = (u32)sub_2D6E50(fr + 0x20, 0);
        t47 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t47;
        *G<u32>(fr + 0x2c) = r7;
        t49 = (u32)sub_2E9824(*G<u32>(t47 + 4), 0x1b583c, 0, 0, 0.0f, 0.0f, 0, 0, t43, t44);
        t51 = xr.s2;
        t52 = xr.s3;
        *G<u32>(fr + 0x2c) = t49;
        t53 = (u32)sub_2D6E50(fr + 0x20, 0);
        t55 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t55;
        *G<u32>(fr + 0x2c) = r7;
        t57 = (u32)sub_2E9824(*G<u32>(t55 + 4), 0x1b584c, 0, 0, 0.0f, 0.0f, 0, 0, t51, t52);
        t59 = xr.s2;
        t60 = xr.s3;
        *G<u32>(fr + 0x2c) = t57;
        t61 = (u32)sub_2D6E50(fr + 0x20, 0);
        t63 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t63;
        *G<u32>(fr + 0x2c) = r7;
        t65 = (u32)sub_2E9824(*G<u32>(t63 + 4), 0x1b585c, 0, 0, 0.0f, 0.0f, 0, 0, t59, t60);
        t67 = xr.s2;
        t68 = xr.s3;
        *G<u32>(fr + 0x2c) = t65;
        t69 = (u32)sub_2D6E50(fr + 0x20, 0);
        t71 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t71;
        *G<u32>(fr + 0x2c) = r7;
        t73 = (u32)sub_2E9824(*G<u32>(t71 + 4), 0x1b586c, 0, 0, 0.0f, 0.0f, 0, 0, t67, t68);
        t75 = xr.s2;
        t76 = xr.s3;
        *G<u32>(fr + 0x2c) = t73;
        t77 = (u32)sub_2D6E50(fr + 0x20, 0);
        t79 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t79;
        *G<u32>(fr + 0x2c) = r7;
        t81 = (u32)sub_2E9824(*G<u32>(t79 + 4), 0x1b587c, 0, 0, 0.0f, 0.0f, 0, 0, t75, t76);
        t83 = xr.s2;
        t84 = xr.s3;
        *G<u32>(fr + 0x2c) = t81;
        t85 = (u32)sub_2D6E50(fr + 0x20, 0);
        t86 = xr.r1;
        r2 = 0;
        r0 = t85;
        r6 = fr + 0x20;
        r1 = t86;
        r3 = 0;
        r14 = 0;
        f2 = t83;
        f3 = t84;
    }
    t87 = *G<u8>(r4 + 0x364);
    t88 = *G<u32>(0x5b1d84 + (t87 << 2));
    r0 = t87;
    r9 = 0x5b1d84;
    r1 = t88;
    if (t88 != 0) {
        t89 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t89;
        *G<u32>(fr + 0x2c) = r7;
        t91 = (u32)sub_2E9824(*G<u32>(t89 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t93 = xr.s2;
        t94 = xr.s3;
        *G<u32>(fr + 0x2c) = t91;
        t95 = (u32)sub_2D6E50(fr + 0x20, 1);
        t96 = xr.r1;
        r0 = t95;
        r2 = 0;
        r6 = fr + 0x20;
        r1 = t96;
        r3 = 0;
        r14 = 0;
        f2 = t93;
        f3 = t94;
    }
    t97 = *G<u8>(r4 + 0x364);
    t98 = *G<u32>(0x5b1d64 + (t97 << 2));
    r0 = t97;
    r10 = 0x5b1d64;
    r1 = t98;
    if (t98 != 0) {
        t99 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t99;
        *G<u32>(fr + 0x2c) = r7;
        t101 = (u32)sub_2E9824(*G<u32>(t99 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t103 = xr.s2;
        t104 = xr.s3;
        *G<u32>(fr + 0x2c) = t101;
        t105 = (u32)sub_2D6E50(fr + 0x20, 1);
        t106 = xr.r1;
        r0 = t105;
        r2 = 0;
        r6 = fr + 0x20;
        r1 = t106;
        r3 = 0;
        r14 = 0;
        f2 = t103;
        f3 = t104;
    }
    t107 = *G<u8>(r4 + 0x364);
    r0 = t107;
    if (t107 == 1) {
        t108 = *G<u32>(r4 + 0x35c);
        t109 = *G<u32>(r10 + 4);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t108;
        *G<u32>(fr + 0x2c) = r7;
        t111 = (u32)sub_2E9824(*G<u32>(t108 + 4), t109, 0, 0, f0, f1, 0, 0, f2, f3);
        t113 = xr.s2;
        t114 = xr.s3;
        *G<u32>(fr + 0x2c) = t111;
        t115 = *G<u8>(r4 + 0x364);
        t116 = *G<u32>(r4 + 0x35c);
        t117 = *G<u32>(r9 + (t115 << 2));
        *G<u32>(fr + 0x30) = r5;
        *G<u32>(fr + 0x38) = t116;
        *G<u32>(fr + 0x3c) = r7;
        t119 = (u32)sub_2E9824(*G<u32>(t116 + 4), t117, 0, 0, 0.0f, 0.0f, 0, 0, t113, t114);
        *G<u32>(fr + 0x3c) = t119;
        t123 = (u32)sub_2E9750(fr + 0x40, fr + 0x20);
        t125 = (u32)sub_2E9750(fr + 0, fr + 0x30);
        t127 = (u32)sub_317A5C(fr + 0x20, fr + 0);
        t129 = (u32)sub_317A5C(fr + 0x30, fr + 0x40);
        t130 = xr.r1;
        r0 = t129;
        r1 = t130;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t131 = *G<u32>(r4 + 0x370);
    r0 = t131;
    if (t131 != 0) {
        r1 = 0x1b5890;
        goto L_1b589c;
    L_1b589c:
        t132 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t132;
        *G<u32>(fr + 0x2c) = r7;
        t134 = (u32)sub_2E9824(*G<u32>(t132 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x2c) = t134;
        t138 = *G<u32>(r4 + 0x370);
        t139 = (u32)sub_2E9750(fr + 0x30, fr + 0x20);
        t141 = (u32)sub_31B9F4(t138, fr + 0x30, fr + 0);
        t142 = (u32)sub_317A5C(fr + 0x20, fr + 0);
        t143 = xr.r1;
        r0 = t142;
        r2 = 0;
        r1 = t143;
        r3 = 0;
        r14 = 0;
        r9 = t138;
        r6 = fr + 0;
    }
    *G<u32>(fr + 0xc) = r8;
    *G<u32>(fr + 0x10) = 0x1b5aa4;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t144 = (u32)sub_2E88E0(r4, fr + 0xc, 0, r3);
    *G<u32>(r4 + 0x360) = t144;
    t145 = *G<u32>(t144 + 8);
    r1 = t145;
    r6 = 0;
    r9 = 0x1b5aa4;
    r10 = 0;
    r0 = t144;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t145 != 0) {
        t146 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t146 & 0xfffffffe;
        r2 = t146 & 0xfffffffe;
    }
    t147 = *G<u32>(r0 + 0xc);
    r0 = t147;
    if (t147 != 0) {
        t148 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t148 & 0xfffffffe;
        r1 = t148 & 0xfffffffe;
    }
    t149 = (u32)sub_320C24(0x74, 0, 0, r3);
    t150 = xr.r1;
    r1 = ((t149 == 0) ? 0 : t150);
    r0 = t149;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4cbd0c;
    r6 = t149;
    if (t149 != 0) {
        t151 = *G<u32>(r4 + 0x35c);
        *G<u32>(r6 + 0xc) = r7;
        *G<u32>(r6) = r8;
        *G<u32>(r6 + 4) = t151;
        *G<u32>(r6 + 8) = r7;
        t152 = (u32)sub_321854(r6 + 0x10, 0x1b5ab8);
        t153 = (u32)sub_321854(r6 + 0x50, 0x49a820);
        *G<u32>(r6) = 0x4cd5f8;
        r0 = 0x4cd5f8;
        r2 = 0;
        r1 = r6;
        r3 = 0;
        r14 = 0;
    }
    t154 = (u32)sub_2E8678(r4, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t155 = (u32)sub_320C24(0x74, 0, 0, 0);
    t156 = xr.r1;
    r2 = 0;
    r0 = t155;
    r1 = t156;
    r3 = 0;
    r14 = 0;
    r6 = t155;
    if (t155 != 0) {
        t157 = *G<u32>(r4 + 0x35c);
        t158 = *G<u32>(r4 + 0x360);
        *G<u32>(r6 + 0xc) = r7;
        *G<u32>(r6) = r8;
        *G<u32>(r6 + 4) = t157;
        *G<u32>(r6 + 8) = r7;
        t159 = (u32)sub_321854(r6 + 0x10, 0x1b5ac8);
        t160 = (u32)sub_321854(r6 + 0x50, 0x49a820);
        *G<u32>(r6) = 0x4cd628;
        *G<u32>(r6 + 0x70) = t158;
        r0 = 0x4cd628;
        r2 = 0;
        r9 = t158;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r6;
    t161 = *G<u8>(r4 + 0x364);
    r0 = t161;
    if (t161 == 4) {
        t162 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x28) = t162;
        *G<u32>(fr + 0x2c) = r7;
        t164 = (u32)sub_2E9824(*G<u32>(t162 + 4), 0x1b587c, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x2c) = t164;
        t168 = (u32)sub_2D6E50(fr + 0x20, 1);
        t170 = (u32)sub_320C24(0x70, 0, 0, 0);
        t171 = xr.r1;
        r0 = t170;
        r2 = 0;
        r6 = fr + 0x20;
        r1 = ((t170 == 0) ? 0 : t171);
        r3 = 0;
        r14 = 0;
        if (t170 != 0) {
            t172 = *G<u32>(r4 + 0x35c);
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 0xc) = r7;
            *G<u32>(r0 + 4) = t172;
            *G<u32>(r0 + 8) = r7;
            t173 = (u32)sub_321854(r0 + 0x10, 0x1b5ad4);
            t174 = (u32)sub_321854(r0 + 0x50, 0x49a820);
            r2 = 0;
            r5 = r0;
            r3 = 0;
            r1 = r0;
            r14 = 0;
            r0 = t174;
        }
        t175 = (u32)sub_3EBB88(r4, r1, 1, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t175;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1b5adc: machine-generated draft
// not decompiled yet: sub_2D53B8, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x1b5adc, u32, sub_1B5ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t17{}, t19{}, t21{}, t22{}, t24{}, t26{}, t3{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t3 = (u32)sub_2E9824(*G<u32>(*G<u32>(r0 + 0x35c) + 4), 0x1b5bdc, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = *G<float>(t3 + 0x48);
    t8 = *G<float>(t3 + 0x4c);
    t9 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t9;
    *G<u32>(fr + 0x1c) = 0;
    t11 = (u32)sub_2E9824(*G<u32>(t9 + 4), 0x1b5be8, 0, 0, u2f(ftos(t7)), u2f(ftos(t8)), 0, 0, t5, t6);
    *G<u32>(fr + 0x1c) = t11;
    *G<u8>(t11 + 0xb7) = (*G<u8>(t11 + 0xb7) & 0xfe) | 1;
    t17 = *G<u32>(*G<u32>(fr + 0x18) + 4);
    *G<u8>(t17 + 0x1cf) = *G<u8>(t17 + 0x1cf) | 4;
    t19 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    t21 = (u32)(s32)(s16)((u32)(u16)ftos(t7) | (ftos(t8) << 0x10)) + ((u32)(s32)(s16)((u32)(u16)ftos(t7) | (ftos(t8) << 0x10)) >> 0x1f);
    t22 = (u32)((s32)((u32)(u16)ftos(t7) | (ftos(t8) << 0x10)) >> 0x10) + ((u32)((s32)((u32)(u16)ftos(t7) | (ftos(t8) << 0x10)) >> 0x10) >> 0x1f);
    *G<float>(fr + 0) = (float)(s32)((r2 - (u32)((s32)t21 >> 1)) + 0xd0);
    *G<float>(fr + 4) = (float)(s32)((r3 - (u32)((s32)t22 >> 1)) - 3) + *G<float>(fr + 4);
    t24 = (u32)sub_317A5C(fr + 0x10, fr + 0);
    t26 = (u32)sub_2D53B8(fr + 0x10, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    return t26;
}

// 0x1b5bf0: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x1b5bf0, u32, sub_1B5BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t11{}, t15{}, t2{}, t21{}, t22{}, t24{}, t27{}, t30{}, t5{}, t6{};
    float t10{}, t17{}, t18{}, t19{}, t20{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x374) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    t6 = *G<u32>(r0 + 0x374);
    t11 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, t7, t8, 0, 0, t9, t10);
    t15 = vcall(*G<u32>(t6 + 0x14), 4);
    t20 = xr.s3;
    t19 = xr.s2;
    t18 = xr.s1;
    t17 = xr.s0;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t21 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), r1, r2, t17, t18, *G<u32>(fr + 0), *G<u32>(fr + 4), t19, t20, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t22 = *G<u8>(t6 + 0x11c);
    r5 = r0;
    r4 = t6;
    r7 = 0;
    r6 = r3;
    r14 = 0;
    r10 = r1;
    r9 = r2;
    r8 = 0;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t22 != 0) {
        t24 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r5 + 0x374) + 0x44) = 1;
    t27 = (u32)sub_2D8698(*G<u32>(r5 + 0x374), 1);
    t30 = (u32)sub_2D9480(*G<u32>(r5 + 0x374), 1);
    *G<u8>(r4 + 0x4a) = 4;
    return 4;
}

// 0x1b5cb4: machine-generated draft
// not decompiled yet: sub_132A44, sub_2D5290, sub_2E8178
GFUNC(0x1b5cb4, u32, sub_1B5CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x3c, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(r0 + 4);
    r4 = r0;
    r2 = t5;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    f1 = t4;
    r0 = t6;
    if (t5 != 0) {
        t7 = (u32)sub_2D5290(r0, r4 + 0x10, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t9 = (u32)sub_2E8178(r0, r4 + 0x10, r4 + 0x50, r3, f0, f1, 0, 0, f2, f3);
        t10 = xr.r1;
        r2 = 0;
        r1 = t10;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xc) = r0;
    return r0;
}

// 0x1b5d0c: machine-generated draft
// not decompiled yet: sub_3209F0, sub_321AB0
GFUNC(0x1b5d0c, u32, sub_1B5D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x1b5d48: machine-generated draft
// not decompiled yet: sub_132A44, sub_2D5290, sub_2E8178
GFUNC(0x1b5d48, u32, sub_1B5D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x3d, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 0x70);
    t6 = *G<u32>(t5 + 8);
    r4 = r0;
    r2 = 0;
    r1 = t5;
    r3 = 0;
    r14 = 0;
    f1 = t4;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t7 & 0xfffffffe;
        r2 = t7 & 0xfffffffe;
    }
    t8 = *G<u32>(r1 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 & 0xfffffffe;
        r1 = t9 & 0xfffffffe;
    }
    t10 = *G<u32>(r4 + 8);
    t11 = *G<u32>(r4 + 4);
    r2 = t10;
    r0 = t11;
    if (t10 != 0) {
        t12 = (u32)sub_2D5290(r0, r4 + 0x10, r2, r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.r1;
        r1 = t13;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t14 = (u32)sub_2E8178(r0, r4 + 0x10, r4 + 0x50, r3, f0, f1, 0, 0, f2, f3);
        t15 = xr.r1;
        r2 = 0;
        r1 = t15;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xc) = r0;
    return r0;
}

// 0x1b5ddc: machine-generated draft
// not decompiled yet: sub_3209F0, sub_321AB0
GFUNC(0x1b5ddc, u32, sub_1B5DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x1b5e18: machine-generated draft
GFUNC(0x1b5e18, u32, sub_1B5E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x365) = 2;
    return r0;
}

// 0x1b5e24: machine-generated draft
GFUNC(0x1b5e24, u32, sub_1B5E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x37c) = *G<u32>(r1);
    *G<u32>(r0 + 0x380) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x384) = *G<u32>(r1 + 8);
    *G<u16>(r0 + 0x378) = r2;
    *G<u16>(r0 + 0x37a) = (u32)((s32)r2 >> 0x10);
    return r0 + 0x378;
}

// 0x1b5e50: machine-generated draft
GFUNC(0x1b5e50, u32, sub_1B5E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x365) = 3;
    return r0;
}

// 0x1b5e5c: machine-generated draft
GFUNC(0x1b5e5c, u32, sub_1B5E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x365) = 1;
    return r0;
}

// 0x1b5e68: machine-generated draft
// not decompiled yet: sub_2D5134, sub_2D5454, sub_2D8598, sub_2D8698, sub_2D9480, sub_2D96CC, sub_2D97B8, sub_2E970C, sub_2E9750, sub_2E9824, sub_309828, sub_317A5C, sub_317FC8, sub_31B9F4, sub_320C24, sub_320DD4
GFUNC(0x1b5e68, u32, sub_1B5E68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t108{}, t109{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t133{}, t137{}, t138{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t159{}, t16{}, t160{}, t161{}, t162{}, t164{}, t168{}, t169{}, t173{}, t174{}, t175{}, t176{}, t177{}, t179{}, t180{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t191{}, t193{}, t194{}, t195{}, t2{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t50{}, t53{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t88{}, t89{}, t9{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t11{}, t12{}, t13{}, t136{}, t14{}, t167{}, t21{}, t22{}, t23{}, t24{}, t87{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 96) = r0;
    *G<u32>(fr + 100) = r1;
    *G<u32>(fr + 104) = r2;
    t1 = *G<u32>(0x1b6230);
    t2 = *G<u32>(0x1b6234);
    *G<u32>(fr + 0x18) = t1;
    *G<u32>(fr + 0x1c) = t2;
    t3 = *G<u32>(0x1b6238);
    t4 = *G<u32>(0x1b623c);
    *G<u32>(fr + 0x40) = *G<u32>(0x1b6240);
    *G<u32>(fr + 0x38) = t3;
    *G<u32>(fr + 0x3c) = t4;
    t6 = *G<u8>(r0 + 0x364);
    t7 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0xc) = 0x4c7618;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), (((t6 == 6) || (t6 == 7)) ? (fr + 0x38) : (fr + 0x18)), 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = xr.s2;
    t12 = xr.s3;
    t13 = *G<float>(t9 + 0x48);
    t14 = *G<float>(t9 + 0x4c);
    t15 = (u32)(u16)((u32)(u16)ftos(t13) | (ftos(t14) << 0x10)) | ((u32)((s32)((u32)(u16)ftos(t13) | (ftos(t14) << 0x10)) >> 0x10) << 0x10);
    t16 = *G<u8>(r0 + 0x364);
    r2 = 0;
    r5 = r1;
    r7 = (((t6 == 6) || (t6 == 7)) ? (fr + 0x38) : (fr + 0x18));
    r4 = r0;
    r8 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftos(t13));
    f1 = u2f(ftos(t14));
    f2 = t11;
    f3 = t12;
    r6 = t15;
    r1 = (u32)((s32)((u32)(u16)ftos(t13) | (ftos(t14) << 0x10)) >> 0x10);
    r0 = t16;
    if (t16 == 7) {
        t19 = (u32)sub_2E9824(*G<u32>(*G<u32>(r4 + 0x35c) + 4), fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
        t21 = xr.s2;
        t22 = xr.s3;
        t23 = *G<float>(t19 + 0x48);
        t24 = *G<float>(t19 + 0x4c);
        t25 = (u32)(u16)((u32)(u16)ftos(t23) | (ftos(t24) << 0x10)) | ((u32)((s32)((u32)(u16)ftos(t23) | (ftos(t24) << 0x10)) >> 0x10) << 0x10);
        r0 = (u32)(u16)((u32)(u16)ftos(t23) | (ftos(t24) << 0x10));
        r1 = (u32)((s32)((u32)(u16)ftos(t23) | (ftos(t24) << 0x10)) >> 0x10);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos(t23));
        f1 = u2f(ftos(t24));
        f2 = t21;
        f3 = t22;
        r6 = t25;
    }
    t26 = *G<u16>(r4 + 0x378);
    t27 = *G<u16>(r4 + 0x37a);
    *G<u32>(fr + 0) = r8;
    t28 = (u32)(u16)((u32)(u16)(t26 + r6) | ((r6 >> 0x10) << 0x10)) | ((t27 + (u32)((s32)((u32)(u16)(t26 + r6) | ((r6 >> 0x10) << 0x10)) >> 0x10)) << 0x10);
    *G<u32>(fr + 4) = 1;
    t30 = (u32)sub_2D5134(*G<u32>(r4 + 0x35c), r7, 0x1b6248, t28, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x374) = t30;
    t31 = (u32)sub_2E9750(fr + 0x2c, t30);
    t33 = (u32)sub_31B9F4(fr + 0x2c, r4 + 0x37c, fr + 0x44);
    t35 = (u32)sub_317A5C(*G<u32>(r4 + 0x374), fr + 0x44);
    t36 = xr.r1;
    t37 = *G<u32>(r4 + 0x36c);
    t38 = *G<u32>(r4 + 0x374);
    r1 = t36;
    r2 = 0;
    r0 = t35;
    r3 = 0;
    r14 = 0;
    r6 = t38;
    r7 = t37;
    if (t37 == 0) goto L_1b600c;
    t39 = *G<u32>(r4 + 0x368);
    t40 = (u32)sub_317FC8(r6 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t42 = (u32)sub_2D5454(r6 + 0x18, *G<u32>(r6 + 0x14), t39, r7, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = *G<u8>(r6 + 0x11c);
    r9 = t39;
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_1b6044;
L_1b5ff4:
    t45 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
    *G<u8>(r6 + 0x11c) = r8;
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b6044;
L_1b600c:
    t46 = *G<u32>(r4 + 0x368);
    t47 = (u32)sub_317FC8(r6 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t49 = (u32)sub_2D97B8(r6 + 0x18, *G<u32>(r6 + 0x14), t46, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t50 = *G<u8>(r6 + 0x11c);
    r7 = t46;
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t50 != 0) goto L_1b5ff4;
L_1b6044:
    *G<u8>(*G<u32>(r4 + 0x374) + 0x44) = 1;
    t53 = (u32)sub_2D8698(*G<u32>(r4 + 0x374), 1);
    t56 = (u32)sub_2D9480(*G<u32>(r4 + 0x374), 1);
    *G<u8>(r6 + 0x4a) = 4;
    t57 = (u32)sub_309828(r4);
    t59 = *G<u32>(0x5b1d84 + (*G<u8>(r4 + 0x364) << 2));
    r1 = 0;
    r0 = t59;
    r6 = r6 + 0x18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5b1d84;
    r10 = 0x4cc7cc;
    r11 = 0x4c92d8;
    r7 = 0;
    if (t59 != 0) {
        t60 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t61 = xr.r1;
        r0 = t60;
        r1 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t60 != 0) {
            t62 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t62;
            r7 = t62;
            if (t62 != 0) {
                t63 = *G<u32>(r4 + 0x224);
                if (t63 == 0) { *G<u32>(r7) = r8; }
                r0 = t63;
                if (t63 != 0) {
                    if (r0 == r7) goto L_1b6110;
                    t64 = *G<u32>(r0);
                    r1 = t64;
                    if (t64 != 0) {
                    L_1b60e4:
                        if (r1 == r7) goto L_1b6110;
                        t65 = *G<u32>(r1);
                        r0 = r1;
                        r1 = t65;
                        if (t65 != 0) goto L_1b60e4;
                    }
                    *G<u32>(r7) = r8;
                    if (r0 != 0) { *G<u32>(r0) = r7; }
                    if (r0 != 0) goto L_1b6110;
                }
                *G<u32>(r4 + 0x224) = r7;
            }
        }
    L_1b6110:
        t66 = *G<u8>(r4 + 0x364);
        t67 = *G<u32>(r4 + 0x35c);
        t68 = *G<u32>(r9 + (t66 << 2));
        *G<u32>(r7 + 0x20) = t67;
        t70 = (u32)sub_2E9824(*G<u32>(t67 + 4), t68, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r7 + 0x24) = t70;
        *G<u32>(r7 + 4) = *G<u32>(r7 + 4) | 2;
        *G<u32>(r7 + 8) = 0x1b5e5c;
        *G<u32>(r7 + 0xc) = r4;
        *G<u32>(r7 + 4) = *G<u32>(r7 + 4) | 1;
        *G<u32>(r7 + 0x70) = 0x34;
        *G<u32>(r7 + 4) = *G<u32>(r7 + 4) | 2;
        *G<u32>(fr + 0x14) = r7;
        t77 = (u32)sub_320C24(0x4c, 0, 0, 0);
        t78 = xr.r1;
        r1 = t78;
        r0 = t77;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t77 != 0) {
            t79 = *G<u8>(r4 + 0x364);
            t80 = *G<u32>(r4 + 0x35c);
            t81 = *G<u32>(r9 + (t79 << 2));
            *G<u32>(r0 + 0xc) = r8;
            *G<u32>(r0) = r10;
            *G<u32>(r0 + 8) = r11;
            *G<u8>(r0 + 0x2c) = r8;
            t82 = *G<u32>(fr + 0xc);
            *G<u32>(r0 + 0x38) = t80;
            *G<u32>(r0 + 0x3c) = r8;
            *G<u32>(r0 + 0x30) = t82;
            t84 = (u32)sub_2E9824(*G<u32>(t80 + 4), t81, 0, 0, f0, f1, 0, 0, f2, f3);
            t87 = xr.s3;
            *G<u32>(r0 + 0x3c) = t84;
            t88 = (u32)sub_2E9750(fr + 0x20, r0 + 0x30);
            t89 = xr.r1;
            *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x20);
            *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x24);
            *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x28);
            r6 = r0;
            r1 = t89;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t87;
            r9 = r0 + 0x40;
        }
        t93 = *G<u32>(fr + 0x14);
        *G<u32>(t93 + 0x74) = r0;
        r1 = t93;
    }
    t95 = *G<u32>(0x5b1d64 + (*G<u8>(r4 + 0x364) << 2));
    r0 = t95;
    r9 = 0x5b1d64;
    if (t95 != 0) {
        t96 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t97 = xr.r1;
        r0 = t96;
        r1 = t97;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t96 != 0) {
            t98 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t98;
            if (t98 != 0) {
                goto L_1b6268;
            L_1b6268:
                t99 = *G<u32>(r4 + 0x224);
                if (t99 == 0) { *G<u32>(r0) = r8; }
                r1 = t99;
                if (t99 != 0) {
                    if (r1 == r0) goto L_1b62b8;
                    t100 = *G<u32>(r1);
                    r2 = t100;
                    if (t100 != 0) {
                    L_1b628c:
                        if (r2 == r0) goto L_1b62b8;
                        t101 = *G<u32>(r2);
                        r1 = r2;
                        r2 = t101;
                        if (t101 != 0) goto L_1b628c;
                    }
                    *G<u32>(r0) = r8;
                    if (r1 != 0) { *G<u32>(r1) = r0; }
                    if (r1 != 0) goto L_1b62b8;
                }
                *G<u32>(r4 + 0x224) = r0;
            }
        }
    L_1b62b8:
        if (r7 != 0) {
            t102 = *G<u8>(r4 + 0x364);
            r1 = r7;
            if (t102 == 1) goto L_1b6344;
            t103 = *G<u8>(r0 + 0x28);
            r12 = t103;
            r3 = 0x10;
            r2 = r0 + 0x28;
            if (t103 < 8) {
                *G<u32>((r2 + (r12 << 3)) + 4) = r3;
                *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r1;
                t105 = *G<u8>(r2);
                *G<u8>(r2) = t105 + 1;
                r12 = r2 + (r12 << 3);
                r3 = t105 + 1;
            }
            t106 = *G<u8>(r1 + 0x28);
            r12 = t106;
            r1 = r1 + 0x28;
            r2 = 0x20;
            if (t106 >= 8) goto L_1b6334;
        L_1b6314:
            *G<u32>((r1 + (r12 << 3)) + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t108 = *G<u8>(r1);
            *G<u8>(r1) = t108 + 1;
            r12 = r1 + (r12 << 3);
            r2 = t108 + 1;
        L_1b6334:
            t109 = *G<u8>(r4 + 0x364);
            r1 = t109;
            if (t109 != 1) goto L_1b6390;
            goto L_1b638c;
        L_1b6344:
            t110 = *G<u8>(r0 + 0x28);
            r12 = t110;
            r3 = 0x20;
            r2 = r0 + 0x28;
            if (t110 < 8) {
                *G<u32>((r2 + (r12 << 3)) + 4) = r3;
                *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r1;
                t112 = *G<u8>(r2);
                *G<u8>(r2) = t112 + 1;
                r12 = r2 + (r12 << 3);
                r3 = t112 + 1;
            }
            t113 = *G<u8>(r1 + 0x28);
            r12 = t113;
            r1 = r1 + 0x28;
            r2 = 0x10;
            if (t113 >= 8) goto L_1b6334;
            goto L_1b6314;
        }
    L_1b638c:
        r7 = r0;
    L_1b6390:
        t114 = *G<u8>(r4 + 0x364);
        t115 = *G<u32>(r4 + 0x35c);
        t116 = *G<u32>(r9 + (t114 << 2));
        *G<u32>(r0 + 0x20) = t115;
        t118 = (u32)sub_2E9824(*G<u32>(t115 + 4), t116, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r0 + 0x24) = t118;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
        *G<u32>(r0 + 8) = 0x1b5e18;
        *G<u32>(r0 + 0xc) = r4;
        *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 1;
        *G<u32>(r0 + 0x70) = 0x34;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
        *G<u32>(fr + 0x14) = r0;
        t126 = (u32)sub_320C24(0x4c, 0, 0, 0);
        t127 = xr.r1;
        r1 = t127;
        r6 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t126;
        if (t126 != 0) {
            t128 = *G<u8>(r4 + 0x364);
            t129 = *G<u32>(r4 + 0x35c);
            t130 = *G<u32>(r9 + (t128 << 2));
            *G<u32>(r0 + 0xc) = r8;
            *G<u32>(r0) = r10;
            *G<u32>(r0 + 8) = r11;
            *G<u8>(r0 + 0x2c) = r8;
            t131 = *G<u32>(fr + 0xc);
            *G<u32>(r0 + 0x38) = t129;
            *G<u32>(r0 + 0x3c) = r8;
            *G<u32>(r0 + 0x30) = t131;
            t133 = (u32)sub_2E9824(*G<u32>(t129 + 4), t130, 0, 0, f0, f1, 0, 0, f2, f3);
            t136 = xr.s3;
            *G<u32>(r0 + 0x3c) = t133;
            t137 = (u32)sub_2E9750(fr + 0x20, r0 + 0x30);
            t138 = xr.r1;
            *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x20);
            *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x24);
            *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x28);
            r6 = r0;
            r1 = t138;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t136;
            r9 = r0 + 0x40;
        }
        t142 = *G<u32>(fr + 0x14);
        *G<u32>(t142 + 0x74) = r0;
        r1 = t142;
    }
    t143 = *G<u8>(r4 + 0x364);
    r0 = t143;
    if (t143 == 5) {
        t144 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t145 = xr.r1;
        r0 = t144;
        r1 = t145;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t144 != 0) {
            t146 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t146;
            if (t146 != 0) {
                t147 = *G<u32>(r4 + 0x224);
                if (t147 == 0) { *G<u32>(r0) = r8; }
                r2 = t147;
                if (t147 != 0) {
                    if (r2 == r0) goto L_1b6504;
                    t148 = *G<u32>(r2);
                    r1 = t148;
                    if (t148 != 0) {
                    L_1b64d8:
                        if (r1 == r0) goto L_1b6504;
                        t149 = *G<u32>(r1);
                        r2 = r1;
                        r1 = t149;
                        if (t149 != 0) goto L_1b64d8;
                    }
                    *G<u32>(r0) = r8;
                    if (r2 != 0) { *G<u32>(r2) = r0; }
                    if (r2 != 0) goto L_1b6504;
                }
                *G<u32>(r4 + 0x224) = r0;
            }
        }
    L_1b6504:
        t150 = *G<u32>(r4 + 0x35c);
        *G<u32>(r0 + 0x20) = t150;
        t152 = (u32)sub_2E9824(*G<u32>(t150 + 4), 0x1b6734, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r0 + 0x24) = t152;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
        *G<u32>(r0 + 8) = 0x1b5e50;
        *G<u32>(r0 + 0xc) = r4;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 1;
        *G<u32>(r0 + 0x70) = 0x34;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
        *G<u32>(fr + 0x10) = r0;
        t159 = (u32)sub_320C24(0x4c, 0, 0, 0);
        t160 = xr.r1;
        r1 = t160;
        r6 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t159;
        if (t159 != 0) {
            t161 = *G<u32>(r4 + 0x35c);
            *G<u32>(r0) = r10;
            *G<u32>(r0 + 8) = r11;
            *G<u32>(r0 + 0xc) = r8;
            *G<u8>(r0 + 0x2c) = r8;
            t162 = *G<u32>(fr + 0xc);
            *G<u32>(r0 + 0x38) = t161;
            *G<u32>(r0 + 0x3c) = r8;
            *G<u32>(r0 + 0x30) = t162;
            t164 = (u32)sub_2E9824(*G<u32>(t161 + 4), 0x1b6734, 0, 0, f0, f1, 0, 0, f2, f3);
            t167 = xr.s3;
            *G<u32>(r0 + 0x3c) = t164;
            t168 = (u32)sub_2E9750(fr + 0x20, r0 + 0x30);
            t169 = xr.r1;
            *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x20);
            *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x24);
            *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x28);
            r1 = t169;
            r6 = r0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            f3 = t167;
            r9 = r0 + 0x40;
        }
        t173 = *G<u32>(fr + 0x10);
        *G<u32>(t173 + 0x74) = r0;
        r1 = t173;
    }
    t174 = *G<u8>(r4 + 0x364);
    t175 = (((t174 != 4) && (t174 != 6)) ? (t174 == 7) : ((t174 == 4) || (t174 == 6)));
    r0 = t174;
    if (t175 != 0) goto L_1b6710;
    t176 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x1b6744;
    t177 = (u32)sub_2D8598(r4 + 0x228, r4, t176, 0x1b6750, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u16>(r4 + 0x2e8) = 0xa0008;
    *G<u16>(r4 + 0x2ea) = (u32)((s32)0xa0008 >> 0x10);
    *G<u16>(r4 + 0x2ec) = (u32)(u16)0xa0008 | 0xa0000;
    *G<u16>(r4 + 0x2ee) = (u32)((s32)((u32)(u16)0xa0008 | 0xa0000) >> 0x10);
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 0x80;
    t179 = *G<u8>(r4 + 0x22c);
    r2 = (u32)((s32)((u32)(u16)0xa0008 | 0xa0000) >> 0x10);
    r0 = r4 + 0x228;
    r6 = r4 + 0x228;
    r1 = t179;
    r3 = 0;
    r14 = 0;
    if (t179 == 1) {
        *G<u32>(r0 + 0xa4) = r7;
        t180 = *G<u32>(r0);
        *G<u32>(r0) = (t180 & 0xfffffff9) | 1;
        r1 = (t180 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t182 = *G<u32>(r4 + 0x360);
    t183 = *G<u32>(t182 + 8);
    r0 = t182;
    r1 = t183;
    if (t183 != 0) {
        t184 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t184 | 1;
        r2 = t184 | 1;
    }
    t185 = *G<u32>(r0 + 0xc);
    r0 = t185;
    if (t185 != 0) {
        t186 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t186 | 1;
        r1 = t186 | 1;
    }
    t187 = *G<u8>(r4 + 0x365);
    r0 = t187;
    r6 = ((t187 == 0) ? 0x540948 : r6);
    r7 = ((t187 == 0) ? 0x5408e8 : r7);
    if (t187 != 0) goto L_1b6710;
L_1b66d4:
    if (r5 != 0) { t188 = *G<u32>(fr + 0x68); }
    if (r5 != 0) { t189 = fcallx(r5, ((r5 != 0) ? t188 : r0), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28)); }
    t191 = *G<u32>(*G<u32>(r6) + 0x18);
    r0 = t191;
    if ((t191 + 1) == 0) goto L_1b66fc;
L_1b66f0:
    return 0;
L_1b66fc:
    t193 = (u32)sub_320DD4(*G<u32>(r7));
    t194 = *G<u8>(r4 + 0x365);
    r0 = t194;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t194 == 0) goto L_1b66d4;
L_1b6710:
    t195 = *G<u8>(r4 + 0x365);
    r0 = (((t195 == 1) || (t195 == 3)) ? 1 : t195);
    if ((t195 != 1) && (t195 != 3)) goto L_1b66f0;
    return r0;
}

// 0x1b6760: machine-generated draft
GFUNC(0x1b6760, u32, sub_1B6760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    switch (r0) {
        case 0: goto L_1b67bc;
        case 1: goto L_1b678c;
        case 2: goto L_1b6794;
        case 3: goto L_1b67bc;
        case 4: goto L_1b679c;
        case 5: goto L_1b67a4;
        case 6: goto L_1b67ac;
        case 7: goto L_1b67b4;
    }
    goto L_1b67bc;
L_1b678c:
    return 1;
L_1b6794:
    return 2;
L_1b679c:
    return 4;
L_1b67a4:
    return 5;
L_1b67ac:
    return 6;
L_1b67b4:
    return 7;
L_1b67bc:
    return 0;
}

// 0x1b6794: machine-generated draft
GFUNC(0x1b6794, u32, sub_1B6794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x1b679c: machine-generated draft
GFUNC(0x1b679c, u32, sub_1B679C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 4;
}

// 0x1b67a4: machine-generated draft
GFUNC(0x1b67a4, u32, sub_1B67A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 5;
}

// 0x1b67ac: machine-generated draft
GFUNC(0x1b67ac, u32, sub_1B67AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 6;
}

// 0x1b67b4: machine-generated draft
GFUNC(0x1b67b4, u32, sub_1B67B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 7;
}

// 0x1b67bc: machine-generated draft
GFUNC(0x1b67bc, u32, sub_1B67BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1b67c4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1b67c4, u32, sub_1B67C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1b67d4: machine-generated draft
// not decompiled yet: sub_2D5110, sub_2FF170
GFUNC(0x1b67d4, u32, sub_1B67D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t6{}, t7{}, t8{};
    float t5{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return r0;
    r1 = t1;
    *G<u32>(r0 + 4) = 0;
    t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t5 = xr.s1;
    t6 = *G<u32>(r0 + 0x2f0);
    t7 = *G<u32>(t6 + 0x58);
    *G<u32>(t6 + 0x58) = t7 & 0xfffffbff;
    t8 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t7 & 0xfffffbff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    r0 = t8;
    if (t8 != 0) {
        return sub_2D5110(r0);
    }
    return r0;
}

// 0x1b6828: machine-generated draft
// not decompiled yet: sub_2078A0
GFUNC(0x1b6828, u32, sub_1B6828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    *G<u8>(r0 + 0x18b) = 1;
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x18a); }
    r1 = t1;
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : 1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : 1) == 0))) {
        t3 = (u32)sub_2078A0(r0);
        t4 = fcall(t3, r4, t3, r2, r3);
        if (t4 == 0) { *G<u8>(r4 + 0x18b) = 0; }
        if (t4 != 0) { *G<u8>(r4 + 0x18a) = 0; }
        r0 = 0;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1b6870: machine-generated draft
// not decompiled yet: sub_2DEC5C
GFUNC(0x1b6870, u32, sub_1B6870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_2DEC5C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1b6884: machine-generated draft
// not decompiled yet: sub_2D4DAC, sub_2E049C, sub_2E05E0, sub_2E0604, sub_2E0674, sub_2E06C8, sub_2E0778, sub_2E08EC, sub_2E0A5C, sub_305444, sub_307DD8, sub_309A20, sub_30A1DC, sub_311454, sub_31B9F4
GFUNC(0x1b6884, u32, sub_1B6884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 sv_1b6c9c_r7{}, t1{}, t10{}, t100{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t126{}, t131{}, t134{}, t135{}, t137{}, t139{}, t14{}, t142{}, t145{}, t147{}, t149{}, t15{}, t150{}, t151{}, t154{}, t155{}, t17{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t5{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t85{}, t87{}, t89{}, t9{}, t92{}, t94{}, t96{}, t97{}, t98{};
    u64 t102{}, t99{};
    float t124{}, t125{}, t127{}, t129{}, t130{}, t133{}, t136{}, t138{}, t140{}, t141{}, t152{}, t18{}, t23{}, t28{}, t48{}, t49{}, t50{}, t51{}, t84{}, t86{}, t88{}, t90{}, t91{}, t93{}, t95{};
    bool cnd_1b6e00{}, cnd_1b6ec4{}, cnd_1b6ed8{};
    u32 fl_1b6ea0a{}, fl_1b6ea0b{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0xe4));
        if (t5 > ((t2 << 9) >> 0x15)) { *G<u32>(t3 + 0xec) = (t2 << 9) >> 0x15; }
        if (t5 > ((t2 << 9) >> 0x15)) { *G<u8>(t3 + 0xf4) = 1; }
        t6 = (u32)sub_309A20(t3 + 0xe0, ((t5 <= ((t2 << 9) >> 0x15)) ? 0xffffffff : ((t2 << 9) >> 0x15)));
        *G<u32>(t3 + 0xf0) = t6;
        t8 = *G<u32>(r5 + 0x190);
        t9 = *G<u32>(t6);
        *G<u32>(fr + 0x10) = 0;
        t10 = *G<u32>(t8);
        *G<u32>(fr + 0x18) = (u32)((s32)(t10 << 5) >> 0x1c);
        t12 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), (t9 << 0x17) >> 0x1e, (u32)((s32)(t10 << 5) >> 0x1c));
        *G<u32>(fr + 0xc) = t12;
        t14 = *G<u32>(*G<u32>(r5 + 0x190));
        t15 = (0x188 != ((t14 << 9) >> 0x15)) && (((0x188 != ((t14 << 9) >> 0x15)) ? 0x19b : 0x188) != ((t14 << 9) >> 0x15));
        r0 = t14 << 9;
        r7 = 0x4ec440;
        r10 = 1;
        r1 = t14;
        r4 = t3 + 0xe0;
        r2 = ((0x188 != ((t14 << 9) >> 0x15)) ? 0x19b : 0x188);
        r14 = 0;
        r6 = t6;
        r11 = (t9 << 0x17) >> 0x1e;
        r3 = 0;
        r9 = 0x4e676c;
        f17 = 2.0f;
        f18 = 0.0f;
        if (t15 == 0) {
            t17 = *G<u32>(*G<u32>(r5 + 4) + 0x10);
            t18 = *G<float>(t17 + 0x14);
            *G<u32>(fr + 0x14) = *G<u32>(t17 + 0x18);
            *G<u32>(fr + 0x18) = *G<u32>(t17 + 0x1c);
            *G<float>(fr + 0x10) = t18 + 1000.0f;
            t21 = *G<u32>(r9);
            t22 = *G<u32>(r5 + 4);
            t23 = *G<float>(t21 + 0xac);
            r0 = t21;
            f1 = 1000.0f;
            r6 = fr + 0x10;
            r7 = 0x44;
            r4 = 0;
            f0 = t23;
            r1 = t22;
            f16 = t23 * f17;
            if (t22 == 0) goto L_1b6fd0;
            t24 = (u32)sub_2E08EC(r5, r6, 0, 0, f18);
            if (t24 != 0) { *G<float>(r5 + 0x1c0) = f16; }
            t25 = *G<u32>(r5 + 4);
            r1 = 0;
            r0 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t24 != 0) {
                t26 = (u32)sub_305444(r0, r7, 0, r3, 1.0f, f18, 0, 0, f2, f3);
                t27 = xr.r1;
                t28 = xr.s1;
                *G<u8>(r5 + 0x1d0) = r4;
                f1 = t28;
                r2 = 0;
                r1 = t27;
                r0 = t26;
                r3 = 0;
                r14 = 0;
                goto L_1b6fd0;
            }
            t29 = (u32)sub_307DD8(r0, r6);
            t31 = (u32)sub_2E0778(r5, r4, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t32 = *G<u32>(r6);
            r0 = t32;
            r2 = t32 << 0x1d;
            if (r10 == ((t32 << 0x1d) >> 0x1e)) {
                t33 = ((r0 & 0x78) == 0) || (r10 == ((((r0 & 0x78) != 0) ? (r0 << 0x19) : r3) >> 0x1c));
                r3 = (((r0 & 0x78) != 0) ? (r0 << 0x19) : r3);
                if (t33 != 0) goto L_1b6a38;
            }
            r3 = 3;
            if (3 != (r2 >> 0x1e)) goto L_1b6fbc;
            r2 = r0 & 0x78;
            if ((r0 & 0x78) != 0x30) goto L_1b6fbc;
        L_1b6a38:
            t34 = *G<u32>(r5 + 0x2f0);
            t35 = *G<u32>(0x4ec440);
            t36 = *G<u16>(t34 + 2);
            t38 = *G<u32>(*G<u32>(t35 + 0x918));
            if (t38 > t36) { *G<u32>(t35 + 0x920) = t36; }
            if (t38 > t36) { *G<u8>(t35 + 0x928) = r10; }
            t39 = (u32)sub_309A20(t35 + 0x914, ((t38 <= t36) ? 0xffffffff : t36));
            *G<u32>(t35 + 0x924) = t39;
            t41 = *G<u16>(r6 + 0x1e);
            r0 = t39;
            r8 = (r1 << 0x1c) >> 0x1d;
            f16 = f18;
            r2 = 0;
            r7 = t35 + 0x914;
            r14 = 0;
            r4 = t39;
            r1 = t41;
            if (t41 != 0) {
                t42 = *G<u32>(0x4ec440);
                t44 = *G<u32>(*G<u32>(t42 + 0x720));
                if (t44 > r1) { *G<u32>(t42 + 0x728) = r1; }
                if (t44 > r1) { *G<u8>(t42 + 0x730) = r10; }
                t45 = (u32)sub_309A20(t42 + 0x71c, ((t44 <= r1) ? 0xffffffff : r1));
                t46 = xr.r1;
                *G<u32>(t42 + 0x72c) = t45;
                t47 = *G<u8>(t45 + 0xa);
                if (t47 == 0x45) { t48 = *G<float>(r4 + 0x18); }
                r0 = t47;
                r7 = t42 + 0x71c;
                r1 = t46;
                r2 = 0;
                r14 = 0;
                f16 = ((t47 == 0x45) ? t48 : f16);
                if (t47 != 0x45) {
                    if (r0 == 0x46) { t49 = *G<float>(r4 + 0x1c); }
                    f16 = ((r0 == 0x46) ? t49 : f16);
                    if (r0 != 0x46) {
                        if (r0 == 0x47) { t50 = *G<float>(r4 + 0x20); }
                        f16 = ((r0 == 0x47) ? t50 : f16);
                        if (r0 != 0x47) {
                            if (r0 == 0x48) { t51 = *G<float>(r4 + 0x24); }
                            f16 = ((r0 == 0x48) ? t51 : f16);
                        }
                    }
                }
            }
            t52 = *G<u32>(r5 + 0x190);
            t53 = *G<u32>(t52);
            r1 = t52;
            r7 = 0;
            r0 = ((t53 << 0x14) >> 0x18) & ~lslr(r10, r8);
            if ((((t53 << 0x14) >> 0x18) & ~lslr(r10, r8)) != 0) {
                *G<u32>(fr + 0x2c) = 0;
                *G<u32>(fr + 0x48) = 0;
                t55 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r1);
                t56 = *G<u32>(fr + 0x18);
                t58 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r11, t56);
                *G<u32>(fr + 0x34) = t58;
                t59 = *G<u32>(fr + 0x18);
                t61 = (u32)sub_2E0674(*G<u32>(0x4e6768), r11, t59);
                *G<u32>(fr + 0x38) = t61;
                t62 = *G<u32>(fr + 0x18);
                t64 = (u32)sub_2E0604(*G<u32>(0x4e6768), r11, t62);
                t65 = *G<u32>(fr + 0x18);
                t66 = *G<u32>(r5 + 0x190);
                t67 = (u32)(s32)*G<s16>(t64 + 0x5c);
                t68 = *G<u32>((t66 + (((r11 << 3) - r11) << 5)) + (4 + (((t65 << 3) - t65) << 2)));
                *G<u32>(fr + 0x40) = t67 + t68;
                t70 = *G<u8>(*G<u32>(0x4e6768) + 0xbdae);
                r8 = 0x4e6768;
                r0 = t70;
                r1 = t68;
                r2 = t66 + (((r11 << 3) - r11) << 5);
                r3 = 4;
                r12 = (r11 << 3) - r11;
                r14 = 0;
                f20 = u2f(t55);
                r4 = 0;
                if ((s32)t70 <= (s32)0) goto L_1b6fd0;
                t71 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 0x44) = (t71 << 3) - t71;
                r0 = (t71 << 3) - t71;
                f21 = 3.0f;
                f19 = 0.5f;
            L_1b6bc0:
                t72 = *G<u32>(fr + 0x10);
                t74 = (u32)sub_2E05E0(*G<u32>(r8), t72, r4 & 0xff);
                r1 = t72;
                r0 = t74;
                r2 = r4 & 0xff;
                r3 = 0;
                r14 = 0;
                r6 = t74;
                if ((s32)t74 >= (s32)0) {
                    t75 = *G<u32>(fr + 0x10);
                    t77 = (u32)sub_2E0A5C(*G<u32>(r8), t75, r0);
                    *G<u32>(fr + 0x1c) = t77;
                    t79 = *G<u32>(*G<u32>(r5 + 0x190));
                    t81 = *G<u32>(*G<u32>(fr + 0x1c) + 4);
                    r2 = t79 << 0x14;
                    r1 = lslr(1, r6);
                    r0 = t81;
                    r3 = 0;
                    r14 = 0;
                    if ((lslr(1, r6) & ((t79 << 0x14) >> 0x18)) != 0) {
                        t82 = *G<u32>(fr + 0x34);
                        t83 = *G<u32>(r0 + 0x10);
                        t84 = *G<float>(t82 + 0x180);
                        t85 = *G<u32>(fr + 0x38);
                        t86 = *G<float>(t83 + 0x14);
                        t87 = *G<u32>(t85 + 0x10);
                        t88 = *G<float>(t83 + 0x1c);
                        t89 = *G<u32>(0x4e676c);
                        t90 = *G<float>(t87 + 0x1c);
                        t91 = *G<float>(t89 + 0xa4);
                        t92 = *G<u8>(t89 + 0xb0);
                        t93 = *G<float>(t87 + 0x14);
                        t94 = *G<u8>(t89 + 0xb1);
                        *G<float>(fr + 8) = u2f(ftos(((float)(s32)f2u(f20) * f19)));
                        t95 = (((t86 - t93) * (t86 - t93)) + f18 * f18) + (t88 - t90) * (t88 - t90);
                        *G<float>(fr + 0x24) = u2f(ftos(((sqrtf(t95) - (t84 + f16)) / (t91 * f21))));
                        r1 = t87 + 0x14;
                        r3 = t83;
                        r2 = t89;
                        f2 = u2f(ftos(((float)(s32)f2u(f20) * f19)));
                        f0 = u2f(ftos(((sqrtf(t95) - (t84 + f16)) / (t91 * f21))));
                        f7 = t86;
                        f3 = t84 + f16;
                        f6 = t88;
                        f1 = (sqrtf(t95) - (t84 + f16)) / (t91 * f21);
                        f5 = t91;
                        r7 = t92;
                        f4 = (float)(s32)f2u(f20) * f19;
                        f17 = t91 * f21;
                        r0 = t94;
                        if (t94 < t92) {
                            r2 = r7;
                            sv_1b6c9c_r7 = r0;
                            r0 = r7;
                            r7 = sv_1b6c9c_r7;
                        }
                        t96 = (u32)sub_30A1DC();
                        t97 = *G<u32>(t96);
                        t98 = *G<u32>(t96 + 4);
                        t99 = (u64)t97 * (u64)0x6c078965;
                        t100 = (((t97 * 0x5d588b65) + ((t98 * 0x6c078965) + (u32)(t99 >> 32))) + 0) + ((((u32)t99 + 0x269ec3) < (u32)t99) ? 1 : 0);
                        r9 = (u32)t99;
                        r14 = (r0 - r7) + 1;
                        r1 = t100;
                        r3 = t98;
                        r2 = (u32)t99 + 0x269ec3;
                        r12 = 0x5d588b65;
                        r11 = 0x269ec3;
                        r10 = (u32)(t99 >> 32);
                        r0 = t96;
                        goto L_1b6d10;
                    L_1b6d10:
                        t101 = *G<u32>(fr + 0x40);
                        *G<u32>(r0 + 4) = r1;
                        *G<u32>(r0) = r2;
                        t102 = (u64)r1 * (u64)r14;
                        if ((s32)t101 <= (s32)0) { *G<u32>(fr + 8) = (((s32)t101 <= (s32)0) ? 0 : ((u32)(t102 >> 32) + r7)); }
                        t103 = *G<u32>(fr + 0x24);
                        t104 = *G<u32>(fr + 8);
                        t105 = *G<u32>(fr + 0x48);
                        t106 = *G<u32>(fr + 0x2c);
                        *G<u32>(fr + 0x2c) = (t105 - (t103 + t104)) + t106;
                        t107 = (((s32)((t105 - (t103 + t104)) + t106) < (s32)0) ? 0 : ((t105 - (t103 + t104)) + t106));
                        if ((s32)((t105 - (t103 + t104)) + t106) < (s32)0) { *G<u32>(fr + 0x2c) = t107; }
                        t108 = *G<u32>(fr + 0xc);
                        *G<u32>(fr + 4) = 0;
                        *G<u32>(fr + 0) = (u32)(u16)(t107 + 1);
                        *G<u32>(fr + 8) = 0;
                        t109 = *G<u32>(fr + 0x1c);
                        t110 = *G<u32>(fr + 0xc);
                        t112 = (u32)sub_2E049C(t109, t110, 0x44, 0, *G<float>(t108 + 0x180) + f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        t113 = *G<u32>(r5 + 0x190);
                        t114 = *G<u32>(fr + 0x44);
                        t115 = *G<u32>(r8);
                        t116 = *G<u32>(t113);
                        t117 = (t115 + (t114 << 8)) + (((((t116 << 0x1c) >> 0x1d) << 3) - ((t116 << 0x1c) >> 0x1d)) << 5);
                        t118 = *G<u32>((t117 + ((((r6 & 0xff) << 3) - (r6 & 0xff)) << 2)) + 0x2d10);
                        *G<u32>(fr + 0x48) = (t103 + t104) + ftos(((float)((u32)(t102 >> 32) + r7) * f19));
                        t119 = *G<u32>(fr + 0x40);
                        *G<u32>(fr + 0x40) = t119 - (u32)(u16)t118;
                        r3 = t115 + (t114 << 8);
                        r1 = 0;
                        r0 = t119 - (u32)(u16)t118;
                        r9 = t103 + t104;
                        r2 = t119;
                        r7 = ftos(((float)((u32)(t102 >> 32) + r7) * f19));
                        r12 = ((r6 & 0xff) << 3) - (r6 & 0xff);
                        r14 = 0;
                    }
                }
                t120 = *G<u32>(r8);
                t121 = *G<u32>(fr + 0x10);
                t122 = *G<u8>((t120 + t121) + 0xbdae);
                cnd_1b6e00 = (s32)t122 > (s32)(r4 + 1);
                r0 = t122;
                r1 = t121;
                r4 = r4 + 1;
                if (cnd_1b6e00) goto L_1b6bc0;
                goto L_1b6fd0;
            }
            t123 = *G<u32>(fr + 0xc);
            t124 = *G<float>(r5 + 0x2e0);
            t125 = *G<float>(t123 + 0x2e0);
            *G<float>(fr + 0x10) = t124 - t125;
            t126 = *G<u32>(fr + 0xc);
            t127 = *G<float>(r5 + 0x2e4);
            *G<float>(fr + 0x14) = t127 - *G<float>(t126 + 0x2e4);
            t129 = *G<float>(r5 + 0x2e8);
            t130 = *G<float>(t126 + 0x2e8);
            *G<float>(fr + 0x18) = t129 - t130;
            *G<float>(fr + 0x14) = f18;
            r0 = f2u((t124 - t125));
            f0 = t129 - t130;
            r2 = 0x3727c5ac;
            f1 = t130;
            r1 = f2u((t129 - t130));
            if ((s32)f2u((t124 - t125)) < (s32)0x3727c5ac) {
                r3 = r2 | (r2 << 0x1a);
                if (r0 < (r2 | (r2 << 0x1a))) {
                    if ((s32)r1 < (s32)r2) {
                        if (r1 < r3) {
                            *G<float>(fr + 0x10) = f18;
                            *G<float>(fr + 0x18) = -1.0f;
                            f0 = -1.0f;
                        }
                    }
                }
            }
            t131 = (u32)sub_311454(fr + 0x10);
            t133 = *G<float>(*G<u32>(fr + 0xc) + 0x180);
            t134 = *G<u8>(r4 + 0x6e);
            fl_1b6ea0a = t134;
            fl_1b6ea0b = 8;
            r0 = t134;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t133 + f16;
            if (t134 != 8) {
                if ((s32)fl_1b6ea0a <= (s32)fl_1b6ea0b) {
                    if ((r0 == 1) || (r0 == 2)) { t135 = *G<u32>(r9); }
                    if ((r0 == 1) || (r0 == 2)) { t136 = *G<float>((((r0 == 1) || (r0 == 2)) ? t135 : r0) + 0x88); }
                    cnd_1b6ec4 = (r0 == 1) || (r0 == 2);
                    f1 = (((r0 == 1) || (r0 == 2)) ? t136 : f1);
                    r0 = (((r0 == 1) || (r0 == 2)) ? t135 : r0);
                    if (cnd_1b6ec4) goto L_1b6f08;
                    if (r0 == 4) { t137 = *G<u32>(r9); }
                    if (r0 == 4) { t138 = *G<float>(((r0 == 4) ? t137 : r0) + 0x8c); }
                    cnd_1b6ed8 = r0 == 4;
                    f1 = ((r0 == 4) ? t138 : f1);
                    r0 = ((r0 == 4) ? t137 : r0);
                    if (cnd_1b6ed8) goto L_1b6f08;
                    if (r0 == 6) goto L_1b6f10;
                    goto L_1b6f1c;
                }
                if (((r0 != 0xa) && (r0 != 0x10)) && (r0 != 0x14)) goto L_1b6f1c;
                goto L_1b6f10;
            L_1b6f08:
                f0 = f1 + f0;
                goto L_1b6f1c;
            }
        L_1b6f10:
            t139 = *G<u32>(r9);
            t140 = *G<float>(t139 + 0x90);
            r0 = t139;
            f1 = t140;
            f0 = t140 + f0;
        L_1b6f1c:
            t141 = *G<float>(fr + 0x10);
            t142 = *G<u32>(fr + 0xc);
            *G<float>(fr + 0x2c) = t141 * f0;
            *G<float>(fr + 0x30) = *G<float>(fr + 0x14) * f0;
            *G<float>(fr + 0x34) = *G<float>(fr + 0x18) * f0;
            t145 = (u32)sub_31B9F4(t142 + 0x2e0, fr + 0x2c, fr + 0x38);
            t147 = (u32)sub_307DD8(*G<u32>(r5 + 4), fr + 0x38);
            t149 = *G<u32>(r6);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = ((6 == ((t149 << 0x13) >> 0x1c)) ? 1 : 0);
            *G<u32>(fr + 8) = r10;
            t150 = *G<u32>(r9);
            t151 = *G<u32>(fr + 0xc);
            t152 = *G<float>(t150 + 0xa4);
            t154 = (u32)sub_2E049C(r5, t151, 0x44, 0, *G<float>(t151 + 0x180) + f16, t152 * f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t154;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r3 = 0;
            goto L_1b6fd0;
        L_1b6fbc:
            t155 = (u32)sub_2E06C8(r5, 0, 1, 0);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t155;
            r14 = 0;
        }
    L_1b6fd0:
        return vcall(r5, 8, 0, r2, r3);
    }
    return r0;
}

// 0x1b7000: machine-generated draft
// not decompiled yet: sub_1736DC, sub_2E0428, sub_2E05E0, sub_2E0604, sub_2E0A5C, sub_2FCA80, sub_305370, sub_309A20
GFUNC(0x1b7000, u32, sub_1B7000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t44{}, t46{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t64{}, t65{}, t67{}, t69{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t96{}, t97{};
    bool cnd_1b71ec{}, cnd_1b73fc{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0xe4));
        if (t5 > ((t2 << 9) >> 0x15)) { *G<u32>(t3 + 0xec) = (t2 << 9) >> 0x15; }
        if (t5 > ((t2 << 9) >> 0x15)) { *G<u8>(t3 + 0xf4) = 1; }
        t6 = (u32)sub_309A20(t3 + 0xe0, ((t5 <= ((t2 << 9) >> 0x15)) ? 0xffffffff : ((t2 << 9) >> 0x15)));
        *G<u32>(t3 + 0xf0) = t6;
        t8 = *G<u32>(t6);
        *G<u8>(fr + 0x10) = (t8 << 0x17) >> 0x1e;
        t9 = *G<u16>(t6 + 0x1e);
        t10 = *G<u32>(r7 + 0x190);
        *G<u32>(fr + 0x1c) = t9;
        *G<u32>(fr + 0x2c) = *G<u16>(t6 + 0x20);
        *G<u32>(fr + 0x18) = *G<u16>(t6 + 0x22);
        *G<u32>(fr + 0x30) = *G<u16>(t6 + 0x24);
        *G<u32>(fr + 0x34) = *G<u16>(t6 + 0x26);
        t15 = *G<u32>(t10);
        t16 = t10 + (((((t8 << 0x17) >> 0x1e) << 3) - ((t8 << 0x17) >> 0x1e)) << 5);
        t17 = 0x18 + ((((u32)((s32)(t15 << 5) >> 0x1c) << 3) - (u32)((s32)(t15 << 5) >> 0x1c)) << 2);
        t18 = *G<u32>(t16 + t17);
        r0 = t8;
        r5 = 1;
        r1 = (t8 << 0x17) >> 0x1e;
        r4 = ((u32)((s32)(t15 << 5) >> 0x1c) << 3) - (u32)((s32)(t15 << 5) >> 0x1c);
        r2 = t18;
        r14 = 0;
        r6 = t6;
        r12 = 0x18;
        r8 = 0;
        r3 = t16;
        r9 = t15;
        r10 = (u32)((s32)(t15 << 5) >> 0x1c);
        if ((t18 & 0x10000000) != 0) {
            t19 = *G<u16>(r6 + 0x2c);
            if (t19 != 0) { *G<u32>(fr + 0x1c) = t19; }
            t20 = *G<u16>(r6 + 0x2e);
            if (t20 != 0) { *G<u32>(fr + 0x2c) = t20; }
            t21 = *G<u16>(r6 + 0x30);
            if (t21 != 0) { *G<u32>(fr + 0x18) = t21; }
            r2 = t21;
        }
        r11 = 0x4e6768;
        r3 = r0 << 0x1d;
        r2 = 1;
        if (1 == ((r0 << 0x1d) >> 0x1e)) {
            if ((r0 & 0x78) != 0) {
                r2 = r0 & 0x78;
                if ((r0 & 0x78) != 8) goto L_1b7210;
            }
            t23 = (u32)sub_2E0604(*G<u32>(r11), r1, r10);
            t24 = (u32)(s32)*G<s16>(t23 + 0x5c);
            t26 = *G<u8>(*G<u32>(r11) + 0xbdac);
            if ((s32)t26 > (s32)0) { *G<u32>(fr + 0x14) = (((s32)t26 > (s32)0) ? ((r8 << 3) - r8) : t26); }
            r0 = (((s32)t26 > (s32)0) ? ((r8 << 3) - r8) : t26);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t24;
            r4 = 0;
            if ((s32)t26 <= (s32)0) goto L_1b7230;
        L_1b7144:
            t28 = (u32)sub_2E05E0(*G<u32>(r11), r8, r4 & 0xff);
            r0 = t28;
            r2 = r4 & 0xff;
            r1 = r8;
            r3 = 0;
            r14 = 0;
            r5 = t28;
            if ((s32)t28 >= (s32)0) {
                t30 = (u32)sub_2E0A5C(*G<u32>(r11), r8, r0);
                t32 = *G<u32>(*G<u32>(r7 + 0x190));
                r2 = r0;
                r1 = t32 << 0x14;
                r3 = t30;
                r14 = 0;
                r0 = lslr(1, r5);
                if ((lslr(1, r5) & ((t32 << 0x14) >> 0x18)) != 0) {
                    if ((s32)r9 > (s32)0) {
                        t34 = (u32)sub_2E0428(r3, 0, *G<u32>(fr + 0x1c), 0, 0.0f, 0.0f, 0, 0, f2, f3);
                        r2 = 0;
                        r1 = 0;
                        r0 = t34;
                        r3 = 0;
                        r14 = 0;
                    }
                    t35 = *G<u32>(r7 + 0x190);
                    t36 = *G<u32>(fr + 0x14);
                    t37 = *G<u32>(r11);
                    t38 = *G<u32>(t35);
                    t39 = (t37 + (t36 << 8)) + (((((t38 << 0x1c) >> 0x1d) << 3) - ((t38 << 0x1c) >> 0x1d)) << 5);
                    t40 = *G<u32>((t39 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2)) + 0x2d10);
                    r0 = (u32)(u16)t40;
                    r3 = t36;
                    r1 = t37 + (t36 << 8);
                    r2 = ((r5 & 0xff) << 3) - (r5 & 0xff);
                    r9 = r9 - (u32)(u16)t40;
                }
            }
            t42 = *G<u8>((*G<u32>(r11) + r8) + 0xbdac);
            cnd_1b71ec = (s32)t42 > (s32)(r4 + 1);
            r0 = t42;
            r4 = r4 + 1;
            if (cnd_1b71ec) goto L_1b7144;
            goto L_1b7230;
        }
    L_1b7210:
        t44 = (u32)sub_2E0428(r7, 0, *G<u32>(fr + 0x1c), 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t46 = (u32)sub_2E0428(r7, 2, *G<u32>(fr + 0x18), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t46;
        r3 = 0;
        r14 = 0;
    L_1b7230:
        t47 = *G<u8>(fr + 0x10);
        t49 = (u32)sub_2E0A5C(*G<u32>(r11), t47, r10);
        t51 = (u32)sub_2E0428(t49, 2, *G<u32>(fr + 0x18), 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t52 = *G<u32>(r6);
        *G<u32>(fr + 0x38) = 0;
        t53 = *G<u8>(r7 + 0x2f5);
        *G<u32>(fr + 0x14) = r10;
        *G<u32>(fr + 0x20) = (t52 << 0x13) >> 0x1c;
        r1 = t52;
        r0 = (t52 << 0x13) >> 0x1c;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t53;
        r4 = 0;
        r10 = fr + 0x10;
    L_1b7274:
        *G<u32>(fr + 8) = fr + 0x14;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r10;
        t54 = *G<u32>(fr + 0x20);
        t56 = (u32)sub_305370(*G<u32>(r11), r4 & 0xff, t54, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t56;
        r2 = 0;
        r1 = r4 & 0xff;
        r3 = 0;
        r14 = 0;
        if (t56 != 0) {
            t57 = *G<u8>(fr + 0x10);
            t59 = (u32)sub_2E0A5C(*G<u32>(r11), t57, r4);
            r1 = t57;
            r0 = t59;
            r2 = r4;
            r3 = 0;
            r14 = 0;
            r9 = t59;
            if (t59 != 0) {
                t60 = *G<u32>(r6);
                *G<u32>(fr + 0) = *G<u32>(r9 + 0x2f0);
                r0 = t60;
                r1 = t60 << 0x1d;
                r2 = 3;
                if (3 == ((t60 << 0x1d) >> 0x1e)) {
                    r3 = r0 & 0x78;
                    if ((r0 & 0x78) == 0x30) goto L_1b73d0;
                }
                r2 = 1;
                if (1 == (r1 >> 0x1e)) {
                    t62 = ((r0 & 0x78) != 0) && (r2 != ((((r0 & 0x78) != 0) ? (r0 << 0x19) : r0) >> 0x1c));
                    r0 = (((r0 & 0x78) != 0) ? (r0 << 0x19) : r0);
                    if (t62 == 0) {
                        t64 = (u32)sub_2FCA80(*G<u32>(fr + 0), 0x32);
                        t65 = xr.r1;
                        if (t64 != 0) { *G<u32>(fr + 0) = ((t64 != 0) ? 0x19 : t64); }
                        r0 = ((t64 != 0) ? 0x19 : t64);
                        r1 = t65;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t64 == 0) goto L_1b73d0;
                        t67 = (u32)sub_2E0428(r9, 1, *G<u32>(fr + 0x2c), 0, 0.0f, 0.0f, 0, 0, f2, f3);
                        t69 = (u32)sub_2E0428(r9, 3, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        r2 = 0;
                        r1 = 0;
                        r0 = t69;
                        r3 = 0;
                        r14 = 0;
                        goto L_1b73fc;
                    }
                }
                t71 = (u32)sub_2FCA80(*G<u32>(fr + 0), 0x17);
                t72 = xr.r1;
                r0 = t71;
                r1 = t72;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t71 != 0) {
                    t74 = (u32)sub_2FCA80(*G<u32>(r7 + 0x2f0), 0x1a);
                    t75 = xr.r1;
                    r0 = t74;
                    r1 = t75;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t74 == 0) {
                        t76 = *G<u32>(fr + 0);
                        t77 = *G<u32>(r7 + 0x2f0);
                        t78 = *G<u16>(t76 + 2);
                        t79 = *G<u16>(t77 + 2);
                        t80 = ((t78 != 0xffff) ? 0 : ((t78 == 0xffff) ? 1 : t78)) == ((t79 != 0xffff) ? 0 : ((t79 == 0xffff) ? 1 : 0xffff));
                        r0 = ((t79 != 0xffff) ? 0 : ((t79 == 0xffff) ? 1 : 0xffff));
                        r3 = t77;
                        r1 = ((t78 != 0xffff) ? 0 : ((t78 == 0xffff) ? 1 : t78));
                        r2 = t79;
                        if (t80 == 0) {
                            *G<u32>(fr + 0x38) = 1;
                            t81 = (u32)sub_2E0428(r9, 1, 0x1a, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                            r0 = t81;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_1b73fc;
                        }
                    }
                }
            L_1b73d0:
                t83 = (u32)sub_2E0428(r9, 1, *G<u32>(fr + 0x2c), 0, 0.0f, 0.0f, 0, 0, f2, f3);
                t84 = *G<u32>(fr + 0x30);
                r2 = 0;
                r1 = 0;
                r0 = t84;
                r3 = 0;
                r14 = 0;
                if (t84 != 0) {
                    t85 = (u32)sub_2E0428(r9, 3, r0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t85;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_1b73fc:
        cnd_1b73fc = (r4 + 1) < 8;
        r4 = r4 + 1;
        if (cnd_1b73fc) goto L_1b7274;
        t86 = *G<u32>(fr + 0x38);
        r0 = t86;
        if (t86 != 0) {
            t88 = (u32)sub_2E0428(r7, 1, *G<u32>(fr + 0x34), 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t89 = *G<u32>(r7 + 0x2f0);
            t90 = (u32)sub_1736DC(t89);
            r2 = 0;
            r1 = 0;
            r0 = t90;
            r3 = 0;
            r14 = 0;
            r4 = t89;
            if (t90 != 0) {
                t92 = *G<u8>((*G<u32>(r7 + 0x190) + (((r8 << 3) - r8) << 5)) + (0x1e + (((r5 << 3) - r5) << 2)));
                r0 = t92;
                r1 = (r8 << 3) - r8;
                r2 = 0x1e + (((r5 << 3) - r5) << 2);
                r3 = 0x1e;
                if ((t92 & 2) != 0) {
                    t93 = *G<u16>(r4);
                    t94 = *G<u32>(0x4ec440);
                    t96 = *G<u32>(*G<u32>(t94 + 0x950));
                    if (t96 > t93) { *G<u32>(t94 + 0x958) = t93; }
                    if (t96 > t93) { *G<u8>(t94 + 0x960) = ((t96 > t93) ? 1 : t96); }
                    t97 = (u32)sub_309A20(t94 + 0x94c, ((t96 <= t93) ? 0xffffffff : t93));
                    *G<u32>(t94 + 0x95c) = t97;
                    t100 = (u32)sub_2E0428(r7, 2, *G<u16>(t97 + 0x36), 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    r0 = t100;
                    r1 = 0;
                    r4 = t94 + 0x94c;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x1b74c0: machine-generated draft
// not decompiled yet: sub_178B54
GFUNC(0x1b74c0, u32, sub_1B74C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1b74e8{};
    t1 = *G<u32>(r0 + 0x2f0);
    if (t1 != 0) { t2 = (u32)(s32)*G<s16>(t1 + 0x5c); }
    if (((t1 != 0) ? ((s32)((t1 != 0) ? t2 : t1) <= (s32)0) : ((s32)t1 <= (s32)0))) return r0;
    r1 = ((t1 != 0) ? t2 : t1);
    t3 = *G<u32>(r0 + 4);
    r5 = t3;
    r4 = ((t3 != 0) ? 0 : r4);
    if (t3 != 0) {
    L_1b74e8:
        t4 = *G<u32>((r5 + (r4 << 2)) + 0x84);
        if (t4 != 0) { t5 = *G<u32>(t4 + 0x10); }
        if (t4 != 0) { t6 = (u32)sub_178B54(((t4 != 0) ? t5 : t4), 0, 0, 0, f0, 0.0f, 0, 0, f2); }
        cnd_1b74e8 = (s32)(r4 + 1) < (s32)3;
        r0 = ((t4 != 0) ? t6 : ((t4 != 0) ? t5 : t4));
        r4 = r4 + 1;
        if (cnd_1b74e8) goto L_1b74e8;
    }
    return r0;
}

// 0x1b750c: machine-generated draft
GFUNC(0x1b750c, u32, sub_1B750C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(r0 + 0x2f0));
}

// 0x1b7518: machine-generated draft
// not decompiled yet: sub_2D4CF4, sub_2D4D78, sub_2DEA84
GFUNC(0x1b7518, u32, sub_1B7518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f2{}, f16{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r12 = r2;
    r4 = t1;
    if (t1 != 0) {
        f2 = 0.0f;
        f16 = ((r1 == 0) ? 0.0f : ((r1 != 0) ? 1.0f : f16));
        if (f0 == 0.0f) {
            t2 = (u32)sub_2D4D78(r4);
            return sub_2DEA84(r4, 0, 0, 0, f16);
        }
        return sub_2D4CF4(r4, r12, 0, 0, f16, f0, 0, 0, f2);
    }
    return r0;
}

// 0x1b759c: machine-generated draft
// not decompiled yet: sub_2E0240
GFUNC(0x1b759c, u32, sub_1B759C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E0240(r0);
    *G<u32>(t1) = 0x4c8360;
    *G<u8>(t1 + 0x2f4) = 0xff;
    *G<float>(t1 + 0x194) = 0.0f;
    *G<float>(t1 + 0x198) = 0.0f;
    *G<float>(t1 + 0x19c) = 0.0f;
    *G<float>(t1 + 0x1a0) = 0.0f;
    *G<float>(t1 + 0x1a4) = 0.0f;
    *G<float>(t1 + 0x1a8) = 0.0f;
    *G<u8>(t1 + 0x1d7) = 0x41;
    return t1;
}

// 0x1b75e4: machine-generated draft
// not decompiled yet: sub_322B24, sub_322B4C

// 0x1b7620: machine-generated draft
GFUNC(0x1b7620, u32, sub_1B7620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1b7624: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1b7624, u32, sub_1B7624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x1b7658: machine-generated draft
// not decompiled yet: sub_2D4B00, sub_2D4CC4, sub_2E9824, sub_311638
GFUNC(0x1b7658, u32, sub_1B7658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t4{}, t6{};
    float t3{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<float>(r0 + 0x40) = *G<float>(r0 + 0x40) + f0;
    t2 = (u32)sub_311638(r0 + 0x14, 0, 0, 0, f0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<float>(r4 + 0x10);
        *G<float>(fr + 0x10) = 1.0f;
        *G<float>(fr + 0x14) = t3;
        t4 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = 0x4c7618;
        *G<u32>(fr + 8) = t4;
        *G<u32>(fr + 0xc) = 0;
        t6 = (u32)sub_2E9824(*G<u32>(t4 + 4), 0x49bd00, 0, 0, 1.0f, t3, 0, 0, f2, f3);
        t8 = xr.s2;
        t9 = xr.s3;
        *G<u32>(fr + 0xc) = t6;
        t10 = (u32)sub_2D4CC4(fr + 0, fr + 0x10);
        r7 = fr + 0x10;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r1 = 0;
        r6 = fr + 0;
        r14 = 0;
        f2 = t8;
        f3 = t9;
    }
    t11 = *G<u8>(r4 + 0x44);
    r0 = t11;
    if (t11 == 1) goto L_1b76fc;
    if (r0 == 2) goto L_1b7718;
    if (!((r0 != 3) || (r5 != 0))) {
        t12 = (u32)sub_2D4B00(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1b76f4:
    return r0;
L_1b76fc:
    if (r5 != 0) goto L_1b76f4;
    t13 = (u32)sub_2D4B00(r4, 2, 0, r3, f0, f1, 0, 0, f2, f3);
    return t13;
L_1b7718:
    t14 = *G<u32>(r4 + 0x40);
    r0 = t14;
    r1 = 0x3dcccccd;
    if ((s32)t14 <= (s32)0x3dcccccd) goto L_1b76f4;
    t15 = (u32)sub_2D4B00(r4, 3, 0, r3, f0, f1, 0, 0, f2, f3);
    return t15;
}

// 0x1b774c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b774c, u32, sub_1B774C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1b7750: machine-generated draft
GFUNC(0x1b7750, u32, sub_1B7750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 0xc), 6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1b7764: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2FF170
GFUNC(0x1b7764, u32, sub_1B7764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t5{};
    t1 = *G<u32>(r0 + 0x84);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4 + 0x84) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    return sub_26D52C(r4, 0, 0, r3, f0, f1);
}

// 0x1b779c: machine-generated draft
// not decompiled yet: sub_2D4874, sub_2EBB34, sub_2FE658, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_3154A4, sub_315620, sub_31B9F4
GFUNC(0x1b779c, u32, sub_1B779C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t100{}, t108{}, t11{}, t113{}, t122{}, t124{}, t126{}, t129{}, t13{}, t138{}, t139{}, t14{}, t141{}, t143{}, t144{}, t146{}, t147{}, t149{}, t150{}, t151{}, t153{}, t18{}, t19{}, t21{}, t23{}, t28{}, t35{}, t37{}, t39{}, t40{}, t41{}, t42{}, t46{}, t47{}, t5{}, t51{}, t52{}, t53{}, t58{}, t6{}, t65{}, t69{}, t71{}, t75{}, t79{}, t81{}, t82{}, t83{}, t84{}, t92{}, t96{}, t97{}, t98{}, t99{};
    float t10{}, t101{}, t102{}, t104{}, t109{}, t127{}, t128{}, t130{}, t131{}, t132{}, t133{}, t134{}, t148{}, t2{}, t24{}, t3{}, t4{}, t54{}, t55{}, t56{}, t57{}, t7{}, t8{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t93{}, t94{}, t95{};
    const Frame fr(352);   // 352 bytes of locals
    t1 = *G<u8>(r0 + 0x7b);
    if (t1 != 0) { *G<u8>(r0 + 0x7b) = ((t1 != 0) ? (t1 - 1) : t1); }
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r8 = 0x3727c5ac;
    f23 = 50.0f;
    f0 = t2;
    f1 = ((t2 * t2) + t3 * t3) + t4 * t4;
    f2 = t3;
    f3 = t4;
    f16 = sqrtf((((t2 * t2) + t3 * t3) + t4 * t4));
    r0 = f2u(sqrtf((((t2 * t2) + t3 * t3) + t4 * t4)));
    if ((s32)f2u(sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))) < (s32)0x3727c5ac) goto L_1b7f28;
    *G<u32>(fr + 0x34) = f2u(f0);
    t5 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0x38) = t5;
    t6 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0x3c) = t6;
    r0 = f2u(f0);
    r3 = fr + 0x34;
    r7 = r8 | (r8 << 0x1a);
    r2 = t5;
    r1 = t6;
    if ((s32)r8 > (s32)f2u(f0)) {
        if (r0 < r7) {
            if ((s32)r2 < (s32)r8) {
                if (r2 < r7) {
                    if ((s32)r1 < (s32)r8) {
                        if (r1 < r7) goto L_1b7f28;
                    }
                }
            }
        }
    }
    t7 = subf_31548C(r3);
    t8 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x34) = t8 * (1.0f / ((t7 <= 0.0f) ? 0.0f : sqrtf(t7)));
    *G<float>(fr + 0x38) = *G<float>(fr + 0x38) * (1.0f / ((t7 <= 0.0f) ? 0.0f : sqrtf(t7)));
    t10 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0x3c) = t10 * (1.0f / ((t7 <= 0.0f) ? 0.0f : sqrtf(t7)));
    t11 = *G<u32>(r5 + 0x3c);
    r0 = 0;
    r14 = 0;
    f0 = t10 * (1.0f / ((t7 <= 0.0f) ? 0.0f : sqrtf(t7)));
    f1 = t10;
    f2 = t8;
    f19 = 0.0f;
    f20 = 1.0f;
    r10 = t11;
    if (t11 == 0) goto L_1b7f28;
    t13 = (u32)sub_3082D0(*G<u32>(0x5408b0), r10);
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x68) = *G<u32>(t14 + 0x14);
    *G<u32>(fr + 0x6c) = *G<u32>(t14 + 0x18);
    *G<u32>(fr + 0x70) = *G<u32>(t14 + 0x1c);
    *G<float>(fr + 0x6c) = f23;
    t18 = (u32)sub_2EBB34(r5, r6);
    t19 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x58) = *G<u32>(t19 + 0x14);
    t21 = *G<u32>(t19 + 0x18);
    *G<u32>(fr + 0x5c) = t21;
    *G<u32>(fr + 0x60) = *G<u32>(t19 + 0x1c);
    *G<float>(fr + 0x5c) = f23;
    t23 = *G<u8>(r5 + 0x7a);
    if (t23 != 2) { t24 = *G<float>(r5 + 0x7c); }
    r9 = 0x5408b0;
    r1 = t21;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t24;
    f17 = ((t23 != 2) ? f20 : f17);
    if (t23 == 2) goto L_1b7f38;
L_1b7908:
    *G<float>(fr + 0x64) = f0;
    *G<float>(fr + 0xc4) = *G<float>(fr + 0x34) * f0;
    *G<float>(fr + 0xc8) = *G<float>(fr + 0x38) * f0;
    *G<float>(fr + 0xcc) = *G<float>(fr + 0x3c) * f0;
    t28 = (u32)sub_3154A4(fr + 0x68, fr + 0xc4, fr + 0xb8);
    *G<float>(fr + 0xbc) = f23;
    *G<u32>(fr + 0xac) = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0xb0) = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x60);
    *G<float>(fr + 0xc4) = *G<float>(fr + 0x34) * 0.009999999776482582f;
    *G<float>(fr + 0xc8) = *G<float>(fr + 0x38) * 0.009999999776482582f;
    *G<float>(fr + 0xcc) = *G<float>(fr + 0x3c) * 0.009999999776482582f;
    t35 = (u32)sub_31B9F4(fr + 0xac, fr + 0xc4, fr + 0xac);
    *G<u32>(fr + 0xb0) = *G<u32>(fr + 0xbc);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = 0;
    t37 = *G<u32>(r9);
    t39 = (u32)sub_315620(t37, fr + 0xb8, fr + 0xac, 6, *G<float>(fr + 0x64), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r0 = t39;
    r1 = 0;
    r14 = 0;
    f21 = 0.009999999776482582f;
    r11 = 0;
    r3 = 0;
    if (t39 == 0) goto L_1b7f8c;
    t40 = *G<u32>(r4);
    t41 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x4c) = t40;
    *G<u32>(fr + 0x50) = t41;
    t42 = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x54) = t42;
    *G<u32>(fr + 0xe4) = t40;
    *G<u32>(fr + 0xe8) = t41;
    *G<u32>(fr + 0xec) = t42;
    *G<float>(fr + 0x74) = *G<float>(r4 + 0xc) * 0.10000000149011612f;
    *G<float>(fr + 0x78) = *G<float>(r4 + 0x10) * 0.10000000149011612f;
    *G<float>(fr + 0x7c) = *G<float>(r4 + 0x14) * 0.10000000149011612f;
    t46 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x74, fr + 0x4c);
    t47 = (u32)sub_3154A4(fr + 0x4c, fr + 0x68, fr + 0x74);
    *G<u32>(r6) = *G<u32>(fr + 0x74);
    *G<u32>(r6 + 4) = *G<u32>(fr + 0x78);
    *G<u32>(r6 + 8) = *G<u32>(fr + 0x7c);
    *G<float>(r6 + 4) = f19;
    *G<float>(fr + 0x20) = -1.0f;
    *G<u8>(fr + 0x2c) = r11;
    *G<u16>(fr + 0x28) = r11;
    *G<u8>(fr + 0x2d) = r11;
    *G<u32>(fr + 0x24) = r11;
    *G<u16>(fr + 0x2a) = r11;
    *G<u8>(fr + 0x2f) = r11;
    *G<u32>(fr + 0x30) = r11;
    t51 = *G<u32>(r6);
    *G<u32>(fr + 0x40) = t51;
    t52 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0x44) = t52;
    t53 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0x48) = t53;
    r0 = t51;
    r1 = t52;
    r3 = fr + 0x40;
    r2 = t53;
    f18 = 0.10000000149011612f;
    r14 = 0;
    f24 = -1.0f;
    if ((s32)t51 < (s32)r8) {
        if (r0 < r7) {
            if ((s32)r1 < (s32)r8) {
                if (r1 < r7) {
                    if ((s32)r2 < (s32)r8) {
                        if (r2 < r7) goto L_1b7be0;
                    }
                }
            }
        }
    }
    t54 = subf_31548C(r3);
    t55 = *G<float>(fr + 0x40);
    *G<float>(fr + 0x40) = t55 * (f20 / ((t54 <= f19) ? f19 : sqrtf(t54)));
    t56 = *G<float>(fr + 0x44);
    *G<float>(fr + 0x44) = t56 * (f20 / ((t54 <= f19) ? f19 : sqrtf(t54)));
    t57 = *G<float>(fr + 0x48);
    *G<float>(fr + 0x48) = t57 * (f20 / ((t54 <= f19) ? f19 : sqrtf(t54)));
    *G<float>(fr + 0x94) = (t55 * (f20 / ((t54 <= f19) ? f19 : sqrtf(t54)))) * f18;
    *G<float>(fr + 0x98) = (t56 * (f20 / ((t54 <= f19) ? f19 : sqrtf(t54)))) * f18;
    *G<float>(fr + 0x9c) = (t57 * (f20 / ((t54 <= f19) ? f19 : sqrtf(t54)))) * f18;
    t58 = (u32)sub_3154A4(fr + 0x68, fr + 0x94, fr + 0x84);
    *G<u32>(fr + 0xb8) = *G<u32>(fr + 0x84);
    *G<u32>(fr + 0xbc) = *G<u32>(fr + 0x88);
    *G<u32>(fr + 0xc0) = *G<u32>(fr + 0x8c);
    *G<float>(fr + 0x84) = *G<float>(fr + 0x40) * f18;
    *G<float>(fr + 0x88) = *G<float>(fr + 0x44) * f18;
    *G<float>(fr + 0x8c) = *G<float>(fr + 0x48) * f18;
    t65 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x84, fr + 0x94);
    r0 = t65;
    r14 = 0;
    f2 = (t55 * (f20 / ((t54 <= f19) ? f19 : sqrtf(t54)))) * f18;
    r2 = fr + 0x94;
    r1 = fr + 0x84;
    f3 = t57;
    goto L_1b7b9c;
L_1b7b9c:
    *G<u32>(fr + 0xac) = *G<u32>(fr + 0x94);
    *G<u32>(fr + 0xb0) = *G<u32>(fr + 0x98);
    *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x9c);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r11;
    t69 = *G<u32>(r9);
    t71 = (u32)sub_315620(t69, fr + 0xb8, fr + 0xac, 6, *G<float>(fr + 0x64), f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t71;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if ((t71 ^ 1) == 0) goto L_1b8044;
L_1b7be0:
    *G<float>(fr + 0x90) = *G<float>(r4 + 0xc) * 10.0f;
    *G<float>(fr + 0x94) = *G<float>(r4 + 0x10) * 10.0f;
    *G<float>(fr + 0x98) = *G<float>(r4 + 0x14) * 10.0f;
    t75 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x90, fr + 0x84);
    *G<u32>(fr + 0xac) = *G<u32>(fr + 0x84);
    *G<u32>(fr + 0xb0) = *G<u32>(fr + 0x88);
    *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r11;
    t79 = *G<u32>(r9);
    t81 = (u32)sub_315620(t79, fr + 0xe4, fr + 0xac, 6, *G<float>(fr + 0x64), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    f22 = 10.0f;
    r2 = 0;
    r0 = t81;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    if ((t81 ^ 1) == 0) goto L_1b8044;
    t82 = *G<u32>(fr + 0x4c);
    t83 = *G<u32>(fr + 0x50);
    t84 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x58) = t82;
    *G<u32>(fr + 0x5c) = t83;
    *G<u32>(fr + 0x60) = t84;
    *G<u32>(fr + 0x108) = t82;
    *G<u32>(fr + 0x10c) = t83;
    *G<u32>(fr + 0x110) = t84;
    t85 = *G<float>(r4 + 0xc);
    t86 = *G<float>(fr + 0x34);
    t87 = *G<float>(r4 + 0x10);
    t88 = *G<float>(fr + 0x38);
    t89 = *G<float>(r4 + 0x14);
    t90 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0xfc) = t85 * (((t86 * t85) + t88 * t87) + t90 * t89);
    *G<float>(fr + 0x100) = t87 * (((t86 * t85) + t88 * t87) + t90 * t89);
    *G<float>(fr + 0x104) = *G<float>(r4 + 0x14) * (((t86 * t85) + t88 * t87) + t90 * t89);
    t92 = (u32)sub_3154A4(fr + 0x34, fr + 0xfc, fr + 8);
    t93 = *G<float>(r6);
    t94 = *G<float>(r6 + 4);
    t95 = *G<float>(r6 + 8);
    r0 = f2u((((t86 * t85) + t88 * t87) + t90 * t89));
    r1 = 0xbf5db22d;
    r2 = fr + 8;
    r3 = fr + 0x108;
    f1 = sqrtf((((t93 * t93) + t94 * t94) + t95 * t95));
    f5 = t86;
    f0 = ((t93 * t93) + t94 * t94) + t95 * t95;
    f4 = t88;
    f18 = ((t86 * t85) + t88 * t87) + t90 * t89;
    f3 = t89;
    f2 = t95;
    r14 = 0;
    r6 = r6 + 4;
    f16 = f16 - sqrtf((((t93 * t93) + t94 * t94) + t95 * t95));
    if (f2u((((t86 * t85) + t88 * t87) + t90 * t89)) > 0xbf5db22d) {
        f0 = f18 * -0.10000000149011612f;
        f16 = (f18 * -0.10000000149011612f) * f16;
    }
    t96 = *G<u32>(fr + 8);
    r0 = t96;
    if ((s32)t96 < (s32)r8) {
        if (r0 < r7) {
            t97 = *G<u32>(fr + 0xc);
            r1 = t97;
            if ((s32)t97 < (s32)r8) {
                if (r1 < r7) {
                    t98 = *G<u32>(fr + 0x10);
                    r1 = t98;
                    if ((s32)t98 < (s32)r8) {
                        if (r1 < r7) goto L_1b7f7c;
                    }
                }
            }
        }
    }
    r1 = f2u(f16);
    if ((s32)f2u(f16) <= (s32)r8) goto L_1b7f7c;
    r1 = fr + 8;
    if ((s32)r8 > (s32)r0) {
        if (r0 < r7) {
            t99 = *G<u32>(fr + 0xc);
            r0 = t99;
            if ((s32)t99 < (s32)r8) {
                if (r0 < r7) {
                    t100 = *G<u32>(fr + 0x10);
                    r0 = t100;
                    if ((s32)t100 < (s32)r8) {
                        if (r0 < r7) goto L_1b7dc8;
                    }
                }
            }
        }
    }
    t101 = subf_31548C(r1);
    t102 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t102 * (f20 / (!(t101 <= f19) ? sqrtf(t101) : f19));
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * (f20 / (!(t101 <= f19) ? sqrtf(t101) : f19));
    t104 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x10) = t104 * (f20 / (!(t101 <= f19) ? sqrtf(t101) : f19));
    r0 = 0;
    r14 = 0;
    f0 = t104 * (f20 / (!(t101 <= f19) ? sqrtf(t101) : f19));
    f1 = t104;
    f2 = t102;
L_1b7dc8:
    *G<float>(fr + 0xf0) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0xf4) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0xf8) = *G<float>(fr + 0x10) * f16;
    t108 = (u32)sub_31B9F4(fr + 0x108, fr + 0xf0, fr + 0x20);
    t109 = *G<float>(fr + 0x64);
    *G<float>(fr + 0x14) = *G<float>(fr + 0x34) * t109;
    *G<float>(fr + 0x18) = *G<float>(fr + 0x38) * t109;
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x3c) * t109;
    t113 = (u32)sub_3154A4(fr + 0x108, fr + 0x14, fr + 0x40);
    *G<u32>(fr + 0xb8) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0xc0) = *G<u32>(fr + 0x48);
    *G<float>(fr + 0xbc) = f23;
    *G<u32>(fr + 0xac) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0xb0) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x28);
    *G<float>(fr + 0x14) = *G<float>(fr + 0x34) * f22;
    *G<float>(fr + 0x18) = *G<float>(fr + 0x38) * f22;
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x3c) * f22;
    t122 = (u32)sub_31B9F4(fr + 0xac, fr + 0x14, fr + 0xac);
    *G<u32>(fr + 0xb0) = *G<u32>(fr + 0xbc);
    *G<float>(fr + 0x98) = f24;
    *G<u8>(fr + 0xa4) = r11;
    *G<u16>(fr + 0xa0) = r11;
    *G<u8>(fr + 0xa5) = r11;
    *G<u32>(fr + 0x9c) = r11;
    *G<u16>(fr + 0xa2) = r11;
    *G<u8>(fr + 0xa7) = r11;
    *G<u32>(fr + 0xa8) = r11;
    *G<u32>(fr + 0) = fr + 0x80;
    *G<u32>(fr + 4) = r11;
    t124 = *G<u32>(r9);
    t126 = (u32)sub_315620(t124, fr + 0xb8, fr + 0xac, 6, *G<float>(fr + 0x64), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r0 = t126;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    if (t126 == 0) goto L_1b7f64;
    t127 = *G<float>(fr + 0x80);
    t128 = *G<float>(fr + 8);
    *G<float>(fr + 0x4c) = t127 - t128 * f21;
    t129 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x50) = t129;
    t130 = *G<float>(fr + 0x88);
    t131 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x54) = t130 - t131 * f21;
    *G<float>(fr + 0x58) = t127 - t128 * f21;
    *G<float>(fr + 0x60) = t130 - t131 * f21;
    f0 = t127 - t128 * f21;
    f1 = t130 - t131 * f21;
    r0 = t129;
    f2 = t131;
    goto L_1b7f7c;
L_1b7f28:
    return 0;
L_1b7f38:
    t132 = *G<float>(r5 + 0x80);
    t133 = *G<float>(r5 + 0x7c);
    t134 = t133 * (((s32)f2u((f20 + t132 * 0.0005000000237487257f)) > (s32)0x40000000) ? 2.0f : (f20 + t132 * 0.0005000000237487257f));
    f17 = (((s32)f2u((f20 + t132 * 0.0005000000237487257f)) > (s32)0x40000000) ? 2.0f : (f20 + t132 * 0.0005000000237487257f));
    f0 = t134;
    f1 = t133;
    r0 = f2u((f20 + t132 * 0.0005000000237487257f));
    goto L_1b7908;
L_1b7f64:
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x24);
    r0 = *G<u32>(fr + 0x28);
L_1b7f78:
    *G<u32>(fr + 0x60) = r0;
L_1b7f7c:
    t138 = *G<u8>(r5 + 0x7b);
    if (t138 < 0xa) { *G<u8>(r5 + 0x7b) = ((t138 < 0xa) ? 0xa : t138); }
    r0 = ((t138 < 0xa) ? 0xa : t138);
L_1b7f8c:
    *G<float>(fr + 0x6c) = f19;
    *G<float>(fr + 0x5c) = f19;
    t139 = (u32)sub_3154A4(fr + 0x58, fr + 0x68, fr + 0xd0);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x64);
    t141 = (u32)sub_307DD8(r5, fr + 0x58);
    t143 = (u32)sub_2FE658(r5, 0, 0, 0, f17);
    *G<float>(fr + 0x5c) = 60.0f;
    t144 = (u32)sub_3083BC(r10, fr + 0x58, fr + 0x64);
    t146 = (u32)sub_3080CC(*G<u32>(r9), r10);
    t147 = xr.r1;
    t148 = xr.s1;
    t149 = *G<u32>(fr + 0xd0);
    r2 = 0;
    r0 = t149;
    r1 = t147;
    r14 = 0;
    f1 = t148;
    r3 = 0;
    if ((s32)t149 < (s32)r8) {
        if (r0 < r7) {
            t150 = *G<u32>(fr + 0xd4);
            r0 = t150;
            if ((s32)t150 < (s32)r8) {
                if (r0 < r7) {
                    t151 = *G<u32>(fr + 0xd8);
                    r0 = t151;
                    if ((s32)t151 < (s32)r8) {
                        if (r0 < r7) goto L_1b8034;
                    }
                }
            }
        }
    }
    t153 = (u32)sub_2D4874(r5, fr + 0xd0, r2, r3, *G<float>(fr + 0x64), 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t153;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b8034:
    return 1;
L_1b8044:
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x68);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x6c);
    r0 = *G<u32>(fr + 0x70);
    goto L_1b7f78;
}

// 0x1b8068: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x1b8068, u32, sub_1B8068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1) = 0x4c83d8;
    *G<u16>(t1 + 0x78) = 0;
    *G<u8>(t1 + 0x7a) = 0;
    *G<u8>(t1 + 0x7b) = 0;
    *G<float>(t1 + 0x7c) = 50.0f;
    *G<float>(t1 + 0x80) = 0.0f;
    *G<u32>(t1 + 0x84) = 0;
    return t1;
}

// 0x1b80ac: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2FA6C4, sub_2FF170, sub_321AB0
GFUNC(0x1b80ac, u32, sub_1B80AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t6{}, t7{};
    float t5{};
    *G<u32>(r0) = 0x4c83d8;
    t1 = *G<u32>(r0 + 0x84);
    r4 = r0;
    r1 = t1;
    r0 = 0x4c83d8;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.s1;
        *G<u32>(r4 + 0x84) = 0;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = (u32)sub_26D52C(r4, 0, 0, r3, f0, f1);
    t7 = (u32)sub_2FA6C4(r4, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t7, 0, 0, 0);
}
