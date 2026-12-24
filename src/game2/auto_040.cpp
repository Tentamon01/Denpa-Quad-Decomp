// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x246238: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x246238, u32, sub_246238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(8);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(8, 1);
    }
    return r0;
}

// 0x246264: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_321AB0
GFUNC(0x246264, u32, sub_246264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cbfa8;
    t1 = (u32)sub_2EE220(r0 + 0x2c, 0, r2, r3, f0, f1);
    t2 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x24628c: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24628c, u32, sub_24628C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(8);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 8;
        return sub_2E91F4(6, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2462cc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2462cc, u32, sub_2462CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2462d0: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x2462d0, u32, sub_2462D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x246314: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E5910, sub_2E66CC, sub_2E6794, sub_2ED7D4, sub_2ED878, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_3049F8, sub_3064A4, sub_307DC4, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24

// 0x247328: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x247328, u32, sub_247328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0xa);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0xa, 1);
    }
    return r0;
}

// 0x247354: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_321AB0
GFUNC(0x247354, u32, sub_247354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0x4cbfe8;
    t1 = (u32)sub_2EE220(r0 + 0xf4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2F9694(t2 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x247380: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x247380, u32, sub_247380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0xa);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0xa;
        return sub_2E91F4(8, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2473c0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2473c0, u32, sub_2473C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2473c4: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x2473c4, u32, sub_2473C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x247408: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED878, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EE7A0, sub_2EE83C, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_2FE628, sub_303EEC, sub_303F58, sub_303F78, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_307DD0, sub_3083BC, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_308F88, sub_30921C, sub_309330, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x248118: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x248118, u32, sub_248118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x1c);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        t3 = (u32)sub_30A1B4(0x1c, 1);
        t4 = (u32)sub_30A1B4(0x1b, 1);
        return sub_30A1B4(0x1a, 1);
    }
    return r0;
}

// 0x24815c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x24815c, u32, sub_24815C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4cc028;
    t1 = (u32)sub_2EE220(r0 + 0x13c, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_30804C(t6 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2F9694(t8 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10, 0, 0, 0);
}

// 0x2481a0: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_306590, sub_30A218
GFUNC(0x2481a0, u32, sub_2481A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_30A218(0x1c);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_306590(1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x530640;
        if (t2 != 0) {
            *G<u16>(*G<u32>(r4) + 0xa44) = 0x1c;
            return sub_2E91F4(0x22, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        }
        t4 = (u32)sub_306590(0);
        r0 = *G<u32>(r4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            *G<u16>(r0 + 0xa44) = 0x1b;
            return sub_2E91F4(0x21, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        }
        *G<u16>(r0 + 0xa44) = 0x1a;
        return sub_2E91F4(0x20, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24823c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_305D18
GFUNC(0x24823c, u32, sub_24823C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_305D18(4, 1);
    return sub_303BCC(r0);
}

// 0x24825c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24825c, u32, sub_24825C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x248260: machine-generated draft
// not decompiled yet: sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EE344, sub_2EEEC4, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2FD338, sub_2FE4F4, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_307DD0, sub_3083BC, sub_3084E0, sub_308710, sub_308C28, sub_308F88, sub_309330, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x248260, u32, sub_248260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t65{}, t66{}, t69{}, t7{}, t70{}, t72{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t9{};
    bool cnd_2482b0{}, cnd_24839c{}, cnd_2485b8{};
    const Frame fr(336);   // 336 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c);
    t4 = (u32)sub_3084E0();
    r5 = r0;
    f22 = 0.5f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = ((t4 > 0) ? (fr + 8) : r6);
    r0 = t4;
    if (t4 > 0) {
    L_2482b0:
        t5 = (u32)sub_2F086C(r4);
        t6 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t5, 0, 0, f0);
        t7 = (u32)sub_3084E0();
        cnd_2482b0 = t7 > ((r4 + 1) & 0xff);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_2482b0) goto L_2482b0;
    }
    *G<float>(fr + 0xe8) = 7750.0f;
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = 4850.0f;
    t8 = (u32)sub_307DD0(r5 + 0xd8, fr + 0xe8);
    *G<float>(fr + 0xe8) = 8050.0f;
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = 4850.0f;
    t9 = (u32)sub_307DD0(r5 + 0xf0, fr + 0xe8);
    *G<float>(fr + 0xe8) = 7450.0f;
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = 4850.0f;
    t10 = (u32)sub_307DD0(r5 + 0x108, fr + 0xe8);
    t11 = (u32)sub_304448(r5 + 0x120);
    *G<float>(fr + 0xe8) = 7750.0f;
    *G<float>(fr + 0xec) = 400.0f;
    *G<float>(fr + 0xf0) = 6100.0f;
    *G<float>(fr + 0x104) = 7750.0f;
    *G<float>(fr + 0x108) = 210.0f;
    *G<float>(fr + 0x10c) = 5300.0f;
    t12 = (u32)sub_304378(r5 + 0x120, fr + 0xe8, fr + 0x104, 0x5b8c20);
    t14 = (u32)sub_3084E0();
    r2 = 0;
    f18 = 7750.0f;
    f16 = 0.0f;
    f17 = 400.0f;
    r1 = 0;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    f19 = 6100.0f;
    f20 = 210.0f;
    f21 = 5300.0f;
    r4 = 0;
    if (t14 > 0) {
    L_24839c:
        t15 = (u32)sub_2F086C(r4);
        t18 = vcall(t15, 3, 0, *G<u32>(*G<u32>(t15) + 0xc), r3);
        t19 = (u32)sub_3084E0();
        cnd_24839c = t19 > ((r4 + 1) & 0xff);
        r0 = t19;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_24839c) goto L_24839c;
    }
    t20 = (u32)sub_2EDDE8(r5 + 0x120, 0, 0, 0, 550.0f);
    t21 = (u32)sub_2EDDB4(r5 + 0x120, 0x32);
    t22 = (u32)sub_303EEC(2, 0, 0, 0, f22, f1, 0, 0, f2, f3);
    t23 = (u32)sub_2EEF20(0, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x104) = f18;
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = 5750.0f;
    t25 = (u32)sub_2EF1FC(fr + 0x104, 3, 1);
    t26 = (u32)sub_2FD338(0x217c, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t27 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_2FE4F4(r5 + 0x108, 0, 0, 0, f16, 1.0f, 0, 0, f16);
    *G<u32>(fr + 0) = 0;
    t30 = (u32)sub_2EEEC4(r5 + 0x108, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
    t31 = (u32)sub_2F4BA4(r5 + 0x108);
    t32 = (u32)sub_308C28(r5 + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_309330(r5 + 0xd8);
    *G<float>(fr + 0xf4) = f16;
    *G<float>(fr + 0xf8) = f16;
    *G<float>(fr + 0xfc) = 300.0f;
    t35 = (u32)sub_31B9F4(t34, fr + 0xf4, fr + 0x110);
    t36 = (u32)sub_307DD0(r5 + 0x108, fr + 0x110);
    t37 = (u32)sub_308C28(r5 + 0x108, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xf4) = 8.0f;
    *G<float>(fr + 0xf8) = 8.0f;
    *G<float>(fr + 0xfc) = 8.0f;
    *G<u32>(fr + 0) = 0;
    t41 = (u32)sub_2EEEC4(r5 + 0x108, fr + 0xf4, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
    t42 = (u32)sub_2FE4F4(r5 + 0x108, 0, 0, 0, 1.0f, 1.0f, 0, 0, f16);
    t43 = (u32)sub_2F4BA4(r5 + 0x108);
    t44 = (u32)sub_308F88(r5 + 0x108);
    t46 = (u32)sub_2FD338(0x2173, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t47 = (u32)sub_303F58(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_2ED878(0, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_3084E0();
    r0 = t49;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    f17 = f22;
    r3 = 0;
    f19 = 1.0f;
    f18 = 0.20000000298023224f;
    r6 = 0;
    r4 = 0;
    if (t49 > 0) {
    L_2485b8:
        t50 = (u32)sub_2F086C(r4);
        *G<u32>(t50 + 0xc) = *G<u32>(t50 + 0xc) | 0x80;
        t52 = (u32)sub_2F086C(r4);
        t55 = vcallx(t52, 3, 1, *G<u32>(*G<u32>(t52) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t56 = (u32)sub_3084E0();
        cnd_2485b8 = t56 > ((r4 + 1) & 0xff);
        r0 = t56;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2485b8) goto L_2485b8;
    }
    t57 = (u32)sub_2EE344(r5 + 0x120);
    t58 = (u32)sub_309330(r5 + 0xd8);
    r0 = *G<u32>(r5 + 0xdc);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t58;
    goto L_24867c;
L_24867c:
    t61 = (u32)sub_3083BC(*G<u32>(r0 + 0x3c), r4, 0);
    t62 = (u32)sub_309330(r5 + 0xf0);
    t65 = (u32)sub_3083BC(*G<u32>(*G<u32>(r5 + 0xf4) + 0x3c), t62, 0);
    t66 = (u32)sub_309330(r5 + 0x108);
    t69 = (u32)sub_3083BC(*G<u32>(*G<u32>(r5 + 0x10c) + 0x3c), t66, 0);
    t70 = (u32)sub_308F88(r5 + 0xd8);
    t72 = (u32)sub_308F88(r5 + 0xf0);
    t74 = (u32)sub_308F88(r5 + 0x108);
    t76 = (u32)sub_303EEC(2, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_2EEF20(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_2EEFB4(1);
    t80 = (u32)sub_3049F8(7, 1);
    t81 = (u32)sub_3049F8(8, 0);
    t82 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t82;
}

// 0x248760: machine-generated draft
// not decompiled yet: sub_303BCC, sub_3049F8, sub_305D18, sub_30A1B4
GFUNC(0x248760, u32, sub_248760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_305D18(4, 0);
    t3 = (u32)sub_3049F8(8, 0);
    t4 = (u32)sub_305D18(0, 0);
    t5 = (u32)sub_305D18(1, 0);
    t6 = (u32)sub_30A1B4(0x1a, 1);
    return sub_30A1B4(0x1b, 1);
}

// 0x2487b4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x2487b4, u32, sub_2487B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4cc068;
    t1 = (u32)sub_2EE220(r0 + 0x120, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F9694(t6 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8, 0, 0, 0);
}

// 0x2487f0: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED7F8, sub_2ED908, sub_2EDB04, sub_2EEFB4, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F82A0, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_2FE420, sub_303FB4, sub_3049F8, sub_305B7C, sub_30788C, sub_30804C, sub_3084E0, sub_308710, sub_308980, sub_308C28, sub_308CEC, sub_31F1A0, sub_322B24

// 0x248b98: machine-generated draft
// not decompiled yet: sub_303BCC, sub_308980
GFUNC(0x248b98, u32, sub_248B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_308980();
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 >= 2) {
        return sub_303BCC(r4);
    }
    return r0;
}

// 0x248bbc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x248bbc, u32, sub_248BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    *G<u32>(r0) = 0x4cc088;
    t1 = (u32)sub_309284(r0 + 0xf8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2F9694(t3 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x248be8: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x248be8, u32, sub_248BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x248c2c: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E66CC, sub_2E6794, sub_2E6A00, sub_2E8DB8, sub_2E8F8C, sub_2ED7D4, sub_2ED7F8, sub_2ED908, sub_2EDBA8, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F484C, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_2FE420, sub_300C6C, sub_303CA0, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_307DC4, sub_307DD0, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24

// 0x249a34: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x249a34, u32, sub_249A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0xb);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0xb, 1);
    }
    return r0;
}

// 0x249a60: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x249a60, u32, sub_249A60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cc0a8;
    t1 = (u32)sub_309284(r0 + 0x190, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_30804C(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x249a94: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x249a94, u32, sub_249A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0xb);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0xb;
        return sub_2E91F4(9, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x249ad4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x249ad4, u32, sub_249AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x249ad8: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x249ad8, u32, sub_249AD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xf8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xf8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x249b1c: machine-generated draft
// not decompiled yet: sub_2AF740, sub_3084E0
GFUNC(0x249b1c, u32, sub_249B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_249b58{};
    u32 fl_249b1ca{}, fl_249b1cb{};
    t1 = (u32)sub_3084E0();
    fl_249b1ca = t1;
    fl_249b1cb = 1;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r4 = ((t1 != 1) ? 1 : r4);
    if (t1 == 1) goto L_249b54;
    if ((s32)fl_249b1ca <= (s32)fl_249b1cb) goto L_249b68;
L_249b38:
    t2 = (u32)sub_2AF740(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t2 >= (s32)5) goto L_249b58;
    r0 = 0;
L_249b54:
    return r0;
L_249b58:
    cnd_249b58 = (s32)((r4 + 1) & 0xff) < (s32)r5;
    r0 = r4 + 1;
    r4 = (r4 + 1) & 0xff;
    if (cnd_249b58) goto L_249b38;
L_249b68:
    return 1;
}

// 0x249b70: machine-generated draft
// not decompiled yet: sub_2AF740
GFUNC(0x249b70, u32, sub_249B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2AF740(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    return (((s32)t1 < (s32)5) ? 0 : (((s32)t1 >= (s32)5) ? 1 : t1));
}

// 0x249b90: machine-generated draft
// not decompiled yet: sub_2AF740, sub_2E66CC, sub_2E6794, sub_2ED7F8, sub_2ED878, sub_2ED908, sub_2EE344, sub_2EE500, sub_2EE70C, sub_2EE83C, sub_2EEF20, sub_2EEFB4, sub_2F086C, sub_2F0E84, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE420, sub_303EEC, sub_303F58, sub_303FB4, sub_307DD0, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_3091B4, sub_309330
GFUNC(0x249b90, u32, sub_249B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t91{}, t92{}, t93{}, t94{}, t95{};
    float t41{}, t43{}, t69{}, t71{};
    bool cnd_249be8{}, cnd_249c18{}, cnd_249c74{}, cnd_249dfc{}, cnd_249e44{}, cnd_249f74{}, cnd_24a084{}, cnd_24a1a8{}, cnd_24a1e0{};
    u32 fl_249bb8a{}, fl_249bb8b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2AF740(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r0 = t1;
    if ((s32)t1 >= (s32)5) {
        t2 = (u32)sub_3084E0();
        fl_249bb8a = t2;
        fl_249bb8b = 1;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t2;
        r5 = ((t2 != 1) ? 1 : r5);
        if (t2 != 1) {
            if ((s32)fl_249bb8a > (s32)fl_249bb8b) {
            L_249bd0:
                t3 = (u32)sub_2AF740(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t3;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t3 < (s32)5) goto L_249c04;
                cnd_249be8 = (s32)((r5 + 1) & 0xff) < (s32)r6;
                r0 = r5 + 1;
                r5 = (r5 + 1) & 0xff;
                if (cnd_249be8) goto L_249bd0;
            }
        }
        return r0;
    }
L_249c04:
    t4 = (u32)sub_3084E0();
    r5 = 1;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 > 1) {
    L_249c18:
        t5 = (u32)sub_2F086C(r5);
        t6 = (u32)sub_308710((r4 + (((r5 << 3) - r5) << 2)) + 0xf8, t5, 0, 0, f0);
        t7 = (u32)sub_3084E0();
        cnd_249c18 = t7 > ((r5 + 1) & 0xff);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = (r5 + 1) & 0xff;
        r3 = 0;
        if (cnd_249c18) goto L_249c18;
    }
    t8 = (u32)sub_2EEFB4(0);
    t10 = (u32)sub_3084E0();
    r0 = t10;
    r1 = 0;
    r14 = 0;
    r5 = 1;
    r2 = 0;
    r3 = 0;
    f19 = 0.0f;
    f16 = 1.0f;
    if (t10 > 1) {
    L_249c74:
        t11 = (u32)sub_2F9844((r4 + (((r5 << 3) - r5) << 2)) + 0xf8, 6, 0, r3, f16, f19, 0, 0, f2, f3);
        t12 = (u32)sub_3084E0();
        cnd_249c74 = t12 > ((r5 + 1) & 0xff);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_249c74) goto L_249c74;
    }
    t13 = (u32)sub_2E6794(r4 + 0xf8, 1, 0, 0, f0);
    t14 = (u32)sub_2F9844(r4 + 0xf8, 0x19, 1, r3, f16, f19, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0x5b8c38;
    t15 = (u32)sub_3085D8(r4 + 0xf8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t17 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2F5220(0, 0, 0, 0, f16);
    t20 = (u32)sub_2E66CC(r4 + 0xf8);
    t21 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2AF740(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f17 = 0.20000000298023224f;
    if ((s32)t22 < (s32)5) goto L_249da0;
    t23 = (u32)sub_2AF740(r0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t23 < (s32)5) goto L_249e54;
    t24 = (u32)sub_3084E0();
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t24;
    r5 = ((t24 != 1) ? 1 : r5);
    if ((s32)t24 <= (s32)1) goto L_249e54;
L_249d64:
    t25 = (u32)sub_2AF740(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t25 >= (s32)5) goto L_249e44;
    t26 = (u32)sub_2FD338(0x1f47, 0, 0, 0, f17, f1);
    r3 = 0;
    r0 = t26;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_249e54;
L_249da0:
    t27 = (u32)sub_2F086C(r0);
    t28 = (u32)sub_2FE420(t27, 3, 0, 0, f19);
    t29 = (u32)sub_3084E0();
    r0 = t29;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    if (t29 > 0) {
    L_249dcc:
        t30 = (u32)sub_2AF740(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t30 >= (s32)5) {
            f0 = f17;
            r3 = 0;
            r0 = 0x1f48;
            r2 = 0;
            r1 = 0;
            goto L_249e28;
        }
        t31 = (u32)sub_3084E0();
        cnd_249dfc = t31 > ((r5 + 1) & 0xff);
        r0 = t31;
        r5 = (r5 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_249dfc) goto L_249dcc;
    }
    f0 = f17;
    r3 = 0;
    r0 = 0x1f46;
    r2 = 0;
    r1 = 0;
L_249e28:
    t32 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    t33 = (u32)sub_2F086C(0);
    t34 = (u32)sub_2FE420(t33, 6, 0, 0, f19);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_249e54;
L_249e44:
    cnd_249e44 = (s32)((r5 + 1) & 0xff) < (s32)r6;
    r0 = r5 + 1;
    r5 = (r5 + 1) & 0xff;
    if (cnd_249e44) goto L_249d64;
L_249e54:
    t35 = (u32)sub_2EEFB4(1);
    t37 = (u32)sub_309330(r4 + 0xf8);
    t38 = *G<u32>(t37 + 8);
    r0 = r4 + 0x1d8;
    r1 = 0x45f23000;
    r14 = 0;
    r8 = 0x530640;
    f0 = 9250.0f;
    f17 = 0.5f;
    if ((s32)0x45f23000 >= (s32)t38) goto L_24a0a0;
    *G<float>(r0 + 4) = f19;
    *G<float>(r0 + 8) = 7950.0f;
    *G<float>(r0) = f0;
    t39 = (u32)sub_3084E0();
    f1 = 7950.0f;
    r5 = 1;
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 > 1) {
    L_249eac:
        t40 = (u32)sub_309330(r4 + 0xf8);
        t41 = *G<float>(t40 + 8);
        t42 = (u32)sub_309330((r4 + (((r5 << 3) - r5) << 2)) + 0xf8);
        t43 = *G<float>(t42 + 8);
        r0 = t42;
        r14 = 0;
        r1 = (r5 << 3) - r5;
        f18 = t41;
        f0 = t43;
        if (t41 > t43) {
            t44 = (u32)sub_303F58(2, 0, 0, 0, f17, f1, 0, 0, f2, f3);
            t45 = (u32)sub_2ED878(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
            t46 = (u32)sub_2EE500(r4 + 0x1e4, 0, 0, 0, f19);
            t47 = (u32)sub_2EE344(r4 + 0x1e4);
            t48 = (u32)sub_2EE83C(r4 + 0xf8, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f);
            t49 = (u32)sub_3084E0();
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0;
            if (t49 > 0) goto L_24a034;
            goto L_24a1c0;
        }
        t50 = (u32)sub_3084E0();
        cnd_249f74 = t50 > ((r5 + 1) & 0xff);
        r0 = t50;
        r5 = (r5 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_249f74) goto L_249eac;
    }
    t51 = (u32)sub_2ED7F8(r4, 0, 0, r3);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x1d8);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x1dc);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x1e0);
    *G<u32>(fr + 0) = r7;
    t55 = (u32)sub_2F4C20(r4 + 0xf8, fr + 4, 0, 0, f19, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t56 = (u32)sub_2EE70C(r4 + 0xf8, fr + 4, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
    t57 = (u32)sub_2F2ACC(r4 + 0xf8);
    r0 = t57;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 4;
    if (t57 != 0) goto L_24a270;
    goto L_24a294;
L_24a008:
    t58 = (u32)sub_2F4BA4(r4 + 0xf8);
    t59 = (u32)sub_2F9844(r4 + 0xf8, 1, 0, 0, f16, f19, 0, 0, 0.0f, 0.0f);
    return t59;
L_24a034:
    t60 = (u32)sub_307DD0((r4 + (((r5 << 3) - r5) << 2)) + 0xf8, r4 + 0x1d8);
    t61 = (u32)sub_3091B4((r4 + (((r5 << 3) - r5) << 2)) + 0xf8, 0, 0, 0, f19);
    r0 = t61;
    r1 = 0;
    r6 = r4 + (((r5 << 3) - r5) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t63 = (u32)sub_2F0E84(0, r5, 1);
        t64 = (u32)sub_308C28(r6 + 0xf8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t65 = xr.r1;
        r0 = t64;
        r2 = 0;
        r1 = t65;
        r3 = 0;
        r14 = 0;
    }
    t66 = (u32)sub_3084E0();
    cnd_24a084 = t66 > ((r5 + 1) & 0xff);
    r0 = t66;
    r5 = (r5 + 1) & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_24a084) goto L_24a034;
    goto L_24a1c0;
L_24a0a0:
    *G<float>(r0 + 4) = f19;
    *G<float>(r0 + 8) = 7550.0f;
    *G<float>(r0) = f0;
    t67 = (u32)sub_3084E0();
    f1 = 7550.0f;
    r5 = 1;
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 <= 1) goto L_24a1f8;
L_24a0c4:
    t68 = (u32)sub_309330(r4 + 0xf8);
    t69 = *G<float>(t68 + 8);
    t70 = (u32)sub_309330((r4 + (((r5 << 3) - r5) << 2)) + 0xf8);
    t71 = *G<float>(t70 + 8);
    r0 = t70;
    r14 = 0;
    r1 = (r5 << 3) - r5;
    f18 = t69;
    f0 = t71;
    if (!(t69 < t71)) goto L_24a1e0;
    t72 = (u32)sub_303F58(2, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    t73 = (u32)sub_2ED878(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t74 = (u32)sub_2EE500(r4 + 0x1e4, 0, 0, 0, f19);
    t75 = (u32)sub_2EE344(r4 + 0x1e4);
    t76 = (u32)sub_2EE83C(r4 + 0xf8, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f);
    t77 = (u32)sub_3084E0();
    r0 = t77;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = ((t77 > 0) ? 3.1415927410125732f : f19);
    r5 = 0;
    if (t77 > 0) {
    L_24a158:
        t78 = (u32)sub_307DD0((r4 + (((r5 << 3) - r5) << 2)) + 0xf8, r4 + 0x1d8);
        t79 = (u32)sub_3091B4((r4 + (((r5 << 3) - r5) << 2)) + 0xf8, 0, 0, 0, f16);
        r0 = t79;
        r1 = 0;
        r6 = r4 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t81 = (u32)sub_2F0E84(0, r5, 1);
            t82 = (u32)sub_308C28(r6 + 0xf8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t83 = xr.r1;
            r0 = t82;
            r2 = 0;
            r1 = t83;
            r3 = 0;
            r14 = 0;
        }
        t84 = (u32)sub_3084E0();
        cnd_24a1a8 = t84 > ((r5 + 1) & 0xff);
        r0 = t84;
        r5 = (r5 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_24a1a8) goto L_24a158;
    }
L_24a1c0:
    t85 = (u32)sub_303EEC(2, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    return sub_2EEF20(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
L_24a1e0:
    t86 = (u32)sub_3084E0();
    cnd_24a1e0 = ((r5 + 1) & 0xff) < t86;
    r0 = t86;
    r5 = (r5 + 1) & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_24a1e0) goto L_24a0c4;
L_24a1f8:
    t87 = (u32)sub_2ED7F8(r4, 0, 0, r3);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x1d8);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x1dc);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x1e0);
    *G<u32>(fr + 0) = r7;
    t91 = (u32)sub_2F4C20(r4 + 0xf8, fr + 4, 0, 0, f19, f19, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t92 = (u32)sub_2EE70C(r4 + 0xf8, fr + 4, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
    t93 = (u32)sub_2F2ACC(r4 + 0xf8);
    r0 = t93;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 4;
    if (t93 == 0) goto L_24a294;
L_24a270:
    t94 = (u32)sub_2F9844(r4 + 0xf8, 0x26, 2, r3, f16, f19, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t94;
    r3 = 0;
    r14 = 0;
    goto L_24a008;
L_24a294:
    t95 = (u32)sub_2F9844(r4 + 0xf8, 3, 2, r3, f16, f19, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t95;
    r3 = 0;
    r14 = 0;
    goto L_24a008;
}

// 0x24a2c0: machine-generated draft
// not decompiled yet: sub_2AF740, sub_303BCC, sub_3084E0
GFUNC(0x24a2c0, u32, sub_24A2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_24a308{};
    t1 = (u32)sub_2AF740(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((s32)t1 >= (s32)5) {
        t2 = (u32)sub_3084E0();
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        r4 = ((t2 != 1) ? 1 : r4);
        if ((s32)t2 > (s32)1) {
        L_24a2f0:
            t3 = (u32)sub_2AF740(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t3 < (s32)5) goto L_24a324;
            cnd_24a308 = (s32)((r4 + 1) & 0xff) < (s32)r5;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24a308) goto L_24a2f0;
        }
        return sub_303BCC(r6);
    }
L_24a324:
    return r0;
}

// 0x24a328: machine-generated draft
// not decompiled yet: sub_2E6EA4, sub_3041FC, sub_306698, sub_30788C, sub_3078A0, sub_307B84, sub_308C28, sub_308CEC, sub_308D0C, sub_308F3C, sub_31F1A0

// 0x24a428: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24

// 0x24a470: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x24a470, u32, sub_24A470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x24a4b4: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E5910, sub_2E66CC, sub_2E6794, sub_2ED7D4, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_307DC4, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24

// 0x24b410: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4
GFUNC(0x24b410, u32, sub_24B410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_30A1B4(0xe, 1);
}

// 0x24b428: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_321AB0
GFUNC(0x24b428, u32, sub_24B428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0x4cc108;
    t1 = (u32)sub_2EE220(r0 + 0xf4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2F9694(t2 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x24b454: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24b454, u32, sub_24B454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0xe);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0xe;
        return sub_2E91F4(0xa, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24b494: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24b494, u32, sub_24B494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24b498: machine-generated draft
// not decompiled yet: sub_2C45F8, sub_2E66CC, sub_2E6794, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE7A0, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F82A0, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_3049F8, sub_307454, sub_307B84, sub_307DB8, sub_307DD0, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_3084E0, sub_3085D8, sub_308710, sub_308980, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A218, sub_30A6B4, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x24bb2c: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24bb2c, u32, sub_24BB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc148;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24bb4c: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EE70C, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F484C, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_2FE628, sub_303EEC, sub_303F58, sub_303F78, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309330, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x24bb4c, u32, sub_24BB4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t100{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t110{}, t113{}, t114{}, t116{}, t117{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t134{}, t135{}, t138{}, t139{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t152{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t161{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t172{}, t173{}, t176{}, t177{}, t178{}, t18{}, t180{}, t181{}, t182{}, t183{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t194{}, t195{}, t196{}, t197{}, t199{}, t2{}, t200{}, t201{}, t202{}, t204{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t79{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    float t112{}, t60{};
    bool cnd_24bbbc{}, cnd_24bde4{}, cnd_24be88{}, cnd_24bfd8{}, cnd_24c0a0{}, cnd_24c14c{}, cnd_24c228{}, cnd_24c2a0{}, cnd_24c34c{}, cnd_24c428{}, cnd_24c4e4{}, cnd_24c588{}, cnd_24c658{};
    const Frame fr(448);   // 448 bytes of locals
    t1 = (u32)sub_30A218(0x1d);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c);
        t3 = (u32)sub_3084E0();
        r1 = 0;
        f25 = 0.0f;
        f16 = 8750.0f;
        f20 = 215.0f;
        f17 = 0.0f;
        f19 = 6650.0f;
        f18 = 4900.0f;
        f23 = 230.0f;
        f24 = 5480.0f;
        f21 = 25.0f;
        f22 = 6455.0f;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
        r4 = 0;
        r6 = fr + 8;
        if (t3 > 0) {
        L_24bbbc:
            t4 = (u32)sub_2F086C(r4);
            t5 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
            t6 = (u32)sub_3084E0();
            cnd_24bbbc = t6 > ((r4 + 1) & 0xff);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_24bbbc) goto L_24bbbc;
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
        t18 = (u32)sub_2F9844(fr + 0xe8, 1, 0, r3, 1.0f, f25, 0, 0, f2, f3);
        t19 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
        t22 = (u32)sub_303F58(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2ED878(0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f25;
        *G<float>(fr + 0x110) = 6300.0f;
        t26 = (u32)sub_2EF1FC(fr + 0x108, 3, 1);
        t27 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, f25, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t28 = (u32)sub_3085D8(fr + 0xe8, 2, 3, 0, f25, 0.0f, *G<u32>(fr + 0));
        t30 = (u32)sub_308CEC(r5 + 0x10, 1);
        t31 = (u32)sub_308C28(r5 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_2FE628(*G<u32>(*G<u32>(r5 + 0x14) + 0xa4), 0, 0, 0, 1.0f);
        t37 = (u32)sub_30921C(r5 + 0x10, 0x41, 0, 0, 1.0f, f25, 0, 0, 0.0f, 0.0f);
        t40 = (u32)sub_304448(r5 + 0x28);
        t41 = (u32)sub_2EDE0C(r5 + 0x28, 1, 0);
        t42 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, 425.0f);
        t43 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f20;
        *G<float>(fr + 0x110) = f19;
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f17;
        *G<float>(fr + 0x11c) = f18;
        t44 = (u32)sub_304378(r5 + 0x28, fr + 0x108, fr + 0x114, 0x5b8c20);
        t46 = (u32)sub_3084E0();
        r0 = t46;
        f26 = 1.0f;
        r7 = 0;
        r9 = r6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x5b8c38;
        f29 = 425.0f;
        r4 = 0;
        if (t46 > 0) {
        L_24bde4:
            t47 = (u32)sub_2F086C(r4);
            t50 = vcallx(t47, 3, 0, *G<u32>(*G<u32>(t47) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t51 = (u32)sub_3084E0();
            cnd_24bde4 = t51 > ((r4 + 1) & 0xff);
            r0 = t51;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24bde4) goto L_24bde4;
        }
        t52 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t54 = (u32)sub_308CEC(r5 + 0x10, 1);
        t55 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
        t56 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t57 = (u32)sub_309330(r5 + 0x10);
        *G<u32>(fr + 0x154) = *G<u32>(t57);
        *G<u32>(fr + 0x158) = *G<u32>(t57 + 4);
        t60 = *G<float>(t57 + 8);
        *G<float>(fr + 0x15c) = t60 + -300.0f;
        t61 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t60 + -300.0f;
        f1 = -300.0f;
        r4 = 0;
        f27 = ((t61 > 0) ? 0.10000000149011612f : f27);
        r6 = ((t61 > 0) ? r9 : r6);
        if (t61 > 0) {
        L_24be88:
            *G<u32>(fr + 0) = r7;
            t62 = (u32)sub_2EE70C(r6 + (((r4 << 3) - r4) << 2), fr + 0x154, 0, 0, f27, 0.0f, *G<u32>(fr + 0));
            t63 = (u32)sub_3084E0();
            cnd_24be88 = t63 > ((r4 + 1) & 0xff);
            r0 = t63;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24be88) goto L_24be88;
        }
        t64 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
        t65 = (u32)sub_303EEC(2, 0, 0, 0, f26, f1, 0, 0, f2, f3);
        t66 = (u32)sub_2EEF20(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_30921C(r5 + 0x10, 0x47, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
        t70 = (u32)sub_2E6794(r5 + 0x10, 0x41, 0, 0, 0.0f);
        t71 = (u32)sub_2F484C(0x153, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_2FD338(0x215e, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<float>(fr + 0x114) = f16;
        r2 = 0;
        r3 = 0;
        r1 = fr + 0x114;
        r0 = t72;
        r14 = 0;
        f0 = f16;
        f28 = 0.20000000298023224f;
        goto L_24bf9c;
    L_24bf9c:
        *G<float>(fr + 0x108) = f0;
        *G<float>(fr + 0x10c) = f21;
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x118) = f23;
        *G<float>(fr + 0x11c) = f24;
        t73 = (u32)sub_304378(r5 + 0x28, r1, fr + 0x108, 0x5b8c20);
        t75 = (u32)sub_3084E0();
        r4 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t75;
        r1 = 0;
        r14 = 0;
        if (t75 > 0) {
        L_24bfd8:
            t76 = (u32)sub_2F086C(r4);
            t79 = vcallx(t76, 3, 1, *G<u32>(*G<u32>(t76) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t80 = (u32)sub_3084E0();
            cnd_24bfd8 = t80 > ((r4 + 1) & 0xff);
            r0 = t80;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24bfd8) goto L_24bfd8;
        }
        t81 = (u32)sub_308C28(r5 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t83 = (u32)sub_308CEC(r5 + 0x10, 0);
        t84 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, 488.0f);
        t85 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t86 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r8;
        t88 = (u32)sub_3085D8(fr + 0xe8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t90 = (u32)sub_2EEFC8(0x19, 0, 0, 1, f26, f25, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t91;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f30 = 488.0f;
        f31 = 0.699999988079071f;
        f27 = f26;
        r4 = 0;
        r7 = ((t91 > 0) ? r9 : r7);
        if (t91 > 0) {
        L_24c0a0:
            t92 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 4, 0, 0, f25);
            t93 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
            t94 = (u32)sub_3084E0();
            cnd_24c0a0 = t94 > ((r4 + 1) & 0xff);
            r0 = t94;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c0a0) goto L_24c0a0;
        }
        t95 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
        t96 = (u32)sub_2FD338(0x215f, 0, 0, 0, f28, 0.0f);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f20;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f17;
        *G<float>(fr + 0x110) = f18;
        t97 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t99 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t99;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f26 = f28;
        r4 = 0;
        if (t99 > 0) {
        L_24c14c:
            t100 = (u32)sub_2F086C(r4);
            t103 = vcallx(t100, 3, 0, *G<u32>(*G<u32>(t100) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t104 = (u32)sub_3084E0();
            cnd_24c14c = t104 > ((r4 + 1) & 0xff);
            r0 = t104;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c14c) goto L_24c14c;
        }
        t105 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t107 = (u32)sub_308CEC(r5 + 0x10, 1);
        t108 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
        t109 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t110 = (u32)sub_30921C(r5 + 0x10, 0x41, 0, 0, f27, f25, 0, 0, 0.0f, 0.0f);
        t112 = xr.s1;
        t113 = (u32)sub_2FD338(0x2160, 0, 0, 0, f26, t112);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f21;
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x118) = f23;
        *G<float>(fr + 0x11c) = f24;
        t114 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t116 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t116;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f28 = f26;
        r4 = 0;
        if (t116 > 0) {
        L_24c228:
            t117 = (u32)sub_2F086C(r4);
            t120 = vcallx(t117, 3, 1, *G<u32>(*G<u32>(t117) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t121 = (u32)sub_3084E0();
            cnd_24c228 = t121 > ((r4 + 1) & 0xff);
            r0 = t121;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c228) goto L_24c228;
        }
        t122 = (u32)sub_308C28(r5 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t124 = (u32)sub_308CEC(r5 + 0x10, 0);
        t125 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f30);
        t126 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t127 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t127;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f30;
        r4 = 0;
        r6 = ((t127 > 0) ? r9 : r6);
        if (t127 > 0) {
        L_24c2a0:
            t128 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 1, 0, 0, f25);
            t129 = (u32)sub_3084E0();
            cnd_24c2a0 = t129 > ((r4 + 1) & 0xff);
            r0 = t129;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c2a0) goto L_24c2a0;
        }
        t130 = (u32)sub_2F9844(fr + 0xe8, 0x1d, 0, r3, f27, f25, 0, 0, f2, f3);
        t131 = (u32)sub_2FD338(0x2161, 0, 0, 0, f28, 0.0f);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f20;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f17;
        *G<float>(fr + 0x110) = f18;
        t132 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t134 = (u32)sub_3084E0();
        f26 = f27;
        r2 = 0;
        r1 = 0;
        r0 = t134;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f27 = f28;
        if (t134 > 0) {
        L_24c34c:
            t135 = (u32)sub_2F086C(r4);
            t138 = vcallx(t135, 3, 0, *G<u32>(*G<u32>(t135) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t139 = (u32)sub_3084E0();
            cnd_24c34c = t139 > ((r4 + 1) & 0xff);
            r0 = t139;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c34c) goto L_24c34c;
        }
        t140 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t142 = (u32)sub_308CEC(r5 + 0x10, 1);
        t143 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
        t144 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t145 = (u32)sub_2FD338(0x2162, 0, 0, 0, f27, 0.0f);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f21;
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x118) = f23;
        *G<float>(fr + 0x11c) = f24;
        t146 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t147 = xr.r1;
        r1 = t147;
        r0 = t146;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        goto L_24c418;
    L_24c418:
        t148 = (u32)sub_3084E0();
        r0 = t148;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t148 > 0) {
        L_24c428:
            t149 = (u32)sub_2F086C(r4);
            t152 = vcallx(t149, 3, 1, *G<u32>(*G<u32>(t149) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t153 = (u32)sub_3084E0();
            cnd_24c428 = t153 > ((r4 + 1) & 0xff);
            r0 = t153;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c428) goto L_24c428;
        }
        t154 = (u32)sub_308C28(r5 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t156 = (u32)sub_308CEC(r5 + 0x10, 0);
        t157 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f30);
        t158 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t159 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r8;
        t161 = (u32)sub_3085D8(fr + 0xe8, 2, 0, 1, f31, 0.0f, *G<u32>(fr + 0));
        t163 = (u32)sub_2EEFC8(0x19, 0, 0, 1, f26, f25, 0, 0, 0.0f, 0.0f);
        t164 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t164;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r7 = ((t164 > 0) ? r9 : r7);
        if (t164 > 0) {
        L_24c4e4:
            t165 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 4, 0, 0, f25);
            t166 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
            t167 = (u32)sub_3084E0();
            cnd_24c4e4 = t167 > ((r4 + 1) & 0xff);
            r0 = t167;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c4e4) goto L_24c4e4;
        }
        t168 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
        t169 = (u32)sub_2FD338(0x2163, 0, 0, 0, f27, 0.0f);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f20;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f17;
        *G<float>(fr + 0x110) = f18;
        t170 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t172 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t172;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t172 > 0) {
        L_24c588:
            t173 = (u32)sub_2F086C(r4);
            t176 = vcallx(t173, 3, 0, *G<u32>(*G<u32>(t173) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t177 = (u32)sub_3084E0();
            cnd_24c588 = t177 > ((r4 + 1) & 0xff);
            r0 = t177;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c588) goto L_24c588;
        }
        t178 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t180 = (u32)sub_308CEC(r5 + 0x10, 1);
        t181 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
        t182 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t183 = (u32)sub_30921C(r5 + 0x10, 0x45, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
        t186 = (u32)sub_2F484C(0x173, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t187 = (u32)sub_2FD338(0x2164, 0, 0, 0, f27, 0.0f);
        t188 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t189 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t190 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t190;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.5f;
        r4 = 0;
        if (t190 > 0) {
        L_24c658:
            t191 = (u32)sub_2FE418(r9 + (((r4 << 3) - r4) << 2), 6, 0, 0, f25);
            t192 = (u32)sub_308C28(r9 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t194 = (u32)sub_3084E0();
            cnd_24c658 = t194 > ((r4 + 1) & 0xff);
            r0 = t194;
            r6 = r9 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c658) goto L_24c658;
        }
        t195 = (u32)sub_2EDE0C(r5 + 0x28, 0, 0);
        t196 = (u32)sub_2EE344(r5 + 0x28);
        t197 = (u32)sub_2EEFB4(1);
        t199 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t200 = (u32)sub_2EEF20(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t201 = (u32)sub_3049F8(0x41, 0);
        t202 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t204 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r2 = 0;
        r1 = 0;
        r0 = t204;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24c720: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24c720, u32, sub_24C720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x1d);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x1d, 1);
    }
    return r0;
}

// 0x24c74c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x24c74c, u32, sub_24C74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cc168;
    t1 = (u32)sub_2EE220(r0 + 0x28, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x24c774: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24c774, u32, sub_24C774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x1d);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x1d;
        return sub_2E91F4(0x1f, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24c7b0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24c7b0, u32, sub_24C7B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24c7b4: machine-generated draft
// not decompiled yet: sub_306494, sub_306590, sub_3085D8, sub_308710
GFUNC(0x24c7b4, u32, sub_24C7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306590(0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24c808: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2EE7A0, sub_2EEFB4, sub_2EEFC8, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9778, sub_2FD338, sub_303FB4, sub_3041FC, sub_3049F8, sub_305B7C, sub_305D18, sub_306494, sub_306590, sub_30788C, sub_3078A0, sub_307C54, sub_3085D8, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A6B4
GFUNC(0x24c808, u32, sub_24C808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t7{};
    float t19{}, t20{}, t21{}, t29{}, t39{}, t42{}, t46{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_306590(0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2EEFB4(0);
        t4 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_309358(0x40);
        t6 = (u32)sub_30A6B4(fr + 8, t5);
        t7 = (u32)sub_30921C(fr + 8, 0x5a, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t10 = (u32)sub_2EE7A0(fr + 8, r4 + 0x10, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t11 = (u32)sub_2F4BA4(fr + 8);
        t12 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 160.0f;
        *G<float>(fr + 0x28) = 0.0f;
        *G<u32>(fr + 0) = fr + 0x20;
        t14 = (u32)sub_3085D8(fr + 8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t16 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        t17 = (u32)sub_306494();
        t18 = *G<u32>(t17 + 0x10);
        t19 = *G<float>(t18 + 0x14);
        t20 = *G<float>(t18 + 0x18);
        t21 = *G<float>(t18 + 0x1c);
        *G<float>(fr + 0x20) = t19 - 100.0f;
        *G<float>(fr + 0x24) = t20;
        *G<float>(fr + 0x28) = t21;
        *G<u32>(fr + 0) = 0;
        t22 = (u32)sub_2F4C20(fr + 8, fr + 0x20, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t23 = (u32)sub_2F4BA4(fr + 8);
        *G<u32>(fr + 0) = 0;
        t24 = (u32)sub_2EE7A0(fr + 8, r4 + 0x10, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t25 = (u32)sub_2EE7A0(r4 + 0x10, fr + 8, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t26 = (u32)sub_2F4BA4(r4 + 0x10);
        t27 = (u32)sub_30921C(fr + 8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = xr.s1;
        t30 = (u32)sub_307C54(0x11b);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r14 = 0;
        f16 = 0.0f;
        f18 = 1.0f;
        r3 = 0;
        f1 = t29;
        r2 = 0;
        f17 = 0.5f;
        r5 = 0;
        f19 = 0.20000000298023224f;
        if (t30 == 0) {
            t32 = (u32)sub_307C54(0x11c);
            t33 = xr.r1;
            r0 = t32;
            r1 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t32 == 0) {
                t34 = (u32)sub_307C54(0x11d);
                t35 = xr.r1;
                r0 = t34;
                r1 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t34 == 0) goto L_24ca0c;
            }
        }
        t36 = (u32)sub_305B7C(0x112, 1);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = f16;
        f0 = f18;
        if (t36 == 0) goto L_24ca48;
        t37 = (u32)sub_30921C(fr + 8, 0x5c, r2, r3, f0, f1, 0, 0, f2, f3);
        t39 = xr.s1;
        r1 = 0;
        r0 = 0x1e3b;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f19;
        f1 = t39;
        goto L_24ca68;
    L_24ca0c:
        t40 = (u32)sub_30921C(fr + 8, 0x5b, 0, r3, f18, f16, 0, 0, f2, f3);
        t42 = xr.s1;
        t43 = (u32)sub_2FD338(0x1e39, 0, 0, 0, f19, t42);
        r2 = 0;
        r1 = 0;
        r0 = t43;
        r3 = 0;
        r14 = 0;
        goto L_24ca6c;
    L_24ca48:
        t44 = (u32)sub_30921C(fr + 8, 0x5e, r2, r3, f0, f1, 0, 0, f2, f3);
        t46 = xr.s1;
        r1 = 0;
        r0 = 0x1e3a;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f19;
        f1 = t46;
    L_24ca68:
        t47 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_24ca6c:
        t48 = (u32)sub_309330(fr + 8);
        t49 = (u32)sub_3078A0(r4 + 0x2c, t48);
        t50 = (u32)sub_3041FC(r4 + 0x2c, 0, 0, 0, f18);
        t51 = (u32)sub_2E66E4(r4 + 0x2c, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_30788C(r4 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
        t56 = (u32)sub_308C28(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t58 = (u32)sub_308CEC(fr + 8, 0);
        t59 = (u32)sub_2F9778(r4 + 0x2c, 0x3e);
        t60 = (u32)sub_308D84(0x40, 0, 0, 0, 0.0f);
        t61 = (u32)sub_2EEFB4(1);
        t63 = (u32)sub_3049F8(0x28, 0);
        t64 = (u32)sub_305D18(0, 1);
        t65 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = xr.r1;
        r0 = t65;
        r14 = 0;
        r1 = t66;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x24cb60: machine-generated draft
// not decompiled yet: sub_303BCC
GFUNC(0x24cb60, u32, sub_24CB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_303BCC(r0);
}

// 0x24cb64: machine-generated draft
// not decompiled yet: sub_30804C, sub_309284, sub_321AB0
GFUNC(0x24cb64, u32, sub_24CB64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cc1a8;
    t1 = (u32)sub_309284(r0 + 0x2c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x24cb8c: machine-generated draft
// not decompiled yet: sub_2ED0EC, sub_2ED7F8, sub_2ED908, sub_2EDFC8, sub_2EEF20, sub_2EEFA0, sub_2EEFB4, sub_2F2ACC, sub_2F2B90, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE418, sub_303EEC, sub_303F58, sub_3049F8, sub_306494, sub_30804C, sub_30845C, sub_308980, sub_309330, sub_31B9F4
GFUNC(0x24cb8c, u32, sub_24CB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_308980();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 < 2) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, 0.0f);
        t5 = (u32)sub_2F2B90(0);
        t6 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x30) = 7250.0f;
        *G<float>(fr + 0x34) = 0.0f;
        *G<float>(fr + 0x38) = 13200.0f;
        t7 = (u32)sub_2EDFC8(fr + 0x30, 3, 1, 1, 100.0f);
        t8 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t11 = (u32)sub_2F2ACC(fr + 4);
        r0 = t11;
        f16 = 0.0f;
        f0 = 1.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = 0.0f;
        f17 = 0.5f;
        if (t11 != 0) {
            t12 = (u32)sub_2F9844(fr + 4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t13 = (u32)sub_2F9844(fr + 4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_309330(fr + 4);
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = -700.0f;
        t15 = (u32)sub_31B9F4(t14, fr + 0x24, fr + 0x30);
        *G<u32>(fr + 0) = 0;
        t16 = (u32)sub_2F4C20(fr + 4, fr + 0x30, 0, 0, 2.5f, f16, *G<u32>(fr + 0));
        t17 = (u32)sub_2F4BA4(fr + 4);
        t18 = (u32)sub_2ED908(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2FE418(fr + 4, 3, 0, 0, f16);
        t20 = (u32)sub_2FD338(0x1e3e, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t21 = (u32)sub_2FE418(fr + 4, 6, 0, 0, f16);
        t22 = (u32)sub_2ED7F8(r5, 0, 0, 0);
        t23 = (u32)sub_2F2B90(1);
        t24 = (u32)sub_2EEFB4(1);
        t26 = (u32)sub_3049F8(0x13, 0);
        t27 = (u32)sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = xr.r1;
        r4 = fr + 0x30;
        r0 = t28;
        r14 = 0;
        r1 = t29;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x24cd74: machine-generated draft
// not decompiled yet: sub_2F82A0, sub_303BCC
GFUNC(0x24cd74, u32, sub_24CD74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_2F82A0(2);
}

// 0x24cd88: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x24cd88, u32, sub_24CD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x24cd98: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24cd98, u32, sub_24CD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0xf);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0xd8, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0xd8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24cdec: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E66CC, sub_2E6794, sub_2ED7D4, sub_2ED878, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_307DC4, sub_307DD0, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x24cdec, u32, sub_24CDEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t10{}, t11{}, t111{}, t113{}, t114{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t137{}, t139{}, t14{}, t140{}, t143{}, t144{}, t145{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t74{}, t76{}, t77{}, t8{}, t80{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t95{}, t96{};
    float t44{};
    bool cnd_24cef8{}, cnd_24d1e4{}, cnd_24d270{}, cnd_24d36c{}, cnd_24d4f4{}, cnd_24d650{}, cnd_24d6e4{}, cnd_24d774{};
    const Frame fr(456);   // 456 bytes of locals
    t1 = (u32)sub_30A218(0xf);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<float>(fr + 0x154) = 8750.0f;
        *G<float>(fr + 0x158) = 350.0f;
        *G<float>(fr + 0x15c) = 6480.0f;
        *G<float>(fr + 0x148) = 8750.0f;
        *G<float>(fr + 0x14c) = 200.0f;
        *G<float>(fr + 0x150) = 5730.0f;
        t2 = (u32)sub_309358(0x14);
        t3 = (u32)sub_309340(fr + 0x100, t2);
        t4 = (u32)sub_309330(fr + 0x100);
        *G<u32>(fr + 0x13c) = *G<u32>(t4);
        *G<u32>(fr + 0x140) = *G<u32>(t4 + 4);
        *G<u32>(fr + 0x144) = *G<u32>(t4 + 8);
        *G<float>(fr + 0x118) = 50.0f;
        *G<float>(fr + 0x11c) = 0.0f;
        *G<float>(fr + 0x120) = 0.0f;
        t8 = (u32)sub_31B9F4(fr + 0x13c, fr + 0x118, fr + 0x124);
        t9 = (u32)sub_307DD0(fr + 0x100, fr + 0x124);
        t10 = (u32)sub_2EDFBC(r4 + 0xd8, 1);
        t11 = (u32)sub_2EDFBC(fr + 0x100, 1);
        t12 = (u32)sub_2EEFB4(1);
        t14 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c);
        t15 = (u32)sub_3084E0();
        r0 = t15;
        f16 = 8750.0f;
        r1 = 0;
        f19 = 340.0f;
        f20 = 5180.0f;
        f17 = 220.0f;
        f18 = 5540.0f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f21 = 0.0f;
        r5 = 0;
        r7 = fr + 8;
        if (t15 > 0) {
        L_24cef8:
            t16 = (u32)sub_2F086C(r5);
            t17 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t16, 0, 0, f0);
            t18 = (u32)sub_3084E0();
            cnd_24cef8 = t18 > ((r5 + 1) & 0xff);
            r0 = t18;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            r3 = 0;
            if (cnd_24cef8) goto L_24cef8;
        }
        *G<u32>(fr + 0) = 1;
        t19 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, 3.1415927410125732f, 0.5f, *G<u32>(fr + 0));
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x11c) = f21;
        *G<float>(fr + 0x120) = 6540.0f;
        *G<u32>(fr + 0) = 0;
        t20 = (u32)sub_2F4C20(r4 + 0xd8, fr + 0x118, 0, 0, f21, f21, *G<u32>(fr + 0));
        t21 = (u32)sub_2F4BA4(r4 + 0xd8);
        t22 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2FD338(0x1e3f, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t24 = (u32)sub_2EEFB4(1);
        t26 = (u32)sub_2EE83C(r4 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t27 = (u32)sub_2F2ACC(r4 + 0xd8);
        r3 = 0;
        f23 = 0.5f;
        f27 = 3.1415927410125732f;
        r5 = 1;
        f1 = f21;
        f0 = 1.0f;
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r14 = 0;
        f22 = f16;
        r8 = 0;
        f24 = 0.20000000298023224f;
        f25 = 0.30000001192092896f;
        f26 = 1.0f;
        if (t27 != 0) {
            t28 = (u32)sub_2F9844(r4 + 0xd8, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t29 = (u32)sub_2F9844(r4 + 0xd8, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r5;
        t30 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, f27, f23, *G<u32>(fr + 0));
        *G<float>(fr + 0x118) = f22;
        *G<float>(fr + 0x11c) = f21;
        *G<float>(fr + 0x120) = 6000.0f;
        *G<u32>(fr + 0) = r8;
        t31 = (u32)sub_2F4C20(r4 + 0xd8, fr + 0x118, 0, 0, 3.5f, f21, *G<u32>(fr + 0));
        t32 = (u32)sub_304448(r4 + 0xf4);
        t33 = (u32)sub_303CA0(r4 + 0xf4, fr + 0x154, fr + 0x148, 3, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_2AF770(r4 + 0xf4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t34;
        r14 = 0;
        f23 = 6000.0f;
        r5 = ((t34 != 0) ? 0x45ce4000 : r5);
        f27 = 655.0f;
        if (t34 != 0) {
        L_24d0c0:
            t35 = (u32)sub_2ED7D4(r4 + 0xf4, 0, 0, r3, 0.0f, f1);
            t36 = (u32)sub_307DC4(r4 + 0xf4);
            t37 = *G<u32>(t36 + 8);
            r0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r5 > (s32)t37) {
                t38 = (u32)sub_2EDE0C(r4 + 0xf4, 1, 0);
                t39 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f27);
                t40 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
                t41 = (u32)sub_2E6794(fr + 0x100, 0x41, 0, 0, f27);
                t42 = (u32)sub_30921C(fr + 0x100, 0x47, 0, 0, f26, f21, 0, 0, 0.0f, f3);
                t44 = xr.s1;
                t45 = (u32)sub_303FB4(0x76, 0, 0, 0, 0.0f, t44, 0, 0, 0.0f, 0.0f);
                t46 = xr.r1;
                r2 = 0;
                r1 = t46;
                r0 = t45;
                r3 = 0;
                r14 = 0;
            } else {
                t47 = (u32)sub_2F4CF8();
                t48 = (u32)sub_2AF770(r4 + 0xf4);
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t48 != 0) goto L_24d0c0;
            }
        }
        t49 = (u32)sub_2EE858(r4 + 0xf4, 0, 0, r3, 0.0f, f1);
        t50 = (u32)sub_3084E0();
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t50 > 0) {
        L_24d1e4:
            t51 = (u32)sub_2F086C(r5);
            t54 = vcallx(t51, 3, 0, *G<u32>(*G<u32>(t51) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t55 = (u32)sub_3084E0();
            cnd_24d1e4 = t55 > ((r5 + 1) & 0xff);
            r0 = t55;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d1e4) goto L_24d1e4;
        }
        t56 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x118) = f22;
        *G<float>(fr + 0x11c) = f21;
        *G<float>(fr + 0x120) = f23;
        t58 = (u32)sub_2EF1FC(fr + 0x118, 3, 1);
        t59 = (u32)sub_2EEFC8(1, 0, 0, 1, f26, f21, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_3084E0();
        r0 = t60;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        f22 = f26;
        r5 = 0;
        f23 = ((t60 > 0) ? 0.10000000149011612f : f23);
        if (t60 > 0) {
        L_24d270:
            *G<u32>(fr + 0) = r8;
            t61 = (u32)sub_2EE70C(r7 + (((r5 << 3) - r5) << 2), fr + 0x13c, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
            t62 = (u32)sub_2E6794(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f);
            t63 = (u32)sub_3084E0();
            cnd_24d270 = t63 > ((r5 + 1) & 0xff);
            r0 = t63;
            r6 = r7 + (((r5 << 3) - r5) << 2);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d270) goto L_24d270;
        }
        t64 = (u32)sub_2F5220(0, 0, 0, 0, 1.5f);
        t65 = (u32)sub_2FD338(0x1e40, 0, 0, 0, f24, 0.0f);
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x124) = f16;
        *G<float>(fr + 0x128) = f17;
        *G<float>(fr + 0x12c) = f18;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x120) = f20;
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x104);
        *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x108);
        *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x109);
        *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x10a);
        *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x10b);
        *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x110);
        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x114);
        *G<u32>(fr + 0xe8) = 0x4c824c;
        t74 = (u32)sub_304378(r4 + 0xf4, fr + 0x118, fr + 0x124, 0x5b8c20);
        t76 = (u32)sub_3084E0();
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x4c824c;
        r8 = fr + 0xe8;
        r5 = 0;
        if (t76 > 0) {
        L_24d36c:
            t77 = (u32)sub_2F086C(r5);
            t80 = vcallx(t77, 3, 1, *G<u32>(*G<u32>(t77) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t81 = (u32)sub_3084E0();
            cnd_24d36c = t81 > ((r5 + 1) & 0xff);
            r0 = t81;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d36c) goto L_24d36c;
        }
        t82 = (u32)sub_308C28(r8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t84 = (u32)sub_308CEC(r8, 0);
        t86 = (u32)sub_2EEF84(*G<u32>(r8 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t87 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, 520.0f);
        t88 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t89 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, 520.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t93 = (u32)sub_3085D8(r4 + 0xd8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t95 = (u32)sub_2F9844(r4 + 0xd8, 0x1f, 1, 0, f22, f21, 0, 0, 0.0f, 0.0f);
        t96 = (u32)sub_2FD338(0x1e41, 0, 0, 0, f24, 0.0f);
        *G<u32>(fr + 0x118) = *G<u32>(fr + 0x154);
        *G<u32>(fr + 0x11c) = *G<u32>(fr + 0x158);
        *G<u32>(fr + 0x120) = *G<u32>(fr + 0x15c);
        *G<u32>(fr + 0x124) = *G<u32>(fr + 0x148);
        *G<u32>(fr + 0x128) = *G<u32>(fr + 0x14c);
        *G<u32>(fr + 0x12c) = *G<u32>(fr + 0x150);
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x104);
        *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x108);
        *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x109);
        *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x10a);
        *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x10b);
        *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x110);
        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x114);
        *G<u32>(fr + 0xe8) = r6;
        t111 = (u32)sub_304378(r4 + 0xf4, fr + 0x118, fr + 0x124, 0x5b8c20);
        t113 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t113;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f23 = 520.0f;
        r8 = fr + 0xe8;
        r5 = 0;
        if (t113 > 0) {
        L_24d4f4:
            t114 = (u32)sub_2F086C(r5);
            t117 = vcallx(t114, 3, 0, *G<u32>(*G<u32>(t114) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t118 = (u32)sub_3084E0();
            cnd_24d4f4 = t118 > ((r5 + 1) & 0xff);
            r0 = t118;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d4f4) goto L_24d4f4;
        }
        t119 = (u32)sub_308C28(r8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t121 = (u32)sub_308CEC(r8, 1);
        t123 = (u32)sub_2EEF84(*G<u32>(r8 + 4), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t124 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f27);
        t125 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t126 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, f27, 0.0f, 0, 0, 0.0f, 0.0f);
        t128 = (u32)sub_2FD338(0x1e42, 0, 0, 0, f24, 0.0f);
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x124) = f16;
        *G<float>(fr + 0x128) = f17;
        *G<float>(fr + 0x12c) = f18;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x120) = f20;
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x104);
        *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x108);
        *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x109);
        *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x10a);
        *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x10b);
        *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x110);
        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x114);
        *G<u32>(fr + 0xe8) = r6;
        t137 = (u32)sub_304378(r4 + 0xf4, fr + 0x118, fr + 0x124, 0x5b8c20);
        t139 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t139;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0xe8;
        r5 = 0;
        if (t139 > 0) {
        L_24d618:
            t140 = (u32)sub_2F086C(r5);
            r0 = t140;
            r1 = 0;
            r14 = 0;
            goto L_24d650;
        L_24d650:
            t143 = vcallx(r0, 3, 1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t144 = (u32)sub_3084E0();
            cnd_24d650 = t144 > ((r5 + 1) & 0xff);
            r1 = 0;
            r2 = 0;
            r0 = t144;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d650) goto L_24d618;
        }
        t145 = (u32)sub_308C28(r8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t147 = (u32)sub_308CEC(r8, 0);
        t149 = (u32)sub_2EEF84(*G<u32>(r8 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t150 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f23);
        t151 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t152 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
        t154 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t154;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t154 > 0) {
        L_24d6e4:
            t155 = (u32)sub_2F086C(r5);
            t156 = (u32)sub_2FE420(t155, 2, 0, 0, f21);
            t157 = (u32)sub_3084E0();
            cnd_24d6e4 = t157 > ((r5 + 1) & 0xff);
            r0 = t157;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d6e4) goto L_24d6e4;
        }
        t158 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f22, f21, 0, 0, f2, f3);
        t159 = (u32)sub_2FD338(0x1e43, 0, 0, 0, f24, 0.0f);
        t160 = (u32)sub_303F58(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t161 = (u32)sub_2ED878(0, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t162 = (u32)sub_3084E0();
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t162;
        r14 = 0;
        r5 = 0;
        if (t162 > 0) {
        L_24d774:
            t163 = (u32)sub_2F086C(r5);
            t164 = (u32)sub_2FE420(t163, 6, 0, 0, f21);
            t165 = (u32)sub_2E66CC(r7 + (((r5 << 3) - r5) << 2));
            t166 = (u32)sub_3084E0();
            cnd_24d774 = t166 > ((r5 + 1) & 0xff);
            r0 = t166;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d774) goto L_24d774;
        }
        t167 = (u32)sub_2EE83C(r4 + 0xd8, 0, 0, 0, f21, 0.0f, 0, 0, f2);
        t168 = (u32)sub_2EEFC8(1, 0, 0, 1, f22, f21, 0, 0, 0.0f, 0.0f);
        t169 = (u32)sub_2EE344(r4 + 0xf4);
        t170 = (u32)sub_2EEFB4(1);
        t172 = (u32)sub_2EDE0C(r4 + 0xf4, 0, 0);
        t173 = (u32)sub_308C28(fr + 0x100, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t175 = (u32)sub_308CEC(fr + 0x100, 1);
        t177 = (u32)sub_2EEF84(*G<u32>(fr + 0x104), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t178 = (u32)sub_307DD0(fr + 0x100, fr + 0x13c);
        t179 = (u32)sub_3049F8(0x15, 0);
        t180 = (u32)sub_303EEC(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t181 = (u32)sub_2EEF20(0, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t182 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        t183 = (u32)sub_309284(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t184 = xr.r1;
        r2 = 0;
        r1 = t184;
        r0 = t183;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24d898: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24d898, u32, sub_24D898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0xf);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0xf, 1);
    }
    return r0;
}

// 0x24d8c4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_321AB0
GFUNC(0x24d8c4, u32, sub_24D8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0x4cc1e8;
    t1 = (u32)sub_2EE220(r0 + 0xf4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2F9694(t2 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x24d8f0: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24d8f0, u32, sub_24D8F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0xf);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0xf;
        return sub_2E91F4(0xb, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24d930: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24d930, u32, sub_24D930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24d934: machine-generated draft
// not decompiled yet: sub_1B4874, sub_2EDFAC, sub_2F086C, sub_2F4C20, sub_2F5220, sub_2F58AC, sub_300C6C, sub_303F58, sub_303FB4, sub_30804C, sub_30845C, sub_3084E0, sub_309330
GFUNC(0x24d934, u32, sub_24D934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    bool cnd_24da2c{}, cnd_24da80{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = (u32)sub_3084E0();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r7 = t1;
    r10 = fr + 8;
    f17 = 0.0f;
    f19 = 0.30000001192092896f;
    f18 = 100.0f;
    f20 = 0.45000001788139343f;
    r11 = 0;
    f21 = 0.6000000238418579f;
    goto L_24da94;
L_24d96c:
    t2 = (u32)sub_2F086C(r4);
    t3 = (u32)sub_30845C(fr + 0x84, t2, 0, 0, f0);
    t4 = (u32)sub_309330(fr + 0x84);
    t5 = *G<u32>(t4);
    *G<u32>(r10 + ((r4 + (r4 << 1)) << 2)) = t5;
    t6 = *G<float>(t4 + 4);
    *G<float>((r10 + ((r4 + (r4 << 1)) << 2)) + 4) = t6;
    t7 = *G<u32>(t4 + 8);
    *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 8) = t7;
    r0 = t7;
    r1 = t5;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t6;
    r5 = r10 + ((r4 + (r4 << 1)) << 2);
    if (r4 == r6) {
        *G<u32>(fr + 0x80) = r0;
        *G<u32>(fr + 0x78) = r1;
        *G<float>(fr + 0x7c) = f0 - (f18 + (float)(s32)r8 * f18);
        t8 = (u32)sub_300C6C(fr + 0x84, 1, 0, 0, f17, f20, 0, 0, f17);
        r9 = 1;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t8;
        f16 = (float)(s32)r8 * f19;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x78) = *G<u32>(r5 - 0xc);
        *G<u32>(fr + 0x7c) = *G<u32>(r5 - 8);
        t11 = *G<u32>(r5 - 4);
        *G<u32>(fr + 0x80) = t11;
        r0 = t11;
        f16 = f19;
        r9 = 0;
    }
    *G<u32>(fr + 0) = r11;
    t12 = (u32)sub_2F4C20(fr + 0x84, fr + 0x78, r9, 0, f16, f17, *G<u32>(fr + 0));
    t13 = (u32)sub_30804C(fr + 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = xr.r1;
    cnd_24da2c = (s32)r7 > (s32)(r4 + 1);
    r3 = 0;
    r2 = 0;
    r1 = t14;
    r0 = t13;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_24da2c) goto L_24d96c;
    if (r6 == 0) {
        t15 = (u32)sub_303FB4(0x59, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t17 = (u32)sub_303F58(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    cnd_24da80 = (s32)(r6 + 1) >= (s32)3;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    if (cnd_24da80) goto L_24daa4;
L_24da94:
    r4 = (((s32)r6 < (s32)r7) ? r6 : r4);
    r8 = (((s32)r6 < (s32)r7) ? (3 - r6) : r8);
    if ((s32)r6 < (s32)r7) goto L_24d96c;
L_24daa4:
    t19 = (u32)sub_2F086C(0);
    t20 = (u32)sub_30845C(fr + 0xa4, t19, 0, 0, f0);
    t21 = (u32)sub_309330(fr + 0xa4);
    t22 = (u32)sub_1B4874(t21);
    t24 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0x889897b1, 0x22dfba65, 0);
    t25 = (u32)sub_2EDFAC(4, 0);
    t26 = (u32)sub_30804C(fr + 0xa4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return t26;
}

// 0x24db30: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24db30, u32, sub_24DB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24db34: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24db34, u32, sub_24DB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0x11);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24db88: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E8F8C, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_307B84, sub_307DC4, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24

// 0x24e1d0: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24e1d0, u32, sub_24E1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x11);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x11, 1);
    }
    return r0;
}

// 0x24e1fc: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24e1fc, u32, sub_24E1FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc248;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24e21c: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24e21c, u32, sub_24E21C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0x13);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24e270: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E8F8C, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_307B84, sub_307DC4, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24

// 0x24e8b4: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24e8b4, u32, sub_24E8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x13);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x13, 1);
    }
    return r0;
}

// 0x24e8e0: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24e8e0, u32, sub_24E8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc268;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24e900: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24e900, u32, sub_24E900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0x12);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24e954: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E8F8C, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_307B84, sub_307DC4, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24

// 0x24ef98: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24ef98, u32, sub_24EF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x12);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x12, 1);
    }
    return r0;
}

// 0x24efc4: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24efc4, u32, sub_24EFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc288;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24efe4: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24efe4, u32, sub_24EFE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0x14);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24f038: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E8F8C, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_307B84, sub_307DC4, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24

// 0x24f67c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24f67c, u32, sub_24F67C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x14);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x14, 1);
    }
    return r0;
}

// 0x24f6a8: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24f6a8, u32, sub_24F6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc2a8;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24f6c8: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24f6c8, u32, sub_24F6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x15);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x15;
        return sub_2E91F4(0x11, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24f708: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24f708, u32, sub_24F708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24f70c: machine-generated draft
// not decompiled yet: sub_307F4C, sub_3085D8, sub_309358, sub_30A218
GFUNC(0x24f70c, u32, sub_24F70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30A218(0x16);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_309358(0x1c);
        t3 = (u32)sub_307F4C(r4 + 0x10, t2);
        *G<u32>(fr + 0) = 0x5b8c38;
        t5 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t7 = (u32)sub_3085D8(r4 + 0x10, 2, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t9 = (u32)sub_3085D8(r4 + 0x10, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        r5 = 0x5b8c38;
    }
    return r0;
}

// 0x24f7b0: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2CD688, sub_2D5C7C, sub_2E5910, sub_2E66CC, sub_2E66E4, sub_2E6794, sub_2E8AA4, sub_2E8DB8, sub_2E8F8C, sub_2ED068, sub_2ED7D4, sub_2ED878, sub_2EDBA8, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEEC4, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F2ACC, sub_2F484C, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2F9D0C, sub_2FD338, sub_2FE418, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_3041C8, sub_3041FC, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_30788C, sub_3078A0, sub_307DC4, sub_307DD0, sub_30804C, sub_3083BC, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x251cc8: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4
GFUNC(0x251cc8, u32, sub_251CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_30A1B4(0x16, 1);
}

// 0x251ce0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0, sub_322B24

// 0x251d54: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x251d54, u32, sub_251D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x16);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x16;
        return sub_2E91F4(0x12, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x251d94: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x251d94, u32, sub_251D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x251d98: machine-generated draft
// not decompiled yet: sub_3085D8, sub_30A218
GFUNC(0x251d98, u32, sub_251D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30A218(0x17);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0x5b8c38;
        t2 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t6 = (u32)sub_3085D8(r4 + 0x10, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t8 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t9 = xr.r1;
        r5 = 0x5b8c38;
        f16 = 0.0f;
        r3 = 0;
        r2 = 0;
        r1 = t9;
        r0 = t8;
        r14 = 0;
    }
    return r0;
}

// 0x251e44: machine-generated draft
// not decompiled yet: sub_2E5910, sub_2E66CC, sub_2E6794, sub_2E69AC, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE7A0, sub_2EE858, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE418, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_3041FC, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_30788C, sub_3078A0, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x252b7c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4
GFUNC(0x252b7c, u32, sub_252B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_30A1B4(0x17, 1);
}

// 0x252b94: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0, sub_322B24

// 0x252be8: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x252be8, u32, sub_252BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x17);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x17;
        return sub_2E91F4(0x13, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x252c28: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x252c28, u32, sub_252C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x252c2c: machine-generated draft
GFUNC(0x252c2c, u32, sub_252C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x40); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : r0) != 0)) ? 1 : ((t1 == 0) ? t2 : r0));
    return t3;
}

// 0x252c44: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x252c44, u32, sub_252C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(0x540988);
    r0 = 0x540978;
    r5 = t1;
    if (r1 != 0) {
        t2 = (u32)sub_320294(r5 + 0x58, 0, 0, r3);
        t4 = (u32)sub_320260(r5, r1);
        return sub_320240(r5 + 0x58);
    }
    return r0;
}

// 0x252c88: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x252c88, u32, sub_252C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x540988);
    t2 = *G<u8>(0x54097a);
    t3 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_320194(t1, r1, r2, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = (u32)sub_320240(t1 + 0x58);
    return t5;
}

// 0x252cec: machine-generated draft
GFUNC(0x252cec, u32, sub_252CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x252cf0: machine-generated draft
GFUNC(0x252cf0, u32, sub_252CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t51{}, t54{}, t55{}, t57{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t16{}, t19{}, t20{}, t25{}, t27{}, t29{}, t33{}, t37{}, t40{}, t42{}, t46{}, t50{}, t58{};
    bool cnd_252d10{}, cnd_252d88{}, cnd_252e40{}, cnd_252ec4{}, cnd_252f98{}, cnd_252fe8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x34);
    r8 = r2;
    r10 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        if ((r0 & 4) == 0) { *G<u8>(r10 + 0x34) = (((r0 & 4) == 0) ? (r0 | 4) : r0); }
        cnd_252d10 = (r0 & 4) != 0;
        r0 = (((r0 & 4) == 0) ? (r0 | 4) : r0);
        if (cnd_252d10) goto L_252ffc;
    }
    t2 = *G<u32>(r10 + 0xc);
    t3 = *G<u32>(t2 + 0x10);
    t4 = *G<u32>(t3 + (t2 + (r1 << 2)));
    *G<u32>(fr + 0) = t2 + t4;
    *G<u32>(fr + 4) = (t2 + t4) + 0x18;
    t6 = *G<u8>(*G<u32>(fr + 0) + 0x14);
    r0 = t6;
    r11 = 0;
    r1 = t4;
    r2 = t3;
    if ((s32)t6 > (s32)0) {
        f21 = 0.0f;
        f18 = 0.0010000000474974513f;
        f19 = -0.0010000000474974513f;
        f20 = 0.5f;
    L_252d64:
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(t7 + (r11 << 2));
        t10 = *G<u32>(t9 + t8);
        r0 = 0xbeafb3bd + t10;
        r1 = t10;
        r2 = t9;
        r6 = t9 + t8;
        r9 = (t9 + t8) + 8;
        if ((0xbeafb3bd + t10) != 0) {
            cnd_252d88 = (r0 - 0x2000000) == 0x60000;
            r0 = r0 - 0x2060000;
            if (cnd_252d88) goto L_252f84;
            if (r0 != 0x6000000) goto L_252fe8;
        } else {
            t11 = *G<u8>(r6 + 4);
            t12 = *G<float>(r10 + 0x10);
            r0 = t11;
            f17 = t12;
            r5 = 0;
            f16 = (((s32)t11 > (s32)0) ? f21 : f16);
            if ((s32)t11 <= (s32)0) goto L_252fe8;
        L_252db8:
            t13 = *G<u32>(r9 + (r5 << 2));
            t14 = *G<u32>((t13 + r6) + 8);
            t15 = *G<u16>((t13 + r6) + 4);
            t16 = subf_2AF5CC(t14 + (t13 + r6), t15, 0, r3, f17, f1);
            t17 = *G<u8>((t13 + r6) + 1);
            r0 = t17;
            f0 = t16;
            r4 = t13 + r6;
            r1 = t15;
            r7 = t14 + (t13 + r6);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = f16;
            if (t17 != 0) {
                if (r0 == 1) goto L_252e54;
                if (r0 != 2) goto L_252e14;
                goto L_252e68;
            }
            t18 = *G<u32>(r10 + 0x30);
            if ((t18 & 1) != 0) { t19 = *G<float>(r10 + 0x20); }
            r1 = t18;
            f1 = (((t18 & 1) != 0) ? t19 : f1);
            if ((t18 & 1) == 0) goto L_252e14;
        L_252e0c:
            t20 = *G<float>(r7 + 4);
            f2 = t20;
            f1 = f1 - t20;
        L_252e14:
            t21 = *G<u8>(r4 + 1);
            *G<float>((r8 + 0x28) + (t21 << 2)) = f0 + f1;
            r1 = t21;
            r2 = (r8 + 0x28) + (t21 << 2);
            r0 = r8;
            f0 = f0 + f1;
            if (t21 < 8) {
                t22 = *G<u8>(r0 + 0xb7);
                *G<u8>(r8 + 0xb7) = t22 & 0xcf;
                r1 = t22 & 0xcf;
            }
            t23 = *G<u8>(r6 + 4);
            cnd_252e40 = (s32)t23 > (s32)(r5 + 1);
            r0 = t23;
            r5 = r5 + 1;
            if (cnd_252e40) goto L_252db8;
            goto L_252fe8;
        L_252e54:
            t24 = *G<u32>(r10 + 0x30);
            if ((t24 & 2) != 0) { t25 = *G<float>(r10 + 0x24); }
            r1 = t24;
            f1 = (((t24 & 2) != 0) ? t25 : f1);
            if ((t24 & 2) != 0) goto L_252e0c;
            goto L_252e14;
        L_252e68:
            t26 = *G<u32>(r10 + 0x30);
            if ((t26 & 4) != 0) { t27 = *G<float>(r10 + 0x28); }
            r1 = t26;
            f1 = (((t26 & 4) != 0) ? t27 : f1);
            if ((t26 & 4) != 0) goto L_252e0c;
            goto L_252e14;
        }
        t28 = *G<u8>(r6 + 4);
        t29 = *G<float>(r10 + 0x10);
        r0 = t28;
        f0 = t29;
        r12 = 0;
        if ((s32)t28 <= (s32)0) goto L_252fe8;
    L_252e90:
        t30 = *G<u32>(r9 + (r12 << 2));
        t31 = *G<u32>((t30 + r6) + 8);
        t32 = *G<u16>((t30 + r6) + 4);
        r0 = t32;
        r1 = t31;
        r2 = (t30 + r6) + t31;
        if (t32 != 1) {
            t33 = *G<float>(r2);
            f1 = f0;
            f2 = t33;
            if (!(f0 <= t33)) goto L_252ef4;
        }
        r0 = *G<u16>(r2 + 4);
    L_252ec4:
        t35 = *G<u8>(r8 + 0xb7);
        *G<u8>(r8 + 0xb7) = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t35 & 0xfe);
        t36 = *G<u8>(r6 + 4);
        cnd_252ec4 = (s32)t36 > (s32)(r12 + 1);
        r2 = t35 & 0xfe;
        r12 = r12 + 1;
        r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t35 & 0xfe);
        r0 = t36;
        if (cnd_252ec4) goto L_252e90;
        goto L_252fe8;
    L_252ef4:
        t37 = *G<float>((r2 + (r0 << 3)) - 8);
        if (t37 <= f0) { t38 = *G<u16>((r2 + (r0 << 3)) - 4); }
        t39 = (!(t37 <= f0) ? (((t37 <= f0) ? t38 : r0) - 1) : ((t37 <= f0) ? t38 : r0));
        f1 = f0;
        r1 = (!(t37 <= f0) ? 0 : (r2 + (r0 << 3)));
        f2 = t37;
        r0 = t39;
        if (t37 <= f0) goto L_252ec4;
    L_252f18:
        r3 = r0 - 1;
        if (!((r1 == (r0 - 1)) || (r1 == r0))) {
            t40 = *G<float>(r2 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3));
            t41 = (!(t40 > f0) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r1);
            r3 = (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1);
            f1 = f0;
            r4 = r2 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3);
            f2 = t40;
            r0 = ((t40 > f0) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r0);
            r1 = t41;
            goto L_252f18;
        }
        t42 = *G<float>(r2 + (r0 << 3));
        t43 = !(f19 < (f0 - t42)) || (!(f19 < (f0 - t42)) || !((f0 - t42) < f18));
        t44 = *G<u16>(((t43 != 0) ? (r2 + (r1 << 3)) : (r2 + (r0 << 3))) + 4);
        f1 = f0 - t42;
        r0 = t44;
        f2 = f18;
        f3 = t42;
        goto L_252ec4;
    L_252f84:
        t45 = *G<u8>(r6 + 4);
        t46 = *G<float>(r10 + 0x10);
        r0 = t45;
        f16 = t46;
        r5 = 0;
        if ((s32)t45 > (s32)0) {
        L_252f98:
            t47 = *G<u32>(r9 + (r5 << 2));
            t48 = *G<u32>((t47 + r6) + 8);
            t50 = subf_2AF5CC(t48 + (t47 + r6), *G<u16>((t47 + r6) + 4), 0, r3, f16, f1);
            t51 = *G<u8>((t47 + r6) + 1);
            t54 = vcallx(r8, 6, t51, ftou((t50 + f20)) & 0xff, *G<u32>(*G<u32>(r8) + 0x18), u2f(ftou((t50 + f20))), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t58 = xr.s1;
            t55 = *G<u8>(r6 + 4);
            cnd_252f98 = (s32)t55 > (s32)(r5 + 1);
            r0 = t55;
            r4 = t47 + r6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t58;
            r5 = r5 + 1;
            if (cnd_252f98) goto L_252f98;
        }
    L_252fe8:
        t57 = *G<u8>(*G<u32>(fr + 0) + 0x14);
        cnd_252fe8 = (s32)t57 > (s32)(r11 + 1);
        r0 = t57;
        r11 = r11 + 1;
        if (cnd_252fe8) goto L_252d64;
    }
L_252ffc:
    return r0;
}

// 0x25301c: machine-generated draft
// not decompiled yet: sub_2AF440, sub_3B0134, sub_3B02EC
GFUNC(0x25301c, u32, sub_25301C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t67{}, t68{}, t7{}, t75{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{};
    float t16{}, t28{}, t37{}, t42{}, t50{}, t56{}, t64{}, t82{}, t85{}, t87{};
    bool cnd_2530c8{}, cnd_2531e4{}, cnd_2532c0{}, cnd_2533c4{}, cnd_2533d4{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    t2 = *G<u8>(*G<u32>(fr + 0x38) + 0x34);
    r0 = t2;
    if ((t2 & 1) != 0) {
        if ((r0 & 2) != 0) goto L_2533e8;
        t3 = *G<u32>(fr + 0x38);
        *G<u8>(t3 + 0x34) = r0 | 2;
        r2 = r0 | 2;
        r0 = t3;
    }
    t5 = *G<u32>(*G<u32>(fr + 0x38) + 0xc);
    r0 = t5;
    if (t5 == 0) goto L_2533e8;
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(t6 + (r0 + (r1 << 2)));
    *G<u32>(fr + 4) = r0 + t7;
    *G<u32>(fr + 0xc) = (r0 + t7) + 0x18;
    t9 = *G<u8>(*G<u32>(fr + 4) + 0x14);
    r2 = t6;
    r1 = t7;
    r11 = 0;
    r0 = t9;
    if ((s32)t9 <= (s32)0) goto L_2533e8;
    f20 = 0.5f;
    f17 = 0.003921568859368563f;
    f18 = 0.0f;
    f19 = 255.0f;
    f21 = 0.0010000000474974513f;
    f22 = -0.0010000000474974513f;
L_2530a4:
    t10 = *G<u32>(fr + 0xc);
    t11 = *G<u32>(fr + 4);
    t12 = *G<u32>(t10 + (r11 << 2));
    t13 = *G<u32>(t12 + t11);
    r0 = 0xbcb2b3bd + t13;
    r1 = t13;
    r2 = t12;
    r6 = t12 + t11;
    r8 = (t12 + t11) + 8;
    if ((0xbcb2b3bd + t13) != 0) {
        cnd_2530c8 = (r0 - 0xd000000) == 0x70000;
        r0 = r0 - 0xd070000;
        if (cnd_2530c8) goto L_2532d4;
        if (r0 != 0x3000000) goto L_2533d4;
    } else {
        t14 = *G<u32>(fr + 0x38);
        t15 = *G<u32>(fr + 0x40);
        t16 = *G<float>(t14 + 0x10);
        *G<u8>(fr + 8) = *G<u8>(t14 + 0x2c);
        *G<u8>(fr + 9) = *G<u8>(*G<u32>(fr + 0x38) + 0x2d);
        *G<u8>(fr + 0xa) = *G<u8>(*G<u32>(fr + 0x38) + 0x2e);
        *G<u8>(fr + 0xb) = *G<u8>(*G<u32>(fr + 0x38) + 0x2f);
        t24 = *G<u8>(r6 + 4);
        r0 = t24;
        r9 = t15;
        r7 = fr + 8;
        r5 = 0;
        f16 = t16;
        if ((s32)t24 <= (s32)0) goto L_2533d4;
    L_25312c:
        t25 = *G<u32>(r8 + (r5 << 2));
        t26 = *G<u32>((t25 + r6) + 8);
        t27 = *G<u16>((t25 + r6) + 4);
        t28 = subf_2AF5CC(t26 + (t25 + r6), t27, 0, r3, f16, f1);
        *G<float>(fr + 0) = t28 + f20;
        t29 = *G<u8>((t25 + r6) + 1);
        r0 = t29;
        f0 = t28 + f20;
        r4 = t25 + r6;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 4) {
            if (r0 == 5) goto L_253194;
            if (r0 == 6) goto L_2531b0;
            if (r0 != 7) goto L_2531e4;
            goto L_2531cc;
        }
        t30 = *G<u8>(r7);
        *G<float>(fr + 0) = ((float)t30 * f17) * f0;
        r0 = t30;
        f1 = (float)t30 * f17;
        f0 = ((float)t30 * f17) * f0;
        goto L_2531e4;
    L_253194:
        t31 = *G<u8>(r7 + 1);
        *G<float>(fr + 0) = ((float)t31 * f17) * f0;
        r0 = t31;
        f1 = (float)t31 * f17;
        f0 = ((float)t31 * f17) * f0;
        goto L_2531e4;
    L_2531b0:
        t32 = *G<u8>(r7 + 2);
        *G<float>(fr + 0) = ((float)t32 * f17) * f0;
        r0 = t32;
        f1 = (float)t32 * f17;
        f0 = ((float)t32 * f17) * f0;
        goto L_2531e4;
    L_2531cc:
        t33 = *G<u8>(r7 + 3);
        *G<float>(fr + 0) = ((float)t33 * f17) * f0;
        r0 = t33;
        f1 = (float)t33 * f17;
        f0 = ((float)t33 * f17) * f0;
    L_2531e4:
        *G<float>(fr + 0x10) = f18;
        *G<float>(fr + 0x14) = f19;
        t34 = *G<u8>(r4 + 1);
        t36 = (!(*G<float>((!(f0 > f18) ? (fr + 0x10) : (fr + 0))) < f19) ? (fr + 0x14) : (!(f0 > f18) ? (fr + 0x10) : (fr + 0)));
        t37 = *G<float>(t36);
        t38 = (u32)sub_3B02EC(r9, t34, ftou(t37) & 0xff);
        t39 = *G<u8>(r6 + 4);
        cnd_2531e4 = (s32)t39 > (s32)(r5 + 1);
        r0 = t39;
        r1 = 0;
        r2 = ftou(t37) & 0xff;
        f0 = u2f(ftou(t37));
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_2531e4) goto L_25312c;
        goto L_2533d4;
    }
    t40 = *G<u32>(fr + 0x38);
    t41 = *G<u32>(fr + 0x40);
    t42 = *G<float>(t40 + 0x10);
    t43 = *G<u8>(r6 + 4);
    r0 = t43;
    r5 = t41;
    r4 = 0;
    f23 = t42;
    if ((s32)t43 <= (s32)0) goto L_2533d4;
L_253260:
    t44 = *G<u32>(r8 + (r4 << 2));
    t45 = *G<u32>(r5 + 0x2c);
    t46 = *G<u8>(t44 + r6);
    r0 = (t45 << 0x1c) >> 0x1e;
    r2 = t45;
    r1 = t44 + r6;
    r7 = t46;
    if (t46 < ((t45 << 0x1c) >> 0x1e)) {
        t47 = *G<u32>(r1 + 8);
        t48 = *G<u8>(r1 + 1);
        t50 = subf_2AF5CC(t47 + r1, *G<u16>(r1 + 4), 0, r3, f23, f1);
        t51 = (u32)sub_3B0134(r5);
        *G<float>((t51 + ((r7 + (r7 << 2)) << 2)) + (t48 << 2)) = t50;
        t52 = *G<u8>(r5 + 0x4d);
        *G<u8>(r5 + 0x4d) = t52 & 0xfb;
        r0 = (t51 + ((r7 + (r7 << 2)) << 2)) + (t48 << 2);
        f0 = t50;
        r9 = t48;
        r1 = t52 & 0xfb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t50;
    }
    t53 = *G<u8>(r6 + 4);
    cnd_2532c0 = (s32)t53 > (s32)(r4 + 1);
    r0 = t53;
    r4 = r4 + 1;
    if (cnd_2532c0) goto L_253260;
    goto L_2533d4;
L_2532d4:
    t54 = *G<u32>(fr + 0x38);
    t55 = *G<u32>(t54 + 0x14);
    r0 = t54;
    r9 = t55;
    if (t55 == 0) goto L_2533d4;
    t56 = *G<float>(r0 + 0x10);
    t57 = *G<u8>(r6 + 4);
    t58 = *G<u32>(fr + 0x40);
    f16 = t56;
    r0 = t57;
    r7 = t58;
    r4 = 0;
    if ((s32)t57 <= (s32)0) goto L_2533d4;
L_2532fc:
    t59 = *G<u32>(r8 + (r4 << 2));
    t60 = *G<u32>(r7 + 0x30);
    t61 = *G<u8>(t59 + r6);
    r0 = t59 + r6;
    r1 = t60 & 3;
    r2 = t61;
    if (t61 >= (t60 & 3)) goto L_2533c4;
    t62 = *G<u32>(r0 + 8);
    t63 = *G<u16>(r0 + 4);
    r1 = t62;
    r3 = r0 + t62;
    r0 = t63;
    if (t63 != 1) {
        t64 = *G<float>(r3);
        f0 = f16;
        f1 = t64;
        if (!(f16 <= t64)) goto L_253414;
    }
    r0 = *G<u16>(r3 + 4);
L_253340:
    t66 = *G<u32>((r9 + ((r0 + (r0 << 2)) << 2)) + 4);
    r10 = r0 + (r0 << 2);
    r5 = r9 + ((r0 + (r0 << 2)) << 2);
    r0 = t66;
    if (t66 != 0) {
        *G<u32>(fr + 0) = r2;
        t67 = *G<u32>(r7 + 0x34);
        t68 = *G<u32>(fr + 0);
        *G<u32>(t67 + (t68 << 5)) = *G<u32>(r9 + (r10 << 2));
        *G<u32>((t67 + (t68 << 5)) + 4) = *G<u32>(r5 + 4);
        *G<u16>((t67 + (t68 << 5)) + 8) = *G<u16>(r5 + 8);
        *G<u16>((t67 + (t68 << 5)) + 0xa) = *G<u16>(r5 + 0xa);
        *G<u16>((t67 + (t68 << 5)) + 0xc) = *G<u16>(r5 + 0xc);
        *G<u16>((t67 + (t68 << 5)) + 0xe) = *G<u16>(r5 + 0xe);
        t75 = *G<u8>(r5 + 0x10);
        *G<u32>((t67 + (t68 << 5)) + 0x10) = (0xf00 & (t75 << 8)) | (*G<u32>((t67 + (t68 << 5)) + 0x10) & 0xfffff0ff);
        t77 = (u32)sub_2AF440(t67 + (t68 << 5));
        t78 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t78 & 0xfb;
        r0 = t77;
        r2 = 0;
        r1 = t78 & 0xfb;
        r3 = 0;
        r14 = 0;
    }
L_2533c4:
    t79 = *G<u8>(r6 + 4);
    cnd_2533c4 = (s32)t79 > (s32)(r4 + 1);
    r0 = t79;
    r4 = r4 + 1;
    if (cnd_2533c4) goto L_2532fc;
L_2533d4:
    t81 = *G<u8>(*G<u32>(fr + 4) + 0x14);
    cnd_2533d4 = (s32)t81 > (s32)(r11 + 1);
    r0 = t81;
    r11 = r11 + 1;
    if (cnd_2533d4) goto L_2530a4;
L_2533e8:
    return r0;
L_253414:
    t82 = *G<float>((r3 + (r0 << 3)) - 8);
    if (t82 <= f16) { t83 = *G<u16>((r3 + (r0 << 3)) - 4); }
    t84 = (!(t82 <= f16) ? (((t82 <= f16) ? t83 : r0) - 1) : ((t82 <= f16) ? t83 : r0));
    f0 = f16;
    r1 = (!(t82 <= f16) ? 0 : (r3 + (r0 << 3)));
    f1 = t82;
    r0 = t84;
    if (t82 <= f16) goto L_253340;
L_253438:
    r12 = r0 - 1;
    if (!((r1 == (r0 - 1)) || (r1 == r0))) {
        t85 = *G<float>(r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3));
        t86 = (!(t85 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r1);
        r12 = (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1);
        f0 = f16;
        r5 = r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3);
        f1 = t85;
        r0 = ((t85 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r0);
        r1 = t86;
        goto L_253438;
    }
    t87 = *G<float>(r3 + (r0 << 3));
    t88 = !(f22 < (f16 - t87)) || (!(f22 < (f16 - t87)) || !((f16 - t87) < f21));
    t89 = *G<u16>(((t88 != 0) ? (r3 + (r1 << 3)) : (r3 + (r0 << 3))) + 4);
    f2 = f16;
    r0 = t89;
    f1 = f21;
    f0 = f16 - t87;
    goto L_253340;
}

// 0x2534a4: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x2534a4, u32, sub_2534A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(0x54097c);
    r0 = 0x540978;
    r5 = t1;
    if (r1 != 0) {
        t2 = (u32)sub_320294(r5 + 0x58, 0, 0, r3);
        t4 = (u32)sub_320260(r5, r1);
        return sub_320240(r5 + 0x58);
    }
    return r0;
}

// 0x2534e8: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x2534e8, u32, sub_2534E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x54097c);
    t2 = *G<u8>(0x54097a);
    t3 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_320194(t1, r1, r2, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = (u32)sub_320240(t1 + 0x58);
    return t5;
}

// 0x25354c: machine-generated draft
GFUNC(0x25354c, u32, sub_25354C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x253550: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9844, sub_2FD338, sub_303CA0, sub_304448, sub_3049F8, sub_306494, sub_307B84, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x253550, u32, sub_253550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_30A218(0x1e);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0xac, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0xac, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_2FD338(0x1c89, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_307B84(fr + 0, 0, 1);
        t7 = (u32)sub_304448(fr + 0);
        t8 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
        *G<float>(fr + 0xc8) = 8750.0f;
        *G<float>(fr + 0xcc) = 50.0f;
        *G<float>(fr + 0xd0) = 6750.0f;
        *G<float>(fr + 0xa0) = 8750.0f;
        *G<float>(fr + 0xa4) = 1187.5f;
        *G<float>(fr + 0xa8) = 8000.0f;
        t9 = (u32)sub_303CA0(fr + 0, fr + 0xa0, fr + 0xc8, 3, 2.0f, 8750.0f, 0, 0, 8000.0f, 1187.5f);
        t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2FD338(0x1c8a, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t12 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 2.0f);
        t13 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2EE344(fr + 0);
        t15 = (u32)sub_3049F8(0xa, 0);
        t16 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.20000000298023224f;
        f17 = 2.0f;
    }
    return r0;
}

// 0x2536a8: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x2536a8, u32, sub_2536A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x1e);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x1e, 1);
    }
    return r0;
}

// 0x2536d4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2536d4, u32, sub_2536D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2536d8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9844, sub_2FD338, sub_303CA0, sub_304448, sub_3049F8, sub_306494, sub_307B84, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x2536d8, u32, sub_2536D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_30A218(0x1f);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0xac, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0xac, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_2FD338(0x1cf8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_307B84(fr + 0, 0, 1);
        t7 = (u32)sub_304448(fr + 0);
        t8 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
        *G<float>(fr + 0xc8) = 8750.0f;
        *G<float>(fr + 0xcc) = 50.0f;
        *G<float>(fr + 0xd0) = 6750.0f;
        *G<float>(fr + 0xa0) = 8750.0f;
        *G<float>(fr + 0xa4) = 1187.5f;
        *G<float>(fr + 0xa8) = 8000.0f;
        t9 = (u32)sub_303CA0(fr + 0, fr + 0xa0, fr + 0xc8, 3, 2.0f, 8750.0f, 0, 0, 8000.0f, 1187.5f);
        t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2FD338(0x1cf9, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t12 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 2.0f);
        t13 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2EE344(fr + 0);
        t15 = (u32)sub_3049F8(0x3d, 0);
        t16 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.20000000298023224f;
        f17 = 2.0f;
    }
    return r0;
}

// 0x253830: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x253830, u32, sub_253830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x1f);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x1f, 1);
    }
    return r0;
}

// 0x25385c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x25385c, u32, sub_25385C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x253860: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9844, sub_2FD338, sub_303CA0, sub_304448, sub_3049F8, sub_306494, sub_307B84, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x253860, u32, sub_253860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_30A218(0x20);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0xac, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0xac, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_2FD338(0x209e, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_307B84(fr + 0, 0, 1);
        t7 = (u32)sub_304448(fr + 0);
        t8 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
        *G<float>(fr + 0xc8) = 8750.0f;
        *G<float>(fr + 0xcc) = 50.0f;
        *G<float>(fr + 0xd0) = 6750.0f;
        *G<float>(fr + 0xa0) = 8750.0f;
        *G<float>(fr + 0xa4) = 1187.5f;
        *G<float>(fr + 0xa8) = 8000.0f;
        t9 = (u32)sub_303CA0(fr + 0, fr + 0xa0, fr + 0xc8, 3, 2.0f, 8750.0f, 0, 0, 8000.0f, 1187.5f);
        t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2FD338(0x209f, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t12 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 2.0f);
        t13 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2EE344(fr + 0);
        t15 = (u32)sub_3049F8(0x26, 0);
        t16 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.20000000298023224f;
        f17 = 2.0f;
    }
    return r0;
}
