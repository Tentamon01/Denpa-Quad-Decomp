// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1f7eb8: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x1f7eb8, u32, sub_1F7EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f7f28{}, cnd_1f7f88{}, cnd_1f7fb8{}, cnd_1f7fec{}, cnd_1f8064{}, cnd_1f8088{}, cnd_1f80a4{}, cnd_1f80c0{}, cnd_1f80dc{}, cnd_1f80f8{}, cnd_1f811c{}, cnd_1f8134{}, cnd_1f8174{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0x80) = r1;
    r10 = r3;
    r8 = 1;
    r7 = r2;
L_1f7ed8:
    t1 = *G<u32>((fr + 0) + ((r8 - 1) << 2));
    t2 = *G<u32>((fr + 0x80) + ((r8 - 1) << 2));
    r8 = r8 - 1;
    r0 = fr + 0x80;
    r5 = t1;
    r9 = t2;
L_1f7ee8:
    t3 = (((r9 & 1) == 0) ? ((r7 * (u32)((s32)r9 >> 1)) - r7) : (r7 * (u32)((s32)r9 >> 1)));
    t4 = fcallx(r10, r5, r5 + (r7 * (u32)((s32)r9 >> 1)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t4;
    r4 = r5 + (r7 * (u32)((s32)r9 >> 1));
    r1 = 0;
    r6 = (r5 + (r7 * (u32)((s32)r9 >> 1))) + t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t4 <= (s32)0) goto L_1f7f48;
    r0 = r7;
    r1 = r7 | r5;
    if (((r7 | r5) & 3) == 0) goto L_1f8088;
L_1f7f28:
    t5 = *G<u8>(r4);
    t6 = *G<u8>(r5);
    *G<u8>(r5) = t5;
    *G<u8>(r4) = t6;
    cnd_1f7f28 = r0 != 1;
    r2 = t5;
    r1 = t6;
    r0 = r0 - 1;
    r5 = r5 + 1;
    r4 = r4 + 1;
    if (cnd_1f7f28) goto L_1f7f28;
L_1f7f40:
    r5 = r5 - r7;
    r4 = r4 - r7;
L_1f7f48:
    t7 = fcallx(r10, r4, r6, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t7 <= (s32)0) goto L_1f7fd8;
    t8 = fcallx(r10, r5, r6, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t8 <= (s32)0) goto L_1f7fa8;
    r0 = r7;
    r1 = r7 | r5;
    if (((r7 | r5) & 3) == 0) goto L_1f80a4;
L_1f7f88:
    t9 = *G<u8>(r6);
    t10 = *G<u8>(r5);
    *G<u8>(r5) = t9;
    *G<u8>(r6) = t10;
    cnd_1f7f88 = r0 != 1;
    r2 = t9;
    r1 = t10;
    r0 = r0 - 1;
    r5 = r5 + 1;
    r6 = r6 + 1;
    if (cnd_1f7f88) goto L_1f7f88;
L_1f7fa0:
    r5 = r5 - r7;
    r6 = r6 - r7;
L_1f7fa8:
    r0 = r7;
    r1 = r7 | r4;
    if (((r7 | r4) & 3) == 0) goto L_1f80c0;
L_1f7fb8:
    t11 = *G<u8>(r6);
    t12 = *G<u8>(r4);
    *G<u8>(r4) = t11;
    *G<u8>(r6) = t12;
    cnd_1f7fb8 = r0 != 1;
    r2 = t11;
    r1 = t12;
    r0 = r0 - 1;
    r4 = r4 + 1;
    r6 = r6 + 1;
    if (cnd_1f7fb8) goto L_1f7fb8;
L_1f7fd0:
    r4 = r4 - r7;
    r6 = r6 - r7;
L_1f7fd8:
    r1 = r7;
    r2 = r7 | r4;
    r0 = r6 - r7;
    if (((r7 | r4) & 3) == 0) goto L_1f80dc;
L_1f7fec:
    t13 = *G<u8>(r0);
    t14 = *G<u8>(r4);
    *G<u8>(r4) = t13;
    *G<u8>(r0) = t14;
    cnd_1f7fec = r1 != 1;
    r3 = t13;
    r2 = t14;
    r1 = r1 - 1;
    r4 = r4 + 1;
    r0 = r0 + 1;
    if (cnd_1f7fec) goto L_1f7fec;
L_1f8004:
    r4 = r5;
    r6 = r0 - r7;
    r11 = r0 - r7;
L_1f8010:
    t15 = fcallx(r10, r4 + r7, r11, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r4 = r4 + r7;
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t15 < (s32)0) goto L_1f8010;
L_1f802c:
    t16 = fcallx(r10, r6 - r7, r11, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r6 = r6 - r7;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t16 > (s32)0) goto L_1f802c;
    r0 = r7;
    r1 = (r7 | r4) & 3;
    if (r6 <= r4) goto L_1f8114;
    if (r1 == 0) goto L_1f80f8;
L_1f8064:
    t17 = *G<u8>(r6);
    t18 = *G<u8>(r4);
    *G<u8>(r4) = t17;
    *G<u8>(r6) = t18;
    cnd_1f8064 = r0 != 1;
    r2 = t17;
    r1 = t18;
    r0 = r0 - 1;
    r4 = r4 + 1;
    r6 = r6 + 1;
    if (cnd_1f8064) goto L_1f8064;
L_1f807c:
    r4 = r4 - r7;
    r6 = r6 - r7;
    goto L_1f8010;
L_1f8088:
    t19 = *G<u32>(r4);
    t20 = *G<u32>(r5);
    *G<u32>(r5) = t19;
    *G<u32>(r4) = t20;
    cnd_1f8088 = r0 != 4;
    r2 = t19;
    r1 = t20;
    r0 = r0 - 4;
    r5 = r5 + 4;
    r4 = r4 + 4;
    if (cnd_1f8088) goto L_1f8088;
    goto L_1f7f40;
L_1f80a4:
    t21 = *G<u32>(r6);
    t22 = *G<u32>(r5);
    *G<u32>(r5) = t21;
    *G<u32>(r6) = t22;
    cnd_1f80a4 = r0 != 4;
    r2 = t21;
    r1 = t22;
    r0 = r0 - 4;
    r5 = r5 + 4;
    r6 = r6 + 4;
    if (cnd_1f80a4) goto L_1f80a4;
    goto L_1f7fa0;
L_1f80c0:
    t23 = *G<u32>(r6);
    t24 = *G<u32>(r4);
    *G<u32>(r4) = t23;
    *G<u32>(r6) = t24;
    cnd_1f80c0 = r0 != 4;
    r2 = t23;
    r1 = t24;
    r0 = r0 - 4;
    r4 = r4 + 4;
    r6 = r6 + 4;
    if (cnd_1f80c0) goto L_1f80c0;
    goto L_1f7fd0;
L_1f80dc:
    t25 = *G<u32>(r0);
    t26 = *G<u32>(r4);
    *G<u32>(r4) = t25;
    *G<u32>(r0) = t26;
    cnd_1f80dc = r1 != 4;
    r3 = t25;
    r2 = t26;
    r1 = r1 - 4;
    r4 = r4 + 4;
    r0 = r0 + 4;
    if (cnd_1f80dc) goto L_1f80dc;
    goto L_1f8004;
L_1f80f8:
    t27 = *G<u32>(r6);
    t28 = *G<u32>(r4);
    *G<u32>(r4) = t27;
    *G<u32>(r6) = t28;
    cnd_1f80f8 = r0 != 4;
    r2 = t27;
    r1 = t28;
    r0 = r0 - 4;
    r4 = r4 + 4;
    r6 = r6 + 4;
    if (cnd_1f80f8) goto L_1f80f8;
    goto L_1f807c;
L_1f8114:
    if (r1 == 0) goto L_1f8174;
L_1f811c:
    t29 = *G<u8>(r11);
    t30 = *G<u8>(r4);
    *G<u8>(r4) = t29;
    *G<u8>(r11) = t30;
    cnd_1f811c = r0 != 1;
    r2 = t29;
    r1 = t30;
    r0 = r0 - 1;
    r4 = r4 + 1;
    r11 = r11 + 1;
    if (cnd_1f811c) goto L_1f811c;
L_1f8134:
    t31 = (u32)sub_1FDF88((r4 - r7) - r5, r7);
    cnd_1f8134 = (s32)(t31 - 1) <= (s32)((r9 - (t31 - 1)) - 1);
    r1 = r9 - (t31 - 1);
    r4 = r4 - r7;
    r0 = t31 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = (r9 - (t31 - 1)) - 1;
    if (cnd_1f8134) goto L_1f81a0;
    if ((s32)r9 <= (s32)0xa) goto L_1f8190;
    *G<u32>((fr + 0) + (r8 << 2)) = r5;
    *G<u32>((fr + 0x80) + (r8 << 2)) = r0;
    r1 = fr + 0x80;
    r8 = r8 + 1;
    goto L_1f81c4;
L_1f8174:
    t33 = *G<u32>(r11);
    t34 = *G<u32>(r4);
    *G<u32>(r4) = t33;
    *G<u32>(r11) = t34;
    cnd_1f8174 = r0 != 4;
    r2 = t33;
    r1 = t34;
    r0 = r0 - 4;
    r4 = r4 + 4;
    r11 = r11 + 4;
    if (cnd_1f8174) goto L_1f8174;
    goto L_1f8134;
L_1f8190:
    if ((s32)r0 <= (s32)0xa) goto L_1f81cc;
L_1f8198:
    r9 = r0;
    goto L_1f7ee8;
L_1f81a0:
    if ((s32)r0 > (s32)0xa) {
        *G<u32>((fr + 0) + (r8 << 2)) = r4;
        *G<u32>((fr + 0x80) + (r8 << 2)) = r9;
        r1 = fr + 0x80;
        r8 = r8 + 1;
        goto L_1f8198;
    }
    if ((s32)r9 <= (s32)0xa) goto L_1f81cc;
L_1f81c4:
    r5 = r4;
    goto L_1f7ee8;
L_1f81cc:
    if (r8 != 0) goto L_1f7ed8;
    return r0;
}

// 0x13f678: machine-generated draft
// not decompiled yet: sub_1F89BC, sub_1FBA7C, sub_1FBAD0
EXTRA_RESULTS(0x13f678, 2)
GFUNC(0x13f678, u32, sub_13F678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t24{};
    bool cnd_13f6dc{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r3;
    t1 = *G<u32>(0x2de638);
    t2 = *G<u32>(0x2de63c);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    r7 = r1;
    r8 = r2;
    r9 = 0x2de638;
    r4 = r0;
    r6 = 0;
    r5 = 0;
    r0 = t1;
    r1 = t2;
    goto L_13f6c4;
L_13f6a8:
    t4 = (u32)sub_1F89BC(fr + 8, *G<u8>(r7 + r5), fr + 0);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r6 = ((t4 == 1) ? (r6 + 1) : r6);
    r5 = r5 + 1;
L_13f6c4:
    t5 = *G<u32>(r4);
    r0 = t5;
    if ((t5 & 0x20) != 0) {
        t6 = *G<u32>(r4 + 0x1c);
        r0 = t6;
        if ((s32)t6 <= (s32)r6) goto L_13f6ec;
    }
    if ((s32)r8 <= (s32)r5) { t7 = *G<u8>(r7 + r5); }
    cnd_13f6dc = (((s32)r8 <= (s32)r5) ? ((((s32)r8 <= (s32)r5) ? t7 : r0) != 0) : (r8 != r5));
    r0 = (((s32)r8 <= (s32)r5) ? t7 : r0);
    if (cnd_13f6dc) goto L_13f6a8;
L_13f6ec:
    *G<u32>(r4 + 0x18) = *G<u32>(r4 + 0x18) - r6;
    t9 = (u32)sub_1FBA7C(r4, 0, 0, r3, f0);
    t10 = *G<u32>(r9);
    t11 = *G<u32>(r9 + 4);
    *G<u32>(fr + 0) = t10;
    *G<u32>(fr + 4) = t11;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    goto L_13f74c;
L_13f710:
    t13 = (u32)sub_1F89BC(fr + 8, *G<u8>(r7 + r6), fr + 0);
    r1 = 0;
    r2 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    if (t13 == 1) {
        t14 = *G<u32>(r4 + 4);
        t15 = *G<u32>(r4 + 8);
        t17 = fcallx(t14, *G<u16>(fr + 8), t15, t14, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t24 = xr.s0;
        t18 = *G<u32>(r4 + 0x20);
        *G<u32>(r4 + 0x20) = t18 + 1;
        r2 = 0;
        r1 = 0;
        r0 = t18 + 1;
        r3 = 0;
        r14 = 0;
        f0 = t24;
    }
    r6 = r6 + 1;
L_13f74c:
    if ((s32)r6 < (s32)r5) goto L_13f710;
    t19 = (u32)sub_1FBAD0(r4, 0, 0, r3, f0);
    return (xr.r1 = *G<u32>(fr), t19);
}

// 0x12d744: machine-generated draft
// not decompiled yet: sub_1313F0, sub_1FBA7C, sub_1FBAD0
GFUNC(0x12d744, u32, sub_12D744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(0x2de630);
    t2 = *G<u32>(0x2de634);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    r10 = r1;
    r4 = r0;
    r5 = r2;
    r8 = 0x2de630;
    r7 = 0;
    r6 = 0;
    r0 = t1;
    r1 = t2;
    goto L_12d7b8;
L_12d778:
    t4 = (u32)sub_1313F0(fr + 8, *G<u16>(r10 + (r6 << 1)), fr + 0);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((t4 + 1) != 0) {
        t5 = *G<u32>(r4);
        if ((t5 & 0x20) != 0) { t6 = *G<u32>(r4 + 0x1c); }
        t7 = (((t5 & 0x20) != 0) ? ((((t5 & 0x20) != 0) ? (r7 + r0) : (t5 & 0x20)) <= (((t5 & 0x20) != 0) ? t6 : r2)) : ((t5 & 0x20) <= 0));
        t8 = (((t5 & 0x20) != 0) ? ((((t5 & 0x20) != 0) ? (r7 + r0) : (t5 & 0x20)) > (((t5 & 0x20) != 0) ? t6 : r2)) : ((t5 & 0x20) > 0));
        r1 = (((t5 & 0x20) != 0) ? (r7 + r0) : (t5 & 0x20));
        r2 = (((t5 & 0x20) != 0) ? t6 : r2);
        r7 = ((t7 != 0) ? (r7 + r0) : r7);
        if (t8 != 0) goto L_12d7e4;
    }
    r6 = r6 + 1;
L_12d7b8:
    t9 = *G<u32>(r4);
    r0 = t9;
    if ((t9 & 0x20) != 0) {
        t10 = *G<u32>(r4 + 0x1c);
        r0 = t10;
        if ((s32)t10 <= (s32)r7) goto L_12d7e4;
    }
    if ((s32)r5 <= (s32)r6) { t11 = *G<u16>((((s32)r5 <= (s32)r6) ? (r10 + (r6 << 1)) : r0)); }
    t12 = (((s32)r5 <= (s32)r6) ? ((((s32)r5 <= (s32)r6) ? t11 : (((s32)r5 <= (s32)r6) ? (r10 + (r6 << 1)) : r0)) != 0) : (r5 != r6));
    r0 = (((s32)r5 <= (s32)r6) ? t11 : (((s32)r5 <= (s32)r6) ? (r10 + (r6 << 1)) : r0));
    if (t12 != 0) goto L_12d778;
L_12d7e4:
    *G<u32>(r4 + 0x18) = *G<u32>(r4 + 0x18) - r7;
    t14 = (u32)sub_1FBA7C(r4, 0, 0, r3, f0);
    t15 = *G<u32>(r8);
    t16 = *G<u32>(r8 + 4);
    *G<u32>(fr + 0) = t15;
    *G<u32>(fr + 4) = t16;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    goto L_12d858;
L_12d808:
    t18 = (u32)sub_1313F0(fr + 8, *G<u16>(r10 + (r8 << 1)), fr + 0);
    r0 = t18;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t18;
    r5 = (((t18 + 1) != 0) ? 0 : r5);
    r11 = (((t18 + 1) != 0) ? (fr + 8) : r11);
    if ((t18 + 1) != 0) {
        goto L_12d84c;
    L_12d834:
        t19 = *G<u32>(r4 + 4);
        t20 = *G<u32>(r4 + 8);
        t22 = fcallx(t19, *G<u8>(r11 + r5), t20, t19, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t30 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t22;
        r3 = 0;
        r14 = 0;
        f0 = t30;
        r5 = r5 + 1;
    L_12d84c:
        if (r9 > r5) goto L_12d834;
    }
    r8 = r8 + 1;
L_12d858:
    if ((s32)r8 < (s32)r6) goto L_12d808;
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + r7;
    t24 = (u32)sub_1FBAD0(r4, 0, 0, r3, f0);
    return *G<u32>(fr);
}
