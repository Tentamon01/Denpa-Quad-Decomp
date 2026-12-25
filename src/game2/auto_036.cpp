// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x233e80: machine-generated draft
// not decompiled yet: sub_216250, sub_2C4774, sub_2C4ADC, sub_2F8238, sub_3058D0, sub_3089DC
GFUNC(0x233e80, u32, sub_233E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_3089DC(6, 0x36);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_2C4774(0x1fc2);
            t8 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x3b, 0, 0, 0.0f, 0.0f);
            return sub_216250(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x233ee0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233ee0, u32, sub_233EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233f00: machine-generated draft
// not decompiled yet: sub_216578, sub_2C4774, sub_2C4ADC, sub_2F8238, sub_3058D0
GFUNC(0x233f00, u32, sub_233F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_2C4774(0x1fc0);
        t6 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x33, 0, 0, 0.0f, 0.0f);
        return sub_216578(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x233f48: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233f48, u32, sub_233F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233f68: machine-generated draft
// not decompiled yet: sub_2F086C, sub_3084E0, sub_308D0C
GFUNC(0x233f68, u32, sub_233F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_233f80{};
    t1 = (u32)sub_3084E0();
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_233f80:
        t2 = (u32)sub_2F086C(r4);
        t3 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x2c, 0x84, 0, t2, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_3084E0();
        cnd_233f80 = t5 > ((r4 + 1) & 0xff);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_233f80) goto L_233f80;
    }
    return r0;
}

// 0x233fc0: machine-generated draft
// not decompiled yet: sub_2B4678, sub_2ED0EC, sub_2EEFB4, sub_2EEFC8, sub_2F9844, sub_2FD338, sub_303FB4, sub_3041FC, sub_306494, sub_30788C, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x233fc0, u32, sub_233FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_234050{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2B4678(4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EEFC8(0x18, 1, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3084E0();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r4 = 0;
    r0 = t9;
    if (t9 > 0) {
    L_234050:
        t10 = (u32)sub_3041FC((r6 + (r4 << 5)) + 0x2c, 0, 0, 0, f16);
        t11 = (u32)sub_30788C((r6 + (r4 << 5)) + 0x2c, 0, r2, r3, f16, f1, 0, 0, f2, f3);
        t12 = (u32)sub_3084E0();
        cnd_234050 = t12 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 5);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_234050) goto L_234050;
    }
    t13 = (u32)sub_2FD338(0x1be9, 0, 0, 0, 0.20000000298023224f, f1);
    t14 = (u32)sub_2EEFB4(1);
    t16 = (u32)sub_2B4678(4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x2340dc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2340dc, u32, sub_2340DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cb4e4;
    t1 = (u32)sub_322B24(r0 + 0x2c, 0x1b466c, 0x20, 8);
    *G<u32>(r0) = 0x4cc964;
    t2 = (u32)sub_309284(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x234124: machine-generated draft
// not decompiled yet: sub_2F086C, sub_3084E0, sub_308D0C
GFUNC(0x234124, u32, sub_234124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_23413c{};
    t1 = (u32)sub_3084E0();
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_23413c:
        t2 = (u32)sub_2F086C(r4);
        t3 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x2c, 0x84, 0, t2, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_3084E0();
        cnd_23413c = t5 > ((r4 + 1) & 0xff);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_23413c) goto L_23413c;
    }
    return r0;
}

// 0x23417c: machine-generated draft
// not decompiled yet: sub_2B4678, sub_2ED0EC, sub_2EEFB4, sub_2EEFC8, sub_2F9844, sub_2FD338, sub_303FB4, sub_3041FC, sub_306494, sub_30788C, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x23417c, u32, sub_23417C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_23420c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2B4678(4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EEFC8(0x18, 1, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3084E0();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r4 = 0;
    r0 = t9;
    if (t9 > 0) {
    L_23420c:
        t10 = (u32)sub_3041FC((r6 + (r4 << 5)) + 0x2c, 0, 0, 0, f16);
        t11 = (u32)sub_30788C((r6 + (r4 << 5)) + 0x2c, 0, r2, r3, f16, f1, 0, 0, f2, f3);
        t12 = (u32)sub_3084E0();
        cnd_23420c = t12 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 5);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_23420c) goto L_23420c;
    }
    t13 = (u32)sub_2FD338(0x1be9, 0, 0, 0, 0.20000000298023224f, f1);
    t14 = (u32)sub_2EEFB4(1);
    t16 = (u32)sub_2B4678(4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x234298: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24
GFUNC(0x234298, u32, sub_234298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cb504;
    t1 = (u32)sub_322B24(r0 + 0x2c, 0x1b466c, 0x20, 8);
    *G<u32>(r0) = 0x4cc964;
    t2 = (u32)sub_309284(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2342e0: machine-generated draft
// not decompiled yet: sub_2F086C, sub_3084E0, sub_308D0C
GFUNC(0x2342e0, u32, sub_2342E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_2342f8{};
    t1 = (u32)sub_3084E0();
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_2342f8:
        t2 = (u32)sub_2F086C(r4);
        t3 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x2c, 0x84, 0, t2, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_3084E0();
        cnd_2342f8 = t5 > ((r4 + 1) & 0xff);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2342f8) goto L_2342f8;
    }
    return r0;
}

// 0x234338: machine-generated draft
// not decompiled yet: sub_2B4678, sub_2ED0EC, sub_2EEFB4, sub_2EEFC8, sub_2F9844, sub_2FD338, sub_303FB4, sub_3041FC, sub_306494, sub_30788C, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x234338, u32, sub_234338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2343c8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2B4678(4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EEFC8(0x18, 1, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3084E0();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r4 = 0;
    r0 = t9;
    if (t9 > 0) {
    L_2343c8:
        t10 = (u32)sub_3041FC((r6 + (r4 << 5)) + 0x2c, 0, 0, 0, f16);
        t11 = (u32)sub_30788C((r6 + (r4 << 5)) + 0x2c, 0, r2, r3, f16, f1, 0, 0, f2, f3);
        t12 = (u32)sub_3084E0();
        cnd_2343c8 = t12 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 5);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2343c8) goto L_2343c8;
    }
    t13 = (u32)sub_2FD338(0x1be9, 0, 0, 0, 0.20000000298023224f, f1);
    t14 = (u32)sub_2EEFB4(1);
    t16 = (u32)sub_2B4678(4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x234454: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24
GFUNC(0x234454, u32, sub_234454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cb524;
    t1 = (u32)sub_322B24(r0 + 0x2c, 0x1b466c, 0x20, 8);
    *G<u32>(r0) = 0x4cc964;
    t2 = (u32)sub_309284(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23449c: machine-generated draft
// not decompiled yet: sub_2C442C, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9778, sub_303CA0, sub_303FB4, sub_304448, sub_307454, sub_307ADC, sub_307B84, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x23449c, u32, sub_23449C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_307ADC(0x44);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_307ADC(0x2d);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_307B84(fr + 0, 0, 1);
            t7 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
            t8 = (u32)sub_304448(fr + 0);
            *G<float>(fr + 0xc4) = 10250.0f;
            *G<float>(fr + 0xc8) = 50.0f;
            *G<float>(fr + 0xcc) = 4150.0f;
            *G<float>(fr + 0x9c) = 10250.0f;
            *G<float>(fr + 0xa0) = 1187.5f;
            *G<float>(fr + 0xa4) = 5400.0f;
            t9 = (u32)sub_303CA0(fr + 0, fr + 0x9c, fr + 0xc4, 3, 1.0f, 1187.5f, 0, 0, 5400.0f, 0.0f);
            t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t11 = (u32)sub_309358(0x44);
            t12 = (u32)sub_309340(fr + 0xa8, t11);
            t13 = (u32)sub_30921C(fr + 0xa8, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = xr.s1;
            t16 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t15, 0, 0, 0.0f, 0.0f);
            t18 = (u32)sub_2F9778(fr + 0xa8, 0x3e);
            t19 = (u32)sub_307454(0x44);
            t21 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t24 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.0f);
            t25 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_2EE344(fr + 0);
            t28 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_309284(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t31;
            r3 = 0;
            r14 = 0;
            f16 = 1.0f;
            r4 = 0x49f580;
        }
    }
    return r0;
}

// 0x2345fc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x2345fc, u32, sub_2345FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23461c: machine-generated draft
// not decompiled yet: sub_2C442C, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9778, sub_303CA0, sub_303FB4, sub_304448, sub_307454, sub_307ADC, sub_307B84, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x23461c, u32, sub_23461C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_307ADC(0x44);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_307ADC(0x2c);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_307B84(fr + 0, 0, 1);
            t7 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
            t8 = (u32)sub_304448(fr + 0);
            *G<float>(fr + 0xc4) = 10250.0f;
            *G<float>(fr + 0xc8) = 50.0f;
            *G<float>(fr + 0xcc) = 4150.0f;
            *G<float>(fr + 0x9c) = 10250.0f;
            *G<float>(fr + 0xa0) = 1187.5f;
            *G<float>(fr + 0xa4) = 5400.0f;
            t9 = (u32)sub_303CA0(fr + 0, fr + 0x9c, fr + 0xc4, 3, 1.0f, 1187.5f, 0, 0, 5400.0f, 0.0f);
            t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t11 = (u32)sub_309358(0x44);
            t12 = (u32)sub_309340(fr + 0xa8, t11);
            t13 = (u32)sub_30921C(fr + 0xa8, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = xr.s1;
            t16 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t15, 0, 0, 0.0f, 0.0f);
            t18 = (u32)sub_2F9778(fr + 0xa8, 0x3e);
            t19 = (u32)sub_307454(0x44);
            t21 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t24 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.0f);
            t25 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_2EE344(fr + 0);
            t28 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_309284(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t31;
            r3 = 0;
            r14 = 0;
            f16 = 1.0f;
            r4 = 0x49f580;
        }
    }
    return r0;
}

// 0x23477c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23477c, u32, sub_23477C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23479c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23479c, u32, sub_23479C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb8dc;
    t1 = (u32)sub_309284(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x2347c4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x2347c4, u32, sub_2347C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x234800: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x234800, u32, sub_234800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x23483c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x23483c, u32, sub_23483C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x234878: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x234878, u32, sub_234878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x2348b4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x2348b4, u32, sub_2348B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x2348f0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x2348f0, u32, sub_2348F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x23492c: machine-generated draft
// not decompiled yet: sub_320F2C
GFUNC(0x23492c, u32, sub_23492C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_320F2C(*G<u32>(0x540988), r1, 0, r3);
}

// 0x23493c: machine-generated draft
// not decompiled yet: sub_31FF38
GFUNC(0x23493c, u32, sub_23493C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31FF38(*G<u32>(0x540988), r1, r2, r3);
}

// 0x23494c: machine-generated draft
GFUNC(0x23494c, u32, sub_23494C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x234950: machine-generated draft
GFUNC(0x234950, u32, sub_234950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{};
    t1 = *G<float>(r0 + 0x2c);
    t2 = *G<u16>(r0 + 0x30);
    t3 = *G<u16>(r0 + 0x32);
    t4 = *G<u16>(r0 + 0x34);
    t5 = *G<u16>(r0 + 0x36);
    t6 = *G<u16>(r0 + 0x38);
    t7 = *G<u16>(r0 + 0x3a);
    *G<u16>(r0 + 0x30) = t2 + r1;
    *G<u16>(r0 + 0x32) = t3 + r1;
    *G<u16>(r0 + 0x34) = t4 + r1;
    *G<u16>(r0 + 0x36) = t5 + r1;
    *G<u16>(r0 + 0x38) = t6 + r1;
    *G<u16>(r0 + 0x3a) = r1 + t7;
    *G<float>(r0 + 0x2c) = t1 + (float)r1;
    return r0;
}

// 0x2349b8: machine-generated draft
// not decompiled yet: sub_1E3000, sub_2C8A4C, sub_2C8A6C, sub_2D616C, sub_2E679C, sub_2F984C, sub_2FE420, sub_303FB4
GFUNC(0x2349b8, u32, sub_2349B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t6{}, t7{}, t9{};
    float t18{}, t2{}, t3{}, t32{}, t40{}, t48{}, t53{};
    bool cnd_234a74{}, cnd_234afc{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x28);
        t3 = *G<float>(r4 + 0x2c);
        if (t3 <= t2) { *G<u8>(r4 + 4) = ((t3 <= t2) ? 0 : (r4 + 0x28)); }
        r0 = ((t3 <= t2) ? 0 : (r4 + 0x28));
        f1 = t2;
        f2 = t3;
        if (!(t3 <= t2)) {
            t4 = *G<u8>(r4 + 0x42);
            *G<float>(r4 + 0x28) = f1 + f0 * 60.0f;
            r0 = t4;
            f2 = 60.0f;
            r8 = 0x540898;
            f1 = f1 + f0 * 60.0f;
            r7 = 1;
            if (t4 != 0) {
                t5 = *G<u8>(r4 + 0x3c);
                r0 = t5;
                if (t5 == 0) {
                    t6 = *G<u16>(r4 + 0x30);
                    r0 = t6;
                    f0 = (float)t6;
                    r5 = ((f1 >= (float)t6) ? 0 : r5);
                    if (f1 >= (float)t6) {
                    L_234a34:
                        t7 = *G<u32>((r4 + (r5 << 2)) + 0xc);
                        r6 = r4 + (r5 << 2);
                        r1 = t7;
                        if ((t7 + 1) != 0) {
                            t9 = (u32)sub_2C8A6C(*G<u32>(r8), r1);
                            r0 = t9;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t9 != 0) {
                                *G<u8>(r4 + 0x3c) = r7;
                                t10 = *G<u32>(r6 + 0xc);
                                t12 = (u32)sub_2C8A4C(*G<u32>(r8), t10);
                                t13 = (u32)sub_2D616C(t12, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                                r1 = 0;
                                r0 = t13;
                                r2 = 0;
                                r14 = 0;
                                r3 = 0;
                            }
                        }
                        cnd_234a74 = (s32)(r5 + 1) < (s32)4;
                        r5 = r5 + 1;
                        if (cnd_234a74) goto L_234a34;
                    }
                }
            }
            t14 = *G<u8>(r4 + 0x43);
            if (t14 != 0) { t15 = *G<u32>(r4 + 0x1c); }
            r0 = ((t14 != 0) ? t15 : t14);
            if (!((t14 == 0) || (((t14 != 0) ? t15 : t14) == 0))) {
                t16 = *G<u8>(r4 + 0x3d);
                r1 = t16;
                if (t16 == 0) {
                    t17 = *G<u16>(r4 + 0x32);
                    t18 = *G<float>(r4 + 0x28);
                    r1 = t17;
                    f1 = t18;
                    f0 = (float)t17;
                    if (t18 >= (float)t17) {
                        *G<u8>(r4 + 0x3d) = r7;
                        t19 = (u32)sub_303FB4((u32)(u16)r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                        t20 = xr.r1;
                        r0 = t19;
                        r1 = t20;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t21 = *G<u32>(r4 + 8);
            t23 = (u32)sub_2C8A6C(*G<u32>(r8), t21);
            if (t23 != 0) { t24 = *G<u8>(r4 + 5); }
            r1 = 0;
            r0 = ((t23 != 0) ? t24 : t23);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = 0.0f;
            if (t23 != 0) {
                t25 = *G<u32>(r4 + 8);
                t27 = (u32)sub_2C8A4C(*G<u32>(r8), t25);
                r1 = t25;
                r0 = t27;
                r2 = 0;
                r14 = 0;
                r5 = t27;
                if (t27 != 0) {
                    t28 = *G<u8>(r4 + 0x44);
                    if (t28 != 0) { t29 = *G<u8>(r4 + 0x20); }
                    cnd_234afc = (t28 == 0) || (((t28 != 0) ? t29 : r1) == 0);
                    r0 = t28;
                    r1 = ((t28 != 0) ? t29 : r1);
                    if (!(cnd_234afc)) {
                        t30 = *G<u8>(r4 + 0x3e);
                        r0 = t30;
                        if (t30 == 0) {
                            t31 = *G<u16>(r4 + 0x34);
                            t32 = *G<float>(r4 + 0x28);
                            r0 = t31;
                            f1 = t32;
                            f0 = (float)t31;
                            if ((float)t31 <= t32) {
                                *G<u8>(r4 + 0x3e) = r7;
                                t33 = (u32)sub_2F984C(r5, r1, 0, r3, 1.0f, f16, 0, 0, f2, f3);
                                t34 = *G<u8>(r4 + 0x21);
                                if (t34 != 0) { t35 = (u32)sub_2E679C(((t34 != 0) ? r5 : t33), t34, 0, 0, 0.0f); }
                                r2 = 0;
                                r0 = ((t34 != 0) ? t35 : ((t34 != 0) ? r5 : t33));
                                r1 = t34;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                    t36 = *G<u8>(r4 + 0x45);
                    if (t36 != 0) { t37 = (u32)(s32)*G<s8>(r4 + 0x22); }
                    r0 = ((t36 != 0) ? t37 : t36);
                    if (!((t36 == 0) || ((((t36 != 0) ? t37 : t36) + 1) == 0))) {
                        t38 = *G<u8>(r4 + 0x3f);
                        r0 = t38;
                        if (t38 == 0) {
                            t39 = *G<u16>(r4 + 0x36);
                            t40 = *G<float>(r4 + 0x28);
                            if ((float)t39 <= t40) { t41 = *G<u8>(r4 + 5); }
                            t42 = (((float)t39 <= t40) ? ((((float)t39 <= t40) ? t41 : t39) != 1) : ((float)t39 != t40));
                            r0 = (((float)t39 <= t40) ? t41 : t39);
                            f1 = t40;
                            f0 = (float)t39;
                            if (t42 == 0) {
                                *G<u8>(r4 + 0x3f) = r7;
                                t44 = (u32)sub_2FE420(r5, *G<u8>(r4 + 0x22), 0, 0, f16);
                                r1 = 0;
                                r0 = t44;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
            t45 = *G<u8>(r4 + 0x46);
            r0 = t45;
            if (t45 != 0) {
                t46 = *G<u8>(r4 + 0x40);
                r0 = t46;
                if (t46 == 0) {
                    t47 = *G<u16>(r4 + 0x38);
                    t48 = *G<float>(r4 + 0x28);
                    if (t48 >= (float)t47) { *G<u8>(r4 + 0x40) = r7; }
                    r0 = t47;
                    f1 = t48;
                    f0 = (float)t47;
                }
            }
            t49 = *G<u8>(r4 + 0x47);
            if (t49 != 0) { t50 = *G<u8>(r4 + 0x23); }
            r0 = ((t49 != 0) ? t50 : t49);
            if (!((t49 == 0) || (((t49 != 0) ? t50 : t49) == 0))) {
                t51 = *G<u8>(r4 + 0x41);
                r1 = t51;
                if (t51 == 0) {
                    t52 = *G<u16>(r4 + 0x3a);
                    t53 = *G<float>(r4 + 0x28);
                    r1 = t52;
                    f1 = t53;
                    f0 = (float)t52;
                    if (t53 >= (float)t52) {
                        *G<u8>(r4 + 0x41) = r7;
                        t54 = *G<u8>(r4 + 0x25);
                        t55 = *G<u8>(r4 + 0x24);
                        return sub_1E3000(*G<u32>(0x540ce8), t55, 0, 0, (float)r0, ((float)t54 / (float)t55) * 0.01666666753590107f, 0, 0, f16);
                    }
                }
            }
        }
    }
    return r0;
}

// 0x234c98: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2C8A6C
GFUNC(0x234c98, u32, sub_234C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t9{};
    bool cnd_234d00{};
    r6 = (r0 + ((r1 + (r1 << 3)) << 3)) + 0xc;
    r7 = r2;
    r8 = 0x540898;
    r4 = 0;
    r0 = (r0 + ((r1 + (r1 << 3)) << 3)) + 0xc;
    r1 = r2;
L_234cc0:
    t1 = *G<u32>((r6 + (r4 << 2)) + 0xc);
    r5 = r6 + (r4 << 2);
    r1 = t1;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_2C8A6C(*G<u32>(r8), r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 0xc);
            t6 = (u32)sub_2C8A4C(*G<u32>(r8), t4);
            t9 = vcall(t6, 3, r7, *G<u32>(*G<u32>(t6) + 0xc), r3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    cnd_234d00 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_234d00) goto L_234cc0;
    return r0;
}

// 0x234d14: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2C8A6C
GFUNC(0x234d14, u32, sub_234D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    if (r1 >= 4) return ((r1 >= 4) ? 0 : r0);
    r0 = ((r1 >= 4) ? 0 : r0);
    t1 = *G<u32>((r0 + (r1 << 2)) + 0xc);
    t3 = (u32)sub_2C8A6C(*G<u32>(0x540898), t1);
    r4 = r0 + (r1 << 2);
    r5 = 0x540898;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0xc);
        return sub_2C8A4C(*G<u32>(r5), t4);
    }
    return r0;
}

// 0x234d58: machine-generated draft
GFUNC(0x234d58, u32, sub_234D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0xff;
    *G<u32>(r0) = 0x4cb67c;
    *G<u16>(r0 + 6) = 0xffffffff;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<u8>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x22) = 0xffffffff;
    *G<u8>(r0 + 0x23) = 0;
    *G<u8>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x25) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    return r0;
}

// 0x234dbc: machine-generated draft
// not decompiled yet: sub_2B45D8, sub_2C8A6C, sub_2F05D0
GFUNC(0x234dbc, u32, sub_234DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_234e24{}, cnd_234e30{};
    *G<u32>(r0) = 0x4cb67c;
    *G<u8>(r0 + 4) = 0;
    *G<float>(r0 + 0x28) = -1.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    r5 = r0;
    r8 = 0xffffffff;
    f0 = -1.0f;
    f1 = 0.0f;
    r4 = 0;
    r7 = 0x540898;
    r0 = r0 + 0x28;
L_234df0:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0xc);
    r6 = r5 + (r4 << 2);
    r1 = t1;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_2C8A6C(*G<u32>(r7), r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r6 + 0xc);
            t6 = (u32)sub_2B45D8(*G<u32>(r7), t4, r2, r3, f0, f1);
            *G<u32>(r6 + 0xc) = r8;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_234e24 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_234e24) goto L_234df0;
    t7 = *G<u32>(r5 + 0x1c);
    if (t7 != 0) { t8 = *G<u8>(r5 + 0x3d); }
    cnd_234e30 = (t7 == 0) || (((t7 != 0) ? t8 : r1) == 0);
    r0 = t7;
    r1 = ((t7 != 0) ? t8 : r1);
    if (!(cnd_234e30)) {
        t10 = (u32)sub_2F05D0((u32)(u16)r0, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x234e70: machine-generated draft
// not decompiled yet: sub_198FE4, sub_206C00, sub_2F2ACC, sub_2F4C20, sub_2F9728, sub_2F9778, sub_2F97C0, sub_2F97E8, sub_2F9844, sub_2F984C, sub_303F0C, sub_303F58, sub_303FB4, sub_305B7C, sub_306494, sub_30804C, sub_30845C, sub_30921C, sub_309284, sub_30A6B4
GFUNC(0x234e70, u32, sub_234E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t25{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t6{}, t7{}, t8{}, t9{};
    float t39{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u8>(*G<u32>(r0 + 0x18) + 0x86);
    r4 = r0;
    f16 = 1.0f;
    f17 = 0.0f;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 0x1c);
        r0 = t3;
        f18 = 0.20000000298023224f;
        if (t3 != 0) {
            t4 = *G<u8>(r4 + 0x21);
            r1 = t4;
            if (t4 == 0) {
                t5 = (u32)sub_305B7C(r0, 1);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 0) goto L_234ed4;
            }
        }
        t6 = *G<u8>(r4 + 0x21);
        r0 = t6;
        if (t6 != 0) goto L_234fec;
        goto L_234f20;
    L_234ed4:
        t7 = (u32)sub_306494();
        t8 = (u32)sub_2F984C(t7, 1, 0, 0, f16, f17, 0, 0, f2, f3);
        t9 = (u32)sub_303FB4(0x5a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_2F97E8(0x1be5, 0, 0, 0, f18, 0.0f);
    L_234f20:
        t11 = (u32)sub_306494();
        t12 = (u32)sub_30845C(fr + 0x18, t11, 0, 0, f0);
        t13 = (u32)sub_2F9844(fr + 0x18, 1, 0, 0, f16, f17, 0, 0, f2, f3);
        t14 = *G<u32>(r4 + 0x1c);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = *G<u8>(r4 + 0x20);
            if (t15 != 0) { t16 = (u32)sub_2F97C0(r0, ((t15 != 0) ? 0xffffffff : t15)); }
            t17 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t20 = (u32)sub_2F97E8(0x1be6, *G<u32>(r4 + 0x1c), 0, 0, f18, 0.0f);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = (u32)sub_30A6B4(fr + 0, *G<u32>(r4 + 0x18));
        t23 = (u32)sub_303FB4(0x6e, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t25 = (u32)sub_30921C(fr + 0, 0x53, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2F9778(fr + 0, 2);
        t30 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 1);
        t31 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_30804C(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = xr.r1;
        r1 = t34;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_234fec:
    t36 = *G<u32>(*G<u32>(r4 + 0x18) + 0x10);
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
    t48 = (u32)sub_198FE4(((*G<u32>(r4 + 0x10) == 0xc) ? 0xc : 0xffffffff), 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_303F0C();
    t50 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = *G<u32>(r4 + 0x18);
    t55 = *G<u32>(0x530640);
    *G<u32>(t55 + 0xa40) = *G<u32>(t54 + 0x80);
    return sub_206C00(r4);
}

// 0x235124: machine-generated draft
// not decompiled yet: sub_307AA8, sub_309A20
GFUNC(0x235124, u32, sub_235124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t2 = *G<u8>(*G<u32>(r0 + 0x18) + 0x86);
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

// 0x2351e0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2351e0, u32, sub_2351E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2351e4: machine-generated draft
GFUNC(0x2351e4, u32, sub_2351E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x13);
    r2 = ((t1 == 3) ? 1 : t1);
    if (t1 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>((r0 + (r1 << 1)) + 6) = r2;
    return r0 + (r1 << 1);
}

// 0x23520c: machine-generated draft
GFUNC(0x23520c, u32, sub_23520C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_23521c{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x12);
    r1 = t1;
    if (!(((t1 + 1) == 0) || (t1 == 0))) {
        *G<u8>(r0 + 0x12) = (u32)(s32)(s8)(r1 - 1);
        cnd_23521c = (u32)(s32)(s8)(r1 - 1) == 0;
        r1 = (u32)(s32)(s8)(r1 - 1);
        if (cnd_23521c) goto L_235238;
    }
    return 0;
L_235238:
    t2 = *G<u8>(r0 + 0x13);
    r1 = ((t2 == 3) ? 1 : t2);
    if (t2 != 3) {
        r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
    }
    *G<u16>(r0 + 0x10) = r1;
    return 1;
}

// 0x235260: machine-generated draft
// not decompiled yet: sub_2F7B1C
GFUNC(0x235260, u32, sub_235260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2352f4{};
    t1 = *G<u8>(r0 + 0x13);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u16>(r4) = r8;
        t2 = (u32)sub_2F7B1C(r4 + 6);
        t3 = xr.r1;
        *G<u16>(r4 + 0x10) = r8;
        *G<u8>(r4 + 0x12) = r8;
        *G<u16>(r4 + 2) = r8;
        *G<u16>(r4 + 4) = r8;
        *G<u8>(r4 + 0x13) = r8;
        r0 = t2;
        r1 = t3;
        r14 = 0;
    }
    *G<u16>(r4 + 2) = r6;
    *G<u16>(r4 + 4) = r5;
    *G<u8>(r4 + 0x13) = r7;
    r0 = r7 & 0xff;
    r1 = (((r7 & 0xff) == 3) ? 1 : r1);
    if ((r7 & 0xff) != 3) {
        r1 = ((r0 == 4) ? 0x64 : ((r0 != 4) ? 0 : r1));
    }
    *G<u16>(r4) = r1;
    r0 = 0;
L_2352d4:
    t4 = *G<u8>(r4 + 0x13);
    r2 = t4;
    r1 = r0 & 0xff;
    r3 = ((t4 == 3) ? 1 : r3);
    if (t4 != 3) {
        r3 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r3));
    }
    *G<u16>((r4 + (r1 << 1)) + 6) = r3;
    cnd_2352f4 = (s32)(r0 + 1) < (s32)5;
    r1 = r4 + (r1 << 1);
    r0 = r0 + 1;
    r2 = r4;
    if (cnd_2352f4) goto L_2352d4;
    *G<u8>(r4 + 0x12) = r8;
    t5 = *G<u8>(r4 + 0x13);
    r0 = ((t5 == 3) ? 1 : t5);
    if (t5 != 3) {
        r0 = ((r0 == 4) ? 0x64 : ((r0 != 4) ? 0 : r0));
    }
    *G<u16>(r2 + 0x10) = r0;
    return r0;
}

// 0x235334: machine-generated draft
GFUNC(0x235334, u32, sub_235334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 <= 5) { *G<u16>(((r1 <= 5) ? (r0 + (r1 << 1)) : r0) + 6) = r2; }
    return ((r1 <= 5) ? (r0 + (r1 << 1)) : r0);
}

// 0x235344: machine-generated draft
GFUNC(0x235344, u32, sub_235344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x13);
    r1 = ((t1 == 3) ? 1 : t1);
    if (t1 != 3) {
        r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
    }
    *G<u16>(r0) = r1;
    return r0;
}

// 0x235368: machine-generated draft
// not decompiled yet: sub_2B45AC
GFUNC(0x235368, u32, sub_235368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2B45AC(r0);
    return r0;
}

// 0x23537c: machine-generated draft
GFUNC(0x23537c, u32, sub_23537C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t18{}, t19{}, t2{}, t20{}, t24{}, t6{}, t7{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u16>(r0 + 0x1c);
    r4 = r0;
    r8 = r1;
    r5 = t1;
    r9 = r3;
    r7 = r2 + t1;
    r0 = t2;
    if (!(((s32)t2 <= (s32)r2) || ((s32)t2 <= (s32)(r2 + t1)))) {
        *G<u32>(fr + 0) = r5;
        t6 = vcallx(*G<u32>(r4 + 0x14), 5, r8, r2, r3, f0, f1, *G<u32>(fr + 0));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if ((s32)r0 <= (s32)r2) {
            *G<u32>(fr + 0) = r5;
            t7 = *G<u32>(r4 + 0x18);
            t9 = *G<u32>(*G<u32>(t7) + 0x14);
            t10 = vcallx(t7, 5, r1, r2 - r0, r3, f0, f1, *G<u32>(fr + 0));
            r2 = 0;
            r0 = t10;
            r5 = t9;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = (u32)(u16)(r0 - r2);
            t14 = vcallx(*G<u32>(r4 + 0x14), 5, r8, r2, r3, f0, f1, *G<u32>(fr + 0));
            *G<u32>(fr + 0) = (u32)(u16)(r5 - (r0 - r2));
            t18 = vcallx(*G<u32>(r4 + 0x18), 5, r8, 0, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
            r6 = r0 - r2;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t18;
            r2 = 0;
        }
    }
    t19 = *G<u16>(r4 + 0x1c);
    r2 = t19;
    r0 = 0xffffffff + (t19 << 1);
    if ((s32)(0xffffffff + (t19 << 1)) <= (s32)r7) {
        t20 = *G<u8>(r4 + 0x1e);
        r0 = t20;
        if (t20 != 0) {
            *G<u32>(fr + 0) = 1;
            t24 = vcallx(*G<u32>(r4 + 0x18), 5, r8, r2, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t24;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x235474: machine-generated draft
GFUNC(0x235474, u32, sub_235474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x14);
    t4 = vcallx(t1, 4, *G<u32>(*G<u32>(t1) + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    return vcall(*G<u32>(r0 + 0x18), 4, 0, 0, 0);
}

// 0x2354a0: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x2354a0, u32, sub_2354A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t9{};
    t1 = *G<u16>(r0 + 0xe);
    t2 = (u32)sub_321E1C(r2, t1);
    t3 = xr.r1;
    r5 = r0;
    r9 = r1;
    r6 = 0;
    r8 = r3;
    r7 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t1 - 1;
    r1 = t3;
    r3 = 0;
    if ((t1 - 1) == t3) {
        t4 = *G<u8>(r5 + 0x1e);
        r0 = t4;
        r6 = ((t4 != 0) ? 1 : r6);
    }
    t5 = *G<u16>(r5 + 0x1c);
    t9 = vcall(*G<u32>((r5 + ((((s32)t5 <= (s32)r4) ? 1 : r7) << 2)) + 0x14), 2, r9, (((s32)t5 <= (s32)r4) ? (r1 - t5) : r4), r8);
    r0 = t9;
    r3 = 0;
    r5 = r5 + ((((s32)t5 <= (s32)r4) ? 1 : r7) << 2);
    r2 = 0;
    r14 = 0;
    r7 = (((s32)t5 <= (s32)r4) ? 1 : r7);
    r4 = (((s32)t5 <= (s32)r4) ? (r1 - t5) : r4);
    r1 = 0;
    if (r6 != 0) {
        return vcall(*G<u32>(r5 + 0x14), 2, r9, r4 + 1, r8);
    }
    return r0;
}

// 0x235540: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x235540, u32, sub_235540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cce64;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x235550: machine-generated draft
// not decompiled yet: sub_2F369C
GFUNC(0x235550, u32, sub_235550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    if (r1 != 0) return ((r1 != 0) ? 0 : r0);
    r0 = ((r1 != 0) ? 0 : r0);
    t1 = (u32)sub_2F369C(r0, 0, 0, r3, f0, f1);
    return 1;
}

// 0x235570: machine-generated draft
// not decompiled yet: sub_2F3560, sub_321AB0
GFUNC(0x235570, u32, sub_235570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F3560(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x235580: machine-generated draft
// not decompiled yet: sub_21C4BC, sub_2D2654, sub_2D5C7C, sub_2E6794, sub_2E8EFC, sub_2E8F8C, sub_2EDBA8, sub_2EDFAC, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEFB4, sub_2F05B8, sub_2F086C, sub_2F0E84, sub_2F484C, sub_2F5220, sub_2F58AC, sub_2F9778, sub_2F9844, sub_2FD338, sub_300C6C, sub_303F0C, sub_303F58, sub_306494, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_308710, sub_308C28, sub_308CEC, sub_308F64, sub_3091B4, sub_30921C, sub_309330, sub_3154A4, sub_31B9F4
GFUNC(0x235580, u32, sub_235580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t114{}, t115{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t124{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t62{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t99{};
    bool cnd_235794{}, cnd_2358f8{}, cnd_2359e4{}, cnd_235a4c{};
    const Frame fr(392);   // 392 bytes of locals
    t1 = (u32)sub_21C4BC(r0 + 0x10, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x530640;
    f19 = 3700.0f;
    f20 = 3800.0f;
    f21 = 3650.0f;
    f18 = 4450.0f;
    f22 = 3850.0f;
    f17 = 4500.0f;
    f24 = 3750.0f;
    f16 = 0.0f;
    f23 = 1.0f;
    r5 = 0;
    r8 = fr + 0x38;
    r0 = t1;
L_2355c8:
    t2 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = t2;
    r6 = (r5 + (r5 << 1)) + r4;
    if (t2 != 0) {
        t4 = (u32)sub_2F086C(*G<u8>(r6 + 0x14));
        t5 = (u32)sub_30845C(fr + 0xe4, t4, 0, 0, f0);
        t7 = (u32)sub_2F0E84(0, r5, 1);
        t8 = (u32)sub_308C28(fr + 0xe4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = *G<u8>(r6 + 0x15);
        r0 = t10;
        r1 = t9;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t10 != 0) {
            t11 = *G<u8>(r6 + 0x14);
            *G<float>(fr + 0x38) = f19;
            *G<float>(fr + 0x44) = f20;
            *G<float>(fr + 0x3c) = f16;
            *G<float>(fr + 0x40) = f17;
            *G<float>(fr + 0x50) = f21;
            *G<float>(fr + 0x48) = f16;
            *G<float>(fr + 0x4c) = f17;
            *G<float>(fr + 0x54) = f16;
            *G<float>(fr + 0x58) = f18;
            *G<float>(fr + 0x5c) = f22;
            *G<float>(fr + 0x60) = f16;
            *G<float>(fr + 0x64) = f18;
            t12 = (u32)sub_2F086C(t11);
            t13 = (u32)sub_30845C(fr + 0, t12, 0, 0, f0);
            t14 = *G<u8>(r4 + 0x15);
            t15 = *G<u8>(r4 + 0x18);
            t16 = *G<u8>(r4 + 0x1b);
            t17 = ((t15 != 0) ? (((t14 != 0) ? 1 : 0) + 1) : ((t14 != 0) ? 1 : 0));
            t18 = *G<u8>(r4 + 0x1e);
            t19 = ((t18 != 0) ? (((t16 != 0) ? (t17 + 1) : t17) + 1) : ((t16 != 0) ? (t17 + 1) : t17));
            r0 = t19;
            r1 = t18;
            r6 = r4 + 0x10;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if (t19 == 1) goto L_235730;
            t20 = *G<u32>(r6 + 0xc4);
            r0 = fr + 0;
            r1 = r8 + ((t20 + (t20 << 1)) << 2);
        L_2356b4:
            t21 = (u32)sub_307DD0(r0, r1);
            t22 = (u32)sub_308C28(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t24 = (u32)sub_308CEC(fr + 0, 0);
            t25 = (u32)sub_2D5C7C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_2E8F8C(fr + 0, 0, 0, 0, f16, 0.0f);
            t27 = (u32)sub_3091B4(fr + 0, 0, 0, 0, f16);
            t28 = (u32)sub_2E6794(fr + 0, 1, 0, 0, 0.0f);
            t29 = (u32)sub_2F9844(fr + 0, 7, 0, 0, f23, f16, 0, 0, 0.0f, 0.0f);
            *G<u32>(r6 + 0xc4) = *G<u32>(r6 + 0xc4) + 1;
            t31 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = xr.r1;
            r0 = t31;
            r1 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_23578c;
        L_235730:
            *G<float>(fr + 0x100) = f24;
            *G<float>(fr + 0x104) = f16;
            *G<float>(fr + 0x108) = f17;
            r2 = fr + 0x104;
            r1 = fr + 0x100;
            r0 = fr + 0;
            goto L_2356b4;
        }
        t33 = (u32)sub_306494();
        t34 = *G<u32>(t33 + 0x10);
        t35 = (u32)sub_306494();
        t37 = *G<u32>(*G<u32>(t35 + 0x10) + 0x18);
        *G<float>(fr + 0x128) = f16;
        *G<u32>(fr + 0x12c) = t37;
        *G<float>(fr + 0x130) = f16;
        t38 = (u32)sub_3154A4(t34 + 0x14, fr + 0x128, fr + 0x134);
        t39 = (u32)sub_307DD0(fr + 0xe4, fr + 0x134);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t34;
    L_23578c:
        t40 = (u32)sub_30804C(fr + 0xe4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t41 = xr.r1;
        r0 = t40;
        r1 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_235794 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_235794) goto L_2355c8;
    t42 = *G<u32>(0x4d1894);
    t43 = *G<u32>(0x4d1898);
    t44 = *G<u32>(0x4d189c);
    t45 = *G<u32>(0x4d18a0);
    *G<u32>(fr + 0x88) = t42;
    *G<u32>(fr + 0x8c) = t43;
    *G<u32>(fr + 0x90) = t44;
    *G<u32>(fr + 0x94) = t45;
    r3 = t45;
    r6 = fr + 0x88;
    f18 = 20.0f;
    f17 = 0.05000000074505806f;
    r0 = t42;
    r1 = t43;
    r2 = t44;
    r5 = 0;
    f19 = 0.4000000059604645f;
L_2357c0:
    t46 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t46;
    if (t46 != 0) {
        t48 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t49 = (u32)sub_30845C(fr + 0x1c, t48, 0, 0, f0);
        t50 = (u32)sub_308C28(fr + 0x1c, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t52 = (u32)sub_308CEC(fr + 0x1c, 0);
        t53 = (u32)sub_2D5C7C(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_307DC4(r4 + 0x20);
        t55 = (u32)sub_309330(fr + 0x1c);
        t56 = (u32)sub_3154A4(t54, t55, fr + 0x74);
        t57 = (u32)sub_309330(fr + 0x1c);
        *G<float>(fr + 0x98) = f16;
        *G<float>(fr + 0x9c) = f18;
        *G<float>(fr + 0xa0) = f16;
        t58 = (u32)sub_31B9F4(t57, fr + 0x98, fr + 0xcc);
        *G<float>(fr + 0xa4) = *G<float>(fr + 0x74) * f17;
        *G<float>(fr + 0xa8) = *G<float>(fr + 0x78) * f17;
        *G<float>(fr + 0xac) = *G<float>(fr + 0x7c) * f17;
        t62 = (u32)sub_31B9F4(fr + 0xcc, fr + 0xa4, fr + 0xd8);
        t63 = (u32)sub_307DD0(r4 + 0xbc, fr + 0xd8);
        t64 = (u32)sub_30921C(r4 + 0xbc, 0, 0, 0, f23, f16, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_2F484C(0x4b, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t68 = (u32)sub_300C6C(fr + 0x1c, 0, 0, 0, f23, f23, 0, 0, f16);
        t69 = (u32)sub_30804C(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        r0 = t71;
        r6 = r4 + 0x10;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r8 = fr + 0xcc;
        r10 = t54;
    }
    cnd_2358f8 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_2358f8) goto L_2357c0;
    t72 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t73 = (u32)sub_308F64(fr + 0xb0);
    r0 = t73;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r5 = 1;
L_235920:
    t74 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t74;
    if (t74 != 0) {
        t76 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t77 = (u32)sub_30845C(fr + 0xe4, t76, 0, 0, f0);
        t78 = (u32)sub_2F9844(fr + 0xe4, 0xf, 0, 0, f23, f16, 0, 0, f2, f3);
        t79 = (u32)sub_308CEC(fr + 0xe4, 1);
        r0 = fr + 0xe4;
        r1 = 1;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        goto L_2359b4;
    L_2359b4:
        t80 = (u32)sub_2D5C7C(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 == 0) {
            t82 = (u32)sub_308710(fr + 0xb0, *G<u32>(fr + 0xe8), 0, 0, f0);
            r0 = t82;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r6 = 1;
        }
        t83 = (u32)sub_30804C(fr + 0xe4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t84 = xr.r1;
        r0 = t83;
        r1 = t84;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2359e4 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_2359e4) goto L_235920;
    t85 = (u32)sub_2F9778(fr + 0xb0, 0x3e);
    r1 = 0;
    r0 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
L_235a00:
    t86 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t86;
    if (t86 != 0) {
        t88 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t89 = (u32)sub_30845C(fr + 0xe4, t88, 0, 0, f0);
        t90 = (u32)sub_2F9844(fr + 0xe4, 1, 0, 0, f23, f16, 0, 0, f2, f3);
        t91 = (u32)sub_30804C(fr + 0xe4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t92 = xr.r1;
        r0 = t91;
        r1 = t92;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_235a4c = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_235a4c) goto L_235a00;
    t93 = *G<u8>(r4 + 0x21);
    t94 = *G<u8>(r4 + 0x1e);
    t95 = *G<u8>(r4 + 0x1b);
    t97 = ((*G<u8>(r4 + 0x18) != 0) ? 1 : ((t95 != 0) ? 2 : ((t94 != 0) ? 3 : ((t93 != 0) ? 4 : r7))));
    t99 = (u32)sub_2F086C(*G<u8>(((t97 + (t97 << 1)) + r4) + 0x14));
    t100 = (u32)sub_30845C(fr + 0x10c, t99, 0, 0, f0);
    t101 = (u32)sub_2EE83C(fr + 0x10c, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
    *G<u8>(fr + 0x124) = 0;
    t102 = (u32)sub_2F9844(fr + 0x10c, 0x1f, 1, 0, f23, f16, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_2FD338(*G<u32>((fr + 0x88) + (t97 << 2)), 0, 0, 0, 0.20000000298023224f, 0.0f);
    t105 = (u32)sub_303F58(2, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t106 = (u32)sub_303F0C();
    t107 = (u32)sub_2E8EFC(r4 + 0x20, 0);
    t108 = (u32)sub_2EDBA8(r4 + 0x20, 2, 0, 0, f16);
    t109 = (u32)sub_2EE858(r4 + 0x20, 0, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_2EE344(r4 + 0x20);
    t111 = (u32)sub_2EEFB4(1);
    t114 = (u32)sub_2D2654(*G<u32>(r9) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t115 = *G<u32>(r9);
    t117 = (u32)sub_2F58AC(t115 + 0x404, *G<u32>(t115 + 0xa3c), 0, 0);
    t118 = (u32)(s32)*G<s8>(0x537869);
    t120 = (u32)sub_2F05B8(0, t118);
    t121 = (u32)sub_2EDFAC(4, 0);
    t122 = (u32)sub_30804C(fr + 0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t124 = (u32)sub_30804C(fr + 0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t124;
}

// 0x235bd0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x235bd0, u32, sub_235BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb708;
    *G<u32>(r0 + 0x10) = 0x4caec0;
    t1 = (u32)sub_309284(r0 + 0xbc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x20, 0, 0, 0);
}

// 0x235c04: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x235c04, u32, sub_235C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F97E8(0x1c5f, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x235c94: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x235c94, u32, sub_235C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x235cb4: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C, sub_308494
GFUNC(0x235cb4, u32, sub_235CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_308494(1);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 >= 2) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, f0);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t7 = (u32)sub_2F97E8(0x1c60, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x235d54: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x235d54, u32, sub_235D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x235d74: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_307C54, sub_30804C, sub_30845C
GFUNC(0x235d74, u32, sub_235D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_307C54(0x117);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, f0);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t7 = (u32)sub_2F97E8(0x1c64, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x235e18: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x235e18, u32, sub_235E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x235e38: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C, sub_308EA4
GFUNC(0x235e38, u32, sub_235E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_308EA4(0x15, 0);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, f0);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t7 = (u32)sub_2F97E8(0x1c65, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x235edc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x235edc, u32, sub_235EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x235efc: machine-generated draft
// not decompiled yet: sub_1D2878, sub_2FD338
GFUNC(0x235efc, u32, sub_235EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1D2878(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    return sub_2FD338(0x1d25, 0, 0, 0, 0.20000000298023224f, 0.0f);
}

// 0x235f28: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x235f28, u32, sub_235F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x235f2c: machine-generated draft
// not decompiled yet: sub_1D2878, sub_2FD338, sub_308494, sub_30A218
GFUNC(0x235f2c, u32, sub_235F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1D2878(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_30A218(0x18);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.20000000298023224f;
    if (t2 == 2) {
        t3 = (u32)sub_30A218(0x1c);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 2) {
            t4 = (u32)sub_30A218(0x1d);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 2) {
                t5 = (u32)sub_30A218(0x19);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 2) goto L_235fd4;
            }
        }
    }
    t6 = (u32)sub_308494(0xa);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 2) goto L_235ff4;
    t8 = (u32)sub_308494(9);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 3) goto L_236014;
    t10 = (u32)sub_308494(2);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    if (t10 < 3) goto L_236034;
    return sub_2FD338(0x1d2b, r1, r2, r3, f0, f1);
L_235fd4:
    return sub_2FD338(0x1d2e, 0, 0, 0, f16, f1);
L_235ff4:
    return sub_2FD338(0x1d2d, 0, 0, 0, f16, f1);
L_236014:
    return sub_2FD338(0x1d2c, 0, 0, 0, f16, f1);
L_236034:
    return sub_2FD338(0x1d2a, r1, r2, r3, f0, f1);
}

// 0x23605c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23605c, u32, sub_23605C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x236060: machine-generated draft
GFUNC(0x236060, u32, sub_236060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x236064: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x236064, u32, sub_236064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x236068: machine-generated draft
GFUNC(0x236068, u32, sub_236068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23606c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23606c, u32, sub_23606C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x236070: machine-generated draft
// not decompiled yet: sub_2B436C, sub_2B4594, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2F22D0, sub_2F767C, sub_30A05C, sub_30B9E4, sub_30BD98, sub_3175E4, sub_317FC8, sub_320C24
GFUNC(0x236070, u32, sub_236070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t100{}, t101{}, t104{}, t105{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t120{}, t125{}, t127{}, t129{}, t130{}, t133{}, t134{}, t140{}, t143{}, t146{}, t147{}, t148{}, t149{}, t15{}, t152{}, t153{}, t154{}, t16{}, t160{}, t161{}, t163{}, t164{}, t166{}, t167{}, t169{}, t17{}, t170{}, t172{}, t173{}, t176{}, t177{}, t18{}, t183{}, t184{}, t186{}, t187{}, t189{}, t19{}, t190{}, t191{}, t192{}, t197{}, t199{}, t20{}, t201{}, t202{}, t205{}, t206{}, t21{}, t212{}, t215{}, t218{}, t219{}, t22{}, t220{}, t222{}, t223{}, t224{}, t225{}, t226{}, t229{}, t23{}, t230{}, t236{}, t237{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t272{}, t273{}, t275{}, t276{}, t277{}, t279{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t7{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t85{}, t86{}, t87{}, t89{}, t90{}, t92{}, t93{}, t95{}, t96{}, t98{}, t99{};
    u64 t51{}, t52{};
    float t107{}, t108{}, t109{}, t110{}, t12{}, t121{}, t122{}, t123{}, t13{}, t131{}, t137{}, t138{}, t139{}, t156{}, t157{}, t158{}, t159{}, t179{}, t180{}, t181{}, t182{}, t193{}, t194{}, t195{}, t203{}, t209{}, t210{}, t211{}, t232{}, t233{}, t234{}, t235{}, t280{}, t281{}, t282{}, t283{}, t66{}, t67{}, t68{}, t69{};
    bool cnd_236110{}, cnd_236278{}, cnd_2369a0{};
    const Frame fr(216);   // 216 bytes of locals
    *G<u32>(fr + 0xc) = 0x3562d000;
    *G<u32>(fr + 0x10) = 0x236428;
    *G<u32>(fr + 0x14) = 0x6000;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0x3562d000);
    *G<u32>(r0 + 0x35c) = t1;
    t3 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x28) = 3 - (u32)((s32)((t3 - 1) + ((t3 - 1) >> 0x1f)) >> 1);
    t5 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x2c) = t6 + t5;
    r6 = 0x236428;
    r8 = 0x6000;
    r7 = 0x51b5a8;
    r3 = 0;
    r4 = r0;
    r1 = t5;
    r2 = 0;
    r14 = 0;
    r10 = 0x530640;
    r5 = 0;
    r0 = t6 + t5;
L_236110:
    t7 = *G<u32>(r4 + 0x35c);
    t8 = *G<u32>(r7 + (r5 << 2));
    t10 = (u32)sub_2E9824(*G<u32>(t7 + 4), t8, 0, 0, f0, f1, 0, 0, f2, f3);
    t12 = xr.s2;
    t13 = xr.s3;
    *G<u8>(t10 + 0xb7) = *G<u8>(t10 + 0xb7) & 0xfe;
    t15 = *G<u32>(t7 + 4);
    t16 = *G<u8>(t15 + 0x1cf);
    *G<u8>(t15 + 0x1cf) = t16 | 4;
    cnd_236110 = (s32)(r5 + 1) < (s32)8;
    r6 = t7;
    r1 = t16 | 4;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t12;
    f3 = t13;
    r5 = r5 + 1;
    if (cnd_236110) goto L_236110;
    t17 = *G<u32>(0x236444);
    t18 = *G<u32>(0x236448);
    *G<u32>(fr + 0x40) = t17;
    *G<u32>(fr + 0x44) = t18;
    t19 = *G<u32>(0x23644c);
    t20 = *G<u32>(0x236450);
    *G<u32>(fr + 0x78) = t19;
    *G<u32>(fr + 0x7c) = t20;
    t21 = *G<u32>(0x236454);
    t22 = *G<u32>(0x236458);
    *G<u32>(fr + 0x70) = t21;
    *G<u32>(fr + 0x74) = t22;
    t23 = *G<u32>(0x23645c);
    t24 = *G<u32>(0x236460);
    *G<u32>(fr + 0x68) = t23;
    *G<u32>(fr + 0x6c) = t24;
    t25 = *G<u32>(0x236464);
    t26 = *G<u32>(0x236468);
    *G<u32>(fr + 0x60) = t25;
    *G<u32>(fr + 0x64) = t26;
    t27 = *G<u32>(0x23646c);
    t28 = *G<u32>(0x236470);
    *G<u32>(fr + 0x58) = t27;
    *G<u32>(fr + 0x5c) = t28;
    t29 = *G<u8>(fr + 0x46);
    *G<u8>(fr + 0x46) = *G<u32>(fr + 0x28) + t29;
    t31 = *G<u8>(fr + 0x7c);
    *G<u8>(fr + 0x7c) = *G<u32>(fr + 0x28) + t31;
    t33 = *G<u8>(fr + 0x75);
    *G<u8>(fr + 0x75) = *G<u32>(fr + 0x28) + t33;
    t35 = *G<u8>(fr + 0x6d);
    *G<u8>(fr + 0x6d) = *G<u32>(fr + 0x28) + t35;
    t37 = *G<u8>(fr + 0x66);
    *G<u8>(fr + 0x66) = *G<u32>(fr + 0x28) + t37;
    t39 = *G<u8>(fr + 0x5e);
    *G<u8>(fr + 0x5e) = *G<u32>(fr + 0x28) + t39;
    t42 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = 1;
    r11 = fr + 0x40;
    r7 = t20;
    r9 = 0;
    r0 = (((s32)t42 <= (s32)0) ? 0 : t42);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r8 = 0;
    r6 = 1;
    r14 = 0;
    if ((s32)t42 > (s32)0) {
    L_236228:
        t44 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
        t45 = (u32)sub_2B4594(t44);
        t46 = (u32)(s32)*G<s8>(t44 + 0xc);
        r0 = ((r5 > t45) ? r5 : t45);
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t44;
        r6 = (((s32)t46 >= (s32)0x63) ? 0x186a0 : r6);
        r5 = ((r5 > t45) ? r5 : t45);
        if ((s32)t46 < (s32)0x63) {
            t47 = (u32)sub_2F767C(r7);
            t48 = xr.r1;
            r0 = ((r6 > t47) ? r6 : t47);
            r1 = t48;
            r2 = 0;
            r14 = 0;
            r6 = ((r6 > t47) ? r6 : t47);
        }
        t50 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_236278 = (s32)t50 > (s32)(r9 + 1);
        r0 = t50;
        r9 = r9 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_236278) goto L_236228;
        r1 = 0;
        r0 = 0;
        if (r5 == 0) goto L_2362bc;
    }
    r2 = 0xcccccccd;
L_2362ac:
    t51 = (u64)r2 * (u64)r5;
    r1 = r1 + 1;
    r12 = (u32)t51;
    r3 = (u32)(t51 >> 32);
    r5 = (u32)(t51 >> 32) >> 3;
    if (((u32)(t51 >> 32) >> 3) != 0) goto L_2362ac;
L_2362bc:
    r2 = ((r6 != 0) ? 0xcccccccd : r2);
    if (r6 != 0) {
    L_2362c8:
        t52 = (u64)r2 * (u64)r6;
        r0 = r0 + 1;
        r12 = (u32)t52;
        r3 = (u32)(t52 >> 32);
        r6 = (u32)(t52 >> 32) >> 3;
        if (((u32)(t52 >> 32) >> 3) != 0) goto L_2362c8;
    }
    t53 = *G<u32>(fr + 0x2c);
    t54 = *G<u32>(fr + 0x28);
    r2 = t53;
    r7 = t54;
    if ((s32)t54 >= (s32)t53) goto L_236a1c;
    *G<u32>(fr + 0x9c) = 7 - r0;
    *G<u32>(fr + 0x98) = 7 - r1;
    r1 = 7 - r1;
    r0 = 7 - r0;
L_2362f8:
    t56 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r8, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    t58 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x40, 0x23647c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x38) = 7;
    t59 = (u32)sub_317FC8(t58 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t60 = *G<u32>(t58 + 0x14);
    t63 = vcallx(t60, 4, *G<u32>(*G<u32>(t60) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t69 = xr.s3;
    t68 = xr.s2;
    t67 = xr.s1;
    t66 = xr.s0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t64 = *G<u32>(t58 + 0x14);
    t70 = (u32)sub_2D97B8(t58 + 0x18, t64, *G<u32>(fr + 0x38), r8, t66, t67, *G<u32>(fr + 0), *G<u32>(fr + 4), t68, t69, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t71 = *G<u8>(t58 + 0x11c);
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r6 = t56;
    r5 = t58;
    r10 = 0;
    r11 = 0;
    if (t71 != 0) {
        t73 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t74 = (u32)sub_2D8698(r5, 0);
    t76 = (u32)sub_2D9480(r5, 1);
    t77 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = 1;
    t79 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x78, 0x23647c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x3c) = 0x2980;
    t80 = (u32)(s32)*G<s8>(r6 + 0xd);
    *G<u32>(fr + 0x20) = t80;
    t81 = (u32)sub_317FC8(t79 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t82 = *G<u32>(t79 + 0x14);
    t85 = vcallx(t82, 4, *G<u32>(*G<u32>(t82) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t283 = xr.s3;
    t282 = xr.s2;
    t281 = xr.s1;
    t280 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t86 = *G<u32>(t79 + 0x14);
    r0 = t79 + 0x18;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t280;
    f1 = t281;
    f2 = t282;
    f3 = t283;
    r5 = t79;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    goto L_236480;
L_236480:
    t87 = *G<u32>(fr + 0x3c);
    t89 = (u32)sub_2D97B8(r0, r1, t87, *G<u32>(fr + 0x20), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t90 = *G<u8>(r5 + 0x11c);
    r2 = 0;
    r3 = 0;
    r0 = t90;
    r1 = 0;
    r14 = 0;
    if (t90 != 0) {
        t92 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t93 = (u32)sub_2D8698(r5, 1);
    t95 = (u32)sub_2D9480(r5, 1);
    t96 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = 1;
    t98 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x70, 0x23647c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t99 = (u32)sub_2B4594(r6);
    *G<u32>(fr + 0x48) = t99;
    t100 = (u32)sub_317FC8(t98 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t101 = *G<u32>(t98 + 0x14);
    t104 = vcallx(t101, 4, *G<u32>(*G<u32>(t101) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t110 = xr.s3;
    t109 = xr.s2;
    t108 = xr.s1;
    t107 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t105 = *G<u32>(t98 + 0x14);
    t111 = (u32)sub_2D97B8(t98 + 0x18, t105, 0x2ae8, *G<u32>(fr + 0x48), t107, t108, *G<u32>(fr + 0), *G<u32>(fr + 4), t109, t110, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t112 = *G<u8>(t98 + 0x11c);
    r0 = t112;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t98;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t112 != 0) {
        t114 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t115 = (u32)sub_2D8698(r5, 1);
    t117 = (u32)sub_2D9480(r5, 1);
    t118 = (u32)sub_2D95BC(r5, 0x13);
    t119 = *G<u32>(r5 + 0xc);
    t120 = *G<u32>(r5 + 8);
    t121 = *G<float>(t119 + 0x28);
    t122 = *G<float>(t119 + 0x2c);
    t123 = *G<float>(t119 + 0x30);
    t125 = (u32)sub_3175E4(0, 0);
    t127 = *G<u8>(*G<u32>(t120 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t125 >> 0x10) >> 1);
    r1 = t127;
    r2 = t125;
    r3 = 0;
    r14 = 0;
    r9 = t120;
    f16 = t121;
    f17 = t122;
    f18 = t123;
    r11 = (u32)((s32)t125 >> 0x10);
    r10 = (u32)((s32)(u32)(s32)(s16)t125 >> 1);
    if (t127 == 0) goto L_236b08;
    t129 = (u32)sub_3175E4(0, 1);
    t130 = *G<u32>(r9 + 4);
    t131 = *G<float>(t130 + 0xdc);
    r0 = r11 + (u32)((s32)t129 >> 0x11);
    r1 = t130;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t131) - (float)(s32)(r11 + (u32)((s32)t129 >> 0x11));
    f1 = f17 - t131;
    f16 = f16 + (float)(s32)r10;
L_236608:
    t133 = (u32)sub_30BD98(*G<u32>(0x540ad8), 3);
    t134 = (u32)sub_30B9E4(t133, 0x30);
    *G<float>(fr + 0x80) = (float)(s32)(t134 * *G<u32>(fr + 0x98)) + f16;
    *G<float>(fr + 0x84) = -f0;
    *G<float>(fr + 0x88) = f18;
    t137 = subf_30AE2C(*G<u32>(r5 + 8), fr + 0x80);
    t138 = xr.s1;
    t139 = xr.s2;
    t140 = *G<u32>(r5 + 0xc);
    *G<float>(t140 + 0x28) = t137;
    *G<float>(t140 + 0x2c) = t138;
    *G<float>(t140 + 0x30) = t139;
    *G<u8>(t140 + 0xb7) = *G<u8>(t140 + 0xb7) & 0xcf;
    t143 = *G<u32>(*G<u32>(r5 + 8) + 4);
    *G<u8>(t143 + 0x1cf) = *G<u8>(t143 + 0x1cf) | 4;
    *G<u32>(fr + 0) = 1;
    t146 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x68, 0x23647c, 1, t137, t138, *G<u32>(fr + 0), 0, t139, 0.0f);
    *G<u32>(fr + 0x38) = 4;
    t147 = (u32)sub_2B4594(r6);
    *G<u32>(fr + 0x3c) = t147;
    t148 = (u32)sub_317FC8(t146 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t149 = *G<u32>(t146 + 0x14);
    t152 = vcallx(t149, 4, *G<u32>(*G<u32>(t149) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t159 = xr.s3;
    t158 = xr.s2;
    t157 = xr.s1;
    t156 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t153 = *G<u32>(t146 + 0x14);
    t154 = *G<u32>(fr + 0x38);
    t160 = (u32)sub_2D97B8(t146 + 0x18, t153, t154, *G<u32>(fr + 0x3c), t156, t157, *G<u32>(fr + 0), *G<u32>(fr + 4), t158, t159, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t161 = *G<u8>(t146 + 0x11c);
    r0 = t161;
    r1 = 0;
    f17 = -f0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t146;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t161 != 0) {
        t163 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t164 = (u32)sub_2D8698(r5, 2);
    t166 = (u32)sub_2D9480(r5, 1);
    t167 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = 1;
    t169 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x60, 0x23647c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t170 = (u32)sub_2F767C(r6);
    *G<u32>(fr + 0x48) = t170;
    t172 = (u32)sub_317FC8(t169 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t173 = *G<u32>(t169 + 0x14);
    t176 = vcallx(t173, 4, *G<u32>(*G<u32>(t173) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t182 = xr.s3;
    t181 = xr.s2;
    t180 = xr.s1;
    t179 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t177 = *G<u32>(t169 + 0x14);
    t183 = (u32)sub_2D97B8(t169 + 0x18, t177, 0x2ae9, *G<u32>(fr + 0x48), t179, t180, *G<u32>(fr + 0), *G<u32>(fr + 4), t181, t182, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t184 = *G<u8>(t169 + 0x11c);
    r0 = t184;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t169;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t184 != 0) {
        t186 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t187 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t189 = (u32)sub_2D9480(r5, 1);
    t190 = (u32)sub_2D95BC(r5, 0x13);
    t191 = *G<u32>(r5 + 0xc);
    t192 = *G<u32>(r5 + 8);
    t193 = *G<float>(t191 + 0x28);
    t194 = *G<float>(t191 + 0x2c);
    t195 = *G<float>(t191 + 0x30);
    t197 = (u32)sub_3175E4(0, 0);
    t199 = *G<u8>(*G<u32>(t192 + 4) + 0x1ce);
    r1 = t199;
    r0 = (u32)((s32)(u32)((s32)t197 >> 0x10) >> 1);
    r2 = t197;
    r3 = 0;
    r14 = 0;
    r9 = t192;
    f16 = t193;
    f17 = t194;
    f18 = t195;
    r11 = (u32)((s32)t197 >> 0x10);
    r10 = (u32)((s32)(u32)(s32)(s16)t197 >> 1);
    if (t199 == 0) goto L_236b24;
    t201 = (u32)sub_3175E4(0, 1);
    t202 = *G<u32>(r9 + 4);
    t203 = *G<float>(t202 + 0xdc);
    r0 = r11 + (u32)((s32)t201 >> 0x11);
    r1 = t202;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t203) - (float)(s32)(r11 + (u32)((s32)t201 >> 0x11));
    f1 = f17 - t203;
    f16 = f16 + (float)(s32)r10;
L_236864:
    t205 = (u32)sub_30BD98(*G<u32>(0x540ad8), 3);
    t206 = (u32)sub_30B9E4(t205, 0x30);
    *G<float>(fr + 0x8c) = (float)(s32)(t206 * *G<u32>(fr + 0x9c)) + f16;
    *G<float>(fr + 0x90) = -f0;
    *G<float>(fr + 0x94) = f18;
    t209 = subf_30AE2C(*G<u32>(r5 + 8), fr + 0x8c);
    t210 = xr.s1;
    t211 = xr.s2;
    t212 = *G<u32>(r5 + 0xc);
    *G<float>(t212 + 0x28) = t209;
    *G<float>(t212 + 0x2c) = t210;
    *G<float>(t212 + 0x30) = t211;
    *G<u8>(t212 + 0xb7) = *G<u8>(t212 + 0xb7) & 0xcf;
    t215 = *G<u32>(*G<u32>(r5 + 8) + 4);
    *G<u8>(t215 + 0x1cf) = *G<u8>(t215 + 0x1cf) | 4;
    *G<u32>(fr + 0) = 1;
    t218 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x58, 0x236bf0, 1, t209, t210, *G<u32>(fr + 0), 0, t211, 0.0f);
    t219 = *G<u8>(r6 + 0xc);
    r0 = t218;
    r1 = t219;
    f17 = -f0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t218;
    if (t219 == 0x63) goto L_236b40;
    t220 = (u32)sub_2F767C(r6);
    t222 = (u32)(s32)*G<s8>(r6 + 0xc);
    t223 = (u32)(s32)*G<s8>(r6 + 0xd);
    r0 = t222;
    r1 = t223;
    r2 = 0;
    r14 = 0;
    r9 = t220;
    r11 = ((t222 != t223) ? 0 : r11);
    if (t222 == t223) {
        t224 = (u32)sub_2B4594(r6);
        r0 = t224;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r11 = r9 - t224;
    }
    *G<u32>(fr + 0x38) = 4;
    t225 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t226 = *G<u32>(r5 + 0x14);
    t229 = vcallx(t226, 4, *G<u32>(*G<u32>(t226) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t235 = xr.s3;
    t234 = xr.s2;
    t233 = xr.s1;
    t232 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t230 = *G<u32>(r5 + 0x14);
    t236 = (u32)sub_2D97B8(r5 + 0x18, t230, *G<u32>(fr + 0x38), r11, t232, t233, *G<u32>(fr + 0), *G<u32>(fr + 4), t234, t235, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t237 = *G<u8>(r5 + 0x11c);
    r0 = t237;
    r6 = 0;
    r9 = 0;
    r10 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t237 != 0) {
        t239 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t240 = (u32)sub_2D8698(r5, 2);
    t241 = xr.r1;
    r1 = t241;
    r0 = t240;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2369a0:
    *G<u8>(r5 + 0x44) = 3;
    t242 = (u32)sub_2D9480(r5, 1);
    t243 = (u32)sub_2D95BC(r5, 0x13);
    *G<u8>(fr + 0x46) = *G<u8>(fr + 0x46) + 1;
    *G<u8>(fr + 0x7c) = *G<u8>(fr + 0x7c) + 1;
    *G<u8>(fr + 0x75) = *G<u8>(fr + 0x75) + 1;
    *G<u8>(fr + 0x66) = *G<u8>(fr + 0x66) + 1;
    *G<u8>(fr + 0x6d) = *G<u8>(fr + 0x6d) + 1;
    *G<u8>(fr + 0x5e) = *G<u8>(fr + 0x5e) + 1;
    t250 = *G<u32>(fr + 0x2c);
    cnd_2369a0 = (s32)(r7 + 1) < (s32)t250;
    r0 = t250;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r7 + 1;
    r8 = r8 + 1;
    if (cnd_2369a0) goto L_2362f8;
L_236a1c:
    t251 = (u32)sub_320C24(0x2d4, 0, 0, r3);
    t252 = xr.r1;
    r1 = t252;
    r0 = t251;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t251 != 0) {
        *G<u32>(fr + 0) = 1;
        t253 = *G<u32>(r4 + 0x35c);
        t254 = *G<u32>(fr + 0x28);
        t256 = (u32)sub_2B436C(r0, t253, t254, *G<u32>(fr + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t256;
        r14 = 0;
    }
    *G<u32>(r4 + 0x360) = r0;
    t257 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t258 = (u32)sub_320C24(0x2d4, 0, 0, 0);
    t259 = xr.r1;
    r1 = t259;
    r2 = 0;
    r0 = t258;
    r3 = 0;
    r14 = 0;
    if (t258 != 0) {
        *G<u32>(fr + 0) = 0;
        t260 = *G<u32>(r4 + 0x35c);
        t261 = *G<u32>(fr + 0x28);
        t263 = (u32)sub_2B436C(r0, t260, t261, *G<u32>(fr + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t263;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t264 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t265 = xr.r1;
    r0 = t264;
    r1 = ((t264 == 0) ? 0 : t265);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t264 == 0) goto L_236ba8;
    t266 = (u32)sub_2E970C(r0);
    r1 = t266;
    r3 = 0;
    r14 = 0;
    r0 = t266;
    if (t266 == 0) goto L_236ba8;
    t267 = *G<u32>(r4 + 0x224);
    if (t267 == 0) { *G<u32>(r1) = ((t267 == 0) ? 0 : r0); }
    r2 = t267;
    r0 = ((t267 == 0) ? 0 : r0);
    if (t267 == 0) goto L_236ba4;
    if (r2 == r1) goto L_236ba8;
    t268 = *G<u32>(r2);
    r0 = t268;
    if (t268 != 0) {
    L_236ad8:
        if (r0 == r1) goto L_236ba8;
        t269 = *G<u32>(r0);
        r2 = r0;
        r0 = t269;
        if (t269 != 0) goto L_236ad8;
    }
    *G<u32>(r1) = 0;
    if (r2 != 0) { *G<u32>(r2) = r1; }
    r0 = 0;
    if (r2 != 0) goto L_236ba8;
    goto L_236ba4;
L_236b08:
    f0 = f17 - (float)(s32)r0;
    f1 = (float)(s32)r10;
    f16 = f16 + (float)(s32)r10;
    goto L_236608;
L_236b24:
    f0 = f17 - (float)(s32)r0;
    f1 = (float)(s32)r10;
    f16 = f16 + (float)(s32)r10;
    goto L_236864;
L_236b40:
    t270 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t272 = (u32)sub_2D97B8(r5 + 0x18, *G<u32>(r5 + 0x14), 0x297f, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t273 = *G<u8>(r5 + 0x11c);
    r9 = 0x297f;
    r0 = t273;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t273 != 0) {
        t275 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t275;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t276 = (u32)sub_2D8698(r5, 1);
    t277 = xr.r1;
    r1 = t277;
    r0 = t276;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2369a0;
L_236ba4:
    *G<u32>(r4 + 0x224) = r1;
L_236ba8:
    *G<u32>(r1 + 0x6c) = *G<u32>(0x5409e8);
    *G<u32>(r1 + 8) = 0x236c00;
    *G<u32>(r1 + 0xc) = r4;
    *G<u8>(r4 + 0x364) = 0;
    t279 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t279 | 0x800;
    return t279 | 0x800;
}

// 0x236c00: machine-generated draft
GFUNC(0x236c00, u32, sub_236C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x364) = 1;
    return r0;
}

// 0x236c0c: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x236c0c, u32, sub_236C0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(t1 + 0x2c8);
    t3 = *G<u32>(t1 + 0x2cc);
    t4 = (u32)((s32)((t2 + t3) + ((t2 + t3) >> 0x1f)) >> 1) + ((u32)((s32)((t2 + t3) + ((t2 + t3) >> 0x1f)) >> 1) << 1);
    t5 = t1 + ((t4 + ((u32)((s32)((t2 + t3) + ((t2 + t3) >> 0x1f)) >> 1) << 3)) << 3);
    r5 = r0;
    r6 = 0x540948;
    r7 = 0x5408e8;
    r1 = t4 + ((u32)((s32)((t2 + t3) + ((t2 + t3) >> 0x1f)) >> 1) << 3);
    r2 = t4;
    r4 = t5;
    r0 = t1;
L_236c40:
    t6 = *G<u32>(r4 + 0x30);
    r0 = t6;
    if ((s32)t6 < (s32)0x3f400000) {
        t8 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t8;
        if ((t8 + 1) == 0) goto L_236c90;
    }
    t9 = *G<u8>(r5 + 0x364);
    r0 = t9;
    if (t9 != 1) {
    L_236c68:
        t11 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t11;
        if ((t11 + 1) == 0) {
            t13 = (u32)sub_320DD4(*G<u32>(r7));
            t14 = *G<u8>(r5 + 0x364);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 1) goto L_236c68;
        }
    }
    return r0;
L_236c90:
    t16 = (u32)sub_320DD4(*G<u32>(r7));
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_236c40;
}

// 0x236cac: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x236cac, u32, sub_236CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb828;
    return t1;
}

// 0x236cc4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x236cc4, u32, sub_236CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x236cd4: machine-generated draft
GFUNC(0x236cd4, u32, sub_236CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 8;
    return r0;
}

// 0x236ce0: machine-generated draft
GFUNC(0x236ce0, u32, sub_236CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 4;
    return r0;
}

// 0x236cec: machine-generated draft
// not decompiled yet: sub_2B42C0, sub_2C6F90, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2F7DC4, sub_2F7DE4, sub_2FC3B4, sub_317FC8, sub_31F1A0, sub_320C24
GFUNC(0x236cec, u32, sub_236CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t101{}, t103{}, t105{}, t106{}, t11{}, t110{}, t114{}, t115{}, t116{}, t117{}, t12{}, t121{}, t123{}, t125{}, t126{}, t13{}, t130{}, t131{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t15{}, t16{}, t2{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t70{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t83{}, t88{}, t89{}, t90{}, t91{}, t95{}, t96{}, t97{};
    float t100{}, t102{}, t107{}, t108{}, t112{}, t113{}, t118{}, t119{}, t120{}, t122{}, t127{}, t128{}, t132{}, t133{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t68{}, t69{}, t7{}, t8{}, t85{}, t86{}, t92{}, t93{}, t94{}, t98{}, t99{};
    bool cnd_236d54{}, cnd_236eac{}, cnd_2371f8{}, cnd_237210{}, cnd_237338{}, cnd_237400{};
    const Frame fr(176);   // 176 bytes of locals
    *G<u32>(fr + 0xc) = 0xb206d800;
    *G<u32>(fr + 0x10) = 0x2370a4;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, fr + 0xc);
    *G<u32>(r0 + 0x360) = t1;
    *G<u32>(fr + 0x54) = 0x4c7618;
    r4 = 0;
    r7 = 0;
    r8 = 0x51b9d0;
    r5 = r0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r9 = 0;
    r0 = 0x4c7618;
L_236d54:
    t2 = *G<u32>(r5 + 0x360);
    t3 = *G<u32>(r8 + (r4 << 2));
    t5 = (u32)sub_2E9824(*G<u32>(t2 + 4), t3, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.s2;
    t8 = xr.s3;
    *G<u8>(t5 + 0xb7) = *G<u8>(t5 + 0xb7) & 0xfe;
    t10 = *G<u32>(t2 + 4);
    t11 = *G<u8>(t10 + 0x1cf);
    *G<u8>(t10 + 0x1cf) = t11 | 4;
    cnd_236d54 = (r4 + 1) < 0xa;
    r6 = t2;
    r1 = t11 | 4;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t7;
    f3 = t8;
    r4 = r4 + 1;
    if (cnd_236d54) goto L_236d54;
    t12 = *G<u32>(r5 + 0x360);
    t13 = *G<u32>(t12 + 8);
    r1 = t12;
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t14 & 0xfffffffe;
        r2 = t14 & 0xfffffffe;
    }
    t15 = *G<u32>(r1 + 0xc);
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t16 & 0xfffffffe;
        r1 = t16 & 0xfffffffe;
    }
    t17 = *G<float>(0x49a11c);
    t18 = *G<float>(0x49a120);
    t19 = *G<float>(0x49a124);
    t20 = *G<float>(0x49a128);
    t21 = *G<float>(0x49a12c);
    t22 = *G<float>(0x49a130);
    t23 = *G<float>(0x49a134);
    t24 = *G<float>(0x49a138);
    *G<float>(fr + 0x30) = t17;
    *G<float>(fr + 0x34) = t18;
    *G<float>(fr + 0x38) = t19;
    *G<float>(fr + 0x3c) = t20;
    *G<float>(fr + 0x40) = t21;
    *G<float>(fr + 0x44) = t22;
    *G<float>(fr + 0x48) = t23;
    *G<float>(fr + 0x4c) = t24;
    *G<u32>(r5 + 0x368) = r9;
    r0 = fr + 0x30;
    r11 = 0x530640;
    r6 = 0;
    r7 = 0;
    f0 = t17;
    f1 = t18;
    f2 = t19;
    f3 = t20;
    f4 = t21;
    f5 = t22;
    f6 = t23;
    f7 = t24;
L_236de4:
    r9 = 0;
    switch (r7) {
        case 0: goto L_236e10;
        case 1: goto L_236e44;
        case 2: goto L_236e28;
        case 3: goto L_236ecc;
        case 4: goto L_236ee4;
        case 5: goto L_236efc;
        case 6: goto L_236f14;
    }
    goto L_236f2c;
L_236e10:
    t25 = (u32)sub_2B42C0(0x3c8074, 0, 0, 0, f0);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_2371f8;
    goto L_236f34;
L_236e28:
    t27 = (u32)sub_2FC3B4();
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_2371f8;
    goto L_236f34;
L_236e44:
    t29 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t29 != 0) { t30 = *G<u32>(t29); }
    r10 = 0x4ec440;
    r4 = 0;
    r0 = ((t29 != 0) ? t30 : t29);
    if (((t29 != 0) ? (((t29 != 0) ? t30 : t29) <= 0) : (t29 <= 0))) goto L_2371f8;
L_236e64:
    t32 = (u32)sub_2F7DC4(0, r4, 1);
    t33 = xr.r1;
    r0 = t32;
    r2 = 0;
    r1 = t33;
    r3 = 0;
    r14 = 0;
    if (t32 != 0) {
        t35 = (u32)sub_2F7DE4(0, r4, fr + 8, fr + 0x28);
        t36 = xr.r1;
        t37 = *G<u8>(fr + 8);
        r0 = t37;
        r3 = fr + 0x28;
        r2 = 0;
        r1 = t36;
        r14 = 0;
        if ((t37 == 5) || (t37 == 4)) goto L_236f2c;
    }
    t39 = *G<u32>(*G<u32>(r10) + 0x138);
    if (t39 != 0) { t40 = *G<u32>(t39); }
    cnd_236eac = ((t39 != 0) ? t40 : t39) > (r4 + 1);
    r0 = ((t39 != 0) ? t40 : t39);
    r4 = r4 + 1;
    if (cnd_236eac) goto L_236e64;
    goto L_2371f8;
L_236ecc:
    t41 = (u32)sub_2B42C0(0x3c81fc, 0, 0, 0, f0);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 == 0) goto L_2371f8;
    goto L_236f34;
L_236ee4:
    t42 = (u32)sub_2B42C0(0x3c82fc, 0, 0, 0, f0);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 == 0) goto L_2371f8;
    goto L_236f34;
L_236efc:
    t43 = (u32)sub_2B42C0(0x3c8244, 0, 0, 0, f0);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_2371f8;
    goto L_236f34;
L_236f14:
    t44 = (u32)sub_2B42C0(0x3c8378, 0, 0, 0, f0);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_2371f8;
    goto L_236f34;
L_236f2c:
    if (r9 != 0) goto L_2371f8;
L_236f34:
    *G<u32>(fr + 0) = 1;
    t45 = *G<u32>(r5 + 0x360);
    t47 = (u32)sub_2D9914(t45, *G<u32>(0x51b9f8 + (r6 << 2)), 0x2370b0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t48 = *G<u32>((fr + 0x30) + (r7 << 2));
    t49 = (u32)sub_317FC8(t47 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t51 = (u32)sub_2D97B8(t47 + 0x18, *G<u32>(t47 + 0x14), t48, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t52 = *G<u8>(t47 + 0x11c);
    r1 = 0;
    r0 = t52;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t47;
    r10 = t48;
    r9 = 0;
    if (t52 != 0) {
        t54 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t55 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t56 = (u32)sub_2D95BC(r4, 0x13);
    t57 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t58 = xr.r1;
    r1 = t58;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t57 == 0) ? 0 : r4);
    if (t57 != 0) {
        t59 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t59;
        r4 = t59;
        if (t59 != 0) {
            t60 = *G<u32>(r5 + 0x224);
            if (t60 == 0) { *G<u32>(r4) = r9; }
            r0 = t60;
            if (t60 != 0) {
                if (r0 == r4) goto L_237040;
                t61 = *G<u32>(r0);
                r1 = t61;
                if (t61 != 0) {
                L_237014:
                    if (r1 == r4) goto L_237040;
                    t62 = *G<u32>(r1);
                    r0 = r1;
                    r1 = t62;
                    if (t62 != 0) goto L_237014;
                }
                *G<u32>(r4) = r9;
                if (r0 != 0) { *G<u32>(r0) = r4; }
                if (r0 != 0) goto L_237040;
            }
            *G<u32>(r5 + 0x224) = r4;
        }
    }
L_237040:
    t63 = *G<u32>(r5 + 0x360);
    t64 = *G<u32>(r8 + (r6 << 2));
    *G<u32>(r4 + 0x20) = t63;
    t66 = (u32)sub_2E9824(*G<u32>(t63 + 4), t64, 0, 0, f0, f1, 0, 0, f2, f3);
    t68 = xr.s2;
    t69 = xr.s3;
    *G<u32>(r4 + 0x24) = t66;
    t70 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = (t70 | 2) | 1;
    *G<u32>(r4 + 0x70) = 0x34;
    *G<u32>(r4 + 0x78) = r7;
    r0 = (t70 | 2) | 1;
    r1 = 0x34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t68;
    f3 = t69;
    switch (r7) {
        case 0: goto L_2370e0;
        case 1: goto L_2370f0;
        case 2: goto L_237100;
        case 3: goto L_237110;
        case 4: goto L_237120;
        case 5: goto L_237130;
        case 6: goto L_237140;
        case 7: goto L_237150;
    }
    goto L_2371e8;
L_2370e0:
    *G<u32>(r4 + 8) = 0x2374e4;
    *G<u32>(r4 + 0xc) = r5;
    r0 = 0x2374e4;
    r1 = r4 + 8;
    goto L_2371e8;
L_2370f0:
    *G<u32>(r4 + 8) = 0x237520;
    *G<u32>(r4 + 0xc) = r5;
    r0 = 0x237520;
    r1 = r4 + 8;
    goto L_2371e8;
L_237100:
    *G<u32>(r4 + 8) = 0x2374f0;
    *G<u32>(r4 + 0xc) = r5;
    r0 = 0x2374f0;
    r1 = r4 + 8;
    goto L_2371e8;
L_237110:
    *G<u32>(r4 + 8) = 0x236ce0;
    *G<u32>(r4 + 0xc) = r5;
    r0 = 0x236ce0;
    r1 = r4 + 8;
    goto L_2371e8;
L_237120:
    *G<u32>(r4 + 8) = 0x237508;
    *G<u32>(r4 + 0xc) = r5;
    r0 = 0x237508;
    r1 = r4 + 8;
    goto L_2371e8;
L_237130:
    *G<u32>(r4 + 8) = 0x2374fc;
    *G<u32>(r4 + 0xc) = r5;
    r0 = 0x2374fc;
    r1 = r4 + 8;
    goto L_2371e8;
L_237140:
    *G<u32>(r4 + 8) = 0x237514;
    *G<u32>(r4 + 0xc) = r5;
    r0 = 0x237514;
    r1 = r4 + 8;
    goto L_2371e8;
L_237150:
    *G<u32>(r4 + 8) = 0x236cd4;
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 0x6c) = *G<u32>(0x5409ec);
    t72 = *G<u8>(r4 + 0x28);
    r0 = *G<u32>(r5 + 0x368);
    r1 = r4 + 8;
    r2 = 0x80;
    r3 = r4 + 0x28;
    r12 = t72;
    if (t72 < 8) {
        if (r0 != 0) {
            *G<u32>((r3 + (r12 << 3)) + 4) = r2;
            *G<u32>((r3 + ((u32)*G<u8>(r3) << 3)) + 8) = r0;
            t75 = *G<u8>(r3);
            *G<u8>(r3) = t75 + 1;
            r12 = r3 + (r12 << 3);
            r2 = t75 + 1;
        }
    }
    if (r0 != 0) {
        t76 = *G<u8>(r0 + 0x28);
        r3 = t76;
        r0 = r0 + 0x28;
        r2 = 0x40;
        if (t76 < 8) {
            *G<u32>((r0 + (r3 << 3)) + 4) = r2;
            t77 = *G<u8>(r0);
            *G<u32>((r0 + (t77 << 3)) + 8) = r4;
            t78 = *G<u8>(r0);
            *G<u8>(r0) = t78 + 1;
            r3 = r0 + (r3 << 3);
            r2 = r0 + (t77 << 3);
            r1 = t78 + 1;
        }
    }
    *G<u32>(r4 + 0x70) = 0x36;
    r0 = 0x36;
L_2371e8:
    t79 = *G<u32>(r5 + 0x368);
    if (t79 == 0) { *G<u32>(r5 + 0x368) = r4; }
    r0 = t79;
    r6 = r6 + 1;
L_2371f8:
    cnd_2371f8 = (s32)(r7 + 1) < (s32)8;
    r7 = r7 + 1;
    if (cnd_2371f8) goto L_236de4;
    r4 = 0;
    if ((s32)r6 > (s32)0) {
    L_237210:
        t80 = *G<u32>(r5 + 0x360);
        t81 = *G<u32>(r8 + (r4 << 2));
        t83 = (u32)sub_2E9824(*G<u32>(t80 + 4), t81, 0, 0, f0, f1, 0, 0, f2, f3);
        t85 = xr.s2;
        t86 = xr.s3;
        *G<u8>(t83 + 0xb7) = (*G<u8>(t83 + 0xb7) & 0xfe) | 1;
        t88 = *G<u32>(t80 + 4);
        t89 = *G<u8>(t88 + 0x1cf);
        *G<u8>(t88 + 0x1cf) = t89 | 4;
        cnd_237210 = (s32)r6 > (s32)(r4 + 1);
        r7 = t80;
        r1 = t89 | 4;
        r0 = t88;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t85;
        f3 = t86;
        r4 = r4 + 1;
        if (cnd_237210) goto L_237210;
    }
    *G<u32>(fr + 0xc) = 0x21b08c00;
    *G<u32>(fr + 0x10) = 0x2374bc;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t90 = (u32)sub_2E88E0(r5, fr + 0xc, 0, 0x21b08c00);
    *G<u32>(r5 + 0x364) = t90;
    t91 = (u32)sub_2C6F90(fr + 0x58, r5, 0);
    t92 = *G<float>(fr + 0x58);
    t93 = *G<float>(fr + 0x5c);
    t94 = *G<float>(fr + 0x60);
    t95 = (u32)sub_320C24(0x178, 0, 0, 0);
    t96 = xr.r1;
    r3 = 0;
    r1 = ((t95 == 0) ? 0 : t96);
    r2 = 0;
    r7 = 0x2374bc;
    r9 = 0;
    r0 = t95;
    r14 = 0;
    f16 = t92 - 40.0f;
    f17 = t93;
    f18 = t94;
    r10 = 0x4c92d8;
    r11 = 0x49a144;
    f22 = 0.20000000298023224f;
    if (t95 != 0) {
        t97 = *G<u32>(r5 + 0x360);
        t98 = *G<float>(fr + 0x58);
        t99 = *G<float>(fr + 0x5c);
        t100 = *G<float>(fr + 0x60);
        *G<float>(r0 + 4) = f22;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 0x10) = r10;
        *G<u32>(r0 + 0x14) = 0;
        t101 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
        t102 = *G<float>(fr + 0x54);
        *G<float>(t101 + 0x118) = t102;
        *G<u32>(t101 + 0x120) = 0;
        *G<u32>(t101 + 0x124) = 0;
        *G<float>(t101 + 0x128) = t98;
        *G<float>(t101 + 0x12c) = t99;
        *G<float>(t101 + 0x130) = t100;
        *G<float>(t101 + 0x134) = f16;
        *G<float>(t101 + 0x138) = f17;
        *G<float>(t101 + 0x13c) = f18;
        *G<u8>(t101 + 0x140) = 1;
        r2 = 0;
        r9 = t97;
        r1 = 0;
        f19 = t98;
        f20 = t99;
        f21 = t100;
        r4 = 0;
        r0 = t101 + 0x134;
        r6 = 1;
        r3 = 0;
        r14 = 0;
        f0 = t102;
        r7 = t101 - 0x34;
    L_237338:
        t103 = *G<u32>(r8 + (r4 << 2));
        *G<u32>((r7 + (r4 << 4)) + 0x3c) = r9;
        t105 = (u32)sub_2E9824(*G<u32>(r9 + 4), t103, 0, 0, f0, f1, 0, 0, f2, f3);
        t106 = xr.r1;
        t107 = xr.s2;
        t108 = xr.s3;
        *G<u32>((r7 + (r4 << 4)) + 0x40) = t105;
        cnd_237338 = (r4 + 1) < 0xa;
        r0 = t105;
        r1 = t106;
        r6 = (r7 + (r4 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t107;
        f3 = t108;
        r4 = r4 + 1;
        if (cnd_237338) goto L_237338;
        *G<u32>(r7 + 0x154) = r9;
        t110 = (u32)sub_2E9824(*G<u32>(r9 + 4), 0x49a110, 0, 0, f0, f1, 0, 0, f2, f3);
        t112 = xr.s2;
        t113 = xr.s3;
        *G<u32>(r7 + 0x158) = t110;
        r1 = r7;
        r0 = t110;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t112;
        f3 = t113;
    }
    t114 = (u32)sub_2E8678(r5, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t115 = (u32)sub_320C24(0x178, 0, 0, 0);
    t116 = xr.r1;
    r2 = 0;
    r0 = t115;
    r1 = t116;
    r3 = 0;
    r14 = 0;
    r7 = ((t115 == 0) ? 0 : r7);
    if (t115 != 0) {
        t117 = *G<u32>(r5 + 0x360);
        t118 = *G<float>(fr + 0x58);
        t119 = *G<float>(fr + 0x5c);
        t120 = *G<float>(fr + 0x60);
        *G<float>(r0 + 4) = f22;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 0x10) = r10;
        *G<u32>(r0 + 0x14) = 0;
        t121 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
        t122 = *G<float>(fr + 0x54);
        *G<float>(t121 + 0x118) = t122;
        *G<u32>(t121 + 0x120) = 0;
        *G<u32>(t121 + 0x124) = 0;
        *G<float>(t121 + 0x128) = t118;
        *G<float>(t121 + 0x12c) = t119;
        *G<float>(t121 + 0x130) = t120;
        *G<float>(t121 + 0x134) = f16;
        *G<float>(t121 + 0x138) = f17;
        *G<float>(t121 + 0x13c) = f18;
        *G<u8>(t121 + 0x140) = 0;
        r2 = 0;
        r9 = t117;
        r1 = 0;
        f19 = t118;
        f20 = t119;
        f21 = t120;
        r4 = 0;
        r0 = t121 + 0x134;
        r3 = 0;
        r14 = 0;
        f0 = t122;
        r7 = t121 - 0x34;
    L_237400:
        t123 = *G<u32>(r8 + (r4 << 2));
        *G<u32>((r7 + (r4 << 4)) + 0x3c) = r9;
        t125 = (u32)sub_2E9824(*G<u32>(r9 + 4), t123, 0, 0, f0, f1, 0, 0, f2, f3);
        t126 = xr.r1;
        t127 = xr.s2;
        t128 = xr.s3;
        *G<u32>((r7 + (r4 << 4)) + 0x40) = t125;
        cnd_237400 = (r4 + 1) < 0xa;
        r0 = t125;
        r1 = t126;
        r6 = (r7 + (r4 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t127;
        f3 = t128;
        r4 = r4 + 1;
        if (cnd_237400) goto L_237400;
        *G<u32>(r7 + 0x154) = r9;
        t130 = (u32)sub_2E9824(*G<u32>(r9 + 4), 0x49a110, 0, 0, f0, f1, 0, 0, f2, f3);
        t131 = xr.r1;
        t132 = xr.s2;
        t133 = xr.s3;
        *G<u32>(r7 + 0x158) = t130;
        r1 = t131;
        r0 = t130;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t132;
        f3 = t133;
    }
    *G<u32>(r5 + 0x320) = r7;
    t134 = *G<u32>(r5 + 0x364);
    t135 = *G<u32>(t134 + 8);
    r1 = t134;
    r0 = t135;
    if (t135 != 0) {
        t136 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t136 & 0xfffffffe;
        r2 = t136 & 0xfffffffe;
    }
    t137 = *G<u32>(r1 + 0xc);
    r0 = t137;
    if (t137 != 0) {
        t138 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t138 & 0xfffffffe;
        r1 = t138 & 0xfffffffe;
    }
    *G<u32>(r5 + 0x310) = r5;
    *G<u8>(r5 + 0x370) = 0;
    *G<u32>(r5 + 0x30c) = 0x2b4108;
    return 0x2b4108;
}

// 0x2374e4: machine-generated draft
GFUNC(0x2374e4, u32, sub_2374E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 1;
    return r0;
}

// 0x2374f0: machine-generated draft
GFUNC(0x2374f0, u32, sub_2374F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 3;
    return r0;
}

// 0x2374fc: machine-generated draft
GFUNC(0x2374fc, u32, sub_2374FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 6;
    return r0;
}

// 0x237508: machine-generated draft
GFUNC(0x237508, u32, sub_237508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 5;
    return r0;
}

// 0x237514: machine-generated draft
GFUNC(0x237514, u32, sub_237514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 7;
    return r0;
}

// 0x237520: machine-generated draft
GFUNC(0x237520, u32, sub_237520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 2;
    return r0;
}

// 0x23752c: machine-generated draft
GFUNC(0x23752c, u32, sub_23752C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x3c8074;
}

// 0x237538: machine-generated draft
// not decompiled yet: sub_2B42C0, sub_2F7DC4, sub_2F7DE4, sub_2FC3B4
GFUNC(0x237538, u32, sub_237538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2375ac{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    r6 = 0x4ec440;
    r5 = 0x530640;
    r4 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    if (!((t2 != 0) ? (((t2 != 0) ? t3 : t2) <= 0) : (t2 <= 0))) {
    L_237564:
        t5 = (u32)sub_2F7DC4(0, r4, 1);
        t6 = xr.r1;
        r0 = t5;
        r2 = 0;
        r1 = t6;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t8 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 4);
            t9 = xr.r1;
            t10 = *G<u8>(fr + 0);
            r0 = t10;
            r3 = fr + 4;
            r2 = 0;
            r1 = t9;
            r14 = 0;
            if ((t10 == 5) || (t10 == 4)) goto L_237630;
        }
        t12 = *G<u32>(*G<u32>(r6) + 0x138);
        if (t12 != 0) { t13 = *G<u32>(t12); }
        cnd_2375ac = ((t12 != 0) ? t13 : t12) > (r4 + 1);
        r0 = ((t12 != 0) ? t13 : t12);
        r4 = r4 + 1;
        if (cnd_2375ac) goto L_237564;
    }
    t15 = (u32)sub_2FC3B4();
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) {
        t16 = (u32)sub_2B42C0(0x3c81fc, 0, 0, 0, f0);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            t17 = (u32)sub_2B42C0(0x3c82fc, 0, 0, 0, f0);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 == 0) {
                t18 = (u32)sub_2B42C0(0x3c8244, 0, 0, 0, f0);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 == 0) {
                    t19 = (u32)sub_2B42C0(0x3c8378, 0, 0, 0, f0);
                    r0 = t19;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t19 == 0) goto L_23763c;
                }
            }
        }
    }
L_237630:
    return 2;
L_23763c:
    t20 = (u32)sub_2B42C0(0x3c8074, 0, 0, 0, f0);
    return ((t20 != 0) ? 1 : t20);
}

// 0x237670: machine-generated draft
// not decompiled yet: sub_21D4E8, sub_225A70, sub_226A28, sub_226FB8, sub_227004, sub_243810, sub_243CB0, sub_243DF0, sub_26CAC4, sub_2B3C7C, sub_2B3C88, sub_2B410C, sub_2BAAFC, sub_2BAB60, sub_2BAB70, sub_2D8598, sub_2DA458, sub_2FE564, sub_304050, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_309828, sub_30985C, sub_320C24, sub_320DD4, sub_321AB0
GFUNC(0x237670, u32, sub_237670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t106{}, t108{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t117{}, t119{}, t12{}, t121{}, t122{}, t124{}, t126{}, t127{}, t13{}, t130{}, t131{}, t132{}, t133{}, t135{}, t137{}, t139{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t85{}, t86{}, t87{}, t9{}, t92{}, t96{}, t98{}, t99{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 | 1;
        r2 = t3 | 1;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 | 1;
        r1 = t5 | 1;
    }
    t6 = *G<u32>(r4 + 0x14);
    r0 = t6;
    if (t6 == 0) {
        t7 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t7 & 0xfffffffe;
        r0 = t7 & 0xfffffffe;
    }
    t8 = (u32)sub_309828(r4);
    t9 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = 0x2379c4;
    t10 = (u32)sub_2D8598(r4 + 0x228, r4, t9, 0x2379b8, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t11 = *G<u8>(r4 + 0x22c);
    t12 = *G<u32>(r4 + 0x368);
    r0 = r4 + 0x228;
    r1 = t12;
    r2 = t11;
    r3 = 0;
    r14 = 0;
    if (t11 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t13 = *G<u32>(r0);
        *G<u32>(r0) = (t13 & 0xfffffff9) | 1;
        r1 = (t13 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t15 = *G<u32>(r4 + 0x364);
    t16 = *G<u32>(t15 + 8);
    r0 = t16;
    r1 = t15;
    if (t16 != 0) {
        t17 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t17 | 1;
        r2 = t17 | 1;
    }
    t18 = *G<u32>(r1 + 0xc);
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t19 | 1;
        r1 = t19 | 1;
    }
    t20 = (u32)sub_2B410C(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t21 = *G<u32>(r4 + 0x14);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) {
        t22 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t22 | 1;
        r0 = t22 | 1;
    }
    t23 = *G<u8>(r4 + 0x370);
    r0 = t23;
    if (t23 == 8) goto L_237c08;
    r9 = 0x540948;
    r10 = 0x540914;
    r11 = 0x51be00;
    r5 = 0x540a10;
    r6 = 0x5408e8;
    f16 = 0.30000001192092896f;
    r8 = 0xffffffff;
    r7 = 0;
L_2377a4:
    t24 = *G<u8>(r4 + 0x370);
    r0 = t24;
    switch (t24) {
        case 0: goto L_2377d4;
        case 1: goto L_237810;
        case 2: goto L_237974;
        case 3: goto L_2379e8;
        case 4: goto L_237810;
        case 5: goto L_237810;
        case 6: goto L_237810;
        case 7: goto L_237810;
    }
    goto L_237bfc;
L_2377d4:
    t25 = *G<u32>(r4 + 0x14);
    r0 = t25;
    if (t25 == 0) {
        t26 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t26 | 1;
        r0 = t26 | 1;
    }
    t28 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t28;
    if ((t28 + 1) != 0) goto L_237c08;
    t30 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_237bfc;
L_237810:
    t31 = *G<u32>(r4 + 0x36c);
    t33 = (u32)sub_2BAB70(*G<u32>(r5), t31);
    t34 = *G<u32>(r4 + 0x14);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) {
        t35 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t35 & 0xfffffffe;
        r1 = t35 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    *G<u32>(fr + 0) = r8;
    t37 = (u32)sub_2BAB60(*G<u32>(r4 + 0x36c), fr + 4, fr + 8, 0xffffffff, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t37;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t37 != 0) {
        t38 = *G<u8>(fr + 8);
        t40 = (u32)sub_2B3C88(*G<u16>(fr + 4), t38, 0, 0, f0, f1, 0, 0, f2, f3);
        t41 = *G<u16>(fr + 4);
        r1 = 0;
        r0 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t41 == 0x1c) {
            t43 = (u32)sub_2FE564(*G<u32>(r5), 0x21);
            r0 = t43;
            r1 = 0x21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t43 != 0) {
                t45 = *G<u32>(*G<u32>(r0 + 0x3f0) + 0x18);
                t46 = *G<u32>(t45 + 8);
                t47 = *G<u32>(t46);
                t48 = *G<u32>(t46 + 4);
                t49 = *G<u32>(t46 + 8);
                t50 = ((t48 != 0) ? (((t47 != 0) ? 1 : 0) + 1) : ((t47 != 0) ? 1 : 0));
                t51 = *G<u32>(t46 + 0xc);
                t52 = ((t49 != 0) ? (((t48 != 0) ? (t50 & 0xff) : t50) + 1) : ((t48 != 0) ? (t50 & 0xff) : t50));
                t53 = *G<u32>(t46 + 0x10);
                t54 = ((t51 != 0) ? (((t49 != 0) ? (t52 & 0xff) : t52) + 1) : ((t49 != 0) ? (t52 & 0xff) : t52));
                t55 = *G<u32>(t45 + 4);
                t56 = ((t53 != 0) ? (((t51 != 0) ? (t54 & 0xff) : t54) + 1) : ((t51 != 0) ? (t54 & 0xff) : t54));
                r0 = ((t53 != 0) ? (t56 & 0xff) : t56) | t55;
                r2 = t45;
                r1 = t55;
                r3 = t51;
                if ((((t53 != 0) ? (t56 & 0xff) : t56) | t55) != 0) {
                    t57 = *G<u32>(r4 + 0x36c);
                    t59 = (u32)sub_304050(*G<u32>(r5), t57, 1, 0, f0, f1);
                    *G<u32>(r4 + 0x36c) = r7;
                    return 1;
                }
            }
        }
        t60 = *G<u32>(r4 + 0x36c);
        t62 = (u32)sub_304050(*G<u32>(r5), t60, 1, 0, f0, f1);
        *G<u32>(r4 + 0x36c) = r7;
        t63 = (u32)sub_2B410C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t66 = (u32)sub_2BAAFC(*G<u32>(r5));
        r1 = 0;
        r0 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t67 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t67 - 1;
    r0 = t67 - 1;
    if (t67 == 1) {
        t68 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t68 | 1;
        r0 = t68 | 1;
    }
    *G<u8>(r4 + 0x370) = r7;
    goto L_2377a4;
L_237974:
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t70 = (u32)sub_30985C(*G<u32>(r5), 0x1c, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = t70;
    t71 = (u32)sub_21D4E8(t70);
    t72 = *G<u32>(fr + 0);
    t74 = (u32)sub_304050(*G<u32>(r5), t72, 1, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x370) = r7;
    r3 = 0;
    r0 = t74;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2377a4;
L_2379e8:
    t76 = *G<u32>(*G<u32>(r10));
    *G<u32>(fr + 0) = t76;
    t77 = (u32)sub_26CAC4(t76, 0, 1, 2, f16, f1, 0, 0, f2, f3);
    t78 = (u32)sub_225A70();
    r0 = t78;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_237a14:
    t80 = (u32)sub_2DA458(*G<u32>(fr + 0), 2);
    r0 = t80;
    r1 = 0;
    r14 = 0;
    if (t80 == 0) goto L_237c18;
    t82 = (u32)sub_2FE564(*G<u32>(r5), 0x21);
    *G<u32>(fr + 4) = t82;
    r0 = t82;
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t82 != 0) {
        *G<u8>(*G<u32>(fr + 4) + 0x3ee) = 1;
        t85 = (u32)sub_2B3C7C(*G<u32>(fr + 4), 1);
        r1 = 1;
        r0 = t85;
        r14 = 0;
    }
    t86 = *G<u32>(r11);
    *G<u32>(fr + 8) = t86;
    t87 = (u32)sub_307DC4(t86);
    *G<u32>(fr + 0xc) = *G<u32>(t87);
    *G<u32>(fr + 0x10) = *G<u32>(t87 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t87 + 8);
    t92 = (u32)sub_307DB8(*G<u32>(fr + 8));
    *G<u32>(fr + 0x18) = *G<u32>(t92);
    *G<u32>(fr + 0x1c) = *G<u32>(t92 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(t92 + 8);
    t96 = (u32)sub_320C24(0xc4, 0, 0, r3);
    if (t96 != 0) { t98 = (u32)sub_243DF0(t96); }
    *G<u32>(fr + 0x28) = ((t96 != 0) ? t98 : t96);
    t99 = (u32)sub_243810(((t96 != 0) ? t98 : t96), 0, 0, 0, 0.0f);
    t100 = (u32)sub_227004(0, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x24) = t100;
    t102 = (u32)sub_26CAC4(*G<u32>(fr + 0), 0, 0, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_226A28(*G<u32>(fr + 0x24));
    t106 = (u32)sub_26CAC4(*G<u32>(fr + 0), 0, 1, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t106;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_237b10:
    t108 = (u32)sub_2DA458(*G<u32>(fr + 0), 2);
    r0 = t108;
    r1 = 0;
    r14 = 0;
    if (t108 == 0) goto L_237c2c;
    t110 = (u32)sub_226FB8(*G<u32>(fr + 0x24), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t112 = (u32)sub_243CB0(*G<u32>(fr + 0x28));
    t113 = *G<u32>(fr + 0x28);
    r0 = t113;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t113 != 0) {
        t114 = (u32)sub_321AB0(r0, 0, 0, r3);
        t115 = xr.r1;
        r0 = t114;
        r1 = t115;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t117 = (u32)sub_307D7C(*G<u32>(fr + 8), fr + 0xc);
    t119 = (u32)sub_307CFC(*G<u32>(fr + 8), fr + 0x18);
    t121 = (u32)sub_26CAC4(*G<u32>(fr + 0), 0, 0, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t122 = *G<u32>(fr + 0x24);
    t124 = (u32)sub_304050(*G<u32>(r5), t122, 0, 0, 0.0f, 0.0f);
    r0 = t124;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_237b98:
    t126 = (u32)sub_2DA458(*G<u32>(fr + 0), 2);
    r0 = t126;
    r1 = 0;
    r14 = 0;
    if (t126 == 0) goto L_237c40;
    t127 = *G<u32>(fr + 4);
    *G<u8>(r4 + 0x370) = r7;
    r0 = t127;
    if (t127 != 0) {
        *G<u8>(*G<u32>(fr + 4) + 0x3ee) = r7;
        t130 = (u32)sub_2B3C7C(*G<u32>(fr + 4), 0);
        r0 = t130;
        r1 = 0;
        r14 = 0;
    }
    t131 = *G<u32>(r4 + 0x14);
    t132 = *G<u32>(r4 + 0xc);
    if (t131 == 0) { *G<u32>(r4 + 0xc) = ((t131 == 0) ? (t132 | 1) : t132); }
    r0 = ((t131 == 0) ? (t132 | 1) : t132);
    if ((((t131 == 0) ? (t132 | 1) : t132) & 8) != 0) {
        *G<u32>(r4 + 0xc) = (r0 & 0xffffff3f) | 0x310;
        r0 = (r0 & 0xffffff3f) | 0x310;
    }
L_237bfc:
    t133 = *G<u8>(r4 + 0x370);
    r0 = t133;
    if (t133 != 8) goto L_2377a4;
L_237c08:
    return 0;
L_237c18:
    t135 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t135;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_237a14;
L_237c2c:
    t137 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t137;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_237b10;
L_237c40:
    t139 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t139;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_237b98;
}

// 0x237c54: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x237c54, u32, sub_237C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb84c;
    t2 = (u32)sub_320C24(0x40c, 0, 0, 0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r5 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4cced4;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x100);
        *G<u32>(t4 + 0x400) = r5;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x35c) = r0;
    *G<u32>(r4 + 0x36c) = r5;
    return r4;
}

// 0x237cc0: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_303084, sub_321AB0
GFUNC(0x237cc0, u32, sub_237CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{};
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(r0) = 0x4cb84c;
    r2 = 0x4cb84c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.s3;
        t12 = xr.s2;
        t11 = xr.s1;
        t10 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t10;
        f1 = t11;
        f2 = t12;
        f3 = t13;
    }
    t5 = *G<u32>(r4 + 0x36c);
    r1 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x237d20: machine-generated draft
GFUNC(0x237d20, u32, sub_237D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    return r0;
}

// 0x237d2c: machine-generated draft
// not decompiled yet: sub_2C6F90, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_317FC8, sub_31F1A0, sub_320C24
GFUNC(0x237d2c, u32, sub_237D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t100{}, t101{}, t105{}, t109{}, t11{}, t110{}, t111{}, t112{}, t116{}, t118{}, t12{}, t120{}, t121{}, t125{}, t126{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t45{}, t47{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t63{}, t64{}, t65{}, t66{}, t70{}, t71{}, t73{}, t79{}, t80{}, t81{}, t82{}, t84{}, t85{}, t90{}, t91{}, t92{}, t96{}, t98{};
    float t102{}, t103{}, t107{}, t108{}, t113{}, t114{}, t115{}, t117{}, t122{}, t123{}, t127{}, t128{}, t43{}, t44{}, t60{}, t61{}, t67{}, t68{}, t69{}, t7{}, t75{}, t76{}, t77{}, t78{}, t8{}, t86{}, t87{}, t88{}, t89{}, t93{}, t94{}, t95{}, t97{};
    bool cnd_237d98{}, cnd_238030{}, cnd_238058{}, cnd_238250{}, cnd_238318{};
    const Frame fr(176);   // 176 bytes of locals
    *G<u32>(fr + 0xc) = 0xb206d800;
    *G<u32>(fr + 0x10) = 0x2380ec;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, fr + 0xc);
    *G<u32>(r0 + 0x35c) = t1;
    *G<u32>(fr + 0x20) = 0x4c7618;
    r6 = 0;
    r7 = 0x2380ec;
    r8 = 0;
    r2 = 0;
    r4 = r0;
    r3 = 0;
    r5 = 3;
    r1 = 0;
    r14 = 0;
    r10 = 0x524818;
    r11 = 1;
    r9 = 0;
    r0 = 0x4c7618;
L_237d98:
    t2 = *G<u32>(r4 + 0x35c);
    t3 = *G<u32>(r10 + (r5 << 2));
    t5 = (u32)sub_2E9824(*G<u32>(t2 + 4), t3, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.s2;
    t8 = xr.s3;
    *G<u8>(t5 + 0xb7) = *G<u8>(t5 + 0xb7) & 0xfe;
    t10 = *G<u32>(t2 + 4);
    t11 = *G<u8>(t10 + 0x1cf);
    *G<u8>(t10 + 0x1cf) = t11 | 4;
    cnd_237d98 = (r5 + 1) < 0xa;
    r6 = t2;
    r1 = t11 | 4;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t7;
    f3 = t8;
    r5 = r5 + 1;
    if (cnd_237d98) goto L_237d98;
    t12 = *G<u32>(r4 + 0x35c);
    t13 = *G<u32>(t12 + 8);
    r0 = t12;
    r1 = t13;
    if (t13 != 0) {
        t14 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t14 & 0xfffffffe;
        r2 = t14 & 0xfffffffe;
    }
    t15 = *G<u32>(r0 + 0xc);
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t16 & 0xfffffffe;
        r1 = t16 & 0xfffffffe;
    }
    t17 = *G<u32>(0x49baf4);
    t18 = *G<u32>(0x49baec);
    t19 = *G<u32>(0x49baf0);
    *G<u32>(fr + 0x3c) = t17;
    *G<u32>(fr + 0x34) = t18;
    *G<u32>(fr + 0x38) = t19;
    *G<u32>(r4 + 0x364) = r9;
    r0 = fr + 0x34;
    r6 = 0;
    r7 = 0;
    r1 = t18;
    r2 = t19;
L_237e2c:
    *G<u32>(fr + 0) = r11;
    t20 = *G<u32>(r4 + 0x35c);
    t22 = (u32)sub_2D9914(t20, *G<u32>(0x524840 + (r6 << 2)), 0x2380f8, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t23 = *G<u32>((fr + 0x34) + (r7 << 2));
    t24 = (u32)sub_317FC8(t22 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t26 = (u32)sub_2D97B8(t22 + 0x18, *G<u32>(t22 + 0x14), t23, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t27 = *G<u8>(t22 + 0x11c);
    r1 = 0;
    r0 = t27;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t22;
    r8 = t23;
    if (t27 != 0) {
        t29 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r9;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t31 = (u32)sub_2D95BC(r5, 0x13);
    t32 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t33 = xr.r1;
    r1 = t33;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t32 == 0) ? 0 : r5);
    if (t32 != 0) {
        t34 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t34;
        r5 = t34;
        if (t34 != 0) {
            t35 = *G<u32>(r4 + 0x224);
            if (t35 == 0) { *G<u32>(r5) = r9; }
            r0 = t35;
            if (t35 != 0) {
                if (r0 == r5) goto L_237f30;
                t36 = *G<u32>(r0);
                r1 = t36;
                if (t36 != 0) {
                L_237f04:
                    if (r1 == r5) goto L_237f30;
                    t37 = *G<u32>(r1);
                    r0 = r1;
                    r1 = t37;
                    if (t37 != 0) goto L_237f04;
                }
                *G<u32>(r5) = r9;
                if (r0 != 0) { *G<u32>(r0) = r5; }
                if (r0 != 0) goto L_237f30;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_237f30:
    t38 = *G<u32>(r4 + 0x35c);
    t39 = *G<u32>(r10 + (r6 << 2));
    *G<u32>(r5 + 0x20) = t38;
    t41 = (u32)sub_2E9824(*G<u32>(t38 + 4), t39, 0, 0, f0, f1, 0, 0, f2, f3);
    t43 = xr.s2;
    t44 = xr.s3;
    *G<u32>(r5 + 0x24) = t41;
    t45 = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = (t45 | 2) | 1;
    *G<u32>(r5 + 0x70) = 0x34;
    r0 = t45 | 2;
    r1 = 0x34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t43;
    f3 = t44;
    if (r7 != 0) {
        if (r7 == 1) goto L_237f8c;
        if (r7 != 2) goto L_238030;
        goto L_237f9c;
    }
    *G<u32>(r5 + 8) = 0x2383b8;
    *G<u32>(r5 + 0xc) = r4;
    r0 = 0x2383b8;
    r1 = r5 + 8;
    goto L_238030;
L_237f8c:
    *G<u32>(r5 + 8) = 0x2383c4;
    *G<u32>(r5 + 0xc) = r4;
    r0 = 0x2383c4;
    r1 = r5 + 8;
    goto L_238030;
L_237f9c:
    *G<u32>(r5 + 8) = 0x237d20;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r5 + 0x70) = 0x36;
    t47 = *G<u8>(r5 + 0x28);
    r0 = *G<u32>(r4 + 0x364);
    r2 = t47;
    r1 = r5 + 0x28;
    r3 = 0x80;
    if (t47 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r2 << 3)) + 4) = r3;
            *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r0;
            t50 = *G<u8>(r1);
            *G<u8>(r1) = t50 + 1;
            r2 = t50 + 1;
        }
    }
    if (r0 != 0) {
        t51 = *G<u8>(r0 + 0x28);
        r3 = t51;
        r0 = r0 + 0x28;
        r1 = 0x40;
        if (t51 < 8) {
            *G<u32>((r0 + (r3 << 3)) + 4) = r1;
            *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r5;
            t53 = *G<u8>(r0);
            *G<u8>(r0) = t53 + 1;
            r3 = r0 + (r3 << 3);
            r1 = t53 + 1;
        }
    }
L_238030:
    t54 = *G<u32>(r4 + 0x364);
    if (t54 == 0) { *G<u32>(r4 + 0x364) = r5; }
    cnd_238030 = (s32)(r7 + 1) < (s32)3;
    r0 = t54;
    r7 = r7 + 1;
    r6 = r6 + 1;
    if (cnd_238030) goto L_237e2c;
    r5 = r6;
    if ((s32)r6 < (s32)3) {
    L_238058:
        t55 = *G<u32>(r4 + 0x35c);
        t56 = *G<u32>(r10 + (r6 << 2));
        t58 = (u32)sub_2E9824(*G<u32>(t55 + 4), t56, 0, 0, f0, f1, 0, 0, f2, f3);
        t60 = xr.s2;
        t61 = xr.s3;
        *G<u8>(t58 + 0xb7) = *G<u8>(t58 + 0xb7) & 0xfe;
        t63 = *G<u32>(t55 + 4);
        t64 = *G<u8>(t63 + 0x1cf);
        *G<u8>(t63 + 0x1cf) = t64 | 4;
        cnd_238058 = (s32)(r5 + 1) < (s32)3;
        r7 = t55;
        r1 = t64 | 4;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t60;
        f3 = t61;
        r5 = r5 + 1;
        if (cnd_238058) goto L_238058;
    }
    *G<u32>(fr + 0xc) = 0x21b08c00;
    *G<u32>(fr + 0x10) = 0x238120;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t65 = (u32)sub_2E88E0(r4, fr + 0xc, 0, r3);
    *G<u32>(r4 + 0x360) = t65;
    t66 = (u32)sub_2C6F90(fr + 0x40, r4, 0);
    t67 = *G<float>(fr + 0x40);
    t68 = *G<float>(fr + 0x44);
    t69 = *G<float>(fr + 0x48);
    r6 = 0x21b08c00;
    r1 = 0;
    r5 = 0;
    r7 = 0x238120;
    r8 = 0;
    r0 = fr + 0x40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t67;
    f17 = t68;
    f18 = t69;
    goto L_23812c;
L_23812c:
    t70 = *G<u32>(r4 + 0x35c);
    t71 = *G<u32>(r10);
    t73 = (u32)sub_2E9824(*G<u32>(t70 + 4), t71, 0, 0, f0, f1, 0, 0, f2, f3);
    t75 = xr.s2;
    t76 = xr.s3;
    t77 = *G<float>(t73 + 0x48);
    t78 = *G<float>(t73 + 0x4c);
    t79 = (((s32)f2u(((float)(s32)(u32)(s32)(s16)(ftos(t77) | (ftos(t78) << 0x10)) + f16)) > (s32)0x43af0000) ? 1 : f2u(((float)(s32)(u32)(s32)(s16)(ftos(t77) | (ftos(t78) << 0x10)) + f16)));
    t80 = (((s32)f2u(((float)(s32)(u32)(s32)(s16)(ftos(t77) | (ftos(t78) << 0x10)) + f16)) <= (s32)0x43af0000) ? 0 : t79);
    r0 = t80;
    r1 = 0x43af0000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (float)(s32)(u32)(s32)(s16)(ftos(t77) | (ftos(t78) << 0x10)) + f16;
    f1 = u2f(ftos(t78));
    f2 = t75;
    f3 = t76;
    if (t80 != 0) {
        t81 = *G<u32>(r4 + 0x35c);
        t82 = *G<u32>(r10);
        t84 = (u32)sub_2E9824(*G<u32>(t81 + 4), t82, 0, 0, f0, f1, 0, 0, f2, f3);
        t85 = xr.r1;
        t86 = xr.s2;
        t87 = xr.s3;
        t88 = *G<float>(t84 + 0x48);
        t89 = *G<float>(t84 + 0x4c);
        r0 = (u32)(s32)(s16)(ftos(t88) | (ftos(t89) << 0x10));
        r1 = t85;
        r2 = ftos(t89);
        r3 = 0;
        r14 = 0;
        f0 = (float)(s32)(u32)(s32)(s16)(ftos(t88) | (ftos(t89) << 0x10));
        f1 = 350.0f;
        f2 = t86;
        f3 = t87;
        f16 = 350.0f - (float)(s32)(u32)(s32)(s16)(ftos(t88) | (ftos(t89) << 0x10));
    }
    t90 = (u32)sub_320C24(0x178, 0, 0, r3);
    t91 = xr.r1;
    r1 = ((t90 == 0) ? 0 : t91);
    r0 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4c92d8;
    r11 = 0x49bb00;
    f22 = 0.20000000298023224f;
    if (t90 != 0) {
        t92 = *G<u32>(r4 + 0x35c);
        t93 = *G<float>(fr + 0x40);
        t94 = *G<float>(fr + 0x44);
        t95 = *G<float>(fr + 0x48);
        *G<float>(r0 + 4) = f22;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = 0;
        t96 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
        t97 = *G<float>(fr + 0x20);
        *G<float>(t96 + 0x118) = t97;
        *G<u32>(t96 + 0x120) = 0;
        *G<u32>(t96 + 0x124) = 0;
        *G<float>(t96 + 0x128) = t93;
        *G<float>(t96 + 0x12c) = t94;
        *G<float>(t96 + 0x130) = t95;
        *G<float>(t96 + 0x134) = f16;
        *G<float>(t96 + 0x138) = f17;
        *G<float>(t96 + 0x13c) = f18;
        *G<u8>(t96 + 0x140) = 1;
        r2 = 0;
        r8 = t92;
        r1 = 0;
        f19 = t93;
        f20 = t94;
        f21 = t95;
        r5 = 0;
        r0 = t96 + 0x134;
        r6 = 1;
        r3 = 0;
        r14 = 0;
        f0 = t97;
        r7 = t96 - 0x34;
    L_238250:
        t98 = *G<u32>(r10 + (r5 << 2));
        *G<u32>((r7 + (r5 << 4)) + 0x3c) = r8;
        t100 = (u32)sub_2E9824(*G<u32>(r8 + 4), t98, 0, 0, f0, f1, 0, 0, f2, f3);
        t101 = xr.r1;
        t102 = xr.s2;
        t103 = xr.s3;
        *G<u32>((r7 + (r5 << 4)) + 0x40) = t100;
        cnd_238250 = (r5 + 1) < 0xa;
        r0 = t100;
        r1 = t101;
        r6 = (r7 + (r5 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t102;
        f3 = t103;
        r5 = r5 + 1;
        if (cnd_238250) goto L_238250;
        *G<u32>(r7 + 0x154) = r8;
        t105 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49bae0, 0, 0, f0, f1, 0, 0, f2, f3);
        t107 = xr.s2;
        t108 = xr.s3;
        *G<u32>(r7 + 0x158) = t105;
        r1 = r7;
        r0 = t105;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t107;
        f3 = t108;
    }
    t109 = (u32)sub_2E8678(r4, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t110 = (u32)sub_320C24(0x178, 0, 0, 0);
    t111 = xr.r1;
    r2 = 0;
    r0 = t110;
    r1 = t111;
    r3 = 0;
    r14 = 0;
    r7 = ((t110 == 0) ? 0 : r7);
    if (t110 != 0) {
        t112 = *G<u32>(r4 + 0x35c);
        t113 = *G<float>(fr + 0x40);
        t114 = *G<float>(fr + 0x44);
        t115 = *G<float>(fr + 0x48);
        *G<float>(r0 + 4) = f22;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = 0;
        t116 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
        t117 = *G<float>(fr + 0x20);
        *G<float>(t116 + 0x118) = t117;
        *G<u32>(t116 + 0x120) = 0;
        *G<u32>(t116 + 0x124) = 0;
        *G<float>(t116 + 0x128) = t113;
        *G<float>(t116 + 0x12c) = t114;
        *G<float>(t116 + 0x130) = t115;
        *G<float>(t116 + 0x134) = f16;
        *G<float>(t116 + 0x138) = f17;
        *G<float>(t116 + 0x13c) = f18;
        *G<u8>(t116 + 0x140) = 0;
        r2 = 0;
        r8 = t112;
        r1 = 0;
        f19 = t113;
        f20 = t114;
        f21 = t115;
        r5 = 0;
        r0 = t116 + 0x134;
        r3 = 0;
        r14 = 0;
        f0 = t117;
        r7 = t116 - 0x34;
    L_238318:
        t118 = *G<u32>(r10 + (r5 << 2));
        *G<u32>((r7 + (r5 << 4)) + 0x3c) = r8;
        t120 = (u32)sub_2E9824(*G<u32>(r8 + 4), t118, 0, 0, f0, f1, 0, 0, f2, f3);
        t121 = xr.r1;
        t122 = xr.s2;
        t123 = xr.s3;
        *G<u32>((r7 + (r5 << 4)) + 0x40) = t120;
        cnd_238318 = (r5 + 1) < 0xa;
        r0 = t120;
        r1 = t121;
        r6 = (r7 + (r5 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t122;
        f3 = t123;
        r5 = r5 + 1;
        if (cnd_238318) goto L_238318;
        *G<u32>(r7 + 0x154) = r8;
        t125 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49bae0, 0, 0, f0, f1, 0, 0, f2, f3);
        t126 = xr.r1;
        t127 = xr.s2;
        t128 = xr.s3;
        *G<u32>(r7 + 0x158) = t125;
        r1 = t126;
        r0 = t125;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t127;
        f3 = t128;
    }
    *G<u32>(r4 + 0x320) = r7;
    t129 = *G<u32>(r4 + 0x360);
    t130 = *G<u32>(t129 + 8);
    r1 = t129;
    r0 = t130;
    if (t130 != 0) {
        t131 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t131 & 0xfffffffe;
        r2 = t131 & 0xfffffffe;
    }
    t132 = *G<u32>(r1 + 0xc);
    r0 = t132;
    if (t132 != 0) {
        t133 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t133 & 0xfffffffe;
        r1 = t133 & 0xfffffffe;
    }
    *G<u8>(r4 + 0x368) = 0;
    return 0;
}

// 0x2383b8: machine-generated draft
GFUNC(0x2383b8, u32, sub_2383B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 1;
    return r0;
}

// 0x2383c4: machine-generated draft
GFUNC(0x2383c4, u32, sub_2383C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 2;
    return r0;
}

// 0x2383d0: machine-generated draft
// not decompiled yet: sub_2B3C6C, sub_2D8598, sub_301824, sub_309828, sub_320DD4
GFUNC(0x2383d0, u32, sub_2383D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2384c0{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 0x36c) = r1;
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r5 = 0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 | 1;
        r2 = t3 | 1;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 | 1;
        r1 = t5 | 1;
    }
    t6 = (u32)sub_309828(r4);
    t7 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x238554;
    t8 = (u32)sub_2D8598(r4 + 0x228, r4, t7, 0x238548, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t9 = *G<u8>(r4 + 0x22c);
    t10 = *G<u32>(r4 + 0x364);
    r0 = r4 + 0x228;
    r1 = t10;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t11 = *G<u32>(r0);
        *G<u32>(r0) = (t11 & 0xfffffff9) | 1;
        r1 = (t11 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t13 = *G<u32>(r4 + 0x360);
    t14 = *G<u32>(t13 + 8);
    r0 = t14;
    r1 = t13;
    if (t14 != 0) {
        t15 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t15 | 1;
        r2 = t15 | 1;
    }
    t16 = *G<u32>(r1 + 0xc);
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t17 | 1;
        r1 = t17 | 1;
    }
    t18 = (u32)sub_2B3C6C(r4 + 0x228);
    t19 = *G<u8>(r4 + 0x368);
    r0 = t19;
    r1 = 0;
    r14 = 0;
    if (t19 != 4) {
        r7 = 0x540948;
        r8 = 0x5408e8;
        r6 = 4;
    L_2384c0:
        cnd_2384c0 = (r0 & 0xff) == 0;
        r0 = r0 & 0xff;
        if (!(cnd_2384c0)) {
            r5 = ((r0 == 1) ? 1 : r5);
            if (r0 == 1) goto L_238524;
            r5 = ((r0 == 2) ? 2 : r5);
            if ((r0 == 2) || (r0 == 3)) goto L_238524;
            goto L_238528;
        }
        t20 = *G<u32>(r4 + 0x14);
        r0 = t20;
        if (t20 == 0) {
            t21 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t21 | 1;
            r0 = t21 | 1;
        }
        t23 = *G<u32>(*G<u32>(r7) + 0x18);
        r0 = t23;
        if ((t23 + 1) != 0) goto L_238540;
        t25 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_238528;
    L_238524:
        *G<u8>(r4 + 0x368) = r6;
    L_238528:
        t27 = (u32)sub_301824(*G<u32>(r4 + 0x36c), 0);
        t28 = *G<u8>(r4 + 0x368);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 != 4) goto L_2384c0;
    }
L_238540:
    return r5;
}

// 0x238568: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x238568, u32, sub_238568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb870;
    return t1;
}

// 0x238580: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x238580, u32, sub_238580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x238590: machine-generated draft
// not decompiled yet: sub_239634, sub_239BB0, sub_2B320C, sub_2B3508, sub_2B37B4, sub_2B3A2C, sub_2D7314, sub_2D8598, sub_2D8BD8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2FE548, sub_2FE628, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4, sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x238590, u32, sub_238590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t102{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t117{}, t119{}, t12{}, t124{}, t127{}, t13{}, t131{}, t133{}, t138{}, t139{}, t14{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t152{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t163{}, t165{}, t166{}, t167{}, t168{}, t169{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t43{}, t48{}, t5{}, t50{}, t54{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t7{}, t70{}, t75{}, t76{}, t77{}, t79{}, t8{}, t83{}, t84{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t121{}, t122{}, t130{}, t134{}, t135{}, t136{}, t137{}, t42{}, t56{}, t82{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x3a0);
    r4 = r0;
    r9 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0x42dc, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(fr + 0) = 0x49bc48;
            t4 = (u32)sub_2B3A2C(r0, fr + 0, 0, r3, f0);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x3a0) = r0;
    }
    t5 = (u32)sub_239BB0(r4, r1, r2);
    t6 = (u32)sub_239634(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_320C24(0x440, 0, 0, 0);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cd5a8;
    r7 = 0x4c92d8;
    f16 = 0.5f;
    r6 = ((t7 == 0) ? 0 : r6);
    if (t7 != 0) {
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r5;
        t9 = (u32)sub_31F1A0(r0 + 0x34, 0x1b3830, 0x20, 0x20);
        *G<u32>(t9 + 0x400) = t9;
        *G<u32>(t9 + 0x404) = t9;
        *G<u8>(t9 + 0x408) = r9;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t9;
        r14 = 0;
        r6 = t9 - 0x34;
    }
    t10 = (u32)sub_2B37B4(r4, r6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t11 = (u32)sub_2E8678(r4, r6, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_320C24(0x440, 0, 0, 0);
    t13 = xr.r1;
    r2 = 0;
    r1 = t13;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    r5 = ((t12 == 0) ? 0 : r5);
    if (t12 != 0) {
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 1;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r5;
        t14 = (u32)sub_31F1A0(r0 + 0x34, 0x1b3830, 0x20, 0x20);
        *G<u32>(t14 + 0x400) = t14;
        *G<u32>(t14 + 0x404) = t14;
        *G<u8>(t14 + 0x408) = r9;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t14;
        r14 = 0;
        r5 = t14 - 0x34;
    }
    t15 = (u32)sub_2B37B4(r4, r5, 1, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x320) = r5;
    t16 = *G<u32>(r4 + 0x384);
    t18 = (u32)sub_31F940(*G<u32>(0x49bb44) << 3, 0, 0, 0);
    *G<u32>(fr + 0) = 1;
    t19 = (u32)sub_2D9914(t16, 0x2389c0, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18) = t19;
    *G<u32>(fr + 0) = 1;
    t20 = (u32)sub_2D9914(t16, 0x2389c8, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 4) = t20;
    *G<u32>(fr + 0) = 1;
    t21 = (u32)sub_2D9914(t16, 0x2389cc, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 8) = t21;
    *G<u32>(fr + 0) = 1;
    t22 = (u32)sub_2D9914(t16, 0x2389d4, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0xc) = t22;
    *G<u32>(fr + 0) = 1;
    t23 = (u32)sub_2D9914(t16, 0x2389d8, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x10) = t23;
    *G<u32>(fr + 0) = 1;
    t24 = (u32)sub_2D9914(t16, 0x2389e0, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x14) = t24;
    *G<u32>(fr + 0) = 1;
    t25 = (u32)sub_2D9914(t16, 0x2389e4, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x18) = t25;
    *G<u32>(fr + 0) = 1;
    t26 = (u32)sub_2D9914(t16, 0x2389ec, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x1c) = t26;
    *G<u32>(fr + 0) = 1;
    t27 = (u32)sub_2D9914(t16, 0x2389f0, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x20) = t27;
    *G<u32>(fr + 0) = 1;
    t28 = (u32)sub_2D9914(t16, 0x2389f8, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x24) = t28;
    *G<u32>(fr + 0) = 1;
    t29 = (u32)sub_2D9914(t16, 0x2389fc, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x28) = t29;
    *G<u32>(fr + 0) = 1;
    t30 = (u32)sub_2D9914(t16, 0x238a04, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x2c) = t30;
    *G<u32>(fr + 0) = 1;
    t31 = (u32)sub_2D9914(t16, 0x238a08, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x30) = t31;
    *G<u32>(fr + 0) = 1;
    t32 = (u32)sub_2D9914(t16, 0x238a10, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x34) = t32;
    *G<u32>(fr + 0) = 1;
    t33 = (u32)sub_2D9914(t16, 0x238a14, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x38) = t33;
    *G<u32>(fr + 0) = 1;
    t34 = (u32)sub_2D9914(t16, 0x238a1c, 0x2389bc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t18 + 0x3c) = t34;
    *G<u32>(r4 + 0x378) = t18;
    t35 = *G<u32>(0x524888);
    t36 = *G<u32>(0x52488c);
    t37 = *G<u32>(r4 + 0x384);
    *G<u32>(fr + 0x20) = 0x4c7618;
    *G<u32>(fr + 0x28) = t37;
    *G<u32>(fr + 0x2c) = r9;
    t39 = (u32)sub_2E9824(*G<u32>(t37 + 4), t35, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = xr.s3;
    *G<u32>(fr + 0x2c) = t39;
    t43 = (u32)sub_2E9750(fr + 4, fr + 0x20);
    *G<u32>(r4 + 0x38c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x390) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x394) = *G<u32>(fr + 0xc);
    t48 = *G<u32>(r4 + 0x384);
    *G<u32>(fr + 0x20) = 0x4c7618;
    *G<u32>(fr + 0x28) = t48;
    *G<u32>(fr + 0x2c) = r9;
    t50 = (u32)sub_2E9824(*G<u32>(t48 + 4), t36, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t42);
    *G<u32>(fr + 0x2c) = t50;
    t54 = (u32)sub_2E9750(fr + 4, fr + 0x20);
    t56 = *G<float>(r4 + 0x390);
    *G<float>(r4 + 0x398) = *G<float>(fr + 8) - t56;
    t58 = *G<u32>(0x238a28);
    t59 = *G<u32>(0x238a2c);
    *G<u32>(fr + 0) = t58;
    *G<u32>(fr + 4) = t59;
    t60 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t61 = xr.r1;
    r2 = 0;
    r1 = t61;
    r0 = t60;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x38c;
    r11 = 1;
    r5 = ((t60 == 0) ? 0 : (fr + 0x20));
    r8 = 0x4c7618;
    r10 = t36;
    if (t60 != 0) {
        t62 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t62;
        r5 = t62;
        if (t62 != 0) {
            t63 = *G<u32>(r4 + 0x224);
            if (t63 == 0) { *G<u32>(r5) = r9; }
            r1 = t63;
            if (t63 != 0) {
                if (r1 == r5) goto L_238a50;
                t64 = *G<u32>(r1);
                r0 = t64;
                if (t64 != 0) {
                L_238990:
                    if (r0 == r5) goto L_238a50;
                    r1 = r0;
                    goto L_238a30;
                L_238a30:
                    t65 = *G<u32>(r0);
                    r0 = t65;
                    if (t65 != 0) goto L_238990;
                }
                *G<u32>(r5) = r9;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_238a50;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_238a50:
    *G<u32>(r5 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r5 + 8) = 0x238f80;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t68 = *G<u32>(r4 + 0x380);
    *G<u32>(r5 + 0x20) = t68;
    t70 = (u32)sub_2E9824(*G<u32>(t68 + 4), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t70;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 0x70) = 0x36;
    t75 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t76 = xr.r1;
    r0 = t75;
    r1 = t76;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r5;
    if (t75 != 0) {
        t77 = *G<u32>(r4 + 0x380);
        *G<u32>(r0) = 0x4cc7cc;
        *G<u32>(r0 + 8) = r7;
        *G<u32>(r0 + 0xc) = r9;
        *G<u8>(r0 + 0x2c) = r9;
        *G<u32>(r0 + 0x38) = t77;
        *G<u32>(r0 + 0x3c) = r9;
        *G<u32>(r0 + 0x30) = r8;
        t79 = (u32)sub_2E9824(*G<u32>(t77 + 4), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t82 = xr.s3;
        *G<u32>(r0 + 0x3c) = t79;
        t83 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
        t84 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x24);
        r3 = 0;
        r1 = t84;
        r5 = r0;
        r2 = 0;
        r14 = 0;
        f3 = t82;
        r6 = r0 + 0x40;
    }
    *G<u32>(r10 + 0x74) = r0;
    *G<u32>(fr + 0x20) = 0x238e84;
    *G<u32>(fr + 0x1c) = 0x21b08c00;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = ((((0 | (r0 & 0xff0000)) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x2c) = ((r2 & 0xffffff00) & 0xffff00ff) | 0x100;
    t88 = (u32)sub_2E88E0(r4, fr + 0x1c, 0, ((((0 | (r0 & 0xff0000)) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000);
    *G<u32>(r4 + 0x388) = t88;
    t89 = (u32)sub_2D8BD8(t88, 0);
    t90 = *G<u32>(r4 + 0x388);
    *G<u32>(fr + 0) = 0x238e9c;
    t91 = (u32)sub_2D8598(r4 + 0x228, r4, t90, 0x238e90, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x30c) = 0x239b88;
    *G<u32>(r4 + 0x310) = r4;
    t92 = *G<u32>(0x238eac);
    t93 = *G<u32>(0x238eb0);
    *G<u32>(fr + 0) = t92;
    *G<u32>(fr + 4) = t93;
    t94 = (u32)sub_320C24(0x7c, 0, 0, r4 + 0x30c);
    t95 = xr.r1;
    r1 = t95;
    r0 = t94;
    r3 = 0;
    r5 = ((t94 == 0) ? 0 : (fr + 0x24));
    r2 = 0;
    r6 = 0x100;
    r14 = 0;
    if (t94 != 0) {
        t96 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t96;
        r5 = t96;
        if (t96 != 0) {
            t97 = *G<u32>(r4 + 0x224);
            if (t97 == 0) { *G<u32>(r5) = r9; }
            r1 = t97;
            if (t97 != 0) {
                if (r1 == r5) goto L_238c50;
                t98 = *G<u32>(r1);
                r0 = t98;
                if (t98 != 0) {
                L_238c24:
                    if (r0 == r5) goto L_238c50;
                    t99 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t99;
                    if (t99 != 0) goto L_238c24;
                }
                *G<u32>(r5) = r9;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_238c50;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_238c50:
    *G<u32>(r5 + 0x6c) = 0x400;
    *G<u32>(r5 + 8) = 0x2393d4;
    *G<u32>(r5 + 0xc) = r4;
    t100 = *G<u32>(r4 + 0x380);
    *G<u32>(r5 + 0x20) = t100;
    t102 = (u32)sub_2E9824(*G<u32>(t100 + 4), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t102;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 4;
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x38c);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x390);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x394);
    t110 = *G<u32>(r4 + 0x3a0);
    t111 = *G<u32>(t110);
    *G<u32>(fr + 0) = fr + 0x10;
    t112 = *G<u32>(r4 + 0x378);
    t114 = (u32)sub_2B3508(r4, t111, t110, t112, *G<float>(r4 + 0x398), 0.0f, *G<u32>(fr + 0));
    t115 = *G<u32>(r4 + 0x384);
    t117 = *G<u32>((0x524888 + (*G<u32>(0x49bb44) << 2)) - 4);
    t119 = (u32)sub_2E9824(*G<u32>(t115 + 4), t117, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t121 = xr.s2;
    t122 = xr.s3;
    *G<u8>(t119 + 0xb7) = (*G<u8>(t119 + 0xb7) & 0xfe) | 1;
    t124 = *G<u32>(t115 + 4);
    *G<u8>(t124 + 0x1cf) = *G<u8>(t124 + 0x1cf) | 4;
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x28) = t115;
    *G<u32>(fr + 0x2c) = r9;
    t127 = (u32)sub_2E9824(*G<u32>(t115 + 4), 0x238eb8, 0, 0, 0.0f, 0.0f, 0, 0, t121, t122);
    t130 = xr.s3;
    *G<u32>(fr + 0x2c) = t127;
    t131 = (u32)sub_2E9750(fr + 0, fr + 0x20);
    t133 = *G<u32>(fr + 0x2c);
    t134 = *G<float>(t133 + 0x48);
    t135 = *G<float>(t133 + 0x4c);
    t136 = *G<float>(fr + 0);
    t137 = *G<float>(fr + 4);
    t138 = *G<u32>(t115 + 4);
    t139 = *G<u8>(t138 + 0x1ce);
    r1 = (u32)(u16)((u32)(u16)ftos(t134) | (ftos(t135) << 0x10));
    r0 = t138;
    r2 = ((u32)(u16)ftos(t134) | (ftos(t135) << 0x10)) >> 0x10;
    r3 = (u32)(u16)ftou(t136);
    r12 = (u32)(u16)ftou(t137);
    r14 = 0;
    f0 = u2f(ftou(t136));
    f1 = u2f(ftou(t137));
    f3 = t130;
    r5 = 0;
    r7 = 0x190;
    r6 = 0;
    r8 = t139;
    if (t139 == 1) {
        r7 = 0x140;
        r5 = 0x28;
        r6 = 0xf0;
    }
    *G<u32>(r0 + 0xcc) = r11;
    *G<u16>(r0 + 0xd0) = (r6 + (0xf0 - r2)) - r12;
    *G<u16>(r0 + 0xd2) = (u32)(u16)((r5 + (r7 - r1)) - r3);
    *G<u16>(r0 + 0xd4) = r2;
    *G<u16>(r0 + 0xd6) = r1;
    if ((u32)(u16)((r5 + (r7 - r1)) - r3) > 0xf0) { *G<u16>(r0 + 0xd2) = r9; }
    t141 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x37c), 1);
    t143 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x380), 1);
    t145 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x384), 1);
    t146 = (u32)sub_2B320C(r4, 0, 0, 0, f0, f1);
    t147 = xr.r1;
    t148 = *G<u32>(r4 + 0x3a8);
    r7 = r7 - r1;
    r5 = t148;
    r8 = 0xf0 - r2;
    r3 = 0;
    r6 = r6 + (0xf0 - r2);
    r0 = t146;
    r14 = 0;
    r1 = t147;
    r2 = 0;
    if (t148 != 0) {
        t149 = (u32)sub_2FE628(r5, 0, 0, 0, 0.0f);
        t152 = (u32)sub_2FE548(*G<u32>(r5 + 0x30), 1, 0, 0, 0.0f, 1.0f, 0, 0, f16, 0.0f);
        t153 = xr.r1;
        r0 = t152;
        f17 = 0.0f;
        r1 = t153;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t154 = *G<u32>(r4 + 0x3b0);
    r5 = t154;
    r7 = 0x540a10;
    r6 = 0x5b1d60;
    if (t154 != 0) {
        t156 = (u32)sub_303094(*G<u32>(r7), 9);
        r0 = t156;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r4 = t156;
        if (t156 == 0) goto L_238f08;
        goto L_238f38;
    }
    t157 = *G<u32>(r6);
    r0 = t157;
    if (t157 != 0) {
        *G<u32>(r6) = r9;
        t158 = *G<u32>(r7);
        t159 = (u32)sub_303094(t158, 9);
        if (t159 != 0) { t160 = (u32)sub_303084(0, t159, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t159 != 0) { t161 = xr.r1; }
        r4 = t158;
        r1 = ((t159 != 0) ? t161 : t159);
        r0 = ((t159 != 0) ? t160 : ((t159 != 0) ? t158 : t159));
        r2 = 0;
        r14 = 0;
    }
L_238efc:
    return r0;
L_238f08:
    t163 = (u32)sub_303E90(*G<u32>(r7), 9);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t165 = (u32)sub_304688(*G<u32>(r7), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t166 = xr.r1;
    *G<u32>(r6) = r9;
    r0 = t165;
    r1 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t165;
L_238f38:
    t167 = *G<u32>(r6);
    r0 = t167;
    if (t167 == r5) goto L_238efc;
    *G<u32>(r6) = r5;
    t168 = (u32)sub_2D7314(r4, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x399) = r9;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t169 = (u32)sub_3095D4(r4, r5, r9, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t169;
}

// 0x238f80: machine-generated draft
GFUNC(0x238f80, u32, sub_238F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x39c) = 1;
    return r0;
}

// 0x238f8c: machine-generated draft
// not decompiled yet: sub_2B6F94, sub_2B8700, sub_2B8798, sub_2C1BE0, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8, sub_3CB514, sub_3CBF9C
GFUNC(0x238f8c, u32, sub_238F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t37{}, t43{}, t44{}, t45{}, t47{}, t48{}, t51{}, t54{}, t55{}, t57{}, t59{}, t60{}, t61{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t10{}, t11{}, t12{}, t39{}, t40{}, t41{}, t42{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(r1 + 4);
    t3 = (u32)sub_317FC8(t1 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = vcall(*G<u32>(t1 + 0x14), 4);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xa, t2, t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), t11, t12, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t1 + 0x11c);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r6 = t1;
    r10 = t2;
    r11 = 0xa;
    r8 = 0;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r1 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 0x35c);
    t18 = (u32)sub_2D8698(t17, 1);
    t20 = (u32)sub_2D9480(t17, 1);
    *G<u8>(t17 + 0x44) = 4;
    t21 = (u32)sub_2D95BC(t17, 0x13);
    *G<u32>(r4 + 0x3b0) = *G<u32>(r5 + 0xc);
    t23 = *G<u32>(r5 + 4);
    t25 = (u32)sub_2C1BE0(0, t23);
    r6 = t23;
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    if (t25 == 8) goto L_2392a4;
    t27 = (u32)sub_2C1BE0(0, r6);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t27 == 9) goto L_2392a4;
    t28 = *G<u32>(r5 + 4);
    r0 = ((((u32)(u16)t28 - 0x26) <= 0x3c) ? (t28 + 0x4d) : t28);
    r1 = (u32)(u16)t28 - 0x26;
    r6 = ((((u32)(u16)t28 - 0x26) <= 0x3c) ? (u32)(u16)((((u32)(u16)t28 - 0x26) <= 0x3c) ? (t28 + 0x4d) : t28) : r6);
    if (((u32)(u16)t28 - 0x26) <= 0x3c) {
        t30 = (u32)sub_2C1BE0(0, r6);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t30 == 8) goto L_2392a4;
        t32 = (u32)sub_2C1BE0(0, r6);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t32 == 9) goto L_2392a4;
    }
    r6 = 0x169;
L_2390d0:
    t34 = *G<u32>(*G<u32>(r4 + 0x368) + 0x14);
    t37 = vcallx(t34, 4, *G<u32>(*G<u32>(t34) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t42 = xr.s3;
    t41 = xr.s2;
    t40 = xr.s1;
    t39 = xr.s0;
    t43 = (u32)sub_2B8798(*G<u32>(r4 + 0x368), r6, 0, 0, t39, t40, 0, 0, t41, t42);
    t44 = *G<u32>(r4 + 0x368);
    t45 = (u32)sub_2D8698(t44, 1);
    t47 = (u32)sub_2D9480(t44, 1);
    *G<u8>(t44 + 0x44) = 4;
    t48 = (u32)sub_2D95BC(t44, 0x13);
    t51 = (u32)sub_2C1BE0(0, *G<u32>(r5 + 4));
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t44;
    if (t51 == 2) goto L_2392ac;
    t54 = (u32)sub_2C1BE0(0, *G<u32>(r5 + 4));
    if (t54 != 7) { t55 = *G<u32>(r5 + 4); }
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = ((t54 != 7) ? t55 : r6);
    if (t54 != 7) {
        t57 = (u32)sub_2C1BE0(0, r6);
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t57 != 8) {
            t59 = (u32)sub_2C1BE0(0, r6);
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t59 != 9) goto L_23929c;
        }
    }
    t60 = *G<u32>(r5 + 4);
    t61 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = r7;
    t63 = (u32)sub_3CBF9C(0, (u32)(u16)(t60 - 0x4d), fr + 0);
    t64 = *G<u32>(t61 + 0x14);
    t65 = *G<u32>(fr + 0);
    t68 = vcallx(t64, 4, *G<u32>(*G<u32>(t64) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t65;
    t69 = (u32)sub_2B8700(fr + 8, 8, 7, 0x2393c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t70 = (u32)sub_2B6F94(t61, fr + 8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_2D8698(t61, 1);
    t73 = (u32)sub_2D9480(t61, 1);
    *G<u8>(t61 + 0x44) = 4;
    t74 = (u32)sub_2D95BC(t61, 0x13);
    t75 = *G<u32>(r5 + 4);
    t76 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = r7;
    t78 = (u32)sub_3CB514(0, (u32)(u16)t75, fr + 0);
    t79 = *G<u32>(t76 + 0x14);
    t80 = *G<u32>(fr + 0);
    t83 = vcallx(t79, 4, *G<u32>(*G<u32>(t79) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t80;
    t84 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x2393c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t85 = (u32)sub_2B6F94(t76, fr + 0x18, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t86 = (u32)sub_2D8698(t76, 1);
    t88 = (u32)sub_2D9480(t76, 1);
    *G<u8>(t76 + 0x44) = 4;
    t89 = (u32)sub_2D95BC(t76, 0x13);
    r0 = t89;
    r6 = t61;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t65;
    r4 = t76;
    r5 = t80;
L_23929c:
    return r0;
L_2392a4:
    r6 = 0x1a3;
    goto L_2390d0;
L_2392ac:
    t90 = *G<u32>(r5 + 4);
    t91 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = r7;
    t93 = (u32)sub_3CBF9C(0, (u32)(u16)t90, fr + 0);
    t94 = *G<u32>(t91 + 0x14);
    t95 = *G<u32>(fr + 0);
    t98 = vcallx(t94, 4, *G<u32>(*G<u32>(t94) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t95;
    t99 = (u32)sub_2B8700(fr + 8, 8, 7, 0x2393c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t100 = (u32)sub_2B6F94(t91, fr + 8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_2D8698(t91, 1);
    t103 = (u32)sub_2D9480(t91, 1);
    *G<u8>(t91 + 0x44) = 4;
    t104 = (u32)sub_2D95BC(t91, 0x13);
    t105 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = r7;
    t107 = (u32)sub_3CB514(0, (u32)(u16)(t90 + 0x4d), fr + 0);
    t108 = *G<u32>(t105 + 0x14);
    t109 = *G<u32>(fr + 0);
    t112 = vcallx(t108, 4, *G<u32>(*G<u32>(t108) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t109;
    t113 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x2393c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t114 = (u32)sub_2B6F94(t105, fr + 0x18, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t115 = (u32)sub_2D8698(t105, 1);
    t117 = (u32)sub_2D9480(t105, 1);
    *G<u8>(t105 + 0x44) = 4;
    t118 = (u32)sub_2D95BC(t105, 0x13);
    return t118;
}

// 0x2393d4: machine-generated draft
// not decompiled yet: sub_132A44, sub_2B320C, sub_2B3508, sub_2B3A2C, sub_2D73D0, sub_2D7630, sub_2D8BD8, sub_320C24, sub_321AB0
GFUNC(0x2393d4, u32, sub_2393D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t6{}, t8{}, t9{};
    float t4{};
    bool cnd_239478{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x38, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 0x3ac);
    t6 = ((t5 != 3) ? (((t5 == 3) ? 0 : t5) + 1) : ((t5 == 3) ? 0 : t5));
    *G<u32>(r0 + 0x3ac) = t6;
    t8 = (u32)sub_2D7630(*G<u32>(r0 + 0x3a4), r0, 0, 0, 0.0f, t4);
    t9 = *G<u32>(r0 + 0x3a4);
    t10 = *G<u8>(t9 + 8);
    *G<u8>(t9 + 8) = t10 | 2;
    *G<u32>(r0 + 0x3a4) = 0;
    t11 = *G<u32>(r0 + 0x3a0);
    r4 = r0;
    r2 = 0;
    r1 = t10 | 2;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_321AB0(r0, 0, 0, r3);
        t13 = xr.r1;
        *G<u32>(r4 + 0x3a0) = r5;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) & 0xffffffdf;
    t15 = *G<u32>(r4 + 0x3ac);
    r0 = t15;
    r2 = 0x42dc;
    r5 = 0x49bc48;
    if (t15 == 0) goto L_23950c;
    if (r0 == 1) goto L_239538;
    if (r0 == 2) goto L_239568;
    cnd_239478 = r0 == 3;
    r0 = r2;
    if (cnd_239478) goto L_239598;
    t16 = (u32)sub_320C24(r0, 0, 0, r3);
    t17 = xr.r1;
    if (t16 != 0) { *G<u32>(fr + 0) = r5; }
    r0 = t16;
    r1 = ((t16 != 0) ? (fr + 0) : t17);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_23949c;
L_239498:
    t18 = (u32)sub_2B3A2C(r0, r1, 0, r3, f0);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23949c:
    *G<u32>(r4 + 0x3a0) = r0;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x38c);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x390);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x394);
    t22 = *G<u32>(r4 + 0x3a0);
    t23 = *G<u32>(t22);
    *G<u32>(fr + 0) = fr + 4;
    t24 = *G<u32>(r4 + 0x378);
    t26 = (u32)sub_2B3508(r4, t23, t22, t24, *G<float>(r4 + 0x398), 0.0f, *G<u32>(fr + 0));
    t27 = *G<u32>(r4 + 0x3a4);
    t29 = (u32)sub_2D73D0(t27, *G<u32>(r4 + 0x384), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = *G<u32>(*G<u32>(r4 + 0x3a4) + 0xe0);
    t32 = *G<u32>(t31);
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t32;
    if (t32 == 0) goto L_2395d0;
    t33 = *G<u8>(r4 + 0x22c);
    r1 = t33;
    r0 = r4 + 0x228;
    if (t33 == 1) goto L_2395bc;
    goto L_2395d0;
L_23950c:
    t34 = (u32)sub_320C24(r2, 0, 0, r3);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_23949c;
    *G<u32>(fr + 0x10) = r5;
    t36 = (u32)sub_2B3A2C(r0, fr + 0x10, 0, r3, f0);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23949c;
L_239538:
    t37 = (u32)sub_320C24(r2, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_23949c;
    *G<u32>(fr + 0x10) = 0x49bc5c;
    t39 = (u32)sub_2B3A2C(r0, fr + 0x10, 0, r3, f0);
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23949c;
L_239568:
    t40 = (u32)sub_320C24(r2, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_23949c;
    *G<u32>(fr + 0x10) = 0x49bc70;
    t42 = (u32)sub_2B3A2C(r0, fr + 0x10, 0, r3, f0);
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23949c;
L_239598:
    t43 = (u32)sub_320C24(r0, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_23949c;
    *G<u32>(fr + 0x10) = 0x49bc84;
    r1 = fr + 0x10;
    goto L_239498;
L_2395bc:
    *G<u32>(r0 + 0xa4) = r5;
    t45 = *G<u32>(r0);
    *G<u32>(r0) = (t45 & 0xfffffff9) | 1;
    r1 = (t45 & 0xfffffff9) | 1;
L_2395d0:
    t46 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t46 | 8;
    t48 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x388), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t46 | 8))));
    t49 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t49 | 0x10) : (t49 & 0xffffffef));
    t50 = (u32)sub_2B320C(r4, 0, 0, 0, f0, f1);
    return t50;
}

// 0x239634: machine-generated draft
// not decompiled yet: sub_2B6F94, sub_2B8700, sub_2B8798, sub_2C1BE0, sub_2D5454, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D9914, sub_2DA4B4, sub_317FC8
GFUNC(0x239634, u32, sub_239634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t79{}, t8{}, t81{}, t82{}, t84{}, t85{}, t87{}, t88{}, t89{};
    float t75{}, t76{}, t77{}, t78{};
    bool cnd_2398fc{}, cnd_2399a0{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x37c);
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x239a2c, 0x239a34, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t3 = (u32)sub_2D9480(t2, 1);
    *G<u8>(t2 + 0x44) = 4;
    t4 = (u32)sub_2D95BC(t2, 0x13);
    *G<u32>(r0 + 0x35c) = t2;
    t5 = *G<u32>(r0 + 0x37c);
    *G<u32>(fr + 0) = 1;
    t6 = (u32)sub_2D9914(t5, 0x239a38, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t7 = (u32)sub_2B8798(t6, 0x168, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2D8698(t6, 1);
    t10 = (u32)sub_2D9480(t6, 1);
    *G<u8>(t6 + 0x44) = 4;
    t11 = (u32)sub_2D95BC(t6, 0x13);
    *G<u32>(fr + 0) = 1;
    t12 = (u32)sub_2D9914(t5, 0x239a48, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x360) = t12;
    t13 = *G<u32>(r0 + 0x37c);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_2D9914(t13, 0x239a54, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x364) = t14;
    t15 = *G<u32>(r0 + 0x37c);
    *G<u32>(fr + 0) = 1;
    t16 = (u32)sub_2D9914(t15, 0x239a60, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x368) = t16;
    t17 = *G<u32>(r0 + 0x380);
    *G<u32>(fr + 0) = 1;
    t18 = (u32)sub_2D9914(t17, 0x239a70, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t19 = (u32)sub_2B8798(t18, 0xba, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2D8698(t18, 1);
    t22 = (u32)sub_2D9480(t18, 1);
    *G<u8>(t18 + 0x44) = 3;
    t23 = (u32)sub_2D95BC(t18, 0x13);
    *G<u32>(fr + 0) = 1;
    t24 = (u32)sub_2D9914(t17, 0x239a80, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x36c) = t24;
    t25 = *G<u32>(r0 + 0x380);
    *G<u32>(fr + 0) = 1;
    t26 = (u32)sub_2D9914(t25, 0x239a8c, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t27 = (u32)sub_2B8798(t26, 0x17b, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2D8698(t26, 1);
    t30 = (u32)sub_2D9480(t26, 1);
    *G<u8>(t26 + 0x44) = 3;
    t31 = (u32)sub_2D95BC(t26, 0x13);
    *G<u32>(fr + 0) = 1;
    t32 = (u32)sub_2D9914(t25, 0x239a98, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x370) = t32;
    t33 = *G<u32>(r0 + 0x380);
    *G<u32>(fr + 0) = 1;
    t34 = (u32)sub_2D9914(t33, 0x239aa4, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t35 = (u32)sub_2B8798(t34, 0x177, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_2D8698(t34, 1);
    t38 = (u32)sub_2D9480(t34, 1);
    *G<u8>(t34 + 0x44) = 3;
    t39 = (u32)sub_2D95BC(t34, 0x13);
    *G<u32>(fr + 0) = 1;
    t40 = (u32)sub_2D9914(t33, 0x239ab0, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x374) = t40;
    r6 = r0;
    r5 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r7 = 0x530640;
    r0 = t40;
L_239888:
    t42 = (u32)sub_2C1BE0(0, r4);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t42 != 7) {
        t44 = (u32)sub_2C1BE0(0, r4);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t44 != 2) {
            t46 = (u32)sub_2C1BE0(0, r4);
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t46 != 8) {
                t48 = (u32)sub_2C1BE0(0, r4);
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t48 != 9) goto L_2398fc;
            }
        }
    }
    r5 = r5 + 1;
L_2398fc:
    cnd_2398fc = (r4 + 1) <= 0x2c8;
    r4 = r4 + 1;
    if (cnd_2398fc) goto L_239888;
    f0 = u2f(r5);
    r4 = 0;
    f16 = (float)r5;
    r5 = 0;
L_239918:
    t50 = (u32)sub_2C1BE0(0, r4);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t50 != 7) {
        t52 = (u32)sub_2C1BE0(0, r4);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t52 != 2) {
            t54 = (u32)sub_2C1BE0(0, r4);
            r0 = t54;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t54 != 8) {
                t56 = (u32)sub_2C1BE0(0, r4);
                r0 = t56;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t56 != 9) goto L_2399a0;
            }
        }
    }
    t58 = (u32)sub_2DA4B4(0, r4);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t58 != 0) ? (r5 + 1) : r5);
L_2399a0:
    cnd_2399a0 = (r4 + 1) <= 0x2c8;
    r4 = r4 + 1;
    if (cnd_2399a0) goto L_239918;
    t59 = *G<u32>(r6 + 0x370);
    t60 = *G<u32>(t59 + 0x14);
    t63 = vcallx(t60, 4, *G<u32>(*G<u32>(t60) + 0x10), r2, r3, u2f(r5), 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0) = u2f(ftou((float)r5));
    t64 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x239abc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t65 = (u32)sub_2B6F94(t59, fr + 0x18, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_2D8698(t59, 1);
    t68 = (u32)sub_2D9480(t59, 1);
    *G<u8>(t59 + 0x44) = 4;
    t69 = (u32)sub_2D95BC(t59, 0x13);
    f0 = (float)r5 / f16;
    r4 = t59;
    r0 = t69;
    f17 = (float)r5;
    r1 = 0;
    f18 = u2f(ftou((float)r5));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_239ac4;
L_239ac4:
    t70 = *G<u32>(r6 + 0x374);
    t71 = *G<u32>(t70 + 0x14);
    t74 = vcallx(t71, 4, *G<u32>(*G<u32>(t71) + 0x10), r2, r3, f0 * 100.0f, 100.0f, *G<u32>(fr + 0));
    t78 = xr.s3;
    t77 = xr.s2;
    t76 = xr.s1;
    t75 = xr.s0;
    *G<float>(fr + 8) = u2f(ftou((f0 * 100.0f)));
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t79 = (u32)sub_317FC8(t70 + 0x18, 0, 0, fr + 0xc, t75, t76, 0, 0, t77, t78);
    t81 = (u32)sub_2D5454(t70 + 0x18, *G<u32>(t70 + 0x14), 0x1a0, fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t82 = *G<u8>(t70 + 0x11c);
    r4 = t70;
    r0 = t82;
    r1 = 0;
    f16 = u2f(ftou((f0 * 100.0f)));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x1a0;
    r5 = fr + 8;
    if (t82 != 0) {
        t84 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t85 = (u32)sub_2D8698(r4, 1);
    t87 = (u32)sub_2D9480(r4, 1);
    t88 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t89 = (u32)sub_2D95BC(r4, 0x13);
    return t89;
}

// 0x239b88: machine-generated draft
// not decompiled yet: sub_2B320C, sub_2D72E0
GFUNC(0x239b88, u32, sub_239B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_2D72E0(*G<u32>(r0 + 0x3a4));
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2B320C(r4, r1, r2, r3, f0, f1);
    }
    return r0;
}

// 0x239bb0: machine-generated draft
// not decompiled yet: sub_2D8BD8, sub_2E88E0, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x239bb0, u32, sub_239BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t22{}, t25{}, t29{}, t3{}, t32{}, t36{}, t39{}, t43{}, t5{};
    float t16{}, t21{}, t35{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 0x54) = ((r1 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 0x44) = 0xb16d0800;
    *G<u32>(fr + 0x48) = 0x239e4c;
    *G<u32>(fr + 0x4c) = 0x4000;
    *G<u32>(fr + 0x50) = 0x3000000 | (((r2 & 0xff0000) & 0xff00ffff) & 0xffffff);
    *G<u32>(fr + 0x30) = 0xb16d0800;
    *G<u32>(fr + 0x34) = 0x239e64;
    *G<u32>(fr + 0x38) = 0x5800;
    *G<u32>(fr + 0x3c) = ((0x10000 | ((0 | (r6 & 0xff0000)) & 0xff00ffff)) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x40) = 0x100 | ((r7 & 0xffffff00) & 0xffff00ff);
    *G<u32>(fr + 0x1c) = 0xb16d0800;
    *G<u32>(fr + 0x20) = 0x239e74;
    *G<u32>(fr + 0x24) = 0x5800;
    *G<u32>(fr + 0x28) = ((((r12 & 0xff0000) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x2c) = ((0 | (r5 & 0xffffff00)) & 0xffff00ff) | 0x100;
    t1 = (u32)sub_2E88E0(r0, fr + 0x44, 0, 0x5800);
    *G<u32>(r0 + 0x37c) = t1;
    t2 = (u32)sub_2D8BD8(t1, 0);
    t3 = *G<u32>(r0 + 0x37c);
    t5 = (u32)sub_2E9824(*G<u32>(t3 + 4), 0x239e84, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t5 + 0xb7) = *G<u8>(t5 + 0xb7) & 0xfe;
    t10 = *G<u32>(t3 + 4);
    *G<u8>(t10 + 0x1cf) = *G<u8>(t10 + 0x1cf) | 4;
    t12 = (u32)sub_2E88E0(r0, fr + 0x30, 0, 0);
    *G<u32>(r0 + 0x380) = t12;
    t13 = (u32)sub_2D8BD8(t12, 0);
    t14 = (u32)sub_2E88E0(r0, fr + 0x1c, 0, 0);
    *G<u32>(r0 + 0x384) = t14;
    t15 = (u32)sub_2D8BD8(t14, 0);
    t16 = *G<float>(r0 + 0x37c);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<float>(fr + 0x10) = t16;
    *G<u32>(fr + 0x14) = 0;
    t18 = (u32)sub_2E9824(*G<u32>(f2u(t16) + 4), 0x239ea0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = xr.s3;
    *G<u32>(fr + 0x14) = t18;
    t22 = (u32)sub_2E9750(fr + 0x5c, fr + 8);
    *G<float>(fr + 0x64) = -0.30000001192092896f;
    *G<u32>(fr + 8) = 0x4c7618;
    *G<float>(fr + 0x10) = t16;
    *G<u32>(fr + 0x14) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(f2u(t16) + 4), 0x239ea0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t21);
    *G<u32>(fr + 0x14) = t25;
    t29 = (u32)sub_317A5C(fr + 8, fr + 0x5c);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t16;
    *G<u32>(fr + 0xc) = 0;
    t32 = (u32)sub_2E9824(*G<u32>(f2u(t16) + 4), 0x239eac, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = xr.s3;
    *G<u32>(fr + 0xc) = t32;
    t36 = (u32)sub_2E9750(fr + 0x5c, fr + 0);
    *G<float>(fr + 0x64) = 0.10000000149011612f;
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t16;
    *G<u32>(fr + 0xc) = 0;
    t39 = (u32)sub_2E9824(*G<u32>(f2u(t16) + 4), 0x239eac, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t35);
    *G<u32>(fr + 0xc) = t39;
    t43 = (u32)sub_317A5C(fr + 0, fr + 0x5c);
    return t43;
}

// 0x239eb4: machine-generated draft
// not decompiled yet: sub_23A154, sub_2EA104, sub_2EE220, sub_2EE344, sub_303F0C, sub_303F58, sub_304050, sub_304378, sub_304448, sub_305C8C, sub_307B84, sub_30985C, sub_320AB0
GFUNC(0x239eb4, u32, sub_239EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_239eb4{};
    const Frame fr(216);   // 216 bytes of locals
    t2 = (u32)sub_320AB0(*G<u32>(0x540af8));
    cnd_239eb4 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r4)) != 0;
    r6 = 0x540af8;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r4));
    if (!(cnd_239eb4)) {
        t4 = (u32)sub_305C8C(*G<u32>(r6), 0x3c);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_30985C(*G<u32>(0x540a10), 0x43, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t7 = (u32)sub_307B84(fr + 8, 0, 1);
    t8 = (u32)sub_304448(fr + 8);
    *G<float>(fr + 0xb0) = 168.0f;
    *G<float>(fr + 0xb4) = 35.0f;
    *G<float>(fr + 0xb8) = 0.0f;
    *G<float>(fr + 0xa4) = 168.0f;
    *G<float>(fr + 0xa8) = 35.0f;
    *G<float>(fr + 0xac) = 1000.0f;
    t9 = (u32)sub_304378(fr + 8, fr + 0xa4, fr + 0xb0, 0x5b8c20);
    t11 = (u32)sub_23A154(t6);
    t13 = (u32)sub_304050(*G<u32>(0x540a10), t6, 1, 0, 0.0f, 0.0f);
    t14 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2EA104(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_303F0C();
    t17 = (u32)sub_2EE344(fr + 8);
    t18 = (u32)sub_2EE220(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    r0 = (u32)(s32)(s8)r4;
    r7 = 0x540a10;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = t6;
    f16 = 0.5f;
    if ((u32)(s32)(s8)r4 == 0) {
        t20 = (u32)sub_305C8C(*G<u32>(r6), 0x1e);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23a000: machine-generated draft
// not decompiled yet: sub_2D5454, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x23a000, u32, sub_23A000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t3{}, t31{}, t35{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t7{};
    float t10{}, t11{}, t12{}, t27{}, t28{}, t29{}, t30{}, t37{}, t38{}, t39{}, t40{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x10c);
    t2 = *G<u32>(r0 + 0x110);
    t3 = *G<u32>(t2 + (r1 << 3));
    t4 = *G<u32>(t3 + 0x14);
    t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), (4 + ((r2 + (r2 << 1)) << 3)) + t1, t1, f0, f1);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0x10) = *G<u32>(((4 + ((r2 + (r2 << 1)) << 3)) + t1) + 0x10);
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t13 = (u32)sub_317FC8(t3 + 0x18, 0, 0, 0, t9, t10, 0, 0, t11, t12);
    t15 = (u32)sub_2D5454(t3 + 0x18, *G<u32>(t3 + 0x14), 0xbb, fr + 0x10, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u8>(t3 + 0x11c);
    r3 = 0;
    r0 = t16;
    r6 = t2 + (r1 << 3);
    r5 = (4 + ((r2 + (r2 << 1)) << 3)) + t1;
    r4 = t3;
    r14 = 0;
    r7 = fr + 0x10;
    r8 = 0xbb;
    r9 = 0;
    r2 = 0;
    r1 = 0;
    if (t16 != 0) {
        t18 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t19 = (u32)sub_2D95BC(r4, 0x13);
    t20 = (u32)sub_2D9480(r4, 1);
    t21 = *G<u32>(r6 + 4);
    t25 = vcall(*G<u32>(t21 + 0x14), 4);
    t30 = xr.s3;
    t29 = xr.s2;
    t28 = xr.s1;
    t27 = xr.s0;
    t26 = *G<u32>(r5 + 4);
    t31 = (u32)sub_317FC8(t21 + 0x18, 0, 0, 0, t27, t28, 0, 0, t29, t30);
    t35 = vcall(*G<u32>(t21 + 0x14), 4);
    t40 = xr.s3;
    t39 = xr.s2;
    t38 = xr.s1;
    t37 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t41 = (u32)sub_2D97B8(t21 + 0x18, *G<u32>(t21 + 0x14), 0xa, t26, t37, t38, *G<u32>(fr + 0), *G<u32>(fr + 4), t39, t40, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t42 = *G<u8>(t21 + 0x11c);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t21;
    r6 = 0;
    r5 = t26;
    r10 = 0xa;
    r7 = 0;
    r8 = 0;
    if (t42 != 0) {
        t44 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t45 = (u32)sub_2D95BC(r4, 0x13);
    t46 = (u32)sub_2D9480(r4, 1);
    return t46;
}

// 0x23a154: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2D8BD8, sub_2F5220, sub_2FE548, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4, sub_309828, sub_320DD4
GFUNC(0x23a154, u32, sub_23A154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t5{}, t6{}, t7{}, t9{};
    float t18{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309828(r0);
    t3 = *G<u32>(*G<u32>(r0 + 0x3a4) + 0xe0);
    t4 = *G<u32>(t3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    r0 = t3;
    if (t4 != 0) {
        t5 = *G<u8>(r4 + 0x22c);
        r1 = t5;
        r0 = r4 + 0x228;
        if (t5 == 1) {
            *G<u32>(r0 + 0xa4) = r5;
            t6 = *G<u32>(r0);
            *G<u32>(r0) = (t6 & 0xfffffff9) | 1;
            r1 = (t6 & 0xfffffff9) | 1;
        }
    }
    t7 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t7 | 8;
    t9 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x388), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t7 | 8))));
    t10 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t10 | 0x10) : (t10 & 0xffffffef));
    r0 = t10;
    r1 = ((r5 == 0) ? (t10 | 0x10) : (t10 & 0xffffffef));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x540a10;
    r8 = 0x5b1d60;
    r10 = 0x540948;
    r11 = 0x5408e8;
    r7 = 0;
L_23a1e4:
    t11 = *G<u8>(r4 + 0x39c);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_2F5220(0, 0, 0, 0, 0.10000000149011612f);
        t13 = *G<u32>(r9);
        t14 = (u32)sub_303094(t13, 9);
        if (t14 != 0) { t15 = (u32)sub_303084(0, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if (t14 != 0) { t16 = xr.r1; }
        t17 = *G<u32>(r4 + 0x3a8);
        r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? t13 : t14));
        r1 = ((t14 != 0) ? t16 : t14);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t13;
        r4 = t17;
        if (t17 == 0) goto L_23a358;
        t18 = subf_2E658C(r4, 0, 0, 0, f0);
        return sub_2FE548(*G<u32>(r4 + 0x30), 2, 0, 0, t18, 0.0f, 0, 0, 0.5f, 0.0f);
    }
    t20 = *G<u32>(r4 + 0x3b0);
    r5 = t20;
    if (t20 != 0) {
        t22 = (u32)sub_303094(*G<u32>(r9), 9);
        r0 = t22;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r6 = t22;
        if (t22 != 0) goto L_23a2e0;
    } else {
        t23 = *G<u32>(r8);
        r0 = t23;
        if (t23 == 0) goto L_23a31c;
        *G<u32>(r8) = r7;
        t24 = *G<u32>(r9);
        t25 = (u32)sub_303094(t24, 9);
        if (t25 != 0) { t26 = (u32)sub_303084(0, t25, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t25 != 0) { t27 = xr.r1; }
        r5 = t24;
        r1 = ((t25 != 0) ? t27 : t25);
        r0 = ((t25 != 0) ? t26 : ((t25 != 0) ? t24 : t25));
        r2 = 0;
        r14 = 0;
        goto L_23a31c;
    }
    t29 = (u32)sub_303E90(*G<u32>(r9), 9);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t31 = (u32)sub_304688(*G<u32>(r9), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t32 = xr.r1;
    *G<u32>(r8) = r7;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t31;
L_23a2e0:
    t33 = *G<u32>(r8);
    r0 = t33;
    if (t33 != r5) {
        *G<u32>(r8) = r5;
        t34 = (u32)sub_2D7314(r6, 0, r2, r3, f0, f1);
        *G<u8>(r6 + 0x399) = r7;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t35 = (u32)sub_3095D4(r6, r5, r7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t36 = xr.r1;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_23a31c:
    t37 = *G<u32>(r4 + 0x14);
    r0 = t37;
    if (t37 == 0) {
        t38 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t38 | 1;
        r0 = t38 | 1;
    }
    t40 = *G<u32>(*G<u32>(r10) + 0x18);
    r0 = t40;
    if ((t40 + 1) == 0) {
        t42 = (u32)sub_320DD4(*G<u32>(r11));
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_23a1e4;
    }
L_23a358:
    return r0;
}

// 0x23a37c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x23a37c, u32, sub_23A37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb894;
    *G<u8>(t1 + 0x39c) = 0;
    *G<u32>(t1 + 0x3a0) = 0;
    *G<u32>(t1 + 0x3a8) = 0;
    *G<u32>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x3b0) = 0;
    *G<u32>(0x540a80) = 0;
    return t1;
}

// 0x23a3b8: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x23a3b8, u32, sub_23A3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t10{};
    *G<u32>(r0) = 0x4cb894;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x378), 0, 0, r3);
    t3 = *G<u32>(r0 + 0x3a0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 0x3a0) = r5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x3a8);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 0x3a8) = r5;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    *G<u32>(0x540a80) = 0x34;
    t11 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x23a430: machine-generated draft
// not decompiled yet: sub_2B9278, sub_2D6818, sub_2D698C, sub_2D6C7C, sub_2D6FE0, sub_2D8598, sub_2E3FBC, sub_2ED7D4, sub_303084, sub_303094, sub_304688, sub_309828, sub_320DD4
GFUNC(0x23a430, u32, sub_23A430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    float t29{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D6FE0();
    *G<u32>(r0 + 0x460) = 0;
    t2 = *G<u32>(r0 + 0x35c);
    t3 = *G<u32>(t2 + 8);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t3;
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
    t7 = (u32)sub_309828(r4);
    t8 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x23a6e0;
    t9 = (u32)sub_2D8598(r4 + 0x228, r4, t8, 0x23a6d4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x30c) = 0x325614;
    *G<u32>(r4 + 0x310) = r4;
    t10 = *G<u8>(r4 + 0x22c);
    t11 = *G<u32>(r4 + 0x364);
    r0 = r4 + 0x228;
    r1 = t11;
    r2 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t12 = *G<u32>(r0);
        *G<u32>(r0) = (t12 & 0xfffffff9) | 1;
        r1 = (t12 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t14 = *G<u32>(r4 + 0x360);
    t15 = *G<u32>(t14 + 8);
    r0 = t15;
    r1 = t14;
    if (t15 != 0) {
        t16 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t16 | 1;
        r2 = t16 | 1;
    }
    t17 = *G<u32>(r1 + 0xc);
    r0 = t17;
    if (t17 != 0) {
        t18 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t18 | 1;
        r1 = t18 | 1;
    }
    t19 = *G<u32>(r4 + 0x460);
    t21 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    r7 = 0x540a10;
    r5 = t19;
    r1 = 0x10;
    r0 = t21;
    r2 = 0;
    r14 = 0;
    if (t21 != 0) {
        *G<u32>(r0 + 0x41c) = r5;
        t22 = (u32)sub_2E3FBC(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t24 = (u32)sub_304688(*G<u32>(r7), 0x10, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    r8 = 0x51be00;
    r9 = 0x540948;
    r10 = 0x5408e8;
    f17 = 0.05999999865889549f;
    f16 = 0.5f;
L_23a57c:
    t26 = *G<u8>(r4 + 0x44c);
    r0 = t26;
    if (t26 != 1) {
        if (r0 != 2) {
            if (r0 != 3) goto L_23a65c;
            goto L_23a6a0;
        }
        t27 = *G<u32>(r4 + 0x454);
        r0 = t27;
        if ((s32)t27 >= (s32)0) {
            t28 = *G<u32>(r4 + 0x460);
            *G<u32>(r4 + 0x460) = r0;
            t29 = f16 + (float)(s32)(((s32)(r0 - t28) <= (s32)0) ? (0 - (r0 - t28)) : (r0 - t28)) * f17;
            t30 = (u32)sub_2B9278(r0, 0, 0, 0, t29, (float)(s32)(((s32)(r0 - t28) <= (s32)0) ? (0 - (r0 - t28)) : (r0 - t28)), 0, 0, f2, f3);
            t31 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = *G<u32>(r4 + 0x454);
            t34 = (u32)sub_303094(*G<u32>(r7), 0x10);
            r1 = 0x10;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t32;
            if (t34 != 0) {
                *G<u32>(r0 + 0x41c) = r5;
                t35 = (u32)sub_2E3FBC(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t35;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r6;
                t37 = (u32)sub_304688(*G<u32>(r7), 0x10, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t38 = xr.r1;
                r0 = t37;
                r3 = 0;
                r2 = 0;
                r1 = t38;
                r14 = 0;
            }
        }
        *G<u8>(r4 + 0x44c) = r6;
        t39 = *G<u32>(r4 + 0x14);
        r0 = t39;
        if (t39 != 0) goto L_23a65c;
    } else {
        *G<u8>(r4 + 0x44c) = r6;
        t40 = *G<u32>(r4 + 0x14);
        r0 = t40;
        if (t40 != 0) goto L_23a65c;
    }
    t41 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t41 | 1;
    r0 = t41;
    r1 = t41 | 1;
L_23a65c:
    t43 = (u32)sub_2ED7D4(*G<u32>(r8), 0, 0, r3, 0.0f, f1);
    t44 = (u32)sub_2D698C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2D6818(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t47 + 1) != 0) goto L_23a6c8;
    t49 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23a57c;
L_23a6a0:
    t50 = *G<u32>(r7);
    t51 = (u32)sub_303094(t50, 0x10);
    if (t51 != 0) { t52 = (u32)sub_303084(0, t51, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t51 != 0) { t53 = xr.r1; }
    t54 = *G<u32>(r4 + 0x368);
    *G<u32>(r4 + 0x320) = t54;
    *G<u32>(r4 + 0x368) = r6;
    r5 = t50;
    r1 = ((t51 != 0) ? t53 : t51);
    r0 = t54;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 0x320;
L_23a6c8:
    return r0;
}

// 0x23a708: machine-generated draft
// not decompiled yet: sub_2B2E54
GFUNC(0x23a708, u32, sub_23A708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2B2E54(r0, r1, 0, 1);
    *G<u32>(t1 + 0x460) = 0;
    *G<u32>(t1) = 0x4cb8b8;
    return t1;
}

// 0x23a730: machine-generated draft
// not decompiled yet: sub_2B2D90, sub_321AB0
GFUNC(0x23a730, u32, sub_23A730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2B2D90(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23a740: machine-generated draft
// not decompiled yet: sub_2BBC80, sub_2D4A18, sub_2DB1C0, sub_2DBB34, sub_2EDB04, sub_2EDB7C, sub_2F4CF8, sub_2F9778, sub_2F984C, sub_303FB4, sub_3041FC, sub_306494, sub_30788C, sub_3078A0, sub_307DD0, sub_308C28, sub_308CEC, sub_309330
GFUNC(0x23a740, u32, sub_23A740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t6{}, t7{}, t8{};
    float t15{}, t30{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_2F984C(t1, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0x14);
    t4 = (u32)sub_308C28(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_308CEC(r0 + 0x10, 0);
    t7 = (u32)sub_2BBC80(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_303FB4(0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309330(r0 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t10);
    *G<u32>(fr + 8) = *G<u32>(t10 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(t10 + 8);
    t14 = (u32)sub_3078A0(r0 + 0x28, fr + 4);
    t15 = subf_2DBB10(t3);
    t16 = (u32)sub_3041FC(r0 + 0x28, 0, 0, 0, 1.0f + t15 * 5.0f);
    t17 = (u32)sub_30788C(r0 + 0x28, 0, 0, 0, 1.0f + t15 * 5.0f, t15, 0, 0, 5.0f, 0.0f);
    t18 = (u32)sub_2F9778(r0 + 0x28, 0x3e);
    t19 = (u32)sub_308C28(r0 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_308CEC(r0 + 0x10, 1);
    t22 = (u32)sub_2DBB34(t3, 0, 0, 0, 0.0f);
    t23 = (u32)sub_2EDB7C(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_307DD0(r0 + 0x10, r0 + 0x48);
    *G<u32>(fr + 0) = 0;
    t25 = (u32)sub_2EDB04(r0 + 0x10, 0x5b8c44, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t26 = (u32)sub_2BBC80(t3, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2D4A18(t3, 0);
    *G<float>(fr + 0x10) = 0.0f;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r5 = t3;
    f18 = 2.0f;
    r0 = t27;
L_23a888:
    t28 = (u32)sub_2DB1C0(r4 + 0x10);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        *G<float>(fr + 0x10) = f16 * f18;
        t29 = (u32)sub_2D4A18(r5, fr + 0x10);
        t30 = subf_2F48D0();
        t31 = (u32)sub_2F4CF8();
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t30 + f16;
        goto L_23a888;
    }
    *G<float>(fr + 0x10) = f17;
    t32 = (u32)sub_2D4A18(r5, fr + 0x10);
    return t32;
}

// 0x23a908: machine-generated draft
// not decompiled yet: sub_307B40, sub_308D0C, sub_308F3C, sub_30A6B4
GFUNC(0x23a908, u32, sub_23A908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t7{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4cb8dc;
    t2 = (u32)sub_30A6B4(t1 + 0x10, r2);
    t3 = (u32)sub_308F3C(t2 + 0x18);
    *G<u32>(t3 + 0x20) = *G<u32>(r3);
    *G<u32>(t3 + 0x24) = *G<u32>(r3 + 4);
    *G<u32>(t3 + 0x28) = *G<u32>(r3 + 8);
    t7 = (u32)sub_308D0C(t3, 0xa2, 1, 0, f0, f1, 0, 0, f2, f3);
    return t3 - 0x28;
}

// 0x23a96c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23a96c, u32, sub_23A96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb8dc;
    t1 = (u32)sub_309284(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}
