// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3cbd50: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2FF48C
GFUNC(0x3cbd50, u32, sub_3CBD50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0xa47);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 8) = 1;
    t3 = (u32)sub_2FF48C(t2, 0x70, r1, fr + 8);
    t5 = *G<u32>(0x530640);
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_2F1610(t5, 0x71, r1, fr + 4);
    t8 = *G<u32>(0x530640);
    t9 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = 0;
    t10 = (u32)sub_2F1610(t8, 0x72, r1, fr + 0x10);
    t11 = xr.r1;
    t12 = *G<u32>(fr + 0x10);
    r4 = r1;
    r8 = 1;
    r7 = 0x530640;
    r5 = t1;
    r2 = 0;
    r3 = 0;
    r0 = t12;
    r14 = 0;
    r9 = 0;
    r6 = t9;
    r1 = t11;
    if (t9 == 0) goto L_3cbe0c;
    t13 = (((r6 != r5) && (r0 != 0)) ? (r0 == r5) : ((r6 == r5) || (r0 == 0)));
    if (t13 != 0) goto L_3cbdec;
    t14 = *G<u32>(r7);
    *G<u32>(fr + 4) = r8;
    r0 = t14;
    r2 = r4;
    r3 = fr + 4;
    r1 = 0x73;
L_3cbde8:
    t15 = (u32)sub_2FF48C(r0, r1, r2, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3cbdec:
    t17 = *G<u32>(r7);
    *G<u32>(fr + 0xc) = r5;
    t18 = (u32)sub_2FF48C(t17, 0x72, r4, fr + 0xc);
    return t18;
L_3cbe0c:
    t20 = *G<u32>(r7);
    *G<u32>(fr + 4) = r5;
    r0 = t20;
    r2 = r4;
    r3 = fr + 4;
    r1 = 0x71;
    goto L_3cbde8;
}

// 0x3cbe28: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x3cbe28, u32, sub_3CBE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    if (r1 > 8) return ((r1 > 8) ? 0 : r0);
    r0 = ((r1 > 8) ? 0 : r0);
    t2 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x35, r1);
    return 1;
}

// 0x3cbe58: machine-generated draft
// not decompiled yet: sub_2DA4BC, sub_2F1610, sub_309A20
GFUNC(0x3cbe58, u32, sub_3CBE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    *G<u32>(fr + 0xc) = r1;
    r4 = r1;
    r0 = 1;
    if (1 != 0) {
        t1 = (u32)sub_2DA4BC(r4);
        r0 = t1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t2 = *G<u32>(0x530640);
            *G<u32>(fr + 0x10) = 0;
            t3 = (u32)sub_2F1610(t2, 0x71, r4, fr + 0x10);
            t5 = *G<u32>(fr + 0x10);
            t6 = *G<u32>(0x530640);
            *G<u32>(fr + 0x10) = 0;
            t7 = (u32)sub_2F1610(t6, 0x72, r4, fr + 0x10);
            t8 = xr.r1;
            t9 = *G<u32>(fr + 0x10);
            r8 = 0x530640;
            r9 = 0;
            r2 = 0;
            r1 = t8;
            r0 = ((t5 == 0) ? 0 : t7);
            r3 = 0;
            r14 = 0;
            r6 = t5;
            r7 = t9;
            if (t5 != 0) {
                t10 = *G<u32>(0x4ec440);
                t12 = *G<u32>(*G<u32>(t10 + 0x288));
                if (t12 > r6) { *G<u32>(t10 + 0x290) = r6; }
                if (t12 > r6) { *G<u8>(t10 + 0x298) = 1; }
                t13 = (u32)sub_309A20(t10 + 0x284, ((t12 <= r6) ? 0xffffffff : r6));
                *G<u32>(t10 + 0x294) = t13;
                t15 = *G<u32>(0x4ec440);
                t17 = *G<u32>(*G<u32>(t15 + 0x288));
                if (t17 > r7) { *G<u32>(t15 + 0x290) = r7; }
                if (t17 > r7) { *G<u8>(t15 + 0x298) = 1; }
                t18 = (u32)sub_309A20(t15 + 0x284, ((t17 <= r7) ? 0xffffffff : r7));
                *G<u32>(t15 + 0x294) = t18;
                t20 = *G<u32>(fr + 0x1c);
                *G<u32>(t20) = *G<u32>(t13);
                t22 = *G<u32>(t18);
                *G<u32>(*G<u32>(fr + 0x20)) = t22;
                t24 = *G<u32>(r8);
                *G<u32>(fr + 0) = r9;
                t25 = (u32)sub_2F1610(t24, 0x73, r4, fr + 0);
                t26 = xr.r1;
                t27 = *G<u32>(fr + 0);
                *G<u8>(*G<u32>(fr + 0x48)) = ((t27 == 0) ? 0 : ((t27 != 0) ? 1 : t26));
                r10 = 0x4ec440;
                r1 = ((t27 == 0) ? 0 : ((t27 != 0) ? 1 : t26));
                r11 = 1;
                r0 = 1;
                r5 = t15 + 0x284;
                r2 = 0;
                r14 = 0;
                r6 = t13;
                r3 = 0;
            }
        }
    }
    return r0;
}

// 0x3cbf9c: machine-generated draft
// not decompiled yet: sub_1A62C0, sub_2F1610
GFUNC(0x3cbf9c, u32, sub_3CBF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_1A62C0(0, r1);
    r4 = r2;
    r5 = 0x530640;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r5);
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_2F1610(t3, 0x78, r0, fr + 0);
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

// 0x3cbfec: machine-generated draft
// not decompiled yet: sub_1A58F0, sub_2F1610, sub_2FF48C, sub_3F87E4
GFUNC(0x3cbfec, u32, sub_3CBFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_1A58F0(0, r1);
    r6 = 0x530640;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r6);
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_2F1610(t3, 0x79, r0, fr + 0);
        t6 = *G<u32>(fr + 0);
        t8 = (u32)sub_3F87E4(*G<u32>(r6), 0x79);
        t9 = *G<u32>(r6);
        *G<u32>(fr + 4) = ((t8 > t6) ? (t6 + 1) : t6);
        t10 = (u32)sub_2FF48C(t9, 0x79, r5, fr + 4);
        t11 = xr.r1;
        r2 = 0;
        r0 = t10;
        r3 = 0;
        r1 = t11;
        r14 = 0;
        r4 = ((t8 > t6) ? (t6 + 1) : t6);
    }
    return r0;
}

// 0x3cc064: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x3cc064, u32, sub_3CC064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_3cc064{};
    t1 = *G<u32>(0x530640);
    cnd_3cc064 = r1 == 0;
    r0 = t1;
    r1 = 0xf;
    if (!(cnd_3cc064)) {
        return sub_26EEA0(r0, r1, 1);
    }
    return sub_26EEA0(r0, r1, 0);
}

// 0x3cc08c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2FF48C
GFUNC(0x3cc08c, u32, sub_3CC08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x95, 0, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = ((r1 == 0) ? (((r1 != 0) ? (t4 | 1) : t4) & 0xfffffffe) : ((r1 != 0) ? (t4 | 1) : t4));
    *G<u32>(fr + 0) = t5;
    t7 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x95, 0, fr + 0);
    return t7;
}

// 0x3cc0e8: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_27D878
GFUNC(0x3cc0e8, u32, sub_3CC0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t3{}, t5{}, t7{};
    t1 = *G<u32>(r0 + 0xd18);
    t2 = *G<u8>(t1 + 0x282);
    r4 = r0;
    r2 = t2;
    r0 = t1;
    if (t2 == 0) goto L_3cc1b0;
    r6 = 0x530640;
    if (r1 == 0) goto L_3cc168;
    t3 = *G<u32>(r0);
    r0 = t3;
    r5 = t3;
    if ((s32)t3 < (s32)0) goto L_3cc160;
    t5 = (u32)sub_27D878(*G<u32>(r6) + 0xba8, r0, 1, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_26EEA0(*G<u32>(r6), 0x2f, r5);
    t10 = (u32)sub_26EEA0(*G<u32>(r6), 0x30, r5);
    r1 = 9;
    r0 = r4;
    r2 = 1;
    r3 = 0;
    r14 = 0;
L_3cc15c:
    t12 = (u32)sub_26EEA0(r0, r1, r2);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3cc160:
    return 1;
L_3cc168:
    t14 = (u32)sub_26F0B4(r4, 9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) {
        t16 = (u32)sub_26F0B4(r4, 0x2c);
        t17 = xr.r1;
        r1 = t17;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            t18 = (u32)sub_26F0B4(r4, 0x2d);
            t19 = xr.r1;
            r1 = t19;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_3cc1b8;
        }
    }
L_3cc1b0:
    return 0;
L_3cc1b8:
    t21 = *G<u32>(*G<u32>(r4 + 0xd18));
    t23 = (u32)sub_27D878(*G<u32>(r6) + 0xba8, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    t25 = (u32)sub_26EEA0(*G<u32>(r6), 0x2f, t21);
    t27 = (u32)sub_26EEA0(r4, 9, 1);
    r0 = r4;
    r5 = t21;
    r1 = 0x2c;
    r2 = 1;
    r3 = 0;
    r14 = 0;
    goto L_3cc15c;
}

// 0x3cc210: machine-generated draft
// not decompiled yet: sub_17D304, sub_180B2C, sub_1EEE54, sub_26EEA0, sub_2D553C, sub_2E3244, sub_2EDD6C, sub_2EDD98, sub_2F1734, sub_2F26B0, sub_2F53CC, sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_2FF48C, sub_31F1A0, sub_320130, sub_335424
GFUNC(0x3cc210, u32, sub_3CC210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t100{}, t11{}, t14{}, t17{}, t2{}, t20{}, t23{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t33{}, t36{}, t39{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t58{}, t60{}, t63{}, t65{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t88{}, t89{}, t90{}, t92{}, t94{}, t96{}, t98{};
    float t66{}, t67{};
    bool cnd_3cc390{}, cnd_3cc4bc{};
    const Frame fr(2272);   // 2272 bytes of locals
    t2 = (u32)sub_26EEA0(*G<u32>(0x530640), 5, 1);
    t5 = (u32)sub_26EEA0(*G<u32>(0x530640), 1, 0x17847d0c);
    t8 = (u32)sub_26EEA0(*G<u32>(0x530640), 2, 1);
    t11 = (u32)sub_26EEA0(*G<u32>(0x530640), 3, 5);
    t14 = (u32)sub_26EEA0(*G<u32>(0x530640), 4, 1);
    t17 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x49, 0);
    t20 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x35, 4);
    t23 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x1f, 1);
    t25 = (u32)sub_31F1A0(fr + 0xbc, 0x235368, 0x14, 0x5e);
    t26 = (u32)sub_2F613C(t25 - 0xb0);
    *G<u32>(t25 + 0x76c) = 0xffffffff;
    *G<u8>(t25 + 0x770) = 0;
    *G<u8>(t25 + 0x771) = 0;
    t28 = (u32)sub_2FD2FC(t25 + 0x778);
    t29 = (u32)sub_2FD2E8(t28 + 0x28);
    t30 = (u32)sub_1EEE54(fr + 0xc, 0xffffffff);
    t31 = (u32)sub_2F1734(fr + 0xc, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x2f, t30);
    t36 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x30, t30);
    t39 = (u32)sub_2F53CC(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x31, 0xbc);
    t43 = *G<u32>(0x530640);
    *G<u32>(fr + 0x8ac) = 0xbc;
    t44 = (u32)sub_2FF48C(t43, 0x32, 0, fr + 0x8ac);
    t46 = *G<u32>(0x530640);
    *G<u32>(fr + 0x8b0) = 0xbc;
    t47 = (u32)sub_2FF48C(t46, 0x32, 1, fr + 0x8b0);
    t48 = xr.r1;
    *G<u8>(fr + 0x8a8) = 0;
    r6 = r0;
    r2 = 0;
    r5 = 0x530640;
    r1 = t48;
    r3 = 0;
    r14 = 0;
    r8 = fr + 0xc;
    r4 = 0;
    r7 = fr + 0x8a8;
    r0 = t47;
L_3cc390:
    t50 = (u32)sub_2F26B0(*G<u32>(r5), 0x1d, r4, r7);
    cnd_3cc390 = (s32)(r4 + 1) < (s32)8;
    r0 = t50;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3cc390) goto L_3cc390;
    *G<u8>(fr + 0x8a8) = 1;
    t52 = (u32)sub_2F26B0(*G<u32>(r5), 0x1d, 0, r7);
    t54 = (u32)sub_2F26B0(*G<u32>(r5), 0x1d, 1, r7);
    t56 = (u32)sub_2F26B0(*G<u32>(r5), 0x1d, 5, r7);
    t58 = (u32)sub_2F26B0(*G<u32>(r5), 0x1d, 7, r7);
    t60 = (u32)sub_26EEA0(*G<u32>(r5), 0x20, 1);
    *G<float>(fr + 0) = -1000.0f;
    *G<float>(fr + 4) = -1000.0f;
    *G<float>(fr + 8) = -1000.0f;
    t63 = (u32)sub_2EDD98(0, fr + 0);
    t65 = (u32)sub_2EDD6C(*G<u32>(r5) + 0x404, 0, 0, 0, 0.0f, f1);
    t66 = *G<float>(0x49de1c);
    t67 = *G<float>(0x49de20);
    t68 = (u32)sub_2E3244(fr + 0x10, 0xa8654391, 0, 0);
    t69 = *G<u32>(fr + 0x10);
    t70 = *G<u32>(fr + 0x14);
    r0 = t69;
    r4 = 0x13befa50;
    r3 = 0;
    r2 = 0;
    r1 = t70;
    r14 = 0;
    f16 = t66;
    f17 = t67;
    if (t70 != t69) {
    L_3cc478:
        t71 = *G<u32>(r0 + 4);
        r1 = t71;
        if (t71 == r4) {
            t72 = (u32)(s32)*G<s16>(r0 + 0x1c);
            t73 = (u32)(s32)*G<s16>(r0 + 0x1e);
            r1 = 0x32 + (((t72 + (t72 << 3)) + (t72 << 4)) << 2);
            r2 = (t73 + (t73 << 3)) + (t73 << 4);
            r0 = 0x32 + (((t73 + (t73 << 3)) + (t73 << 4)) << 2);
            r3 = t72 + (t72 << 3);
            r12 = t73 + (t73 << 3);
            f1 = u2f((0x32 + (((t72 + (t72 << 3)) + (t72 << 4)) << 2)));
            f0 = u2f((0x32 + (((t73 + (t73 << 3)) + (t73 << 4)) << 2)));
            f16 = (float)(s32)(0x32 + (((t72 + (t72 << 3)) + (t72 << 4)) << 2));
            f17 = (float)(s32)(0x32 + (((t73 + (t73 << 3)) + (t73 << 4)) << 2));
        } else {
            t74 = *G<u32>(fr + 0x14);
            cnd_3cc4bc = t74 != (r0 + 0x24);
            r1 = t74;
            r0 = r0 + 0x24;
            if (cnd_3cc4bc) goto L_3cc478;
        }
    }
    t76 = (u32)sub_2D553C(0, 0, 0, 0, f16, f17);
    t77 = *G<u32>(r5);
    t78 = *G<u32>(t77 + 0xd0c);
    *G<u32>(t78 + 0x3e0) = 0;
    *G<u32>(t78 + 0x3e4) = 0;
    t79 = *G<u32>(t77 + 0xd0c);
    t80 = *G<u32>(t79 + 0x3e0);
    t81 = *G<u32>(t79 + 0x3e4);
    *G<u32>(r5 + 8) = t80;
    *G<u32>(r5 + 0xc) = t81;
    t82 = (u32)sub_320130(fr + 0x20);
    t83 = *G<u32>(fr + 0x20);
    t84 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x10) = t83;
    *G<u32>(fr + 0x14) = t84;
    t86 = (u32)sub_2FF48C(*G<u32>(r5), 0x37, 0, fr + 0x10);
    t88 = (u32)sub_335424(fr + 0x20);
    t89 = *G<u32>(fr + 0x20);
    t90 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x18) = t89;
    *G<u32>(fr + 0x1c) = t90;
    t92 = (u32)sub_2FF48C(*G<u32>(r5), 0x38, 0, fr + 0x18);
    t94 = (u32)sub_17D304();
    t96 = (u32)sub_26EEA0(*G<u32>(r5), 7, 0xffffffff);
    t98 = (u32)sub_180B2C();
    t100 = *G<u32>(*G<u32>(r5) + 0xd0c);
    *G<u32>(t100 + 0x3ec) = *G<u32>(t100 + 0x3ec) | 0x3f000000;
    return t100;
}

// 0x3cc5c0: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_27D878
GFUNC(0x3cc5c0, u32, sub_3CC5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_26F0B4(r0, 9);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_26F0B4(r4, 0x2c);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_26F0B4(r4, 0x2d);
            t6 = xr.r1;
            r1 = t6;
            r0 = ((t5 != 0) ? 0 : t5);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t8 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x30);
                t11 = (u32)sub_27D878(*G<u32>(0x530640) + 0xba8, t8, 0, 0, f0, f1, 0, 0, f2, f3);
                t13 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x2f, t8);
                t15 = (u32)sub_26EEA0(r4, 9, 0);
                t17 = (u32)sub_26EEA0(r4, 0x2d, 1);
                t18 = xr.r1;
                r6 = 0x530640;
                r1 = t18;
                r0 = 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t8;
            }
        }
    }
    return r0;
}

// 0x3cc66c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x3cc66c, u32, sub_3CC66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x19);
    return t2 & 0xff;
}

// 0x3cc68c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2F2588, sub_2F27D4, sub_2FF48C, sub_309A20
GFUNC(0x3cc68c, u32, sub_3CC68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3cc810{}, cnd_3cc8c8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x950));
    if (t3 > r1) { *G<u32>(t1 + 0x958) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x960) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x94c, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x95c) = t4;
    t6 = *G<u16>(t4 + 0x4a);
    t7 = *G<u8>(t4 + 0x4c);
    t8 = *G<u8>(r0 + 0xa47);
    t9 = *G<u32>(0x530640);
    *G<u32>(fr + 0x2c) = 1;
    t10 = (u32)sub_2FF48C(t9, 0x6b, (t6 << 0x14) >> 0x18, fr + 0x2c);
    t12 = *G<u32>(0x530640);
    *G<u32>(fr + 0x20) = 0;
    t13 = (u32)sub_2F1610(t12, 0x6d, (t6 << 0x14) >> 0x18, fr + 0x20);
    t15 = *G<u32>(fr + 0x20);
    t16 = *G<u32>(0x530640);
    *G<u32>(fr + 0x34) = 0;
    t17 = (u32)sub_2F1610(t16, 0x6e, (t6 << 0x14) >> 0x18, fr + 0x34);
    t18 = xr.r1;
    t19 = *G<u32>(fr + 0x34);
    r5 = t8;
    r10 = 1;
    r6 = r2;
    r0 = t19;
    r4 = (t6 << 0x14) >> 0x18;
    r1 = t18;
    r14 = 0;
    r9 = 0x530640;
    r8 = t7;
    r3 = 0;
    r11 = 0;
    r7 = t15;
    r2 = 0;
    if (t15 == 0) goto L_3cc7c0;
    t20 = (((r7 != r5) && (r0 != 0)) ? (r0 == r5) : ((r7 == r5) || (r0 == 0)));
    if (t20 != 0) goto L_3cc770;
    t21 = *G<u32>(r9);
    *G<u32>(fr + 0x14) = r10;
    r0 = t21;
    r3 = fr + 0x14;
    r2 = r4;
    r1 = 0x6f;
L_3cc76c:
    t22 = (u32)sub_2FF48C(r0, r1, r2, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3cc770:
    t24 = *G<u32>(r9);
    *G<u32>(fr + 0x30) = r5;
    t25 = (u32)sub_2FF48C(t24, 0x6e, r4, fr + 0x30);
    *G<u16>(fr + 8) = r11;
    *G<u16>(fr + 0xa) = r11;
    *G<u16>(fr + 0xc) = r11;
    t28 = (u32)sub_2F2588(*G<u32>(r9), 0x6c, r4, fr + 8);
    t29 = *G<u16>(fr + 0xc);
    r0 = ((t29 == 0) ? r6 : t29);
    r2 = 3;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t29 == 0) goto L_3cc7d8;
    goto L_3cc830;
L_3cc7c0:
    t30 = *G<u32>(r9);
    *G<u32>(fr + 0x14) = r5;
    r0 = t30;
    r2 = r4;
    r3 = fr + 0x14;
    r1 = 0x6d;
    goto L_3cc76c;
L_3cc7d8:
    t31 = *G<u16>(fr + 8);
    t32 = *G<u16>(r0);
    if (t31 == 0) { *G<u16>(fr + 8) = t32; }
    r3 = t31;
    r1 = t32;
    if (!((t31 == 0) || (t31 == t32))) {
        t33 = *G<u16>(fr + 0xa);
        if (t33 == 0) { *G<u16>(fr + 0xa) = r1; }
        r3 = t33;
        if (!((t33 == 0) || (t33 == r1))) {
            t34 = *G<u16>(fr + 0xc);
            if (t34 == 0) { *G<u16>(fr + 0xc) = r1; }
            r3 = t34;
        }
    }
    cnd_3cc810 = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 2;
    if (cnd_3cc810) goto L_3cc7d8;
    t36 = (u32)sub_2F27D4(*G<u32>(r9), 0x6c, r4, fr + 8);
    r0 = t36;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_3cc830:
    r4 = ((r6 != 0) ? 0 : r4);
    if (r6 == 0) goto L_3cc8d4;
L_3cc83c:
    t37 = *G<u16>(r6 + (r4 << 1));
    r5 = r6 + (r4 << 1);
    r2 = t37;
    if (t37 == 0) goto L_3cc8c8;
    t38 = *G<u32>(r9);
    *G<u32>(fr + 0x28) = r11;
    t39 = (u32)sub_2F1610(t38, 0x74, r2, fr + 0x28);
    t41 = *G<u32>(r9);
    t42 = *G<u16>(r5);
    t43 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x10) = r11;
    t44 = (u32)sub_2F1610(t41, 0x75, t42, fr + 0x10);
    t45 = xr.r1;
    r0 = *G<u32>(fr + 0x10);
    r1 = t45;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t43;
    if (t43 == 0) goto L_3cc8dc;
    t47 = (((r7 != r8) && (r0 != 0)) ? (r0 == r8) : ((r7 == r8) || (r0 == 0)));
    if (t47 != 0) goto L_3cc8b0;
    t48 = *G<u16>(r5);
    t49 = *G<u32>(r9);
    *G<u32>(fr + 4) = r10;
    r2 = t48;
    r0 = t49;
    r3 = fr + 4;
    r1 = 0x76;
L_3cc8ac:
    t50 = (u32)sub_2FF48C(r0, r1, r2, r3);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3cc8b0:
    t52 = *G<u16>(r5);
    t53 = *G<u32>(r9);
    *G<u32>(fr + 0x2c) = r8;
    t54 = (u32)sub_2FF48C(t53, 0x75, t52, fr + 0x2c);
    t55 = xr.r1;
    r2 = 0;
    r0 = t54;
    r3 = 0;
    r1 = t55;
    r14 = 0;
L_3cc8c8:
    cnd_3cc8c8 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_3cc8c8) goto L_3cc83c;
L_3cc8d4:
    return r0;
L_3cc8dc:
    t56 = *G<u16>(r5);
    t57 = *G<u32>(r9);
    *G<u32>(fr + 4) = r8;
    r2 = t56;
    r0 = t57;
    r3 = fr + 4;
    r1 = 0x74;
    goto L_3cc8ac;
}

// 0x3cc8fc: machine-generated draft
// not decompiled yet: sub_20E000, sub_26EEA0, sub_26F0B4, sub_2BEDD0, sub_2C28C4, sub_2C2E84, sub_2C59B8, sub_2F6148, sub_2F6424, sub_2F6478, sub_2F75AC, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FF48C, sub_3CB95C
GFUNC(0x3cc8fc, u32, sub_3CC8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t31{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t43{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    t2 = (u32)sub_2F75AC();
    t4 = (u32)sub_20E000();
    *G<u32>(fr + 0x80) = t4;
    r8 = r0;
    r6 = r1;
    r10 = 0x530640;
    r14 = 0;
    r4 = t2;
    r0 = t4;
    if (t2 != 6) {
        t6 = (u32)sub_2C2E84(0, 6, 0);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_2FD2FC(fr + 0xc);
    t8 = (u32)sub_2FD2E8(t7 + 0x28);
    t9 = (u32)sub_2FD27C(t8 - 0x34, r6, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_26F0B4(*G<u32>(r10), 0x49);
    t14 = (u32)sub_26F0B4(*G<u32>(r10), 0x1f);
    t17 = (u32)sub_26F0B4(*G<u32>(r10), 0x35);
    t18 = xr.r1;
    r0 = (t17 & 0xff) + ((t14 + (t14 << 3)) << 1);
    r1 = t18;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = t11;
    r7 = (t14 + (t14 << 3)) << 1;
    if (t11 < ((t17 & 0xff) + ((t14 + (t14 << 3)) << 1))) {
        t20 = (u32)sub_3CB95C(*G<u32>(r10), fr + 8);
        r0 = t20;
        r11 = fr + 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t20 < (s32)0) {
            t21 = (u32)sub_2F6478(r11 + 8, 0x3e7);
            t22 = (u32)sub_2F6424(r11 + 8, 0x3e7);
            t23 = (u32)sub_2F6148(fr + 0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
            t24 = *G<u32>(r10);
            t25 = (u32)sub_2BEDD0(r11 + 8, 0);
            *G<u32>(fr + 0x84) = 1;
            t26 = (u32)sub_2FF48C(t24, 0x6a, t25, fr + 0x84);
            t29 = (u32)sub_26EEA0(*G<u32>(r10), 0x49, r5 + 1);
            t31 = *G<u32>(r8 + 0xd18);
            *G<u32>((t31 + (r6 << 2)) + 8) = 0;
            r7 = t23;
            r0 = t31 + (r6 << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t24;
            goto L_3cca54;
        }
    }
    r7 = 0;
L_3cca54:
    if (r4 != 6) {
        t34 = (u32)sub_2C2E84(0, r4, *G<u32>(fr + 0x80));
        r0 = t34;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (r4 == 0) goto L_3cca98;
    }
    t36 = (u32)sub_2C2E84(0, 0, 0);
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_3cca98:
    t37 = *G<u32>(fr + 0);
    t39 = (u32)sub_2C28C4(*G<u32>(r10) + 0xba8, t37 & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
    t40 = (u32)sub_2C59B8(t39, fr + 0x88, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t40;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (r4 != 0) {
        t43 = (u32)sub_2C2E84(0, r4, *G<u32>(fr + 0x80));
        r0 = t43;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x3ccafc: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x3ccafc, u32, sub_3CCAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x19, ((r1 > 2) ? 2 : r1));
}

// 0x3ccb1c: machine-generated draft
GFUNC(0x3ccb1c, u32, sub_3CCB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x490) = 0;
    *G<u32>(r0 + 0x494) = 0;
    *G<u32>(r0 + 0x498) = 0;
    *G<u32>(r0 + 0x49c) = 0;
    return r0;
}

// 0x3ccb34: machine-generated draft
// not decompiled yet: sub_2DA4BC, sub_2F1610, sub_309A20
GFUNC(0x3ccb34, u32, sub_3CCB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    *G<u32>(fr + 0) = r1;
    r4 = r1;
    r5 = r1;
    r8 = 0;
    r0 = 1;
    if (1 != 0) {
        t1 = (u32)sub_2DA4BC(r4);
        r0 = t1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t2 = *G<u32>(0x530640);
            *G<u32>(fr + 4) = r8;
            t3 = (u32)sub_2F1610(t2, 0x74, r4, fr + 4);
            t5 = *G<u32>(fr + 4);
            t6 = *G<u32>(0x530640);
            *G<u32>(fr + 4) = r8;
            t7 = (u32)sub_2F1610(t6, 0x75, r4, fr + 4);
            t9 = *G<u32>(fr + 4);
            r9 = 0x530640;
            r2 = 0;
            r1 = t5;
            r3 = 0;
            r0 = t7;
            r14 = 0;
            r7 = t5;
            r6 = t9;
            r10 = 1;
            if (t5 != 0) {
                t10 = *G<u32>(0x4ec440);
                t12 = *G<u32>(*G<u32>(t10 + 0x918));
                if (t12 > r1) { *G<u32>(t10 + 0x920) = r1; }
                if (t12 > r1) { *G<u8>(t10 + 0x928) = r10; }
                t13 = (u32)sub_309A20(t10 + 0x914, ((t12 <= r1) ? 0xffffffff : r1));
                *G<u32>(t10 + 0x924) = t13;
                t15 = *G<u32>(0x4ec440);
                t17 = *G<u32>(*G<u32>(t15 + 0x918));
                if (t17 > r6) { *G<u32>(t15 + 0x920) = r6; }
                if (t17 > r6) { *G<u8>(t15 + 0x928) = r10; }
                t18 = (u32)sub_309A20(t15 + 0x914, ((t17 <= r6) ? 0xffffffff : r6));
                *G<u32>(t15 + 0x924) = t18;
                t20 = *G<u32>(fr + 0x14);
                *G<u32>(t20) = *G<u32>(t13);
                t22 = *G<u32>(t18);
                *G<u32>(*G<u32>(fr + 0x18)) = t22;
                t24 = *G<u32>(r9);
                *G<u32>(fr + 0) = r8;
                t25 = (u32)sub_2F1610(t24, 0x76, r5, fr + 0);
                t26 = xr.r1;
                t27 = *G<u32>(fr + 0);
                *G<u8>(*G<u32>(fr + 0x40)) = ((t27 == 0) ? 0 : ((t27 != 0) ? 1 : t26));
                return 1;
            }
        }
    }
    return 0;
}

// 0x3ccc88: machine-generated draft
// not decompiled yet: sub_1A62C0, sub_2F1610, sub_2FF48C, sub_3F87E4
GFUNC(0x3ccc88, u32, sub_3CCC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_1A62C0(0, r1);
    r6 = 0x530640;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r6);
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_2F1610(t3, 0x78, r0, fr + 0);
        t6 = *G<u32>(fr + 0);
        t8 = (u32)sub_3F87E4(*G<u32>(r6), 0x78);
        t9 = *G<u32>(r6);
        *G<u32>(fr + 4) = ((t8 > t6) ? (t6 + 1) : t6);
        t10 = (u32)sub_2FF48C(t9, 0x78, r5, fr + 4);
        t11 = xr.r1;
        r2 = 0;
        r0 = t10;
        r3 = 0;
        r1 = t11;
        r14 = 0;
        r4 = ((t8 > t6) ? (t6 + 1) : t6);
    }
    return r0;
}

// 0x3ccd00: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2FF48C
GFUNC(0x3ccd00, u32, sub_3CCD00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t4{}, t6{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    r0 = *G<u32>(0x530640);
    r4 = r2;
    r2 = 0x530640;
    if (r1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4);
        *G<u32>(fr + 4) = *G<u32>(r4 + 8);
        t4 = (u32)sub_2FF48C(r0, 0x93, 3, fr + 0);
        return t4;
    }
    t6 = (u32)sub_2F1610(r0, 0x93, 3, fr + 0);
    *G<u32>(r4) = *G<u32>(fr + 0);
    *G<float>(r4 + 4) = 0.0f;
    t9 = *G<u32>(fr + 4);
    *G<u32>(r4 + 8) = t9;
    return t9;
}

// 0x3ccd94: machine-generated draft
// not decompiled yet: sub_2F2588, sub_309A20, sub_41E69C
GFUNC(0x3ccd94, u32, sub_3CCD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3ccd94{};
    t1 = (u32)sub_41E69C(r2);
    cnd_3ccd94 = r1 == 0;
    r5 = r0;
    r4 = r1;
    r6 = r2;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (!(cnd_3ccd94)) {
        if (r4 < 0xd2) {
            t2 = *G<u8>((r5 + r4) + 0xa48);
            r0 = r5 + r4;
            r1 = t2;
            if (t2 != 0) {
                if (r1 < 0xb9) {
                    t3 = *G<u32>(0x4ec440);
                    t5 = *G<u32>(*G<u32>(t3 + 0x950));
                    if (r1 < t5) { *G<u32>(t3 + 0x958) = r1; }
                    if (r1 < t5) { *G<u8>(t3 + 0x960) = ((r1 < t5) ? 1 : t5); }
                    t6 = (u32)sub_309A20(t3 + 0x94c, ((r1 >= t5) ? 0xffffffff : r1));
                    t7 = xr.r1;
                    *G<u32>(t3 + 0x95c) = t6;
                    t8 = *G<u16>(t6 + 0x4a);
                    r0 = t8 << 0x14;
                    r4 = t3 + 0x94c;
                    r1 = t7;
                    r2 = (t8 << 0x14) >> 0x18;
                    r14 = 0;
                }
            }
        }
    }
    return sub_2F2588(*G<u32>(0x530640), 0x6c, r2, r6);
}

// 0x3cce3c: machine-generated draft
// not decompiled yet: sub_2DA4BC, sub_2F1610
GFUNC(0x3cce3c, u32, sub_3CCE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r1;
    r4 = r1;
    r5 = r2;
    r6 = r3;
    r0 = 1;
    if (1 != 0) {
        t1 = (u32)sub_2DA4BC(r4);
        r0 = t1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t2 = *G<u32>(0x530640);
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_2F1610(t2, 0x74, r4, fr + 4);
            *G<u32>(r5) = *G<u32>(fr + 4);
            t6 = *G<u32>(0x530640);
            *G<u32>(fr + 4) = 0;
            t7 = (u32)sub_2F1610(t6, 0x75, r4, fr + 4);
            t8 = xr.r1;
            *G<u32>(r6) = *G<u32>(fr + 4);
            r7 = 0x530640;
            r8 = 0;
            r2 = 0;
            r1 = t8;
            r0 = 1;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3ccecc: machine-generated draft
GFUNC(0x3ccecc, u32, sub_3CCECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>((r1 + r0) + 0x490) = 0xe;
    return 0xe;
}

// 0x3ccedc: machine-generated draft
GFUNC(0x3ccedc, u32, sub_3CCEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    const Frame fr(20);   // 20 bytes of locals
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 0x3f4);
    *G<u32>(fr + 8) = 0x3e7;
    *G<u32>(fr + 0) = r0 + ((t3 << 2) >> 0x16);
    t4 = *G<u32>((((s32)(r0 + ((t3 << 2) >> 0x16)) >= (s32)0x3e7) ? (fr + 8) : (fr + 0)));
    *G<u32>(t2 + 0x3f4) = (0x3fffffff & (t4 << 0x14)) | ((t3 & 0xcfffffff) & 0xf00fffff);
    return (0x3fffffff & (t4 << 0x14)) | ((t3 & 0xcfffffff) & 0xf00fffff);
}

// 0x3ccf48: machine-generated draft
// not decompiled yet: sub_316970, sub_48ED80
GFUNC(0x3ccf48, u32, sub_3CCF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t30{}, t35{}, t5{}, t6{}, t9{};
    u64 t10{}, t12{}, t13{}, t14{}, t15{}, t26{}, t27{}, t29{}, t31{}, t32{}, t33{}, t34{}, t7{}, t8{};
    double t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x530640);
    t2 = *G<u32>(t1 + 0xd0c);
    r0 = t1;
    r4 = t2;
    if (t2 != 0) {
        t3 = (double)f0;
        t4 = t3 * 1000000.0;
        t5 = (u32)sub_48ED80(lo32(t4), hi32(t4), 0, 0, u2f(lo32(t4)), u2f(hi32(t4)), 0, 0, u2f(0), u2f(0x412e8480));
        t6 = xr.r1;
        t7 = (u64)t5 * (u64)0x3e8;
        t8 = (u64)((t5 * 0) + ((t6 * 0x3e8) + (u32)(t7 >> 32))) * (u64)0x44a2fa85;
        t9 = ((u32)((s32)((t5 * 0) + ((t6 * 0x3e8) + (u32)(t7 >> 32))) >> 0x1f) * 0x44a2fa85) + (u32)(t8 >> 32);
        t10 = (u64)(u32)t7 * (u64)0x44a2fa85;
        t11 = (((((t5 * 0) + ((t6 * 0x3e8) + (u32)(t7 >> 32))) * 0) + t9) + 0) + ((((u32)t8 + (u32)(t10 >> 32)) < (u32)t8) ? 1 : 0);
        t12 = (u64)t11 * (u64)0xbad34aee;
        t13 = (((u64)((t11 * 0) + (((u32)((s32)t11 >> 0x1f) * 0xbad34aee) + (u32)(t12 >> 32))) << 32) | (u32)t12) + (u64)3 * ((u32)t8 + (u32)(t10 >> 32));
        t14 = (u64)t11 * (u64)3;
        t15 = (u64)((u32)t8 + (u32)(t10 >> 32)) * (u64)0xbad34aee;
        t16 = ((u32)(t13 >> 32) + (((u32)t14 + 0) + ((((u32)(t15 >> 32) + 0) < (u32)(t15 >> 32)) ? 1 : 0))) + ((((u32)t13 + (u32)(t15 >> 32)) < (u32)t13) ? 1 : 0);
        t17 = *G<u32>(r4 + 0x3e0);
        t19 = (t16 + *G<u32>(r4 + 0x3e4)) + (((((u32)t13 + (u32)(t15 >> 32)) + t17) < ((u32)t13 + (u32)(t15 >> 32))) ? 1 : 0);
        *G<u32>(r4 + 0x3e4) = t19;
        *G<u32>(r4 + 0x3e0) = ((u32)t13 + (u32)(t15 >> 32)) + t17;
        *G<u32>(fr + 0) = 0x29;
        t20 = (u32)sub_316970(r4 + 0x3e0, 0, 0xed75ed55, 0x9c5fff26, 0.0f, 0.0f, *G<u32>(fr + 0));
        t21 = xr.r1;
        t22 = t21;
        t23 = ((0x3e7 >= t20) ? 0 : 1);
        r0 = (0 - t22) - t23;
        r1 = t21;
        r2 = 0;
        r3 = 0x3e7;
        r14 = 0;
        r5 = 0x44a2fa85;
        r6 = 0xbad34aee;
        r7 = 0;
        if (!(((s64)(s32)0 - (s32)t22 - t23) >= 0)) {
            t24 = (u32)sub_48ED80(0x4aee0000, 0x428a3185, 0, 0, u2f(0x4aee0000), u2f(0x428a3185), 0, 0, f2, f3);
            t25 = xr.r1;
            t26 = (u64)t24 * (u64)0x3e8;
            t27 = (u64)((t24 * 0) + ((t25 * 0x3e8) + (u32)(t26 >> 32))) * (u64)r5;
            t28 = ((u32)((s32)((t24 * 0) + ((t25 * 0x3e8) + (u32)(t26 >> 32))) >> 0x1f) * r5) + (u32)(t27 >> 32);
            t29 = (u64)(u32)t26 * (u64)r5;
            t30 = (((((t24 * 0) + ((t25 * 0x3e8) + (u32)(t26 >> 32))) * 0) + t28) + 0) + ((((u32)t27 + (u32)(t29 >> 32)) < (u32)t27) ? 1 : 0);
            t31 = (u64)t30 * (u64)r6;
            t32 = (((u64)((t30 * 0) + (((u32)((s32)t30 >> 0x1f) * r6) + (u32)(t31 >> 32))) << 32) | (u32)t31) + (u64)3 * ((u32)t27 + (u32)(t29 >> 32));
            t33 = (u64)t30 * (u64)3;
            t34 = (u64)((u32)t27 + (u32)(t29 >> 32)) * (u64)r6;
            t35 = ((((u32)t33 + 0) + ((((u32)(t34 >> 32) + r7) < (u32)(t34 >> 32)) ? 1 : 0)) + (u32)(t32 >> 32)) + (((((u32)(t34 >> 32) + r7) + (u32)t32) < ((u32)(t34 >> 32) + r7)) ? 1 : 0);
            *G<u32>(r4 + 0x3e0) = ((u32)(t34 >> 32) + r7) + (u32)t32;
            *G<u32>(r4 + 0x3e4) = t35;
            r0 = ((u32)(t34 >> 32) + r7) + (u32)t32;
            r1 = t35;
            r2 = (u32)t32;
            r3 = (u32)(t32 >> 32);
            r12 = (u32)t33;
            r14 = (u32)(t31 >> 32);
            r4 = r4 + 0x3e0;
        }
    }
    return r0;
}

// 0x3cd0d0: machine-generated draft
// not decompiled yet: sub_316970
GFUNC(0x3cd0d0, u32, sub_3CD0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t9{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd08);
    *G<u32>(fr + 0) = 0x29;
    t3 = (u32)sub_316970(t2 + 0x3e0, 0, 0xed75ed55, 0x9c5fff26, 0.0f, 0.0f, *G<u32>(fr + 0));
    t4 = xr.r1;
    *G<u32>(fr + 0) = 0x1c;
    *G<u32>(fr + 0x28) = t3;
    *G<u32>(fr + 0x2c) = t4;
    t5 = (u32)sub_316970(t2 + 0x3e0, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = xr.r1;
    t7 = *G<u32>(fr + 0x28);
    t8 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x24) = 0;
    t9 = (u64)t7 * (u64)0x3c;
    t10 = t6;
    t11 = (t7 * 0) + ((t8 * 0x3c) + (u32)(t9 >> 32));
    t12 = ((t5 >= (u32)t9) ? 0 : 1);
    t13 = t8;
    t14 = ((t7 >= 0x3e7) ? 0 : 1);
    *G<u32>(fr + 0x20) = 0x3e7;
    *G<u32>(fr + 8) = t5 - (u32)t9;
    *G<u32>(fr + 0xc) = (t10 - t11) - t12;
    *G<u32>(r0) = *G<u32>(((((s64)(s32)t13 - (s32)0 - t14) >= 0) ? (fr + 0x20) : (fr + 0x28)));
    t16 = (t10 - t11) - t12;
    t17 = (((t5 - (u32)t9) >= 0x3b) ? 0 : 1);
    *G<u32>(fr + 0x20) = 0x3b;
    *G<u32>(fr + 0x24) = 0;
    t18 = *G<u32>(((((s64)(s32)t16 - (s32)0 - t17) >= 0) ? (fr + 0x20) : (fr + 8)));
    *G<u32>(r1) = t18;
    return t18;
}

// 0x3cd1b4: machine-generated draft
GFUNC(0x3cd1b4, u32, sub_3CD1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 4);
    r0 = t2;
    r2 = 0x270f;
    r1 = t3;
    r3 = (t3 << 0x12) >> 0x12;
    if (((t3 << 0x12) >> 0x12) < 0x270f) {
        *G<u32>(r0 + 4) = ror32((ror32(r1, 0xe) + 0x40000), 0x12);
        r1 = ror32((ror32(r1, 0xe) + 0x40000), 0x12);
    }
    return r0;
}

// 0x3cd1f4: machine-generated draft
GFUNC(0x3cd1f4, u32, sub_3CD1F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 4);
    r0 = t2;
    r2 = 0x270f;
    r1 = t3;
    r3 = t3 << 4;
    if (0x270f > ((t3 << 4) >> 0x12)) {
        *G<u32>(r0 + 4) = ror32((ror32(r1, 0x1c) + 0x40000), 4);
        r1 = ror32((ror32(r1, 0x1c) + 0x40000), 4);
    }
    return r0;
}

// 0x3cd230: machine-generated draft
// not decompiled yet: sub_291600, sub_3216CC, sub_335064
GFUNC(0x3cd230, u32, sub_3CD230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3cd230{};
    const Frame fr(4176);   // 4176 bytes of locals
    cnd_3cd230 = ((r0 << 8) >> 0x18) == 0;
    r4 = r1;
    r1 = r0;
    r0 = (r0 << 8) >> 0x18;
    if (!(cnd_3cd230)) {
        t2 = (u32)sub_335064(fr + 0, r1, *G<u32>(0x530644), 0x40000);
        r0 = (((s32)(t2 & 0x80000000) < (s32)0) ? 0 : (t2 & 0x80000000));
        r5 = fr + 0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if ((s32)(t2 & 0x80000000) >= (s32)0) {
            t3 = (u32)sub_291600();
            t4 = (u32)sub_3216CC(r4, (r5 + (t3 << 7)) + 0x804, 0x80, 0);
            t5 = xr.r1;
            t6 = *G<u16>(r4);
            r0 = ((t6 != 0) ? 1 : t6);
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3cd2a8: machine-generated draft
GFUNC(0x3cd2a8, u32, sub_3CD2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 0x3e0);
    t4 = *G<u32>(t2 + 0x3e4);
    *G<u32>(0x530648) = t3;
    *G<u32>(0x53064c) = t4;
    return t3;
}

// 0x3cd2c8: machine-generated draft
// not decompiled yet: sub_316970
GFUNC(0x3cd2c8, u32, sub_3CD2C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    u64 t7{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 0) = 0x29;
    t1 = (u32)sub_316970(0x530648, 0, 0xed75ed55, 0x9c5fff26, 0.0f, 0.0f, *G<u32>(fr + 0));
    t2 = xr.r1;
    *G<u32>(fr + 0) = 0x1c;
    *G<u32>(fr + 0x28) = t1;
    *G<u32>(fr + 0x2c) = t2;
    t3 = (u32)sub_316970(0x530648, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
    t4 = xr.r1;
    t5 = *G<u32>(fr + 0x28);
    t6 = *G<u32>(fr + 0x2c);
    t7 = (u64)t5 * (u64)0x3c;
    *G<u32>(fr + 0x24) = 0;
    t8 = t4;
    t9 = (t5 * 0) + ((t6 * 0x3c) + (u32)(t7 >> 32));
    t10 = ((t3 >= (u32)t7) ? 0 : 1);
    t11 = t6;
    t12 = ((t5 >= 0x3e7) ? 0 : 1);
    *G<u32>(fr + 0x20) = 0x3e7;
    *G<u32>(fr + 8) = t3 - (u32)t7;
    *G<u32>(fr + 0xc) = (t8 - t9) - t10;
    t13 = *G<u32>(((((s64)(s32)t11 - (s32)0 - t12) >= 0) ? (fr + 0x20) : (fr + 0x28)));
    t14 = (t8 - t9) - t10;
    t15 = (((t3 - (u32)t7) >= 0x3b) ? 0 : 1);
    *G<u32>(r0) = t13;
    *G<u32>(fr + 0x20) = 0x3b;
    *G<u32>(fr + 0x24) = 0;
    t16 = *G<u32>(((((s64)(s32)t14 - (s32)0 - t15) >= 0) ? (fr + 0x20) : (fr + 8)));
    *G<u32>(r1) = t16;
    return t16;
}

// 0x3cd3a4: machine-generated draft
GFUNC(0x3cd3a4, u32, sub_3CD3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 0x3e0);
    t4 = *G<u32>(t2 + 0x3e4);
    *G<u32>(0x530648) = t3;
    *G<u32>(0x53064c) = t4;
    return t3;
}

// 0x3cd3c4: machine-generated draft
// not decompiled yet: sub_3014AC
GFUNC(0x3cd3c4, u32, sub_3CD3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd08);
    *G<u16>(r0 + 0x14) = 0;
    *G<u32>(r0) = *G<u32>(t2 + 0x3c8);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x3cc);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x3d0);
    *G<u32>(r0 + 0xc) = *G<u32>(t2 + 0x3d4);
    *G<u32>(r0 + 0x10) = *G<u32>(t2 + 0x3d8);
    return sub_3014AC(r0, 0);
}

// 0x3cd40c: machine-generated draft
GFUNC(0x3cd40c, u32, sub_3CD40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 4) = r0;
    t1 = *G<u32>(fr + 4);
    t3 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    *G<u32>(fr + 0) = 0x98967f;
    t4 = *G<u32>(t3 + 0x3ec);
    t5 = *G<u32>(((t1 >= 0x98967f) ? (fr + 0) : (fr + 4)));
    *G<u32>(t3 + 0x3ec) = (t5 & 0xffffff) | (t4 & 0xff000000);
    return (t5 & 0xffffff) | (t4 & 0xff000000);
}

// 0x3cd464: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x3cd464, u32, sub_3CD464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3cd464{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x530640);
    t2 = *G<u32>(t1 + 0xd0c);
    cnd_3cd464 = r0 == 0x3f;
    r4 = r0;
    r5 = t2;
    r0 = t1;
    if (!(cnd_3cd464)) {
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_2F1610(r0, 0x3b, r4, fr + 0);
        t4 = xr.r1;
        t5 = *G<u32>(fr + 0);
        r3 = 0;
        r2 = 0;
        r1 = t4;
        r0 = t5;
        r14 = 0;
        if (t5 == 0) goto L_3cd4bc;
    }
    t6 = *G<u32>(r5 + 0x3ec);
    *G<u32>(r5 + 0x3ec) = (t6 & 0xc0ffffff) | (0x3f000000 & (r4 << 0x18));
    r0 = (t6 & 0xc0ffffff) | (0x3f000000 & (r4 << 0x18));
    r1 = 0x3f000000 & (r4 << 0x18);
L_3cd4bc:
    return r0;
}

// 0x3cd4c4: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2CE0D8, sub_2EF6A0
GFUNC(0x3cd4c4, u32, sub_3CD4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3cd538{}, cnd_3cd5c8{};
    const Frame fr(32);   // 32 bytes of locals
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
    L_3cd4f8:
        t4 = *G<u32>(r5 + 0xd0c);
        t5 = *G<u8>(((r8 + (((r4 << 4) - r4) << 3)) + t4) + 0x34);
        r1 = t5;
        r0 = (r8 + (((r4 << 4) - r4) << 3)) + t4;
        if (t5 != 0) {
            t6 = (u32)sub_2CE0D8(fr + 0, r0 + 4);
            t7 = (u32)sub_2EF6A0(fr + 0, r6);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t7 != 0) goto L_3cd5bc;
        }
        t9 = (u32)sub_26F0B4(*G<u32>(r7), 0x35);
        t10 = xr.r1;
        cnd_3cd538 = (s32)(t9 & 0xff) > (s32)(r4 + 1);
        r0 = t9 & 0xff;
        r4 = r4 + 1;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3cd538) goto L_3cd4f8;
    }
    t12 = (u32)sub_26F0B4(*G<u32>(r7), 0x1f);
    t13 = xr.r1;
    r0 = (t12 + (t12 << 3)) << 1;
    r4 = 0;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (((s32)((t12 + (t12 << 3)) << 1) > (s32)0) ? 0x3f8 : r8);
    if ((s32)((t12 + (t12 << 3)) << 1) <= (s32)0) goto L_3cd5e8;
L_3cd578:
    t14 = *G<u32>(r5 + 0xd0c);
    t15 = *G<u8>(((r8 + (((r4 << 5) - (r4 + (r4 << 1))) << 2)) + t14) + 0x34);
    r0 = (r8 + (((r4 << 5) - (r4 + (r4 << 1))) << 2)) + t14;
    r1 = t15;
    if (t15 == 0) goto L_3cd5c8;
    t16 = (u32)sub_2CE0D8(fr + 0, r0 + 4);
    t17 = (u32)sub_2EF6A0(fr + 0, r6);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t17 == 0) goto L_3cd5c8;
L_3cd5bc:
    return 1;
L_3cd5c8:
    t19 = (u32)sub_26F0B4(*G<u32>(r7), 0x1f);
    t20 = xr.r1;
    cnd_3cd5c8 = (s32)((t19 + (t19 << 3)) << 1) > (s32)(r4 + 1);
    r0 = (t19 + (t19 << 3)) << 1;
    r4 = r4 + 1;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_3cd5c8) goto L_3cd578;
L_3cd5e8:
    return 0;
}

// 0x3cd5f8: machine-generated draft
// not decompiled yet: sub_16B53C, sub_17D364, sub_189040, sub_1A5804, sub_1A6360, sub_20EB40, sub_2B45AC, sub_309A20, sub_31F940, sub_320C24, sub_322234, sub_3CB668, sub_3F8918, sub_401438
GFUNC(0x3cd5f8, u32, sub_3CD5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3cd6b0{}, cnd_3cd844{};
    const Frame fr(456);   // 456 bytes of locals
    t1 = (u32)sub_3F8918(r0);
    *G<u32>(t1) = 0x4ccc00;
    t2 = (u32)sub_17D364(t1 + 0x44, 0, 0, 0);
    t3 = (u32)sub_16B53C(t2 + 0x10);
    t4 = (u32)sub_401438(t3 + 0x3b0);
    t5 = (u32)sub_1A6360(t4 + 0x9c);
    *G<u16>(t5 + 0x598) = 0;
    *G<u32>(t5 + 0x59c) = 0;
    *G<u32>(t5 + 0x5a0) = 0;
    *G<u16>(t5 + 0x5a4) = 0;
    *G<u8>(t5 + 0x684) = 0;
    *G<u8>(t5 + 0x688) = 0;
    *G<u8>(t5 + 0x689) = 0;
    *G<u8>(t5 + 0x68b) = 0;
    *G<float>(t5 + 0x68c) = 0.0f;
    t6 = (u32)sub_2B45AC(t5 + 0x690);
    t7 = (u32)sub_2B45AC(t5 + 0x6a4);
    t8 = (u32)sub_2B45AC(t5 + 0x6b8);
    t9 = (u32)sub_2B45AC(t5 + 0x6cc);
    t10 = (u32)sub_2B45AC(t5 + 0x6e0);
    t11 = (u32)sub_2B45AC(t5 + 0x6f4);
    t12 = (u32)sub_20EB40(t5 + 0x708, 0, 0, 0);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x898;
    r8 = 0;
    r4 = 0;
    r6 = t12 - 0xba8;
L_3cd6b0:
    t13 = (u32)sub_320C24(r5, 0, 0, r3);
    if (t13 != 0) { t15 = (u32)sub_189040(t13); }
    *G<u32>((r6 + (r4 << 2)) + 0x410) = ((t13 != 0) ? t15 : t13);
    *G<u32>((r6 + (r4 << 2)) + 0x450) = r5;
    cnd_3cd6b0 = (s32)(r4 + 1) < (s32)0x10;
    r0 = ((t13 != 0) ? t15 : t13);
    r1 = r6 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3cd6b0) goto L_3cd6b0;
    *G<u32>(r6 + 0x490) = r8;
    *G<u32>(r6 + 0x494) = r8;
    *G<u32>(r6 + 0x498) = r8;
    *G<u32>(r6 + 0x49c) = r8;
    t16 = (u32)sub_320C24(8, 0, 0, r3);
    t17 = xr.r1;
    r1 = t17;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        r1 = 0;
        r2 = 0;
    }
    *G<u32>(r6 + 0xb1c) = r0;
    t18 = (u32)sub_320C24(8, 0, 0, r3);
    t19 = xr.r1;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        r1 = 0;
        r2 = 0;
    }
    *G<u32>(r6 + 0xb20) = r0;
    t20 = (u32)sub_3CB668(r6, 0, 0, r3);
    *G<u32>(0x530650) = 0xffffffff;
    *G<u32>(0x530654) = 0x7fffffff;
    *G<u8>(r6 + 0xa46) = r8;
    t21 = (u32)sub_320C24(0x28c, 0, 0, 0);
    if (t21 != 0) { t23 = (u32)sub_1A5804(t21, 0, 0, 0); }
    *G<u32>(r6 + 0xd18) = ((t21 != 0) ? t23 : t21);
    t24 = (u32)sub_31F940(0x40000, 0, 0, 0);
    *G<u32>(0x530644) = t24;
    *G<u8>(r6 + 0xa47) = r8;
    t25 = (u32)sub_322234(r6 + 0xa48, 0xd2);
    t27 = (u32)sub_322234(fr + 0, 0xd4);
    t29 = (u32)sub_322234(fr + 0xd4, 0xd4);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    r9 = 0x4ec440;
    r10 = 1;
    r7 = fr + 0;
    r8 = fr + 0xd4;
L_3cd7c4:
    t31 = *G<u32>(r9);
    t33 = *G<u32>(*G<u32>(t31 + 0x950));
    if (t33 > r4) { *G<u32>(t31 + 0x958) = r4; }
    if (t33 > r4) { *G<u8>(t31 + 0x960) = r10; }
    t34 = (u32)sub_309A20(t31 + 0x94c, ((t33 <= r4) ? 0xffffffff : r4));
    *G<u32>(t31 + 0x95c) = t34;
    t36 = *G<u32>(t34);
    t37 = *G<u8>(r7 + (u32)(u8)t36);
    r0 = t34;
    r1 = t36;
    r5 = t31 + 0x94c;
    r2 = t37;
    r14 = 0;
    if (t37 == 0) {
        *G<u8>((r6 + (u32)(u8)r1) + 0xa48) = r4;
        t38 = *G<u16>(r0 + 0x4a);
        *G<u8>(r7 + (u32)(u8)*G<u32>(r0)) = (t38 << 0x14) >> 0x18;
        t40 = *G<u16>(r0 + 0x4a);
        t41 = *G<u8>(r8 + ((t40 << 0x14) >> 0x18));
        if (t41 == 0) { t42 = *G<u8>(r0 + 0x4c); }
        if (t41 == 0) { *G<u8>(r8 + ((t40 << 0x14) >> 0x18)) = ((t41 == 0) ? t42 : r0); }
        r1 = t40 << 0x14;
        r2 = t41;
        r0 = ((t41 == 0) ? t42 : r0);
    }
    cnd_3cd844 = (s32)(r4 + 1) < (s32)0xb9;
    r4 = r4 + 1;
    if (cnd_3cd844) goto L_3cd7c4;
    return r6;
}

// 0x3cd870: machine-generated draft
// not decompiled yet: sub_321AB0, sub_3CD880
GFUNC(0x3cd870, u32, sub_3CD870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3CD880(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3cd880: machine-generated draft
// not decompiled yet: sub_17D474, sub_1A58BC, sub_20EC9C, sub_2DA6F8, sub_321AB0, sub_322B4C, sub_3F888C
GFUNC(0x3cd880, u32, sub_3CD880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_3cd8d0{};
    t1 = *G<u32>(r0 + 0xd18);
    *G<u32>(r0) = 0x4ccc00;
    r5 = r0;
    r1 = 0x4ccc00;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1A58BC(r0, 0, 0, r3);
        t3 = (u32)sub_321AB0(t2, 0, 0, 0);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_322B4C(*G<u32>(r5 + 0xd14), 0, 0, r3);
    t8 = (u32)sub_322B4C(*G<u32>(r5 + 0xd10), 0, 0, 0);
    t10 = (u32)sub_321AB0(*G<u32>(r5 + 0xd0c), 0, 0, 0);
    t11 = xr.r1;
    *G<u32>(r5 + 0xd08) = 0;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r4 = 0;
L_3cd8d0:
    t13 = (u32)sub_321AB0(*G<u32>((r5 + (r4 << 2)) + 0x410), 0, 0, r3);
    t14 = xr.r1;
    cnd_3cd8d0 = (s32)(r4 + 1) < (s32)0x10;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3cd8d0) goto L_3cd8d0;
    t16 = (u32)sub_321AB0(*G<u32>(r5 + 0xb1c), 0, 0, r3);
    *G<u32>(r5 + 0xb1c) = r6;
    t19 = (u32)sub_321AB0(*G<u32>(r5 + 0xb20), 0, 0, 0);
    *G<u32>(r5 + 0xb20) = r6;
    t22 = (u32)sub_322B4C(*G<u32>(0x530644), 0, 0, 0);
    *G<u32>(0x530644) = r6;
    t23 = (u32)sub_20EC9C(r5 + 0xba8, 0, 0, 0);
    t24 = (u32)sub_17D474(t23 - 0xb64, 0, 0, 0);
    *G<u32>(t24 - 0x44) = 0x4cce54;
    t25 = (u32)sub_3F888C(t24 - 0x44, 0, 0, 0);
    t26 = (u32)sub_2DA6F8(t24 - 0x18);
    t28 = (u32)sub_2DA6F8(t26 - 0x18);
    return t28 - 0x14;
}

// 0x3cd974: machine-generated draft
// not decompiled yet: sub_1A8274, sub_1A8364, sub_1A84E4, sub_27D82C, sub_2D9A88, sub_2D9AF8, sub_316FD4, sub_31AE40, sub_31AE84, sub_31AEF0, sub_31EE28, sub_31EFD8, sub_31FFF4
GFUNC(0x3cd974, u32, sub_3CD974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t7{};
    float t1{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t5{}, t6{}, t8{};
    bool cnd_3cd9a8{};
    const Frame fr(504, 32);   // 472 bytes of locals, 8 stack arguments
    *G<u32>(fr + 472) = a4;
    *G<u32>(fr + 476) = a5;
    *G<u32>(fr + 480) = a6;
    *G<u32>(fr + 484) = a7;
    *G<u32>(fr + 488) = a8;
    *G<u32>(fr + 492) = a9;
    *G<u32>(fr + 496) = a10;
    *G<u32>(fr + 500) = a11;
    t1 = *G<float>(fr + 0x1dc);
    t2 = *G<float>(fr + 0x1e0);
    t3 = *G<u32>(fr + 0x1d8);
    t4 = *G<u32>(fr + 0x1ec);
    t5 = *G<float>(fr + 0x1e4);
    t6 = *G<float>(fr + 0x1e8);
    *G<u32>(r0 + 0x178) = r1;
    *G<u32>(r0 + 0x17c) = r2;
    r5 = t4;
    r4 = r0;
    f2 = t1;
    f3 = t2;
    r6 = r0 + 0x178;
    f1 = t5;
    f4 = t6;
    r1 = 0;
    r2 = 0x10;
    r0 = t3;
L_3cd9a8:
    t7 = *G<u32>(r3 + (r1 << 2));
    *G<u32>((r4 + (r1 << 2)) + 0x180) = t7;
    t8 = *G<float>(r0);
    *G<float>((r4 + (r1 << 2)) + 0x1c0) = t8;
    cnd_3cd9a8 = r2 != 1;
    r6 = t7;
    r12 = r4 + (r1 << 2);
    r2 = r2 - 1;
    f0 = t8;
    r0 = r0 + 4;
    r1 = r1 + 1;
    if (cnd_3cd9a8) goto L_3cd9a8;
    *G<float>(r4 + 0x208) = f1;
    *G<float>(r4 + 0x20c) = f4;
    *G<float>(r4 + 0x200) = f2;
    *G<float>(r4 + 0x204) = f3;
    *G<u8>(r5) = 0;
    t10 = (u32)sub_1A8274(*G<u32>(0x540d84));
    t11 = xr.r1;
    r0 = t10;
    r7 = 0x540d84;
    r6 = 0;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) {
        *G<u32>(fr + 0x20) = 0xe7e3ffff;
        t12 = (u32)sub_27D82C();
        *G<u32>(fr + 0) = fr + 0x20;
        t14 = (u32)sub_1A8364(0, 1, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t14;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        if (t14 == 0) goto L_3cdb50;
        *G<u8>(r5) = 1;
        t16 = (u32)sub_1A8274(*G<u32>(r7));
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_3cdb48;
    }
    t18 = *G<u8>(r4 + 0x290);
    *G<u8>(r4 + 0x290) = t18 | 1;
    t19 = *G<float>(0x3cdcbc);
    t20 = *G<float>(0x3cdcc0);
    t21 = *G<float>(0x3cdcc4);
    t22 = *G<float>(0x3cdcc8);
    t23 = *G<float>(0x3cdccc);
    t24 = *G<float>(0x3cdcd0);
    t25 = *G<float>(0x3cdcd4);
    *G<float>(fr + 4) = t19;
    *G<float>(fr + 8) = t20;
    *G<float>(fr + 0xc) = t21;
    *G<float>(fr + 0x10) = t22;
    *G<float>(fr + 0x14) = t23;
    *G<float>(fr + 0x18) = t24;
    *G<float>(fr + 0x1c) = t25;
    *G<u32>(r4 + 0x210) = r6;
    *G<u32>(r4 + 0x214) = r6;
    *G<u32>(r4 + 0x218) = r6;
    *G<u32>(r4 + 0x21c) = r6;
    *G<u32>(r4 + 0x220) = r6;
    *G<u32>(r4 + 0x224) = r6;
    *G<u32>(r4 + 0x228) = r6;
    *G<u32>(r4 + 0x22c) = r6;
    *G<u32>(r4 + 0x230) = r6;
    *G<u32>(r4 + 0x234) = r6;
    *G<u32>(r4 + 0x238) = r6;
    *G<u32>(r4 + 0x23c) = r6;
    *G<u32>(r4 + 0x240) = r6;
    *G<u32>(r4 + 0x244) = r6;
    *G<u32>(r4 + 0x248) = r6;
    *G<u32>(r4 + 0x24c) = r6;
    t27 = (u32)sub_316FD4(*G<u32>(0x540d98), t18 | 1, r2, r3, t19, t20, 0, 0, t21, t22);
    t29 = (u32)sub_2D9AF8(r4 + 0x210, *G<u32>(0x540d98), t27);
    t30 = (u32)sub_316FD4(fr + 4, 0, t27, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_2D9AF8(r4 + 0x210, fr + 4, t30 + t27);
    t32 = (u32)sub_31EFD8(fr + 0x20);
    t33 = (u32)sub_2D9A88(fr + 0x20, r4 + 0x210);
    r1 = 0;
    r0 = t33;
    r8 = 0x540d98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t27;
    if (t33 != 0) {
        t34 = *G<u8>(r4 + 0x290);
        *G<u8>(r4 + 0x290) = t34 | 2;
        r0 = t34 | 2;
    }
    t35 = (u32)sub_31EE28(fr + 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t37 = (u32)sub_1A84E4(*G<u32>(r7), 0xc33, 1);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_3cdb68;
    if (r0 == 3) {
        t39 = *G<u8>(r4 + 0x290);
        *G<u8>(r4 + 0x290) = t39 | 8;
        r0 = t39 | 8;
    }
L_3cdb48:
    return r0;
L_3cdb50:
    t40 = *G<u32>(fr + 0x20);
    if ((t40 >> 0x1f) != 0) { t41 = (u32)sub_31FFF4(t40, 0x3cdb58); }
    return (((t40 >> 0x1f) != 0) ? t41 : t40);
L_3cdb68:
    *G<u8>(r4 + 0x290) = *G<u8>(r4 + 0x290) | 4;
    *G<u32>(r4 + 0x250) = r6;
    *G<u32>(r4 + 0x254) = r6;
    *G<u32>(r4 + 0x258) = r6;
    *G<u32>(r4 + 0x25c) = r6;
    *G<u32>(r4 + 0x260) = r6;
    *G<u32>(r4 + 0x264) = r6;
    *G<u32>(r4 + 0x268) = r6;
    *G<u32>(r4 + 0x26c) = r6;
    *G<u32>(r4 + 0x270) = r6;
    *G<u32>(r4 + 0x274) = r6;
    *G<u32>(r4 + 0x278) = r6;
    *G<u32>(r4 + 0x27c) = r6;
    *G<u32>(r4 + 0x280) = r6;
    *G<u32>(r4 + 0x284) = r6;
    *G<u32>(r4 + 0x288) = r6;
    *G<u32>(r4 + 0x28c) = r6;
    t44 = (u32)sub_316FD4(*G<u32>(0x540da0), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t46 = (u32)sub_2D9AF8(r4 + 0x250, *G<u32>(0x540da0), t44);
    t47 = (u32)sub_316FD4(fr + 4, 0, t44, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_2D9AF8(r4 + 0x250, fr + 4, t47 + t44);
    t49 = (u32)sub_31EFD8(fr + 0x198);
    t50 = (u32)sub_2D9A88(fr + 0x198, r4 + 0x250);
    r0 = t50;
    r7 = 0x540da0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t44;
    if (t50 != 0) {
        t51 = (u32)sub_31AE40(fr + 0x198, r4 + 0x250, 1);
        r2 = 0;
        r1 = 0;
        r0 = t51;
        r3 = 0;
        r14 = 0;
        if (t51 != 0) {
            *G<u8>(r4 + 0x290) = *G<u8>(r4 + 0x290) | 0x10;
            t53 = (u32)sub_31AEF0(fr + 0x198, fr + 0x20, 0x178);
            r0 = t53;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t53 == 0x178) goto L_3cdc68;
        }
    }
    t54 = (u32)sub_31EE28(fr + 0x198, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t54;
L_3cdc68:
    t55 = *G<u32>(fr + 0x24);
    r0 = t55;
    if ((t55 & 8) != 0) {
        t56 = *G<u8>(r4 + 0x290);
        *G<u8>(r4 + 0x290) = t56 | 0x20;
        r0 = t56 | 0x20;
    }
    t57 = *G<u32>(fr + 0x24);
    r0 = t57;
    if ((t57 & 1) != 0) {
        t58 = *G<u8>(r4 + 0x290);
        *G<u8>(r4 + 0x290) = t58 | 0x40;
        r0 = t58 | 0x40;
    }
    t59 = (u32)sub_31AE84(fr + 0x198, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t60 = (u32)sub_31EE28(fr + 0x198, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t60;
}

// 0x3cdce4: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_3048C0, sub_31AE84, sub_31AEC0, sub_31AEF0, sub_4051EC
GFUNC(0x3cdce4, u32, sub_3CDCE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t4{}, t6{}, t8{};
    bool cnd_3cdd68{};
    t1 = (u32)sub_31AEF0(r1, r0, 0x178);
    r6 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = ((t1 != 0x178) ? 2 : t1);
    if (t1 == 0x178) {
        t3 = (u32)sub_31AEC0(r7, *G<u32>(r6 + 8), 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r6 + 0x178);
        t6 = (u32)sub_31AEF0(r7, t4, *G<u32>(r6 + 0x17c));
        t8 = (u32)sub_26F0B4(*G<u32>(0x530640), 1);
        t10 = *G<u32>(0x49de24);
        r1 = t10;
        r2 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
        r8 = 0x530640;
        if (t8 == t10) {
            t11 = *G<u32>(r6 + 0xc);
            t12 = *G<u32>(r6 + 0x17c);
            r0 = t11;
            r1 = t12;
            r4 = ((t11 == t12) ? 0 : r4);
            if (t11 == t12) goto L_3cdd68;
        }
        r0 = 1;
    }
    return r0;
L_3cdd68:
    t14 = (u32)sub_31AEC0(r7, *G<u32>((r6 + (r4 << 2)) + 0x18), 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = *G<u32>((r6 + (r4 << 2)) + 0x180);
    t17 = (u32)sub_31AEF0(r7, t15, *G<u32>((r6 + (r4 << 2)) + 0x1c0));
    cnd_3cdd68 = (s32)(r4 + 1) < (s32)0x10;
    r5 = (r6 + (r4 << 2)) + 0x180;
    r2 = 0;
    r1 = 0;
    r0 = t17;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3cdd68) goto L_3cdd68;
    t18 = *G<u32>(r6 + 0x158);
    r1 = t18;
    if (t18 != 0) {
        t19 = (u32)sub_31AEC0(r7, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t20 = *G<u32>(r6 + 0x200);
        t22 = (u32)sub_31AEF0(r7, t20, *G<u32>(r6 + 0x204));
        r2 = 0;
        r0 = t22;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = *G<u32>(r6 + 0x168);
    r1 = t23;
    if (t23 != 0) {
        t24 = (u32)sub_31AEC0(r7, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t25 = *G<u32>(r6 + 0x208);
        t27 = (u32)sub_31AEF0(r7, t25, *G<u32>(r6 + 0x20c));
        r2 = 0;
        r0 = t27;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 0x208;
    }
    t28 = (u32)sub_31AE84(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t30 = (u32)sub_3048C0(*G<u32>(r8) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_4051EC(*G<u32>(r8) + 0xb28);
    return 0;
}

// 0x3cde20: machine-generated draft
// not decompiled yet: sub_17EECC, sub_20DE10, sub_27D714, sub_27D748, sub_27D76C, sub_27D818, sub_30A1E8, sub_31AE40, sub_31AE84, sub_31EFD8, sub_320C24, sub_3CB844, sub_3CCB1C, sub_3CE1F4, sub_3F7F70
GFUNC(0x3cde20, u32, sub_3CDE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t57{}, t59{}, t6{}, t60{}, t63{}, t64{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t75{}, t77{}, t79{}, t8{}, t9{};
    bool cnd_3cdf2c{}, cnd_3ce010{}, cnd_3ce04c{}, cnd_3ce1c4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x290);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    r1 = t1 & 1;
    if ((t1 & 1) == 0) goto L_3cdf24;
    if ((r0 & 2) == 0) {
        t2 = (u32)sub_3CE1F4(r4);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_3cdf28;
    }
    t3 = *G<u8>(r4 + 0x292);
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_320C24(0x30, 0, 0, r3);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_31EFD8(r0);
            *G<u32>(t6) = 0x4ca914;
            r1 = 0x4ca914;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t6;
        }
        r7 = r0;
    } else {
        t7 = (u32)sub_320C24(0x24, 0, 0, r3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t7 == 0) ? 0 : r7);
        if (t7 != 0) {
            t9 = (u32)sub_31EFD8(r0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t9;
            r7 = t9;
        }
    }
    t10 = (u32)sub_31AE40(r7, r4 + 0x210, 2);
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_3cdf0c;
    t12 = (u32)sub_3F7F70(*G<u32>(0x4e6488));
    t14 = (u32)sub_3CB844();
    t16 = (u32)sub_20DE10(*G<u32>(0x530640) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    r9 = 0;
    r5 = 0;
L_3cdeec:
    t18 = (u32)sub_27D818(*G<u32>(r8), r5 & 0xff);
    r0 = t18;
    r1 = r5 & 0xff;
    r14 = 0;
    if (t18 == 0) goto L_3cdf2c;
    r9 = 1;
    goto L_3cdf38;
L_3cdf0c:
    if (r7 != 0) {
        t21 = vcall(r7, 1, *G<u32>(*G<u32>(r7) + 4), r2, r3);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3cdf24:
    r0 = 0;
L_3cdf28:
    return r0;
L_3cdf2c:
    cnd_3cdf2c = (s32)(r5 + 1) < (s32)0x10;
    r5 = r5 + 1;
    if (cnd_3cdf2c) goto L_3cdeec;
L_3cdf38:
    t22 = *G<u32>(r4 + 0x17c);
    *G<u32>(fr + 0) = t22;
    t23 = *G<u32>(r4 + 0x178);
    r0 = t22;
    r10 = 0;
    r3 = t23;
    if (r6 == 0) goto L_3ce0fc;
    t25 = (u32)sub_27D76C(r4, r7, *G<u32>(r4 + 0x10), r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t26 = *G<u32>(r4 + 0x158);
    r2 = 0;
    r1 = 0;
    r0 = t26;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x204);
        t28 = *G<u32>(r4 + 0x160);
        t30 = (u32)sub_27D76C(r4, r7, t28, *G<u32>(r4 + 0x200), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(r4 + 0x168);
    r0 = t31;
    if (t31 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x20c);
        t33 = *G<u32>(r4 + 0x170);
        t35 = (u32)sub_27D76C(r4, r7, t33, *G<u32>(r4 + 0x208), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xd8) = r10;
    *G<u32>(r4 + 0xdc) = r10;
    *G<u32>(r4 + 0xe0) = r10;
    *G<u32>(r4 + 0xe4) = r10;
    *G<u32>(r4 + 0xe8) = r10;
    *G<u32>(r4 + 0xec) = r10;
    *G<u32>(r4 + 0xf0) = r10;
    *G<u32>(r4 + 0xf4) = r10;
    *G<u32>(r4 + 0xf8) = r10;
    *G<u32>(r4 + 0xfc) = r10;
    *G<u32>(r4 + 0x100) = r10;
    *G<u32>(r4 + 0x104) = r10;
    *G<u32>(r4 + 0x108) = r10;
    *G<u32>(r4 + 0x10c) = r10;
    *G<u32>(r4 + 0x110) = r10;
    *G<u32>(r4 + 0x114) = r10;
    r6 = 0;
    r5 = 0;
L_3cdff8:
    t37 = (u32)sub_27D818(*G<u32>(r8), r5 & 0xff);
    r0 = t37;
    r1 = r5 & 0xff;
    r14 = 0;
    if (t37 != 0) {
        *G<u32>((r4 + (r6 << 2)) + 0xd8) = *G<u32>((r4 + (r5 << 2)) + 0x1c0);
        *G<u32>((r4 + (r6 << 2)) + 0x118) = r5;
        *G<u32>(fr + 0) = *G<u32>((r4 + (r5 << 2)) + 0x1c0);
        t40 = *G<u32>((r4 + (r5 << 2)) + 0x180);
        t42 = (u32)sub_27D76C(r4, r7, *G<u32>((r4 + (r6 << 2)) + 0x98), t40, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        cnd_3ce010 = (s32)(r6 + 1) >= (s32)0x10;
        r1 = 0;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        if (cnd_3ce010) goto L_3ce058;
    }
    cnd_3ce04c = (s32)(r5 + 1) < (s32)0x10;
    r5 = r5 + 1;
    if (cnd_3ce04c) goto L_3cdff8;
L_3ce058:
    t44 = (u32)sub_3CCB1C(*G<u32>(r8));
    t45 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t45 | 1;
    r0 = t45 | 1;
    r1 = 0;
    r14 = 0;
L_3ce06c:
    t46 = (u32)sub_17EECC();
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 != 0) {
        t47 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = t47 | 8;
        r0 = t47 | 8;
    }
    *G<u32>(fr + 0) = 0x178;
    t48 = (u32)sub_27D76C(r4, r7, 0, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u8>(r4 + 0x290) = *G<u8>(r4 + 0x290) | 2;
    t50 = (u32)sub_27D748(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_31AE84(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_27D714();
    t54 = xr.r1;
    r0 = t53;
    r3 = 0;
    r2 = 0;
    r1 = t54;
    r14 = 0;
    if (r7 != 0) {
        t57 = vcallx(r7, 1, *G<u32>(*G<u32>(r7) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x292) = r10;
    return 1;
L_3ce0fc:
    t59 = (u32)sub_27D76C(r4, r7, *G<u32>(r4 + 8), r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t60 = *G<u32>(r4 + 0x158);
    r2 = t60;
    r1 = 0;
    r0 = t59;
    r3 = 0;
    r14 = 0;
    if (t60 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x204);
        t63 = (u32)sub_27D76C(r4, r7, r2, *G<u32>(r4 + 0x200), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t63;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t64 = *G<u32>(r4 + 0x168);
    r2 = t64;
    if (t64 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x20c);
        t67 = (u32)sub_27D76C(r4, r7, r2, *G<u32>(r4 + 0x208), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t67;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t68 = *G<u32>(r4 + 4);
    r0 = t68;
    r6 = 0;
    if ((t68 & 2) != 0) {
        t70 = (u32)sub_30A1E8(*G<u32>(r8));
        t71 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = t71 & 0xfffffffd;
        r0 = t71 & 0xfffffffd;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
        r9 = r9 | 1;
    }
    r5 = (((r9 & 1) != 0) ? 0 : r5);
    if ((r9 & 1) == 0) goto L_3ce06c;
L_3ce18c:
    t73 = (u32)sub_27D818(*G<u32>(r8), r5 & 0xff);
    r0 = t73 | r6;
    r1 = r5 & 0xff;
    r14 = 0;
    if ((t73 | r6) != 0) {
        *G<u32>(fr + 0) = *G<u32>((r4 + (r5 << 2)) + 0x1c0);
        t75 = *G<u32>((r4 + (r5 << 2)) + 0x18);
        t77 = (u32)sub_27D76C(r4, r7, t75, *G<u32>((r4 + (r5 << 2)) + 0x180), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3ce1c4 = (s32)(r5 + 1) < (s32)0x10;
    r5 = r5 + 1;
    if (cnd_3ce1c4) goto L_3ce18c;
    t79 = (u32)sub_3CCB1C(*G<u32>(r8));
    r0 = t79;
    r1 = 0;
    r14 = 0;
    goto L_3ce06c;
}

// 0x3ce1f4: machine-generated draft
// not decompiled yet: sub_1DEE74, sub_27D714, sub_27D748, sub_2BC680, sub_31AE40, sub_31AE84, sub_31AEC0, sub_31EE28, sub_31EFD8
GFUNC(0x3ce1f4, u32, sub_3CE1F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t46{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3ce2b4{}, cnd_3ce368{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_31EFD8(fr + 0);
    t2 = (u32)sub_31AE40(fr + 0, r0 + 0x210, 6);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_1DEE74(r4);
        t4 = (u32)sub_2BC680(fr + 0, r4, 0x178, 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0x178) {
            t5 = *G<u32>(fr + 0x14);
            t6 = *G<u32>(r4 + 0x17c);
            *G<u32>(r4 + 8) = t5;
            *G<u32>(r4 + 0xc) = t6;
            t8 = (u32)sub_2BC680(fr + 0, *G<u32>(r4 + 0x178), t6, 1);
            t9 = *G<u32>(fr + 0x14);
            t10 = *G<u32>(r4 + 0x204);
            *G<u32>(r4 + 0x158) = t9;
            *G<u32>(r4 + 0x15c) = t10;
            t12 = (u32)sub_2BC680(fr + 0, *G<u32>(r4 + 0x200), t10, 1);
            t13 = *G<u32>(fr + 0x14);
            t14 = *G<u32>(r4 + 0x20c);
            *G<u32>(r4 + 0x168) = t13;
            *G<u32>(r4 + 0x16c) = t14;
            t16 = (u32)sub_2BC680(fr + 0, *G<u32>(r4 + 0x208), t14, 1);
            r0 = t16;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0;
        L_3ce2b4:
            t17 = *G<u32>(fr + 0x14);
            t18 = *G<u32>((r4 + (r5 << 2)) + 0x1c0);
            *G<u32>((r4 + (r5 << 2)) + 0x18) = t17;
            *G<u32>((r4 + (r5 << 2)) + 0x58) = t18;
            t20 = (u32)sub_2BC680(fr + 0, *G<u32>((r4 + (r5 << 2)) + 0x180), t18, 1);
            cnd_3ce2b4 = (s32)(r5 + 1) < (s32)0x10;
            r0 = t20;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_3ce2b4) goto L_3ce2b4;
            t21 = *G<u32>(fr + 0x14);
            t22 = *G<u32>(r4 + 0x17c);
            *G<u32>(r4 + 0x10) = t21;
            *G<u32>(r4 + 0x14) = t22;
            t24 = (u32)sub_2BC680(fr + 0, *G<u32>(r4 + 0x178), t22, 1);
            t25 = *G<u32>(fr + 0x14);
            t26 = *G<u32>(r4 + 0x204);
            *G<u32>(r4 + 0x160) = t25;
            *G<u32>(r4 + 0x164) = t26;
            t28 = (u32)sub_2BC680(fr + 0, *G<u32>(r4 + 0x200), t26, 1);
            t29 = *G<u32>(fr + 0x14);
            t30 = *G<u32>(r4 + 0x20c);
            *G<u32>(r4 + 0x170) = t29;
            *G<u32>(r4 + 0x174) = t30;
            t32 = (u32)sub_2BC680(fr + 0, *G<u32>(r4 + 0x208), t30, 1);
            r0 = t32;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0;
            r6 = 0;
        L_3ce368:
            *G<u32>((r4 + (r5 << 2)) + 0x98) = *G<u32>(fr + 0x14);
            *G<u32>((r4 + (r5 << 2)) + 0xd8) = r6;
            *G<u32>((r4 + (r5 << 2)) + 0x118) = r6;
            t34 = *G<u32>((r4 + (r5 << 2)) + 0x180);
            t36 = (u32)sub_2BC680(fr + 0, t34, *G<u32>((r4 + (r5 << 2)) + 0x1c0), 1);
            cnd_3ce368 = (s32)(r5 + 1) < (s32)0x10;
            r0 = t36;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_3ce368) goto L_3ce368;
            t37 = (u32)sub_31AEC0(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t38 = (u32)sub_2BC680(fr + 0, r4, 0x178, 1);
            r2 = 0;
            r1 = 0;
            r0 = t38;
            r3 = 0;
            r14 = 0;
            if (t38 == 0x178) goto L_3ce3e8;
        }
    }
    t39 = (u32)sub_31EE28(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
L_3ce3e8:
    *G<u8>(r4 + 0x290) = *G<u8>(r4 + 0x290) | 2;
    t41 = (u32)sub_27D748(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t42 = (u32)sub_31AE84(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_27D714();
    t46 = (u32)sub_31EE28(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x3ce430: machine-generated draft
// not decompiled yet: sub_1A8120, sub_1A8364, sub_1A8390
GFUNC(0x3ce430, u32, sub_3CE430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_1A8390(*G<u32>(0x540d84), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_1A8364(0, 1, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    return sub_1A8120(*G<u32>(0x540d84), 1, 0, 1);
}

// 0x3ce47c: machine-generated draft
// not decompiled yet: sub_17D218, sub_26EEA0, sub_27D6C0, sub_27D714, sub_27D748, sub_2BC680, sub_2F3EE8, sub_3048C0, sub_31AE84, sub_31AEC0, sub_31AEF0, sub_3CCECC, sub_3CD2A8, sub_4051EC
GFUNC(0x3ce47c, u32, sub_3CE47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t36{}, t39{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3ce554{};
    t2 = (u32)sub_31AEC0(r1, *G<u32>(r0 + 0x10), 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0x178);
    t5 = (u32)sub_31AEF0(r1, t3, *G<u32>(r0 + 0x17c));
    t6 = *G<u32>(r0 + 0x158);
    r5 = r0;
    r8 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_31AEC0(r8, *G<u32>(r5 + 0x160), 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r5 + 0x200);
        t11 = (u32)sub_31AEF0(r8, t9, *G<u32>(r5 + 0x204));
        r1 = 0;
        r2 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r5 + 0x168);
    r0 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_31AEC0(r8, *G<u32>(r5 + 0x170), 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = *G<u32>(r5 + 0x208);
        t17 = (u32)sub_31AEF0(r8, t15, *G<u32>(r5 + 0x20c));
        r1 = 0;
        r2 = 0;
        r0 = t17;
        r3 = 0;
        r14 = 0;
    }
    r9 = 0x530640;
    r4 = 0;
L_3ce50c:
    t18 = *G<u32>((r5 + (r4 << 2)) + 0xd8);
    r0 = r5 + (r4 << 2);
    r1 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r0 + 0x118);
        t21 = (u32)sub_31AEC0(r8, *G<u32>(r0 + 0x98), 0, 0, f0, f1, 0, 0, f2, f3);
        t22 = *G<u32>((r5 + ((u32)(u16)t19 << 2)) + 0x180);
        t24 = (u32)sub_31AEF0(r8, t22, *G<u32>((r5 + ((u32)(u16)t19 << 2)) + 0x1c0));
        t26 = (u32)sub_3CCECC(*G<u32>(r9), (u32)(u16)t19);
        r1 = 0;
        r2 = 0;
        r6 = (u32)(u16)t19;
        r0 = t26;
        r3 = 0;
        r14 = 0;
    }
    cnd_3ce554 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_3ce554) goto L_3ce50c;
    t27 = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = t27 & 0xfffffffe;
    r0 = t27 & 0xfffffffe;
    if (r7 != 0) {
        t28 = (u32)sub_31AEC0(r8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t29 = (u32)sub_2BC680(r8, r5, 0x178, 1);
        t30 = (u32)sub_27D748(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t30;
        r3 = 0;
        r14 = 0;
    }
    t31 = (u32)sub_31AE84(r8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t33 = (u32)sub_27D714();
    t36 = (u32)sub_26EEA0(*G<u32>(r9), 0x53, 1);
    t39 = (u32)sub_2F3EE8(*G<u32>(r9));
    t40 = (u32)sub_3CD2A8();
    t42 = (u32)sub_17D218(*G<u32>(r9) + 0x44);
    t44 = (u32)sub_27D6C0(*G<u32>(0x4e6488));
    t46 = (u32)sub_3048C0(*G<u32>(r9) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_4051EC(*G<u32>(r9) + 0xb28);
    return 1;
}

// 0x3ce62c: machine-generated draft
// not decompiled yet: sub_31AE40, sub_31AE84, sub_31AEF0, sub_31EE28, sub_31EFD8
GFUNC(0x3ce62c, u32, sub_3CE62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(424);   // 424 bytes of locals
    t1 = *G<u8>(r0 + 0x290);
    r4 = r0;
    r0 = t1 & 0x10;
    if ((t1 & 0x10) != 0) {
        t2 = (u32)sub_31EFD8(fr + 0x178);
        t3 = (u32)sub_31AE40(fr + 0x178, r4 + 0x250, 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_31AEF0(fr + 0x178, fr + 0, 0x178);
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
            if (t4 == 0x178) goto L_3ce690;
        }
        t5 = (u32)sub_31EE28(fr + 0x178, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_3ce690:
    t6 = (u32)sub_31AE84(fr + 0x178, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_31EE28(fr + 0x178, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x3ce6b0: machine-generated draft
GFUNC(0x3ce6b0, u32, sub_3CE6B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) & 0xfffffff6) | 6;
    return r0;
}

// 0x3ce6c4: machine-generated draft
// not decompiled yet: sub_31AE40, sub_31EE28, sub_31EFD8, sub_3CE47C
GFUNC(0x3ce6c4, u32, sub_3CE6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x290);
    t2 = (((t1 & 1) == 0) ? 0 : (((t1 & 1) != 0) ? (t1 & 2) : t1));
    r4 = r0;
    r0 = t2;
    if (!(((t1 & 1) == 0) || (t2 == 0))) {
        t3 = (u32)sub_31EFD8(fr + 0);
        t4 = (u32)sub_31AE40(fr + 0, r4 + 0x210, 3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_3ce730;
        t5 = (u32)sub_3CE47C(r4, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_31EE28(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        r4 = t5;
    }
    return r0;
L_3ce730:
    t7 = (u32)sub_31EE28(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x3ce744: machine-generated draft
// not decompiled yet: sub_1A8390, sub_1A8638
GFUNC(0x3ce744, u32, sub_3CE744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{};
    bool cnd_3ce780{};
    t2 = (u32)sub_1A8390(*G<u32>(0x540d84), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_1A8638(*G<u32>(0x540d84), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x290) = *G<u8>(r0 + 0x290) & 0xfffffffc;
    *G<u32>(r0 + 0x178) = 0;
    *G<u32>(r0 + 0x17c) = 0;
    r4 = r0 + 0x178;
    r5 = 0x540d84;
    r1 = 0;
    r2 = 0x10;
    r3 = 0;
    r14 = 0;
    r0 = 0;
L_3ce780:
    *G<u32>((r4 + (r1 << 2)) + 8) = r0;
    *G<u32>((r4 + (r1 << 2)) + 0x48) = r0;
    cnd_3ce780 = r2 != 1;
    r3 = r4 + (r1 << 2);
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_3ce780) goto L_3ce780;
    *G<u32>(r4 + 0x88) = r0;
    *G<u32>(r4 + 0x8c) = r0;
    *G<u32>(r4 + 0x90) = r0;
    *G<u32>(r4 + 0x94) = r0;
    return r0;
}

// 0x3ce7b0: machine-generated draft
// not decompiled yet: sub_31AE40, sub_31EE28, sub_31EFD8, sub_3CDCE4
GFUNC(0x3ce7b0, u32, sub_3CE7B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_3ce7cc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x290);
    r4 = r0;
    r0 = (((t1 & 4) == 0) ? 4 : t1);
    if ((t1 & 4) != 0) {
        cnd_3ce7cc = (r0 & 0x10) == 0;
        r0 = (((r0 & 0x10) == 0) ? 3 : r0);
        if (!(cnd_3ce7cc)) {
            t2 = (u32)sub_31EFD8(fr + 0);
            t3 = (u32)sub_31AE40(fr + 0, r4 + 0x250, 1);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 == 0) goto L_3ce828;
            t4 = (u32)sub_3CDCE4(r4, fr + 0);
            *G<u32>(r4 + 4) = *G<u32>(r4 + 4) & 0xfffffffe;
            t6 = (u32)sub_31EE28(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t4;
        }
    }
    return r0;
L_3ce828:
    t7 = (u32)sub_31EE28(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 2;
}

// 0x3ce83c: machine-generated draft
GFUNC(0x3ce83c, u32, sub_3CE83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    bool cnd_3ce86c{};
    *G<u8>(r0 + 0x290) = *G<u8>(r0 + 0x290) & 0xffffff80;
    *G<u8>(r0 + 0x291) = 0;
    *G<u8>(r0 + 0x292) = 0;
    *G<u32>(r0 + 0x178) = 0;
    *G<u32>(r0 + 0x17c) = 0;
    r1 = r0 + 0x178;
    r2 = 0;
    r3 = 0;
    r12 = 0x10;
L_3ce86c:
    *G<u32>((r1 + (r3 << 2)) + 8) = r2;
    *G<u32>((r1 + (r3 << 2)) + 0x48) = r2;
    cnd_3ce86c = r12 != 1;
    r4 = r1 + (r3 << 2);
    r12 = r12 - 1;
    r3 = r3 + 1;
    if (cnd_3ce86c) goto L_3ce86c;
    *G<u32>(r1 + 0x88) = r2;
    *G<u32>(r1 + 0x8c) = r2;
    *G<u32>(r1 + 0x90) = r2;
    *G<u32>(r1 + 0x94) = r2;
    return r0;
}

// 0x3ce89c: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3ce89c, u32, sub_3CE89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t23{}, t25{}, t29{}, t6{}, t7{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(r0 + 0x68);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 0);
    *G<float>(fr + 0x28) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x2c) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x30) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0x28, fr + 0x34);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t7;
    *G<u32>(fr + 0x24) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3ce9e8, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x24) = t9;
    t13 = (u32)sub_317A5C(fr + 0x18, fr + 0x34);
    t15 = (u32)sub_3154A4(r0 + 0x5c, r0 + 0x50, fr + 0xc);
    *G<float>(fr + 0x28) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x50, fr + 0x28, fr + 0);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 8);
    t23 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t23;
    *G<u32>(fr + 0x24) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x3ce9f8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x24) = t25;
    t29 = (u32)sub_317A5C(fr + 0x18, fr + 0x34);
    return t29;
}

// 0x3cea00: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3cea00, u32, sub_3CEA00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3cea04: machine-generated draft
// not decompiled yet: sub_18BEA0, sub_18C2BC, sub_1A18E8, sub_1E1F8C, sub_1F7AF0, sub_26F0B4, sub_27D50C, sub_27D5D8, sub_2DBBC0, sub_2EF4F4, sub_2F05D0, sub_2F0600, sub_2F072C, sub_2F2588, sub_2F834C, sub_303FB4, sub_320AB0, sub_3CF208, sub_3CFC78, sub_3D00AC, sub_3D0DB4, sub_3D1210, sub_405284, sub_40C498
GFUNC(0x3cea04, u32, sub_3CEA04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f16{}, f17{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t12{}, t120{}, t122{}, t123{}, t125{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t14{}, t142{}, t143{}, t146{}, t147{}, t148{}, t15{}, t152{}, t155{}, t156{}, t159{}, t161{}, t163{}, t165{}, t167{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t176{}, t177{}, t178{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t76{}, t77{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    float t158{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t2{}, t31{}, t37{}, t48{}, t49{};
    bool cnd_3ceb8c{}, cnd_3cee58{}, cnd_3cf0c4{};
    const Frame fr(136);   // 136 bytes of locals
    t2 = *G<float>(*G<u32>(0x5408d4));
    t3 = *G<u32>(0x540af8);
    t4 = *G<u8>(t3 + 0xce);
    r4 = r0;
    r5 = 0x540af8;
    f16 = t2;
    r1 = t4;
    r0 = t3;
    if (t4 != 0) {
        t5 = (u32)sub_320AB0(r0);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        if (t5 == 0x3c) {
            t6 = *G<u32>(r5);
            t7 = *G<u8>(t6 + 0xce);
            t8 = *G<u8>(t6 + 0xcf);
            r0 = t8;
            r1 = ((t7 != 0x1e) ? 1 : ((t7 == 0x1e) ? 2 : t7));
            f0 = (float)((t7 != 0x1e) ? 1 : ((t7 == 0x1e) ? 2 : t7));
            f16 = (float)((t7 != 0x1e) ? 1 : ((t7 == 0x1e) ? 2 : t7)) * f16;
            if (t8 != 0) goto L_3cf1f0;
        }
    }
    t10 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    r1 = 0;
    r0 = t10;
    f16 = (((s32)f2u(f16) > (s32)0x3dcccccd) ? 0.10000000149011612f : f16);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540948;
    if (t10 == 0) {
        t12 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
        r0 = t12;
        r14 = 0;
        if (t12 == 0) {
            t14 = (u32)(s32)*G<s8>(*G<u32>(r4 + 0x1c) + 0x84);
            if (t14 == 0) { t15 = *G<u32>(r4 + 0x44); }
            r0 = ((t14 == 0) ? t15 : t14);
            if (!((t14 != 0) || ((((t14 == 0) ? t15 : t14) + 1) != 0))) {
                t17 = *G<u32>(*G<u32>(r5) + 0x18);
                r0 = t17;
                r6 = (((t17 + 1) == 0) ? 0 : r6);
                if ((t17 + 1) == 0) goto L_3cead4;
            }
        }
    }
    r6 = 1;
L_3cead4:
    t19 = *G<u32>(*G<u32>(r4));
    t21 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
    if (t21 == 0) { t22 = *G<u32>(r4 + 0x44); }
    r0 = ((t21 == 0) ? t22 : t21);
    r10 = 0;
    r11 = t19;
    r14 = 0;
    if (!((t21 != 0) || ((((t21 == 0) ? t22 : t21) + 1) != 0))) {
        t24 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t24;
        if ((t24 + 1) == 0) goto L_3ceb44;
    }
    t25 = *G<u32>(r4 + 0x20);
    t26 = *G<u8>(t25 + 0x43f);
    r0 = t25;
    r1 = t26;
    if (t26 != 0) {
        t27 = *G<u32>(r4 + 0x44);
        r1 = t27;
        if ((t27 + 1) == 0) {
            t29 = *G<u32>(*G<u32>(r5) + 0x18);
            r1 = (((t29 + 1) == 0) ? 0 : t29);
            if ((t29 + 1) == 0) goto L_3ceb3c;
        }
        r1 = 1;
    L_3ceb3c:
        t30 = (u32)sub_1F7AF0(r0, r1);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3ceb44:
    t31 = *G<float>(r4 + 0x4c);
    f17 = 0.0f;
    f0 = t31;
    r9 = 1;
    if (t31 >= 0.0f) {
        t32 = *G<u32>(r4 + 8);
        if ((t32 & 0xff) > 0) { t33 = *G<u32>(r4 + 4); }
        r2 = t32;
        r0 = 0;
        r1 = (((t32 & 0xff) > 0) ? t33 : (t32 & 0xff));
        if ((t32 & 0xff) > 0) {
        L_3ceb74:
            t36 = *G<u8>(*G<u32>(*G<u32>(r1 + (r0 << 2))) + 0xdc);
            r3 = (t36 & 2) >> 1;
            if (((t36 & 2) >> 1) == 0) goto L_3cebf4;
            cnd_3ceb8c = (r2 & 0xff) > ((r0 + 1) & 0xff);
            r0 = (r0 + 1) & 0xff;
            r3 = r2 & 0xff;
            if (cnd_3ceb8c) goto L_3ceb74;
        }
    }
L_3ceba0:
    t37 = *G<float>(r4 + 0x54);
    f0 = t37;
    if (t37 >= f17) {
        *G<float>(r4 + 0x54) = f0 - f16;
        f1 = f16;
        f0 = f0 - f16;
    }
    t39 = *G<u32>(*G<u32>(r4 + 4));
    t40 = *G<u8>(t39 + 5);
    r0 = 0x73;
    r7 = 0x49f580;
    r5 = t39;
    if ((t40 & 4) == 0) goto L_3cec1c;
    t41 = (u32)sub_2F0600(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_3cec04;
    if (r0 == 0) goto L_3cec3c;
    goto L_3cec30;
L_3cebf4:
    *G<float>(r4 + 0x4c) = f0 - f16;
    f1 = f16;
    f0 = f0 - f16;
    goto L_3ceba0;
L_3cec04:
    if (r0 == 0) { t42 = (u32)sub_303FB4(((r0 == 0) ? 0x73 : r0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
    if (r0 == 0) { t43 = xr.r1; }
    r1 = ((r0 == 0) ? t43 : r1);
    r0 = ((r0 == 0) ? t42 : ((r0 == 0) ? 0x73 : r0));
    goto L_3cec3c;
L_3cec1c:
    t44 = (u32)sub_2F0600(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_3cec3c;
L_3cec30:
    t46 = (u32)sub_2F05D0(0x73, 0, 0, r3, *G<float>(r7), 0.0f, 0, 0, 0.0f, f3);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3cec3c:
    t47 = (u32)sub_40C498(r5);
    r0 = t47;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<float>(r4 + 0x58);
        f0 = t48;
        if (t48 >= f17) {
            t49 = *G<float>(r5 + 0x20);
            *G<float>(r4 + 0x58) = f0 - t49;
            f1 = t49;
            f0 = f0 - t49;
        }
        t50 = (u32)sub_2F0600(0x6c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            if (r0 == 0) goto L_3cecd0;
            t52 = (u32)sub_2F05D0(0x6c, 0, 0, r3, *G<float>(r7), 0.0f, 0, 0, 0.0f, f3);
            r0 = t52;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t53 = *G<u32>(r4 + 0x58);
            r0 = t53;
            r1 = 0x3727c5ac;
            if ((s32)t53 < (s32)0x3727c5ac) {
                t55 = (u32)sub_2F05D0(0x6c, 0, 0, r3, *G<float>(r7), 0.0f, 0, 0, 0.0f, f3);
                t56 = (u32)sub_303FB4(0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t57 = xr.r1;
                *G<float>(r4 + 0x58) = 100.0f;
                f0 = 100.0f;
                r0 = t56;
                r1 = t57;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_3cecd0:
    t59 = (u32)sub_18C2BC();
    t61 = (u32)sub_1A18E8(*G<u32>(r4 + 0x14), t59 + 0x28, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t63 = (u32)sub_405284(*G<u32>(0x530640) + 0xb28, r6, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r8 = 0x530640;
    if (t63 != 0) {
        t64 = (u32)sub_303FB4(0x8e, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t67 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), 0x110000b, 0, 0, 0.0f, 0.0f);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
    }
    t68 = *G<u32>(r4 + 0x1c);
    t69 = *G<u32>(t68 + 0xc);
    if (t69 != 0) { t70 = *G<u32>(t69 + 0x360); }
    r0 = ((t69 != 0) ? t70 : t68);
    r5 = t69;
    if (!((t69 == 0) || (((t69 != 0) ? t70 : t68) == 0))) {
        t72 = *G<u16>(*G<u32>(r0 + 8) + 4);
        r0 = t72;
        if ((t72 & 1) != 0) {
            t73 = *G<u32>(r5 + 0x364);
            r0 = t73;
            if (t73 != 0) {
                t76 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
                t182 = xr.s3;
                t181 = xr.s2;
                t180 = xr.s1;
                t179 = xr.s0;
                r1 = 0;
                r0 = t76;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t179;
                f1 = t180;
                f2 = t181;
                f3 = t182;
                if (t76 != 0) {
                    t77 = *G<u32>(r5 + 0x364);
                    r0 = t77;
                    if (t77 == 0) goto L_3cedfc;
                    t80 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, 1.0f);
                    t186 = xr.s3;
                    t185 = xr.s2;
                    t184 = xr.s1;
                    t183 = xr.s0;
                    r1 = 0;
                    f0 = t183;
                    r0 = t80;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t184;
                    f2 = t185;
                    f3 = t186;
                    goto L_3cedfc;
                }
            }
            t81 = *G<u32>(r5 + 0x360);
            r1 = t81;
            if (t81 != 0) {
                t82 = *G<u32>(r1 + 8);
                r0 = t82;
                if (t82 != 0) {
                    t83 = *G<u16>(r0 + 4);
                    *G<u16>(r0 + 4) = t83 & 0xfffffffe;
                    r2 = t83 & 0xfffffffe;
                }
                t84 = *G<u32>(r1 + 0xc);
                r0 = t84;
                if (t84 != 0) {
                    t85 = *G<u16>(r0 + 4);
                    *G<u16>(r0 + 4) = t85 & 0xfffffffe;
                    r1 = t85 & 0xfffffffe;
                }
            }
        }
    }
L_3cedfc:
    t86 = *G<u8>(r4 + 0x2f);
    r0 = t86;
    if (t86 != 0) {
        t88 = (u32)sub_26F0B4(*G<u32>(r8), 0x2b);
        t89 = xr.r1;
        t90 = *G<u32>(r4 + 8);
        if ((s32)t90 > (s32)0) { t91 = *G<u32>(r4); }
        r0 = 0;
        r1 = (((s32)t90 > (s32)0) ? t91 : t89);
        r2 = t88;
        r3 = t90;
        r12 = 4;
        r14 = 0;
        if ((s32)t90 > (s32)0) {
        L_3cee30:
            t92 = *G<u8>(r1 + (r12 + (((r0 << 6) - (r0 + (r0 << 2))) << 2)));
            r5 = t92;
            if (t92 == r2) {
                r2 = r0 + (r0 << 2);
                r0 = r1 + (((r0 << 6) - (r0 + (r0 << 2))) << 2);
                goto L_3cee68;
            }
            cnd_3cee58 = (s32)r3 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_3cee58) goto L_3cee30;
        }
        r0 = *G<u32>(r4);
    L_3cee68:
        r7 = *G<u32>(r0);
    } else {
        t95 = *G<u32>(r4 + 0x28);
        r0 = t95;
        if (t95 != 0) {
            t96 = *G<u32>(r0 + 4);
            r0 = t96;
            if (t96 != 0) {
                t98 = (u32)sub_2F072C();
                if (t98 != 0) { t99 = *G<u32>(r4 + 0x28); }
                if (t98 != 0) { t100 = *G<u32>(((t98 != 0) ? t99 : t98) + 4); }
                r0 = ((t98 != 0) ? t99 : t98);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = ((t98 != 0) ? t100 : r7);
                if (t98 != 0) goto L_3ceeb0;
            }
        }
        t101 = *G<u32>(r4);
        t102 = *G<u32>(t101);
        r0 = t101;
        r7 = t102;
    }
L_3ceeb0:
    t103 = *G<u32>(r4 + 0x44);
    r0 = t103;
    if ((t103 + 1) == 0) goto L_3ceed4;
    t104 = (u32)sub_3CFC78(r4, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3ceec8:
    return r0;
L_3ceed4:
    t105 = *G<u8>(r4 + 0x70);
    r0 = t105;
    if (t105 != 0) {
        t106 = *G<u32>(r7 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t106 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t106 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t106 + 0x1c);
        t111 = (u32)sub_27D50C(*G<u32>(r4 + 0x1c), r4, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        t112 = *G<u8>(r4 + 0x6f);
        if (t112 < 2) { *G<u8>(r4 + 0x6f) = ((t112 < 2) ? (t112 + 1) : t112); }
        r0 = ((t112 < 2) ? (t112 + 1) : t112);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t113 = (u32)sub_3D0DB4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t115 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4e6488;
    if (t115 == 0) goto L_3cef9c;
    t116 = *G<u32>(r5);
    *G<u8>(t116 + 0x78) = 3;
    r0 = t116;
    r1 = 3;
L_3cef48:
    *G<float>(fr + 0x40) = f17;
    *G<float>(fr + 0x44) = f17;
    *G<float>(fr + 0x48) = f17;
    *G<float>(fr + 0x3c) = f17;
    *G<float>(fr + 0x24) = -1.0f;
    *G<u8>(fr + 0x30) = r10;
    *G<u16>(fr + 0x2c) = r10;
    *G<u8>(fr + 0x31) = r10;
    *G<u32>(fr + 0x28) = r10;
    *G<u16>(fr + 0x2e) = r10;
    *G<u8>(fr + 0x33) = r10;
    *G<u32>(fr + 0x34) = r10;
    *G<u8>(fr + 0x38) = r10;
    t117 = *G<u32>(r4 + 0x14);
    t120 = vcallx(t117, 5, *G<u32>(*G<u32>(t117) + 0x14), r2, r3, -1.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t187 = xr.s1;
    r0 = t120;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t187;
    if (t120 != 2) goto L_3ceff0;
    goto L_3cefbc;
L_3cef9c:
    t122 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
    t123 = *G<u32>(r5);
    if (t122 != 0) { *G<u8>(t123 + 0x78) = ((t122 != 0) ? 2 : r1); }
    if (t122 == 0) { *G<u8>(t123 + 0x78) = r9; }
    r0 = t123;
    r14 = 0;
    r1 = ((t122 != 0) ? 2 : r1);
    goto L_3cef48;
L_3cefbc:
    t125 = (u32)sub_2F2588(*G<u32>(r8), 0x66, 0, fr + 0);
    *G<float>(fr + 0x40) = (float)*G<u16>(fr + 0);
    t127 = *G<u16>(fr + 2);
    *G<float>(fr + 0x48) = (float)t127;
    r0 = t127;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f0 = (float)t127;
L_3ceff0:
    r9 = fr + 0xc;
    if (r6 == 0) {
        *G<u32>(fr + 8) = fr + 0x38;
        *G<u32>(fr + 0) = fr + 0x3c;
        *G<u32>(fr + 4) = r9;
        t128 = (u32)sub_3D00AC(r4, r11, r6, fr + 0x40, f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t128;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t128 == 0) goto L_3ceec8;
    }
    t129 = *G<u8>(r4 + 0x2e);
    r0 = t129;
    if (t129 != 0) {
        t131 = (u32)sub_2F072C();
        r0 = t131;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t131 == 0) {
            t132 = *G<u32>(r4 + 8);
            r0 = t132;
            if ((s32)t132 >= (s32)2) {
                t133 = (u32)(s32)*G<s8>(fr + 0x38);
                t134 = (u32)sub_3D1210(r4, t133, r2, r3, f16, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, f4);
                r1 = 0;
                r0 = t134;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t135 = *G<u32>(r8);
    t136 = *G<u8>(t135 + 0x405);
    r0 = t135;
    r8 = t136;
    if (t136 == 2) {
        *G<float>(r4 + 0x38) = f17;
        *G<u32>(r4 + 0x3c) = *G<u32>(r0 + 0x40c);
        t138 = *G<u8>(r4 + 0x32);
        r0 = t138;
        if (t138 == 0) {
            t142 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r4)) + 0x10) + 0x1c);
            *G<u32>(r4 + 0x40) = t142;
            r0 = t142;
        }
        t143 = *G<u32>(r4 + 8);
        r0 = t143;
        r10 = r4 + 0x38;
        r5 = 0;
        if ((s32)t143 > (s32)0) {
        L_3cf0c4:
            t146 = (u32)sub_2DBBC0(*G<u32>(*G<u32>(r4) + (((r5 << 6) - (r5 + (r5 << 2))) << 2)), r8, r10);
            t147 = *G<u32>(r4 + 8);
            cnd_3cf0c4 = (s32)t147 > (s32)(r5 + 1);
            r0 = t147;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_3cf0c4) goto L_3cf0c4;
        }
    }
    t148 = *G<u32>(r7 + 0x10);
    *G<u32>(fr + 0x4c) = *G<u32>(t148 + 0x14);
    *G<u32>(fr + 0x50) = *G<u32>(t148 + 0x18);
    *G<u32>(fr + 0x54) = *G<u32>(t148 + 0x1c);
    t152 = *G<u32>(r4 + 0x14);
    t155 = vcallx(t152, 6, fr + 0x4c, r4 + 0x38, *G<u32>(*G<u32>(t152) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t158 = xr.s1;
    t156 = (u32)(s32)*G<s8>(r4 + 0x33);
    t159 = (u32)sub_18BEA0(*G<u32>(r4 + 0xc), r7, t156, 0, 0.0f, t158);
    t161 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    r0 = r6 & ~t161;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0x40;
    if ((r6 & ~t161) == 0) {
        t163 = (u32)sub_1E1F8C(*G<u32>(r4 + 0x24), r5, r4 + 0x38, r3, f16, 0.0f, 0, 0, f2, f3);
        r0 = t163;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t165 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    *G<u32>(fr + 0) = r9;
    t167 = (u32)sub_3CF208(r4, r11, r6, fr + 0x40, *G<float>(fr + 0x3c), 0.0f, *G<u32>(fr + 0));
    t169 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    r0 = t169 & ~t165;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t165;
    if ((t169 & ~t165) != 0) {
        t171 = *G<u32>(*G<u32>(r4 + 0x1c) + 8);
        t172 = *G<u32>(t171 + 0x14);
        r0 = t171;
        r1 = t172;
        if (t172 == 0) {
            t173 = *G<u32>(r0 + 0xc);
            *G<u32>(r0 + 0xc) = t173 & 0xfffffffe;
            r1 = t173 & 0xfffffffe;
        }
    }
    t174 = *G<u32>(r4 + 0x44);
    r0 = t174;
    if ((t174 + 1) != 0) {
        t176 = *G<u32>(*G<u32>(r4 + 0x1c) + 8);
        t177 = *G<u32>(t176 + 0x14);
        r0 = t176;
        r1 = t177;
        if (t177 == 0) {
            t178 = *G<u32>(r0 + 0xc);
            *G<u32>(r0 + 0xc) = t178 & 0xfffffffe;
            r1 = t178 & 0xfffffffe;
        }
    }
L_3cf1f0:
    return 0;
}

// 0x3cf208: machine-generated draft
// not decompiled yet: sub_171A28, sub_1E1B7C, sub_1E1E90, sub_27CCF8, sub_27CE64, sub_27D054, sub_2AF770, sub_2D2894, sub_2DEDB0, sub_2ED0D8, sub_2EF4F4, sub_2F04F0, sub_2F057C, sub_2F05D0, sub_2F0600, sub_2F2EF8, sub_2F834C, sub_303FB4, sub_305E74, sub_306124, sub_30A210, sub_3CFA64, sub_3CFEB8, sub_3D0C40, sub_3D10BC, sub_3D1404
GFUNC(0x3cf208, u32, sub_3CF208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t38{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t51{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t67{}, t68{}, t69{}, t71{}, t9{};
    float t36{}, t52{}, t53{};
    u32 fl_3cf3c4a{}, fl_3cf3c4b{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    if (r2 != 0) return r0;
    t1 = *G<u32>(0x5408d4);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u8>(t1 + 4);
    r4 = r0;
    r6 = r1;
    r8 = r3;
    f16 = f0;
    r7 = t2;
    r0 = t3;
    if (t3 == 0) {
        t5 = (u32)sub_27D054(*G<u32>(r4 + 0x18), r3, 1, 0, f0);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) {
            t6 = *G<u32>(r4 + 0x18);
            t9 = (u32)sub_1E1B7C(t6, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, f4);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0) {
                t10 = *G<u32>(0x4e7eb4);
                t11 = *G<u8>(t10 + 0xf);
                r0 = t10;
                r1 = t11;
                if (t11 != 0) {
                    t12 = (u32)sub_306124();
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        return sub_2F834C(*G<u32>(r4 + 0x18), 0x1200000, 0, 0, f0, f1);
                    }
                }
                t14 = (u32)sub_30A210();
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 == 4) {
                    t15 = (u32)sub_2ED0D8(4);
                    r0 = t15;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t15 != 0) {
                        t17 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), 0x2a, 0, 0, f0, f1);
                        t18 = (u32)sub_2D2894(0);
                        r0 = t18;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                t19 = (u32)sub_30A210();
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t19 == 2) {
                    t20 = (u32)sub_2ED0D8(2);
                    r0 = t20;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t20 != 0) {
                        t22 = (u32)sub_305E74(*G<u32>(r4 + 0x1c), 0, 0, r3, f0, f1, 0, 0, f2, f3);
                        t23 = (u32)sub_2F057C(2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        t24 = (u32)sub_2D2894(0);
                        t25 = (u32)sub_2F04F0(0x32, 0, 0);
                        r0 = t25;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                t26 = *G<u16>(r7 + 0x20);
                r0 = t26;
                if (t26 == 0) goto L_3cf400;
                if (r0 != 0xa) goto L_3cf400;
                t27 = *G<u32>(r7 + 0x1c);
                r1 = t27;
                if (t27 == 0) goto L_3cf400;
                t28 = *G<u8>(r1 + 0x8b);
                r0 = t28;
                if (!(((t28 != 0) && (t28 != 0xa)) && (t28 != 0xb))) {
                    t29 = *G<u8>(r1 + 0x86);
                    r0 = t29;
                    if (t29 == 0) goto L_3cf450;
                }
                t31 = (u32)sub_27CE64(*G<u32>(r4 + 0x18), r1, r2, r3, f0, f1);
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_3cf390:
                *G<u32>(fr + 4) = 0;
                *G<u16>(fr + 0) = 0;
                t33 = (u32)sub_1E1E90(*G<u32>(r4 + 0x18), fr + 4, fr + 0, r3, f0);
                r5 = r0;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t33;
                if (t33 != 0) {
                    t34 = *G<u16>(fr + 0);
                    r0 = t34;
                    if (t34 != 0) {
                        t35 = (u32)sub_2F0600(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                        fl_3cf3c4a = t35;
                        fl_3cf3c4b = 0;
                        r0 = t35;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t35 != 0) {
                            t36 = *G<float>(0x49f580);
                            t38 = (u32)sub_2F05D0(*G<u16>(fr + 0), 0, 0, r3, t36, 0.0f, 0, 0, 0.0f, f3);
                            r0 = t38;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t40 = (u32)sub_303FB4(*G<u16>(fr + 0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                        t41 = xr.r1;
                        r0 = t40;
                        r1 = t41;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t43 = (u32)sub_27CCF8(r4, 4, *G<u32>(fr + 4), r3, f0, f1, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t43;
                    r3 = 0;
                    r14 = 0;
                }
                if (r5 != 0) goto L_3cf568;
            L_3cf400:
                t44 = *G<u32>(r4 + 0x14);
                t45 = *G<u32>(t44 + 0x1a88);
                if (t45 != 0) { t46 = *G<u32>(t45 + 0x80); }
                r0 = ((t45 != 0) ? t46 : (t44 + 0x1a88));
                r1 = t45;
                if (!((t45 == 0) || (((t45 != 0) ? t46 : (t44 + 0x1a88)) == 0))) {
                    t47 = (u32)sub_3D1404(r4, r1, 0, 0, f16);
                    r0 = t47;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t47 != 0) goto L_3cf568;
                }
                t49 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
                r0 = t49;
                r14 = 0;
                if (t49 != 0) goto L_3cf4ac;
                goto L_3cf464;
            L_3cf450:
                t51 = (u32)sub_171A28(*G<u32>(r4 + 0x18), r1, 0, 0, f0, f1);
                r0 = t51;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_3cf390;
            L_3cf464:
                t52 = subf_31ECA0(0, 0, 0, 0, f16 * 40.7436637878418f, 0.0f, 0, 0, f2);
                t53 = subf_30E9EC(0, 0, 0, 0, f16 * 40.7436637878418f, 0.0f);
                *G<float>(fr + 8) = t53;
                *G<float>(fr + 0) = t52;
                *G<float>(fr + 4) = 0.0f;
                t54 = (u32)sub_3CFEB8(r4, r8, fr + 0, 0, t53, 0.0f, 0, 0, 0.0f, 0.0f);
                f18 = f16 * 40.7436637878418f;
                r0 = t54;
                r1 = 0;
                r14 = 0;
                f17 = 0.0f;
                r2 = 0;
                r3 = 0;
                f16 = t52;
                if (t54 != 0) goto L_3cf568;
            L_3cf4ac:
                t56 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cf);
                if (t56 != 0) { t57 = (u32)sub_3D10BC(((t56 != 0) ? r4 : t56), 0, 0, r3, f0); }
                t58 = *G<u32>(r6 + 0x10);
                t59 = *G<u32>(t58 + 0x10);
                r0 = t59;
                r5 = t58;
                if ((t59 & 8) != 0) {
                    t60 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t60;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t61 = *G<u32>(r6 + 0x10);
                t63 = (u32)sub_3D0C40(r4, t61 + 0x14, r7, r3, *G<float>(r5 + 0x30));
                r0 = t63;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t63 == 0) {
                    t65 = *G<u32>(*G<u32>(0x54090c) + 4);
                    r0 = t65;
                    r1 = 0x201;
                    if ((t65 & 0x201) != 0) {
                        t67 = (u32)sub_2AF770(*G<u32>(0x51be00));
                        r0 = t67;
                        r1 = 0;
                        r14 = 0;
                        if (t67 == 0) {
                            t68 = (u32)sub_2DEDB0(fr + 0, r6, r2, r3);
                            t69 = *G<u32>(r6 + 0x10);
                            t71 = (u32)sub_3CFA64(r4, t69 + 0x14, fr + 0, 0, *G<float>(0x495258) + 10.0f);
                            r1 = 0;
                            r0 = t71;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        }
    }
L_3cf568:
    return r0;
}

// 0x3cf5a0: machine-generated draft
// not decompiled yet: sub_1A1B5C, sub_1A4230, sub_2F8238, sub_2F834C, sub_40C4C4
GFUNC(0x3cf5a0, u32, sub_3CF5A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{};
    u32 t10{}, t12{}, t14{}, t16{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t37{}, t39{}, t41{}, t43{}, t45{}, t47{}, t49{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t60{}, t8{};
    float t13{}, t18{}, t19{}, t20{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{};
    bool cnd_3cf700{}, cnd_3cf720{};
    const Frame fr(152);   // 152 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4));
    t3 = (u32)sub_40C4C4(fr + 0x64, t2, r1, 0, f0);
    t4 = *G<float>(0x495258);
    *G<float>(fr + 0x3c) = -1.0f;
    *G<u8>(fr + 0x48) = 0;
    *G<u16>(fr + 0x44) = 0;
    *G<u8>(fr + 0x49) = 0;
    *G<u32>(fr + 0x40) = 0;
    *G<u16>(fr + 0x46) = 0;
    *G<u8>(fr + 0x4b) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x58) = *G<u32>(t2 + 8);
    *G<u32>(fr + 0x5c) = *G<u32>(t2 + 0xc);
    *G<u32>(fr + 0x60) = *G<u32>(t2 + 0x10);
    *G<u32>(fr + 0) = fr + 0x24;
    t8 = (u32)(s32)*G<s8>(t2 + 6);
    t10 = (u32)sub_1A1B5C(*G<u32>(r0 + 0x14), fr + 0x64, fr + 0x58, t8, t4 + 15.0f, 0.0f, *G<u32>(fr + 0));
    r4 = r0;
    r2 = 0;
    r6 = t2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    f16 = t4 + 15.0f;
    r5 = t10;
    r0 = t10;
    if (t10 != 0) {
        *G<u8>(r6 + 5) = *G<u8>(r6 + 5) | 0x10;
        t12 = *G<u8>(r5 + 0x7a);
        r0 = t12;
        if (t12 == 2) {
            t13 = *G<float>(fr + 0x3c);
            f0 = t13;
            f1 = 0.0f;
            if (t13 > 0.0f) {
                t14 = *G<u16>(r5 + 0x5e);
                t16 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), t14, 0, 0, f0, f1);
                return 1;
            }
        }
        t17 = *G<u32>(r5 + 0x10);
        t18 = *G<float>(t17 + 0x14);
        *G<float>(fr + 0x10) = t18;
        t19 = *G<float>(t17 + 0x18);
        *G<float>(fr + 0x14) = t19;
        t20 = *G<float>(t17 + 0x1c);
        *G<float>(fr + 0x18) = t20;
        r0 = t17;
        r1 = 0;
        f6 = 0.5f;
        f2 = t18;
        f4 = t19;
        f3 = t20;
        goto L_3cf840;
    L_3cf6b0:
        t21 = *G<u32>((r0 + 0x1f4) + (r1 << 2));
        t22 = *G<u8>(t21 + 0x16);
        r0 = t21;
        r2 = t22;
        if (t22 != 0) {
            t23 = *G<u32>(r0 + 0x1c);
            t24 = *G<u8>(r0 + 0x17);
            t25 = *G<u32>(t23 + 0x78);
            t26 = *G<u32>(t23 + 0x7c);
            r2 = t25;
            r6 = t24;
            r3 = 0;
            r12 = t26;
            if (t24 == 0) goto L_3cf754;
            t27 = *G<float>(r0 + 0xc);
            t28 = *G<float>(r0);
            t29 = *G<float>(r0 + 8);
            f0 = t27 * f6;
            f5 = t28;
            f1 = t29;
            f7 = t28 - (t27 * f6);
            if (!((t28 - (t27 * f6)) <= f2)) goto L_3cf734;
            cnd_3cf700 = !(f2 <= (f5 + f0));
            f5 = f5 + f0;
            if (cnd_3cf700) goto L_3cf734;
            f5 = f1 - f0;
            if (!(f3 >= (f1 - f0))) goto L_3cf734;
            cnd_3cf720 = !(f3 <= (f1 + f0));
            f0 = f1 + f0;
            if (cnd_3cf720) goto L_3cf734;
        L_3cf730:
            r3 = 1;
        L_3cf734:
            t30 = *G<u8>(r5 + 0x7a);
            r6 = t30;
            if (t30 == 2) goto L_3cf78c;
            if (r3 == 0) goto L_3cf810;
            if (r2 == 0) goto L_3cf7ec;
            goto L_3cf83c;
        L_3cf754:
            t31 = *G<float>(r0);
            t32 = *G<float>(r0 + 4);
            t33 = *G<float>(r0 + 8);
            t34 = *G<float>(r0 + 0xc);
            t35 = (((f2 - t31) * (f2 - t31)) + (f4 - t32) * (f4 - t32)) + (f3 - t33) * (f3 - t33);
            f1 = t35;
            f0 = f4 - t32;
            f5 = f3 - t33;
            f7 = t34;
            if (!(t34 > t35)) goto L_3cf734;
            goto L_3cf730;
        L_3cf78c:
            if (r3 != 0) {
                if (r12 != 0) goto L_3cf83c;
                *G<u32>(*G<u32>(r0 + 0x1c) + 0x7c) = r5;
                t37 = *G<u32>(r0 + 0x10);
                t39 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), t37, 0, 0, f0, f1);
                return 1;
            }
            if (r12 == 0) goto L_3cf83c;
            *G<u32>(*G<u32>(r0 + 0x1c) + 0x7c) = r7;
            t41 = *G<u32>(r0 + 0x10);
            t43 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), t41, 0, 0, f0, f1);
            return 1;
        L_3cf7ec:
            *G<u32>(*G<u32>(r0 + 0x1c) + 0x78) = r5;
            t45 = *G<u32>(r0 + 0x10);
            t47 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), t45, 0, 0, f0, f1);
            return 1;
        L_3cf810:
            if (r2 != 0) {
                *G<u32>(*G<u32>(r0 + 0x1c) + 0x78) = r7;
                t49 = *G<u32>(r0 + 0x10);
                t51 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), t49, 0, 0, f0, f1);
                return 1;
            }
        }
    L_3cf83c:
        r1 = r1 + 1;
    L_3cf840:
        t52 = *G<u32>(r4 + 0x18);
        t53 = *G<u16>(0x274 + t52);
        r0 = t52;
        r2 = t53;
        if (t53 > r1) goto L_3cf6b0;
        t55 = (u32)sub_1A4230(*G<u32>(r4 + 0x14), fr + 0x10, r2, r3, f16);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t55;
        if (t55 != 0) {
            t56 = *G<u16>(r5 + 0x5e);
            r5 = t56;
            if (t56 != 0) {
                t58 = (u32)sub_2F8238(*G<u32>(r4 + 0x18), r5, 0, 0, f0, f1);
                r0 = t58;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t58 != 0) {
                    *G<u32>(r0 + 0x2c) = r6;
                    t60 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), r5, 0, 0, f0, f1);
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x3cf8d8: machine-generated draft
// not decompiled yet: sub_18BE78, sub_1BBC98, sub_1F66C4, sub_27CBA8, sub_2EBB34, sub_2F072C, sub_31B9F4
GFUNC(0x3cf8d8, u32, sub_3CF8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t21{}, t23{}, t3{}, t6{}, t7{}, t9{};
    float t2{}, t4{};
    bool cnd_3cf964{}, cnd_3cf9d0{};
    const Frame fr(40);   // 40 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t1 = *G<u32>(r1 + 8);
    t2 = *G<float>(r1);
    t3 = t2 < -(((t1 - 0x451c4001) >= 0x383fff) ? 100.0f : (((t1 - 0x451c4001) < 0x383fff) ? 10.0f : 0.0f));
    if (t3 != 0) { *G<float>(fr + 0) = 30000.0f; }
    f0 = (((t1 - 0x451c4001) >= 0x383fff) ? 100.0f : (((t1 - 0x451c4001) < 0x383fff) ? 10.0f : 0.0f));
    r6 = r1;
    r2 = 0xbae3bfff;
    r3 = 0x383fff;
    f3 = t2;
    f1 = 30000.0f;
    f4 = -30000.0f;
    f2 = -(((t1 - 0x451c4001) >= 0x383fff) ? 100.0f : (((t1 - 0x451c4001) < 0x383fff) ? 10.0f : 0.0f));
    r5 = r0;
    r1 = t1 - 0x451c4001;
    r0 = ((t3 != 0) ? 1 : 0);
    if (t3 == 0) {
        if (f3 > (f0 + f1)) { *G<float>(fr + 0) = f4; }
        f5 = f0 + f1;
        r0 = ((f3 > (f0 + f1)) ? 1 : r0);
    }
    t4 = *G<float>(r6 + 8);
    if (f2 > t4) { *G<float>(fr + 8) = f1; }
    f3 = t4;
    if (!(f2 > t4)) {
        if (f3 > (f0 + f1)) { *G<float>(fr + 8) = f4; }
        cnd_3cf964 = (!(f3 > (f0 + f1)) ? (r0 == 0) : (f3 == (f0 + f1)));
        f0 = f0 + f1;
        if (cnd_3cf964) goto L_3cfa3c;
    }
    t6 = (u32)sub_2F072C();
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t7 = *G<u32>(r5 + 0x28);
        r0 = t7;
        if (t7 == 0) goto L_3cf9f8;
        t9 = (u32)sub_2EBB34(*G<u32>(r0 + 4), fr + 0);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t10 = *G<u32>(r5 + 8);
        r0 = t10;
        r4 = 0;
        if ((s32)t10 > (s32)0) {
        L_3cf9d0:
            t13 = (u32)sub_2EBB34(*G<u32>(*G<u32>(r5) + (((r4 << 6) - (r4 + (r4 << 2))) << 2)), fr + 0);
            t14 = *G<u32>(r5 + 8);
            cnd_3cf9d0 = (s32)t14 > (s32)(r4 + 1);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_3cf9d0) goto L_3cf9d0;
        }
    }
L_3cf9f8:
    t15 = *G<u32>(r5 + 0x14);
    t16 = (u32)sub_1BBC98(t15, fr + 0);
    t17 = (u32)sub_31B9F4(r6, fr + 0, fr + 0xc);
    t18 = (u32)sub_27CBA8(t15, fr + 0xc);
    t21 = (u32)sub_1F66C4(*G<u32>(r5 + 0x20), fr + 0);
    t23 = (u32)sub_18BE78(0, fr + 0);
    r4 = t15;
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3cfa3c:
    return r0;
}

// 0x3cfa64: machine-generated draft
// not decompiled yet: sub_171840, sub_171960, sub_17197C, sub_171A20, sub_171A40, sub_19E970, sub_19ECD8, sub_19EE30, sub_1A4FF0, sub_1A5AE4, sub_1B3890, sub_27C988, sub_27D054, sub_2EA17C, sub_2F2464, sub_2F8348, sub_31B9F4
GFUNC(0x3cfa64, u32, sub_3CFA64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t36{}, t38{}, t40{}, t5{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = (u32)sub_19ECD8(*G<u32>(r0 + 0x14), r1, r2, 0, f0);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r2 + 0x5e);
        t5 = (u32)sub_17197C(*G<u32>(r4 + 0x18), t3, r2, 0, f0, f1);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_19E970(0, r7, r5, 0, f16);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t7 == 0) goto L_3cfadc;
        t8 = *G<u16>(r0 + 0x5e);
        t10 = (u32)sub_2F8348(*G<u32>(r4 + 0x18), t8, 0, 0, f0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3cfacc:
    return 1;
L_3cfadc:
    t12 = (u32)sub_19EE30(*G<u32>(r4 + 0x14), r7, r5);
    r0 = t12;
    r2 = 0;
    r1 = t12;
    r14 = 0;
    if (t12 != 0) {
        t14 = (u32)sub_171960(*G<u32>(r4 + 0x18), r1, 0, 0, f0, f1);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3cfacc;
    }
    t16 = (u32)sub_1A4FF0(*G<u32>(r4 + 0x14), r7, 0, 0, f16);
    f0 = f16;
    r0 = t16;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t18 = (u32)sub_171A20(*G<u32>(r4 + 0x18), r1, 0, 0, f0, f1);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3cfacc;
    }
    t19 = *G<u32>(r4 + 0x14);
    t20 = *G<u32>(t19 + 0x1a80);
    r0 = t19 + 0x1a80;
    r8 = 0x530640;
    r6 = t20;
    if (t20 != 0) {
        *G<float>(fr + 8) = *G<float>(r5) * 80.0f;
        *G<float>(fr + 0xc) = *G<float>(r5 + 4) * 80.0f;
        *G<float>(fr + 0x10) = *G<float>(r5 + 8) * 80.0f;
        t24 = (u32)sub_31B9F4(r7, fr + 8, fr + 0x18);
        t25 = (u32)sub_1B3890(r6, fr + 0x18);
        r2 = 0;
        r0 = t25;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r6 = t25;
        if (t25 != 0) {
            t26 = *G<u32>(r6);
            r0 = t26 << 2;
            r1 = 0x2ff;
            if (0x2ff != ((t26 << 2) >> 0x16)) {
                t28 = (u32)sub_2F2464(*G<u32>(r8), 0x83, r0 >> 0x16, fr + 4);
                t29 = *G<u8>(fr + 4);
                r2 = 0;
                r0 = t29;
                r3 = 0;
                r1 = 0;
                r14 = 0;
                if (t29 != 0) goto L_3cfbf0;
            }
            t31 = (u32)sub_1A5AE4();
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 == 0) goto L_3cfbfc;
        L_3cfbf0:
            t33 = (u32)sub_171840(*G<u32>(r4 + 0x18), r6, r2, r3, f0, f1);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_3cfbfc:
    t35 = *G<u32>(*G<u32>(r4 + 0x14) + 0x1a84);
    r0 = t35;
    if (t35 != 0) {
        t36 = (u32)sub_27C988(r0, r7, r5);
        r2 = 0;
        r1 = 0;
        r0 = t36;
        r3 = 0;
        r14 = 0;
        r5 = t36;
        if (t36 != 0) {
            t38 = (u32)sub_2EA17C();
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) {
                t40 = (u32)sub_171A40(*G<u32>(r4 + 0x18), r5, r2, r3, f0);
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_27D054(*G<u32>(r4 + 0x18), r7, 0, 0, f0);
}

// 0x3cfc78: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_27CCF8, sub_27D50C, sub_27D5D8, sub_2E5630, sub_2EA104, sub_2F0600, sub_2F5714, sub_2F5870, sub_305B98, sub_309A20
GFUNC(0x3cfc78, u32, sub_3CFC78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t43{}, t8{};
    float t29{};
    u32 fl_3cfdd0a{}, fl_3cfdd0b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x6f);
    r4 = r0;
    r0 = t1;
    if (t1 < 2) {
        t2 = *G<u8>(r4 + 0x70);
        *G<u8>(r4 + 0x6f) = r0 + 1;
        r2 = t2;
        r0 = r0 + 1;
        if (t2 != 0) {
            t3 = *G<u32>(r1 + 0x10);
            *G<u32>(fr + 0) = *G<u32>(t3 + 0x14);
            *G<u32>(fr + 4) = *G<u32>(t3 + 0x18);
            *G<u32>(fr + 8) = *G<u32>(t3 + 0x1c);
            t8 = (u32)sub_27D50C(*G<u32>(r4 + 0x1c), r4, fr + 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t8;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t10 = (u32)sub_305B98();
    t12 = (u32)sub_27CCF8(r4, *G<u32>(r4 + 0x44), t10, 0, f0, f1, 0, 0, f2, f3);
    r6 = 0x530640;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t14 = *G<u8>(*G<u32>(r4 + 0x20) + 0x43f);
        r0 = t14;
        if (t14 == 0) {
            t16 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) goto L_3cfd38;
        }
        r0 = 0;
    }
    return r0;
L_3cfd38:
    t18 = (u32)sub_26F0B4(*G<u32>(r6), 0x53);
    t19 = xr.r1;
    r0 = 0x540948;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t20 = *G<u32>(r4 + 0x44);
        t22 = (u32)sub_2F5870(*G<u32>(r0), t20, 1);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t23 = *G<u32>(r0);
        t24 = *G<u32>(r4 + 0x44);
        t26 = (u32)sub_2F5870(t23, t24, *G<u32>(r4 + 0x48));
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = *G<u8>(r4 + 0x71);
    t28 = *G<u32>(r4 + 0x44);
    t29 = *G<float>(0x49f580);
    r0 = 0x49f580;
    r7 = t28;
    f16 = t29;
    if (t27 == 0) {
        *G<u8>(r4 + 0x71) = 1;
        r8 = 1;
        r0 = r4;
        if ((r7 + 1) != 0) {
            t30 = *G<u16>(r0 + 0x6c);
            r5 = r0;
            r0 = t30;
            if (t30 == 0) goto L_3cfdd0;
            goto L_3cfe84;
        }
        t31 = (u32)sub_2EA104(0, 0, 0, r3, f16, 0.0f, 0, 0, 0.0f, f3);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3cfe90;
    L_3cfdd0:
        fl_3cfdd0a = r7;
        fl_3cfdd0b = 4;
        if (r7 != 4) {
            if ((s32)fl_3cfdd0a <= (s32)fl_3cfdd0b) {
                if (((r7 + 1) == 0) || (r7 == 2)) goto L_3cfe80;
                goto L_3cfe44;
            }
            if (r7 == 5) goto L_3cfe80;
            if (r7 != 0xe) goto L_3cfe44;
        } else {
            t33 = (u32)sub_305B98();
            t34 = (u32)sub_2E5630(t33, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t34;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3cfe3c;
        }
        t35 = (u32)sub_2F0600(0x22, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = ((t35 != 0) ? 0x22 : t35);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t35 == 0) goto L_3cfe44;
    L_3cfe3c:
        *G<u16>(r5 + 0x6c) = r0;
        goto L_3cfe80;
    L_3cfe44:
        t36 = *G<u32>(0x4ec440);
        t38 = *G<u32>(*G<u32>(t36 + 4));
        if (t38 > r7) { *G<u32>(t36 + 0xc) = r7; }
        if (t38 > r7) { *G<u8>(t36 + 0x14) = r8; }
        t39 = (u32)sub_309A20(t36, ((t38 <= r7) ? 0xffffffff : r7));
        t40 = xr.r1;
        *G<u32>(t36 + 0x10) = t39;
        t41 = *G<u16>(t39);
        r0 = t41;
        r1 = t40;
        r6 = t36;
        r2 = 0;
        r14 = 0;
        if (t41 != 0) goto L_3cfe3c;
    L_3cfe80:
        r0 = *G<u16>(r5 + 0x6c);
    L_3cfe84:
        t43 = (u32)sub_2F5714(r0, 0, 0, r3, f16, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3cfe90:
    *G<u8>(r4 + 0x2d) = 0;
    return 1;
}

// 0x3cfeb8: machine-generated draft
// not decompiled yet: sub_1D0B68, sub_27C8FC, sub_27C950, sub_27CCF8, sub_2C3060, sub_2D2908, sub_2D2918, sub_2D2A7C, sub_2E6224, sub_2F0248, sub_305B98, sub_309A20
GFUNC(0x3cfeb8, u32, sub_3CFEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t14{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t29{}, t31{}, t34{}, t36{}, t4{}, t40{}, t41{}, t6{}, t7{}, t8{}, t9{};
    float t37{}, t38{}, t42{}, t43{};
    t2 = (u32)sub_2D2A7C(*G<u32>(r0 + 0x20), r1, 0, 0, f0, 0.0f, 0, 0, 0.0f, f3);
    r4 = r0;
    r7 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (t2 == 0) goto L_3d001c;
    t4 = *G<u32>(*G<u32>(r4 + 4));
    *G<float>(t4 + 0xd0) = 0.0f;
    *G<float>(t4 + 0xd4) = 0.0f;
    *G<float>(t4 + 0xd8) = 0.0f;
    *G<u8>(t4 + 5) = *G<u8>(t4 + 5) & 0xfffffffb;
    t6 = (u32)sub_2D2918(r5, r6, r7);
    t7 = *G<u32>(0x530640);
    *G<u8>(t7 + 0x3f7) = t6;
    t8 = *G<u32>(r5 + 0xc);
    *G<u32>(t7 + 0x3d8) = t8;
    t9 = *G<u8>(r5 + 0x10);
    if (t9 != 0) { t10 = (u32)sub_2D2908(((t9 != 0) ? t7 : t8), t9); }
    t11 = *G<u32>(r4 + 0x14);
    t14 = vcall(t11, 5, *G<u32>(*G<u32>(t11) + 0x14), t7);
    t43 = xr.s3;
    t42 = xr.s2;
    r0 = t14;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t42;
    f3 = t43;
    r7 = 0x530640;
    if (t14 == 2) goto L_3d0020;
    r0 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8ca);
L_3cff5c:
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0x368));
    if (t19 > r0) { *G<u32>(t17 + 0x370) = ((t19 <= r0) ? 0xffffffff : r0); }
    if (t19 > r0) { *G<u8>(t17 + 0x378) = 1; }
    t20 = (u32)sub_309A20(t17 + 0x364, ((t19 <= r0) ? 0xffffffff : r0));
    *G<u32>(t17 + 0x374) = t20;
    t22 = *G<u8>(t20 + 5);
    t23 = (u32)sub_2E6224(1);
    t25 = (u32)sub_2F0248(t22, 0, 0, 0, *G<float>(0x49f580), 1.0f, 0, 0, f2, f3);
    t27 = (u32)sub_27C950(*G<u32>(r4 + 0x20), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_27C8FC(*G<u32>(r4 + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_1D0B68(*G<u32>(0x540898), 1);
    *G<u8>(*G<u32>(r4 + 0x10) + 0x7e) = 1;
    *G<u32>(r4 + 0x44) = 5;
    t34 = (u32)sub_305B98();
    t36 = (u32)sub_27CCF8(r4, *G<u32>(r4 + 0x44), t34, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r6 = 1;
    r5 = t22;
    r0 = 1;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_3d001c:
    return r0;
L_3d0020:
    t37 = *G<float>(r6);
    t38 = *G<float>(r6 + 8);
    t40 = (u32)sub_2C3060(*G<u32>(r4 + 0x14), ftos((t37 * 0.009999999776482582f)), ftos((t38 * 0.009999999776482582f)));
    t41 = *G<u32>(r7);
    *G<u16>(t41 + 0x3dc) = t40;
    f1 = u2f(ftos((t37 * 0.009999999776482582f)));
    f0 = u2f(ftos((t38 * 0.009999999776482582f)));
    f2 = t38;
    r0 = t40;
    r1 = t41 + 0x354;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3cff5c;
}

// 0x3cff5c: machine-generated draft
// not decompiled yet: sub_1D0B68, sub_27C8FC, sub_27C950, sub_27CCF8, sub_2E6224, sub_2F0248, sub_305B98, sub_309A20
GFUNC(0x3cff5c, u32, sub_3CFF5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t11{}, t13{}, t15{}, t18{}, t20{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x368));
    if (t3 > r0) { *G<u32>(t1 + 0x370) = ((t3 <= r0) ? 0xffffffff : r0); }
    if (t3 > r0) { *G<u8>(t1 + 0x378) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x364, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x374) = t4;
    t6 = *G<u8>(t4 + 5);
    t7 = (u32)sub_2E6224(1);
    t9 = (u32)sub_2F0248(t6, 0, 0, 0, *G<float>(0x49f580), 1.0f, 0, 0, f2, f3);
    t11 = (u32)sub_27C950(*G<u32>(r4 + 0x20), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_27C8FC(*G<u32>(r4 + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_1D0B68(*G<u32>(0x540898), 1);
    *G<u8>(*G<u32>(r4 + 0x10) + 0x7e) = 1;
    *G<u32>(r4 + 0x44) = 5;
    t18 = (u32)sub_305B98();
    t20 = (u32)sub_27CCF8(r4, *G<u32>(r4 + 0x44), t18, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x3d007c: machine-generated draft
GFUNC(0x3d007c, u32, sub_3D007C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x44);
    r0 = t1;
    if ((t1 + 1) == 0) {
        t3 = *G<u32>(*G<u32>(0x540948) + 0x18);
        r0 = (((t3 + 1) == 0) ? 0 : t3);
        if ((t3 + 1) == 0) goto L_3d00a4;
    }
    r0 = 1;
L_3d00a4:
    return r0;
}

// 0x3d00ac: machine-generated draft
// not decompiled yet: sub_18DB54, sub_1A1870, sub_27C874, sub_27C8DC, sub_2BB3A4, sub_2C30E8, sub_2C4320, sub_2CF388, sub_2D2B74, sub_2F0600, sub_2F0614, sub_2F072C, sub_2F2EF8, sub_303FB4, sub_309A20, sub_3150D4, sub_3CF5A0, sub_3CF8D8, sub_402A10, sub_40CEC0, sub_40CF14, sub_40CF30
GFUNC(0x3d00ac, u32, sub_3D00AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t130{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t144{}, t145{}, t146{}, t149{}, t15{}, t150{}, t152{}, t153{}, t155{}, t156{}, t157{}, t159{}, t16{}, t161{}, t165{}, t166{}, t167{}, t168{}, t170{}, t172{}, t173{}, t174{}, t177{}, t18{}, t181{}, t183{}, t184{}, t186{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t202{}, t203{}, t204{}, t205{}, t21{}, t210{}, t213{}, t214{}, t215{}, t216{}, t218{}, t220{}, t222{}, t224{}, t225{}, t226{}, t227{}, t228{}, t230{}, t231{}, t232{}, t233{}, t24{}, t242{}, t245{}, t247{}, t25{}, t250{}, t252{}, t254{}, t256{}, t257{}, t258{}, t259{}, t260{}, t263{}, t264{}, t265{}, t266{}, t269{}, t27{}, t270{}, t272{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t12{}, t211{}, t217{}, t22{}, t23{}, t251{}, t267{}, t273{}, t274{}, t275{}, t276{}, t277{}, t47{}, t84{}, t94{};
    bool cnd_3d0144{}, cnd_3d033c{}, cnd_3d0418{}, cnd_3d044c{}, cnd_3d0508{}, cnd_3d05a0{}, cnd_3d0640{}, cnd_3d06d8{}, cnd_3d0754{}, cnd_3d0768{};
    u32 fl_3d0ab0a{}, fl_3d0ab0b{};
    const Frame fr(188, 12);   // 176 bytes of locals, 3 stack arguments
    *G<u32>(fr + 176) = a4;
    *G<u32>(fr + 180) = a5;
    *G<u32>(fr + 184) = a6;
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    *G<u32>(fr + 132) = r2;
    *G<u32>(fr + 136) = r3;
    *G<float>(fr + 116) = f0;
    *G<float>(fr + 120) = f1;
    t1 = *G<u8>(r0 + 0x6e);
    if (t1 != 0) { *G<u8>(r0 + 0x6e) = ((t1 != 0) ? (t1 - 1) : t1); }
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 0.0f;
    t2 = *G<u32>(r0 + 0x28);
    r9 = r0;
    f16 = 0.0f;
    f17 = f0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2F072C();
        r0 = ((t4 != 0) ? 1 : t4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) goto L_3d0114;
    }
    r0 = 0;
L_3d0114:
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    *G<u8>(fr + 0x24) = 0;
    *G<u32>(fr + 0x50) = 0;
    t5 = *G<u32>(r9 + 0x14);
    t8 = vcall(t5, 5, *G<u32>(*G<u32>(t5) + 0x14), r2, r3);
    r1 = t8;
    r4 = 0;
    r0 = 0x5408b0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        if (r1 == 2) { *G<u32>(fr + 0x4c) = ((r1 == 2) ? (fr + 0x24) : r1); }
        cnd_3d0144 = r1 != 2;
        r1 = ((r1 == 2) ? (fr + 0x24) : r1);
        if (cnd_3d0144) goto L_3d0820;
    } else {
        *G<u32>(fr + 0) = fr + 0x2c;
        t9 = *G<u32>(fr + 0x80);
        t10 = *G<u32>(r0);
        t11 = *G<u32>(t9 + 0x10);
        t12 = *G<float>(t11 + 0x1c);
        t14 = (u32)sub_2C4320(t10, fr + 0x10, fr + 0x14, fr + 0x28, *G<float>(t11 + 0x14), t12, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r2 = fr + 0x14;
        r14 = 0;
        if (t14 == 0) goto L_3d0820;
        t15 = *G<u32>(fr + 0x10);
        t16 = *G<u32>(fr + 0x14);
        t18 = *G<u32>(0x4fbd24) + ((((t15 << 4) - t15) + (((t15 << 4) - t15) << 3)) << 3);
        t19 = (u32)sub_2CF388((t18 + ((t16 + (t16 << 3)) << 2)) + 8);
        *G<u32>(fr + 0xc) = t19;
        t20 = *G<u8>((t18 + ((t16 + (t16 << 3)) << 2)) + 8);
        t21 = (((t20 - 0xa) > 3) ? 0 : (((t20 - 0xa) <= 3) ? 1 : (t20 - 0xa)));
        *G<u32>(fr + 0x50) = t21;
        r1 = t21;
        r0 = t19;
        r2 = ((t15 << 4) - t15) + (((t15 << 4) - t15) << 3);
        r5 = (t18 + ((t16 + (t16 << 3)) << 2)) + 8;
        r14 = 0;
        if (t21 != 0) {
            t22 = *G<float>(fr + 0x28);
            f0 = fabsf((t22 - 0.5f));
            f1 = 0.5f;
            r1 = 0x3dcccccd;
            r2 = f2u(fabsf((t22 - 0.5f)));
            if ((s32)f2u(fabsf((t22 - 0.5f))) > (s32)0x3dcccccd) {
                t23 = *G<float>(fr + 0x2c);
                if ((s32)f2u(fabsf((t23 - f1))) > (s32)r1) { *G<u32>(fr + 0x50) = r4; }
                f0 = fabsf((t23 - f1));
                r2 = f2u(fabsf((t23 - f1)));
            }
        }
        if (r0 == 0) goto L_3d0820;
        t24 = *G<u8>(r5);
        t25 = *G<u32>(0x4ec440);
        t27 = *G<u32>(*G<u32>(t25 + 0x544));
        if (t27 > t24) { *G<u32>(t25 + 0x54c) = t24; }
        if (t27 > t24) { *G<u8>(t25 + 0x554) = ((t27 > t24) ? 1 : t27); }
        t28 = (u32)sub_309A20(t25 + 0x540, ((t27 <= t24) ? 0xffffffff : t24));
        *G<u32>(t25 + 0x550) = t28;
        t31 = (u32)sub_2BB3A4(fr + 0x30, t28, *G<u8>(r5 + 1) & 3);
        t32 = *G<u8>(fr + 0x30);
        r0 = t32;
        r1 = 0;
        r4 = t25 + 0x540;
        r2 = 0;
        r14 = 0;
        if (t32 != 0) {
            t33 = *G<u8>(fr + 0x24);
            *G<u8>(fr + 0x24) = t33 | 1;
            r0 = t33 | 1;
        }
        t34 = *G<u8>(fr + 0x32);
        r0 = t34;
        if (t34 != 0) {
            t35 = *G<u8>(fr + 0x24);
            *G<u8>(fr + 0x24) = t35 | 2;
            r0 = t35 | 2;
        }
        t36 = *G<u8>(fr + 0x33);
        r0 = t36;
        if (t36 != 0) {
            t37 = *G<u8>(fr + 0x24);
            *G<u8>(fr + 0x24) = t37 | 4;
            r0 = t37 | 4;
        }
        t38 = *G<u8>(fr + 0x31);
        r0 = t38;
        if (t38 == 0) goto L_3d0820;
        t39 = *G<u8>(fr + 0x24);
        *G<u8>(fr + 0x24) = t39 | 8;
        r0 = t39 | 8;
        goto L_3d0820;
    }
    t40 = *G<u32>(r0);
    t41 = *G<u32>(fr + 0x80);
    t42 = *G<u32>(t40 + 0x2c);
    t43 = *G<u32>(t41 + 0x10);
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 4) = t42;
    t44 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x50) = r4;
    t45 = (u32)sub_40CF14(t44, fr + 0x28, fr + 0x2c);
    *G<u32>(fr + 0) = fr + 0x60;
    t46 = *G<u32>(fr + 4);
    t47 = *G<float>(t43 + 0x1c);
    t49 = (u32)sub_40CEC0(t46, fr + 0x54, fr + 0x58, fr + 0x5c, *G<float>(t43 + 0x14), t47, *G<u32>(fr + 0));
    t50 = *G<u32>(fr + 0x54);
    if ((s32)t50 >= (s32)0) { t51 = *G<u32>(fr + 0x28); }
    r1 = t50;
    r0 = (((s32)t50 >= (s32)0) ? t51 : t49);
    r2 = fr + 0x58;
    r5 = t43 + 0x14;
    r3 = fr + 0x5c;
    r14 = 0;
    if (!(((s32)t50 >= (s32)0) ? ((s32)(((s32)t50 >= (s32)0) ? t51 : t49) <= (s32)t50) : ((s32)t50 <= (s32)0))) {
        t52 = *G<u32>(fr + 0x58);
        if ((s32)t52 >= (s32)0) { t53 = *G<u32>(fr + 0x2c); }
        cnd_3d033c = (((s32)t52 >= (s32)0) ? ((s32)(((s32)t52 >= (s32)0) ? t53 : r0) <= (s32)t52) : ((s32)t52 <= (s32)0));
        r2 = t52;
        r0 = (((s32)t52 >= (s32)0) ? t53 : r0);
        if (!(cnd_3d033c)) {
            t55 = (u32)sub_40CF30(*G<u32>(fr + 4), r1, r2);
            t56 = *G<u32>(fr + 0x54);
            t57 = *G<u32>(fr + 0x28);
            if ((s32)r4 > (s32)(t56 - 1)) { *G<u32>(fr + 0x44) = r4; }
            r0 = t56 - 1;
            r1 = t57 - 1;
            r3 = 0;
            r14 = 0;
            r7 = t55;
            if ((s32)r4 <= (s32)(t56 - 1)) {
                *G<u32>(fr + 0x44) = (((s32)r1 < (s32)r0) ? r1 : r0);
                r0 = (((s32)r1 < (s32)r0) ? r1 : r0);
            }
            t58 = *G<u32>(fr + 0x54);
            r0 = *G<u32>(fr + 0x28) - 1;
            r6 = (((s32)(t58 + 1) < (s32)r4) ? r4 : (t58 + 1));
            if ((s32)(t58 + 1) >= (s32)r4) {
                r6 = (((s32)r0 < (s32)r6) ? r0 : r6);
            }
            t60 = *G<u32>(fr + 0x58);
            r0 = *G<u32>(fr + 0x2c) - 1;
            r10 = (((s32)(t60 - 1) < (s32)r4) ? r4 : (t60 - 1));
            if ((s32)(t60 - 1) >= (s32)r4) {
                r10 = (((s32)r0 < (s32)r10) ? r0 : r10);
            }
            t62 = *G<u32>(fr + 0x58);
            t63 = *G<u32>(fr + 0x2c);
            if ((s32)(t62 + 1) < (s32)r4) { *G<u32>(fr + 0x30) = r4; }
            r0 = (((s32)(t62 + 1) < (s32)r4) ? r4 : (t62 + 1));
            r1 = t63 - 1;
            if ((s32)(t62 + 1) >= (s32)r4) {
                *G<u32>(fr + 0x30) = (((s32)r1 < (s32)r0) ? r1 : r0);
                r0 = (((s32)r1 < (s32)r0) ? r1 : r0);
            }
            r8 = 0;
            r5 = 0;
            r11 = (((s32)r10 <= (s32)r0) ? (fr + 0x38) : r11);
            if ((s32)r10 <= (s32)r0) {
            L_3d040c:
                t64 = *G<u32>(fr + 0x44);
                r4 = t64;
                if ((s32)t64 <= (s32)r6) {
                L_3d0418:
                    t66 = (u32)sub_40CF30(*G<u32>(fr + 4), r4, r10);
                    *G<u8>(r11 + r5) = ((t66 == r7) ? 0 : ((t66 != r7) ? 1 : t66));
                    cnd_3d0418 = (s32)(r4 + 1) <= (s32)r6;
                    r0 = ((t66 == r7) ? 0 : ((t66 != r7) ? 1 : t66));
                    r2 = r10;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    r8 = ((t66 != r7) ? ((t66 != r7) ? 1 : t66) : r8);
                    r4 = r4 + 1;
                    r5 = r5 + 1;
                    if (cnd_3d0418) goto L_3d0418;
                }
                t67 = *G<u32>(fr + 0x30);
                cnd_3d044c = (s32)(r10 + 1) <= (s32)t67;
                r0 = t67;
                r10 = r10 + 1;
                if (cnd_3d044c) goto L_3d040c;
                if (r8 != 0) {
                    t68 = *G<u32>(fr + 0x80);
                    t69 = *G<u32>(t68 + 0x10);
                    r0 = t68;
                    r4 = t69;
                    goto L_3d048c;
                L_3d048c:
                    t70 = *G<u32>(r4 + 0x10);
                    r0 = t70;
                    if ((t70 & 8) != 0) {
                        t71 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
                        r1 = 0;
                        r0 = t71;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t73 = (u32)sub_2C30E8(0, 0, 0, 0, *G<float>(r4 + 0x30));
                    r0 = t73;
                    r1 = 0;
                    r14 = 0;
                    r7 = 0xc;
                    if (t73 != 0) {
                        f0 = 1.0f;
                        if (r0 == 1) goto L_3d0570;
                        r7 = 3;
                        if (r0 == 2) goto L_3d0610;
                        if (r0 != 3) goto L_3d0738;
                        goto L_3d06ac;
                    }
                    t74 = *G<u8>(fr + 0x39);
                    t75 = *G<u32>(fr + 0x4c);
                    t76 = *G<u32>(fr + 0x5c);
                    t77 = (u32)(s32)*G<s8>(fr + 0x38);
                    t78 = (u32)(s32)*G<s8>(fr + 0x3a);
                    t79 = (u32)(s32)*G<s8>(fr + 0x3b);
                    t80 = (u32)(s32)*G<s8>(fr + 0x3d);
                    r8 = t74;
                    r0 = t75;
                    r2 = t76;
                    r12 = t77;
                    r4 = t78;
                    r5 = t79;
                    r6 = t80;
                    r3 = 4;
                    r1 = 8;
                    if (t74 != 0) {
                        cnd_3d0508 = (r12 | r5) != 0;
                        r12 = r12 | r5;
                        if (!(cnd_3d0508)) {
                            t81 = *G<u8>(r0);
                            *G<u8>(r0) = t81 | 4;
                            r12 = t81 | 4;
                        }
                        r12 = r4 | r6;
                        if ((r4 | r6) == 0) {
                            t82 = *G<u8>(r0);
                            *G<u8>(r0) = t82 | 8;
                            r12 = t82 | 8;
                        }
                        t83 = *G<u8>(r0);
                        r12 = r7 & ~t83;
                        if ((r7 & ~t83) != 0) goto L_3d0738;
                        r1 = (((s32)r2 < (s32)0x3f000000) ? r3 : r1);
                        goto L_3d0680;
                    }
                    if ((s32)r2 >= (s32)0x3f000000) goto L_3d0560;
                    r2 = r12 & ~r5;
                    if ((r12 & ~r5) == 0) goto L_3d0738;
                L_3d0558:
                    *G<u8>(r0) = r1;
                    goto L_3d074c;
                L_3d0560:
                    r1 = r4 & ~r6;
                    if ((r4 & ~r6) == 0) goto L_3d0738;
                L_3d0568:
                    *G<u8>(r0) = r3;
                    goto L_3d074c;
                L_3d0570:
                    t84 = *G<float>(fr + 0x5c);
                    t85 = *G<u8>(fr + 0x3f);
                    t86 = *G<u32>(fr + 0x4c);
                    t87 = (u32)(s32)*G<s8>(fr + 0x40);
                    t88 = (u32)(s32)*G<s8>(fr + 0x3e);
                    t89 = (u32)(s32)*G<s8>(fr + 0x3d);
                    t90 = (u32)(s32)*G<s8>(fr + 0x3b);
                    f1 = f0 - t84;
                    r5 = t85;
                    r0 = t86;
                    r6 = t87;
                    r8 = t88;
                    r3 = t89;
                    r4 = t90;
                    r2 = 8;
                    r1 = 4;
                    if (t85 == 0) goto L_3d05e8;
                    cnd_3d05a0 = (r3 | r6) != 0;
                    r3 = r3 | r6;
                    if (!(cnd_3d05a0)) {
                        t91 = *G<u8>(r0);
                        *G<u8>(r0) = t91 | 8;
                        r3 = t91 | 8;
                    }
                    r3 = r8 | r4;
                    if ((r8 | r4) == 0) {
                        t92 = *G<u8>(r0);
                        *G<u8>(r0) = t92 | 4;
                        r3 = t92 | 4;
                    }
                    t93 = *G<u8>(r0);
                    r3 = r7 & ~t93;
                    if ((r7 & ~t93) != 0) goto L_3d0738;
                    r3 = f2u(f1);
                    if ((s32)f2u(f1) >= (s32)0x3f000000) goto L_3d0680;
                L_3d05e0:
                    r1 = r2;
                    goto L_3d0680;
                L_3d05e8:
                    r12 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)0x3f000000) {
                        r2 = r6 & ~r3;
                        if ((r6 & ~r3) != 0) goto L_3d0558;
                        goto L_3d0738;
                    }
                    r1 = r8 & ~r4;
                    if ((r8 & ~r4) == 0) goto L_3d0738;
                L_3d0608:
                    *G<u8>(r0) = r2;
                    goto L_3d074c;
                L_3d0610:
                    t94 = *G<float>(fr + 0x60);
                    t95 = *G<u8>(fr + 0x3b);
                    t96 = *G<u32>(fr + 0x4c);
                    t97 = (u32)(s32)*G<s8>(fr + 0x3e);
                    t98 = (u32)(s32)*G<s8>(fr + 0x38);
                    t99 = (u32)(s32)*G<s8>(fr + 0x3f);
                    t100 = (u32)(s32)*G<s8>(fr + 0x39);
                    f1 = f0 - t94;
                    r5 = t95;
                    r0 = t96;
                    r6 = t97;
                    r8 = t98;
                    r3 = t99;
                    r4 = t100;
                    r2 = 2;
                    r1 = 1;
                    if (t95 == 0) goto L_3d0688;
                    cnd_3d0640 = (r3 | r6) != 0;
                    r3 = r3 | r6;
                    if (!(cnd_3d0640)) {
                        t101 = *G<u8>(r0);
                        *G<u8>(r0) = t101 | 2;
                        r3 = t101 | 2;
                    }
                    r3 = r8 | r4;
                    if ((r8 | r4) == 0) {
                        t102 = *G<u8>(r0);
                        *G<u8>(r0) = t102 | 1;
                        r3 = t102 | 1;
                    }
                    t103 = *G<u8>(r0);
                    r3 = r7 & ~t103;
                    if ((r7 & ~t103) != 0) goto L_3d0738;
                    r3 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)0x3f000000) goto L_3d05e0;
                L_3d0680:
                    *G<u8>(r0) = r1;
                    goto L_3d0738;
                L_3d0688:
                    r12 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)0x3f000000) {
                        r2 = r6 & ~r3;
                        if ((r6 & ~r3) != 0) goto L_3d0558;
                        goto L_3d0738;
                    }
                    r1 = r8 & ~r4;
                    if ((r8 & ~r4) != 0) goto L_3d0608;
                    goto L_3d0738;
                L_3d06ac:
                    t104 = *G<u8>(fr + 0x3d);
                    t105 = *G<u32>(fr + 0x4c);
                    t106 = *G<u32>(fr + 0x60);
                    t107 = (u32)(s32)*G<s8>(fr + 0x3a);
                    t108 = (u32)(s32)*G<s8>(fr + 0x40);
                    t109 = (u32)(s32)*G<s8>(fr + 0x39);
                    t110 = (u32)(s32)*G<s8>(fr + 0x3f);
                    r8 = t104;
                    r0 = t105;
                    r1 = t106;
                    r12 = t107;
                    r4 = t108;
                    r5 = t109;
                    r6 = t110;
                    r3 = 1;
                    r2 = 2;
                    if (t104 != 0) {
                        cnd_3d06d8 = (r12 | r5) != 0;
                        r12 = r12 | r5;
                        if (!(cnd_3d06d8)) {
                            t111 = *G<u8>(r0);
                            *G<u8>(r0) = t111 | 1;
                            r12 = t111 | 1;
                        }
                        r12 = r4 | r6;
                        if ((r4 | r6) == 0) {
                            t112 = *G<u8>(r0);
                            *G<u8>(r0) = t112 | 2;
                            r12 = t112 | 2;
                        }
                        t113 = *G<u8>(r0);
                        r12 = r7 & ~t113;
                        if ((r7 & ~t113) != 0) goto L_3d0738;
                        *G<u8>(r0) = (((s32)r1 < (s32)0x3f000000) ? r3 : r2);
                        r2 = (((s32)r1 < (s32)0x3f000000) ? r3 : r2);
                    } else {
                        if ((s32)r1 < (s32)0x3f000000) {
                            r1 = r12 & ~r5;
                            if ((r12 & ~r5) != 0) goto L_3d0608;
                        } else {
                            r1 = r4 & ~r6;
                            if ((r4 & ~r6) != 0) goto L_3d0568;
                        }
                    }
                L_3d0738:
                    t115 = *G<u8>(*G<u32>(fr + 0x4c));
                    if (t115 == 0) { t116 = *G<u32>(fr + 0x50); }
                    r0 = ((t115 == 0) ? t116 : t115);
                    if (t115 == 0) goto L_3d0754;
                L_3d074c:
                    *G<u32>(fr + 0x50) = 1;
                    r0 = 1;
                L_3d0754:
                    if ((u32)(s32)(s8)r0 != 0) { *G<u32>(fr + 0xc) = (((u32)(s32)(s8)r0 != 0) ? 1 : (u32)(s32)(s8)r0); }
                    cnd_3d0754 = (u32)(s32)(s8)r0 != 0;
                    r0 = (((u32)(s32)(s8)r0 != 0) ? 1 : (u32)(s32)(s8)r0);
                    if (!(cnd_3d0754)) {
                        t117 = (u32)(s32)*G<s8>(fr + 0x3b);
                        if (t117 == 0) { t118 = *G<u8>(fr + 0x3d); }
                        cnd_3d0768 = (t117 == 0) && (((t117 == 0) ? t118 : r1) == 0);
                        r0 = t117;
                        r1 = ((t117 == 0) ? t118 : r1);
                        if (!(cnd_3d0768)) {
                            t119 = *G<u8>(fr + 0x39);
                            r1 = t119;
                            if (t119 == 0) {
                                t120 = *G<u32>(fr + 0x4c);
                                t121 = *G<u32>(fr + 0x4c);
                                t122 = *G<u8>(t120);
                                *G<u8>(t121) = t122 | 1;
                                r1 = t122 | 1;
                                r2 = t121;
                            }
                            t123 = *G<u8>(fr + 0x3f);
                            r1 = t123;
                            if (t123 == 0) {
                                t124 = *G<u32>(fr + 0x4c);
                                t125 = *G<u32>(fr + 0x4c);
                                t126 = *G<u8>(t124);
                                *G<u8>(t125) = t126 | 2;
                                r1 = t126 | 2;
                                r2 = t125;
                            }
                        }
                        t127 = *G<u8>(fr + 0x39);
                        if (t127 == 0) { t128 = *G<u8>(fr + 0x3f); }
                        r1 = ((t127 == 0) ? t128 : t127);
                        if (!((t127 == 0) && (((t127 == 0) ? t128 : t127) == 0))) {
                            if (r0 == 0) {
                                t130 = *G<u8>(*G<u32>(fr + 0x4c));
                                t131 = *G<u32>(fr + 0x4c);
                                *G<u8>(t131) = t130 | 4;
                                r0 = t131;
                                r1 = t130 | 4;
                            }
                            t132 = *G<u8>(fr + 0x3d);
                            r0 = t132;
                            if (t132 == 0) {
                                t134 = *G<u8>(*G<u32>(fr + 0x4c));
                                t135 = *G<u32>(fr + 0x4c);
                                *G<u8>(t135) = t134 | 8;
                                r0 = t135;
                                r1 = t134 | 8;
                            }
                        }
                    }
                }
            }
            t137 = *G<u8>(*G<u32>(fr + 0x4c));
            t138 = *G<u32>(fr + 0x4c);
            *G<u8>(t138) = t137 | 0x10;
            r0 = t138;
            r1 = t137 | 0x10;
        }
    }
L_3d0820:
    t139 = *G<u32>(fr + 8);
    r0 = t139;
    if (t139 != 0) {
        t140 = *G<u8>(r9 + 0x6e);
        r0 = t140;
        if (t140 == 0) {
            t141 = *G<u32>(r9 + 0x14);
            t144 = vcallx(t141, 5, *G<u32>(*G<u32>(t141) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r0 = t144;
            r4 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t144 == 2) {
                goto L_3d085c;
            L_3d085c:
                t145 = *G<u32>(r9 + 0x28);
                t146 = *G<u32>(r9 + 0x14);
                t149 = (u32)sub_2F0614(t146, *G<u32>(*G<u32>(t145 + 4) + 0x10) + 0x14);
                r1 = 0;
                r0 = t149;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t149;
            }
            t150 = *G<u32>(r9 + 0x28);
            t152 = (u32)sub_402A10(t150, *G<u32>(fr + 0xb4), r4, 0, f17);
            t153 = *G<u32>(r9 + 0x20);
            t155 = (u32)sub_27C8DC(t153, *G<u32>(fr + 8), r4);
            r0 = t155;
            r1 = 0;
            r2 = r4;
            r3 = 0;
            r14 = 0;
        }
        t156 = *G<u32>(r9 + 0x28);
        t157 = *G<u32>(fr + 0x88);
        t159 = *G<u32>(*G<u32>(t156 + 4) + 0x10);
        *G<u32>(t157) = *G<u32>(t159 + 0x14);
        t161 = *G<u32>(t159 + 0x18);
        *G<u32>(t157 + 4) = t161;
        *G<u32>(t157 + 8) = *G<u32>(t159 + 0x1c);
        t165 = *G<u32>(*G<u32>(*G<u32>(r9 + 0x28) + 4) + 0x10);
        t166 = *G<u32>(t165 + 0x10);
        r0 = t166;
        r1 = t157;
        r2 = t161;
        r4 = t165;
        if ((t166 & 8) != 0) {
            t167 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
            r1 = 0;
            r0 = t167;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t168 = *G<u32>(fr + 0xb0);
        *G<u32>(t168) = *G<u32>(r4 + 0x30);
        t170 = *G<u32>(r9 + 0x28);
        *G<u32>(fr + 0x18) = *G<u32>(t170 + 0xc);
        t172 = *G<u32>(t170 + 0x10);
        *G<u32>(fr + 0x1c) = t172;
        t173 = *G<u32>(t170 + 0x14);
        *G<u32>(fr + 0x20) = t173;
        r0 = t173;
        r1 = t172;
        r5 = 0;
    } else {
        t174 = *G<u32>(r9 + 0x14);
        t177 = vcallx(t174, 5, *G<u32>(*G<u32>(t174) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t177;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t177 != 2) {
            t181 = (u32)sub_27C874(0, *G<u32>(*G<u32>(fr + 0x80) + 0x10) + 0x14);
            *G<u8>(*G<u32>(fr + 0xb8)) = t181;
            t183 = (u32)sub_3CF5A0(r9, t181, 0, 0, f17);
            r0 = ((t183 != 0) ? 0 : t183);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t183 != 0) goto L_3d0c18;
        } else {
            t184 = *G<u32>(r9 + 0x20);
            t186 = (u32)sub_27C8DC(t184, *G<u32>(fr + 8), 0);
            r0 = t186;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t188 = *G<u32>(*G<u32>(fr + 0x80) + 0x10);
        t189 = *G<u32>(t188 + 0x10);
        r0 = t189;
        r4 = t188;
        if ((t189 & 8) != 0) {
            t190 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
            r1 = 0;
            r0 = t190;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t191 = *G<u32>(fr + 0xb0);
        t192 = *G<u32>(r4 + 0x30);
        *G<u32>(t191) = t192;
        t193 = *G<u8>(r9 + 0x6e);
        r0 = t193;
        r1 = t192;
        if (t193 == 0) {
            t194 = *G<u32>(fr + 0xb8);
            t195 = *G<u8>(fr + 0x24);
            t196 = (u32)(s32)*G<s8>(t194);
            *G<u32>(fr + 0) = t195;
            *G<u32>(fr + 4) = t196;
            t197 = *G<u32>(fr + 0x50);
            t198 = *G<u32>(r9 + 4);
            t199 = *G<u32>(fr + 0xc);
            t200 = *G<u32>(t198);
            t202 = (u32)sub_18DB54(t200, *G<u32>(fr + 0xb4), (u32)(s32)(s8)t199, (u32)(s32)(s8)t197, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r1 = 0;
            r0 = t202;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
        t203 = *G<u32>(fr + 0x80);
        t204 = *G<u32>(fr + 0x88);
        t205 = *G<u32>(t203 + 0x10);
        *G<u32>(t204) = *G<u32>(t205 + 0x14);
        *G<u32>(t204 + 4) = *G<u32>(t205 + 0x18);
        *G<u32>(t204 + 8) = *G<u32>(t205 + 0x1c);
        t210 = *G<u32>(*G<u32>(r9 + 4));
        t211 = *G<float>(t210 + 0x20);
        t213 = *G<u8>(*G<u32>(fr + 0xb8));
        r0 = t210;
        r1 = t213;
        r2 = f2u(fabsf(t211));
        f0 = fabsf(t211);
        r5 = (((s32)f2u(fabsf(t211)) <= (s32)0x3727c5ac) ? 0 : (((s32)f2u(fabsf(t211)) > (s32)0x3727c5ac) ? 1 : r5));
        if (t213 != 0) {
            t214 = *G<u8>(r0 + 5);
            r0 = t214;
            if ((t214 & 4) != 0) {
                t215 = *G<u32>(fr + 0xb0);
                t216 = *G<u32>(fr + 0xb0);
                t217 = *G<float>(t215);
                *G<float>(t216) = t217 + 0.10471975803375244f;
                r0 = f2u((t217 + 0.10471975803375244f));
                f1 = 0.10471975803375244f;
                r2 = t216;
                r1 = 0x40c90fdb;
                f0 = t217 + 0.10471975803375244f;
                if ((s32)f2u((t217 + 0.10471975803375244f)) > (s32)0x40c90fdb) {
                    t218 = *G<u32>(fr + 0xb0);
                    *G<float>(t218) = f0 - 6.2831854820251465f;
                    r0 = t218;
                    f1 = 6.2831854820251465f;
                    f0 = f0 - 6.2831854820251465f;
                }
                t220 = *G<u32>(*G<u32>(fr + 0xb0));
                *G<float>(fr + 0x28) = f16;
                *G<u32>(fr + 0x2c) = t220;
                *G<float>(fr + 0x30) = f16;
                t222 = (u32)sub_3150D4(*G<u32>(fr + 0x80), fr + 0x28, r2, r3);
                r0 = t222;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_3d0adc;
            }
        }
        t224 = *G<u32>(*G<u32>(fr + 0x80) + 0x10);
        t225 = *G<u32>(t224 + 0x10);
        fl_3d0ab0a = t225;
        fl_3d0ab0b = 8;
        r0 = t225;
        r4 = t224;
        if ((t225 & 8) != 0) {
            t226 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
            r1 = 0;
            r0 = t226;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t227 = *G<u32>(fr + 0xb0);
        t228 = *G<u32>(r4 + 0x30);
        *G<u32>(t227) = t228;
        r0 = t227;
        r1 = t228;
    L_3d0adc:
        t230 = *G<u32>(*G<u32>(r9 + 4));
        t231 = *G<u32>(t230 + 0x10);
        t232 = *G<u32>(t230 + 8);
        t233 = *G<u32>(t230 + 0xc);
        *G<u32>(fr + 0x20) = t231;
        *G<u32>(fr + 0x18) = t232;
        *G<u32>(fr + 0x1c) = t233;
        r0 = fr + 0x18;
        r1 = t232;
        r2 = t233;
    }
    *G<u32>(r9 + 0x5c) = *G<u32>(*G<u32>(fr + 0x88));
    *G<u32>(r9 + 0x60) = *G<u32>(*G<u32>(fr + 0x88) + 4);
    *G<u32>(r9 + 0x64) = *G<u32>(*G<u32>(fr + 0x88) + 8);
    *G<u32>(r9 + 0x68) = *G<u32>(*G<u32>(fr + 0xb0));
    t242 = *G<u32>(r9 + 0x14);
    t245 = vcallx(t242, 5, *G<u32>(*G<u32>(t242) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t275 = xr.s3;
    t274 = xr.s2;
    t273 = xr.s1;
    r0 = t245;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t273;
    f2 = t274;
    f3 = t275;
    if (t245 == 2) {
        t247 = (u32)sub_3CF8D8(r9, *G<u32>(fr + 0x88));
        r1 = 0;
        r0 = t247;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t250 = *G<u32>(*G<u32>(*G<u32>(r9 + 4)) + 0x20);
    r0 = t250;
    r1 = 0x41200000;
    if ((s32)t250 > (s32)0x41200000) {
        t251 = *G<float>(r9 + 0x4c);
        f0 = t251;
        if (t251 < f16) {
            t252 = *G<u32>(fr + 8);
            r0 = t252;
            if (t252 == 0) {
                t254 = *G<u8>(*G<u32>(fr + 0xb8));
                r0 = t254;
                if (t254 == 0) {
                    t256 = *G<u16>(*G<u32>(r9 + 0x14) + 8);
                    t257 = (u32)sub_2F0600(t256, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t257;
                    r4 = t256;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t257 == 0) {
                        t258 = (u32)sub_303FB4(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                        t259 = xr.r1;
                        *G<float>(r9 + 0x4c) = 0.30000001192092896f;
                        r0 = t258;
                        r1 = t259;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = 0.30000001192092896f;
                    }
                }
            }
        }
    }
    t260 = *G<u32>(r9 + 0x14);
    t263 = vcallx(t260, 5, *G<u32>(*G<u32>(t260) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t277 = xr.s3;
    t276 = xr.s2;
    r0 = t263;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t276;
    f3 = t277;
    if (t263 != 1) {
        t264 = *G<u32>(fr + 0x84);
        *G<u32>(fr + 0) = r9 + 0x38;
        *G<u32>(fr + 4) = t264;
        t265 = *G<u32>(fr + 0xb0);
        t266 = *G<u32>(fr + 0x88);
        t267 = *G<float>(t265);
        t269 = (u32)sub_2D2B74(*G<u32>(r9 + 0x20), t266, fr + 0x18, r5, f17, t267, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, 0, 0, f4);
        r1 = 0;
        r0 = t269;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t270 = *G<u32>(r9 + 0x14);
    t272 = (u32)sub_1A1870(t270, *G<u32>(fr + 0x88), 0, 0, f17, 0.0f, 0, 0, 0.0f, f3);
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3d0c18:
    return r0;
}

// 0x3d0c40: machine-generated draft
// not decompiled yet: sub_171888, sub_1718D8, sub_1719D4, sub_1A4F28, sub_27C83C, sub_2F072C, sub_40257C, sub_403464, sub_41D83C
GFUNC(0x3d0c40, u32, sub_3D0C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t11{}, t13{}, t16{}, t2{}, t21{}, t23{}, t24{}, t27{}, t3{}, t32{}, t34{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_1A4F28(*G<u32>(r0 + 0x14), r1);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    f16 = f0;
    r14 = 0;
    r0 = t2;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(0x4fbd24);
        t4 = *G<u32>(r4 + 0x18);
        t5 = (u32)(s32)*G<s16>(t3 + 0xa8c8);
        t6 = (u32)sub_1719D4(t4, r1, t5, r3, f0);
        return 1;
    }
    t7 = *G<u32>(r4 + 0x28);
    r0 = t7;
    if (t7 != 0) {
        t9 = (u32)sub_41D83C();
        r7 = 0x530640;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t11 = (u32)sub_2F072C();
            r0 = *G<u32>(r4 + 0x28);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) {
                t13 = (u32)sub_40257C(r0, r5, r2, r3);
                r1 = 0;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 == 0) goto L_3d0d9c;
                t16 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x28) + 4) + 0x10);
                *G<u32>(fr + 0) = *G<u32>(t16 + 0x14);
                *G<u32>(fr + 4) = *G<u32>(t16 + 0x18);
                *G<u32>(fr + 8) = *G<u32>(t16 + 0x1c);
                t21 = (u32)sub_27C83C(*G<u32>(r4 + 0x20), 0, 0, r3, f0);
                t23 = (u32)sub_1718D8(*G<u32>(r4 + 0x18), fr + 0, r5, r5 + 0xc, 0.0f);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t24 = (u32)sub_403464(r0, r6, 0, 0, f16);
                r1 = 0;
                r0 = t24;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t24 == 0) goto L_3d0d9c;
                t27 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x28) + 4) + 0x10);
                *G<u32>(fr + 0) = *G<u32>(t27 + 0x14);
                *G<u32>(fr + 4) = *G<u32>(t27 + 0x18);
                *G<u32>(fr + 8) = *G<u32>(t27 + 0x1c);
                t32 = (u32)sub_27C83C(*G<u32>(r4 + 0x20), 0, 0, r3, f0);
                t34 = (u32)sub_171888(*G<u32>(r4 + 0x18), fr + 0, 0, 0, 0.0f);
                r0 = t34;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            return 1;
        }
    }
L_3d0d9c:
    return 0;
}

// 0x3d0db4: machine-generated draft
// not decompiled yet: sub_1E2004, sub_1F8358, sub_27C80C, sub_303FD4, sub_40360C, sub_41DA3C, sub_41DA5C
GFUNC(0x3d0db4, u32, sub_3D0DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t28{}, t3{}, t30{}, t34{}, t36{}, t38{}, t4{}, t5{}, t6{}, t9{};
    float t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{};
    u32 fl_3d0db4a{}, fl_3d0db4b{};
    t1 = (u32)(s32)*G<s16>(r0 + 0x36);
    t2 = (u32)(s32)*G<s16>(r0 + 0x34);
    fl_3d0db4a = t1;
    fl_3d0db4b = t2;
    r4 = r0;
    r6 = 0x64;
    r1 = t1;
    r7 = 0;
    r0 = t2;
    if (t1 != t2) {
        if ((s32)fl_3d0db4a > (s32)fl_3d0db4b) {
            *G<u16>(r4 + 0x34) = (u32)(s32)(s16)(r0 + 0xc);
            if ((s32)(u32)(s32)(s16)(r0 + 0xc) > (s32)0x64) { *G<u16>(r4 + 0x34) = r6; }
            r0 = (u32)(s32)(s16)(r0 + 0xc);
        } else {
            *G<u16>(r4 + 0x34) = (u32)(s32)(s16)(r0 - 0xc);
            if ((s32)(u32)(s32)(s16)(r0 - 0xc) < (s32)0) { *G<u16>(r4 + 0x34) = r7; }
            r0 = (u32)(s32)(s16)(r0 - 0xc);
        }
        t3 = *G<u32>(r4 + 0x1c);
        t4 = *G<u32>(t3 + 0xc);
        r0 = t3;
        r5 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r5 + 0x374);
            t6 = (u32)(s32)*G<s16>(r4 + 0x34);
            r0 = t5;
            r1 = t6;
            if (t5 != 0) {
                t9 = vcallx(r0, 7, r1, *G<u32>(*G<u32>(r0) + 0x1c), r3, f0, f1, 0, 0, f2, f3);
                t42 = xr.s3;
                t41 = xr.s2;
                t40 = xr.s1;
                t39 = xr.s0;
                t10 = *G<u32>(r5 + 0x374);
                r2 = 0;
                r0 = t10;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t39;
                f1 = t40;
                f2 = t41;
                f3 = t42;
                if (t10 != 0) {
                    t13 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, 1.0f);
                    t46 = xr.s3;
                    t45 = xr.s2;
                    t44 = xr.s1;
                    t43 = xr.s0;
                    r1 = 0;
                    f0 = t43;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t44;
                    f2 = t45;
                    f3 = t46;
                }
            }
        }
    }
    t14 = (u32)sub_40360C();
    t16 = (u32)(s32)*G<s8>(*G<u32>(r4 + 0x1c) + 0x84);
    t17 = (u32)(s32)*G<s8>(r4 + 0x30);
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14 | t16;
    if (t17 != (t14 | t16)) {
        *G<u8>(r4 + 0x30) = r5;
        t19 = (u32)sub_1F8358(*G<u32>(r4 + 0x20), r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t21 = (u32)sub_1E2004(*G<u32>(r4 + 0x24), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_41DA5C(*G<u32>(r4 + 0x1c));
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) {
            *G<u8>(*G<u32>(0x540b78) + 9) = r5;
            t25 = *G<u32>(r4 + 0x14);
            t28 = vcall(t25, 5, *G<u32>(*G<u32>(t25) + 0x14), r2, r3);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t28 == 2) {
                t30 = (u32)sub_27C80C(*G<u32>(r4 + 0x14), r5);
                r0 = t30;
                r1 = r5;
                r2 = 0;
                r14 = 0;
            }
            t34 = (u32)sub_303FD4(*G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 8), r5);
            t36 = *G<u32>(*G<u32>(r4 + 0x14) + 0x1a84);
            if (t36 != 0) { *G<u8>(((t36 != 0) ? (t36 + 0xf000) : t36) + 0x2d7) = r5; }
            t38 = (u32)sub_41DA3C(*G<u32>(r4 + 0x1c));
            r0 = t38;
            r1 = 0;
            r14 = 0;
            if (t38 == 0) {
                if (r5 != 0) { *G<u16>(r4 + 0x36) = r6; }
                if (r5 == 0) { *G<u16>(r4 + 0x36) = r7; }
            }
        }
    }
    return r0;
}

// 0x3d0f38: machine-generated draft
// not decompiled yet: sub_18D248
GFUNC(0x3d0f38, u32, sub_3D0F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t4{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = (u32)(s32)*G<s8>(r0 + 0x2c);
    t4 = vcallx(r1, 3, t2, *G<u32>(t1 + 0xc), r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_18D248(*G<u32>(r0) + (((r2 << 6) - (r2 + (r2 << 2))) << 2), r1, r3, 0, t6, t7, 0, 0, t8, t9);
    t11 = *G<u32>(r0);
    *G<u32>(*G<u32>(r0 + 4) + (r2 << 2)) = t11 + (((r2 << 6) - (r2 + (r2 << 2))) << 2);
    return t11 + (((r2 << 6) - (r2 + (r2 << 2))) << 2);
}

// 0x3d0f8c: machine-generated draft
// not decompiled yet: sub_27C79C
GFUNC(0x3d0f8c, u32, sub_3D0F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x18);
    t2 = *G<u32>(r0);
    t3 = (u32)(s32)*G<s8>(r0 + 0x2c);
    t4 = (u32)sub_27C79C(t2 + (((r1 << 6) - (r1 + (r1 << 2))) << 2), t3, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t5 = *G<u32>(r0);
    *G<u32>(*G<u32>(r0 + 4) + (r1 << 2)) = t5 + (((r1 << 6) - (r1 + (r1 << 2))) << 2);
    return t5 + (((r1 << 6) - (r1 + (r1 << 2))) << 2);
}

// 0x3d0fc8: machine-generated draft
// not decompiled yet: sub_18CD94, sub_1B4A08, sub_1F642C, sub_27C6B4, sub_27D5D8, sub_2AF770, sub_2EF4F4, sub_4014A0
GFUNC(0x3d0fc8, u32, sub_3D0FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 0x2d);
    r0 = t2;
    r4 = t1;
    if (t2 != 0) {
        t4 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_27C6B4(*G<u32>(r4 + 0x18), 0, 0, 0, f0, f1);
            t8 = *G<u32>(*G<u32>(r4 + 4));
            if (t8 != 0) { t9 = (u32)sub_18CD94(t8); }
            r0 = ((t8 != 0) ? t9 : t8);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t11 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
            r0 = t11;
            r14 = 0;
            if (t11 == 0) {
                t13 = (u32)sub_2AF770(*G<u32>(0x51be00));
                r0 = t13;
                r1 = 0;
                r14 = 0;
                if (t13 == 0) {
                    t15 = *G<u8>(*G<u32>(0x530640) + 0x405);
                    t17 = (u32)sub_1F642C(*G<u32>(r4 + 0x20), t15, 0, r3);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t18 = (u32)sub_1B4A08(fr + 0, fr + 4);
        t19 = *G<u32>(fr + 0);
        r1 = fr + 4;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t19 + 1) == 0) goto L_3d1080;
        *G<u32>(r4 + 0x44) = r0;
        t20 = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x48) = t20;
        r0 = t20;
    }
L_3d1078:
    return r0;
L_3d1080:
    t21 = *G<u32>(r4 + 0x44);
    r0 = t21;
    if ((t21 + 1) != 0) goto L_3d1078;
    t23 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r0 = t23;
    if ((t23 + 1) != 0) goto L_3d1078;
    return sub_4014A0(*G<u32>(r4 + 0x1c), 0, 0, r3, f0, f1);
}

// 0x3d10bc: machine-generated draft
// not decompiled yet: sub_18CB98, sub_18DE58, sub_2592B0, sub_303FB4
GFUNC(0x3d10bc, u32, sub_3D10BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t32{}, t33{}, t34{}, t35{};
    bool cnd_3d113c{};
    t1 = *G<u32>(r0 + 0x50);
    *G<u32>(r0 + 0x50) = t1 + 1;
    r4 = r0;
    r8 = 0;
    r0 = t1 + 1;
    if (((t1 + 1) & 1) != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        r5 = 0;
        if ((s32)t2 > (s32)0) {
        L_3d10ec:
            t4 = *G<u32>(*G<u32>(r4 + 4) + (r5 << 2));
            t5 = *G<u32>(r4 + 0x14);
            t6 = *G<u32>(t4);
            t7 = *G<u32>(t5);
            t8 = *G<u32>(t6 + 0x10);
            t10 = vcall(t5, 7, t8 + 0x14, *G<u32>(t7 + 0x1c), r3);
            t11 = (u32)sub_18DE58(t4, t10, 0);
            r0 = t11;
            r7 = t4;
            r6 = t6;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) {
                t12 = *G<u32>(r6 + 0x10);
                t14 = (u32)sub_18CB98(*G<u32>(r4 + 0x24), t12 + 0x14, r2, r3, f0, 0.0f, 0, 0, f2, f3);
                r1 = 0;
                r0 = t14;
                r8 = 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t15 = *G<u32>(r4 + 8);
            cnd_3d113c = (s32)t15 > (s32)(r5 + 1);
            r0 = t15;
            r5 = r5 + 1;
            if (cnd_3d113c) goto L_3d10ec;
            if (r8 != 0) {
                t16 = *G<u32>(r4 + 0x54);
                r0 = t16;
                r1 = 0x3727c5ac;
                if ((s32)t16 < (s32)0x3727c5ac) {
                    *G<float>(r4 + 0x54) = 0.20000000298023224f;
                    t17 = (u32)sub_303FB4(0x61, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                    t18 = xr.r1;
                    r0 = t17;
                    r1 = t18;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t19 = *G<u32>(r4 + 0x1c);
                t20 = *G<u32>(t19 + 0xc);
                r0 = t19;
                r4 = t20;
                if (t20 != 0) {
                    t21 = *G<u32>(r4 + 0x364);
                    r0 = t21;
                    if (t21 == 0) goto L_3d11fc;
                    t24 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
                    t35 = xr.s3;
                    t34 = xr.s2;
                    t33 = xr.s1;
                    t32 = xr.s0;
                    r1 = 0;
                    r0 = t24;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t32;
                    f1 = t33;
                    f2 = t34;
                    f3 = t35;
                    if (t24 == 0) goto L_3d11fc;
                    t25 = *G<u32>(r4 + 0x360);
                    r0 = t25;
                    if (t25 != 0) {
                        t27 = *G<u16>(*G<u32>(r0 + 8) + 4);
                        r1 = t27;
                        if ((t27 & 1) != 0) goto L_3d11f8;
                    }
                    if (r0 != 0) {
                        t28 = *G<u32>(r0 + 8);
                        r1 = t28;
                        if (t28 != 0) {
                            t29 = *G<u16>(r1 + 4);
                            *G<u16>(r1 + 4) = t29 | 1;
                            r2 = t29 | 1;
                        }
                        t30 = *G<u32>(r0 + 0xc);
                        r0 = t30;
                        if (t30 != 0) {
                            t31 = *G<u16>(r0 + 4);
                            *G<u16>(r0 + 4) = t31 | 1;
                            r1 = t31 | 1;
                        }
                    }
                }
            }
        }
    }
L_3d11f8:
    return r0;
L_3d11fc:
    return sub_2592B0(r4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3d1210: machine-generated draft
// not decompiled yet: sub_18D60C, sub_27C874, sub_2F2EF8, sub_2FE4A8, sub_3150D4
GFUNC(0x3d1210, u32, sub_3D1210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t11{}, t15{}, t18{}, t21{}, t22{}, t23{}, t28{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t19{}, t24{}, t25{}, t3{};
    bool cnd_3d1388{};
    const Frame fr(88);   // 88 bytes of locals
    t3 = *G<float>(*G<u32>(*G<u32>(r0 + 4)) + 0x20);
    t4 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = 1;
    r9 = r1;
    f24 = f0;
    f22 = t3;
    r0 = t4;
    if ((s32)t4 <= (s32)1) goto L_3d1398;
    r11 = 0xfffffffc;
    f23 = 1.0f;
    f19 = 0.8999999761581421f;
    f20 = 0.10471975803375244f;
    f21 = 6.2831854820251465f;
    f18 = 0.0f;
L_3d125c:
    t5 = *G<u32>(r5 + 4);
    t6 = (u32)(s32)*G<s8>(r5 + 0x31);
    t7 = *G<u32>(t5 + (r4 << 2));
    r0 = t5;
    r10 = t6;
    r7 = 0;
    r6 = t7;
    if (r9 == 0) goto L_3d13a4;
    t8 = *G<u32>(r5 + 0x14);
    t11 = vcall(t8, 5, *G<u32>(*G<u32>(t8) + 0x14), r2, r3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 2) goto L_3d13a4;
    t15 = (u32)sub_27C874(0, *G<u32>(*G<u32>(r6) + 0x10) + 0x14);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t15;
    r8 = 0;
    if (t15 != 0) {
        *G<u8>(r6 + 5) = *G<u8>(r6 + 5) | 8;
        t18 = (u32)sub_2FE4A8(*G<u32>(r6), 1, 0, 0, f23, f18, 0, 0, f2, f3);
        t19 = subf_40C4B0(r6);
        r0 = 0x3727c5ac;
        f0 = t19;
        r2 = 0;
        r1 = f2u((t19 * f19));
        r3 = 0;
        r14 = 0;
        f16 = t19 * f19;
        if ((s32)f2u((t19 * f19)) > (s32)0x3727c5ac) {
            t21 = *G<u32>(*G<u32>(r6) + 0x10);
            t22 = *G<u32>(t21 + 0x10);
            r0 = t22;
            r8 = t21;
            if ((t22 & 8) != 0) {
                t23 = (u32)sub_2F2EF8(r8 + 0x2c, r8 + 0x38, r2, r3);
                r1 = 0;
                r0 = t23;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t24 = *G<float>(r8 + 0x30);
            t25 = (((s32)f2u((t24 + f16 * f20)) > (s32)0x40c90fdb) ? ((t24 + f16 * f20) - f21) : (t24 + f16 * f20));
            f17 = t25;
            r1 = 0x40c90fdb;
            r8 = 1;
            r0 = f2u((t24 + f16 * f20));
        }
    }
L_3d132c:
    t28 = (u32)sub_18D60C(r6, *G<u32>(*G<u32>(r5 + 4) + (r11 + (r4 << 2))), 0, r10, f24, f22, 0, 0, 0.0f, 0.0f, 0, 0, f4);
    r0 = t28;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (r7 != 0) {
        if (r8 != 0) {
            *G<float>(fr + 0) = f18;
            *G<float>(fr + 4) = f17;
            *G<float>(fr + 8) = f18;
            t30 = (u32)sub_3150D4(*G<u32>(r6), fr + 0, r2, r3);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t31 = *G<u8>(r6 + 5);
        *G<u8>(r6 + 5) = t31 & 0xfffffff7;
        r0 = t31 & 0xfffffff7;
    }
    t32 = *G<u32>(r5 + 8);
    cnd_3d1388 = (s32)t32 > (s32)(r4 + 1);
    r0 = t32;
    r4 = r4 + 1;
    if (cnd_3d1388) goto L_3d125c;
L_3d1398:
    return r0;
L_3d13a4:
    r8 = 0;
    goto L_3d132c;
}

// 0x3d13c8: machine-generated draft
GFUNC(0x3d13c8, u32, sub_3D13C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_3d13f4{};
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(r0);
    r1 = 0;
    r2 = t1;
L_3d13d4:
    t2 = *G<u32>(r2 + (((r1 << 6) - (r1 + (r1 << 2))) << 2));
    r3 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 8);
        *G<u32>(r0 + 8) = t3 + 1;
        r3 = t3 + 1;
    }
    cnd_3d13f4 = (s32)(r1 + 1) < (s32)8;
    r1 = r1 + 1;
    if (cnd_3d13f4) goto L_3d13d4;
    return r0;
}

// 0x3d1404: machine-generated draft
// not decompiled yet: sub_1BBCC8, sub_1DCBF8, sub_27CE64, sub_2F2EF8, sub_307DD8, sub_3150D4, sub_3154A4
GFUNC(0x3d1404, u32, sub_3D1404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t22{}, t26{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t8{}, t9{};
    float t15{}, t16{};
    bool cnd_3d14f4{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4));
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t3 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t2 + 8);
    *G<u32>(fr + 8) = *G<u32>(t2 + 0xc);
    *G<u32>(fr + 0xc) = *G<u32>(t2 + 0x10);
    t8 = (u32)sub_3154A4(t4 + 0x14, fr + 4, fr + 0x1c);
    *G<u8>(fr + 0) = 0;
    t9 = (u32)sub_1DCBF8(r1, fr + 0x1c, t4 + 0x14, fr + 0, f0);
    r5 = r0;
    r7 = t9;
    f16 = f0;
    r2 = 0;
    r4 = t3;
    r1 = 0;
    r6 = t4 + 0x14;
    r14 = 0;
    r3 = 0;
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_307DD8(r0, r6);
        t11 = xr.r1;
        t12 = *G<u32>(r4 + 0x10);
        t13 = *G<u32>(t12 + 0x10);
        r1 = t11;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t12;
        if ((t13 & 8) != 0) {
            t14 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<float>(r4 + 0x30);
        t16 = (((s32)f2u((t15 + 3.1415927410125732f)) > (s32)0x40c90fdb) ? ((t15 + 3.1415927410125732f) - (((s32)f2u((t15 + 3.1415927410125732f)) > (s32)0x40c90fdb) ? 6.2831854820251465f : 3.1415927410125732f)) : (t15 + 3.1415927410125732f));
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = t16;
        *G<float>(fr + 0xc) = 0.0f;
        t17 = (u32)sub_3150D4(r7, fr + 4, fr + 8, r3);
        t18 = *G<u32>(r5 + 8);
        r1 = 0;
        r2 = 0;
        r0 = t18 & 0xff;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if ((t18 & 0xff) > 0) {
        L_3d14f4:
            t20 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
            t22 = *G<u32>(*G<u32>(t20) + 0x10);
            *G<u32>(fr + 0x10) = *G<u32>(t20 + 8);
            *G<u32>(fr + 0x14) = *G<u32>(t20 + 0xc);
            *G<u32>(fr + 0x18) = *G<u32>(t20 + 0x10);
            t26 = (u32)sub_3154A4(t22 + 0x14, fr + 0x10, fr + 0x28);
            t28 = (u32)sub_307DD8(*G<u32>(t20), fr + 0x28);
            t30 = *G<u32>(r5 + 8);
            cnd_3d14f4 = (t30 & 0xff) > ((r4 + 1) & 0xff);
            r0 = t30 & 0xff;
            r3 = 0;
            r2 = 0;
            r6 = t20;
            r1 = r4 + 1;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_3d14f4) goto L_3d14f4;
        }
        t32 = (u32)sub_27CE64(*G<u32>(r5 + 0x18), r7, r2, r3, f0, f1);
        t33 = *G<u32>(r7 + 0x78);
        if ((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) { t34 = *G<u8>(fr + 0); }
        if ((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) { t35 = (u32)sub_1BBCC8((((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? t34 : t33)); }
        t36 = (((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? t35 : (((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? t34 : t33));
        r0 = 1;
        r1 = ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3d15a4: machine-generated draft
// not decompiled yet: sub_307DD8, sub_3154A4
GFUNC(0x3d15a4, u32, sub_3D15A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_3d15c4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = 0;
    r0 = t1 & 0xff;
    if ((t1 & 0xff) > 0) {
    L_3d15c4:
        t3 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
        t4 = *G<u32>(t3);
        t5 = *G<u32>(t3 + 8);
        t6 = *G<u32>(t4 + 0x10);
        *G<u32>(fr + 0) = t5;
        *G<u32>(fr + 4) = *G<u32>(t3 + 0xc);
        *G<u32>(fr + 8) = *G<u32>(t3 + 0x10);
        t9 = (u32)sub_3154A4(t6 + 0x14, fr + 0, fr + 0xc);
        t11 = (u32)sub_307DD8(*G<u32>(t3), fr + 0xc);
        t13 = *G<u32>(r5 + 8);
        cnd_3d15c4 = (t13 & 0xff) > ((r4 + 1) & 0xff);
        r0 = t13 & 0xff;
        r2 = 0;
        r6 = t3;
        r1 = r4 + 1;
        r14 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_3d15c4) goto L_3d15c4;
    }
    return r0;
}

// 0x3d1628: machine-generated draft
GFUNC(0x3d1628, u32, sub_3D1628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t2{}, t3{}, t4{}, t5{};
    bool cnd_3d163c{};
    if ((s32)*G<u32>(r0 + 8) <= (s32)0) return r0;
    r2 = 0;
L_3d163c:
    t2 = *G<u8>(r1 + r2);
    t3 = *G<u32>(r0);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(t4 + (r2 << 2)) = t3 + (((t2 << 6) - (t2 + (t2 << 2))) << 2);
    t5 = *G<u32>(r0 + 8);
    cnd_3d163c = (s32)t5 > (s32)((r2 + 1) & 0xff);
    r5 = r2 + 1;
    r3 = t5;
    r4 = t3;
    r12 = t4;
    r6 = t2 + (t2 << 2);
    r2 = (r2 + 1) & 0xff;
    if (cnd_3d163c) goto L_3d163c;
    return r0;
}

// 0x3d1670: machine-generated draft
// not decompiled yet: sub_2E5630, sub_2F5714
GFUNC(0x3d1670, u32, sub_3D1670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float f16{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x71);
    f16 = f0;
    r2 = t1;
    if (t1 == 0) {
        *G<u8>(r0 + 0x71) = 1;
        if (r1 != 0) { t2 = (u32)sub_2E5630(((r1 == 0) ? 0 : ((r1 != 0) ? r1 : r0)), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        return sub_2F5714(((r1 != 0) ? t2 : ((r1 == 0) ? 0 : ((r1 != 0) ? r1 : r0))), 0, 0, r3, f16, 0.0f, 0, 0, 0.0f, f3);
    }
    return r0;
}

// 0x3d16bc: machine-generated draft
// not decompiled yet: sub_2E5630, sub_2EA104, sub_2F0600, sub_2F5714, sub_305B98, sub_309A20
GFUNC(0x3d16bc, u32, sub_3D16BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u32 fl_3d170ca{}, fl_3d170cb{};
    t1 = *G<u8>(r0 + 0x71);
    if (t1 != 0) return r0;
    r2 = t1;
    *G<u8>(r0 + 0x71) = 1;
    r7 = 1;
    f16 = f0;
    if ((r1 + 1) != 0) {
        t2 = *G<u16>(r0 + 0x6c);
        r4 = r0;
        r6 = r1;
        r0 = t2;
        if (t2 == 0) goto L_3d170c;
        goto L_3d17c4;
    }
    return sub_2EA104(0, 0, 0, r3, f16, 0.0f, 0, 0, 0.0f, f3);
L_3d170c:
    fl_3d170ca = r6;
    fl_3d170cb = 4;
    if (r6 != 4) {
        if ((s32)fl_3d170ca <= (s32)fl_3d170cb) {
            if (((r6 + 1) == 0) || (r6 == 2)) goto L_3d17c0;
            goto L_3d1784;
        }
        if (r6 == 5) goto L_3d17c0;
        if (r6 != 0xe) goto L_3d1784;
    } else {
        t4 = (u32)sub_305B98();
        t5 = (u32)sub_2E5630(t4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3d177c;
    }
    t6 = (u32)sub_2F0600(0x22, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = ((t6 != 0) ? 0x22 : t6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_3d1784;
L_3d177c:
    *G<u16>(r4 + 0x6c) = r0;
    goto L_3d17c0;
L_3d1784:
    t7 = *G<u32>(0x4ec440);
    t9 = *G<u32>(*G<u32>(t7 + 4));
    if (t9 > r6) { *G<u32>(t7 + 0xc) = r6; }
    if (t9 > r6) { *G<u8>(t7 + 0x14) = r7; }
    t10 = (u32)sub_309A20(t7, ((t9 <= r6) ? 0xffffffff : r6));
    t11 = xr.r1;
    *G<u32>(t7 + 0x10) = t10;
    t12 = *G<u16>(t10);
    r0 = t12;
    r1 = t11;
    r5 = t7;
    r2 = 0;
    r14 = 0;
    if (t12 != 0) goto L_3d177c;
L_3d17c0:
    r0 = *G<u16>(r4 + 0x6c);
L_3d17c4:
    return sub_2F5714(r0, 0, 0, r3, f16, 0.0f, 0, 0, 0.0f, f3);
}

// 0x3d17e0: machine-generated draft
// not decompiled yet: sub_171240, sub_17EBA4, sub_17ECA0, sub_18A198, sub_18BC78, sub_18D594, sub_198B28, sub_198BE8, sub_1A0318, sub_1BB9E0, sub_1E1F24, sub_1E2564, sub_1F5C94, sub_26F0B4, sub_27C3EC, sub_27C79C, sub_27CBA8, sub_2BBF64, sub_2D2908, sub_2EB52C, sub_2F0450, sub_2F04B8, sub_2F0600, sub_2F0614, sub_2F06E0, sub_2F072C, sub_2F0E4C, sub_2F0E84, sub_2F1610, sub_2F22AC, sub_2F22D0, sub_2F82F4, sub_2FF48C, sub_304794, sub_305B98, sub_305DA8, sub_3060C8, sub_30663C, sub_307264, sub_307DD8, sub_309A20, sub_3150D4, sub_3F0608, sub_402898
GFUNC(0x3d17e0, u32, sub_3D17E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t101{}, t102{}, t107{}, t11{}, t113{}, t114{}, t116{}, t122{}, t123{}, t125{}, t126{}, t128{}, t13{}, t130{}, t132{}, t134{}, t136{}, t137{}, t139{}, t141{}, t143{}, t145{}, t147{}, t149{}, t15{}, t152{}, t154{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t164{}, t165{}, t166{}, t171{}, t172{}, t173{}, t175{}, t177{}, t18{}, t183{}, t185{}, t187{}, t188{}, t189{}, t190{}, t192{}, t193{}, t194{}, t196{}, t197{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t209{}, t21{}, t210{}, t212{}, t213{}, t215{}, t217{}, t219{}, t221{}, t222{}, t223{}, t225{}, t227{}, t229{}, t23{}, t231{}, t233{}, t234{}, t236{}, t237{}, t238{}, t239{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t248{}, t249{}, t25{}, t250{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t28{}, t3{}, t33{}, t34{}, t35{}, t36{}, t37{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t53{}, t54{}, t56{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t79{}, t80{}, t81{}, t83{}, t85{}, t9{}, t93{}, t95{}, t99{};
    float t103{}, t104{}, t105{}, t109{}, t110{}, t111{}, t118{}, t119{}, t120{}, t167{}, t168{}, t169{}, t170{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t39{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t90{};
    bool cnd_3d18b4{}, cnd_3d1cf4{}, cnd_3d1ee8{}, cnd_3d2180{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t3 = *G<u32>(t2);
    r6 = r0;
    r1 = 1;
    r14 = 0;
    r0 = t3;
    if (t3 != 5) {
        t5 = (u32)sub_18A198(*G<u32>(0x4ec3a8));
        r0 = t5;
        r1 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r6 + 0x14);
    t9 = vcall(t6, 5, *G<u32>(*G<u32>(t6) + 0x14), r2, r3);
    *G<u32>(fr + 0xc) = t9;
    t11 = (u32)sub_2F82F4();
    t13 = *G<u32>(0x4ec440);
    t15 = *G<u32>(*G<u32>(t13 + 0x2dc));
    if (t15 > t11) { *G<u32>(t13 + 0x2e4) = t11; }
    if (t15 > t11) { *G<u8>(t13 + 0x2ec) = ((t15 > t11) ? 1 : t15); }
    t16 = (u32)sub_309A20(t13 + 0x2d8, ((t15 <= t11) ? 0xffffffff : t11));
    *G<u32>(t13 + 0x2e8) = t16;
    t18 = *G<u8>(t16 + 0x28);
    t20 = (u32)sub_2D2908(*G<u32>(0x530640), t18);
    t21 = (u32)sub_198B28(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = *G<u8>(*G<u32>(0x530640) + 0x406);
    *G<u32>(fr + 0x4c) = (t23 & 4) >> 2;
    if (((t23 & 4) >> 2) != 0) { *G<float>(fr + 4) = 0.0f; }
    r0 = (t23 & 4) >> 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x530640;
    r4 = ((((t23 & 4) >> 2) != 0) ? 0 : (t13 + 0x2d8));
    f16 = 0.0f;
    if (((t23 & 4) >> 2) != 0) {
    L_3d18b4:
        t25 = (u32)sub_2FF48C(*G<u32>(r9), 0x5b, r4, fr + 4);
        t26 = xr.r1;
        cnd_3d18b4 = (s32)(r4 + 1) < (s32)8;
        r0 = t25;
        r3 = 0;
        r2 = 0;
        r1 = t26;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3d18b4) goto L_3d18b4;
    }
    t28 = (u32)sub_26F0B4(*G<u32>(r9), 0x53);
    *G<u32>(fr + 0x50) = ((t28 != 0) ? 1 : t28);
    t33 = vcall(*G<u32>(r6 + 0x14), 3);
    t39 = xr.s0;
    t34 = *G<u32>(r9);
    t35 = *G<u32>(0x540898);
    t36 = *G<u32>(r6 + 0x10);
    t37 = *G<u8>(t34 + 0x405);
    *G<u32>(t35 + 0x18) = t36;
    t40 = (u32)sub_1E2564(*G<u32>(r6 + 0x10), ((t37 != 2) ? 0 : ((t37 == 2) ? 1 : t35)), 0, 0, t39);
    t42 = (u32)sub_305B98();
    r0 = t42;
    r1 = 0xe55ddd6c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t37;
    if (t42 == 0xe55ddd6c) {
        t43 = *G<u8>(0x538ef4);
        r0 = t43;
        if (t43 != 0) {
            t44 = *G<u32>(r9);
            t45 = (u32)sub_3060C8();
            t46 = (u32)sub_30663C(t44 + 0xba8, t45, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t46;
            r4 = t44 + 0xba8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t46 != 0) goto L_3d1988;
        }
        t47 = (u32)sub_17EBA4(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3d1988:
    *G<u32>(fr + 0x54) = 0x30f;
    t49 = (u32)sub_1A0318(*G<u32>(r6 + 0x14), fr + 0x38, fr + 0x24, fr + 0x44);
    t53 = vcall(*G<u32>(r6 + 0x14), 5);
    t267 = xr.s3;
    t266 = xr.s2;
    t265 = xr.s1;
    t264 = xr.s0;
    r0 = t53;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f0 = t264;
    f1 = t265;
    f2 = t266;
    f3 = t267;
    r10 = 0;
    if (t53 != 2) {
        t54 = *G<u32>(r6 + 0x14);
        t56 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
        r0 = t56;
        r2 = t54;
        if (t56 == 0) {
            t59 = vcall(r2, 5, *G<u32>(*G<u32>(r2) + 0x14), r2, r3);
            t271 = xr.s3;
            t270 = xr.s2;
            t269 = xr.s1;
            t268 = xr.s0;
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t268;
            f1 = t269;
            f2 = t270;
            f3 = t271;
            if (t59 != 1) goto L_3d19f8;
        }
    }
    *G<u8>(fr + 0x44) = r10;
L_3d19f8:
    t61 = (u32)sub_305B98();
    *G<u32>(fr + 0x5c) = 0;
    if ((t61 + 0x7e5000dd) == 0) { *G<u32>(fr + 0x5c) = (((t61 + 0x7e5000dd) == 0) ? 1 : (t61 + 0x7e5000dd)); }
    *G<u32>(r6 + 8) = 8;
    r0 = 8;
    r1 = 0;
    r2 = 0x7e5000dd;
    r3 = 0;
    r14 = 0;
    r8 = t61;
    r7 = 0;
    f17 = 100.0f;
    f18 = 80.0f;
    f20 = 40.7436637878418f;
    r5 = 0;
L_3d1a40:
    if ((s32)r5 >= (s32)0) {
        t63 = (u32)sub_2F22AC(0, r5);
        r2 = 0;
        r1 = 0;
        r0 = t63;
        r3 = 0;
        r14 = 0;
        if (t63 != 0) {
            *G<u32>(fr + 0) = r11;
            t64 = *G<u32>(fr + 0x54);
            t65 = *G<u32>(r6);
            t66 = (u32)(s32)*G<s8>(r6 + 0x2c);
            t67 = (u32)sub_27C79C(t65 + (((r7 << 6) - (r7 + (r7 << 2))) << 2), t66, r5, ((r5 == 0) ? (t64 | 0x10) : t64), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t68 = *G<u32>(r6);
            t69 = *G<u32>(r6 + 4);
            *G<u32>(t69 + (r7 << 2)) = t68 + (((r7 << 6) - (r7 + (r7 << 2))) << 2);
            r3 = 0;
            r0 = t68;
            r2 = 0;
            r4 = t68 + (((r7 << 6) - (r7 + (r7 << 2))) << 2);
            r1 = t69;
            r14 = 0;
            if (r5 == 0) {
                t70 = *G<u32>(fr + 0x50);
                if (t70 != 0) { t71 = (u32)sub_18D594(((t70 != 0) ? r4 : t70)); }
                r0 = ((t70 != 0) ? t71 : ((t70 != 0) ? r4 : t70));
            }
            t72 = *G<u32>(fr + 0x5c);
            t73 = *G<u32>(r4);
            *G<u32>(fr + 0) = t73;
            r1 = t72;
            r0 = t73;
            if (t72 != 0) {
                t74 = *G<u8>(r4 + 5);
                *G<u8>(r4 + 5) = t74 | 0x80;
                r0 = t74 | 0x80;
            }
            t76 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
            t77 = *G<u32>(t76);
            r0 = t77;
            r1 = 1;
            r14 = 0;
            r4 = ((t77 == 0xd) ? 0 : r4);
            if (t77 == 0xd) goto L_3d1c00;
            t79 = (u32)(s32)*G<s8>(*G<u32>(r6 + 0x14) + 5);
            t80 = *G<u32>(fr + 0x4c);
            r1 = t80;
            r0 = t79 | t80;
            if ((t79 | t80) == 0) goto L_3d1d00;
            t81 = *G<u32>(r4);
            t82 = *G<float>(fr + 0x24);
            t83 = *G<u8>(fr + 0x44);
            *G<u32>(fr + 0x2c) = t81;
            t84 = *G<float>(fr + 0x38);
            *G<float>(fr + 0x10) = t84;
            t85 = *G<u32>(fr + 0x3c);
            *G<u32>(fr + 0x14) = t85;
            t86 = *G<float>(fr + 0x40);
            *G<float>(fr + 0x18) = t86;
            r0 = t85;
            f19 = t82;
            r1 = t83;
            f0 = t84;
            f1 = t86;
            if (r7 != 0) {
                r0 = r1;
                if (r1 == 1) goto L_3d1df4;
                if (r0 == 2) goto L_3d1e04;
                if (r0 == 3) goto L_3d1e14;
                if (r1 == 4) goto L_3d1e28;
                t87 = subf_31ECA0(0, 0, 0, 0, f19 * f20, 0.0f, 0, 0, f2);
                t88 = *G<float>(fr + 0x10);
                *G<float>(fr + 0x10) = t88 - t87 * f18;
                t89 = subf_30E9EC(0, 0, 0, 0, f19 * f20, t88 - t87 * f18);
                t90 = *G<float>(fr + 0x18);
                *G<float>(fr + 0x18) = t90 - t89 * f18;
                t93 = (u32)sub_2F0E84(0, *G<u8>(r4 + 4), 1);
                f0 = t89;
                f21 = f19 * f20;
                r0 = t93;
                r1 = 0;
                r14 = 0;
                f1 = t90 - t89 * f18;
                r2 = 0;
                r3 = 0;
            }
        L_3d1ba4:
            t95 = (u32)sub_307DD8(*G<u32>(fr + 0x2c), fr + 0x10);
            *G<float>(fr + 0x64) = f16;
            *G<float>(fr + 0x68) = f19;
            *G<float>(fr + 0x6c) = f16;
            r0 = *G<u32>(fr + 0x2c);
            r1 = fr + 0x64;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3d1e80;
        L_3d1c00:
            t99 = (u32)sub_2F22AC(0, r4);
            r0 = t99;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t99 != 0) {
                *G<u32>(fr + 0x10) = r10;
                *G<u32>(fr + 0x14) = r10;
                *G<u32>(fr + 0x18) = r10;
                t101 = (u32)sub_2F1610(*G<u32>(r9), 0x5a, r4, fr + 0x10);
                t102 = xr.r1;
                t103 = *G<float>(fr + 0x10);
                r0 = t101;
                r3 = 0;
                r2 = 0;
                r1 = t102;
                r14 = 0;
                f0 = t103;
                if (t103 == f16) {
                    t104 = *G<float>(fr + 0x14);
                    if (t104 == f16) { t105 = *G<float>(fr + 0x18); }
                    f0 = ((t104 == f16) ? t105 : t104);
                    if (!((t104 != f16) || ((t104 != f16) || (((t104 == f16) ? t105 : t104) != f16)))) {
                        *G<u32>(fr + 0x64) = r10;
                        *G<u32>(fr + 0x68) = r10;
                        *G<u32>(fr + 0x6c) = r10;
                        t107 = (u32)sub_2F1610(*G<u32>(r9), 0x5a, 0, fr + 0x64);
                        t109 = *G<float>(fr + 0x64);
                        r0 = 0x49742400;
                        r3 = 0;
                        r2 = 0;
                        r1 = f2u(fabsf(t109));
                        r4 = r9;
                        r14 = 0;
                        f1 = t109;
                        f0 = fabsf(t109);
                        if ((s32)f2u(fabsf(t109)) < (s32)0x49742400) {
                            t110 = *G<float>(fr + 0x68);
                            f2 = t110;
                            f0 = fabsf(t110);
                            r1 = f2u(fabsf(t110));
                            if ((s32)f2u(fabsf(t110)) < (s32)r0) {
                                t111 = *G<float>(fr + 0x6c);
                                f0 = t111;
                                f3 = fabsf(t111);
                                r1 = f2u(fabsf(t111));
                                if ((s32)f2u(fabsf(t111)) < (s32)r0) goto L_3d1d84;
                            }
                        }
                        *G<float>(fr + 0x2c) = f16;
                        *G<float>(fr + 0x30) = f16;
                        *G<float>(fr + 0x34) = f16;
                        t113 = (u32)sub_307DD8(*G<u32>(fr + 0), fr + 0x2c);
                        t114 = xr.r1;
                        r0 = t113;
                        r1 = t114;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        goto L_3d1d98;
                    }
                }
            }
            cnd_3d1cf4 = (s32)(r4 + 1) < (s32)8;
            r4 = r4 + 1;
            if (cnd_3d1cf4) goto L_3d1c00;
        L_3d1d00:
            *G<u32>(fr + 0x64) = r10;
            *G<u32>(fr + 0x68) = r10;
            *G<u32>(fr + 0x6c) = r10;
            t116 = (u32)sub_2F1610(*G<u32>(r9), 0x5a, r7, fr + 0x64);
            t118 = *G<float>(fr + 0x64);
            r0 = 0x49742400;
            r3 = 0;
            r2 = 0;
            r1 = f2u(fabsf(t118));
            r14 = 0;
            f0 = t118;
            f1 = fabsf(t118);
            if ((s32)0x49742400 > (s32)f2u(fabsf(t118))) {
                t119 = *G<float>(fr + 0x68);
                f2 = t119;
                f1 = fabsf(t119);
                r1 = f2u(fabsf(t119));
                if ((s32)r0 > (s32)f2u(fabsf(t119))) {
                    t120 = *G<float>(fr + 0x6c);
                    f1 = t120;
                    f3 = fabsf(t120);
                    r1 = f2u(fabsf(t120));
                    if ((s32)r0 > (s32)f2u(fabsf(t120))) goto L_3d1e3c;
                }
            }
            *G<float>(fr + 0x2c) = f16;
            *G<float>(fr + 0x30) = f16;
            *G<float>(fr + 0x34) = f16;
            t122 = (u32)sub_307DD8(*G<u32>(fr + 0), fr + 0x2c);
            t123 = xr.r1;
            r0 = t122;
            r1 = t123;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3d1e54;
        L_3d1d84:
            *G<float>(fr + 0x34) = f0;
            *G<float>(fr + 0x2c) = f1;
            *G<float>(fr + 0x30) = f2;
            t125 = (u32)sub_307DD8(*G<u32>(fr + 0), fr + 0x2c);
            t126 = xr.r1;
            r1 = t126;
            r0 = t125;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3d1d98:
            t128 = (u32)sub_2F1610(*G<u32>(r4), 0x5b, r7, fr + 0x24);
            t130 = *G<u32>(fr + 0x24);
            *G<float>(fr + 0x14) = f16;
            *G<u32>(fr + 0x18) = t130;
            *G<float>(fr + 0x1c) = f16;
            t132 = (u32)sub_3150D4(*G<u32>(fr + 0), fr + 0x14, 0, 0);
            r0 = t132;
            r3 = 0;
            r2 = 0;
            r1 = r5;
            r14 = 0;
            if (r5 == 0) goto L_3d1e84;
            t134 = (u32)sub_2F0E84(0, r1, 1);
            r0 = t134;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3d1e84;
        L_3d1df4:
            f0 = (float)r7;
            f1 = f1 - (float)r7 * f17;
            goto L_3d1e20;
        L_3d1e04:
            f1 = (float)r7;
            f0 = f0 + (float)r7 * f17;
            goto L_3d1e34;
        L_3d1e14:
            f0 = (float)r7;
            f1 = f1 + (float)r7 * f17;
        L_3d1e20:
            *G<float>(fr + 0x18) = f1;
            goto L_3d1ba4;
        L_3d1e28:
            f1 = (float)r7;
            f0 = f0 - (float)r7 * f17;
        L_3d1e34:
            *G<float>(fr + 0x10) = f0;
            goto L_3d1ba4;
        L_3d1e3c:
            *G<float>(fr + 0x2c) = f0;
            *G<float>(fr + 0x30) = f2;
            *G<float>(fr + 0x34) = f1;
            t136 = (u32)sub_307DD8(*G<u32>(fr + 0), fr + 0x2c);
            t137 = xr.r1;
            r0 = t136;
            r1 = t137;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3d1e54:
            t139 = (u32)sub_2F1610(*G<u32>(r9), 0x5b, r7, fr + 0x24);
            t141 = *G<u32>(fr + 0x24);
            *G<float>(fr + 0x14) = f16;
            *G<u32>(fr + 0x18) = t141;
            *G<float>(fr + 0x1c) = f16;
            r0 = *G<u32>(fr + 0);
            r3 = 0;
            r2 = 0;
            r1 = fr + 0x14;
            r14 = 0;
        L_3d1e80:
            t143 = (u32)sub_3150D4(r0, r1, r2, r3);
            r0 = t143;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3d1e84:
            t145 = (u32)sub_2EB52C(*G<u32>(fr + 0));
            t147 = (u32)sub_2F072C();
            r0 = t147;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t147 == 0) {
                t149 = (u32)sub_2F0E4C(0, r5);
                r2 = 0;
                r1 = 0;
                r0 = t149;
                r3 = 0;
                r14 = 0;
                if (t149 == 0) goto L_3d1ee0;
            }
            t152 = *G<u32>(*G<u32>(*G<u32>(fr + 0)) + 0xc);
            t154 = fcallx(t152, *G<u32>(fr + 0), 0, t152, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t275 = xr.s3;
            t274 = xr.s2;
            t273 = xr.s1;
            t272 = xr.s0;
            r0 = t154;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t272;
            f1 = t273;
            f2 = t274;
            f3 = t275;
        L_3d1ee0:
            r0 = r7 + 1;
            r7 = (r7 + 1) & 0xff;
        }
    }
    cnd_3d1ee8 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_3d1ee8) goto L_3d1a40;
    *G<u32>(r6 + 8) = r7;
    t156 = (u32)sub_2F22D0(*G<u32>(r9) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = 0xa8654391;
    r1 = 0xa7e631da;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r8 == 0xa7e631da) {
        t158 = *G<u32>(*G<u32>(r6 + 4));
        t159 = *G<u8>(t158 + 5);
        *G<u8>(t158 + 5) = t159 | 0x40;
        r0 = t158;
        r1 = t159 | 0x40;
    } else {
        if (r8 == r0) goto L_3d1f44;
    }
    r0 = 0x9a1da1b;
    if (r8 != 0x9a1da1b) goto L_3d1f4c;
L_3d1f44:
    t160 = (u32)sub_17ECA0(0, 0, 0, 0, f0);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3d1f4c:
    t161 = *G<u32>(r6 + 0x1c);
    t164 = vcallx(t161, 2, r6, *G<u32>(*G<u32>(t161) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t170 = xr.s3;
    t169 = xr.s2;
    t168 = xr.s1;
    t167 = xr.s0;
    t165 = *G<u32>(r6 + 0x28);
    if (t165 != 0) { t166 = *G<u32>(fr + 0xc); }
    if (t165 != 0) { t171 = (u32)sub_402898(t165, t166, 0, 0, t167, t168, 0, 0, t169, t170); }
    t172 = *G<u32>(fr + 0xc);
    r0 = t172;
    r1 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t172 != 1) {
        t173 = *G<u32>(r6 + 0x28);
        r0 = t173;
        if (t173 != 0) {
            t175 = (u32)sub_2F072C();
            r0 = t175;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t175 != 0) {
                t177 = (u32)sub_2F04B8(fr + 0x28);
                *G<u32>(fr + 0x10) = *G<u32>(fr + 0x28);
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
                r0 = *G<u32>(fr + 0x30);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_3d1ff0;
            }
        }
        t183 = *G<u32>(*G<u32>(*G<u32>(r6)) + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t183 + 0x14);
        t185 = *G<u32>(t183 + 0x18);
        *G<u32>(fr + 0x14) = t185;
        r0 = *G<u32>(t183 + 0x1c);
        r1 = t185;
    L_3d1ff0:
        *G<u32>(fr + 0x18) = r0;
        t187 = *G<u32>(r6 + 0x14);
        t188 = *G<u32>(0x4fbd24);
        t189 = *G<u8>(t187 + 6);
        t190 = *G<u8>(0xa8cb + t188);
        *G<u32>(fr + 4) = 1 & ~t189;
        *G<u32>(fr + 0) = r11;
        t192 = (u32)sub_1F5C94(*G<u32>(r6 + 0x20), t190, t188, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t193 = *G<u32>(fr + 0xc);
        r0 = t193;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t193 == 2) goto L_3d2088;
    }
    t194 = *G<u32>(0x4fbd24);
    if (*G<u8>(0xa8ce + t194) != 0) { *G<u8>(r6 + 0x33) = r10; }
    t196 = *G<u8>(t194 + 0xa8ca);
    t197 = *G<u32>(0x4ec440);
    t199 = *G<u32>(*G<u32>(t197 + 0x368));
    if (t199 > t196) { *G<u32>(t197 + 0x370) = t196; }
    if (t199 > t196) { *G<u8>(t197 + 0x378) = ((t199 > t196) ? 1 : t199); }
    r0 = ((t199 > t196) ? 1 : t199);
    r1 = ((t199 <= t196) ? 0xffffffff : t196);
    r5 = t197 + 0x364;
    goto L_3d20bc;
L_3d2088:
    t200 = *G<u32>(0x493ae8);
    t201 = *G<u32>(0x4ec440);
    t202 = *G<u8>(t201 + 0x378);
    if (t202 == 3) { t203 = *G<u32>(t201 + 0x36c); }
    if ((t202 == 3) && (t200 == ((t202 == 3) ? t203 : t202))) { t204 = *G<u32>(t201 + 0x370); }
    t205 = (((t202 == 3) && (t200 == ((t202 == 3) ? t203 : t202))) ? t204 : (t201 + 0x364));
    if ((t202 != 3) || (t200 != ((t202 == 3) ? t203 : t202))) { t206 = (u32)sub_307264(t205, t200); }
    r0 = (((t202 != 3) || (t200 != ((t202 == 3) ? t203 : t202))) ? t206 : t205);
    r1 = (((t202 != 3) || (t200 != ((t202 == 3) ? t203 : t202))) ? t206 : t205);
    r5 = t201 + 0x364;
    r2 = ((t202 == 3) ? t203 : t202);
L_3d20bc:
    t207 = (u32)sub_309A20(r5, r1);
    *G<u32>(r5 + 0x10) = t207;
    t209 = *G<u8>(t207 + 2);
    t210 = *G<u32>(r6 + 0xc);
    t212 = (u32)sub_18BC78(t210, t209, *G<u32>(fr + 0xc), r8);
    t213 = *G<u32>(r6 + 0x24);
    t215 = (u32)sub_1E1F24(t213, *G<u32>(0x4fbd24), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t217 = (u32)sub_2BBF64();
    r0 = ((r8 != 0x72a2e26c) ? 0xd9ca162e : 0x72a2e26c);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t207;
    r3 = 0;
    r5 = t217;
    if (!((r8 == 0x72a2e26c) || (r8 == ((r8 != 0x72a2e26c) ? 0xd9ca162e : 0x72a2e26c)))) {
        r0 = ((r8 != 0x183e456d) ? 0x5b66fa4d : 0x183e456d);
        if ((r8 != 0x183e456d) && (r8 != ((r8 != 0x183e456d) ? 0x5b66fa4d : 0x183e456d))) goto L_3d2130;
    }
    r5 = 0;
L_3d2130:
    t219 = (u32)sub_26F0B4(*G<u32>(r9), 0x2b);
    t221 = *G<u32>(r6 + 8);
    if ((s32)t221 > (s32)0) { t222 = *G<u32>(r6); }
    r0 = 0;
    r1 = t219;
    r2 = t222;
    r3 = t221;
    r12 = 4;
    r14 = 0;
    if ((s32)t221 > (s32)0) {
    L_3d2158:
        t223 = *G<u8>(r2 + (r12 + (((r0 << 6) - (r0 + (r0 << 2))) << 2)));
        r7 = t223;
        if (t223 == r1) {
            r1 = r0 + (r0 << 2);
            r0 = r2 + (((r0 << 6) - (r0 + (r0 << 2))) << 2);
            goto L_3d2190;
        }
        cnd_3d2180 = (s32)r3 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_3d2180) goto L_3d2158;
    }
    r0 = *G<u32>(r6);
L_3d2190:
    t225 = *G<u32>(r0);
    t227 = (u32)sub_3F0608(*G<u32>(0x4e7eb4), r5, r6, t225, 0.0f, 0.0f, 0, 0, f2, f3);
    t229 = *G<u8>(*G<u32>(r6 + 0x14) + 6);
    t231 = (u32)sub_171240(*G<u32>(r6 + 0x18), r6, (t229 & 4) >> 2, 0);
    t233 = (u32)sub_27C3EC(*G<u8>(r4 + 4), r8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t234 = *G<u32>(fr + 0xc);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t234;
    r14 = 0;
    r5 = t233;
    if (t234 == 2) {
        t236 = (u32)sub_2F06E0(0, fr + 4, fr + 0x18);
        t237 = *G<u32>(fr + 4);
        t238 = *G<u32>(r6 + 0x14);
        t239 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0xc) = t237;
        *G<float>(fr + 0x10) = f16;
        *G<u32>(fr + 0x14) = t239;
        t240 = (u32)sub_2F0614(t238, fr + 0xc);
        t241 = (u32)sub_2F0450(r8, t240);
        t242 = (u32)sub_1BB9E0(t238, fr + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t243 = (u32)sub_27CBA8(t238, fr + 0xc);
        t244 = xr.r1;
        r0 = t243;
        r2 = 0;
        r1 = t244;
        r3 = 0;
        r14 = 0;
        r7 = t238;
        r5 = t241;
    }
    r7 = 0x49f580;
    if (!((r5 != 3) && (r5 != 0x1f))) {
        t245 = (u32)sub_2F0600(3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t245;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t245 != 0) goto L_3d2290;
        t246 = (u32)sub_2F0600(0x1f, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t246;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t246 != 0) goto L_3d2290;
    }
    t248 = (u32)sub_304794(r5, 0, 0, r3, *G<float>(r7), f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t248;
    r3 = 0;
    r14 = 0;
L_3d2290:
    t249 = *G<u8>(r4 + 1);
    t250 = *G<u32>(0x4ec440);
    t252 = *G<u32>(*G<u32>(t250 + 0x384));
    if (t252 > t249) { *G<u32>(t250 + 0x38c) = t249; }
    if (t252 > t249) { *G<u8>(t250 + 0x394) = ((t252 > t249) ? 1 : t252); }
    t253 = (u32)sub_309A20(t250 + 0x380, ((t252 <= t249) ? 0xffffffff : t249));
    t254 = xr.r1;
    *G<u32>(t250 + 0x390) = t253;
    t255 = *G<u16>(t253 + 0x14);
    r0 = t253;
    r1 = t254;
    r4 = t250 + 0x380;
    r2 = t255;
    r14 = 0;
    if (t255 != 0) {
        t256 = *G<u32>(r6 + 0x10);
        t257 = *G<u8>(t256 + 0x7f);
        f0 = (float)r2;
        r1 = t256;
        r2 = t257;
        if (t257 < 2) {
            *G<float>((r1 + (r2 << 2)) + 0x90) = f0;
            t258 = *G<u8>(r1 + 0x7f);
            *G<u8>(r1 + 0x7f) = t258 + 1;
            r2 = t258 + 1;
        }
        t259 = *G<u16>(r0 + 0x16);
        r0 = t259;
        if (t259 != 0) {
            t260 = *G<u32>(r6 + 0x10);
            t261 = *G<u8>(t260 + 0x7f);
            f0 = (float)r0;
            r1 = t260;
            r2 = t261;
            if (t261 < 2) {
                *G<float>((r1 + (r2 << 2)) + 0x90) = f0;
                t262 = *G<u8>(r1 + 0x7f);
                *G<u8>(r1 + 0x7f) = t262 + 1;
                r0 = t262 + 1;
            }
        }
    }
    t263 = (u32)sub_198BE8();
    return t263;
}

// 0x3d2380: machine-generated draft
// not decompiled yet: sub_18CDA4, sub_198944, sub_198B70, sub_1E1F60, sub_1F6064, sub_2E5470, sub_2E5630, sub_2F0248, sub_2F05D0, sub_2F0600, sub_2F4060, sub_2F5530, sub_305B98, sub_309A20, sub_3B08A4, sub_401458, sub_402B30
GFUNC(0x3d2380, u32, sub_3D2380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t39{}, t4{}, t42{}, t43{}, t46{}, t47{}, t49{}, t5{}, t7{}, t8{}, t9{};
    float t41{};
    bool cnd_3d257c{};
    u32 fl_3d23bca{}, fl_3d23bcb{};
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u8>(t2 + 0x6ec);
    if (t3 != 0) { *G<u8>(t2 + 0x6ec) = 0; }
    t4 = *G<u16>(r0 + 0x6c);
    t5 = *G<u32>(r0 + 0x44);
    r5 = r0;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    r4 = t4;
    r6 = t5;
    r0 = t2;
    if (t4 == 0) {
        fl_3d23bca = r6;
        fl_3d23bcb = 4;
        if (r6 != 4) {
            if ((s32)fl_3d23bca <= (s32)fl_3d23bcb) {
                if (((r6 + 1) == 0) || (r6 == 2)) goto L_3d2470;
                goto L_3d2430;
            }
            if (r6 == 5) goto L_3d2470;
            if (r6 != 0xe) goto L_3d2430;
        } else {
            t7 = (u32)sub_305B98();
            t8 = (u32)sub_2E5630(t7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u16>(r5 + 0x6c) = t8;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3d2470;
        }
        t9 = (u32)sub_2F0600(0x22, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t9 != 0) { *G<u16>(r5 + 0x6c) = 0x22; }
        r0 = t9;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_3d2470;
    L_3d2430:
        t10 = *G<u32>(0x4ec440);
        t12 = *G<u32>(*G<u32>(t10 + 4));
        if (t12 > r6) { *G<u32>(t10 + 0xc) = r6; }
        if (t12 > r6) { *G<u8>(t10 + 0x14) = ((t12 > r6) ? 1 : t12); }
        t13 = (u32)sub_309A20(t10, ((t12 <= r6) ? 0xffffffff : r6));
        t14 = xr.r1;
        *G<u32>(t10 + 0x10) = t13;
        t15 = *G<u16>(t13);
        if (t15 != 0) { *G<u16>(r5 + 0x6c) = t15; }
        r0 = t15;
        r1 = t14;
        r4 = t10;
        r2 = 0;
        r14 = 0;
    L_3d2470:
        r4 = *G<u16>(r5 + 0x6c);
    }
    t17 = (u32)sub_2F5530(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x49f580;
    if (r4 != 0) {
        f16 = 1.0f;
        f17 = 0.0f;
        if (!((r4 == 3) || (r4 == 0x1f))) {
            t18 = (u32)sub_2F0600(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_3d24e0;
            goto L_3d24f0;
        }
        t19 = (u32)sub_2F0600(3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_3d24f0;
        t20 = (u32)sub_2F0600(0x1f, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 == 0) goto L_3d24f0;
        goto L_3d2518;
    L_3d24e0:
        t22 = (u32)sub_3B08A4(*G<u32>(0x540d80), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3d24f0:
        t24 = (u32)sub_2F0248(r4, 0, 0, 0, *G<float>(r6), f16, 0, 0, f2, f3);
        t25 = (u32)sub_2E5470(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t25;
        r14 = 0;
    }
L_3d2518:
    t27 = (u32)sub_2F05D0(0x73, 0, 0, r3, *G<float>(r6), 0.0f, 0, 0, 0.0f, f3);
    t29 = (u32)sub_2F05D0(0x6c, 0, 0, 0, *G<float>(r6), 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = *G<u32>(r5 + 0x28);
    if (t30 != 0) { t31 = (u32)sub_402B30(t30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t33 = (u32)sub_1F6064(*G<u32>(r5 + 0x20), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1E1F60(*G<u32>(r5 + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = vcall(*G<u32>(r5 + 0x14), 4);
    t41 = xr.s0;
    t42 = (u32)sub_401458(*G<u32>(r5 + 0x1c), 0, 0, 0, t41);
    t43 = *G<u32>(r5 + 8);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t43 > (s32)0) {
    L_3d257c:
        t46 = (u32)sub_18CDA4(*G<u32>(*G<u32>(r5 + 4) + (r4 << 2)), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t47 = *G<u32>(r5 + 8);
        cnd_3d257c = (s32)t47 > (s32)(r4 + 1);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3d257c) goto L_3d257c;
    }
    *G<u32>(*G<u32>(0x540898) + 0x18) = r7;
    t49 = (u32)sub_198944();
    return sub_198B70(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x3d25d4: machine-generated draft
// not decompiled yet: sub_171A74, sub_18C2D0, sub_198934, sub_19D768, sub_1BB148, sub_1BC57C, sub_1E2038, sub_1E2588, sub_1F5BF8, sub_1F839C, sub_20D42C, sub_2C1C74, sub_2DEE3C, sub_2E5840, sub_2F5E98, sub_2F82F4, sub_2F834C, sub_305B98, sub_306124, sub_31F1A0, sub_31F940, sub_320C24, sub_3D17E0, sub_3F7EF8, sub_403590
GFUNC(0x3d25d4, u32, sub_3D25D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x2c) = 1;
    *G<u8>(r0 + 0x2d) = 1;
    *G<u8>(r0 + 0x2e) = 1;
    *G<u8>(r0 + 0x2f) = 0;
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 1;
    *G<u8>(r0 + 0x32) = 0;
    *G<u8>(r0 + 0x33) = 1;
    *G<u16>(r0 + 0x34) = 0;
    *G<u16>(r0 + 0x36) = 0;
    *G<u32>(r0 + 0x44) = 0xffffffff;
    *G<u32>(r0 + 0x48) = 0;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<u16>(r0 + 0x6c) = 0;
    *G<u8>(r0 + 0x6e) = 0;
    *G<u8>(r0 + 0x6f) = 0;
    *G<u8>(r0 + 0x70) = 1;
    *G<u8>(r0 + 0x71) = 0;
    t2 = (u32)sub_2F5E98();
    t3 = (((t2 != 1) && (t2 != 2)) ? 0 : (((t2 == 1) || (t2 == 2)) ? 1 : t2));
    t4 = *G<u32>(0x4e6488);
    *G<u8>(t4 + 0x78) = 0;
    if (t3 != 0) { t5 = (u32)sub_3F7EF8(t4); }
    t7 = (u32)sub_305B98();
    t8 = (u32)sub_198934(r0);
    *G<u32>(r0 + 8) = 0;
    t9 = (u32)sub_31F940(0x768, 0, 0, 0);
    r4 = r0;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    f16 = 0.0f;
    r8 = 0x530640;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r6 = t7;
    r0 = t9;
    if (t9 != 0) {
        *G<u32>(r0) = 0xec;
        *G<u32>(r0 + 4) = 8;
        t10 = (u32)sub_31F1A0(r0 + 8, 0x18df0c, 0xec, 8);
        r0 = t10;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    t11 = (u32)sub_31F940(0x20, 0, 0, r3);
    *G<u32>(r4 + 4) = t11;
    t12 = (u32)sub_320C24(0x24, 0, 0, 0);
    if (t12 != 0) { t14 = (u32)sub_18C2D0(t12); }
    *G<u32>(r4 + 0xc) = ((t12 != 0) ? t14 : t12);
    t15 = (u32)sub_320C24(0x98, 0, 0, 0);
    t16 = xr.r1;
    if (t15 != 0) { t17 = (u32)sub_1E2588(t15); }
    *G<u32>(r4 + 0x10) = ((t15 != 0) ? t17 : t15);
    r1 = t16;
    r0 = 0x1ac4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_3d2884;
    if (r5 == 1) goto L_3d289c;
    if (r5 == 2) goto L_3d28bc;
    t18 = (u32)sub_320C24(r0, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_3d276c;
L_3d2764:
    t20 = (u32)sub_2DEE3C(r0);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3d276c:
    *G<u32>(r4 + 0x14) = r0;
    if ((r5 == 0) || (r5 == 1)) goto L_3d290c;
    if (r5 == 2) goto L_3d297c;
    t21 = (u32)sub_320C24(0x88, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_3d27a0;
L_3d2798:
    t23 = (u32)sub_1BB148(r0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t23;
L_3d27a0:
    *G<u32>(r4 + 0x1c) = r0;
    t24 = (u32)sub_320C24(0x2a8, 0, 0, r3);
    t25 = xr.r1;
    if (t24 != 0) { t26 = (u32)sub_171A74(t24, ((t24 != 0) ? r5 : t25), 0, 0); }
    *G<u32>(r4 + 0x18) = ((t24 != 0) ? t26 : t24);
    t27 = (u32)sub_320C24(0xe8, 0, 0, 0);
    if (t27 != 0) { t29 = (u32)sub_1E2038(t27); }
    *G<u32>(r4 + 0x24) = ((t27 != 0) ? t29 : t27);
    t30 = (u32)sub_320C24(0x460, 0, 0, 0);
    t31 = xr.r1;
    r1 = t31;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u32>(fr + 0) = r5;
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(0x4fbd24);
        t35 = (u32)sub_1F839C(r0, *G<u32>(0x5408b0), t32, t33, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t35;
        r14 = 0;
    }
    *G<u32>(r4 + 0x20) = r0;
    if (r5 == 2) goto L_3d299c;
    t36 = (u32)sub_2C1C74();
    r0 = t36;
    r1 = 0;
    r14 = 0;
L_3d2820:
    t37 = *G<u32>(r4);
    *G<u32>(t37 + 0xc8) = *G<u32>(r4 + 0x20);
    t39 = (u32)sub_3D17E0(r4, 0, r2, r3, f0);
    t40 = *G<u32>(0x4e7eb4);
    t41 = *G<u8>(t40 + 0xf);
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 != 0) {
        t42 = (u32)sub_306124();
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t42 != 0) {
            t44 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), 0x1200000, 0, 0, f0, f1);
            r0 = t44;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x50) = r9;
    *G<float>(r4 + 0x54) = 0.20000000298023224f;
    *G<float>(r4 + 0x58) = f16;
    return r4;
L_3d2884:
    t45 = (u32)sub_320C24(r0, 0, 0, r3);
    t46 = xr.r1;
    r0 = t45;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t45 != 0) goto L_3d2764;
    goto L_3d276c;
L_3d289c:
    t47 = (u32)sub_320C24(0x1acc, 0, 0, r3);
    t48 = xr.r1;
    if (t47 != 0) { t49 = (u32)sub_19D768(t47); }
    r0 = ((t47 != 0) ? t49 : t47);
    r1 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3d276c;
L_3d28bc:
    t50 = (u32)sub_320C24(0x1ad8, 0, 0, r3);
    t51 = xr.r1;
    if (t50 != 0) { t52 = (u32)sub_1BC57C(t50, ((t50 != 0) ? r4 : t51)); }
    r0 = ((t50 != 0) ? t52 : t50);
    r1 = ((t50 != 0) ? r4 : t51);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3d276c;
L_3d290c:
    t54 = (u32)sub_2F82F4();
    t56 = (u32)sub_2E5840(t54);
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t56 >= (s32)0) {
        r1 = 0x762181cf;
        if (r6 != 0x762181cf) goto L_3d2958;
    }
    t57 = (u32)sub_320C24(0x88, 0, 0, r3);
    t58 = xr.r1;
    r0 = t57;
    r1 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 == 0) goto L_3d27a0;
    goto L_3d2798;
L_3d2958:
    t59 = (u32)sub_320C24(0xbfc4, 0, 0, r3);
    t60 = xr.r1;
    if (t59 != 0) { t61 = (u32)sub_1F5BF8(t59); }
    r0 = ((t59 != 0) ? t61 : t59);
    r1 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3d27a0;
L_3d297c:
    t62 = (u32)sub_320C24(0xcf8, 0, 0, r3);
    t63 = xr.r1;
    if (t62 != 0) { t64 = (u32)sub_20D42C(t62); }
    r0 = ((t62 != 0) ? t64 : t62);
    r1 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3d27a0;
L_3d299c:
    t65 = (u32)sub_320C24(0x24, 0, 0, r3);
    t66 = xr.r1;
    if (t65 != 0) { t67 = (u32)sub_403590(t65, ((t65 != 0) ? r6 : t66)); }
    *G<u32>(r4 + 0x28) = ((t65 != 0) ? t67 : t65);
    t68 = *G<u32>(r4 + 0x20);
    t69 = *G<u32>(r4 + 0x14);
    *G<u32>(t68 + 0x438) = t69;
    r0 = t69;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3d2820;
}

// 0x3d29d0: machine-generated draft
// not decompiled yet: sub_18C2F0, sub_1E204C, sub_1F8568, sub_27C370, sub_2EBF18, sub_2F05B8, sub_2F0750, sub_305B98, sub_3218DC, sub_321AB0, sub_322B4C, sub_3D2380, sub_3F08C0
GFUNC(0x3d29d0, u32, sub_3D29D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t22{}, t23{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t6{}, t7{};
    float t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{};
    *G<u8>(*G<u32>(0x4e6488) + 0x78) = 0;
    t3 = (u32)sub_3F08C0(*G<u32>(0x4e7eb4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(*G<u32>(0x530640) + 0x407) = 0;
    t5 = (u32)sub_2F0750(r0);
    t6 = (u32)sub_3D2380(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r8 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x530640;
    r0 = t7;
    if (t7 != 0) {
        t10 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_3218DC(*G<u32>(r4), 0x18dff0, r2, r3);
    t14 = (u32)sub_322B4C(*G<u32>(r4 + 4), 0, 0, 0);
    t15 = *G<u32>(r4 + 0xc);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t16 = (u32)sub_18C2F0(r0, 0, 0, r3, f0, f1, 0, 0, f2);
        t17 = (u32)sub_321AB0(t16, 0, 0, 0);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 != 0) {
        t22 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t60 = xr.s3;
        t59 = xr.s2;
        t58 = xr.s1;
        t57 = xr.s0;
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t57;
        f1 = t58;
        f2 = t59;
        f3 = t60;
    }
    t23 = *G<u32>(r4 + 0x14);
    r0 = t23;
    if (t23 != 0) {
        t26 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t64 = xr.s3;
        t63 = xr.s2;
        t62 = xr.s1;
        t61 = xr.s0;
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t61;
        f1 = t62;
        f2 = t63;
        f3 = t64;
    }
    t27 = *G<u32>(r4 + 0x1c);
    r0 = t27;
    if (t27 != 0) {
        t30 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t68 = xr.s3;
        t67 = xr.s2;
        t66 = xr.s1;
        t65 = xr.s0;
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t65;
        f1 = t66;
        f2 = t67;
        f3 = t68;
    }
    t31 = *G<u32>(r4 + 0x24);
    r0 = t31;
    if (t31 != 0) {
        t32 = (u32)sub_1E204C(r0);
        t33 = (u32)sub_321AB0(t32, 0, 0, 0);
        t34 = xr.r1;
        r0 = t33;
        r1 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t35 = *G<u32>(r4 + 0x20);
    r0 = t35;
    if (t35 != 0) {
        t36 = (u32)sub_1F8568(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t37 = (u32)sub_321AB0(t36, 0, 0, 0);
        t38 = xr.r1;
        r0 = t37;
        r1 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = *G<u32>(r4 + 0x28);
    r0 = t39;
    if (t39 != 0) {
        t42 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t43 = *G<u32>(r7);
    *G<u8>(t43 + 0x3fc) = r8;
    t44 = *G<u32>(0x540948);
    t45 = *G<u32>(t44 + 0x18);
    r0 = t43;
    r1 = t44;
    r5 = t45;
    if (t45 != 5) {
        t46 = (u32)sub_305B98();
        t48 = (u32)sub_2EBF18();
        r0 = t48;
        r1 = 0;
        r2 = 0xe55ddd6c;
        r3 = 0;
        r14 = 0;
        r6 = t46;
        if (t46 != 0xe55ddd6c) {
            t49 = *G<u8>(0x538ef4);
            if (t49 != 0) { *G<u8>(0x538ef4) = r8; }
            r2 = 0x538ef4;
            r3 = t49;
            if (t49 != 0) goto L_3d2bb4;
        }
        if (r5 == 4) {
            t50 = (u32)sub_27C370(r6, r0);
            r1 = 0;
            r0 = t50;
            r2 = 0;
            r14 = 0;
            if (t50 != 0) {
                t52 = (u32)sub_2F05B8(0, 1);
                t53 = *G<u32>(r7);
                t54 = *G<u8>(t53 + 0x406);
                *G<u8>(t53 + 0x406) = t54 | 1;
                r0 = t53 + 0x404;
                r1 = t54 | 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_3d2bb4;
            }
        }
        t56 = (u32)sub_2F05B8(0, 0);
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3d2bb4:
    return r4;
}

// 0x3d2bd8: machine-generated draft
GFUNC(0x3d2bd8, u32, sub_3D2BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    if (((r1 != 0) ? 1 : r1) == 0) { t2 = *G<u32>(t1 + 0x210); }
    if (((r1 != 0) ? 1 : r1) != 0) { t3 = *G<u32>(((((r1 != 0) ? 1 : r1) == 0) ? t2 : t1) + 0x3c0); }
    t4 = ((((r1 != 0) ? 1 : r1) != 0) ? t3 : ((((r1 != 0) ? 1 : r1) == 0) ? t2 : t1));
    return t4;
}

// 0x3d2bf4: machine-generated draft
// not decompiled yet: sub_33270C, sub_334F94, sub_336318, sub_40ED1C, sub_40ED88, sub_40F230
GFUNC(0x3d2bf4, u32, sub_3D2BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(456, 32);   // 424 bytes of locals, 8 stack arguments
    *G<u32>(fr + 424) = a4;
    *G<u32>(fr + 428) = a5;
    *G<u32>(fr + 432) = a6;
    *G<u32>(fr + 436) = a7;
    *G<u32>(fr + 440) = a8;
    *G<u32>(fr + 444) = a9;
    *G<u32>(fr + 448) = a10;
    *G<u32>(fr + 452) = a11;
    t1 = *G<u32>(fr + 0x1a8);
    t2 = *G<u32>(fr + 0x1ac);
    t4 = (u32)sub_40ED88(*G<u32>(r0 + 0x10), ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r7)), r2);
    t5 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = t1;
    r6 = t2;
    r7 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r7));
    r9 = r2;
    r10 = r3;
    r14 = 0;
    r8 = t4;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    if (t5 >= t4) {
        t7 = (u32)sub_40ED1C(fr + 0, *G<u32>(r4 + 0x10), r7, r9);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x170) = t8;
        *G<u32>(fr + 0x174) = t9;
        t10 = (u32)sub_334F94(fr + 8, t9);
        *G<u32>(fr + 4) = fr + 0x170;
        *G<u32>(fr + 0) = r7;
        t11 = *G<u32>(r4 + 8);
        t13 = (u32)sub_33270C(*G<u32>(r4 + 0x10), fr + 8, t11, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t14 = xr.r1;
        r1 = t14;
        r3 = 0;
        r2 = 0;
        r0 = t13 & 0x80000000;
        r14 = 0;
        r4 = r4 + 8;
        if (!((s32)(t13 & 0x80000000) < 0)) goto L_3d2c94;
    }
    return 0;
L_3d2c94:
    t15 = *G<u32>(fr + 0x14);
    t16 = (u32)sub_40F230(fr + 8, r10, ((t15 > r5) ? r5 : t15));
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    r4 = t16;
    if (r6 != 0) {
        t17 = *G<u32>(fr + 0x5c);
        t18 = *G<u32>(fr + 0x60);
        t19 = *G<u32>(fr + 0x64);
        *G<u32>(fr + 0x178) = t17;
        *G<u32>(fr + 0x17c) = t18;
        *G<u32>(fr + 0x180) = t19;
        t20 = (u32)sub_336318(fr + 0, fr + 0x178);
        t21 = *G<u32>(fr + 0);
        t22 = *G<u32>(fr + 4);
        *G<u32>(r6) = t21;
        *G<u32>(r6 + 4) = t22;
        r3 = 0;
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3d2ce8: machine-generated draft
// not decompiled yet: sub_2A8BC0, sub_33275C, sub_334A84, sub_334AF8, sub_334D54, sub_334F94
GFUNC(0x3d2ce8, u32, sub_3D2CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t8{};
    float t6{}, t7{};
    bool cnd_3d2ce8{}, cnd_3d2dd4{};
    const Frame fr(464, 32);   // 432 bytes of locals, 8 stack arguments
    *G<u32>(fr + 432) = a4;
    *G<u32>(fr + 436) = a5;
    *G<u32>(fr + 440) = a6;
    *G<u32>(fr + 444) = a7;
    *G<u32>(fr + 448) = a8;
    *G<u32>(fr + 452) = a9;
    *G<u32>(fr + 456) = a10;
    *G<u32>(fr + 460) = a11;
    t1 = *G<u32>(fr + 0x1c0);
    t2 = *G<u32>(fr + 0x1b0);
    t3 = *G<u32>(fr + 0x1b4);
    t4 = *G<u32>(fr + 0x1b8);
    t5 = *G<u32>(fr + 0x1bc);
    t6 = *G<float>(fr + 0x1c4);
    t7 = *G<float>(fr + 0x1c8);
    *G<u32>(fr + 0xc) = t1;
    *G<u32>(fr + 0x180) = 1;
    t8 = (u32)sub_334F94(fr + 0x10, r1);
    *G<u32>(fr + 0) = 3;
    *G<float>(fr + 4) = t6;
    *G<float>(fr + 8) = t7;
    t10 = (u32)sub_334A84(fr + 0x10, *G<u32>(r0 + 4), t5, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t11 = xr.r1;
    cnd_3d2ce8 = r2 == 0;
    r4 = r0;
    r8 = r1;
    r6 = r3;
    r5 = r2;
    r7 = t2;
    r11 = t3;
    r9 = t4;
    r10 = t5;
    f16 = t6;
    f17 = t7;
    r14 = 0;
    r0 = t10;
    r1 = t11;
    r2 = t5;
    r3 = 3;
    if (!(cnd_3d2ce8)) {
        t12 = (u32)sub_334D54(fr + 0x10, r8, r5);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_334AF8(fr + 0x10, 2, r7, r6);
    t15 = (u32)sub_334AF8(fr + 0x10, 4, r9, r11);
    *G<u16>(fr + 0x7e) = *G<u32>(fr + 0xc);
    t18 = (u32)sub_2A8BC0(fr + 0x178);
    t19 = *G<u32>(r4 + 0x10);
    t21 = (u32)sub_33275C(t19, fr + 0x10, *G<u32>(fr + 0x180), fr + 0x178);
    r3 = 0;
    r2 = 0;
    r1 = t21 & 0x80000000;
    r0 = (((s32)(t21 & 0x80000000) >= (s32)0) ? 0 : t21);
    r14 = 0;
    if ((s32)(t21 & 0x80000000) < (s32)0) {
        cnd_3d2dd4 = 0x1b000000 == (r0 << 0x16);
        r1 = 0x1b000000;
        r0 = ((0x1b000000 == (r0 << 0x16)) ? 4 : r0);
        if (!(cnd_3d2dd4)) {
            r1 = 0x1b400000;
            r0 = ((0x1b400000 != (r0 << 0x16)) ? 6 : ((0x1b400000 == (r0 << 0x16)) ? 5 : r0));
        }
    }
    return r0;
}

// 0x3d2e00: machine-generated draft
// not decompiled yet: sub_31FF38, sub_3200D8, sub_320194, sub_320260, sub_320C24, sub_3324BC, sub_332558, sub_333D0C
GFUNC(0x3d2e00, u32, sub_3D2E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x5d1ba4);
    r4 = r0;
    r5 = 0x5d1ba0;
    r8 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_31FF38(*G<u32>(0x540988), ((0xa000 + (r6 << 1)) + 3) & 0xfffffffc, 4, r3);
        *G<u32>(r5 + 4) = t3;
        t4 = (u32)sub_3200D8(r5 + 8, t3, ((0xa000 + (r6 << 1)) + 3) & 0xfffffffc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t4;
        r7 = ((0xa000 + (r6 << 1)) + 3) & 0xfffffffc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_3324BC(0x5d1ba0, 0, 0, r3);
    *G<u32>(r4) = r8;
    t6 = (u32)sub_332558(r8, 0);
    t7 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 4) = t6;
    if (t7 != 0) { t8 = (u32)sub_320260(((t7 != 0) ? 0x5d1ba8 : t6), t7); }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t9 = (u32)sub_320194(0x5d1ba8, r6, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t10 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 8) = t9;
    *G<u32>(r4 + 0xc) = r6;
    r0 = r4 + 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x5d1ba0;
    r5 = t9;
    if (t10 == 0) {
        t11 = (u32)sub_320C24(0x8bc, 0, 0, r3);
        t12 = xr.r1;
        if (t11 != 0) { t13 = (u32)sub_333D0C(t11, ((t11 != 0) ? 0 : t12)); }
        *G<u32>(r4 + 0x10) = ((t11 != 0) ? t13 : t11);
        r0 = ((t11 != 0) ? t13 : t11);
        r1 = ((t11 != 0) ? 0 : t12);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3d2f04: machine-generated draft
// not decompiled yet: sub_2E7E74, sub_31F5B8, sub_320260, sub_3325F0
GFUNC(0x3d2f04, u32, sub_3D2F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = (u32)sub_3325F0(0, 0, 0, r3);
    t2 = *G<u32>(r0 + 8);
    if (t2 != 0) { t3 = (u32)sub_320260(((t2 != 0) ? 0x5d1ba8 : t1), t2); }
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t4 = *G<u32>(0x5d1ba4);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x5d1ba0;
    r6 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_2E7E74(r5 + 8);
        t7 = (u32)sub_31F5B8(*G<u32>(r5 + 4), 0, 0, 0);
        *G<u32>(r5 + 4) = r6;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x10);
    r0 = t8;
    if (t8 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x10) = r6;
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3d2f78: machine-generated draft
// not decompiled yet: sub_332FC8
GFUNC(0x3d2f78, u32, sub_3D2F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    bool cnd_3d2ff8{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u32>(fr + 0x44);
    t4 = *G<u32>(fr + 0x48);
    t5 = *G<u32>(fr + 0x4c);
    t6 = *G<float>(fr + 0x38);
    *G<u32>(fr + 0x14) = ((t2 == 0) ? 0x80000 : t2);
    *G<u32>(fr + 0x18) = ((t3 == 0) ? 0x63 : t3);
    *G<u32>(fr + 0x1c) = ((t4 == 0) ? 0x63 : t4);
    *G<u32>(fr + 0x20) = ((t5 == 0) ? 0x19000 : t5);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r3;
    *G<float>(fr + 0xc) = t6;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 0x10) = ((t1 == 0) ? 0x80000 : t1);
    t7 = *G<u32>(r0 + 4);
    t8 = *G<u32>(r0 + 0x10);
    t10 = (u32)sub_332FC8(t8, t7, *G<u32>(0x540dc8), 0x540dcc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
    r14 = 0;
    r4 = ((t2 == 0) ? 0x80000 : t2);
    r5 = ((t3 == 0) ? 0x63 : t3);
    r6 = ((t4 == 0) ? 0x63 : t4);
    r7 = ((t5 == 0) ? 0x19000 : t5);
    r3 = 0;
    r2 = 0;
    r1 = t10 & 0x80000000;
    r0 = (((s32)(t10 & 0x80000000) >= (s32)0) ? 0 : t10);
    if ((s32)(t10 & 0x80000000) < (s32)0) {
        cnd_3d2ff8 = r0 == 0xc8e10867;
        r1 = 0xc8e10867;
        r0 = ((r0 == 0xc8e10867) ? 1 : r0);
        if (!(cnd_3d2ff8)) {
            r1 = 0xc8a10bf0;
            r0 = ((r0 != 0xc8a10bf0) ? 6 : ((r0 == 0xc8a10bf0) ? 3 : r0));
        }
    }
    return r0;
}

// 0x3d302c: machine-generated draft
// not decompiled yet: sub_2C52E8, sub_2F3178, sub_313D0C, sub_314FE8, sub_31C880, sub_41BA08
GFUNC(0x3d302c, u32, sub_3D302C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{};
    float t17{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_313D0C(0, r1, r2, r3);
    t2 = (u32)sub_31C880(r0, t1);
    t3 = (u32)sub_2F3178(r0, r0, r1 + 4);
    *G<u32>(fr + 0x48) = *G<u32>(r1 + 0x1c);
    *G<u32>(fr + 0x4c) = *G<u32>(r1 + 0x20);
    *G<u32>(fr + 0x50) = *G<u32>(r1 + 0x24);
    *G<u32>(fr + 8) = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 0x10) = *G<u32>(r1 + 0x18);
    t10 = (u32)sub_2C52E8(fr + 0x18, 0x5b8c20, fr + 8, fr + 0x48);
    t11 = (u32)sub_314FE8(r0, r0, fr + 0x18);
    *G<u32>(fr + 8) = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 0x10) = *G<u32>(r1 + 0x18);
    t15 = (u32)sub_2C52E8(fr + 0x58, fr + 8, 0x5b8c20, fr + 0x48);
    t16 = (u32)sub_41BA08(fr + 0x58, fr + 0x48);
    t17 = *G<float>(fr + 0x4c);
    if ((s32)f2u(fabsf(t17)) > (s32)0x38d1b717) { *G<float>(fr + 0x4c) = (((s32)f2u(fabsf(t17)) > (s32)0x38d1b717) ? 0.0f : fabsf(t17)); }
    t18 = (u32)sub_2C52E8(fr + 0x18, 0x5b8c14, fr + 0x48, 0x5b8c20);
    t19 = (u32)sub_314FE8(r0, r0, fr + 0x18);
    return t19;
}

// 0x3d3140: machine-generated draft
// not decompiled yet: sub_2969E4, sub_320194, sub_320240, sub_320294, sub_32E724, sub_34699C, sub_372D78, sub_391E20
GFUNC(0x3d3140, u32, sub_3D3140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x540984);
    *G<u32>(fr + 8) = 0xd8;
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    t4 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_320194(t1, t4, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = (u32)sub_320240(t1 + 0x58);
    t7 = xr.r1;
    r8 = r0;
    r9 = r1;
    r11 = 0;
    r10 = 4;
    r6 = 0;
    r7 = 0;
    r5 = t5;
    r4 = t1 + 0x58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t7;
    if (t5 != 0) {
        t8 = (u32)sub_372D78(r5 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_2969E4(t8 + 0xc8);
        r0 = t9 - 0xd0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x540e00) = r0;
    *G<u32>(r0) = r8;
    *G<u32>(r0 + 4) = r9;
    t10 = (u32)sub_34699C(0, 0, 0, r3);
    t11 = (u32)sub_391E20(0, 0, 0, 0);
    return sub_32E724(0, 0, 0, 0);
}

// 0x3d31ec: machine-generated draft
// not decompiled yet: sub_3725A8
GFUNC(0x3d31ec, u32, sub_3D31EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_3725A8(*G<u32>(0x540e00) + 0xd0, 0, 0, r3);
    return *G<u32>(0x540e00) + 0xd0;
}

// 0x3d3210: machine-generated draft
// not decompiled yet: sub_372C84
GFUNC(0x3d3210, u32, sub_3D3210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x540e00);
    *G<u32>(fr + 0) = *G<u32>(t1 + 4);
    *G<u32>(fr + 4) = 0x7530;
    *G<u32>(fr + 8) = 0;
    t4 = (u32)sub_372C84(r0, t1 + 8, r1, *G<u32>(t1), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t4;
}

// 0x3d3250: machine-generated draft
// not decompiled yet: sub_372CB8
GFUNC(0x3d3250, u32, sub_3D3250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_372CB8(fr + 0, *G<u32>(0x540e00) + 8, r1, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 8);
    *G<u32>(r0) = t3;
    *G<u32>(r0 + 4) = t4;
    *G<u32>(r0 + 8) = t5;
    return t3;
}

// 0x3d3288: machine-generated draft
// not decompiled yet: sub_411244
GFUNC(0x3d3288, u32, sub_3D3288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_411244(*G<u32>(0x540e00) + 8);
}

// 0x3d329c: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294, sub_32EE44, sub_346A60, sub_372E18, sub_3929D4
GFUNC(0x3d329c, u32, sub_3D329C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_346A60(0, 0, 0, r3);
    t2 = (u32)sub_32EE44(0, 0, 0, 0);
    t3 = (u32)sub_3929D4(0, 0, 0, 0);
    t5 = (u32)sub_372E18(*G<u32>(0x540e00) + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(0x540e00);
    t7 = *G<u32>(0x540984);
    t8 = (u32)sub_320294(t7 + 0x58, 0, 0, 0);
    t10 = (u32)sub_320260(t7, t6);
    t11 = (u32)sub_320240(t7 + 0x58);
    *G<u32>(0x540e00) = 0;
    return 0;
}

// 0x3d32fc: machine-generated draft
// not decompiled yet: sub_38D1F0
GFUNC(0x3d32fc, u32, sub_3D32FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_38D1F0(r0, r1, 6, 0, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x3d3314: machine-generated draft
GFUNC(0x3d3314, u32, sub_3D3314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x3d3330: machine-generated draft
// not decompiled yet: sub_27BBA4, sub_27BC98, sub_27BDFC, sub_27C0E8, sub_2EBCD4, sub_2EC658, sub_30454C, sub_304628, sub_305C60, sub_307C6C, sub_30890C, sub_30A05C, sub_3154A4, sub_31B9F4, sub_31C77C
GFUNC(0x3d3330, u32, sub_3D3330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t18{}, t19{}, t2{}, t20{}, t24{}, t29{}, t32{}, t38{}, t4{}, t41{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t55{}, t56{}, t57{}, t6{}, t8{};
    float t34{}, t35{}, t36{}, t37{};
    bool cnd_3d3594{}, cnd_3d35a8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(r0 + 0x85) = r1;
    t2 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, f0, f1);
    t4 = (u32)sub_307C6C(0, 0x2713402f);
    t6 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EBCD4(0, 0, 0, 0, 0.0f);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 220.0f;
    *G<float>(fr + 8) = 450.0f;
    *G<float>(t8 + 0x1c) = 0.0f;
    *G<u32>(t8 + 0x20) = *G<u32>(fr + 4);
    *G<u32>(t8 + 0x24) = *G<u32>(fr + 8);
    *G<u16>(t8) = *G<u16>(t8) | 3;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 60.0f;
    *G<float>(fr + 8) = -10.0f;
    *G<float>(t8 + 0x28) = 0.0f;
    *G<u32>(t8 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(t8 + 0x30) = *G<u32>(fr + 8);
    *G<u16>(t8) = *G<u16>(t8) | 3;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 1.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(t8 + 0x34) = 0.0f;
    *G<u32>(t8 + 0x38) = *G<u32>(fr + 4);
    *G<u32>(t8 + 0x3c) = *G<u32>(fr + 8);
    *G<u16>(t8) = *G<u16>(t8) | 2;
    *G<float>(t8 + 4) = 25.0f;
    t18 = *G<u16>(t8);
    *G<float>(t8 + 0x14) = 25.0f;
    *G<float>(t8 + 0x18) = 10000.0f;
    *G<u16>(t8) = (u32)(u16)((u32)(u16)(t18 | 1) | 1) | 1;
    t19 = (u32)sub_30454C(0xf);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t20 = (u32)sub_3154A4(t8 + 0x28, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x6c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x70) = *G<u32>(fr + 8);
    t24 = (u32)sub_3154A4(t8 + 0x1c, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x74) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 8);
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 4) = 0x8da0cf3f;
    *G<u32>(fr + 8) = 0x758c4000;
    t29 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x88) = t29;
    t32 = vcallx(t29, 3, 1, *G<u32>(*G<u32>(t29) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    *G<u32>(fr + 4) = 0x56860091;
    *G<u32>(fr + 8) = 0xc7bcac00;
    t38 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, t34, t35, 0, 0, t36, t37);
    *G<u32>(r0 + 0x8c) = t38;
    t41 = vcallx(t38, 3, 0, *G<u32>(*G<u32>(t38) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t44 = (u32)sub_30890C(*G<u32>(*G<u32>(r0 + 0x8c) + 0x10), 0xff);
    r4 = r0;
    r5 = 0;
    r1 = 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r6 = 0;
    r7 = 0x530640;
    r0 = t44;
L_3d3560:
    t46 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    t47 = *G<u8>(t46 + 0xc);
    if (t47 == 0) { *G<u32>(r4 + (r5 << 2)) = r6; }
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = (u32)sub_27C0E8(r4, r5, r4 + (r5 << 2));
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
    }
    cnd_3d3594 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_3d3594) goto L_3d3560;
    r0 = 0;
    r1 = 0;
L_3d35a8:
    *G<u32>((r4 + (r0 << 2)) + 0x20) = r6;
    *G<u32>((r4 + ((r0 + 1) << 2)) + 0x20) = r6;
    cnd_3d35a8 = (s32)(r1 + 2) < (s32)0x12;
    r2 = r4 + (r0 << 2);
    r1 = r1 + 2;
    r3 = r4 + ((r0 + 1) << 2);
    r0 = r0 + 2;
    if (cnd_3d35a8) goto L_3d35a8;
    *G<u8>(r4 + 0x84) = 1;
    *G<u32>(r4 + 0x80) = 0xffffffff;
    t49 = *G<u8>(r4 + 0x85);
    r0 = 1;
    r1 = t49;
    r6 = 0;
    if (t49 != 0) {
        t50 = (u32)sub_27BDFC(r4, r6, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r0 == 0) { t51 = (u32)sub_27BC98(((r0 == 0) ? r4 : r0), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r0 = ((r0 == 0) ? t51 : ((r0 == 0) ? r4 : r0));
    }
    t53 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t55 = (u32)sub_27BBA4(fr + 0x18, r4, r6);
    t56 = (u32)sub_31B9F4(fr + 0x18, r4 + 0x68, fr + 0);
    t57 = (u32)sub_31B9F4(fr + 0x18, r4 + 0x74, fr + 0xc);
    *G<u32>(t53 + 0x1c) = *G<u32>(fr + 0xc);
    *G<u32>(t53 + 0x20) = *G<u32>(fr + 0x10);
    *G<u32>(t53 + 0x24) = *G<u32>(fr + 0x14);
    *G<u16>(t53) = *G<u16>(t53) | 3;
    *G<u32>(t53 + 0x28) = *G<u32>(fr + 0);
    *G<u32>(t53 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(t53 + 0x30) = *G<u32>(fr + 8);
    *G<u16>(t53) = *G<u16>(t53) | 3;
    return t53;
}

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
GFUNC(0x3d44a0, u32, sub_3D44A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ccc10;
    t1 = (u32)sub_322B24(r0 + 0x30, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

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
GFUNC(0x3d467c, u32, sub_3D467C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t42{}, t46{}, t47{}, t48{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t64{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t74{}, t78{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t95{};
    u64 t16{}, t17{}, t18{}, t19{};
    float t38{}, t39{}, t40{}, t41{}, t5{}, t50{}, t51{}, t52{}, t53{}, t72{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t91{}, t92{}, t93{}, t94{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x65);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0x64);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r4 + 0x60);
            t5 = subf_2C6E08(*G<u32>(0x4e6488), t3, 0, 0, f0);
            *G<float>(r4 + 0x50) = t5;
            t6 = *G<u32>(r4 + 0x60);
            t8 = subf_2AA508(*G<u32>(0x4e6488), t6);
            *G<float>(r4 + 0x48) = t8;
            r5 = 0x4e6488;
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t8;
        }
        t9 = *G<u32>(r4 + 0x48);
        r11 = 0x3727c5ac;
        r2 = t9;
        r9 = 0xb727c5ac;
        if ((s32)t9 < (s32)0x3727c5ac) {
            if (r2 < r9) goto L_3d49b4;
        }
        t10 = *G<u32>(r4 + 0x50);
        r0 = t10;
        if ((s32)t10 < (s32)r11) {
            r1 = ((r0 < r9) ? 0 : r1);
            if (r0 < r9) goto L_3d4714;
        }
        f0 = u2f(ftos((u2f(r0) + 0.8999999761581421f)));
        f1 = 0.8999999761581421f;
        r1 = ftos((u2f(r0) + 0.8999999761581421f));
    L_3d4714:
        t11 = *G<u32>(r4 + 0x34);
        *G<float>(t11 + 0x40) = (((s32)f2u((u2f(r0) / u2f(r2))) > (s32)0x3f800000) ? 1.0f : (u2f(r0) / u2f(r2)));
        *G<float>(t11 + 0x44) = 1.0f;
        *G<u8>(t11 + 0xb7) = *G<u8>(t11 + 0xb7) & 0xcf;
        t14 = *G<u32>(*G<u32>(r4 + 0x30) + 4);
        *G<u8>(t14 + 0x1cf) = *G<u8>(t14 + 0x1cf) | 4;
        t16 = (((u64)r1 << 32) | 0) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r1);
        t17 = (((u64)r1 << 32) | 0) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r1);
        t18 = (((u64)r1 << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)r1);
        t19 = (((u64)(r1 + ((((u32)((s32)(u32)(t17 >> 32) >> 0xb) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) * 0xffffff1f) << 4)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)(r1 + ((((u32)((s32)(u32)(t17 >> 32) >> 0xb) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) * 0xffffff1f) << 4)));
        *G<u8>(fr + 0xc) = ((u32)((s32)(u32)(t16 >> 32) >> 0xb) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) & 0xff;
        t20 = ((u32)((s32)(u32)(t18 >> 32) >> 5) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t18 >> 32) >> 5) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) << 4);
        *G<u8>(fr + 0xd) = ((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) & 0xff;
        *G<u8>(fr + 0) = 0x63;
        t21 = (((((u32)((s32)(u32)(t16 >> 32) >> 0xb) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) & 0xff) > 0x63) ? (fr + 0) : (fr + 0xc));
        *G<u8>(fr + 0xe) = (r1 + (t20 << 2)) & 0xff;
        t22 = *G<u8>(t21);
        *G<u8>(fr + 0xc) = t22;
        t23 = *G<u8>(r4 + 0x67);
        if (t22 == t23) { t24 = *G<u8>(r4 + 0x68); }
        t25 = (t22 == t23) && ((((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) & 0xff) == ((t22 == t23) ? t24 : t22));
        if (t25 != 0) { t26 = *G<u8>(r4 + 0x69); }
        t27 = (t22 == t23) && ((((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) & 0xff) == ((t22 == t23) ? t24 : t22));
        t28 = ((t27 != 0) ? (((r1 + (t20 << 2)) & 0xff) == ((t25 != 0) ? t26 : (((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) & 0xff))) : ((t22 == t23) && ((((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) & 0xff) == ((t22 == t23) ? t24 : t22))));
        f1 = u2f(r0);
        f2 = u2f(r2);
        f17 = 1.0f;
        r12 = (u32)((s32)(u32)(t18 >> 32) >> 5);
        r10 = 0;
        r7 = 0xffffff1f;
        f0 = (((s32)f2u((u2f(r0) / u2f(r2))) > (s32)0x3f800000) ? 1.0f : (u2f(r0) / u2f(r2)));
        r5 = 0x88888889;
        r8 = t21;
        r3 = t23;
        r6 = (u32)(t18 >> 32);
        r1 = (r1 + (t20 << 2)) & 0xff;
        r0 = ((t25 != 0) ? t26 : (((u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) & 0xff));
        r2 = ((t22 == t23) ? t24 : t22);
        if (t28 == 0) {
            t30 = *G<u32>(*G<u32>(r4 + 0x10) + 0x14);
            t33 = vcallx(t30, 4, *G<u32>(*G<u32>(t30) + 0x10), r2, r3, f0, f1, 0, 0, f2);
            t41 = xr.s3;
            t40 = xr.s2;
            t39 = xr.s1;
            t38 = xr.s0;
            t34 = *G<u32>(r4 + 0x10);
            *G<u32>(fr + 0x10) = 0x14;
            t35 = *G<u8>(fr + 0xc);
            t36 = *G<u8>(fr + 0xd);
            t37 = *G<u8>(fr + 0xe);
            *G<u32>(fr + 0x14) = t35;
            t42 = (u32)sub_317FC8(t34 + 0x18, 0, 0, 0, t38, t39, 0, 0, t40, t41);
            t46 = vcall(*G<u32>(t34 + 0x14), 4);
            t53 = xr.s3;
            t52 = xr.s2;
            t51 = xr.s1;
            t50 = xr.s0;
            *G<u32>(fr + 0) = t36;
            *G<u32>(fr + 4) = t37;
            *G<u32>(fr + 8) = 0;
            t47 = *G<u32>(t34 + 0x14);
            t48 = *G<u32>(fr + 0x10);
            t54 = (u32)sub_2D97B8(t34 + 0x18, t47, t48, *G<u32>(fr + 0x14), t50, t51, *G<u32>(fr + 0), *G<u32>(fr + 4), t52, t53, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t55 = *G<u8>(t34 + 0x11c);
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t34;
            r6 = t36;
            r7 = t37;
            r8 = 0;
            if (t55 != 0) {
                t57 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
                *G<u8>(r5 + 0x11c) = r10;
                r0 = t57;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t58 = *G<u8>(r4 + 0x66);
            if (t58 != 0) { t59 = *G<u32>(r4 + 0x10); }
            if (t58 != 0) { *G<u8>(((t58 != 0) ? t59 : t58) + 0x44) = ((t58 != 0) ? 4 : r1); }
            if (t58 == 0) { t60 = *G<u32>(r4 + 0x10); }
            if (t58 == 0) { *G<u8>(((t58 == 0) ? t60 : ((t58 != 0) ? 4 : r1)) + 0x44) = ((t58 == 0) ? 3 : ((t58 != 0) ? t59 : t58)); }
            t62 = (u32)sub_2D95BC(*G<u32>(r4 + 0x10), 0x13);
            t64 = (u32)sub_2D9480(*G<u32>(r4 + 0x10), 1);
            *G<u8>(r4 + 0x67) = *G<u8>(fr + 0xc);
            *G<u8>(r4 + 0x68) = *G<u8>(fr + 0xd);
            t67 = *G<u8>(fr + 0xe);
            *G<u8>(r4 + 0x69) = t67;
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t68 = *G<u8>(r4 + 0x66);
        if (t68 != 0) { t69 = (u32)sub_3D44D4(((t68 != 0) ? r4 : t68), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
        t70 = *G<u32>(0x5b1e7c);
        r0 = t70;
        if ((t70 & 1) == 0) {
            t71 = (u32)sub_321408(0x5b1e7c, r1, r2, r3);
            t72 = xr.s0;
            r0 = t71;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t72;
            if (t71 != 0) {
                *G<u8>(0x5b1e80) = 0xff;
                *G<u8>(0x5b1e81) = 0xde;
                *G<u8>(0x5b1e82) = 0x26;
                *G<u8>(0x5b1e83) = 0xff;
                r0 = 0x5b1e7c;
                r1 = 0xff;
                r3 = 0xde;
                r2 = 0x26;
            }
        }
        t73 = *G<u32>(0x5b1e84);
        r0 = t73;
        if ((t73 & 1) == 0) {
            t74 = (u32)sub_321408(0x5b1e84, r1, r2, r3);
            t75 = xr.s0;
            r0 = t74;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t75;
            if (t74 != 0) {
                *G<u8>(0x5b1e88) = 0xff;
                *G<u8>(0x5b1e89) = 0x32;
                *G<u8>(0x5b1e8a) = 0x26;
                *G<u8>(0x5b1e8b) = 0xff;
                r0 = 0x5b1e84;
                r2 = 0xff;
                r3 = 0x32;
                r1 = 0x26;
            }
        }
        t76 = *G<float>(r4 + 0x58);
        t77 = *G<float>(r4 + 0x50);
        f1 = t76;
        f0 = t77;
        if (!(t77 > t76)) goto L_3d49c0;
        t78 = (u32)sub_2D53B8(r4 + 0x28, 0x5b1e80, r2, r3, f0, f1, 0, 0, f2);
        r1 = 0;
        r0 = t78;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3d49b4:
    return r0;
L_3d49c0:
    t79 = *G<float>(r4 + 0x54);
    t80 = *G<float>(r4 + 0x5c);
    *G<float>(r4 + 0x5c) = t80 + f16;
    t81 = (((t80 + f16) > ((f0 < t79) ? 0.20000000298023224f : 0.4000000059604645f)) ? ((t80 + f16) - ((f0 < t79) ? 0.20000000298023224f : 0.4000000059604645f)) : (t80 + f16));
    if ((t80 + f16) > ((f0 < t79) ? 0.20000000298023224f : 0.4000000059604645f)) { *G<float>(r4 + 0x5c) = t81; }
    f1 = t81;
    f0 = ((f0 < t79) ? 0.20000000298023224f : 0.4000000059604645f);
    f2 = -1.5707963705062866f;
    r0 = f2u(t81);
    if ((s32)f2u(t81) < (s32)r11) {
        r0 = f2u(f1);
        if (f2u(f1) < r9) goto L_3d4a1c;
    }
    f3 = (f1 * 3.1415927410125732f) / f0;
    f2 = ((f1 * 3.1415927410125732f) / f0) + f2;
    f1 = f1 * 3.1415927410125732f;
L_3d4a1c:
    t82 = subf_31ECA0(0, 0, 0, 0, f2 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t83 = *G<u8>(0x5b1e80);
    t84 = *G<u8>(0x5b1e88);
    t85 = *G<u8>(0x5b1e8a);
    t86 = *G<u8>(0x5b1e89);
    t87 = *G<u8>(0x5b1e8b);
    t88 = *G<u8>(0x5b1e81);
    t89 = *G<u8>(0x5b1e82);
    t90 = *G<u8>(0x5b1e83);
    t91 = (float)t83 + (float)(s32)(t84 - t83) * (((t82 + f17) * 0.5f) * ((t82 + f17) * 0.5f));
    t92 = (float)t88 + (float)(s32)(t86 - t88) * (((t82 + f17) * 0.5f) * ((t82 + f17) * 0.5f));
    t93 = (float)t89 + (float)(s32)(t85 - t89) * (((t82 + f17) * 0.5f) * ((t82 + f17) * 0.5f));
    t94 = (float)t90 + (float)(s32)(t87 - t90) * (((t82 + f17) * 0.5f) * ((t82 + f17) * 0.5f));
    f0 = u2f(ftou(t92));
    r0 = ftou(t91);
    r1 = t87 - t90;
    r14 = 0;
    f1 = u2f(ftou(t93));
    f2 = u2f(ftou(t91));
    f3 = t93;
    r2 = t83;
    r12 = t84 - t83;
    r6 = t85 - t89;
    r5 = t86 - t88;
    r7 = t87;
    r3 = t89;
    f6 = t92;
    f7 = (float)(s32)(t86 - t88);
    f5 = (float)(s32)(t85 - t89);
    f8 = (float)(s32)(t84 - t83);
    f4 = t94;
    goto L_3d4b10;
L_3d4b10:
    *G<u8>(fr + 0) = r0;
    *G<u8>(fr + 1) = f2u(f0);
    *G<u8>(fr + 2) = f2u(f1);
    *G<u8>(fr + 3) = ftou(f4);
    t95 = (u32)sub_2D53B8(r4 + 0x28, fr + 0, ftou(f4), f2u(f0), f0, f1, 0, 0, u2f(ftou(f4)));
    return t95;
}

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
