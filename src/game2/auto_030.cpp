// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1fc730: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1fc730, u32, sub_1FC730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 160.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x1d52, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1fc80c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fc80c, u32, sub_1FC80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fc834: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1fc834, u32, sub_1FC834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x1fc864: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1fc864, u32, sub_1FC864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 160.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x1d5b, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1fc940: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fc940, u32, sub_1FC940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fc968: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1fc968, u32, sub_1FC968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t21{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x38);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x19);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1c);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x1d);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1fca50;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1fca74;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1fca8c;
    t16 = (u32)sub_30A218(6);
    r0 = ((t16 != 2) ? 0x1d83 : ((t16 == 2) ? 0x1d84 : t16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fcaa0;
L_1fca50:
    t17 = (u32)sub_2FD338(0x1d87, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1fcaa4;
L_1fca74:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d86;
    r2 = 0;
    r1 = 0;
    goto L_1fcaa0;
L_1fca8c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d85;
    r2 = 0;
    r1 = 0;
L_1fcaa0:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1fcaa4:
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t21 = xr.s1;
    t22 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t22;
}

// 0x1fcaf4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fcaf4, u32, sub_1FCAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fcb1c: machine-generated draft
// not decompiled yet: sub_2D0314, sub_305D18, sub_306590
GFUNC(0x1fcb1c, u32, sub_1FCB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_306590(1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x1e5c : t1);
    if (t1 != 0) {
        t2 = (u32)sub_306590(2);
        r0 = ((t2 != 0) ? 0x1e5e : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_1fcb54;
    }
    *G<u32>(r4 + 0x28) = r0;
    goto L_1fcb68;
L_1fcb54:
    *G<u32>(r4 + 0x28) = 0x1e5d;
    t3 = (u32)sub_305D18(2, 1);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1fcb68:
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fcb80: machine-generated draft
// not decompiled yet: sub_2D0314, sub_305D18, sub_306590
GFUNC(0x1fcb80, u32, sub_1FCB80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_306590(1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x1e5f : t1);
    if (t1 != 0) {
        t2 = (u32)sub_306590(2);
        r0 = ((t2 != 0) ? 0x1e61 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_1fcbb8;
    }
    *G<u32>(r4 + 0x28) = r0;
    goto L_1fcbcc;
L_1fcbb8:
    *G<u32>(r4 + 0x28) = 0x1e60;
    t3 = (u32)sub_305D18(2, 1);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1fcbcc:
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fcbe4: machine-generated draft
// not decompiled yet: sub_2D3A40
GFUNC(0x1fcbe4, u32, sub_1FCBE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1fcbe8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fcbe8, u32, sub_1FCBE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fcc10: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_306590, sub_308494, sub_30921C, sub_30A218
GFUNC(0x1fcc10, u32, sub_1FCC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 2) {
        t7 = (u32)sub_30A218(0x19);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 2) {
            t8 = (u32)sub_30A218(0x1c);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 2) {
                t9 = (u32)sub_30A218(0x1d);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 2) goto L_1fccf8;
            }
        }
    }
    t10 = (u32)sub_308494(0xa);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) goto L_1fcd20;
    t12 = (u32)sub_308494(9);
    t13 = xr.r1;
    r0 = 0;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 3) goto L_1fcd48;
    t14 = (u32)sub_306590(r0);
    r0 = ((t14 != 0) ? 0x1ead : ((t14 == 0) ? 0x1ea9 : t14));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
L_1fccd4:
    t15 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    return sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
L_1fccf8:
    t16 = (u32)sub_306590(0);
    r0 = ((t16 == 0) ? 0x1eac : ((t16 != 0) ? 0x1eb0 : t16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fccd4;
L_1fcd20:
    t17 = (u32)sub_306590(0);
    r0 = ((t17 == 0) ? 0x1eab : ((t17 != 0) ? 0x1eaf : t17));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fccd4;
L_1fcd48:
    t18 = (u32)sub_306590(r0);
    r0 = ((t18 == 0) ? 0x1eaa : ((t18 != 0) ? 0x1eae : t18));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fccd4;
}

// 0x1fcd9c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fcd9c, u32, sub_1FCD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fcdc4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_306590, sub_308494, sub_30921C, sub_30A218
GFUNC(0x1fcdc4, u32, sub_1FCDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 2) {
        t7 = (u32)sub_30A218(0x19);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 2) {
            t8 = (u32)sub_30A218(0x1c);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 2) {
                t9 = (u32)sub_30A218(0x1d);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 2) goto L_1fceac;
            }
        }
    }
    t10 = (u32)sub_308494(0xa);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) goto L_1fced4;
    t12 = (u32)sub_308494(9);
    t13 = xr.r1;
    r0 = 0;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 3) goto L_1fcefc;
    t14 = (u32)sub_306590(r0);
    r0 = ((t14 != 0) ? 0x1eb5 : ((t14 == 0) ? 0x1eb1 : t14));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
L_1fce88:
    t15 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    return sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
L_1fceac:
    t16 = (u32)sub_306590(0);
    r0 = ((t16 == 0) ? 0x1eb4 : ((t16 != 0) ? 0x1eb8 : t16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fce88;
L_1fced4:
    t17 = (u32)sub_306590(0);
    r0 = ((t17 == 0) ? 0x1eb3 : ((t17 != 0) ? 0x1eb7 : t17));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fce88;
L_1fcefc:
    t18 = (u32)sub_306590(r0);
    r0 = ((t18 == 0) ? 0x1eb2 : ((t18 != 0) ? 0x1eb6 : t18));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fce88;
}

// 0x1fcf50: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fcf50, u32, sub_1FCF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fcf78: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2FD050, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305B7C, sub_307ADC, sub_308494, sub_30921C
GFUNC(0x1fcf78, u32, sub_1FCF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1fd0b8{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_307ADC(0x1e);
    t7 = xr.r1;
    r5 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f16 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 0) goto L_1fd028;
    t8 = (u32)sub_308494(0x1b);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 < 2) {
        t10 = (u32)sub_305B7C(0x130, 1);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_1fd0f8;
    }
    t11 = (u32)sub_2FD338(0x1ea7, 0, 0, 0, f16, f1);
    r3 = 0;
    r0 = t11;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1fd000:
    t12 = (u32)sub_2D4670(r5);
    return sub_30921C(r5 + 0x10, 0x58, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
L_1fd028:
    t14 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t15 = (u32)sub_2FDE20(0x1ea3, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x12a;
    r6 = 0x12a | (u32)((s32)0x12a >> 6);
L_1fd050:
    t16 = (u32)sub_305B7C(r4, 1);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_2FDDF0(0x1ea5, 0, 0, 0, f16, f1, 0, 0, f2, f3);
        t18 = (u32)sub_2FD050(0x130, 0x1e, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2FD338(0x1ea6, 0, 0, 0, f16, 0.0f);
        r3 = 0;
        r0 = 0x49;
        r2 = 1;
        r1 = 1;
        r14 = 0;
        goto L_1fd11c;
    }
    cnd_1fd0b8 = (s32)(r4 + 1) < (s32)r6;
    r4 = r4 + 1;
    if (cnd_1fd0b8) goto L_1fd050;
    t20 = (u32)sub_2FDDF0(0x1ea4, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t21 = (u32)sub_2FD050(0x130, 0x1e, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t21;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1fd000;
L_1fd0f8:
    t22 = (u32)sub_2FD338(0x1ea8, 0, 0, 0, f16, f1);
    r3 = 0;
    r0 = 0x130;
    r2 = 1;
    r1 = 0x1e;
    r14 = 0;
L_1fd11c:
    t23 = (u32)sub_2FD050(r0, r1, r2, 0, 0.0f, f1, 0, 0, f2, f3);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fd000;
}

// 0x1fd14c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fd14c, u32, sub_1FD14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fd174: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1fd174, u32, sub_1FD174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x1fd1a4: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1fd1a4, u32, sub_1FD1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 180.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x1e7e, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1fd280: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fd280, u32, sub_1FD280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fd2a8: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x1fd2a8, u32, sub_1FD2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xe8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xe8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x1fd2ec: machine-generated draft
// not decompiled yet: sub_2C1C04, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEAE0, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_3064A4, sub_307B84, sub_307F4C, sub_3084E0, sub_308710, sub_308D84, sub_3091B4, sub_30921C, sub_309330, sub_309358, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1fd2ec, u32, sub_1FD2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t40{}, t41{}, t44{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t8{}, t9{};
    float t26{}, t39{};
    bool cnd_1fd370{}, cnd_1fd43c{};
    const Frame fr(464);   // 464 bytes of locals
    t1 = (u32)sub_2C1C04(r0, 3, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FD338(0x1e98, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x104, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t7 = (u32)sub_3084E0();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 0.20000000298023224f;
    f16 = 0.0f;
    f18 = 1.0f;
    r4 = 0;
    f17 = 0.5f;
    r8 = 1;
    r7 = fr + 8;
    r0 = t7;
    if (t7 > 0) {
    L_1fd370:
        t8 = (u32)sub_2F086C(r4);
        t9 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t8, 0, 0, f0);
        t10 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 1, 0, r3, f18, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r8;
        t11 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16, f17, *G<u32>(fr + 0));
        t12 = (u32)sub_3084E0();
        cnd_1fd370 = t12 > ((r4 + 1) & 0xff);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1fd370) goto L_1fd370;
    }
    t13 = (u32)sub_2F4BA4(fr + 8);
    t14 = (u32)sub_2EEAE0(r5 + 0x134, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f16, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_309358(0x1f);
    t17 = (u32)sub_307F4C(r5 + 0x11c, t16);
    t19 = (u32)sub_3084E0();
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = 0;
    if (t19 > 0) {
    L_1fd43c:
        *G<u32>(fr + 0) = r6;
        t20 = (u32)sub_2EE7A0(r7 + (((r4 << 3) - r4) << 2), r5 + 0x11c, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        t21 = (u32)sub_3084E0();
        cnd_1fd43c = t21 > ((r4 + 1) & 0xff);
        r0 = t21;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1fd43c) goto L_1fd43c;
    }
    *G<u32>(fr + 0) = r6;
    t22 = (u32)sub_2EE7A0(r5 + 0x104, r5 + 0x11c, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
    t23 = (u32)sub_2F4BA4(r5 + 0x104);
    t24 = (u32)sub_30921C(r5 + 0x104, 0x5b, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t26 = xr.s1;
    t27 = (u32)sub_2FD338(0x1e9f, 0, 0, 0, f19, t26);
    t28 = (u32)sub_30921C(r5 + 0x104, 0x58, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_307B84(fr + 0xe8, 0, 1);
    t32 = (u32)sub_304448(fr + 0xe8);
    *G<float>(fr + 0x190) = 3750.0f;
    *G<float>(fr + 0x194) = 50.0f;
    *G<float>(fr + 0x198) = 2950.0f;
    *G<float>(fr + 0x184) = 3750.0f;
    *G<float>(fr + 0x188) = 1033.0f;
    *G<float>(fr + 0x18c) = 3637.0f;
    t33 = (u32)sub_303CA0(fr + 0xe8, fr + 0x184, fr + 0x190, 2, 1.5f, 1033.0f, 0, 0, 3637.0f, 0.0f);
    t34 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t35 = (u32)sub_3064A4(r5 + 0x11c, 0, 0, 0, f16, f17, *G<u32>(fr + 0));
    t36 = (u32)sub_2F4BA4(r5 + 0x11c);
    t37 = (u32)sub_30921C(r5 + 0x11c, 0x5b, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t39 = xr.s1;
    t40 = (u32)sub_2FD338(0x1e6a, 0, 0, 0, f19, t39);
    t41 = (u32)sub_30921C(r5 + 0x11c, 0x58, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_30921C(r5 + 0x11c, 0x5a, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_309330(r5 + 0x11c);
    *G<float>(fr + 0x184) = f16;
    *G<float>(fr + 0x188) = f16;
    *G<float>(fr + 0x18c) = 400.0f;
    t48 = (u32)sub_31B9F4(t47, fr + 0x184, fr + 0x190);
    *G<u32>(fr + 0) = r6;
    t49 = (u32)sub_2F4C20(r5 + 0x11c, fr + 0x190, 0, 0, 3.0f, f16, *G<u32>(fr + 0));
    t50 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t51 = (u32)sub_303F58(2, 0, 0, 0, 1.2999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_303F0C();
    t53 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t54 = (u32)sub_308D84(0x1f, 0, 0, 0, 0.0f);
    t55 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t58 = (u32)sub_3091B4(r5 + 0x104, 0, 0, 0, f16);
    t59 = (u32)sub_303EEC(2, 0, 0, 0, 1.2999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
    t60 = (u32)sub_303F0C();
    t61 = (u32)sub_2EDBA8(fr + 0xe8, 2, 0, 0, 1.5f);
    t62 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_2EE344(fr + 0xe8);
    t64 = (u32)sub_2EEFB4(1);
    t65 = xr.r1;
    *G<u8>(r5 + 0xd9) = r8;
    r3 = 0;
    r2 = 0;
    r1 = t65;
    r0 = 3;
    r14 = 0;
    f20 = f18;
    r4 = fr + 0x190;
    f19 = 1.2999999523162842f;
    f18 = 1.5f;
    goto L_1fd72c;
L_1fd72c:
    *G<u8>(r5 + 0xd8) = r0;
    t66 = (u32)sub_2EE220(fr + 0xe8, 0, r2, r3, f0, f1);
    t67 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t67;
}

// 0x1fd75c: machine-generated draft
// not decompiled yet: sub_1FD2EC, sub_2C1C04, sub_2F5278, sub_2F97C0, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305B7C, sub_309A20, sub_322234
GFUNC(0x1fd75c, u32, sub_1FD75C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1fdad4{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2F5278(0x1ecb, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    r5 = 0;
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f16 = 0.20000000298023224f;
    r6 = 1;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0xd8) = 2;
        t2 = (u32)sub_305B7C(0xd8, 1);
        t3 = *G<u32>(r4 + 0xdc);
        r7 = 2;
        r1 = t3;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x1e97;
        if ((s32)t2 < (s32)t3) {
            t4 = (u32)sub_305B7C(0xe1, 1);
            t5 = *G<u32>(r4 + 0xe0);
            r1 = t5;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t4 < (s32)t5) {
                t6 = (u32)sub_305B7C(0xea, 1);
                t7 = *G<u32>(r4 + 0xe4);
                r1 = t7;
                r0 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t6 < (s32)t7) goto L_1fd98c;
            }
        }
        t8 = (u32)sub_2C1C04(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t9 = (u32)sub_2FD338(0x1e8e, 0, 0, 0, f16, 0.0f);
        t10 = (u32)sub_305B7C(0xd8, 1);
        t11 = *G<u32>(r4 + 0xdc);
        r1 = t11;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t11 <= (s32)t10) {
            t12 = (u32)sub_2FDDF0(0x1e9a, 0, 0, 0, f16, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r5;
            t13 = (u32)sub_2F5278(0x1ecc, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t13 != 0) {
                t15 = (u32)sub_2F97C0(0xd8, 0 - *G<u32>(r4 + 0xdc));
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1fd948;
            }
        }
        t16 = (u32)sub_305B7C(0xe1, 1);
        t17 = *G<u32>(r4 + 0xe0);
        r1 = t17;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t17 <= (s32)t16) {
            t18 = (u32)sub_2FDDF0(0x1e9b, 0, 0, 0, f16, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r5;
            t19 = (u32)sub_2F5278(0x1ecd, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r0 = t19;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 0xe0);
                r0 = 0xe1;
                r1 = 0 - t20;
                goto L_1fd944;
            }
        }
        t21 = (u32)sub_305B7C(0xea, 1);
        t22 = *G<u32>(r4 + 0xe4);
        r1 = t22;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t22 > (s32)t21) goto L_1fd95c;
        t23 = (u32)sub_2FDDF0(0x1e9c, 0, 0, 0, f16, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r5;
        t24 = (u32)sub_2F5278(0x1ece, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t24;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t24 == 0) goto L_1fd95c;
        t25 = *G<u32>(r4 + 0xe4);
        r0 = 0xea;
        r1 = 0 - t25;
    L_1fd944:
        t26 = (u32)sub_2F97C0(r0, r1);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1fd948:
        t27 = (u32)sub_1FD2EC(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        return t27;
    L_1fd95c:
        t28 = (u32)sub_2C1C04(r4, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t29 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = 0x1e9d;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        goto L_1fdaf4;
    L_1fd98c:
        t30 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t31 = (u32)sub_2FDE20(0x1e8d, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_305B7C(0xd8, 1);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t32 == 0) {
            t33 = (u32)sub_305B7C(0xe1, 1);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 == 0) {
                t34 = (u32)sub_305B7C(0xea, 1);
                r1 = 0;
                r0 = t34;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t34 == 0) goto L_1fda0c;
            }
        }
        f0 = f16;
        r3 = 0;
        r0 = 0x1e94;
        r2 = 0;
        r1 = 0;
        goto L_1fdaf4;
    L_1fda0c:
        t35 = (u32)sub_322234(fr + 0, 0x84);
        t36 = xr.r1;
        r1 = t36;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0x4ec440;
        r5 = 0;
    L_1fda20:
        t37 = *G<u32>(r9);
        t39 = *G<u32>(*G<u32>(t37 + 0x5ec));
        if (t39 > r5) { *G<u32>(t37 + 0x5f4) = r5; }
        if (t39 > r5) { *G<u8>(t37 + 0x5fc) = r6; }
        t40 = (u32)sub_309A20(t37 + 0x5e8, ((t39 <= r5) ? 0xffffffff : r5));
        *G<u32>(t37 + 0x5f8) = t40;
        t42 = *G<u32>(t40 + 0xc);
        r1 = t42 << 0x14;
        r0 = t40;
        r4 = t37 + 0x5e8;
        r2 = 0;
        r14 = 0;
        if (!((r6 != ((t42 << 0x14) >> 0x1e)) && (r7 != ((t42 << 0x14) >> 0x1e)))) {
            t44 = (u32)sub_305B7C(*G<u16>(r0 + 0x10), 1);
            r0 = t44;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t44 != 0) {
                f0 = f16;
                r3 = 0;
                r0 = 0x1e95;
                r2 = 0;
                r1 = 0;
                goto L_1fdaf4;
            }
        }
        cnd_1fdad4 = (s32)(r5 + 1) < (s32)0x21;
        r5 = r5 + 1;
        if (cnd_1fdad4) goto L_1fda20;
        f0 = f16;
        r3 = 0;
        r0 = 0x1e96;
        r2 = 0;
        r1 = 0;
    L_1fdaf4:
        t45 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        return sub_2FDDF0(r8, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    *G<u8>(r4 + 0xd8) = r6;
    t46 = (u32)sub_2C1C04(r4, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return sub_2FD338(0x1e8f, 0, 0, 0, f16, 0.0f);
}

// 0x1fdb58: machine-generated draft
// not decompiled yet: sub_1FD2EC, sub_1FD75C, sub_2C1C04, sub_2CC704, sub_2CC718, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5278, sub_2F97C0, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305B7C, sub_306590, sub_307ADC, sub_30921C, sub_309A20, sub_322234
GFUNC(0x1fdb58, u32, sub_1FDB58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t9{};
    bool cnd_1fe190{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2CC718(0);
    *G<u8>(r0 + 0xd8) = t6;
    t7 = (u32)sub_306590(0);
    *G<u8>(r0 + 0xd9) = t7;
    t8 = (u32)sub_307ADC(0x20);
    t9 = xr.r1;
    r6 = r0;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r5 = 0x1e88;
    f18 = 0.20000000298023224f;
    r7 = 0x1eca;
    r8 = 0x1e88 | (u32)((s32)0x1e88 >> 0xc);
    r9 = 0x1e8a;
    r10 = 0x1e88 | (u32)((s32)0x1e88 >> 0xb);
    r11 = 0x1e8c;
    r4 = 0;
    r0 = t8;
    if (t8 == 0) goto L_1fdc3c;
    t10 = *G<u8>(r6 + 0xd8);
    r0 = t10;
    if (t10 == 0) goto L_1fdd08;
    if (r0 == 1) goto L_1fde04;
    if (r0 == 2) goto L_1fde34;
    t11 = (u32)sub_2FD338(r5 + 0x11, 0, 0, 0, f18, f1);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t11;
    r14 = 0;
L_1fdc10:
    t12 = (u32)sub_30921C(r6 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    return sub_2D4670(r6);
L_1fdc3c:
    t15 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t16 = (u32)sub_2FDE20(0x1e87, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2C1C04(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2FDDF0(r5, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r4;
    t19 = (u32)sub_2F5278(r7, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_1fdcd8;
    t20 = (u32)sub_2CC704();
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) goto L_1fdd80;
L_1fdcb4:
    t21 = (u32)sub_2C1C04(r6, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = r9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fdd00;
L_1fdcd8:
    t22 = (u32)sub_2C1C04(r6, 4, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t23 = (u32)sub_2CC704();
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) goto L_1fddd4;
    goto L_1fddec;
L_1fdd00:
    t24 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fdc10;
L_1fdd08:
    t25 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t26 = (u32)sub_2FDE20(0x1e90, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2C1C04(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2FDDF0(r5, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r4;
    t29 = (u32)sub_2F5278(r7, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_1fddb0;
    t30 = (u32)sub_2CC704();
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_1fdcb4;
L_1fdd80:
    t31 = (u32)sub_2FD338(r8, 0, 0, 0, f18, f1);
    t32 = (u32)sub_1FD75C(r6, 0, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t32;
    r14 = 0;
    goto L_1fdc10;
L_1fddb0:
    t33 = (u32)sub_2C1C04(r6, 4, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t34 = (u32)sub_2CC704();
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_1fddec;
L_1fddd4:
    f0 = f18;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = r10;
    goto L_1fdd00;
L_1fddec:
    f0 = f18;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = r11;
    goto L_1fdd00;
L_1fde04:
    t35 = (u32)sub_2FD338(0x1e91, 0, 0, 0, f18, f1);
    t36 = (u32)sub_1FD75C(r6, 0, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1fdc10;
L_1fde34:
    t37 = (u32)sub_305B7C(0xd8, 1);
    t38 = *G<u32>(r6 + 0xdc);
    r1 = t38;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x1e97;
    if ((s32)t37 < (s32)t38) {
        t39 = (u32)sub_305B7C(0xe1, 1);
        t40 = *G<u32>(r6 + 0xe0);
        r1 = t40;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t39 < (s32)t40) {
            t41 = (u32)sub_305B7C(0xea, 1);
            t42 = *G<u32>(r6 + 0xe4);
            r1 = t42;
            r0 = t41;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t41 < (s32)t42) goto L_1fe058;
        }
    }
    t43 = (u32)sub_2C1C04(r6, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t44 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2FDE20(0x1e9e, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_305B7C(0xd8, 1);
    t47 = *G<u32>(r6 + 0xdc);
    r1 = t47;
    r0 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t47 <= (s32)t46) {
        t48 = (u32)sub_2FDDF0(0x1e9a, 0, 0, 0, f18, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r4;
        t49 = (u32)sub_2F5278(0x1ecc, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t49;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t49 != 0) {
            t51 = (u32)sub_2F97C0(0xd8, 0 - *G<u32>(r6 + 0xdc));
            r0 = t51;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1fe014;
        }
    }
    t52 = (u32)sub_305B7C(0xe1, 1);
    t53 = *G<u32>(r6 + 0xe0);
    r1 = t53;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t53 <= (s32)t52) {
        t54 = (u32)sub_2FDDF0(0x1e9b, 0, 0, 0, f18, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r4;
        t55 = (u32)sub_2F5278(0x1ecd, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t55;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t55 != 0) {
            t56 = *G<u32>(r6 + 0xe0);
            r0 = 0xe1;
            r1 = 0 - t56;
            goto L_1fe010;
        }
    }
    t57 = (u32)sub_305B7C(0xea, 1);
    t58 = *G<u32>(r6 + 0xe4);
    r1 = t58;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t58 > (s32)t57) goto L_1fe028;
    t59 = (u32)sub_2FDDF0(0x1e9c, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r4;
    t60 = (u32)sub_2F5278(0x1ece, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r0 = t60;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t60 == 0) goto L_1fe028;
    t61 = *G<u32>(r6 + 0xe4);
    r0 = 0xea;
    r1 = 0 - t61;
L_1fe010:
    t62 = (u32)sub_2F97C0(r0, r1);
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1fe014:
    t63 = (u32)sub_1FD2EC(r6, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fdc10;
L_1fe028:
    t64 = (u32)sub_2C1C04(r6, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t65 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = 0x1e9d;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fe1ec;
L_1fe058:
    t66 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t67 = (u32)sub_2FDE20(0x1e92, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = (u32)sub_2CC704();
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t68 == 0) goto L_1fe1d8;
    t69 = (u32)sub_305B7C(0xd8, 1);
    r1 = 0;
    r0 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 == 0) {
        t70 = (u32)sub_305B7C(0xe1, 1);
        r1 = 0;
        r0 = t70;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t70 == 0) {
            t71 = (u32)sub_305B7C(0xea, 1);
            r1 = 0;
            r0 = t71;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t71 == 0) goto L_1fe0f0;
        }
    }
    f0 = f18;
    r3 = 0;
    r0 = 0x1e94;
    r2 = 0;
    r1 = 0;
    goto L_1fe1ec;
L_1fe0f0:
    t72 = (u32)sub_322234(fr + 0, 0x84);
    t73 = xr.r1;
    r1 = t73;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4ec440;
    r5 = 0;
    r7 = 1;
    r10 = 2;
L_1fe10c:
    t74 = *G<u32>(r9);
    t76 = *G<u32>(*G<u32>(t74 + 0x5ec));
    if (t76 > r5) { *G<u32>(t74 + 0x5f4) = r5; }
    if (t76 > r5) { *G<u8>(t74 + 0x5fc) = r7; }
    t77 = (u32)sub_309A20(t74 + 0x5e8, ((t76 <= r5) ? 0xffffffff : r5));
    *G<u32>(t74 + 0x5f8) = t77;
    t79 = *G<u32>(t77 + 0xc);
    r0 = t77;
    r1 = t79 << 0x14;
    r4 = t74 + 0x5e8;
    r2 = 0;
    r14 = 0;
    if (!((r7 != ((t79 << 0x14) >> 0x1e)) && (r10 != ((t79 << 0x14) >> 0x1e)))) {
        t81 = (u32)sub_305B7C(*G<u16>(r0 + 0x10), 1);
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t81 != 0) {
            t82 = (u32)sub_2FDE20(0x1e95, 0, 0, 0, f18, f1, 0, 0, f2, f3);
            r3 = 0;
            r0 = t82;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_1fe1b4;
        }
    }
    cnd_1fe190 = (s32)(r5 + 1) < (s32)0x21;
    r5 = r5 + 1;
    if (cnd_1fe190) goto L_1fe10c;
    f0 = f18;
    r3 = 0;
    r0 = 0x1e96;
    r2 = 0;
    r1 = 0;
    goto L_1fe1ec;
L_1fe1b4:
    t83 = (u32)sub_2FDDF0(r8, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t83;
    r14 = 0;
    goto L_1fdc10;
L_1fe1d8:
    f0 = f18;
    r3 = 0;
    r0 = 0x1e93;
    r2 = 0;
    r1 = 0;
L_1fe1ec:
    t84 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fe1b4;
}

// 0x1fe220: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1fe220, u32, sub_1FE220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4ca084;
    *G<u32>(r0 + 0x134) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x23c, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_30804C(t9 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t11 - 0xe8) = 0x4cd43c;
    t13 = (u32)sub_2EE220(t11 - 0xb4, 0, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_309284(t13 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t14 - 0x10, 0, 0, 0);
}

// 0x1fe298: machine-generated draft
// not decompiled yet: sub_2CC718, sub_2D46AC, sub_2D471C, sub_2FD338, sub_30921C
GFUNC(0x1fe298, u32, sub_1FE298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = *G<u32>(0x4d1838);
    t7 = *G<u32>(0x4d1844);
    t8 = *G<u32>(0x4d183c);
    t9 = *G<u32>(0x4d1840);
    *G<u32>(fr + 0) = t6;
    *G<u32>(fr + 0xc) = t7;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    t10 = (u32)sub_2CC718(0);
    t12 = (u32)sub_2FD338(*G<u32>((fr + 0) + (((t10 > 3) ? 3 : t10) << 2)), 0, 0, 0, 0.20000000298023224f, t5);
    t13 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t13;
}

// 0x1fe354: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fe354, u32, sub_1FE354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fe37c: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_305D18, sub_306590, sub_308494, sub_308D84, sub_30921C, sub_30A218
GFUNC(0x1fe37c, u32, sub_1FE37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t18{}, t6{};
    t1 = (u32)sub_306590(1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2D471C(r4, 0, r2, r3);
        t3 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t4 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = xr.s1;
        t7 = (u32)sub_30A218(0x18);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t6;
        f16 = 0.0f;
        f17 = 1.0f;
        f18 = 0.20000000298023224f;
        if (t7 == 2) {
            t8 = (u32)sub_30A218(0x19);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 2) {
                t9 = (u32)sub_30A218(0x1c);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 2) {
                    t10 = (u32)sub_30A218(0x1d);
                    r0 = t10;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t10 == 2) goto L_1fe448;
                }
            }
        }
        t11 = (u32)sub_308494(0xa);
        t12 = xr.r1;
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 2) goto L_1fe460;
        t13 = (u32)sub_308494(9);
        r0 = ((t13 != 3) ? 0x1ec1 : ((t13 == 3) ? 0x1ec2 : t13));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        goto L_1fe474;
    L_1fe448:
        f0 = f18;
        r3 = 0;
        r0 = 0x1ec4;
        r2 = 0;
        r1 = 0;
        goto L_1fe474;
    L_1fe460:
        f0 = f18;
        r3 = 0;
        r0 = 0x1ec3;
        r2 = 0;
        r1 = 0;
    L_1fe474:
        t15 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        t16 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t18 = xr.s1;
        t19 = (u32)sub_305D18(1, 1);
        t20 = (u32)sub_303F58(2, 0, 0, 0, 1.2999999523162842f, t18, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_303F0C();
        t22 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t23 = (u32)sub_308D84(0x13, 0, 0, 0, 0.0f);
        t24 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t27 = (u32)sub_303EEC(2, 0, 0, 0, 1.2999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_303F0C();
    }
    return r0;
}

// 0x1fe518: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fe518, u32, sub_1FE518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fe540: machine-generated draft
// not decompiled yet: sub_2C1BE0, sub_2D46AC, sub_2D471C, sub_2DA4B4, sub_2EDFAC, sub_2FD338, sub_305B98, sub_305D18, sub_307ADC, sub_307C54, sub_30921C
GFUNC(0x1fe540, u32, sub_1FE540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t6{}, t7{}, t8{};
    bool cnd_1fe668{}, cnd_1fe6f0{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_307ADC(0x14);
    t7 = xr.r1;
    r7 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r9 = 0x122;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_307C54(r9);
        t10 = (u32)sub_2FD338(((t8 != 0) ? 0x1ec7 : ((t8 == 0) ? 0x1ec6 : t8)), 0, 0, 0, f18, f1);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = (u32)sub_2FD338(0x1ec5, 0, 0, 0, f18, f1);
        r3 = 0;
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    r8 = 0x530640;
    r6 = 0;
    r4 = 0;
L_1fe5e0:
    t13 = (u32)sub_2C1BE0(0, r4);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r14 = 0;
    if (t13 != 7) {
        t15 = (u32)sub_2C1BE0(0, r4);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t15 != 2) {
            t17 = (u32)sub_2C1BE0(0, r4);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t17 != 8) {
                t19 = (u32)sub_2C1BE0(0, r4);
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t19 != 9) goto L_1fe668;
            }
        }
    }
    t21 = (u32)sub_2DA4B4(0, r4);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t21 != 0) ? (r6 + 1) : r6);
L_1fe668:
    cnd_1fe668 = (r4 + 1) <= 0x2c8;
    r4 = r4 + 1;
    if (cnd_1fe668) goto L_1fe5e0;
    r5 = 0;
    r4 = 0;
L_1fe67c:
    t23 = (u32)sub_2C1BE0(0, r4);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t23 != 7) {
        t25 = (u32)sub_2C1BE0(0, r4);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t25 != 2) {
            t27 = (u32)sub_2C1BE0(0, r4);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t27 != 8) {
                t29 = (u32)sub_2C1BE0(0, r4);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t29 != 9) goto L_1fe6f0;
            }
        }
    }
    r5 = r5 + 1;
L_1fe6f0:
    cnd_1fe6f0 = (r4 + 1) <= 0x2c8;
    r4 = r4 + 1;
    if (cnd_1fe6f0) goto L_1fe67c;
    if (r6 == r5) {
        t30 = (u32)sub_307C54(r9);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 == 0) {
            t32 = (u32)sub_305D18(3, 1);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t33 = *G<u32>(r8);
    t34 = (u32)sub_305B98();
    *G<u32>(t33 + 0xa3c) = t34;
    t35 = (u32)sub_2EDFAC(9, 2);
    return sub_30921C(r7 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, f2, f3);
}

// 0x1fe784: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fe784, u32, sub_1FE784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fe7ac: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2E66CC, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_2FD338, sub_303FB4, sub_3041C8, sub_305B7C, sub_306494, sub_3064A4, sub_306590, sub_307DD0, sub_308494, sub_308710, sub_30921C, sub_309330, sub_30A218, sub_31B9F4
GFUNC(0x1fe7ac, u32, sub_1FE7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t6{}, t7{}, t8{}, t9{};
    float t43{}, t5{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 2) {
        t7 = (u32)sub_30A218(0x19);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 2) {
            t8 = (u32)sub_30A218(0x1c);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 2) {
                t9 = (u32)sub_30A218(0x1d);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 2) goto L_1fe898;
            }
        }
    }
    t10 = (u32)sub_308494(0xa);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) goto L_1fe8bc;
    t12 = (u32)sub_308494(9);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 3) goto L_1fe8d4;
    t14 = (u32)sub_306590(4);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_1fe8f0;
    t15 = (u32)sub_305B7C(0x112, 1);
    r6 = 0x112;
    r1 = 0;
    r0 = ((t15 != 0) ? 0x2017 : t15);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    if (t15 == 0) goto L_1fe908;
    goto L_1fe8e8;
L_1fe898:
    t16 = (u32)sub_2FD338(0x201a, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t16;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1feae0;
L_1fe8bc:
    f0 = f18;
    r3 = 0;
    r0 = 0x2019;
    r2 = 0;
    r1 = 0;
    goto L_1fe8e8;
L_1fe8d4:
    f0 = f18;
    r3 = 0;
    r0 = 0x2018;
    r2 = 0;
    r1 = 0;
L_1fe8e8:
    t17 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1feae0;
L_1fe8f0:
    f0 = f18;
    r3 = 0;
    r0 = 0x2015;
    r2 = 0;
    r1 = 0;
    goto L_1fe8e8;
L_1fe908:
    t18 = (u32)sub_2FD338(0x2016, r1, r2, r3, f0, f1);
    t19 = (u32)sub_306494();
    t20 = (u32)sub_308710(r4 + 0xd8, t19, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 1;
    t21 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, f16, 0.5f, *G<u32>(fr + 0));
    t22 = (u32)sub_2F4BA4(r4 + 0xd8);
    t23 = (u32)sub_309330(r4 + 0xd8);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 250.0f;
    *G<float>(fr + 0xc) = f16;
    t24 = (u32)sub_31B9F4(t23, fr + 4, fr + 0x10);
    t25 = (u32)sub_307DD0(r4 + 0xf4, fr + 0x10);
    t26 = (u32)sub_2EDB7C(r4 + 0xf4, 0, 0, 0, f16, 0.0f);
    t27 = (u32)sub_309330(r4 + 0xf4);
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = -60.0f;
    *G<float>(fr + 0x18) = f16;
    t28 = (u32)sub_31B9F4(t27, fr + 0x10, fr + 4);
    t29 = (u32)sub_307DD0(r4 + 0x10c, fr + 4);
    t31 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2EE83C(r4 + 0xd8, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<u8>(r4 + 0xf0) = 0;
    t33 = (u32)sub_2E66CC(r4 + 0xd8);
    t34 = (u32)sub_2F9844(r4 + 0xd8, 0x25, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t36 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2EDB7C(r4 + 0xf4, 0, 0, 0, 8.0f, 0.0f);
    t39 = (u32)sub_3041C8(r4 + 0xf4, 0, 0, 0, f17, 0.0f);
    t40 = (u32)sub_2EDB7C(r4 + 0x10c, 0, 0, 0, f17, 0.0f);
    t41 = (u32)sub_30921C(r4 + 0x10c, 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t43 = xr.s1;
    t44 = (u32)sub_2FD050(r6, 1, 1, 0, 0.0f, t43, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t45 = (u32)sub_2EDB04(r4 + 0xf4, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t46 = (u32)sub_2EDB04(r4 + 0x10c, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t47 = (u32)sub_2F4BA4(r4 + 0xf4);
    t49 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_2EE83C(r4 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.5f;
    r5 = 0;
    r7 = 0x49f580;
    f19 = 0.30000001192092896f;
L_1feae0:
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
}

// 0x1feb48: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1feb48, u32, sub_1FEB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t7{}, t8{};
    *G<u32>(r0) = 0x4ca104;
    t1 = (u32)sub_309284(r0 + 0x10c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_30804C(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 - 0xd8) = 0x4cd43c;
    t7 = (u32)sub_2EE220(t5 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309284(t7 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8 - 0x10, 0, 0, 0);
}

// 0x1feb94: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2FD338, sub_307ADC, sub_308494, sub_30921C, sub_30A218
GFUNC(0x1feb94, u32, sub_1FEB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 2) {
        t7 = (u32)sub_30A218(0x19);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 2) {
            t8 = (u32)sub_30A218(0x1c);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 2) {
                t9 = (u32)sub_30A218(0x1d);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 2) goto L_1fec60;
            }
        }
    }
    t10 = (u32)sub_308494(0xa);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) goto L_1fec84;
    t12 = (u32)sub_308494(9);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 3) goto L_1fec9c;
    t14 = (u32)sub_307ADC(0x11);
    r0 = ((t14 != 0) ? 0x2011 : ((t14 == 0) ? 0x2010 : t14));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1fecb0;
L_1fec60:
    t16 = (u32)sub_2FD338(0x2014, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t16;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1fecb4;
L_1fec84:
    f0 = f18;
    r3 = 0;
    r0 = 0x2013;
    r2 = 0;
    r1 = 0;
    goto L_1fecb0;
L_1fec9c:
    f0 = f18;
    r3 = 0;
    r0 = 0x2012;
    r2 = 0;
    r1 = 0;
L_1fecb0:
    t17 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1fecb4:
    t18 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    return sub_2D4670(r4);
}

// 0x1fecfc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fecfc, u32, sub_1FECFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fed24: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fed24, u32, sub_1FED24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fed4c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fed4c, u32, sub_1FED4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fed74: machine-generated draft
// not decompiled yet: sub_2CE888, sub_2ED344
GFUNC(0x1fed74, u32, sub_1FED74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2ED344(0xda311d5e, 0xdbca3b3b);
    return sub_2CE888(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1fed9c: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1fed9c, u32, sub_1FED9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1fedac: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2ED878, sub_2EDFAC, sub_2F5714, sub_2F58AC, sub_2F9778, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303F58, sub_303F78, sub_303FB4, sub_305D18, sub_306590, sub_308494, sub_30921C, sub_30A218
GFUNC(0x1fedac, u32, sub_1FEDAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t6{}, t7{}, t8{}, t9{};
    float t24{}, t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_306590(4);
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
        t7 = (u32)sub_30A218(0xf);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 > 1) goto L_1fee68;
        t8 = (u32)sub_2FD338(0x201c, 0, 0, 0, f16, f1);
        return sub_2D4670(r4);
    }
    t9 = (u32)sub_2FD338(0x201b, 0, 0, 0, f16, f1);
    t10 = (u32)sub_2D4670(r4);
    return sub_305D18(4, 1);
L_1fee68:
    t12 = (u32)sub_306590(1);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = (u32)sub_308494(0x26);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x2021;
        if (t13 >= 2) {
            t15 = (u32)sub_2FD338(r5, 0, 0, 0, f16, f1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t15;
            r14 = 0;
        } else {
            t16 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
            t17 = (u32)sub_2FDE20(r5, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            t18 = (u32)sub_2FDDF0(0x2022, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_2D4670(r4);
    }
    t19 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t20 = (u32)sub_2FDE20(0x201d, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2FDE20(0x201e, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_30921C(r4 + 0x10, 0x61, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t24 = xr.s1;
    t25 = (u32)sub_2FDDF0(0x201f, 0, 0, 0, f16, t24, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_30921C(r4 + 0x10, 0x62, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_2F9778(r4 + 0x10, 0x3e);
    t30 = (u32)sub_305D18(1, 1);
    t31 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t34 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0xdd886919, 0x52377e41, 0);
    t38 = (u32)sub_2EDFAC(4, 0);
    return sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1ff050: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2ED878, sub_2EDFAC, sub_2F5714, sub_2F58AC, sub_2F9778, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303F58, sub_303F78, sub_303FB4, sub_305D18, sub_306590, sub_30921C
GFUNC(0x1ff050, u32, sub_1FF050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_306590(2);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f18 = 0.0f;
    f16 = 1.0f;
    f17 = 0.20000000298023224f;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2FD338(0x2027, 0, 0, 0, f17, f1);
        return sub_2D4670(r4);
    }
    t8 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t9 = (u32)sub_2FDE20(0x2023, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2FDE20(0x2024, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_30921C(r4 + 0x10, 0x61, 0, 0, f16, f18, 0, 0, 0.0f, 0.0f);
    t13 = xr.s1;
    t14 = (u32)sub_2FDDF0(0x2025, 0, 0, 0, f17, t13, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_30921C(r4 + 0x10, 0x62, 0, 0, f16, f18, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2F9778(r4 + 0x10, 0x3e);
    t19 = (u32)sub_305D18(2, 1);
    t20 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t23 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0xa8654391, 0xd3e36ef0, 0);
    t27 = (u32)sub_2EDFAC(4, 0);
    return sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1ff20c: machine-generated draft
// not decompiled yet: sub_2D0314, sub_305D18, sub_306590
GFUNC(0x1ff20c, u32, sub_1FF20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_306590(3);
    if (t1 != 0) { *G<u32>(r0 + 0x28) = ((t1 != 0) ? 0x2029 : t1); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 0) ? 0x2029 : t1);
    if (t1 == 0) goto L_1ff238;
L_1ff22c:
    return sub_2D0314(r4, 0, r2, r3);
L_1ff238:
    *G<u32>(r4 + 0x28) = 0x2028;
    t2 = (u32)sub_305D18(3, 1);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ff22c;
}

// 0x1ff260: machine-generated draft
// not decompiled yet: sub_2D3A40
GFUNC(0x1ff260, u32, sub_1FF260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1ff264: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1ff264, u32, sub_1FF264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1ff28c: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_30921C, sub_30A218
GFUNC(0x1ff28c, u32, sub_1FF28C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 2) {
        t7 = (u32)sub_30A218(0x19);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 2) {
            t8 = (u32)sub_30A218(0x1c);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 2) {
                t9 = (u32)sub_30A218(0x1d);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 2) goto L_1ff358;
            }
        }
    }
    t10 = (u32)sub_308494(0xa);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) goto L_1ff37c;
    t12 = (u32)sub_308494(9);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 3) goto L_1ff394;
    t14 = (u32)sub_30A218(0x10);
    r0 = ((t14 != 2) ? 0x1feb : ((t14 == 2) ? 0x1fec : t14));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1ff3a8;
L_1ff358:
    t15 = (u32)sub_2FD338(0x1fef, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t15;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1ff3ac;
L_1ff37c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fee;
    r2 = 0;
    r1 = 0;
    goto L_1ff3a8;
L_1ff394:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fed;
    r2 = 0;
    r1 = 0;
L_1ff3a8:
    t16 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ff3ac:
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
}

// 0x1ff3ec: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1ff3ec, u32, sub_1FF3EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1ff414: machine-generated draft
// not decompiled yet: sub_2C137C, sub_2C166C, sub_2C1740, sub_2C175C, sub_2C18BC, sub_2D8598, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x1ff414, u32, sub_1FF414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t3{}, t31{}, t33{}, t35{}, t37{}, t4{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t55{}, t6{}, t60{}, t61{}, t62{}, t64{}, t68{}, t69{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    float t29{}, t30{}, t67{};
    const Frame fr(88);   // 88 bytes of locals
    t2 = (u32)sub_2C18BC(*G<u32>(0x530640));
    *G<u32>(fr + 8) = 0x95c8f000;
    *G<u32>(fr + 0xc) = 0x1ff80c;
    *G<u32>(fr + 0x10) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x16) = 0;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x17) = 6;
    *G<u8>(fr + 0x19) = 1;
    t3 = (u32)sub_2E88E0(r0, fr + 8, 0, 1);
    *G<u32>(r0 + 0x360) = t3;
    t4 = *G<u32>(t3 + 8);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x95c8f000;
    r7 = 0x1ff80c;
    r8 = 0;
    r0 = t3;
    if (t4 != 0) {
        t5 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t5 & 0xfffffffe;
        r2 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(r0 + 0xc);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t7 & 0xfffffffe;
        r1 = t7 & 0xfffffffe;
    }
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = 0x1ff820;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x16) = 1;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x19) = 1;
    *G<u8>(fr + 0x17) = 6;
    t8 = (u32)sub_2E88E0(r4, fr + 8, 0, r3);
    *G<u32>(r4 + 0x35c) = t8;
    t9 = *G<u32>(t8 + 8);
    r1 = t9;
    r6 = 0;
    r8 = 0x1ff820;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t10 & 0xfffffffe;
        r2 = t10 & 0xfffffffe;
    }
    t11 = *G<u32>(r0 + 0xc);
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t12 & 0xfffffffe;
        r1 = t12 & 0xfffffffe;
    }
    t13 = (u32)sub_2C175C(r4, 0x2019a8, 0x1ff830, r3);
    *G<u32>(r4 + 0x36c) = t13;
    t14 = (u32)sub_2C175C(r4, 0x20199c, 0x1ff83c, 0);
    *G<u32>(r4 + 0x370) = t14;
    t15 = (u32)sub_2C175C(r4, 0x1ffa84, 0x1ff848, 0);
    *G<u32>(r4 + 0x374) = t15;
    t16 = (u32)sub_2C175C(r4, 0x201990, 0x1ff858, 0);
    *G<u32>(r4 + 0x378) = t16;
    t17 = *G<u8>(t16 + 0x28);
    r1 = *G<u32>(r4 + 0x36c);
    r2 = t16 + 0x28;
    r0 = t16;
    r3 = 0x80;
    r12 = t17;
    r14 = 0;
    if (t17 < 8) {
        if (r1 != 0) {
            *G<u32>((r2 + (r12 << 3)) + 4) = r3;
            *G<u32>((r2 + ((u32)*G<u8>(r2) << 3)) + 8) = r1;
            t20 = *G<u8>(r2);
            *G<u8>(r2) = t20 + 1;
            r5 = r2 + (r12 << 3);
            r3 = t20 + 1;
        }
    }
    r8 = 0;
    if (r1 != 0) {
        t21 = *G<u8>(r1 + 0x28);
        r3 = t21;
        r1 = r1 + 0x28;
        r2 = 0x40;
        if (t21 < 8) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r2;
            t22 = *G<u8>(r1);
            *G<u32>((r1 + (t22 << 3)) + 8) = r0;
            t23 = *G<u8>(r1);
            *G<u8>(r1) = t23 + 1;
            r3 = r1 + (r3 << 3);
            r2 = r1 + (t22 << 3);
            r0 = t23 + 1;
        }
    }
    *G<u32>(r4 + 0x368) = *G<u32>(r4 + 0x36c);
    t25 = *G<u32>(r4 + 0x35c);
    t27 = (u32)sub_2E9824(*G<u32>(t25 + 4), 0x1ff864, 0, 0, f0, f1, 0, 0, f2, f3);
    t29 = xr.s2;
    t30 = xr.s3;
    t31 = (u32)sub_2C1740();
    *G<u8>(t27 + 0xb7) = t31 | (*G<u8>(t27 + 0xb7) & 0xfe);
    t33 = *G<u32>(t25 + 4);
    *G<u8>(t33 + 0x1cf) = *G<u8>(t33 + 0x1cf) | 4;
    t35 = *G<u32>(r4 + 0x35c);
    t37 = (u32)sub_2E9824(*G<u32>(t35 + 4), 0x1ff870, 0, 0, 0.0f, 0.0f, 0, 0, t29, t30);
    t41 = (u32)sub_2C1740();
    *G<u8>(t37 + 0xb7) = (t41 ^ 1) | (*G<u8>(t37 + 0xb7) & 0xfe);
    t43 = *G<u32>(t35 + 4);
    *G<u8>(t43 + 0x1cf) = *G<u8>(t43 + 0x1cf) | 4;
    t45 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t46 = xr.r1;
    r0 = t45;
    r9 = 0x4c7618;
    r1 = t46;
    r5 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t37;
    r10 = 1;
    if (t45 != 0) {
        t47 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t47;
        if (t47 != 0) {
            t48 = *G<u32>(r4 + 0x224);
            if (t48 == 0) { *G<u32>(r0) = r8; }
            r1 = t48;
            if (t48 != 0) {
                if (r1 == r0) goto L_1ff6dc;
                t49 = *G<u32>(r1);
                r2 = t49;
                if (t49 != 0) {
                L_1ff6b0:
                    if (r2 == r0) goto L_1ff6dc;
                    t50 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t50;
                    if (t50 != 0) goto L_1ff6b0;
                }
                *G<u32>(r0) = r8;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_1ff6dc;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1ff6dc:
    *G<u32>(r4 + 0x37c) = r0;
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 8) = 0x201960;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t53 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t53;
    t55 = (u32)sub_2E9824(*G<u32>(t53 + 4), 0x1ff880, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t55;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t60 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t61 = xr.r1;
    r1 = t61;
    r2 = 0;
    r5 = t60;
    r3 = 0;
    r14 = 0;
    r7 = r0;
    r0 = t60;
    if (t60 != 0) {
        t62 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = 0x4cc7cc;
        *G<u32>(r5 + 8) = 0x4c92d8;
        *G<u32>(r5 + 0xc) = r8;
        *G<u8>(r5 + 0x2c) = r8;
        *G<u32>(r5 + 0x38) = t62;
        *G<u32>(r5 + 0x3c) = r8;
        *G<u32>(r5 + 0x30) = r9;
        t64 = (u32)sub_2E9824(*G<u32>(t62 + 4), 0x1ff880, 0, 0, f0, f1, 0, 0, f2, f3);
        t67 = xr.s3;
        *G<u32>(r5 + 0x3c) = t64;
        t68 = (u32)sub_2E9750(fr + 0x1c, r5 + 0x30);
        t69 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 0x1c);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x20);
        t72 = *G<u32>(fr + 0x24);
        *G<u32>(r5 + 0x48) = t72;
        r2 = 0;
        r0 = t72;
        r3 = 0;
        r1 = t69;
        r14 = 0;
        f3 = t67;
        r6 = r5 + 0x40;
    }
    *G<u32>(r7 + 0x70) = 0x36;
    *G<u32>(r7 + 0x74) = r5;
    *G<u32>(fr + 0x1c) = 0x21b08c00;
    *G<u32>(fr + 0x20) = 0x1ff894;
    *G<u32>(fr + 0x24) = 0;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2a) = 1;
    *G<u8>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2b) = 6;
    *G<u8>(fr + 0x2d) = 1;
    t73 = (u32)sub_2E88E0(r4, fr + 0x1c, 0, 6);
    r7 = 0x21b08c00;
    r0 = t73;
    r1 = 0;
    r6 = 0;
    r9 = 0x1ff894;
    r14 = 0;
    r2 = 0;
    r3 = 0x1ff8a4;
    goto L_1ff8b0;
L_1ff8b0:
    *G<u32>(r4 + 0x364) = r0;
    *G<u32>(fr + 0) = r3;
    t74 = (u32)sub_2D8598(r4 + 0x228, r4, r0, 0x1ffa6c, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u16>(r4 + 0x2e8) = 0xa000c;
    *G<u16>(r4 + 0x2ea) = (u32)((s32)0xa000c >> 0x10);
    *G<u16>(r4 + 0x2ec) = (u32)(u16)0xa000c | 0xa0000;
    *G<u16>(r4 + 0x2ee) = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    t75 = *G<u32>(r4 + 0x364);
    t76 = *G<u32>(t75 + 8);
    r2 = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    r5 = r4 + 0x228;
    r1 = t75;
    r3 = 0;
    r0 = t76;
    r14 = 0;
    if (t76 != 0) {
        t77 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t77 & 0xfffffffe;
        r2 = t77 & 0xfffffffe;
    }
    t78 = *G<u32>(r1 + 0xc);
    r0 = t78;
    if (t78 != 0) {
        t79 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t79 & 0xfffffffe;
        r1 = t79 & 0xfffffffe;
    }
    *G<u32>(fr + 0) = r10;
    t81 = (u32)sub_2D9914(*G<u32>(r4 + 0x360), 0x1ffa74, 0x1ff81c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x384) = t81;
    t82 = (u32)sub_2C166C(r4, 0, 0, 0, 0.0f);
    t83 = *G<u32>(r4 + 0x360);
    t84 = *G<u32>(t83 + 8);
    r0 = t84;
    r3 = 0;
    r2 = 0;
    r1 = t83;
    r14 = 0;
    if (t84 != 0) {
        t85 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t85 | 1;
        r2 = t85 | 1;
    }
    t86 = *G<u32>(r1 + 0xc);
    r0 = t86;
    if (t86 != 0) {
        t87 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t87 | 1;
        r1 = t87 | 1;
    }
    t88 = *G<u32>(r4 + 0x35c);
    t89 = *G<u32>(t88 + 8);
    r1 = t88;
    r0 = t89;
    if (t89 != 0) {
        t90 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t90 | 1;
        r2 = t90 | 1;
    }
    t91 = *G<u32>(r1 + 0xc);
    r0 = t91;
    if (t91 != 0) {
        t92 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t92 | 1;
        r1 = t92 | 1;
    }
    t93 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t94 = xr.r1;
    r1 = t94;
    r0 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x51b7f0;
    f16 = 0.5f;
    if (t93 != 0) {
        t95 = (u32)(s32)*G<s8>(r5);
        *G<u32>(fr + 0) = t95;
        *G<u32>(fr + 4) = 2;
        t96 = *G<u32>(r4 + 0x35c);
        t98 = (u32)sub_2C137C(r0, 1, t96, *G<u32>(r4 + 0x360), f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t98;
        r14 = 0;
    }
    t99 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t100 = (u32)sub_320C24(0xe8, 0, 0, 0);
    t101 = xr.r1;
    r1 = t101;
    r2 = 0;
    r0 = t100;
    r3 = 0;
    r14 = 0;
    if (t100 != 0) {
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r10;
        t102 = *G<u32>(r4 + 0x35c);
        t104 = (u32)sub_2C137C(r0, 0, t102, *G<u32>(r4 + 0x360), f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t104;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u8>(r5) = r8;
    *G<u8>(r4 + 0x388) = r8;
    t105 = *G<u32>(r4 + 0x14);
    r0 = t105;
    if (t105 == 0) {
        t106 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t106 & 0xfffffffe;
        r0 = t106 & 0xfffffffe;
    }
    return r0;
}

// 0x1ffa84: machine-generated draft
GFUNC(0x1ffa84, u32, sub_1FFA84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x388) = 4;
    return r0;
}

// 0x1ffa90: machine-generated draft
// not decompiled yet: sub_132A44, sub_161F2C, sub_165020, sub_21084C, sub_26F0B4, sub_2BFD68, sub_2BFDE8, sub_2BFE08, sub_2BFE28, sub_2BFE3C, sub_2BFECC, sub_2BFFC8, sub_2BFFE4, sub_2C0000, sub_2C0230, sub_2C024C, sub_2C0258, sub_2C0ADC, sub_2C0CD4, sub_2C0FC0, sub_2C1194, sub_2C1214, sub_2C1250, sub_2C1290, sub_2C12FC, sub_2C131C, sub_2C133C, sub_2C135C, sub_2C166C, sub_2C1740, sub_2C7358, sub_2D5C84, sub_2D7314, sub_2E6224, sub_2EDFAC, sub_2EE220, sub_2EE344, sub_2F0248, sub_2F086C, sub_2F4328, sub_2F5220, sub_2F7DC4, sub_2FA654, sub_2FDFAC, sub_303084, sub_303DFC, sub_303E90, sub_303EEC, sub_303F0C, sub_303F58, sub_304050, sub_304378, sub_304448, sub_304688, sub_307B84, sub_3084E0, sub_308C28, sub_308CEC, sub_309284, sub_309358, sub_30949C, sub_309588, sub_3095D4, sub_309828, sub_30985C, sub_30A6B4, sub_320DD4, sub_327A78, sub_32D250, sub_3C5C4C
GFUNC(0x1ffa90, u32, sub_1FFA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t101{}, t103{}, t105{}, t108{}, t11{}, t111{}, t113{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t123{}, t124{}, t127{}, t129{}, t131{}, t134{}, t137{}, t139{}, t14{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t18{}, t180{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t193{}, t195{}, t197{}, t199{}, t2{}, t20{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t21{}, t210{}, t211{}, t213{}, t216{}, t217{}, t219{}, t22{}, t220{}, t222{}, t223{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t234{}, t238{}, t24{}, t240{}, t241{}, t244{}, t245{}, t246{}, t247{}, t249{}, t250{}, t251{}, t253{}, t254{}, t255{}, t257{}, t259{}, t26{}, t261{}, t263{}, t265{}, t266{}, t268{}, t269{}, t270{}, t271{}, t273{}, t274{}, t275{}, t277{}, t279{}, t28{}, t280{}, t281{}, t284{}, t288{}, t290{}, t292{}, t293{}, t294{}, t297{}, t3{}, t30{}, t301{}, t303{}, t304{}, t306{}, t307{}, t31{}, t311{}, t313{}, t314{}, t317{}, t32{}, t321{}, t323{}, t324{}, t326{}, t327{}, t33{}, t330{}, t334{}, t336{}, t337{}, t339{}, t340{}, t343{}, t344{}, t346{}, t347{}, t348{}, t349{}, t35{}, t351{}, t352{}, t353{}, t355{}, t356{}, t357{}, t358{}, t360{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t369{}, t370{}, t371{}, t372{}, t373{}, t375{}, t376{}, t379{}, t38{}, t383{}, t385{}, t387{}, t389{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t397{}, t399{}, t4{}, t401{}, t402{}, t403{}, t405{}, t406{}, t407{}, t408{}, t409{}, t41{}, t411{}, t412{}, t413{}, t414{}, t416{}, t417{}, t418{}, t419{}, t420{}, t421{}, t422{}, t424{}, t426{}, t427{}, t45{}, t47{}, t49{}, t51{}, t52{}, t53{}, t55{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t70{}, t72{}, t75{}, t77{}, t79{}, t8{}, t80{}, t82{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t125{}, t236{}, t237{}, t286{}, t287{}, t299{}, t300{}, t309{}, t310{}, t319{}, t320{}, t332{}, t333{}, t37{}, t381{}, t382{}, t43{}, t44{}, t57{}, t74{}, t84{};
    bool cnd_200424{}, cnd_200a64{}, cnd_200d68{};
    const Frame fr(272);   // 272 bytes of locals
    *G<u32>(fr + 0xb4) = 1;
    t1 = (u32)sub_307B84(fr + 0xc, 0, 1);
    t2 = (u32)sub_304448(fr + 0xc);
    *G<float>(fr + 0xa8) = 3750.0f;
    *G<float>(fr + 0xac) = 60.0f;
    *G<float>(fr + 0xb0) = 2950.0f;
    *G<float>(fr + 0) = 3750.0f;
    *G<float>(fr + 4) = 266.0f;
    *G<float>(fr + 8) = 3503.5f;
    t3 = (u32)sub_304378(fr + 0xc, fr + 0, fr + 0xa8, 0x5b8c20);
    t4 = xr.r1;
    r0 = t3;
    r6 = 1;
    r2 = 0;
    r1 = t4;
    f17 = 0.20000000298023224f;
    r3 = 0;
    r14 = 0;
    f18 = 0.1599999964237213f;
    f16 = 1.0f;
    f19 = 0.10000000149011612f;
L_1ffb08:
    t6 = (u32)sub_303E90(*G<u32>(0x540a10), 0x48);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t8 = (u32)sub_30985C(*G<u32>(0x540a10), 0x48, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if (r6 == 1) { t9 = *G<u32>(t8 + 0x36c); }
    r9 = 0x540a10;
    r1 = 0;
    r0 = ((r6 == 1) ? t9 : t8);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = t8;
    if (r6 != 1) {
        if (r6 == 2) { t10 = *G<u32>(r4 + 0x370); }
        r0 = ((r6 == 2) ? t10 : r0);
        if (r6 != 2) {
            if (r6 == 3) { t11 = *G<u32>(r4 + 0x374); }
            r0 = ((r6 == 3) ? t11 : r0);
            if (r6 != 3) {
                if (r6 == 4) { t12 = *G<u32>(r4 + 0x378); }
                r0 = ((r6 == 4) ? t12 : r0);
                if (r6 != 4) goto L_1ffb70;
            }
        }
    }
    *G<u32>(r4 + 0x368) = r0;
L_1ffb70:
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t14 = (u32)sub_304688(*G<u32>(r9), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t16 = (u32)sub_309828(t14);
    *G<u32>(fr + 0xa8) = t14;
    t17 = *G<u8>(0x5b8219);
    r3 = 0;
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = t14;
    r10 = 0x5b8214;
    if (t17 != 0) {
        t18 = (u32)sub_2C135C();
        *G<u32>(fr + 0xb0) = t18;
        t19 = (u32)sub_2C133C();
        *G<u32>(fr + 0xac) = t19;
        t20 = (u32)sub_2C131C();
        *G<u32>(fr + 0) = t20;
        t21 = *G<u32>(r10 + 8);
        t22 = *G<u32>(r10 + 0xc);
        t23 = *G<u32>(r10 + 0x10);
        t24 = (u32)sub_2C12FC();
        r11 = fr + 0xa8;
        r0 = t24;
        r14 = 0;
        r6 = t21;
        r8 = t22;
        r5 = t23;
        if (t24 != 0) {
            t26 = (u32)sub_2C1290(r5 - *G<u32>(fr + 0xb0));
            t28 = (u32)sub_2C1250(r6 - *G<u32>(fr + 0xac));
            t30 = (u32)sub_2C1214(r8 - *G<u32>(fr + 0));
            *G<u32>(0x51b7f4) = r7;
            *G<u8>(r10 + 6) = r7;
            r0 = 0x51b7f0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t31 = *G<u8>(r10 + 6);
            r0 = t31;
            if (t31 != 1) {
                if (r0 == 2) goto L_1ffe4c;
                goto L_20007c;
            }
            t32 = *G<u32>(fr + 0xa8);
            t33 = *G<u32>(fr + 0xb0);
            *G<u32>(fr + 0) = t32;
            r0 = t32;
            r1 = t33;
            if (r5 < t33) {
                r8 = r1 - r5;
                if (r1 != r5) {
                    t35 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f16, f1, 0, 0, f2, f3);
                    t37 = xr.s1;
                    t38 = (u32)sub_303DFC(7, 0x2abb, 0, 0, 0.0f, t37);
                    t41 = vcallx(t38, 7, 0, 0, *G<u32>(*G<u32>(t38) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    t44 = xr.s1;
                    t43 = xr.s0;
                    *G<u32>(fr + 0xb8) = r8;
                    *G<u32>(fr + 0xbc) = 0;
                    *G<u32>(fr + 0xc0) = 0;
                    *G<u32>(fr + 0xc4) = 0;
                    t45 = (u32)sub_2C1194(*G<u32>(fr + 0), 0x2aa9, fr + 0xb8, 0, t43, t44);
                    t47 = (u32)sub_2F4328(*G<u32>(r9), 7, 0, 0, 0.0f, 0.0f);
                    t49 = (u32)sub_303E90(*G<u32>(r9), 7);
                    r0 = t49;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t51 = (u32)sub_2C0FC0(r5, *G<u32>(fr + 0xb0));
            r1 = 0;
            r0 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t51 != 0) {
                t52 = *G<u32>(fr + 0xa8);
                t53 = (u32)sub_2D7314(t52, 0, r2, r3, f0, f1);
                *G<u8>(t52 + 0x399) = 2;
                t55 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                t57 = xr.s1;
                *G<u32>(fr + 8) = r7;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r7;
                t58 = (u32)sub_3095D4(t52, 0x2ab6, r7, r7, 0.0f, t57, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t59 = xr.r1;
                r8 = t52;
                r0 = t58;
                r1 = t59;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = 0x5408e8;
            L_1ffd38:
                t60 = (u32)sub_309588(r8);
                r0 = t60;
                r14 = 0;
                if (t60 != 0) {
                    t62 = (u32)sub_320DD4(*G<u32>(r5));
                    r0 = t62;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1ffd38;
                }
                t63 = (u32)sub_30949C(r8, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t63;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t64 = *G<u32>(fr + 0xa8);
            t66 = (u32)sub_2C0CD4(t64, *G<u32>(fr + 0xb0));
            t67 = *G<u32>(fr + 0xa8);
            t69 = (u32)sub_2C0ADC(t67, r6, *G<u32>(fr + 0xac), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t70 = *G<u32>(fr + 0xa8);
            t72 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            t74 = xr.s1;
            *G<u32>(fr + 0xc8) = 1;
            *G<u32>(fr + 0xcc) = 0;
            *G<u32>(fr + 0xd0) = 0;
            *G<u32>(fr + 0xd4) = 0;
            t75 = (u32)sub_2C1194(t70, 0x2aad, fr + 0xc8, 0, 0.0f, t74);
            t77 = (u32)sub_2FDFAC(0, 0xf1, 1, 0);
            t79 = (u32)sub_2C166C(r4, 0, 0, 0, 0.0f);
            r0 = t79;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t70;
            goto L_20007c;
        L_1ffe4c:
            t80 = *G<u32>(fr + 0xa8);
            t82 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f16, f1, 0, 0, f2, f3);
            t84 = xr.s1;
            *G<u32>(fr + 8) = r7;
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            t85 = (u32)sub_3095D4(t80, 0x2ab7, r7, r7, 0.0f, t84, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t86 = xr.r1;
            r6 = 0x540d80;
            r8 = t80;
            r2 = 0;
            r0 = t85;
            r1 = t86;
            r3 = 0;
            r14 = 0;
            r5 = 0x5408e8;
        L_1ffe8c:
            t87 = (u32)sub_309588(r8);
            r0 = t87;
            r14 = 0;
            if (t87 != 0) {
                t89 = (u32)sub_320DD4(*G<u32>(r5));
                r0 = t89;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1ffe8c;
            }
            t90 = (u32)sub_30949C(r8, 1, 0, 0, f0, f1, 0, 0, f2, f3);
            t92 = (u32)sub_2F7DC4(0, 0xf0, 1);
            t93 = xr.r1;
            *G<u32>(fr + 0xac) = t92;
            r1 = t93;
            r0 = t92;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = 0x530640;
            if (t92 >= 2) {
                t94 = *G<u32>(fr + 0xa8);
                *G<u32>(fr + 0xb0) = t94;
                t95 = (u32)sub_2D7314(t94, 0, r2, r3, f0, f1);
                *G<u8>(*G<u32>(fr + 0xb0) + 0x399) = 2;
                t97 = *G<u32>(fr + 0xb0);
                *G<u32>(fr + 8) = r7;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r7;
                t98 = (u32)sub_3095D4(t97, 0x2ab8, r7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t99 = xr.r1;
                r0 = t98;
                r1 = t99;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_1fff1c:
                t101 = (u32)sub_309588(*G<u32>(fr + 0xb0));
                r0 = t101;
                r14 = 0;
                if (t101 != 0) {
                    t103 = (u32)sub_320DD4(*G<u32>(r5));
                    r0 = t103;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1fff1c;
                }
                t105 = (u32)sub_30949C(*G<u32>(fr + 0xb0), 1, 0, 0, f0, f1, 0, 0, f2, f3);
                t108 = (u32)sub_303084(0, *G<u32>(fr + 0xa8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t111 = (u32)sub_303E90(*G<u32>(r9), 8);
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r7;
                t113 = (u32)sub_304688(*G<u32>(r9), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                *G<u32>(fr + 0) = t113;
                t115 = (u32)sub_309828(t113);
                t116 = *G<u32>(fr + 0);
                *G<u32>(fr + 0xa8) = t116;
                *G<u32>(fr + 0xb0) = t116;
                t117 = (u32)sub_2D7314(t116, 0, 0, 0, 0.0f, 0.0f);
                *G<u8>(*G<u32>(fr + 0xb0) + 0x399) = 2;
                t119 = *G<u32>(fr + 0xb0);
                *G<u32>(fr + 8) = r7;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r7;
                t120 = (u32)sub_3095D4(t119, 0x2ab9, r7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t123 = (u32)sub_132A44(*G<u32>(r6), 0x23, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                t124 = xr.r1;
                t125 = xr.s1;
                r0 = t123;
                r1 = t124;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t125;
            L_1fffe0:
                t127 = (u32)sub_309588(*G<u32>(fr + 0xb0));
                r0 = t127;
                r14 = 0;
                if (t127 != 0) {
                    t129 = (u32)sub_320DD4(*G<u32>(r5));
                    r0 = t129;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1fffe0;
                }
                t131 = (u32)sub_30949C(*G<u32>(fr + 0xb0), 1, 0, 0, f0, f1, 0, 0, f2, f3);
                t134 = (u32)sub_2FDFAC(0, 0xf0, 0 - *G<u32>(fr + 0xac), 0);
                t137 = (u32)sub_2FDFAC(0, 0xf1, 1, 0);
                t139 = (u32)sub_2C166C(r4, 0, 0, 0, 0.0f);
                r0 = t139;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t141 = (u32)sub_2FDFAC(0, 0xf0, 1, 0);
                t142 = xr.r1;
                r0 = t141;
                r3 = 0;
                r2 = 0;
                r1 = t142;
                r14 = 0;
            }
        L_20007c:
            t143 = (u32)sub_2C0258(r11);
            *G<u8>(r10 + 6) = r7;
            t144 = (u32)sub_2C1740();
            r0 = t144;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t144 != 0) {
                t145 = (u32)sub_2C024C();
                t146 = (u32)sub_2C0230();
                t147 = (u32)sub_2C0000(t145, t146, 0, r3);
                r0 = t147;
                r14 = 0;
                r5 = t145;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            *G<u8>(r10 + 5) = r7;
            t148 = (u32)sub_2C7358(0, 0, 0, 0, 0.0f, f1);
            r0 = t148;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t149 = *G<u32>(fr + 0xa8);
    t150 = *G<u32>(0x51b7f4);
    t151 = (u32)sub_2C1740();
    r0 = t151;
    r6 = t149;
    r8 = t150;
    r14 = 0;
    if (t151 != 0) {
        t152 = (u32)sub_2BFFE4();
        t153 = *G<u32>(t152 + 8);
        r0 = t152;
        r14 = 0;
        r5 = t153;
    } else {
        t154 = (u32)sub_2BFFC8();
        r0 = t154;
        r14 = 0;
        r5 = t154;
    }
    t155 = (u32)sub_2D7314(r6, 0, r2, r3, f0, f1);
    *G<u8>(r6 + 0x399) = 2;
    r0 = t155;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 2;
    if (r5 != 0) {
        *G<u32>(fr + 8) = r7;
        r3 = r5;
        r2 = r7;
        if ((s32)r8 < (s32)3) goto L_200174;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 0) = r8;
        t156 = (u32)sub_3095D4(r6, 0x2aa5, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t157 = xr.r1;
        r1 = t157;
        r0 = t156;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_200188;
    }
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t158 = (u32)sub_3095D4(r6, 0x2aa4, r7, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t159 = xr.r1;
    r2 = 0;
    r1 = t159;
    r3 = 0;
    r0 = t158;
    r14 = 0;
    goto L_200188;
L_200174:
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r2;
    t160 = (u32)sub_3095D4(r6, 0x2aa3, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t161 = xr.r1;
    r1 = t161;
    r0 = t160;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_200188:
    t162 = (u32)sub_309828(r4);
    t163 = (u32)sub_309828(r4);
    t164 = *G<u8>(r4 + 0x22c);
    r0 = *G<u32>(r4 + 0x368);
    r1 = r4 + 0x228;
    r2 = t164;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t164 == 1) {
        *G<u32>(r1 + 0xa4) = r0;
        t166 = *G<u32>(r1);
        *G<u32>(r1) = (t166 & 0xfffffff9) | 1;
        r0 = (t166 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t168 = *G<u32>(r4 + 0x364);
    t169 = *G<u32>(t168 + 8);
    r0 = t169;
    r1 = t168;
    if (t169 != 0) {
        t170 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t170 | 1;
        r2 = t170 | 1;
    }
    t171 = *G<u32>(r1 + 0xc);
    r0 = t171;
    if (t171 != 0) {
        t172 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t172 | 1;
        r1 = t172 | 1;
    }
    t173 = *G<u32>(r4 + 0x14);
    r0 = t173;
    if (t173 == 0) {
        t174 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t174 | 1;
        r0 = t174;
        r1 = t174 | 1;
    }
    t175 = *G<u8>(r4 + 0x388);
    r0 = t175;
    r5 = ((t175 != 1) ? 0x540948 : r5);
    r8 = ((t175 != 1) ? 0x5408e8 : r8);
    if (t175 != 1) {
    L_200230:
        t176 = *G<u8>(r4 + 0x388);
        r0 = t176;
        switch (t176) {
            case 0: goto L_20025c;
            case 1: goto L_20028c;
            case 2: goto L_2002b8;
            case 3: goto L_2002d0;
            case 4: goto L_2002e8;
            case 5: goto L_200300;
            case 6: goto L_200318;
        }
        goto L_20028c;
    L_20025c:
        t177 = *G<u32>(r4 + 0x14);
        r0 = t177;
        if (t177 == 0) {
            t178 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t178 | 1;
            r0 = t178;
            r1 = t178 | 1;
        }
        t180 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t180;
        if ((t180 + 1) != 0) goto L_200298;
        t182 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t182;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_20028c:
        t183 = *G<u8>(r4 + 0x388);
        r0 = t183;
        if (t183 != 1) goto L_200230;
    }
L_200298:
    switch (r6) {
        case 0: goto L_200338;
        case 1: goto L_2006d8;
        case 2: goto L_200664;
        case 3: goto L_200468;
        case 4: goto L_20037c;
    }
    goto L_200ca8;
L_2002b8:
    t184 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    *G<u8>(r4 + 0x388) = 1;
    r0 = t184;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 1;
    goto L_200298;
L_2002d0:
    t185 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    *G<u8>(r4 + 0x388) = 1;
    r0 = t185;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 2;
    goto L_200298;
L_2002e8:
    t186 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    *G<u8>(r4 + 0x388) = 1;
    r0 = t186;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 3;
    goto L_200298;
L_200300:
    t187 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    *G<u8>(r4 + 0x388) = 1;
    r0 = t187;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 4;
    goto L_200298;
L_200318:
    t188 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t189 = (u32)sub_2C024C();
    *G<u8>(r4 + 0x388) = 1;
    r0 = t189;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_200298;
L_200338:
    t190 = (u32)sub_2BFECC(0, 0, 0, 0, 0.0f, f1);
    t191 = (u32)sub_303F58(1, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t193 = (u32)sub_2BFE3C(1, 1, r4, *G<u32>(fr + 0xa8), 0.0f, 0.0f);
    t195 = (u32)sub_2BFE28(*G<u32>(0x530640) + 0x54);
    r0 = t195;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_200cb4;
L_20037c:
    t197 = (u32)sub_2BFE3C(1, 0, r4, *G<u32>(fr + 0xa8), f0, f1);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t199 = (u32)sub_304688(*G<u32>(r9), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t201 = (u32)sub_309828(t199);
    t202 = *G<u32>(0x4d18ac);
    t203 = *G<u32>(0x4d18b0);
    *G<u32>(fr + 0xb8) = t202;
    *G<u32>(fr + 0xbc) = t203;
    t204 = (u32)sub_2D7314(t199, 0, 0, 0, 0.0f, 0.0f);
    *G<u8>(t199 + 0x399) = r11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t204;
    r14 = 0;
    r5 = t199;
    r8 = 0x5408e8;
    r4 = 0;
    r10 = fr + 0xb8;
L_2003dc:
    t205 = *G<u32>(r10 + (r4 << 2));
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t206 = (u32)sub_3095D4(r5, t205, r7, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t207 = xr.r1;
    r1 = t207;
    r2 = 0;
    r0 = t206;
    r3 = 0;
    r14 = 0;
L_2003fc:
    t208 = (u32)sub_309588(r5);
    r0 = t208;
    r14 = 0;
    if (t208 != 0) {
        t210 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t210;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2003fc;
    }
    t211 = (u32)sub_30949C(r5, ((r4 == 1) ? 0 : ((r4 != 1) ? 1 : r1)), 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_200424 = (r4 + 1) < 2;
    r1 = 0;
    r0 = t211;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_200424) goto L_2003dc;
    t213 = (u32)sub_303084(0, r5, r2, r3, f0, f1, 0, 0, f2, f3);
    t216 = (u32)sub_303E90(*G<u32>(r9), 8);
    r0 = t216;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_200ca8;
L_200468:
    t217 = (u32)sub_2BFE08();
    t219 = (u32)sub_2BFE3C(0, 1, r4, *G<u32>(fr + 0xa8), f0, f1);
    t220 = (u32)sub_2F5220(0, 0, 0, 0, 0.03999999910593033f);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t222 = (u32)sub_30985C(*G<u32>(r9), 0x46, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t223 = (u32)sub_327A78(t222, fr + 0xc);
    t225 = (u32)sub_304050(*G<u32>(r9), t222, 1, 0, 0.0f, 0.0f);
    t226 = (u32)sub_303EEC(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t227 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t228 = (u32)sub_2BFE08();
    r0 = t228;
    r14 = 0;
    r5 = t217;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r8 = fr + 0xc;
    r4 = t222;
    if (t228 == t217) goto L_200ca8;
    t229 = (u32)sub_303F0C();
    t230 = (u32)sub_2C1740();
    r0 = t230;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t230 == 0) goto L_200ca8;
    t231 = (u32)sub_303DFC(0, 0x2ac7, 0, 0, 0.0f, f1);
    t234 = vcallx(t231, 7, 0, 0, *G<u32>(*G<u32>(t231) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t237 = xr.s1;
    t236 = xr.s0;
    t238 = (u32)sub_2F4328(*G<u32>(r9), 0, 0, 0, t236, t237);
    t240 = (u32)sub_303E90(*G<u32>(r9), 0);
    r1 = 0;
    r0 = t240;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t234;
    if (t234 == 0) goto L_200ca8;
    t241 = (u32)sub_303DFC(4, 0x2aba, 0, 0, 0.0f, f1);
    t244 = vcallx(t241, 7, 0, 0, *G<u32>(*G<u32>(t241) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t245 = (u32)sub_161F2C();
    t246 = (u32)sub_2C1740();
    r1 = 0;
    r0 = t246;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t241;
    r5 = ((t246 == 0) ? 0x5408e8 : r5);
    if (t246 == 0) {
    L_2005ac:
        t247 = (u32)sub_2BFDE8();
        r0 = t247;
        r14 = 0;
        if (t247 != 2) {
            t249 = (u32)sub_320DD4(*G<u32>(r5));
            t250 = (u32)sub_2C1740();
            r0 = t250;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t250 == 0) goto L_2005ac;
        }
    }
    t251 = (u32)sub_2BFDE8();
    r0 = t251;
    r14 = 0;
    if (t251 != 2) goto L_200628;
    t253 = (u32)sub_2BFE28(*G<u32>(0x530640) + 0x54);
    t254 = (u32)sub_2BFECC(0, 0, 0, 0, 0.0f, f1);
    r0 = t254;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = 0x5408e8;
L_200614:
    t255 = (u32)sub_2C12FC();
    r0 = t255;
    r14 = 0;
    if (t255 == 0) goto L_200650;
L_200628:
    t257 = (u32)sub_304050(*G<u32>(r9), r4, 1, 0, f0, f1);
    t259 = (u32)sub_303E90(*G<u32>(r9), 4);
    r0 = t259;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_200ca8;
L_200650:
    t261 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t261;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_200614;
L_200664:
    t263 = (u32)sub_2BFE3C(0, 1, r4, *G<u32>(fr + 0xa8), f0, f1);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t265 = (u32)sub_30985C(*G<u32>(r9), 0x47, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t266 = (u32)sub_21084C(t265, fr + 0xc);
    t268 = (u32)sub_304050(*G<u32>(r9), t265, 1, 0, 0.0f, 0.0f);
    t269 = (u32)sub_303EEC(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t270 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t270;
    r14 = 0;
    r5 = fr + 0xc;
    r4 = t265;
    goto L_200ca8;
L_2006d8:
    t271 = (u32)sub_2C1740();
    r5 = 0;
    r0 = t271;
    r14 = 0;
    if (t271 != 0) {
        t273 = (u32)sub_2F7DC4(0, 0xf1, 1);
        t274 = xr.r1;
        r8 = 0x530640;
        r2 = 0;
        r1 = t274;
        r0 = t273;
        r3 = 0;
        r14 = 0;
        if (t273 == 0) goto L_2008b4;
        t275 = *G<u32>(r10);
        r0 = t275;
        if (t275 == 3) goto L_200910;
        goto L_200aa0;
    }
    t277 = (u32)sub_2BFE3C(1, 0, r4, *G<u32>(fr + 0xa8), f0, f1);
    t279 = (u32)sub_26F0B4(*G<u32>(0x530640), 7);
    t280 = xr.r1;
    r3 = 0;
    r2 = 0;
    r1 = t280;
    r0 = t279;
    r14 = 0;
    r5 = 0x530640;
    if ((t279 + 1) != 0) {
        t281 = (u32)sub_303DFC(0, 0x2ac7, 0, 0, 0.0f, f1);
        t284 = vcallx(t281, 7, 0, 0, *G<u32>(*G<u32>(t281) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t287 = xr.s1;
        t286 = xr.s0;
        t288 = (u32)sub_2F4328(*G<u32>(r9), 0, 0, 0, t286, t287);
        t290 = (u32)sub_303E90(*G<u32>(r9), 0);
        r1 = 0;
        r0 = t290;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t284;
        if (t284 == 0) goto L_200ca8;
    }
    t292 = (u32)sub_26F0B4(*G<u32>(r5), 7);
    t293 = xr.r1;
    r0 = t292;
    r1 = t293;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t292 + 1) == 0) {
        t294 = (u32)sub_303DFC(2, 0x2ad4, 0, 0, 0.0f, f1);
        t297 = vcallx(t294, 7, 0, 0, *G<u32>(*G<u32>(t294) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t300 = xr.s1;
        t299 = xr.s0;
        t301 = (u32)sub_2F4328(*G<u32>(r9), 2, 0, 0, t299, t300);
        t303 = (u32)sub_303E90(*G<u32>(r9), 2);
        t304 = (u32)sub_303DFC(2, 0x2ad5, 0, 0, 0.0f, 0.0f);
        r1 = *G<u32>(t304);
        r0 = t304;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_20083c;
    L_20083c:
        t306 = *G<u32>(r1 + 0x1c);
        t307 = fcallx(t306, r0, r2, r2, t306, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t310 = xr.s1;
        t309 = xr.s0;
        t311 = (u32)sub_2F4328(*G<u32>(r9), 2, 0, 0, t309, t310);
        t313 = (u32)sub_303E90(*G<u32>(r9), 2);
        t314 = (u32)sub_303DFC(2, 0x2ad3, 0, 0, 0.0f, 0.0f);
        t317 = vcallx(t314, 7, 0, 0, *G<u32>(*G<u32>(t314) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t320 = xr.s1;
        t319 = xr.s0;
        t321 = (u32)sub_2F4328(*G<u32>(r9), 2, 0, 0, t319, t320);
        t323 = (u32)sub_303E90(*G<u32>(r9), 2);
        r3 = 0;
        r1 = 0;
        r0 = t323;
        r2 = 0;
        r14 = 0;
    }
    t324 = (u32)sub_3C5C4C(0, 0, 0, r3);
    r0 = t324;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_200ca8;
L_2008b4:
    t326 = (u32)sub_2BFE3C(1, 0, r4, *G<u32>(fr + 0xa8), f0, f1);
    t327 = (u32)sub_303DFC(2, 0x2ac5, 0, 0, 0.0f, 0.0f);
    t330 = vcallx(t327, 7, 0, 0, *G<u32>(*G<u32>(t327) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t333 = xr.s1;
    t332 = xr.s0;
    t334 = (u32)sub_2F4328(*G<u32>(r9), 2, 0, 0, t332, t333);
    t336 = (u32)sub_303E90(*G<u32>(r9), 2);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t336;
    r14 = 0;
    goto L_200ca8;
L_200910:
    t337 = (u32)sub_2C1740();
    r0 = t337;
    r14 = 0;
    if (t337 == 0) goto L_200aa0;
    t339 = (u32)sub_2BFE3C(1, 0, r4, *G<u32>(fr + 0xa8), f0, f1);
    t340 = (u32)sub_303DFC(4, 0x2aba, 0, 0, 0.0f, 0.0f);
    t343 = vcallx(t340, 7, 0, 0, *G<u32>(*G<u32>(t340) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t340;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t343;
    r14 = 0;
    r5 = t339;
    r11 = 0x5408e8;
L_20096c:
    t344 = (u32)sub_2BFD68(0, 0, 0, r3);
    r0 = t344;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t344 != 0) {
        t346 = (u32)sub_320DD4(*G<u32>(r11));
        r0 = t346;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_20096c;
    }
    t347 = (u32)sub_165020();
    t348 = (u32)sub_2C1740();
    r0 = t348;
    r1 = 0;
    r14 = 0;
    if (t348 == 0) {
    L_2009b4:
        t349 = (u32)sub_2BFDE8();
        r0 = t349;
        r14 = 0;
        if (t349 != 2) {
            t351 = (u32)sub_320DD4(*G<u32>(r11));
            t352 = (u32)sub_2C1740();
            r0 = t352;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t352 == 0) goto L_2009b4;
        }
    }
    t353 = (u32)sub_2BFDE8();
    r0 = t353;
    r14 = 0;
    if (t353 != 2) goto L_200a28;
    t355 = (u32)sub_2BFE28(*G<u32>(r8) + 0x54);
    t356 = (u32)sub_2BFECC(0, 0, 0, 0, 0.0f, f1);
    r0 = t356;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_200a14:
    t357 = (u32)sub_2C12FC();
    r0 = t357;
    r14 = 0;
    if (t357 == 0) goto L_200ac8;
L_200a28:
    t358 = *G<u32>(fr + 0);
    t360 = (u32)sub_304050(*G<u32>(r9), t358, 1, 0, f0, f1);
    t362 = (u32)sub_303E90(*G<u32>(r9), 4);
    t363 = (u32)sub_2C024C();
    *G<u32>(t363 + 0x2c) = 0xffffffff;
    r1 = 1;
    r0 = t363;
    r2 = 1;
    r3 = 0xffffffff;
    r14 = 0;
    r11 = t363;
L_200a64:
    *G<u32>((r0 + (r2 << 2)) + 0x2c) = r3;
    *G<u32>((r0 + ((r2 + 1) << 2)) + 0x2c) = r3;
    cnd_200a64 = (r1 + 2) < 0xb;
    r12 = r0 + (r2 << 2);
    r1 = r1 + 2;
    r8 = r0 + ((r2 + 1) << 2);
    r2 = r2 + 2;
    if (cnd_200a64) goto L_200a64;
    *G<u32>(r11 + 0x58) = r7;
    t364 = (u32)sub_2C0230();
    t365 = (u32)sub_2C0000(r11, t364, 0, r3);
    *G<u32>(r10) = r7;
    r0 = t365;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_200aa0:
    t366 = (u32)sub_2C1740();
    r0 = t366;
    r14 = 0;
    if (t366 == 0) goto L_200b14;
    t367 = (u32)sub_2C12FC();
    r0 = t367;
    r14 = 0;
    if (t367 == 0) goto L_200adc;
    goto L_200b14;
L_200ac8:
    t369 = (u32)sub_320DD4(*G<u32>(r11));
    r0 = t369;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_200a14;
L_200adc:
    t370 = (u32)sub_2C024C();
    t371 = *G<u32>(t370 + 0x5c);
    r0 = t371;
    r14 = 0;
    if (t371 != 0) {
        t372 = (u32)sub_2C1740();
        r0 = t372;
        r14 = 0;
        if (t372 == 0) goto L_200c8c;
        t373 = (u32)sub_2C12FC();
        r0 = t373;
        r14 = 0;
        if (t373 == 0) goto L_200b78;
        goto L_200c8c;
    }
L_200b14:
    if (r5 == 0) {
        t375 = (u32)sub_2BFE3C(1, 0, r4, *G<u32>(fr + 0xa8), f0, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t375;
        r14 = 0;
    }
    t376 = (u32)sub_303DFC(2, 0x2ac6, 0, 0, 0.0f, f1);
    t379 = vcallx(t376, 7, 0, 0, *G<u32>(*G<u32>(t376) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t382 = xr.s1;
    t381 = xr.s0;
    t383 = (u32)sub_2F4328(*G<u32>(r9), 2, 0, 0, t381, t382);
    t385 = (u32)sub_303E90(*G<u32>(r9), 2);
    r1 = 0;
    r0 = t385;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_200ca8;
L_200b78:
    if (r5 == 0) {
        t387 = (u32)sub_2BFE3C(0, 1, r4, *G<u32>(fr + 0xa8), f0, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t387;
        r14 = 0;
        r5 = t387;
    }
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t389 = (u32)sub_30985C(*G<u32>(r9), 0x49, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t390 = (u32)sub_2C133C();
    *G<u32>(r10 + 8) = t390;
    t391 = (u32)sub_2C131C();
    *G<u32>(r10 + 0xc) = t391;
    t392 = (u32)sub_2C135C();
    *G<u32>(r10 + 0x10) = t392;
    t393 = (u32)sub_32D250(t389, fr + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t393;
    r11 = fr + 0xc;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r8 = t389;
    r7 = 0;
    if (t393 != 0) {
        if (r0 != 1) goto L_200c68;
        t394 = (u32)sub_2EDFAC(5, 0);
        t395 = (u32)sub_2E6224(1);
        t397 = (u32)sub_2F0248(0x20, 0, 0, 0, *G<float>(0x49f580), f16, 0, 0, f2, f3);
        t399 = (u32)sub_304050(*G<u32>(r9), r8, 1, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t399;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r7 = 1;
    } else {
        t401 = (u32)sub_304050(*G<u32>(r9), r8, 1, 0, f0, f1);
        r0 = t401;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_200c68:
    t402 = (u32)sub_303EEC(0, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    t403 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    if (r7 != 0) { *G<u32>(fr + 0xb4) = ((r7 != 0) ? 0 : t403); }
    r0 = ((r7 != 0) ? 0 : t403);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_200c8c:
    if (r5 == 0) {
        t405 = (u32)sub_2BFE3C(1, 0, r4, *G<u32>(fr + 0xa8), f0, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t405;
        r14 = 0;
    }
L_200ca8:
    t406 = *G<u32>(fr + 0xb4);
    r0 = t406;
    if (t406 != 0) goto L_1ffb08;
L_200cb4:
    t407 = (u32)sub_309358(7);
    t408 = (u32)sub_30A6B4(fr + 0xa8, t407);
    t409 = (u32)sub_308C28(fr + 0xa8, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t411 = (u32)sub_308CEC(fr + 0xa8, 1);
    t412 = (u32)sub_309358(8);
    t413 = (u32)sub_30A6B4(fr + 0xc0, t412);
    t414 = (u32)sub_308C28(fr + 0xc0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t416 = (u32)sub_308CEC(fr + 0xc0, 1);
    t417 = (u32)sub_3084E0();
    r7 = 1;
    r0 = t417;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t417;
    r4 = 0;
    if (t417 > 0) {
    L_200d2c:
        t418 = (u32)sub_2F086C(r4);
        r0 = t418;
        r1 = 0;
        r14 = 0;
        r5 = t418;
        if (t418 != 0) {
            t419 = (u32)sub_2FA654(r0, r7, 0, 0, f0, f1, 0, 0, f2, f3);
            t420 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = ((r7 == 0) ? (t420 & 0xffffff7f) : (t420 | 0x80));
            t421 = (u32)sub_2D5C84(r5, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t421;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_200d68 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_200d68) goto L_200d2c;
    }
    t422 = (u32)sub_309284(fr + 0xc0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t424 = (u32)sub_309284(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t426 = (u32)sub_2EE344(fr + 0xc);
    t427 = (u32)sub_2EE220(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    return t427;
}

// 0x200dbc: machine-generated draft
// not decompiled yet: sub_166034, sub_200F64, sub_201758, sub_2BFD68, sub_2BFDE8, sub_2BFE28, sub_2BFECC, sub_2BFFE4, sub_2C12FC, sub_2C1740, sub_2F5220, sub_303DFC, sub_303E90, sub_304050, sub_320DD4, sub_3CD40C
GFUNC(0x200dbc, u32, sub_200DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t35{}, t4{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2C1740();
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        t4 = (u32)sub_303DFC(4, 0x2aba, 0, 0, 0.0f, 0.0f);
        t7 = vcall(t4, 7, 0, 0);
        t8 = (u32)sub_200F64(t4, 0, 0, 0);
        r5 = 0x5408e8;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t8 != 0) {
            t9 = (u32)sub_201758(r4, 0, 0, r3);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
            L_200e20:
                t10 = (u32)sub_2BFD68(0, 0, 0, r3);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 != 0) {
                    t12 = (u32)sub_320DD4(*G<u32>(r5));
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_200e20;
                }
                t13 = (u32)sub_166034();
                t14 = (u32)sub_2C1740();
                r0 = t14;
                r1 = 0;
                r14 = 0;
                if (t14 == 0) {
                L_200e68:
                    t15 = (u32)sub_2BFDE8();
                    r0 = t15;
                    r14 = 0;
                    if (t15 != 2) {
                        t17 = (u32)sub_320DD4(*G<u32>(r5));
                        t18 = (u32)sub_2C1740();
                        r0 = t18;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t18 == 0) goto L_200e68;
                    }
                }
                t19 = (u32)sub_2BFDE8();
                r0 = t19;
                r14 = 0;
                r6 = 0x540a10;
                if (t19 != 2) {
                    t20 = (u32)sub_2BFFE4();
                    t22 = (u32)sub_3CD40C(*G<u32>(t20 + 8));
                    t23 = (u32)sub_2F5220(0, 0, 0, 0, 2.0f);
                    t25 = (u32)sub_304050(*G<u32>(r6), r4, 1, 0, 0.0f, 0.0f);
                    return sub_303E90(*G<u32>(r6), 4);
                }
                t27 = (u32)sub_2BFECC(0, 0, 0, 0, 0.0f, f1);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_200ef4:
                t28 = (u32)sub_2C12FC();
                r0 = t28;
                r14 = 0;
                if (t28 != 0) {
                    t30 = (u32)sub_2BFE28(*G<u32>(0x530640) + 0x54);
                    t32 = (u32)sub_304050(*G<u32>(r6), r4, 1, 0, f0, f1);
                    return sub_303E90(*G<u32>(r6), 4);
                }
                t35 = (u32)sub_320DD4(*G<u32>(r5));
                r0 = t35;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_200ef4;
            }
        }
    }
    return r0;
}

// 0x200f64: machine-generated draft
// not decompiled yet: sub_2BFD40, sub_2BFD68, sub_2BFDE8, sub_2BFECC, sub_2C12FC, sub_2C131C, sub_2C133C, sub_2C135C, sub_2C1740, sub_303E90, sub_304050, sub_320DD4
GFUNC(0x200f64, u32, sub_200F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t27{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r7 = r0;
    r8 = 0x5408e8;
L_200f70:
    t1 = (u32)sub_2BFD68(0, 0, 0, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_200f70;
    }
    t5 = (u32)(s32)*G<s8>(*G<u32>(0x530640) + 0x3fb);
    t6 = (u32)sub_2C133C();
    t7 = (u32)sub_2C131C();
    t8 = *G<u32>(0x5b821c);
    t9 = *G<u32>(0x5b8224);
    t10 = *G<u32>(0x5b8220);
    r0 = ((t7 >= 0x270f) ? 0x270f : t7);
    r5 = t9;
    r14 = 0;
    r9 = 0x270f;
    r4 = ((t6 >= 0x270f) ? 0x270f : t6);
    r1 = t10;
    r6 = t8;
    if (t5 != 0) {
        if (r1 >= r0) goto L_201030;
        if (r9 < r0) goto L_201030;
        t11 = (u32)sub_2BFD40(0, 1);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_2C135C();
        r0 = t12 - r5;
        r14 = 0;
        if (r6 < r4) {
            r1 = ((r9 >= r4) ? 0x186a0 : r1);
            if (r9 >= r4) goto L_20102c;
        }
        r1 = 0;
    L_20102c:
        t13 = (u32)sub_2BFD40(r0, r1);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_201030:
    t14 = (u32)sub_2C1740();
    r0 = t14;
    r14 = 0;
    if (t14 == 0) {
    L_201044:
        t15 = (u32)sub_2BFDE8();
        r0 = t15;
        r14 = 0;
        if (t15 != 2) {
            t17 = (u32)sub_320DD4(*G<u32>(r8));
            t18 = (u32)sub_2C1740();
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_201044;
        }
    }
    t19 = (u32)sub_2BFDE8();
    r0 = ((t19 != 2) ? 1 : t19);
    r14 = 0;
    if (t19 != 2) goto L_2010c8;
    t20 = (u32)sub_2BFECC(0, 0, 0, 0, 0.0f, f1);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_201090:
    t21 = (u32)sub_2C12FC();
    r0 = t21;
    r14 = 0;
    if (t21 == 0) goto L_2010cc;
    t23 = (u32)sub_304050(*G<u32>(0x540a10), r7, 1, 0, f0, f1);
    t25 = (u32)sub_303E90(*G<u32>(0x540a10), 4);
    r4 = 0x540a10;
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
L_2010c8:
    return r0;
L_2010cc:
    t27 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_201090;
}

// 0x2010fc: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2BF7D8, sub_2BF88C, sub_2BF958, sub_2BFA24, sub_2BFAEC, sub_2BFC9C, sub_2D5C84, sub_2E6C24, sub_2EE220, sub_2EE344, sub_2FCFD8, sub_2FD338, sub_2FF170, sub_303084, sub_303EEC, sub_303F0C, sub_303F58, sub_304378, sub_304448, sub_30454C, sub_304688, sub_304730, sub_307B84, sub_307DD8
GFUNC(0x2010fc, u32, sub_2010FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t23{}, t25{}, t27{}, t28{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t42{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t65{}, t66{}, t68{}, t73{}, t75{}, t76{}, t77{}, t78{}, t9{};
    float t44{}, t45{}, t46{}, t47{}, t64{}, t70{}, t79{};
    bool cnd_20122c{}, cnd_201294{}, cnd_201328{}, cnd_201410{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xc7bcac00, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = vcallx(t2, 3, 1, *G<u32>(*G<u32>(t2) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<float>(fr + 0xcc) = 0.0f;
    *G<float>(fr + 0xd0) = 1000.0f;
    *G<float>(fr + 0xd4) = 0.0f;
    t6 = (u32)sub_307DD8(t2, fr + 0xcc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t9 = (u32)sub_304688(*G<u32>(0x540a10), 0x45, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 4) = t9;
    t12 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), 0x2ad2, 0xffffffff);
    t14 = (u32)sub_2BFC9C(*G<u32>(fr + 4), t12, 0, 0, 0.0f);
    t16 = (u32)sub_2BFAEC(*G<u32>(fr + 4), 0x63);
    t18 = (u32)sub_2BFA24(*G<u32>(fr + 4), 0x12b, 0, 0, 0.0f);
    t20 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x3c);
    t23 = (u32)sub_2BF958(*G<u32>(fr + 4), t20 + 0x63, 0, 0, 0.0f);
    t25 = (u32)sub_2BF88C(*G<u32>(fr + 4), 0, 0, 0, 0.0f);
    t27 = (u32)sub_2BF7D8(*G<u32>(fr + 4), 0xf, 0, 0, 0.0f);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    r0 = t27;
    r6 = 2;
    r9 = 0;
    r3 = 0;
    r10 = 0x540898;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r8 = t2;
    f16 = 0.0f;
    r7 = 0x20f;
    r5 = fr + 0xc;
    r4 = 0x32;
L_20122c:
    *G<u32>(fr + 0) = r6;
    t28 = (u32)sub_2E6C24(r4, r7, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>((r5 + (*G<u32>(fr + 0xc) << 2)) + 4) = t28;
    t32 = vcallx(t28, 3, 0, *G<u32>(*G<u32>(t28) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t79 = xr.s3;
    t33 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t33 + 1;
    cnd_20122c = (r4 + 1) < 0x3a;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t33 + 1;
    r14 = 0;
    f3 = t79;
    r4 = r4 + 1;
    if (cnd_20122c) goto L_20122c;
    r5 = r0;
    r4 = 0;
    if (r0 > 0) {
        r11 = fr + 0xc;
        f17 = 100.0f;
        f18 = 50.0f;
        r6 = r5 - 1;
    L_201294:
        t34 = *G<u32>((r11 + (r4 << 2)) + 4);
        *G<float>(fr + 0xe4) = ((float)r4 * f17) - (float)r6 * f18;
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0xec) = f16;
        t35 = (u32)sub_307DD8(t34, fr + 0xe4);
        t37 = (u32)sub_2D5C84(t34, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        cnd_201294 = (r4 + 1) < r5;
        r0 = t37;
        r1 = 0;
        r7 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_201294) goto L_201294;
    }
    t38 = *G<u32>(fr + 0xc);
    r6 = t38;
    r7 = fr + 0xc;
    r11 = 1;
    r4 = 0;
    if (t38 > 0) {
    L_2012fc:
        t39 = *G<u32>((r7 + (r4 << 2)) + 4);
        r5 = r7 + (r4 << 2);
        r0 = t39;
        if (t39 != 0) {
            t42 = vcallx(r0, 3, r11, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t47 = xr.s3;
            t46 = xr.s2;
            t45 = xr.s1;
            t44 = xr.s0;
            t48 = (u32)sub_2D5C84(*G<u32>(r5 + 4), 0, 0, 0, t44, t45, 0, 0, t46, t47);
            r1 = 0;
            r2 = 0;
            r0 = t48;
            r3 = 0;
            r14 = 0;
        }
        cnd_201328 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_201328) goto L_2012fc;
    }
    t49 = (u32)sub_307B84(fr + 0x30, 0, 1);
    t50 = (u32)sub_304448(fr + 0x30);
    *G<float>(fr + 0xd8) = 6.699999809265137f;
    *G<float>(fr + 0xdc) = 49.099998474121094f;
    *G<float>(fr + 0xe0) = 715.5999755859375f;
    *G<float>(fr + 0xcc) = 3.200000047683716f;
    *G<float>(fr + 0xd0) = 28.0f;
    *G<float>(fr + 0xd4) = 1002.9000244140625f;
    t51 = (u32)sub_304378(fr + 0x30, fr + 0xcc, fr + 0xd8, 0x5b8c20);
    t53 = (u32)sub_30454C(4);
    t54 = (u32)sub_303EEC(2, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_303F0C();
    t56 = (u32)sub_2FD338(0x1f8b, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t57 = (u32)sub_303F58(2, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_303F0C();
    t59 = *G<u32>(fr + 0xc);
    r2 = 0;
    r1 = 0;
    r0 = t59;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f16 = 0.20000000298023224f;
    r6 = fr + 0xc;
    if (t59 > 0) {
    L_2013f4:
        t60 = *G<u32>((r6 + (r4 << 2)) + 4);
        r5 = r6 + (r4 << 2);
        r1 = t60;
        if (t60 != 0) {
            t62 = (u32)sub_2FF170(*G<u32>(r10), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t63 = xr.r1;
            t64 = xr.s1;
            *G<u32>(r5 + 4) = r9;
            r0 = t62;
            r1 = t63;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t64;
        }
        t65 = *G<u32>(fr + 0xc);
        cnd_201410 = t65 > (r4 + 1);
        r0 = t65;
        r4 = r4 + 1;
        if (cnd_201410) goto L_2013f4;
    }
    *G<u32>(fr + 0xc) = r9;
    t66 = (u32)sub_2EE344(fr + 0x30);
    t68 = (u32)sub_2FF170(*G<u32>(r10), r8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = xr.s1;
    t73 = (u32)sub_303084(0, *G<u32>(fr + 4), 0, 0, 0.0f, t70, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_30454C(3);
    t76 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_303F0C();
    t78 = (u32)sub_2EE220(fr + 0x30, 0, 0, 0, 0.0f, 0.0f);
    return t78;
}

// 0x2014d8: machine-generated draft
// not decompiled yet: sub_10D9F8
GFUNC(0x2014d8, u32, sub_2014D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{};
    t1 = *G<u8>(0x5b8218);
    r4 = 0x5b8214;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x49a43b63, 0, r3);
        t5 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x56860091, 0, 0);
        *G<u8>(r4 + 4) = 0;
        r5 = 0x540c78;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x201524: machine-generated draft
// not decompiled yet: sub_305B98, sub_307C6C
GFUNC(0x201524, u32, sub_201524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{}, t6{};
    t2 = (u32)sub_305B98();
    r0 = t2;
    r1 = 0x91fc40db;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0x91fc40db) {
        t4 = (u32)sub_307C6C(0, 0x49a43b63);
        t6 = (u32)sub_307C6C(0, 0x56860091);
        *G<u8>(0x5b8218) = 1;
        r4 = 0x540c78;
        r1 = 0x5b8214;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x20158c: machine-generated draft
GFUNC(0x20158c, u32, sub_20158C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b7f4) = 0;
    return 0;
}

// 0x2015a0: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x2015a0, u32, sub_2015A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 1.0f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xfffffdff;
        f1 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 1.0f;
        f2 = 0.15000000596046448f;
        r1 = 2;
        r3 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_201630:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x360);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_201630;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xfffffeff;
        r0 = t11 & 0xfffffeff;
    }
    return r0;
}

// 0x20167c: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x20167c, u32, sub_20167C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xffffff7f;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 0.4000000059604645f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xffffff7f;
        f1 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 0.4000000059604645f;
        f2 = 0.15000000596046448f;
        r1 = 2;
        r3 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_20170c:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x360);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_20170c;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xffffffbf;
        r0 = t11 & 0xffffffbf;
    }
    return r0;
}

// 0x201758: machine-generated draft
// not decompiled yet: sub_2BF79C, sub_2BF7C8, sub_2BFD68, sub_2BFDE8, sub_2BFE28, sub_2BFECC, sub_2C12FC, sub_2C135C, sub_2C1740, sub_303E90, sub_304050, sub_320DD4
GFUNC(0x201758, u32, sub_201758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t5{}, t6{}, t7{};
    u64 t8{}, t9{};
    bool cnd_2017f4{}, cnd_201834{};
    r7 = r0;
    r8 = 0x5408e8;
L_201764:
    t1 = (u32)sub_2BFD68(0, 0, 0, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_201764;
    }
    t5 = (u32)(s32)*G<s8>(*G<u32>(0x530640) + 0x3fb);
    t6 = (u32)sub_2BF7C8();
    t7 = *G<u32>(t6 + 0x14);
    t8 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t7 * 0xa7c5ac47;
    t9 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t7 * 0xa7c5ac47;
    t10 = (((t7 + ((((u32)(t9 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= 0x270f) ? 0x270f : (t7 + ((((u32)(t9 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
    r9 = 0x530640;
    r6 = t5;
    r0 = t10;
    r14 = 0;
    r3 = (u32)t9;
    r5 = t6;
    r1 = ((u32)(t9 >> 32) >> 0x10) * 0xfffff3cb;
    r2 = (u32)(t9 >> 32);
    r12 = 0xfffff3cb;
    r10 = 0x270f;
    r4 = ((((u32)(t8 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t8 >> 32) >> 0x10));
    if (t5 != 0) {
        t11 = (u32)sub_2C135C();
        t12 = *G<u32>(r5 + 0x10);
        cnd_2017f4 = ((r4 >= r10) ? r10 : r4) < r10;
        r0 = ((t12 >= 0x98967f) ? 0 : ((t12 < 0x98967f) ? 1 : t12));
        r14 = 0;
        r1 = ((((r4 >= r10) ? r10 : r4) < r10) ? 0x186a0 : 0x98967f);
        r4 = ((r4 >= r10) ? r10 : r4);
        if (cnd_2017f4) goto L_201844;
        t13 = (u32)sub_2BF79C(r0, 0);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_201848;
    }
    cnd_201834 = r0 >= r10;
    r1 = ((r0 < r10) ? 1 : r1);
    r0 = ((r0 < r10) ? 0 : r0);
    if (cnd_201834) goto L_201848;
L_201844:
    t14 = (u32)sub_2BF79C(r0, r1);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_201848:
    t15 = (u32)sub_2C1740();
    r0 = t15;
    r14 = 0;
    if (t15 == 0) {
    L_20185c:
        t16 = (u32)sub_2BFDE8();
        r0 = t16;
        r14 = 0;
        if (t16 != 2) {
            t18 = (u32)sub_320DD4(*G<u32>(r8));
            t19 = (u32)sub_2C1740();
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 0) goto L_20185c;
        }
    }
    t20 = (u32)sub_2BFDE8();
    r0 = ((t20 != 2) ? 1 : t20);
    r14 = 0;
    if (t20 != 2) goto L_2018ec;
    t21 = (u32)sub_2BFECC(0, 0, 0, 0, 0.0f, f1);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2018a8:
    t22 = (u32)sub_2C12FC();
    r0 = t22;
    r14 = 0;
    if (t22 == 0) goto L_2018f0;
    t24 = (u32)sub_2BFE28(*G<u32>(r9) + 0x54);
    t26 = (u32)sub_304050(*G<u32>(0x540a10), r7, 1, 0, f0, f1);
    t28 = (u32)sub_303E90(*G<u32>(0x540a10), 4);
    r0 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0x540a10;
    r2 = 0;
    r3 = 0;
L_2018ec:
    return r0;
L_2018f0:
    t30 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2018a8;
}

// 0x201928: machine-generated draft
GFUNC(0x201928, u32, sub_201928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(0x5b821a) = 1;
    t1 = *G<u32>(0x51b7f4);
    *G<u32>(0x51b7f4) = t1 + 1;
    if ((t1 + 1) > 0x98967f) { *G<u32>(0x51b7f4) = 0x98967f; }
    return 0x51b7f0;
}

// 0x201960: machine-generated draft
GFUNC(0x201960, u32, sub_201960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x388) = 6;
    return r0;
}

// 0x20196c: machine-generated draft
GFUNC(0x20196c, u32, sub_20196C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5b821a) = 2;
    *G<u32>(0x51b7f4) = 0;
    return 0x51b7f0;
}

// 0x201990: machine-generated draft
GFUNC(0x201990, u32, sub_201990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x388) = 5;
    return r0;
}

// 0x20199c: machine-generated draft
GFUNC(0x20199c, u32, sub_20199C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x388) = 3;
    return r0;
}

// 0x2019a8: machine-generated draft
GFUNC(0x2019a8, u32, sub_2019A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x388) = 2;
    return r0;
}

// 0x2019b4: machine-generated draft
GFUNC(0x2019b4, u32, sub_2019B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b8214) = *G<u32>(0x5b8214) + 1;
    *G<u8>(0x5b8219) = 1;
    return 0x5b8214;
}

// 0x2019d4: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x2019d4, u32, sub_2019D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4ca1f8;
    *G<u32>(t1 + 0x380) = r2;
    return t1;
}

// 0x2019f4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x2019f4, u32, sub_2019F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x201a04: machine-generated draft
// not decompiled yet: sub_2D8598, sub_2D932C, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_320C24, sub_3C6E3C
GFUNC(0x201a04, u32, sub_201A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t22{}, t23{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t5{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t77{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0x40cd6000;
    *G<u32>(fr + 4) = 0x201de0;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t1;
    r7 = 0x201de0;
    r8 = 0;
    r5 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(0x201df0);
    t7 = *G<u32>(0x201df4);
    *G<u32>(fr + 0) = t6;
    *G<u32>(fr + 4) = t7;
    t8 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t9 = xr.r1;
    r1 = t9;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r5 = ((t8 == 0) ? 0 : r5);
    if (t8 != 0) {
        t10 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t10;
        r5 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r4 + 0x224);
            if (t11 == 0) { *G<u32>(r5) = r7; }
            r0 = t11;
            if (t11 != 0) {
                if (r0 == r5) goto L_201b08;
                t12 = *G<u32>(r0);
                r1 = t12;
                if (t12 != 0) {
                L_201adc:
                    if (r1 == r5) goto L_201b08;
                    t13 = *G<u32>(r1);
                    r0 = r1;
                    r1 = t13;
                    if (t13 != 0) goto L_201adc;
                }
                *G<u32>(r5) = r7;
                if (r0 != 0) { *G<u32>(r0) = r5; }
                if (r0 != 0) goto L_201b08;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_201b08:
    *G<u32>(r4 + 0x364) = r5;
    *G<u32>(r5 + 8) = 0x201f24;
    *G<u32>(r5 + 0xc) = r4;
    t14 = *G<u32>(r4 + 0x35c);
    *G<u32>(r5 + 0x20) = t14;
    t16 = (u32)sub_2E9824(*G<u32>(t14 + 4), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t16;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 1;
    *G<u32>(r5 + 0x70) = 0x34;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t22 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t23 = xr.r1;
    r0 = t22;
    r2 = 0;
    r1 = t23;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) {
        t25 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x35c), fr + 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t25;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r4 + 0x36c) = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = *G<u32>(0x201dfc);
    t28 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t29 = xr.r1;
    r0 = t28;
    r1 = ((t28 == 0) ? 0 : t29);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        t30 = (u32)sub_2E970C(r0);
        r1 = t30;
        r3 = 0;
        r14 = 0;
        r0 = t30;
        if (t30 != 0) {
            t31 = *G<u32>(r4 + 0x224);
            if (t31 == 0) { *G<u32>(r1) = r7; }
            r2 = t31;
            if (t31 != 0) {
                if (r2 == r1) goto L_201c04;
                t32 = *G<u32>(r2);
                r0 = t32;
                if (t32 != 0) {
                L_201bd8:
                    if (r0 == r1) goto L_201c04;
                    t33 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t33;
                    if (t33 != 0) goto L_201bd8;
                }
                *G<u32>(r1) = r7;
                if (r2 != 0) { *G<u32>(r2) = r1; }
                if (r2 != 0) goto L_201c04;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_201c04:
    *G<u32>(r4 + 0x368) = r1;
    t34 = *G<u8>(r1 + 0x28);
    t35 = *G<u32>(r4 + 0x36c);
    r3 = t34;
    r0 = t35;
    r12 = 0x10;
    r2 = r1 + 0x28;
    if (t34 < 8) {
        if (r0 != 0) {
            *G<u32>((r2 + (r3 << 3)) + 4) = r12;
            t36 = *G<u8>(r2);
            *G<u32>((r2 + (t36 << 3)) + 8) = r0;
            t37 = *G<u8>(r2);
            *G<u8>(r2) = t37 + 1;
            r14 = r2 + (r3 << 3);
            r12 = r2 + (t36 << 3);
            r3 = t37 + 1;
        }
    }
    if (r0 != 0) {
        t38 = *G<u8>(r0 + 0x28);
        r3 = t38;
        r0 = r0 + 0x28;
        r2 = 0x20;
        if (t38 < 8) {
            *G<u32>((r0 + (r3 << 3)) + 4) = r2;
            t39 = *G<u8>(r0);
            *G<u32>((r0 + (t39 << 3)) + 8) = r1;
            t40 = *G<u8>(r0);
            *G<u8>(r0) = t40 + 1;
            r3 = r0 + (r3 << 3);
            r2 = r0 + (t39 << 3);
            r1 = t40 + 1;
        }
    }
    t41 = *G<u32>(r4 + 0x368);
    *G<u32>(t41 + 8) = 0x201f18;
    *G<u32>(t41 + 0xc) = r4;
    t42 = *G<u32>(r4 + 0x35c);
    *G<u32>(t41 + 0x20) = t42;
    t44 = (u32)sub_2E9824(*G<u32>(t42 + 4), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t41 + 0x24) = t44;
    *G<u32>(t41 + 4) = *G<u32>(t41 + 4) | 2;
    *G<u32>(t41 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(t41 + 4) = *G<u32>(t41 + 4) | 1;
    *G<u32>(t41 + 0x70) = 0x36;
    *G<u32>(t41 + 4) = *G<u32>(t41 + 4) | 2;
    t52 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t53 = xr.r1;
    r5 = t41;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 != 0) {
        t55 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x35c), fr + 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t55;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x201e0c;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    t56 = (u32)sub_2E88E0(r4, fr + 4, 0, 0x201e0c);
    *G<u32>(r4 + 0x360) = t56;
    t57 = *G<u32>(t56 + 8);
    r0 = t57;
    r14 = 0;
    r3 = 0;
    r10 = 0;
    r9 = 1;
    r1 = t56;
    r2 = 0;
    if (t57 != 0) {
        t58 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t58 & 0xfffffffe;
        r2 = t58 & 0xfffffffe;
    }
    t59 = *G<u32>(r1 + 0xc);
    r0 = t59;
    if (t59 != 0) {
        t60 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t60 & 0xfffffffe;
        r1 = t60 & 0xfffffffe;
    }
    t61 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x201e24;
    t62 = (u32)sub_2D8598(r4 + 0x228, r4, t61, 0x201e1c, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u16>(r4 + 0x2e8) = 0xa0008;
    *G<u16>(r4 + 0x2ea) = (u32)((s32)0xa0008 >> 0x10);
    *G<u16>(r4 + 0x2ec) = (u32)(u16)0xa0008 | 0xa0000;
    *G<u16>(r4 + 0x2ee) = (u32)((s32)((u32)(u16)0xa0008 | 0xa0000) >> 0x10);
    r2 = (u32)((s32)((u32)(u16)0xa0008 | 0xa0000) >> 0x10);
    r0 = r4 + 0x228;
    r3 = 0;
    r1 = (u32)(u16)0xa0008 | 0xa0000;
    r14 = 0;
    goto L_201e30;
L_201e30:
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 0x80;
    t64 = *G<u32>(r4 + 0x35c);
    t65 = *G<u32>(t64 + 8);
    r0 = t65;
    r1 = t64;
    if (t65 != 0) {
        t66 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t66 | 1;
        r2 = t66 | 1;
    }
    t67 = *G<u32>(r1 + 0xc);
    r0 = t67;
    if (t67 != 0) {
        t68 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t68 | 1;
        r1 = t68 | 1;
    }
    t69 = (u32)sub_320C24(0x54, 0, 0, r3);
    t70 = xr.r1;
    r1 = t70;
    r0 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 != 0) {
        t72 = (u32)sub_3C6E3C(r0, 1, *G<u32>(r4 + 0x35c), 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t72;
        r14 = 0;
    }
    t73 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t74 = (u32)sub_320C24(0x54, 0, 0, 0);
    t75 = xr.r1;
    r1 = t75;
    r2 = 0;
    r0 = t74;
    r3 = 0;
    r14 = 0;
    if (t74 != 0) {
        t77 = (u32)sub_3C6E3C(r0, 0, *G<u32>(r4 + 0x35c), 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t77;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u8>(r4 + 0x370) = r7;
    return r0;
}

// 0x201ee0: machine-generated draft
// not decompiled yet: sub_30985C
GFUNC(0x201ee0, u32, sub_201EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), 0x3d, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x201f18: machine-generated draft
GFUNC(0x201f18, u32, sub_201F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 2;
    return r0;
}

// 0x201f24: machine-generated draft
GFUNC(0x201f24, u32, sub_201F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 1;
    return r0;
}

// 0x201f30: machine-generated draft
// not decompiled yet: sub_2F5220, sub_309828, sub_320DD4
GFUNC(0x201f30, u32, sub_201F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_201fc8{};
    t1 = (u32)sub_309828(r0);
    t2 = *G<u8>(r0 + 0x22c);
    t3 = *G<u32>(r0 + 0x36c);
    r4 = r0;
    r5 = 0;
    r1 = t3;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r0 = r0 + 0x228;
    if (t2 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t4 = *G<u32>(r0);
        *G<u32>(r0) = (t4 & 0xfffffff9) | 1;
        r1 = (t4 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t6 = *G<u32>(r4 + 0x360);
    t7 = *G<u32>(t6 + 8);
    r0 = t7;
    r1 = t6;
    if (t7 != 0) {
        t8 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t8 | 1;
        r2 = t8 | 1;
    }
    t9 = *G<u32>(r1 + 0xc);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t10 | 1;
        r1 = t10 | 1;
    }
    t11 = *G<u8>(r4 + 0x370);
    r0 = t11;
    if (t11 != 3) {
        r7 = 0x540948;
        r8 = 0x5408e8;
        f16 = 0.1599999964237213f;
        r6 = 3;
    L_201fc8:
        cnd_201fc8 = (r0 & 0xff) == 0;
        r0 = r0 & 0xff;
        if (!(cnd_201fc8)) {
            if (r0 == 1) goto L_202040;
            if (r0 != 2) goto L_202014;
            goto L_20202c;
        }
        t12 = *G<u32>(r4 + 0x14);
        r0 = t12;
        if (t12 == 0) {
            t13 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t13 | 1;
            r0 = t13 | 1;
        }
        t15 = *G<u32>(*G<u32>(r7) + 0x18);
        r0 = t15;
        if ((t15 + 1) != 0) goto L_202020;
        t17 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_202014:
        t18 = *G<u8>(r4 + 0x370);
        r0 = t18;
        if (t18 != 3) goto L_201fc8;
    }
L_202020:
    return r5;
L_20202c:
    t19 = (u32)sub_2F5220(0, 0, 0, 0, f16);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_20204c;
L_202040:
    t20 = (u32)sub_2F5220(0, 0, 0, 0, f16);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
L_20204c:
    *G<u8>(r4 + 0x370) = r6;
    goto L_202020;
}

// 0x202060: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x202060, u32, sub_202060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x36c) = 0;
    *G<u32>(t1) = 0x4ca21c;
    *G<u8>(t1 + 0x370) = 0;
    return t1;
}

// 0x202084: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x202084, u32, sub_202084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x202094: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2E8488, sub_2FE420, sub_2FE4A8
GFUNC(0x202094, u32, sub_202094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t5{}, t7{}, t9{};
    t1 = *G<u32>(r0);
    if ((t1 + 1) == 0) return r0;
    r1 = t1;
    t3 = (u32)sub_2C8A4C(*G<u32>(0x540898), r1);
    r4 = r0;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_2FE4A8(r0, *G<u16>(r4 + 0xc), 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t7 = *G<u8>(*G<u32>(r4 + 4) + 0xe);
        r1 = 0;
        f16 = 0.0f;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t7;
        if (t7 != 6) {
            t9 = (u32)sub_2FE420(r5, *G<u8>(r4 + 0xe), 0, 0, f16);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = (u32)(s32)*G<s8>(r4 + 0xf);
        t11 = (u32)(s32)*G<s8>(r5 + 0xe3);
        r1 = t10;
        r0 = t11;
        if (t10 != t11) {
            t12 = (u32)sub_2E8488(r5, r1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
            r2 = 0;
            r0 = t12;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4) = 0xffffffff;
    return 0xffffffff;
}

// 0x20213c: machine-generated draft
// not decompiled yet: sub_2E8488, sub_2FE420, sub_2FE4A8, sub_309A20
GFUNC(0x20213c, u32, sub_20213C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t4{}, t5{}, t7{};
    float t13{};
    if (((r1 != 0) ? ((s32)r2 <= (s32)0) : ((s32)r1 <= (s32)0))) return r0;
    *G<u32>(r0) = *G<u32>(r1 + 8);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xa68));
    if (t4 > r2) { *G<u32>(t2 + 0xa70) = r2; }
    if (t4 > r2) { *G<u8>(t2 + 0xa78) = ((t4 > r2) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0xa64, ((t4 <= r2) ? 0xffffffff : r2));
    *G<u32>(t2 + 0xa74) = t5;
    *G<u32>(r0 + 4) = t5;
    t7 = *G<u16>(r1 + 0x50);
    *G<u16>(r0 + 0xc) = t7;
    *G<u8>(r0 + 0xe) = *G<u8>(r1 + 0xe5);
    *G<u8>(r0 + 0xf) = *G<u8>(r1 + 0xe3);
    t10 = *G<u16>(t5 + 0xc);
    r4 = r0;
    r6 = r1;
    r7 = r3;
    r5 = r1;
    r2 = t7;
    r14 = 0;
    f16 = 0.0f;
    r0 = t5;
    r1 = t10;
    if (t7 != t10) {
        t12 = (u32)sub_2FE4A8(r6, r1, 0, 0, *G<float>(r0 + 8), f16, 0, 0, f2, f3);
        *G<float>(r4 + 8) = f16;
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t13 = subf_2F9DC0(r6, 0, 0, 0, f0);
        *G<float>(r4 + 8) = t13;
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t13;
    }
    t14 = *G<u32>(r4 + 4);
    t15 = *G<u8>(t14 + 0xe);
    if (t15 != 6) { t16 = *G<u8>(r4 + 0xe); }
    r0 = ((t15 != 6) ? t16 : t14);
    r1 = t15;
    if (!((t15 == 6) || (((t15 != 6) ? t16 : t14) == t15))) {
        t17 = (u32)sub_2FE420(r5, r1, 0, 0, f16);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r7 != 0) {
        t19 = *G<u32>(*G<u32>(r4 + 4));
        r0 = t19;
        if ((t19 & 1) != 0) {
            t20 = *G<u8>(r4 + 0xf);
            r0 = t20;
            if (t20 == 0) {
                return sub_2E8488(r5, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
            }
        }
    }
    return r0;
}

// 0x202148: machine-generated draft
// not decompiled yet: sub_2E8488, sub_2FE420, sub_2FE4A8, sub_309A20
GFUNC(0x202148, u32, sub_202148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t4{}, t5{}, t7{};
    float t13{};
    *G<u32>(r0) = *G<u32>(r1 + 8);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xa68));
    if (t4 > r2) { *G<u32>(t2 + 0xa70) = r2; }
    if (t4 > r2) { *G<u8>(t2 + 0xa78) = ((t4 > r2) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0xa64, ((t4 <= r2) ? 0xffffffff : r2));
    *G<u32>(t2 + 0xa74) = t5;
    *G<u32>(r0 + 4) = t5;
    t7 = *G<u16>(r1 + 0x50);
    *G<u16>(r0 + 0xc) = t7;
    *G<u8>(r0 + 0xe) = *G<u8>(r1 + 0xe5);
    *G<u8>(r0 + 0xf) = *G<u8>(r1 + 0xe3);
    t10 = *G<u16>(t5 + 0xc);
    r4 = r0;
    r6 = r1;
    r7 = r3;
    r5 = r1;
    r2 = t7;
    r14 = 0;
    f16 = 0.0f;
    r0 = t5;
    r1 = t10;
    if (t7 != t10) {
        t12 = (u32)sub_2FE4A8(r6, r1, 0, 0, *G<float>(r0 + 8), f16, 0, 0, f2, f3);
        *G<float>(r4 + 8) = f16;
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t13 = subf_2F9DC0(r6, 0, 0, 0, f0);
        *G<float>(r4 + 8) = t13;
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t13;
    }
    t14 = *G<u32>(r4 + 4);
    t15 = *G<u8>(t14 + 0xe);
    if (t15 != 6) { t16 = *G<u8>(r4 + 0xe); }
    r0 = ((t15 != 6) ? t16 : t14);
    r1 = t15;
    if (!((t15 == 6) || (((t15 != 6) ? t16 : t14) == t15))) {
        t17 = (u32)sub_2FE420(r5, r1, 0, 0, f16);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r7 != 0) {
        t19 = *G<u32>(*G<u32>(r4 + 4));
        r0 = t19;
        if ((t19 & 1) != 0) {
            t20 = *G<u8>(r4 + 0xf);
            r0 = t20;
            if (t20 == 0) {
                return sub_2E8488(r5, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
            }
        }
    }
    return r0;
}

// 0x202270: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2E8488, sub_2FE420, sub_2FE4A8, sub_318C5C
GFUNC(0x202270, u32, sub_202270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t3{}, t4{}, t5{}, t7{};
    float t10{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    if ((t1 + 1) == 0) return r0;
    r1 = t1;
    t3 = (u32)sub_2C8A4C(*G<u32>(0x540898), r1);
    r4 = r0;
    f16 = f0;
    r2 = 0;
    r14 = 0;
    r5 = t3;
    r6 = 0xffffffff;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u32>(t4);
        r0 = t4;
        f17 = 0.0f;
        r1 = t5;
        if ((t5 & 4) == 0) goto L_2022d4;
        t7 = (u32)sub_318C5C(*G<u32>(r5 + 0x10), 2);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        if (t7 == 0) goto L_202300;
    L_2022cc:
        return r0;
    L_2022d4:
        t8 = *G<float>(r0 + 4);
        f0 = t8;
        if (t8 == f17) goto L_2022cc;
        t9 = *G<float>(r4 + 8);
        *G<float>(r4 + 8) = t9 + f16;
        t10 = *G<float>(r0 + 4);
        f0 = t9 + f16;
        f1 = t10;
        if (!((t9 + f16) >= t10)) goto L_2022cc;
    L_202300:
        t12 = (u32)sub_2FE4A8(r5, *G<u16>(r4 + 0xc), 0, 0, 1.0f, f17, 0, 0, f2, f3);
        t14 = *G<u8>(*G<u32>(r4 + 4) + 0xe);
        f16 = f17;
        r1 = 0;
        r2 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
        if (t14 != 6) {
            t16 = (u32)sub_2FE420(r5, *G<u8>(r4 + 0xe), 0, 0, f16);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t17 = (u32)(s32)*G<s8>(r4 + 0xf);
        t18 = (u32)(s32)*G<s8>(r5 + 0xe3);
        r1 = t17;
        r0 = t18;
        if (t17 != t18) {
            t19 = (u32)sub_2E8488(r5, r1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
            r2 = 0;
            r0 = t19;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4) = r6;
    return r0;
}

// 0x202378: machine-generated draft
GFUNC(0x202378, u32, sub_202378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    *G<u16>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xe) = 0;
    return r0;
}

// 0x202390: machine-generated draft
// not decompiled yet: sub_2FE2E8
GFUNC(0x202390, u32, sub_202390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x52ef98);
    r1 = t1;
    r0 = (((t1 == 6) || (t1 == 4)) ? 0 : r0);
    if (!((t1 == 6) || (t1 == 4))) {
        return sub_2FE2E8(r0);
    }
    return r0;
}

// 0x2023b4: machine-generated draft
// not decompiled yet: sub_2FE2E8
GFUNC(0x2023b4, u32, sub_2023B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x52ef98);
    r1 = t1;
    if (t1 == 0) {
        if (r0 >= 8) goto L_2023dc;
    }
    if (!((r1 == 6) || (r1 == 4))) {
        return sub_2FE2E8(r0);
    }
L_2023dc:
    return 0;
}

// 0x2023e8: machine-generated draft
// not decompiled yet: sub_2FE2E8
GFUNC(0x2023e8, u32, sub_2023E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x52ef98);
    r1 = t1;
    r0 = ((t1 == 4) ? 0 : r0);
    if (t1 != 4) {
        return sub_2FE2E8(r0);
    }
    return r0;
}

// 0x202408: machine-generated draft
// not decompiled yet: sub_2F6A14, sub_2FE2E8, sub_31F33C
GFUNC(0x202408, u32, sub_202408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_2F6A14(fr + 0);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2FE2E8(*G<u16>(fr + 0));
        if (t3 != 0) { t4 = *G<u16>(fr + 0); }
        r0 = t3;
        r1 = 0;
        r2 = t4;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = *G<u8>(0x52ef98);
            r1 = 0;
            r3 = t5;
            switch (t5) {
                case 0: goto L_202468;
                case 1: goto L_202480;
                case 2: goto L_202474;
                case 3: goto L_202474;
                case 4: goto L_20247c;
                case 5: goto L_202480;
                case 6: goto L_202480;
                case 7: goto L_202474;
            }
            goto L_202480;
        L_202468:
            r1 = ((r2 >= 8) ? 0x74 : r1);
            if (r2 >= 8) goto L_202480;
        L_202474:
            r1 = 0x78;
            goto L_202480;
        L_20247c:
            r1 = 0x42;
        L_202480:
            t6 = (u32)sub_31F33C(r0, r1);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x202490: machine-generated draft
// not decompiled yet: sub_252C88, sub_3183BC
GFUNC(0x202490, u32, sub_202490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    t4 = (u32)sub_252C88(0, (t1 * t2) * t3, 0x80, r3);
    *G<u32>(r0 + 0xc) = t4;
    return sub_3183BC(t4, (t1 * t2) * t3, 0xff);
}

// 0x2024cc: machine-generated draft
GFUNC(0x2024cc, u32, sub_2024CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    if (t1 <= r1) return r0;
    r12 = t1;
    t2 = *G<u32>(r0 + 4);
    r4 = t2;
    if (t2 > r2) {
        t3 = *G<u32>((0x49d164 + ((r2 & 7) << 5)) + ((r1 & 7) << 2));
        t4 = *G<u8>(r3 + 3);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        t7 = t5 * (t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6));
        *G<u8>(t6 + t7) = t4;
        t8 = *G<u32>(r0 + 8);
        t9 = *G<u32>(r0 + 0xc);
        t10 = *G<u8>(r3 + 2);
        t11 = (t8 * (t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6))) + t9;
        *G<u8>(t11 + 1) = t10;
        t12 = *G<u32>(r0 + 8);
        t13 = *G<u8>(r3 + 1);
        t15 = (t12 * (t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6))) + *G<u32>(r0 + 0xc);
        *G<u8>(t15 + 2) = t13;
        t16 = *G<u32>(r0 + 8);
        t17 = *G<u32>(r0 + 0xc);
        t18 = *G<u8>(r3);
        t19 = (t16 * (t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6))) + t17;
        *G<u8>(t19 + 3) = t18;
        r5 = 0x49d164 + ((r2 & 7) << 5);
        r4 = t13;
        r1 = t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6);
        r0 = t19;
        r3 = t18;
        r12 = t12;
        r2 = t17;
    }
    return r0;
}

// 0x202568: machine-generated draft
// not decompiled yet: sub_3183BC
GFUNC(0x202568, u32, sub_202568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_202624{}, cnd_2026b0{}, cnd_2026c0{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    t5 = (u32)sub_3183BC(*G<u32>(r0 + 0xc), (t1 * t2) * t3, 0xff);
    t6 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r2 = (((0 | (r6 & 0xffffff00)) & 0xffff00ff) & 0xff00ffff) & 0xffffff;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    r1 = 0;
    r6 = ((t6 > 0) ? 0x49d164 : r6);
    if (t6 > 0) {
    L_2025dc:
        t7 = *G<u32>(r4 + 4);
        r0 = 0;
        r12 = ((t7 > 0) ? (r1 >> 3) : r12);
        if (t7 > 0) {
        L_2025f0:
            if ((s32)r1 >= (s32)r5) {
                t8 = *G<u32>(r4);
                r3 = (t8 - r5) - 1;
                if (((t8 - r5) - 1) > r1) {
                    if ((s32)r0 > (s32)r5) {
                        t9 = *G<u32>(r4 + 4);
                        r3 = t9 - r5;
                        if ((t9 - r5) > r0) goto L_2026b0;
                    }
                }
            }
            t10 = *G<u32>(r4);
            if (r1 < t10) { t11 = *G<u32>(r4 + 4); }
            cnd_202624 = (r1 >= t10) || (r0 >= ((r1 < t10) ? t11 : r9));
            r8 = t10;
            r3 = r0;
            r9 = ((r1 < t10) ? t11 : r9);
            if (!(cnd_202624)) {
                t12 = *G<u32>(r4 + 0xc);
                t13 = *G<u32>((r6 + ((r3 & 7) << 5)) + ((r1 & 7) << 2));
                t14 = *G<u32>(r4 + 8);
                *G<u8>(t12 + (t14 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6)))) = r2 >> 0x18;
                t15 = *G<u32>(r4 + 8);
                t17 = (t15 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + *G<u32>(r4 + 0xc);
                *G<u8>(t17 + 1) = (r2 << 8) >> 0x18;
                t18 = *G<u32>(r4 + 8);
                t20 = (t18 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + *G<u32>(r4 + 0xc);
                *G<u8>(t20 + 2) = (r2 << 0x10) >> 0x18;
                t21 = *G<u32>(r4 + 8);
                t22 = *G<u32>(r4 + 0xc);
                t23 = (t21 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + t22;
                *G<u8>(t23 + 3) = r2;
                r9 = t14 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6));
                r3 = t23;
                r7 = t21;
                r10 = (r2 << 8) >> 0x18;
                r11 = (r2 << 0x10) >> 0x18;
                r8 = t22;
            }
        L_2026b0:
            t24 = *G<u32>(r4 + 4);
            cnd_2026b0 = t24 > (r0 + 1);
            r3 = t24;
            r0 = r0 + 1;
            if (cnd_2026b0) goto L_2025f0;
        }
        t25 = *G<u32>(r4);
        cnd_2026c0 = t25 > (r1 + 1);
        r0 = t25;
        r1 = r1 + 1;
        if (cnd_2026c0) goto L_2025dc;
    }
    return r0;
}

// 0x2026d8: machine-generated draft
// not decompiled yet: sub_252C44
GFUNC(0x2026d8, u32, sub_2026D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_252C44(0, *G<u32>(r0 + 0xc), 0, r3);
    *G<u32>(r0 + 0xc) = 0;
    return 0;
}

// 0x2026fc: machine-generated draft
GFUNC(0x2026fc, u32, sub_2026FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r3;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x202708: machine-generated draft
// not decompiled yet: sub_2C45F8, sub_2E6794, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F82A0, sub_2F97E8, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_307454, sub_307B84, sub_307DB8, sub_307DD0, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_30845C, sub_308494, sub_3084E0, sub_3085D8, sub_308710, sub_308980, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A218, sub_30A6B4, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x202708, u32, sub_202708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t109{}, t111{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t58{};
    bool cnd_202748{}, cnd_202834{}, cnd_202b24{};
    const Frame fr(560);   // 560 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t3 = (u32)sub_3084E0();
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
        r4 = 0;
        r5 = fr + 8;
        if (t3 > 0) {
        L_202748:
            t4 = (u32)sub_2F086C(r4);
            t5 = (u32)sub_308710(r5 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
            t6 = (u32)sub_3084E0();
            cnd_202748 = t6 > ((r4 + 1) & 0xff);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_202748) goto L_202748;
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
        t18 = (u32)sub_309358(5);
        t19 = (u32)sub_30845C(fr + 0x1a0, t18, 0, 0, f0);
        t20 = (u32)sub_307B84(fr + 0x104, 0, 1);
        t21 = (u32)sub_2E6794(fr + 0x1a0, 1, 0, 0, 0.0f);
        t22 = (u32)sub_3084E0();
        r0 = t22;
        r7 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f16 = 0.0f;
        f17 = 1.0f;
        if (t22 > 0) {
        L_202834:
            t23 = (u32)sub_2F9844(r5 + (((r4 << 3) - r4) << 2), 1, 0, r3, f17, f16, 0, 0, f2, f3);
            t24 = (u32)sub_3084E0();
            cnd_202834 = t24 > ((r4 + 1) & 0xff);
            r0 = t24;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_202834) goto L_202834;
        }
        *G<u32>(fr + 0) = r7;
        t25 = (u32)sub_2EE7A0(fr + 0xe8, fr + 0x1a0, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t26 = (u32)sub_30A218(5);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t26;
        r14 = 0;
        f20 = 0.20000000298023224f;
        if (t26 != 2) {
            t27 = (u32)sub_303FB4(0x5a, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t29 = (u32)sub_2F97E8(0x1be5, 0, 0, 0, f20, 0.0f);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t30 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 0x5b8c38;
            t32 = (u32)sub_3085D8(fr + 0x1a0, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
            t34 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
            t35 = (u32)sub_304448(fr + 0x104);
            t36 = (u32)sub_309330(fr + 0x1a0);
            t37 = (u32)sub_309330(fr + 0xe8);
            t38 = (u32)sub_3154A4(t36, t37, fr + 0x1e0);
            t39 = (u32)sub_307DB8(fr + 0x104);
            t40 = (u32)sub_31B9F4(t39, fr + 0x1e0, fr + 0x1ec);
            t41 = (u32)sub_2EEA3C(fr + 0x104, 0, 0, 0);
            t42 = (u32)sub_2C45F8(fr + 0x104, fr + 0x1ec, 2, 0, 900.0f, f17);
            t43 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
            t44 = (u32)sub_2F9844(fr + 0x1a0, 0x15, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t45 = (u32)sub_2FD338(0x1ca8, 0, 0, 0, f20, 0.0f);
            *G<float>(fr + 0x1bc) = 5250.0f;
            *G<float>(fr + 0x1c0) = f16;
            *G<float>(fr + 0x1c4) = 3250.0f;
            t48 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 0x1a4) + 0x3c), fr + 0x1bc, 0);
            t50 = *G<u32>(*G<u32>(fr + 0x1a4) + 0x3c);
            t52 = (u32)sub_3082D0(*G<u32>(0x5408b0), t50);
            t54 = *G<u32>(*G<u32>(fr + 0x1a4) + 0x3c);
            t56 = (u32)sub_3080CC(*G<u32>(0x5408b0), t54);
            t58 = xr.s1;
            t59 = (u32)sub_309358(1);
            t60 = (u32)sub_30A6B4(fr + 0x1c8, t59);
            t61 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, t58, 0, 0, 0.0f, 0.0f);
            t63 = (u32)sub_2F5220(0, 0, 0, 0, f17);
            t64 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t66 = (u32)sub_30921C(fr + 0x1c8, 0x53, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t69 = (u32)sub_307454(1);
            t70 = (u32)sub_2F5220(0, 0, 0, 0, f17);
            t71 = (u32)sub_303F58(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
            t72 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x1bc) = 5250.0f;
            *G<float>(fr + 0x1c0) = f16;
            *G<float>(fr + 0x1c4) = 3250.0f;
            t73 = (u32)sub_307DD0(fr + 0x1a0, fr + 0x1bc);
            t74 = (u32)sub_309330(fr + 0x1a0);
            *G<float>(fr + 0x1bc) = f16;
            *G<float>(fr + 0x1c0) = f16;
            *G<float>(fr + 0x1c4) = 200.0f;
            t75 = (u32)sub_31B9F4(t74, fr + 0x1bc, fr + 0x1f8);
            t76 = (u32)sub_2EEFB4(0);
            t78 = (u32)sub_2EF1FC(fr + 0x1f8, 3, 1);
            t79 = (u32)sub_2EE344(fr + 0x104);
            t80 = (u32)sub_2F5220(0, 0, 0, 0, 1.2000000476837158f);
            t81 = (u32)sub_3084E0();
            r0 = t81;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f18 = ((t81 > 0) ? 0.10000000149011612f : 5250.0f);
            r4 = 0;
            r6 = t36;
            f19 = 3250.0f;
            f21 = 1.5f;
            if (t81 > 0) {
            L_202b24:
                *G<u32>(fr + 0) = r7;
                t82 = (u32)sub_2EE7A0(r5 + (((r4 << 3) - r4) << 2), fr + 0x1a0, 0, 0, f18, 0.0f, *G<u32>(fr + 0));
                t83 = (u32)sub_3084E0();
                cnd_202b24 = t83 > ((r4 + 1) & 0xff);
                r0 = t83;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_202b24) goto L_202b24;
            }
            t84 = (u32)sub_2F4BA4(fr + 0xe8);
            t85 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
            t86 = (u32)sub_303F0C();
            t87 = (u32)sub_304448(fr + 0x104);
            t88 = (u32)sub_2EE8C4(fr + 0x104, 0, 0, 0, 1000.0f, f17);
            t89 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
            t90 = (u32)sub_2F9844(fr + 0x1a0, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t91 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
            t92 = (u32)sub_2FDE20(0x1ca9, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
            t93 = (u32)sub_308494(2);
            t94 = xr.r1;
            r0 = t93;
            r1 = t94;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t93 < 2) {
                goto L_202c54;
            L_202c54:
                t95 = (u32)sub_2F9844(fr + 0x1a0, 0x1f, 1, r3, f17, f16, 0, 0, f2, f3);
                t96 = (u32)sub_2FDE20(0x1caa, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
                r2 = 0;
                r1 = 0;
                r0 = t96;
                r3 = 0;
                r14 = 0;
            }
            t97 = (u32)sub_2FDDF0(0x1cab, 0, 0, 0, f20, f1, 0, 0, f2, f3);
            t98 = (u32)sub_2EDBA8(fr + 0x104, 0, 0, 0, f17);
            t99 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
            t100 = (u32)sub_2F82A0(2);
            t101 = (u32)sub_2EE344(fr + 0x104);
            t102 = (u32)sub_2EEFB4(1);
            t104 = (u32)sub_309284(fr + 0x1c8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t105 = xr.r1;
            r3 = 0;
            r0 = t104;
            r2 = 0;
            r1 = t105;
            r14 = 0;
        }
        t106 = (u32)sub_2EE220(fr + 0x104, 0, r2, r3, f0, f1);
        t107 = (u32)sub_30804C(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t109 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t111 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r0 = t111;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x202d34: machine-generated draft
// not decompiled yet: sub_2F9694, sub_30804C, sub_321AB0
GFUNC(0x202d34, u32, sub_202D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4ca240;
    t1 = (u32)sub_30804C(r0 + 0x100, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F9694(t1 - 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3, 0, 0, 0);
}

// 0x202d58: machine-generated draft
// not decompiled yet: sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_308494
GFUNC(0x202d58, u32, sub_202D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t2 = (u32)sub_308494(2);
    t3 = xr.r1;
    r0 = 0x1cac;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    if (t2 < 2) {
        t4 = (u32)sub_2FDE20(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return sub_2FDDF0(0x1cad, 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return sub_2FDDF0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x202dd8: machine-generated draft
// not decompiled yet: sub_2FD338
GFUNC(0x202dd8, u32, sub_202DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_2FD338(*G<u32>(r0 + 0xdc), 0, 0, 0, 0.20000000298023224f, f1);
}

// 0x202df4: machine-generated draft
// not decompiled yet: sub_2FD338
GFUNC(0x202df4, u32, sub_202DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_2FD338(*G<u32>(r0 + 0xe0), 0, 0, 0, 0.20000000298023224f, f1);
}

// 0x202e10: machine-generated draft
// not decompiled yet: sub_2FD338
GFUNC(0x202e10, u32, sub_202E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_2FD338(*G<u32>(r0 + 0xe4), 0, 0, 0, 0.20000000298023224f, f1);
}

// 0x202e2c: machine-generated draft
// not decompiled yet: sub_2D0190, sub_2D3A40, sub_2D46AC, sub_2F5220, sub_303EEC, sub_303F0C, sub_303F58, sub_308D84
GFUNC(0x202e2c, u32, sub_202E2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_2D3A40(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_303F58(2, 0, 0, 0, 1.2999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_303F0C();
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t7 = (u32)sub_308D84(6, 0, 0, 0, 0.0f);
    t8 = (u32)sub_2D0190(r0, 0, 0, 0);
    t9 = (u32)sub_303EEC(2, 0, 0, 0, 1.2999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_303F0C();
}

// 0x202e90: machine-generated draft
// not decompiled yet: sub_303BCC, sub_305D18
GFUNC(0x202e90, u32, sub_202E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_305D18(0, 1);
}

// 0x202ea8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x202ea8, u32, sub_202EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x202eb8: machine-generated draft
// not decompiled yet: sub_309284, sub_312480, sub_320260, sub_320294
GFUNC(0x202eb8, u32, sub_202EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_309284(r0 - 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    r0 = t1 - 0x10;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_321ab0;
L_312498:
L_3124a0:
    t3 = *G<u32>(r0);
    *G<u32>(r0) = 0 - t3;
    r1 = 0;
    r2 = 0 - t3;
    if (0 != 0) goto L_3124a0;
    if ((s32)r2 > (s32)1) {
        t4 = *G<u32>(0x5ab698);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t5 = (u32)sub_312480(t4, r0, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t6 = xr.r1;
        r1 = t6;
        r0 = t5;
        r2 = 0;
        r4 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_320240:
    t7 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = t7 - 1;
    r1 = t7 - 1;
    if (t7 == 1) {
        *G<u32>(r0 + 4) = 0;
        r1 = 0;
        goto L_312498;
    }
    return r0;
L_321ab0:
    if (r0 == 0) return r0;
    t8 = *G<u32>(0x540990);
    t9 = (u32)sub_320294(t8 + 0x58, 0, 0, r3);
    t11 = (u32)sub_320260(t8, r0);
    r6 = r0;
    r1 = 0;
    r5 = t8;
    r4 = t8 + 0x58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8 + 0x58;
    goto L_320240;
}

// 0x202ed0: machine-generated draft
// not decompiled yet: sub_2D0314, sub_30A218
GFUNC(0x202ed0, u32, sub_202ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30A218(7);
    *G<u32>(r0 + 0x28) = ((t1 != 2) ? 0x1cf2 : ((t1 == 2) ? 0x1cf3 : t1));
    return sub_2D0314(r0, 0, 0, 0);
}

// 0x202f04: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x202f04, u32, sub_202F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x202f2c: machine-generated draft
// not decompiled yet: sub_2CC0B0, sub_2CC104, sub_2CC1C0, sub_2CC4F8, sub_2CC50C, sub_2D4670, sub_2D46AC, sub_2D471C, sub_30921C, sub_30A218
GFUNC(0x202f2c, u32, sub_202F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t6{};
    t1 = (u32)sub_30A218(7);
    if (t1 == 2) { *G<u32>(r0 + 0xd8) = ((t1 == 2) ? 0x1d1d : t1); }
    t2 = (u32)sub_2D471C(r0, 0, 0, 0);
    t3 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = xr.s1;
    t7 = (u32)sub_2CC50C(r0, 0, 0, 0, 0.0f, t6);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_2CC4F8();
        t9 = *G<u32>(r4 + 0xe4);
        r0 = r4;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 >= t9) {
            t10 = (u32)sub_2CC1C0(r0, 0, 0, 0, f0);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_202fc4;
        }
        t11 = (u32)sub_2CC104(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_2CC0B0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_202fc4:
    t13 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    return sub_2D4670(r4);
}

// 0x202ff8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x202ff8, u32, sub_202FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x203020: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x203020, u32, sub_203020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xdc, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xdc, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x203064: machine-generated draft
// not decompiled yet: sub_2CC718, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2E6794, sub_2E8DB8, sub_2EE858, sub_2F086C, sub_2F5220, sub_2F9844, sub_2FD050, sub_2FD338, sub_303FB4, sub_304228, sub_306494, sub_307ADC, sub_30804C, sub_30845C, sub_3084E0, sub_308540, sub_30921C, sub_309284, sub_309358, sub_30A218
GFUNC(0x203064, u32, sub_203064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t101{}, t102{}, t104{}, t106{}, t107{}, t110{}, t111{}, t112{}, t115{}, t117{}, t118{}, t120{}, t121{}, t124{}, t126{}, t127{}, t129{}, t13{}, t130{}, t133{}, t135{}, t136{}, t138{}, t139{}, t141{}, t142{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t157{}, t159{}, t16{}, t160{}, t162{}, t163{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t172{}, t174{}, t175{}, t176{}, t177{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t61{}, t62{}, t64{}, t65{}, t67{}, t69{}, t70{}, t73{}, t74{}, t75{}, t76{}, t78{}, t80{}, t81{}, t83{}, t84{}, t87{}, t89{}, t90{}, t92{}, t93{}, t96{}, t98{}, t99{};
    float t109{}, t72{};
    bool cnd_203380{}, cnd_203498{}, cnd_203550{}, cnd_2035b4{}, cnd_203658{}, cnd_2036b4{}, cnd_203710{}, cnd_203794{}, cnd_203810{}, cnd_203858{}, cnd_20393c{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0xc);
    t4 = (u32)sub_304228(fr + 0, t3);
    *G<u32>(r0 + 0xfc) = *G<u32>(t4 + 4);
    *G<u8>(r0 + 0x100) = *G<u8>(t4 + 8);
    *G<u8>(r0 + 0x101) = *G<u8>(t4 + 9);
    *G<u8>(r0 + 0x102) = *G<u8>(t4 + 0xa);
    *G<u8>(r0 + 0x103) = *G<u8>(t4 + 0xb);
    *G<u32>(r0 + 0x104) = *G<u32>(t4 + 0xc);
    *G<u32>(r0 + 0x108) = *G<u32>(t4 + 0x10);
    *G<u32>(r0 + 0x10c) = *G<u32>(t4 + 0x14);
    t13 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F9844(r0 + 0xdc, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2CC718(0);
    *G<u8>(r0 + 0xd8) = t16;
    t18 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = xr.r1;
    r5 = r0;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t18;
    f17 = 0.0f;
    f18 = 1.0f;
    r8 = 0x530640;
    r9 = 0x1e12;
    r6 = 0x1f2;
    f16 = 0.20000000298023224f;
    r7 = 1;
    r0 = t18;
    if ((s32)t18 > (s32)0) {
        t20 = (u32)sub_3084E0();
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t20 > (s32)r4) {
            t21 = (u32)sub_307ADC(0xc);
            t22 = xr.r1;
            r0 = t21;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t21 != 0) {
                t23 = (u32)sub_2CC718(0);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = r9 - 0xb;
                if (t23 == 0) goto L_203244;
                t24 = (u32)sub_2CC718(0);
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r11 = 4;
                if (t24 == 4) goto L_203278;
                t25 = (u32)sub_2CC718(0);
                r0 = t25;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r10 = 2;
                if (t25 == 1) goto L_20329c;
                t26 = (u32)sub_2CC718(0);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = 3;
                if (t26 == 2) goto L_20339c;
                t27 = (u32)sub_2CC718(0);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t27 == 3) goto L_2034c8;
                goto L_203928;
            }
            t28 = (u32)sub_30A218(0x18);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t28 == 2) {
                t29 = (u32)sub_30A218(0x19);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t29 == 2) {
                    t30 = (u32)sub_30A218(0x1c);
                    r0 = t30;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t30 == 2) {
                        t31 = (u32)sub_30A218(0x1d);
                        r0 = t31;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t31 == 2) goto L_203220;
                    }
                }
            }
            f0 = f16;
            r3 = 0;
            r0 = 0x1e04;
            r2 = 0;
            r1 = 0;
            goto L_203924;
        L_203220:
            t32 = (u32)sub_2FD338(r9, 0, 0, 0, f16, f1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t32;
            r14 = 0;
            goto L_203928;
        L_203244:
            t33 = (u32)sub_2FD338(0x1e06, 0, 0, 0, f16, f1);
            t34 = (u32)sub_2FD050(0x1ac, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r3 = 0;
            r0 = t34;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_203394;
        L_203278:
            t35 = (u32)sub_2FD338(0x1e10, 0, 0, 0, f16, f1);
            *G<u8>(r5 + 0xd8) = r11;
            r3 = 0;
            r0 = t35;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_203928;
        L_20329c:
            t37 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t39 = (u32)sub_2F086C(t37);
            t40 = (u32)sub_30845C(fr + 0x18, t39, 0, 0, 0.0f);
            r0 = t40;
            r6 = 0x1ac;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
        L_2032cc:
            t42 = *G<u16>((*G<u32>(fr + 0x1c) + (r4 << 1)) + 0x86);
            r0 = t42;
            if (t42 == r6) {
                t43 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t45 = (u32)sub_2E6794(r5 + 0xf8, 0x41, 0, 0, 0.0f);
                t46 = (u32)sub_30921C(r5 + 0xf8, 0x45, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
                t49 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
                t50 = (u32)sub_303FB4(0x76, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t52 = (u32)sub_2E8DB8(r5 + 0x110, 0xa, 0, 0, 30.0f, f16);
                t53 = (u32)sub_2EE858(r5 + 0x110, 0, 0, 0, 0.0f, 0.0f);
                t54 = (u32)sub_2FD338(0x1e08, 0, 0, 0, f16, 0.0f);
                t55 = (u32)sub_2FD050(0x2ac, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t55;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2034ac;
            }
            cnd_203380 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_203380) goto L_2032cc;
            t56 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t57 = xr.r1;
            r0 = t56;
            r1 = t57;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_203394:
            *G<u8>(r5 + 0xd8) = r7;
            goto L_2039bc;
        L_20339c:
            t59 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t61 = (u32)sub_2F086C(t59);
            t62 = (u32)sub_30845C(fr + 0x18, t61, 0, 0, 0.0f);
            r0 = t62;
            r7 = 0x2ac;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
        L_2033cc:
            t64 = *G<u16>((*G<u32>(fr + 0x1c) + (r4 << 1)) + 0x86);
            r0 = t64;
            if (t64 == r7) {
                t65 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t67 = (u32)sub_303FB4(0x82, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t69 = (u32)sub_2E6794(r5 + 0xf8, 0x41, 0, 0, 0.0f);
                t70 = (u32)sub_30921C(r5 + 0xf8, 0x49, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
                t72 = xr.s1;
                t73 = (u32)sub_2FD338(0x1e0a, 0, 0, 0, f16, t72);
                t74 = (u32)sub_2FD050(r6, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u8>(r5 + 0xd8) = r9;
                r0 = 0x1e0b;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = f16;
                goto L_203924;
            }
            cnd_203498 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_203498) goto L_2033cc;
            t75 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t76 = xr.r1;
            r0 = t75;
            r1 = t76;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2034ac:
            *G<u8>(r5 + 0xd8) = r10;
            f0 = f16;
            r3 = 0;
            r0 = 0x1e09;
            r2 = 0;
            r1 = 0;
            goto L_203924;
        L_2034c8:
            t78 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t80 = (u32)sub_2F086C(t78);
            t81 = (u32)sub_30845C(fr + 0x18, t80, 0, 0, 0.0f);
            r0 = t81;
            r7 = 0x1ac;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
        L_2034f8:
            t83 = *G<u16>((*G<u32>(fr + 0x1c) + (r4 << 1)) + 0x86);
            r0 = t83;
            if (t83 == r7) {
                t84 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t87 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t89 = (u32)sub_2F086C(t87);
                t90 = (u32)sub_30845C(fr + 0x18, t89, 0, 0, 0.0f);
                r0 = t90;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = 0x2ac;
                r4 = 0;
            } else {
                cnd_203550 = (s32)(r4 + 1) < (s32)5;
                r4 = r4 + 1;
                if (cnd_203550) goto L_2034f8;
                goto L_203664;
            }
        L_203560:
            t92 = *G<u16>((*G<u32>(fr + 0x1c) + (r4 << 1)) + 0x86);
            r0 = t92;
            if (t92 == r7) {
                t93 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t96 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t98 = (u32)sub_2F086C(t96);
                t99 = (u32)sub_30845C(fr + 0x18, t98, 0, 0, 0.0f);
                r0 = t99;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = 0;
            } else {
                cnd_2035b4 = (s32)(r4 + 1) < (s32)5;
                r4 = r4 + 1;
                if (cnd_2035b4) goto L_203560;
                goto L_203664;
            }
        L_2035c4:
            t101 = *G<u16>((*G<u32>(fr + 0x1c) + (r4 << 1)) + 0x86);
            r0 = t101;
            if (t101 == r6) {
                t102 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t104 = (u32)sub_303FB4(0x82, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t106 = (u32)sub_2E6794(r5 + 0xf8, 0x42, 0, 0, 0.0f);
                t107 = (u32)sub_30921C(r5 + 0xf8, 0x4a, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
                t109 = xr.s1;
                t110 = (u32)sub_2FD338(0x1e0e, 0, 0, 0, f16, t109);
                t111 = (u32)sub_2FD050(0x9c, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u8>(r5 + 0xd8) = r11;
                r0 = 0x1e0f;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = f16;
                goto L_203924;
            }
            cnd_203658 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_203658) goto L_2035c4;
        L_203664:
            t112 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t115 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t117 = (u32)sub_2F086C(t115);
            t118 = (u32)sub_30845C(fr + 0x18, t117, 0, 0, 0.0f);
            r0 = t118;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = 0x1ac;
            r4 = 0;
        L_20369c:
            t120 = *G<u16>((*G<u32>(fr + 0x1c) + (r4 << 1)) + 0x86);
            r0 = t120;
            if (t120 == r7) goto L_203768;
            cnd_2036b4 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_2036b4) goto L_20369c;
            t121 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t124 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t126 = (u32)sub_2F086C(t124);
            t127 = (u32)sub_30845C(fr + 0x18, t126, 0, 0, 0.0f);
            r0 = t127;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = 0x2ac;
            r4 = 0;
        L_2036f8:
            t129 = *G<u16>((*G<u32>(fr + 0x1c) + (r4 << 1)) + 0x86);
            r0 = t129;
            if (t129 == r7) goto L_203768;
            cnd_203710 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_203710) goto L_2036f8;
            t130 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t133 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t135 = (u32)sub_2F086C(t133);
            t136 = (u32)sub_30845C(fr + 0x18, t135, 0, 0, 0.0f);
            r0 = t136;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
        L_203750:
            t138 = *G<u16>((*G<u32>(fr + 0x1c) + (r4 << 1)) + 0x86);
            r0 = t138;
            if (t138 != r6) goto L_203794;
        L_203768:
            t139 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t141 = (u32)sub_2FD338(0x1e0c, 0, 0, 0, f16, 0.0f);
            *G<u8>(r5 + 0xd8) = r9;
            r0 = t141;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_203928;
        L_203794:
            cnd_203794 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_203794) goto L_203750;
            t142 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t144 = (u32)sub_2FD338(0x1e0d, 0, 0, 0, f16, 0.0f);
            *G<u8>(r5 + 0xd8) = r9;
            r0 = t144;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_203928;
        }
    }
    t145 = (u32)sub_307ADC(0xc);
    t146 = xr.r1;
    r0 = t145;
    r1 = t146;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t145 == 0) goto L_2038c0;
    t147 = (u32)sub_306494();
    t148 = (u32)sub_30845C(fr + 0x18, t147, 0, 0, f0);
    r7 = 0x1ac;
    r0 = t148;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_2037f8:
    t150 = *G<u16>((*G<u32>(r5 + 0xe0) + (r4 << 1)) + 0x86);
    r0 = t150;
    if (t150 == r7) goto L_2038a0;
    cnd_203810 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_203810) goto L_2037f8;
    t151 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t153 = (u32)sub_306494();
    t154 = (u32)sub_30845C(fr + 0x18, t153, 0, 0, 0.0f);
    r0 = t154;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ac;
    r4 = 0;
L_203840:
    t156 = *G<u16>((*G<u32>(r5 + 0xe0) + (r4 << 1)) + 0x86);
    r0 = t156;
    if (t156 == r7) goto L_2038a0;
    cnd_203858 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_203858) goto L_203840;
    t157 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t159 = (u32)sub_306494();
    t160 = (u32)sub_30845C(fr + 0x18, t159, 0, 0, 0.0f);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_203888:
    t162 = *G<u16>((*G<u32>(r5 + 0xe0) + (r4 << 1)) + 0x86);
    r0 = t162;
    if (t162 != r6) goto L_20393c;
L_2038a0:
    t163 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = 0x1e11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    goto L_203924;
L_2038c0:
    t165 = (u32)sub_30A218(0x18);
    r0 = t165;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t165 == 2) {
        t166 = (u32)sub_30A218(0x19);
        r0 = t166;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t166 == 2) {
            t167 = (u32)sub_30A218(0x1c);
            r0 = t167;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t167 == 2) {
                t168 = (u32)sub_30A218(0x1d);
                r0 = t168;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t168 == 2) goto L_2039bc;
            }
        }
    }
    f0 = f16;
    r3 = 0;
    r0 = 0x1e03;
    r2 = 0;
    r1 = 0;
L_203924:
    t169 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t169;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_203928:
    t170 = (u32)sub_2D4670(r5);
    return t170;
L_20393c:
    cnd_20393c = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_20393c) goto L_203888;
    t172 = (u32)sub_30804C(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t174 = (u32)sub_30A218(0x18);
    r0 = t174;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t174 == 2) {
        t175 = (u32)sub_30A218(0x19);
        r0 = t175;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t175 == 2) {
            t176 = (u32)sub_30A218(0x1c);
            r0 = t176;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t176 == 2) {
                t177 = (u32)sub_30A218(0x1d);
                r0 = t177;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t177 == 2) goto L_2039bc;
            }
        }
    }
    f0 = f16;
    r3 = 0;
    r0 = 0x1e05;
    r2 = 0;
    r1 = 0;
    goto L_203924;
L_2039bc:
    f0 = f16;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = r9;
    goto L_203924;
}

// 0x2039f4: machine-generated draft
// not decompiled yet: sub_303BCC, sub_305DDC
GFUNC(0x2039f4, u32, sub_2039F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_305DDC(0, *G<u8>(r0 + 0xd8));
}

// 0x203a10: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x203a10, u32, sub_203A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    *G<u32>(r0) = 0x4ca2e4;
    t1 = (u32)sub_2EE220(r0 + 0x110, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_30804C(t2 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0xdc) = 0x4cd43c;
    t6 = (u32)sub_2EE220(t4 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t7 - 0x10, 0, 0, 0);
}

// 0x203a5c: machine-generated draft
// not decompiled yet: sub_2BF1EC, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305D18, sub_306590, sub_307C54, sub_308494, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x203a5c, u32, sub_203A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_308494(5);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f17 = 0.0f;
    f18 = 1.0f;
    r6 = 0x1e2f;
    r5 = 0x119;
    f16 = 0.20000000298023224f;
    r0 = t6;
    if (t6 != 3) {
        t8 = (u32)sub_307C54(r5 + 1);
        t9 = xr.r1;
        r0 = r5;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_203cb4;
        t10 = (u32)sub_307C54(r0);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r6 & ~(u32)((s32)r5 >> 2);
        if (t10 == 0) goto L_203c64;
        f0 = f16;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = r7;
    } else {
        t12 = (u32)sub_306590(0);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_30A218(0xc);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 2) goto L_203bd4;
            f0 = f16;
            r3 = 0;
            r0 = 0x1e26;
            r2 = 0;
            r1 = 0;
            goto L_203c44;
        }
        t14 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t15 = (u32)sub_2FDE20(0x1e27, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_307C54(r5);
        r0 = 0x1e28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        if (t16 != 0) {
            t18 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t19 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_2FDDF0(r6, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_2BF1EC(r4, r5, 0, 0, 0.0f);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = (u32)sub_305D18(1, 1);
        t23 = (u32)sub_305D18(0, 1);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_203d74;
    L_203bd4:
        t24 = (u32)sub_30A218(0xd);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 2) {
            t25 = (u32)sub_2FD338(0x1e25, 0, 0, 0, f16, f1);
            r3 = 0;
            r0 = t25;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_203d74;
        }
        t26 = (u32)sub_30A218(0x19);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 == 2) goto L_203c4c;
        t27 = (u32)sub_308494(0xa);
        r0 = ((t27 != 2) ? 0x1e24 : ((t27 == 2) ? 0x1e23 : t27));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
    }
L_203c44:
    t29 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_203d74;
L_203c4c:
    f0 = f16;
    r3 = 0;
    r0 = 0x1e22;
    r2 = 0;
    r1 = 0;
    goto L_203c44;
L_203c64:
    t30 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t31 = (u32)sub_2FDE20(r7, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2FDDF0(r6, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2BF1EC(r4, r5, 0, 0, 0.0f);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_203d74;
L_203cb4:
    t34 = (u32)sub_307C54(r0);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        f0 = f16;
        r3 = 0;
        r0 = 0x1e2a;
        r2 = 0;
        r1 = 0;
        goto L_203c44;
    }
    t36 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t37 = (u32)sub_2FDE20(0x1e2b, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2FDE20(0x1e2c, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_305D18(2, 1);
    t40 = (u32)sub_308EA4(0x16, 0);
    t42 = (u32)sub_2FDE20(((t40 == 0) ? 0x1e2e : ((t40 != 0) ? 0x1e2d : t40)), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_2FDDF0(0x1e30, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2BF1EC(r4, r5, 0, 0, 0.0f);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_203d74:
    t45 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f18, f17, 0, 0, f2, f3);
    return sub_2D4670(r4);
}

// 0x203de4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x203de4, u32, sub_203DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4ca304;
    t1 = (u32)sub_309284(r0 + 0xf0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0xd8) = 0x4cd43c;
    t5 = (u32)sub_2EE220(t3 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x203e28: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x203e28, u32, sub_203E28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_308EA4(0x1a, 0);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 0) {
        t8 = (u32)sub_308EA4(0x1a, 1);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_203f4c;
    }
    t10 = (u32)sub_30A218(0x18);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) {
        t11 = (u32)sub_30A218(0x19);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 2) {
            t12 = (u32)sub_30A218(0x1c);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 == 2) {
                t13 = (u32)sub_30A218(0x1d);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 == 2) goto L_203f18;
            }
        }
    }
    t14 = (u32)sub_308494(0xa);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 2) goto L_203f30;
    t16 = (u32)sub_308494(9);
    r0 = ((t16 != 3) ? 0x1f79 : ((t16 == 3) ? 0x1f7a : t16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_203f44;
L_203f18:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f7c;
    r2 = 0;
    r1 = 0;
    goto L_203f44;
L_203f30:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f7b;
    r2 = 0;
    r1 = 0;
L_203f44:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_203f64;
L_203f4c:
    t19 = (u32)sub_2FD338(0x1f78, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t19;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_203f64:
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
}
