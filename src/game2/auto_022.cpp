// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1b8104: machine-generated draft
// not decompiled yet: sub_2ED908, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEFB4, sub_2F5220, sub_2FD338, sub_306494, sub_308710
GFUNC(0x1b8104, u32, sub_1B8104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t1 = (u32)sub_2ED908(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    t5 = (u32)sub_2FD338(t2, t3, *G<u32>(r0 + 0x18), 0, 0.20000000298023224f, 0.0f);
    t6 = *G<u8>(r0 + 0xd4);
    if (t6 != 0) { t7 = (u32)sub_2EEFB4(((t6 != 0) ? 1 : t6)); }
    t9 = (u32)sub_2EE500(r0 + 0x1c, 2, 0, 0, 1.0f);
    t10 = (u32)sub_2EE858(r0 + 0x1c, 0, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2EE344(r0 + 0x1c);
    t12 = (u32)sub_306494();
    t13 = (u32)sub_308710(r0 + 0xb8, t12, 0, 0, 0.0f);
    t14 = (u32)sub_2EE83C(r0 + 0xb8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    return sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
}

// 0x1b81a0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_308710, sub_321AB0
GFUNC(0x1b81a0, u32, sub_1B81A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0x4c8408;
    t1 = (u32)sub_308710(r0 + 0xb8, 0, 0, 0, f0);
    t2 = (u32)sub_30804C(r0 + 0xb8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2EE220(t2 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x1c, 0, 0, 0);
}

// 0x1b81d8: machine-generated draft
// not decompiled yet: sub_2D484C, sub_2ED7F8, sub_2ED908, sub_2F5278, sub_2FD338, sub_30616C, sub_30663C, sub_3084E0
GFUNC(0x1b81d8, u32, sub_1B81D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b8214{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_3084E0();
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t1 > 0) ? 0x530640 : r6);
    r0 = t1;
    if (t1 > 0) {
    L_1b81f4:
        t3 = (u32)sub_30663C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_1b8234;
        t4 = (u32)sub_3084E0();
        cnd_1b8214 = t4 > ((r4 + 1) & 0xff);
        r0 = t4;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_1b8214) goto L_1b81f4;
    }
    return 1;
L_1b8234:
    t5 = (u32)sub_2ED908(r5, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_30616C(0);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    if (t6 == 0) goto L_1b8298;
    t7 = (u32)sub_2FD338(0x218f, r1, r2, r3, f0, f1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b8268:
    *G<u32>(fr + 0) = 0;
    t8 = (u32)sub_2F5278(0x2194, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    t9 = (u32)sub_2ED7F8(r5, 0, 0, 0);
    return t8;
L_1b8298:
    t10 = (u32)sub_2FD338(0x218e, r1, r2, r3, f0, f1);
    t11 = (u32)sub_2D484C(0, 1);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b8268;
}

// 0x1b82cc: machine-generated draft
// not decompiled yet: sub_2D484C, sub_2DF0A4, sub_2ED7F8, sub_2ED908, sub_2F5278, sub_2F9844, sub_2FD338, sub_30616C, sub_306494, sub_30663C, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x1b82cc, u32, sub_1B82CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1b8354{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = *G<u32>(r0 + 0xd8);
    r5 = r0;
    r1 = ((t4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if ((t4 != 0xa8654391) && (t4 != ((t4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) goto L_1b83d4;
    t5 = (u32)sub_3084E0();
    r6 = r5;
    r4 = ((t5 <= 0) ? 1 : 0);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t5 > 0) ? 0x530640 : r7);
    if (t5 <= 0) goto L_1b83cc;
L_1b8334:
    t7 = (u32)sub_30663C(*G<u32>(r7) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_3084E0();
        cnd_1b8354 = t8 > ((r4 + 1) & 0xff);
        r0 = t8;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_1b8354) goto L_1b8334;
        goto L_1b83d4;
    }
    t9 = (u32)sub_2ED908(r6, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t10 = (u32)sub_30616C(0);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    if (t10 == 0) goto L_1b8400;
    t11 = (u32)sub_2FD338(0x218f, r1, r2, r3, f0, f1);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b83a4:
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_2F5278(0x2194, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    t13 = (u32)sub_2ED7F8(r6, 0, 0, 0);
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t12;
L_1b83cc:
    if (r4 == 0) goto L_1b8420;
L_1b83d4:
    *G<u32>(fr + 0) = r5 + 0xe4;
    t14 = *G<u32>(r5 + 0xd8);
    t15 = *G<u32>(r5 + 0xdc);
    t17 = (u32)sub_2DF0A4(0, t14, t15, *G<u32>(r5 + 0xe0), 0.0f, 0.0f, *G<u32>(fr + 0));
    t18 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t18;
L_1b8400:
    t20 = (u32)sub_2FD338(0x218e, r1, r2, r3, f0, f1);
    t21 = (u32)sub_2D484C(0, 1);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b83a4;
L_1b8420:
    t22 = (u32)sub_30804C(fr + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t22;
}

// 0x1b8454: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1b8454, u32, sub_1B8454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1b8464: machine-generated draft
// not decompiled yet: sub_2ED7F8, sub_2ED908, sub_2FD338, sub_305D18, sub_306590
GFUNC(0x1b8464, u32, sub_1B8464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xd5);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0xd6); }
    r4 = r0;
    r0 = ((t1 == 0) ? t2 : t1);
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) goto L_1b84d8;
    t3 = *G<u8>(r4 + 0xd7);
    r0 = t3;
    if (t3 != 0) goto L_1b84d8;
    t4 = (u32)sub_2ED908(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_306590(0);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    if (t5 == 0) goto L_1b84dc;
    t6 = *G<u8>(r4 + 0xd6);
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2FD338(0x2192, 0, 0, 0, f0, f1);
        r3 = 0;
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
L_1b84c8:
    t8 = (u32)sub_2ED7F8(r4, 0, 0, r3);
    *G<u8>(r4 + 0xd7) = 1;
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b84d8:
    return r0;
L_1b84dc:
    t9 = *G<u8>(r4 + 0xd5);
    t10 = (u32)sub_2FD338(((t9 == 0) ? 0x2191 : ((t9 != 0) ? 0x2190 : t9)), 0, 0, 0, f0, f1);
    t11 = (u32)sub_305D18(0, 1);
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1b84c8;
}

// 0x1b8524: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1b8524, u32, sub_1B8524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1b8534: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1b8534, u32, sub_1B8534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1b8554: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2E6794, sub_2ED32C, sub_2ED344, sub_2ED7D4, sub_2ED7F8, sub_2ED878, sub_2ED908, sub_2EDBA8, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFAC, sub_2EE344, sub_2EE70C, sub_2EE8C4, sub_2EEAE0, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F5714, sub_2F58AC, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_303EEC, sub_303F58, sub_303FB4, sub_3041FC, sub_304378, sub_304448, sub_3064A4, sub_30788C, sub_3078A0, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309330, sub_30A218, sub_31F1A0, sub_322B24

// 0x1b90dc: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x1b90dc, u32, sub_1B90DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2ED2EC(6, 5);
}

// 0x1b90e8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1b90e8, u32, sub_1B90E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8490;
    t1 = (u32)sub_2EE220(r0 + 0x1e0, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x1b9140: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_3077C0, sub_3089DC, sub_30921C, sub_30A218
GFUNC(0x1b9140, u32, sub_1B9140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_3077C0(0xb, 1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f17 = 0.0f;
    f18 = 1.0f;
    f16 = 0.20000000298023224f;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2FD338(0x1cb7, 0, 0, 0, f16, f1);
        r3 = 0;
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t8 = (u32)sub_30A218(5);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 2) goto L_1b9258;
        t9 = (u32)sub_30A218(5);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 1) goto L_1b9270;
        *G<u8>(r4 + 0xd8) = 1;
        t10 = (u32)sub_3089DC(0xc, 3);
        t11 = xr.r1;
        r0 = 0;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x1cb9;
        r6 = 0x1cba;
        if (t10 == 0) goto L_1b928c;
        t12 = (u32)sub_2FDF24(r0, 0, 0, 0, 0.0f, f1);
        t13 = (u32)sub_2FDE20(r5, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2FDDF0(r6, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1b9230:
    t15 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f18, f17, 0, 0, f2, f3);
    return sub_2D4670(r4);
L_1b9258:
    f0 = f16;
    r3 = 0;
    r0 = 0x1cdd;
    r2 = 0;
    r1 = 0;
    goto L_1b9284;
L_1b9270:
    f0 = f16;
    r3 = 0;
    r0 = 0x1cdc;
    r2 = 0;
    r1 = 0;
L_1b9284:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b9230;
L_1b928c:
    t19 = (u32)sub_2FDF24(r0, 0, 0, 0, 0.0f, f1);
    t20 = (u32)sub_2FDE20(0x1cb8, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2FDE20(r5, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2FDDF0(r6, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b9230;
}

// 0x1b9308: machine-generated draft
// not decompiled yet: sub_303BCC
GFUNC(0x1b9308, u32, sub_1B9308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xd8);
    r1 = t1;
    if (t1 != 0) {
        return sub_303BCC(r0);
    }
    return r0;
}

// 0x1b931c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1b931c, u32, sub_1B931C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1b9344: machine-generated draft
// not decompiled yet: sub_2D3AF8
GFUNC(0x1b9344, u32, sub_1B9344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2D3AF8(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(r0 + 0x280) = t1;
    return t1;
}

// 0x1b9358: machine-generated draft
// not decompiled yet: sub_30A1B4
GFUNC(0x1b9358, u32, sub_1B9358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x280);
    r0 = t1;
    if (t1 == 1) {
        return sub_30A1B4(0x10, 1);
    }
    return r0;
}

// 0x1b9374: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1b9374, u32, sub_1B9374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x1b93cc: machine-generated draft
// not decompiled yet: sub_2D3AF8
GFUNC(0x1b93cc, u32, sub_1B93CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2D3AF8(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(r0 + 0x280) = t1;
    return t1;
}

// 0x1b93e0: machine-generated draft
// not decompiled yet: sub_30A1B4
GFUNC(0x1b93e0, u32, sub_1B93E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x280);
    r0 = t1;
    if (t1 == 1) {
        return sub_30A1B4(0x10, 1);
    }
    return r0;
}

// 0x1b93fc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1b93fc, u32, sub_1B93FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x1b9454: machine-generated draft
// not decompiled yet: sub_2D3AF8
GFUNC(0x1b9454, u32, sub_1B9454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2D3AF8(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(r0 + 0x280) = t1;
    return t1;
}

// 0x1b9468: machine-generated draft
// not decompiled yet: sub_30A1B4
GFUNC(0x1b9468, u32, sub_1B9468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x280);
    r0 = t1;
    if (t1 == 1) {
        return sub_30A1B4(0x10, 1);
    }
    return r0;
}

// 0x1b9484: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1b9484, u32, sub_1B9484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x1b94dc: machine-generated draft
// not decompiled yet: sub_2D3AF8
GFUNC(0x1b94dc, u32, sub_1B94DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2D3AF8(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(r0 + 0x280) = t1;
    return t1;
}

// 0x1b94f0: machine-generated draft
// not decompiled yet: sub_30A1B4
GFUNC(0x1b94f0, u32, sub_1B94F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x280);
    r0 = t1;
    if (t1 == 1) {
        return sub_30A1B4(0x10, 1);
    }
    return r0;
}

// 0x1b950c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1b950c, u32, sub_1B950C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x1b9564: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x1b9564, u32, sub_1B9564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xec, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xec, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x1b95a8: machine-generated draft
// not decompiled yet: sub_1B4898, sub_2D46AC, sub_2D471C, sub_2E66E4, sub_2E8EFC, sub_2ED0D8, sub_2ED0EC, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2F1C50, sub_2F4BA4, sub_2F5220, sub_2F82A0, sub_2F9778, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303CA0, sub_303FB4, sub_3041FC, sub_304448, sub_306494, sub_306590, sub_3077C0, sub_30788C, sub_3078A0, sub_307B84, sub_307C54, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_30845C, sub_3085D8, sub_308980, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218
GFUNC(0x1b95a8, u32, sub_1B95A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t101{}, t102{}, t105{}, t106{}, t107{}, t109{}, t11{}, t111{}, t114{}, t115{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t136{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t154{}, t155{}, t157{}, t159{}, t16{}, t160{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t175{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t53{}, t55{}, t57{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{}, t92{}, t93{}, t96{}, t97{}, t99{};
    float t104{}, t117{}, t162{}, t174{}, t7{}, t91{};
    bool cnd_1b9dcc{};
    const Frame fr(344);   // 344 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(1);
    t4 = (u32)sub_309340(fr + 8, t3);
    t5 = (u32)sub_30921C(fr + 8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_3077C0(0x32, 0);
    *G<u8>(r0 + 0xe8) = t8;
    t9 = (u32)sub_30A218(0x10);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f20 = 0.5f;
    f19 = 0.20000000298023224f;
    r0 = t9;
    if (t9 != 2) {
        t10 = (u32)sub_307C54(0x11b);
        t11 = xr.r1;
        r5 = 0x11b;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 160.0f;
        r6 = 0x11d;
        if (t10 == 0) goto L_1b9984;
        goto L_1b99ac;
    }
    t12 = (u32)sub_308980();
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    if (t12 != 2) {
        t13 = (u32)sub_2FD338(0x2049, r1, r2, r3, f0, f1);
        t14 = (u32)sub_309358(2);
        t15 = (u32)sub_309340(fr + 0xc0, t14);
        t16 = (u32)sub_308C28(fr + 0xc0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_308CEC(fr + 0xc0, 0);
        t19 = (u32)sub_306494();
        t20 = (u32)sub_30845C(fr + 0xe4, t19, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0;
        t21 = (u32)sub_2EE7A0(fr + 8, fr + 0xc0, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t22 = (u32)sub_2EE7A0(r4 + 0xec, fr + 0xc0, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
        t23 = (u32)sub_307B84(fr + 0x20, 0, 1);
        t24 = (u32)sub_304448(fr + 0x20);
        t25 = (u32)sub_2E8EFC(fr + 0x20, 1);
        *G<float>(fr + 0x100) = 4250.0f;
        *G<float>(fr + 0x104) = 50.0f;
        *G<float>(fr + 0x108) = 4750.0f;
        *G<float>(fr + 0x10c) = 4250.0f;
        *G<float>(fr + 0x110) = 1187.5f;
        *G<float>(fr + 0x114) = 6013.0f;
        t26 = (u32)sub_303CA0(fr + 0x20, fr + 0x10c, fr + 0x100, 2, 1.5f, 1187.5f, 0, 0, 6013.0f, 0.0f);
        t27 = (u32)sub_2EE858(fr + 0x20, 0, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2EDB7C(fr + 0xc0, 0, 0, 0, f16, 0.0f);
        t29 = (u32)sub_308C28(fr + 0xc0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t31 = (u32)sub_308CEC(fr + 0xc0, 1);
        *G<float>(fr + 0x100) = f17;
        *G<float>(fr + 0x104) = f17;
        *G<float>(fr + 0x108) = f17;
        *G<u32>(fr + 0) = 0;
        t32 = (u32)sub_2EDB04(fr + 0xc0, fr + 0x100, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        t33 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_2F4BA4(fr + 0xc0);
        t36 = (u32)sub_2F5220(0, 0, 0, 0, f17);
        t38 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2EDBA8(fr + 0x20, 2, 0, 0, 1.5f);
        t42 = (u32)sub_2EE858(fr + 0x20, 0, 0, 0, 0.0f, 0.0f);
        t43 = (u32)sub_2E8EFC(fr + 0x20, 0);
        t44 = (u32)sub_2EE344(fr + 0x20);
        t46 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_309358(2);
        t48 = *G<u32>(t47 + 0x3c);
        t49 = *G<u32>(t47 + 0x10);
        *G<u32>(fr + 0xd8) = *G<u32>(t49 + 0x14);
        *G<u32>(fr + 0xdc) = *G<u32>(t49 + 0x18);
        *G<u32>(fr + 0xe0) = *G<u32>(t49 + 0x1c);
        t53 = (u32)sub_3083BC(t48, fr + 0xd8, 0);
        t55 = (u32)sub_3082D0(*G<u32>(0x5408b0), t48);
        t57 = (u32)sub_3080CC(*G<u32>(0x5408b0), t48);
        *G<u32>(fr + 0) = 0;
        t60 = (u32)sub_2EE7A0(fr + 8, fr + 0xe4, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t61 = (u32)sub_2EE7A0(r4 + 0xec, fr + 8, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
        t62 = (u32)sub_2F4BA4(r4 + 0xec);
        t63 = (u32)sub_2FD338(0x204a, 0, 0, 0, f19, 0.0f);
        t64 = (u32)sub_2EE220(fr + 0x20, 0, 0, 0, 0.0f, 0.0f);
        t65 = (u32)sub_30804C(fr + 0xe4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_309284(fr + 0xc0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t68 = xr.r1;
        r0 = t67;
        r1 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = f20;
        r6 = 0;
        r5 = t48;
        r7 = 0x5408b0;
        f20 = 1.5f;
    } else {
        t69 = (u32)sub_2FD338(0x204b, r1, r2, r3, f0, f1);
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t70 = (u32)sub_308980();
    if (t70 < 2) { t71 = (u32)sub_2F82A0(((t70 < 2) ? 2 : t70)); }
    r0 = ((t70 < 2) ? t71 : ((t70 < 2) ? 2 : t70));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b9f3c;
L_1b9984:
    t72 = (u32)sub_307C54(0x11c);
    t73 = xr.r1;
    r0 = t72;
    r1 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t72 == 0) {
        t74 = (u32)sub_307C54(r6);
        t75 = xr.r1;
        r0 = t74;
        r1 = t75;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t74 == 0) goto L_1b9b4c;
    }
L_1b99ac:
    t76 = (u32)sub_307C54(r5);
    t77 = xr.r1;
    r0 = t76;
    r1 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_1b9ee8;
    t78 = (u32)sub_307C54(0x11c);
    t79 = xr.r1;
    r0 = t78;
    r1 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t78 == 0) goto L_1b9ee8;
    t80 = (u32)sub_307C54(r6);
    t81 = xr.r1;
    r0 = t80;
    r1 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t80 == 0) goto L_1b9ee8;
    t82 = (u32)sub_306590(0);
    r0 = t82;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x2042;
    r6 = 0x2f;
    r7 = 0x2e;
    r11 = 0x2042 | (u32)((s32)0x2f >> 5);
    r8 = 0x30;
    r9 = 0x31;
    if (t82 == 0) goto L_1b9df8;
    t83 = (u32)sub_2ED0D8(2);
    r0 = t83;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t83 == 0) goto L_1b9d30;
    t84 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f18;
    *G<float>(fr + 0x28) = f16;
    *G<u32>(fr + 0) = fr + 0x20;
    t86 = (u32)sub_3085D8(fr + 8, 2, 4, 1, f17, 0.0f, *G<u32>(fr + 0));
    t88 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t89 = (u32)sub_30921C(fr + 8, 0x5d, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t91 = xr.s1;
    t92 = (u32)sub_2FD338(r11 & ~(u32)((s32)r6 >> 4), 0, 0, 0, f19, t91);
    t93 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t96 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t97 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f18;
    *G<float>(fr + 0x28) = f16;
    *G<u32>(fr + 0) = fr + 0x20;
    t99 = (u32)sub_3085D8(fr + 8, 2, 0, 1, f17, 0.0f, *G<u32>(fr + 0));
    t101 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t102 = (u32)sub_30921C(fr + 8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t104 = xr.s1;
    t105 = (u32)sub_2F1C50(4);
    t106 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t104);
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t105;
    if (t105 == 0) goto L_1b9c94;
    if (r5 == 1) goto L_1b9cb0;
    if (r5 == 2) goto L_1b9ccc;
    goto L_1b9ce8;
L_1b9b4c:
    t107 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f18;
    *G<float>(fr + 0x28) = f16;
    *G<u32>(fr + 0) = fr + 0x20;
    t109 = (u32)sub_3085D8(fr + 8, 2, 0, 1, f17, 0.0f, *G<u32>(fr + 0));
    t111 = (u32)sub_30921C(fr + 8, 0x60, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t114 = (u32)sub_2F9778(fr + 8, 0x3e);
    t115 = (u32)sub_30921C(fr + 8, 0x5d, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t117 = xr.s1;
    t118 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t117);
    t119 = (u32)sub_2FDE20(0x203c, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t120 = (u32)sub_2FDDF0(0x203d, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t121 = (u32)sub_309330(r4 + 0x10);
    t122 = (u32)sub_3078A0(r4 + 0x108, t121);
    t123 = (u32)sub_3041FC(r4 + 0x108, 0, 0, 0, f17);
    t124 = (u32)sub_2E66E4(r4 + 0x108, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t125 = (u32)sub_30788C(r4 + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t126 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t128 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t129 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t131 = (u32)sub_308CEC(r4 + 0x10, 0);
    t132 = (u32)sub_2F9778(r4 + 0x108, 0x3e);
    t133 = (u32)sub_308D84(1, 0, 0, 0, 0.0f);
    t134 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t134;
L_1b9c94:
    *G<u8>(r4 + 0xe8) = r7;
    f0 = f19;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = r10;
    goto L_1b9d00;
L_1b9cb0:
    *G<u8>(r4 + 0xe8) = r6;
    f0 = f19;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = r11;
    goto L_1b9d00;
L_1b9ccc:
    *G<u8>(r4 + 0xe8) = r8;
    f0 = f19;
    r3 = 0;
    r0 = 0x2044;
    r2 = 0;
    r1 = 0;
    goto L_1b9d00;
L_1b9ce8:
    *G<u8>(r4 + 0xe8) = r9;
    f0 = f19;
    r3 = 0;
    r0 = 0x2045;
    r2 = 0;
    r1 = 0;
L_1b9d00:
    t136 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t138 = (u32)sub_2FDDF0(0x2046, *G<u16>(r4 + 0xea), 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t140 = (u32)sub_2ED0EC(2, *G<u16>(r4 + 0xea), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t140;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b9f3c;
L_1b9d30:
    t141 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t142 = *G<u8>(r4 + 0xe8);
    r0 = t142;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t142 != 0x2e) {
        if (r0 == 0x2f) goto L_1b9d84;
        f0 = f19;
        r3 = 0;
        r0 = ((r0 == 0x30) ? 0x2044 : ((r0 != 0x30) ? 0x2045 : r0));
        r2 = 0;
        r1 = 0;
        goto L_1b9d98;
    }
    f0 = f19;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = r10;
    goto L_1b9d98;
L_1b9d84:
    f0 = f19;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = r11;
L_1b9d98:
    t143 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t144 = (u32)sub_1B4898(2);
    t145 = *G<u16>(r4 + 0xea);
    r0 = t144;
    r1 = t144;
    r2 = t145;
    r3 = 0;
    r14 = 0;
    if (t144 < (t145 >> 1)) goto L_1b9dcc;
    f0 = f19;
    r3 = 0;
    r0 = 0x2046;
    r2 = 0;
L_1b9dc4:
    t146 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t146;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b9f3c;
L_1b9dcc:
    cnd_1b9dcc = r1 > (r2 >> 2);
    f0 = f19;
    r0 = ((r1 > (r2 >> 2)) ? 0x2047 : r0);
    r3 = 0;
    r2 = 0;
    if (cnd_1b9dcc) goto L_1b9dc4;
    t147 = (u32)sub_2FDDF0(0x2048, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t147;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b9f3c;
L_1b9df8:
    t148 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t149 = (u32)sub_2FDE20(0x203f, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t150 = (u32)sub_2FDDF0(0x2040, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t151 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t154 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t155 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f18;
    *G<float>(fr + 0x28) = f16;
    *G<u32>(fr + 0) = fr + 0x20;
    t157 = (u32)sub_3085D8(fr + 8, 2, 0, 1, f17, 0.0f, *G<u32>(fr + 0));
    t159 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t160 = (u32)sub_30921C(fr + 8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t162 = xr.s1;
    t163 = (u32)sub_2F1C50(4);
    t164 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t162);
    r0 = t164;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t163;
    if (t163 == 0) goto L_1b9c94;
    if (r5 == 1) goto L_1b9cb0;
    if (r5 != 2) goto L_1b9ce8;
    goto L_1b9ccc;
L_1b9ee8:
    t165 = (u32)sub_307C54(r5);
    t166 = xr.r1;
    r0 = t165;
    r1 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t165 == 0) {
        t167 = (u32)sub_307C54(0x11c);
        t168 = xr.r1;
        r0 = t167;
        r1 = t168;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t167 == 0) {
            t169 = (u32)sub_307C54(r6);
            t170 = xr.r1;
            r0 = t169;
            r1 = t170;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t169 == 0) goto L_1b9f3c;
        }
    }
    t171 = (u32)sub_2FD338(0x203e, 0, 0, 0, f19, f1);
    r3 = 0;
    r0 = t171;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1b9f3c:
    t172 = (u32)sub_30921C(fr + 8, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t174 = xr.s1;
    t175 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, t174, 0, 0, 0.0f, 0.0f);
    return t175;
}

// 0x1b9f9c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_305D18, sub_305DDC, sub_306590, sub_30A218
GFUNC(0x1b9f9c, u32, sub_1B9F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x10);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 < 2) {
        t4 = (u32)sub_305DDC(0, *G<u8>(r4 + 0xe8));
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_306590(0);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) {
        t6 = *G<u8>(r4 + 0xe8);
        r0 = t6;
        if (t6 != 0) {
            return sub_305D18(0, 1);
        }
    }
    return r0;
}

// 0x1b9ff8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1b9ff8, u32, sub_1B9FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c8550;
    t1 = (u32)sub_309284(r0 + 0x108, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0xec) = 0x4cd43c;
    t5 = (u32)sub_2EE220(t3 - 0xb8, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x1ba03c: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2E6794, sub_2E8EFC, sub_2ED32C, sub_2ED344, sub_2ED7D4, sub_2ED878, sub_2ED908, sub_2EDB7C, sub_2EDBA8, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFAC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F5278, sub_2F5714, sub_2F58AC, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3064A4, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309330, sub_30A218, sub_31F1A0, sub_322B24

// 0x1baeec: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x1baeec, u32, sub_1BAEEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2ED2EC(0x33, 2);
}

// 0x1baef8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1baef8, u32, sub_1BAEF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t3{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8580;
    t1 = (u32)sub_309284(r0 + 0x25c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x1baf50: machine-generated draft
// not decompiled yet: sub_15B4A8, sub_2F82F4, sub_304304, sub_304348, sub_320C24
GFUNC(0x1baf50, u32, sub_1BAF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_1baf50a{}, fl_1baf50b{};
    const Frame fr(40);   // 40 bytes of locals
    fl_1baf50a = r1;
    fl_1baf50b = 0x19;
    r4 = r0;
    r5 = r2;
    r6 = 0;
    r7 = 1;
    if (r1 == 0x19) goto L_1bb008;
    if ((s32)fl_1baf50a < (s32)fl_1baf50b) {
        if (r1 == 0) goto L_1bb048;
        if (r1 == 0x17) goto L_1bafa4;
        if (r1 != 0x18) goto L_1bb048;
        goto L_1bafd8;
    }
    if (r1 == 0x1a) goto L_1bb054;
    if (r1 != 0x24) goto L_1bb048;
    goto L_1bb08c;
L_1bafa4:
    t1 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1bb000;
    t3 = *G<u32>(r5 + 4);
    *G<u32>(fr + 0) = ((t3 != 1) ? 0 : t3);
    *G<u32>(fr + 4) = r6;
    t4 = *G<u32>(r4 + 4);
    t5 = *G<u32>(r5);
    t6 = *G<u32>(r4 + 0x1c);
    r1 = t4;
    r4 = r4 + 4;
    r3 = t5;
    r2 = t6;
    goto L_1baffc;
L_1bafd8:
    t7 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_1bb000;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t9 = *G<u32>(r4 + 4);
    t10 = *G<u32>(r4 + 0x1c);
    r1 = t9;
    r4 = r4 + 4;
    r3 = 0;
    r2 = t10;
L_1baffc:
    t11 = (u32)sub_304348(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1bb000:
    return r0;
L_1bb008:
    t13 = (u32)sub_320C24(0x24, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r12 = t13;
    r14 = 0;
    if (t13 != 0) {
        t15 = *G<u32>(r5 + 0xc);
        t16 = *G<u32>(r5 + 4);
        t17 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0) = t16;
        *G<u32>(fr + 4) = t17;
        *G<u32>(fr + 8) = ((t15 != 1) ? 0 : ((t15 == 1) ? 1 : r2));
        *G<u32>(fr + 0xc) = r6;
        t18 = *G<u32>(r4 + 4);
        t19 = *G<u32>(r5);
        t20 = *G<u32>(r4 + 0x1c);
        r0 = r12;
        r1 = t18;
        r2 = t20;
        r4 = r4 + 4;
        r3 = t19;
        goto L_1bb080;
    }
L_1bb048:
    return 0;
L_1bb054:
    t21 = (u32)sub_320C24(0x24, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_1bb000;
    *G<u32>(fr + 0) = *G<u32>(r5 + 4);
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    t24 = *G<u32>(r4 + 4);
    t25 = *G<u32>(r5);
    t26 = *G<u32>(r4 + 0x1c);
    r1 = t24;
    r4 = r4 + 4;
    r3 = t25;
    r2 = t26;
L_1bb080:
    t27 = (u32)sub_304304(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t27;
L_1bb08c:
    t30 = (u32)sub_2F82F4();
    t31 = xr.r1;
    r0 = t30 & 0xff;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t30 & 0xff) != 0x13) goto L_1bb048;
    t32 = *G<u32>(r4 + 4);
    t33 = *G<u32>(r4 + 0x18);
    return sub_15B4A8(t32, t33, *G<u32>(r4 + 0x1c), r5);
}

// 0x1bb0cc: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x1bb0cc, u32, sub_1BB0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c85a0;
    *G<u32>(t1 + 0x18) = r2;
    *G<u32>(t1 + 0x1c) = r3;
    return t1;
}

// 0x1bb0f0: machine-generated draft
// not decompiled yet: sub_217E6C, sub_2F60BC, sub_320C24
GFUNC(0x1bb0f0, u32, sub_1BB0F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x1100006);
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1) = 0x4c85a0;
    t2 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_217E6C(t2); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x1bb138: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x1bb138, u32, sub_1BB138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1bb148: machine-generated draft
// not decompiled yet: sub_2D3A00
GFUNC(0x1bb148, u32, sub_1BB148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2D3A00(r0);
    *G<u32>(t1) = 0x4c85bc;
    return t1;
}

// 0x1bb160: machine-generated draft
// not decompiled yet: sub_2D3974, sub_321AB0
GFUNC(0x1bb160, u32, sub_1BB160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2D3974(r0, 0, 0, 0, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1bb170: machine-generated draft
// not decompiled yet: sub_2D36C8, sub_2D36DC, sub_2E9F64
GFUNC(0x1bb170, u32, sub_1BB170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f3{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2D36DC(r0 + 0x2bf24, r1, 0, 0, 1.0f);
    t2 = *G<u8>(0x30291 + r0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_2D36C8(r4 + 0x2d510, r5);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2E9F64(*G<u32>(0x540b78), 0, r2, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
}

// 0x1bb1c8: machine-generated draft
// not decompiled yet: sub_20DD68, sub_321AB0
GFUNC(0x1bb1c8, u32, sub_1BB1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_20DD68(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1bb1d8: machine-generated draft
// not decompiled yet: sub_169FA0, sub_1A113C, sub_1BB614, sub_1BB7AC, sub_1BBA54, sub_1BBCD8, sub_1BC37C, sub_1D01F4, sub_1F85C8, sub_20D52C, sub_20D654, sub_20D780, sub_20D7BC, sub_26EEA0, sub_2D3490, sub_2D34C8, sub_2D3570, sub_2D3628, sub_2DBB74, sub_2DEA10, sub_2EBF18, sub_2F072C, sub_2F132C, sub_2F82F4, sub_2FF48C, sub_305B98, sub_305C60, sub_307264, sub_308EA4, sub_309A20, sub_320C24, sub_3F7CB0
GFUNC(0x1bb1d8, u32, sub_1BB1D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t52{}, t54{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{};
    float t71{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(0x530640);
    t2 = (u32)sub_1A113C(r0, 0, r2, r3, f0, f1);
    t3 = (u32)sub_305B98();
    t4 = (u32)sub_320C24(0x30294, 0, 0, 0);
    if (t4 != 0) { t6 = (u32)sub_2D3628(t4); }
    *G<u32>(r0 + 0x1ac4) = ((t4 != 0) ? t6 : t4);
    *G<u32>(fr + 0) = 0;
    t7 = (u32)sub_2D3570(((t4 != 0) ? t6 : t4), t3, 0x17, 0xf, 0.0f, 0.0f, *G<u32>(fr + 0));
    t8 = *G<u8>(t1 + 0x404);
    r5 = r0;
    r9 = 0x530640;
    r6 = t1 + 0x404;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t3;
    r4 = r0 + 0x1ac4;
    r11 = 0x4fbd24;
    r10 = 1;
    r0 = t8;
    if (t8 != 0) {
        if (r0 == 1) { *G<u8>(r5 + 4) = r10; }
    } else {
        t10 = (u32)sub_2DEA10(*G<u32>(r11));
        t11 = *G<u32>(r11);
        *G<u8>(0xa8cf + t11) = r10;
        t12 = (u32)sub_1F85C8(t11 + 0xa8d4, 0x12c, 0x12c, 3);
        t14 = (u32)sub_169FA0(*G<u32>(r9) + 0x54);
        *G<u8>(r6) = r10;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_2D34C8(*G<u32>(r4), r8, 0, 0, f0, f1, 0, 0, f2, f3);
    t18 = (u32)sub_20D52C(*G<u32>(r4));
    t19 = (u32)sub_2F072C();
    t21 = (u32)sub_20D7BC(*G<u32>(r4), t19);
    t22 = (u32)sub_1BBCD8(r5, r8);
    t23 = (u32)sub_2F82F4();
    t25 = *G<u32>(0x4ec440);
    t27 = *G<u32>(*G<u32>(t25 + 0x2dc));
    if (t27 > t23) { *G<u32>(t25 + 0x2e4) = ((t27 <= t23) ? 0xffffffff : t23); }
    if (t27 > t23) { *G<u8>(t25 + 0x2ec) = r10; }
    t28 = (u32)sub_309A20(t25 + 0x2d8, ((t27 <= t23) ? 0xffffffff : t23));
    *G<u32>(t25 + 0x2e8) = t28;
    t30 = *G<u8>(t28 + 0x26);
    t31 = *G<u32>(r11);
    *G<u8>(0xa8ca + t31) = t30;
    *G<u32>(t31 + 0xa8d4) = *G<u32>(r4) + 4;
    t33 = (u32)sub_1BB7AC(0, r8, 0, 0);
    t34 = (u32)sub_1BB614(0, r8, 0, 0);
    t35 = (u32)sub_1BBA54(0, r8, 0, 0);
    t36 = (u32)sub_1BC37C(r5, r8, 0, 0);
    t38 = (u32)sub_20D780(*G<u32>(r4), r8, 0, 0);
    t40 = (u32)sub_2D3490(*G<u32>(r11) + 0xa8d4);
    t41 = *G<u32>(0x496734);
    t42 = *G<u32>(0x4ec440);
    t43 = *G<u8>(t42 + 0x378);
    if (t43 == 3) { t44 = *G<u32>(t42 + 0x36c); }
    if ((t43 == 3) && (t41 == ((t43 == 3) ? t44 : t43))) { t45 = *G<u32>(t42 + 0x370); }
    t46 = (((t43 == 3) && (t41 == ((t43 == 3) ? t44 : t43))) ? t45 : (t42 + 0x364));
    if ((t43 != 3) || (t41 != ((t43 == 3) ? t44 : t43))) { t47 = (u32)sub_307264(t46, t41); }
    t48 = *G<u32>(r9);
    *G<u16>(0x3dc + t48) = (((t43 != 3) || (t41 != ((t43 == 3) ? t44 : t43))) ? t47 : t46);
    t50 = (u32)sub_2DBB74(t48 + 0x54, *G<u32>(0x496738));
    *G<u8>(*G<u32>(r11) + 0xa8cb) = 3;
    t52 = *G<u8>(r5 + 4);
    r0 = t52;
    r2 = 0;
    r1 = 3;
    r3 = 0;
    r14 = 0;
    r7 = t25 + 0x2d8;
    f19 = 0.0f;
    if (t52 == 0) {
        r0 = 0x1e1efd09 + r8;
        f0 = (((0x1e1efd09 + r8) == 0) ? 650.0f : 2650.0f);
        f1 = (((0x1e1efd09 + r8) == 0) ? 3950.0f : 20450.0f);
        if ((0x1e1efd09 + r8) != 0) {
            r1 = 0x27c0d724;
            f1 = ((r0 == 0x27c0d724) ? ((r0 == 0x27c0d724) ? 1050.0f : f0) : f1);
            f0 = ((r0 == 0x27c0d724) ? 1050.0f : f0);
            r0 = r0 - 0x27c0d724;
        }
        *G<float>(fr + 0x10) = f0;
        *G<float>(fr + 0x14) = f19;
        *G<float>(fr + 0x18) = f1;
        *G<float>(fr + 0) = f19;
        t54 = (u32)sub_2FF48C(*G<u32>(r9), 0x5a, 0, fr + 0x10);
        t57 = (u32)sub_2FF48C(*G<u32>(r9), 0x5b, 0, fr + 0);
        t60 = (u32)sub_26EEA0(*G<u32>(r9), 0x52, 0);
        t61 = xr.r1;
        *G<u8>(r5 + 4) = r10;
        *G<u8>(r5 + 5) = r10;
        r3 = 0;
        r2 = 0;
        r0 = t60;
        r1 = t61;
        r14 = 0;
    }
    t62 = *G<u8>(r6 + 2);
    r0 = t62;
    if ((t62 & 1) == 0) {
        t63 = (u32)sub_308EA4(0x34, 3);
        t64 = xr.r1;
        r1 = t64;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t63 == 0) goto L_1bb4dc;
    }
    *G<u8>(r6 + 2) = *G<u8>(r6 + 2) & 0xfffffffe;
    t66 = (u32)sub_2F132C(0x34, 3, 0);
    t67 = (u32)sub_2EBF18();
    t69 = (u32)sub_20D654(0, r8, t67, *G<u32>(r4));
    r0 = t69;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1bb4dc:
    t70 = *G<u32>(r5);
    t71 = (((0xf65e25e5 + r8) != 0) ? 0.4901960790157318f : (((0xf65e25e5 + r8) == 0) ? 0.03921568766236305f : f17));
    t73 = vcallx(r5, 2, *G<u32>(t70 + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t75 = (u32)sub_305C60(*G<u32>(0x540af8), 0, 0, 0, t71, (((0xf65e25e5 + r8) == 0) ? t71 : (((0xf65e25e5 + r8) != 0) ? 0.7843137383460999f : f18)), 0, 0, (((0xf65e25e5 + r8) != 0) ? 1.0f : (((0xf65e25e5 + r8) == 0) ? t71 : f16)), f19);
    t76 = *G<u32>(r4);
    t77 = *G<u8>(0x30291 + t76);
    t78 = ((t77 != 0) ? (((t77 != 0) ? (t76 + 0x2d400) : t77) + 0x1b8) : ((t77 != 0) ? (t76 + 0x2d400) : t77));
    r0 = t76;
    f17 = t71;
    r1 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t71;
    f1 = (((0xf65e25e5 + r8) == 0) ? t71 : (((0xf65e25e5 + r8) != 0) ? 0.7843137383460999f : f18));
    f2 = (((0xf65e25e5 + r8) != 0) ? 1.0f : (((0xf65e25e5 + r8) == 0) ? t71 : f16));
    f3 = f19;
    f18 = (((0xf65e25e5 + r8) == 0) ? t71 : (((0xf65e25e5 + r8) != 0) ? 0.7843137383460999f : f18));
    f16 = (((0xf65e25e5 + r8) != 0) ? 1.0f : (((0xf65e25e5 + r8) == 0) ? t71 : f16));
    if (t77 != 0) {
        t79 = (u32)sub_3F7CB0(0, r1, 0, 0, f0, f1);
        t80 = *G<u32>(r4);
        t81 = *G<u8>(0x30291 + t80);
        t82 = ((t81 != 0) ? (((t81 != 0) ? (t80 + 0x2ec00) : t81) + 0x14) : ((t81 != 0) ? (t80 + 0x2ec00) : t81));
        t83 = (u32)sub_3F7CB0(1, t82, 0, 0, 0.0f, 0.0f);
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1D01F4(r5 + 0x1a0c, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
}

// 0x1bb5e0: machine-generated draft
// not decompiled yet: sub_19EB04
GFUNC(0x1bb5e0, u32, sub_1BB5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_19EB04(r0);
    t2 = *G<u32>(r0 + 0x1ac4);
    r4 = r0 + 0x1ac4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return vcall(r0, 1, 0, r2, r3);
    }
    return r0;
}

// 0x1bb614: machine-generated draft
// not decompiled yet: sub_1E756C, sub_2D345C, sub_307264, sub_309A20
GFUNC(0x1bb614, u32, sub_1BB614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1bb734{}, cnd_1bb758{}, cnd_1bb764{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = *G<u32>(0x4fbd24) + 0xa8d4;
    t2 = (u32)sub_1E756C(fr + 8, r1, 0, r3);
    t3 = *G<u32>(fr + 0xc);
    t4 = *G<u32>(fr + 8);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t4;
    if (t3 == t4) goto L_1bb774;
L_1bb648:
    t5 = *G<u16>(r10 + 4);
    t6 = *G<u16>(r10 + 6);
    t7 = *G<u8>(r10 + 9);
    t8 = *G<u32>(0x4ec440);
    t9 = *G<u8>(r10 + 8);
    t10 = *G<u8>(t8 + 0x298);
    t11 = *G<u32>(r10);
    if (t10 == 3) { t12 = *G<u32>(t8 + 0x28c); }
    if ((t10 == 3) && (t11 == ((t10 == 3) ? t12 : (u32)((s32)(s16)(t7) * (s32)(s16)(0xab))))) { t13 = *G<u32>(t8 + 0x290); }
    t14 = (((t10 == 3) && (t11 == ((t10 == 3) ? t12 : (u32)((s32)(s16)(t7) * (s32)(s16)(0xab))))) ? t13 : (t8 + 0x284));
    if ((t10 != 3) || (t11 != ((t10 == 3) ? t12 : (u32)((s32)(s16)(t7) * (s32)(s16)(0xab))))) { t15 = (u32)sub_307264(t14, t11); }
    t16 = (((t10 != 3) || (t11 != ((t10 == 3) ? t12 : (u32)((s32)(s16)(t7) * (s32)(s16)(0xab))))) ? t15 : t14);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0x288));
    if (t19 > (t16 & 0xff)) { *G<u32>(t17 + 0x290) = t16 & 0xff; }
    if (t19 > (t16 & 0xff)) { *G<u8>(t17 + 0x298) = ((t19 > (t16 & 0xff)) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0x284, ((t19 <= (t16 & 0xff)) ? 0xffffffff : (t16 & 0xff)));
    t21 = xr.r1;
    *G<u32>(t17 + 0x294) = t20;
    t22 = *G<u16>(t20 + 4);
    r3 = (u32)((s32)(u32)((s32)(s16)(t6) * (s32)(s16)(0x5556)) >> 0x10) - (u32)((s32)(u32)((s32)(s16)(t6) * (s32)(s16)(0x5556)) >> 0x1f);
    r12 = (u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x10) - (u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x1f);
    r5 = (u32)((s32)(s16)(t9) * (s32)(s16)(0xab)) >> 9;
    r4 = t17 + 0x284;
    r6 = t16 & 0xff;
    r2 = 0;
    r0 = t22;
    r1 = t21;
    r8 = (u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x10);
    r9 = (u32)((s32)(s16)(t7) * (s32)(s16)(0xab)) >> 9;
    r7 = (u32)(s32)(s16)((u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x10) - (u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x1f));
    r11 = (u32)(s32)(s16)((u32)((s32)(u32)((s32)(s16)(t6) * (s32)(s16)(0x5556)) >> 0x10) - (u32)((s32)(u32)((s32)(s16)(t6) * (s32)(s16)(0x5556)) >> 0x1f));
    r14 = 0;
    if (t22 != 0) {
        if (r5 == 1) {
            if (r9 == 1) goto L_1bb77c;
        }
        r8 = 0;
        if ((s32)r9 > (s32)0) {
        L_1bb720:
            if ((s32)r5 > (s32)0) { *G<u32>(fr + 0x10) = (((s32)r5 > (s32)0) ? (r11 + r8) : r0); }
            r0 = (((s32)r5 > (s32)0) ? (r11 + r8) : r0);
            r4 = 0;
            if ((s32)r5 > (s32)0) {
            L_1bb734:
                t23 = *G<u32>(fr + 4);
                t24 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 0) = r6;
                t25 = (u32)sub_2D345C(t23, 1, r7 + r4, t24, 0.0f, 0.0f, *G<u32>(fr + 0));
                cnd_1bb734 = (s32)r5 > (s32)(r4 + 1);
                r0 = t25;
                r3 = t24;
                r2 = r7 + r4;
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_1bb734) goto L_1bb734;
            }
            cnd_1bb758 = (s32)r9 > (s32)(r8 + 1);
            r8 = r8 + 1;
            if (cnd_1bb758) goto L_1bb720;
        }
    }
L_1bb764:
    t26 = *G<u32>(fr + 0xc);
    cnd_1bb764 = t26 != (r10 + 0xc);
    r0 = t26;
    r10 = r10 + 0xc;
    if (cnd_1bb764) goto L_1bb648;
L_1bb774:
    return r0;
L_1bb77c:
    t27 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r6;
    t28 = (u32)sub_2D345C(t27, 1, r7, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t28;
    r3 = r11;
    r2 = r7;
    r1 = 0;
    r14 = 0;
    goto L_1bb764;
}

// 0x1bb7ac: machine-generated draft
// not decompiled yet: sub_1E7664, sub_2D345C, sub_307264, sub_309A20
GFUNC(0x1bb7ac, u32, sub_1BB7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1bb8cc{}, cnd_1bb8f0{}, cnd_1bb8fc{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = *G<u32>(0x4fbd24) + 0xa8d4;
    t2 = (u32)sub_1E7664(fr + 8, r1, 0, r3);
    t3 = *G<u32>(fr + 0xc);
    t4 = *G<u32>(fr + 8);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t4;
    if (t3 == t4) goto L_1bb90c;
L_1bb7e0:
    t5 = *G<u16>(r10 + 4);
    t6 = *G<u16>(r10 + 6);
    t7 = *G<u8>(r10 + 9);
    t8 = *G<u32>(0x4ec440);
    t9 = *G<u8>(r10 + 8);
    t10 = *G<u8>(t8 + 0x298);
    t11 = *G<u32>(r10);
    if (t10 == 3) { t12 = *G<u32>(t8 + 0x28c); }
    if ((t10 == 3) && (t11 == ((t10 == 3) ? t12 : (u32)((s32)(s16)(t7) * (s32)(s16)(0xab))))) { t13 = *G<u32>(t8 + 0x290); }
    t14 = (((t10 == 3) && (t11 == ((t10 == 3) ? t12 : (u32)((s32)(s16)(t7) * (s32)(s16)(0xab))))) ? t13 : (t8 + 0x284));
    if ((t10 != 3) || (t11 != ((t10 == 3) ? t12 : (u32)((s32)(s16)(t7) * (s32)(s16)(0xab))))) { t15 = (u32)sub_307264(t14, t11); }
    t16 = (((t10 != 3) || (t11 != ((t10 == 3) ? t12 : (u32)((s32)(s16)(t7) * (s32)(s16)(0xab))))) ? t15 : t14);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0x288));
    if (t19 > (t16 & 0xff)) { *G<u32>(t17 + 0x290) = t16 & 0xff; }
    if (t19 > (t16 & 0xff)) { *G<u8>(t17 + 0x298) = ((t19 > (t16 & 0xff)) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0x284, ((t19 <= (t16 & 0xff)) ? 0xffffffff : (t16 & 0xff)));
    t21 = xr.r1;
    *G<u32>(t17 + 0x294) = t20;
    t22 = *G<u16>(t20 + 4);
    r3 = (u32)((s32)(u32)((s32)(s16)(t6) * (s32)(s16)(0x5556)) >> 0x10) - (u32)((s32)(u32)((s32)(s16)(t6) * (s32)(s16)(0x5556)) >> 0x1f);
    r12 = (u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x10) - (u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x1f);
    r5 = (u32)((s32)(s16)(t9) * (s32)(s16)(0xab)) >> 9;
    r4 = t17 + 0x284;
    r6 = t16 & 0xff;
    r2 = 0;
    r0 = t22;
    r1 = t21;
    r8 = (u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x10);
    r9 = (u32)((s32)(s16)(t7) * (s32)(s16)(0xab)) >> 9;
    r7 = (u32)(s32)(s16)((u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x10) - (u32)((s32)(u32)((s32)(s16)(t5) * (s32)(s16)(0x5556)) >> 0x1f));
    r11 = (u32)(s32)(s16)((u32)((s32)(u32)((s32)(s16)(t6) * (s32)(s16)(0x5556)) >> 0x10) - (u32)((s32)(u32)((s32)(s16)(t6) * (s32)(s16)(0x5556)) >> 0x1f));
    r14 = 0;
    if (t22 != 0) {
        if (r5 == 1) {
            if (r9 == 1) goto L_1bb914;
        }
        r8 = 0;
        if ((s32)r9 > (s32)0) {
        L_1bb8b8:
            if ((s32)r5 > (s32)0) { *G<u32>(fr + 0x10) = (((s32)r5 > (s32)0) ? (r11 + r8) : r0); }
            r0 = (((s32)r5 > (s32)0) ? (r11 + r8) : r0);
            r4 = 0;
            if ((s32)r5 > (s32)0) {
            L_1bb8cc:
                t23 = *G<u32>(fr + 4);
                t24 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 0) = r6;
                t25 = (u32)sub_2D345C(t23, 0, r7 + r4, t24, 0.0f, 0.0f, *G<u32>(fr + 0));
                cnd_1bb8cc = (s32)r5 > (s32)(r4 + 1);
                r0 = t25;
                r3 = t24;
                r2 = r7 + r4;
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_1bb8cc) goto L_1bb8cc;
            }
            cnd_1bb8f0 = (s32)r9 > (s32)(r8 + 1);
            r8 = r8 + 1;
            if (cnd_1bb8f0) goto L_1bb8b8;
        }
    }
L_1bb8fc:
    t26 = *G<u32>(fr + 0xc);
    cnd_1bb8fc = t26 != (r10 + 0xc);
    r0 = t26;
    r10 = r10 + 0xc;
    if (cnd_1bb8fc) goto L_1bb7e0;
L_1bb90c:
    return r0;
L_1bb914:
    t27 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r6;
    t28 = (u32)sub_2D345C(t27, 0, r7, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t28;
    r3 = r11;
    r2 = r7;
    r1 = 0;
    r14 = 0;
    goto L_1bb8fc;
}

// 0x1bb944: machine-generated draft
GFUNC(0x1bb944, u32, sub_1BB944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{};
    u32 t3{}, t4{};
    float t1{}, t2{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 8);
    f1 = u2f(ftos((t2 * 0.009999999776482582f)));
    f0 = u2f(ftos((t1 * 0.009999999776482582f)));
    f2 = t2 * 0.009999999776482582f;
    r12 = 0x12b;
    r2 = 0;
    r1 = (((s32)ftos((t1 * 0.009999999776482582f)) < (s32)0) ? 0 : 0x12b);
    r3 = ftos((t2 * 0.009999999776482582f));
    if ((s32)ftos((t1 * 0.009999999776482582f)) >= (s32)0) {
        r4 = f2u(f0);
        r1 = (((s32)r1 >= (s32)f2u(f0)) ? f2u(f0) : r1);
    }
    if ((s32)r3 >= (s32)0) {
        r2 = (((s32)r12 >= (s32)r3) ? r3 : (((s32)r12 < (s32)r3) ? r12 : r2));
    }
    t3 = *G<u32>(r0 + 0x1ac4);
    t4 = r1 + ((((r2 << 4) - r2) + (((r2 << 4) - r2) << 2)) << 2);
    return *G<u8>((t3 + (4 + (t4 << 1))) + 1) >> 7;
}

// 0x1bb9e0: machine-generated draft
// not decompiled yet: sub_21256C, sub_2D2FE8, sub_2F072C
GFUNC(0x1bb9e0, u32, sub_1BB9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_2F072C();
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_2D2FE8(r4, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(0x1ac4 + r4);
        t5 = *G<u8>(0x30291 + t4);
        t6 = ((t5 != 0) ? (((t5 != 0) ? (t4 + 0x2d000) : t4) + 0x510) : ((t5 != 0) ? (t4 + 0x2d000) : t4));
        if (t5 != 0) { t7 = (u32)sub_21256C(t6); }
        t8 = *G<u16>(r4 + 0x1ad2);
        *G<u16>(r4 + 0x1ad0) = t8 - 2;
        r1 = t8 - 2;
        r0 = r4 + 0x1a00;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1bba54: machine-generated draft
// not decompiled yet: sub_1CD90C, sub_1E7870, sub_2DBF0C, sub_2F8444, sub_2F9658, sub_309A20, sub_320C24
GFUNC(0x1bba54, u32, sub_1BBA54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1bbbf0{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_1E7870(fr + 0x18, r1, 0, r3);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x18);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t2 != t3) {
        r7 = 0x4ec440;
        r8 = 0x5361e4;
        f20 = 100.0f;
        f19 = 50.0f;
        f16 = 0.0f;
        f17 = 200.0f;
        f21 = 400.0f;
        f18 = 600.0f;
        f22 = 800.0f;
        f23 = 1000.0f;
        r9 = 1;
    L_1bbaa4:
        t4 = *G<u32>(r7);
        t5 = *G<u32>(r4);
        t7 = *G<u32>(*G<u32>(t4 + 0x42c));
        if (t7 > t5) { *G<u32>(t4 + 0x434) = t5; }
        if (t7 > t5) { *G<u8>(t4 + 0x43c) = r9; }
        t8 = (u32)sub_309A20(t4 + 0x428, ((t7 <= t5) ? 0xffffffff : t5));
        *G<u32>(t4 + 0x438) = t8;
        t10 = *G<u8>(t8 + 0x4c);
        r0 = t8;
        r1 = t10;
        r6 = t4 + 0x428;
        r2 = 0;
        r14 = 0;
        r5 = t8;
        if (t10 != 0) {
            t11 = *G<u32>(r5 + 4);
            t13 = (u32)sub_2F8444(*G<u32>(r4), r1, t11);
            r2 = 0;
            r0 = t13;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) goto L_1bbbf0;
        }
        t14 = *G<u8>(r5 + 0x4b);
        r1 = t14;
        if (t14 != 0) {
            t15 = *G<u32>(r5);
            t17 = (u32)sub_2F8444(*G<u32>(r4), r1, t15);
            r2 = 0;
            r0 = t17;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 == 0) goto L_1bbbf0;
        }
        t18 = (u32)(s32)*G<s16>(r4 + 4);
        t19 = (u32)(s32)*G<s16>(r4 + 6);
        *G<float>(fr + 8) = f19 + (float)(s32)t18 * f20;
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f19 + (float)(s32)t19 * f20;
        t20 = *G<u8>(r4 + 0xa);
        r1 = t18;
        r0 = t20;
        f0 = f16;
        f1 = f19 + (float)(s32)t19 * f20;
        f3 = (float)(s32)t18;
        f2 = (float)(s32)t19;
        switch (t20) {
            case 0: goto L_1bbb80;
            case 1: goto L_1bbb88;
            case 2: goto L_1bbb90;
            case 3: goto L_1bbb98;
            case 4: goto L_1bbba0;
        }
        goto L_1bbba4;
    L_1bbb80:
        f0 = f17;
        goto L_1bbba4;
    L_1bbb88:
        f0 = f21;
        goto L_1bbba4;
    L_1bbb90:
        f0 = f18;
        goto L_1bbba4;
    L_1bbb98:
        f0 = f22;
        goto L_1bbba4;
    L_1bbba0:
        f0 = f23;
    L_1bbba4:
        t21 = *G<u32>(r8);
        t22 = *G<u16>(r5 + 0x48);
        t23 = *G<u8>(r4 + 0xb);
        t24 = *G<u32>(t21 + 0x18);
        *G<u32>(fr + 0) = t23;
        *G<u32>(fr + 4) = t22;
        t25 = *G<u32>(r4);
        t27 = (u32)sub_2DBF0C(t24, fr + 8, *G<u8>(r4 + 0xc), t25, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t28 = (u32)sub_320C24(0x18, 0, 0, 0);
        t29 = xr.r1;
        if (t28 != 0) { t30 = *G<u32>(r4); }
        if (t28 != 0) { t31 = (u32)sub_1CD90C(t28, ((t28 != 0) ? t30 : t29)); }
        t32 = (u32)sub_2F9658(t24, ((t28 != 0) ? t31 : t28), 0, 0, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t32;
        r5 = t24;
        r3 = 0;
        r14 = 0;
    L_1bbbf0:
        t33 = *G<u32>(fr + 0x1c);
        cnd_1bbbf0 = t33 != (r4 + 0x10);
        r0 = t33;
        r4 = r4 + 0x10;
        if (cnd_1bbbf0) goto L_1bbaa4;
    }
    return r0;
}

// 0x1bbc34: machine-generated draft
// not decompiled yet: sub_1A2FF8, sub_2D2FE8, sub_2D3490
GFUNC(0x1bbc34, u32, sub_1BBC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    t2 = (u32)sub_2D3490(*G<u32>(0x4fbd24) + 0xa8d4);
    t3 = (u32)sub_1A2FF8(r0, r1, r2);
    t7 = vcall(*G<u32>(0x1ac4 + r0), 2, r1);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    return sub_2D2FE8(r0, r1, 0, 0, t8, t9, 0, 0, t10, t11);
}

// 0x1bbc98: machine-generated draft
// not decompiled yet: sub_2D2F2C
GFUNC(0x1bbc98, u32, sub_1BBC98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x1ac4);
    t2 = *G<u8>(0x30291 + t1);
    r0 = t1;
    r2 = t2;
    if (t2 != 0) {
        return sub_2D2F2C(r0 + 0x2d510, r1);
    }
    return r0;
}

// 0x1bbcc8: machine-generated draft
GFUNC(0x1bbcc8, u32, sub_1BBCC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x502de8) = r0;
    return r0;
}

// 0x1bbcd8: machine-generated draft
// not decompiled yet: sub_1991A0, sub_2D2F60, sub_2D553C, sub_2DB214, sub_2DC9B8, sub_2E3244, sub_2EBF18, sub_2F8444, sub_2F9658, sub_309A20, sub_3150D4, sub_320C24
GFUNC(0x1bbcd8, u32, sub_1BBCD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 sv_1bc0a0_r0{}, t10{}, t101{}, t102{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t94{}, t99{};
    float t92{}, t93{}, t95{}, t97{};
    bool cnd_1bbe88{}, cnd_1bbe94{}, cnd_1bbea0{}, cnd_1bbfa8{}, cnd_1bbfb4{}, cnd_1bc0a0{}, cnd_1bc0b4{}, cnd_1bc160{}, cnd_1bc19c{}, cnd_1bc280{}, cnd_1bc354{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = *G<u32>(*G<u32>(0x5361e4) + 0x18);
    *G<u8>(fr + 0x28) = 0;
    *G<u8>(fr + 0x29) = 0;
    *G<u32>(fr + 0x34) = t2;
    t3 = *G<u8>(fr + 0x2c);
    *G<u8>(fr + 0x2a) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u8>(fr + 0x2c) = t3 & 0xfffffffc;
    *G<u32>(fr + 0x24) = 0;
    *G<u8>(fr + 0x2b) = 0;
    *G<u32>(fr + 0x30) = 0;
    t5 = (u32)sub_2EBF18();
    *G<u32>(fr + 0x50) = t5;
    t6 = (u32)sub_2E3244(fr + 0x48, r1, 0, 0);
    t7 = *G<u32>(fr + 0x4c);
    t8 = *G<u32>(fr + 0x48);
    r5 = 0;
    r4 = r1;
    r11 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t8;
    r0 = t7;
    r1 = 0;
    if (t7 != t8) {
        *G<u32>(fr + 0x60) = r11 + 0x11b4;
        *G<u32>(fr + 0x64) = r11 + 0x14bc;
        r0 = r11 + 0x14bc;
        f17 = 50.0f;
        f18 = 0.0f;
        f19 = 3.1415927410125732f;
        f16 = 100.0f;
        f20 = 0.5f;
    L_1bbd88:
        t9 = *G<u32>(r7 + 0x10);
        r1 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(0x4ec440);
            t12 = *G<u32>(*G<u32>(t10 + 0x42c));
            if (t12 > r1) { *G<u32>(t10 + 0x434) = r1; }
            if (t12 > r1) { *G<u8>(t10 + 0x43c) = ((t12 > r1) ? 1 : t12); }
            t13 = (u32)sub_309A20(t10 + 0x428, ((t12 <= r1) ? 0xffffffff : r1));
            *G<u32>(t10 + 0x438) = t13;
            t15 = *G<u8>(t13 + 0x4c);
            r0 = t13;
            r4 = t10 + 0x428;
            r1 = t15;
            r2 = 0;
            r14 = 0;
            r5 = t13;
            if (t15 != 0) {
                t16 = *G<u32>(r5 + 4);
                t18 = (u32)sub_2F8444(*G<u32>(r7 + 0x10), r1, t16);
                r2 = 0;
                r0 = t18;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 != 0) goto L_1bc354;
            }
            t19 = *G<u8>(r5 + 0x4b);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r5);
                t22 = (u32)sub_2F8444(*G<u32>(r7 + 0x10), r1, t20);
                r2 = 0;
                r0 = t22;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 == 0) goto L_1bc354;
            }
        }
        t23 = (u32)(s32)*G<s16>(r7 + 0x1c);
        t24 = (u32)(s32)*G<s16>(r7 + 0x1e);
        *G<float>(fr + 0x54) = f17 + (float)(s32)t23 * f16;
        *G<float>(fr + 0x58) = f18;
        *G<float>(fr + 0x5c) = f17 + (float)(s32)t24 * f16;
        *G<u32>(fr + 0x30) = *G<u32>(r7 + 4);
        *G<u32>(fr + 0x20) = *G<u32>(r7 + 8);
        *G<u32>(fr + 0x24) = *G<u32>(r7 + 0xc);
        t28 = *G<u32>(r7);
        *G<u8>(fr + 0x2b) = t28;
        *G<u8>(fr + 0x28) = 1;
        *G<u8>(fr + 0x2a) = 0;
        t29 = *G<u8>(r7 + 0x20);
        r8 = t23;
        r9 = t24;
        f0 = f17 + (float)(s32)t23 * f16;
        f2 = (float)(s32)t24;
        f1 = f17 + (float)(s32)t24 * f16;
        r0 = t29;
        r1 = 0;
        f3 = (float)(s32)t23;
        r2 = t28;
        if (t29 != 0) {
            cnd_1bbe88 = r0 == 1;
            r0 = ((r0 == 1) ? 2 : r0);
            if (cnd_1bbe88) goto L_1bbeb0;
            cnd_1bbe94 = r0 == 2;
            r0 = ((r0 == 2) ? 3 : r0);
            if (cnd_1bbe94) goto L_1bbeb0;
            cnd_1bbea0 = r0 == 3;
            r0 = ((r0 == 3) ? 4 : r0);
            if (cnd_1bbea0) goto L_1bbeb0;
        }
        r0 = 1;
    L_1bbeb0:
        *G<u8>(fr + 0x29) = r0;
        t30 = *G<u32>(r7 + 0x18);
        *G<u32>(fr + 8) = fr + 0x54;
        *G<u32>(fr + 0x18) = t30;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 0) = fr + 0x20;
        *G<u32>(fr + 4) = 0;
        t32 = (u32)sub_2DC9B8(r11, 0xffffffff, 0xffffffff, *G<u32>(r7 + 0x10), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t33 = *G<u32>(r7);
        t34 = *G<u32>(r7 + 4);
        t35 = *G<u32>(r7 + 8);
        t36 = *G<u32>(r7 + 0xc);
        *G<u32>(t32 + 0x80) = t34;
        *G<u32>(t32 + 0x78) = t35;
        *G<u32>(t32 + 0x7c) = t36;
        *G<u8>(t32 + 0x84) = 0;
        *G<u8>(t32 + 0x85) = 1;
        *G<u8>(t32 + 0x8b) = t33;
        t37 = *G<u32>(r7);
        t38 = *G<u32>(t32 + 0xc);
        if (t37 == 0x4d) { *G<u32>(t32 + 0xc) = ((t37 == 0x4d) ? (t38 & 0xffffff7f) : t38); }
        if (t37 != 0x4d) { *G<u32>(t32 + 0xc) = ((t37 != 0x4d) ? (((t37 == 0x4d) ? (t38 & 0xffffff7f) : t38) | 0x80) : 1); }
        *G<u16>(t32 + 0x5e) = *G<u32>(r7 + 0x10);
        t40 = *G<u32>(r7 + 0x10);
        r2 = t32 + 0x78;
        r4 = 0;
        r0 = t40;
        r1 = t32;
        r3 = t35;
        r12 = t36;
        r14 = 0;
        r10 = t32;
        if (t40 != 0) {
            t41 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t42 = xr.r1;
            r0 = t41;
            r1 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t41 != 0) {
                t44 = (u32)sub_1991A0(r0, *G<u32>(r7 + 0x10), r10);
                r1 = 0;
                r2 = 0;
                r0 = t44;
                r3 = 0;
                r14 = 0;
                if (t44 != 0) {
                    t46 = (u32)sub_2F9658(*G<u32>(fr + 0x34), r0, r2, r3, f0);
                    r1 = 0;
                    r0 = t46;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t47 = *G<u32>(fr + 0x60);
        *G<u32>(t47 + (*G<u32>(t47 + 0x2c0) << 2)) = r10;
        *G<u32>(t47 + 0x2c0) = *G<u32>(t47 + 0x2c0) + 1;
        t50 = *G<u32>(r10 + 0x80);
        r0 = 0x7d99730f;
        r1 = t50 + 0x7d99730f;
        if ((t50 + 0x7d99730f) != 0) {
            cnd_1bbfa8 = (r1 + 0xe14b956c) == 0;
            r0 = 0xe14b956c;
            r1 = r1 - 0x1eb46a94;
            if (!(cnd_1bbfa8)) {
                cnd_1bbfb4 = (r1 + 0xcaf36c2a) == 0;
                r0 = 0xcaf36c2a;
                r1 = r1 - 0x350c93d6;
                if (!(cnd_1bbfb4)) {
                    r0 = 0xa9f5d5c1 + r1;
                    if ((0xa9f5d5c1 + r1) != 0) goto L_1bc004;
                }
            }
            t51 = *G<u32>(fr + 0x64);
            *G<u32>(t51 + (*G<u32>(t51 + 0x80) << 2)) = r10;
            t53 = *G<u32>(t51 + 0x80);
            *G<u32>(t51 + 0x80) = t53 + 1;
            r0 = t51;
            r1 = t53 + 1;
        } else {
            *G<float>(fr + 0x10) = f18;
            *G<float>(fr + 0x14) = f19;
            *G<float>(fr + 0x18) = f18;
            t54 = (u32)sub_3150D4(r10, fr + 0x10, r2, r3);
            r1 = 0;
            r0 = t54;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1bc004:
        t55 = *G<u8>(r11 + 4);
        r0 = t55;
        if (t55 == 0) {
            t56 = *G<u32>(r7 + 4);
            t57 = *G<u32>(fr + 0x50);
            r1 = t56;
            r0 = t57;
            if (t56 == t57) {
                t58 = *G<u8>(fr + 0x29);
                t59 = *G<u8>(0x502de8);
                *G<u32>(fr + 0x40) = t58;
                r0 = 0x502de8;
                r1 = t58;
                r6 = t59;
                r4 = ((t59 != 0) ? 0 : r4);
                if (t59 != 0) goto L_1bc0c8;
                goto L_1bc180;
            L_1bc074:
                t60 = *G<u8>(0x502de8);
                r0 = 0x502de8;
                r6 = t60;
                if (r4 == 0) goto L_1bc0c8;
                if (r4 != 1) {
                    if (r4 == 2) goto L_1bc0b4;
                    if (r4 != 3) goto L_1bc0c8;
                    goto L_1bc194;
                }
                cnd_1bc0a0 = r6 != 4;
                sv_1bc0a0_r0 = ((r6 != 4) ? (r6 + 1) : r0);
                r6 = ((r6 != 4) ? (((r6 != 4) ? (r6 + 1) : r0) & 0xff) : r6);
                r0 = sv_1bc0a0_r0;
                if (cnd_1bc0a0) goto L_1bc0c8;
                goto L_1bc1b0;
            L_1bc0b4:
                cnd_1bc0b4 = r6 == 1;
                r0 = ((r6 != 1) ? (r6 - 1) : r0);
                r6 = ((r6 == 1) ? 4 : r6);
                if (cnd_1bc0b4) goto L_1bc0c8;
            L_1bc0c4:
                r6 = r0 & 0xff;
            L_1bc0c8:
                r0 = 0;
                r1 = ((r6 == 1) ? 1 : 0);
                if (r6 != 1) {
                    r0 = ((r6 == 2) ? 0xffffffff : r0);
                    if (r6 != 2) {
                        r1 = ((r6 == 3) ? 0xffffffff : r1);
                        if (r6 != 3) {
                            r0 = ((r6 == 4) ? 1 : r0);
                        }
                    }
                }
                t61 = (u32)sub_2D2F60(r11, r8 + r0, r9 + r1);
                r2 = 0;
                r1 = 0;
                r0 = t61;
                r3 = 0;
                r14 = 0;
                if ((s32)t61 > (s32)1) {
                    t62 = *G<u32>(0x4ec440);
                    t64 = *G<u32>(*G<u32>(t62 + 0x65c));
                    if (t64 > r0) { *G<u32>(t62 + 0x664) = r0; }
                    if (t64 > r0) { *G<u8>(t62 + 0x66c) = ((t64 > r0) ? 1 : t64); }
                    t65 = (u32)sub_309A20(t62 + 0x658, ((t64 <= r0) ? 0xffffffff : r0));
                    t66 = xr.r1;
                    *G<u32>(t62 + 0x668) = t65;
                    t67 = *G<u32>(t65 + 4);
                    r1 = t66;
                    r5 = t62 + 0x658;
                    r0 = t67;
                    r2 = 0;
                    r14 = 0;
                    if ((t67 & 4) == 0) goto L_1bc170;
                }
                cnd_1bc160 = (s32)(r4 + 1) < (s32)4;
                r4 = r4 + 1;
                if (cnd_1bc160) goto L_1bc074;
                r6 = 3;
            L_1bc170:
                *G<u32>(fr + 0x40) = r6;
                *G<u8>(0x502de8) = 0;
                r1 = 0x502de8;
                r0 = 0;
            L_1bc180:
                *G<float>(fr + 0x18) = f16;
                t68 = *G<u32>(r7 + 0x18);
                r8 = t68;
                if (t68 != 0) goto L_1bc214;
                goto L_1bc1b8;
            L_1bc194:
                if (r6 != 3) {
                    cnd_1bc19c = r6 == 4;
                    r0 = ((r6 != 4) ? (((r6 == 4) ? 2 : r6) + 2) : r0);
                    r6 = ((r6 == 4) ? 2 : r6);
                    if (cnd_1bc19c) goto L_1bc0c8;
                    goto L_1bc0c4;
                }
            L_1bc1b0:
                r6 = 1;
                goto L_1bc0c8;
            L_1bc1b8:
                t69 = *G<u32>(fr + 0x30);
                if (t69 == 0x13befa50) { t70 = *G<u8>(fr + 0x2b); }
                r1 = t69;
                r0 = ((t69 == 0x13befa50) ? t70 : 0x13befa50);
                r8 = (((t69 == 0x13befa50) && (((t69 == 0x13befa50) ? t70 : 0x13befa50) == 0x4b)) ? 0xed : r8);
                if (!((t69 == 0x13befa50) && (((t69 == 0x13befa50) ? t70 : 0x13befa50) == 0x4b))) {
                    t71 = *G<u8>(fr + 0x2b);
                    t72 = *G<u32>(0x4ec440);
                    t74 = *G<u32>(*G<u32>(t72 + 0x65c));
                    if (t74 > t71) { *G<u32>(t72 + 0x664) = t71; }
                    if (t74 > t71) { *G<u8>(t72 + 0x66c) = ((t74 > t71) ? 1 : t74); }
                    t75 = (u32)sub_309A20(t72 + 0x658, ((t74 <= t71) ? 0xffffffff : t71));
                    t76 = xr.r1;
                    *G<u32>(t72 + 0x668) = t75;
                    t77 = *G<u8>(t75 + 8);
                    r0 = t75;
                    r1 = t76;
                    r4 = t72 + 0x658;
                    r2 = 0;
                    r14 = 0;
                    r8 = t77;
                }
            L_1bc214:
                r6 = 0x4ec440;
                r5 = 0;
                r9 = 1;
            L_1bc220:
                t78 = *G<u32>(r6);
                t80 = *G<u32>(*G<u32>(t78 + 0x694));
                if (t80 > r5) { *G<u32>(t78 + 0x69c) = r5; }
                if (t80 > r5) { *G<u8>(t78 + 0x6a4) = r9; }
                t81 = (u32)sub_309A20(t78 + 0x690, ((t80 <= r5) ? 0xffffffff : r5));
                *G<u32>(t78 + 0x6a0) = t81;
                t83 = *G<u16>(t81 + 4);
                r1 = t83;
                r0 = t81;
                r4 = t78 + 0x690;
                r2 = 0;
                r14 = 0;
                if (t83 == r8) {
                    t84 = *G<u32>(r0);
                    t85 = *G<u32>(fr + 0x30);
                    r2 = t84;
                    r1 = t85;
                    if (t85 == t84) goto L_1bc28c;
                    t86 = *G<u16>(r0 + 6);
                    *G<float>(fr + 0x18) = (float)t86;
                    r0 = t86;
                    f0 = (float)t86;
                } else {
                    cnd_1bc280 = (s32)(r5 + 1) < (s32)8;
                    r5 = r5 + 1;
                    if (cnd_1bc280) goto L_1bc220;
                }
            L_1bc28c:
                if (r5 == 8) {
                    t87 = *G<u32>(r6);
                    t89 = *G<u32>(*G<u32>(t87 + 0x3d8));
                    if (t89 > r8) { *G<u32>(t87 + 0x3e0) = r8; }
                    if (t89 > r8) { *G<u8>(t87 + 0x3e8) = r9; }
                    t90 = (u32)sub_309A20(t87 + 0x3d4, ((t89 <= r8) ? 0xffffffff : r8));
                    t91 = xr.r1;
                    *G<u32>(t87 + 0x3e4) = t90;
                    r0 = t90;
                    r1 = t91;
                    r4 = t87 + 0x3d4;
                    r2 = 0;
                    r14 = 0;
                    if (t90 != 0) {
                        t92 = *G<float>(r0 + 8);
                        f1 = t92;
                        r1 = 0x42200003;
                        f0 = t92 * f20;
                        r0 = f2u((t92 * f20));
                        if ((s32)f2u((t92 * f20)) > (s32)0x42200003) {
                            t93 = *G<float>(fr + 0x18);
                            if (t93 < (f1 + 60.0f)) { *G<float>(fr + 0x18) = f1 + 60.0f; }
                            f0 = f1 + 60.0f;
                            f1 = t93;
                        }
                    }
                }
                t94 = *G<u32>(r10 + 0x10);
                t95 = *G<float>(t94 + 0x14);
                *G<float>(fr + 0xc) = t95;
                *G<u32>(fr + 0x10) = *G<u32>(t94 + 0x18);
                t97 = *G<float>(t94 + 0x1c);
                *G<float>(fr + 0x14) = t97;
                t99 = (u32)sub_2D553C(0, 0, 0, 0, t95, t97);
                *G<u32>(fr + 0) = *G<u32>(fr + 0x40);
                *G<u32>(fr + 4) = fr + 0x18;
                t101 = (u32)sub_2DB214(r11, fr + 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2);
                *G<u8>(r11 + 5) = r9;
                *G<u8>(r11 + 4) = r9;
                r0 = t101;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    L_1bc354:
        t102 = *G<u32>(fr + 0x4c);
        cnd_1bc354 = t102 != (r7 + 0x24);
        r0 = t102;
        r7 = r7 + 0x24;
        if (cnd_1bc354) goto L_1bbd88;
    }
    return r0;
}

// 0x1bc37c: machine-generated draft
// not decompiled yet: sub_1E77D0, sub_2DDCB0, sub_2DE160, sub_2EC658, sub_307DD8, sub_3080CC, sub_309A20, sub_3150D4, sub_320C24
GFUNC(0x1bc37c, u32, sub_1BC37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t27{}, t3{}, t31{}, t4{}, t5{}, t7{}, t8{};
    float t28{};
    bool cnd_1bc470{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_1E77D0(fr + 0x30, r1, 0, r3);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x30);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t2;
    if (t2 != t3) {
        r10 = 0x4ec440;
        f19 = 50.0f;
        f21 = -1.5707963705062866f;
        f22 = 3.1415927410125732f;
        f23 = 1.5707963705062866f;
        f16 = 0.0f;
        f18 = 100.0f;
        f20 = 200.0f;
        r5 = r5 + 0x11b4;
        r8 = 0;
        r9 = 1;
        r11 = 2;
    L_1bc3d8:
        t4 = *G<u32>(r10);
        t5 = *G<u32>(r4);
        t7 = *G<u32>(*G<u32>(t4 + 0x3d8));
        if (t7 > t5) { *G<u32>(t4 + 0x3e0) = t5; }
        if (t7 > t5) { *G<u8>(t4 + 0x3e8) = r9; }
        t8 = (u32)sub_309A20(t4 + 0x3d4, ((t7 <= t5) ? 0xffffffff : t5));
        *G<u32>(t4 + 0x3e4) = t8;
        t10 = (u32)(s32)*G<s16>(r4 + 4);
        t11 = (u32)(s32)*G<s16>(r4 + 6);
        *G<float>(fr + 0x38) = f19 + (float)(s32)t10 * f18;
        *G<float>(fr + 0x3c) = f16;
        *G<float>(fr + 0x40) = f19 + (float)(s32)t11 * f18;
        t12 = *G<u8>(r4 + 8);
        r0 = t8;
        r1 = t12;
        r6 = t4 + 0x3d4;
        r2 = t11;
        r14 = 0;
        f0 = f19 + (float)(s32)t10 * f18;
        f1 = f19 + (float)(s32)t11 * f18;
        f2 = (float)(s32)t11;
        if (t12 != 0) {
            f17 = ((r1 == 1) ? f21 : f17);
            if (r1 == 1) goto L_1bc470;
            f17 = ((r1 == 2) ? f22 : f17);
            if (r1 == 2) goto L_1bc470;
            f17 = ((r1 == 3) ? f23 : f17);
            if (r1 == 3) goto L_1bc470;
        }
        f17 = f16;
    L_1bc470:
        *G<u8>(fr + 0x24) = r8;
        *G<u8>(fr + 0x25) = r11;
        *G<u8>(fr + 0x26) = r8;
        *G<u32>(fr + 0x1c) = r8;
        *G<u32>(fr + 0x20) = r8;
        *G<u8>(fr + 0x27) = r8;
        *G<u32>(fr + 0x28) = r8;
        *G<u32>(fr + 0x18) = r9;
        *G<u32>(fr + 0x1c) = *G<u32>(r0);
        *G<u32>(fr + 0x20) = *G<u32>(r0 + 4);
        t16 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_307DD8(t16, fr + 0x38);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        t19 = (u32)sub_3150D4(t16, fr + 4, 0, 0);
        *G<u32>(t16 + 0xc) = *G<u32>(t16 + 0xc) | 0x80;
        t21 = (u32)sub_320C24(0x80, 0, 0, 0);
        if (t21 != 0) { t23 = (u32)sub_2DE160(t21); }
        *G<float>(fr + 0x44) = f18;
        *G<float>(fr + 0x48) = f20;
        *G<float>(fr + 0x4c) = f18;
        t24 = (u32)sub_2DDCB0(((t21 != 0) ? t23 : t21), fr + 0x38, fr + 0x44, 0, f17);
        t26 = (u32)sub_3080CC(*G<u32>(0x5408b0), ((t21 != 0) ? t23 : t21));
        t27 = xr.r1;
        t28 = xr.s1;
        *G<u32>(r5 + (*G<u32>(r5 + 0x2c0) << 2)) = t16;
        *G<u32>(r5 + 0x2c0) = *G<u32>(r5 + 0x2c0) + 1;
        t31 = *G<u32>(fr + 0x34);
        cnd_1bc470 = t31 != (r4 + 0xc);
        r1 = t27;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t28;
        r6 = t16;
        r7 = ((t21 != 0) ? t23 : t21);
        r4 = r4 + 0xc;
        if (cnd_1bc470) goto L_1bc3d8;
    }
    return r0;
}

// 0x1bc57c: machine-generated draft
// not decompiled yet: sub_2DEE3C
GFUNC(0x1bc57c, u32, sub_1BC57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DEE3C(r0);
    *G<u32>(t1) = 0x4c85f8;
    *G<u32>(0x1ac4 + t1) = 0;
    *G<u32>(0x1ac8 + t1) = r1;
    *G<u8>(0x1acc + t1) = 0;
    *G<u16>(t1 + 0x1ad0) = 0;
    *G<u16>(t1 + 0x1ad2) = 0;
    *G<u16>(t1 + 0x1ad4) = 0;
    *G<u16>(t1 + 0x1ad6) = 0;
    return t1;
}

// 0x1bc5cc: machine-generated draft
// not decompiled yet: sub_2DEE14, sub_321AB0
GFUNC(0x1bc5cc, u32, sub_1BC5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c85f8;
    *G<u8>(0x502de8) = 0;
    t1 = (u32)sub_2DEE14(r0);
    return sub_321AB0(t1, 0, 0, r3);
}

// 0x1bc5f8: machine-generated draft
// not decompiled yet: sub_2EE858, sub_2F086C, sub_2F0E4C, sub_300C6C, sub_303CA0, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x1bc958: machine-generated draft
// not decompiled yet: sub_1A5140, sub_2D2F18, sub_2E8D84, sub_2EA228, sub_2FE658, sub_303FB4, sub_3041FC, sub_3078A0
GFUNC(0x1bc958, u32, sub_1BC958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t16{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t28{}, t29{}, t32{}, t34{}, t36{}, t38{}, t39{}, t40{}, t8{};
    float t12{}, t15{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x18) + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t2 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(t2 + 0x1c);
    t8 = vcallx(r1, 3, *G<u32>(*G<u32>(r1) + 0xc), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t9 = *G<float>(t8 + 4);
    t11 = (u32)sub_2EA228(fr + 0xc, *G<u32>(r0 + 0x10));
    t12 = *G<float>(fr + 0x10);
    *G<float>(fr + 4) = t9 + t12;
    t13 = *G<u8>(r2);
    r4 = r0;
    r6 = 0;
    r5 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t9 + t12;
    f16 = 5.0f;
    f18 = 1.0f;
    f17 = 0.0f;
    r0 = t13;
    r2 = 0;
    if (t13 == 6) {
        t14 = *G<u8>(r5 + 2);
        r0 = t14;
        if (t14 != 0) {
            *G<u8>(r4 + 0x1ed) = 1;
            *G<float>(r4 + 0x1e8) = f17;
            t15 = subf_41DA8C(r5);
            *G<float>(r4 + 0x1e4) = t15;
            t16 = (u32)sub_303FB4(0x191, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t19 = (u32)sub_2E8D84((r4 + (*G<u8>(r4 + 0x1ec) << 5)) + 0xe8, 0, 0, 0, 0.0f);
            t21 = (u32)sub_3078A0((r4 + (*G<u8>(r4 + 0x1ec) << 5)) + 0xe8, fr + 0);
            t23 = (u32)sub_3041FC((r4 + (*G<u8>(r4 + 0x1ec) << 5)) + 0xe8, 0, 0, 0, f16);
            t25 = (u32)sub_2D2F18((r4 + (*G<u8>(r4 + 0x1ec) << 5)) + 0xe8, 0, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
            t26 = *G<u8>(r4 + 0x1ec);
            *G<u8>(r4 + 0x1ec) = (t26 + 1) & 0xff;
            if (((t26 + 1) & 0xff) >= 5) { *G<u8>(r4 + 0x1ec) = r6; }
            t28 = (u32)sub_2FE658(*G<u32>(r4 + 0x18), 0, 0, 0, f17);
            return t28;
        }
    }
    t29 = (u32)sub_303FB4(0x192, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t32 = (u32)sub_2E8D84((r4 + (*G<u8>(r4 + 0x1ec) << 5)) + 0xe8, 0, 0, 0, 0.0f);
    t34 = (u32)sub_3078A0((r4 + (*G<u8>(r4 + 0x1ec) << 5)) + 0xe8, fr + 0);
    t36 = (u32)sub_3041FC((r4 + (*G<u8>(r4 + 0x1ec) << 5)) + 0xe8, 0, 0, 0, f16);
    t38 = (u32)sub_2D2F18((r4 + (*G<u8>(r4 + 0x1ec) << 5)) + 0xe8, 0, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t39 = *G<u8>(r4 + 0x1ec);
    *G<u8>(r4 + 0x1ec) = (t39 + 1) & 0xff;
    if (((t39 + 1) & 0xff) >= 5) { *G<u8>(r4 + 0x1ec) = r6; }
    t40 = (u32)sub_1A5140(r4 + 0x14);
    return t40;
}

// 0x1bcb3c: machine-generated draft
// not decompiled yet: sub_2E7230, sub_2EA17C, sub_309A20, sub_3150D4
GFUNC(0x1bcb3c, u32, sub_1BCB3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t12{}, t14{}, t15{}, t18{}, t2{}, t22{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t19{}, t20{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_2EA17C();
    t3 = *G<u32>(0x4ec440);
    t5 = *G<u32>(*G<u32>(t3 + 0x138));
    if (t5 > t2) { *G<u32>(t3 + 0x140) = ((t5 <= t2) ? 0xffffffff : t2); }
    if (t5 > t2) { *G<u8>(t3 + 0x148) = 1; }
    t6 = (u32)sub_309A20(t3 + 0x134, ((t5 <= t2) ? 0xffffffff : t2));
    *G<u32>(t3 + 0x144) = t6;
    t8 = *G<u8>(t6 + 0x2d);
    t9 = *G<u32>(0x4ec440);
    t11 = *G<u32>(*G<u32>(t9 + 0x640));
    if (t11 > t8) { *G<u32>(t9 + 0x648) = t8; }
    if (t11 > t8) { *G<u8>(t9 + 0x650) = 1; }
    t12 = (u32)sub_309A20(t9 + 0x63c, ((t11 <= t8) ? 0xffffffff : t8));
    *G<u32>(t9 + 0x64c) = t12;
    t14 = *G<u32>(t12 + 4);
    *G<u32>(fr + 0) = 1;
    t15 = (u32)sub_2E7230(r1, 0x302996eb, t14, r2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r0 + 0x48) = t15;
    t18 = vcallx(t15, 3, 1, *G<u32>(*G<u32>(t15) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t19 = xr.s1;
    t20 = subf_30E9EC(0, 0, 0, 0, f0 * 40.7436637878418f, t19);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = (((s32)f2u(t20) > (s32)0x3f666666) ? 0.01745329238474369f : f0);
    *G<float>(fr + 0xc) = 0.0f;
    t22 = (u32)sub_3150D4(*G<u32>(r0 + 0x48), fr + 4, 0, 0);
    return t22;
}

// 0x1bd5a4: machine-generated draft
// not decompiled yet: sub_2D2CA4, sub_2D2F18, sub_2F5220, sub_303FB4, sub_3041FC, sub_3078A0, sub_308C28
GFUNC(0x1bd5a4, u32, sub_1BD5A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t12{}, t13{}, t3{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_303FB4(0x191, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_308C28(r0 + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_3078A0(r0 + 0x1a8, *G<u32>(*G<u32>(r0 + 0x18) + 0x10) + 0x14);
    t8 = (u32)sub_3041FC(r0 + 0x1a8, 0, 0, 0, 1.0f);
    t9 = (u32)sub_2D2F18(r0 + 0x1a8, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = vcallx(r1, 6, 0x2f, 0, *G<u32>(*G<u32>(r1) + 0x18), 1.0f, 0.0f);
    t13 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    return sub_2D2CA4(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1bd658: machine-generated draft
// not decompiled yet: sub_2D2CA4, sub_2D2E8C, sub_2D2F18, sub_2E64DC, sub_2E66CC, sub_2E6A00, sub_2EA154, sub_2EE83C, sub_2EE858, sub_2F05D0, sub_2F2EF8, sub_2F5220, sub_2F9778, sub_2FDDF0, sub_2FDF24, sub_2FDFAC, sub_2FE418, sub_303CA0, sub_303FB4, sub_3041FC, sub_305444, sub_3064A4, sub_3078A0, sub_307DB8, sub_307DC4, sub_308C28, sub_308CEC, sub_3154A4, sub_31B9F4
GFUNC(0x1bd658, u32, sub_1BD658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t22{}, t26{}, t29{}, t3{}, t32{}, t36{}, t39{}, t42{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t56{}, t58{}, t60{}, t63{}, t64{}, t65{}, t69{}, t71{}, t74{}, t75{}, t76{}, t77{}, t78{}, t80{}, t81{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t92{}, t93{}, t96{}, t98{};
    float t24{}, t25{}, t28{}, t34{}, t35{}, t38{}, t44{}, t45{}, t48{}, t57{};
    bool cnd_1bd658{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_303FB4(0x193, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2FE418(r1, 4, 0, 0, 0.0f);
    t5 = *G<u32>(*G<u32>(r0 + 0x18) + 0x10);
    *G<u32>(fr + 8) = *G<u32>(t5 + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(t5 + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(t5 + 0x1c);
    t9 = (u32)sub_3078A0(r0 + 0x188, fr + 8);
    t10 = (u32)sub_3041FC(r0 + 0x188, 0, 0, 0, 5.0f);
    t11 = (u32)sub_308C28(r0 + 0x188, 1, 0, 0, 5.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_308CEC(r0 + 0x188, 1);
    t14 = (u32)sub_2D2F18(r0 + 0x188, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2E66CC(r1);
    t16 = (u32)sub_308C28(r0 + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_303FB4(0x194, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = xr.r1;
    cnd_1bd658 = r2 == 0;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    if (!(cnd_1bd658)) {
        if (r6 == 1) goto L_1bd784;
        if (r6 != 2) goto L_1bd818;
        goto L_1bd7d4;
    }
    t22 = vcallx(r5, 6, 0x3e, 0, *G<u32>(*G<u32>(r5) + 0x18), f18, f17);
    t25 = xr.s3;
    t24 = xr.s2;
    t26 = (u32)sub_305444(*G<u32>(r4 + 0x48), 0x3e, 0, 0, f18, f17, 0, 0, t24, t25);
    t28 = xr.s1;
    t29 = (u32)sub_2D2E8C(0, 0, 0, 0, f18, t28, 0, 0, 0.0f, 0.0f);
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1bd818;
L_1bd784:
    t32 = vcallx(r5, 6, 0x3f, 0, *G<u32>(*G<u32>(r5) + 0x18), f18, f17);
    t35 = xr.s3;
    t34 = xr.s2;
    t36 = (u32)sub_305444(*G<u32>(r4 + 0x48), 0x3f, 0, 0, f18, f17, 0, 0, t34, t35);
    t38 = xr.s1;
    t39 = (u32)sub_2D2E8C(0, 0, 0, 0, 2.0f, t38, 0, 0, 0.0f, 0.0f);
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1bd818;
L_1bd7d4:
    t42 = vcallx(r5, 6, 0x40, 0, *G<u32>(*G<u32>(r5) + 0x18), f18, f17);
    t45 = xr.s3;
    t44 = xr.s2;
    t46 = (u32)sub_305444(*G<u32>(r4 + 0x48), 0x40, 0, 0, f18, f17, 0, 0, t44, t45);
    t48 = xr.s1;
    t49 = (u32)sub_2D2E8C(0, 0, 0, 0, 4.0f, t48, 0, 0, 0.0f, 0.0f);
    r0 = t49;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
L_1bd818:
    t50 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t51 = (u32)sub_2E6A00(r4 + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_308C28(r4 + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = (u32)sub_308CEC(r4 + 0x188, 0);
    t56 = (u32)sub_2F05D0(0x194, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = subf_2ED8DC(r5, 0, 0, 0);
    *G<u32>(fr + 0) = 1;
    t58 = (u32)sub_3064A4(r5, 0, 0, 0, f17, 0.5f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x48) = *G<u32>(0x5b8c38);
    t60 = *G<u32>(0x5b8c3c);
    *G<u32>(fr + 0x4c) = t60;
    *G<u32>(fr + 0x50) = *G<u32>(0x5b8c40);
    t63 = *G<u32>(*G<u32>(r4 + 0x48) + 0x10);
    t64 = *G<u32>(t63 + 0x10);
    f19 = 0.30000001192092896f;
    r0 = t64;
    r1 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 0.5f;
    f16 = t57;
    r9 = 1;
    r8 = fr + 0x48;
    r7 = fr + 0x38;
    r6 = t63;
    if ((t64 & 8) != 0) {
        t65 = (u32)sub_2F2EF8(r6 + 0x2c, r6 + 0x38, r2, r3);
        r1 = 0;
        r0 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x38) = *G<u32>(r6 + 0x2c);
    *G<u32>(fr + 0x3c) = *G<u32>(r6 + 0x30);
    *G<u32>(fr + 0x40) = *G<u32>(r6 + 0x34);
    t69 = *G<u32>(r4 + 0x48);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t71 = (u32)sub_2E64DC(*G<u32>(t69 + 0x30), r7, r8, 0, f20, f17, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t74 = vcallx(r5, 3, *G<u32>(*G<u32>(r5) + 0xc), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t75 = (u32)sub_307DB8(r4 + 0x4c);
    t76 = (u32)sub_3154A4(t74, t75, fr + 0x54);
    t77 = (u32)sub_307DB8(r4 + 0x4c);
    t78 = (u32)sub_31B9F4(t77, fr + 0x54, fr + 0x2c);
    *G<float>(fr + 0x34) = *G<float>(fr + 0x34) - 80.0f;
    t80 = (u32)sub_307DC4(r4 + 0x4c);
    t81 = (u32)sub_31B9F4(t80, fr + 0x54, fr + 0x20);
    *G<float>(fr + 0x28) = *G<float>(fr + 0x28) - 80.0f;
    t83 = (u32)sub_303CA0(r4 + 0x4c, fr + 0x20, fr + 0x2c, 3, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_2EE858(r4 + 0x4c, 0, 0, 0, 0.0f, 0.0f);
    t85 = (u32)sub_303FB4(0x63, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_2EE83C(r5, 1, 0, 0, f19, 0.0f, 0, 0, 0.0f);
    t88 = (u32)sub_2F5220(0, 0, 0, 0, f20);
    t89 = (u32)sub_2FE418(r5, 5, 0, 0, f17);
    t92 = vcallx(r5, 6, 0x17, 0, *G<u32>(*G<u32>(r5) + 0x18), f18, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t93 = (u32)sub_2F9778(r5, 0x3e);
    r0 = t93;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r6 = fr + 0x20;
    r7 = t74;
    f21 = 80.0f;
    goto L_1bda58;
L_1bda58:
    t96 = vcallx(r5, 6, 0x17, 0, *G<u32>(*G<u32>(r5) + 0x18), f18, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t98 = (u32)sub_2EA154();
    t100 = (u32)sub_2FDFAC(0, t98, 0xffffffff, 0);
    t102 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, 0.0f);
    t103 = (u32)sub_2FDDF0(0x2a0c, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_2F9778(r5, 0x3e);
    t105 = (u32)sub_2FE418(r5, 6, 0, 0, f17);
    *G<u32>(fr + 0) = r9;
    t106 = (u32)sub_3064A4(r5, 0, 0, 0, f16, f20, *G<u32>(fr + 0));
    t107 = (u32)sub_2EE83C(r5, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f);
    t108 = (u32)sub_2D2CA4(r4, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    return t108;
}

// 0x1bdb38: machine-generated draft
// not decompiled yet: sub_18E66C, sub_18E930, sub_198C00, sub_1A5110, sub_1BC5F8, sub_1BCB3C, sub_2D28A0, sub_2D2908, sub_2D2918, sub_2D2A7C, sub_2D2B74, sub_2D2F18, sub_2E61E8, sub_2E6224, sub_2E6EF0, sub_2E7D94, sub_2EA154, sub_2EA228, sub_2EB7E0, sub_2EDFAC, sub_2EEA3C, sub_2F0248, sub_2F04F0, sub_2F132C, sub_2F2EF8, sub_2F484C, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FDDF0, sub_2FDF24, sub_2FDFAC, sub_2FE658, sub_303FB4, sub_3041FC, sub_304448, sub_305444, sub_306494, sub_3064A4, sub_3077C0, sub_3078A0, sub_307DD0, sub_30804C, sub_30845C, sub_308C28, sub_308EA4, sub_309330, sub_309A20, sub_3154A4, sub_404DFC, sub_41DA78
GFUNC(0x1bdb38, u32, sub_1BDB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t102{}, t104{}, t11{}, t110{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t123{}, t124{}, t126{}, t128{}, t129{}, t130{}, t131{}, t135{}, t136{}, t137{}, t138{}, t142{}, t144{}, t145{}, t146{}, t148{}, t149{}, t15{}, t151{}, t152{}, t154{}, t155{}, t157{}, t158{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t174{}, t175{}, t176{}, t177{}, t179{}, t18{}, t182{}, t183{}, t184{}, t185{}, t189{}, t19{}, t190{}, t191{}, t192{}, t2{}, t20{}, t22{}, t23{}, t24{}, t27{}, t3{}, t31{}, t34{}, t35{}, t36{}, t4{}, t43{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t53{}, t55{}, t58{}, t59{}, t6{}, t60{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t9{}, t90{}, t93{}, t94{}, t95{}, t96{}, t99{};
    float t105{}, t125{}, t127{}, t13{}, t139{}, t14{}, t140{}, t141{}, t194{}, t195{}, t29{}, t30{}, t57{}, t61{}, t62{}, t8{};
    bool cnd_1be050{}, cnd_1be368{};
    const Frame fr(216);   // 216 bytes of locals
    t2 = *G<u8>(*G<u32>(0x530640) + 0x405);
    t3 = (u32)sub_306494();
    *G<u32>(fr + 0x44) = t3;
    t4 = (u32)sub_30845C(fr + 0x24, t3, 0, 0, f0);
    t6 = (u32)sub_2EA228(fr + 0xc, *G<u32>(r0 + 0x10));
    t7 = *G<u32>(fr + 0x44);
    t8 = *G<float>(fr + 0x10);
    t9 = *G<u32>(t7 + 0x10);
    *G<float>(fr + 0x10) = t8 + *G<float>(t9 + 0x18);
    t11 = (u32)sub_198C00();
    t12 = (u32)sub_3154A4(fr + 0xc, t9 + 0x14, fr + 0x58);
    t13 = *G<float>(fr + 0x60);
    t14 = *G<float>(fr + 0x58);
    t15 = (u32)sub_2EB7E0(0, 0, 0, 0, t14, t13);
    r4 = r0;
    r9 = 0x530640;
    r11 = t2;
    r1 = 0;
    r2 = fr + 0x58;
    r3 = 0;
    r14 = 0;
    f0 = t14;
    r5 = t9 + 0x14;
    r8 = t11;
    r6 = t15;
    f16 = 0.0f;
    f17 = ((t15 == 0) ? 3.1415927410125732f : f17);
    r0 = t15;
    if (t15 != 0) {
        if (r6 != 1) {
            f17 = ((r6 == 2) ? -1.5707963705062866f : f17);
            if (r6 == 2) goto L_1bdbe8;
            f17 = ((r6 == 3) ? 1.5707963705062866f : f17);
            if (r6 == 3) goto L_1bdbe8;
        }
        f17 = f16;
    }
L_1bdbe8:
    *G<u32>(fr + 0) = 1;
    t16 = (u32)sub_3064A4(fr + 0x24, 0, 0, 0, f17, 0.5f, *G<u32>(fr + 0));
    t18 = (u32)sub_2EA154();
    *G<u32>(fr + 0x68) = t18;
    r3 = 0;
    r10 = 1;
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r14 = 0;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    if (t18 == 0) goto L_1bdf08;
    if ((r6 == 0) || (r6 == 1)) { t19 = *G<u32>(r5); }
    if ((r6 == 0) || (r6 == 1)) { *G<u32>(fr + 0xc) = (((r6 == 0) || (r6 == 1)) ? t19 : r0); }
    r0 = (((r6 == 0) || (r6 == 1)) ? t19 : r0);
    if (!((r6 == 0) || (r6 == 1))) {
        if ((r6 == 2) || (r6 == 3)) { t20 = *G<u32>(r5 + 8); }
        if ((r6 == 2) || (r6 == 3)) { *G<u32>(fr + 0x14) = (((r6 == 2) || (r6 == 3)) ? t20 : r0); }
        r0 = (((r6 == 2) || (r6 == 3)) ? t20 : r0);
    }
    t22 = (u32)sub_1BCB3C(r4, *G<u32>(fr + 0x44), r11, 0, f17, f1, 0, 0, f2, f3);
    t23 = (u32)sub_2EEA3C(r4 + 0x4c, 0, 0, 0);
    t24 = (u32)sub_304448(r4 + 0x4c);
    t27 = vcallx(fr + 0x24, 6, 0x29, 0, *G<u32>(*G<u32>(fr + 0x24) + 0x18), f18, f16, *G<u32>(fr + 0));
    t30 = xr.s3;
    t29 = xr.s2;
    t31 = (u32)sub_305444(*G<u32>(r4 + 0x48), 0x29, 0, 0, f18, f16, 0, 0, t29, t30);
    t34 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t35 = (u32)sub_2F484C(0x18f, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_1BC5F8(r4, fr + 0x24, fr + 0xc, 0, 0.0f);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 0x3c) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x14);
    t43 = (u32)sub_307DD0(r4 + 0x14, fr + 0xc);
    t45 = (u32)sub_2FE658(*G<u32>(r4 + 0x18), 0, 0, 0, f18);
    t46 = (u32)sub_308C28(r4 + 0x14, 1, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_3078A0(r4 + 0x1a8, fr + 0xc);
    t49 = (u32)sub_3041FC(r4 + 0x1a8, 0, 0, 0, f18);
    t50 = (u32)sub_2D2F18(r4 + 0x1a8, 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_303FB4(0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_2F9844(fr + 0x24, 0x2a, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_305444(*G<u32>(r4 + 0x48), 0x2a, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t57 = xr.s1;
    t58 = (u32)sub_18E66C(r8, fr + 0xc);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x64) = 0;
    *G<u32>(r4 + 0x1e0) = 0;
    *G<float>(r4 + 0x1e4) = f16;
    *G<float>(r4 + 0x1e8) = f16;
    *G<u8>(r4 + 0x1ed) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x70) = 0;
    r1 = 0;
    r2 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t57;
    r5 = fr + 0x24;
    r6 = r8 + 0xf200;
    f17 = f18;
    f22 = f19;
    f21 = 0.30000001192092896f;
    r11 = 0;
    r7 = r4 + 0x100;
    f18 = 0.30000001192092896f;
    f19 = 40.7436637878418f;
L_1bde00:
    t59 = (u32)(s32)*G<s8>(r6 + 0xd3);
    t60 = *G<u8>(r7 + 0xed);
    r0 = t59;
    r1 = t60;
    r5 = r10 + (u32)((s32)t59 >> 0x1f);
    if (t60 != 0) {
        t61 = subf_2F48D0();
        t62 = *G<float>(r4 + 0x1e8);
        *G<float>(r4 + 0x1e8) = t61 + t62;
        r0 = 0;
        r14 = 0;
        f0 = t61 + t62;
        f1 = t61;
    }
    t64 = *G<u32>(*G<u32>(0x54090c) + 4);
    r0 = t64;
    r1 = 0xe01;
    if ((0xe01 & t64) == 0) goto L_1be034;
    t65 = (u32)sub_309330(fr + 0x24);
    t66 = (u32)sub_18E930(r8, t65, fr + 0x64);
    *G<u32>(r4 + 0x1e0) = t66;
    t67 = *G<u32>(fr + 0x64);
    r0 = t67;
    r14 = 0;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    if (t67 != 0) {
        t68 = *G<u32>(r0);
        *G<u32>(fr + 8) = t68;
        t69 = *G<u8>(r0 + 0x12);
        if (t68 != 0x76e6ec00) { t70 = *G<u32>(r0 + 0xc); }
        t71 = *G<u32>(r0 + 4);
        t72 = ((t68 != 0x76e6ec00) ? (((t68 == 0x76e6ec00) ? 2 : ((t68 != 0x76e6ec00) ? t70 : t68)) << 0x14) : ((t68 == 0x76e6ec00) ? 2 : ((t68 != 0x76e6ec00) ? t70 : t68)));
        *G<u32>(fr + 0x50) = t71 & 1;
        *G<u32>(fr + 0x4c) = ((t68 != 0x76e6ec00) ? (t72 >> 0x1e) : t72);
        r2 = ((t68 != 0x76e6ec00) ? (t72 >> 0x1e) : t72);
        r3 = t69;
        f1 = 0.009999999776482582f;
        r0 = t71 & 1;
        f0 = (float)t69;
        f17 = (float)t69 * 0.009999999776482582f;
    }
    if (r1 == 0) goto L_1bdfc4;
    if (r1 == 0xe0) goto L_1bdf5c;
    if (r1 != 0xe6) goto L_1bdfe0;
    goto L_1bdfb4;
L_1bdf08:
    t73 = (u32)sub_2F9844(fr + 0x24, 1, 0, r3, f18, f16, 0, 0, f2, f3);
    t74 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_2FDDF0(0x2a0d, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t76 = (u32)sub_30804C(fr + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t76;
L_1bdf5c:
    t78 = (u32)sub_3077C0(0x14, 0);
    r1 = 0;
    r0 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t78 != 0) {
        t79 = (u32)sub_2F04F0(0x14, 0, (r0 - 1) & 0xff);
        r0 = t79;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t80 = (u32)sub_308EA4(0x14, 0);
    t81 = xr.r1;
    r1 = t81;
    r0 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t80 != 0) goto L_1bdfd4;
    r2 = 1;
    r1 = 0;
    r0 = 0x14;
L_1bdfac:
    t82 = (u32)sub_2F132C(r0, r1, r2);
    r0 = t82;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1bdfd4;
L_1bdfb4:
    r2 = 1;
    r1 = 2;
    r0 = 0x1b;
    goto L_1bdfac;
L_1bdfc4:
    if (r5 != 0) goto L_1be35c;
L_1bdfcc:
    *G<u8>(0xf2d4 + r8) = r10;
    r0 = 0xf2d4;
L_1bdfd4:
    t83 = *G<u32>(r4 + 0x1e0);
    r0 = t83;
    if (t83 == 0) goto L_1be350;
L_1bdfe0:
    t84 = *G<u32>(fr + 0x4c);
    t85 = *G<u32>(fr + 0x50);
    t86 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = t84;
    *G<u32>(fr + 4) = t85;
    t90 = vcallx(r4, 7, fr + 0x24, (u32)(u16)*G<u32>(r4 + 0x1e0), t86, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t93 = (u32)sub_2FDFAC(0, *G<u32>(fr + 0x68), 0xffffffff, 0);
    t94 = xr.r1;
    r0 = t93;
    r1 = t94;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1be3dc;
L_1be034:
    if ((r0 & 2) != 0) goto L_1bdfcc;
    if (r5 != 0) {
        t95 = (u32)(s32)*G<s8>(r6 + 0xd3);
        r0 = t95;
        if (t95 >= 7) goto L_1be154;
        cnd_1be050 = (((r8 + (r0 << 5)) + 0xf000) + 0x1f0) == 0;
        r9 = (r8 + (r0 << 5)) + 0xf1f0;
        r0 = r8 + (r0 << 5);
        if (cnd_1be050) goto L_1be154;
        t96 = (u32)sub_41DA78(r9);
        r0 = t96;
        r14 = 0;
        if (t96 != 0) {
            t99 = vcallx(r4, 6, fr + 0x24, r9, *G<u32>(*G<u32>(r4) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            r0 = t99;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t102 = (u32)sub_2EA228(fr + 0x18, *G<u32>(r4 + 0x10));
        r0 = t102;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        if (r11 != 0) {
            t104 = *G<u32>(*G<u32>(r4 + 0x18) + 0x10);
            t105 = *G<float>(t104 + 0x20);
            r0 = t104;
            f0 = t105;
            if (t105 == f16) {
                *G<u32>(fr + 0x84) = *G<u32>(0x5b8c44);
                *G<u32>(fr + 0x88) = *G<u32>(0x5b8c48);
                *G<u32>(fr + 0x8c) = *G<u32>(0x5b8c4c);
                t110 = *G<u32>(*G<u32>(r4 + 0x18) + 0x10);
                *G<u32>(fr + 0x78) = *G<u32>(t110 + 0x20);
                *G<u32>(fr + 0x7c) = *G<u32>(t110 + 0x24);
                *G<u32>(fr + 0x80) = *G<u32>(t110 + 0x28);
                t114 = *G<u32>(r4 + 0x18);
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                t116 = (u32)sub_2E7D94(*G<u32>(t114 + 0x30), fr + 0x78, fr + 0x84, 0, f21, f16, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t117 = (u32)sub_1A5110(r4 + 0x14);
                r0 = t117;
                r9 = fr + 0x84;
                r11 = fr + 0x78;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
L_1be154:
    t118 = *G<u32>(0x5361e4);
    t119 = *G<u32>(t118 + 0x14);
    *G<u32>(fr + 0x18) = *G<u32>(t118 + 0x20);
    t123 = vcallx(t119, 5, *G<u32>(*G<u32>(t119) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
    r9 = 0x5361e4;
    r11 = r5;
    r1 = 0;
    r0 = t123;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t123 != 1) {
        t124 = *G<u32>(r9);
        t125 = subf_2ED8DC(fr + 0x24, 0, r2, r3);
        t126 = (u32)sub_309330(fr + 0x24);
        t127 = subf_2F48D0();
        *G<u32>(fr + 4) = 0;
        t128 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = t124 + 0x38;
        t129 = (u32)sub_2D2B74(t128, t126, 0x5b8c38, 0, t127, t125, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, 0, 0, 0.0f);
        t130 = (u32)sub_306494();
        t131 = *G<u32>(t130 + 0x10);
        *G<u32>(fr + 0x18) = *G<u32>(t131 + 0x14);
        *G<u32>(fr + 0x1c) = *G<u32>(t131 + 0x18);
        *G<u32>(fr + 0x20) = *G<u32>(t131 + 0x1c);
        t135 = (u32)sub_306494();
        t136 = *G<u32>(t135 + 0x10);
        t137 = *G<u32>(t136 + 0x10);
        r0 = t137;
        r5 = t124 + 0x38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = t125;
        r9 = t136;
        if ((t137 & 8) != 0) {
            t138 = (u32)sub_2F2EF8(r9 + 0x2c, r9 + 0x38, r2, r3);
            r1 = 0;
            r0 = t138;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t139 = *G<float>(r9 + 0x30);
        t140 = subf_31ECA0(0, 0, 0, 0, t139 * f19, 0.0f, 0, 0, f2);
        t141 = subf_30E9EC(0, 0, 0, 0, t139 * f19, 0.0f);
        *G<float>(fr + 0x78) = t140;
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = t141;
        t142 = *G<u32>(0x5361e4);
        t144 = (u32)sub_2D2A7C(*G<u32>(t142 + 0x20), fr + 0x18, 0, 0, t141, 0.0f, 0, 0, 0.0f, 0.0f);
        f20 = t139 * f19;
        r0 = t144;
        r1 = 0;
        r14 = 0;
        f18 = t140;
        r9 = t142;
        r2 = 0;
        r3 = 0;
        r5 = t144;
        if (t144 != 0) {
            t145 = (u32)sub_2D2918(r0, fr + 0x18, fr + 0x78);
            t146 = *G<u32>(0x530640);
            *G<u8>(t146 + 0x3f7) = t145;
            *G<u32>(t146 + 0x3d8) = *G<u32>(r5 + 0xc);
            t148 = *G<u8>(r5 + 0x10);
            if (t148 != 0) { t149 = (u32)sub_2D2908(t146, t148); }
            t151 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8ca);
            t152 = *G<u32>(0x4ec440);
            t154 = *G<u32>(*G<u32>(t152 + 0x368));
            if (t154 > t151) { *G<u32>(t152 + 0x370) = t151; }
            if (t154 > t151) { *G<u8>(t152 + 0x378) = r10; }
            t155 = (u32)sub_309A20(t152 + 0x364, ((t154 <= t151) ? 0xffffffff : t151));
            *G<u32>(t152 + 0x374) = t155;
            t157 = *G<u8>(t155 + 5);
            t158 = (u32)sub_2E6224(1);
            t160 = (u32)sub_2F0248(t157, 0, 0, 0, *G<float>(0x49f580), f17, 0, 0, 0.0f, 0.0f);
            t161 = (u32)sub_2E61E8(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t162 = (u32)sub_2EDFAC(5, 0);
            t163 = (u32)sub_2D28A0(r8);
            t164 = (u32)sub_30804C(fr + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            return t164;
        }
    }
    t166 = (u32)sub_2F4CF8();
    r0 = t166;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1bde00;
L_1be350:
    t167 = *G<u32>(fr + 0x70);
    r0 = t167;
    if (t167 == 0) goto L_1be3c8;
L_1be35c:
    t168 = (u32)(s32)*G<s8>(r6 + 0xd3);
    r0 = t168;
    if (t168 < 7) {
        cnd_1be368 = (((r8 + (r0 << 5)) + 0xf000) + 0x1f0) == 0;
        r5 = (r8 + (r0 << 5)) + 0xf1f0;
        r0 = r8 + (r0 << 5);
        if (!(cnd_1be368)) {
            t169 = *G<u8>(r5);
            r0 = t169;
            if (t169 == 6) {
                t170 = *G<u8>(r5 + 2);
                r0 = t170;
                if (t170 != 0) {
                    t171 = *G<u32>(r5 + 0x10);
                    t174 = vcallx(t171, 3, 0, *G<u32>(*G<u32>(t171) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t175 = (u32)sub_404DFC(r5);
                    t176 = *G<u32>(r4);
                    t177 = *G<u32>(fr + 0x4c);
                    t179 = vcallx(r4, 8, fr + 0x24, t177, *G<u32>(t176 + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t194 = xr.s3;
                    r0 = t179;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f3 = t194;
                    goto L_1be3dc;
                }
            }
        }
    }
L_1be3c8:
    t182 = vcallx(r4, 10, fr + 0x24, *G<u32>(*G<u32>(r4) + 0x28), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t195 = xr.s3;
    r0 = t182;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = t195;
L_1be3dc:
    t183 = (u32)sub_2D28A0(r8);
    t184 = *G<u32>(fr + 0x44);
    t185 = (u32)sub_308C28(r4 + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    *G<float>(fr + 0) = 20000.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 20000.0f;
    *G<float>(r4 + 0x2c) = 20000.0f;
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 8);
    t189 = (u32)sub_307DD0(r4 + 0x14, fr + 0);
    t190 = (u32)sub_2E6EF0(t184, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t191 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    t192 = (u32)sub_30804C(fr + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t192;
}

// 0x1be478: machine-generated draft
GFUNC(0x1be478, u32, sub_1BE478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1be47c: machine-generated draft
// not decompiled yet: sub_1A5294, sub_1A52D4, sub_307B40, sub_307B84, sub_307FB0, sub_308030, sub_308C28, sub_308CEC, sub_308D0C, sub_308F3C, sub_31F1A0

// 0x1be5f4: machine-generated draft
// not decompiled yet: sub_2ED064, sub_2EE220, sub_30926C, sub_309284, sub_321AB0, sub_322B24

// 0x1be660: machine-generated draft
// not decompiled yet: sub_171AE4, sub_17EB90, sub_17EDA4, sub_198B14, sub_1E3EF8, sub_2D2654, sub_2D2814, sub_2D2878, sub_2D2894, sub_2D553C, sub_2D5C7C, sub_2E8BFC, sub_2E8F8C, sub_2EA104, sub_2EDD6C, sub_2EDD98, sub_2EDFAC, sub_2EE220, sub_2EE344, sub_2EEA3C, sub_2EEFB4, sub_2EEFC8, sub_2F057C, sub_2F072C, sub_2F086C, sub_2F132C, sub_2F1C54, sub_2F484C, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F58AC, sub_2F77C8, sub_2F97E8, sub_2F9844, sub_2FE418, sub_300C6C, sub_303EEC, sub_303F0C, sub_303F58, sub_304448, sub_305B98, sub_305E74, sub_305FF8, sub_306494, sub_307B84, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_308900, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_30A05C, sub_30A210, sub_31B9F4, sub_4050E8
GFUNC(0x1be660, u32, sub_1BE660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t101{}, t102{}, t103{}, t104{}, t108{}, t109{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t120{}, t125{}, t126{}, t127{}, t13{}, t130{}, t132{}, t133{}, t134{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t144{}, t146{}, t148{}, t151{}, t152{}, t154{}, t155{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t165{}, t167{}, t168{}, t170{}, t171{}, t172{}, t173{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t196{}, t199{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t215{}, t216{}, t217{}, t22{}, t221{}, t222{}, t224{}, t225{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t240{}, t242{}, t243{}, t245{}, t246{}, t247{}, t248{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t87{}, t88{}, t89{}, t91{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    u64 t140{};
    float t106{}, t123{}, t128{}, t129{}, t143{}, t145{}, t147{}, t149{}, t163{}, t84{};
    bool cnd_1be6c8{}, cnd_1beaac{}, cnd_1bede8{}, cnd_1bef80{}, cnd_1bf178{}, cnd_1bf2b4{};
    u32 fl_1be660a{}, fl_1be660b{};
    const Frame fr(440);   // 440 bytes of locals
    *G<u32>(fr + 4) = *G<u16>(0x53bc14);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u8>(r0 + 0xd4) = 0;
    t3 = (u32)sub_4050E8(*G<u32>(0x530640) + 0xb28, fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.r1;
    *G<u8>(r0 + 0xd4) = t3;
    fl_1be660a = t3;
    fl_1be660b = 0;
    r4 = r0;
    r11 = 0;
    r6 = 0x530640;
    r2 = 0;
    r1 = t4;
    r3 = 0;
    r14 = 0;
    r10 = fr + 8;
    r0 = t3;
    if (t3 != 0) {
        r9 = 0;
        r8 = 0;
        r5 = 0;
        if (fl_1be660a > fl_1be660b) {
        L_1be6c8:
            t6 = (u32)sub_2F086C(*G<u8>(r10 + r5));
            t7 = (u32)sub_30845C(fr + 0xb8, t6, 0, 0, f0);
            t8 = (u32)sub_309330(fr + 0xb8);
            *G<u32>(fr + 0xac) = *G<u32>(t8);
            *G<u32>(fr + 0xb0) = *G<u32>(t8 + 4);
            *G<u32>(fr + 0xb4) = *G<u32>(t8 + 8);
            *G<u32>(fr + 0xb0) = *G<u32>(r4 + 0xd0);
            t13 = (u32)sub_307DD0(fr + 0xb8, fr + 0xac);
            t14 = (u32)sub_30804C(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t16 = *G<u32>(r6);
            t18 = (u32)sub_305FF8(t16 + 0xba8, *G<u8>(r10 + r5), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t20 = *G<u32>(r6);
            t22 = (u32)sub_30A05C(t20 + 0xba8, *G<u8>(r10 + r5), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t23 = (u32)sub_2F77C8(t22, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = *G<u8>(r10 + r5);
            t26 = *G<u8>(r4 + 0xd4);
            cnd_1be6c8 = t26 > ((r5 + 1) & 0xff);
            r0 = r5 + 1;
            r1 = t26;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r9 = ((t18 != 0) ? 1 : r9);
            r8 = ((t25 == 0) ? 1 : r8);
            r5 = (r5 + 1) & 0xff;
            if (cnd_1be6c8) goto L_1be6c8;
        }
        t27 = (u32)sub_30A210();
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 == 4) {
            t30 = (u32)sub_305E74(*G<u32>(*G<u32>(0x5361e4) + 0x1c), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r8 != 0) {
                t31 = (u32)sub_2F057C(4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t32 = (u32)sub_2D2894(0);
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t33 = (u32)sub_30A210();
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t33 == 2) {
            t36 = (u32)sub_305E74(*G<u32>(*G<u32>(0x5361e4) + 0x1c), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r8 != 0) {
                t37 = (u32)sub_2F057C(2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t38 = (u32)sub_2D2894(0);
                r0 = t38;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t39 = (u32)sub_306494();
        t40 = (u32)sub_30845C(fr + 0xfc, t39, 0, 0, f0);
        t42 = (u32)sub_2F072C();
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t42 != 0) {
            t43 = (u32)sub_2D2878();
            t44 = (u32)sub_309340(fr + 0xb0, t43);
            t45 = (u32)sub_309330(fr + 0xb0);
            t46 = (u32)sub_307DD0(fr + 0xfc, t45);
            t47 = (u32)sub_309284(fr + 0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t48 = xr.r1;
            r0 = t47;
            r14 = 0;
            r1 = t48;
            r2 = 0;
            r3 = 0;
        }
        t49 = (u32)sub_17EDA4();
        t51 = (u32)sub_2F072C();
        *G<u8>(0x537869) = t51;
        t52 = (u32)sub_2EEFB4(0);
        t54 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_307B84(fr + 0x10, 0, 1);
        t56 = (u32)sub_304448(fr + 0x10);
        t57 = (u32)sub_2EEA3C(fr + 0x10, 0, 0, 0);
        t58 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t59 = (u32)sub_2F086C(0);
        t60 = (u32)sub_30845C(fr + 0x118, t59, 0, 0, 0.0f);
        t61 = (u32)sub_309330(t60);
        *G<u32>(r4 + 0xd0) = *G<u32>(t61 + 4);
        t63 = (u32)sub_30804C(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t64 = xr.r1;
        t65 = *G<u8>(r4 + 0xd4);
        r0 = t65;
        r1 = t64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f20 = 0.0f;
        f25 = 1.0f;
        f24 = 0.5f;
        f17 = 0.20000000298023224f;
        f18 = 750.0f;
        r5 = 0;
        if (t65 > 0) {
            r7 = 0x56a508;
            f21 = 0.10000000149011612f;
            f19 = 10.0f;
            f16 = 4.0f;
        L_1be94c:
            t67 = (u32)sub_2F086C(*G<u8>(r10 + r5));
            t68 = (u32)sub_30845C(fr + 0xac, t67, 0, 0, f0);
            t69 = (u32)sub_198B14(fr + 0xac);
            r0 = t69;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if (t69 != 0) {
                t70 = (u32)sub_300C6C(fr + 0xac, 0, 0, 0, f21, f24, 0, 0, f20);
                t71 = (u32)sub_2F5220(0, 0, 0, 0, f17);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t71;
                r14 = 0;
            } else {
                t73 = (u32)sub_2F086C(*G<u8>(r10 + r5));
                t74 = (u32)sub_30845C(fr + 0x140, t73, 0, 0, f0);
                t75 = (u32)sub_2D2878();
                t76 = (u32)sub_309340(fr + 0xe0, t75);
                t78 = (u32)sub_2F072C();
                r0 = t78;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                if (t78 != 0) {
                    t79 = (u32)sub_309330(fr + 0xe0);
                    t80 = (u32)sub_307DD0(fr + 0x140, t79);
                    t81 = (u32)sub_2F1C54(0x32);
                    r0 = t81;
                    r14 = 0;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r6 = t81;
                } else {
                    t82 = (u32)sub_2F1C54(0xc8);
                    r0 = t82;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t82;
                }
                t83 = (u32)sub_309330(fr + 0x140);
                t84 = *G<float>(t83);
                *G<float>(fr + 0xc8) = t84;
                *G<u32>(fr + 0xcc) = *G<u32>(t83 + 4);
                *G<u32>(fr + 0xd0) = *G<u32>(t83 + 8);
                t87 = *G<u32>(r7 + 4);
                *G<u32>(r7 + 4) = t87 + 1;
                *G<float>(fr + 0xc8) = t84 + (float)(s32)(((t87 & 1) != 0) ? (0 - r6) : r6);
                t88 = (u32)sub_307DD0(fr + 0x140, fr + 0xc8);
                t89 = (u32)sub_309284(fr + 0xe0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
                t91 = (u32)sub_30804C(fr + 0x140, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t93 = (u32)sub_2F5220(0, 0, 0, 0, f17);
                r0 = t93;
                r14 = 0;
                r1 = 0;
                r6 = (((t87 & 1) != 0) ? (0 - r6) : r6);
                r2 = 0;
                r3 = 0;
            }
            t94 = (u32)sub_308CEC(fr + 0xac, 0);
            t95 = (u32)sub_308C28(fr + 0xac, 1, 0, r3, f0, f1, 0, 0, f2, f3);
            t97 = (u32)sub_2D5C7C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t98 = (u32)sub_2E8F8C(fr + 0xac, 0, 0, 0, f24, 0.0f);
            t99 = (u32)sub_3091B4(fr + 0xac, 0, 0, 0, f20);
            t101 = (u32)sub_308900(*G<u32>(fr + 0xb0), 0xc8);
            t102 = (u32)sub_2FE418(fr + 0xac, 5, 0, 0, f20);
            t103 = (u32)sub_2F9844(fr + 0xac, 0x10, 2, 0, f25, f20, 0, 0, 0.0f, 0.0f);
            t104 = (u32)sub_309330(fr + 0xac);
            *G<u32>(fr + 0x134) = *G<u32>(t104);
            t106 = *G<float>(t104 + 4);
            *G<float>(fr + 0x138) = t106;
            *G<u32>(fr + 0x13c) = *G<u32>(t104 + 8);
            *G<float>(fr + 0x138) = t106 - (float)r5 * f19;
            t108 = (u32)sub_307DD0(fr + 0xac, fr + 0x134);
            *G<float>(fr + 0x138) = f18;
            *G<u32>(fr + 0) = r11;
            t109 = (u32)sub_2F4C20(fr + 0xac, fr + 0x134, 0, 0, f16 + (float)r5 * f17, f20, *G<u32>(fr + 0));
            t110 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t112 = *G<u8>(r4 + 0xd4);
            cnd_1beaac = t112 > ((r5 + 1) & 0xff);
            r1 = r5 + 1;
            r0 = t112;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_1beaac) goto L_1be94c;
        }
        t113 = (u32)sub_2F5220(0, 0, 0, 0, f24);
        t114 = (u32)sub_303F58(2, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
        t115 = (u32)sub_303F0C();
        t116 = (u32)sub_307DC4(fr + 0x10);
        *G<u32>(fr + 0xac) = *G<u32>(t116);
        *G<u32>(fr + 0xb0) = *G<u32>(t116 + 4);
        *G<u32>(fr + 0xb4) = *G<u32>(t116 + 8);
        t120 = (u32)sub_307DB8(fr + 0x10);
        *G<u32>(fr + 0xb8) = *G<u32>(t120);
        *G<u32>(fr + 0xbc) = *G<u32>(t120 + 4);
        t123 = *G<float>(t120 + 8);
        *G<float>(fr + 0xb0) = 350.0f;
        *G<float>(fr + 0xbc) = 900.0f;
        *G<float>(fr + 0xb4) = *G<float>(fr + 0xb4) - 200.0f;
        *G<float>(fr + 0xc0) = t123 - 200.0f;
        t125 = (u32)sub_307D7C(fr + 0x10, fr + 0xac);
        t126 = (u32)sub_307CFC(fr + 0x10, fr + 0xb8);
        t127 = (u32)sub_309330(fr + 0xfc);
        r0 = t127;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0x10;
        goto L_1becb4;
    L_1becb4:
        t128 = *G<float>(r0);
        t129 = *G<float>(r0 + 8);
        t130 = *G<u8>(r4 + 0xd4);
        f16 = t128;
        f22 = t129;
        r0 = t130;
        r7 = 0xff;
        r5 = 0;
        if (t130 > 0) {
            f21 = 250.0f;
            f26 = 166.0f;
            f27 = 322.0f;
            f23 = 0.02222222276031971f;
            f19 = 3.5f;
        L_1bece4:
            t132 = (u32)sub_2F086C(*G<u8>(r10 + r5));
            t133 = (u32)sub_30845C(fr + 0xac, t132, 0, 0, f0);
            t134 = (u32)sub_309330(fr + 0xac);
            *G<u32>(fr + 0xc8) = *G<u32>(t134);
            *G<float>(fr + 0xcc) = *G<float>(t134 + 4);
            *G<float>(fr + 0xd0) = f22;
            *G<float>(fr + 0xc8) = f16 - f21;
            t137 = (u32)sub_1E3EF8(fr + 0xac);
            t138 = (u32)sub_2F1C54(3);
            r0 = t138;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r6 = t138 & 0xff;
            if ((t138 & 0xff) == r7) {
                t139 = (u32)sub_2F1C54(2);
                r0 = (t139 + r6) + 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = ((t139 + r6) + 1) & 0xff;
            }
            t140 = (u64)0xaaaaaaab * (u64)r6;
            t141 = (((((u32)(t140 >> 32) >> 1) - (((u32)(t140 >> 32) >> 1) << 2)) + r6) & 0xff) == 0;
            r0 = (((u32)(t140 >> 32) >> 1) - (((u32)(t140 >> 32) >> 1) << 2)) + r6;
            r1 = (u32)t140;
            r7 = ((((u32)(t140 >> 32) >> 1) - (((u32)(t140 >> 32) >> 1) << 2)) + r6) & 0xff;
            if (t141 == 0) {
                if (r7 == 1) goto L_1beda4;
                if (r7 != 2) goto L_1bede8;
                goto L_1bedc8;
            }
            t142 = (u32)sub_2F1C54(0xa6);
            t143 = *G<float>(fr + 0xc8);
            *G<float>(fr + 0xc8) = (float)t142 + t143;
            r0 = t142;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = (float)t142 + t143;
            f1 = t143;
            goto L_1bede8;
        L_1beda4:
            t144 = (u32)sub_2F1C54(0xa6);
            t145 = *G<float>(fr + 0xc8);
            *G<float>(fr + 0xc8) = ((float)t144 + f26) + t145;
            r0 = t144;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = ((float)t144 + f26) + t145;
            f1 = t145;
            goto L_1bede8;
        L_1bedc8:
            t146 = (u32)sub_2F1C54(0xa6);
            t147 = *G<float>(fr + 0xc8);
            *G<float>(fr + 0xc8) = ((float)t146 + f27) + t147;
            r0 = t146;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = ((float)t146 + f27) + t147;
            f1 = t147;
        L_1bede8:
            t148 = (u32)sub_2F1C54(0x32);
            t149 = *G<float>(fr + 0xd0);
            *G<float>(fr + 0xd0) = t149 + (float)(s32)(((*G<u32>(0x56a508) & 1) != 0) ? (0 - t148) : t148);
            t151 = (u32)sub_307DD0(fr + 0xac, fr + 0xc8);
            t152 = (u32)sub_308C28(fr + 0xac, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t154 = (u32)sub_308CEC(fr + 0xac, 1);
            t155 = (u32)sub_2E8F8C(fr + 0xac, 0, 0, 0, f24, 0.0f);
            t156 = (u32)sub_3091B4(fr + 0xac, 0, 0, 0, f20);
            t158 = (u32)sub_308900(*G<u32>(fr + 0xb0), 0xc8);
            t159 = (u32)sub_2FE418(fr + 0xac, 5, 0, 0, f20);
            t160 = (u32)sub_2F9844(fr + 0xac, 0x10, 2, 0, f25, f20, 0, 0, 0.0f, 0.0f);
            t161 = (u32)sub_309330(fr + 0xac);
            *G<u32>(fr + 0xe4) = *G<u32>(t161);
            t163 = *G<float>(t161 + 4);
            *G<float>(fr + 0xe8) = t163;
            *G<u32>(fr + 0xec) = *G<u32>(t161 + 8);
            *G<float>(fr + 0xe8) = t163 - (((f18 - t163) * f23) * f17) * (float)r5;
            t165 = (u32)sub_307DD0(fr + 0xac, fr + 0xe4);
            *G<float>(fr + 0xe8) = *G<float>(fr + 0xe8) + f18;
            *G<u32>(fr + 0) = r11;
            t167 = (u32)sub_2F4C20(fr + 0xac, fr + 0xe4, 0, 0, f19 + (float)r5 * f17, f20, *G<u32>(fr + 0));
            t168 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t170 = *G<u8>(r4 + 0xd4);
            cnd_1bede8 = t170 > ((r5 + 1) & 0xff);
            r0 = t170;
            r1 = r5 + 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_1bede8) goto L_1bece4;
        }
        t171 = (u32)sub_303EEC(2, 0, 0, 0, f24, f1, 0, 0, f2, f3);
        t172 = (u32)sub_303F0C();
        t173 = *G<u8>(r4 + 0xd4);
        f16 = f24;
        r0 = t173;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r11 = ((t173 > 0) ? 0x44278000 : r11);
        f18 = ((t173 > 0) ? 100.0f : f18);
        if (t173 <= 0) goto L_1bf038;
    L_1bef68:
        t175 = (u32)sub_2F086C(*G<u8>(r10 + r5));
        t177 = *G<u32>(*G<u32>(t175 + 0x10) + 0x18);
        r0 = t177;
        r1 = 0;
        r14 = 0;
        if ((s32)t177 < (s32)r11) goto L_1bf0b4;
        t178 = *G<u8>(r10 + r5);
        t179 = (u32)sub_2F086C(t178);
        t180 = (u32)sub_30845C(fr + 0xb4, t179, 0, 0, f0);
        t181 = (u32)sub_309330(fr + 0xb4);
        *G<float>(fr + 0xe8) = f20;
        *G<float>(fr + 0xec) = f18;
        *G<float>(fr + 0xf0) = f20;
        t182 = (u32)sub_31B9F4(t181, fr + 0xe8, fr + 0xdc);
        t183 = (u32)sub_307DD0((r4 + ((t178 + (t178 << 1)) << 3)) + 0x10, fr + 0xdc);
        t184 = (u32)sub_30921C((r4 + ((t178 + (t178 << 1)) << 3)) + 0x10, 0, 0, 0, f16, f20, 0, 0, 0.0f, f3);
        t187 = (u32)sub_2F484C(0x4b, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t188 = (u32)sub_300C6C(fr + 0xb4, 0, 0, 0, f20, f16, 0, 0, f20);
        t189 = (u32)sub_30804C(fr + 0xb4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t190 = xr.r1;
        t191 = *G<u8>(r4 + 0xd4);
        cnd_1bef80 = t191 > ((r5 + 1) & 0xff);
        r6 = r4 + ((t178 + (t178 << 1)) << 3);
        r0 = t191;
        r1 = t190;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r7 = fr + 0xdc;
        f19 = f20;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1bef80) goto L_1bef68;
    L_1bf038:
        t192 = (u32)sub_2F5220(0, 0, 0, 0, f25);
        t193 = *G<u8>(r4 + 0xd4);
        r0 = t193;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r7 = ((t193 > 0) ? 0x530640 : r7);
        if (t193 <= 0) goto L_1bf120;
    L_1bf054:
        t194 = *G<u8>(r10 + r5);
        t196 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, t194, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = *G<u8>(r10 + r5);
        r0 = t196;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t196;
        goto L_1bf094;
    L_1bf094:
        t199 = (u32)sub_305FF8(*G<u32>(r7) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t200 = xr.r1;
        r0 = t199;
        r1 = t200;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t199 != 0) goto L_1bf2b4;
        goto L_1bf0c8;
    L_1bf0b4:
        t201 = (u32)sub_2F4CF8();
        r0 = t201;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1bef68;
    L_1bf0c8:
        t202 = *G<u8>(r10 + r5);
        r0 = t202;
        if (t202 == 0) goto L_1bf2b4;
        t203 = *G<u32>(r6 + 0x58);
        r0 = t203;
        if ((t203 & 0x1000) == 0) {
            t204 = (u32)sub_2D2814(r6, r1);
            r0 = t204;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t204 == 0) {
                t205 = (u32)sub_171AE4(r6);
                r0 = t205;
                r1 = 0;
                r14 = 0;
                if (t205 == 0) goto L_1bf2b4;
            }
        }
        t206 = (u32)sub_2F97E8(0x1bf8, 0, 0, 0, f17, f1);
        r3 = 0;
        r0 = t206;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    L_1bf120:
        t207 = (u32)sub_303F58(2, 0, 0, 0, f16, f1, 0, 0, f2, f3);
        t208 = (u32)sub_2EA104(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t209 = (u32)sub_303F0C();
        t210 = (u32)sub_2F4CF8();
        t211 = (u32)sub_2E8BFC(fr + 0x10, 0, 0, 0, f20);
        t212 = (u32)sub_2EE344(fr + 0x10);
        t213 = *G<u8>(r4 + 0xd4);
        r0 = t213;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t213 > 0) {
        L_1bf178:
            t215 = (u32)sub_2F086C(*G<u8>(r10 + r5));
            t216 = (u32)sub_30845C(fr + 0xb8, t215, 0, 0, f0);
            t217 = (u32)sub_309330(fr + 0xb8);
            *G<u32>(fr + 0xac) = *G<u32>(t217);
            *G<u32>(fr + 0xb0) = *G<u32>(t217 + 4);
            *G<u32>(fr + 0xb4) = *G<u32>(t217 + 8);
            *G<float>(fr + 0xb0) = f20;
            t221 = (u32)sub_307DD0(fr + 0xb8, fr + 0xac);
            t222 = (u32)sub_30804C(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t224 = *G<u8>(r4 + 0xd4);
            cnd_1bf178 = t224 > ((r5 + 1) & 0xff);
            r0 = t224;
            r1 = r5 + 1;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_1bf178) goto L_1bf178;
        }
        t225 = (u32)sub_2EEFB4(1);
        *G<u8>(0x538ef4) = 1;
        r0 = 1;
        r1 = 0x538ef4;
        r14 = 0;
        if (r9 == 0) goto L_1bf2cc;
        t228 = (u32)sub_2D2654(*G<u32>(0x530640) + 0xb28, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t229 = *G<u32>(0x530640);
        r4 = 0x530640;
        r1 = 0;
        r0 = t229;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t229 + 0x404;
        if (r8 != 0) {
            t230 = (u32)sub_17EB90();
            t231 = (u32)sub_2F132C(0x34, 3, 1);
            *G<float>(fr + 0xac) = 4150.0f;
            *G<float>(fr + 0xb0) = f20;
            *G<float>(fr + 0xb4) = 21650.0f;
            t232 = (u32)sub_2EDD98(0, fr + 0xac);
            t233 = (u32)sub_2EDD6C(r5, 0, 0, 0, f20, 21650.0f);
            t234 = (u32)sub_2D553C(0, 0, 0, 0, 3450.0f, 21400.0f);
            r0 = t234;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
        t235 = *G<u32>(r4);
        t236 = (u32)sub_305B98();
        *G<u32>(t235 + 0xa3c) = t236;
        t237 = (u32)sub_2F58AC(r5, 0xe55ddd6c, 0xd27294eb, 0);
        t238 = (u32)sub_2EDFAC(4, 0);
        r4 = t235;
        r0 = t238;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1bf308;
    L_1bf2b4:
        t239 = *G<u8>(r4 + 0xd4);
        cnd_1bf2b4 = t239 > ((r5 + 1) & 0xff);
        r0 = t239;
        r1 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1bf2b4) goto L_1bf054;
        goto L_1bf120;
    L_1bf2cc:
        t240 = (u32)sub_17EB90();
        t242 = (u32)sub_2D2654(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t243 = *G<u32>(fr + 4);
        *G<u16>(*G<u32>(0x5361e4) + 0x6c) = t243;
        t245 = (u32)sub_2EDFAC(4, 0);
        r0 = t245;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    L_1bf308:
        t246 = (u32)sub_2EE220(fr + 0x10, 0, r2, r3, f0, f1);
        t247 = (u32)sub_30804C(fr + 0xfc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t248 = xr.r1;
        r0 = t247;
        r1 = t248;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1bf348: machine-generated draft
// not decompiled yet: sub_307B40, sub_307FB0, sub_3084E0, sub_31F1A0

// 0x1bf3f4: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24

// 0x1bf428: machine-generated draft
// not decompiled yet: sub_1B32F4, sub_2F5714, sub_2F5870, sub_30985C
GFUNC(0x1bf428, u32, sub_1BF428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x218);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) goto L_1bf4c0;
        t2 = *G<u32>(0x540948);
        t3 = *G<u32>(t2 + 0x18);
        r0 = t2;
        r1 = t3;
        if ((t3 + 1) != 0) goto L_1bf4c0;
        t4 = (u32)sub_2F5870(r0, 4, 0);
        return sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t7 = (u32)sub_30985C(*G<u32>(0x540a10), 0x58, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t8 = (u32)sub_1B32F4(t7);
    t9 = *G<u8>(r4 + 0x218);
    *G<u8>(r4 + 0x218) = t9 + 1;
    r0 = t9 + 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1bf4c0:
    return r0;
}

// 0x1bf4d4: machine-generated draft
// not decompiled yet: sub_1CC538
GFUNC(0x1bf4d4, u32, sub_1BF4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1CC538(r0 + 0xc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x1bf4e8: machine-generated draft
// not decompiled yet: sub_1A5720, sub_1CBEB8, sub_1CC89C, sub_2C2E84, sub_2D2644, sub_2D680C, sub_2F5608, sub_2F5CA4, sub_304794, sub_3048C0, sub_305C60, sub_305C8C, sub_307C6C, sub_31F940
GFUNC(0x1bf4e8, u32, sub_1BF4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t51{}, t53{}, t54{}, t56{}, t58{}, t6{}, t60{}, t7{}, t8{};
    bool cnd_1bf590{}, cnd_1bf5c4{}, cnd_1bf5fc{}, cnd_1bf634{}, cnd_1bf66c{};
    *G<u32>(r0) = 0x4c8678;
    t1 = (u32)sub_31F940(0x40, 0, 0, r3);
    *G<u32>(r0 + 4) = t1;
    *G<u16>(r0 + 8) = 0x10;
    *G<u16>(r0 + 0xa) = 0;
    t2 = (u32)sub_1CC89C(r0 + 0xc);
    t4 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t6 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u16>(t2 - 2);
    t8 = *G<u16>(t2 - 4);
    r5 = t2 - 0xc;
    r4 = t2 - 8;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = 0.0f;
    f2 = 0.0f;
    f3 = 0.0f;
    r8 = 0;
    r7 = 0xf2321592;
    r6 = 0x540c78;
    if (t7 < t8) {
        t10 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t11 = *G<u32>(r4);
        t12 = *G<u16>(r4 + 6);
        *G<u32>(t11 + (t12 << 2)) = r7;
        t13 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t13 + 1;
        r0 = t13 + 1;
        r1 = t11;
        r2 = t12;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u16>(r4 + 4);
    cnd_1bf590 = (u32)(u16)r0 >= t14;
    r1 = t14;
    r0 = (u32)(u16)r0;
    if (!(cnd_1bf590)) {
        t16 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t17 = *G<u32>(r4);
        t18 = *G<u16>(r4 + 6);
        *G<u32>(t17 + (t18 << 2)) = r7;
        t19 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t19 + 1;
        r0 = t19 + 1;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u16>(r4 + 4);
    cnd_1bf5c4 = (u32)(u16)r0 >= t20;
    r1 = t20;
    r7 = 0x7bc0e50d;
    r0 = (u32)(u16)r0;
    if (!(cnd_1bf5c4)) {
        t22 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t23 = *G<u32>(r4);
        t24 = *G<u16>(r4 + 6);
        *G<u32>(t23 + (t24 << 2)) = r7;
        t25 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t25 + 1;
        r0 = t25 + 1;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = *G<u16>(r4 + 4);
    cnd_1bf5fc = (u32)(u16)r0 >= t26;
    r1 = t26;
    r7 = 0x8da0cf3f;
    r0 = (u32)(u16)r0;
    if (!(cnd_1bf5fc)) {
        t28 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t29 = *G<u32>(r4);
        t30 = *G<u16>(r4 + 6);
        *G<u32>(t29 + (t30 << 2)) = r7;
        t31 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t31 + 1;
        r0 = t31 + 1;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = *G<u16>(r4 + 4);
    cnd_1bf634 = (u32)(u16)r0 >= t32;
    r1 = t32;
    r7 = 0x8726fd2;
    r0 = (u32)(u16)r0;
    if (!(cnd_1bf634)) {
        t34 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t35 = *G<u32>(r4);
        t36 = *G<u16>(r4 + 6);
        *G<u32>(t35 + (t36 << 2)) = r7;
        t37 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t37 + 1;
        r0 = t37 + 1;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t38 = *G<u16>(r4 + 4);
    cnd_1bf66c = (u32)(u16)r0 >= t38;
    r1 = t38;
    r7 = 0x91b0619d;
    r0 = (u32)(u16)r0;
    if (!(cnd_1bf66c)) {
        t40 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t41 = *G<u32>(r4);
        t42 = *G<u16>(r4 + 6);
        *G<u32>(t41 + (t42 << 2)) = r7;
        t43 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t43 + 1;
        r0 = t43 + 1;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t45 = (u32)sub_3048C0(*G<u32>(0x530640) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_2F5608(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2C2E84(0, 6, 0);
    t51 = (u32)sub_1A5720(*G<u32>(0x530640), 0, 0);
    t53 = (u32)sub_2F5CA4(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = (u32)sub_1CBEB8(r5 + 0xc, 1, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_2D2644(*G<u32>(0x530640));
    r4 = 0x530640;
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 != 0) {
        t60 = (u32)sub_2D680C(*G<u32>(r4));
        if (t60 != 0) { *G<u8>(r5 + 0x218) = r8; }
        r0 = t60;
        r14 = 0;
        if (t60 != 0) goto L_1bf750;
    }
    *G<u8>(r5 + 0x218) = 1;
    r0 = 1;
L_1bf750:
    return r5;
}

// 0x1bf788: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_1CC8B4, sub_2C2DD0, sub_2F53CC, sub_2F54EC, sub_2F5530, sub_2F59FC, sub_2F5B28, sub_321AB0, sub_322B4C
GFUNC(0x1bf788, u32, sub_1BF788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t20{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_1bf80c{};
    *G<u32>(r0) = 0x4c8678;
    t1 = (u32)sub_2F5530(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t5 = (u32)sub_2F5B28(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2C2DD0(*G<u32>(0x530640) + 0xba8);
    t9 = (u32)sub_2F59FC(*G<u32>(0x530640) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F53CC(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_1CC8B4(r0 + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t13 = *G<u16>(t12 - 2);
    r4 = 0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t12 - 8;
    r6 = (((s32)t13 > (s32)0) ? 0x540c78 : r6);
    if ((s32)t13 > (s32)0) {
    L_1bf80c:
        t15 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t17 = (u32)sub_10D9F8(*G<u32>(r6), t15, 0, r3);
        t18 = *G<u16>(r5 + 6);
        cnd_1bf80c = (s32)t18 > (s32)(r4 + 1);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1bf80c) goto L_1bf80c;
    }
    t20 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return sub_321AB0(r5 - 4, 0, 0, 0);
}

// 0x1bf854: machine-generated draft
// not decompiled yet: sub_30E798, sub_318E14, sub_31F9B4, sub_3F1548
GFUNC(0x1bf854, u32, sub_1BF854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30E798(*G<u32>(0x540c78), r1, 0, fr + 4);
    r7 = r0;
    r9 = 0;
    r6 = r2;
    r4 = r3;
    r8 = r1;
    r14 = 0;
    r5 = t2;
    r0 = t2;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(fr + 4);
        t4 = *G<u8>(t3 + 9);
        r0 = t3;
        r1 = t4;
        if ((t4 & 1) == 0) {
            *G<u8>(r0 + 9) = r1 | 1;
            *G<u32>(fr + 0) = r9;
            t6 = (u32)sub_31F9B4(r5, r6, r4 & 1, *G<u32>(0x54c8e0), 0.0f, 0.0f, *G<u32>(fr + 0));
            t7 = xr.r1;
            r1 = t7;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_318E14(r7, r5, r4, r3, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_3F1548(r7, r8, 0, 0);
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1bf8f8: machine-generated draft
// not decompiled yet: sub_1F9D7C, sub_2D25E4, sub_2D2634, sub_3048B0, sub_30E798, sub_318E14, sub_31C0B4, sub_31F9B4, sub_3204C0, sub_3F1548
GFUNC(0x1bf8f8, u32, sub_1BF8F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_30E798(*G<u32>(0x540c78), r2, 0, fr + 4);
    r3 = 0;
    r9 = 0;
    r11 = r2;
    r8 = 0x540c78;
    r4 = t1;
    r5 = t2;
    r6 = 0;
    r0 = t4;
    r1 = 0;
    r14 = 0;
    r10 = 0x54c8e0;
    r7 = t4;
    r2 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 4);
        t6 = *G<u8>(t5 + 9);
        r0 = t5;
        r1 = t6;
        if ((t6 & 1) == 0) goto L_1bfa6c;
        goto L_1bfa8c;
    }
    t8 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t11 = *G<u32>(fr + 0);
    t13 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a4184));
    if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_3204C0(t13, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t13 >> 0x1f) != 0) { t15 = xr.r1; }
    t16 = *G<u32>(fr + 0);
    r0 = t16;
    r1 = (((t13 >> 0x1f) != 0) ? t15 : (t13 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t11;
    if (t11 == t16) {
        t19 = (u32)sub_3048B0(0, *G<u32>(fr + 0x10), r11, 0, f0, f1);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_1bfab4;
    } else {
        t20 = *G<u32>(fr + 4);
        r0 = t20;
        if (t20 != 0) {
            t21 = *G<u8>(r0 + 9);
            r0 = (((t21 & 2) != 0) ? 0 : t21);
            if ((t21 & 2) != 0) goto L_1bfab4;
        }
        t22 = *G<u32>(fr + 0x10);
        t24 = (u32)sub_2D2634(0, t22, r11, r5 & 1, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
        r5 = r5 & 1;
        r1 = t22;
        r0 = t24;
        r3 = 0;
        r2 = r11;
        r14 = 0;
        if (t24 == 0) goto L_1bfab4;
        r0 = *G<u32>(r8);
        r1 = r11;
        if (r5 != 0) {
            t26 = (u32)sub_1F9D7C(r0, r1, r2, r3);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 == 0) goto L_1bfab4;
        } else {
            t27 = (u32)sub_2D25E4(r0, r1, r2, r3);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t29 = (u32)sub_30E798(*G<u32>(r8), r11, 0, fr + 4);
    t30 = *G<u32>(fr + 4);
    *G<u8>(t30 + 9) = *G<u8>(t30 + 9) | 1;
    *G<u32>(fr + 0) = r9;
    t32 = *G<u32>(r10);
    t34 = (u32)sub_31F9B4(t29, *G<u32>(fr + 0x18), r4 & 1, t32, 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = xr.r1;
    r0 = t34;
    r3 = 0;
    r2 = 0;
    r1 = t35;
    r14 = 0;
    r7 = t29;
    goto L_1bfa90;
L_1bfa6c:
    *G<u8>(r0 + 9) = r1 | 1;
    *G<u32>(fr + 0) = r9;
    t36 = *G<u32>(r10);
    t38 = (u32)sub_31F9B4(r7, *G<u32>(fr + 0x18), r4 & 1, t36, 0.0f, 0.0f, *G<u32>(fr + 0));
    t39 = xr.r1;
    r1 = t39;
    r3 = 0;
    r2 = 0;
    r0 = t38;
    r14 = 0;
L_1bfa8c:
    r6 = 1;
L_1bfa90:
    t41 = (u32)sub_318E14(*G<u32>(fr + 0xc), r7, r4, r3, f0, f1, 0, 0, f2, f3);
    t43 = (u32)sub_3F1548(*G<u32>(fr + 0xc), r11, r6, 0);
    r0 = 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1bfab4:
    return r0;
}

// 0x1bfacc: machine-generated draft
// not decompiled yet: sub_1F9C88, sub_1F9DFC, sub_31F9B4
GFUNC(0x1bfacc, u32, sub_1BFACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t7{};
    float t2{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(0x540c78);
    t2 = *G<float>(fr + 0x30);
    t3 = (u32)sub_1F9DFC(t1, 0, r2, r3);
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 4) = 0x177798;
    t5 = (u32)sub_1F9C88(*G<u32>(0x540c78), 0, r0, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0) = t2;
    t7 = (u32)sub_31F9B4(r0, r2, r3 & 1, *G<u32>(0x54c8e0), 0.0f, 0.0f, *G<u32>(fr + 0));
    return t3;
}

// 0x1bfb50: machine-generated draft
// not decompiled yet: sub_31F33C, sub_31F940, sub_320C24
GFUNC(0x1bfb50, u32, sub_1BFB50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t13{}, t14{}, t3{}, t4{};
    float t11{}, t9{};
    t1 = (u32)sub_320C24(4, 0, 0, r3);
    *G<u32>(r0 + 0x2c) = t1;
    t3 = (u32)sub_320C24(0x3c, 0, 0, r3);
    t4 = xr.r1;
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    r14 = 0;
    r8 = t1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u16>(r0 + 8) = r6;
        *G<u16>(r0 + 0xa) = r7;
        *G<float>(r0 + 0xc) = 0.0f;
        *G<float>(r0 + 0x10) = 0.0f;
        *G<u32>(r0 + 0x14) = *G<u32>(r5);
        *G<u32>(r0 + 0x18) = *G<u32>(r5 + 4);
        *G<u32>(r0 + 0x1c) = *G<u32>(r5 + 8);
        *G<u32>(r0 + 0x20) = *G<u32>(r5 + 0xc);
        t9 = *G<float>(r0 + 0x1c);
        *G<float>(r0 + 0xc) = (t9 - *G<float>(r0 + 0x14)) / (float)r6;
        t11 = *G<float>(r0 + 0x20);
        *G<float>(r0 + 0x10) = (t11 - *G<float>(r0 + 0x18)) / (float)r7;
        t13 = (u32)sub_31F940(r6 * r7, 0, 0, r3);
        *G<u32>(r0) = t13;
        *G<u32>(r0 + 4) = r6 * r7;
        t14 = (u32)sub_31F33C(t13, r6 * r7);
        r1 = 0;
        r4 = r0;
        r5 = r6 * r7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r0;
    return r0;
}

// 0x1bfc58: machine-generated draft
GFUNC(0x1bfc58, u32, sub_1BFC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 8);
    *G<u8>(*G<u32>(t1) + ((t2 * r2) + r1)) = r3;
    return (t2 * r2) + r1;
}

// 0x1bfc70: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B4C
GFUNC(0x1bfc70, u32, sub_1BFC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_322B4C(*G<u32>(r0), 0, 0, r3);
        t4 = (u32)sub_321AB0(r0, 0, 0, 0);
        t5 = xr.r1;
        r4 = r0;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t4;
    }
    *G<u32>(r5) = 0;
    return r5;
}

// 0x1bfca8: machine-generated draft
GFUNC(0x1bfca8, u32, sub_1BFCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xf44);
    t2 = *G<u32>(r0 + 0x14);
    return (((s32)t1 >= (s32)t2) ? 0 : (((s32)t1 < (s32)t2) ? 1 : t2));
}

// 0x1bfcc0: machine-generated draft
GFUNC(0x1bfcc0, u32, sub_1BFCC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xf58);
    *G<u32>(r0 + 0xf44) = 0;
    *G<u8>(r0 + 0xf58) = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : 0));
    return r0;
}

// 0x1bfce0: machine-generated draft
// not decompiled yet: sub_314A30, sub_321AB0
GFUNC(0x1bfce0, u32, sub_1BFCE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_314A30(r0);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1bfcf0: machine-generated draft
// not decompiled yet: sub_12C770, sub_2D257C, sub_314BF4, sub_314CF4, sub_314F10, sub_314F84, sub_314FE8, sub_31C218, sub_31C310, sub_31C880
GFUNC(0x1bfcf0, u32, sub_1BFCF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t22{};
    const Frame fr(240);   // 240 bytes of locals
    if (r1 != 0) return r0;
    t1 = *G<u32>(0x540af8);
    t2 = *G<u8>(t1 + 0xd0);
    t3 = *G<u32>(0x540914);
    t4 = (((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5)) << 3) - ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5));
    t5 = *G<u8>(t1 + 0xcc);
    r8 = r0;
    r7 = r3;
    r1 = t5;
    r5 = ((t2 == 2) ? 0 : ((t2 != 2) ? 1 : r5));
    r2 = t4;
    r4 = (t3 + (t4 << 2)) + 0x20;
    r0 = t1;
    if (t5 == 0) goto L_1bfd84;
L_1bfd44:
    r6 = 0xf0;
L_1bfd48:
    t6 = *G<u8>((r8 + r5) + 4);
    r9 = r8 + r5;
    r11 = 0;
    r0 = t6;
    if (t6 == 0) goto L_1bfd9c;
    t7 = (u32)sub_31C310();
    t8 = (u32)sub_31C218(r4, 0x190, r6, 0);
    *G<u8>(r9 + 4) = r11;
    return t8;
L_1bfd84:
    t9 = *G<u32>(r0 + 4);
    r0 = (t9 & 4) >> 2;
    r6 = ((((t9 & 4) >> 2) != 0) ? 0x1e0 : r6);
    if (((t9 & 4) >> 2) != 0) goto L_1bfd48;
    goto L_1bfd44;
L_1bfd9c:
    t10 = *G<u16>(r4 + 8);
    t11 = *G<u16>(r4 + 0xa);
    t12 = (u32)sub_2D257C(0, r1);
    r9 = t10;
    r10 = t11;
    f18 = 400.0f;
    f2 = (float)(s32)r6;
    f3 = (float)t10;
    f16 = 400.0f / (float)t10;
    f17 = (float)(s32)r6 / (float)t11;
    r0 = t12;
    r1 = fr + 0x20;
    r14 = 0;
    if ((fr + 0x20) != t12) {
        t13 = *G<float>(r0);
        t14 = *G<float>(r0 + 4);
        t15 = *G<float>(r0 + 8);
        t16 = *G<float>(r0 + 0xc);
        t17 = *G<float>(r0 + 0x10);
        t18 = *G<float>(r0 + 0x14);
        *G<float>(fr + 0x20) = t13;
        *G<float>(fr + 0x24) = t14;
        *G<float>(fr + 0x28) = t15;
        *G<float>(fr + 0x2c) = t16;
        *G<float>(fr + 0x30) = t17;
        *G<float>(fr + 0x34) = t18;
        f0 = t13;
        f1 = t14;
        f2 = t15;
        f3 = t16;
        f4 = t17;
        f5 = t18;
        r1 = fr + 0x20;
    }
    *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * f17;
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * f17;
    *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * f16;
    t22 = *G<float>(fr + 0x30);
    *G<float>(fr + 0x30) = t22 * f16;
    *G<u8>(fr + 0x3c) = 0xff;
    *G<u8>(fr + 0x3d) = 0xff;
    *G<u8>(fr + 0x3e) = 0xff;
    *G<u8>(fr + 0x3f) = 0xff;
    t23 = *G<u8>(r7 + 0x350);
    r0 = t23;
    f0 = t22 * f16;
    r1 = ((t23 == 1) ? (r7 + 0x110) : r1);
    if (t23 != 1) {
        r1 = ((r0 == 2) ? (r7 + 0x150) : ((r0 != 2) ? (r7 + 0x40) : r1));
    }
    *G<u32>(fr + 0x10) = r1;
    r2 = fr + 0x40;
    r1 = ((r0 == 1) ? (r7 + 0x290) : r1);
    if (r0 != 1) {
        r1 = ((r0 == 2) ? (r7 + 0x2c0) : ((r0 != 2) ? (r7 + 0x80) : r1));
    }
    t24 = (u32)sub_31C880(r2, r1);
    t25 = (u32)sub_12C770(fr + 0x70, 0x7a, 0, 0, 1.5707963705062866f);
    t26 = (u32)sub_314FE8(fr + 0x40, fr + 0x70, fr + 0x40);
    t27 = *G<u32>(r4 + 0x10);
    t28 = *G<u32>((r8 + (r5 << 2)) + 8);
    *G<u32>(fr + 0) = fr + 0x3c;
    *G<u32>(fr + 4) = r11;
    t29 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 8) = r11;
    t30 = (u32)sub_314F84(t28, r11, t29, fr + 0x40, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = r11;
    *G<u32>(fr + 0) = r11;
    t31 = (u32)sub_314F10(t28, t27, r10, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0xb0) = (float)(s32)r6;
    *G<float>(fr + 0xb4) = f18;
    *G<float>(fr + 0xa8) = (float)(s32)r6 * -0.5f;
    *G<float>(fr + 0xac) = -200.0f;
    t32 = (u32)sub_314CF4(t28, fr + 0xa8, fr + 0xb0, fr + 0x20);
    t33 = (u32)sub_314BF4(t28, 1);
    return t33;
}

// 0x1bff4c: machine-generated draft
GFUNC(0x1bff4c, u32, sub_1BFF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1bff50: machine-generated draft
GFUNC(0x1bff50, u32, sub_1BFF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1bff54: machine-generated draft
GFUNC(0x1bff54, u32, sub_1BFF54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r1 + 1);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 4) = 1;
        *G<u8>(r0 + 5) = 1;
        r1 = 1;
    }
    return r0;
}

// 0x1bff70: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1bff70, u32, sub_1BFF70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x4c86b0;
    r2 = 0x4c86b0;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x1bffc4: machine-generated draft
// not decompiled yet: sub_3EB1F4
GFUNC(0x1bffc4, u32, sub_1BFFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r2 + 7);
    r3 = t1;
    if (t1 == r1) {
        return sub_3EB1F4(0, r1, r2);
    }
    return r0;
}

// 0x1bffd8: machine-generated draft
GFUNC(0x1bffd8, u32, sub_1BFFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1bffdc: machine-generated draft
GFUNC(0x1bffdc, u32, sub_1BFFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1bffe0: machine-generated draft
GFUNC(0x1bffe0, u32, sub_1BFFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r1 + 6) = 1;
    return 1;
}

// 0x1bffec: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1bffec, u32, sub_1BFFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1bfff0: machine-generated draft
// not decompiled yet: sub_2D1044, sub_3AC844, sub_3AC924, sub_3ACB58, sub_3AEFF0, sub_3C0114
GFUNC(0x1bfff0, u32, sub_1BFFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_3AEFF0(0x540998, 0x54099c);
    t2 = (u32)sub_3ACB58(0, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t2;
    if (t2 != 0) {
        r7 = 0x54097c;
        r6 = 0;
        r8 = 1;
    L_1c0034:
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t4 = (u32)sub_2D1044(fr + 8, r0, *G<u32>(r7), 0x80, f0, f1);
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r8;
        t7 = (u32)sub_3AC924(r4 + 0x28, r5, t5, t6, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t8 = (u32)sub_3ACB58(0, r5 + 1);
        r1 = r5 + 1;
        r2 = 0;
        r3 = 0;
        r0 = t8;
        r14 = 0;
        r5 = r5 + 1;
        if (t8 != 0) goto L_1c0034;
    }
    t9 = (u32)sub_3AC844(r4 + 0x28, r1);
    return sub_3C0114(r4 + 0x30c, r4 + 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1c00ac: machine-generated draft
// not decompiled yet: sub_2D1018, sub_320DD4, sub_3EBC70
GFUNC(0x1c00ac, u32, sub_1C00AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{};
    float t11{}, t15{}, t16{}, t17{}, t19{}, t7{}, t8{}, t9{};
    bool cnd_1c01f0{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r6 = r0;
    r7 = r1;
    r2 = t1;
    r0 = 0;
    if (t1 <= 0) goto L_1c01fc;
L_1c00d0:
    t2 = *G<u32>((r6 + (r0 << 2)) + 8);
    t3 = *G<u32>(t2 + 8);
    r1 = t2;
    r3 = t3;
    if (t3 != r7) goto L_1c01f0;
    t4 = *G<u32>((r6 + (r0 << 2)) + 8);
    r0 = t4;
    if (t4 == 0) goto L_1c01fc;
    *G<u32>(fr + 4) = 0x4c92d8;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 8) = 1;
    *G<float>(fr + 0xc) = 1.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x18) = 0.10000000149011612f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 0.0f;
    *G<u8>(fr + 0x24) = 1;
    *G<u32>(fr + 0x14) = fr + 0;
    *G<u8>(fr + 0x25) = 0;
    r0 = 0x4c92d8;
    f17 = 1.0f;
    f1 = 0.0f;
    r1 = fr + 4;
    f2 = 1.0f;
    f18 = 255.0f;
    r3 = 0;
    r2 = 1;
    f19 = 0.0f;
    f0 = 0.10000000149011612f;
    r10 = 0x5408d4;
    r11 = 0x5408e8;
    r8 = 1;
L_1c0154:
    t5 = *G<u32>(fr + 8);
    r0 = t5;
    if (t5 == 0) goto L_1c03c8;
    t6 = *G<u32>(r10);
    t7 = *G<float>(fr + 0x1c);
    t8 = *G<float>(t6);
    *G<float>(fr + 0x1c) = t7 + t8;
    r0 = t6;
    f1 = t7;
    f0 = t7 + t8;
    f16 = ((f19 > (t7 + t8)) ? f19 : f16);
    if (!(f19 > (t7 + t8))) {
        t9 = *G<float>(fr + 0x18);
        f1 = t9;
        f16 = f0 / t9;
        r0 = f2u((f0 / t9));
        if ((s32)f2u((f0 / t9)) >= (s32)0x3f800000) {
            t10 = *G<u8>(fr + 0x25);
            r0 = t10;
            if (t10 == 0) goto L_1c020c;
            t11 = *G<float>(fr + 0x20);
            *G<float>(fr + 0x1c) = f0 - (f1 - t11);
            f2 = t11;
            f16 = f16 - f17;
            f0 = f0 - (f1 - t11);
            f1 = f1 - t11;
        }
    }
    t12 = *G<u8>(fr + 0x24);
    r0 = t12;
    switch (t12) {
        case 0: goto L_1c0330;
        case 1: goto L_1c0224;
        case 2: goto L_1c0234;
        case 3: goto L_1c025c;
        case 4: goto L_1c022c;
        case 5: goto L_1c0244;
        case 6: goto L_1c02a0;
        case 7: goto L_1c02e8;
        case 8: goto L_1c02f8;
        case 9: goto L_1c0314;
    }
    goto L_1c0354;
L_1c01f0:
    cnd_1c01f0 = r2 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_1c01f0) goto L_1c00d0;
L_1c01fc:
    return 0;
L_1c020c:
    t13 = *G<u32>(fr + 0x10);
    t14 = *G<u32>(fr + 0x14);
    *G<u32>(t14) = t13;
    *G<u32>(fr + 8) = 0;
    r3 = fr + 0x10;
    r0 = 0;
    r1 = t13;
    r2 = t14;
    goto L_1c0354;
L_1c0224:
    f16 = f16 * f16;
    goto L_1c0330;
L_1c022c:
    f0 = f16 * f16;
    goto L_1c02f0;
L_1c0234:
    f0 = f16 - f17;
    f16 = f17 - (f16 - f17) * (f16 - f17);
    goto L_1c0330;
L_1c0244:
    f0 = f16 - f17;
    f1 = f17 + ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    f2 = (f16 - f17) * (f16 - f17);
    f16 = f17 + ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    goto L_1c0330;
L_1c025c:
    r0 = f2u(f16);
    if ((s32)f2u(f16) < (s32)0x3f000000) {
        f0 = f16 * 2.0f;
        f1 = (f16 * 2.0f) * 0.5f;
        goto L_1c02c0;
    }
    f2 = f17 - ((f16 - f17) * 2.0f) * ((f16 - f17) * 2.0f);
    f1 = (f16 - f17) * 2.0f;
    f0 = 0.5f;
    f3 = f16 - f17;
    f16 = 0.5f + (f17 - ((f16 - f17) * 2.0f) * ((f16 - f17) * 2.0f)) * 0.5f;
    goto L_1c0330;
L_1c02a0:
    r0 = f2u(f16);
    f0 = 2.0f;
    f1 = 0.5f;
    if ((s32)f2u(f16) >= (s32)0x3f000000) goto L_1c02c8;
    f1 = ((f16 * f0) * f1) * (f16 * f0);
    f0 = f16 * f0;
L_1c02c0:
    f16 = f1 * f0;
    goto L_1c0330;
L_1c02c8:
    t15 = f17 + (((f16 - f17) * f0) * ((f16 - f17) * f0)) * ((f16 - f17) * f0);
    f2 = t15;
    f3 = ((f16 - f17) * f0) * ((f16 - f17) * f0);
    f0 = (f16 - f17) * f0;
    f16 = f1 + t15 * f1;
    goto L_1c0330;
L_1c02e8:
    f0 = (f16 * f16) * f16;
L_1c02f0:
    f16 = f0 * f16;
    goto L_1c0330;
L_1c02f8:
    f0 = f17 - (((f16 - f17) * (f16 - f17)) * (f16 - f17)) * (f16 - f17);
    f1 = f16 - f17;
    f2 = ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    f16 = f17 - (((f16 - f17) * (f16 - f17)) * (f16 - f17)) * (f16 - f17);
    goto L_1c0330;
L_1c0314:
    f1 = (f16 - 0.3333333432674408f) * 3.0f;
    f0 = f16 - 0.3333333432674408f;
    f2 = 3.0f;
    f16 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
L_1c0330:
    t16 = *G<float>(fr + 0xc);
    t17 = *G<float>(fr + 0x10);
    t18 = *G<u32>(fr + 0x14);
    *G<float>(t18) = t16 + ((t17 - t16) * f16);
    *G<u32>(fr + 8) = 1;
    r0 = t18;
    r1 = 1;
    f0 = t16 + ((t17 - t16) * f16);
    f1 = (t17 - t16) * f16;
L_1c0354:
    t19 = *G<float>(fr + 0);
    t20 = *G<u32>(r6 + 4);
    f0 = u2f(ftou((t19 * f18)));
    r0 = t20;
    r9 = ftou((t19 * f18)) & 0xff;
    r4 = t20 - 1;
L_1c0370:
    t21 = *G<u32>((r6 + (r4 << 2)) + 8);
    t22 = *G<u32>(t21 + 8);
    r5 = r6 + (r4 << 2);
    r0 = t21;
    r1 = t22;
    if (t22 != r7) {
        t23 = (u32)sub_3EBC70(r0, r9);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r14 = 0;
        if (r8 != 0) {
            t25 = (u32)sub_2D1018(*G<u32>(r5 + 8) + 0x228, 0);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = r4 - 1;
        goto L_1c0370;
    }
    t27 = (u32)sub_320DD4(*G<u32>(r11));
    r0 = t27;
    r8 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c0154;
L_1c03c8:
    return 1;
}

// 0x1c0404: machine-generated draft
// not decompiled yet: sub_2D0CEC, sub_2D9D44, sub_2D9DE4, sub_317380, sub_320C24, sub_3ACE10
GFUNC(0x1c0404, u32, sub_1C0404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_1c0438{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 0x9b0);
    r4 = r0;
    r6 = 0;
    r7 = 0;
    r9 = 0x74696d67;
    r5 = r2;
    r8 = r3;
    r0 = t1;
    if (t1 != 0) {
    L_1c0438:
        t2 = *G<u32>(r0 + 0x140);
        if (t2 == r1) { t3 = *G<u8>(r0 + 0x148); }
        cnd_1c0438 = (t2 != r1) || (((t2 == r1) ? t3 : r3) != r5);
        r2 = t2;
        r3 = ((t2 == r1) ? t3 : r3);
        if (!(cnd_1c0438)) {
            t6 = vcallx(r0, 2, r9, r8, fr + 0xc, f0, f1, 0, 0, f2, f3);
            t26 = xr.s3;
            t25 = xr.s2;
            t24 = xr.s1;
            t23 = xr.s0;
            r1 = 0;
            r7 = r0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t23;
            f1 = t24;
            f2 = t25;
            f3 = t26;
            r6 = t6;
            r0 = t6;
        } else {
            t7 = *G<u32>(r0 + 0x13c);
            r0 = t7;
            if (t7 != 0) goto L_1c0438;
        }
        if (r6 != 0) goto L_1c04d8;
    }
    t8 = *G<u32>(r4 + 0x9b0);
    r4 = t8;
    if (t8 == 0) goto L_1c054c;
L_1c0490:
    t9 = *G<u8>(r4 + 0x148);
    r1 = t9;
    r0 = r4;
    if (t9 == r5) {
        t12 = vcall(r0, 2, r9, r8, fr + 0xc);
        t30 = xr.s3;
        t29 = xr.s2;
        t28 = xr.s1;
        t27 = xr.s0;
        r1 = 0;
        r7 = r4;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
        f0 = t27;
        f1 = t28;
        f2 = t29;
        f3 = t30;
        r6 = t12;
        if (t12 != 0) goto L_1c04d8;
    }
    t13 = *G<u32>(r4 + 0x13c);
    r4 = t13;
    if (t13 != 0) goto L_1c0490;
    if (r6 == 0) goto L_1c054c;
L_1c04d8:
    t15 = (u32)sub_2D0CEC(fr + 0x10, r6, *G<u32>(fr + 0xc), 0, f0, f1, 0, 0, f2, f3);
    t16 = (u32)sub_320C24(0x158, 0, 0, 0);
    t17 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t17;
    r0 = t16;
    r14 = 0;
    r4 = t16;
    if (t16 != 0) {
        t18 = (u32)sub_2D9DE4(fr + 0x28, fr + 0x10);
        t19 = (u32)sub_2D9D44(r4, t18);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t19;
    }
    t20 = (u32)sub_3ACE10(r7, r8, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
    t22 = (u32)sub_317380(fr + 0x48, r6, *G<u32>(fr + 0xc));
    return r4;
L_1c054c:
    return 0;
}

// 0x1c055c: machine-generated draft
GFUNC(0x1c055c, u32, sub_1C055C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    bool cnd_1c0594{}, cnd_1c05e8{};
    t1 = *G<u32>(r0 + 4);
    t2 = ((t1 <= 1) ? 0 : ((t1 > 1) ? (((t1 > 1) ? 1 : r2) & ~t1) : r12));
    r3 = t1;
    r2 = 1;
    r12 = t2;
    r4 = t2 + 1;
    if ((s32)(t2 + 1) > (s32)1) {
    L_1c0584:
        t3 = *G<u32>((r0 + (r2 << 2)) + 8);
        r5 = t3;
        if (t3 == r1) goto L_1c05bc;
        cnd_1c0594 = (s32)r4 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_1c0594) goto L_1c0584;
    }
    r2 = r4;
    if (r3 <= r4) goto L_1c05f4;
L_1c05ac:
    t4 = *G<u32>((r0 + (r2 << 2)) + 8);
    r4 = r0 + (r2 << 2);
    r12 = t4;
    if (t4 != r1) goto L_1c05cc;
L_1c05bc:
    return *G<u32>((r0 + (r2 << 2)) + 4);
L_1c05cc:
    t6 = *G<u32>(r4 + 0xc);
    r12 = t6;
    if (t6 == r1) {
        return *G<u32>((r0 + (r2 << 2)) + 8);
    }
    cnd_1c05e8 = r3 > (r2 + 2);
    r2 = r2 + 2;
    if (cnd_1c05e8) goto L_1c05ac;
L_1c05f4:
    return 0;
}

// 0x1c0600: machine-generated draft
// not decompiled yet: sub_2D1018, sub_320DD4, sub_3EBC70
GFUNC(0x1c0600, u32, sub_1C0600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t16{}, t17{}, t19{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t14{}, t18{}, t20{}, t21{}, t22{};
    bool cnd_1c0780{}, cnd_1c0790{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r6 = r0;
    r7 = r1;
    r9 = r2;
    r3 = r1;
    r1 = r0;
    r2 = t1;
    r0 = 0;
    if (t1 <= 0) goto L_1c079c;
L_1c0630:
    t3 = *G<u32>(*G<u32>((r1 + (r0 << 2)) + 8) + 8);
    r12 = t3;
    if (t3 != r3) goto L_1c0780;
    t4 = *G<u32>((r1 + (r0 << 2)) + 8);
    r0 = t4;
    if (t4 == 0) goto L_1c079c;
    r1 = 0;
    if (r2 <= 0) goto L_1c079c;
L_1c0660:
    t6 = *G<u32>(*G<u32>((r6 + (r1 << 2)) + 8) + 8);
    r0 = t6;
    if (t6 != r9) goto L_1c0790;
    t7 = *G<u32>((r6 + (r1 << 2)) + 8);
    r0 = t7;
    if (t7 == 0) goto L_1c079c;
    *G<u32>(fr + 4) = 0x4c92d8;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 8) = 1;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 1.0f;
    *G<float>(fr + 0x18) = 0.10000000149011612f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 0.0f;
    *G<u8>(fr + 0x24) = 2;
    *G<u32>(fr + 0x14) = fr + 0;
    *G<u8>(fr + 0x25) = 0;
    r0 = 2;
    f0 = 0.0f;
    r3 = fr + 4;
    r2 = 0;
    f2 = 1.0f;
    r12 = 1;
    f17 = 1.0f;
    f18 = 0.0f;
    f1 = 0.10000000149011612f;
    r11 = 0x5408d4;
    r1 = fr + 0;
    f19 = 255.0f;
L_1c06e4:
    t8 = *G<u32>(fr + 8);
    r0 = t8;
    if (t8 == 0) goto L_1c09a0;
    t9 = *G<u32>(r11);
    t10 = *G<float>(fr + 0x1c);
    t11 = *G<float>(t9);
    *G<float>(fr + 0x1c) = t10 + t11;
    r0 = t9;
    f1 = t10;
    f0 = t10 + t11;
    f16 = ((f18 > (t10 + t11)) ? f18 : f16);
    if (!(f18 > (t10 + t11))) {
        t12 = *G<float>(fr + 0x18);
        f1 = t12;
        f16 = f0 / t12;
        r0 = f2u((f0 / t12));
        if ((s32)f2u((f0 / t12)) >= (s32)0x3f800000) {
            t13 = *G<u8>(fr + 0x25);
            r0 = t13;
            if (t13 == 0) goto L_1c07ac;
            t14 = *G<float>(fr + 0x20);
            *G<float>(fr + 0x1c) = f0 - (f1 - t14);
            f2 = t14;
            f16 = f16 - f17;
            f0 = f0 - (f1 - t14);
            f1 = f1 - t14;
        }
    }
    t15 = *G<u8>(fr + 0x24);
    r0 = t15;
    switch (t15) {
        case 0: goto L_1c08c4;
        case 1: goto L_1c07c0;
        case 2: goto L_1c07d0;
        case 3: goto L_1c07f8;
        case 4: goto L_1c07c8;
        case 5: goto L_1c07e0;
        case 6: goto L_1c083c;
        case 7: goto L_1c0884;
        case 8: goto L_1c0894;
        case 9: goto L_1c08ac;
    }
    goto L_1c08e8;
L_1c0780:
    cnd_1c0780 = r2 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_1c0780) goto L_1c0630;
    goto L_1c079c;
L_1c0790:
    cnd_1c0790 = r2 > (r1 + 1);
    r1 = r1 + 1;
    if (cnd_1c0790) goto L_1c0660;
L_1c079c:
    return 0;
L_1c07ac:
    t16 = *G<u32>(fr + 0x10);
    t17 = *G<u32>(fr + 0x14);
    *G<u32>(t17) = t16;
    r3 = fr + 0x10;
    r0 = 0;
    r1 = t16;
    r2 = t17;
    goto L_1c08e4;
L_1c07c0:
    f16 = f16 * f16;
    goto L_1c08c4;
L_1c07c8:
    f0 = f16 * f16;
    goto L_1c088c;
L_1c07d0:
    f0 = f17 - (f16 - f17) * (f16 - f17);
    f1 = f16 - f17;
    goto L_1c07f0;
L_1c07e0:
    f0 = f17 + ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    f1 = f16 - f17;
    f2 = (f16 - f17) * (f16 - f17);
L_1c07f0:
    f16 = f0;
    goto L_1c08c4;
L_1c07f8:
    r0 = f2u(f16);
    if ((s32)f2u(f16) < (s32)0x3f000000) {
        f0 = f16 * 2.0f;
        f1 = (f16 * 2.0f) * 0.5f;
        goto L_1c085c;
    }
    f2 = f17 - ((f16 - f17) * 2.0f) * ((f16 - f17) * 2.0f);
    f0 = (f16 - f17) * 2.0f;
    f1 = 0.5f;
    f3 = f16 - f17;
    f16 = 0.5f + (f17 - ((f16 - f17) * 2.0f) * ((f16 - f17) * 2.0f)) * 0.5f;
    goto L_1c08c4;
L_1c083c:
    r0 = f2u(f16);
    f0 = 2.0f;
    f1 = 0.5f;
    if ((s32)f2u(f16) >= (s32)0x3f000000) goto L_1c0864;
    f1 = ((f16 * f0) * f1) * (f16 * f0);
    f0 = f16 * f0;
L_1c085c:
    f16 = f1 * f0;
    goto L_1c08c4;
L_1c0864:
    t18 = f17 + (((f16 - f17) * f0) * ((f16 - f17) * f0)) * ((f16 - f17) * f0);
    f2 = t18;
    f3 = ((f16 - f17) * f0) * ((f16 - f17) * f0);
    f0 = (f16 - f17) * f0;
    f16 = f1 + t18 * f1;
    goto L_1c08c4;
L_1c0884:
    f0 = (f16 * f16) * f16;
L_1c088c:
    f16 = f0 * f16;
    goto L_1c08c4;
L_1c0894:
    f1 = f17 - (((f16 - f17) * (f16 - f17)) * (f16 - f17)) * (f16 - f17);
    f0 = f16 - f17;
    f2 = ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    goto L_1c08c0;
L_1c08ac:
    f1 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
    f2 = (f16 - 0.3333333432674408f) * 3.0f;
    f0 = f16 - 0.3333333432674408f;
L_1c08c0:
    f16 = f1;
L_1c08c4:
    t19 = *G<u32>(fr + 0x14);
    t20 = *G<float>(fr + 0xc);
    t21 = *G<float>(fr + 0x10);
    *G<float>(t19) = t20 + ((t21 - t20) * f16);
    r0 = 1;
    r1 = t19;
    f0 = t20 + ((t21 - t20) * f16);
    f1 = (t21 - t20) * f16;
L_1c08e4:
    *G<u32>(fr + 8) = r0;
L_1c08e8:
    t22 = *G<float>(fr + 0);
    t23 = *G<u32>(r6 + 4);
    f0 = u2f(ftou((t22 * f19)));
    r8 = 0;
    r0 = t23;
    r10 = ftou((t22 * f19)) & 0xff;
    r4 = t23 - 1;
L_1c0908:
    t24 = *G<u32>((r6 + (r4 << 2)) + 8);
    t25 = *G<u32>(t24 + 8);
    r5 = r6 + (r4 << 2);
    r0 = t24;
    r1 = t25;
    if (t25 != r7) {
        r8 = ((r1 == r9) ? 1 : r8);
        if (r1 != r9) {
            if (r8 == 0) goto L_1c0954;
        }
        t26 = (u32)sub_3EBC70(r0, r10);
        t27 = *G<u32>(fr + 8);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r14 = 0;
        if (t27 == 0) {
            t29 = (u32)sub_2D1018(*G<u32>(r5 + 8) + 0x228, 1);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1c0954:
        r4 = r4 - 1;
        goto L_1c0908;
    }
    t31 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c06e4;
L_1c09a0:
    return 1;
}

// 0x1c09b0: machine-generated draft
// not decompiled yet: sub_317380
GFUNC(0x1c09b0, u32, sub_1C09B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c09e0{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 0x9b0);
    r6 = r2;
    r4 = t1;
    r5 = r1;
    r7 = r3;
    r8 = ((t1 != 0) ? 0x74696d67 : r8);
    r2 = 0;
    r1 = 0;
    if (t1 != 0) {
    L_1c09e0:
        t2 = *G<u32>(r4 + 0x140);
        if (t2 == r5) { t3 = *G<u8>(r4 + 0x148); }
        cnd_1c09e0 = (t2 != r5) || (((t2 == r5) ? t3 : r3) != r6);
        r2 = t2;
        r0 = r4;
        r3 = ((t2 == r5) ? t3 : r3);
        if (!(cnd_1c09e0)) {
            t6 = vcall(r0, 2, r8, r7, fr + 0xc);
            r1 = t6;
            r3 = 0;
            r2 = 0;
            r0 = t6;
            r14 = 0;
            if (t6 != 0) goto L_1c0a2c;
        }
        t7 = *G<u32>(r4 + 0x13c);
        r4 = t7;
        if (t7 != 0) goto L_1c09e0;
        if (r1 == 0) goto L_1c0a4c;
    L_1c0a2c:
        t8 = *G<u32>(fr + 0xc);
        r2 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_317380(fr + 0, r1, r2);
            return *G<u32>(fr + 0);
        }
    }
L_1c0a4c:
    return 0;
}

// 0x1c0a5c: machine-generated draft
GFUNC(0x1c0a5c, u32, sub_1C0A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1c0a80{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r0 + 0x9b0);
    t2 = *G<u32>(fr + 0x20);
    r6 = r1;
    r8 = r0;
    r5 = r2;
    r4 = t1;
    r7 = t2;
    r9 = r3;
    if (t1 != 0) {
    L_1c0a80:
        t3 = *G<u32>(r4 + 0x140);
        if (t3 == r6) { t4 = *G<u8>(r4 + 0x148); }
        cnd_1c0a80 = (t3 != r6) || (((t3 == r6) ? t4 : r2) != r5);
        r1 = t3;
        r0 = r4;
        r2 = ((t3 == r6) ? t4 : r2);
        if (!(cnd_1c0a80)) {
            t7 = vcall(r0, 2, 0, r9, 0);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t7;
            r14 = 0;
            if (t7 != 0) goto L_1c0b00;
        }
        t8 = *G<u32>(r4 + 0x13c);
        r4 = t8;
        if (t8 != 0) goto L_1c0a80;
    }
    t9 = *G<u32>(r8 + 0x9b0);
    r4 = t9;
    if (t9 == 0) goto L_1c0b14;
L_1c0ad0:
    t10 = *G<u8>(r4 + 0x148);
    r1 = t10;
    if (t10 != r5) goto L_1c0b08;
    t13 = vcall(r4, 2, 0, r9, 0);
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t13 == 0) goto L_1c0b08;
L_1c0b00:
    *G<u32>(r7) = r4;
    return r0;
L_1c0b08:
    t14 = *G<u32>(r4 + 0x13c);
    r4 = t14;
    if (t14 != 0) goto L_1c0ad0;
L_1c0b14:
    return 0;
}

// 0x1c0b1c: machine-generated draft
// not decompiled yet: sub_3EBB60
GFUNC(0x1c0b1c, u32, sub_1C0B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r5 = r1;
    r4 = t1;
    if (t1 != 0) {
    L_1c0b30:
        t2 = *G<u32>(r4 + 8);
        if (t2 == r5) { t3 = (u32)sub_3EBB60(r4, 0, r2, r3, f0, f1); }
        t4 = *G<u32>(r4 + 4);
        r1 = t2;
        r0 = ((t2 == r5) ? t3 : r4);
        r4 = t4;
        if (t4 != 0) goto L_1c0b30;
    }
    return r0;
}

// 0x1c0b50: machine-generated draft
GFUNC(0x1c0b50, u32, sub_1C0B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0) = r1;
    *G<u32>(r1 + 0x1c) = *G<u32>(r1 + 0x1c) + r1;
    t2 = *G<u32>(r0);
    *G<u32>(t2 + 0x18) = r1 + *G<u32>(t2 + 0x18);
    return t2;
}

// 0x1c0b74: machine-generated draft
GFUNC(0x1c0b74, u32, sub_1C0B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1c0ba8{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 > 0) { t2 = *G<u32>(r0 + 4); }
    r3 = ((t1 > 0) ? t2 : r0);
    r12 = t1;
    r2 = 0;
    r0 = 0;
    if (t1 > 0) {
    L_1c0b94:
        t3 = *G<u32>(r3 + (r2 << 2));
        r4 = t3;
        if (t3 == r1) {
            r0 = r3 + (r2 << 2);
        } else {
            cnd_1c0ba8 = r12 > (r2 + 1);
            r2 = r2 + 1;
            if (cnd_1c0ba8) goto L_1c0b94;
        }
    }
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1c0bc8: machine-generated draft
GFUNC(0x1c0bc8, u32, sub_1C0BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1c0bd4: machine-generated draft
// not decompiled yet: sub_1E3180, sub_1E5AC8, sub_1E5F94, sub_2D9D04, sub_2D9D44, sub_2D9DE4, sub_30E58C, sub_320C24
GFUNC(0x1c0bd4, u32, sub_1C0BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(76, 12);   // 64 bytes of locals, 3 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    *G<u32>(r0 + 0x114) = *G<u32>(r1 + 0xc);
    t5 = (u32)sub_1E3180(r3, t1, t2, t3);
    *G<u32>(r0 + 0x14) = t5;
    r4 = r0;
    r9 = r3;
    r8 = t1;
    r6 = t2;
    r7 = t3;
    r5 = r1;
    r10 = r2;
    r14 = 0;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t5 == 0) {
        if (r7 != 0) {
            if (r6 == 1) {
                t6 = (u32)sub_1E3180(r9, r8, r6, 0);
                *G<u32>(r4 + 0x14) = t6;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t6;
                r14 = 0;
            }
        }
    }
    t7 = (u32)sub_320C24(0x158, 0, 0, r3);
    t8 = xr.r1;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
    if (t7 != 0) {
        t9 = *G<u32>(r4 + 0x14);
        t10 = *G<u32>(t9 + 4);
        if (t10 == 0) { t11 = *G<u32>(t9 + 0x18); }
        if (t10 != 0) { t12 = (u32)sub_1E5AC8(((t10 != 0) ? t10 : ((t10 == 0) ? t11 : t9))); }
        t13 = (u32)sub_2D9DE4(fr + 0, ((t10 != 0) ? t12 : ((t10 != 0) ? t10 : ((t10 == 0) ? t11 : t9))));
        t14 = (u32)sub_2D9D44(r6, t13);
        r0 = t14;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 0x10) = r0;
    t15 = (u32)sub_2D9D04(r0, r10);
    t16 = *G<u32>(r4 + 0x14);
    t18 = (u32)sub_1E5F94(t16, *G<u32>(r4 + 0x10), r9, r8);
    *G<u32>(r4 + 8) = *G<u32>(r5 + 8);
    t20 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0xc) = t20;
    t22 = (u32)sub_30E58C(*G<u32>(r5 + 0xc), t20);
    *G<u8>(r4 + 0x11c) = 1;
    return 1;
}

// 0x1c0cd4: machine-generated draft
// not decompiled yet: sub_31801C
GFUNC(0x1c0cd4, u32, sub_1C0CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31801C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x14) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1c0cf8: machine-generated draft
// not decompiled yet: sub_317FC8, sub_31801C, sub_3189EC, sub_321AB0, sub_322B4C
GFUNC(0x1c0cf8, u32, sub_1C0CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t13{}, t14{}, t15{}, t16{};
    t1 = *G<u32>(r0 + 0x118);
    *G<u32>(r0) = 0x4c86f0;
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 0x114);
    if (t3 != 0) { t4 = *G<u32>(r0 + 0xc); }
    if (t3 != 0) { t5 = (u32)sub_3189EC(t3, ((t3 != 0) ? t4 : 0x4c86f0)); }
    t6 = *G<u32>(r0 + 0x14);
    if (t6 != 0) { t7 = (u32)sub_31801C(t6, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t8 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r1 = ((t3 != 0) ? t4 : 0x4c86f0);
    r0 = t8;
    if (t8 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t16 = xr.s3;
        t15 = xr.s2;
        t14 = xr.s1;
        t13 = xr.s0;
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        f1 = t14;
        f2 = t15;
        f3 = t16;
    }
    t12 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(r4, 0, 0, 0);
}

// 0x1c0d60: machine-generated draft
// not decompiled yet: sub_321AB0, sub_3AF3B4
GFUNC(0x1c0d60, u32, sub_1C0D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c8704;
    t1 = (u32)sub_3AF3B4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1c0d7c: machine-generated draft
// not decompiled yet: sub_3AF3B4
GFUNC(0x1c0d7c, u32, sub_1C0D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r0) = 0x4c8704;
    return sub_3AF3B4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1c0d8c: machine-generated draft
// not decompiled yet: sub_153744, sub_306730, sub_306F78
GFUNC(0x1c0d8c, u32, sub_1C0D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    *G<u8>(t1 + 0x1cf) = *G<u8>(t1 + 0x1cf) | 4;
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(0x540a30);
    t5 = (u32)sub_306F78(t4, t3, 0, r3, f0, f1);
    t6 = (u32)sub_306730(t4, t3, r1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(t3 + 0x14);
    r0 = t3 + 0x14;
    r6 = r1;
    r2 = 0;
    r4 = t7;
    r5 = t3 + 0x10;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t7 != (t3 + 0x14)) {
    L_1c0de4:
        t8 = (u32)sub_153744(r4 - 4, r6, 0, r3, f0, f1);
        t9 = *G<u32>(r4);
        r0 = r5 + 4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t9;
        if (t9 != (r5 + 4)) goto L_1c0de4;
    }
    return r0;
}

// 0x1c0e08: machine-generated draft
// not decompiled yet: sub_123030, sub_1341D4, sub_1C0A5C, sub_320C24, sub_3AEF0C
GFUNC(0x1c0e08, u32, sub_1C0E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1c0eac{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_1341D4(t1); }
    *G<u32>(fr + 4) = ((t1 != 0) ? t3 : t1);
    t4 = *G<u8>(r0 + 0x1cc);
    t5 = *G<u32>(0x4a1304);
    *G<u32>(fr + 8) = t5;
    *G<u8>(fr + 8) = t4;
    r5 = r0;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t4 == 1) ? 1 : 2);
    r7 = r1;
    r8 = 0;
    r0 = t4;
    r1 = t5;
    if ((s32)((t4 == 1) ? 1 : 2) > (s32)0) {
        r11 = 0x540a10;
        r9 = fr + 8;
        r10 = fr + 0xc;
    L_1c0e6c:
        *G<u32>(fr + 0xc) = r8;
        *G<u32>(fr + 0) = r10;
        t6 = *G<u8>(r9 + r4);
        t7 = *G<u32>(r5 + 0x1c4);
        t9 = (u32)sub_1C0A5C(*G<u32>(r11), t7, t6, r7, f0, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r1 = t9;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t11 = (u32)sub_3AEF0C(r5, r1, *G<u32>(fr + 0xc), 0, f0, f1);
            r2 = 0;
            r0 = t11;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t11;
        } else {
            cnd_1c0eac = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_1c0eac) goto L_1c0e6c;
        }
    }
    t13 = (u32)sub_123030(*G<u32>(fr + 4), r8);
    return *G<u32>(fr + 4);
}

// 0x1c0ed8: machine-generated draft
GFUNC(0x1c0ed8, u32, sub_1C0ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x540c18) = 0;
    return 0;
}
