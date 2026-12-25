// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2ca984: machine-generated draft
// not decompiled yet: sub_209FA8, sub_2CABD0
GFUNC(0x2ca984, float, sub_2CA984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t14{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2caa98{};
    const Frame fr(172, 4);   // 168 bytes of locals, 1 stack arguments
    *G<u32>(fr + 168) = a4;
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(fr + 0xa8);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r8 = r3;
    f16 = 0.0f;
    r7 = t2;
    f17 = 0.0f;
    r0 = 0x333 & t1;
    r1 = t1;
    if (!(((0x333 & t1) == 0x300) || ((0x333 & t1) == 0))) {
        *G<float>(fr + 0x68) = f16;
        *G<float>(fr + 0x6c) = f16;
        *G<float>(fr + 0x70) = f16;
        *G<float>(fr + 0x74) = f16;
        t3 = (u32)sub_209FA8(fr + 0, r4, 0x64, r3);
        t4 = (u32)sub_2CABD0(fr + 0, fr + 0x68, r8, r7, f0, f1);
        t5 = *G<float>(fr + 0x68);
        t6 = *G<float>(fr + 0x6c);
        t7 = *G<float>(fr + 0x70);
        t8 = *G<float>(fr + 0x74);
        r9 = fr + 0x68;
        r1 = fr + 0x68;
        r2 = 0;
        r0 = fr + 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        f1 = t6;
        f2 = t7;
        f3 = t8;
        f16 = t5 + t7;
        f17 = t6 + t8;
    }
    t9 = *G<u32>(r4 + 0x5c);
    r0 = t9 & 0x30;
    f18 = 0.5f;
    if ((t9 & 0x30) != 0x10) {
        if (r0 == 0x20) { t10 = *G<float>(r5); }
        t11 = ((r0 == 0x20) ? (((r0 == 0x20) ? t10 : f0) - f16) : ((r0 == 0x20) ? t10 : f0));
        f0 = t11;
        if (r0 == 0x20) goto L_2caa4c;
        goto L_2caa50;
    }
    t12 = subf_1C410C(0, 0, 0, 0, f16 * f18);
    t13 = *G<float>(r5);
    f0 = t13 - t12;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t13;
L_2caa4c:
    *G<float>(r5) = f0;
L_2caa50:
    t14 = *G<u32>(r4 + 0x5c);
    r0 = t14 & 0x300;
    if ((t14 & 0x300) != 0x100) {
        if (r0 == 0x200) { t15 = *G<float>(r6); }
        t16 = ((r0 == 0x200) ? (((r0 == 0x200) ? t15 : f0) - f17) : ((r0 == 0x200) ? t15 : f0));
        f0 = t16;
        if (r0 == 0x200) goto L_2caa84;
        goto L_2caa88;
    }
    t17 = subf_1C410C(0, 0, 0, 0, f17 * f18);
    t18 = *G<float>(r6);
    f0 = t18 - t17;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t18;
L_2caa84:
    *G<float>(r6) = f0;
L_2caa88:
    t19 = *G<u32>(r4 + 0x5c);
    r0 = t19 & 3;
    if ((t19 & 3) == 1) goto L_2caae4;
    if (r0 != 2) { t20 = *G<u32>(r5); }
    if (r0 != 2) { *G<u32>(r4 + 0x2c) = ((r0 != 2) ? t20 : r0); }
    cnd_2caa98 = r0 == 2;
    r0 = ((r0 != 2) ? t20 : r0);
    if (cnd_2caa98) goto L_2cab24;
L_2caaa8:
    t21 = *G<u32>(r4 + 0x5c);
    if ((0x300 & ~t21) == 0) { t22 = *G<u32>(r6); }
    if ((0x300 & ~t21) == 0) { *G<u32>(r4 + 0x30) = (((0x300 & ~t21) == 0) ? t22 : (0x300 & ~t21)); }
    r0 = (((0x300 & ~t21) == 0) ? t22 : (0x300 & ~t21));
    r1 = 0x300;
    if ((0x300 & ~t21) != 0) {
        t23 = subf_2ACD08(r4, 0, r2, r3, f0, f1);
        t24 = *G<float>(r6);
        *G<float>(r4 + 0x30) = t23 + t24;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t23 + t24;
        f1 = t24;
    }
    return f16;
L_2caae4:
    t25 = subf_2CAB54(r4, r8, r7, r3, f0, f1);
    t26 = subf_1C410C(0, 0, 0, 0, f16 * f18);
    t27 = subf_1C410C(0, 0, 0, 0, t25 * f18);
    t28 = *G<float>(r5);
    *G<float>(r4 + 0x2c) = t28 + (t26 - t27);
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t28 + (t26 - t27);
    f1 = t28;
    f17 = t25 * f18;
    f18 = t26;
    goto L_2caaa8;
L_2cab24:
    t29 = subf_2CAB54(r4, r8, r7, r3, f0, f1);
    t30 = *G<float>(r5);
    *G<float>(r4 + 0x2c) = t30 + (f16 - t29);
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t30 + (f16 - t29);
    f1 = t30;
    goto L_2caaa8;
}

// 0x2cab54: machine-generated draft
// not decompiled yet: sub_1ABBEC, sub_209FA8
GFUNC(0x2cab54, float, sub_2CAB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    float t3{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 132) = r0;
    *G<u32>(fr + 136) = r1;
    *G<u32>(fr + 140) = r2;
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 0.0f;
    *G<float>(fr + 0x70) = 0.0f;
    *G<float>(fr + 0x74) = 0.0f;
    t1 = (u32)sub_209FA8(fr + 0, r0, 0x64, r3);
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = 0.0f;
    t2 = (u32)sub_1ABBEC(fr + 0, fr + 0x68, fr + 0x88, r2, f0, f1);
    t3 = *G<float>(fr + 0x70);
    return t3 - *G<float>(fr + 0x68);
}

// 0x2cabd0: machine-generated draft
// not decompiled yet: sub_1ABBEC
GFUNC(0x2cabd0, u32, sub_2CABD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f16{};
    u32 t1{}, t4{};
    float t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r2;
    *G<float>(r1) = 0.0f;
    *G<float>(r1 + 8) = 0.0f;
    *G<float>(r1 + 4) = 0.0f;
    *G<float>(r1 + 0xc) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    r6 = r0;
    r4 = r1;
    f16 = 0.0f;
    r5 = r2 + (r3 << 1);
L_2cac08:
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t1 = (u32)sub_1ABBEC(r6, fr + 8, fr + 0, r3, f0, f1);
    t2 = *G<float>(r4);
    t3 = *G<float>(fr + 8);
    t4 = *G<u32>(fr + 0);
    t5 = *G<float>(r4 + 4);
    *G<float>(r4) = fselect(!(t2 <= t3), t3, t2);
    t6 = *G<float>(fr + 0xc);
    t7 = *G<float>(r4 + 8);
    *G<float>(r4 + 4) = fselect((t5 <= t6), t5, t6);
    t8 = *G<float>(fr + 0x10);
    t9 = *G<float>(r4 + 0xc);
    *G<float>(r4 + 8) = fselect((t7 >= t8), t7, t8);
    t10 = *G<float>(fr + 0x14);
    *G<float>(r4 + 0xc) = fselect((t9 >= t10), t9, t10);
    r2 = 0;
    r1 = 0;
    r0 = r5 - t4;
    r3 = (u32)((s32)(r5 - t4) >> 1);
    r14 = 0;
    f0 = fselect((t9 >= t10), t9, t10);
    f1 = t9;
    f2 = t9;
    if ((s32)(u32)((s32)(r5 - t4) >> 1) > (s32)0) goto L_2cac08;
    return r0;
}

// 0x2cbfb0: machine-generated draft
GFUNC(0x2cbfb0, u32, sub_2CBFB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{};
    t1 = *G<u32>(r1 + 0x18);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(t2 + 0xc8);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t2 + 0xc8) + t3) : (t2 + 0xc8)));
    t5 = *G<u32>(t4 + (t1 << 2));
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (t4 + (t1 << 2))) : r4));
    t7 = *G<u32>(t6 + 0x2c);
    r6 = r2;
    r7 = 0;
    r1 = t7;
    r3 = t3;
    r4 = t6;
    r2 = t5;
    if (t7 == 1) goto L_2cc014;
    t8 = *G<u32>(r4 + 0x1c);
    r1 = *G<u32>(r0) + 0x8c;
    r2 = r6;
    r0 = ((t8 != 0) ? (t8 + (r4 + 0x1c)) : r7) + 4;
    r7 = ((t8 != 0) ? (t8 + (r4 + 0x1c)) : r7);
    r4 = r4 + 0x1c;
L_2cc00c:
    t10 = subf_1AC330(r0, r1, r2);
    return 0;
L_2cc014:
    t11 = *G<u32>(r4 + 0x30);
    t12 = *G<u32>(r0);
    t13 = ((t11 == 0) ? r7 : ((t11 != 0) ? ((r4 + 0x30) + t11) : (r4 + 0x30)));
    t14 = *G<u32>(t12 + 0x220);
    t15 = *G<u32>(t13);
    t16 = *G<u32>(((t15 == 0) ? r7 : ((t15 != 0) ? (t13 + t15) : t13)) + 4);
    t17 = ((t16 != 0) ? ((((t15 == 0) ? r7 : ((t15 != 0) ? (t13 + t15) : t13)) + 4) + t16) : (((t15 == 0) ? r7 : ((t15 != 0) ? (t13 + t15) : t13)) + 4));
    t18 = *G<u32>(((t16 == 0) ? r7 : t17));
    t21 = vcallx(t14, 7, *G<u32>(*G<u32>(t14) + 0x1c), t16, r3, f0);
    t22 = *G<u32>(t21 + 4);
    t23 = *G<u32>(r4 + 0x1c);
    r2 = r6;
    r1 = t22 + ((t18 + (t18 << 1)) << 4);
    r0 = ((t23 != 0) ? (t23 + (r4 + 0x1c)) : r7) + 4;
    r5 = t18;
    r3 = 0;
    r14 = 0;
    r7 = ((t23 != 0) ? (t23 + (r4 + 0x1c)) : r7);
    r4 = r4 + 0x1c;
    goto L_2cc00c;
}

// 0x2cc22c: machine-generated draft
// not decompiled yet: sub_20C6C4, sub_20C6E4
GFUNC(0x2cc22c, u32, sub_2CC22C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cc284{}, cnd_2cc2e0{}, cnd_2cc334{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r8 = r2;
    r0 = t2 - t1;
    r1 = t2;
    r2 = (u32)((s32)(t3 - t1) >> 2);
    if ((u32)((s32)(t3 - t1) >> 2) > (u32)((s32)(t2 - t1) >> 2)) {
        *G<u32>(r4 + 4) = r1 + 4;
        if (r1 != 0) { t4 = *G<u32>(r1 - 4); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t4 : r2); }
        t5 = (((s32)(u32)((s32)((r1 - 4) - r5) >> 2) > (s32)0) ? 0 : (u32)((s32)((r1 - 4) - r5) >> 2));
        t6 = (((s32)(u32)((s32)((r1 - 4) - r5) >> 2) > (s32)0) ? (u32)((s32)((r1 - 4) - r5) >> 2) : ((r1 - 4) - r5));
        r0 = t5;
        r2 = r1 - 4;
        r3 = t6;
        if ((s32)(u32)((s32)((r1 - 4) - r5) >> 2) > (s32)0) {
        L_2cc284:
            t7 = *G<u32>((r2 + (r0 << 2)) - 4);
            *G<u32>((r1 + (r0 << 2)) - 4) = t7;
            cnd_2cc284 = r3 != 1;
            r12 = t7;
            r4 = r1 + (r0 << 2);
            r3 = r3 - 1;
            r0 = r0 - 1;
            if (cnd_2cc284) goto L_2cc284;
        }
        t8 = *G<u32>(r8);
        *G<u32>(r5) = t8;
        return t8;
    }
    t9 = ((u32)((s32)r0 >> 2) + 0x20) <= (((u32)((s32)r0 >> 2) + ((u32)((s32)r0 >> 2) >> 1)) + ((u32)((s32)r0 >> 2) >> 3));
    t10 = ((t9 != 0) ? (((u32)((s32)r0 >> 2) + ((u32)((s32)r0 >> 2) >> 1)) + ((u32)((s32)r0 >> 2) >> 3)) : ((u32)((s32)r0 >> 2) + 0x20));
    t11 = (u32)sub_20C6E4(t10 << 2);
    t12 = *G<u32>(r4);
    r0 = t11;
    r7 = t10;
    r1 = t12;
    r2 = r5;
    r3 = 0;
    r14 = 0;
    r6 = t11;
    if (t12 != r5) {
    L_2cc2e0:
        if (r0 != 0) { t13 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t13 : r12); }
        cnd_2cc2e0 = (r1 + 4) != r2;
        r12 = ((r0 != 0) ? t13 : r12);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_2cc2e0) goto L_2cc2e0;
    }
    t14 = *G<u32>(r4);
    if ((((r5 - t14) & 0xfffffffc) + r6) != 0) { t15 = *G<u32>(r8); }
    if ((((r5 - t14) & 0xfffffffc) + r6) != 0) { *G<u32>(((r5 - t14) & 0xfffffffc) + r6) = (((((r5 - t14) & 0xfffffffc) + r6) != 0) ? t15 : r1); }
    t16 = *G<u32>(r4);
    t17 = *G<u32>(r4 + 4);
    r0 = (((r5 - t16) & 0xfffffffc) + r6) + 4;
    r1 = t17;
    if (r5 != t17) {
    L_2cc334:
        if (r0 != 0) { t18 = *G<u32>(r5); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t18 : r3); }
        cnd_2cc334 = (r5 + 4) != r1;
        r3 = ((r0 != 0) ? t18 : r3);
        r5 = r5 + 4;
        r0 = r0 + 4;
        if (cnd_2cc334) goto L_2cc334;
    }
    t19 = *G<u32>(r4);
    t20 = *G<u32>(r4 + 4);
    t21 = (u32)sub_20C6C4(t19);
    *G<u32>(r4 + 8) = r6 + (r7 << 2);
    *G<u32>(r4 + 4) = (r6 + ((u32)((s32)(t20 - t19) >> 2) << 2)) + 4;
    *G<u32>(r4) = r6;
    return r6 + (r7 << 2);
}

// 0x2cf29c: machine-generated draft
GFUNC(0x2cf29c, u32, sub_2CF29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ftou(u2f(r0));
}

// 0x1002f0: machine-generated draft
// not decompiled yet: sub_100584, sub_100A58, sub_100EFC, sub_1011A0, sub_1011F8, sub_101504, sub_103784
GFUNC(0x1002f0, u32, sub_1002F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t16{}, t2{}, t3{}, t7{}, t8{}, t9{};
    float t17{};
    t1 = (u32)sub_1011A0(0, 0, r2);
    t2 = (u32)sub_103784();
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 == 0) {
        *G<u32>(r4) = r5;
        t3 = (u32)sub_100A58(r4, 0, 0, r3);
        t7 = vcall(*G<u32>(r4), 2);
        t8 = xr.r1;
        t9 = (u32)sub_100EFC(r4, t8);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_1011F8(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_101504(0, 0, *G<u32>(0x2f0528), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = vcall(*G<u32>(r4), 5);
    t17 = xr.s0;
    return sub_100584(0, 0, 0, 0, t17);
}

// 0x102c8c: machine-generated draft
// not decompiled yet: sub_107F0C, sub_20BF78, sub_20C08C
GFUNC(0x102c8c, u32, sub_102C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_20C08C(r0 + 4);
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x30) = 0;
    t2 = (u32)sub_107F0C(t1 + 0x38);
    t3 = (u32)HAND(Game_Alloc_B(0x10));
    r6 = r1;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r5 = t2 - 0x3c;
    r4 = ((t3 == 0) ? 0 : r4);
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = r8;
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r8;
        r4 = r0;
        if (r6 != 0) {
            *G<u32>(r4) = r6;
            t4 = (u32)HAND(Game_Alloc(r6 * 0x2c));
            *G<u32>(r4 + 0xc) = t4;
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5) = r4;
    t5 = (u32)HAND(Game_Alloc_B(0xc));
    *G<u32>(r5 + 0x30) = t5;
    *G<u32>(fr + 0) = 0x1b;
    *G<u32>(fr + 4) = 0xfffffffe;
    t7 = (u32)sub_20BF78(*G<u32>(0x2ef758), 0x1081d0, r5, 0x4000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r5 + 0x2c) = t7;
    *G<u8>(r5 + 0x38) = 1;
    return r5;
}

// 0x1045a0: machine-generated draft
// not decompiled yet: sub_10C8DC, sub_20B108, sub_20BF78, sub_20D308
GFUNC(0x1045a0, u32, sub_1045A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_20B108(fr + 0, 0, r2, r3);
    r6 = 0;
    r4 = r0 + 8;
    r5 = r0 + 0xc;
    r1 = t1 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((t1 >> 0x1f) == 0) {
        t2 = *G<u32>(fr + 0);
        *G<u32>(r5) = t2;
        r1 = t2;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_20D308(r0); }
    *G<u32>(r4 - 8) = r6;
    *G<u32>(fr + 0) = 0x1d;
    *G<u32>(fr + 4) = 0xfffffffe;
    t6 = (u32)sub_20BF78(*G<u32>(0x2ef758), 0x10bfd0, r4 - 8, 0x4000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r4 - 4) = t6;
    *G<u8>(r4 + 8) = 1;
    t7 = *G<u32>(0x2efab8);
    r1 = 1;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 - 8;
    r5 = 0x2efab8;
    if (t7 == 0) {
        t8 = (u32)HAND(Game_Alloc_B(0x3c));
        if (t8 != 0) { t9 = (u32)sub_10C8DC(t8, 0, 0, 0); }
        *G<u32>(r5) = ((t8 != 0) ? t9 : t8);
        r0 = ((t8 != 0) ? t9 : t8);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x108e30: machine-generated draft
// not decompiled yet: sub_10E8D0, sub_10E9B0, sub_11176C, sub_208B74, sub_209040, sub_20BB60
GFUNC(0x108e30, u32, sub_108E30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t1;
    if (t1 != 0) {
        t3 = fcallx(r1, *G<u32>(r4 + 0x1c), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_108ec8;
    }
    t4 = (u32)sub_208B74(r4, 0, r2);
    r0 = t4;
    r1 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(0x2ef760);
        r5 = 0x2ef760;
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_10E8D0(r0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_108ec8;
        }
        t7 = (u32)sub_11176C(1, 0, r2);
        t8 = (u32)sub_20BB60(r4 + 0xc, 0, 0, 0);
        t9 = (u32)sub_209040(r4);
        t10 = xr.r1;
        t11 = *G<u32>(r5);
        if (t11 != 0) { t12 = (u32)sub_10E9B0(t11); }
        t13 = *G<u32>(r4 + 0x18);
        r0 = t13;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            return fcall(r0, r0, r1, r2, r3);
        }
    }
L_108ec8:
    return r0;
}

// 0x1092c8: machine-generated draft
// not decompiled yet: sub_11125C, sub_11132C, sub_20D004
GFUNC(0x1092c8, u32, sub_1092C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_11132C(0x207);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_20D004(t1, 0x1092e0); }
    return sub_11125C(0x207, 0x1092e0);
}

// 0x1092f4: machine-generated draft
// not decompiled yet: sub_10F6DC, sub_208984, sub_20D004
GFUNC(0x1092f4, u32, sub_1092F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t6{}, t7{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    t2 = (u32)sub_10F6DC(fr + 8, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_20D004(t2, 0x109330); }
    t6 = (u32)sub_208984(0x10937c, *G<u32>(fr + 8), 0, 0);
    r5 = r1;
    r4 = t6;
    r0 = t6 & 0x80000000;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r1 = 0;
    if (((s32)(t6 & 0x80000000) < 0)) {
        t7 = *G<u32>(fr + 8);
        t10 = vcallx(t7, 12, *G<u32>(*G<u32>(t7) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((r4 >> 0x1f) != 0) { t11 = (u32)sub_20D004(r4, 0x10936c); }
        r0 = (((r4 >> 0x1f) != 0) ? t11 : r4);
        r1 = 0x10936c;
        r2 = r4 >> 0x1f;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x10e66c: machine-generated draft
// not decompiled yet: sub_205EA4, sub_20A23C
GFUNC(0x10e66c, u32, sub_10E66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x2ef7ec);
    t2 = *G<u8>(0x2ef7d6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_20A23C(t1, r0, 4, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    r5 = r0;
    r2 = 0;
    r6 = 0;
    r3 = 0;
    r4 = t3;
    r1 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_205EA4(r0, r5, r6);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x110bb4: machine-generated draft
GFUNC(0x110bb4, u32, sub_110BB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    bool cnd_110bd0{};
    t1 = *G<u8>(0x2f0662);
    r6 = 0x2f0660;
    r0 = t1;
    r5 = ((t1 != 0) ? 0x33c294 : r5);
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 != 0) {
    L_110bd0:
        t2 = *G<u32>(r5 + (r4 << 2));
        if (t2 != 0) { t3 = fcall(t2, t2, r1, r2, r3); }
        cnd_110bd0 = (s32)(r4 + 1) < (s32)8;
        r0 = ((t2 != 0) ? t3 : t2);
        r4 = r4 + 1;
        if (cnd_110bd0) goto L_110bd0;
        *G<u8>(r6 + 2) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x110bfc: machine-generated draft
// not decompiled yet: sub_204F8C, sub_20CE80
GFUNC(0x110bfc, u32, sub_110BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_110c68{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x2f0660);
    r6 = 0x2f0660;
    r0 = t1;
    if (t1 == 0) goto L_110c84;
    *G<u8>(r6) = 0;
    t2 = *G<u8>(r6 + 2);
    r7 = 0;
    r0 = t2;
    if (t2 == 0) goto L_110c84;
    t3 = *G<u32>(r6 + 8);
    t4 = *G<u32>(r6 + 0x18);
    t5 = *G<u32>(r6 + 0x1c);
    t6 = *G<u16>(r6 + 4);
    t7 = *G<u16>(r6 + 6);
    r1 = t4;
    r0 = t3;
    r2 = t5;
    r3 = t6;
    r12 = t7;
    if (t3 != 0) {
        t8 = *G<u8>(r6 + 1);
        r4 = t8;
        if (t8 == 0) goto L_110c8c;
    }
    r0 = 0xc8a0a7fc;
L_110c54:
    if ((r0 >> 0x1f) != 0) { t9 = (u32)sub_20CE80(r0, 0x110c5c); }
    r1 = 0x110c5c;
    r2 = r0 >> 0x1f;
    r5 = 0x33c274;
    r4 = 0;
    r0 = (((r0 >> 0x1f) != 0) ? t9 : r0);
L_110c68:
    t10 = *G<u32>(r5 + (r4 << 2));
    if (t10 != 0) { t11 = fcall(t10, t10, r1, r2, r3); }
    cnd_110c68 = (s32)(r4 + 1) < (s32)8;
    r0 = ((t10 != 0) ? t11 : t10);
    r4 = r4 + 1;
    if (cnd_110c68) goto L_110c68;
    *G<u8>(r6 + 2) = r7;
L_110c84:
    return r0;
L_110c8c:
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = 0x2f0661;
    t12 = (u32)sub_204F8C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = xr.r1;
    r4 = 0x2f0661;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_110c54;
}

// 0x110ed8: machine-generated draft
// not decompiled yet: sub_1200AC, sub_1201B0, sub_120294
GFUNC(0x110ed8, u32, sub_110ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u8>(r0 + 0xc);
    t2 = *G<u32>(fr + 0x10);
    r12 = r1;
    r4 = r2;
    r1 = t1;
    r2 = r3;
    r3 = t2;
    if (t1 != 0) {
        if (r1 == 1) goto L_110f4c;
        if (r1 == 2) {
            t3 = (u32)(s32)*G<s16>(r0 + 0xa);
            t4 = (u32)(s32)*G<s16>(r0 + 4);
            *G<u32>(fr + 0) = t4;
            *G<u32>(fr + 4) = t3;
            t5 = (u32)sub_120294(r12, r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r1 = r4;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t6 = (u32)(s32)*G<s16>(r0 + 6);
    t7 = (u32)(s32)*G<s16>(r0);
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 4) = t6;
    t8 = (u32)sub_1201B0(r12, r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t8;
L_110f4c:
    t9 = (u32)(s32)*G<s16>(r0 + 8);
    t10 = (u32)(s32)*G<s16>(r0 + 2);
    *G<u32>(fr + 0) = t10;
    *G<u32>(fr + 4) = t9;
    t11 = (u32)sub_1200AC(r12, r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x11990c: machine-generated draft
// not decompiled yet: sub_1242E8, sub_1242F4, sub_124C68, sub_205EB4
GFUNC(0x11990c, u32, sub_11990C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t7{};
    *G<u32>(0x2f04f4) = r0;
    t1 = (u32)sub_124C68(r0);
    t3 = (u32)sub_1242E8(*G<u32>(0x2f04f4) + 4);
    t5 = (u32)sub_205EB4(*G<u32>(0x2f04f4) + 8, 0, 0, 0);
    t7 = (u32)sub_1242F4(*G<u32>(0x2f04f4) + 0xc, 0, 0, 0, f0);
    return 0;
}

// 0x119bdc: machine-generated draft
// not decompiled yet: sub_11F3A0
GFUNC(0x119bdc, u32, sub_119BDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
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
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    t4 = (u32)sub_11F3A0(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t4;
}

// 0x11e428: machine-generated draft
// not decompiled yet: sub_204F8C, sub_20CE80
GFUNC(0x11e428, u32, sub_11E428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11e488{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(0x2f0660) = 0;
    t1 = *G<u8>(0x2f0662);
    r7 = 0;
    r6 = 0x2f0660;
    r0 = t1;
    if (t1 == 0) goto L_11e4a4;
    t2 = *G<u32>(r6 + 8);
    t3 = *G<u32>(r6 + 0x18);
    t4 = *G<u32>(r6 + 0x1c);
    t5 = *G<u16>(r6 + 4);
    t6 = *G<u16>(r6 + 6);
    r1 = t3;
    r0 = t2;
    r2 = t4;
    r3 = t5;
    r12 = t6;
    if (t2 != 0) {
        t7 = *G<u8>(r6 + 1);
        r4 = t7;
        if (t7 == 0) goto L_11e4ac;
    }
    r0 = 0xc8a0a7fc;
L_11e474:
    if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_20CE80(r0, 0x11e47c); }
    r1 = 0x11e47c;
    r2 = r0 >> 0x1f;
    r5 = 0x33c274;
    r4 = 0;
    r0 = (((r0 >> 0x1f) != 0) ? t8 : r0);
L_11e488:
    t9 = *G<u32>(r5 + (r4 << 2));
    if (t9 != 0) { t10 = fcall(t9, t9, r1, r2, r3); }
    cnd_11e488 = (s32)(r4 + 1) < (s32)8;
    r0 = ((t9 != 0) ? t10 : t9);
    r4 = r4 + 1;
    if (cnd_11e488) goto L_11e488;
    *G<u8>(r6 + 2) = r7;
L_11e4a4:
    return r0;
L_11e4ac:
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = 0x2f0661;
    t11 = (u32)sub_204F8C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = xr.r1;
    r4 = 0x2f0661;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_11e474;
}

// 0x126b98: machine-generated draft
EXTRA_RESULTS(0x126b98, 2)
GFUNC(0x126b98, u32, sub_126B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t9{};
    bool cnd_126c34{}, cnd_126cd4{}, cnd_126d68{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x5a8);
        *G<u32>(r5 + 0x5a8) = t2 | 0x20000;
        t5 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), t2 | 0x20000, r3, f0, f1, 0, 0, f2, f3);
        t42 = xr.r1;
        r2 = 0;
        r1 = t42;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        r8 = t5;
        r6 = 0;
        if (t5 > 0) {
        L_126bd4:
            t6 = *G<u32>(r5 + 8);
            t9 = vcall(t6, 10, r6, *G<u32>(*G<u32>(t6) + 0x28), r3);
            t43 = xr.r1;
            r0 = t9;
            r1 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = *G<u8>(r4);
                t11 = *G<u8>(r4 + 1);
                t12 = *G<u8>(r4 + 2);
                t13 = *G<u8>(r4 + 3);
                t14 = ((((t10 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t11 << 8) & 0xff00)) & 0xff00ffff) | ((t12 << 0x10) & 0xff0000);
                *G<u32>(r0 + 0x10) = (t14 & 0xffffff) | (t13 << 0x18);
                r1 = (t14 & 0xffffff) | (t13 << 0x18);
                r2 = t12 << 0x10;
                r3 = (t12 << 0x10) & 0xff0000;
                r7 = t11 << 8;
                r12 = t13;
            }
            cnd_126c34 = ((r6 + 1) & 0xff) < r8;
            r0 = r6 + 1;
            r6 = (r6 + 1) & 0xff;
            if (cnd_126c34) goto L_126bd4;
        }
        t15 = *G<u32>(r5 + 0x5a8);
        r0 = t15;
        if ((t15 & 0x8000) != 0) {
            t16 = *G<u32>(r5 + 0x10);
            r0 = t16;
            if (t16 != 0) {
                t19 = vcall(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3);
                t44 = xr.r1;
                r1 = t44;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = t19;
                r6 = 0;
                if (t19 > 0) {
                L_126c74:
                    t20 = *G<u32>(r5 + 0x10);
                    t23 = vcall(t20, 10, r6, *G<u32>(*G<u32>(t20) + 0x28), r3);
                    t45 = xr.r1;
                    r0 = t23;
                    r1 = t45;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t23 != 0) {
                        t24 = *G<u8>(r4);
                        t25 = *G<u8>(r4 + 1);
                        t26 = *G<u8>(r4 + 2);
                        t27 = *G<u8>(r4 + 3);
                        t28 = ((((t24 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t25 << 8) & 0xff00)) & 0xff00ffff) | ((t26 << 0x10) & 0xff0000);
                        *G<u32>(r0 + 0x10) = (t28 & 0xffffff) | (t27 << 0x18);
                        r1 = (t28 & 0xffffff) | (t27 << 0x18);
                        r2 = (t26 << 0x10) & 0xff0000;
                        r3 = (t25 << 8) & 0xff00;
                        r7 = t25 << 8;
                        r12 = t27;
                    }
                    cnd_126cd4 = ((r6 + 1) & 0xff) < r8;
                    r0 = r6 + 1;
                    r6 = (r6 + 1) & 0xff;
                    if (cnd_126cd4) goto L_126c74;
                }
            }
            t29 = *G<u32>(r5 + 0x14);
            r0 = t29;
            if (t29 != 0) {
                t32 = vcall(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3);
                t46 = xr.r1;
                r1 = t46;
                r0 = t32;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = t32;
                r6 = 0;
                if (t32 > 0) {
                L_126d08:
                    t33 = *G<u32>(r5 + 0x14);
                    t36 = vcall(t33, 10, r6, *G<u32>(*G<u32>(t33) + 0x28), r3);
                    t47 = xr.r1;
                    r0 = t36;
                    r1 = t47;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t36 != 0) {
                        t37 = *G<u8>(r4);
                        t38 = *G<u8>(r4 + 1);
                        t39 = *G<u8>(r4 + 2);
                        t40 = *G<u8>(r4 + 3);
                        t41 = ((((t37 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t38 << 8) & 0xff00)) & 0xff00ffff) | ((t39 << 0x10) & 0xff0000);
                        *G<u32>(r0 + 0x10) = (t41 & 0xffffff) | (t40 << 0x18);
                        r1 = (t41 & 0xffffff) | (t40 << 0x18);
                        r2 = (t39 << 0x10) & 0xff0000;
                        r3 = (t38 << 8) & 0xff00;
                        r7 = t38 << 8;
                        r12 = t40;
                    }
                    cnd_126d68 = ((r6 + 1) & 0xff) < r8;
                    r0 = r6 + 1;
                    r6 = (r6 + 1) & 0xff;
                    if (cnd_126d68) goto L_126d08;
                }
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x12a834: machine-generated draft
// not decompiled yet: sub_202490, sub_20A618
EXTRA_RESULTS(0x12a834, 2)
GFUNC(0x12a834, u32, sub_12A834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t111{}, t112{}, t113{}, t114{}, t115{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t46{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t97{}, t98{}, t99{};
    float t20{}, t21{}, t22{}, t41{}, t42{}, t43{};
    bool cnd_12a988{}, cnd_12aa4c{}, cnd_12abc4{}, cnd_12abd0{}, cnd_12ac10{}, cnd_12ac38{}, cnd_12acf4{}, cnd_12ad80{};
    u32 fl_12acf4a{}, fl_12acf4b{};
    const Frame fr(56);   // 56 bytes of locals
    t3 = vcallx(r1, 2, 0x70, 4, *G<u32>(*G<u32>(r1) + 8), f0, f1, 0, 0, f2, f3);
    t113 = xr.r1;
    r6 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t113;
    if (t3 == 0) goto L_12ad10;
    *G<u32>(r0 + 0xc) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x2e17cc;
    *G<u32>(r0 + 4) = r5;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t4 = *G<u32>(r0 + 0x1c);
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x1c) = (t4 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = (*G<u32>(r0 + 0x2c) & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x30) = 0x2e25e0;
    *G<u32>(r0 + 0x34) = 0x2e2614;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 1.0f;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0x12f868;
    *G<u32>(r0 + 0x54) = 0;
    *G<u8>(r0 + 0x58) = 1;
    *G<u8>(r0 + 0x59) = 0;
    *G<u8>(r0 + 0x5a) = 0;
    *G<u32>(r0) = 0x2e18ec;
    *G<u8>(r0 + 0x5b) = 0;
    *G<u8>(r0 + 0x5c) = 0;
    *G<u8>(r0 + 0x5d) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = (*G<u32>(r0 + 0x6c) & 0xc0000000) & 0x3fffffff;
    t7 = *G<u32>(r6);
    t8 = *G<u32>(r6 + 8);
    t9 = *G<u32>(r6 + 4);
    t10 = (u32)(s32)*G<s8>(r6 + 0xc);
    *G<u32>(r0 + 0x54) = t7;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u32>(r0 + 0x48) = *G<u32>(t7 + 0x14);
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    t12 = *G<u8>(t7 + 0x10);
    r4 = r0;
    r1 = ((t12 == 0) ? 0x12f868 : t7);
    r10 = 1;
    r2 = 0x2e25e0;
    r12 = 0x2e2614;
    f0 = 0.0f;
    f16 = 1.0f;
    r3 = 0x12f868;
    r5 = 0;
    r7 = t8;
    r8 = t9;
    r9 = t10;
    r0 = t12;
    if (t12 != 0) {
        r1 = ((r0 == 1) ? 0x12f7fc : r1);
        if (r0 != 1) goto L_12a988;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_12a988:
    *G<u8>(r4 + 0x58) = r10;
    t13 = *G<u32>(r4 + 4);
    t16 = vcallx(t13, 2, r8 << 2, 4, *G<u32>(*G<u32>(t13) + 8), f0);
    cnd_12a988 = ((s32)(((t16 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r0 = ((t16 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t16 == 0) ? (r5 | 0x80000000) : r5);
    if (!(cnd_12a988)) {
        t17 = *G<u32>(r4 + 4);
        *G<u32>(fr + 4) = r1;
        *G<u32>(fr + 8) = r1;
        t18 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t17;
        *G<u32>(fr + 0xc) = ((t18 & 0xc0000000) | r8) & 0x3fffffff;
        r3 = t17;
        r1 = ((t18 & 0xc0000000) | r8) & 0x3fffffff;
        r0 = r4 + 0x10;
        r2 = fr + 0;
        if ((r4 + 0x10) != (fr + 0)) {
            t19 = *G<u32>(r0 + 4);
            t20 = *G<float>(fr + 4);
            t21 = *G<float>(fr + 8);
            t22 = *G<float>(fr + 0xc);
            *G<u32>(fr + 4) = t19;
            *G<u32>(fr + 8) = *G<u32>(r0 + 8);
            *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
            t25 = *G<u32>(r0);
            *G<u32>(fr + 0) = t25;
            *G<float>(r0) = u2f(r3);
            *G<float>(r0 + 4) = t20;
            *G<float>(r0 + 8) = t21;
            *G<float>(r0 + 0xc) = t22;
            r1 = t25;
            f1 = t20;
            f2 = t21;
            f3 = t22;
            f0 = u2f(r3);
        }
        *G<u32>(fr + 8) = *G<u32>(fr + 4);
        t27 = *G<u32>(fr + 0);
        if (t27 != 0) { t28 = *G<u32>(fr + 4); }
        r0 = ((t27 != 0) ? t28 : t27);
        if (!((t27 == 0) || (((t27 != 0) ? t28 : t27) == 0))) {
            t29 = *G<u32>(fr + 0);
            t30 = *G<u32>(fr + 4);
            t33 = vcallx(t29, 3, t30, *G<u32>(*G<u32>(t29) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = *G<u32>(r4 + 4);
        t37 = vcallx(t34, 2, r7 << 2, 4, *G<u32>(*G<u32>(t34) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        cnd_12aa4c = ((s32)(((t37 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
        r0 = ((t37 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t37 == 0) ? (r5 | 0x80000000) : r5);
        if (!(cnd_12aa4c)) {
            t38 = *G<u32>(r4 + 4);
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t39 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t38;
            *G<u32>(fr + 0xc) = ((t39 & 0xc0000000) | r7) & 0x3fffffff;
            r12 = t38;
            r1 = ((t39 & 0xc0000000) | r7) & 0x3fffffff;
            r0 = r4 + 0x20;
            r2 = fr + 0;
            if ((r4 + 0x20) != (fr + 0)) {
                t40 = *G<u32>(r0 + 4);
                t41 = *G<float>(fr + 4);
                t42 = *G<float>(fr + 8);
                t43 = *G<float>(fr + 0xc);
                *G<u32>(fr + 4) = t40;
                *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                t46 = *G<u32>(r0);
                *G<u32>(fr + 0) = t46;
                *G<float>(r0) = u2f(r12);
                *G<float>(r0 + 4) = t41;
                *G<float>(r0 + 8) = t42;
                *G<float>(r0 + 0xc) = t43;
                r2 = fr + 4;
                r1 = t46;
                f0 = u2f(r12);
                f1 = t41;
                f2 = t42;
                f3 = t43;
            }
            *G<u32>(fr + 8) = *G<u32>(fr + 4);
            t48 = *G<u32>(fr + 0);
            if (t48 != 0) { t49 = *G<u32>(fr + 4); }
            r0 = ((t48 != 0) ? t49 : t48);
            if (!((t48 == 0) || (((t48 != 0) ? t49 : t48) == 0))) {
                t50 = *G<u32>(fr + 0);
                t51 = *G<u32>(fr + 4);
                t54 = vcallx(t50, 3, t51, *G<u32>(*G<u32>(t50) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t114 = xr.r1;
                r0 = t54;
                r1 = t114;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    r0 = r5 & 0x80000000;
    if (((s32)(r5 & 0x80000000) < 0)) goto L_12ad0c;
    if (r9 == 0) goto L_12ad0c;
    t55 = *G<u32>(r4 + 4);
    t58 = vcallx(t55, 2, r7 << 6, 4, *G<u32>(*G<u32>(t55) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t115 = xr.r1;
    r0 = t58;
    r1 = t115;
    r2 = t58;
    r3 = 0;
    r14 = 0;
    if (t58 == 0) goto L_12ac6c;
L_12ab38:
    t59 = *G<u32>(r4 + 4);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r2;
    t60 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t59;
    *G<u32>(fr + 0xc) = ((t60 & 0xc0000000) | r7) & 0x3fffffff;
    r3 = t59;
    r2 = ((t60 & 0xc0000000) | r7) & 0x3fffffff;
    r0 = r4 + 0x60;
    r1 = fr + 0;
    if ((r4 + 0x60) != (fr + 0)) {
        t61 = *G<u32>(r0 + 4);
        t62 = *G<u32>(fr + 0);
        t63 = *G<u32>(fr + 4);
        t64 = *G<u32>(fr + 8);
        t65 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 4) = t61;
        *G<u32>(fr + 8) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
        t68 = *G<u32>(r0);
        *G<u32>(fr + 0) = t68;
        *G<u32>(r0) = t62;
        *G<u32>(r0 + 4) = t63;
        *G<u32>(r0 + 8) = t64;
        *G<u32>(r0 + 0xc) = t65;
        r5 = t68;
        r1 = t62;
        r2 = t63;
        r3 = t64;
        r12 = t65;
    }
    t69 = *G<u32>(fr + 8);
    t70 = *G<u32>(fr + 4);
    t71 = ((t69 > t70) ? (((t69 > t70) ? (t69 - t70) : r2) << 0x19) : ((t69 > t70) ? (t69 - t70) : r2));
    t72 = (s32)(r10 + (u32)((s32)(t69 - t70) >> 6)) <= (s32)(((t69 <= t70) ? 0 : ((t69 > t70) ? (t71 >> 0x1f) : t71)) + 1);
    r0 = ((t69 <= t70) ? 0 : ((t69 > t70) ? (t71 >> 0x1f) : t71)) + 1;
    r1 = t70;
    r2 = r10 + (u32)((s32)(t69 - t70) >> 6);
    r3 = t69 - t70;
    if (t72 == 0) {
    L_12abc4:
        cnd_12abc4 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_12abc4) goto L_12abc4;
    }
    t73 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r1;
    if (t73 != 0) { t74 = *G<u32>(fr + 4); }
    cnd_12abd0 = (t73 == 0) || (((t73 != 0) ? t74 : r1) == 0);
    r0 = t73;
    r1 = ((t73 != 0) ? t74 : r1);
    if (!(cnd_12abd0)) {
        t77 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r2 = 0;
        r0 = t77;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = *G<u32>(r6);
    t79 = *G<u32>(r4 + 0x68);
    t80 = *G<u32>(r4 + 0x64);
    t81 = *G<u32>(t78 + 0x18);
    r0 = t79 - t80;
    r1 = t79;
    r2 = t80;
    r8 = t81;
    if ((s32)t81 >= (s32)(u32)((s32)(t79 - t80) >> 6)) goto L_12ac7c;
    t82 = (((s32)(((s32)r8 < (s32)0) ? 0 : r8) < (s32)(u32)((s32)r0 >> 6)) ? ((u32)((s32)r0 >> 6) - (((s32)r8 < (s32)0) ? 0 : r8)) : r1);
    t83 = (((s32)(((s32)r8 < (s32)0) ? 0 : r8) >= (s32)(u32)((s32)r0 >> 6)) ? 0 : (((s32)(((s32)r8 < (s32)0) ? 0 : r8) < (s32)(u32)((s32)r0 >> 6)) ? (t82 & 1) : t82));
    cnd_12ac10 = (s32)(t83 + (((s32)r8 < (s32)0) ? 0 : r8)) >= (s32)(u32)((s32)r0 >> 6);
    r1 = t83 + (((s32)r8 < (s32)0) ? 0 : r8);
    r3 = (((s32)r8 < (s32)0) ? 0 : r8);
    r8 = (((s32)r8 < (s32)0) ? 0 : r8);
    if (!(cnd_12ac10)) {
    L_12ac38:
        cnd_12ac38 = (s32)(r1 + 2) < (s32)(u32)((s32)r0 >> 6);
        r1 = r1 + 2;
        if (cnd_12ac38) goto L_12ac38;
    }
    r1 = r2 + (r3 << 6);
    goto L_12ad08;
L_12ac6c:
    r0 = 0x80000000;
    if ((s32)0x80000000 >= (s32)0) goto L_12ab38;
    goto L_12ad0c;
L_12ac7c:
    t84 = *G<u32>(r4 + 0x6c);
    r0 = t84 & 0x3fffffff;
    if ((s32)(t84 & 0x3fffffff) < (s32)r8) {
        t85 = *G<u32>(r4 + 0x60);
        r0 = t85;
        if (t85 != 0) {
            t86 = *G<u32>(r4 + 0x6c);
            r0 = t86 & 0xc0000000;
            if ((t86 & 0xc0000000) == 0x40000000) goto L_12ad1c;
        }
        t87 = *G<u32>(r4 + 0x6c);
        r0 = t87;
        r8 = t87 & 0x3fffffff;
    }
L_12acb0:
    t88 = *G<u32>(r4 + 0x64);
    t89 = *G<u32>(r4 + 0x68);
    r0 = t89 - t88;
    r1 = t89;
    r5 = (u32)((s32)(t89 - t88) >> 6);
    r7 = (((s32)(u32)((s32)(t89 - t88) >> 6) < (s32)r8) ? 0x801 : r7);
    if ((s32)(u32)((s32)(t89 - t88) >> 6) < (s32)r8) {
    L_12acc8:
        t90 = *G<u32>(r4 + 0x64);
        r0 = t90;
        r6 = t90 + (r5 << 6);
        if ((t90 + (r5 << 6)) != 0) {
            t91 = (u32)sub_202490();
            t92 = (u32)sub_20A618(r6, t91);
            *G<float>(r6 + 0x30) = f16;
            *G<float>(r6 + 0x34) = f16;
            *G<float>(r6 + 0x38) = f16;
            *G<u32>(r6 + 0x3c) = r7;
            r0 = t92;
            r1 = 0;
            r14 = 0;
            r2 = 0;
        }
        cnd_12acf4 = (s32)(r5 + 1) < (s32)r8;
        fl_12acf4a = r5 + 1;
        fl_12acf4b = r8;
        r5 = r5 + 1;
        if (cnd_12acf4) goto L_12acc8;
    }
    t93 = *G<u32>(r4 + 0x64);
    r0 = t93;
    r1 = t93 + (r8 << 6);
L_12ad08:
    *G<u32>(r4 + 0x68) = r1;
L_12ad0c:
    r0 = r4;
L_12ad10:
    return (xr.r1 = r1, r0);
L_12ad1c:
    t94 = *G<u32>(r4 + 0x60);
    t97 = vcallx(t94, 2, r8 << 6, 0x20, *G<u32>(*G<u32>(t94) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t98 = *G<u32>(r4 + 0x64);
    t99 = *G<u32>(r4 + 0x68);
    r0 = t97;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t98;
    r10 = t97;
    r9 = t99;
    r6 = ((t98 != t99) ? t97 : 0);
    if (t98 != t99) {
    L_12ad50:
        r0 = r6;
        if (r6 != 0) {
            t100 = (u32)sub_20A618(r0, r5);
            t101 = *G<u32>(r5 + 0x30);
            t102 = *G<u32>(r5 + 0x34);
            t103 = *G<u32>(r5 + 0x38);
            *G<u32>(r6 + 0x30) = t101;
            *G<u32>(r6 + 0x34) = t102;
            *G<u32>(r6 + 0x38) = t103;
            t104 = *G<u32>(r5 + 0x3c);
            *G<u32>(r6 + 0x3c) = t104;
            r7 = r6;
            r1 = t104;
            r2 = t102;
            r14 = 0;
            r0 = r6 + 0x30;
            r3 = t103;
        }
        cnd_12ad80 = (r5 + 0x40) != r9;
        r5 = r5 + 0x40;
        r6 = r6 + 0x40;
        if (cnd_12ad80) goto L_12ad50;
        t105 = *G<u32>(r4 + 0x64);
        t106 = *G<u32>(r4 + 0x68);
        r0 = t106 - t105;
        r1 = t106;
        r6 = (u32)((s32)(t106 - t105) >> 6);
    }
    t107 = *G<u32>(r4 + 0x64);
    r1 = t107;
    if (t107 != 0) {
        t108 = *G<u32>(r4 + 0x60);
        t111 = vcallx(t108, 3, r1, *G<u32>(*G<u32>(t108) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t111;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x68) = r10 + (r6 << 6);
    *G<u32>(r4 + 0x64) = r10;
    t112 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x6c) = (t112 & 0xc0000000) | r8;
    r1 = (t112 & 0xc0000000) | r8;
    r0 = t112;
    goto L_12acb0;
}

// 0x12d43c: machine-generated draft
// not decompiled yet: sub_12EA64
GFUNC(0x12d43c, u32, sub_12D43C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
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
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    t4 = (u32)sub_12EA64(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t4;
}

// 0x12d45c: machine-generated draft
// not decompiled yet: sub_12E744
GFUNC(0x12d45c, u32, sub_12D45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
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
    t4 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    t5 = (u32)sub_12E744(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t5;
}

// 0x12d47c: machine-generated draft
// not decompiled yet: sub_12E884
GFUNC(0x12d47c, u32, sub_12D47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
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
    t4 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    t5 = (u32)sub_12E884(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t5;
}

// 0x12d71c: machine-generated draft
GFUNC(0x12d71c, u32, sub_12D71C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1);
    *G<u8>(t1) = r0;
    *G<u32>(r1) = t1 + 1;
    return r0;
}

// 0x12f724: machine-generated draft
// not decompiled yet: sub_135650
EXTRA_RESULTS(0x12f724, 2)
GFUNC(0x12f724, u32, sub_12F724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    t3 = vcallx(r0, 2, r1, r2, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t7 = xr.r1;
    r4 = r1;
    r3 = 0;
    r0 = t3 & 0xff;
    r2 = 0;
    r14 = 0;
    r5 = 0;
    r1 = t7;
    if ((t3 & 0xff) == 0) {
        t4 = *G<u32>(r4);
        if (t4 != 0) { t5 = (u32)sub_135650(t4); }
        if (t4 != 0) { t6 = xr.r1; }
        r0 = r5;
        r1 = ((t4 != 0) ? t6 : r1);
    }
    return (xr.r1 = r1, r0);
}

// 0x130084: machine-generated draft
// not decompiled yet: sub_136B10, sub_1FAB28, sub_1FAFA8, sub_1FB164, sub_1FCA48, sub_1FCA5C, sub_1FCB3C, sub_1FF3A4, sub_203968, sub_20BDE8
GFUNC(0x130084, u32, sub_130084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t10{}, t101{}, t104{}, t105{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t83{}, t84{}, t86{}, t88{}, t89{}, t90{}, t92{}, t94{}, t95{}, t96{}, t97{}, t99{};
    float t106{}, t18{}, t34{}, t35{}, t39{}, t40{}, t48{}, t49{}, t63{}, t81{}, t82{}, t87{}, t9{};
    bool cnd_1301f4{}, cnd_130568{};
    const Frame fr(452, 4);   // 448 bytes of locals, 1 stack arguments
    *G<u32>(fr + 448) = a4;
    *G<u32>(fr + 396) = r0;
    *G<u32>(fr + 400) = r1;
    *G<u32>(fr + 404) = r2;
    *G<u32>(fr + 408) = r3;
    *G<float>(fr + 388) = f0;
    *G<float>(fr + 392) = f1;
    *G<u32>(fr + 0x1c) = *G<u32>(r0 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    *G<u32>(fr + 0x24) = t3;
    r4 = r2;
    r5 = r0;
    r8 = r3;
    f25 = f0;
    r0 = t3;
    if (r3 != 0) {
        t4 = (u32)sub_203968(r3, fr + 0x1c, fr + 0x1c);
        t5 = (u32)sub_1FF3A4(fr + 0x1c);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
    }
    t7 = (u32)sub_1FB164(fr + 0xa0, r4, *G<u32>(fr + 0x190));
    t8 = (u32)sub_1FAB28(fr + 0xbc, fr + 0x1c, 0, 0, f25);
    t9 = subf_1FF378(fr + 0xa0, fr + 0x1c);
    r2 = 0;
    r1 = fr + 0x1c;
    r0 = f2u(t9);
    r3 = 0;
    r14 = 0;
    f0 = t9;
    f24 = t9;
    r4 = 0xb727c5ac;
    if (0xb727c5ac <= f2u(t9)) {
        t10 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x78) = *G<u32>(t10);
        t12 = *G<u32>(t10 + 4);
        *G<u32>(fr + 0x7c) = t12;
        t13 = *G<u32>(t10 + 8);
        *G<u32>(fr + 0x80) = t13;
        r0 = t13;
        r1 = t12;
        if (r8 != 0) {
            t14 = (u32)sub_1FCB3C(r8, fr + 0x78, fr + 0x78);
            r2 = fr + 0x78;
            r1 = 0;
            r0 = t14;
            r14 = 0;
        }
        t15 = (u32)sub_1FCA5C(fr + 0x78, fr + 0xbc, fr + 0x78);
        t17 = (u32)sub_1FB164(fr + 0xe0, fr + 0x78, *G<u32>(fr + 0x190));
        t18 = subf_1FF378(fr + 0xe0, fr + 0x1c);
        r2 = 0;
        r1 = fr + 0x1c;
        r0 = f2u((f24 - t18));
        r14 = 0;
        f0 = t18;
        f1 = f24 - t18;
        r3 = 0;
        if (f2u((f24 - t18)) >= r4) {
            r1 = 0x3727c5ac;
            r0 = f2u(f0);
            f22 = 0.0f;
            if ((s32)f2u(f0) < (s32)0x3727c5ac) {
                r0 = f2u(f0);
                f23 = ((f2u(f0) < r4) ? f22 : f23);
                if (f2u(f0) < r4) goto L_1301b0;
            }
            f23 = f0 / f24;
        L_1301b0:
            t19 = (u32)sub_1FAB28(fr + 0xac, fr + 0xa0, 0, 0, f23);
            t21 = (u32)sub_1FCA48(fr + 0xec, *G<u32>(fr + 0x190), fr + 0xac);
            if (r8 == 0) { t22 = *G<u32>(r5 + 0x10); }
            r1 = 0;
            r0 = t21;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r6 = ((r8 == 0) ? t22 : r6);
            if (r8 != 0) {
                t23 = *G<u16>(r5);
                r0 = t23;
                r6 = fr + 0x38;
                r4 = 0;
                r9 = (((s32)t23 > (s32)0) ? (fr + 0x38) : r9);
                if ((s32)t23 > (s32)0) {
                L_1301f4:
                    t25 = (u32)sub_1FCB3C(r8, *G<u32>(r5 + 0x10) + ((r4 + (r4 << 1)) << 2), fr + 0x68);
                    t26 = (u32)sub_20BDE8(r9 + ((r4 + (r4 << 1)) << 2), fr + 0x68);
                    t27 = xr.r1;
                    t28 = *G<u16>(r5);
                    cnd_1301f4 = (s32)t28 > (s32)(r4 + 1);
                    r1 = t27;
                    r7 = r4 + (r4 << 1);
                    r2 = 0;
                    r0 = t28;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_1301f4) goto L_1301f4;
                }
            }
            t29 = (u32)sub_1FB164(fr + 0xac, fr + 0xec, fr + 0xbc);
            *G<u32>(fr + 0x84) = fr + 0xc8;
            t30 = *G<u16>(r5);
            r2 = 0;
            r1 = 0;
            r0 = t30;
            r3 = 0;
            r14 = 0;
            r7 = fr + 0xac;
            r11 = 0;
            if (r6 != 0) {
                if ((s32)r0 >= (s32)3) {
                    *G<u32>(fr + 0x9c) = 0;
                    r1 = 0;
                    f19 = -1.0f;
                    r10 = r0 - 2;
                    r4 = 0;
                    if ((s32)(r0 - 2) > (s32)0) {
                    L_130278:
                        t31 = (u32)sub_1FB164(fr + 0xf8, (r6 + ((r4 + (r4 << 1)) << 2)) + 0xc, r6);
                        t32 = (u32)sub_1FB164(fr + 0x104, (r6 + ((r4 + (r4 << 1)) << 2)) + 0x18, r6);
                        t33 = (u32)sub_1FB164(fr + 0x110, r7, r6);
                        t34 = subf_1FF378(fr + 0xf8, fr + 0x110);
                        t35 = subf_1FF378(fr + 0x104, fr + 0x110);
                        r0 = 0;
                        r9 = fr + 0x90;
                        r5 = (r6 + ((r4 + (r4 << 1)) << 2)) + 0xc;
                        r8 = (r6 + ((r4 + (r4 << 1)) << 2)) + 0x18;
                        r2 = 0;
                        r1 = fr + 0x110;
                        r3 = 0;
                        r14 = 0;
                        f0 = t35;
                        f17 = t34;
                        f18 = t35;
                        if (!(!(t34 <= f22) || (!(t34 <= f22) || !(t35 <= f22)))) {
                            t36 = (u32)sub_20BDE8(r9, r6);
                            t37 = xr.r1;
                            r1 = t37;
                            r0 = t36;
                            r2 = 0;
                            r14 = 0;
                        } else {
                            t38 = (u32)sub_1FB164(fr + 0x11c, r7, r5);
                            t39 = subf_1FF378(fr + 0xf8, fr + 0x11c);
                            t40 = subf_1FF378(fr + 0x104, fr + 0x11c);
                            r2 = 0;
                            r1 = fr + 0x11c;
                            r0 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = t40;
                            f16 = t39;
                            f20 = t40;
                            if (t39 >= f22) {
                                if (f20 <= f16) {
                                    t41 = (u32)sub_20BDE8(r9, r5);
                                    t42 = xr.r1;
                                    r1 = t42;
                                    r0 = t41;
                                    r2 = 0;
                                    r14 = 0;
                                    goto L_130518;
                                }
                            }
                            f0 = (f17 * f20) - f16 * f18;
                            if (((f17 * f20) - f16 * f18) <= f22) {
                                if (f17 >= f22) {
                                    if (f16 <= f22) {
                                        t43 = (u32)sub_1FAB28(fr + 0x140, fr + 0xf8, 0, 0, f17 / (f17 - f16));
                                        t44 = (u32)sub_1FCA48(fr + 0x134, r6, fr + 0x140);
                                        t45 = (u32)sub_20BDE8(r9, fr + 0x134);
                                        t46 = xr.r1;
                                        r1 = t46;
                                        r0 = t45;
                                        r2 = 0;
                                        r14 = 0;
                                        r3 = 0;
                                        goto L_130518;
                                    }
                                }
                            }
                            t47 = (u32)sub_1FB164(fr + 0x128, r7, r8);
                            t48 = subf_1FF378(fr + 0xf8, fr + 0x128);
                            t49 = subf_1FF378(fr + 0x104, fr + 0x128);
                            r2 = 0;
                            r1 = fr + 0x128;
                            r0 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = t49;
                            f21 = t48;
                            if (t49 >= f22) {
                                if (f21 <= f0) {
                                    t50 = (u32)sub_20BDE8(r9, r8);
                                    t51 = xr.r1;
                                    r1 = t51;
                                    r0 = t50;
                                    r2 = 0;
                                    r14 = 0;
                                    goto L_130518;
                                }
                            }
                            f1 = (f21 * f18) - f17 * f0;
                            if (((f21 * f18) - f17 * f0) <= f22) {
                                if (f18 >= f22) {
                                    if (f0 <= f22) {
                                        t52 = (u32)sub_1FAB28(fr + 0x140, fr + 0x104, 0, 0, f18 / (f18 - f0));
                                        t53 = (u32)sub_1FCA48(fr + 0x134, r6, fr + 0x140);
                                        t54 = (u32)sub_20BDE8(r9, fr + 0x134);
                                        t55 = xr.r1;
                                        r1 = t55;
                                        r0 = t54;
                                        r2 = 0;
                                        r14 = 0;
                                        r3 = 0;
                                        goto L_130518;
                                    }
                                }
                            }
                            f1 = (f16 * f0) - f21 * f20;
                            if (!(((f16 * f0) - f21 * f20) <= f22)) goto L_1306dc;
                            t56 = !((f20 - f16) >= f22) || (!((f20 - f16) >= f22) || !((((f20 - f16) >= f22) ? (f21 - f0) : f0) >= f22));
                            f1 = f20 - f16;
                            f0 = (((f20 - f16) >= f22) ? (f21 - f0) : f0);
                            if (t56 != 0) goto L_1306dc;
                            t57 = (u32)sub_1FB164(fr + 0x14c, r8, r5);
                            t58 = (u32)sub_1FAB28(fr + 0x140, fr + 0x14c, 0, 0, f1 / (f1 + f0));
                            t59 = (u32)sub_1FCA48(fr + 0x134, r5, fr + 0x140);
                            t60 = (u32)sub_20BDE8(r9, fr + 0x134);
                            t61 = xr.r1;
                            r2 = 0;
                            r1 = t61;
                            r0 = t60;
                            f16 = f1 / (f1 + f0);
                            r3 = 0;
                            r14 = 0;
                        }
                    L_130518:
                        t62 = (u32)sub_1FB164(fr + 4, r7, fr + 0x90);
                        t63 = subf_203950(fr + 4);
                        r2 = 0;
                        r1 = 0;
                        r0 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t63;
                        f16 = t63;
                        if (!(t63 < f19)) {
                            if (!(f22 > f19)) goto L_130568;
                        }
                        t64 = *G<u32>(fr + 0x84);
                        *G<u32>(fr + 0x9c) = 1;
                        t65 = (u32)sub_20BDE8(t64, fr + 0x90);
                        t66 = xr.r1;
                        r11 = 1;
                        r0 = t65;
                        r1 = t66;
                        r2 = 0;
                        r14 = 0;
                        f19 = f16;
                    L_130568:
                        cnd_130568 = (s32)r10 > (s32)(r4 + 1);
                        r4 = r4 + 1;
                        if (cnd_130568) goto L_130278;
                        t67 = *G<u32>(fr + 0x9c);
                        r0 = t67;
                        if (t67 == 0) goto L_130710;
                    L_130580:
                        r0 = (u32)(s32)(s8)r11;
                        if ((u32)(s32)(s8)r11 == 0) goto L_1306f8;
                        r1 = 0x3727c5ac;
                        r0 = f2u(f25);
                        if ((s32)0x3727c5ac > (s32)f2u(f25)) goto L_130710;
                        *G<float>(fr + 0x9c) = f22;
                        t68 = (u32)sub_1FAFA8(fr + 0, fr + 0xa0);
                        t69 = (u32)sub_20BDE8(fr + 0x90, fr + 0);
                        t71 = (u32)sub_1FAB28(fr + 0xc, fr + 0x90, 0, 0, f25);
                        t73 = (u32)sub_1FB164(fr + 0, *G<u32>(fr + 0x190), fr + 0xc);
                        t74 = (u32)sub_20BDE8(fr + 0x84, fr + 0);
                        *G<float>(fr + 0x9c) = f22;
                        t76 = (u32)sub_20BDE8(fr + 0x68, fr + 0xc8);
                        *G<float>(fr + 0x74) = f25;
                        t78 = (u32)sub_136B10(fr + 0x68, fr + 0x84, fr + 0xf8, fr + 0x104);
                        r1 = 0;
                        r0 = t78;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r4 = fr + 0x84;
                        if (t78 == 0) goto L_130714;
                        if (r0 > 1) {
                            t79 = (u32)sub_1FB164(fr + 0xc, fr + 0xf8, fr + 0x84);
                            t80 = (u32)sub_1FB164(fr + 0, fr + 0x104, fr + 0x84);
                            t81 = subf_203950(fr + 0xc);
                            t82 = subf_203950(fr + 0);
                            r2 = 0;
                            r1 = 0;
                            r0 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = t82;
                            r4 = fr + 0xc;
                            r5 = fr + 0;
                            f16 = t81;
                            if (t81 > t82) {
                                t83 = (u32)sub_20BDE8(fr + 0xf8, fr + 0x104);
                                t84 = xr.r1;
                                r1 = t84;
                                r0 = t83;
                                r2 = 0;
                                r14 = 0;
                            }
                        }
                        t86 = (u32)sub_1FB164(fr + 0xc, fr + 0xf8, *G<u32>(fr + 0x190));
                        t87 = subf_1FF378(fr + 0xc, fr + 0x1c);
                        r2 = 0;
                        r1 = fr + 0x1c;
                        r0 = f2u((t87 / f24));
                        r3 = 0;
                        r14 = 0;
                        f0 = t87;
                        f23 = t87 / f24;
                        if ((s32)f2u((t87 / f24)) > (s32)0x3f800000) goto L_130710;
                        t88 = (u32)sub_1FB164(fr + 0, fr + 0xf8, fr + 0xc8);
                        t89 = (u32)sub_1FAFA8(fr + 0xc, fr + 0);
                        t90 = (u32)sub_20BDE8(fr + 0x1c, fr + 0xc);
                        t92 = *G<u32>(fr + 0x1c0);
                        *G<u8>(t92 + 0x25) = 5;
                        r2 = 0;
                        r1 = 5;
                        r0 = t92;
                        r3 = 0;
                        r14 = 0;
                        goto L_130704;
                    L_1306dc:
                        t94 = (u32)sub_20BDE8(*G<u32>(fr + 0x84), r7);
                        t95 = xr.r1;
                        r0 = t94;
                        r11 = 0;
                        r1 = t95;
                        r2 = 0;
                        r14 = 0;
                        goto L_130580;
                    L_1306f8:
                        t96 = *G<u32>(fr + 0x1c0);
                        *G<u8>(t96 + 0x25) = 1;
                        r1 = t96;
                        r0 = 1;
                    L_130704:
                        if (!(f23 <= f22)) goto L_130724;
                    }
                }
            }
        }
    }
L_130710:
    r0 = 0;
L_130714:
    return r0;
L_130724:
    t97 = (u32)sub_1FAB28(fr + 0xd4, fr + 0xa0, 0, 0, f23);
    t99 = (u32)sub_1FCA48(fr + 0xac, *G<u32>(fr + 0x190), fr + 0xd4);
    t101 = (u32)sub_20BDE8(*G<u32>(fr + 0x1c0), fr + 0xac);
    t104 = (u32)sub_20BDE8(*G<u32>(fr + 0x1c0) + 0xc, fr + 0x1c);
    t105 = xr.r1;
    t106 = subf_203950(fr + 0xa0);
    *G<float>(*G<u32>(fr + 0x1c0) + 0x18) = t106 * (f23 * f23);
    f0 = t106 * (f23 * f23);
    r1 = t105;
    r0 = 1;
    r2 = 0;
    r14 = 0;
    f1 = f23 * f23;
    r3 = 0;
    goto L_130714;
}

// 0x136f2c: machine-generated draft
EXTRA_RESULTS(0x136f2c, 2)
GFUNC(0x136f2c, u32, sub_136F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = ((r0 - (r0 >> 2)) + ((r0 - (r0 >> 2)) >> 4)) + (((r0 - (r0 >> 2)) + ((r0 - (r0 >> 2)) >> 4)) >> 8);
    t2 = ((t1 + (t1 >> 0x10)) >> 3) + (((t1 + (t1 >> 0x10)) >> 3) << 2);
    t3 = (!((s32)((r0 - 0xa) - (t2 << 1)) < 0) ? (((t1 + (t1 >> 0x10)) >> 3) + 1) : ((t1 + (t1 >> 0x10)) >> 3));
    t4 = (((s32)((r0 - 0xa) - (t2 << 1)) < 0) ? (((r0 - 0xa) - (t2 << 1)) + 0xa) : ((r0 - 0xa) - (t2 << 1)));
    return (xr.r1 = t4, t3);
}

// 0x13a994: machine-generated draft
// not decompiled yet: sub_13E4C4, sub_13E80C
EXTRA_RESULTS(0x13a994, 2)
GFUNC(0x13a994, u32, sub_13A994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r0);
    t5 = *G<u32>(r0 + 4);
    t6 = *G<u32>(r0 + 8);
    t7 = (((s32)(t5 & ~(t4 << 1)) < 0) ? (t2 & ~(t1 << 1)) : (t5 & ~(t4 << 1)));
    t8 = !((s32)(t5 & ~(t4 << 1)) < 0) || !((s32)(t2 & ~(t1 << 1)) < 0);
    r11 = r2;
    r3 = t1;
    r4 = t2;
    r5 = t3;
    r0 = t4;
    r1 = t5;
    r12 = t7;
    r2 = t6;
    if (t8 == 0) {
        t9 = (u32)sub_13E4C4(r0, r1, r2, r3);
        t10 = xr.r1;
        t11 = (u32)sub_13E80C(t9, t10, 0, 0);
        t12 = xr.r1;
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x13e450: machine-generated draft
GFUNC(0x13e450, u32, sub_13E450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((((r0 < 0x3a) ? (r0 - 0x30) : r0) & 0xffffffdf) >= 0x41) ? ((((r0 < 0x3a) ? (r0 - 0x30) : r0) & 0xffffffdf) - 0x37) : ((r0 < 0x3a) ? (r0 - 0x30) : r0));
    return ((t1 >= r1) ? 0xffffffff : t1);
}

// 0x13f4e4: machine-generated draft
GFUNC(0x13f4e4, u32, sub_13F4E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_13f508{};
    r3 = r0 - 1;
L_13f4e8:
    t1 = *G<u8>(r3 + 1);
    r12 = t1;
    r3 = r3 + 1;
    if (t1 != 0) goto L_13f4e8;
    goto L_13f508;
L_13f4f8:
    t2 = *G<u8>(r1);
    *G<u8>(r3) = t2;
    if (t2 == 0) return r0;
    r12 = t2;
    r1 = r1 + 1;
    r3 = r3 + 1;
L_13f508:
    if (((r2 - 1) + 1) == 0) { *G<u8>(r3) = ((((r2 - 1) + 1) == 0) ? 0 : r1); }
    cnd_13f508 = ((r2 - 1) + 1) != 0;
    r1 = ((((r2 - 1) + 1) == 0) ? 0 : r1);
    r2 = r2 - 1;
    if (cnd_13f508) goto L_13f4f8;
    return r0;
}

// 0x13f520: machine-generated draft
GFUNC(0x13f520, u32, sub_13F520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r3 = r0;
L_13f528:
    t1 = *G<u16>(r1);
    *G<u16>(r0) = t1;
    r2 = t1;
    r1 = r1 + 2;
    r0 = ((t1 == 0) ? r3 : (r0 + 2));
    if (t1 != 0) goto L_13f528;
    return r0;
}

// 0x13f540: machine-generated draft
GFUNC(0x13f540, u32, sub_13F540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t2{};
    bool cnd_13f560{};
    r12 = r0;
    goto L_13f560;
L_13f54c:
    *G<u16>(r0) = *G<u16>(r1);
    t2 = *G<u16>(r1);
    r3 = t2;
    r0 = r0 + 2;
    r1 = ((t2 != 0) ? (r1 + 2) : r1);
L_13f560:
    cnd_13f560 = ((r2 - 1) + 1) != 0;
    r0 = ((((r2 - 1) + 1) == 0) ? r12 : r0);
    r2 = r2 - 1;
    if (cnd_13f560) goto L_13f54c;
    return r0;
}

// 0x13f574: machine-generated draft
GFUNC(0x13f574, u32, sub_13F574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
L_13f574:
    if (r2 == 0) return ((r2 == 0) ? 0 : r0);
    r0 = ((r2 == 0) ? 0 : r0);
    t1 = *G<u16>(r0);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r1);
        r12 = t2;
        r2 = ((r3 == t2) ? (r2 - 1) : r2);
        r0 = ((r3 == t2) ? (r0 + 2) : r0);
        r1 = ((r3 == t2) ? (r1 + 2) : r1);
        if (r3 == t2) goto L_13f574;
    }
    return ((r3 << 0x10) >> 0x10) - *G<u16>(r1);
}

// 0x13f7c0: machine-generated draft
GFUNC(0x13f7c0, u32, sub_13F7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    if (t1 < t2) { *G<u32>(r1) = ((t1 < t2) ? (t1 + 2) : t2); }
    if (t1 < t2) { *G<u16>(t1) = r0; }
    return r0;
}

// 0x14ad6c: machine-generated draft
// not decompiled yet: sub_20A23C
GFUNC(0x14ad6c, u32, sub_14AD6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x2ef7d6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_20A23C(r0, r1, r2, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t2;
}

// 0x14df98: machine-generated draft
// not decompiled yet: sub_1F3C9C
GFUNC(0x14df98, u32, sub_14DF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = r1;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xc7bcac00, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x2c) = t2;
    t3 = (u32)HAND(NodeOwner_SetVisible(t2, 0));
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t5 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xd1795000, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x30) = t5;
    t6 = (u32)HAND(NodeOwner_SetVisible(t5, 0));
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x45) = 0;
    *G<u8>(r0 + 0x46) = 0;
    return t6;
}

// 0x14ed14: machine-generated draft
// not decompiled yet: sub_1F0EF0, sub_1F10A4, sub_1F8380, sub_1F83FC
GFUNC(0x14ed14, u32, sub_14ED14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t102{}, t103{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t98{};
    bool cnd_14ee94{}, cnd_14eea8{}, cnd_14ef94{}, cnd_14efa8{}, cnd_14efe8{}, cnd_14f084{}, cnd_14f0e4{}, cnd_14f0f4{}, cnd_14f170{}, cnd_14f190{}, cnd_14f24c{}, cnd_14f268{};
    u32 fl_14ed14a{}, fl_14ed14b{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x384);
    t2 = *G<u8>((r0 + (((t1 << 3) - t1) << 2)) + 1);
    t3 = *G<u8>(r0 + (((t1 << 3) - t1) << 2));
    t4 = *G<u8>((r0 + (((t1 << 3) - t1) << 2)) + 2);
    *G<u32>(fr + 0x10) = t2;
    t5 = *G<u32>((r0 + (((t1 << 3) - t1) << 2)) + 4);
    *G<u8>(r0 + (((t1 << 3) - t1) << 2)) = 0;
    *G<u8>((r0 + (((t1 << 3) - t1) << 2)) + 1) = 0;
    *G<u8>((r0 + (((t1 << 3) - t1) << 2)) + 2) = 0;
    *G<u32>((r0 + (((t1 << 3) - t1) << 2)) + 4) = 0;
    t6 = (u32)sub_1F10A4(t5);
    t7 = *G<u32>(fr + 0x10);
    *G<u8>(r0 + 0x3a2) = 0;
    fl_14ed14a = t7;
    fl_14ed14b = 0;
    r7 = r0;
    r8 = 0;
    r1 = t7;
    r4 = t3;
    r5 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r0 + 0x39a;
    r6 = t6;
    r0 = t6;
    if (t7 == 0) goto L_14f1a8;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    if ((s32)fl_14ed14a > (s32)fl_14ed14b) { *G<u32>(fr + 0x34) = (((s32)fl_14ed14a > (s32)fl_14ed14b) ? (r6 + (r4 << 2)) : 0); }
    r0 = (((s32)fl_14ed14a > (s32)fl_14ed14b) ? (r6 + (r4 << 2)) : 0);
    r9 = 0;
    if ((s32)fl_14ed14a > (s32)fl_14ed14b) goto L_14edcc;
    goto L_14eff8;
L_14ed9c:
    *G<u32>(fr + 0x20) = 0;
    r0 = 0;
    if (r9 != 0) {
        if (r9 == 1) goto L_14eeec;
        if (r9 == 2) goto L_14ede8;
        if (r9 != 3) goto L_14efe8;
        goto L_14eeec;
    }
    r0 = *G<u32>(fr + 0x34);
L_14edcc:
    t10 = (u32)sub_1F0EF0(*G<u8>(r0 + 3));
    t12 = *G<u32>(fr + 0x34);
    *G<u8>(fr + 0) = t10;
    t13 = *G<u16>(t12);
    *G<u16>(fr + 8) = t13;
    r0 = t10;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efe8;
L_14ede8:
    t14 = *G<u8>(r6 + 2);
    r0 = t14;
    r5 = 0;
    r4 = 0;
    r8 = 0;
    if (t14 != 0) {
        t15 = *G<u16>(r6);
        r1 = t15;
        r4 = ((t15 != 0) ? r0 : r4);
    }
    t16 = *G<u8>(r6 + 6);
    if (t16 != 0) { t17 = *G<u16>(r6 + 4); }
    t18 = (((t16 != 0) && (((t16 != 0) ? t17 : r1) != 0)) ? (r4 + t16) : r4);
    t19 = *G<u8>(r6 + 0xa);
    if (t19 != 0) { t20 = *G<u16>(r6 + 8); }
    t21 = (t19 != 0) && (((t19 != 0) ? t20 : ((t16 != 0) ? t17 : r1)) != 0);
    t22 = *G<u8>(r6 + 0xe);
    t23 = (t19 != 0) && (((t19 != 0) ? t20 : ((t16 != 0) ? t17 : r1)) != 0);
    t24 = ((t23 != 0) ? 2 : (((t16 != 0) && (((t16 != 0) ? t17 : r1) != 0)) ? 1 : r8));
    if (t22 != 0) { t25 = *G<u16>(r6 + 0xc); }
    t26 = (t22 != 0) && (((t22 != 0) ? t25 : ((t19 != 0) ? t20 : ((t16 != 0) ? t17 : r1))) != 0);
    t27 = ((t26 != 0) ? (((t21 != 0) ? (t18 + t19) : t18) + t22) : ((t21 != 0) ? (t18 + t19) : t18));
    t28 = *G<u8>(r6 + 0x12);
    t29 = (t22 != 0) && (((t22 != 0) ? t25 : ((t19 != 0) ? t20 : ((t16 != 0) ? t17 : r1))) != 0);
    if (t28 != 0) { t30 = *G<u16>(r6 + 0x10); }
    t31 = ((t28 != 0) ? t30 : ((t22 != 0) ? t25 : ((t19 != 0) ? t20 : ((t16 != 0) ? t17 : r1))));
    r0 = t28;
    r1 = t31;
    r4 = (((t28 != 0) && (t31 != 0)) ? (t27 + t28) : t27);
    r8 = (((t28 != 0) && (t31 != 0)) ? 4 : ((t29 != 0) ? 3 : t24));
    if ((((t28 != 0) && (t31 != 0)) ? (t27 + t28) : t27) == 0) goto L_14f1a0;
    t32 = (u32)sub_1F83FC();
    t33 = (u32)sub_1F8380(t32, r4);
    r0 = 0;
    r14 = 0;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    if (r8 > 0) {
    L_14ee94:
        t34 = *G<u8>((r6 + (r5 << 2)) + 2);
        cnd_14ee94 = (r0 + t34) > r1;
        r2 = t34;
        r0 = r0 + t34;
        if (!(cnd_14ee94)) {
            cnd_14eea8 = ((r5 + 1) & 0xff) < r8;
            r2 = r5 + 1;
            r5 = (r5 + 1) & 0xff;
            if (cnd_14eea8) goto L_14ee94;
        }
        *G<u32>(fr + 0x20) = r5;
        if (r5 == 0xff) goto L_14f1a0;
    }
    t35 = *G<u32>(fr + 0x20);
    t37 = (u32)sub_1F0EF0(*G<u8>((r6 + (t35 << 2)) + 3));
    *G<u8>((fr + 0) + r9) = t37;
    t39 = *G<u16>(r6 + (t35 << 2));
    *G<u16>((fr + 8) + (r9 << 1)) = t39;
    r0 = (fr + 8) + (r9 << 1);
    r4 = r6 + (t35 << 2);
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efe8;
L_14eeec:
    t40 = *G<u8>(r6 + 0x16);
    if (t40 != 0) { t41 = *G<u16>(r6 + 0x14); }
    t42 = *G<u8>(r6 + 0x1a);
    if (t42 != 0) { t43 = *G<u16>(r6 + 0x18); }
    t44 = (t42 != 0) && (((t42 != 0) ? t43 : ((t40 != 0) ? t41 : r1)) != 0);
    t45 = ((t44 != 0) ? ((((t40 != 0) && (((t40 != 0) ? t41 : r1) != 0)) ? t40 : 0) + t42) : (((t40 != 0) && (((t40 != 0) ? t41 : r1) != 0)) ? t40 : 0));
    t46 = *G<u8>(r6 + 0x1e);
    t47 = (t42 != 0) && (((t42 != 0) ? t43 : ((t40 != 0) ? t41 : r1)) != 0);
    if (t46 != 0) { t48 = *G<u16>(r6 + 0x1c); }
    t49 = (t46 != 0) && (((t46 != 0) ? t48 : ((t42 != 0) ? t43 : ((t40 != 0) ? t41 : r1))) != 0);
    t50 = *G<u8>(r6 + 0x22);
    t51 = (t46 != 0) && (((t46 != 0) ? t48 : ((t42 != 0) ? t43 : ((t40 != 0) ? t41 : r1))) != 0);
    if (t50 != 0) { t52 = *G<u16>(r6 + 0x20); }
    t53 = ((t50 != 0) ? t52 : ((t46 != 0) ? t48 : ((t42 != 0) ? t43 : ((t40 != 0) ? t41 : r1))));
    t54 = (((t50 != 0) && (t53 != 0)) ? (((t49 != 0) ? (t45 + t46) : t45) + t50) : ((t49 != 0) ? (t45 + t46) : t45));
    t55 = *G<u8>(r6 + 0x26);
    t56 = (((t50 != 0) && (t53 != 0)) ? 3 : ((t51 != 0) ? 2 : ((t47 != 0) ? 1 : 0)));
    if (t55 != 0) { t57 = *G<u16>(r6 + 0x24); }
    t58 = (((t55 != 0) && (((t55 != 0) ? t57 : t53) != 0)) ? (t54 + t55) : t54);
    r0 = t55;
    r4 = 0;
    r11 = t58;
    r1 = ((t55 != 0) ? t57 : t53);
    r8 = (((t55 != 0) && (((t55 != 0) ? t57 : t53) != 0)) ? 4 : t56);
    if (t58 == 0) goto L_14f1a0;
    t59 = (u32)sub_1F83FC();
    t60 = (u32)sub_1F8380(t59, r11);
    r0 = 0;
    r14 = 0;
    r1 = t60;
    r2 = 0;
    r3 = 0;
    if (r8 > 0) {
    L_14ef94:
        t61 = *G<u8>((r6 + (r4 << 2)) + 0x16);
        cnd_14ef94 = (r0 + t61) > r1;
        r2 = t61;
        r0 = r0 + t61;
        if (!(cnd_14ef94)) {
            cnd_14efa8 = ((r4 + 1) & 0xff) < r8;
            r2 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_14efa8) goto L_14ef94;
        }
        *G<u32>(fr + 0x20) = r4;
        if (r4 == 0xff) goto L_14f1a0;
    }
    t62 = *G<u32>(fr + 0x20);
    t64 = (u32)sub_1F0EF0(*G<u8>((r6 + (t62 << 2)) + 0x17));
    *G<u8>((fr + 0) + r9) = t64;
    t66 = *G<u16>((r6 + (t62 << 2)) + 0x14);
    *G<u16>((fr + 8) + (r9 << 1)) = t66;
    r0 = t66;
    r4 = r6 + (t62 << 2);
    r1 = (fr + 8) + (r9 << 1);
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_14efe8:
    t67 = *G<u32>(fr + 0x10);
    cnd_14efe8 = (s32)(r9 + 1) < (s32)t67;
    r0 = t67;
    r9 = r9 + 1;
    if (cnd_14efe8) goto L_14ed9c;
L_14eff8:
    t68 = *G<u32>(fr + 0x10);
    r1 = t68;
    r0 = 0;
    r9 = t68 - 1;
    if ((s32)(t68 - 1) > (s32)0) {
        r5 = 0;
        r8 = fr + 8;
        r4 = fr + 0;
    L_14f018:
        t69 = *G<u16>(r8 + (r0 << 1));
        r12 = r8 + (r0 << 1);
        r6 = t69;
        if (t69 != 0) {
            t70 = *G<u32>(fr + 0x10);
            r1 = t70;
            r2 = r0 + 1;
            r3 = t70 - (r0 + 1);
            if ((s32)(t70 - (r0 + 1)) > (s32)0) {
                r1 = (r8 + (r2 << 1)) - 2;
                r2 = (r2 + r4) - 1;
                if ((r3 & 1) != 0) {
                    t71 = *G<u16>(r1 + 2);
                    r11 = t71;
                    if (t71 != 0) {
                        if (r6 == r11) {
                            *G<u16>(r1 + 2) = r5;
                            t72 = *G<u8>(r4 + r0);
                            t73 = *G<u8>(r2 + 1);
                            *G<u8>(r4 + r0) = t72 + t73;
                            r6 = t72 + t73;
                            r11 = t73;
                        }
                    }
                    r1 = r1 + 2;
                    r2 = r2 + 1;
                }
                cnd_14f084 = (u32)((s32)r3 >> 1) == 0;
                r3 = (u32)((s32)r3 >> 1);
                if (!(cnd_14f084)) {
                L_14f08c:
                    t74 = *G<u16>(r1 + 2);
                    r6 = t74;
                    if (t74 != 0) {
                        t75 = *G<u16>(r12);
                        r11 = t75;
                        if (t75 == r6) {
                            *G<u16>(r1 + 2) = r5;
                            t76 = *G<u8>(r4 + r0);
                            t77 = *G<u8>(r2 + 1);
                            *G<u8>(r4 + r0) = t77 + t76;
                            r11 = t76;
                            r6 = t77 + t76;
                        }
                    }
                    t78 = *G<u16>(r1 + 4);
                    r6 = t78;
                    if (t78 != 0) {
                        t79 = *G<u16>(r12);
                        r11 = t79;
                        if (t79 == r6) {
                            *G<u16>(r1 + 4) = r5;
                            t80 = *G<u8>(r4 + r0);
                            t81 = *G<u8>(r2 + 2);
                            *G<u8>(r4 + r0) = t80 + t81;
                            r6 = t80 + t81;
                            r11 = t81;
                        }
                    }
                    cnd_14f0e4 = r3 != 1;
                    r3 = r3 - 1;
                    r1 = r1 + 4;
                    r2 = r2 + 2;
                    if (cnd_14f0e4) goto L_14f08c;
                }
            }
        }
        cnd_14f0f4 = (s32)r9 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_14f0f4) goto L_14f018;
    }
    t82 = *G<u32>(fr + 0x10);
    r0 = t82;
    r12 = 0;
    r5 = (((s32)t82 > (s32)0) ? (fr + 8) : r5);
    r4 = (((s32)t82 > (s32)0) ? (fr + 0) : r4);
    if ((s32)t82 > (s32)0) {
    L_14f118:
        t83 = *G<u16>(r5 + (r12 << 1));
        r3 = r5 + (r12 << 1);
        r0 = t83;
        if (t83 != 0) {
            t84 = *G<u8>(r4 + r12);
            r0 = t84;
            r2 = 0;
            r1 = (((s32)t84 > (s32)0) ? (r12 & 0xff) : r1);
            if ((s32)t84 > (s32)0) {
            L_14f13c:
                t85 = *G<u8>(r7 + 0x3a2);
                t86 = *G<u16>(r3);
                *G<u16>((r7 + (t85 << 1)) + 0x38a) = t86;
                *G<u8>(*G<u8>(r7 + 0x3a2) + r10) = r1;
                t88 = *G<u8>(r7 + 0x3a2);
                *G<u8>(r7 + 0x3a2) = (t88 + 1) & 0xff;
                r0 = (t88 + 1) & 0xff;
                r6 = t86;
                if (((t88 + 1) & 0xff) == 8) goto L_14f1a0;
                t89 = *G<u8>(r4 + r12);
                cnd_14f170 = (s32)t89 > (s32)(r2 + 1);
                r0 = t89;
                r2 = r2 + 1;
                if (cnd_14f170) goto L_14f13c;
            } else {
                t90 = *G<u8>(r7 + 0x3a2);
                r0 = t90;
                if (t90 == 8) goto L_14f1a0;
            }
        }
        t91 = *G<u32>(fr + 0x10);
        cnd_14f190 = (s32)t91 > (s32)(r12 + 1);
        r0 = t91;
        r12 = r12 + 1;
        if (cnd_14f190) goto L_14f118;
    }
L_14f1a0:
    return r0;
L_14f1a8:
    if (r5 == 0) goto L_14f1a0;
    t92 = *G<u32>(0x2ec8d0);
    t94 = *G<u32>(*G<u32>(t92 + 0x528));
    if (t94 > r5) { *G<u32>(t92 + 0x530) = r5; }
    if (t94 > r5) { *G<u8>(t92 + 0x538) = ((t94 > r5) ? 1 : t94); }
    t95 = (u32)HAND(Cursor_ElementAddr(t92 + 0x524, ((t94 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t92 + 0x534) = t95;
    r0 = t95;
    r1 = 0;
    r4 = t92 + 0x524;
    r2 = 0;
    r14 = 0;
    r6 = t95;
    r5 = 0;
L_14f1f4:
    t96 = *G<u16>(r6 + (r5 << 2));
    r0 = r6 + (r5 << 2);
    r4 = t96;
    if (t96 == 0) goto L_14f1a0;
    t98 = (u32)sub_1F0EF0(*G<u8>(r0 + 2));
    r0 = t98;
    r1 = 0;
    r2 = t98;
    r3 = r5 & 0xff;
    r14 = 0;
    if ((s32)t98 > (s32)0) {
    L_14f21c:
        *G<u16>((r7 + ((u32)*G<u8>(r7 + 0x3a2) << 1)) + 0x38a) = r4;
        *G<u8>(*G<u8>(r7 + 0x3a2) + r10) = r3;
        t102 = *G<u8>(r7 + 0x3a2);
        *G<u8>(r7 + 0x3a2) = (t102 + 1) & 0xff;
        r0 = (t102 + 1) & 0xff;
        if (((t102 + 1) & 0xff) == 8) goto L_14f1a0;
        cnd_14f24c = (s32)r2 > (s32)(r1 + 1);
        r1 = r1 + 1;
        if (cnd_14f24c) goto L_14f21c;
    } else {
        t103 = *G<u8>(r7 + 0x3a2);
        r0 = t103;
        if (t103 == 8) goto L_14f1a0;
    }
    cnd_14f268 = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_14f268) goto L_14f1f4;
    return r0;
}

// 0x152a20: machine-generated draft
// not decompiled yet: sub_1EE3AC, sub_1EF55C
GFUNC(0x152a20, u32, sub_152A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>((r0 + (r1 << 2)) + 0x74) = r2;
    *G<u16>((r0 + (r1 << 1)) + 0x80) = r3;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0xffff;
    *G<u32>(fr + 4) = 0;
    t2 = *G<u32>(r2 + 0x10);
    t4 = (u32)sub_1EE3AC(*G<u32>(r0 + 0x10), t2, 7, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = *G<u32>(r0 + 0x70);
    r5 = r2;
    r6 = r0 + (r1 << 1);
    r4 = r0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t5;
    if (t5 != 0) {
        t7 = *G<u32>(*G<u32>(r0 + 0x10) + 0x4c);
        t9 = (u32)sub_1EF55C(*G<u32>(r5 + 0x10), t7, 0, r3, f0, f1);
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 0x400;
    *G<u8>(r4 + 0x87) = 1;
    return 1;
}

// 0x15b114: machine-generated draft
EXTRA_RESULTS(0x15b114, 2)
GFUNC(0x15b114, u32, sub_15B114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    if (r4 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r4 >= 0x400) { t3 = *G<u32>(((r4 < 0x400) ? t2 : t1) + 0x10); }
    r1 = 0;
    r0 = ((r4 >= 0x400) ? t3 : ((r4 < 0x400) ? t2 : t1));
    if (((r4 >= 0x400) ? t3 : ((r4 < 0x400) ? t2 : t1)) != 0) {
    L_15b130:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r4) goto L_15b14c;
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 0) goto L_15b130;
    }
    r0 = r1;
L_15b14c:
    *G<u8>(r0 + 8) = r1;
    return (xr.r1 = r1, r0);
}

// 0x15c608: machine-generated draft
// not decompiled yet: sub_136580
GFUNC(0x15c608, u32, sub_15C608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t6{}, t9{};
    float t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0xb4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0xbc);
        f1 = t2;
        r1 = 0x3727c5ac;
        r0 = f2u(t2);
        if ((s32)f2u(t2) <= (s32)0x3727c5ac) goto L_15c698;
        t3 = *G<float>(r4 + 0xb8);
        t5 = *G<float>(*G<u32>(0x2ef744));
        *G<float>(r4 + 0xb8) = t3 + t5;
        r0 = f2u(((t3 + t5) / f1));
        f2 = t3 + t5;
        f3 = 1.0f;
        f0 = (t3 + t5) / f1;
        if ((s32)f2u(((t3 + t5) / f1)) > (s32)0x3f800000) goto L_15c698;
        t6 = *G<u32>(r4 + 0xb0);
        *G<float>(*G<u32>(t6 + 0x24)) = f3 - f0;
        *G<float>(*G<u32>(t6 + 0x34)) = f3 - f0;
        *G<u8>(t6 + 0x41) = 1;
        t9 = *G<u32>(r4 + 0xb0);
        *G<float>(*G<u32>(t9 + 0x24) + 4) = f0;
        t11 = *G<u32>(t9 + 0x34);
        *G<float>(t11 + 4) = f0;
        *G<u8>(t9 + 0x41) = 1;
        f1 = f3 - f0;
        r0 = t9;
        r1 = 1;
        r2 = t11;
    }
L_15c694:
    return r0;
L_15c698:
    t12 = *G<u32>(r4 + 0xb0);
    t15 = vcallx(t12, 4, *G<u32>(*G<u32>(t12) + 0x10), r2, r3, f0, f1);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t16 = *G<u32>(r4 + 0xb0);
    *G<u32>(t16 + 0x18) = *G<u32>(t16 + 0x14);
    *G<u32>(r4 + 0x64) = *G<u32>(r4 + 0xb4);
    *G<u32>(r4 + 0xb4) = 0;
    *G<u8>(r4 + 0x94) = 0;
    t24 = (u32)sub_136580(*G<u32>(r4 + 0x5c), 0, 0, 0, t20, t21, 0, 0, t22, t23);
    t25 = *G<u32>(r4 + 0x5c);
    t26 = *G<float>(r4 + 0x64);
    t27 = *G<u32>(t25 + 0x28);
    t28 = *G<u32>(t25 + 0x22c);
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t26;
    if ((s32)t28 < (s32)0) goto L_15c694;
    t29 = *G<u32>(r0 + 0x10);
    t30 = *G<u32>(r0 + 0xc);
    r3 = t29 - t30;
    r12 = t30;
    if ((s32)r1 >= (s32)(u32)((s32)(t29 - t30) >> 2)) goto L_15c694;
    t31 = *G<u32>(r0 + 0x28);
    r3 = t31;
    if ((s32)t31 <= (s32)0) goto L_15c694;
    t32 = *G<u32>(r0 + 0x1c);
    *G<float>(t32 + (((r1 * r3) + r2) << 2)) = f0;
    return t32 + (((r1 * r3) + r2) << 2);
}

// 0x162e48: machine-generated draft
// not decompiled yet: sub_1E6208, sub_1E6574, sub_1E65D8
GFUNC(0x162e48, u32, sub_162E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    t3 = (u32)sub_1E6208(0x13, 3, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    HAND(Object_ClearA50(*G<u32>(0x2ef830)));
    t6 = (u32)sub_1E6574(*G<u32>(0x2ef830));
    return t3;
}

// 0x162eac: machine-generated draft
// not decompiled yet: sub_1E6208, sub_1E6574, sub_1E65D8
GFUNC(0x162eac, u32, sub_162EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 2;
    t3 = (u32)sub_1E6208(r0, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    HAND(Object_ClearA50(*G<u32>(0x2ef830)));
    return sub_1E6574(*G<u32>(0x2ef830));
}

// 0x1640f4: machine-generated draft
// not decompiled yet: sub_1E3EB0
GFUNC(0x1640f4, u32, sub_1640F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    if (r0 == 0) return r0;
    t1 = *G<u8>(r1);
    r4 = r2;
    r5 = t1;
    r12 = 0x121a;
    r3 = 0;
    r2 = 0;
    switch (t1) {
        case 0: goto L_16415c;
        case 1: goto L_16413c;
        case 2: goto L_164144;
        case 3: goto L_164150;
        case 4: goto L_164158;
        case 5: goto L_164150;
    }
    goto L_16415c;
L_16413c:
    r2 = 0xb;
    goto L_164148;
L_164144:
    r2 = 0xa;
L_164148:
    r3 = *G<u16>(r1 + 2);
    goto L_16415c;
L_164150:
    r2 = r12;
    goto L_16415c;
L_164158:
    r2 = 0x121b;
L_16415c:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t3 = (u32)sub_1E3EB0(r0, r4, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x166d9c: machine-generated draft
// not decompiled yet: sub_16722C, sub_1EE168, sub_1F3C04, sub_2067B4, sub_20A514
GFUNC(0x166d9c, u32, sub_166D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t19{}, t2{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{};
    float t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t52{}, t53{}, t54{}, t55{}, t9{};
    bool cnd_166e58{}, cnd_166fe0{}, cnd_167004{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x65);
    r5 = r0;
    r8 = r1;
    r9 = r2;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        r7 = 0x273be4;
        r4 = r5;
        r6 = r5 + ((r0 + (r0 << 2)) << 2);
        r0 = r0 + (r0 << 2);
    L_166dd4:
        if (r4 != r6) {
            t2 = fcall(r7, r4, r1, r2, r3);
            t53 = xr.s3;
            t52 = xr.s2;
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t52;
            f3 = t53;
            r4 = ((t2 == 0) ? (r4 + 0x14) : r4);
            if (t2 == 0) goto L_166dd4;
        }
        if (r4 != r6) {
            *G<u8>(r4) = 0;
            t4 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 4), 0));
            t5 = *G<u8>(r5 + 0x64);
            *G<u8>(r5 + 0x64) = t5 - 1;
            r0 = t5 - 1;
            r1 = 0;
            r14 = 0;
        }
        t6 = *G<u8>(r5 + 0x67);
        r0 = t6;
        if ((t6 & 8) != 0) {
            t7 = *G<u8>(r5 + 0x65);
            t8 = *G<u8>(r5 + 0x64);
            r1 = t7;
            r2 = t8;
            if (t7 > t8) {
                t9 = *G<float>(r5 + 0x6c);
                if (t9 > 0.0f) { *G<float>(r5 + 0x6c) = ((t9 > 0.0f) ? (t9 - f16) : t9); }
                f0 = ((t9 > 0.0f) ? (t9 - f16) : t9);
                f17 = 0.0f;
                if (!(t9 > 0.0f)) {
                    if ((r0 & 4) != 0) {
                        if ((r0 & 2) != 0) { *G<u8>(r5 + 0x67) = (((r0 & 2) != 0) ? (r0 & 0xfffffffd) : r0); }
                        cnd_166e58 = (r0 & 2) == 0;
                        r0 = (((r0 & 2) != 0) ? (r0 & 0xfffffffd) : r0);
                        if (cnd_166e58) goto L_166f4c;
                    }
                    r7 = 0x273bd0;
                    r0 = r1 + (r1 << 2);
                    r4 = r5;
                    r6 = r5 + ((r1 + (r1 << 2)) << 2);
                L_166e78:
                    if (r4 != r6) {
                        t10 = fcall(r7, r4, r1, r2, r3);
                        t55 = xr.s3;
                        t54 = xr.s2;
                        r0 = t10;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f2 = t54;
                        f3 = t55;
                        r4 = ((t10 == 0) ? (r4 + 0x14) : r4);
                        if (t10 == 0) goto L_166e78;
                    }
                    *G<u8>(r4) = 1;
                    t12 = (u32)sub_2067B4(*G<u32>(r4 + 4), 0, 1, r3, 1.0f, f17, 0, 0, f2, f3);
                    t15 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 4), 1));
                    *G<u32>(fr + 0) = *G<u32>(r8);
                    *G<u32>(fr + 4) = *G<u32>(r8 + 4);
                    *G<u32>(fr + 8) = *G<u32>(r8 + 8);
                    t19 = *G<u32>(r5 + 0x68);
                    r0 = t19;
                    r2 = 0;
                    r1 = 0x3727c5ac;
                    r3 = 0;
                    r14 = 0;
                    if ((s32)t19 > (s32)0x3727c5ac) {
                        t20 = subf_1F6DA8();
                        t21 = subf_1FB544(0, 0, 0, 0, (t20 * 6.2831854820251465f) * 40.7436637878418f, 40.7436637878418f);
                        t22 = *G<float>(r5 + 0x68);
                        *G<float>(fr + 0) = *G<float>(fr + 0) + t22 * t21;
                        t24 = subf_20BE04(0, 0, 0, 0, (t20 * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, t22);
                        t25 = *G<float>(r5 + 0x68);
                        t26 = *G<float>(fr + 8);
                        *G<float>(fr + 8) = t26 + t25 * t24;
                        r0 = 0;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t24;
                        f1 = t26 + t25 * t24;
                        f16 = (t20 * 6.2831854820251465f) * 40.7436637878418f;
                        f2 = t25;
                    }
                    t28 = (u32)sub_1F3C04(*G<u32>(r4 + 4), fr + 0);
                    t29 = *G<u8>(r5 + 0x64);
                    *G<u8>(r5 + 0x64) = t29 + 1;
                    t30 = *G<u32>(r5 + 0x70);
                    *G<u32>(r5 + 0x6c) = t30;
                    r0 = t29 + 1;
                    r1 = t30;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_166f4c:
        t31 = *G<u8>(r5 + 0x64);
        r0 = t31;
        if (t31 != 0) {
            t32 = *G<u8>(r5 + 0x67);
            r0 = t32;
            if ((t32 & 1) != 0) {
                t34 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
                *G<u32>(fr + 0) = *G<u32>(t34 + 0x1c);
                *G<u32>(fr + 4) = *G<u32>(t34 + 0x20);
                *G<u32>(fr + 8) = *G<u32>(t34 + 0x24);
                t39 = (u32)sub_16722C(r5, fr + 0);
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
        t40 = *G<u8>(r5 + 0x66);
        r0 = t40;
        if (t40 == 3) {
            t41 = *G<u8>(r5 + 0x64);
            r0 = t41;
            if (t41 != 0) {
                t42 = *G<u32>(r9);
                t43 = *G<u32>(r9 + 4);
                t44 = *G<u32>(r9 + 8);
                *G<u32>(fr + 0) = t42;
                *G<u32>(fr + 4) = t43;
                *G<u32>(fr + 8) = t44;
                t45 = *G<u8>(r5 + 0x65);
                r0 = t45;
                r1 = t43;
                r2 = t44;
                r6 = 0;
                r4 = 0;
                if ((s32)t45 > (s32)0) {
                L_166fcc:
                    t46 = *G<u8>(r5 + ((r4 + (r4 << 2)) << 2));
                    r0 = r5 + ((r4 + (r4 << 2)) << 2);
                    r1 = t46;
                    if (t46 != 0) {
                        t49 = (u32)sub_1EE168(*G<u32>(*G<u32>(r0 + 4) + 0x10), fr + 0);
                        t50 = *G<u8>(r5 + 0x64);
                        cnd_166fe0 = t50 == ((r6 + 1) & 0xff);
                        r0 = t50;
                        r1 = r6 + 1;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r6 = (r6 + 1) & 0xff;
                        if (cnd_166fe0) goto L_167014;
                    }
                    t51 = *G<u8>(r5 + 0x65);
                    cnd_167004 = (s32)t51 > (s32)(r4 + 1);
                    r0 = t51;
                    r4 = r4 + 1;
                    if (cnd_167004) goto L_166fcc;
                }
            }
        }
    }
L_167014:
    return r0;
}

// 0x167448: machine-generated draft
// not decompiled yet: sub_1F3C04, sub_2067B4
GFUNC(0x167448, u32, sub_167448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t8{};
    float t12{}, t13{};
    t1 = *G<u8>(r0 + 0xd8);
    t2 = *G<u8>(r0 + 0xd9);
    r6 = r0 + 0x74;
    r8 = r1;
    r0 = t2;
    r1 = t1;
    if (t1 < t2) {
        r7 = 0x273bd0;
        r4 = r6;
        r5 = r6 + ((r0 + (r0 << 2)) << 2);
        r0 = r0 + (r0 << 2);
    L_16747c:
        if (r4 != r5) {
            t3 = fcall(r7, r4, r1, r2, r3);
            t13 = xr.s3;
            t12 = xr.s2;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t12;
            f3 = t13;
            r4 = ((t3 == 0) ? (r4 + 0x14) : r4);
            if (t3 == 0) goto L_16747c;
        }
        if (r4 != r5) {
            *G<u8>(r4) = 1;
            t5 = (u32)sub_2067B4(*G<u32>(r4 + 4), 0, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
            t8 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 4), 1));
            t10 = (u32)sub_1F3C04(*G<u32>(r4 + 4), r8);
            t11 = *G<u8>(r6 + 0x64);
            *G<u8>(r6 + 0x64) = t11 + 1;
            r0 = t11 + 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x168a38: machine-generated draft
// not decompiled yet: sub_1F3C9C, sub_2067B4
GFUNC(0x168a38, u32, sub_168A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 0) = t4;
    t6 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r4 = r0;
    r14 = 0;
    r5 = t6;
    r6 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t6;
    if (t3 != 0) {
        t7 = (u32)sub_2067B4(r0, 0, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        t8 = xr.r1;
        r2 = 0;
        r1 = t8;
        r0 = t7;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4);
    *G<u32>(t9 + ((u32)*G<u16>(r4 + 4) << 2)) = r5;
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return r5;
}

// 0x16a168: machine-generated draft
// not decompiled yet: sub_20571C
GFUNC(0x16a168, u32, sub_16A168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = *G<u32>(*G<u32>(0x2ef870) + 0x1b8);
    t3 = *G<u16>(r0 + 0xa);
    t4 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1d)) >> 3) << 8;
    *G<u32>(fr + 4) = (u32)((s32)((t3 - r2) + ((u32)((s32)(t3 - r2) >> 0x1f) >> 0x1d)) >> 3) << 8;
    *G<u32>(fr + 8) = (r1 << 2) * r2;
    t5 = (u32)sub_20571C(t2, (r1 << 2) * r2, 0, t4 + 0x1c000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u8>(r0 + 0xd) = 1;
    return 1;
}

// 0x179880: machine-generated draft
// not decompiled yet: sub_178ECC, sub_1D9BB4, sub_1D9D1C, sub_1DB284, sub_1E4058, sub_1E82B0, sub_1EA31C, sub_1F3F60, sub_276928
GFUNC(0x179880, u32, sub_179880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t22{}, t24{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t25{}, t26{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x90);
    t4 = vcallx(t1, 10, *G<u32>(*G<u32>(t1) + 0x28), r2, r3, f0, f1);
    t26 = xr.s1;
    t25 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t25;
    f1 = t26;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r4 + 0x90);
        t6 = *G<u32>(t5 + 0x30);
        r0 = t5;
        r5 = ((t6 == 0) ? 0 : 0xffffffff);
        r1 = t6;
        if ((s32)t6 > (s32)0) {
            t7 = *G<u32>(r0 + 0x3c4);
            if ((s32)t7 > (s32)(r1 - 1)) { t8 = *G<u16>((((s32)t7 > (s32)(r1 - 1)) ? (r0 + ((r1 - 1) << 1)) : (r1 - 1)) + 0x44); }
            r2 = t7;
            r5 = (((s32)t7 > (s32)(r1 - 1)) ? t8 : r5);
            r1 = (((s32)t7 > (s32)(r1 - 1)) ? (r0 + ((r1 - 1) << 1)) : (r1 - 1));
        }
        t9 = (u32)sub_1D9D1C(r0);
        r1 = 0;
        r14 = 0;
        r0 = t9;
        if ((s32)r5 < (s32)0) {
            return sub_1DB284(r4, 0, 0, r3, f0, f1);
        }
        t10 = (u32)sub_1DB284(r4, 1, 0, r3, f0, f1);
        t11 = *G<u32>(r4 + 0x30);
        t13 = (u32)sub_1F3F60(*G<u32>(0x2ef478), t11);
        t15 = (u32)sub_1E4058(0, (u32)(u16)t13);
        *G<u32>(r4 + 0x58) = t15;
        t17 = (u32)sub_1D9BB4(*G<u32>(0x2ef478), (u32)(u16)t13, r5);
        t19 = (u32)sub_1E82B0(*G<u32>(r4 + 0x9c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_276928(*G<u32>(0x2ef478), (u32)(u16)t13, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 1;
        t22 = *G<u32>(r4 + 0x84);
        t24 = (u32)sub_1EA31C(t22, *G<u32>(r4 + 0x30), 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x34) = r5;
        return sub_178ECC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x186814: machine-generated draft
// not decompiled yet: sub_2057BC
GFUNC(0x186814, u32, sub_186814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 12) = f1;
    *G<float>(fr + 16) = f2;
    *G<float>(fr + 20) = f3;
    t1 = (u32)HAND(Game_Alloc_B(0x24));
    r4 = r1;
    r6 = r0;
    r7 = r2;
    f16 = f2;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2df0d4;
        *G<u32>(r0 + 4) = r8;
        r1 = 0x2df0d4;
    }
    t2 = *G<u32>(fr + 0xc);
    if (f16 == 0.0f) { *G<u32>(r4) = t2; }
    r5 = r0;
    f1 = 0.0f;
    r2 = t2;
    r1 = 0;
    f0 = 0.0f;
    if (f16 != 0.0f) {
        *G<u32>(r0 + 4) = 1;
        t3 = *G<u32>(fr + 8);
        *G<u32>(r0 + 8) = t3;
        *G<float>(r0 + 0x18) = f1;
        *G<u32>(r0 + 0xc) = r2;
        *G<float>(r0 + 0x14) = f16;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r7;
        *G<u32>(r0 + 0x10) = r4;
        *G<u8>(r5 + 0x21) = r1;
        r3 = t3;
    }
    t6 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, f0, f1);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t7 = *G<u32>(r6 + 0x10);
        r4 = t7;
        if (t7 == 0) goto L_1868f8;
        t8 = *G<u32>(r4);
        r1 = t8;
        if (t8 != r5) {
        L_1868cc:
            t9 = *G<u32>(r4 + 4);
            r0 = t9;
            if (t9 == 0) goto L_1868f8;
            t10 = *G<u32>(r0);
            r1 = t10;
            r4 = ((t10 != r5) ? r0 : r4);
            if (t10 != r5) goto L_1868cc;
        }
    }
L_1868e8:
    *G<u32>(r6 + 0x18) = r5;
    return r0;
L_1868f8:
    t11 = (u32)sub_2057BC();
    if (t11 != 0) { *G<u32>(t11) = r5; }
    if (t11 != 0) { *G<u32>(t11 + 4) = r8; }
    if (r4 != 0) { *G<u32>(r4 + 4) = t11; }
    if (r4 == 0) { *G<u32>(r6 + 0x10) = t11; }
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1868e8;
}

// 0x186d40: machine-generated draft
// not decompiled yet: sub_11C748, sub_28F080
GFUNC(0x186d40, u32, sub_186D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 0x28) = 1;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(fr + 0) = 0x12;
    *G<u32>(fr + 4) = 0xfffffffe;
    t2 = (u32)sub_11C748(*G<u32>(0x2ef758), 0x186cd4, 0, 0x4000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r0 + 0x24) = t2;
    return sub_28F080(t2, 0x186d9c);
}

// 0x187094: machine-generated draft
GFUNC(0x187094, u32, sub_187094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    float t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<float>(fr + 0x18);
    t2 = *G<float>(fr + 0x1c);
    t3 = *G<float>(fr + 0x20);
    t4 = *G<float>(fr + 0x24);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = t4;
    t5 = subf_240DEC(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return 0;
}

// 0x18b6c0: machine-generated draft
GFUNC(0x18b6c0, u32, sub_18B6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t13{}, t8{}, t9{};
    bool cnd_18b7b0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u16>(r0 + 0x14);
    t2 = (((s32)t1 > (s32)0) ? ((((s32)t1 > (s32)0) ? 0x3727c5ac : r10) | ((((s32)t1 > (s32)0) ? 0x3727c5ac : r10) << 0x1a)) : r9);
    r7 = r0;
    r6 = r1;
    r8 = t1;
    r4 = 0;
    r10 = (((s32)t1 > (s32)0) ? 0x3727c5ac : r10);
    r9 = t2;
    if ((s32)t1 <= (s32)0) goto L_18b7a8;
L_18b6e8:
    t3 = *G<u32>((r7 + 8) + (r4 << 2));
    t4 = *G<u32>(t3 + 4);
    t6 = *G<u32>(*G<u32>(t4) + 0x10);
    t7 = fcallx(t6, fr + 0, t4, t6, r3, f0, f1);
    t8 = *G<float>(r6);
    t9 = *G<float>(fr + 0);
    r0 = f2u((t9 - t8));
    r5 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t9 - t8;
    f1 = t8;
    if ((s32)f2u((t9 - t8)) >= (s32)r10) goto L_18b7b0;
    r0 = f2u(f0);
    if (f2u(f0) >= r9) goto L_18b7b0;
    t10 = *G<float>(r6 + 4);
    t11 = *G<float>(fr + 4);
    f1 = t10;
    f0 = t11 - t10;
    r0 = f2u((t11 - t10));
    if ((s32)f2u((t11 - t10)) >= (s32)r10) goto L_18b7b0;
    r0 = f2u(f0);
    if (f2u(f0) >= r9) goto L_18b7b0;
    t12 = *G<float>(r6 + 8);
    t13 = *G<float>(fr + 8);
    f1 = t12;
    f0 = t13 - t12;
    r0 = f2u((t13 - t12));
    if ((s32)f2u((t13 - t12)) >= (s32)r10) goto L_18b7b0;
    r0 = f2u(f0);
    if (f2u(f0) >= r9) goto L_18b7b0;
    if (r5 != 0) {
        t16 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, f0, f1);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u16>(r7 + 0x14);
    *G<u16>(r7 + 0x14) = (u32)(u16)(t17 - 1);
    if ((s32)(u32)(u16)(t17 - 1) > (s32)r4) { t18 = *G<u32>((r7 + 8) + ((u32)(u16)(t17 - 1) << 2)); }
    if ((s32)(u32)(u16)(t17 - 1) > (s32)r4) { *G<u32>((r7 + 8) + (r4 << 2)) = (((s32)(u32)(u16)(t17 - 1) > (s32)r4) ? t18 : (u32)(u16)(t17 - 1)); }
    r0 = (((s32)(u32)(u16)(t17 - 1) > (s32)r4) ? t18 : (u32)(u16)(t17 - 1));
    r1 = r7 + 8;
L_18b7a8:
    return r0;
L_18b7b0:
    cnd_18b7b0 = (s32)(r4 + 1) < (s32)r8;
    r4 = r4 + 1;
    if (cnd_18b7b0) goto L_18b6e8;
    return r0;
}

// 0x18c0dc: machine-generated draft
// not decompiled yet: sub_1D4C1C, sub_1D4CB0, sub_1E6208
GFUNC(0x18c0dc, u32, sub_18C0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x2ec9c4);
    t2 = *G<u32>(0x2ec9d0);
    t4 = (u32)sub_1D4C1C(t1, 0, t2, *G<u32>(0x2ec9d4));
    t5 = xr.r1;
    *G<u32>(r0) = t4;
    r4 = r0;
    r6 = 0x2ec9c0;
    r2 = 0;
    r3 = 0;
    r1 = t5;
    r14 = 0;
    r5 = t4;
    r0 = t4 & 0x80000000;
    if (((s32)(t4 & 0x80000000) < 0)) {
        r0 = (r5 & 0x3fc00) >> 0xa;
        if (((r5 & 0x3fc00) >> 0xa) == 0x11) {
            r0 = (r5 << 0x16) >> 0x16;
            if ((s32)((r5 << 0x16) >> 0x16) >= (s32)0x64) {
                if ((s32)r0 <= (s32)0xb3) goto L_18c16c;
            }
        }
        *G<u32>(fr + 0) = 1;
        *G<u32>(fr + 8) = 2;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 4) = 2;
        t6 = (u32)sub_1E6208(0x1eb, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = *G<u32>(r6 + 0x10);
        t9 = (u32)sub_1D4CB0(t7, *G<u32>(r6 + 0x14));
        t10 = xr.r1;
        *G<u32>(r4) = t9;
        r1 = t10;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_18c16c:
    *G<u8>(r4 + 4) = (r5 >> 0x1f) ^ 1;
    return (r5 >> 0x1f) ^ 1;
}

// 0x197050: machine-generated draft
GFUNC(0x197050, u32, sub_197050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_1971b0_r3{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1971b0{}, cnd_1972ec{}, cnd_19734c{}, cnd_197378{}, cnd_197390{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 108) = r0;
    *G<u32>(fr + 112) = r1;
    t1 = *G<u32>(fr + 0x70);
    t2 = *G<u32>(0x2d0c1c);
    *G<u32>(fr + 0x40) = 2;
    t3 = *G<u32>(0x2d0c20);
    t4 = *G<u32>(0x2d0c24);
    t5 = *G<u32>(0x2d0c28);
    t6 = *G<u32>(0x2d0c2c);
    t7 = *G<u32>(0x2d0c30);
    t8 = *G<u32>(0x2d0c34);
    t9 = *G<u32>(0x2d0c38);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = t5;
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x14) = t7;
    *G<u32>(fr + 0x18) = t8;
    *G<u32>(fr + 0x1c) = t9;
    t10 = *G<u32>(0x2d0c3c);
    t11 = *G<u32>(0x2d0c40);
    t12 = *G<u32>(0x2d0c44);
    t13 = *G<u32>(0x2d0c48);
    t14 = *G<u32>(0x2d0c4c);
    t15 = *G<u32>(0x2d0c50);
    t16 = *G<u32>(0x2d0c54);
    *G<u32>(fr + 0x3c) = *G<u32>(0x2d0c58);
    *G<u32>(fr + 0x20) = t10;
    *G<u32>(fr + 0x24) = t11;
    *G<u32>(fr + 0x28) = t12;
    *G<u32>(fr + 0x2c) = t13;
    *G<u32>(fr + 0x30) = t14;
    *G<u32>(fr + 0x34) = t15;
    *G<u32>(fr + 0x38) = t16;
    *G<u32>(fr + 0x44) = *G<u32>(0x1973b0);
    t19 = *G<u32>(0x1973b4);
    *G<u32>(fr + 0x48) = t19;
    if (t1 != 0) { *G<u32>(fr + 0x40) = ((t1 != 0) ? 3 : t19); }
    t20 = *G<u8>(r0);
    r3 = 0x1973b0;
    r12 = 0x1973b4;
    r11 = 2;
    r1 = t20 - 2;
    r14 = fr + 4;
    r2 = t10;
    r4 = t11;
    r5 = t12;
    r6 = t13;
    r7 = 2;
    r8 = t15;
    r9 = t16;
    r10 = t9;
    if ((s32)(t20 - 2) > (s32)2) {
        *G<u32>(fr + 0x50) = *G<u8>(fr + 0x44);
        *G<u32>(fr + 0x54) = *G<u8>(fr + 0x45);
        *G<u32>(fr + 0x58) = *G<u8>(fr + 0x46);
        t24 = *G<u8>(fr + 0x47);
        *G<u32>(fr + 0x5c) = t24;
        r1 = t24;
    L_1970f0:
        t25 = *G<u8>(r0 + 1);
        t26 = *G<u32>(fr + 0x40);
        r1 = t25 - r11;
        r2 = t26;
        if ((s32)(t25 - r11) > (s32)t26) {
            t27 = r0 + ((((r7 + 1) << 8) - (((r7 + 1) << 5) - (r7 + 1))) << 3);
            t28 = r0 + ((((r7 + 2) << 8) - (((r7 + 2) << 5) - (r7 + 2))) << 3);
            *G<u32>(fr + 0x60) = t28;
            t29 = r0 + ((((r7 - 1) << 8) - (((r7 - 1) << 5) - (r7 - 1))) << 3);
            *G<u32>(fr + 0x4c) = t29;
            t30 = r0 + ((((r7 - 2) << 8) - (((r7 - 2) << 5) - (r7 - 2))) << 3);
            *G<u32>(fr + 0x64) = t30;
            r3 = t30;
            r12 = ((r7 + 2) << 8) - (((r7 + 2) << 5) - (r7 + 2));
            r6 = r0 + (((r7 << 8) - ((r7 << 5) - r7)) << 3);
            r14 = t27;
            r4 = ((r7 - 1) << 8) - (((r7 - 1) << 5) - (r7 - 1));
            r8 = ((r7 + 2) << 5) - (r7 + 2);
            r5 = ((r7 - 2) << 8) - (((r7 - 2) << 5) - (r7 - 2));
            r9 = ((r7 - 1) << 5) - (r7 - 1);
            r10 = ((r7 - 2) << 5) - (r7 - 2);
        L_19715c:
            t31 = *G<u32>((r6 + ((r2 + (r2 << 3)) << 3)) + 0x34);
            if (t31 == 0) { t32 = *G<u32>((r6 + ((r2 + (r2 << 3)) << 3)) + 0x40); }
            t33 = (t31 == 0) && (((t31 == 0) ? t32 : ((r6 + ((r2 + (r2 << 3)) << 3)) + 0x34)) == 0);
            r12 = r2 + (r2 << 3);
            r3 = (r6 + ((r2 + (r2 << 3)) << 3)) + 4;
            r4 = ((t31 == 0) ? t32 : ((r6 + ((r2 + (r2 << 3)) << 3)) + 0x34));
            r5 = t31;
            if (t33 == 0) {
                t34 = *G<u8>(r3 + 0x36);
                r4 = t34;
                if (t34 == 0) goto L_197198;
            }
            t35 = *G<u8>(r3 + 0x3a);
            r4 = t35;
            if ((t35 & 1) == 0) goto L_197378;
        L_197198:
            t36 = *G<u32>(r3 + 0x10);
            r4 = t36;
            if (t36 != 0) {
                t37 = *G<u8>(r3 + 0x37);
                r3 = t37;
                if (t37 != 1) {
                    if (r3 == 2) { t38 = *G<u32>(fr + 0x54); }
                    cnd_1971b0 = r3 == 2;
                    sv_1971b0_r3 = ((r3 == 2) ? (r14 + (r12 << 3)) : r3);
                    r12 = ((r3 == 2) ? t38 : r12);
                    r3 = sv_1971b0_r3;
                    if (cnd_1971b0) goto L_1971fc;
                    if (r3 == 3) goto L_1971ec;
                    if (r3 != 4) goto L_197378;
                    goto L_197204;
                }
                t39 = *G<u32>(fr + 0x50);
                *G<u8>((r6 + (((r2 - 1) + ((r2 - 1) << 3)) << 3)) + 0x19) = t39;
                r3 = r6 + (((r2 - 1) + ((r2 - 1) << 3)) << 3);
                r12 = t39;
                goto L_197378;
            L_1971ec:
                t40 = *G<u32>(fr + 0x58);
                r3 = r6 + (((r2 + 1) + ((r2 + 1) << 3)) << 3);
                r12 = t40;
            L_1971fc:
                *G<u8>(r3 + 0x19) = r12;
                goto L_197378;
            L_197204:
                t41 = *G<u32>(fr + 0x4c);
                t42 = *G<u32>(fr + 0x5c);
                *G<u8>((t41 + (r12 << 3)) + 0x19) = t42;
                r3 = t41 + (r12 << 3);
                r1 = t42;
            } else {
                t43 = *G<u8>(r3 + 0x37);
                r4 = t43;
                if (t43 != 1) {
                    if (r4 == 2) goto L_197264;
                    if (r4 == 3) goto L_197290;
                    if (r4 != 4) goto L_197378;
                    goto L_1972b4;
                }
                r12 = r6 + (((r2 - 2) + ((r2 - 2) << 3)) << 3);
                r8 = 0;
                r9 = (r6 + (((r2 - 1) + ((r2 - 1) << 3)) << 3)) + 4;
                goto L_197278;
            L_197264:
                t44 = *G<u32>(fr + 0x60);
                r4 = t44;
                r9 = (r14 + (r12 << 3)) + 4;
                r8 = 1;
                r12 = t44 + (r12 << 3);
            L_197278:
                t45 = *G<u8>(r3);
                r10 = r12 + 4;
                r4 = (fr + 0) + (r8 << 4);
                r5 = t45;
                r12 = 0;
                goto L_1972d0;
            L_197290:
                r12 = r6 + (((r2 + 2) + ((r2 + 2) << 3)) << 3);
                r8 = 2;
                r9 = (r6 + (((r2 + 1) + ((r2 + 1) << 3)) << 3)) + 4;
                goto L_197278;
            L_1972b4:
                t46 = *G<u32>(fr + 0x4c);
                t47 = *G<u32>(fr + 0x64);
                r4 = t46 + (r12 << 3);
                r1 = t47;
                r8 = 3;
                r9 = (t46 + (r12 << 3)) + 4;
                r12 = t47 + (r12 << 3);
                goto L_197278;
            L_1972d0:
                t48 = *G<u8>(r4 + (r12 << 1));
                r1 = t48;
                if (t48 == r5) {
                    t49 = *G<u8>((r4 + (r12 << 1)) + 1);
                    *G<u8>(r3) = t49;
                    r4 = t49;
                } else {
                    cnd_1972ec = (s32)(r12 + 1) < (s32)8;
                    r12 = r12 + 1;
                    if (cnd_1972ec) goto L_1972d0;
                }
                if (r12 != 8) {
                    t50 = *G<u8>(r9);
                    r12 = t50;
                    if (t50 == 0x11) {
                        t51 = *G<u8>(r10);
                        r12 = t51;
                        if (t51 != 0x11) {
                            t52 = *G<u8>((fr + 0x48) + r8);
                            *G<u8>(r9) = t52;
                            r3 = t52;
                        } else {
                            t53 = *G<u32>(fr + 0x70);
                            t54 = *G<u8>((fr + 0x44) + r8);
                            *G<u8>(r9) = t54;
                            t55 = *G<u8>((fr + 0x48) + r8);
                            *G<u8>(r10) = t55;
                            r12 = t54;
                            r1 = t53;
                            r4 = t55;
                            if (t53 != 0) {
                                t56 = *G<u32>(fr + 0x40);
                                if (r2 == t56) { t57 = *G<u8>(r3 + 0x37); }
                                cnd_19734c = (r2 != t56) || (((r2 == t56) ? t57 : r3) != 1);
                                r5 = t56;
                                r3 = ((r2 == t56) ? t57 : r3);
                                if (!(cnd_19734c)) {
                                    *G<u8>((r6 + (((r2 - 3) + ((r2 - 3) << 3)) << 3)) + 4) = r4;
                                    *G<u8>(r9) = r12;
                                    *G<u8>(r10) = r12;
                                    r3 = r6 + (((r2 - 3) + ((r2 - 3) << 3)) << 3);
                                }
                            }
                        }
                    }
                }
            }
        L_197378:
            t58 = *G<u8>(r0 + 1);
            cnd_197378 = (s32)(t58 - r11) > (s32)((r2 + 1) & 0xff);
            r3 = t58 - r11;
            r2 = (r2 + 1) & 0xff;
            if (cnd_197378) goto L_19715c;
        }
        t59 = *G<u8>(r0);
        cnd_197390 = (s32)(t59 - r11) > (s32)((r7 + 1) & 0xff);
        r1 = t59 - r11;
        r2 = r7 + 1;
        r7 = (r7 + 1) & 0xff;
        if (cnd_197390) goto L_1970f0;
    }
    return r0;
}

// 0x1a6934: machine-generated draft
// not decompiled yet: sub_2A1C1C
GFUNC(0x1a6934, u32, sub_1A6934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t22{};
    bool cnd_1a6a24{}, cnd_1a6a34{}, cnd_1a6a80{}, cnd_1a6b80{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 116) = r0;
    *G<u32>(fr + 120) = r1;
    *G<u32>(fr + 124) = r2;
    *G<u32>(fr + 128) = r3;
    *G<u32>(*G<u32>(fr + 0x7c)) = 0;
    t2 = *G<u32>(fr + 0x7c);
    t3 = (u32)(s32)*G<s8>(t2 + 5);
    t4 = (u32)(s32)*G<s8>(t2 + 4);
    r2 = 0;
    r5 = r0;
    r7 = ((r1 == 1) ? (t3 - 1) : t3);
    r4 = t4;
    r0 = t2;
    if (r1 != 1) {
        r7 = ((r1 == 2) ? (r7 + 1) : r7);
        if (r1 != 2) {
            r4 = ((r1 == 3) ? (r4 - 1) : r4);
            if (r1 != 3) {
                r4 = ((r1 == 4) ? (r4 + 1) : r4);
            }
        }
    }
    t5 = (u32)HAND(VecCtor(fr + 0, 0x1a6cc8, 8, 9));
    *G<u32>(fr + 0x6c) = r4 + 1;
    r1 = r4 - 1;
    r3 = 0;
    r2 = 0;
    r0 = r4 + 1;
    r14 = 0;
    r10 = (u32)(s32)(s8)(r4 - 1);
    r6 = 0;
    if ((s32)(u32)(s32)(s8)(r4 - 1) <= (s32)(r4 + 1)) {
        *G<u32>(fr + 0x70) = r7 - 1;
        r0 = r7 - 1;
        r11 = 4;
        r8 = r7 + 1;
    L_1a69c4:
        t6 = *G<u32>(fr + 0x70);
        t7 = (((s32)(u32)(s32)(s8)t6 <= (s32)r8) ? ((r10 << 8) - (((s32)(u32)(s32)(s8)t6 <= (s32)r8) ? ((r10 << 5) - r10) : t6)) : r9);
        r0 = (((s32)(u32)(s32)(s8)t6 <= (s32)r8) ? ((r10 << 5) - r10) : t6);
        r4 = (u32)(s32)(s8)t6;
        r9 = t7;
        if ((s32)(u32)(s32)(s8)t6 <= (s32)r8) {
        L_1a69dc:
            t8 = *G<u32>(r5);
            t9 = (u32)sub_2A1C1C((t8 + (r9 << 3)) + (r11 + ((r4 + (r4 << 3)) << 3)));
            r0 = t9;
            r1 = r11 + ((r4 + (r4 << 3)) << 3);
            r7 = (t8 + (r9 << 3)) + (r11 + ((r4 + (r4 << 3)) << 3));
            r14 = 0;
            if (t9 != 0) {
                *G<u8>(((fr + 0) + (r6 << 3)) + 6) = 1;
                *G<u32>((fr + 0) + (r6 << 3)) = r7;
                *G<u8>(((fr + 0) + (r6 << 3)) + 4) = r10;
                *G<u8>(((fr + 0) + (r6 << 3)) + 5) = r4;
                r0 = (fr + 0) + (r6 << 3);
                r1 = 1;
                r6 = r6 + 1;
            }
            cnd_1a6a24 = (s32)(u32)(s32)(s8)(r4 + 1) <= (s32)r8;
            r0 = r4 + 1;
            r4 = (u32)(s32)(s8)(r4 + 1);
            if (cnd_1a6a24) goto L_1a69dc;
        }
        t10 = *G<u32>(fr + 0x6c);
        cnd_1a6a34 = (s32)(u32)(s32)(s8)(r10 + 1) <= (s32)t10;
        r0 = t10;
        r10 = (u32)(s32)(s8)(r10 + 1);
        if (cnd_1a6a34) goto L_1a69c4;
    }
    t11 = *G<u32>(0x2d0c5c);
    t12 = *G<u32>(0x2d0c60);
    t13 = *G<u32>(0x2d0c64);
    t14 = *G<u32>(0x2d0c68);
    t15 = *G<u32>(0x2d0c6c);
    t16 = *G<u32>(0x2d0c70);
    t17 = *G<u32>(0x2d0c74);
    t18 = *G<u32>(0x2d0c78);
    *G<u32>(fr + 0x48) = t11;
    *G<u32>(fr + 0x4c) = t12;
    *G<u32>(fr + 0x50) = t13;
    *G<u32>(fr + 0x54) = t14;
    *G<u32>(fr + 0x58) = t15;
    *G<u32>(fr + 0x5c) = t16;
    *G<u32>(fr + 0x60) = t17;
    *G<u32>(fr + 0x64) = t18;
    t19 = *G<u32>(0x2d0c7c);
    t20 = ((fr + 0x48) != ((fr + 0x48) + (r6 << 2))) && ((((fr + 0x48) != ((fr + 0x48) + (r6 << 2))) ? (fr + 0x4c) : t14) != ((fr + 0x48) + (r6 << 2)));
    *G<u32>(fr + 0x68) = t19;
    t21 = ((fr + 0x48) == ((fr + 0x48) + (r6 << 2))) || ((((fr + 0x48) != ((fr + 0x48) + (r6 << 2))) ? (fr + 0x4c) : t14) == ((fr + 0x48) + (r6 << 2)));
    r0 = t19;
    r10 = ((t20 != 0) ? 1 : (fr + 0x48));
    r11 = fr + 0x48;
    r1 = t11;
    r2 = t12;
    r3 = t13;
    r4 = (((fr + 0x48) != ((fr + 0x48) + (r6 << 2))) ? (fr + 0x4c) : t14);
    r7 = fr + 0x48;
    r8 = t16;
    r9 = (fr + 0x48) + (r6 << 2);
    r12 = t18;
    if (t21 == 0) {
    L_1a6a80:
        t22 = subf_1F6DA8();
        t23 = *G<u32>(r4);
        t24 = *G<u32>(r7 + (ftou((t22 * (float)(r10 + (u32)((s32)(r4 - r7) >> 2)))) << 2));
        *G<u32>(r4) = t24;
        *G<u32>(r7 + (ftou((t22 * (float)(r10 + (u32)((s32)(r4 - r7) >> 2)))) << 2)) = t23;
        cnd_1a6a80 = (r4 + 4) != r9;
        r0 = r7 + (ftou((t22 * (float)(r10 + (u32)((s32)(r4 - r7) >> 2)))) << 2);
        r8 = r10 + (u32)((s32)(r4 - r7) >> 2);
        r1 = t23;
        r2 = t24;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftou((t22 * (float)(r10 + (u32)((s32)(r4 - r7) >> 2)))));
        f1 = (float)(r10 + (u32)((s32)(r4 - r7) >> 2));
        r4 = r4 + 4;
        if (cnd_1a6a80) goto L_1a6a80;
    }
    r7 = 0;
    r4 = 0;
    r8 = (((s32)r6 > (s32)0) ? (fr + 0) : r8);
    if ((s32)r6 > (s32)0) {
    L_1a6ad0:
        t25 = *G<u32>(r5 + 0xc);
        t26 = *G<u32>(r5 + 8);
        t27 = *G<u32>(r11 + (r4 << 2));
        t28 = *G<u32>(r5 + 0x10);
        t29 = (((r5 + 8) + (t25 << 2)) + 0xc) == (((r5 + 8) + (t28 << 2)) + 0xc);
        r2 = ((r5 + 8) + (t26 << 2)) + 0xc;
        r12 = ((r5 + 8) + (t28 << 2)) + 0xc;
        r1 = ((r5 + 8) + (t25 << 2)) + 0xc;
        r0 = r5 + 0x14;
        r9 = t28;
        r3 = r8 + (t27 << 3);
        if (t29 == 0) {
        L_1a6b10:
            t30 = (u32)(s32)*G<s8>(r3 + 4);
            t31 = (u32)(s32)*G<s8>(r1);
            r12 = t30;
            r9 = t31;
            if (t31 == t30) {
                t32 = (u32)(s32)*G<s8>(r3 + 5);
                t33 = (u32)(s32)*G<s8>(r1 + 1);
                r12 = t32;
                r9 = t33;
                if (t33 == t32) goto L_1a6b54;
            }
            t34 = *G<u32>(r5 + 0x10);
            t35 = (((r1 + 4) == r2) ? r0 : (r1 + 4)) != (((r5 + 8) + (t34 << 2)) + 0xc);
            r9 = t34;
            r1 = (((r1 + 4) == r2) ? r0 : (r1 + 4));
            r12 = ((r5 + 8) + (t34 << 2)) + 0xc;
            if (t35 != 0) goto L_1a6b10;
        }
    L_1a6b54:
        t36 = *G<u32>(r5 + 0x10);
        r2 = t36;
        r0 = ((r5 + 8) + (t36 << 2)) + 0xc;
        if (r1 == (((r5 + 8) + (t36 << 2)) + 0xc)) {
            t37 = *G<u32>(fr + 0x7c);
            t38 = *G<u32>(r3);
            t39 = *G<u32>(r3 + 4);
            *G<u32>(t37 + (r7 << 3)) = t38;
            *G<u32>((t37 + (r7 << 3)) + 4) = t39;
            r0 = t37 + (r7 << 3);
            r1 = t38;
            r2 = t39;
            r7 = r7 + 1;
        }
        cnd_1a6b80 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_1a6b80) goto L_1a6ad0;
    }
    return r0;
}

// 0x1b9120: machine-generated draft
// not decompiled yet: sub_1F831C, sub_2093C4, sub_20D308, sub_20DCD8
GFUNC(0x1b9120, u32, sub_1B9120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t2{}, t5{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    if (r0 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 2;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t2 = (u32)sub_1F831C(*G<u32>(0x2ef708), 0, 0xe6e37a88, r0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(0x2ec784) = t2;
        r1 = 0x2ec778;
        r2 = 0;
        r3 = 0;
        r0 = t2;
        r14 = 0;
    }
    t5 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 3, 1, 0, 0.01666666753590107f));
    t7 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d00b0));
    if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_20D308(t12); }
    if ((t12 >> 0x1f) != 0) { t14 = xr.r1; }
    t15 = *G<u32>(fr + 0);
    r0 = t15;
    r3 = 0;
    r2 = 0;
    r1 = (((t12 >> 0x1f) != 0) ? t14 : (t12 >> 0x1f));
    r14 = 0;
    r4 = 0x2ef758;
    r5 = t10;
    if (t10 != t15) {
        return sub_20DCD8(*G<u32>(r4));
    }
    return r0;
}

// 0x1bafe0: machine-generated draft
// not decompiled yet: sub_1BAF14, sub_1E7FCC, sub_2765C8
GFUNC(0x1bafe0, u32, sub_1BAFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = r0;
    r5 = r1;
    r4 = r2;
    if (r1 < 0x9e) {
        t1 = *G<u8>(r4);
        r0 = t1;
        if (t1 <= 0x63) {
            t2 = *G<u32>(r4 + 4);
            if (t2 <= 0x98967f) { t3 = *G<u16>(r4 + 8); }
            r0 = ((t2 <= 0x98967f) ? t3 : t2);
            r1 = 0x98967f;
            if (!((t2 <= 0x98967f) ? (((t2 <= 0x98967f) ? t3 : t2) >= 0x3e8) : (t2 >= 0x98967f))) {
                t4 = *G<u16>(r4 + 0xa);
                if (t4 < 0x3e8) { t5 = *G<u16>(r4 + 0xc); }
                if ((t4 < 0x3e8) && (((t4 < 0x3e8) ? t5 : t4) < 0x3e8)) { t6 = *G<u16>(r4 + 0xe); }
                t7 = (((t4 < 0x3e8) && (((t4 < 0x3e8) ? t5 : t4) < 0x3e8)) ? t6 : ((t4 < 0x3e8) ? t5 : t4));
                r0 = t7;
                if (((t4 < 0x3e8) && (((t4 < 0x3e8) ? t5 : t4) < 0x3e8)) && (t7 < 0x3e8)) goto L_1bb048;
            }
        }
    }
    return 0;
L_1bb048:
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x14, r5, r2));
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 0x17, r5, r4 + 4));
    t11 = (u32)sub_1E7FCC(*G<u32>(0x2ef478), 0x15, r5, r4 + 0x44);
    t12 = *G<u16>(r4 + 0x2c);
    *G<u32>(fr + 0) = *G<u8>(r4 + 0x2b);
    *G<u32>(fr + 4) = r4 + 0x10;
    *G<u32>(fr + 8) = ((t12 != 0) ? (r4 + 0x2c) : t12);
    t14 = *G<u8>(r4 + 0x2a);
    t16 = (u32)sub_2765C8(*G<u32>(0x2ef478), r5, t14, r4 + 0x24, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 0x1d, r5, r4 + 0x48));
    t19 = (u32)sub_1E7FCC(*G<u32>(0x2ef478), 0x1e, r5, r4 + 8);
    t21 = (u32)sub_1E7FCC(*G<u32>(0x2ef478), 0x1f, r5, r4 + 0xa);
    t23 = (u32)sub_1E7FCC(*G<u32>(0x2ef478), 0x20, r5, r4 + 0xc);
    t25 = (u32)sub_1E7FCC(*G<u32>(0x2ef478), 0x21, r5, r4 + 0xe);
    t27 = (u32)sub_1E7FCC(*G<u32>(0x2ef478), 0x16, r5, r4 + 0x46);
    r7 = 0x2ef478;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t27;
    r14 = 0;
    if (r5 < 8) {
        if ((s32)r5 >= (s32)0) { t28 = (u32)sub_1BAF14((((s32)r5 >= (s32)0) ? r6 : r0)); }
        r0 = (((s32)r5 >= (s32)0) ? t28 : (((s32)r5 >= (s32)0) ? r6 : r0));
    }
    return 1;
}

// 0x1bdbcc: machine-generated draft
// not decompiled yet: sub_202EB8
EXTRA_RESULTS(0x1bdbcc, 2)
GFUNC(0x1bdbcc, u32, sub_1BDBCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0x10);
    t5 = vcallx(t1, 2, t2, *G<u32>(*G<u32>(t1) + 8), r3, f0, f1);
    t13 = xr.r1;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t13;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xc);
        t8 = (u32)sub_202EB8(r0, t6, *G<u32>(r4 + 0x10), r3);
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(r4);
        t11 = *G<u32>(r4 + 4);
        t12 = *G<u32>(r4 + 8);
        *G<u32>(r5 + 0x2c) = t9;
        *G<u32>(r5 + 0x1c) = t10;
        *G<u32>(r5 + 0x20) = t11;
        *G<u32>(r5 + 0x24) = t12;
        *G<u32>(r5 + 0x28) = r6;
        r1 = t11;
        r2 = t12;
        r0 = t10;
        r3 = t9;
        r14 = 0;
        r5 = r5 + 0x1c;
    }
    return (xr.r1 = r1, r0);
}

// 0x1be268: machine-generated draft
// not decompiled yet: sub_1D3FBC, sub_2610E8, sub_261FA4, sub_262288, sub_2624D8
GFUNC(0x1be268, u32, sub_1BE268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t30{}, t32{}, t34{}, t35{}, t36{}, t4{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t63{}, t64{}, t66{}, t67{};
    bool cnd_1be2e8{}, cnd_1be470{}, cnd_1be4cc{}, cnd_1be644{}, cnd_1be694{}, cnd_1be728{}, cnd_1be764{}, cnd_1be790{}, cnd_1be838{};
    u32 fl_1be484a{}, fl_1be484b{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 104) = r0;
    *G<u32>(fr + 108) = r1;
    *G<u32>(fr + 112) = r2;
    *G<u32>(r0) = 0x2e1fd0;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    t1 = (u32)HAND(VecCtor(r0 + 0x10, 0x129cd4, 4, 7));
    t2 = (u32)sub_2624D8(t1 - 0x10);
    r4 = r1;
    r2 = 0;
    r6 = 0;
    r3 = 0x15;
    r0 = r1;
    r14 = 0;
    r7 = t1 - 0x10;
    r1 = t1 + 0x28;
L_1be2c0:
    *G<u8>(r1) = *G<u8>(r0);
    t4 = *G<u8>(r0 + 1);
    t5 = ((t4 != 0) ? (((t4 != 0) ? (r3 - 1) : t4) > (r2 + 1)) : (t4 > 0));
    r12 = ((t4 != 0) ? (r3 - 1) : t4);
    r2 = r2 + 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (t5 != 0) goto L_1be2c0;
    *G<u8>(r1) = r6;
    r0 = 0;
L_1be2e8:
    t6 = *G<u8>((r4 + (r0 << 2)) + 0x14);
    t7 = *G<u8>((r4 + (r0 << 2)) + 0x15);
    t8 = *G<u8>((r4 + (r0 << 2)) + 0x16);
    t9 = *G<u8>((r4 + (r0 << 2)) + 0x17);
    t10 = ((((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff) | ((t8 << 0x10) & 0xff0000);
    *G<u32>((r7 + (r0 << 2)) + 0x10) = (t10 & 0xffffff) | (t9 << 0x18);
    cnd_1be2e8 = (s32)(r0 + 1) < (s32)7;
    r1 = (t10 & 0xffffff) | (t9 << 0x18);
    r12 = (t8 << 0x10) & 0xff0000;
    r5 = t7 << 8;
    r3 = (((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff;
    r2 = r7 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_1be2e8) goto L_1be2e8;
    *G<u32>(fr + 0x3c) = r4 + 0x34;
    t11 = *G<u32>(r4 + 0x30);
    t12 = (0x34 + ((t11 & 3) << 2)) + ((((t11 << 0x1c) >> 0x1e) + (((t11 << 0x1c) >> 0x1e) << 2)) << 2);
    *G<u32>(fr + 0x60) = r4 + t12;
    *G<u32>(fr + 0x58) = r4 + (t12 + (((t11 << 0x1a) >> 0x1e) << 2));
    t13 = (t12 + (((t11 << 0x1a) >> 0x1e) << 2)) + ((((t11 << 0x17) >> 0x1d) + (((t11 << 0x17) >> 0x1d) << 1)) << 2);
    *G<u32>(fr + 0x54) = r4 + t13;
    *G<u32>(fr + 0x5c) = (t13 + (((t11 & 0x200) != 0) ? 8 : (t11 & 0x200))) + r4;
    *G<u32>(fr + 0x2c) = ((((t11 << 0x1c) >> 0x1e) > 3) ? 3 : ((t11 << 0x1c) >> 0x1e));
    *G<u32>(fr + 0x28) = ((((t11 << 0x1a) >> 0x1e) > 3) ? 3 : ((t11 << 0x1a) >> 0x1e));
    *G<u32>(fr + 0x24) = ((((t11 << 0x17) >> 0x1d) > 6) ? 6 : ((t11 << 0x17) >> 0x1d));
    t14 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x64) = (((t11 & 0x400) != 0) ? 1 : (t11 & 0x400));
    *G<u32>(fr + 0x30) = (((t11 & 0x200) != 0) ? 1 : (t11 & 0x200));
    *G<u32>(fr + 4) = (((t11 & 0x200) != 0) ? 1 : (t11 & 0x200));
    *G<u32>(fr + 0) = t14;
    *G<u32>(fr + 8) = (((t11 & 0x400) != 0) ? 1 : (t11 & 0x400));
    t15 = *G<u32>(fr + 0x2c);
    t17 = (u32)sub_261FA4(r7, (((t11 & 3) > 3) ? 3 : (t11 & 3)), t15, *G<u32>(fr + 0x28), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t18 = *G<u32>(r4 + 0x30);
    t19 = *G<u8>(r7 + 0x4d);
    *G<u8>(r7 + 0x4d) = (t19 & 0xfd) | ((((t18 & 0x800) != 0) ? 1 : (t18 & 0x800)) << 1);
    t20 = *G<u32>(r7 + 0x34);
    r0 = (t19 & 0xfd) | ((((t18 & 0x800) != 0) ? 1 : (t18 & 0x800)) << 1);
    r1 = t19 & 0xfd;
    r10 = (((t11 & 3) > 3) ? 3 : (t11 & 3));
    r2 = 0;
    r3 = 0;
    r11 = r4 + (0x34 + ((t11 & 3) << 2));
    r5 = t20;
    r14 = 0;
    if (t20 != 0) {
        if (r10 != 0) {
            t21 = *G<u32>(r7 + 0x30);
            r0 = t21;
            r4 = t21 & 3;
            if (r10 > (t21 & 3)) {
            L_1be470:
                if ((r5 + (r4 << 5)) != 0) { t22 = (u32)sub_2610E8(r5 + (r4 << 5)); }
                cnd_1be470 = (r4 + 1) < r10;
                r0 = (((r5 + (r4 << 5)) != 0) ? t22 : (r5 + (r4 << 5)));
                r4 = r4 + 1;
                if (cnd_1be470) goto L_1be470;
            }
        }
        t23 = *G<u32>(r7 + 0x30);
        *G<u32>(r7 + 0x30) = (t23 & 0xfffffffc) | (r10 & 3);
        t24 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t24 & 0xfb;
        fl_1be484a = r10;
        fl_1be484b = 0;
        r0 = (t23 & 0xfffffffc) | (r10 & 3);
        r1 = t24 & 0xfb;
        if (r10 != 0) {
            t26 = *G<u32>(*G<u32>(fr + 0x70));
            t27 = *G<u32>(r7 + 0x34);
            *G<u32>(fr + 0x38) = t27;
            r0 = t27;
            r8 = 0;
            r6 = 0;
            r9 = t26 + 0xc;
            if (fl_1be484a > fl_1be484b) {
            L_1be4cc:
                t28 = *G<u32>(fr + 0x3c);
                t30 = *G<u32>(r9 + ((u32)*G<u16>(t28 + (r6 << 2)) << 2));
                t32 = *G<u32>(*G<u32>(fr + 0x70) + 0xc);
                t34 = *G<u32>(*G<u32>(t32) + 0x10);
                t35 = fcallx(t34, fr + 0x10, t32, r9 + t30, t34, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t36 = *G<u32>(fr + 0x38);
                *G<u32>(t36 + (r8 << 5)) = *G<u32>(fr + 0x10);
                *G<u32>((t36 + (r8 << 5)) + 4) = *G<u32>(fr + 0x14);
                *G<u16>((t36 + (r8 << 5)) + 8) = *G<u16>(fr + 0x18);
                *G<u16>((t36 + (r8 << 5)) + 0xa) = *G<u16>(fr + 0x1a);
                *G<u16>((t36 + (r8 << 5)) + 0xc) = *G<u16>(fr + 0x1c);
                *G<u16>((t36 + (r8 << 5)) + 0xe) = *G<u16>(fr + 0x1e);
                t43 = *G<u8>(fr + 0x20);
                *G<u32>((t36 + (r8 << 5)) + 0x10) = (0xf00 & (t43 << 8)) | (*G<u32>((t36 + (r8 << 5)) + 0x10) & 0xfffff0ff);
                t45 = (u32)sub_1D3FBC(t36 + (r8 << 5));
                t46 = *G<u8>((t28 + (r6 << 2)) + 2);
                t47 = *G<u32>((t36 + (r8 << 5)) + 0x10);
                t49 = (((t46 & 3) | (t47 & 0xfffffffc)) & 0xfffffff3) | (0xc & ((*G<u8>((t28 + (r6 << 2)) + 3) & 3) << 2));
                *G<u32>((t36 + (r8 << 5)) + 0x10) = t49;
                t50 = (u32)sub_1D3FBC(t36 + (r8 << 5));
                t51 = *G<u8>((t28 + (r6 << 2)) + 2);
                t52 = *G<u8>((t28 + (r6 << 2)) + 3);
                t54 = (((0x70 & ((3 & (t51 >> 2)) << 4)) | (*G<u32>((t36 + (r8 << 5)) + 0x10) & 0xffffff8f)) & 0xffffff7f) | (0x80 & ((3 & (t52 >> 2)) << 7));
                *G<u32>((t36 + (r8 << 5)) + 0x10) = t54;
                t55 = (u32)sub_1D3FBC(t36 + (r8 << 5));
                cnd_1be4cc = r10 > ((r6 + 1) & 0xff);
                r0 = r6 + 1;
                r5 = 0x70;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t36 + (r8 << 5);
                r8 = (r8 + 1) & 0xff;
                r6 = (r6 + 1) & 0xff;
                if (cnd_1be4cc) goto L_1be4cc;
            }
        }
        t56 = *G<u32>(r7 + 0x2c);
        t57 = *G<u32>(r7 + 0x34);
        t58 = *G<u32>(fr + 0x2c);
        r0 = t57 + ((t56 << 0x1e) >> 0x19);
        r1 = t57 + ((t56 << 0x1e) >> 0x19);
        r3 = t58;
        if (t58 != 0) {
            t59 = *G<u32>(r7 + 0x30);
            r2 = (t59 << 0x1c) >> 0x1e;
            r12 = ((r3 > ((t59 << 0x1c) >> 0x1e)) ? 0 : r12);
            if (r3 > ((t59 << 0x1c) >> 0x1e)) {
            L_1be624:
                r4 = r1 + ((r2 + (r2 << 2)) << 2);
                if ((r1 + ((r2 + (r2 << 2)) << 2)) != 0) {
                    *G<u32>(r4) = r12;
                    *G<u32>(r4 + 4) = r12;
                    *G<u32>(r4 + 8) = r12;
                    *G<u32>(r4 + 0xc) = r12;
                    *G<u32>(r4 + 0x10) = r12;
                }
                cnd_1be644 = (r2 + 1) < r3;
                r2 = r2 + 1;
                if (cnd_1be644) goto L_1be624;
            }
        }
        *G<u32>(r7 + 0x30) = (*G<u32>(r7 + 0x30) & 0xfffffff3) | (0xc & (r3 << 2));
        t61 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t61 & 0xfb;
        t62 = *G<u32>(fr + 0x2c);
        r1 = t62;
        r4 = 0xc;
        r2 = t61 & 0xfb;
        r8 = 4;
        if (t62 != 0) {
            r12 = r1;
            r3 = 0;
            r2 = r0 + 8;
            r1 = r11 + 8;
        L_1be694:
            t63 = *G<float>(r11 + ((r3 + (r3 << 2)) << 2));
            t64 = *G<float>((r11 + ((r3 + (r3 << 2)) << 2)) + 4);
            *G<float>(r0 + ((r3 + (r3 << 2)) << 2)) = t63;
            *G<float>((r0 + ((r3 + (r3 << 2)) << 2)) + 4) = t64;
            t65 = *G<u32>(r1);
            *G<u32>(r2) = t65;
            t66 = *G<float>((r11 + ((r3 + (r3 << 2)) << 2)) + 0xc);
            t67 = *G<float>((r11 + ((r3 + (r3 << 2)) << 2)) + 0x10);
            *G<float>((r0 + ((r3 + (r3 << 2)) << 2)) + 0xc) = t66;
            *G<float>((r0 + ((r3 + (r3 << 2)) << 2)) + 0x10) = t67;
            cnd_1be694 = r12 != 1;
            r6 = (r0 + ((r3 + (r3 << 2)) << 2)) + 0xc;
            r12 = r12 - 1;
            r5 = (r11 + ((r3 + (r3 << 2)) << 2)) + 0xc;
            f0 = t66;
            f1 = t67;
            r9 = t65;
            r1 = r1 + 0x14;
            r2 = r2 + 0x14;
            r3 = r3 + 1;
            if (cnd_1be694) goto L_1be694;
        }
        t68 = *G<u32>(r7 + 0x2c);
        t69 = *G<u32>(r7 + 0x34);
        t70 = *G<u32>(fr + 0x28);
        t71 = ((t68 << 0x1e) >> 0x19) + ((((t68 << 0x1c) >> 0x1e) + (((t68 << 0x1c) >> 0x1e) << 2)) << 2);
        r1 = t71;
        r0 = t69 + t71;
        r3 = t70;
        r2 = ((t68 << 0x1c) >> 0x1e) + (((t68 << 0x1c) >> 0x1e) << 2);
        r12 = t69 + t71;
        if (t70 != 0) {
            t72 = *G<u32>(r7 + 0x30);
            r1 = t72 << 0x1a;
            r2 = (t72 << 0x1a) >> 0x1e;
            if (r3 > ((t72 << 0x1a) >> 0x1e)) {
            L_1be714:
                r1 = r0 + (r2 << 2);
                if ((r0 + (r2 << 2)) != 0) {
                    *G<u8>(r1) = 0;
                    *G<u8>(r1 + 1) = 0;
                    r6 = 0;
                }
                cnd_1be728 = (r2 + 1) < r3;
                r2 = r2 + 1;
                if (cnd_1be728) goto L_1be714;
            }
        }
        *G<u32>(r7 + 0x30) = (0x30 & (r3 << 4)) | (*G<u32>(r7 + 0x30) & 0xffffffcf);
        t74 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t74 & 0xfb;
        t75 = *G<u32>(r7 + 0x30);
        r0 = t75;
        r1 = t74 & 0xfb;
        if ((t75 & 0x30) != 0) {
            t76 = *G<u32>(fr + 0x60);
            cnd_1be764 = (r0 & 0x10) == 0;
            r0 = t76;
            r2 = r12 - 4;
            r1 = t76 - 4;
            if (!(cnd_1be764)) {
                t77 = *G<u32>(r1 + 4);
                *G<u32>(r2 + 4) = t77;
                r0 = t77;
                r1 = r1 + 4;
                r2 = r2 + 4;
            }
            t78 = *G<u32>(r7 + 0x30);
            r0 = t78 << 0x1a;
            r3 = (t78 << 0x1a) >> 0x1f;
            if (((t78 << 0x1a) >> 0x1f) != 0) {
            L_1be790:
                *G<u32>(r2 + 4) = *G<u32>(r1 + 4);
                t80 = *G<u32>(r1 + 8);
                *G<u32>(r2 + 8) = t80;
                cnd_1be790 = r3 != 1;
                r0 = t80;
                r12 = r2;
                r3 = r3 - 1;
                r1 = r1 + 8;
                r2 = r2 + 8;
                if (cnd_1be790) goto L_1be790;
            }
        }
        t81 = *G<u32>(fr + 0x24);
        r0 = t81;
        r5 = 8;
        if (t81 != 0) {
            t82 = (u32)sub_262288(r7, r0);
            t83 = *G<u32>(r7 + 0x2c);
            t84 = *G<u32>(r7 + 0x34);
            t85 = ((t83 << 0x1e) >> 0x19) + ((((t83 << 0x1c) >> 0x1e) + (((t83 << 0x1c) >> 0x1e) << 2)) << 2);
            t86 = (r8 & (t83 >> 8)) + ((t85 + (r4 & (t83 >> 2))) + (r5 & (t83 >> 6)));
            t87 = *G<u32>(fr + 0x24);
            t88 = *G<u32>(fr + 0x58);
            r1 = (t84 + t86) - 0xc;
            r0 = t88 - 0xc;
            r2 = (t85 + (r4 & (t83 >> 2))) + (r5 & (t83 >> 6));
            r3 = r5 & (t83 >> 6);
            r12 = r4 & (t83 >> 2);
            r14 = 0;
            if ((t87 & 1) != 0) {
                t89 = *G<u32>(r0 + 0xc);
                t90 = *G<u32>(r0 + 0x10);
                t91 = *G<u32>(r0 + 0x14);
                *G<u32>(r1 + 0xc) = t89;
                *G<u32>(r1 + 0x10) = t90;
                *G<u32>(r1 + 0x14) = t91;
                r0 = r0 + 0xc;
                r1 = r1 + 0xc;
                r2 = t89;
                r3 = t90;
                r12 = t91;
            }
            t92 = *G<u32>(fr + 0x24);
            r2 = t92 >> 1;
            if ((t92 >> 1) != 0) {
            L_1be838:
                t93 = *G<u32>(r0 + 0xc);
                t94 = *G<u32>(r0 + 0x10);
                t95 = *G<u32>(r0 + 0x14);
                *G<u32>(r1 + 0xc) = t93;
                *G<u32>(r1 + 0x10) = t94;
                *G<u32>(r1 + 0x14) = t95;
                t96 = *G<u32>(r0 + 0x18);
                t97 = *G<u32>(r0 + 0x1c);
                t98 = *G<u32>(r0 + 0x20);
                *G<u32>(r1 + 0x18) = t96;
                *G<u32>(r1 + 0x1c) = t97;
                *G<u32>(r1 + 0x20) = t98;
                cnd_1be838 = r2 != 1;
                r3 = t96;
                r8 = r1 + 0xc;
                r6 = t97;
                r12 = t98;
                r0 = r0 + 0x18;
                r2 = r2 - 1;
                r1 = r1 + 0x18;
                if (cnd_1be838) goto L_1be838;
            }
        }
        t99 = *G<u32>(fr + 0x30);
        r0 = t99;
        if (t99 != 0) {
            t100 = *G<u32>(r7 + 0x2c);
            t101 = *G<u32>(r7 + 0x34);
            t102 = ((t100 << 0x1e) >> 0x19) + ((((t100 << 0x1c) >> 0x1e) + (((t100 << 0x1c) >> 0x1e) << 2)) << 2);
            t103 = *G<u32>(fr + 0x54);
            t104 = *G<u32>(t103);
            t105 = *G<u32>(t103 + 4);
            *G<u32>(((r4 & (t100 >> 2)) + t102) + t101) = t104;
            *G<u32>((((r4 & (t100 >> 2)) + t102) + t101) + 4) = t105;
            r0 = ((r4 & (t100 >> 2)) + t102) + t101;
            r1 = t104;
            r3 = ((t100 << 0x1c) >> 0x1e) + (((t100 << 0x1c) >> 0x1e) << 2);
            r2 = t105;
        }
        t106 = *G<u32>(fr + 0x64);
        r0 = t106;
        if (t106 != 0) {
            t107 = *G<u32>(r7 + 0x2c);
            t108 = *G<u32>(r7 + 0x34);
            t109 = ((t107 << 0x1e) >> 0x19) + ((((t107 << 0x1c) >> 0x1e) + (((t107 << 0x1c) >> 0x1e) << 2)) << 2);
            t111 = *G<u32>(*G<u32>(fr + 0x5c));
            *G<u32>(((r5 & (t107 >> 6)) + (t109 + (r4 & (t107 >> 2)))) + t108) = t111;
            r0 = ((r5 & (t107 >> 6)) + (t109 + (r4 & (t107 >> 2)))) + t108;
            r1 = t111;
            r3 = ((t107 << 0x1c) >> 0x1e) + (((t107 << 0x1c) >> 0x1e) << 2);
            r2 = t109 + (r4 & (t107 >> 2));
            r12 = r4 & (t107 >> 2);
        }
    }
    return r7;
}

// 0x1c7114: machine-generated draft
// not decompiled yet: sub_2063C8, sub_20B30C
EXTRA_RESULTS(0x1c7114, 2)
GFUNC(0x1c7114, u32, sub_1C7114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c7234{}, cnd_1c7240{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(r0 + 0x5c);
    r6 = r2;
    r10 = r1;
    r11 = 0;
    r4 = t1;
    if (t1 != 0) goto L_1c7164;
    t2 = *G<u32>(r0 + 0x58);
    r4 = t2;
    r5 = 0x2f0b7c;
    if (t2 == 0) goto L_1c725c;
    t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
    t24 = xr.r1;
    r0 = t5;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c7154:
    if (r0 != r5) goto L_1c71b4;
    if (r4 == 0) goto L_1c725c;
L_1c7164:
    t6 = *G<u32>(r4 + 8);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r0);
        r1 = 0x40000092 & ~t7;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t7) != 0) ? 0 : r0);
    }
    if (r0 == 0) goto L_1c7260;
    t8 = *G<u32>(r0 + 0xe0);
    *G<u32>(fr + 0) = 0;
    t9 = *G<u32>(((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (r0 + 0xe0)) : r8)) + 0x18);
    r1 = t8;
    r8 = ((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (r0 + 0xe0)) : r8));
    r9 = t9;
    r5 = 0;
    r0 = 0;
    if ((s32)r10 > (s32)0) goto L_1c71c4;
    goto L_1c724c;
L_1c71b4:
    t10 = *G<u32>(r0);
    r0 = t10;
    if (t10 != 0) goto L_1c7154;
    goto L_1c725c;
L_1c71c4:
    r4 = 0;
    if ((s32)r9 > (s32)0) {
    L_1c71d0:
        t11 = *G<u32>(r8 + 0x1c);
        t12 = ((t11 == 0) ? r11 : ((t11 != 0) ? ((r8 + 0x1c) + t11) : (r8 + 0x1c)));
        r1 = t11;
        r0 = t12;
        r7 = ((t12 == 0) ? 0 : r7);
        if (t12 != 0) {
            t13 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t14 = ((t13 == 0) ? r11 : ((t13 != 0) ? (t13 + ((r0 + (r4 << 4)) + 0x28)) : r7));
            r0 = (r0 + (r4 << 4)) + 0x28;
            r1 = t13;
            r7 = t14;
        }
        t16 = (u32)sub_20B30C(*G<u32>(r6 + (r5 << 2)), 0, r2);
        t17 = *G<u32>(r7);
        t19 = (u32)sub_2063C8(((t17 == 0) ? r11 : ((t17 != 0) ? (t17 + r7) : t17)), *G<u32>(r6 + (r5 << 2)), t16);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_1c7268;
        cnd_1c7234 = (s32)r9 > (s32)(r4 + 1);
        r4 = r4 + 1;
        if (cnd_1c7234) goto L_1c71d0;
    }
L_1c7240:
    cnd_1c7240 = (s32)r10 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_1c7240) goto L_1c71c4;
L_1c724c:
    t21 = *G<u32>(fr + 0);
    r0 = ((t21 == r10) ? 1 : t21);
    if (t21 == r10) goto L_1c7260;
L_1c725c:
    r0 = 0;
L_1c7260:
    return (xr.r1 = r1, r0);
L_1c7268:
    t22 = *G<u32>(fr + 0x10);
    t23 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t23 + 1;
    *G<u16>(t22 + (r5 << 1)) = r4;
    r0 = t23 + 1;
    r1 = t22 + (r5 << 1);
    goto L_1c7240;
}

// 0x1ca7e4: machine-generated draft
// not decompiled yet: sub_1E9A50, sub_2054A8, sub_205580
GFUNC(0x1ca7e4, u32, sub_1CA7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t15{}, t19{}, t2{}, t23{}, t24{}, t26{}, t4{}, t6{}, t9{};
    float t25{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xe0);
    r5 = r0;
    r0 = t1;
    if (t1 < 2) {
        t2 = r5 + (((r0 + (r0 << 3)) + ((r0 + (r0 << 3)) << 1)) << 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 8) = 0;
        t4 = (u32)sub_1E9A50(*G<u32>(t2 + 0xc), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t6 = (u32)sub_2054A8(*G<u32>(t2 + 0x10), 0);
        t9 = (u32)sub_2054A8(*G<u32>(t2 + 0x14), 0);
        t12 = (u32)sub_2054A8(*G<u32>(t2 + 0x18), 0);
        t15 = (u32)sub_205580(*G<u32>(t2 + 0x10), t2 + 0x34);
        t19 = (u32)sub_205580(*G<u32>(t2 + 0x14), t2 + 0x40);
        t23 = (u32)sub_205580(*G<u32>(t2 + 0x18), t2 + 0x4c);
        t24 = xr.r1;
        t25 = xr.s0;
        t26 = *G<u32>(r5 + 0xe0);
        *G<u32>(r5 + 0xe0) = t26 + 1;
        r2 = 0;
        r6 = 0;
        r0 = t26 + 1;
        r4 = t2 + 8;
        r3 = 0;
        r1 = t24;
        r14 = 0;
        f0 = t25;
    }
    return r0;
}

// 0x1cab8c: machine-generated draft
// not decompiled yet: sub_1E9A50, sub_2054A8, sub_205580
GFUNC(0x1cab8c, u32, sub_1CAB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t15{}, t19{}, t2{}, t23{}, t24{}, t26{}, t4{}, t6{}, t9{};
    float t25{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xe0);
    r5 = r0;
    r0 = t1;
    if (t1 < 2) {
        t2 = r5 + (((r0 + (r0 << 3)) + ((r0 + (r0 << 3)) << 1)) << 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 8) = 0;
        t4 = (u32)sub_1E9A50(*G<u32>(t2 + 0xc), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t6 = (u32)sub_2054A8(*G<u32>(t2 + 0x10), 0);
        t9 = (u32)sub_2054A8(*G<u32>(t2 + 0x14), 0);
        t12 = (u32)sub_2054A8(*G<u32>(t2 + 0x18), 0);
        t15 = (u32)sub_205580(*G<u32>(t2 + 0x10), t2 + 0x34);
        t19 = (u32)sub_205580(*G<u32>(t2 + 0x14), t2 + 0x40);
        t23 = (u32)sub_205580(*G<u32>(t2 + 0x18), t2 + 0x4c);
        t24 = xr.r1;
        t25 = xr.s0;
        t26 = *G<u32>(r5 + 0xe0);
        *G<u32>(r5 + 0xe0) = t26 + 1;
        r2 = 0;
        r6 = 0;
        r0 = t26 + 1;
        r4 = t2 + 8;
        r3 = 0;
        r1 = t24;
        r14 = 0;
        f0 = t25;
    }
    return r0;
}

// 0x1d1118: machine-generated draft
// not decompiled yet: sub_1E9A50, sub_1EAD4C, sub_1F2968
GFUNC(0x1d1118, u32, sub_1D1118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    t3 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ad);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t4 = (u32)sub_1E9A50(t3, 0x10, t2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t4;
}

// 0x1d3fbc: machine-generated draft
GFUNC(0x1d3fbc, u32, sub_1D3FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r1 = (t1 << 0x14) >> 0x1c;
    switch ((t1 << 0x14) >> 0x1c) {
        case 0: goto L_1d404c;
        case 1: goto L_1d4054;
        case 2: goto L_1d405c;
        case 3: goto L_1d403c;
        case 4: goto L_1d4044;
        case 5: goto L_1d402c;
        case 6: goto L_1d401c;
        case 7: goto L_1d4024;
        case 8: goto L_1d4034;
        case 9: goto L_1d4014;
        case 10: goto L_1d4074;
        case 11: goto L_1d407c;
        case 12: goto L_1d4064;
        case 13: goto L_1d406c;
    }
    goto L_1d4084;
L_1d4014:
    r1 = 0;
    goto L_1d4080;
L_1d401c:
    r1 = 1;
    goto L_1d4080;
L_1d4024:
    r1 = 2;
    goto L_1d4080;
L_1d402c:
    r1 = 3;
    goto L_1d4080;
L_1d4034:
    r1 = 4;
    goto L_1d4080;
L_1d403c:
    r1 = 5;
    goto L_1d4080;
L_1d4044:
    r1 = 6;
    goto L_1d4080;
L_1d404c:
    r1 = 7;
    goto L_1d4080;
L_1d4054:
    r1 = 8;
    goto L_1d4080;
L_1d405c:
    r1 = 9;
    goto L_1d4080;
L_1d4064:
    r1 = 0xa;
    goto L_1d4080;
L_1d406c:
    r1 = 0xb;
    goto L_1d4080;
L_1d4074:
    r1 = 0xc;
    goto L_1d4080;
L_1d407c:
    r1 = 0xd;
L_1d4080:
    *G<u32>(r0 + 0x1c) = r1;
L_1d4084:
    *G<u32>(r0 + 0x18) = ror32(*G<u32>(r0 + 0xc), 0x10);
    t3 = *G<u32>(0x2d5330);
    t4 = *G<u32>(0x2d5334);
    *G<u32>(fr + 0x10) = t3;
    *G<u32>(fr + 0x14) = t4;
    t5 = *G<u32>(0x2d5338);
    t6 = *G<u32>(0x2d533c);
    t7 = *G<u32>(0x2d5340);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t7;
    t8 = *G<u32>(r0 + 0x10);
    t9 = *G<u32>((fr + 0x10) + (((t8 << 0x19) >> 0x1d) << 2));
    r2 = t8;
    r1 = t9;
    r3 = fr + 0x10;
    r12 = ((t8 << 0x18) >> 0x1f) << 1;
    if ((t9 == 3) || (t9 == 4)) goto L_1d413c;
    r3 = ((r1 != 5) ? 0 : r3);
    if (r1 == 5) goto L_1d413c;
L_1d40e4:
    t10 = *G<u32>(r0 + 0x1c);
    t11 = (r12 | (r3 << 2)) | (((t10 != 0xc) ? 0 : ((t10 == 0xc) ? 2 : r12)) << 4);
    t12 = *G<u32>((fr + 0) + ((r2 & 3) << 2));
    t13 = *G<u32>((fr + 0) + (((r2 << 0x1c) >> 0x1e) << 2));
    t14 = (((r1 != 2) && (r1 != 5)) ? 0 : (((r1 == 2) || (r1 == 5)) ? 1 : r1));
    *G<u32>(r0 + 0x14) = ((t11 | (t13 << 8)) | (t12 << 0xc)) | (t14 << 0x18);
    return r0;
L_1d413c:
    r3 = 1;
    goto L_1d40e4;
}

// 0x1d4d74: machine-generated draft
// not decompiled yet: sub_20BF78, sub_20C118
GFUNC(0x1d4d74, u32, sub_1D4D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(fr + 0) = 0x1e;
    *G<u32>(fr + 4) = 0xfffffffe;
    t2 = (u32)sub_20BF78(*G<u32>(0x2ef758), 0x189f10, r0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r0) = t2;
    t3 = (u32)sub_20C118(t2, 0, 0, 0);
    return r0;
}

// 0x1d67f0: machine-generated draft
EXTRA_RESULTS(0x1d67f0, 8)
GFUNC(0x1d67f0, u32, sub_1D67F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r12{};
    u32 t4{};
    float t1{}, t2{}, t3{};
    bool cnd_1d6810{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 36) = r3;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f1;
    *G<float>(fr + 8) = f2;
    *G<float>(fr + 12) = f3;
    *G<float>(fr + 16) = f4;
    *G<float>(fr + 20) = f5;
    t1 = *G<float>(fr + 0);
    t2 = *G<float>(fr + 4);
    r12 = 0x3727c5ac;
    f0 = t1 - t2;
    f1 = t2;
    r0 = f2u((t1 - t2));
    if ((s32)f2u((t1 - t2)) < (s32)0x3727c5ac) {
        if (f2u(f0) < (r12 | (r12 << 0x1a))) { *G<u32>(r3 + 4) = ((f2u(f0) < (r12 | (r12 << 0x1a))) ? 0 : f2u(f0)); }
        cnd_1d6810 = f2u(f0) < (r12 | (r12 << 0x1a));
        r0 = ((f2u(f0) < (r12 | (r12 << 0x1a))) ? 0 : f2u(f0));
        r12 = r12 | (r12 << 0x1a);
        if (cnd_1d6810) goto L_1d6874;
    }
    t3 = *G<float>(fr + 4);
    if (f2 == 0.0f) { *G<float>(r3 + 0x24) = t3; }
    f0 = t3;
    f1 = 0.0f;
    r0 = r3 + 0x24;
    if (f2 != 0.0f) {
        *G<u32>(r3 + 4) = 1;
        t4 = *G<u32>(fr + 0);
        *G<u32>(r3 + 8) = t4;
        *G<float>(r3 + 0x18) = f4 - f3;
        *G<float>(r3 + 0xc) = f0;
        *G<float>(r3 + 0x14) = f2;
        *G<float>(r3 + 0x1c) = f3;
        *G<u8>(r3 + 0x20) = r1;
        *G<u32>(r3 + 0x10) = r0;
        *G<u8>(r3 + 0x21) = r2;
        f1 = f4 - f3;
        r12 = t4;
    }
L_1d6874:
    return (xr.s1 = f1, r0);
}

// 0x1db6c8: machine-generated draft
// not decompiled yet: sub_1E9A50, sub_1EA9E0, sub_1EAD4C, sub_1F2968
GFUNC(0x1db6c8, u32, sub_1DB6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0xc8);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (!((t1 != 0) && (r1 != 0))) {
        t2 = (u32)sub_1EA9E0(r4 + 0xc, r1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_1F2968(*G<u32>(0x2ef478));
        t5 = (u32)sub_1EAD4C(r4 + 0xc, 0x5a);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 1;
        t6 = (u32)sub_1E9A50(t5, 0x10, t4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = *G<u32>(0x2ef830);
        if (r5 == 0) { t8 = *G<u32>(t7 + 0xb88); }
        *G<u32>(t7 + 0xb78) = ((r5 == 0) ? t8 : 0x601);
        r0 = t7;
        r1 = ((r5 == 0) ? t8 : 0x601);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t4;
    }
    return r0;
}

// 0x1dee60: machine-generated draft
// not decompiled yet: sub_2063C8, sub_20B30C
EXTRA_RESULTS(0x1dee60, 2)
GFUNC(0x1dee60, u32, sub_1DEE60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1def8c{};
    t1 = *G<u32>(r0 + 0x5c);
    r8 = r2;
    r9 = r1;
    r4 = t1;
    r10 = 0;
    if (t1 != 0) goto L_1deeac;
    t2 = *G<u32>(r0 + 0x58);
    r4 = t2;
    r5 = 0x2f0b7c;
    if (t2 == 0) goto L_1def9c;
    t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
    t22 = xr.r1;
    r0 = t5;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1dee9c:
    if (r0 != r5) goto L_1deef4;
    if (r4 == 0) goto L_1def9c;
L_1deeac:
    t6 = *G<u32>(r4 + 8);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r0);
        r1 = 0x40000092 & ~t7;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t7) != 0) ? 0 : r0);
    }
    if (r0 == 0) goto L_1defa0;
    t8 = *G<u32>(r0 + 0xe0);
    t9 = *G<u32>(((t8 != 0) ? (t8 + (r0 + 0xe0)) : ((t8 == 0) ? r10 : r6)) + 0x18);
    r1 = t8;
    r5 = 0;
    r6 = ((t8 != 0) ? (t8 + (r0 + 0xe0)) : ((t8 == 0) ? r10 : r6));
    r0 = t9;
    if ((s32)t9 > (s32)0) goto L_1def04;
    goto L_1def9c;
L_1deef4:
    t10 = *G<u32>(r0);
    r0 = t10;
    if (t10 != 0) goto L_1dee9c;
    goto L_1def9c;
L_1def04:
    t11 = *G<u32>(r6 + 0x1c);
    t12 = ((t11 == 0) ? r10 : ((t11 != 0) ? ((r6 + 0x1c) + t11) : (r6 + 0x1c)));
    r1 = t11;
    r0 = t12;
    r4 = ((t12 == 0) ? 0 : r4);
    if (t12 != 0) {
        t13 = *G<u32>((r0 + (r5 << 4)) + 0x28);
        t14 = ((t13 == 0) ? r10 : ((t13 != 0) ? (t13 + ((r0 + (r5 << 4)) + 0x28)) : r4));
        r0 = (r0 + (r5 << 4)) + 0x28;
        r1 = t13;
        r4 = t14;
    }
    t15 = (u32)sub_20B30C(r9, 0, r2);
    t16 = *G<u32>(r4);
    t17 = (u32)sub_20B30C(((t16 == 0) ? r10 : ((t16 != 0) ? (t16 + r4) : t16)), 0, 0);
    t18 = *G<u32>(r4);
    t19 = (u32)sub_2063C8(((t18 == 0) ? 0 : (t18 + r4)), r9, ((t15 > t17) ? t15 : t17));
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t15;
    if (t19 == 0) goto L_1defa4;
    t21 = *G<u32>(r6 + 0x18);
    cnd_1def8c = (s32)t21 > (s32)(r5 + 1);
    r0 = t21;
    r5 = r5 + 1;
    if (cnd_1def8c) goto L_1def04;
L_1def9c:
    r0 = 0;
L_1defa0:
    return (xr.r1 = r1, r0);
L_1defa4:
    *G<u16>(r8) = r5;
    return (xr.r1 = r1, 1);
}

// 0x1e6208: machine-generated draft
// not decompiled yet: sub_1E6690
GFUNC(0x1e6208, u32, sub_1E6208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t5{};
    float t1{}, t2{}, t3{}, t4{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t3 = *G<float>(fr + 0x28);
    t4 = *G<float>(fr + 0x2c);
    *G<float>(fr + 8) = t1;
    *G<float>(fr + 0xc) = t2;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_1E6690(r0, r1, r2, r3, t1, t2, *G<u32>(fr + 0), *G<u32>(fr + 4), t3, t4, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t5;
}

// 0x1e6860: machine-generated draft
// not decompiled yet: sub_12B420, sub_16D4BC, sub_18F754, sub_18FA78, sub_18FAD8, sub_1E674C, sub_1F1EB4, sub_20B98C, sub_20D8D0
GFUNC(0x1e6860, u32, sub_1E6860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t36{}, t38{}, t40{}, t43{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t33{}, t35{};
    bool cnd_1e6a0c{}, cnd_1e6a18{}, cnd_1e6a24{}, cnd_1e6a30{}, cnd_1e6a40{}, cnd_1e6a4c{}, cnd_1e6a58{};
    u32 fl_1e6860a{}, fl_1e6860b{}, fl_1e69e8a{}, fl_1e69e8b{};
    t1 = *G<u8>(r0 + 0xb0);
    fl_1e6860a = t1;
    fl_1e6860b = 3;
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 3) {
        if ((s32)fl_1e6860a < (s32)fl_1e6860b) {
            if (r0 == 0) goto L_1e68ac;
            if (r0 == 1) goto L_1e6964;
            if (r0 != 2) goto L_1e6b24;
            goto L_1e697c;
        }
        if (r0 == 4) goto L_1e6ab0;
        if (r0 != 5) goto L_1e6b24;
        goto L_1e6b10;
    L_1e68ac:
        t2 = *G<u8>(r4 + 0xb3);
        r0 = t2;
        r6 = 0x2ef850;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 0xac);
            t5 = (u32)sub_1F1EB4(*G<u32>(r6), t3, 1);
            if (t5 != 0) { *G<u8>(r4 + 0xb3) = ((t5 != 0) ? 1 : t5); }
            r1 = 0;
            r0 = ((t5 != 0) ? 1 : t5);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u8>(r4 + 0xb2);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u8>(r4 + 0x54);
            t8 = *G<u8>(r4 + 0xb3);
            *G<u8>(r4 + 0x54) = t7 & 0xffffff7f;
            *G<u32>(r4 + 0x4c) = 0;
            t9 = *G<u8>(r4 + 0x5c);
            *G<u8>(r4 + 0x5c) = (t9 & 0xfffffffb) | (t8 << 2);
            r0 = (t9 & 0xfffffffb) | (t8 << 2);
            r1 = t9 & 0xfffffffb;
            r2 = t7 & 0xffffff7f;
        } else {
            t10 = *G<u8>(r4 + 0x54);
            t11 = *G<u8>(r4 + 0x5c);
            *G<u32>(r4 + 0x4c) = 0xf0000ef3;
            *G<u8>(r4 + 0x54) = t10 | 0x80;
            *G<u8>(r4 + 0x5c) = t11 & 0xfffffffb;
            r2 = t10 | 0x80;
            r0 = 0xf0000ef3;
            r1 = t11 & 0xfffffffb;
        }
        t12 = *G<u8>(r4 + 0xb3);
        r0 = t12;
        if (t12 == 0) goto L_1e6aa0;
        t13 = *G<u32>(r4 + 0xac);
        t15 = (u32)sub_1F1EB4(*G<u32>(r6), t13, 1);
        if (t15 == 0) { *G<u8>(r4 + 0xb3) = r5; }
        if (t15 != 0) { t16 = (u32)sub_16D4BC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r1 = 0;
        r0 = ((t15 != 0) ? t16 : t15);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e6aa0;
    L_1e6964:
        t18 = (u32)sub_20B98C(*G<u32>(r4 + 0x9c));
        r0 = t18;
        r14 = 0;
        if (t18 != 0) goto L_1e6b24;
        goto L_1e6aa0;
    L_1e697c:
        t19 = *G<u8>(r4 + 0xb4);
        r0 = t19;
        if (t19 == 1) {
            t20 = (u32)sub_18FA78(r4, 0, 0, r3, f0, f1, 0, 0, f2);
            t21 = *G<u8>(r4 + 0xb4);
            *G<u8>(r4 + 0xb4) = t21 + 1;
            r0 = t21 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = (u32)sub_20D8D0(*G<u32>(0x2ef870));
        t25 = (((t23 != 0x3c) ? 1 : ((t23 == 0x3c) ? 2 : t23)) & 0x7f) | (*G<u8>(r4 + 0x54) & 0xffffff80);
        *G<u8>(r4 + 0x54) = t25;
        t27 = (u32)sub_18F754(r4, *G<u32>(r4 + 0xac), r4 + 0x60, 0, f0, f1, 0, 0, f2, f3);
        t28 = *G<u8>(r4 + 0xb3);
        r0 = t27;
        r1 = t28;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        if (t28 == 0) goto L_1e6aa0;
        *G<float>(0x2ef5d0) = 1.0f;
        *G<float>(0x2ef5cc) = 1.0f;
        t29 = *G<u8>(r4 + 0xb1);
        fl_1e69e8a = t29;
        fl_1e69e8b = 4;
        r1 = ((t29 == 4) ? 0x39 : t29);
        f0 = 1.0f;
        if (t29 != 4) {
            if ((s32)fl_1e69e8a <= (s32)fl_1e69e8b) {
                cnd_1e6a0c = r1 == 0;
                r1 = ((r1 == 0) ? 0x35 : r1);
                if (cnd_1e6a0c) goto L_1e6a74;
                cnd_1e6a18 = r1 == 1;
                r1 = ((r1 == 1) ? 0x36 : r1);
                if (cnd_1e6a18) goto L_1e6a74;
                cnd_1e6a24 = r1 == 2;
                r1 = ((r1 == 2) ? 0x37 : r1);
                if (cnd_1e6a24) goto L_1e6a74;
                cnd_1e6a30 = r1 == 3;
                r1 = ((r1 == 3) ? 0x38 : r1);
                if (cnd_1e6a30) goto L_1e6a74;
                goto L_1e6aa0;
            }
            cnd_1e6a40 = r1 == 5;
            r1 = ((r1 == 5) ? 0x3a : r1);
            if (!(cnd_1e6a40)) {
                cnd_1e6a4c = r1 == 6;
                r1 = ((r1 == 6) ? 0x3b : r1);
                if (!(cnd_1e6a4c)) {
                    cnd_1e6a58 = r1 == 0xfe;
                    r1 = ((r1 == 0xfe) ? 0x34 : r1);
                    if (!(cnd_1e6a58)) {
                        if (r1 == 0xff) { *G<u32>(r0 + 0xf4) = ((r1 == 0xff) ? 0x33 : r1); }
                        r1 = ((r1 == 0xff) ? 0x33 : r1);
                        goto L_1e6aa0;
                    }
                }
            }
        }
    L_1e6a74:
        *G<u32>(r0 + 0xf4) = r1;
    } else {
        t30 = (u32)sub_18FAD8(r4, 0, r2, r3, f0, f1);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 == 0) goto L_1e6b24;
        t31 = *G<u8>(r4 + 0xb4);
        r0 = ((t31 != 0) ? 0x64 : t31);
        if (t31 != 0) goto L_1e6b08;
    }
L_1e6aa0:
    t32 = *G<u8>(r4 + 0xb0);
    *G<u8>(r4 + 0xb0) = t32 + 1;
    r0 = t32 + 1;
    goto L_1e6b24;
L_1e6ab0:
    t33 = *G<float>(r4 + 0xb8);
    t35 = *G<float>(*G<u32>(0x2ef744));
    *G<float>(r4 + 0xb8) = t33 - t35;
    t36 = *G<u8>(r4 + 0xb2);
    r0 = t36;
    f0 = t33 - t35;
    f1 = t35;
    if (t36 != 0) {
        f1 = 0.0f;
        if (!(f0 < 0.0f)) goto L_1e6b24;
    }
    t38 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2e, r2, 0, f0, f1, 0, 0, f2, f3);
    t40 = (u32)sub_1E674C(r4 + 0x9c);
    r0 = *G<u8>(r4 + 0xb0) + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1e6b08:
    *G<u8>(r4 + 0xb0) = r0;
    goto L_1e6b24;
L_1e6b10:
    t43 = (u32)sub_20B98C(*G<u32>(r4 + 0x9c));
    r0 = t43;
    r14 = 0;
    if (t43 == 0) goto L_1e6b2c;
L_1e6b24:
    return 0;
L_1e6b2c:
    *G<u32>(0x2ec748) = r5;
    return 1;
}

// 0x1edbd8: machine-generated draft
// not decompiled yet: sub_1D841C, sub_1E24DC
GFUNC(0x1edbd8, u32, sub_1EDBD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_1E24DC(r1, r2, r3, t1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r0 + 4) = t2;
    if (t1 == 2) { t3 = *G<u8>(r0 + 9); }
    r5 = t1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r6 = 1;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 2) ? t3 : t2);
    if (!((t1 != 2) || (((t1 == 2) ? t3 : t2) != 0))) {
        *G<u8>(r4 + 9) = r6;
        return sub_1D841C(*G<u32>(*G<u32>(0x2ef588) + 0x14), r1);
    }
    return r0;
}

// 0x1edd80: machine-generated draft
GFUNC(0x1edd80, u32, sub_1EDD80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t11{}, t13{}, t2{}, t3{}, t6{}, t8{};
    float t7{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r1) + 0x10);
    t3 = fcallx(t2, fr + 0, r1, t2, r3, f0);
    t6 = vcall(r1, 5);
    t7 = xr.s0;
    t8 = (u32)HAND(Game_Alloc_B(0x18));
    r4 = r0 + 8;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t7;
    f16 = t7;
    r0 = t8;
    r1 = 0;
    if (t8 != 0) {
        *G<u32>(r0) = 0x2dee04;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0xc) = *G<u32>(fr + 4);
        t11 = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x10) = t11;
        *G<float>(r0 + 0x14) = f16 * f16;
        r1 = 0x2dee04;
        f0 = f16 * f16;
        r2 = t11;
    }
    *G<u32>(r4 + ((u32)*G<u16>(r4 + 0xc) << 2)) = r0;
    t13 = *G<u16>(r4 + 0xc);
    *G<u16>(r4 + 0xc) = t13 + 1;
    return t13 + 1;
}

// 0x1ee478: machine-generated draft
EXTRA_RESULTS(0x1ee478, 2)
GFUNC(0x1ee478, u32, sub_1EE478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t17{}, t19{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t15{};
    t1 = *G<u32>(r0 + 0x5c);
    r6 = r1;
    r5 = r2;
    r4 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x58);
        r4 = t2;
        r7 = 0x2f0b7c;
        r8 = 0;
        if (t2 != 0) {
            t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
            t19 = xr.r1;
            r0 = t5;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1ee4b4:
            if (r0 == r7) goto L_1ee4cc;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_1ee4b4;
        }
        r4 = r8;
    }
L_1ee4cc:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r0);
        r1 = 0x40000092 & ~t8;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t8) != 0) ? 0 : r0);
    }
    if (r0 != 0) {
        t9 = *G<u32>(r4 + 0x220);
        t12 = vcall(t9, 8, *G<u32>(*G<u32>(t9) + 0x20), r2, r3);
        t13 = *G<u32>(t12 + 4);
        t15 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t12 + 8) - t13);
        r0 = (((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) <= (s32)r6) ? 0 : t13);
        r1 = (u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
        r2 = (u32)((s32)(u32)(t15 >> 32) >> 3);
        r3 = 0;
        r14 = 0;
        if ((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) > (s32)r6) {
            *G<u32>(r5) = *G<u32>((r0 + ((r6 + (r6 << 1)) << 4)) + 0xc);
            t17 = *G<u32>((r0 + ((r6 + (r6 << 1)) << 4)) + 0x1c);
            *G<u32>(r5 + 4) = t17;
            *G<u32>(r5 + 8) = *G<u32>((r0 + ((r6 + (r6 << 1)) << 4)) + 0x2c);
            r1 = t17;
            r0 = 1;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x1f3d08: machine-generated draft
GFUNC(0x1f3d08, u32, sub_1F3D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1f3d7c{}, cnd_1f3da8{};
    r3 = r0 | r1;
    if (((r0 | r1) & 3) == 0) {
    L_1f3d14:
        if (r2 >= 4) {
            t1 = *G<u32>(r0);
            t2 = *G<u32>(r1);
            r3 = t1;
            r0 = r0 + 4;
            r12 = t2;
            r1 = r1 + 4;
            r2 = r2 - 4;
            if (t1 == t2) goto L_1f3d14;
            if ((r3 & 0xff) != (r12 & 0xff)) return (r3 & 0xff) - (r12 & 0xff);
            r0 = (r3 & 0xff) - (r12 & 0xff);
            r1 = r12 & 0xff;
            if (((r3 << 0x10) >> 0x10) != ((r12 << 0x10) >> 0x10)) return ((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10);
            r0 = ((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10);
            r1 = (r12 << 0x10) >> 0x10;
            t3 = (((r3 & 0xffffff) == (r12 & 0xffffff)) ? (r3 >> 0x18) : ((r3 & 0xffffff) - (r12 & 0xffffff)));
            return (((r3 & 0xffffff) == (r12 & 0xffffff)) ? (t3 - (r12 >> 0x18)) : t3);
        }
    }
    if (r2 == 0) return ((r2 == 0) ? 0 : r0);
    r0 = ((r2 == 0) ? 0 : r0);
    cnd_1f3d7c = (r2 & 1) != 0;
    r2 = (((r2 & 1) != 0) ? (r2 + 1) : r2);
    if (cnd_1f3d7c) goto L_1f3d98;
L_1f3d88:
    t4 = *G<u8>(r0);
    t5 = *G<u8>(r1);
    r3 = t4 - t5;
    r0 = r0 + 1;
    r12 = t5;
    r1 = r1 + 1;
    if (t4 != t5) goto L_1f3db0;
L_1f3d98:
    t6 = *G<u8>(r0);
    t7 = *G<u8>(r1);
    r3 = t6 - t7;
    r0 = r0 + 1;
    r12 = t7;
    r1 = r1 + 1;
    if (t6 == t7) {
        cnd_1f3da8 = r2 != 2;
        r2 = r2 - 2;
        if (cnd_1f3da8) goto L_1f3d88;
    }
L_1f3db0:
    return r3;
}

// 0x1f3eac: machine-generated draft
EXTRA_RESULTS(0x1f3eac, 14)
GFUNC(0x1f3eac, u32, sub_1F3EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t6{}, t7{}, t9{};
    float t10{}, t12{}, t13{}, t8{};
    t1 = *G<u32>(r0 + 8);
    if (t1 != 0) { t2 = (u32)HAND(Game_Free(t1)); }
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t13 = xr.s1;
        t12 = xr.s0;
        t11 = xr.r1;
        r1 = t11;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t12;
        f1 = t13;
    }
    t7 = *G<u8>(r4 + 0x1c);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<float>(r4 + 0x10);
        t9 = *G<u32>(0x2ef870);
        t10 = *G<float>(t9 + 0x124);
        if (t10 != t8) { *G<float>(t9 + 0x124) = t8; }
        r0 = t9;
        f0 = t8;
        f1 = t10;
    }
    return (xr.r1 = r1, xr.s0 = f0, xr.s1 = f1, r4);
}

// 0x1f4198: machine-generated draft
GFUNC(0x1f4198, u32, sub_1F4198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{};
    u32 t1{}, t2{};
    float t3{};
    bool cnd_1f41c8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x24);
    if (t1 != 0) return r0;
    r3 = t1;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f1;
    r3 = r0 + 0x20;
    r12 = 0x3727c5ac;
    f0 = 0.0f;
    r0 = r0 + 0x48;
    if ((s32)f2u(f1) < (s32)0x3727c5ac) {
        if (f2u(f1) < (r12 | (r12 << 0x1a))) { *G<float>(r0) = f0; }
        cnd_1f41c8 = f2u(f1) < (r12 | (r12 << 0x1a));
        r4 = r12 | (r12 << 0x1a);
        r12 = f2u(f1);
        if (cnd_1f41c8) goto L_1f4224;
    }
    *G<float>(r3 + 8) = f0;
    *G<u8>(r3 + 4) = 1;
    t2 = *G<u32>(fr + 0);
    *G<u32>(r3 + 0x18) = r1;
    *G<u32>(r3 + 0xc) = t2;
    *G<float>(r3 + 0x14) = f1;
    *G<u32>(r3 + 0x10) = r0;
    t3 = *G<float>(r3 + 0x14);
    *G<u8>(r3 + 5) = r2;
    *G<float>(r3 + 0x1c) = f0;
    *G<float>(r3 + 0x20) = t3 * (float)(s32)r1;
    *G<float>(r3 + 0x24) = (t3 * (float)(s32)r1) - f0;
    f2 = t3;
    r12 = t2;
    f1 = t3 * (float)(s32)r1;
    f0 = (t3 * (float)(s32)r1) - f0;
L_1f4224:
    return r0;
}

// 0x1f898c: machine-generated draft
// not decompiled yet: sub_1FA0A0
GFUNC(0x1f898c, u32, sub_1F898C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    if (r0 > 0x7f) return r0;
    t1 = (u32)sub_1FA0A0();
    t3 = *G<u8>(*G<u32>(t1) + r0);
    t4 = (((t3 & 0x10) == 0) ? r0 : (((t3 & 0x10) != 0) ? (r0 + 0x20) : t3));
    return t4;
}

// 0x1fa738: machine-generated draft
// not decompiled yet: sub_13E80C, sub_13E8E8
EXTRA_RESULTS(0x1fa738, 2)
GFUNC(0x1fa738, u32, sub_1FA738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r11{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r0);
    t5 = *G<u32>(r0 + 4);
    t6 = *G<u32>(r0 + 8);
    r11 = r2;
    r3 = t1;
    r4 = t2;
    r5 = t3;
    r0 = t4;
    r1 = t5;
    r2 = t6;
    if (!(((t4 & 0x40000000) != 0) || ((t1 & 0x40000000) != 0))) {
        t7 = (u32)sub_13E8E8(r0, r1, r2, r3);
        t8 = xr.r1;
        t9 = (u32)sub_13E80C(t7, t8, 0, 0);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x1fa7b4: machine-generated draft
GFUNC(0x1fa7b4, u32, sub_1FA7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x347f54;
}

// 0x1fb878: machine-generated draft
GFUNC(0x1fb878, u32, sub_1FB878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1);
    t2 = (((t1 & 0x400) != 0) ? (u32)((s32)(((t1 & 0x400) != 0) ? (r0 << 0x18) : r0) >> 0x18) : (((t1 & 0x400) != 0) ? (r0 << 0x18) : r0));
    if ((t1 & 0x400) != 0) return t2;
    r1 = t1;
    r0 = t2;
    t3 = (((r1 & 0x100) != 0) ? (u32)((s32)(((r1 & 0x100) != 0) ? (r0 << 0x10) : r0) >> 0x10) : (((r1 & 0x100) != 0) ? (r0 << 0x10) : r0));
    return t3;
}

// 0x1fb89c: machine-generated draft
GFUNC(0x1fb89c, u32, sub_1FB89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    if ((t1 & 0x400) != 0) return (((t1 & 0x400) != 0) ? (r0 & 0xff) : r0);
    r1 = t1;
    r0 = (((t1 & 0x400) != 0) ? (r0 & 0xff) : r0);
    t2 = (((r1 & 0x100) != 0) ? ((((r1 & 0x100) != 0) ? (r0 << 0x10) : r0) >> 0x10) : (((r1 & 0x100) != 0) ? (r0 << 0x10) : r0));
    return t2;
}

// 0x20140c: machine-generated draft
// not decompiled yet: sub_136580, sub_1FF218
GFUNC(0x20140c, u32, sub_20140C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t44{}, t45{}, t46{}, t49{}, t5{}, t7{}, t8{}, t9{};
    float t40{};
    bool cnd_201558{}, cnd_2015ec{}, cnd_20162c{};
    t1 = *G<u32>(r0 + 0x48);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 2) : t1) & 0xfffffffd) : ((r1 != 0) ? (t1 | 2) : t1));
    *G<u32>(r0 + 0x48) = t2;
    t3 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r5 = r1;
    r6 = t3;
    r0 = t2;
    if (t3 != 0) {
        r6 = ((r5 != 0) ? 0 : r6);
        if (r5 == 0) {
            t4 = *G<u32>(r4 + 0xb4);
            r0 = t4;
            r6 = ((t4 != 0) ? t4 : r6);
        }
        t5 = *G<u8>(r4 + 0x94);
        t7 = (u32)sub_136580(*G<u32>(r4 + 0x5c), ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r1)), 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = *G<u32>(r4 + 0x5c);
        t9 = *G<u32>(t8 + 0x28);
        t10 = *G<u32>(t8 + 0x22c);
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t10 >= (s32)0) {
            t11 = *G<u32>(r0 + 0x10);
            t12 = *G<u32>(r0 + 0xc);
            r3 = t11 - t12;
            r12 = t12;
            if ((s32)r1 < (s32)(u32)((s32)(t11 - t12) >> 2)) {
                t13 = *G<u32>(r0 + 0x28);
                r3 = t13;
                if ((s32)t13 > (s32)0) {
                    t14 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t14 + (((r1 * r3) + r2) << 2)) = r6;
                    r1 = (r1 * r3) + r2;
                    r0 = t14;
                }
            }
        }
    }
    t15 = *G<u32>(r4 + 0x6c);
    r1 = t15;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x5c);
        t17 = *G<u32>(t16 + 0x28);
        t18 = *G<u32>(t16 + 0x14c);
        r2 = t18;
        r1 = ((r5 != 0) ? 0 : r1);
        r3 = 0;
        r0 = t17;
        if ((s32)t18 >= (s32)0) {
            t19 = *G<u32>(r0 + 0xc);
            t20 = *G<u32>(r0 + 0x10);
            r6 = t19;
            r12 = t20 - t19;
            if ((s32)r2 < (s32)(u32)((s32)(t20 - t19) >> 2)) {
                t21 = *G<u32>(r0 + 0x28);
                r12 = t21;
                if ((s32)t21 > (s32)0) {
                    t22 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t22 + (((r2 * r12) + r3) << 2)) = r1;
                    r2 = (r2 * r12) + r3;
                    r0 = t22;
                }
            }
        }
    }
    t23 = *G<u32>(r4 + 0x74);
    r2 = t23;
    if (t23 != 0) {
        t24 = *G<u32>(r4 + 0x5c);
        t25 = *G<u32>(t24 + 0x28);
        t26 = *G<u32>(t24 + 0x154);
        r1 = t26;
        r2 = ((r5 != 0) ? 0 : r2);
        r3 = 0;
        r0 = t25;
        if ((s32)t26 >= (s32)0) {
            t27 = *G<u32>(r0 + 0xc);
            t28 = *G<u32>(r0 + 0x10);
            r6 = t27;
            r12 = t28 - t27;
            if ((s32)r1 < (s32)(u32)((s32)(t28 - t27) >> 2)) {
                t29 = *G<u32>(r0 + 0x28);
                r12 = t29;
                if ((s32)t29 > (s32)0) {
                    t30 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t30 + (((r1 * r12) + r3) << 2)) = r2;
                    r1 = (r1 * r12) + r3;
                    r0 = t30;
                }
            }
        }
    }
    t31 = *G<u32>(r4 + 0x7c);
    if (t31 != 0) { t32 = *G<u32>(r4 + 0x80); }
    cnd_201558 = (t31 == 0) || (((t31 != 0) ? t32 : r6) == 0);
    r7 = t31;
    r6 = ((t31 != 0) ? t32 : r6);
    if (!(cnd_201558)) {
        t33 = (u32)sub_1FF218(r7, ((r5 != 0) ? 0 : r6), r2, r3, f0, f1, 0, 0, f2, f3);
        r6 = ((r5 != 0) ? 0 : r6);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t33 != 0) {
            t34 = *G<u32>(r7 + 0x28);
            t35 = *G<u32>(t34 + 0x10);
            t36 = *G<u32>(t34 + 0xc);
            r0 = t34;
            r1 = 0;
            r2 = 0;
            r3 = t35 - t36;
            r12 = t36;
            if ((s32)0 < (s32)(u32)((s32)(t35 - t36) >> 2)) {
                t37 = *G<u32>(r0 + 0x28);
                r3 = t37;
                if ((s32)t37 > (s32)0) {
                    t38 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t38 + (((r1 * r3) + r2) << 2)) = r6;
                    r1 = (r1 * r3) + r2;
                    r0 = t38;
                }
            }
        }
    }
    t39 = *G<u32>(r4 + 0x98);
    if (r5 == 0) { t40 = *G<float>(r4 + 0x8c); }
    r0 = t39;
    f0 = ((r5 == 0) ? t40 : ((r5 != 0) ? 0.0f : f0));
    if (t39 != 0) {
        t41 = *G<u8>(r4 + 0x95);
        r0 = 0;
        if (t41 > 0) {
        L_2015ec:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x98) + ((r0 + (r0 << 1)) << 2)) + 0x16c) = f0;
            t44 = *G<u8>(r4 + 0x95);
            cnd_2015ec = t44 > ((r0 + 1) & 0xff);
            r1 = t44;
            r2 = r0 + (r0 << 1);
            r0 = (r0 + 1) & 0xff;
            if (cnd_2015ec) goto L_2015ec;
        }
    }
    t45 = *G<u32>(r4 + 0x9c);
    r0 = t45;
    if (t45 != 0) {
        t46 = *G<u8>(r4 + 0x96);
        r0 = 0;
        if (t46 > 0) {
        L_20162c:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x9c) + (r0 << 2)) + 0x25c) = f0;
            t49 = *G<u8>(r4 + 0x96);
            cnd_20162c = t49 > ((r0 + 1) & 0xff);
            r1 = t49;
            r0 = (r0 + 1) & 0xff;
            if (cnd_20162c) goto L_20162c;
        }
    }
    return r0;
}

// 0x204c8c: machine-generated draft
// not decompiled yet: sub_128764
GFUNC(0x204c8c, u32, sub_204C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_204cac{};
    t1 = (u32)(s32)*G<s8>(0x2f0661);
    t2 = (u32)(s32)*G<s8>(0x2f0662);
    r6 = 0x2f0660;
    r0 = t1 & ~t2;
    r1 = t2;
    r5 = (((t1 & ~t2) != 0) ? 0x33c254 : r5);
    r4 = (((t1 & ~t2) != 0) ? 0 : r4);
    if ((t1 & ~t2) != 0) {
    L_204cac:
        t3 = *G<u32>(r5 + (r4 << 2));
        if (t3 != 0) { t4 = fcall(t3, t3, r1, r2, r3); }
        cnd_204cac = (s32)(r4 + 1) < (s32)8;
        r0 = ((t3 != 0) ? t4 : t3);
        r4 = r4 + 1;
        if (cnd_204cac) goto L_204cac;
        t5 = *G<u8>(r6 + 1);
        r0 = t5;
        if (t5 != 0) {
            t7 = (u32)sub_128764(*G<u32>(r6 + 8));
            *G<u8>(r6 + 1) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r6 + 2) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x205000: machine-generated draft
GFUNC(0x205000, u32, sub_205000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    r1 = 0;
L_205008:
    t1 = *G<u16>(r0);
    t2 = ((t1 == 0) ? ((t1 != 0) ? (r1 + 1) : r1) : ((t1 != 0) ? (r0 + 2) : r0));
    r2 = t1;
    r1 = ((t1 != 0) ? (r1 + 1) : r1);
    r0 = t2;
    if (t1 != 0) goto L_205008;
    return r0;
}

// 0x205004: machine-generated draft
GFUNC(0x205004, u32, sub_205004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    r1 = 0;
L_205008:
    t1 = *G<u16>(r0);
    t2 = ((t1 == 0) ? ((t1 != 0) ? (r1 + 1) : r1) : ((t1 != 0) ? (r0 + 2) : r0));
    r2 = t1;
    r1 = ((t1 != 0) ? (r1 + 1) : r1);
    r0 = t2;
    if (t1 != 0) goto L_205008;
    return r0;
}

// 0x20a01c: machine-generated draft
// not decompiled yet: sub_20571C
GFUNC(0x20a01c, u32, sub_20A01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = *G<u32>(*G<u32>(0x2ef870) + 0x1b4);
    t3 = *G<u16>(r0 + 0xa);
    t4 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1d)) >> 3) << 8;
    *G<u32>(fr + 4) = (u32)((s32)((t3 - r2) + ((u32)((s32)(t3 - r2) >> 0x1f) >> 0x1d)) >> 3) << 8;
    *G<u32>(fr + 8) = (r1 << 2) * r2;
    t5 = (u32)sub_20571C(t2, (r1 << 2) * r2, 0, t4 + 0x1c000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u8>(r0 + 0xc) = 1;
    return 1;
}

// 0x20a638: machine-generated draft
EXTRA_RESULTS(0x20a638, 2)
GFUNC(0x20a638, u32, sub_20A638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    if (t1 == 0) { *G<u32>(r0) = ((t1 == 0) ? 1 : t1); }
    return (xr.r1 = ((t1 == 0) ? 1 : t1), ((t1 != 0) ? 0 : ((t1 == 0) ? ((t1 == 0) ? 1 : t1) : r0)));
}

// 0x20ad18: machine-generated draft
// not decompiled yet: sub_205DDC, sub_205E34
GFUNC(0x20ad18, float, sub_20AD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t7{}, t8{}, t9{};
    u64 t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_205E34(0, 0x3b9aca00, 0xffb0ff0, (u32)((s32)0xffb0ff0 >> 0x1f));
    t2 = xr.r1;
    t3 = (u64)r0 * (u64)t1;
    t4 = (u64)(s64)(s32)r1 * (s64)(s32)t2;
    t5 = (u64)r1 * (u64)t1;
    t6 = (u64)t2 * (u64)r0;
    t7 = (((r1 * 0) + (((u32)((s32)r1 >> 0x1f) * t1) + (u32)(t5 >> 32))) + ((t2 * 0) + (((u32)((s32)t2 >> 0x1f) * r0) + (u32)(t6 >> 32)))) + ((((u32)t5 + (u32)t6) < (u32)t5) ? 1 : 0);
    t8 = (t7 + (((u32)t4 + 0) + (((0 + (u32)(t3 >> 32)) < 0) ? 1 : 0))) + (((((u32)t5 + (u32)t6) + (u32)(t3 >> 32)) < ((u32)t5 + (u32)t6)) ? 1 : 0);
    t9 = (u32)sub_205E34(((u32)t5 + (u32)t6) + (u32)(t3 >> 32), t8, 0x3e8, 0);
    t10 = xr.r1;
    t11 = (u32)sub_205DDC(t9, t10);
    return u2f(t11) * 9.999999974752427e-07f;
}

// 0x20b310: machine-generated draft
EXTRA_RESULTS(0x20b310, 2)
GFUNC(0x20b310, u32, sub_20B310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    r3 = r0 + 1;
    goto L_20b328;
L_20b318:
    t1 = *G<u8>(r0);
    if (t1 == 0) return (xr.r1 = t1, ((t1 == 0) ? ((r0 + 1) - r3) : (r0 + 1)));
    r1 = t1;
    r0 = ((t1 == 0) ? ((r0 + 1) - r3) : (r0 + 1));
L_20b328:
    r2 = (((r0 & 3) == 0) ? 0x1010101 : r2);
    if ((r0 & 3) != 0) goto L_20b318;
L_20b334:
    t2 = *G<u32>(r0);
    r1 = ((t2 - r2) & ~t2) & (r2 << 7);
    r0 = r0 + 4;
    r12 = t2 - r2;
    if ((((t2 - r2) & ~t2) & (r2 << 7)) == 0) goto L_20b334;
    if ((r1 << 0x18) != 0) return (xr.r1 = r1, (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3)));
    r2 = r1 << 0x18;
    r0 = (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3));
    if ((r1 << 0x10) != 0) return (xr.r1 = r1, (((r1 << 0x10) != 0) ? (r0 - 2) : r0));
    r2 = r1 << 0x10;
    r0 = (((r1 << 0x10) != 0) ? (r0 - 2) : r0);
    return (xr.r1 = r1 << 8, (((r1 << 8) != 0) ? (r0 - 1) : r0));
}

// 0x20c6e4: machine-generated draft
// not decompiled yet: sub_20A23C
GFUNC(0x20c6e4, u32, sub_20C6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x2ef7ec);
    t2 = *G<u8>(0x2ef7d6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_20A23C(t1, r0, 4, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x20c830: machine-generated draft
// not decompiled yet: sub_11C748, sub_12004C, sub_129AA8, sub_2050EC, sub_205108, sub_209040, sub_209060, sub_20C998
GFUNC(0x20c830, u32, sub_20C830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_20c878{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_20C998(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 4);
        r1 = t2;
        r6 = 0;
        r0 = (((s32)t2 <= (s32)0) ? 0 : r0);
        if ((s32)t2 > (s32)0) {
            if ((r1 & 1) == 1) { *G<u32>(r4 + 0x54) = r6; }
            if ((r1 & 1) == 1) { *G<u32>(r4 + 0x5c) = r6; }
            r0 = r1 & 1;
        }
        if ((s32)r1 > (s32)r0) {
        L_20c878:
            *G<u32>((r4 + (r0 << 2)) + 0x54) = r6;
            *G<u32>((r4 + (r0 << 2)) + 0x5c) = r6;
            *G<u32>((r4 + (r0 << 2)) + 0x58) = r6;
            *G<u32>((r4 + (r0 << 2)) + 0x60) = r6;
            t3 = *G<u32>(r4 + 4);
            cnd_20c878 = (s32)t3 > (s32)(r0 + 2);
            r1 = t3;
            r0 = r0 + 2;
            if (cnd_20c878) goto L_20c878;
        }
        t4 = (u32)sub_12004C(1);
        *G<u16>(r4 + 0x64) = (u32)(s32)(s16)t4;
        t5 = *G<u32>(r4 + 8);
        t6 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0x68) = (t5 << 1) * t6;
        t8 = *G<u32>((r4 + (*G<u32>(r4 + 0x54) << 2)) + 0x20);
        *G<u32>(fr + 0) = (u32)(s32)(s16)t4;
        t9 = (u32)sub_205108(r4 + 0x40, t8, 1, (t5 << 1) * t6, 0.0f, 0.0f, *G<u32>(fr + 0));
        t10 = *G<u32>(r4 + 4);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 2) {
            t11 = *G<u32>(r4 + 0x58);
            t12 = (u32)(s32)*G<s16>(r4 + 0x64);
            t13 = *G<u32>(r4 + 0x68);
            t14 = *G<u32>((r4 + (t11 << 2)) + 0x2c);
            *G<u32>(fr + 0) = t12;
            t15 = (u32)sub_205108(r4 + 0x44, t14, 2, t13, 0.0f, 0.0f, *G<u32>(fr + 0));
            t16 = *G<u32>(r4 + 4);
            r1 = 0;
            r0 = t16;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = ((t16 == 2) ? 3 : r5);
            if (t16 == 2) goto L_20c920;
        }
        r5 = 1;
    L_20c920:
        t17 = (u32)sub_2050EC(r5);
        t18 = (u32)sub_209060(0x315bdc, 0, 0, 0);
        t19 = (u32)sub_129AA8(r5);
        t20 = (u32)sub_209040(0x315bdc);
        *G<u32>(fr + 0) = 3;
        *G<u32>(fr + 4) = 0xfffffffe;
        t23 = (u32)sub_11C748(*G<u32>(0x2ef758), 0x11cae4, r4, 0x1000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x74) = t23;
        *G<u8>(r4 + 0x98) = 1;
        *G<u8>(r4 + 0x99) = r6;
        r0 = 1;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x315bd0;
    }
    return r0;
}

// 0x20cd48: machine-generated draft
// not decompiled yet: sub_20A23C
GFUNC(0x20cd48, u32, sub_20CD48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x2ef7d6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_20A23C(r0, r1, r2, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t2;
}

// 0x20d308: machine-generated draft
// not decompiled yet: sub_1098B8, sub_20D6E8
EXTRA_RESULTS(0x20d308, 2)
GFUNC(0x20d308, u32, sub_20D308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u8>(0x1ff80014);
    t2 = (u32)(s32)*G<s8>(0x2eff08);
    r2 = (t1 & 1) | t2;
    r3 = t2;
    r1 = (((r0 & 0x80000000) != 0) ? ((r0 >> 0x1b) - 0x20) : (r0 >> 0x1b));
    if (((t1 & 1) | t2) != 0) {
        if (((r1 + 7) == 0) || (r1 == 1)) goto L_20d36c;
        return sub_1098B8(r0, 0, *G<u32>(fr + 4));
    }
    if ((r1 + 1) == 0) {
        t5 = (u32)sub_1098B8(r0, 0, *G<u32>(fr + 4));
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    return sub_20D6E8(0, 0, 0, r3);
L_20d36c:
    return (xr.r1 = r1, r0);
}

// 0x20ddd0: machine-generated draft
// not decompiled yet: sub_20A23C
GFUNC(0x20ddd0, u32, sub_20DDD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x2ef7d6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_20A23C(r0, r1, 4, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t2;
}

// 0x20df54: machine-generated draft
GFUNC(0x20df54, u32, sub_20DF54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x347f40;
}

// 0x229d94: machine-generated draft
// not decompiled yet: sub_20A23C
GFUNC(0x229d94, u32, sub_229D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x2ef7e4);
    t2 = *G<u8>(0x2ef7d6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_20A23C(t1, r1, r2, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x23ff20: machine-generated draft
// not decompiled yet: sub_23E37C, sub_23E3E4, sub_23EDD4, sub_23EED0, sub_23EF30, sub_23FDF0
GFUNC(0x23ff20, u32, sub_23FF20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t7{}, t8{}, t9{};
    float t29{}, t33{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r0 + 0x6c);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = (u32)sub_23FDF0(r4);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
    }
    t3 = *G<u16>(r4 + 0x6c);
    r0 = t3;
    if ((t3 & 2) != 0) {
        t4 = *G<u32>(r4 + 0x20);
        t5 = *G<float>(r4 + 0x24);
        *G<float>(r4 + 0x28) = t5 * ((float)(s32)t4 * 3.055487832170911e-05f);
        t7 = (u32)sub_23E3E4(0x3401b0, *G<u32>(r4) & 0xff, 0, 0, t5 * ((float)(s32)t4 * 3.055487832170911e-05f));
        t8 = *G<u8>(r4 + 0xe);
        r0 = t8;
        f1 = (float)(s32)t4 * 3.055487832170911e-05f;
        f0 = t5 * ((float)(s32)t4 * 3.055487832170911e-05f);
        f2 = (float)(s32)t4;
        r1 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u16>(r4 + 0x6c);
            *G<u16>(r4 + 0x6c) = t9 | 0x20;
            r0 = t9;
            r1 = t9 | 0x20;
        }
        r5 = 1;
    }
    t10 = *G<u16>(r4 + 0x6c);
    r0 = t10;
    if ((t10 & 4) != 0) {
        t11 = *G<u32>(r4);
        t12 = *G<u8>(r4 + 0xf);
        t13 = (u32)sub_23EDD4(0x3401b0, t11 & 0xff, t12);
        r0 = t13;
        r2 = t12;
        r1 = 0;
        r14 = 0;
        r5 = 1;
    }
    t14 = *G<u16>(r4 + 0x6c);
    r0 = t14;
    if ((t14 & 8) != 0) {
        t15 = *G<u32>(r4);
        t16 = (u32)(s32)*G<s16>(r4 + 0x10);
        t17 = (u32)(s32)*G<s16>(r4 + 0x12);
        t18 = (u32)sub_23EED0(0x3401b0, t15 & 0xff, t16, t17);
        r0 = t18;
        r2 = t16;
        r3 = t17;
        r1 = 0;
        r14 = 0;
    }
    t19 = *G<u16>(r4 + 0x6c);
    r0 = t19;
    if ((t19 & 0x10) != 0) {
        t20 = (u32)(s32)*G<s16>(r4 + 0x1a);
        t21 = (u32)(s32)*G<s16>(r4 + 0x1c);
        t22 = (u32)(s32)*G<s16>(r4 + 0x18);
        t23 = (u32)(s32)*G<s16>(r4 + 0x14);
        t24 = (u32)(s32)*G<s16>(r4 + 0x16);
        *G<u32>(fr + 0) = t22;
        *G<u32>(fr + 4) = t20;
        *G<u32>(fr + 8) = t21;
        t26 = (u32)sub_23EF30(0x3401b0, *G<u32>(r4) & 0xff, t23, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        r1 = 0;
        r12 = t21;
        r0 = t26;
        r2 = t23;
        r3 = t24;
        r14 = 0;
    }
    t27 = *G<u16>(r4 + 0x6c);
    r0 = t27;
    if ((t27 & 0x20) != 0) {
        t28 = *G<u8>(r4 + 0xe);
        r0 = t28;
        r2 = 2;
        r3 = 1;
        if (t28 != 0) {
            r2 = ((r0 == 1) ? 1 : r2);
        } else {
            t29 = *G<float>(r4 + 0x28);
            f0 = t29;
            r1 = 0x3faaaaab;
            r0 = f2u(t29);
            r3 = (((s32)f2u(t29) > (s32)0x3faaaaab) ? 0 : 1);
            r2 = 0;
            if ((s32)f2u(t29) <= (s32)0x3faaaaab) {
                r0 = f2u(f0);
                r3 = (((s32)f2u(f0) <= (s32)0x3f800000) ? 2 : r3);
            }
        }
        t31 = (u32)sub_23E37C(0x3401b0, *G<u32>(r4) & 0xff, r2, r3);
        r0 = t31;
        r1 = 0;
        r14 = 0;
    } else {
        if (r5 == 0) goto L_240188;
    }
    t32 = *G<u16>(r4 + 0x1e);
    *G<u32>(r4 + 0x2c) = 0x578;
    t33 = *G<float>(r4 + 0x28);
    t34 = *G<u32>((((0x18 & (t32 << 1)) + 0x2dcc74) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = ftou((1400.0f + (float)(s32)t34 * t33));
    t36 = *G<u32>(((0x2dcc8c + ((u32)*G<u8>(r4 + 0xe) << 3)) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = ftou((1400.0f + (float)(s32)t34 * t33)) + t36;
    t38 = *G<u32>(((0x2dcca4 + ((u32)*G<u8>(r4 + 0xf) << 3)) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = (ftou((1400.0f + (float)(s32)t34 * t33)) + t36) + t38;
    t39 = *G<u32>(r4 + 0x48);
    if (t39 == 0) { t40 = *G<u32>(r4 + 0x4c); }
    r1 = (ftou((1400.0f + (float)(s32)t34 * t33)) + t36) + t38;
    r3 = 0x2dcca4;
    r2 = ((t39 == 0) ? t40 : t39);
    r0 = 1;
    f2 = t33;
    f0 = u2f(ftou((1400.0f + (float)(s32)t34 * t33)));
    f1 = (float)(s32)t34;
    if (!((t39 != 0) || (((t39 == 0) ? t40 : t39) != 0))) {
        t41 = *G<u32>(r4 + 0x50);
        if (t41 == 0) { t42 = *G<u32>(r4 + 0x54); }
        r2 = ((t41 == 0) ? t42 : t41);
        if ((t41 == 0) && (((t41 == 0) ? t42 : t41) == 0)) goto L_24014c;
    }
    r0 = 2;
L_24014c:
    t43 = *G<u32>(r4 + 0x58);
    if (t43 == 0) { t44 = *G<u32>(r4 + 0x5c); }
    r2 = ((t43 == 0) ? t44 : t43);
    if (!((t43 != 0) || (((t43 == 0) ? t44 : t43) != 0))) {
        t45 = *G<u32>(r4 + 0x60);
        if (t45 == 0) { t46 = *G<u32>(r4 + 0x64); }
        r2 = ((t45 == 0) ? t46 : t45);
        if ((t45 == 0) && (((t45 == 0) ? t46 : t45) == 0)) goto L_240178;
    }
    r0 = r0 + 1;
L_240178:
    *G<u32>(r4 + 0x2c) = r1 + ((r0 * 0x113) << 3);
    r2 = 0x113;
    r1 = r1 + ((r0 * 0x113) << 3);
    r0 = r0 * 0x113;
L_240188:
    t47 = *G<u16>(r4 + 0x6c);
    *G<u16>(r4 + 0x6c) = t47 & 0x8000;
    return t47 & 0x8000;
}

// 0x254824: machine-generated draft
EXTRA_RESULTS(0x254824, 2)
GFUNC(0x254824, u32, sub_254824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    t3 = vcallx(r0, 2, 0x20, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    t7 = xr.r1;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    r14 = 0;
    r1 = t7;
    if (t3 == 0) goto L_2548ac;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0) = 0x20000004;
    t4 = *G<u32>(r4);
    r1 = 0;
    r2 = t4;
    if (t4 == 0x20000002) goto L_2548e0;
    if (r2 == 0x20000004) goto L_2548c0;
    if (r2 == 0x20000009) goto L_2548b0;
    r1 = r2 - 0x20000011;
    if ((r2 - 0x10) != 0x20000001) goto L_2548ac;
    r1 = r0 + 0x1c;
    if (r4 == 0) goto L_2548ac;
L_2548a4:
    *G<u32>(r1) = r4 - r1;
    r2 = r4 - r1;
L_2548ac:
    return (xr.r1 = r1, r0);
L_2548b0:
    r1 = r0 + 0x1c;
    if (r4 == 0) goto L_2548ac;
    goto L_2548a4;
L_2548c0:
    t5 = *G<u32>(r4 + 0x1c);
    t6 = ((((t5 != 0) ? (t5 + (r4 + 0x1c)) : r1) != 0) ? (((t5 != 0) ? (t5 + (r4 + 0x1c)) : r1) - (r0 + 0x1c)) : ((t5 != 0) ? (t5 + (r4 + 0x1c)) : r1));
    if (((t5 != 0) ? (t5 + (r4 + 0x1c)) : r1) != 0) { *G<u32>(r0 + 0x1c) = t6; }
    return (xr.r1 = t6, r0);
L_2548e0:
    r1 = r0 + 0x1c;
    if (r4 != 0) goto L_2548a4;
    return (xr.r1 = r1, r0);
}

// 0x260018: machine-generated draft
// not decompiled yet: sub_209FA8, sub_2A862C
GFUNC(0x260018, u32, sub_260018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_2A862C(r1);
    t2 = *G<u8>(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2d7d98;
    r5 = 0x2f01a8;
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0xec);
        t4 = *G<u32>(r6 + 0xf0);
        t5 = *G<u32>(r6 + 0xf4);
        t6 = *G<u32>(r6 + 0xf8);
        *G<u32>(fr + 0x40) = t3;
        *G<u32>(fr + 0x44) = t4;
        *G<u32>(fr + 0x48) = t5;
        *G<u32>(fr + 0x4c) = t6;
        t7 = *G<float>(r6 + 0xfc);
        t8 = *G<float>(r6 + 0x100);
        t9 = *G<float>(r6 + 0x104);
        t10 = *G<float>(r6 + 0x108);
        t11 = *G<float>(r6 + 0x10c);
        t12 = *G<float>(r6 + 0x110);
        t13 = *G<float>(r6 + 0x114);
        t14 = *G<float>(r6 + 0x118);
        *G<float>(fr + 0) = t7;
        *G<float>(fr + 4) = t8;
        *G<float>(fr + 8) = t9;
        *G<float>(fr + 0xc) = t10;
        *G<float>(fr + 0x10) = t11;
        *G<float>(fr + 0x14) = t12;
        *G<float>(fr + 0x18) = t13;
        *G<float>(fr + 0x1c) = t14;
        t15 = *G<float>(r6 + 0x11c);
        t16 = *G<float>(r6 + 0x120);
        t17 = *G<float>(r6 + 0x124);
        t18 = *G<float>(r6 + 0x128);
        t19 = *G<float>(r6 + 0x12c);
        t20 = *G<float>(r6 + 0x130);
        t21 = *G<float>(r6 + 0x134);
        t22 = *G<float>(r6 + 0x138);
        *G<float>(fr + 0x20) = t15;
        *G<float>(fr + 0x24) = t16;
        *G<float>(fr + 0x28) = t17;
        *G<float>(fr + 0x2c) = t18;
        *G<float>(fr + 0x30) = t19;
        *G<float>(fr + 0x34) = t20;
        *G<float>(fr + 0x38) = t21;
        *G<float>(fr + 0x3c) = t22;
        t23 = *G<u8>(r0 + 1);
        t24 = *G<u8>(r0 + 2);
        t25 = *G<u32>((fr + 0x40) + (r1 << 2));
        t26 = *G<u32>(r6 + 0x13c);
        t27 = *G<u32>((fr + 0) + (t23 << 2));
        t28 = *G<u32>(r6 + 0x140);
        t29 = *G<u32>(r5);
        t30 = *G<u32>(r6 + 0x148);
        t31 = *G<u32>((fr + 0x20) + (t24 << 2));
        *G<u32>(t29) = t26;
        *G<u32>(t29 + 4) = t28;
        t32 = (((t27 << 0x10) | (t31 << 0x14)) | (t25 | (t25 << 8))) | (t27 << 0x18);
        *G<u32>(t29 + 8) = t32 | (t31 << 0x1c);
        *G<u32>(t29 + 0xc) = t30;
        *G<u32>(r5) = t29 + 0x10;
        return t32 | (t31 << 0x1c);
    }
    t33 = *G<u8>(r0 + 3);
    r4 = t33;
    if (t33 == 0) goto L_260110;
    t34 = (u32)sub_209FA8(fr + 0, 0x2d7ee4, 0x44, r3);
    t35 = *G<u32>(r6 + 0x190);
    t36 = *G<u32>(r6 + 0x194);
    t37 = *G<u32>(r5);
    t38 = *G<u32>((fr + 0) + (r4 << 2));
    t39 = *G<u32>(r6 + 0x19c);
    *G<u32>(t37) = t35;
    *G<u32>(t37 + 4) = t36;
    *G<u32>(t37 + 8) = t38;
    *G<u32>(t37 + 0xc) = t39;
    r1 = t37;
    r2 = t36;
    r0 = t35;
    r3 = t38;
    r12 = t39;
    r14 = 0;
    r6 = r6 + 0x194;
    r4 = t37 + 0x10;
L_260104:
    *G<u32>(r5) = r4;
    return r0;
L_260110:
    t40 = *G<u32>(r6 + 0xdc);
    t41 = *G<u32>(r5);
    t42 = *G<u32>(r6 + 0xe0);
    t43 = *G<u32>(r6 + 0xe4);
    t44 = *G<u32>(r6 + 0xe8);
    *G<u32>(t41) = t40;
    *G<u32>(t41 + 4) = t42;
    *G<u32>(t41 + 8) = t43;
    *G<u32>(t41 + 0xc) = t44;
    r2 = t40;
    r1 = t41 + 4;
    r6 = r6 + 0xe0;
    r0 = t42;
    r3 = t43;
    r12 = t44;
    r4 = t41 + 0x10;
    goto L_260104;
}

// 0x2617d0: machine-generated draft
// not decompiled yet: sub_1BE904, sub_1BE984, sub_1C29EC, sub_25FA5C, sub_26154C, sub_261FA4, sub_26255C
GFUNC(0x2617d0, u32, sub_2617D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_25FA5C(r0);
    *G<u32>(t1) = 0x2e1e44;
    t2 = (u32)HAND(VecCtor(t1 + 0x13c, 0x129cd4, 4, 4));
    t3 = (u32)sub_1BE984(t2 + 0x10);
    t4 = (u32)sub_1BE904(t3, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t3 - 0x7a) = 0;
    t5 = (u32)sub_1C29EC(0x50, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = xr.r1;
    if (t5 != 0) { t7 = (u32)sub_26255C(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t3 - 0x14) = ((t5 != 0) ? t7 : t5);
    r5 = r1;
    r0 = ((t5 != 0) ? t7 : t5);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3 - 0x14c;
    r6 = 0;
    r1 = t6;
    if (((t5 != 0) ? t7 : t5) != 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r6;
        t8 = (u32)sub_261FA4(r0, 1, 1, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t9 = (u32)sub_26154C(r4, r5);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r14 = 0;
    }
    return r4;
}

// 0x262eac: machine-generated draft
// not decompiled yet: sub_1BDDD0, sub_1BDE4C, sub_1BDECC, sub_1BDF7C, sub_1BDFD4, sub_1BE030, sub_1FCE78, sub_2076A8, sub_20A638, sub_26550C, sub_2656BC, sub_265F58, sub_26814C, sub_268FD0, sub_269020, sub_26904C, sub_2693DC, sub_269FA8, sub_26A704
GFUNC(0x262eac, u32, sub_262EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t4{}, t6{}, t7{}, t9{};
    float t26{};
    t1 = *G<u8>(0x2f0d4d);
    r4 = 0x2f0d4c;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_26550C();
        t6 = (u32)sub_2656BC(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_1BDECC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_1FCE78(t7);
        t10 = (u32)sub_1BDF7C();
        t12 = (u32)sub_269020(t10);
        t13 = (u32)sub_1BDF7C();
        t15 = (u32)sub_268FD0(t13, 0, 0, 0);
        t16 = (u32)sub_1BDDD0();
        t17 = xr.r1;
        t18 = (u32)sub_269FA8(t16, t17, 0, 0);
        t19 = (u32)sub_1BDE4C();
        t20 = xr.r1;
        t21 = (u32)sub_2693DC(t19, t20, 0, 0);
        t22 = *G<u32>(0x2fd880);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t22 & 1) == 0) {
            t23 = (u32)sub_20A638(0x2fd880);
            t24 = xr.r1;
            r0 = t23;
            r1 = t24;
            r14 = 0;
            if (t23 != 0) {
                t25 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t26 = xr.s0;
                r0 = 0x2fd880;
                r1 = 0x26a75c;
                r2 = 0x100000;
                r3 = 0;
                r14 = 0;
                f0 = t26;
            }
        }
        t27 = (u32)sub_26A704(0x348100, 0, 0, r3);
        t28 = (u32)sub_265F58(0x2f0d54);
        t29 = (u32)sub_1BDF7C();
        t31 = (u32)sub_26904C(t29, 0, 0, 0, 0.0f);
        t32 = (u32)sub_2076A8();
        t34 = (u32)sub_26814C(t32);
        t35 = (u32)sub_1BDFD4();
        t37 = (u32)sub_26814C(t35);
        *G<u8>(r4 + 2) = 0;
        *G<u8>(r4 + 1) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x290978: machine-generated draft
// not decompiled yet: sub_1F3C9C
GFUNC(0x290978, u32, sub_290978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t5{}, t6{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 1, 0xf4d8d800, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 4) = t2;
    t3 = (u32)HAND(NodeOwner_SetVisible(t2, 0));
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t5 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 1, 0x6b2fc000, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 8) = t5;
    t6 = (u32)HAND(NodeOwner_SetVisible(t5, 0));
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t8 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 1, 0x74db5400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0xc) = t8;
    return HAND(NodeOwner_SetVisible(t8, 0));
}

// 0x2a4804: machine-generated draft
// not decompiled yet: sub_1B1264, sub_1B13E0
GFUNC(0x2a4804, u32, sub_2A4804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t31{}, t40{}, t6{};
    float t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    *G<u32>(fr + 60) = r3;
    *G<float>(fr + 32) = f0;
    *G<float>(fr + 36) = f1;
    *G<float>(fr + 40) = f2;
    *G<float>(fr + 44) = f3;
    t1 = *G<u32>(r2 + 0x3c);
    t2 = *G<u32>(fr + 0x58);
    r0 = 0x20 & ~t1;
    r4 = r1;
    r6 = r2;
    r7 = r3;
    r5 = t2;
    f16 = 1.0f;
    r1 = t1;
    if ((0x20 & ~t1) == 0) goto L_2a4960;
    t3 = *G<float>(fr + 0x20);
    t4 = *G<float>(fr + 0x24);
    t5 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x20) = t3 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    *G<float>(fr + 0x24) = t4 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    *G<float>(fr + 0x28) = t5 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    t6 = (u32)sub_1B1264(fr + 0, fr + 0x20, r5);
    t7 = *G<float>(t6);
    t8 = *G<float>(t6 + 4);
    t9 = *G<float>(t6 + 8);
    *G<float>(t6) = t7 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    *G<float>(t6 + 4) = t8 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    *G<float>(t6 + 8) = t9 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    t10 = (u32)sub_1B1264(fr + 0x20, r5, fr + 0);
    *G<u32>(r4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 8) = *G<u32>(r5);
    *G<u32>(r4 + 0xc) = *G<u32>(r6 + 0xc);
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x18) = *G<u32>(r5 + 4);
    *G<u32>(r4 + 0x1c) = *G<u32>(r6 + 0x1c);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x28);
    *G<u32>(r4 + 0x28) = *G<u32>(r5 + 8);
    t22 = *G<u32>(r6 + 0x2c);
    *G<u32>(r4 + 0x2c) = t22;
    r8 = fr + 0x20;
    r2 = fr + 0;
    r1 = t22;
    r0 = r4;
    r14 = 0;
L_2a492c:
    t23 = (u32)sub_1B13E0(r0, r7, r4);
    t24 = *G<u32>(r6 + 0xc);
    t25 = *G<u32>(r6 + 0x1c);
    t26 = *G<u32>(r6 + 0x2c);
    *G<u32>(r4 + 0xc) = t24;
    *G<u32>(r4 + 0x1c) = t25;
    *G<u32>(r4 + 0x2c) = t26;
    return t25;
L_2a4960:
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 0.0f;
    t27 = (u32)sub_1B1264(fr + 0xc, fr + 0, r5);
    t28 = *G<float>(t27);
    t29 = *G<float>(t27 + 4);
    t30 = *G<float>(t27 + 8);
    *G<float>(t27) = t28 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(t27 + 4) = t29 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(t27 + 8) = t30 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    t31 = (u32)sub_1B1264(fr + 0, r5, fr + 0xc);
    *G<u32>(r4) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 8) = *G<u32>(r5);
    *G<float>(r4 + 0xc) = 0.0f;
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x18) = *G<u32>(r5 + 4);
    *G<float>(r4 + 0x1c) = 0.0f;
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    t40 = *G<u32>(r5 + 8);
    *G<u32>(r4 + 0x28) = t40;
    *G<float>(r4 + 0x2c) = 0.0f;
    f17 = 0.0f;
    r3 = fr + 4;
    r2 = fr + 0xc;
    r1 = t40;
    r0 = r4;
    r14 = 0;
    goto L_2a492c;
}

// 0x2b9d30: machine-generated draft
// not decompiled yet: sub_2B9D48
GFUNC(0x2b9d30, u32, sub_2B9D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(20);   // 20 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f1;
    t1 = (u32)sub_2B9D48(r0, r1, fr + 0);
    return t1;
}

// 0x2ba798: machine-generated draft
GFUNC(0x2ba798, u32, sub_2BA798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t1{}, t10{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t146{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t156{}, t157{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t167{}, t168{}, t170{}, t171{}, t172{}, t173{}, t174{}, t178{}, t179{}, t18{}, t181{}, t182{}, t183{}, t184{}, t188{}, t189{}, t19{}, t191{}, t192{}, t193{}, t194{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t209{}, t21{}, t210{}, t211{}, t213{}, t214{}, t215{}, t216{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t228{}, t229{}, t23{}, t230{}, t231{}, t233{}, t234{}, t235{}, t237{}, t239{}, t24{}, t240{}, t241{}, t243{}, t245{}, t246{}, t247{}, t249{}, t25{}, t251{}, t252{}, t253{}, t255{}, t257{}, t258{}, t259{}, t26{}, t261{}, t263{}, t264{}, t265{}, t267{}, t268{}, t269{}, t27{}, t270{}, t272{}, t273{}, t274{}, t276{}, t278{}, t279{}, t28{}, t280{}, t281{}, t285{}, t286{}, t288{}, t289{}, t29{}, t290{}, t291{}, t295{}, t296{}, t298{}, t299{}, t3{}, t301{}, t302{}, t303{}, t305{}, t307{}, t308{}, t309{}, t311{}, t313{}, t314{}, t315{}, t317{}, t319{}, t320{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t331{}, t332{}, t333{}, t335{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t341{}, t342{}, t343{}, t344{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t353{}, t354{}, t355{}, t356{}, t357{}, t358{}, t359{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t368{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t378{}, t379{}, t38{}, t380{}, t381{}, t382{}, t383{}, t385{}, t386{}, t387{}, t388{}, t39{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t398{}, t399{}, t4{}, t40{}, t400{}, t401{}, t402{}, t406{}, t407{}, t408{}, t409{}, t41{}, t410{}, t411{}, t412{}, t413{}, t414{}, t415{}, t42{}, t420{}, t421{}, t422{}, t424{}, t425{}, t426{}, t427{}, t428{}, t429{}, t43{}, t430{}, t431{}, t433{}, t436{}, t437{}, t438{}, t439{}, t44{}, t440{}, t441{}, t442{}, t443{}, t446{}, t447{}, t448{}, t449{}, t45{}, t450{}, t451{}, t452{}, t453{}, t454{}, t455{}, t456{}, t459{}, t46{}, t460{}, t461{}, t462{}, t463{}, t464{}, t465{}, t466{}, t467{}, t468{}, t469{}, t47{}, t470{}, t471{}, t472{}, t473{}, t474{}, t475{}, t476{}, t477{}, t478{}, t479{}, t48{}, t480{}, t483{}, t484{}, t485{}, t486{}, t487{}, t488{}, t489{}, t49{}, t490{}, t491{}, t493{}, t496{}, t497{}, t498{}, t499{}, t5{}, t500{}, t501{}, t502{}, t503{}, t504{}, t505{}, t506{}, t507{}, t508{}, t509{}, t51{}, t513{}, t514{}, t515{}, t516{}, t517{}, t518{}, t52{}, t522{}, t523{}, t524{}, t525{}, t526{}, t527{}, t528{}, t53{}, t530{}, t531{}, t533{}, t534{}, t535{}, t536{}, t537{}, t538{}, t539{}, t54{}, t540{}, t541{}, t542{}, t543{}, t547{}, t548{}, t549{}, t55{}, t550{}, t557{}, t558{}, t559{}, t56{}, t560{}, t561{}, t57{}, t570{}, t571{}, t572{}, t573{}, t574{}, t579{}, t58{}, t582{}, t583{}, t584{}, t585{}, t586{}, t587{}, t59{}, t591{}, t592{}, t593{}, t595{}, t597{}, t6{}, t60{}, t602{}, t603{}, t604{}, t605{}, t606{}, t607{}, t608{}, t612{}, t613{}, t614{}, t615{}, t616{}, t617{}, t618{}, t619{}, t62{}, t621{}, t622{}, t624{}, t626{}, t627{}, t628{}, t629{}, t63{}, t630{}, t631{}, t632{}, t633{}, t634{}, t635{}, t636{}, t637{}, t64{}, t641{}, t642{}, t643{}, t644{}, t645{}, t646{}, t647{}, t649{}, t65{}, t650{}, t652{}, t653{}, t655{}, t657{}, t658{}, t659{}, t66{}, t660{}, t661{}, t662{}, t663{}, t664{}, t665{}, t666{}, t667{}, t668{}, t669{}, t67{}, t670{}, t671{}, t672{}, t673{}, t674{}, t675{}, t676{}, t677{}, t679{}, t68{}, t680{}, t682{}, t683{}, t684{}, t685{}, t686{}, t687{}, t688{}, t689{}, t69{}, t690{}, t691{}, t692{}, t693{}, t694{}, t695{}, t696{}, t697{}, t698{}, t699{}, t7{}, t700{}, t701{}, t702{}, t703{}, t704{}, t705{}, t709{}, t71{}, t710{}, t711{}, t712{}, t713{}, t714{}, t715{}, t716{}, t718{}, t719{}, t72{}, t720{}, t724{}, t725{}, t727{}, t728{}, t729{}, t73{}, t730{}, t731{}, t732{}, t733{}, t734{}, t735{}, t736{}, t737{}, t738{}, t739{}, t74{}, t740{}, t741{}, t742{}, t743{}, t746{}, t747{}, t748{}, t749{}, t75{}, t750{}, t751{}, t752{}, t753{}, t754{}, t755{}, t756{}, t757{}, t759{}, t76{}, t760{}, t761{}, t762{}, t763{}, t764{}, t765{}, t766{}, t77{}, t770{}, t771{}, t772{}, t773{}, t774{}, t775{}, t776{}, t777{}, t778{}, t779{}, t78{}, t781{}, t784{}, t785{}, t786{}, t787{}, t788{}, t789{}, t790{}, t791{}, t792{}, t793{}, t795{}, t798{}, t799{}, t8{}, t80{}, t800{}, t801{}, t802{}, t803{}, t804{}, t805{}, t806{}, t807{}, t808{}, t812{}, t813{}, t814{}, t815{}, t816{}, t817{}, t818{}, t819{}, t82{}, t823{}, t824{}, t825{}, t826{}, t827{}, t828{}, t829{}, t83{}, t830{}, t831{}, t832{}, t836{}, t837{}, t838{}, t839{}, t840{}, t841{}, t842{}, t843{}, t844{}, t848{}, t849{}, t85{}, t850{}, t851{}, t852{}, t853{}, t854{}, t855{}, t856{}, t857{}, t86{}, t861{}, t862{}, t863{}, t865{}, t866{}, t867{}, t868{}, t869{}, t87{}, t870{}, t874{}, t875{}, t876{}, t877{}, t878{}, t879{}, t88{}, t880{}, t881{}, t882{}, t883{}, t884{}, t885{}, t886{}, t89{}, t890{}, t891{}, t892{}, t893{}, t894{}, t895{}, t896{}, t9{}, t900{}, t901{}, t902{}, t906{}, t907{}, t908{}, t909{}, t910{}, t911{}, t912{}, t913{}, t914{}, t918{}, t919{}, t921{}, t922{}, t923{}, t924{}, t928{}, t929{}, t93{}, t930{}, t931{}, t932{}, t933{}, t934{}, t935{}, t937{}, t938{}, t939{}, t94{}, t940{}, t941{}, t942{}, t943{}, t947{}, t948{}, t949{}, t950{}, t951{}, t952{}, t953{}, t954{}, t958{}, t959{}, t96{}, t960{}, t961{}, t962{}, t963{}, t964{}, t965{}, t969{}, t97{}, t970{}, t971{}, t972{}, t98{}, t99{};
    float t544{}, t545{}, t546{}, t551{}, t552{}, t553{}, t554{}, t555{}, t556{}, t562{}, t563{}, t564{}, t565{}, t566{}, t567{}, t568{}, t569{}, t575{}, t576{}, t577{}, t578{}, t580{}, t581{};
    bool cnd_2baab4{}, cnd_2bab4c{}, cnd_2bab88{}, cnd_2bae58{}, cnd_2baf24{}, cnd_2bafe8{}, cnd_2bb064{}, cnd_2bb0e0{}, cnd_2bb148{}, cnd_2bb1ac{}, cnd_2bb21c{}, cnd_2bb270{}, cnd_2bb27c{}, cnd_2bb2ec{}, cnd_2bb430{}, cnd_2bb570{}, cnd_2bb6b8{}, cnd_2bb6c4{}, cnd_2bb6e4{}, cnd_2bb758{}, cnd_2bb7c0{}, cnd_2bb7cc{}, cnd_2bb7ec{}, cnd_2bb864{}, cnd_2bb934{}, cnd_2bba04{}, cnd_2bba68{}, cnd_2bba74{}, cnd_2bba84{}, cnd_2bbb10{}, cnd_2bbfb4{}, cnd_2bbfc0{}, cnd_2bc030{}, cnd_2bc098{}, cnd_2bc100{}, cnd_2bc148{}, cnd_2bc1b4{}, cnd_2bc404{}, cnd_2bc4f4{}, cnd_2bc5b4{}, cnd_2bc65c{}, cnd_2bc678{}, cnd_2bc698{}, cnd_2bc718{}, cnd_2bd064{}, cnd_2bd254{}, cnd_2bd320{}, cnd_2bd65c{}, cnd_2bd798{}, cnd_2bda14{}, cnd_2bda54{}, cnd_2bdb8c{}, cnd_2bdba8{}, cnd_2bdbe4{}, cnd_2bdd24{}, cnd_2bdd40{}, cnd_2bdd7c{}, cnd_2bde50{}, cnd_2bdfc8{}, cnd_2be1bc{}, cnd_2be220{}, cnd_2be244{}, cnd_2be534{}, cnd_2be544{}, cnd_2be5e0{}, cnd_2be5f0{}, cnd_2be628{}, cnd_2be638{}, cnd_2be6a4{}, cnd_2be6bc{}, cnd_2be6cc{}, cnd_2be6f0{}, cnd_2be6fc{}, cnd_2be708{}, cnd_2be79c{}, cnd_2be840{}, cnd_2be8f4{}, cnd_2be98c{}, cnd_2bea34{}, cnd_2beaf0{}, cnd_2beb84{}, cnd_2bec10{}, cnd_2bec34{}, cnd_2bec9c{}, cnd_2bedac{}, cnd_2bee40{}, cnd_2bee4c{}, cnd_2bee5c{}, cnd_2beeac{}, cnd_2bef64{}, cnd_2befd4{}, cnd_2bf0a0{}, cnd_2bf0f0{}, cnd_2bf43c{}, cnd_2bf4f8{}, cnd_2bf61c{};
    u32 fl_2ba7dca{}, fl_2ba7dcb{}, fl_2baeb4a{}, fl_2baeb4b{}, fl_2bb69ca{}, fl_2bb69cb{}, fl_2bb7a4a{}, fl_2bb7a4b{}, fl_2bba4ca{}, fl_2bba4cb{}, fl_2be510a{}, fl_2be510b{}, fl_2be534a{}, fl_2be534b{}, fl_2be680a{}, fl_2be680b{}, fl_2be80ca{}, fl_2be80cb{}, fl_2be82ca{}, fl_2be82cb{}, fl_2bea00a{}, fl_2bea00b{}, fl_2bea20a{}, fl_2bea20b{}, fl_2bebf0a{}, fl_2bebf0b{}, fl_2bec10a{}, fl_2bec10b{}, fl_2bee20a{}, fl_2bee20b{};
    if (((r0 + 1) == 0) || (r3 == 0)) return r0;
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>(t1);
    *G<u32>(0x33b0c0) = r0;
    t3 = *G<u32>(0x2f04cc);
    r12 = r1;
    r6 = 2;
    r4 = 1;
    r7 = r0 << 0xe;
    r14 = 0x33b0c0;
    r2 = t3;
    r5 = t1;
    r1 = t2;
    if ((r0 & 0x40000) == 0) goto L_2baa88;
    t4 = *G<u32>(0x2f01c0);
    fl_2ba7dca = r7 >> 0x10;
    fl_2ba7dcb = 0xb1;
    r3 = t4 + 0x1000;
    r8 = r7 >> 0x10;
    if ((r7 >> 0x10) == 0xb1) goto L_2bcd84;
    if ((s32)fl_2ba7dca >= (s32)fl_2ba7dcb) goto L_2babfc;
    switch (r8) {
        case 0: goto L_2bade8;
        case 1: goto L_2ba800;
        case 2: goto L_2ba800;
        case 3: goto L_2baeb4;
        case 4: goto L_2bafdc;
        case 5: goto L_2bb058;
        case 6: goto L_2bb0d4;
        case 7: goto L_2bb198;
        case 8: goto L_2bb260;
        case 9: goto L_2bb338;
        case 10: goto L_2bb478;
        case 11: goto L_2bb5b8;
        case 12: goto L_2bb69c;
        case 13: goto L_2bb7a4;
        case 14: goto L_2bb8b4;
        case 15: goto L_2bb984;
        case 16: goto L_2bba4c;
        case 17: goto L_2bbb54;
        case 18: goto L_2bbc18;
        case 19: goto L_2ba800;
        case 20: goto L_2bbcc4;
        case 21: goto L_2ba800;
        case 22: goto L_2ba800;
        case 23: goto L_2bbd94;
        case 24: goto L_2bbdd8;
        case 25: goto L_2bbe24;
        case 26: goto L_2bbe70;
        case 27: goto L_2bbebc;
        case 28: goto L_2bbf08;
        case 29: goto L_2bbf54;
        case 30: goto L_2bbfa0;
        case 31: goto L_2ba800;
        case 32: goto L_2ba800;
        case 33: goto L_2ba800;
        case 34: goto L_2bf3d0;
        case 35: goto L_2ba800;
        case 36: goto L_2bf490;
        case 37: goto L_2bf548;
        case 38: goto L_2ba800;
        case 39: goto L_2ba800;
        case 40: goto L_2ba800;
        case 41: goto L_2ba800;
        case 42: goto L_2ba800;
        case 43: goto L_2bc074;
        case 44: goto L_2ba800;
        case 45: goto L_2bc088;
        case 46: goto L_2bc138;
        case 47: goto L_2bc1f4;
        case 48: goto L_2bc240;
        case 49: goto L_2bc28c;
        case 50: goto L_2bc2d8;
        case 51: goto L_2ba800;
        case 52: goto L_2ba800;
        case 53: goto L_2ba800;
        case 54: goto L_2ba800;
        case 55: goto L_2ba800;
        case 56: goto L_2ba800;
        case 57: goto L_2bc608;
        case 58: goto L_2bc608;
        case 59: goto L_2bc608;
        case 60: goto L_2bc608;
        case 61: goto L_2bc608;
        case 62: goto L_2bc608;
        case 63: goto L_2bc608;
        case 64: goto L_2bc608;
        case 65: goto L_2ba800;
        case 66: goto L_2ba800;
        case 67: goto L_2ba800;
        case 68: goto L_2ba800;
        case 69: goto L_2ba800;
        case 70: goto L_2ba800;
        case 71: goto L_2ba800;
        case 72: goto L_2ba800;
        case 73: goto L_2ba800;
        case 74: goto L_2ba800;
        case 75: goto L_2ba800;
        case 76: goto L_2ba800;
        case 77: goto L_2ba800;
        case 78: goto L_2ba800;
        case 79: goto L_2ba800;
        case 80: goto L_2ba800;
        case 81: goto L_2ba800;
        case 82: goto L_2ba800;
        case 83: goto L_2ba800;
        case 84: goto L_2ba800;
        case 85: goto L_2ba800;
        case 86: goto L_2ba800;
        case 87: goto L_2ba800;
        case 88: goto L_2ba800;
        case 89: goto L_2ba800;
        case 90: goto L_2ba800;
        case 91: goto L_2ba800;
        case 92: goto L_2ba800;
        case 93: goto L_2ba800;
        case 94: goto L_2ba800;
        case 95: goto L_2ba800;
        case 96: goto L_2ba800;
        case 97: goto L_2ba800;
        case 98: goto L_2ba800;
        case 99: goto L_2ba800;
        case 100: goto L_2ba800;
        case 101: goto L_2ba800;
        case 102: goto L_2ba800;
        case 103: goto L_2ba800;
        case 104: goto L_2ba800;
        case 105: goto L_2ba800;
        case 106: goto L_2ba800;
        case 107: goto L_2ba800;
        case 108: goto L_2ba800;
        case 109: goto L_2ba800;
        case 110: goto L_2ba800;
        case 111: goto L_2ba800;
        case 112: goto L_2ba800;
        case 113: goto L_2bcaf0;
        case 114: goto L_2bcaf0;
        case 115: goto L_2bcaf0;
        case 116: goto L_2bcaf0;
        case 117: goto L_2bcaf0;
        case 118: goto L_2bcaf0;
        case 119: goto L_2bcaf0;
        case 120: goto L_2bcaf0;
        case 121: goto L_2bc8fc;
        case 122: goto L_2bc8fc;
        case 123: goto L_2bc8fc;
        case 124: goto L_2bc8fc;
        case 125: goto L_2bc8fc;
        case 126: goto L_2bc8fc;
        case 127: goto L_2bc8fc;
        case 128: goto L_2bc8fc;
        case 129: goto L_2bc9f8;
        case 130: goto L_2bc9f8;
        case 131: goto L_2bc9f8;
        case 132: goto L_2bc9f8;
        case 133: goto L_2bc9f8;
        case 134: goto L_2bc9f8;
        case 135: goto L_2bc9f8;
        case 136: goto L_2bc9f8;
        case 137: goto L_2bc7f4;
        case 138: goto L_2bc7f4;
        case 139: goto L_2bc7f4;
        case 140: goto L_2bc7f4;
        case 141: goto L_2bc7f4;
        case 142: goto L_2bc7f4;
        case 143: goto L_2bc7f4;
        case 144: goto L_2bc7f4;
        case 145: goto L_2bcc00;
        case 146: goto L_2bcc00;
        case 147: goto L_2bcc00;
        case 148: goto L_2bcc00;
        case 149: goto L_2bcc00;
        case 150: goto L_2bcc00;
        case 151: goto L_2bcc00;
        case 152: goto L_2bcc00;
        case 153: goto L_2bcc64;
        case 154: goto L_2bcc64;
        case 155: goto L_2bcc64;
        case 156: goto L_2bcc64;
        case 157: goto L_2bcc64;
        case 158: goto L_2bcc64;
        case 159: goto L_2bcc64;
        case 160: goto L_2bcc64;
    }
L_2ba800:
    return r0;
L_2baa88:
    t5 = *G<u32>(r1 + 0x1c);
    t6 = *G<u32>((t5 + (((r7 >> 0x15) + ((r7 >> 0x15) << 1)) << 2)) + 8);
    t7 = *G<u32>(t5 + (((r7 >> 0x15) + ((r7 >> 0x15) << 1)) << 2));
    t8 = *G<u32>((t5 + (((r7 >> 0x15) + ((r7 >> 0x15) << 1)) << 2)) + 4);
    *G<u32>(r14 + 8) = t6;
    *G<u32>(r14) = t7;
    *G<u32>(r14 + 4) = t8;
    r9 = t7;
    r8 = t5 + (((r7 >> 0x15) + ((r7 >> 0x15) << 1)) << 2);
    r10 = t8;
    r7 = r0 & 0x7f;
    r0 = t6;
    if ((t6 & 0x6000) == 0) goto L_2bab64;
    cnd_2baab4 = r6 != ((r0 << 0x11) >> 0x1e);
    r0 = r0 << 0x11;
    if (cnd_2baab4) goto L_2ba800;
    r0 = 0;
    if ((s32)r3 > (s32)0) {
    L_2baacc:
        t9 = *G<u32>(r14 + 8);
        t10 = (((t9 & 0x400) == 0) ? 0xa : (((t9 & 0x400) != 0) ? 2 : r6)) + (t9 >> 0x18);
        t11 = *G<u32>(r12 + ((r0 + (r0 << 1)) << 2));
        t12 = *G<u32>((r12 + ((r0 + (r0 << 1)) << 2)) + 4);
        *G<u32>((r1 + (((t10 + r7) + r0) << 2)) + 0x4e4) = ((t11 & 0xff) | ((t12 & 0xff) << 8)) | ((*G<u32>((r12 + ((r0 + (r0 << 1)) << 2)) + 8) & 0xff) << 0x10);
        t14 = *G<u32>((r1 + ((u32)((s32)((t10 + r7) + r0) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)((t10 + r7) + r0) >> 5) << 2)) + 0x7d8) = t14 | lslr(r4, (((t10 + r7) + r0) & 0x1f));
        t15 = *G<u8>(r2 + 0xc);
        r9 = r1 + (((t10 + r7) + r0) << 2);
        r8 = t15;
        r6 = (t10 + r7) + r0;
        r10 = t14 | lslr(r4, (((t10 + r7) + r0) & 0x1f));
        r11 = ((t10 + r7) + r0) & 0x1f;
        if (t15 != 0) {
            t16 = *G<u32>(r9 + 0x4e4);
            *G<u32>((r5 + (r6 << 2)) + 0x100c) = ~t16;
            r8 = ~t16;
            r6 = (r5 + (r6 << 2)) + 0x1000;
        }
        cnd_2bab4c = (s32)(r0 + 1) < (s32)r3;
        r0 = r0 + 1;
        if (cnd_2bab4c) goto L_2baacc;
    }
L_2bab58:
    r0 = *G<u32>(r2) | 0x10000;
    goto L_2bbc10;
L_2bab64:
    t18 = (((s32)r3 > (s32)0) ? (r1 + ((((r0 & 0x400) == 0) ? 9 : (((r0 & 0x400) != 0) ? 1 : r6)) << 2)) : r9);
    t19 = (((s32)r3 > (s32)0) ? ((((s32)r3 > (s32)0) ? (t18 + 0x400) : r8) + 0xe4) : (((s32)r3 > (s32)0) ? (t18 + 0x400) : r8));
    r6 = (((r0 & 0x400) == 0) ? 9 : (((r0 & 0x400) != 0) ? 1 : r6));
    r9 = t18;
    r8 = t19;
    r0 = 0;
    if ((s32)r3 > (s32)0) {
    L_2bab88:
        t20 = *G<u32>(r14 + 8);
        t21 = *G<u32>(r12 + (r0 << 2));
        t22 = *G<u32>(r9 + 0x4e4);
        t23 = ((t21 == 0) ? (((t21 != 0) ? (t22 | lslr(r4, ((r7 + (t20 >> 0x18)) + r0))) : t22) & ~lslr(r4, ((r7 + (t20 >> 0x18)) + r0))) : ((t21 != 0) ? (t22 | lslr(r4, ((r7 + (t20 >> 0x18)) + r0))) : t22));
        *G<u32>(r8) = t23;
        cnd_2bab88 = (s32)(r0 + 1) < (s32)r3;
        r11 = lslr(r4, ((r7 + (t20 >> 0x18)) + r0));
        r10 = t23;
        r0 = r0 + 1;
        if (cnd_2bab88) goto L_2bab88;
    }
    t24 = *G<u8>(r2 + 0xc);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u32>((r1 + (r6 << 2)) + 0x4e4);
        *G<u32>((r5 + (r6 << 2)) + 0x100c) = ~t25;
        r0 = ~t25;
        r3 = (r5 + (r6 << 2)) + 0x1000;
    }
    t26 = *G<u32>((r1 + ((u32)((s32)r6 >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)r6 >> 5) << 2)) + 0x7d8) = t26 | lslr(r4, (r6 & 0x1f));
    r0 = r1 + ((u32)((s32)r6 >> 5) << 2);
    r3 = r6 & 0x1f;
    r1 = t26 | lslr(r4, (r6 & 0x1f));
    goto L_2bab58;
L_2babfc:
    r9 = r8 - 0xb2;
    switch (r8 - 0xb2) {
        case 0: goto L_2bcd84;
        case 1: goto L_2bcd84;
        case 2: goto L_2bcd84;
        case 3: goto L_2bcd84;
        case 4: goto L_2bcd84;
        case 5: goto L_2bcd84;
        case 6: goto L_2bcd84;
        case 7: goto L_2bce5c;
        case 8: goto L_2bce5c;
        case 9: goto L_2bce5c;
        case 10: goto L_2bce5c;
        case 11: goto L_2bce5c;
        case 12: goto L_2bce5c;
        case 13: goto L_2bce5c;
        case 14: goto L_2bce5c;
        case 15: goto L_2bcebc;
        case 16: goto L_2bcebc;
        case 17: goto L_2bcebc;
        case 18: goto L_2bcebc;
        case 19: goto L_2bcebc;
        case 20: goto L_2bcebc;
        case 21: goto L_2bcebc;
        case 22: goto L_2bcfcc;
        case 23: goto L_2bcfcc;
        case 24: goto L_2bcfcc;
        case 25: goto L_2bcfcc;
        case 26: goto L_2bcfcc;
        case 27: goto L_2bcfcc;
        case 28: goto L_2bcfcc;
        case 29: goto L_2ba800;
        case 30: goto L_2ba800;
        case 31: goto L_2ba800;
        case 32: goto L_2ba800;
        case 33: goto L_2ba800;
        case 34: goto L_2ba800;
        case 35: goto L_2ba800;
        case 36: goto L_2bd0b4;
        case 37: goto L_2bd0b4;
        case 38: goto L_2bd0b4;
        case 39: goto L_2bd0b4;
        case 40: goto L_2bd0b4;
        case 41: goto L_2bd0b4;
        case 42: goto L_2bd728;
        case 43: goto L_2bd66c;
        case 44: goto L_2bdd98;
        case 45: goto L_2be184;
        case 46: goto L_2bdec8;
        case 47: goto L_2bd7e8;
        case 48: goto L_2bd8b8;
        case 49: goto L_2bda9c;
        case 50: goto L_2bdc34;
        case 51: goto L_2be004;
        case 52: goto L_2be294;
        case 53: goto L_2be364;
        case 54: goto L_2be43c;
        case 55: goto L_2bd120;
        case 56: goto L_2be510;
        case 57: goto L_2be510;
        case 58: goto L_2be510;
        case 59: goto L_2be510;
        case 60: goto L_2be510;
        case 61: goto L_2be510;
        case 62: goto L_2be680;
        case 63: goto L_2be680;
        case 64: goto L_2be680;
        case 65: goto L_2be680;
        case 66: goto L_2be680;
        case 67: goto L_2be680;
        case 68: goto L_2be7ec;
        case 69: goto L_2be7ec;
        case 70: goto L_2be7ec;
        case 71: goto L_2be7ec;
        case 72: goto L_2be7ec;
        case 73: goto L_2be7ec;
        case 74: goto L_2be9e0;
        case 75: goto L_2be9e0;
        case 76: goto L_2be9e0;
        case 77: goto L_2be9e0;
        case 78: goto L_2be9e0;
        case 79: goto L_2be9e0;
        case 80: goto L_2bebd4;
        case 81: goto L_2bebd4;
        case 82: goto L_2bebd4;
        case 83: goto L_2bebd4;
        case 84: goto L_2bebd4;
        case 85: goto L_2bebd4;
        case 86: goto L_2bee00;
        case 87: goto L_2bee00;
        case 88: goto L_2bee00;
        case 89: goto L_2bee00;
        case 90: goto L_2bee00;
        case 91: goto L_2bee00;
        case 92: goto L_2ba800;
        case 93: goto L_2ba800;
        case 94: goto L_2ba800;
        case 95: goto L_2ba800;
        case 96: goto L_2ba800;
        case 97: goto L_2ba800;
        case 98: goto L_2ba800;
        case 99: goto L_2ba800;
        case 100: goto L_2ba800;
        case 101: goto L_2ba800;
        case 102: goto L_2ba800;
        case 103: goto L_2ba800;
        case 104: goto L_2ba800;
        case 105: goto L_2ba800;
        case 106: goto L_2ba800;
        case 107: goto L_2ba800;
        case 108: goto L_2ba800;
        case 109: goto L_2ba800;
        case 110: goto L_2ba800;
        case 111: goto L_2befb4;
        case 112: goto L_2befb4;
        case 113: goto L_2befb4;
        case 114: goto L_2befb4;
        case 115: goto L_2bf0dc;
        case 116: goto L_2ba800;
        case 117: goto L_2bf2c0;
        case 118: goto L_2bf388;
    }
    return r0;
L_2bade8:
    t27 = *G<u8>(r1 + 0x450);
    *G<u8>(r1 + 0x450) = t27 | 1;
    t28 = *G<u8>(r2 + 0xc);
    r4 = t27 | 1;
    r0 = t28;
    if (t28 != 0) {
        t29 = *G<u32>(r12);
        *G<u32>(r1 + 0x58c) = (*G<u32>(r1 + 0x58c) & 0xfffffffe) | ((t29 != 0) ? 0 : ((t29 == 0) ? 1 : t29));
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x400;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t33 = *G<u32>(r1 + 0x58c);
        *G<u32>(r3 + 0xb4) = ~t33;
        return ~t33;
    }
    t34 = *G<u32>(r12);
    t35 = *G<u32>(r1 + 0x58c);
    cnd_2bae58 = (t35 & 1) == ((t34 == 0) ? 1 : ((t34 != 0) ? 0 : r4));
    r3 = t34;
    r0 = t35;
    r12 = t35 & 1;
    r4 = ((t34 == 0) ? 1 : ((t34 != 0) ? 0 : r4));
    if (cnd_2bae58) goto L_2ba800;
    *G<u32>(r1 + 0x58c) = ((r3 != 0) ? 0 : ((r3 == 0) ? 1 : r3)) | (r0 & 0xfffffffe);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x400;
    t37 = *G<u32>(r2);
    *G<u32>(r2) = t37 | 0x80000;
    return t37 | 0x80000;
L_2baeb4:
    t38 = *G<u32>(r12);
    fl_2baeb4a = t38;
    fl_2baeb4b = 0x6e01;
    r0 = t38;
    r3 = t38 - 0x6e01;
    if (t38 != 0x6e01) {
        if ((s32)fl_2baeb4a >= (s32)fl_2baeb4b) goto L_2baf24;
        if (r0 == 0) goto L_2baf98;
        t39 = (((r0 - 0xd00) != 0xe1) ? ((((r0 - 0xd00) != 0xe1) ? (r0 - 0x6de1) : (r0 - 0xde1)) - 0x1f) : (((r0 - 0xd00) != 0xe1) ? (r0 - 0x6de1) : (r0 - 0xde1)));
        t40 = ((r0 - 0xd00) != 0xe1) && ((((r0 - 0xd00) != 0xe1) ? (r0 - 0x6de1) : (r0 - 0xde1)) != 0x1f);
        r0 = t39;
        if (t40 != 0) goto L_2ba800;
    }
    t41 = *G<u8>(r2 + 0x104);
    r0 = t41;
    if (t41 != 1) {
        t42 = *G<u32>(r2);
        *G<u8>(r2 + 0x104) = r4;
        *G<u32>(r2) = t42 | 0x400;
        r0 = t42 | 0x400;
    }
    t43 = *G<u8>(r2 + 0x107);
    r0 = t43;
    if (t43 == 0) goto L_2baf70;
    t44 = *G<u32>(r2);
    *G<u8>(r2 + 0x107) = 0;
    r0 = t44 | 0x400;
    r3 = 0;
    goto L_2baf6c;
L_2baf24:
    t45 = ((r3 != 1) ? (((r3 != 1) ? (r3 - 0x1700) : r0) - 0x12) : ((r3 != 1) ? (r3 - 0x1700) : r0));
    cnd_2baf24 = (r3 != 1) && (((r3 != 1) ? (r3 - 0x1700) : r0) != 0x12);
    r0 = t45;
    if (cnd_2baf24) goto L_2ba800;
    t46 = *G<u8>(r2 + 0x104);
    r0 = t46;
    if (t46 != 0) {
        t47 = *G<u32>(r2);
        *G<u8>(r2 + 0x104) = 0;
        *G<u32>(r2) = t47 | 0x400;
        r0 = t47 | 0x400;
        r3 = 0;
    }
    t48 = *G<u8>(r2 + 0x107);
    r0 = t48;
    if (t48 == 1) goto L_2baf70;
    t49 = *G<u32>(r2);
    *G<u8>(r2 + 0x107) = r4;
    r0 = t49 | 0x400;
L_2baf6c:
    *G<u32>(r2) = r0;
L_2baf70:
    *G<u32>(r1 + 0xe2c) = *G<u32>(r12);
    t51 = *G<u32>(r12);
    t52 = *G<u32>(r2 + 0xf8);
    r0 = t51;
    r1 = t52;
    if (t52 == t51) goto L_2ba800;
    t53 = *G<u32>(r2);
    *G<u32>(r2 + 0xf8) = r0;
    r1 = t53;
    r0 = t53 | 0x400;
    goto L_2bbc10;
L_2baf98:
    t54 = *G<u8>(r2 + 0x104);
    r0 = t54;
    if (t54 != 0) {
        t55 = *G<u32>(r2);
        *G<u8>(r2 + 0x104) = 0;
        *G<u32>(r2) = t55 | 0x400;
        r0 = t55 | 0x400;
        r3 = 0;
    }
    t56 = *G<u8>(r2 + 0x107);
    r0 = t56;
    if (t56 == 0) goto L_2baf70;
    t57 = *G<u32>(r2);
    *G<u8>(r2 + 0x107) = 0;
    *G<u32>(r2) = t57 | 0x400;
    r0 = t57 | 0x400;
    r3 = 0;
    goto L_2baf70;
L_2bafdc:
    t58 = *G<u32>(r12);
    r0 = t58;
    if (t58 == 0) goto L_2bb038;
    cnd_2bafe8 = (r0 - 0xd00) != 0xe1;
    r0 = r0 - 0xde1;
    if (cnd_2bafe8) goto L_2ba800;
    t59 = *G<u8>(r2 + 0x105);
    r0 = t59;
    if (t59 == 1) goto L_2bb010;
    t60 = *G<u32>(r2);
    *G<u8>(r2 + 0x105) = r4;
    r0 = t60 | 0x800;
L_2bb00c:
    *G<u32>(r2) = r0;
L_2bb010:
    *G<u32>(r1 + 0xe30) = *G<u32>(r12);
    t62 = *G<u32>(r12);
    t63 = *G<u32>(r2 + 0xfc);
    r0 = t62;
    r1 = t63;
    if (t63 == t62) goto L_2ba800;
    t64 = *G<u32>(r2);
    *G<u32>(r2 + 0xfc) = r0;
    r1 = t64;
    r0 = t64 | 0x800;
    goto L_2bbc10;
L_2bb038:
    t65 = *G<u8>(r2 + 0x105);
    r0 = t65;
    if (t65 == 0) goto L_2bb010;
    t66 = *G<u32>(r2);
    *G<u8>(r2 + 0x105) = 0;
    r0 = t66 | 0x800;
    r3 = 0;
    goto L_2bb00c;
L_2bb058:
    t67 = *G<u32>(r12);
    r0 = t67;
    if (t67 == 0) goto L_2bb0b4;
    cnd_2bb064 = (r0 - 0xd00) != 0xe1;
    r0 = r0 - 0xde1;
    if (cnd_2bb064) goto L_2ba800;
    t68 = *G<u8>(r2 + 0x106);
    r0 = t68;
    if (t68 == 1) goto L_2bb08c;
    t69 = *G<u32>(r2);
    *G<u8>(r2 + 0x106) = r4;
    r0 = t69 | 0x1000;
L_2bb088:
    *G<u32>(r2) = r0;
L_2bb08c:
    *G<u32>(r1 + 0xe34) = *G<u32>(r12);
    t71 = *G<u32>(r12);
    t72 = *G<u32>(r2 + 0x100);
    r0 = t71;
    r1 = t72;
    if (t72 == t71) goto L_2ba800;
    t73 = *G<u32>(r2);
    *G<u32>(r2 + 0x100) = r0;
    r1 = t73;
    r0 = t73 | 0x1000;
    goto L_2bbc10;
L_2bb0b4:
    t74 = *G<u8>(r2 + 0x106);
    r0 = t74;
    if (t74 == 0) goto L_2bb08c;
    t75 = *G<u32>(r2);
    *G<u8>(r2 + 0x106) = 0;
    r0 = t75 | 0x1000;
    r3 = 0;
    goto L_2bb088;
L_2bb0d4:
    t76 = *G<u32>(r12);
    r0 = t76;
    if (t76 != 0) {
        cnd_2bb0e0 = (r0 - 0x6e00) != 3;
        r0 = (((r0 - 0x6e00) == 3) ? 0x400 : (r0 - 0x6e03));
        if (cnd_2bb0e0) goto L_2ba800;
    }
    t77 = *G<u8>(r1 + 0x44f);
    *G<u8>(r1 + 0x44f) = t77 | 2;
    t78 = *G<u8>(r2 + 0xc);
    r5 = t77 | 2;
    r4 = t78;
    if (t78 != 0) {
        *G<u32>(r1 + 0x588) = (r0 & 0x400) | (*G<u32>(r1 + 0x588) & 0xfffffbff);
        t80 = *G<u32>(r1 + 0x7dc);
        *G<u32>(r1 + 0x7dc) = t80 | 0x200;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 0x20;
        t82 = *G<u32>(r1 + 0x588);
        *G<u32>(r3 + 0xb0) = ~t82;
        r5 = t80 | 0x200;
        r0 = ~t82;
    } else {
        t83 = *G<u32>(r1 + 0x588);
        cnd_2bb148 = (t83 & 0x400) == (r0 & 0x400);
        r4 = t83;
        r3 = r1 + 0x588;
        r0 = r0 & 0x400;
        r5 = t83 & 0x400;
        if (!(cnd_2bb148)) {
            *G<u32>(r3) = r0 | (r4 & 0xfffffbff);
            *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
            t85 = *G<u32>(r2);
            *G<u32>(r2) = (t85 | 0x80000) | 0x20;
            r5 = r4 & 0xfffffbff;
            r0 = (t85 | 0x80000) | 0x20;
        }
    }
    t86 = *G<u32>(r12);
    *G<u32>(r1 + 0xe0c) = t86;
    return t86;
L_2bb198:
    t87 = *G<u32>(r12);
    r0 = (((t87 - 0x8400) == 0xc1) ? 0x2000 : (t87 - 0x84c1));
    if ((t87 - 0x8400) != 0xc1) {
        cnd_2bb1ac = r0 != 1;
        r0 = ((r0 == 1) ? 0 : r0);
        if (cnd_2bb1ac) goto L_2ba800;
    }
    t88 = *G<u8>(r1 + 0x44f);
    *G<u8>(r1 + 0x44f) = t88 | 2;
    t89 = *G<u8>(r2 + 0xc);
    r4 = t88 | 2;
    r12 = t89;
    if (t89 != 0) {
        *G<u32>(r1 + 0x588) = (*G<u32>(r1 + 0x588) & 0xffffdfff) | (r0 & 0x2000);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t93 = *G<u32>(r1 + 0x588);
        *G<u32>(r3 + 0xb0) = ~t93;
        return ~t93;
    }
    t94 = *G<u32>(r1 + 0x588);
    cnd_2bb21c = (t94 & 0x2000) == (r0 & 0x2000);
    r12 = t94;
    r3 = r1 + 0x588;
    r0 = r0 & 0x2000;
    r4 = t94 & 0x2000;
    if (cnd_2bb21c) goto L_2ba800;
    *G<u32>(r3) = r0 | (r12 & 0xffffdfff);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
    t96 = *G<u32>(r2);
    *G<u32>(r2) = t96 | 0x80000;
    return t96 | 0x80000;
L_2bb260:
    t97 = *G<u32>(r12);
    r0 = t97 - 0x84c0;
    if ((t97 - 0x8000) != 0x4c0) {
        cnd_2bb270 = r0 == 1;
        r0 = ((r0 == 1) ? 0x100 : r0);
        if (!(cnd_2bb270)) {
            cnd_2bb27c = r0 != 2;
            r0 = ((r0 == 2) ? 0x200 : r0);
            if (cnd_2bb27c) goto L_2ba800;
        }
    }
    t98 = *G<u8>(r1 + 0x44f);
    *G<u8>(r1 + 0x44f) = t98 | 2;
    t99 = *G<u8>(r2 + 0xc);
    r4 = t98 | 2;
    r12 = t99;
    if (t99 != 0) {
        *G<u32>(r1 + 0x588) = (*G<u32>(r1 + 0x588) & 0xfffffcff) | (r0 & 0x300);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t103 = *G<u32>(r1 + 0x588);
        *G<u32>(r3 + 0xb0) = ~t103;
        return ~t103;
    }
    t104 = *G<u32>(r1 + 0x588);
    cnd_2bb2ec = (t104 & 0x300) == (r0 & 0x300);
    r4 = t104;
    r12 = r0 & 0x300;
    r3 = r1 + 0x588;
    r0 = t104 & 0x300;
    if (cnd_2bb2ec) goto L_2ba800;
    *G<u32>(r3) = r12 | (r4 & 0xfffffcff);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
    t106 = *G<u32>(r2);
    *G<u32>(r2) = t106 | 0x80000;
    return t106 | 0x80000;
L_2bb338:
    t107 = *G<u32>(r12);
    r0 = t107 - 0x609a;
    switch (t107 - 0x609a) {
        case 0: goto L_2bb37c;
        case 1: goto L_2bb38c;
        case 2: goto L_2bb384;
        case 3: goto L_2bb394;
        case 4: goto L_2bb39c;
        case 5: goto L_2bb3a4;
        case 6: goto L_2ba800;
        case 7: goto L_2bb3ac;
        case 8: goto L_2bb3b4;
        case 9: goto L_2bb3bc;
        case 10: goto L_2bb3c4;
    }
    return r0;
L_2bb37c:
    r0 = 0;
    goto L_2bb3c8;
L_2bb384:
    r0 = 1;
    goto L_2bb3c8;
L_2bb38c:
    r0 = 2;
    goto L_2bb3c8;
L_2bb394:
    r0 = 3;
    goto L_2bb3c8;
L_2bb39c:
    r0 = 4;
    goto L_2bb3c8;
L_2bb3a4:
    r0 = 5;
    goto L_2bb3c8;
L_2bb3ac:
    r0 = 6;
    goto L_2bb3c8;
L_2bb3b4:
    r0 = 7;
    goto L_2bb3c8;
L_2bb3bc:
    r0 = 8;
    goto L_2bb3c8;
L_2bb3c4:
    r0 = 9;
L_2bb3c8:
    t108 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t108 | 3;
    t109 = *G<u8>(r2 + 0xc);
    r4 = t108 | 3;
    r12 = r1 + 0x594;
    if (t109 != 0) {
        *G<u32>(r12) = (0x3c0 & (r0 << 6)) | (*G<u32>(r1 + 0x594) & 0xfffffc3f);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t113 = *G<u32>(r12);
        *G<u32>(r3 + 0xbc) = ~t113;
        return ~t113;
    }
    t114 = *G<u32>(r1 + 0x594);
    cnd_2bb430 = (t114 & 0x3c0) == (0x3c0 & (r0 << 6));
    r3 = t114;
    r4 = 0x3c0 & (r0 << 6);
    r0 = t114 & 0x3c0;
    if (cnd_2bb430) goto L_2ba800;
    *G<u32>(r12) = (r3 & 0xfffffc3f) | r4;
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t116 = *G<u32>(r2);
    *G<u32>(r2) = t116 | 0x80000;
    return t116 | 0x80000;
L_2bb478:
    t117 = *G<u32>(r12);
    r0 = t117 - 0x609a;
    switch (t117 - 0x609a) {
        case 0: goto L_2bb4bc;
        case 1: goto L_2bb4cc;
        case 2: goto L_2bb4c4;
        case 3: goto L_2bb4d4;
        case 4: goto L_2bb4dc;
        case 5: goto L_2bb4e4;
        case 6: goto L_2ba800;
        case 7: goto L_2bb4ec;
        case 8: goto L_2bb4f4;
        case 9: goto L_2bb4fc;
        case 10: goto L_2bb504;
    }
    return r0;
L_2bb4bc:
    r0 = 0;
    goto L_2bb508;
L_2bb4c4:
    r0 = 1;
    goto L_2bb508;
L_2bb4cc:
    r0 = 2;
    goto L_2bb508;
L_2bb4d4:
    r0 = 3;
    goto L_2bb508;
L_2bb4dc:
    r0 = 4;
    goto L_2bb508;
L_2bb4e4:
    r0 = 5;
    goto L_2bb508;
L_2bb4ec:
    r0 = 6;
    goto L_2bb508;
L_2bb4f4:
    r0 = 7;
    goto L_2bb508;
L_2bb4fc:
    r0 = 8;
    goto L_2bb508;
L_2bb504:
    r0 = 9;
L_2bb508:
    t118 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t118 | 2;
    t119 = *G<u8>(r2 + 0xc);
    r4 = t118 | 2;
    r12 = t119;
    if (t119 != 0) {
        *G<u32>(r1 + 0x594) = (0x3c00 & (r0 << 0xa)) | (*G<u32>(r1 + 0x594) & 0xffffc3ff);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t123 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t123;
        return ~t123;
    }
    t124 = *G<u32>(r1 + 0x594);
    cnd_2bb570 = (t124 & 0x3c00) == (0x3c00 & (r0 << 0xa));
    r12 = t124;
    r4 = t124 & 0x3c00;
    r0 = 0x3c00 & (r0 << 0xa);
    r3 = r1 + 0x594;
    if (cnd_2bb570) goto L_2ba800;
    *G<u32>(r3) = r0 | (r12 & 0xffffc3ff);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t126 = *G<u32>(r2);
    *G<u32>(r2) = t126 | 0x80000;
    return t126 | 0x80000;
L_2bb5b8:
    t127 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t127 | 2;
    t128 = *G<u8>(r2 + 0xc);
    r4 = t127 | 2;
    r0 = t128;
    if (t128 != 0) {
        t129 = *G<u32>(r12);
        *G<u32>(r1 + 0x594) = (*G<u32>(r1 + 0x594) & 0xffffbfff) | (((t129 != 0) ? 0x4000 : t129) & 0x4000);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 0x20;
        t133 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t133;
        return ~t133;
    }
    t134 = *G<u32>(r12);
    t135 = *G<u32>(r1 + 0x594);
    t136 = (t135 & 0x4000) == (((t134 == 0) ? 0 : ((t134 != 0) ? 0x4000 : r4)) & 0x4000);
    r3 = t134;
    r0 = t135;
    r4 = ((t134 == 0) ? 0 : ((t134 != 0) ? 0x4000 : r4)) & 0x4000;
    r12 = t135 & 0x4000;
    if (t136 != 0) goto L_2ba800;
    t137 = (((r3 == 0) ? 0 : ((r3 != 0) ? 0x4000 : r0)) & 0x4000) | (r0 & 0xffffbfff);
    *G<u32>(r1 + 0x594) = t137;
    t138 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t138 | 0x1000;
    t139 = *G<u32>(r2);
    r12 = r0 & 0xffffbfff;
    r3 = t137;
    r1 = t138 | 0x1000;
    r0 = t139 | 0x80000;
    goto L_2bbe68;
L_2bb69c:
    t140 = *G<u32>(r12);
    fl_2bb69ca = t140;
    fl_2bb69cb = 0x60c2;
    r0 = ((t140 == 0x60c2) ? 4 : t140);
    r12 = t140 - 0x60c2;
    if (t140 != 0x60c2) {
        if ((s32)fl_2bb69ca < (s32)fl_2bb69cb) {
            cnd_2bb6b8 = (r0 - 0x4000) == 0x20c0;
            r0 = r0 - 0x60c0;
            if (cnd_2bb6b8) goto L_2bb6f4;
            cnd_2bb6c4 = r0 == 1;
            r0 = ((r0 == 1) ? 2 : r0);
            if (cnd_2bb6c4) goto L_2bb6f4;
            return r0;
        }
        r0 = (((r12 - 0x2000) == 0x6d) ? 1 : (r12 - 0x206d));
        if ((r12 - 0x2000) != 0x6d) {
            cnd_2bb6e4 = (r0 - 0x200) != 0x41;
            r0 = (((r0 - 0x200) == 0x41) ? 3 : (r0 - 0x241));
            if (cnd_2bb6e4) goto L_2ba800;
        }
    }
L_2bb6f4:
    t141 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t141 | 1;
    t142 = *G<u8>(r2 + 0xc);
    r4 = t141 | 1;
    r12 = t142;
    if (t142 != 0) {
        *G<u32>(r1 + 0x594) = (*G<u32>(r1 + 0x594) & 0xfffffff8) | (r0 & 7);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t146 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t146;
        return ~t146;
    }
    t147 = *G<u32>(r1 + 0x594);
    cnd_2bb758 = (t147 & 7) == (r0 & 7);
    r12 = t147;
    r4 = r0 & 7;
    r3 = r1 + 0x594;
    r0 = t147 & 7;
    if (cnd_2bb758) goto L_2ba800;
    *G<u32>(r3) = (r12 & 0xfffffff8) | r4;
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t149 = *G<u32>(r2);
    *G<u32>(r2) = t149 | 0x80000;
    return t149 | 0x80000;
L_2bb7a4:
    t150 = *G<u32>(r12);
    fl_2bb7a4a = t150;
    fl_2bb7a4b = 0x60c2;
    r0 = ((t150 == 0x60c2) ? 4 : t150);
    r12 = t150 - 0x60c2;
    if (t150 != 0x60c2) {
        if ((s32)fl_2bb7a4a < (s32)fl_2bb7a4b) {
            cnd_2bb7c0 = (r0 - 0x4000) == 0x20c0;
            r0 = r0 - 0x60c0;
            if (cnd_2bb7c0) goto L_2bb7fc;
            cnd_2bb7cc = r0 == 1;
            r0 = ((r0 == 1) ? 2 : r0);
            if (cnd_2bb7cc) goto L_2bb7fc;
            return r0;
        }
        r0 = (((r12 - 0x2000) == 0x6d) ? 1 : (r12 - 0x206d));
        if ((r12 - 0x2000) != 0x6d) {
            cnd_2bb7ec = (r0 - 0x200) != 0x41;
            r0 = (((r0 - 0x200) == 0x41) ? 3 : (r0 - 0x241));
            if (cnd_2bb7ec) goto L_2ba800;
        }
    }
L_2bb7fc:
    t151 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t151 | 1;
    t152 = *G<u8>(r2 + 0xc);
    r4 = t151 | 1;
    r12 = t152;
    if (t152 != 0) {
        *G<u32>(r1 + 0x594) = (0x38 & (r0 << 3)) | (*G<u32>(r1 + 0x594) & 0xffffffc7);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t156 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t156;
        return ~t156;
    }
    t157 = *G<u32>(r1 + 0x594);
    cnd_2bb864 = (t157 & 0x38) == (0x38 & (r0 << 3));
    r4 = t157;
    r12 = 0x38 & (r0 << 3);
    r3 = r1 + 0x594;
    r0 = t157 & 0x38;
    if (cnd_2bb864) goto L_2ba800;
    *G<u32>(r3) = r12 | (r4 & 0xffffffc7);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t159 = *G<u32>(r2);
    *G<u32>(r2) = t159 | 0x80000;
    return t159 | 0x80000;
L_2bb8b4:
    t160 = *G<u32>(r12);
    t161 = (((t160 - 0x6000) != 0xd0) && ((t160 - 0x60d0) != 1)) && ((t160 - 0x60d0) != 2);
    r0 = t160 - 0x60d0;
    if (t161 != 0) goto L_2ba800;
    t162 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t162 | 4;
    t163 = *G<u8>(r2 + 0xc);
    r4 = t162 | 4;
    r12 = t163;
    if (t163 != 0) {
        *G<u32>(r1 + 0x594) = (0x30000 & (r0 << 0x10)) | (*G<u32>(r1 + 0x594) & 0xfffcffff);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t167 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t167;
        return ~t167;
    }
    t168 = *G<u32>(r1 + 0x594);
    cnd_2bb934 = (t168 & 0x30000) == (0x30000 & (r0 << 0x10));
    r4 = t168;
    r12 = 0x30000 & (r0 << 0x10);
    r3 = r1 + 0x594;
    r0 = t168 & 0x30000;
    if (cnd_2bb934) goto L_2ba800;
    *G<u32>(r3) = r12 | (r4 & 0xfffcffff);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t170 = *G<u32>(r2);
    *G<u32>(r2) = t170 | 0x80000;
    return t170 | 0x80000;
L_2bb984:
    t171 = *G<u32>(r12);
    t172 = (((t171 - 0x6000) != 0xd0) && ((t171 - 0x60d0) != 1)) && ((t171 - 0x60d0) != 2);
    r0 = t171 - 0x60d0;
    if (t172 != 0) goto L_2ba800;
    t173 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t173 | 4;
    t174 = *G<u8>(r2 + 0xc);
    r4 = t173 | 4;
    r12 = r1 + 0x594;
    if (t174 != 0) {
        *G<u32>(r12) = (0xc0000 & (r0 << 0x12)) | (*G<u32>(r1 + 0x594) & 0xfff3ffff);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t178 = *G<u32>(r12);
        *G<u32>(r3 + 0xbc) = ~t178;
        return ~t178;
    }
    t179 = *G<u32>(r1 + 0x594);
    cnd_2bba04 = (t179 & 0xc0000) == (0xc0000 & (r0 << 0x12));
    r3 = t179;
    r4 = 0xc0000 & (r0 << 0x12);
    r0 = t179 & 0xc0000;
    if (cnd_2bba04) goto L_2ba800;
    *G<u32>(r12) = (r3 & 0xfff3ffff) | r4;
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t181 = *G<u32>(r2);
    *G<u32>(r2) = t181 | 0x80000;
    return t181 | 0x80000;
L_2bba4c:
    t182 = *G<u32>(r12);
    fl_2bba4ca = t182;
    fl_2bba4cb = 0x2701;
    r0 = ((t182 == 0x2701) ? 3 : t182);
    r12 = t182 - 0x2701;
    if (t182 != 0x2701) {
        if ((s32)fl_2bba4ca < (s32)fl_2bba4cb) {
            cnd_2bba68 = r0 == 0x2600;
            r0 = ((r0 == 0x2600) ? 0 : r0);
            if (cnd_2bba68) goto L_2bbaac;
            cnd_2bba74 = (r0 - 0x2600) == 1;
            r0 = (((r0 - 0x2600) == 1) ? 1 : (r0 - 0x2601));
            if (cnd_2bba74) goto L_2bbaac;
            cnd_2bba84 = r0 == 0xff;
            r0 = ((r0 == 0xff) ? 2 : r0);
            if (cnd_2bba84) goto L_2bbaac;
            return r0;
        }
        r0 = ((r12 == 1) ? 4 : r0);
        if (r12 != 1) {
            r0 = ((r12 == 2) ? 5 : r0);
            if (r12 != 2) goto L_2ba800;
        }
    }
L_2bbaac:
    t183 = *G<u8>(r1 + 0x456);
    *G<u8>(r1 + 0x456) = t183 | 1;
    t184 = *G<u8>(r2 + 0xc);
    r4 = t183 | 1;
    r12 = t184;
    if (t184 != 0) {
        *G<u32>(r1 + 0x5a4) = (*G<u32>(r1 + 0x5a4) & 0xfffffff8) | (r0 & 7);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t188 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r3 + 0xcc) = ~t188;
        return ~t188;
    }
    t189 = *G<u32>(r1 + 0x5a4);
    cnd_2bbb10 = (t189 & 7) == (r0 & 7);
    r12 = t189;
    r3 = r1 + 0x5a4;
    r0 = r0 & 7;
    r4 = t189 & 7;
    if (cnd_2bbb10) goto L_2ba800;
    *G<u32>(r3) = r0 | (r12 & 0xfffffff8);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
    t191 = *G<u32>(r2);
    *G<u32>(r2) = t191 | 0x80000;
    return t191 | 0x80000;
L_2bbb54:
    t192 = *G<u8>(r1 + 0x456);
    *G<u8>(r1 + 0x456) = t192 | 6;
    t193 = *G<u8>(r2 + 0xc);
    r4 = t192 | 6;
    r0 = t193;
    if (t193 != 0) {
        t194 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r1 + 0x5a4) = ((t194 & 0xfffbffff) & 0xfffc07ff) | ((*G<u32>(r12) & 0xff) << 0xb);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t198 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r3 + 0xcc) = ~t198;
        return ~t198;
    }
    t199 = *G<u32>(r12);
    t200 = *G<u32>(r1 + 0x5a4);
    r12 = t199 & 0xff;
    r0 = t200;
    r4 = 0x7f800 & t200;
    r3 = r1 + 0x5a4;
    if ((0x7f800 & t200) == ((t199 & 0xff) << 0xb)) goto L_2ba800;
    *G<u32>(r3) = ((r0 & 0xfffbffff) & 0xfffc07ff) | (r12 << 0xb);
    t201 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t201 | 0x10000;
    t202 = *G<u32>(r2);
    r4 = (r0 & 0xfffbffff) & 0xfffc07ff;
    r12 = ((r0 & 0xfffbffff) & 0xfffc07ff) | (r12 << 0xb);
    r1 = t201 | 0x10000;
    r0 = t202 | 0x80000;
L_2bbc10:
    *G<u32>(r2) = r0;
    return r0;
L_2bbc18:
    t203 = *G<u8>(r1 + 0x457);
    *G<u8>(r1 + 0x457) = t203 | 1;
    t204 = *G<u8>(r2 + 0xc);
    r4 = t203 | 1;
    r0 = t204;
    if (t204 != 0) {
        t205 = *G<u32>(r1 + 0x5a8);
        *G<u32>(r1 + 0x5a8) = (*G<u32>(r12) & 0xff) | (t205 & 0xffffff00);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x20000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t209 = *G<u32>(r1 + 0x5a8);
        *G<u32>(r3 + 0xd0) = ~t209;
        return ~t209;
    }
    t210 = *G<u32>(r12);
    t211 = *G<u32>(r1 + 0x5a8);
    r3 = t210 & 0xff;
    r12 = t211;
    r0 = r1 + 0x5a8;
    r4 = t211 & 0xff;
    if ((t211 & 0xff) == (t210 & 0xff)) goto L_2ba800;
    *G<u32>(r0) = r3 | (r12 & 0xffffff00);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x20000;
    t213 = *G<u32>(r2);
    r4 = r12 & 0xffffff00;
    r3 = r3 | (r12 & 0xffffff00);
    r0 = t213 | 0x80000;
    goto L_2bbc10;
L_2bbcc4:
    t214 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t214 | 2;
    t215 = *G<u8>(r2 + 0xc);
    r4 = t214 | 2;
    r0 = t215;
    if (t215 != 0) {
        t216 = *G<u32>(r12);
        *G<u32>(r1 + 0x594) = (*G<u32>(r1 + 0x594) & 0xffff7fff) | (((t216 != 0) ? 0x8000 : t216) & 0x8000);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 0x20;
        t220 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t220;
        return ~t220;
    }
    t221 = *G<u32>(r12);
    t222 = *G<u32>(r1 + 0x594);
    t223 = (t222 & 0x8000) == (((t221 == 0) ? 0 : ((t221 != 0) ? 0x8000 : r4)) & 0x8000);
    r0 = t221;
    r3 = t222;
    r4 = ((t221 == 0) ? 0 : ((t221 != 0) ? 0x8000 : r4)) & 0x8000;
    r12 = t222 & 0x8000;
    if (t223 != 0) goto L_2ba800;
    *G<u32>(r1 + 0x594) = (r3 & 0xffff7fff) | (((r0 != 0) ? 0x8000 : r0) & 0x8000);
    t224 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t224 | 0x1000;
    t225 = *G<u32>(r2);
    r12 = ((r0 != 0) ? 0x8000 : r0) & 0x8000;
    r3 = (r3 & 0xffff7fff) | (((r0 != 0) ? 0x8000 : r0) & 0x8000);
    r1 = t224 | 0x1000;
    r0 = t225 | 0x80000;
    goto L_2bbe68;
L_2bbd94:
    t226 = *G<u8>(r2 + 0xc);
    r0 = t226;
    if (t226 != 0) {
        *G<u32>(r1 + 0xdf0) = *G<u32>(r12);
        t228 = *G<u32>(r2);
        *G<u32>(r2 + 0x164) = 0;
        *G<u32>(r2) = t228 | 0x20;
        return 0;
    }
    t229 = *G<u32>(r12);
    t230 = *G<u32>(r1 + 0xdf0);
    if (t230 != t229) { *G<u32>(r1 + 0xdf0) = t229; }
    r0 = t229;
    r3 = t230;
    if (t230 != t229) goto L_2bbe64;
    return r0;
L_2bbdd8:
    t231 = *G<u8>(r2 + 0xc);
    r0 = t231;
    if (t231 != 0) {
        *G<u32>(r1 + 0xdf4) = *G<u32>(r12);
        t233 = *G<u32>(r2);
        *G<u32>(r2 + 0x168) = 0;
        *G<u32>(r2) = t233 | 0x20;
        return 0;
    }
    t234 = *G<u32>(r12);
    t235 = *G<u32>(r1 + 0xdf4);
    r0 = t234;
    r3 = t235;
    if (t235 == t234) goto L_2ba800;
    *G<u32>(r1 + 0xdf4) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_2bbc10;
L_2bbe24:
    t237 = *G<u8>(r2 + 0xc);
    r0 = t237;
    if (t237 != 0) {
        *G<u32>(r1 + 0xdf8) = *G<u32>(r12);
        t239 = *G<u32>(r2);
        *G<u32>(r2 + 0x16c) = 0;
        *G<u32>(r2) = t239 | 0x20;
        return 0;
    }
    t240 = *G<u32>(r12);
    t241 = *G<u32>(r1 + 0xdf8);
    if (t241 != t240) { *G<u32>(r1 + 0xdf8) = t240; }
    r0 = t240;
    r3 = t241;
    if (t241 == t240) goto L_2ba800;
L_2bbe64:
    r0 = *G<u32>(r2);
L_2bbe68:
    r0 = r0 | 0x20;
    goto L_2bbc10;
L_2bbe70:
    t243 = *G<u8>(r2 + 0xc);
    r0 = t243;
    if (t243 != 0) {
        *G<u32>(r1 + 0xdfc) = *G<u32>(r12);
        t245 = *G<u32>(r2);
        *G<u32>(r2 + 0x170) = 0;
        *G<u32>(r2) = t245 | 0x20;
        return 0;
    }
    t246 = *G<u32>(r12);
    t247 = *G<u32>(r1 + 0xdfc);
    r0 = t246;
    r3 = t247;
    if (t247 == t246) goto L_2ba800;
    *G<u32>(r1 + 0xdfc) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_2bbc10;
L_2bbebc:
    t249 = *G<u8>(r2 + 0xc);
    r0 = t249;
    if (t249 != 0) {
        *G<u32>(r1 + 0xe00) = *G<u32>(r12);
        t251 = *G<u32>(r2);
        *G<u32>(r2 + 0x174) = 0;
        *G<u32>(r2) = t251 | 0x20;
        return 0;
    }
    t252 = *G<u32>(r12);
    t253 = *G<u32>(r1 + 0xe00);
    r0 = t252;
    r3 = t253;
    if (t253 == t252) goto L_2ba800;
    *G<u32>(r1 + 0xe00) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_2bbc10;
L_2bbf08:
    t255 = *G<u8>(r2 + 0xc);
    r0 = t255;
    if (t255 != 0) {
        *G<u32>(r1 + 0xe04) = *G<u32>(r12);
        t257 = *G<u32>(r2);
        *G<u32>(r2 + 0x178) = 0;
        *G<u32>(r2) = t257 | 0x20;
        return 0;
    }
    t258 = *G<u32>(r12);
    t259 = *G<u32>(r1 + 0xe04);
    r0 = t258;
    r3 = t259;
    if (t259 == t258) goto L_2ba800;
    *G<u32>(r1 + 0xe04) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_2bbc10;
L_2bbf54:
    t261 = *G<u8>(r2 + 0xc);
    r0 = t261;
    if (t261 != 0) {
        *G<u32>(r1 + 0xe08) = *G<u32>(r12);
        t263 = *G<u32>(r2);
        *G<u32>(r2 + 0x17c) = 0;
        *G<u32>(r2) = t263 | 0x20;
        return 0;
    }
    t264 = *G<u32>(r12);
    t265 = *G<u32>(r1 + 0xe08);
    r0 = t264;
    r3 = t265;
    if (t265 == t264) goto L_2ba800;
    *G<u32>(r1 + 0xe08) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_2bbc10;
L_2bbfa0:
    t267 = *G<u32>(r12);
    r0 = t267;
    r12 = (((t267 - 0x6000) == 0x30) ? 0xe40000 : (t267 - 0x6030));
    if ((t267 - 0x6000) != 0x30) {
        cnd_2bbfb4 = r12 == 0x18;
        r12 = ((r12 == 0x18) ? 0xe40003 : r12);
        if (!(cnd_2bbfb4)) {
            cnd_2bbfc0 = r12 != 0x21;
            r12 = ((r12 == 0x21) ? 0xe40001 : r12);
            if (cnd_2bbfc0) goto L_2ba800;
        }
    }
    *G<u32>(r1 + 0xe38) = r0;
    t268 = *G<u8>(r1 + 0x47f);
    *G<u8>(r1 + 0x47f) = t268 | 0xd;
    t269 = *G<u8>(r2 + 0xc);
    r4 = t268 | 0xd;
    r0 = r1 + 0x648;
    if (t269 != 0) {
        t270 = *G<u32>(r1 + 0x648);
        *G<u32>(r0) = (t270 & 0xff00) | (r12 & 0xffff00ff);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x2000000;
        t272 = *G<u32>(r2);
        *G<u32>(r2) = t272 | 0x80000;
        t273 = *G<u32>(r0);
        *G<u32>(r3 + 0x170) = ~t273;
        r4 = (t270 & 0xff00) | (r12 & 0xffff00ff);
        r5 = r12 & 0xffff00ff;
        r0 = ~t273;
        r12 = r1 + 0x7e0;
        r1 = t272 | 0x80000;
    } else {
        t274 = *G<u32>(r1 + 0x648);
        cnd_2bc030 = (t274 & 0xffff00ff) == (r12 & 0xffff00ff);
        r3 = t274;
        r12 = r12 & 0xffff00ff;
        r4 = t274 & 0xffff00ff;
        if (!(cnd_2bc030)) {
            *G<u32>(r0) = r12 | (r3 & 0xff00);
            *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x2000000;
            t276 = *G<u32>(r2);
            *G<u32>(r2) = t276 | 0x80000;
            r4 = r3 & 0xff00;
            r12 = r12 | (r3 & 0xff00);
            r0 = t276 | 0x80000;
        }
    }
    r0 = *G<u32>(r2) | 0x100;
    goto L_2bbc10;
L_2bc074:
    t278 = *G<u32>(r12);
    *G<u8>(r1 + 0xe74) = ((t278 != 0) ? 1 : t278);
    return ((t278 != 0) ? 1 : t278);
L_2bc088:
    t279 = *G<u32>(r12);
    r0 = t279 - 0x6060;
    if ((t279 - 0x6000) != 0x60) {
        cnd_2bc098 = r0 != 1;
        r0 = ((r0 == 1) ? 0x100 : r0);
        if (cnd_2bc098) goto L_2ba800;
    }
    t280 = *G<u8>(r1 + 0x47d);
    *G<u8>(r1 + 0x47d) = t280 | 2;
    t281 = *G<u8>(r2 + 0xc);
    r4 = t280 | 2;
    r12 = r1 + 0x640;
    if (t281 != 0) {
        *G<u32>(r12) = (*G<u32>(r1 + 0x640) & 0xfffffeff) | (r0 & 0x100);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x800000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t285 = *G<u32>(r12);
        *G<u32>(r3 + 0x168) = ~t285;
        return ~t285;
    }
    t286 = *G<u32>(r1 + 0x640);
    cnd_2bc100 = (t286 & 0x100) == (r0 & 0x100);
    r3 = t286;
    r0 = r0 & 0x100;
    r4 = t286 & 0x100;
    if (cnd_2bc100) goto L_2ba800;
    *G<u32>(r12) = r0 | (r3 & 0xfffffeff);
    *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x800000;
    t288 = *G<u32>(r2);
    r4 = r3 & 0xfffffeff;
    r0 = t288 | 0x80000;
    goto L_2bbc10;
L_2bc138:
    t289 = *G<u32>(r12);
    r0 = t289 - 0x605e;
    if ((t289 - 0x6000) != 0x5e) {
        cnd_2bc148 = r0 != 1;
        r0 = ((r0 == 1) ? 8 : r0);
        if (cnd_2bc148) goto L_2ba800;
    }
    t290 = *G<u8>(r1 + 0x476);
    *G<u8>(r1 + 0x476) = t290 | 1;
    t291 = *G<u8>(r2 + 0xc);
    r4 = t290 | 1;
    r12 = t291;
    if (t291 != 0) {
        *G<u32>(r1 + 0x624) = (r0 & 8) | (*G<u32>(r1 + 0x624) & 0xfffffff7);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t295 = *G<u32>(r1 + 0x624);
        *G<u32>(r3 + 0x14c) = ~t295;
        return ~t295;
    }
    t296 = *G<u32>(r1 + 0x624);
    cnd_2bc1b4 = (t296 & 8) == (r0 & 8);
    r12 = t296;
    r3 = r1 + 0x624;
    r0 = r0 & 8;
    r4 = t296 & 8;
    if (cnd_2bc1b4) goto L_2ba800;
    *G<u32>(r3) = r0 | (r12 & 0xfffffff7);
    *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
    t298 = *G<u32>(r2);
    r4 = r12 & 0xfffffff7;
    r0 = t298 | 0x80000;
    goto L_2bbc10;
L_2bc1f4:
    t299 = *G<u8>(r2 + 0xc);
    r0 = t299;
    if (t299 != 0) {
        *G<u32>(r1 + 0xe78) = *G<u32>(r12);
        t301 = *G<u32>(r2);
        *G<u32>(r2 + 0x184) = 0;
        *G<u32>(r2) = t301 | 0x2000000;
        return 0;
    }
    t302 = *G<u32>(r12);
    t303 = *G<u32>(r1 + 0xe78);
    r0 = t302;
    r3 = t303;
    if (t303 == t302) goto L_2ba800;
    *G<u32>(r1 + 0xe78) = r0;
    r0 = *G<u32>(r2) | 0x2000000;
    goto L_2bbc10;
L_2bc240:
    t305 = *G<u8>(r2 + 0xc);
    r0 = t305;
    if (t305 != 0) {
        *G<u32>(r1 + 0xe7c) = *G<u32>(r12);
        t307 = *G<u32>(r2);
        *G<u32>(r2 + 0x188) = 0;
        *G<u32>(r2) = t307 | 0x2000000;
        return 0;
    }
    t308 = *G<u32>(r12);
    t309 = *G<u32>(r1 + 0xe7c);
    r0 = t308;
    r3 = t309;
    if (t309 == t308) goto L_2ba800;
    *G<u32>(r1 + 0xe7c) = r0;
    r0 = *G<u32>(r2) | 0x2000000;
    goto L_2bbc10;
L_2bc28c:
    t311 = *G<u8>(r2 + 0xc);
    r0 = t311;
    if (t311 != 0) {
        *G<u32>(r1 + 0xe80) = *G<u32>(r12);
        t313 = *G<u32>(r2);
        *G<u32>(r2 + 0x18c) = 0;
        *G<u32>(r2) = t313 | 0x2000000;
        return 0;
    }
    t314 = *G<u32>(r12);
    t315 = *G<u32>(r1 + 0xe80);
    r0 = t314;
    r3 = t315;
    if (t315 == t314) goto L_2ba800;
    *G<u32>(r1 + 0xe80) = r0;
    r0 = *G<u32>(r2) | 0x2000000;
    goto L_2bbc10;
L_2bc2d8:
    t317 = *G<u32>(r1 + 0x590);
    r0 = *G<u32>(r12);
    r7 = r1 + 0x590;
    if ((t317 & 1) != 0) {
        if (r0 != 0) goto L_2bc4a0;
        t319 = *G<u8>(r1 + 0x4dc);
        *G<u8>(r1 + 0x4dc) = t319 | 1;
        t320 = *G<u8>(r2 + 0xc);
        r4 = t319 | 1;
        r0 = t320;
        if (t320 != 0) {
            *G<u32>(r1 + 0x7bc) = *G<u32>(r1 + 0x7bc) & 0xffffff0f;
            t322 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t322 | 0x400000;
            t323 = *G<u32>(r2);
            *G<u32>(r2) = t323 | 0x80000;
            t324 = *G<u32>(r1 + 0x7bc);
            *G<u32>(r3 + 0x2e4) = ~t324;
            r5 = t322 | 0x400000;
            r4 = t323 | 0x80000;
            r0 = ~t324;
            goto L_2bc4a0;
        }
        t325 = *G<u32>(r1 + 0x7bc);
        r0 = t325;
        r4 = r1 + 0x7bc;
        if ((t325 & 0xf0) == 0) goto L_2bc4a0;
        *G<u32>(r4) = r0 & 0xffffff0f;
        t326 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t326 | 0x400000;
        t327 = *G<u32>(r2);
        *G<u32>(r2) = t327 | 0x80000;
        r5 = r0 & 0xffffff0f;
        r4 = t326 | 0x400000;
        r0 = t327 | 0x80000;
    } else {
        if (r0 != 0) {
            t328 = *G<u32>(r1 + 0xa0c);
            r8 = 0x2d4cc4;
            r6 = t328;
            r5 = 0;
        L_2bc38c:
            t329 = *G<u32>(r8 + (r5 << 2));
            r0 = t329;
            if (t329 == r6) {
                switch (r5) {
                    case 0: goto L_2bc3c4;
                    case 1: goto L_2bc3cc;
                    case 2: goto L_2bc3d4;
                    case 3: goto L_2bc3dc;
                    case 4: goto L_2bc3e4;
                    case 5: goto L_2bc3ec;
                    case 6: goto L_2bc3f4;
                    case 7: goto L_2bc3fc;
                }
                goto L_2bc410;
            L_2bc3c4:
                r4 = 0;
                goto L_2bc410;
            L_2bc3cc:
                r4 = 1;
                goto L_2bc410;
            L_2bc3d4:
                r4 = 2;
                goto L_2bc410;
            L_2bc3dc:
                r4 = 3;
                goto L_2bc410;
            L_2bc3e4:
                r4 = 4;
                goto L_2bc410;
            L_2bc3ec:
                r4 = 5;
                goto L_2bc410;
            L_2bc3f4:
                r4 = 6;
                goto L_2bc410;
            L_2bc3fc:
                r4 = 8;
            } else {
                cnd_2bc404 = (s32)(r5 + 1) < (s32)8;
                r5 = r5 + 1;
                if (cnd_2bc404) goto L_2bc38c;
            }
        L_2bc410:
            *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 1;
            t331 = *G<u8>(r2 + 0xc);
            t332 = *G<u32>(r1 + 0x7bc);
            r5 = r1 + 0x7bc;
            r6 = 0xf0;
            r4 = 0xf0 & (r4 << 4);
            r0 = t332;
            if (t331 != 0) {
                *G<u32>(r5) = (r0 & 0xffffff0f) | r4;
                t333 = *G<u32>(r1 + 0x7ec);
                *G<u32>(r1 + 0x7ec) = t333 | 0x400000;
                *G<u32>(r2) = *G<u32>(r2) | 0x80000;
                t335 = *G<u32>(r5);
                *G<u32>(r3 + 0x2e4) = ~t335;
                r0 = ~t335;
                r4 = t333 | 0x400000;
            } else {
                r6 = r0 & 0xf0;
                if ((r0 & 0xf0) != r4) {
                    *G<u32>(r5) = r4 | (r0 & 0xffffff0f);
                    t336 = *G<u32>(r1 + 0x7ec);
                    *G<u32>(r1 + 0x7ec) = t336 | 0x400000;
                    t337 = *G<u32>(r2);
                    *G<u32>(r2) = t337 | 0x80000;
                    r6 = r0 & 0xffffff0f;
                    r4 = t336 | 0x400000;
                    r0 = t337 | 0x80000;
                }
            }
        }
    }
L_2bc4a0:
    t338 = *G<u8>(r1 + 0x4de);
    *G<u8>(r1 + 0x4de) = t338 | 0xf;
    t339 = *G<u8>(r2 + 0xc);
    t340 = *G<u32>(r12);
    r4 = t338 | 0xf;
    r0 = t340;
    if (t339 != 0) {
        *G<u32>(r1 + 0x7c4) = ((r0 != 0) ? 0 : ((r0 == 0) ? 1 : r4));
        t341 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t341 | 0x1000000;
        t342 = *G<u32>(r2);
        *G<u32>(r2) = t342 | 0x80000;
        t343 = *G<u32>(r1 + 0x7c4);
        *G<u32>(r3 + 0x2ec) = ~t343;
        r4 = t342 | 0x80000;
        r5 = t341 | 0x1000000;
        r0 = ~t343;
    } else {
        t344 = *G<u32>(r1 + 0x7c4);
        cnd_2bc4f4 = t344 == ((r0 == 0) ? 1 : ((r0 != 0) ? 0 : r5));
        r4 = t344;
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? 0 : r5));
        if (!(cnd_2bc4f4)) {
            *G<u32>(r1 + 0x7c4) = ((r0 != 0) ? 0 : ((r0 == 0) ? 1 : r0));
            t345 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t345 | 0x1000000;
            t346 = *G<u32>(r2);
            *G<u32>(r2) = t346 | 0x80000;
            r0 = t346 | 0x80000;
            r4 = t345 | 0x1000000;
        }
    }
    t347 = *G<u8>(r1 + 0x451);
    *G<u8>(r1 + 0x451) = t347 | 1;
    t348 = *G<u8>(r2 + 0xc);
    t349 = *G<u32>(r1 + 0x590);
    r4 = t347 | 1;
    r0 = t349;
    if (t348 != 0) {
        t350 = *G<u32>(r12);
        *G<u32>(r1 + 0x590) = ((t350 != 0) ? 1 : t350) | (r0 & 0xfffffffe);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x800;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t353 = *G<u32>(r7);
        *G<u32>(r3 + 0xb8) = ~t353;
        return ~t353;
    }
    t354 = *G<u32>(r12);
    cnd_2bc5b4 = (r0 & 1) == ((t354 == 0) ? 0 : ((t354 != 0) ? 1 : r4));
    r3 = t354;
    r12 = r0 & 1;
    r4 = ((t354 == 0) ? 0 : ((t354 != 0) ? 1 : r4));
    if (cnd_2bc5b4) goto L_2ba800;
    *G<u32>(r1 + 0x590) = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    t355 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t355 | 0x800;
    t356 = *G<u32>(r2);
    r3 = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    r1 = t355 | 0x800;
    r0 = (t356 | 0x80000) | 8;
    goto L_2bbc10;
L_2bc608:
    t357 = *G<u32>(r12);
    t358 = r1 + ((((0xffffffc7 + (r7 >> 0x10)) << 3) - (0xffffffc7 + (r7 >> 0x10))) << 4);
    t359 = *G<u8>(t358 + 0xa20);
    r0 = t358;
    r10 = 0xffffffc7 + (r7 >> 0x10);
    r5 = t357;
    r6 = t359;
    if (t359 == t357) goto L_2ba800;
    *G<u8>(r0 + 0xa20) = ((r5 != 0) ? 1 : r5);
    t360 = *G<u8>(r1 + 0xa20);
    t361 = *G<u8>(r1 + 0xa90);
    r5 = 0;
    r6 = 1;
    r4 = r1 + 0xa20;
    r7 = 0;
    r9 = t361;
    r0 = ((t360 != 0) ? 1 : 0);
    r8 = 3;
L_2bc65c:
    t362 = *G<u8>(r4 + 0xe0);
    cnd_2bc65c = r9 == 0;
    r9 = t362;
    r4 = r4 + 0xe0;
    if (!(cnd_2bc65c)) {
        r14 = r0 << 2;
        r11 = r7 + r6;
        r5 = r5 | lslr((r7 + r6), (r0 << 2));
        r0 = r0 + 1;
    }
    t363 = *G<u8>(r4 + 0x70);
    cnd_2bc678 = r9 == 0;
    r9 = t363;
    if (!(cnd_2bc678)) {
        r14 = r0 << 2;
        r11 = (r7 + r6) + 1;
        r5 = r5 | lslr(((r7 + r6) + 1), (r0 << 2));
        r0 = r0 + 1;
    }
    cnd_2bc698 = r8 != 1;
    r8 = r8 - 1;
    r6 = r6 + 2;
    if (cnd_2bc698) goto L_2bc65c;
    t364 = r1 + (((((7 - r7) + r7) << 3) - ((7 - r7) + r7)) << 4);
    t365 = *G<u8>(t364 + 0xa20);
    r4 = (7 - r7) + r7;
    r6 = t365;
    if (t365 != 0) {
        r6 = r0 << 2;
        r5 = r5 | lslr(r4, (r0 << 2));
        r0 = r0 + 1;
    }
    t366 = *G<u8>(r1 + 0x4db);
    *G<u8>(r1 + 0x4db) = t366 | 0xf;
    t367 = *G<u8>(r2 + 0xc);
    r6 = t366 | 0xf;
    r4 = t367;
    if (t367 != 0) {
        *G<u32>(r1 + 0x7b8) = ((r0 != 0) ? (r0 - 1) : r0);
        t368 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t368 | 0x200000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t370 = *G<u32>(r1 + 0x7b8);
        *G<u32>(r3 + 0x2e0) = ~t370;
        r0 = ~t370;
        r6 = t368 | 0x200000;
    } else {
        t371 = *G<u32>(r1 + 0x7b8);
        cnd_2bc718 = t371 == ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 - 1) : r6));
        r4 = t371;
        r6 = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 - 1) : r6));
        if (!(cnd_2bc718)) {
            *G<u32>(r1 + 0x7b8) = ((r0 != 0) ? (r0 - 1) : r0);
            t372 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t372 | 0x200000;
            t373 = *G<u32>(r2);
            *G<u32>(r2) = t373 | 0x80000;
            r0 = t373 | 0x80000;
            r4 = t372 | 0x200000;
        }
    }
    t374 = *G<u8>(r1 + 0x4e2);
    *G<u8>(r1 + 0x4e2) = t374 | 0xf;
    t375 = *G<u8>(r2 + 0xc);
    r4 = t374 | 0xf;
    r0 = t375;
    if (t375 != 0) {
        *G<u32>(r1 + 0x7d4) = r5;
        t376 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t376 | 0x10000000;
        t377 = *G<u32>(r2);
        *G<u32>(r2) = t377 | 0x80000;
        t378 = *G<u32>(r1 + 0x7d4);
        *G<u32>(r3 + 0x2fc) = ~t378;
        r5 = t376 | 0x10000000;
        r4 = t377 | 0x80000;
        r0 = ~t378;
    } else {
        t379 = *G<u32>(r1 + 0x7d4);
        r0 = t379;
        if (t379 != r5) {
            *G<u32>(r1 + 0x7d4) = r5;
            t380 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t380 | 0x10000000;
            t381 = *G<u32>(r2);
            *G<u32>(r2) = t381 | 0x80000;
            r3 = t380 | 0x10000000;
            r0 = t381 | 0x80000;
        }
    }
    t382 = *G<u32>(r12);
    r0 = t382;
    if (t382 == 0) goto L_2ba800;
    t383 = *G<u32>(r1 + 0x7c0);
    r1 = t383;
    r3 = r10 + 8;
    r0 = 1;
    if ((t383 & lslr(1, (r10 + 8))) != 0) {
        r3 = r10 + 0x18;
        if ((r1 & lslr(r0, (r10 + 0x18))) != 0) goto L_2ba800;
    }
L_2bc7ec:
    r0 = *G<u32>(r2);
    goto L_2be434;
L_2bc7f4:
    t385 = ((0xffffff77 + (r7 >> 0x10)) + ((0xffffff77 + (r7 >> 0x10)) << 1)) + ((0xffffff77 + (r7 >> 0x10)) << 3);
    t386 = *G<u8>((t385 + r1) + 0x48a);
    *G<u8>((t385 + r1) + 0x48a) = t386 | 1;
    t387 = *G<u8>(r2 + 0xc);
    r0 = t387;
    r3 = t386 | 1;
    r6 = t385;
    if (t387 != 0) {
        t388 = *G<u32>(r12);
        *G<u32>((r1 + (r6 << 2)) + 0x674) = (*G<u32>((r1 + (r6 << 2)) + 0x674) & 0xfffffffd) | (((t388 != 0) ? 2 : t388) & 2);
        *G<u32>((r1 + ((u32)((s32)(r6 + 0x64) >> 5) << 2)) + 0x7d8) = lslr(r4, ((r6 + 0x64) & 0x1f)) | *G<u32>((r1 + ((u32)((s32)(r6 + 0x64) >> 5) << 2)) + 0x7d8);
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t392 = *G<u32>((r1 + (r6 << 2)) + 0x674);
        *G<u32>(0x119c + (r5 + (r6 << 2))) = ~t392;
        return ~t392;
    }
    t393 = *G<u32>(r12);
    t394 = *G<u32>((r1 + (r6 << 2)) + 0x674);
    t395 = (t394 & 2) == (((t393 == 0) ? 0 : ((t393 != 0) ? 2 : r7)) & 2);
    r12 = t393;
    r0 = r1 + (r6 << 2);
    r3 = t394;
    r7 = ((t393 == 0) ? 0 : ((t393 != 0) ? 2 : r7)) & 2;
    r5 = t394 & 2;
    if (t395 != 0) goto L_2ba800;
    t396 = (((r12 == 0) ? 0 : ((r12 != 0) ? 2 : r3)) & 2) | (r3 & 0xfffffffd);
    *G<u32>(r0 + 0x674) = t396;
    t397 = *G<u32>((r1 + ((u32)((s32)(r6 + 0x64) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r6 + 0x64) >> 5) << 2)) + 0x7d8) = t397 | lslr(r4, ((r6 + 0x64) & 0x1f));
    t398 = *G<u32>(r2);
    r5 = (u32)((s32)(r6 + 0x64) >> 5);
    r3 = (r6 + 0x64) & 0x1f;
    r12 = t396;
    r0 = t398 | 0x80000;
    r1 = t397 | lslr(r4, ((r6 + 0x64) & 0x1f));
    goto L_2bbc10;
L_2bc8fc:
    t399 = ((0xffffff87 + (r7 >> 0x10)) + ((0xffffff87 + (r7 >> 0x10)) << 1)) + ((0xffffff87 + (r7 >> 0x10)) << 3);
    t400 = *G<u8>((t399 + r1) + 0x48a);
    *G<u8>((t399 + r1) + 0x48a) = t400 | 1;
    t401 = *G<u8>(r2 + 0xc);
    r0 = t401;
    r3 = t399;
    r6 = t400 | 1;
    if (t401 != 0) {
        t402 = *G<u32>(r12);
        *G<u32>((r1 + (r3 << 2)) + 0x674) = (*G<u32>((r1 + (r3 << 2)) + 0x674) & 0xfffffffb) | (((t402 != 0) ? 4 : t402) & 4);
        *G<u32>((r1 + ((u32)((s32)(r3 + 0x64) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x64) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x64) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t406 = *G<u32>((r1 + (r3 << 2)) + 0x674);
        *G<u32>((r5 + (r3 << 2)) + 0x119c) = ~t406;
        return ~t406;
    }
    t407 = *G<u32>(r12);
    t408 = *G<u32>((r1 + (r3 << 2)) + 0x674);
    t409 = (t408 & 4) == (((t407 == 0) ? 0 : ((t407 != 0) ? 4 : r7)) & 4);
    r12 = t407;
    r5 = r1 + (r3 << 2);
    r0 = t408;
    r7 = ((t407 == 0) ? 0 : ((t407 != 0) ? 4 : r7)) & 4;
    r6 = t408 & 4;
    if (t409 != 0) goto L_2ba800;
    *G<u32>(r5 + 0x674) = (r0 & 0xfffffffb) | (((r12 != 0) ? 4 : r12) & 4);
    t410 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x64) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x64) >> 5) << 2)) + 0x7d8) = t410 | lslr(r4, ((r3 + 0x64) & 0x1f));
    t411 = *G<u32>(r2);
    r12 = (u32)((s32)(r3 + 0x64) >> 5);
    r0 = t411 | 0x80000;
    r1 = t410 | lslr(r4, ((r3 + 0x64) & 0x1f));
    r3 = (r3 + 0x64) & 0x1f;
    goto L_2bbc10;
L_2bc9f8:
    t412 = ((0xffffff7f + (r7 >> 0x10)) + ((0xffffff7f + (r7 >> 0x10)) << 1)) + ((0xffffff7f + (r7 >> 0x10)) << 3);
    t413 = *G<u8>((t412 + r1) + 0x48a);
    *G<u8>((t412 + r1) + 0x48a) = t413 | 1;
    t414 = *G<u8>(r2 + 0xc);
    r0 = t412;
    r3 = r1 + (t412 << 2);
    r6 = t413 | 1;
    if (t414 != 0) {
        t415 = *G<u32>(r12);
        *G<u32>(r3 + 0x674) = (*G<u32>(r3 + 0x674) & 0xfffffff7) | (((t415 != 0) ? 8 : t415) & 8);
        *G<u32>((r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r0 + 0x64) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        *G<u32>((r5 + (r0 << 2)) + 0x119c) = ~*G<u32>(r3 + 0x674);
        return (r5 + (r0 << 2)) + 0x1000;
    }
    t420 = *G<u32>(r12);
    t421 = *G<u32>(r3 + 0x674);
    t422 = (t421 & 8) == (((t420 == 0) ? 0 : ((t420 != 0) ? 8 : r7)) & 8);
    r5 = t420;
    r12 = t421;
    r7 = ((t420 == 0) ? 0 : ((t420 != 0) ? 8 : r7)) & 8;
    r6 = t421 & 8;
    if (t422 != 0) goto L_2ba800;
    *G<u32>(r3 + 0x674) = (r12 & 0xfffffff7) | (((r5 != 0) ? 8 : r5) & 8);
    *G<u32>((r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r0 + 0x64) & 0x1f));
    t424 = *G<u32>(r2);
    r12 = (r12 & 0xfffffff7) | (((r5 != 0) ? 8 : r5) & 8);
    r1 = r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2);
    r3 = (r0 + 0x64) & 0x1f;
    r5 = (u32)((s32)(r0 + 0x64) >> 5);
    r0 = t424 | 0x80000;
    goto L_2bbc10;
L_2bcaf0:
    t425 = *G<u8>(r1 + 0x4dd);
    t426 = (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff) != 0) ? 1 : (lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff));
    t427 = (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff00) != 0) ? 2 : (lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff00));
    t428 = (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff0000) == 0) ? 0 : (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff0000) != 0) ? 4 : t427));
    t429 = (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff000000) == 0) ? 0 : (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff000000) != 0) ? 8 : t428));
    *G<u8>(r1 + 0x4dd) = (t429 | ((t426 | t427) | t428)) | t425;
    t430 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, (0xffffff8f + (r7 >> 0x10)));
    r5 = (t429 | ((t426 | t427) | t428)) | t425;
    r6 = (t426 | t427) | t428;
    r7 = t425;
    r4 = t430;
    if (t430 != 0) {
        t431 = *G<u32>(r12);
        t433 = (((t431 == 0) ? r0 : ((t431 != 0) ? 0 : t431)) & r0) | (*G<u32>(r1 + 0x7c0) & ~r0);
        *G<u32>(r1 + 0x7c0) = t433;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t436 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t436;
        return ~t436;
    }
    t437 = *G<u32>(r12);
    t438 = *G<u32>(r1 + 0x7c0);
    t439 = (t438 & r0) == (((t437 == 0) ? r0 : ((t437 != 0) ? 0 : r4)) & r0);
    r12 = t437;
    r3 = t438;
    r4 = ((t437 == 0) ? r0 : ((t437 != 0) ? 0 : r4)) & r0;
    r5 = t438 & r0;
    if (t439 != 0) goto L_2ba800;
    t440 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r3 & ~r0);
    *G<u32>(r1 + 0x7c0) = t440;
    t441 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t441 | 0x800000;
    t442 = *G<u32>(r2);
    r12 = r3 & ~r0;
    r1 = t441 | 0x800000;
    r3 = t440;
    r0 = t442 | 0x80000;
    goto L_2bbc10;
L_2bcc00:
    t443 = *G<u8>(r2 + 0xc);
    r3 = t443;
    r0 = 0xffffff6f + (r7 >> 0x10);
    if (t443 != 0) {
        *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa80) = *G<u32>(r12);
        *G<u32>(r2) = *G<u32>(r2) | 8;
        *G<u32>((r2 + (r0 << 2)) + 0x124) = 0;
        return r2 + (r0 << 2);
    }
    t446 = *G<u32>(r12);
    t447 = *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa80);
    if (t447 != t446) { *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa80) = t446; }
    if (t447 != t446) { t448 = *G<u32>(r2); }
    r0 = ((t447 != t446) ? t448 : (r1 + (((r0 << 3) - r0) << 4)));
    r3 = t446;
    r1 = t447;
    if (t447 != t446) goto L_2be434;
    return r0;
L_2bcc64:
    t449 = *G<u8>(r1 + 0x4dd);
    t450 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff) != 0) ? 1 : (lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff));
    t451 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff00) != 0) ? 2 : (lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff00));
    t452 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff0000) == 0) ? 0 : (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff0000) != 0) ? 4 : t451));
    t453 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff000000) == 0) ? 0 : (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff000000) != 0) ? 8 : t452));
    *G<u8>(r1 + 0x4dd) = (t453 | ((t450 | t451) | t452)) | t449;
    t454 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8));
    r5 = (t453 | ((t450 | t451) | t452)) | t449;
    r6 = (t450 | t451) | t452;
    r7 = t449;
    r4 = t454;
    if (t454 == 0) goto L_2bcd24;
    t455 = *G<u32>(r12);
    t456 = *G<u32>(r1 + 0x7c0);
    r4 = t455;
    r5 = t456 & ~r0;
    r12 = r1 + 0x7c0;
    if (t455 == 0) goto L_2bcce0;
L_2bccd8:
    r4 = 0;
    goto L_2bcce4;
L_2bcce0:
    r4 = r0;
L_2bcce4:
    *G<u32>(r1 + 0x7c0) = (r4 & r0) | r5;
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
    *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
    t459 = *G<u32>(r12);
    *G<u32>(r3 + 0x2e8) = ~t459;
    return ~t459;
L_2bcd24:
    t460 = *G<u32>(r12);
    t461 = *G<u32>(r1 + 0x7c0);
    t462 = (t461 & r0) == (((t460 == 0) ? r0 : ((t460 != 0) ? 0 : r3)) & r0);
    r12 = t460;
    r4 = t461;
    r3 = ((t460 == 0) ? r0 : ((t460 != 0) ? 0 : r3)) & r0;
    r5 = t461 & r0;
    if (t462 != 0) goto L_2ba800;
    t463 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r4 & ~r0);
    *G<u32>(r1 + 0x7c0) = t463;
    t464 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t464 | 0x800000;
    t465 = *G<u32>(r2);
    r3 = t463;
    r12 = r4 & ~r0;
    r1 = t464 | 0x800000;
    r0 = t465 | 0x80000;
    goto L_2be434;
L_2bcd84:
    t466 = *G<u8>(r1 + 0x4dd);
    t467 = (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff) != 0) ? 1 : (lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff));
    t468 = (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff00) != 0) ? 2 : (lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff00));
    t469 = (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff0000) == 0) ? 0 : (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff0000) != 0) ? 4 : t468));
    t470 = (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff000000) != 0) ? 8 : (lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff000000));
    *G<u8>(r1 + 0x4dd) = ((t469 | (t467 | t468)) | t470) | t466;
    t471 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18));
    r5 = ((t469 | (t467 | t468)) | t470) | t466;
    r6 = t470;
    r7 = t466;
    r4 = t471;
    if (t471 != 0) {
        t472 = *G<u32>(r12);
        t473 = *G<u32>(r1 + 0x7c0);
        r4 = t472;
        r5 = t473 & ~r0;
        r12 = r1 + 0x7c0;
        if (t472 == 0) goto L_2bcce0;
        goto L_2bccd8;
    }
    t474 = *G<u32>(r12);
    t475 = *G<u32>(r1 + 0x7c0);
    t476 = (t475 & r0) == (((t474 == 0) ? r0 : ((t474 != 0) ? 0 : r4)) & r0);
    r12 = t474;
    r3 = t475;
    r4 = ((t474 == 0) ? r0 : ((t474 != 0) ? 0 : r4)) & r0;
    r5 = t475 & r0;
    if (t476 != 0) goto L_2ba800;
    t477 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r3 & ~r0);
    *G<u32>(r1 + 0x7c0) = t477;
    t478 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t478 | 0x800000;
    t479 = *G<u32>(r2);
    r12 = r3 & ~r0;
    r1 = t478 | 0x800000;
    r3 = t477;
    r0 = (t479 | 0x80000) | 8;
    goto L_2bbc10;
L_2bce5c:
    t480 = *G<u8>(r2 + 0xc);
    r3 = t480;
    r0 = 0xffffff47 + (r7 >> 0x10);
    if (t480 != 0) {
        *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa8c) = *G<u32>(r12);
        *G<u32>(r2) = *G<u32>(r2) | 8;
        *G<u32>((r2 + (r0 << 2)) + 0x144) = 0;
        return r2 + (r0 << 2);
    }
    t483 = *G<u32>(r12);
    t484 = *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa8c);
    if (t484 != t483) { *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa8c) = t483; }
    r3 = t484;
    r1 = r1 + (((r0 << 3) - r0) << 4);
    r0 = t483;
    if (t484 != t483) goto L_2bc7ec;
    return r0;
L_2bcebc:
    t485 = *G<u8>(r1 + 0x4df);
    t486 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff) != 0) ? 1 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff));
    t487 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff00) != 0) ? 2 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff00));
    t488 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff0000) == 0) ? 0 : (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff0000) != 0) ? 4 : t487));
    t489 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff000000) != 0) ? 8 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff000000));
    *G<u8>(r1 + 0x4df) = ((t488 | (t486 | t487)) | t489) | t485;
    t490 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, ((r0 & 0xfc) + 0xfd));
    r7 = t485;
    r5 = ((t488 | (t486 | t487)) | t489) | t485;
    r6 = t489;
    r4 = t490;
    if (t490 != 0) {
        t491 = *G<u32>(r12);
        t493 = (((t491 == 0) ? r0 : ((t491 != 0) ? 0 : t491)) & r0) | (*G<u32>(r1 + 0x7c8) & ~r0);
        *G<u32>(r1 + 0x7c8) = t493;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x2000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t496 = *G<u32>(r1 + 0x7c8);
        *G<u32>(r3 + 0x2f0) = ~t496;
        return ~t496;
    }
    t497 = *G<u32>(r12);
    t498 = *G<u32>(r1 + 0x7c8);
    t499 = (t498 & r0) == (((t497 == 0) ? r0 : ((t497 != 0) ? 0 : r4)) & r0);
    r12 = t497;
    r3 = t498;
    r4 = ((t497 == 0) ? r0 : ((t497 != 0) ? 0 : r4)) & r0;
    r5 = t498 & r0;
    if (t499 != 0) goto L_2ba800;
    t500 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r3 & ~r0);
    *G<u32>(r1 + 0x7c8) = t500;
    t501 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t501 | 0x2000000;
    t502 = *G<u32>(r2);
    r12 = r3 & ~r0;
    r1 = t501 | 0x2000000;
    r3 = t500;
    r0 = t502 | 0x80000;
    goto L_2bbc10;
L_2bcfcc:
    t503 = (((lslr(7, ((r8 << 2) - 0x320)) & 0xff) != 0) ? 1 : (lslr(7, ((r8 << 2) - 0x320)) & 0xff));
    t504 = (((lslr(7, ((r8 << 2) - 0x320)) & 0xff00) != 0) ? 2 : (lslr(7, ((r8 << 2) - 0x320)) & 0xff00));
    t505 = (((lslr(7, ((r8 << 2) - 0x320)) & 0xff0000) == 0) ? 0 : (((lslr(7, ((r8 << 2) - 0x320)) & 0xff0000) != 0) ? 4 : t504));
    t506 = *G<u8>(r1 + 0x4e0);
    t507 = (((lslr(7, ((r8 << 2) - 0x320)) & 0xff000000) != 0) ? 8 : (lslr(7, ((r8 << 2) - 0x320)) & 0xff000000));
    *G<u8>(r1 + 0x4e0) = ((t505 | (t503 | t504)) | t507) | t506;
    t508 = *G<u8>(r2 + 0xc);
    r4 = (r8 << 2) - 0x320;
    r0 = lslr(7, ((r8 << 2) - 0x320));
    r5 = t508;
    r6 = ((t505 | (t503 | t504)) | t507) | t506;
    r7 = t507;
    r8 = t506;
    if (t508 != 0) {
        t509 = *G<u32>(r12);
        *G<u32>(r1 + 0x7cc) = (*G<u32>(r1 + 0x7cc) & ~r0) | lslr((t509 & 7), r4);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x4000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t513 = *G<u32>(r1 + 0x7cc);
        *G<u32>(r3 + 0x2f4) = ~t513;
        return ~t513;
    }
    t514 = *G<u32>(r12);
    t515 = *G<u32>(r1 + 0x7cc);
    cnd_2bd064 = (t515 & r0) == lslr((t514 & 7), r4);
    r5 = t515 & r0;
    r12 = t515;
    r3 = r1 + 0x7cc;
    r6 = t514 & 7;
    r4 = lslr((t514 & 7), r4);
    if (cnd_2bd064) goto L_2ba800;
    *G<u32>(r3) = (r12 & ~r0) | r4;
    t516 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t516 | 0x4000000;
    t517 = *G<u32>(r2);
    r12 = (r12 & ~r0) | r4;
    r1 = t516 | 0x4000000;
    r0 = t517 | 0x80000;
    goto L_2bbc10;
L_2bd0b4:
    t518 = *G<u8>(r2 + 0xc);
    r3 = t518;
    if (t518 != 0) {
        *G<u32>((r1 + ((r0 & 0x3fffffc) & 0xfc03ffff)) + 0x69c) = *G<u32>(r12);
        *G<u32>(r2) = *G<u32>(r2) | 8;
        *G<u32>((((*G<u32>(r14) & 0x3fffffc) & 0xfc03ffff) + r2) - 0x24c) = 0;
        return 0;
    }
    t522 = *G<u32>(r12);
    t523 = *G<u32>((r1 + ((r0 & 0x3fffffc) & 0xfc03ffff)) + 0x69c);
    if (t523 != t522) { *G<u32>((r1 + ((r0 & 0x3fffffc) & 0xfc03ffff)) + 0x69c) = t522; }
    r3 = t523;
    r1 = r1 + ((r0 & 0x3fffffc) & 0xfc03ffff);
    r0 = t522;
    if (t523 != t522) goto L_2bc7ec;
    return r0;
L_2bd120:
    t524 = *G<u32>(r12);
    t525 = *G<u8>(r1 + 0x9ec);
    r6 = ((t524 != 0) ? 0 : ((t524 == 0) ? 1 : t524));
    r0 = t525;
    if (t525 == ((t524 != 0) ? 0 : ((t524 == 0) ? 1 : t524))) goto L_2ba800;
    t526 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t526 | 4;
    t527 = *G<u8>(r2 + 0xc);
    r6 = t526 | 4;
    r0 = t527;
    if (t527 != 0) {
        t528 = *G<u32>(r12);
        t530 = (*G<u32>(r1 + 0x7c0) & 0xff8fffff) | (((t528 == 0) ? 0x700000 : ((t528 != 0) ? 0 : t528)) & 0x700000);
        *G<u32>(r1 + 0x7c0) = t530;
        t531 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t531 | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t533 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t533;
        r0 = ~t533;
        r7 = t531 | 0x800000;
        r6 = r1 + 0x7c0;
        r8 = ((t528 == 0) ? 0x700000 : ((t528 != 0) ? 0 : t528)) & 0x700000;
    } else {
        t534 = *G<u32>(r12);
        t535 = *G<u32>(r1 + 0x7c0);
        t536 = (t535 & 0x700000) == (((t534 == 0) ? 0x700000 : ((t534 != 0) ? 0 : r7)) & 0x700000);
        r3 = t534;
        r0 = t535;
        r7 = ((t534 == 0) ? 0x700000 : ((t534 != 0) ? 0 : r7)) & 0x700000;
        r6 = t535 & 0x700000;
        if (t536 == 0) {
            t537 = (((r3 == 0) ? 0x700000 : ((r3 != 0) ? 0 : r0)) & 0x700000) | (r0 & 0xff8fffff);
            *G<u32>(r1 + 0x7c0) = t537;
            t538 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t538 | 0x800000;
            t539 = *G<u32>(r2);
            *G<u32>(r2) = (t539 | 0x80000) | 8;
            r6 = r0 & 0xff8fffff;
            r3 = t538 | 0x800000;
            r0 = (t539 | 0x80000) | 8;
        }
    }
    t540 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ec) = ((t540 != 0) ? 0 : ((t540 == 0) ? 1 : t540));
    r0 = 0;
    f6 = 1.0f;
    f0 = 255.0f;
    f1 = 0.5f;
    r3 = r1 + 0xc00;
L_2bd22c:
    t541 = *G<u32>(r12);
    t542 = *G<u8>((((r0 + (r0 << 1)) + (r0 << 3)) + r1) + 0x483);
    *G<u8>((((r0 + (r0 << 1)) + (r0 << 3)) + r1) + 0x483) = t542 | 0xf;
    t543 = *G<u8>(r2 + 0xc);
    r4 = (r0 + (r0 << 1)) + (r0 << 3);
    r6 = t543;
    r7 = t542 | 0xf;
    if (t541 != 0) {
        cnd_2bd254 = r6 == 0;
        r6 = r1 + (((r0 << 3) - r0) << 4);
        if (cnd_2bd254) goto L_2bd544;
        t544 = *G<float>(r6 + 0xa5c);
        t545 = *G<float>(r6 + 0xa58);
        t546 = *G<float>(r6 + 0xa54);
        t547 = ftou((f1 + (((s32)f2u(t544) > (s32)0x3f800000) ? f6 : t544) * f0)) | (ftou((f1 + (((s32)f2u(t545) > (s32)0x3f800000) ? f6 : t545) * f0)) << 0xa);
        *G<u32>((r1 + (r4 << 2)) + 0x658) = t547 | (ftou((f1 + (((s32)f2u(t546) > (s32)0x3f800000) ? f6 : t546) * f0)) << 0x14);
        t548 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = lslr(1, ((r4 + 0x5d) & 0x1f)) | t548;
        t549 = *G<u32>(r2);
        *G<u32>(r2) = t549 | 0x80000;
        t550 = *G<u32>((r1 + (r4 << 2)) + 0x658);
        *G<u32>((r5 + (r4 << 2)) + 0x1180) = ~t550;
        r7 = t549 | 0x80000;
        f2 = u2f(ftou((f1 + (((s32)f2u(t546) > (s32)0x3f800000) ? f6 : t546) * f0)));
        f4 = (((s32)f2u(t546) > (s32)0x3f800000) ? f6 : t546);
        f3 = u2f(ftou((f1 + (((s32)f2u(t545) > (s32)0x3f800000) ? f6 : t545) * f0)));
        r6 = ~t550;
        r10 = r1 + (r4 << 2);
        r14 = ftou((f1 + (((s32)f2u(t546) > (s32)0x3f800000) ? f6 : t546) * f0));
        r8 = lslr(1, ((r4 + 0x5d) & 0x1f)) | t548;
        f5 = f1 + (((s32)f2u(t545) > (s32)0x3f800000) ? f6 : t545) * f0;
        r9 = t548;
        r11 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r4 = (r5 + (r4 << 2)) + 0x1000;
        goto L_2bd65c;
    }
    t551 = *G<float>(r3 + 0x1d8);
    cnd_2bd320 = r6 == 0;
    r6 = r1 + (((r0 << 3) - r0) << 4);
    f3 = t551;
    if (!(cnd_2bd320)) {
        t552 = *G<float>(r3 + 0x1d4);
        t553 = *G<float>(r6 + 0xa5c);
        t554 = *G<float>(r6 + 0xa58);
        t555 = *G<float>(r3 + 0x1d0);
        t556 = *G<float>(r6 + 0xa54);
        t557 = ftou((f1 + (((s32)f2u((t553 * f3)) > (s32)0x3f800000) ? f6 : (t553 * f3)) * f0)) | (ftou((f1 + (((s32)f2u((t554 * t552)) > (s32)0x3f800000) ? f6 : (t554 * t552)) * f0)) << 0xa);
        t558 = t557 | (ftou((f1 + (((s32)f2u((t556 * t555)) > (s32)0x3f800000) ? f6 : (t556 * t555)) * f0)) << 0x14);
        *G<u32>((r1 + (r4 << 2)) + 0x658) = t558;
        t559 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = lslr(1, ((r4 + 0x5d) & 0x1f)) | t559;
        t560 = *G<u32>(r2);
        *G<u32>(r2) = t560 | 0x80000;
        t561 = *G<u32>((r1 + (r4 << 2)) + 0x658);
        *G<u32>((r5 + (r4 << 2)) + 0x1180) = ~t561;
        r6 = ~t561;
        f5 = t556;
        f2 = u2f(ftou((f1 + (((s32)f2u((t556 * t555)) > (s32)0x3f800000) ? f6 : (t556 * t555)) * f0)));
        f4 = u2f(ftou((f1 + (((s32)f2u((t554 * t552)) > (s32)0x3f800000) ? f6 : (t554 * t552)) * f0)));
        f7 = t555;
        f3 = f1 + (((s32)f2u((t556 * t555)) > (s32)0x3f800000) ? f6 : (t556 * t555)) * f0;
        r10 = r1 + (r4 << 2);
        r7 = t560 | 0x80000;
        r8 = lslr(1, ((r4 + 0x5d) & 0x1f)) | t559;
        r14 = ftou((f1 + (((s32)f2u((t556 * t555)) > (s32)0x3f800000) ? f6 : (t556 * t555)) * f0));
        r9 = t559;
        r11 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r4 = (r5 + (r4 << 2)) + 0x1000;
        goto L_2bd65c;
    }
    t562 = *G<float>(r6 + 0xa5c);
    t563 = *G<float>(r3 + 0x1d4);
    t564 = *G<float>(r6 + 0xa54);
    t565 = *G<float>(r6 + 0xa58);
    t566 = *G<float>(r3 + 0x1d0);
    t567 = (((s32)f2u((t562 * f3)) <= (s32)0x3f800000) ? (t562 * f3) : (((s32)f2u((t562 * f3)) > (s32)0x3f800000) ? f6 : t562));
    t568 = (((s32)f2u((t565 * t563)) <= (s32)0x3f800000) ? (t565 * t563) : (((s32)f2u((t565 * t563)) > (s32)0x3f800000) ? f6 : (f1 + t567 * f0)));
    t569 = (((s32)f2u((t564 * t566)) <= (s32)0x3f800000) ? (t564 * t566) : (((s32)f2u((t564 * t566)) > (s32)0x3f800000) ? f6 : u2f(ftou((f1 + t568 * f0)))));
    t570 = *G<u32>((r1 + (r4 << 2)) + 0x658);
    t571 = (ftou((f1 + t567 * f0)) | (ftou((f1 + t568 * f0)) << 0xa)) | (ftou((f1 + t569 * f0)) << 0x14);
    r7 = t570;
    f5 = t564 * t566;
    f2 = f1;
    f7 = u2f(ftou((f1 + t569 * f0)));
    f8 = f1 + t569 * f0;
    f4 = t562 * f3;
    f9 = t566;
    r6 = r1 + (r4 << 2);
    r8 = t571;
    r9 = ftou((f1 + t569 * f0));
    f3 = t565 * t563;
    if (t571 == t570) goto L_2bd65c;
    t572 = ftou((f2 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) | (ftou((f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0)) << 0xa);
    *G<u32>(r6 + 0x658) = t572 | (ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) << 0x14);
    t573 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = t573 | lslr(1, ((r4 + 0x5d) & 0x1f));
    t574 = *G<u32>(r2);
    *G<u32>(r2) = t574 | 0x80000;
    r7 = t572 | (ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) << 0x14);
    f7 = f2 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0;
    r9 = lslr(1, ((r4 + 0x5d) & 0x1f));
    r8 = ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0));
    r10 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
    r6 = t573 | lslr(1, ((r4 + 0x5d) & 0x1f));
    r4 = t574 | 0x80000;
    f4 = f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0;
    f3 = u2f(ftou((f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0)));
    f2 = u2f(ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)));
    f5 = (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5);
    goto L_2bd65c;
L_2bd544:
    t575 = *G<float>(r6 + 0xa5c);
    t576 = *G<float>(r6 + 0xa58);
    t577 = u2f(ftou((f1 + (((s32)f2u(t575) <= (s32)0x3f800000) ? t575 : (((s32)f2u(t575) > (s32)0x3f800000) ? f6 : f3)) * f0)));
    t578 = *G<float>(r6 + 0xa54);
    t579 = *G<u32>((r1 + (r4 << 2)) + 0x658);
    t580 = u2f(ftou((f1 + (((s32)f2u(t576) <= (s32)0x3f800000) ? t576 : (((s32)f2u(t576) > (s32)0x3f800000) ? f6 : t577)) * f0)));
    t581 = u2f(ftou((f1 + (((s32)f2u(t578) <= (s32)0x3f800000) ? t578 : (((s32)f2u(t578) > (s32)0x3f800000) ? f6 : t580)) * f0)));
    r6 = r1 + (r4 << 2);
    f4 = t578;
    f5 = t575;
    f2 = t576;
    r7 = (f2u(t577) | (f2u(t580) << 0xa)) | (f2u(t581) << 0x14);
    f7 = f1 + (((s32)f2u(t578) <= (s32)0x3f800000) ? t578 : (((s32)f2u(t578) > (s32)0x3f800000) ? f6 : t580)) * f0;
    f3 = t581;
    r8 = f2u(t577) | (f2u(t580) << 0xa);
    r9 = t579;
    if (((f2u(t577) | (f2u(t580) << 0xa)) | (f2u(t581) << 0x14)) != t579) {
        t582 = ftou((f1 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) | (ftou((f1 + (((s32)f2u(f2) > (s32)0x3f800000) ? f6 : f2) * f0)) << 0xa);
        *G<u32>(r6 + 0x658) = t582 | (ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) << 0x14);
        t583 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = t583 | lslr(1, ((r4 + 0x5d) & 0x1f));
        t584 = *G<u32>(r2);
        *G<u32>(r2) = t584 | 0x80000;
        f3 = f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0;
        r7 = t582 | (ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) << 0x14);
        r8 = ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0));
        f7 = f1 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0;
        r9 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r10 = lslr(1, ((r4 + 0x5d) & 0x1f));
        r6 = t583 | lslr(1, ((r4 + 0x5d) & 0x1f));
        r4 = t584 | 0x80000;
        f5 = f1 + (((s32)f2u(f2) > (s32)0x3f800000) ? f6 : f2) * f0;
        f2 = u2f(ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)));
        f4 = (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4);
    }
L_2bd65c:
    cnd_2bd65c = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_2bd65c) goto L_2bd22c;
    return r0;
L_2bd66c:
    t585 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t585 | 4;
    t586 = *G<u8>(r2 + 0xc);
    r4 = t585 | 4;
    r0 = t586;
    if (t586 != 0) {
        t587 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (((t587 << 0x16) - 0x30000000) & 0xc00000) | (*G<u32>(r1 + 0x7bc) & 0xff3fffff);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t591 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t591;
        return ~t591;
    }
    t592 = *G<u32>(r12);
    t593 = *G<u32>(r1 + 0x7bc);
    r3 = ((t592 << 0x16) - 0x30000000) & 0xc00000;
    r12 = t593;
    r0 = r1 + 0x7bc;
    r4 = t593 & 0xc00000;
    if ((((t592 << 0x16) - 0x30000000) & 0xc00000) == (t593 & 0xc00000)) goto L_2ba800;
    *G<u32>(r0) = r3 | (r12 & 0xff3fffff);
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    t595 = *G<u32>(r2);
    r4 = r12 & 0xff3fffff;
    r3 = r3 | (r12 & 0xff3fffff);
    r0 = t595 | 0x80000;
    goto L_2bbc10;
L_2bd728:
    *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 8;
    t597 = *G<u8>(r2 + 0xc);
    r4 = *G<u32>(r12);
    r0 = t597;
    if (t597 != 0) {
        *G<u32>(r1 + 0x7bc) = (0x3000000 & ((r4 + 0x40) << 0x18)) | (*G<u32>(r1 + 0x7bc) & 0xfcffffff);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t602 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t602;
        return ~t602;
    }
    t603 = *G<u32>(r1 + 0x7bc);
    cnd_2bd798 = (t603 & 0x3000000) == (0x3000000 & ((r4 + 0x40) << 0x18));
    r0 = t603;
    r5 = r4 + 0x40;
    r12 = 0x3000000 & ((r4 + 0x40) << 0x18);
    r3 = r1 + 0x7bc;
    r4 = t603 & 0x3000000;
    if (cnd_2bd798) goto L_2ba800;
    *G<u32>(r3) = r12 | (r0 & 0xfcffffff);
    t604 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t604 | 0x400000;
    t605 = *G<u32>(r2);
    r4 = r0 & 0xfcffffff;
    r12 = r12 | (r0 & 0xfcffffff);
    r1 = t604 | 0x400000;
    r0 = t605 | 0x80000;
    goto L_2bbc10;
L_2bd7e8:
    t606 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t606 | 4;
    t607 = *G<u8>(r2 + 0xc);
    r4 = t606 | 4;
    r0 = t607;
    if (t607 != 0) {
        t608 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xfffbffff) | (((t608 != 0) ? 0x40000 : t608) & 0x40000);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t612 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t612;
        return ~t612;
    }
    t613 = *G<u32>(r12);
    t614 = *G<u32>(r1 + 0x7bc);
    t615 = (t614 & 0x40000) == (((t613 == 0) ? 0 : ((t613 != 0) ? 0x40000 : r4)) & 0x40000);
    r3 = t613;
    r0 = t614;
    r4 = ((t613 == 0) ? 0 : ((t613 != 0) ? 0x40000 : r4)) & 0x40000;
    r12 = t614 & 0x40000;
    if (t615 != 0) goto L_2ba800;
    t616 = (((r3 == 0) ? 0 : ((r3 != 0) ? 0x40000 : r0)) & 0x40000) | (r0 & 0xfffbffff);
    *G<u32>(r1 + 0x7bc) = t616;
    t617 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t617 | 0x400000;
    t618 = *G<u32>(r2);
    r12 = r0 & 0xfffbffff;
    r3 = t616;
    r1 = t617 | 0x400000;
    r0 = t618 | 0x80000;
    goto L_2bbc10;
L_2bd8b8:
    t619 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ed) = ((t619 != 0) ? 1 : t619);
    *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 4;
    t621 = *G<u8>(r2 + 0xc);
    r0 = r1 + 0x4dc;
    r4 = t621;
    if (t621 != 0) {
        t622 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xfffeffff) | (((t622 != 0) ? 0x10000 : t622) & 0x10000);
        t624 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t624 | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t626 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t626;
        r12 = ~t626;
        r5 = t624 | 0x400000;
        r4 = r1 + 0x7bc;
        r6 = ((t622 != 0) ? 0x10000 : t622) & 0x10000;
    } else {
        t627 = *G<u32>(r12);
        t628 = *G<u32>(r1 + 0x7bc);
        t629 = (t628 & 0x10000) == (((t627 == 0) ? 0 : ((t627 != 0) ? 0x10000 : r6)) & 0x10000);
        r12 = t627;
        r4 = t628;
        r6 = ((t627 == 0) ? 0 : ((t627 != 0) ? 0x10000 : r6)) & 0x10000;
        r5 = t628 & 0x10000;
        if (t629 == 0) {
            *G<u32>(r1 + 0x7bc) = (r4 & 0xfffeffff) | (((r12 != 0) ? 0x10000 : r12) & 0x10000);
            t630 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t630 | 0x400000;
            t631 = *G<u32>(r2);
            *G<u32>(r2) = t631 | 0x80000;
            r4 = t630 | 0x400000;
            r5 = ((r12 != 0) ? 0x10000 : r12) & 0x10000;
            r12 = t631 | 0x80000;
        }
    }
    t632 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r0) = t632 | 1;
    t633 = *G<u8>(r2 + 0xc);
    r12 = t632 | 1;
    r0 = t633;
    if (t633 == 0) goto L_2bda14;
    t634 = *G<u8>(r1 + 0x9ed);
    if (t634 == 0) { t635 = *G<u8>(r1 + 0x9ee); }
    if ((t634 == 0) && (((t634 == 0) ? t635 : t634) == 0)) { t636 = *G<u8>(r1 + 0x9ef); }
    t637 = (((t634 == 0) && (((t634 == 0) ? t635 : t634) == 0)) ? t636 : ((t634 == 0) ? t635 : t634));
    r0 = t637;
    if (((t634 == 0) && (((t634 == 0) ? t635 : t634) == 0)) && (t637 == 0)) goto L_2bd9c8;
L_2bd9c0:
    r12 = 1;
    goto L_2bd9cc;
L_2bd9c8:
    r12 = 0;
L_2bd9cc:
    *G<u32>(r1 + 0x7bc) = r12 | (*G<u32>(r1 + 0x7bc) & 0xfffffffe);
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    *G<u32>(r2) = *G<u32>(r2) | 0x80000;
    t641 = *G<u32>(r1 + 0x7bc);
    *G<u32>(r3 + 0x2e4) = ~t641;
    return ~t641;
L_2bda14:
    t642 = *G<u8>(r1 + 0x9ed);
    if (t642 == 0) { t643 = *G<u8>(r1 + 0x9ee); }
    cnd_2bda14 = (t642 != 0) || (((t642 == 0) ? t643 : r0) != 0);
    r3 = t642;
    r0 = ((t642 == 0) ? t643 : r0);
    if (!(cnd_2bda14)) {
        t644 = *G<u8>(r1 + 0x9ef);
        r0 = t644;
        r4 = ((t644 == 0) ? 0 : r4);
        if (t644 == 0) goto L_2bda3c;
    }
    r4 = 1;
L_2bda3c:
    t645 = *G<u32>(r1 + 0x7bc);
    r12 = t645;
    r0 = r1 + 0x7bc;
    r5 = t645 & 1;
    if (r4 == (t645 & 1)) goto L_2ba800;
    if (r3 == 0) { t646 = *G<u8>(r1 + 0x9ee); }
    cnd_2bda54 = (r3 != 0) || (((r3 == 0) ? t646 : r3) != 0);
    r3 = ((r3 == 0) ? t646 : r3);
    if (!(cnd_2bda54)) {
        t647 = *G<u8>(r1 + 0x9ef);
        r3 = t647;
        r4 = ((t647 == 0) ? 0 : r4);
        if (t647 == 0) goto L_2bda78;
    }
    r4 = 1;
L_2bda78:
    *G<u32>(r0) = (r12 & 0xfffffffe) | r4;
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    t649 = *G<u32>(r2);
    r12 = (r12 & 0xfffffffe) | r4;
    r0 = t649 | 0x80000;
    goto L_2bbc10;
L_2bda9c:
    t650 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ee) = ((t650 != 0) ? 1 : t650);
    *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 4;
    t652 = *G<u8>(r2 + 0xc);
    r0 = r1 + 0x4dc;
    r4 = t652;
    if (t652 != 0) {
        t653 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xfffdffff) | (((t653 != 0) ? 0x20000 : t653) & 0x20000);
        t655 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t655 | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t657 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t657;
        r12 = ~t657;
        r5 = t655 | 0x400000;
        r4 = r1 + 0x7bc;
        r6 = ((t653 != 0) ? 0x20000 : t653) & 0x20000;
    } else {
        t658 = *G<u32>(r12);
        t659 = *G<u32>(r1 + 0x7bc);
        t660 = (t659 & 0x20000) == (((t658 == 0) ? 0 : ((t658 != 0) ? 0x20000 : r6)) & 0x20000);
        r12 = t658;
        r4 = t659;
        r6 = ((t658 == 0) ? 0 : ((t658 != 0) ? 0x20000 : r6)) & 0x20000;
        r5 = t659 & 0x20000;
        if (t660 == 0) {
            *G<u32>(r1 + 0x7bc) = (r4 & 0xfffdffff) | (((r12 != 0) ? 0x20000 : r12) & 0x20000);
            t661 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t661 | 0x400000;
            t662 = *G<u32>(r2);
            *G<u32>(r2) = t662 | 0x80000;
            r4 = t661 | 0x400000;
            r5 = ((r12 != 0) ? 0x20000 : r12) & 0x20000;
            r12 = t662 | 0x80000;
        }
    }
    t663 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r0) = t663 | 1;
    t664 = *G<u8>(r2 + 0xc);
    t665 = *G<u8>(r1 + 0x9ed);
    r12 = t663 | 1;
    r0 = t665;
    if (t664 != 0) {
        if (r0 == 0) { t666 = *G<u8>(r1 + 0x9ee); }
        if ((r0 == 0) && (((r0 == 0) ? t666 : r0) == 0)) { t667 = *G<u8>(r1 + 0x9ef); }
        t668 = (((r0 == 0) && (((r0 == 0) ? t666 : r0) == 0)) ? t667 : ((r0 == 0) ? t666 : r0));
        cnd_2bdb8c = ((r0 == 0) && (((r0 == 0) ? t666 : r0) == 0)) && (t668 == 0);
        r0 = t668;
        if (cnd_2bdb8c) goto L_2bd9c8;
        goto L_2bd9c0;
    }
    if (r0 == 0) { t669 = *G<u8>(r1 + 0x9ee); }
    cnd_2bdba8 = (r0 != 0) || (((r0 == 0) ? t669 : r3) != 0);
    r3 = ((r0 == 0) ? t669 : r3);
    if (!(cnd_2bdba8)) {
        t670 = *G<u8>(r1 + 0x9ef);
        r3 = t670;
        r4 = ((t670 == 0) ? 0 : r4);
        if (t670 == 0) goto L_2bdbcc;
    }
    r4 = 1;
L_2bdbcc:
    t671 = *G<u32>(r1 + 0x7bc);
    r12 = t671;
    r3 = r1 + 0x7bc;
    r5 = t671 & 1;
    if (r4 == (t671 & 1)) goto L_2ba800;
    if (r0 == 0) { t672 = *G<u8>(r1 + 0x9ee); }
    if ((r0 == 0) && (((r0 == 0) ? t672 : r0) == 0)) { t673 = *G<u8>(r1 + 0x9ef); }
    t674 = (((r0 == 0) && (((r0 == 0) ? t672 : r0) == 0)) ? t673 : ((r0 == 0) ? t672 : r0));
    cnd_2bdbe4 = ((r0 == 0) && (((r0 == 0) ? t672 : r0) == 0)) && (t674 == 0);
    r0 = t674;
    if (cnd_2bdbe4) goto L_2bdc04;
L_2bdbfc:
    r4 = 1;
    goto L_2bdc08;
L_2bdc04:
    r4 = 0;
L_2bdc08:
    *G<u32>(r3) = (r12 & 0xfffffffe) | r4;
    t675 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t675 | 0x400000;
    t676 = *G<u32>(r2);
    r12 = (r12 & 0xfffffffe) | r4;
    r0 = t676 | 0x80000;
    r1 = t675 | 0x400000;
    goto L_2bbc10;
L_2bdc34:
    t677 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ef) = ((t677 != 0) ? 1 : t677);
    *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 4;
    t679 = *G<u8>(r2 + 0xc);
    r0 = r1 + 0x4dc;
    r4 = t679;
    if (t679 != 0) {
        t680 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xfff7ffff) | (((t680 != 0) ? 0x80000 : t680) & 0x80000);
        t682 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t682 | 0x400000;
        t683 = *G<u32>(r2);
        *G<u32>(r2) = t683 | 0x80000;
        t684 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t684;
        r4 = t683 | 0x80000;
        r5 = t682 | 0x400000;
        r12 = ~t684;
        r6 = ((t680 != 0) ? 0x80000 : t680) & 0x80000;
    } else {
        t685 = *G<u32>(r12);
        t686 = *G<u32>(r1 + 0x7bc);
        t687 = (t686 & 0x80000) == (((t685 == 0) ? 0 : ((t685 != 0) ? 0x80000 : r6)) & 0x80000);
        r12 = t685;
        r4 = t686;
        r6 = ((t685 == 0) ? 0 : ((t685 != 0) ? 0x80000 : r6)) & 0x80000;
        r5 = t686 & 0x80000;
        if (t687 == 0) {
            *G<u32>(r1 + 0x7bc) = (r4 & 0xfff7ffff) | (((r12 != 0) ? 0x80000 : r12) & 0x80000);
            t688 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t688 | 0x400000;
            t689 = *G<u32>(r2);
            *G<u32>(r2) = t689 | 0x80000;
            r4 = t688 | 0x400000;
            r5 = ((r12 != 0) ? 0x80000 : r12) & 0x80000;
            r12 = t689 | 0x80000;
        }
    }
    t690 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r0) = t690 | 1;
    t691 = *G<u8>(r2 + 0xc);
    t692 = *G<u8>(r1 + 0x9ed);
    r12 = t690 | 1;
    r0 = t692;
    if (t691 != 0) {
        if (r0 == 0) { t693 = *G<u8>(r1 + 0x9ee); }
        if ((r0 == 0) && (((r0 == 0) ? t693 : r0) == 0)) { t694 = *G<u8>(r1 + 0x9ef); }
        t695 = (((r0 == 0) && (((r0 == 0) ? t693 : r0) == 0)) ? t694 : ((r0 == 0) ? t693 : r0));
        cnd_2bdd24 = ((r0 == 0) && (((r0 == 0) ? t693 : r0) == 0)) && (t695 == 0);
        r0 = t695;
        if (cnd_2bdd24) goto L_2bd9c8;
        goto L_2bd9c0;
    }
    if (r0 == 0) { t696 = *G<u8>(r1 + 0x9ee); }
    cnd_2bdd40 = (r0 != 0) || (((r0 == 0) ? t696 : r3) != 0);
    r3 = ((r0 == 0) ? t696 : r3);
    if (!(cnd_2bdd40)) {
        t697 = *G<u8>(r1 + 0x9ef);
        r3 = t697;
        r4 = ((t697 == 0) ? 0 : r4);
        if (t697 == 0) goto L_2bdd64;
    }
    r4 = 1;
L_2bdd64:
    t698 = *G<u32>(r1 + 0x7bc);
    r12 = t698;
    r3 = r1 + 0x7bc;
    r5 = t698 & 1;
    if (r4 == (t698 & 1)) goto L_2ba800;
    if (r0 == 0) { t699 = *G<u8>(r1 + 0x9ee); }
    if ((r0 == 0) && (((r0 == 0) ? t699 : r0) == 0)) { t700 = *G<u8>(r1 + 0x9ef); }
    t701 = (((r0 == 0) && (((r0 == 0) ? t699 : r0) == 0)) ? t700 : ((r0 == 0) ? t699 : r0));
    cnd_2bdd7c = ((r0 == 0) && (((r0 == 0) ? t699 : r0) == 0)) && (t701 == 0);
    r0 = t701;
    if (cnd_2bdd7c) goto L_2bdc04;
    goto L_2bdbfc;
L_2bdd98:
    t702 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t702 | 8;
    t703 = *G<u8>(r2 + 0xc);
    r4 = t702 | 8;
    r0 = t703;
    if (t703 != 0) {
        t704 = *G<u32>(r12);
        r12 = t704;
        r0 = t704 - 0x62c8;
        if ((t704 - 0x6000) != 0x2c8) {
            t705 = *G<u8>(r1 + 0x9f0);
            r0 = t705;
            r4 = ((t705 == 0) ? 0x40000000 : r4);
            if (t705 == 0) goto L_2bddd4;
        }
        r4 = 0;
    L_2bddd4:
        *G<u32>(r1 + 0x7bc) = (((0x80000000 + (r12 << 0x1c)) | r4) & 0x70000000) | (*G<u32>(r1 + 0x7bc) & 0x8fffffff);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t709 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t709;
        return ~t709;
    }
    t710 = *G<u32>(r12);
    r0 = t710;
    r4 = 0x62c8;
    if (t710 != 0x62c8) {
        t711 = *G<u8>(r1 + 0x9f0);
        r3 = t711;
        r6 = ((t711 == 0) ? 0x40000000 : r6);
        if (t711 == 0) goto L_2bde50;
    }
    r6 = 0;
L_2bde50:
    t712 = *G<u32>(r1 + 0x7bc);
    cnd_2bde50 = ((r6 | (0x80000000 + (r0 << 0x1c))) & 0x70000000) == (t712 & 0x70000000);
    r5 = t712;
    r12 = 0x80000000 + (r0 << 0x1c);
    r6 = (r6 | (0x80000000 + (r0 << 0x1c))) & 0x70000000;
    r3 = r1 + 0x7bc;
    r7 = t712 & 0x70000000;
    if (cnd_2bde50) goto L_2ba800;
    if (r0 != r4) {
        t713 = *G<u8>(r1 + 0x9f0);
        r0 = ((t713 == 0) ? 0x40000000 : t713);
        if (t713 == 0) goto L_2bde94;
    }
    r0 = 0;
L_2bde94:
    *G<u32>(r3) = (r5 & 0x8fffffff) | ((r0 | r12) & 0x70000000);
    t714 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t714 | 0x400000;
    t715 = *G<u32>(r2);
    r4 = (r0 | r12) & 0x70000000;
    r1 = t714 | 0x400000;
    r12 = (r5 & 0x8fffffff) | ((r0 | r12) & 0x70000000);
    r0 = t715 | 0x80000;
    goto L_2bbc10;
L_2bdec8:
    t716 = *G<u32>(r12);
    r12 = t716;
    r0 = t716 - 0x62b0;
    switch (t716 - 0x62b0) {
        case 0: goto L_2bdf00;
        case 1: goto L_2bdf08;
        case 2: goto L_2bdf10;
        case 3: goto L_2bdf18;
        case 4: goto L_2bdf20;
        case 5: goto L_2bdf28;
        case 6: goto L_2bdf30;
        case 7: goto L_2bdf38;
    }
    return r0;
L_2bdf00:
    r0 = 0;
    goto L_2bdf3c;
L_2bdf08:
    r0 = 1;
    goto L_2bdf3c;
L_2bdf10:
    r0 = 2;
    goto L_2bdf3c;
L_2bdf18:
    r0 = 3;
    goto L_2bdf3c;
L_2bdf20:
    r0 = 4;
    goto L_2bdf3c;
L_2bdf28:
    r0 = 5;
    goto L_2bdf3c;
L_2bdf30:
    r0 = 6;
    goto L_2bdf3c;
L_2bdf38:
    r0 = 8;
L_2bdf3c:
    *G<u32>(r1 + 0xa0c) = *G<u32>((0x2d4cc4 + (r12 << 2)) - 0x18ac0);
    t718 = *G<u32>(r1 + 0x590);
    r4 = 0x2d4cc4;
    r12 = t718;
    if ((t718 & 1) == 0) goto L_2ba800;
    t719 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t719 | 1;
    t720 = *G<u8>(r2 + 0xc);
    r4 = t719 | 1;
    r12 = r1 + 0x7bc;
    if (t720 != 0) {
        *G<u32>(r12) = (0xf0 & (r0 << 4)) | (*G<u32>(r1 + 0x7bc) & 0xffffff0f);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t724 = *G<u32>(r12);
        *G<u32>(r3 + 0x2e4) = ~t724;
        return ~t724;
    }
    t725 = *G<u32>(r1 + 0x7bc);
    cnd_2bdfc8 = (t725 & 0xf0) == (0xf0 & (r0 << 4));
    r3 = t725;
    r4 = t725 & 0xf0;
    r0 = 0xf0 & (r0 << 4);
    if (cnd_2bdfc8) goto L_2ba800;
    *G<u32>(r12) = r0 | (r3 & 0xffffff0f);
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    t727 = *G<u32>(r2);
    r4 = r3 & 0xffffff0f;
    r0 = t727 | 0x80000;
    goto L_2bbc10;
L_2be004:
    t728 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t728 | 1;
    t729 = *G<u8>(r2 + 0xc);
    r4 = t728 | 1;
    r0 = t729;
    if (t729 != 0) {
        t730 = *G<u32>(r12);
        t731 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r1 + 0x7bc) = ((t730 << 2) & 0xc) | (t731 & 0xfffffff3);
        t732 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t732 | 0x400000;
        t733 = *G<u32>(r2);
        *G<u32>(r2) = t733 | 0x80000;
        t734 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t734;
        r5 = t732 | 0x400000;
        r6 = t731 & 0xfffffff3;
        r4 = t733 | 0x80000;
        r0 = ~t734;
    } else {
        t735 = *G<u32>(r12);
        t736 = *G<u32>(r1 + 0x7bc);
        r4 = (t735 << 2) & 0xc;
        r0 = t736;
        r5 = r1 + 0x7bc;
        r6 = t736 & 0xc;
        if (((t735 << 2) & 0xc) != (t736 & 0xc)) {
            *G<u32>(r5) = r4 | (r0 & 0xfffffff3);
            t737 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t737 | 0x400000;
            t738 = *G<u32>(r2);
            *G<u32>(r2) = t738 | 0x80000;
            r6 = r0 & 0xfffffff3;
            r4 = t737 | 0x400000;
            r0 = t738 | 0x80000;
        }
    }
    t739 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t739 | 4;
    t740 = *G<u8>(r2 + 0xc);
    r4 = t739 | 4;
    r0 = t740;
    if (t740 != 0) {
        t741 = *G<u32>(r12);
        t742 = *G<u32>(r1 + 0x7c0);
        t743 = (((t741 - 0x4000) == 0x22c0) ? 0x80000 : (((t741 - 0x4000) != 0x22c0) ? 0 : t741)) & 0x80000;
        *G<u32>(r1 + 0x7c0) = (t742 & 0xfff7ffff) | t743;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t746 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t746;
        return ~t746;
    }
    t747 = *G<u32>(r12);
    t748 = *G<u32>(r1 + 0x7c0);
    t749 = (t748 & 0x80000) == (((t747 == 0x62c0) ? 0x80000 : ((t747 != 0x62c0) ? 0 : r5)) & 0x80000);
    r12 = t747;
    r0 = 0x62c0;
    r3 = t748;
    r5 = ((t747 == 0x62c0) ? 0x80000 : ((t747 != 0x62c0) ? 0 : r5)) & 0x80000;
    r4 = t748 & 0x80000;
    if (t749 != 0) goto L_2ba800;
    t750 = (r3 & 0xfff7ffff) | (((r12 == r0) ? 0x80000 : ((r12 != r0) ? 0 : r0)) & 0x80000);
    *G<u32>(r1 + 0x7c0) = t750;
    t751 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t751 | 0x800000;
    t752 = *G<u32>(r2);
    r12 = ((r12 == r0) ? 0x80000 : ((r12 != r0) ? 0 : r0)) & 0x80000;
    r3 = t750;
    r1 = t751 | 0x800000;
    r0 = t752 | 0x80000;
    goto L_2be434;
L_2be184:
    t753 = *G<u8>(r1 + 0x4dc);
    t754 = *G<u32>(r1 + 0x7bc);
    *G<u8>(r1 + 0x4dc) = t753 | 8;
    t755 = *G<u8>(r2 + 0xc);
    r6 = t755;
    r4 = t754;
    r5 = r1 + 0x7bc;
    r0 = (t754 << 2) >> 0x1e;
    if (t755 != 0) {
        t756 = *G<u32>(r12);
        r6 = t756;
        if (t756 != 0) goto L_2be200;
        cnd_2be1bc = r0 == 0;
        r0 = ((r0 != 0) ? 0x40000000 : r0);
        if (cnd_2be1bc) goto L_2be200;
    L_2be1c8:
        *G<u32>(r5) = (r4 & 0xbfffffff) | (r0 & 0x40000000);
        t757 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t757 | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t759 = *G<u32>(r5);
        *G<u32>(r3 + 0x2e4) = ~t759;
        r6 = r0 & 0x40000000;
        r4 = t757 | 0x400000;
        r0 = ~t759;
        goto L_2be278;
    L_2be200:
        r0 = 0;
        goto L_2be1c8;
    }
    t760 = *G<u32>(r12);
    r3 = t760;
    if (t760 != 0) goto L_2be23c;
    r6 = ((r0 != 0) ? 0x40000000 : r6);
    if (r0 == 0) goto L_2be23c;
L_2be220:
    cnd_2be220 = (r6 & 0x40000000) == (r4 & 0x40000000);
    r7 = r4 & 0x40000000;
    r6 = r6 & 0x40000000;
    if (cnd_2be220) goto L_2be278;
    if (r3 != 0) goto L_2be28c;
    goto L_2be244;
L_2be23c:
    r6 = 0;
    goto L_2be220;
L_2be244:
    cnd_2be244 = r0 == 0;
    r0 = ((r0 != 0) ? 0x40000000 : r0);
    if (cnd_2be244) goto L_2be28c;
L_2be250:
    *G<u32>(r5) = (r0 & 0x40000000) | (r4 & 0xbfffffff);
    t761 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t761 | 0x400000;
    t762 = *G<u32>(r2);
    *G<u32>(r2) = t762 | 0x80000;
    r3 = t761 | 0x400000;
    r0 = t762 | 0x80000;
L_2be278:
    t763 = *G<u32>(r12);
    *G<u8>(r1 + 0x9f0) = ((t763 != 0) ? 1 : t763);
    return ((t763 != 0) ? 1 : t763);
L_2be28c:
    r0 = 0;
    goto L_2be250;
L_2be294:
    t764 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t764 | 8;
    t765 = *G<u8>(r2 + 0xc);
    r4 = t764 | 8;
    r0 = t765;
    if (t765 != 0) {
        t766 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xf7ffffff) | (((t766 != 0) ? 0x8000000 : t766) & 0x8000000);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t770 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t770;
        return ~t770;
    }
    t771 = *G<u32>(r12);
    t772 = *G<u32>(r1 + 0x7bc);
    t773 = (t772 & 0x8000000) == (((t771 == 0) ? 0 : ((t771 != 0) ? 0x8000000 : r4)) & 0x8000000);
    r3 = t771;
    r0 = t772;
    r4 = ((t771 == 0) ? 0 : ((t771 != 0) ? 0x8000000 : r4)) & 0x8000000;
    r12 = t772 & 0x8000000;
    if (t773 != 0) goto L_2ba800;
    t774 = (((r3 == 0) ? 0 : ((r3 != 0) ? 0x8000000 : r0)) & 0x8000000) | (r0 & 0xf7ffffff);
    *G<u32>(r1 + 0x7bc) = t774;
    t775 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t775 | 0x400000;
    t776 = *G<u32>(r2);
    r12 = r0 & 0xf7ffffff;
    r3 = t774;
    r1 = t775 | 0x400000;
    r0 = t776 | 0x80000;
    goto L_2bbc10;
L_2be364:
    t777 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t777 | 4;
    t778 = *G<u8>(r2 + 0xc);
    r4 = t777 | 4;
    r0 = t778;
    if (t778 != 0) {
        t779 = *G<u32>(r12);
        t781 = (*G<u32>(r1 + 0x7c0) & 0xfffeffff) | (((t779 == 0) ? 0x10000 : ((t779 != 0) ? 0 : t779)) & 0x10000);
        *G<u32>(r1 + 0x7c0) = t781;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t784 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t784;
        return ~t784;
    }
    t785 = *G<u32>(r12);
    t786 = *G<u32>(r1 + 0x7c0);
    t787 = (t786 & 0x10000) == (((t785 == 0) ? 0x10000 : ((t785 != 0) ? 0 : r4)) & 0x10000);
    r3 = t785;
    r0 = t786;
    r4 = ((t785 == 0) ? 0x10000 : ((t785 != 0) ? 0 : r4)) & 0x10000;
    r12 = t786 & 0x10000;
    if (t787 != 0) goto L_2ba800;
    t788 = (((r3 == 0) ? 0x10000 : ((r3 != 0) ? 0 : r0)) & 0x10000) | (r0 & 0xfffeffff);
    *G<u32>(r1 + 0x7c0) = t788;
    t789 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t789 | 0x800000;
    t790 = *G<u32>(r2);
    r12 = r0 & 0xfffeffff;
    r3 = t788;
    r1 = t789 | 0x800000;
    r0 = t790 | 0x80000;
L_2be434:
    r0 = r0 | 8;
    goto L_2bbc10;
L_2be43c:
    t791 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t791 | 4;
    t792 = *G<u8>(r2 + 0xc);
    r4 = t791 | 4;
    r0 = t792;
    if (t792 != 0) {
        t793 = *G<u32>(r12);
        t795 = (*G<u32>(r1 + 0x7c0) & 0xfffdffff) | (((t793 == 0) ? 0x20000 : ((t793 != 0) ? 0 : t793)) & 0x20000);
        *G<u32>(r1 + 0x7c0) = t795;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t798 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t798;
        return ~t798;
    }
    t799 = *G<u32>(r12);
    t800 = *G<u32>(r1 + 0x7c0);
    t801 = (t800 & 0x20000) == (((t799 == 0) ? 0x20000 : ((t799 != 0) ? 0 : r4)) & 0x20000);
    r0 = t799;
    r3 = t800;
    r4 = ((t799 == 0) ? 0x20000 : ((t799 != 0) ? 0 : r4)) & 0x20000;
    r12 = t800 & 0x20000;
    if (t801 != 0) goto L_2ba800;
    t802 = (r3 & 0xfffdffff) | (((r0 == 0) ? 0x20000 : ((r0 != 0) ? 0 : r0)) & 0x20000);
    *G<u32>(r1 + 0x7c0) = t802;
    t803 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t803 | 0x800000;
    t804 = *G<u32>(r2);
    r12 = ((r0 == 0) ? 0x20000 : ((r0 != 0) ? 0 : r0)) & 0x20000;
    r3 = t802;
    r1 = t803 | 0x800000;
    r0 = t804 | 0x80000;
    goto L_2be434;
L_2be510:
    t805 = *G<u32>(r12);
    fl_2be510a = t805;
    fl_2be510b = 0x84e7;
    r0 = ((t805 == 0x84e7) ? 5 : t805);
    r12 = t805 - 0x84e7;
    r3 = 0xffffff16 + (r7 >> 0x10);
    if (t805 != 0x84e7) {
        if ((s32)fl_2be510a >= (s32)fl_2be510b) goto L_2be600;
        cnd_2be534 = r0 == 0x2100;
        fl_2be534a = r0;
        fl_2be534b = 0x2100;
        r0 = ((r0 == 0x2100) ? 1 : r0);
        if (!(cnd_2be534)) {
            if ((s32)fl_2be534a >= (s32)fl_2be534b) goto L_2be5e0;
            t806 = ((r0 != 0x104) ? (((r0 != 0x104) ? (r0 - 0x1e00) : r0) - 1) : ((r0 != 0x104) ? (r0 - 0x1e00) : r0));
            cnd_2be544 = (r0 != 0x104) && (((r0 == 0x104) ? 2 : t806) != 0);
            r0 = ((r0 == 0x104) ? 2 : t806);
            if (cnd_2be544) goto L_2ba800;
        }
    }
L_2be55c:
    t807 = *G<u8>(((r3 + (r3 << 2)) + r1) + 0x45a);
    *G<u8>(((r3 + (r3 << 2)) + r1) + 0x45a) = t807 | 1;
    t808 = *G<u8>(r2 + 0xc);
    r12 = r3 + (r3 << 2);
    r6 = t807 | 1;
    r3 = r1 + ((r3 + (r3 << 2)) << 2);
    if (t808 == 0) goto L_2be638;
    *G<u32>(r3 + 0x5b4) = (r0 & 0xf) | (*G<u32>(r3 + 0x5b4) & 0xfffffff0);
    *G<u32>((r1 + ((u32)((s32)(r12 + 0x34) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r12 + 0x34) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r12 + 0x34) & 0x1f));
    *G<u32>(r2) = *G<u32>(r2) | 0x80000;
    t812 = *G<u32>(r3 + 0x5b4);
    *G<u32>(0x10dc + (r5 + (r12 << 2))) = ~t812;
    return ~t812;
L_2be5e0:
    cnd_2be5e0 = (r0 - 0x6400) == 1;
    r0 = (((r0 - 0x6400) == 1) ? 8 : (r0 - 0x6401));
    if (cnd_2be5e0) goto L_2be55c;
    cnd_2be5f0 = r0 == 1;
    r0 = ((r0 == 1) ? 9 : r0);
    if (cnd_2be5f0) goto L_2be55c;
    return r0;
L_2be600:
    r0 = ((r12 == 0x8d) ? 3 : r0);
    if (r12 == 0x8d) goto L_2be55c;
    r0 = ((r12 == 0x8e) ? 4 : r0);
    if (r12 == 0x8e) goto L_2be55c;
    r0 = (((r12 - 0x100) == 0xc7) ? 6 : (r12 - 0x1c7));
    if ((r12 - 0x100) == 0xc7) goto L_2be55c;
    cnd_2be628 = r0 == 1;
    r0 = ((r0 == 1) ? 7 : r0);
    if (cnd_2be628) goto L_2be55c;
    return r0;
L_2be638:
    t813 = *G<u32>(r3 + 0x5b4);
    cnd_2be638 = (t813 & 0xf) == (r0 & 0xf);
    r5 = t813;
    r3 = r3 + 0x5b4;
    r0 = r0 & 0xf;
    r6 = t813 & 0xf;
    if (cnd_2be638) goto L_2ba800;
    *G<u32>(r3) = r0 | (r5 & 0xfffffff0);
    t814 = *G<u32>((r1 + ((u32)((s32)(r12 + 0x34) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r12 + 0x34) >> 5) << 2)) + 0x7d8) = t814 | lslr(r4, ((r12 + 0x34) & 0x1f));
    t815 = *G<u32>(r2);
    r5 = (u32)((s32)(r12 + 0x34) >> 5);
    r0 = t815 | 0x80000;
    r3 = (r12 + 0x34) & 0x1f;
    r1 = t814 | lslr(r4, ((r12 + 0x34) & 0x1f));
    r12 = r12 + 0x34;
    goto L_2bbc10;
L_2be680:
    t816 = *G<u32>(r12);
    fl_2be680a = t816;
    fl_2be680b = 0x6402;
    r0 = ((t816 == 0x6402) ? 9 : t816);
    r12 = t816 - 0x6402;
    r3 = 0xffffff10 + (r7 >> 0x10);
    if (t816 != 0x6402) {
        if ((s32)fl_2be680a < (s32)fl_2be680b) {
            t817 = ((r0 != 0x104) ? (((r0 != 0x104) ? (r0 - 0x1e00) : r0) - 1) : ((r0 != 0x104) ? (r0 - 0x1e00) : r0));
            cnd_2be6a4 = (r0 == 0x104) || (((r0 == 0x104) ? 2 : t817) == 0);
            r0 = ((r0 == 0x104) ? 2 : t817);
            if (cnd_2be6a4) goto L_2be714;
            cnd_2be6bc = (r0 - 0x200) == 0xff;
            r0 = (((r0 - 0x200) == 0xff) ? 1 : (r0 - 0x2ff));
            if (cnd_2be6bc) goto L_2be714;
            cnd_2be6cc = (r0 - 0x4300) == 1;
            r0 = (((r0 - 0x4300) == 1) ? 8 : (r0 - 0x4301));
            if (cnd_2be6cc) goto L_2be714;
            return r0;
        }
        r0 = (((r12 - 0x2000) == 0xe5) ? 5 : (r12 - 0x20e5));
        if ((r12 - 0x2000) != 0xe5) {
            cnd_2be6f0 = r0 == 0x8d;
            r0 = ((r0 == 0x8d) ? 3 : r0);
            if (!(cnd_2be6f0)) {
                cnd_2be6fc = r0 == 0x8e;
                r0 = ((r0 == 0x8e) ? 4 : r0);
                if (!(cnd_2be6fc)) {
                    cnd_2be708 = r0 != 0x1c8;
                    r0 = ((r0 == 0x1c8) ? 7 : r0);
                    if (cnd_2be708) goto L_2ba800;
                }
            }
        }
    }
L_2be714:
    t818 = *G<u8>(((r3 + (r3 << 2)) + r1) + 0x45a);
    *G<u8>(((r3 + (r3 << 2)) + r1) + 0x45a) = t818 | 4;
    t819 = *G<u8>(r2 + 0xc);
    r3 = r3 + (r3 << 2);
    r12 = t819;
    r6 = t818 | 4;
    if (t819 != 0) {
        *G<u32>((r1 + (r3 << 2)) + 0x5b4) = (0xf0000 & (r0 << 0x10)) | (*G<u32>((r1 + (r3 << 2)) + 0x5b4) & 0xfff0ffff);
        *G<u32>((r1 + ((u32)((s32)(r3 + 0x34) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x34) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x34) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t823 = *G<u32>((r1 + (r3 << 2)) + 0x5b4);
        *G<u32>(0x10dc + (r5 + (r3 << 2))) = ~t823;
        return ~t823;
    }
    t824 = *G<u32>((r1 + (r3 << 2)) + 0x5b4);
    cnd_2be79c = (t824 & 0xf0000) == (0xf0000 & (r0 << 0x10));
    r12 = (r1 + (r3 << 2)) + 0x5b4;
    r6 = 0xf0000;
    r5 = t824;
    r0 = 0xf0000 & (r0 << 0x10);
    r7 = t824 & 0xf0000;
    if (cnd_2be79c) goto L_2ba800;
    *G<u32>(r12) = r0 | (r5 & 0xfff0ffff);
    t825 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x34) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x34) >> 5) << 2)) + 0x7d8) = t825 | lslr(r4, ((r3 + 0x34) & 0x1f));
    t826 = *G<u32>(r2);
    r5 = (u32)((s32)(r3 + 0x34) >> 5);
    r0 = t826 | 0x80000;
    r1 = t825 | lslr(r4, ((r3 + 0x34) & 0x1f));
    r3 = (r3 + 0x34) & 0x1f;
    goto L_2bbc10;
L_2be7ec:
    r8 = 0x84c3;
    r0 = 0;
    r7 = 0xffffff0a + (r7 >> 0x10);
    r3 = 0;
    r9 = 0x84c0;
    r10 = 0xe;
    r11 = 6;
L_2be80c:
    t827 = *G<u32>(r12 + (r3 << 2));
    t828 = ((t827 == r8) ? lslr(r11, ((t827 == r8) ? (r3 << 2) : t827)) : ((t827 == r8) ? (r3 << 2) : t827));
    fl_2be80ca = t827;
    fl_2be80cb = r8;
    r6 = t828;
    r14 = t827 - 0x84c3;
    if (t827 != r8) {
        if ((s32)fl_2be80ca <= (s32)fl_2be80cb) {
            fl_2be82ca = r6;
            fl_2be82cb = r9;
            r14 = r6 - 0x84c0;
            if (r6 == r9) goto L_2be8c4;
            if ((s32)fl_2be82ca <= (s32)fl_2be82cb) {
                t829 = (((r6 - 0x6000) == 0x210) ? lslr(r4, (((r6 - 0x6000) == 0x210) ? (r3 << 2) : (r6 - 0x6210))) : (((r6 - 0x6000) == 0x210) ? (r3 << 2) : (r6 - 0x6210)));
                cnd_2be840 = (r6 - 0x6000) == 0x210;
                r6 = t829;
                if (cnd_2be840) goto L_2be8e0;
                if (r6 != 1) goto L_2ba800;
                r14 = r3 << 2;
                r6 = lslr(2, (r3 << 2));
                goto L_2be8e0;
            }
            if (r14 == 1) goto L_2be8d4;
            if (r14 != 2) goto L_2ba800;
            r14 = r3 << 2;
            r6 = 5;
            r0 = r0 | lslr(5, (r3 << 2));
            goto L_2be8f4;
        }
        t830 = ((r14 == 0xb3) ? lslr(r10, ((r14 == 0xb3) ? (r3 << 2) : r6)) : ((r14 == 0xb3) ? (r3 << 2) : r6));
        r6 = t830;
        if (r14 == 0xb3) goto L_2be8e0;
        if (r14 == 0xb4) goto L_2be8f4;
        if (r14 == 0xb5) goto L_2be8e8;
        if (r14 != 0xb6) goto L_2ba800;
        r14 = r3 << 2;
        r6 = 0xd;
        r0 = r0 | lslr(0xd, (r3 << 2));
        goto L_2be8f4;
    L_2be8c4:
        r14 = r3 << 2;
        r6 = lslr(3, (r3 << 2));
        goto L_2be8e0;
    L_2be8d4:
        r14 = r3 << 2;
        r6 = lslr(4, (r3 << 2));
    }
L_2be8e0:
    r0 = r0 | r6;
    goto L_2be8f4;
L_2be8e8:
    r14 = r3 << 2;
    r6 = 0xf;
    r0 = r0 | lslr(0xf, (r3 << 2));
L_2be8f4:
    cnd_2be8f4 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_2be8f4) goto L_2be80c;
    t831 = *G<u8>(((r7 + (r7 << 2)) + r1) + 0x458);
    *G<u8>(((r7 + (r7 << 2)) + r1) + 0x458) = t831 | 3;
    t832 = *G<u8>(r2 + 0xc);
    r3 = r7 + (r7 << 2);
    r12 = r1 + ((r7 + (r7 << 2)) << 2);
    r6 = t831 | 3;
    if (t832 != 0) {
        *G<u32>(r12 + 0x5ac) = ((r0 << 0x14) >> 0x14) | ((*G<u32>(r12 + 0x5ac) >> 0xc) << 0xc);
        *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x32) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t836 = *G<u32>(r12 + 0x5ac);
        *G<u32>(0x10d4 + (r5 + (r3 << 2))) = ~t836;
        return ~t836;
    }
    t837 = *G<u32>(r12 + 0x5ac);
    cnd_2be98c = ((t837 << 0x14) >> 0x14) == ((r0 << 0x14) >> 0x14);
    r5 = t837;
    r12 = r12 + 0x5ac;
    r0 = (r0 << 0x14) >> 0x14;
    r6 = (t837 << 0x14) >> 0x14;
    if (cnd_2be98c) goto L_2ba800;
    *G<u32>(r12) = r0 | ((r5 >> 0xc) << 0xc);
    t838 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) = t838 | lslr(r4, ((r3 + 0x32) & 0x1f));
    t839 = *G<u32>(r2);
    r5 = (u32)((s32)(r3 + 0x32) >> 5);
    r0 = t839 | 0x80000;
    r1 = t838 | lslr(r4, ((r3 + 0x32) & 0x1f));
    r3 = (r3 + 0x32) & 0x1f;
    goto L_2bbc10;
L_2be9e0:
    r0 = 0;
    r8 = 0x84c3;
    r9 = 0xffffff04 + (r7 >> 0x10);
    r3 = 0;
    r10 = 0x84c0;
    r6 = 6;
    r7 = 0x10;
L_2bea00:
    t840 = *G<u32>(r12 + (r3 << 2));
    t841 = ((t840 == r8) ? lslr(r6, ((t840 == r8) ? (r7 + (r3 << 2)) : t840)) : ((t840 == r8) ? (r7 + (r3 << 2)) : t840));
    fl_2bea00a = t840;
    fl_2bea00b = r8;
    r11 = t841;
    r14 = t840 - 0x84c3;
    if (t840 != r8) {
        if ((s32)fl_2bea00a <= (s32)fl_2bea00b) {
            fl_2bea20a = r11;
            fl_2bea20b = r10;
            r14 = r11 - 0x84c0;
            if (r11 == r10) goto L_2beab0;
            if ((s32)fl_2bea20a <= (s32)fl_2bea20b) {
                t842 = (((r11 - 0x6000) == 0x210) ? lslr(r4, (((r11 - 0x6000) == 0x210) ? (r7 + (r3 << 2)) : (r11 - 0x6210))) : (((r11 - 0x6000) == 0x210) ? (r7 + (r3 << 2)) : (r11 - 0x6210)));
                cnd_2bea34 = (r11 - 0x6000) == 0x210;
                r11 = t842;
                if (cnd_2bea34) goto L_2beabc;
                if (r11 != 1) goto L_2ba800;
                r14 = r7 + (r3 << 2);
                r11 = lslr(2, (r7 + (r3 << 2)));
                goto L_2beabc;
            }
            if (r14 == 1) goto L_2beac4;
            if (r14 != 2) goto L_2ba800;
            r14 = r7 + (r3 << 2);
            r11 = 5;
            r0 = r0 | lslr(5, (r7 + (r3 << 2)));
            goto L_2beaf0;
        }
        if (r14 == 0xb3) goto L_2bead4;
        if (r14 == 0xb4) goto L_2beaf0;
        if (r14 == 0xb5) goto L_2beae4;
        if (r14 != 0xb6) goto L_2ba800;
        r14 = r7 + (r3 << 2);
        r11 = 0xd;
        r0 = r0 | lslr(0xd, (r7 + (r3 << 2)));
        goto L_2beaf0;
    L_2beab0:
        r14 = r7 + (r3 << 2);
        r11 = lslr(3, (r7 + (r3 << 2)));
    }
L_2beabc:
    r0 = r0 | r11;
    goto L_2beaf0;
L_2beac4:
    r14 = r7 + (r3 << 2);
    r11 = 4;
    r0 = r0 | lslr(4, (r7 + (r3 << 2)));
    goto L_2beaf0;
L_2bead4:
    r14 = r7 + (r3 << 2);
    r11 = 0xe;
    r0 = r0 | lslr(0xe, (r7 + (r3 << 2)));
    goto L_2beaf0;
L_2beae4:
    r14 = r7 + (r3 << 2);
    r11 = 0xf;
    r0 = r0 | lslr(0xf, (r7 + (r3 << 2)));
L_2beaf0:
    cnd_2beaf0 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_2beaf0) goto L_2bea00;
    t843 = *G<u8>(((r9 + (r9 << 2)) + r1) + 0x458);
    *G<u8>(((r9 + (r9 << 2)) + r1) + 0x458) = t843 | 0xc;
    t844 = *G<u8>(r2 + 0xc);
    r3 = r9 + (r9 << 2);
    r12 = t844;
    r6 = t843 | 0xc;
    if (t844 != 0) {
        *G<u32>((r1 + (r3 << 2)) + 0x5ac) = (r0 & 0xfff0000) | ((*G<u32>((r1 + (r3 << 2)) + 0x5ac) & 0xf0ffffff) & 0xff00ffff);
        *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x32) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t848 = *G<u32>((r1 + (r3 << 2)) + 0x5ac);
        *G<u32>(0x10d4 + (r5 + (r3 << 2))) = ~t848;
        return ~t848;
    }
    t849 = *G<u32>((r1 + (r3 << 2)) + 0x5ac);
    cnd_2beb84 = (t849 & 0xfff0000) == (r0 & 0xfff0000);
    r5 = (r1 + (r3 << 2)) + 0x5ac;
    r12 = 0xfff0000;
    r6 = t849;
    r0 = r0 & 0xfff0000;
    r7 = t849 & 0xfff0000;
    if (cnd_2beb84) goto L_2ba800;
    *G<u32>(r5) = r0 | (r6 & ~r12);
    t850 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) = t850 | lslr(r4, ((r3 + 0x32) & 0x1f));
    t851 = *G<u32>(r2);
    r12 = (u32)((s32)(r3 + 0x32) >> 5);
    r0 = t851 | 0x80000;
    r1 = t850 | lslr(r4, ((r3 + 0x32) & 0x1f));
    r3 = (r3 + 0x32) & 0x1f;
    goto L_2bbc10;
L_2bebd4:
    r3 = 0;
    r8 = 0x8581;
    r10 = 0x302;
    r0 = 0;
    r7 = 0xfffffefe + (r7 >> 0x10);
    r9 = 8;
L_2bebf0:
    t852 = *G<u32>(r12 + (r3 << 2));
    t853 = ((t852 == r8) ? lslr(r9, ((t852 == r8) ? (r3 << 2) : t852)) : ((t852 == r8) ? (r3 << 2) : t852));
    fl_2bebf0a = t852;
    fl_2bebf0b = r8;
    r11 = t853;
    r14 = t852 - 0x8581;
    if (t852 == r8) goto L_2bed74;
    if ((s32)fl_2bebf0a <= (s32)fl_2bebf0b) {
        t854 = ((r11 == r10) ? lslr(r6, ((r11 == r10) ? (r3 << 2) : r11)) : ((r11 == r10) ? (r3 << 2) : r11));
        cnd_2bec10 = r11 == r10;
        fl_2bec10a = r11;
        fl_2bec10b = r10;
        r14 = r11 - 0x302;
        r11 = t854;
        if (cnd_2bec10) goto L_2bed74;
        if ((s32)fl_2bec10a <= (s32)fl_2bec10b) {
            if (r11 == 0x300) goto L_2bec9c;
            t855 = (((r11 - 0x300) == 1) ? lslr(r4, (((r11 - 0x300) == 1) ? (r3 << 2) : (r11 - 0x301))) : (((r11 - 0x300) == 1) ? (r3 << 2) : (r11 - 0x301)));
            cnd_2bec34 = (r11 - 0x300) != 1;
            r11 = t855;
            if (cnd_2bec34) goto L_2ba800;
            goto L_2bed74;
        }
        if (r14 == 1) goto L_2bed68;
        r11 = r14 - 0x827e;
        if ((r14 - 0x8200) != 0x7e) goto L_2ba800;
        r14 = r3 << 2;
        r11 = 4;
        r0 = r0 | lslr(4, (r3 << 2));
    } else {
        if (r14 == 1) goto L_2bed7c;
        if (r14 == 2) goto L_2bed8c;
        if (r14 == 3) goto L_2bed9c;
        if (r14 != 4) goto L_2ba800;
        r14 = r3 << 2;
        r11 = 0xd;
        r0 = r0 | lslr(0xd, (r3 << 2));
    }
L_2bec9c:
    cnd_2bec9c = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_2bec9c) goto L_2bebf0;
    t856 = *G<u8>(((r7 + (r7 << 2)) + r1) + 0x459);
    *G<u8>(((r7 + (r7 << 2)) + r1) + 0x459) = t856 | 3;
    t857 = *G<u8>(r2 + 0xc);
    r3 = r7 + (r7 << 2);
    r12 = r1 + ((r7 + (r7 << 2)) << 2);
    r6 = t856 | 3;
    if (t857 == 0) goto L_2bedac;
    *G<u32>(r12 + 0x5b0) = ((*G<u32>(r12 + 0x5b0) >> 0xc) << 0xc) | ((r0 << 0x14) >> 0x14);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x33) & 0x1f));
    *G<u32>(r2) = *G<u32>(r2) | 0x80000;
    t861 = *G<u32>(r12 + 0x5b0);
    *G<u32>(0x10d8 + (r5 + (r3 << 2))) = ~t861;
    return ~t861;
L_2bed68:
    r14 = r3 << 2;
    r11 = lslr(3, (r3 << 2));
L_2bed74:
    r0 = r0 | r11;
    goto L_2bec9c;
L_2bed7c:
    r14 = r3 << 2;
    r11 = 0xc;
    r0 = r0 | lslr(0xc, (r3 << 2));
    goto L_2bec9c;
L_2bed8c:
    r14 = r3 << 2;
    r11 = 5;
    r0 = r0 | lslr(5, (r3 << 2));
    goto L_2bec9c;
L_2bed9c:
    r14 = r3 << 2;
    r11 = 9;
    r0 = r0 | lslr(9, (r3 << 2));
    goto L_2bec9c;
L_2bedac:
    t862 = *G<u32>(r12 + 0x5b0);
    cnd_2bedac = ((t862 << 0x14) >> 0x14) == ((r0 << 0x14) >> 0x14);
    r5 = (r0 << 0x14) >> 0x14;
    r12 = r12 + 0x5b0;
    r6 = (t862 << 0x14) >> 0x14;
    r0 = t862;
    if (cnd_2bedac) goto L_2ba800;
    *G<u32>(r12) = ((r0 >> 0xc) << 0xc) | r5;
    t863 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) = t863 | lslr(r4, ((r3 + 0x33) & 0x1f));
    r0 = *G<u32>(r2) | 0x80000;
    r5 = (u32)((s32)(r3 + 0x33) >> 5);
    r1 = t863 | lslr(r4, ((r3 + 0x33) & 0x1f));
    r3 = (r3 + 0x33) & 0x1f;
    goto L_2bbc10;
L_2bee00:
    r3 = 0;
    r8 = 0x8582;
    r0 = 0;
    r7 = 0xfffffef8 + (r7 >> 0x10);
    r9 = 6;
    r10 = 3;
    r6 = 0xc;
L_2bee20:
    t865 = *G<u32>(r12 + (r3 << 2));
    t866 = ((t865 == r8) ? lslr(r9, ((t865 == r8) ? (r6 + (r3 << 2)) : t865)) : ((t865 == r8) ? (r6 + (r3 << 2)) : t865));
    fl_2bee20a = t865;
    fl_2bee20b = r8;
    r11 = t866;
    r14 = t865 - 0x8582;
    if (t865 == r8) goto L_2bef5c;
    if ((s32)fl_2bee20a <= (s32)fl_2bee20b) {
        cnd_2bee40 = (r11 - 0x300) == 2;
        r11 = r11 - 0x302;
        if (cnd_2bee40) goto L_2beeac;
        t867 = ((r11 == 1) ? lslr(r4, ((r11 == 1) ? (r6 + (r3 << 2)) : r11)) : ((r11 == 1) ? (r6 + (r3 << 2)) : r11));
        cnd_2bee4c = r11 == 1;
        r11 = t867;
        if (cnd_2bee4c) goto L_2bef5c;
        cnd_2bee5c = (r11 - 0x8200) == 0x7e;
        r11 = r11 - 0x827e;
        if (cnd_2bee5c) goto L_2bef40;
        if (r11 != 1) goto L_2ba800;
        r14 = r6 + (r3 << 2);
        r11 = lslr(4, (r6 + (r3 << 2)));
        goto L_2bef5c;
    }
    t868 = ((r14 == 1) ? lslr(r10, ((r14 == 1) ? (r6 + (r3 << 2)) : r11)) : ((r14 == 1) ? (r6 + (r3 << 2)) : r11));
    r11 = t868;
    if (r14 == 1) goto L_2bef5c;
    if (r14 == 2) goto L_2bef50;
    if (r14 != 3) goto L_2ba800;
    r14 = r6 + (r3 << 2);
    r11 = 7;
    r0 = r0 | lslr(7, (r6 + (r3 << 2)));
L_2beeac:
    cnd_2beeac = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_2beeac) goto L_2bee20;
    t869 = *G<u8>(((r7 + (r7 << 2)) + r1) + 0x459);
    *G<u8>(((r7 + (r7 << 2)) + r1) + 0x459) = t869 | 6;
    t870 = *G<u8>(r2 + 0xc);
    r3 = r7 + (r7 << 2);
    r12 = t870;
    r6 = t869 | 6;
    if (t870 == 0) goto L_2bef64;
    *G<u32>((r1 + (r3 << 2)) + 0x5b0) = (r0 & 0x777000) | ((*G<u32>((r1 + (r3 << 2)) + 0x5b0) & 0xff8fffff) & 0xfff88fff);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x33) & 0x1f));
    *G<u32>(r2) = *G<u32>(r2) | 0x80000;
    t874 = *G<u32>((r1 + (r3 << 2)) + 0x5b0);
    *G<u32>(0x10d8 + (r5 + (r3 << 2))) = ~t874;
    return ~t874;
L_2bef40:
    r14 = r6 + (r3 << 2);
    r11 = lslr(2, (r6 + (r3 << 2)));
    goto L_2bef5c;
L_2bef50:
    r14 = r6 + (r3 << 2);
    r11 = lslr(5, (r6 + (r3 << 2)));
L_2bef5c:
    r0 = r0 | r11;
    goto L_2beeac;
L_2bef64:
    t875 = *G<u32>((r1 + (r3 << 2)) + 0x5b0);
    cnd_2bef64 = (t875 & 0x777000) == (r0 & 0x777000);
    r6 = (r1 + (r3 << 2)) + 0x5b0;
    r5 = 0x777000;
    r12 = t875;
    r0 = r0 & 0x777000;
    r7 = t875 & 0x777000;
    if (cnd_2bef64) goto L_2ba800;
    *G<u32>(r6) = r0 | (r12 & ~r5);
    t876 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) = t876 | lslr(r4, ((r3 + 0x33) & 0x1f));
    t877 = *G<u32>(r2);
    r12 = (u32)((s32)(r3 + 0x33) >> 5);
    r0 = t877 | 0x80000;
    r1 = t876 | lslr(r4, ((r3 + 0x33) & 0x1f));
    r3 = (r3 + 0x33) & 0x1f;
    goto L_2bbc10;
L_2befb4:
    t878 = *G<u32>(r12);
    t879 = (((t878 - 0x8400) == 0x178) ? lslr(r4, (((t878 - 0x8400) == 0x178) ? ((0xfffffedf + (r7 >> 0x10)) + 8) : (t878 - 0x8578))) : (((t878 - 0x8400) == 0x178) ? ((0xfffffedf + (r7 >> 0x10)) + 8) : (t878 - 0x8578)));
    r0 = t879;
    r5 = 0xfffffedf + (r7 >> 0x10);
    if ((t878 - 0x8400) != 0x178) {
        cnd_2befd4 = r0 != 1;
        r0 = ((r0 == 1) ? 0 : r0);
        if (cnd_2befd4) goto L_2ba800;
    }
    t880 = *G<u32>(r12 + 4);
    r12 = t880 - 0x8578;
    if ((t880 - 0x8400) != 0x178) {
        if (r12 != 1) goto L_2ba800;
    } else {
        r12 = r5 + 0xc;
        r0 = r0 | lslr(r4, (r5 + 0xc));
    }
    t881 = (((lslr(0x1100, r5) & 0xff) != 0) ? 1 : (lslr(0x1100, r5) & 0xff)) | (((lslr(0x1100, r5) & 0xff00) != 0) ? 2 : (lslr(0x1100, r5) & 0xff00));
    t882 = (((lslr(0x1100, r5) & 0xff0000) != 0) ? 4 : (((lslr(0x1100, r5) & 0xff00) != 0) ? 2 : (lslr(0x1100, r5) & 0xff00)));
    t883 = *G<u8>(r1 + 0x476);
    t884 = (((lslr(0x1100, r5) & 0xff000000) != 0) ? 8 : (((lslr(0x1100, r5) & 0xff0000) == 0) ? 0 : t882));
    t885 = (((lslr(0x1100, r5) & 0xff000000) == 0) ? 0 : t884) | (t881 | (((lslr(0x1100, r5) & 0xff0000) == 0) ? 0 : t882));
    *G<u8>(r1 + 0x476) = t885 | t883;
    t886 = *G<u8>(r2 + 0xc);
    r12 = lslr(0x1100, r5);
    r4 = r1 + 0x624;
    r6 = t881 | (((lslr(0x1100, r5) & 0xff0000) == 0) ? 0 : t882);
    r7 = t883;
    r5 = t885 | t883;
    if (t886 != 0) {
        *G<u32>(r4) = (*G<u32>(r1 + 0x624) & ~r12) | (r12 & r0);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t890 = *G<u32>(r4);
        *G<u32>(r3 + 0x14c) = ~t890;
        return ~t890;
    }
    t891 = *G<u32>(r1 + 0x624);
    cnd_2bf0a0 = (t891 & r12) == (r12 & r0);
    r3 = t891;
    r5 = r12 & r0;
    r0 = t891 & r12;
    if (cnd_2bf0a0) goto L_2ba800;
    *G<u32>(r4) = (r3 & ~r12) | r5;
    t892 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t892 | 0x10000;
    t893 = *G<u32>(r2);
    r3 = (r3 & ~r12) | r5;
    r0 = t893 | 0x80000;
    r1 = t892 | 0x10000;
    goto L_2bbc10;
L_2bf0dc:
    t894 = *G<u32>(r12);
    r0 = t894;
    if (t894 == 0) goto L_2bf23c;
    if (r0 != 0xb60) {
        cnd_2bf0f0 = (r0 - 0x6000) != 0x50;
        r0 = r0 - 0x6050;
        if (cnd_2bf0f0) goto L_2ba800;
        t895 = *G<u8>(r1 + 0x476);
        *G<u8>(r1 + 0x476) = t895 | 1;
        t896 = *G<u8>(r2 + 0xc);
        r12 = t895 | 1;
        r0 = t896;
        if (t896 == 0) goto L_2bf1fc;
        *G<u32>(r1 + 0x624) = *G<u32>(r1 + 0x624) | 7;
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x2080000) | 0x10;
        t900 = *G<u32>(r1 + 0x624);
        *G<u32>(r3 + 0x14c) = ~t900;
        return ~t900;
    }
    t901 = *G<u8>(r1 + 0x476);
    *G<u8>(r1 + 0x476) = t901 | 1;
    t902 = *G<u8>(r2 + 0xc);
    r12 = t901 | 1;
    r0 = t902;
    if (t902 != 0) {
        *G<u32>(r1 + 0x624) = (*G<u32>(r1 + 0x624) & 0xfffffff8) | 5;
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 0x10;
        t906 = *G<u32>(r1 + 0x624);
        *G<u32>(r3 + 0x14c) = ~t906;
        return ~t906;
    }
    t907 = *G<u32>(r1 + 0x624);
    r0 = t907;
    r3 = r1 + 0x624;
    r12 = t907 & 7;
    if ((t907 & 7) == 5) goto L_2ba800;
    *G<u32>(r3) = (r0 & 0xfffffff8) | 5;
    t908 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t908 | 0x10000;
    t909 = *G<u32>(r2);
    r12 = (r0 & 0xfffffff8) | 5;
    r1 = t908 | 0x10000;
    r0 = (t909 | 0x80000) | 0x10;
    goto L_2bbc10;
L_2bf1fc:
    t910 = *G<u32>(r1 + 0x624);
    r0 = t910;
    r3 = r1 + 0x624;
    r12 = 7 & ~t910;
    if ((7 & ~t910) == 0) goto L_2ba800;
    *G<u32>(r3) = r0 | 7;
    t911 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t911 | 0x10000;
    t912 = *G<u32>(r2);
    r12 = r0 | 7;
    r1 = t911 | 0x10000;
    r0 = t912 | 0x2080000;
L_2bf234:
    r0 = r0 | 0x10;
    goto L_2bbc10;
L_2bf23c:
    t913 = *G<u8>(r1 + 0x476);
    *G<u8>(r1 + 0x476) = t913 | 1;
    t914 = *G<u8>(r2 + 0xc);
    r12 = t913 | 1;
    r0 = r1 + 0x624;
    if (t914 != 0) {
        *G<u32>(r0) = *G<u32>(r1 + 0x624) & 0xfffffff8;
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t918 = *G<u32>(r0);
        *G<u32>(r3 + 0x14c) = ~t918;
        return ~t918;
    }
    t919 = *G<u32>(r1 + 0x624);
    r3 = t919;
    if ((t919 & 7) == 0) goto L_2ba800;
    *G<u32>(r0) = r3 & 0xfffffff8;
    *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
    t921 = *G<u32>(r2);
    r12 = r3 & 0xfffffff8;
    r0 = t921 | 0x80000;
    goto L_2bbc10;
L_2bf2c0:
    t922 = *G<u8>(r1 + 0x476);
    *G<u8>(r1 + 0x476) = t922 | 4;
    t923 = *G<u8>(r2 + 0xc);
    r4 = t922 | 4;
    r0 = t923;
    if (t923 != 0) {
        t924 = *G<u32>(r12);
        *G<u32>(r1 + 0x624) = (*G<u32>(r1 + 0x624) & 0xfffeffff) | (((t924 != 0) ? 0x10000 : t924) & 0x10000);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t928 = *G<u32>(r1 + 0x624);
        *G<u32>(r3 + 0x14c) = ~t928;
        return ~t928;
    }
    t929 = *G<u32>(r12);
    t930 = *G<u32>(r1 + 0x624);
    t931 = (t930 & 0x10000) == (((t929 == 0) ? 0 : ((t929 != 0) ? 0x10000 : r4)) & 0x10000);
    r3 = t929;
    r0 = t930;
    r4 = ((t929 == 0) ? 0 : ((t929 != 0) ? 0x10000 : r4)) & 0x10000;
    r12 = t930 & 0x10000;
    if (t931 != 0) goto L_2ba800;
    t932 = (((r3 == 0) ? 0 : ((r3 != 0) ? 0x10000 : r0)) & 0x10000) | (r0 & 0xfffeffff);
    *G<u32>(r1 + 0x624) = t932;
    t933 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t933 | 0x10000;
    t934 = *G<u32>(r2);
    r12 = r0 & 0xfffeffff;
    r3 = t932;
    r1 = t933 | 0x10000;
    r0 = t934 | 0x80000;
    goto L_2bbc10;
L_2bf388:
    t935 = *G<u8>(r2 + 0xc);
    r0 = t935;
    if (t935 != 0) {
        *G<u32>(r1 + 0xe64) = *G<u32>(r12);
        t937 = *G<u32>(r2);
        *G<u32>(r2 + 0x180) = 0;
        *G<u32>(r2) = t937 | 0x10;
        return 0;
    }
    t938 = *G<u32>(r12);
    t939 = *G<u32>(r1 + 0xe64);
    if (t939 != t938) { *G<u32>(r1 + 0xe64) = t938; }
    if (t939 != t938) { t940 = *G<u32>(r2); }
    r0 = ((t939 != t938) ? t940 : t938);
    r3 = t939;
    if (t939 != t938) goto L_2bf234;
    return r0;
L_2bf3d0:
    t941 = *G<u8>(r1 + 0x447);
    *G<u8>(r1 + 0x447) = t941 | 1;
    t942 = *G<u8>(r2 + 0xc);
    r4 = t941 | 1;
    r0 = t942;
    if (t942 != 0) {
        t943 = *G<u32>(r12);
        *G<u32>(r1 + 0x568) = (*G<u32>(r1 + 0x568) & 0xfffffffe) | ((t943 != 0) ? 1 : t943);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 2;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t947 = *G<u32>(r1 + 0x568);
        *G<u32>(r3 + 0x90) = ~t947;
        return ~t947;
    }
    t948 = *G<u32>(r12);
    t949 = *G<u32>(r1 + 0x568);
    cnd_2bf43c = (t949 & 1) == ((t948 == 0) ? 0 : ((t948 != 0) ? 1 : r4));
    r3 = t948;
    r0 = t949;
    r12 = t949 & 1;
    r4 = ((t948 == 0) ? 0 : ((t948 != 0) ? 1 : r4));
    if (cnd_2bf43c) goto L_2ba800;
    *G<u32>(r1 + 0x568) = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    t950 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t950 | 2;
    t951 = *G<u32>(r2);
    r3 = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    r1 = t950 | 2;
    r0 = t951 | 0x80000;
    goto L_2bbc10;
L_2bf490:
    t952 = *G<u8>(r1 + 0x480);
    *G<u8>(r1 + 0x480) = t952 | 1;
    t953 = *G<u8>(r2 + 0xc);
    r4 = t952 | 1;
    r0 = t953;
    if (t953 != 0) {
        t954 = *G<u32>(r12);
        *G<u32>(r1 + 0x64c) = (*G<u32>(r1 + 0x64c) & 0xfffffffe) | ((t954 != 0) ? 1 : t954);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x4000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t958 = *G<u32>(r1 + 0x64c);
        *G<u32>(r3 + 0x174) = ~t958;
        return ~t958;
    }
    t959 = *G<u32>(r12);
    t960 = *G<u32>(r1 + 0x64c);
    cnd_2bf4f8 = (t960 & 1) == ((t959 == 0) ? 0 : ((t959 != 0) ? 1 : r4));
    r3 = t959;
    r0 = t960;
    r12 = t960 & 1;
    r4 = ((t959 == 0) ? 0 : ((t959 != 0) ? 1 : r4));
    if (cnd_2bf4f8) goto L_2ba800;
    *G<u32>(r1 + 0x64c) = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    t961 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t961 | 0x4000000;
    t962 = *G<u32>(r2);
    r3 = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    r1 = t961 | 0x4000000;
    r0 = t962 | 0x80000;
    goto L_2bbc10;
L_2bf548:
    t963 = *G<u32>(r12);
    r0 = t963 - 0x200;
    switch (t963 - 0x200) {
        case 0: goto L_2bf57c;
        case 1: goto L_2bf59c;
        case 2: goto L_2bf58c;
        case 3: goto L_2bf5a4;
        case 4: goto L_2bf5ac;
        case 5: goto L_2bf594;
        case 6: goto L_2bf5b4;
        case 7: goto L_2bf584;
    }
    return r0;
L_2bf57c:
    r0 = 0;
    goto L_2bf5b8;
L_2bf584:
    r0 = 1;
    goto L_2bf5b8;
L_2bf58c:
    r0 = 2;
    goto L_2bf5b8;
L_2bf594:
    r0 = 3;
    goto L_2bf5b8;
L_2bf59c:
    r0 = 4;
    goto L_2bf5b8;
L_2bf5a4:
    r0 = 5;
    goto L_2bf5b8;
L_2bf5ac:
    r0 = 6;
    goto L_2bf5b8;
L_2bf5b4:
    r0 = 7;
L_2bf5b8:
    t964 = *G<u8>(r1 + 0x480);
    *G<u8>(r1 + 0x480) = t964 | 1;
    t965 = *G<u8>(r2 + 0xc);
    r4 = t964 | 1;
    r12 = t965;
    if (t965 != 0) {
        *G<u32>(r1 + 0x64c) = (0x70 & (r0 << 4)) | (*G<u32>(r1 + 0x64c) & 0xffffff8f);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x4000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t969 = *G<u32>(r1 + 0x64c);
        *G<u32>(r3 + 0x174) = ~t969;
        return ~t969;
    }
    t970 = *G<u32>(r1 + 0x64c);
    cnd_2bf61c = (t970 & 0x70) == (0x70 & (r0 << 4));
    r3 = t970;
    r12 = 0x70 & (r0 << 4);
    r4 = r1 + 0x64c;
    r0 = t970 & 0x70;
    if (cnd_2bf61c) goto L_2ba800;
    *G<u32>(r4) = (r3 & 0xffffff8f) | r12;
    t971 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t971 | 0x4000000;
    t972 = *G<u32>(r2);
    r3 = (r3 & 0xffffff8f) | r12;
    r0 = t972 | 0x80000;
    r1 = t971 | 0x4000000;
    goto L_2bbc10;
}
