// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x12f7fc: machine-generated draft
EXTRA_RESULTS(0x12f7fc, 4)
GFUNC(0x12f7fc, u32, sub_12F7FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{}, f18{};
    u32 t3{};
    float t1{}, t2{};
    bool cnd_12f7fc{};
    cnd_12f7fc = (f1 - f0) == 0.0f;
    f18 = f0;
    f17 = f1 - f0;
    f0 = (((f1 - f0) == 0.0f) ? f0 : 0.0f);
    if (!(cnd_12f7fc)) {
        f16 = f2 - f18;
        if (f0 > (f2 - f18)) {
            t1 = subf_209D58(0, 0, 0, 0, -f16 / f17);
            f1 = 1.0f;
            f0 = t1 + 1.0f;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = f16 + (t1 + 1.0f) * f17;
        }
        t2 = subf_1FB1AC(0, 0, r2, 0, f16, f17, 0, 0, f2, f3);
        t3 = xr.r1;
        f0 = t2 + f18;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.s0 = f0, r0);
}

// 0x12f868: machine-generated draft
EXTRA_RESULTS(0x12f868, 4)
GFUNC(0x12f868, u32, sub_12F868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float f3{};
    f3 = f0;
    f0 = fselect((f2 > f1), f1, f2);
    if (!(f2 > f1)) {
        f0 = fselect((f0 < f3), f3, f0);
    }
    return (xr.s0 = f0, r0);
}

// 0x13f8a4: machine-generated draft
GFUNC(0x13f8a4, u32, sub_13F8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x13f8e0: machine-generated draft
GFUNC(0x13f8e0, u32, sub_13F8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x1429d8: machine-generated draft
// not decompiled yet: sub_143500, sub_1435D8, sub_1435F8, sub_143860, sub_143880, sub_1442DC, sub_144340, sub_144360, sub_144380, sub_1450EC, sub_145110, sub_1459F4, sub_145A8C, sub_145B34, sub_145BAC, sub_145CBC, sub_145DAC, sub_147C5C, sub_147C80, sub_147CA4, sub_1497A4, sub_14AD48, sub_28AD0C
GFUNC(0x1429d8, u32, sub_1429D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 ix_1429d8{}, t1{};
    t1 = (u32)sub_28AD0C();
    ix_1429d8 = r0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    switch (ix_1429d8) {
        case 0: goto L_142b0c;
        case 1: goto L_142a5c;
        case 2: goto L_142b0c;
        case 3: goto L_142a64;
        case 4: goto L_142a6c;
        case 5: goto L_142a74;
        case 6: goto L_142b0c;
        case 7: goto L_142a7c;
        case 8: goto L_142a84;
        case 9: goto L_142a8c;
        case 10: goto L_142a94;
        case 11: goto L_142a9c;
        case 12: goto L_142aa4;
        case 13: goto L_142aac;
        case 14: goto L_142ab4;
        case 15: goto L_142abc;
        case 16: goto L_142af4;
        case 17: goto L_142ac4;
        case 18: goto L_142ac4;
        case 19: goto L_142ae4;
        case 20: goto L_142acc;
        case 21: goto L_142ad4;
        case 22: goto L_142aec;
        case 23: goto L_142adc;
        case 24: goto L_142afc;
        case 25: goto L_142b04;
        case 26: goto L_142af4;
    }
    goto L_142b0c;
L_142a5c:
    return sub_143500(r0, r1, r2, r3);
L_142a64:
    return sub_143860(r0, r1, r2, r3);
L_142a6c:
    return sub_1442DC(r0, r1, r2, r3);
L_142a74:
    return sub_144340(r0, r1, r2, r3);
L_142a7c:
    return sub_1450EC(r0, r1, r2, r3);
L_142a84:
    return sub_143880(r0, r1, r2, r3);
L_142a8c:
    return sub_1435D8(r0, r1, r2, r3);
L_142a94:
    return sub_144360(r0, r1, r2, r3);
L_142a9c:
    return sub_145110(r0, r1, r2, r3);
L_142aa4:
    return sub_144380(r0, r1, r2, r3);
L_142aac:
    return sub_1435F8(r0, r1, r2, r3);
L_142ab4:
    return sub_145B34(r0, r1, r2, r3);
L_142abc:
    return sub_145CBC(r0, r1, r2, r3);
L_142ac4:
    return sub_147C80(r0, r1, r2, r3);
L_142acc:
    return sub_14AD48(r0, r1, r2, r3);
L_142ad4:
    return sub_145BAC(r0, r1, r2, r3);
L_142adc:
    return sub_147CA4(r0, r1, r2, r3);
L_142ae4:
    return sub_145DAC(r0, r1, r2, r3);
L_142aec:
    return sub_145A8C(r0, r1, r2, r3);
L_142af4:
    return sub_147C5C(r0, r1, r2, r3);
L_142afc:
    return sub_1459F4(r0, r1, r2, r3);
L_142b04:
    return sub_1497A4(r0, r1, r2, r3);
L_142b0c:
    return 0;
}

// 0x1459fc: machine-generated draft
// not decompiled yet: sub_186EF8, sub_1F6CE8, sub_28C4D0
GFUNC(0x1459fc, u32, sub_1459FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_1F6CE8(*G<u32>(0x2ef870), 0x1e, 0, r3, -1.0f, -1.0f);
    t4 = (u32)sub_186EF8(*G<u32>(0x2efa58));
    return sub_28C4D0(*G<u32>(0x2efa88), 0, 0, 0);
}

// 0x152f7c: machine-generated draft
// not decompiled yet: sub_1F8504
GFUNC(0x152f7c, u32, sub_152F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_152fec{}, cnd_152ffc{}, cnd_153008{}, cnd_153030{}, cnd_153040{}, cnd_15307c{}, cnd_15308c{}, cnd_1530a0{}, cnd_1530b0{}, cnd_15310c{}, cnd_153120{}, cnd_153134{}, cnd_153148{}, cnd_153188{}, cnd_153198{}, cnd_1531ac{}, cnd_1531c0{}, cnd_153230{}, cnd_153240{}, cnd_153254{}, cnd_153264{}, cnd_153294{}, cnd_1532a8{}, cnd_1532b8{}, cnd_1532dc{}, cnd_153328{}, cnd_153338{}, cnd_153348{}, cnd_153370{}, cnd_1533ac{}, cnd_1533bc{}, cnd_1533d0{}, cnd_1533e0{};
    u32 fl_152f7ca{}, fl_152f7cb{}, fl_152fa8a{}, fl_152fa8b{}, fl_152fc0a{}, fl_152fc0b{}, fl_152fd8a{}, fl_152fd8b{}, fl_153054a{}, fl_153054b{}, fl_1530c4a{}, fl_1530c4b{}, fl_1530dca{}, fl_1530dcb{}, fl_153160a{}, fl_153160b{}, fl_1531d4a{}, fl_1531d4b{}, fl_1531eca{}, fl_1531ecb{}, fl_153208a{}, fl_153208b{}, fl_15327ca{}, fl_15327cb{}, fl_1532f4a{}, fl_1532f4b{}, fl_15330ca{}, fl_15330cb{}, fl_153384a{}, fl_153384b{};
    t1 = *G<u32>(0x2ec8d0);
    t2 = ((r1 == 0x28729c00) ? (((r1 == 0x28729c00) ? (t1 + 0x400) : t1) + 0x28) : ((r1 == 0x28729c00) ? (t1 + 0x400) : t1));
    fl_152f7ca = r1;
    fl_152f7cb = 0x28729c00;
    r0 = 0x2ec8d0;
    r3 = 0x28729c00;
    r5 = 0;
    r4 = t2;
    r2 = r1 - 0x28729c00;
    if (r1 != 0x28729c00) {
        if ((s32)fl_152f7ca <= (s32)fl_152f7cb) {
            fl_152fa8a = r1;
            fl_152fa8b = 0xcd217000;
            r2 = 0xcd217000;
            r0 = r1 - 0xcd217000;
            r4 = ((r1 == 0xcd217000) ? (r4 + 0x1f8) : r4);
            if (r1 == 0xcd217000) goto L_1533f0;
            if ((s32)fl_152fa8a <= (s32)fl_152fa8b) {
                fl_152fc0a = r0;
                fl_152fc0b = 0xcff35c00;
                r2 = 0xcff35c00;
                r1 = r0 - 0xcff35c00;
                r4 = ((r0 == 0xcff35c00) ? (r4 + 0xa8) : r4);
                if (r0 == 0xcff35c00) goto L_1533f0;
                if ((s32)fl_152fc0a <= (s32)fl_152fc0b) {
                    fl_152fd8a = r1;
                    fl_152fd8b = 0xf4fd8000;
                    r2 = 0xf4fd8000;
                    r0 = r1 - 0xf4fd8000;
                    if (r1 == 0xf4fd8000) goto L_153404;
                    if ((s32)fl_152fd8a <= (s32)fl_152fd8b) {
                        cnd_152fec = ((r0 + 0x10c00000) + 0x3f8000) == 0;
                        r4 = ((((r0 + 0x10c00000) + 0x3f8000) == 0) ? (r4 + 0x1a4) : r4);
                        r0 = r0 + 0x10ff8000;
                        if (cnd_152fec) goto L_1533f0;
                        cnd_152ffc = (r0 + 0xf3da0400) == 0;
                        r1 = 0xf3da0400;
                        r0 = r0 - 0xc25fc00;
                        if (cnd_152ffc) goto L_1533f0;
                        cnd_153008 = (r0 - 0x2f40000) == 0x16c00;
                        r4 = (((r0 - 0x2f40000) == 0x16c00) ? (r4 + 0x310) : r4);
                        r0 = r0 - 0x2f56c00;
                        if (cnd_153008) goto L_1533f0;
                        goto L_15340c;
                    }
                    t3 = (((0x81ac800 + r1) == 0) ? ((((0x81ac800 + r1) == 0) ? (r4 + 0x400) : r4) + 0x178) : (((0x81ac800 + r1) == 0) ? (r4 + 0x400) : r4));
                    r0 = 0x81ac800 + r1;
                    r4 = t3;
                    if ((0x81ac800 + r1) == 0) goto L_1533f0;
                    cnd_153030 = (r0 + 0xfba0d400) == 0;
                    r1 = 0xfba0d400;
                    r4 = (((r0 + 0xfba0d400) == 0) ? (r4 + 0x4d0) : r4);
                    r0 = r0 - 0x45f2c00;
                    if (cnd_153030) goto L_1533f0;
                    cnd_153040 = (r0 - 0x900000) == 0x30800;
                    r4 = (((r0 - 0x900000) == 0x30800) ? (r4 + 0x5b0) : r4);
                    r0 = r0 - 0x930800;
                    if (cnd_153040) goto L_1533f0;
                    goto L_15340c;
                }
                fl_153054a = r0;
                fl_153054b = 0xe60fd000;
                r1 = 0xe60fd000;
                r2 = r0 - 0xe60fd000;
                r4 = ((r0 == 0xe60fd000) ? (r4 + 0x1c) : r4);
                if (r0 == 0xe60fd000) goto L_1533f0;
                if ((s32)fl_153054a <= (s32)fl_153054b) {
                    r0 = r2 + 0xc424000;
                    r4 = ((((r2 + 0xc400000) + 0x24000) == 0) ? (r4 + 0x3d4) : r4);
                    if (((r2 + 0xc400000) + 0x24000) == 0) goto L_1533f0;
                    cnd_15307c = (r0 - 0x6800000) == 0x1e400;
                    r4 = (((r0 - 0x6800000) == 0x1e400) ? (r4 + 0x540) : r4);
                    r0 = r0 - 0x681e400;
                    if (cnd_15307c) goto L_1533f0;
                    cnd_15308c = (r0 - 0x3000000) == 0xe3000;
                    r4 = (((r0 - 0x3000000) == 0xe3000) ? (r4 + 0x54) : r4);
                    r0 = r0 - 0x30e3000;
                    if (cnd_15308c) goto L_1533f0;
                    goto L_15340c;
                }
                cnd_1530a0 = (r0 + 0x189c1c00) == 0;
                r1 = 0x189c1c00;
                r4 = (((r0 + 0x189c1c00) == 0) ? (r4 + 0x268) : r4);
                r0 = r0 + 0x189c1c00;
                if (cnd_1530a0) goto L_1533f0;
                cnd_1530b0 = (r0 - 0x1100000) == 0xf9000;
                r4 = (((r0 - 0x1100000) == 0xf9000) ? (r4 + 0x8c) : r4);
                r0 = r0 - 0x11f9000;
                if (cnd_1530b0) goto L_1533f0;
                goto L_15340c;
            }
            fl_1530c4a = r1;
            fl_1530c4b = 0xf14e4c00;
            r2 = 0xf14e4c00;
            r0 = r1 - 0xf14e4c00;
            r4 = ((r1 == 0xf14e4c00) ? (r4 + 0x364) : r4);
            if (r1 == 0xf14e4c00) goto L_1533f0;
            if ((s32)fl_1530c4a <= (s32)fl_1530c4b) {
                t4 = ((r0 == 0xe7cf6400) ? (((r0 == 0xe7cf6400) ? (r4 + 0x400) : r4) + 0x1cc) : ((r0 == 0xe7cf6400) ? (r4 + 0x400) : r4));
                fl_1530dca = r0;
                fl_1530dcb = 0xe7cf6400;
                r1 = 0xe7cf6400;
                r4 = t4;
                r2 = r0 - 0xe7cf6400;
                if (r0 == 0xe7cf6400) goto L_1533f0;
                if ((s32)fl_1530dca <= (s32)fl_1530dcb) {
                    t5 = ((r2 == 0xf471a800) ? (((r2 == 0xf471a800) ? (r4 + 0x400) : r4) + 0x194) : ((r2 == 0xf471a800) ? (r4 + 0x400) : r4));
                    r0 = r2 - 0xf471a800;
                    r4 = t5;
                    if (r2 == 0xf471a800) goto L_1533f0;
                    t6 = (((r0 - 0xc00000) == 0x1a000) ? ((((r0 - 0xc00000) == 0x1a000) ? (r4 + 0x400) : r4) + 0xb4) : (((r0 - 0xc00000) == 0x1a000) ? (r4 + 0x400) : r4));
                    cnd_15310c = (r0 - 0xc00000) == 0x1a000;
                    r0 = r0 - 0xc1a000;
                    r4 = t6;
                    if (cnd_15310c) goto L_1533f0;
                    cnd_153120 = (r0 - 0x17c0000) == 0xe400;
                    r4 = (((r0 - 0x17c0000) == 0xe400) ? (r4 + 0x214) : r4);
                    r0 = r0 - 0x17ce400;
                    if (cnd_153120) goto L_1533f0;
                    goto L_15340c;
                }
                t7 = (((r0 + 0x10d64400) == 0) ? ((((r0 + 0x10d64400) == 0) ? (r4 + 0x400) : r4) + 0x108) : (((r0 + 0x10d64400) == 0) ? (r4 + 0x400) : r4));
                cnd_153134 = (r0 + 0x10d64400) == 0;
                r1 = 0x10d64400;
                r0 = r0 + 0x10d64400;
                r4 = t7;
                if (cnd_153134) goto L_1533f0;
                t8 = (((r0 + 0xf179e400) == 0) ? ((((r0 + 0xf179e400) == 0) ? (r4 + 0x400) : r4) + 0x7c) : (((r0 + 0xf179e400) == 0) ? (r4 + 0x400) : r4));
                cnd_153148 = (r0 + 0xf179e400) == 0;
                r1 = 0xf179e400;
                r0 = r0 - 0xe861c00;
                r4 = t8;
                if (cnd_153148) goto L_1533f0;
                goto L_15340c;
            }
            fl_153160a = r1;
            fl_153160b = 0x164fe000;
            r2 = 0x164fe000;
            r0 = r1 - 0x164fe000;
            r4 = ((r1 == 0x164fe000) ? (r4 + 0xe0) : r4);
            if (r1 == 0x164fe000) goto L_1533f0;
            if ((s32)fl_153160a <= (s32)fl_153160b) {
                r0 = r1 + 0xd749000;
                r4 = ((((r1 + 0xd700000) + 0x49000) == 0) ? (r4 + 0x70) : r4);
                if (((r1 + 0xd700000) + 0x49000) == 0) goto L_1533f0;
                cnd_153188 = (r0 - 0xd400000) == 0x1ac00;
                r4 = (((r0 - 0xd400000) == 0x1ac00) ? (r4 + 0x2d8) : r4);
                r0 = r0 - 0xd41ac00;
                if (cnd_153188) goto L_1533f0;
                cnd_153198 = (r0 - 0x7d00000) == 0x5e000;
                r4 = (((r0 - 0x7d00000) == 0x5e000) ? (r4 + 0x38) : r4);
                r0 = r0 - 0x7d5e000;
                if (cnd_153198) goto L_1533f0;
                goto L_15340c;
            }
            t9 = (((r0 - 0xd00000) == 0x3a400) ? ((((r0 - 0xd00000) == 0x3a400) ? (r4 + 0x400) : r4) + 0x1e8) : (((r0 - 0xd00000) == 0x3a400) ? (r4 + 0x400) : r4));
            cnd_1531ac = (r0 - 0xd00000) == 0x3a400;
            r0 = r0 - 0xd3a400;
            r4 = t9;
            if (cnd_1531ac) goto L_1533f0;
            cnd_1531c0 = (r0 + 0xf4bb3c00) == 0;
            r1 = 0xf4bb3c00;
            r4 = (((r0 + 0xf4bb3c00) == 0) ? (r4 + 0x1dc) : r4);
            r0 = r0 - 0xb44c400;
            if (cnd_1531c0) goto L_1533f0;
            goto L_15340c;
        }
        fl_1531d4a = r2;
        fl_1531d4b = 0x2ceb8c00;
        r1 = 0x2ceb8c00;
        r0 = r2 - 0x2ceb8c00;
        r4 = ((r2 == 0x2ceb8c00) ? (r4 + 0xfc) : r4);
        if (r2 != 0x2ceb8c00) {
            if ((s32)fl_1531d4a <= (s32)fl_1531d4b) {
                t10 = ((r2 == 0x118ba800) ? (((r2 == 0x118ba800) ? (r4 + 0x400) : r4) + 0xec) : ((r2 == 0x118ba800) ? (r4 + 0x400) : r4));
                fl_1531eca = r2;
                fl_1531ecb = 0x118ba800;
                r1 = 0x118ba800;
                r4 = t10;
                r0 = r2 - 0x118ba800;
                if (r2 == 0x118ba800) goto L_1533f0;
                if ((s32)fl_1531eca <= (s32)fl_1531ecb) {
                    fl_153208a = r2;
                    fl_153208b = 0x3792000;
                    r1 = 0x3792000;
                    r0 = r2 - 0x3792000;
                    r4 = ((r2 == 0x3792000) ? (r4 + 0x24c) : r4);
                    if (r2 == 0x3792000) goto L_1533f0;
                    if ((s32)fl_153208a <= (s32)fl_153208b) {
                        r0 = r2 - 0x10fb800;
                        r4 = (((r2 - 0x10c0000) == 0x3b800) ? (r4 + 0x3b8) : r4);
                        if ((r2 - 0x10c0000) == 0x3b800) goto L_1533f0;
                        cnd_153230 = (r0 - 0xa80000) == 0x7800;
                        r4 = (((r0 - 0xa80000) == 0x7800) ? (r4 + 0x348) : r4);
                        r0 = r0 - 0xa87800;
                        if (cnd_153230) goto L_1533f0;
                        cnd_153240 = (r0 - 0x1940000) == 0x19800;
                        r4 = (((r0 - 0x1940000) == 0x19800) ? (r4 + 0x118) : r4);
                        r0 = r0 - 0x1959800;
                        if (cnd_153240) goto L_1533f0;
                        goto L_15340c;
                    }
                    cnd_153254 = (r0 + 0xf935f800) == 0;
                    r1 = 0xf935f800;
                    r4 = (((r0 + 0xf935f800) == 0) ? (r4 + 0x16c) : r4);
                    r0 = r0 - 0x6ca0800;
                    if (cnd_153254) goto L_1533f0;
                    t11 = (((r0 + 0xfb82e800) == 0) ? ((((r0 + 0xfb82e800) == 0) ? (r4 + 0x400) : r4) + 0xc) : (((r0 + 0xfb82e800) == 0) ? (r4 + 0x400) : r4));
                    cnd_153264 = (r0 + 0xfb82e800) == 0;
                    r1 = 0xfb82e800;
                    r0 = r0 - 0x47d1800;
                    r4 = t11;
                    if (cnd_153264) goto L_1533f0;
                    goto L_15340c;
                }
                fl_15327ca = r0;
                fl_15327cb = 0x8cc9c00;
                r1 = 0x8cc9c00;
                r2 = r0 - 0x8cc9c00;
                r4 = ((r0 == 0x8cc9c00) ? (r4 + 0x3f0) : r4);
                if (r0 == 0x8cc9c00) goto L_1533f0;
                if ((s32)fl_15327ca <= (s32)fl_15327cb) {
                    t12 = (((r0 - 0xe80000) == 0x18c00) ? ((((r0 - 0xe80000) == 0x18c00) ? (r4 + 0x400) : r4) + 0x44) : (((r0 - 0xe80000) == 0x18c00) ? (r4 + 0x400) : r4));
                    cnd_153294 = (r0 - 0xe80000) == 0x18c00;
                    r0 = r0 - 0xe98c00;
                    r4 = t12;
                    if (cnd_153294) goto L_1533f0;
                    cnd_1532a8 = (r0 - 0x3280000) == 0xd400;
                    r4 = (((r0 - 0x3280000) == 0xd400) ? (r4 + 0x380) : r4);
                    r0 = r0 - 0x328d400;
                    if (cnd_1532a8) goto L_1533f0;
                    cnd_1532b8 = (r0 - 0x3380000) == 0x25800;
                    r4 = (((r0 - 0x3380000) == 0x25800) ? (r4 + 0x2bc) : r4);
                    r0 = r0 - 0x33a5800;
                    if (cnd_1532b8) goto L_1533f0;
                    goto L_15340c;
                }
                r0 = r2 - 0xde14400;
                r4 = (((r2 - 0xde00000) == 0x14400) ? (r4 + 0x284) : r4);
                if ((r2 - 0xde00000) == 0x14400) goto L_1533f0;
                t13 = (((r0 - 0x280000) == 0x8800) ? ((((r0 - 0x280000) == 0x8800) ? (r4 + 0x400) : r4) + 0x98) : (((r0 - 0x280000) == 0x8800) ? (r4 + 0x400) : r4));
                cnd_1532dc = (r0 - 0x280000) == 0x8800;
                r0 = r0 - 0x288800;
                r4 = t13;
                if (cnd_1532dc) goto L_1533f0;
                goto L_15340c;
            }
            fl_1532f4a = r0;
            fl_1532f4b = 0x12774c00;
            r2 = 0x12774c00;
            r1 = r0 - 0x12774c00;
            r4 = ((r0 == 0x12774c00) ? (r4 + 0x1c0) : r4);
            if (r0 != 0x12774c00) {
                if ((s32)fl_1532f4a <= (s32)fl_1532f4b) {
                    t14 = ((r0 == 0xcf10000) ? (((r0 == 0xcf10000) ? (r4 + 0x400) : r4) + 0x15c) : ((r0 == 0xcf10000) ? (r4 + 0x400) : r4));
                    fl_15330ca = r0;
                    fl_15330cb = 0xcf10000;
                    r2 = 0xcf10000;
                    r4 = t14;
                    r1 = r0 - 0xcf10000;
                    if (r0 == 0xcf10000) goto L_1533f0;
                    if ((s32)fl_15330ca <= (s32)fl_15330cb) {
                        cnd_153328 = (r0 - 0x100000) == 0xee000;
                        r4 = (((r0 - 0x100000) == 0xee000) ? (r4 + 0x32c) : r4);
                        r0 = r0 - 0x1ee000;
                        if (cnd_153328) goto L_1533f0;
                        cnd_153338 = (r0 - 0x6800000) == 0x314000;
                        r4 = (((r0 - 0x6800000) == 0x314000) ? (r4 + 0x230) : r4);
                        r0 = r0 - 0x6b14000;
                        if (cnd_153338) goto L_1533f0;
                        t15 = (((r0 - 0x35c0000) == 0x7800) ? ((((r0 - 0x35c0000) == 0x7800) ? (r4 + 0x400) : r4) + 0x124) : (((r0 - 0x35c0000) == 0x7800) ? (r4 + 0x400) : r4));
                        cnd_153348 = (r0 - 0x35c0000) == 0x7800;
                        r0 = r0 - 0x35c7800;
                        r4 = t15;
                        if (cnd_153348) goto L_1533f0;
                        goto L_15340c;
                    }
                    r0 = r1 - 0x3f9f400;
                    r4 = (((r1 - 0x3f80000) == 0x1f400) ? (r4 + 0x460) : r4);
                    if ((r1 - 0x3f80000) == 0x1f400) goto L_1533f0;
                    cnd_153370 = (r0 - 0x6c0000) == 0x18800;
                    r4 = (((r0 - 0x6c0000) == 0x18800) ? (r4 + 0x2f4) : r4);
                    r0 = r0 - 0x6d8800;
                    if (cnd_153370) goto L_1533f0;
                    goto L_15340c;
                }
                fl_153384a = r1;
                fl_153384b = 0xe23ec00;
                r2 = 0xe23ec00;
                r0 = r1 - 0xe23ec00;
                r4 = ((r1 == 0xe23ec00) ? (r4 + 0x150) : r4);
                if (r1 != 0xe23ec00) {
                    if ((s32)fl_153384a <= (s32)fl_153384b) {
                        r0 = r1 - 0x263f000;
                        r4 = (((r1 - 0x2600000) == 0x3f000) ? (r4 + 0x134) : r4);
                        if ((r1 - 0x2600000) == 0x3f000) goto L_1533f0;
                        cnd_1533ac = (r0 - 0x3040000) == 0x39c00;
                        r4 = (((r0 - 0x3040000) == 0x39c00) ? (r4 + 0x188) : r4);
                        r0 = r0 - 0x3079c00;
                        if (cnd_1533ac) goto L_1533f0;
                        cnd_1533bc = (r0 - 0x8400000) == 0x36000;
                        r4 = (((r0 - 0x8400000) == 0x36000) ? (r4 + 0xc4) : r4);
                        r0 = r0 - 0x8436000;
                        if (cnd_1533bc) goto L_1533f0;
                        goto L_15340c;
                    }
                    cnd_1533d0 = (r0 - 0x6400000) == 0xb3000;
                    r4 = (((r0 - 0x6400000) == 0xb3000) ? (r4 + 0x39c) : r4);
                    r0 = r0 - 0x64b3000;
                    if (!(cnd_1533d0)) {
                        cnd_1533e0 = (r0 - 0x1000000) != 0x2f4000;
                        r4 = (((r0 - 0x1000000) == 0x2f4000) ? (r4 + 0x2a0) : r4);
                        r0 = r0 - 0x12f4000;
                        if (cnd_1533e0) goto L_15340c;
                    }
                }
            }
        }
    }
L_1533f0:
    t16 = (u32)sub_1F8504(r4);
    *G<u32>(r4 + 0x18) = r5;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15340c;
L_153404:
    t17 = (u32)sub_1F8504(r4 + 0x620);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15340c:
    return 1;
}

// 0x15b15c: machine-generated draft
// not decompiled yet: sub_20C4B0
GFUNC(0x15b15c, u32, sub_15B15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15b17c{}, cnd_15b1bc{};
    t1 = *G<u16>(r0 + 0xc);
    r5 = r0;
    r6 = r1;
    r7 = 0x2ef998;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_15b17c:
        t3 = *G<u32>((*G<u32>(r5 + 0x14) + ((r4 + (r4 << 3)) << 2)) + 0x14);
        t5 = (u32)sub_20C4B0(*G<u32>(r7), t3, 0, r3, f0, f1);
        t6 = xr.r1;
        t7 = *G<u16>(r5 + 0xc);
        cnd_15b17c = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_15b17c) goto L_15b17c;
    }
    t8 = *G<u32>(r7);
    if (r6 < 0x400) { t9 = *G<u32>(t8 + 0x14); }
    if (r6 >= 0x400) { t10 = *G<u32>(((r6 < 0x400) ? t9 : t8) + 0x10); }
    r0 = ((r6 >= 0x400) ? t10 : ((r6 < 0x400) ? t9 : t8));
    if (((r6 >= 0x400) ? t10 : ((r6 < 0x400) ? t9 : t8)) != 0) {
    L_15b1bc:
        t11 = *G<u32>(r0);
        if (t11 != r6) { t12 = *G<u32>(r0 + 0x1c); }
        cnd_15b1bc = (t11 != r6) && (((t11 != r6) ? t12 : r0) != 0);
        r1 = t11;
        r0 = ((t11 != r6) ? t12 : r0);
        if (cnd_15b1bc) goto L_15b1bc;
    }
    return 1;
}

// 0x15e9cc: machine-generated draft
// not decompiled yet: sub_15BB24, sub_15C608, sub_15C79C, sub_15CB70, sub_15CCA8
GFUNC(0x15e9cc, u32, sub_15E9CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0 + 0x48);
    if ((t2 & 1) == (t1 & 1)) { t3 = *G<u32>(r0 + 0x48); }
    r4 = r0;
    f16 = f0;
    r1 = t1;
    r5 = t1 & 1;
    r0 = (((t2 & 1) == (t1 & 1)) ? t3 : (t2 & 1));
    if ((t2 & 1) != (t1 & 1)) {
        t4 = (u32)sub_15BB24(r4, r5, r2, r3, f0, f1);
        t5 = *G<u32>(r4 + 0x48);
        t6 = ((r5 == 0) ? (((r5 != 0) ? (t5 | 1) : t5) & 0xfffffffe) : ((r5 != 0) ? (t5 | 1) : t5));
        *G<u32>(r4 + 0x48) = t6;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r0 & 0xf0000) != 0) { t7 = (u32)sub_15C79C((((r0 & 0xf0000) != 0) ? r4 : r0), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    if ((r0 & 0xf0000) != 0) { t8 = xr.r1; }
    t9 = *G<u16>(r4 + 4);
    r1 = (((r0 & 0xf0000) != 0) ? t8 : r1);
    r0 = t9;
    if ((t9 & 1) != 0) {
        if ((r0 & 2) == 0) goto L_15ea44;
    }
    t10 = *G<u32>(r4 + 0x10);
    r0 = t10;
    if ((t10 & 7) == 0) goto L_15eac0;
L_15ea44:
    t11 = *G<u32>(r4 + 0xdc);
    if (t11 == 0) { t12 = (u32)sub_15CCA8(((t11 == 0) ? r4 : t11), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3); }
    r0 = f2u(f16);
    r1 = 0x3727c5ac;
    if ((s32)0x3727c5ac <= (s32)f2u(f16)) {
        t13 = *G<u16>(r4 + 4);
        r0 = t13;
        if ((t13 & 2) == 0) {
            t14 = *G<u32>(r4 + 0x5c);
            r0 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r4 + 0x64);
                if (t15 == 0) { t16 = *G<u32>(r4 + 0x6c); }
                if ((t15 == 0) && (((t15 == 0) ? t16 : t15) == 0)) { t17 = *G<u32>(r4 + 0x74); }
                t18 = (((t15 == 0) && (((t15 == 0) ? t16 : t15) == 0)) ? t17 : ((t15 == 0) ? t16 : t15));
                t19 = (((t15 == 0) && (((t15 == 0) ? t16 : t15) == 0)) ? (t18 != 0) : ((t15 != 0) || (((t15 == 0) ? t16 : t15) != 0)));
                t20 = (((t15 == 0) && (((t15 == 0) ? t16 : t15) == 0)) ? (t18 != 0) : ((t15 != 0) || (((t15 == 0) ? t16 : t15) != 0)));
                if (t20 != 0) { t21 = (u32)sub_15C608(((t19 != 0) ? r4 : t18), 0, r2, r3, f0); }
                r0 = ((t20 != 0) ? t21 : ((t19 != 0) ? r4 : t18));
            }
            t22 = *G<u32>(r4 + 0x58);
            if (t22 != 0) { t23 = *G<u8>(r4 + 0xe8); }
            r0 = ((t22 != 0) ? t23 : t22);
            if (!((t22 == 0) || (((t22 != 0) ? t23 : t22) == 0))) {
                return sub_15CB70(r4);
            }
        }
    }
L_15eac0:
    return r0;
}

// 0x16a2ac: machine-generated draft
GFUNC(0x16a2ac, u32, sub_16A2AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_16a2c8{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a2c8:
        t4 = *G<u32>(r0);
        if (t4 != r1) { t5 = *G<u32>(r0 + 0x1c); }
        cnd_16a2c8 = (t4 != r1) && (((t4 != r1) ? t5 : r0) != 0);
        r2 = t4;
        r0 = ((t4 != r1) ? t5 : r0);
        if (cnd_16a2c8) goto L_16a2c8;
    }
    return 1;
}

// 0x16d1cc: machine-generated draft
GFUNC(0x16d1cc, u32, sub_16D1CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17e1a4: machine-generated draft
// not decompiled yet: sub_127F20, sub_2609DC, sub_260E6C
GFUNC(0x17e1a4, u32, sub_17E1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u16>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = *G<u8>(r4 + 0x149);
        r0 = t2;
        if ((t2 & 4) == 0) {
            t3 = *G<u32>(r4 + 0x34);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_127F20(r4 + 0x30, 0, 0, 0, f0 * 60.0f);
                r0 = t4;
                r1 = 0;
                r14 = 0;
                if (t4 != 0) {
                    t5 = *G<u8>(r4 + 0x149);
                    *G<u8>(r4 + 0x149) = t5 | 8;
                    r0 = t5 | 8;
                }
            }
        }
        t6 = *G<u8>(r4 + 0x149);
        r0 = t6;
        if ((t6 & 8) != 0) {
            t7 = (u32)sub_260E6C(r4 + 0x10, 0, 0, r3, f0, f1);
            return sub_2609DC(r4 + 0x10, r4 + 0x3c, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x187018: machine-generated draft
// not decompiled yet: sub_15B658, sub_1EBA14
GFUNC(0x187018, u32, sub_187018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x1c);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        *G<u32>(r4 + 0x1c) = r0 & 0xfffffffe;
        t2 = (u32)sub_15B658(r4, 0, 0, 0, f0, f1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1EBA14(r4, 0, r2, r3, f16, f1);
}

// 0x190910: machine-generated draft
// not decompiled yet: sub_18E104, sub_1A1F7C, sub_1A212C, sub_1AAE08, sub_1AAF30, sub_1D3D08, sub_1D7B34, sub_1E2F58, sub_1EBA14, sub_1EBFB4, sub_1EC3AC, sub_1ECADC, sub_20ADBC, sub_20D804, sub_28ECEC, sub_28ED78, sub_28ED84
GFUNC(0x190910, u32, sub_190910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t32{}, t33{}, t35{}, t36{}, t39{}, t4{}, t42{}, t44{}, t45{}, t46{}, t5{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t62{}, t65{}, t70{}, t73{}, t74{}, t75{}, t77{}, t78{}, t8{}, t81{}, t82{}, t83{}, t86{}, t87{}, t9{}, t90{}, t91{}, t93{}, t94{}, t96{}, t97{};
    float t47{}, t67{};
    t1 = *G<u32>(r0 + 0x54);
    t2 = *G<u8>(t1 + 0x51);
    r4 = r0;
    r8 = 1;
    f16 = f0;
    r1 = t2;
    r0 = t1;
    if (t2 != 0) {
        *G<u8>(r0 + 0x51) = (r1 - 1) & 0xff;
        t3 = *G<u32>(r4 + 0x54);
        if (((r1 - 1) & 0xff) == 0) { *G<u8>(t3 + 0x50) = r8; }
        r1 = (r1 - 1) & 0xff;
        r0 = t3;
    }
    t4 = *G<u32>(r4 + 0x54);
    t5 = *G<u8>(t4 + 0x4e);
    t6 = *G<u32>(0x2ef870);
    if (t5 == 0) { *G<u8>(t4 + 0x4f) = 0; }
    r0 = t4;
    r6 = 0x2ef870;
    r5 = 0;
    r3 = t5;
    r2 = t6;
    if (t5 == 0) goto L_19099c;
    r1 = *G<u32>(0x2ef870) + 0x100;
    if (r3 != 1) {
        if (r3 != 2) goto L_19099c;
        goto L_1909c0;
    }
    t8 = *G<u8>(r1 + 0x1c);
    r1 = ((t8 == 0) ? 1 : t8);
    if (t8 != 0) goto L_1909cc;
L_190998:
    *G<u8>(r0 + 0x4f) = r1;
L_19099c:
    t9 = (u32)HAND(FrameRateIs60(G<App>(r2)));
    r0 = t9;
    r1 = 0;
    r14 = 0;
    r7 = 0x2ef858;
    if (t9 == 0) goto L_190bf4;
    t10 = *G<u8>(r4 + 6);
    r0 = t10;
    if (t10 == 0) goto L_1909d4;
    goto L_190bf4;
L_1909c0:
    t11 = *G<u8>(r1 + 0x1c);
    r1 = t11;
    if (t11 == 1) goto L_190998;
L_1909cc:
    r1 = 0;
    goto L_190998;
L_1909d4:
    t12 = *G<u32>(r4 + 0x54);
    t13 = *G<u32>(t12 + 8);
    r0 = t12;
    r1 = t13;
    if (t13 != 0) {
        t14 = *G<u8>(r0 + 0x4f);
        r1 = t14;
        if (t14 != 0) {
            t15 = *G<u8>(r0 + 0x50);
            r0 = t15;
            if (t15 != 0) goto L_190c70;
            t17 = *G<u8>(*G<u32>(r6) + 0x11e);
            r0 = t17;
            if (t17 != 0) goto L_190c70;
            t19 = (u32)sub_20D804(*G<u32>(r6));
            r0 = t19;
            r14 = 0;
            f0 = (float)t19;
            f16 = (float)t19 * f16;
        }
        t21 = *G<u8>(*G<u32>(r6) + 0x11e);
        r0 = t21;
        if (t21 == 0) {
            t22 = *G<u32>(r4 + 0x54);
            t23 = *G<u8>(t22 + 0x4d);
            r0 = t22;
            r1 = t23;
            if (t23 != 0) {
                *G<u8>(r0 + 0x4d) = r5;
                t26 = (u32)sub_1E2F58(0, *G<u32>(r4 + 0x48));
                r1 = 0;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t28 = *G<u8>(*G<u32>(r4 + 0x54) + 0x51);
        r0 = t28;
        if (t28 != 0) {
            t29 = (u32)sub_1EBA14(r4, 0, r2, r3, 0.0f, f1);
            t32 = (u32)sub_28ED78(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f);
            t33 = *G<u8>(r4 + 0x41);
            t35 = (u32)sub_18E104(*G<u32>(r7), t33, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t36 = (u32)sub_1D3D08(r4, 0, 0);
            t39 = (u32)sub_1AAF30(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            return sub_1EBFB4(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f);
        }
        t42 = (u32)sub_1EBA14(r4, 0, r2, r3, f16, f1);
        t44 = *G<u8>(*G<u32>(r4 + 0x54) + 0x4f);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t44 != 0) {
            t45 = *G<u32>(r6);
            t46 = *G<u8>(t45 + 0x11d);
            r0 = t45;
            r1 = t46;
            if (t46 != 0x1e) {
                t47 = *G<float>(r0 + 0x228);
                return sub_1A212C(0, *G<u32>(r4 + 0x48), 0, 1, t47);
            }
        }
        t52 = (u32)sub_1A1F7C(0, *G<u32>(r4 + 0x48), 0, r3, f0);
        t53 = *G<u8>(r4 + 0x41);
        t55 = (u32)sub_18E104(*G<u32>(r7), t53, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t56 = *G<u32>(r4 + 0x48);
        t58 = (u32)sub_28ED84(*G<u32>(r7), t56, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t59 = (u32)sub_1D3D08(r4, 0, 0);
        t62 = (u32)sub_1AAF30(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t65 = (u32)sub_1EBFB4(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f);
        t67 = *G<float>(*G<u32>(r6) + 0x22c);
        r1 = 0x3727c5ac;
        r0 = f2u(t67);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t67;
        f16 = t67;
        if ((s32)f2u(t67) <= (s32)0x3727c5ac) goto L_190c70;
        t70 = (u32)sub_1EC3AC(0, *G<u32>(r4 + 0x48), 0);
        t73 = (u32)sub_28ECEC(0, *G<u32>(r4 + 0x48));
        t74 = *G<u32>(r4 + 0x54);
        t75 = *G<u32>(r4 + 0x48);
        *G<u16>(t74 + 0x48) = ftou(((float)t73 * f16)) & 0xff;
        *G<u16>(t74 + 0x4a) = t73 & 0xff;
        *G<u8>(t74 + 0x4c) = r8;
        t77 = (u32)sub_1ECADC(*G<u32>(r6));
        t78 = (u32)sub_1D7B34(t74 + 0x2c, 0, 0, 0, u2f(ftou(((float)t73 * f16))));
        t81 = (u32)sub_1AAE08(0, t75, 0, *G<u16>(t74 + 0x48), 0.0f);
        return sub_20ADBC(t74 + 0x2c, t77);
    }
L_190bf4:
    t82 = *G<u32>(r4 + 0x54);
    t83 = *G<u8>(t82 + 0x4d);
    r0 = t82;
    r1 = t83;
    if (t83 != 0) {
        *G<u8>(r0 + 0x4d) = r5;
        t86 = (u32)sub_1E2F58(0, *G<u32>(r4 + 0x48));
        r1 = 0;
        r0 = t86;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t87 = (u32)sub_1EBA14(r4, 0, r2, r3, f16, f1);
    t90 = (u32)sub_1A1F7C(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f);
    t91 = *G<u8>(r4 + 0x41);
    t93 = (u32)sub_18E104(*G<u32>(r7), t91, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t94 = *G<u32>(r4 + 0x48);
    t96 = (u32)sub_28ED84(*G<u32>(r7), t94, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t97 = (u32)sub_1D3D08(r4, 0, 0);
    t100 = (u32)sub_1AAF30(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_1EBFB4(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f);
L_190c70:
    return r0;
}

// 0x1eba10: machine-generated draft
GFUNC(0x1eba10, u32, sub_1EBA10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t6{}, t7{};
    bool cnd_1eba54{};
    t1 = *G<u16>(r0 + 0x10);
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1eba34:
        t3 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t6 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f16);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u16>(r5 + 0x10);
        cnd_1eba54 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_1eba54) goto L_1eba34;
    }
    return r0;
}

// 0x238ab0: machine-generated draft
// not decompiled yet: sub_201308, sub_20D004
GFUNC(0x238ab0, u32, sub_238AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_201308(r0 + 4, 0, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t2;
    r1 = 0x238acc;
    r2 = t2 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t2 >> 0x1f) != 0) {
        return sub_20D004(r0, r1);
    }
    return r0;
}

// 0x238d40: machine-generated draft
GFUNC(0x238d40, u32, sub_238D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_238dc0_le{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u32>(r0 + 0xc);
    t4 = *G<u32>(r0 + 8);
    t5 = (0 + r3) + (((r2 + t2) < r2) ? 1 : 0);
    t6 = (((t3 - t4) >= (r2 + t2)) ? 0 : 1);
    t7 = *G<u32>(r0 + 0x10);
    t8 = *G<u32>(r0 + 4);
    fc_238dc0_le = (s32)t7 <= (s32)0;
    r4 = ((t7 == 0) ? 2 : t7);
    r8 = (0 + r3) + (((r2 + t2) < r2) ? 1 : 0);
    r6 = t1;
    r12 = ((((s64)(s32)0 - (s32)t5 - t6) < 0) ? ((t3 - t4) - r2) : t2);
    r7 = (0 - t5) - t6;
    r5 = t4;
    r9 = (t3 - t4) - (r2 + t2);
    r0 = t8;
    if ((s32)t7 >= (s32)0) goto L_238dc0;
    r4 = (((s32)(r4 + 8) < (s32)0) ? 0 : (((s32)(r4 + 8) >= (s32)0) ? 1 : r4));
L_238d98:
    t9 = *G<u32>((r0 + (r4 << 2)) + 0xc);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r12;
    t12 = vcallx(t9, 0, r1, r2 + r5, (r3 + 0) + (((r2 + r5) < r2) ? 1 : 0), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t12;
L_238dc0:
    if (fc_238dc0_le) goto L_238d98;
    r4 = (((s32)r4 > (s32)8) ? 4 : (((s32)r4 <= (s32)8) ? 3 : r4));
    goto L_238d98;
}

// 0x2392ec: machine-generated draft
GFUNC(0x2392ec, u32, sub_2392EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 0xc) = 0;
    return r0;
}

// 0x2394d0: machine-generated draft
// not decompiled yet: sub_1C705C, sub_239C9C
GFUNC(0x2394d0, u32, sub_2394D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = (u32)sub_1C705C(r0, r1);
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    t4 = (u32)sub_239C9C(fr + 8, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t4;
}

// 0x239598: machine-generated draft
// not decompiled yet: sub_1C705C, sub_239D20
GFUNC(0x239598, u32, sub_239598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    t4 = (((((r1 & 0xffffff00) | t3) & 0xffff00ff) & 0xff00ffff) | ((t3 << 0x10) & 0xff0000)) >> 0x18;
    t5 = (((((r1 & 0xffffff00) | t3) & 0xffff00ff) & 0xff00ffff) | ((t3 << 0x10) & 0xff0000)) & 0xffffff;
    t6 = ((t5 | ((t4 & 0xfffffffe) << 0x18)) & 0xffffff) | ((((t5 | ((t4 & 0xfffffffe) << 0x18)) >> 0x18) & 0xffffff01) << 0x18);
    t7 = (u32)sub_1C705C(r0, (t5 | ((t4 & 0xfffffffe) << 0x18)) & 0xffffff);
    *G<u32>(fr + 0xc) = t7;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t6;
    t8 = (u32)sub_239D20(fr + 0xc, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t8;
}

// 0x23a464: machine-generated draft
GFUNC(0x23a464, u32, sub_23A464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    return r0;
}

// 0x2422bc: machine-generated draft
GFUNC(0x2422bc, u32, sub_2422BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u16>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x12) = 0;
    *G<u16>(r0 + 0x14) = 0;
    *G<u16>(r0 + 0x16) = 0;
    return r0;
}

// 0x2463d0: machine-generated draft
// not decompiled yet: sub_2C86F4
GFUNC(0x2463d0, u32, sub_2463D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t4{}, t5{}, t6{};
    float t2{}, t3{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    t4 = *G<u32>(r0 + 0x18);
    t5 = *G<u8>(r0 + 0x20);
    *G<float>(fr + 8) = t2;
    *G<float>(fr + 0xc) = t3;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0x10) = t5;
    *G<u32>(fr + 0x14) = fr + 0x18;
    *G<float>(fr + 4) = t2;
    t6 = (u32)sub_2C86F4(t1, t4, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t6;
}

// 0x2631dc: machine-generated draft
// not decompiled yet: sub_1C67DC, sub_242528
GFUNC(0x2631dc, u32, sub_2631DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u8>(r0 + 0x168);
    t2 = *G<u32>(fr + 0x10);
    r12 = r0;
    r5 = t2;
    r0 = t1;
    if (t1 != 0) {
        r0 = ((r2 < 0x44) ? 0 : r0);
        if (r2 >= 0x44) {
            r0 = r1;
            if (r1 != 0) {
                t3 = (u32)sub_242528(r0, r12 + 0x150, 0, 0, f0, f1);
                *G<u32>(t3) = 0x2e2024;
                *G<u32>(t3 + 0x3c) = r3;
                *G<u32>(t3 + 0x40) = r5;
                if (r5 == 0) { t4 = *G<u32>(t3 + 0x14); }
                if (r5 == 0) { *G<u32>(t3 + 0x40) = ((r5 == 0) ? t4 : t3); }
                t5 = (u32)sub_1C67DC(t3, r3, 0);
                r6 = t3 + 0x3c;
                r1 = 0;
                r2 = 0;
                r0 = t3;
                r3 = 0;
                r14 = 0;
                r4 = t3;
            }
        }
    }
    return r0;
}

// 0x26395c: machine-generated draft
// not decompiled yet: sub_263C70
GFUNC(0x26395c, u32, sub_26395C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r3;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_263C70(r0, r1, r2, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
    return t2 & 0xff;
}

// 0x26ff44: machine-generated draft
EXTRA_RESULTS(0x26ff44, 4)
GFUNC(0x26ff44, u32, sub_26FF44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    return (xr.s0 = fselect((f0 > f2), f2, f0), r0);
}

// 0x270028: machine-generated draft
EXTRA_RESULTS(0x270028, 4)
GFUNC(0x270028, u32, sub_270028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{};
    t1 = subf_209D58(0, 0, 0, 0, (f0 - f1) / (f2 - f1));
    return (xr.s0 = f0 - (float)(s32)ftos(t1) * (f2 - f1), 0);
}

// 0x29c63c: machine-generated draft
// not decompiled yet: sub_1E98B4, sub_1E98E4, sub_1E9D4C, sub_1EA9D8, sub_1EB260, sub_1F3C04, sub_1FAB28, sub_1FCA48, sub_1FCA5C, sub_2035F4, sub_20A514
GFUNC(0x29c63c, u32, sub_29C63C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t41{}, t43{}, t45{}, t47{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t37{}, t38{}, t39{}, t40{}, t42{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(r0 + 0x3c);
    t3 = *G<u32>(*G<u32>(0x2ef784));
    r4 = r0;
    f16 = f0;
    r1 = t1;
    r0 = t3;
    if (t1 != 1) {
        if (r1 != 4) goto L_29c6bc;
    } else {
        t4 = (u32)sub_1E98B4(r0, 1);
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 != 0) goto L_29c6bc;
        *G<u8>(r4 + 0x3c) = 2;
        t6 = (u32)sub_1EA9D8(*G<u32>(0x2ef830), 1);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29c6bc;
    }
    t7 = (u32)sub_1E98E4(r0, 1);
    if (t7 != 0) { *G<u8>(r4 + 0x3c) = ((t7 != 0) ? 0 : t7); }
    r1 = 0;
    r0 = ((t7 != 0) ? 0 : t7);
    r14 = 0;
L_29c6bc:
    f0 = f16;
    r0 = r4;
    goto L_29c714;
L_29c714:
    t8 = *G<u32>(r0 + 0x40);
    r4 = r0;
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0x58);
        if (t9 != 0) { t10 = (u32)HAND(Tween3_Step(((t9 != 0) ? (r4 + 0x54) : t9), f0)); }
        t11 = *G<u32>(r4 + 0x44);
        r0 = ((t11 == 0) ? 0xffffffff : (((s32)t11 > (s32)0) ? (t11 - 1) : t11));
        f17 = 0.0f;
        f16 = (((s32)t11 > (s32)0) ? 10000.0f : 0.0f);
        if ((s32)t11 >= (s32)0) {
            *G<u32>(r4 + 0x44) = r0;
        }
        t13 = *G<u8>(*G<u32>(0x2ef870) + 0x11e);
        r0 = t13;
        if (t13 == 0) {
            t15 = (u32)sub_1E9D4C(*G<u32>(r4 + 0x38), 1, 0, 0, f0, f1, 0, 0, f2, f3);
            t17 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
            t19 = *G<float>(t17 + 0x28);
            t20 = *G<float>(t17 + 0x1c);
            *G<float>(fr + 0) = t19 - t20;
            t21 = *G<float>(t17 + 0x2c);
            t22 = *G<float>(t17 + 0x20);
            *G<float>(fr + 4) = t21 - t22;
            t23 = *G<float>(t17 + 0x30);
            t24 = *G<float>(t17 + 0x24);
            *G<float>(fr + 8) = t23 - t24;
            r0 = f2u((t19 - t20));
            r1 = fr + 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19 - t20;
            f1 = t21 - t22;
            f2 = t23 - t24;
            f3 = t24;
            r7 = 0x3727c5ac;
            r5 = t17;
            r6 = 0xb727c5ac;
            if ((s32)f2u((t19 - t20)) < (s32)0x3727c5ac) {
                r0 = f2u(f0);
                if (f2u(f0) < r6) {
                    r0 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r7) {
                        r0 = f2u(f1);
                        if (f2u(f1) < r6) {
                            r0 = f2u(f2);
                            if ((s32)f2u(f2) < (s32)r7) {
                                r0 = f2u(f2);
                                if (f2u(f2) < r6) goto L_29c864;
                            }
                        }
                    }
                }
            }
            t25 = subf_203950(r1);
            t26 = *G<float>(fr + 0);
            *G<float>(fr + 0) = t26 * (1.0f / ((t25 <= f17) ? f17 : sqrtf(t25)));
            *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / ((t25 <= f17) ? f17 : sqrtf(t25)));
            t28 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t28 * (1.0f / ((t25 <= f17) ? f17 : sqrtf(t25)));
            r0 = 0;
            r14 = 0;
            f0 = t28 * (1.0f / ((t25 <= f17) ? f17 : sqrtf(t25)));
            f1 = t28;
            f2 = t26;
            f3 = 1.0f;
        L_29c864:
            t29 = (u32)sub_1FAB28(fr + 0x24, fr + 0, 0, 0, 460.0f);
            t30 = (u32)sub_1FCA48(fr + 0xc, fr + 0x24, r5 + 0x1c);
            t31 = *G<u16>(r5);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if ((t31 & 2) != 0) {
                *G<u16>(r5) = r0 & 0xfffffffd;
                t32 = (u32)sub_1EB260(r5);
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t33 = (u32)sub_1FAB28(fr + 0x30, r5 + 0x34, 0, 0, 100.0f);
            t34 = (u32)sub_1FCA5C(fr + 0xc, fr + 0x30, fr + 0xc);
            t35 = (u32)sub_1FCA5C(fr + 0xc, r4 + 0x48, fr + 0xc);
            *G<float>(fr + 0x10) = *G<float>(fr + 0x10) + f16;
            t37 = *G<float>(fr + 0);
            t38 = *G<float>(fr + 4);
            t39 = *G<float>(fr + 8);
            t40 = subf_1FCD28(0, 0, 0, 0, -t37, -t39, 0, 0, 0.0f, f3);
            *G<float>(fr + 0x1c) = t40 * 0.02454369328916073f;
            t41 = f2u(sqrtf((((-t37 * -t37) + -t38 * -t38) + -t39 * -t39)));
            r1 = 0;
            f0 = ((-t37 * -t37) + -t38 * -t38) + -t39 * -t39;
            r0 = t41;
            r2 = fr + 0xc;
            r14 = 0;
            f1 = sqrtf((((-t37 * -t37) + -t38 * -t38) + -t39 * -t39));
            f19 = -t37;
            f16 = -t39;
            f18 = -t38;
            if ((s32)t41 < (s32)r7) {
                if (f2u(f1) < r6) { *G<float>(fr + 0x18) = f17; }
                r0 = f2u(f1);
                if (f2u(f1) < r6) goto L_29c960;
            }
            f0 = (((s32)f2u((f18 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f18 / f1));
            r0 = f2u((f18 / f1));
            if ((s32)f2u((f18 / f1)) < (s32)0x3f800000) {
                if (f2u(f0) < 0xbf800000) { t42 = subf_1FCBF0(0, 0, 0, 0, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0)); }
                if (f2u(f0) < 0xbf800000) { t43 = xr.r1; }
                r1 = ((f2u(f0) < 0xbf800000) ? t43 : 0xbf800000);
                r0 = f2u(f0);
                f0 = ((f2u(f0) < 0xbf800000) ? t42 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
            }
            *G<float>(fr + 0x18) = -f0;
            f0 = -f0;
        L_29c960:
            *G<float>(fr + 0x20) = f17;
            t45 = (u32)sub_1F3C04(*G<u32>(r4 + 0x40), fr + 0xc);
            t47 = (u32)sub_2035F4(*G<u32>(r4 + 0x40), fr + 0x18);
            r0 = t47;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x29c9b8: machine-generated draft
// not decompiled yet: sub_12B420, sub_162E48, sub_162F0C, sub_163178, sub_163228, sub_1A1980, sub_1B2214, sub_1B2278, sub_1B4B80, sub_1B4D50, sub_1BAA20, sub_1F446C, sub_275ECC, sub_276D7C, sub_27736C
EXTRA_RESULTS(0x29c9b8, 2)
GFUNC(0x29c9b8, u32, sub_29C9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t35{}, t38{}, t40{}, t42{}, t45{}, t46{}, t48{}, t49{}, t51{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t7{}, t8{};
    float t60{}, t61{}, t62{}, t63{};
    bool cnd_29c9d0{}, cnd_29ca1c{};
    t1 = *G<u32>(r0);
    r2 = 0x88 & ~t1;
    r1 = t1;
    if ((0x88 & ~t1) != 0) {
        cnd_29c9d0 = (0x108 & ~r1) != 0;
        r2 = 0x108;
        r1 = 0x108 & ~r1;
        if (cnd_29c9d0) goto L_29cb90;
    }
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(t2 + 0x4bc);
    t6 = vcall(t3, 11, 0, *G<u32>(*G<u32>(t3) + 0x2c), r3);
    t63 = xr.s3;
    t62 = xr.s2;
    t61 = xr.s1;
    t60 = xr.s0;
    t7 = *G<u32>(t2 + 0x598);
    r5 = 0x2ef564;
    r1 = t7;
    r4 = t3;
    r0 = 0x2efa88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t60;
    f1 = t61;
    f2 = t62;
    f3 = t63;
    r7 = 0x2ef478;
    r8 = 0x2d1b38;
    f16 = 0.5f;
    r6 = 3;
    if (t7 != 0x178) {
        cnd_29ca1c = (r1 - 0x100) == 0x79;
        r1 = r1 - 0x179;
        if (cnd_29ca1c) goto L_29cbbc;
        if (r1 != 1) goto L_29cb90;
        goto L_29cb38;
    }
    t8 = *G<u8>(r4 + 0x3e);
    r1 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_12B420(*G<u32>(r0), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
        t13 = (u32)sub_1B4D50(*G<u32>(r7));
        t15 = (u32)sub_1B4B80(*G<u32>(r7), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        HAND(Bgm_Update(0, *G<float>(r8)));
        t17 = (u32)sub_1B2214(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 0x3c) = r6;
        *G<u8>(r4 + 0x3d) = r6;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_29cb90;
    }
    HAND(Fade_Set(*G<u32>(r4 + 0x38), 1));
    t19 = (u32)sub_163228(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        t21 = (u32)sub_1B4D50(*G<u32>(r7));
        t23 = (u32)sub_1B4B80(*G<u32>(r7), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t25 = (u32)sub_1BAA20(*G<u32>(r7));
        t27 = (u32)sub_1A1980(*G<u32>(r7));
        t29 = (u32)sub_276D7C(*G<u32>(r5));
        t30 = (u32)sub_163178(1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        HAND(Bgm_Update(0, *G<float>(r8)));
        t32 = (u32)sub_1B2214(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 0x3c) = r6;
        *G<u8>(r4 + 0x3d) = 2;
        r0 = 2;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_29cb90;
    }
L_29cb20:
    HAND(Fade_Set(*G<u32>(r4 + 0x38), 0));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29cb9c;
L_29cb38:
    t35 = (u32)sub_12B420(*G<u32>(r0), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
    HAND(Fade_Set(*G<u32>(r4 + 0x38), 1));
    t38 = (u32)sub_162F0C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    HAND(Fade_Set(*G<u32>(r4 + 0x38), 0));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t38;
    if (t38 == 0) goto L_29cb9c;
    t40 = (u32)sub_1F446C(0, 0, 0, 0, 0.20000000298023224f);
    *G<u8>(r4 + 0x3d) = r6;
    t42 = (u32)sub_275ECC(*G<u32>(r7));
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29cb8c:
    *G<u8>(r4 + 0x3c) = r6;
L_29cb90:
    return (xr.r1 = r1, 0);
L_29cb9c:
    t45 = vcall(r4, 11, 1, *G<u32>(*G<u32>(r4) + 0x2c), r3);
    t46 = xr.r1;
    return (xr.r1 = t46, 0);
L_29cbbc:
    t48 = (u32)sub_12B420(*G<u32>(r0), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
    t49 = xr.r1;
    t51 = (u32)sub_1B2278(*G<u32>(r5));
    if (t51 == 0) { *G<u8>(r4 + 0x3d) = r6; }
    r0 = t51;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 == 0) goto L_29cb8c;
    HAND(Fade_Set(*G<u32>(r4 + 0x38), 1));
    t53 = (u32)sub_162E48(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 == 0) goto L_29cb20;
    HAND(Bgm_Update(0, *G<float>(r8)));
    t55 = (u32)sub_1B2214(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_27736C(*G<u32>(r5), 0, 0, 0, 0.0f, 0.0f);
    t58 = *G<u32>(r7);
    t59 = (u32)HAND(App_Field2d(t58 + 0x3fc));
    *G<u16>(0x1108 + t58) = t59;
    *G<u8>(r4 + 0x3d) = 1;
    r1 = 1;
    r0 = t59;
    r2 = 0x1108;
    r3 = 0;
    r14 = 0;
    r5 = t58;
    goto L_29cb8c;
}

// 0x2a87d8: machine-generated draft
// not decompiled yet: sub_1AF84C, sub_1C67DC, sub_242408
GFUNC(0x2a87d8, u32, sub_2A87D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u8>(r0 + 0x168);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(fr + 0x18);
    r4 = fr + 0x1c;
    r0 = t1;
    r5 = t2;
    r7 = t3;
    r6 = t4;
    if (t1 != 0) {
        r0 = ((r2 < 0x44) ? 0 : r0);
        if (r2 >= 0x44) {
            r4 = ((r1 == 0) ? 0 : r4);
            if (r1 != 0) {
                t5 = (u32)sub_242408(r1, r3);
                *G<u32>(t5 + 0x3c) = r6;
                *G<u32>(t5) = 0x2e2024;
                *G<u32>(t5 + 0x40) = r5;
                if (r5 == 0) { t6 = *G<u32>(t5 + 0x14); }
                if (r5 == 0) { *G<u32>(t5 + 0x40) = ((r5 == 0) ? t6 : (t5 + 0x40)); }
                t7 = (u32)sub_1C67DC(t5, r6, 0);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t5;
            }
            if (r7 != 0) {
                if (r7 == 1) goto L_2a887c;
                if (r7 != 2) goto L_2a88a0;
                goto L_2a8894;
            }
            t8 = (u32)sub_1AF84C(r4, 0xfffffff0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2a88a0;
        L_2a887c:
            t9 = (u32)sub_1AF84C(r4, 0xfffffff8, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2a88a0;
        L_2a8894:
            t10 = (u32)sub_1AF84C(r4, 8, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a88a0:
            r0 = r4;
        }
    }
    return r0;
}

// 0x2a8964: machine-generated draft
// not decompiled yet: sub_1BD00C, sub_1BD0C8, sub_2063B8, sub_2670AC, sub_26856C, sub_2685E4, sub_2A90A4, sub_2A9E4C
GFUNC(0x2a8964, u32, sub_2A8964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x20);
    t3 = *G<u32>(t1 + 4);
    r6 = r0;
    r4 = t2;
    r8 = r1;
    r5 = r2;
    r7 = r3;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_2063B8(r0);
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_1BD0C8(fr + 0, *G<u32>(r4));
            t8 = (u32)sub_2A9E4C(fr + 0, r8, *G<u32>(r4 + 4));
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 0) {
                t9 = *G<u32>(r4 + 4);
                t11 = (u32)sub_1BD00C(fr + 0, r5, t9, *G<u32>(r4 + 8));
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = *G<u32>(r6 + 4);
                    t13 = *G<u32>(t12 + 4);
                    t14 = *G<u32>(r5);
                    t16 = (u32)sub_2685E4(t14, *G<u32>(r5 + 4), t13, t12, f0, f1, 0, 0, f2, f3);
                    r3 = 0;
                    r6 = t13;
                    r0 = t16;
                    r1 = t16;
                    r2 = 0;
                    r14 = 0;
                    if (t16 == 0) {
                        t17 = *G<u32>(r4 + 0x10);
                        r3 = t17;
                        if (t17 == 0) goto L_2a8a3c;
                        t18 = *G<u32>(r5);
                        t20 = (u32)sub_26856C(t18, *G<u32>(r5 + 4), r6, r3, f0, f1, 0, 0, f2, f3);
                        r0 = t20;
                        r1 = t20;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t20 == 0) goto L_2a8a34;
                    }
                    t21 = (u32)sub_2670AC(fr + 0, r1);
                    t22 = (u32)sub_2A90A4(fr + 0, r7, 0, 0);
                    r0 = ((t22 != 0) ? 1 : t22);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_2a8a34:
            return r0;
        }
    }
L_2a8a3c:
    return 0;
}

// 0x2aa998: machine-generated draft
// not decompiled yet: sub_1AF6FC, sub_1BBCB4, sub_1BBD44, sub_1BC8BC, sub_200418, sub_269488, sub_269654, sub_269704, sub_269850, sub_269B94, sub_26CD5C, sub_26D120
GFUNC(0x2aa998, u32, sub_2AA998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 ix_2aaacc{}, ix_2aab20{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t8{}, t9{};
    bool cnd_2aabc0{}, cnd_2aadd0{}, cnd_2aaf24{}, cnd_2aaf98{};
    u32 fl_2aa9bca{}, fl_2aa9bcb{}, fl_2aa9d8a{}, fl_2aa9d8b{}, fl_2aa9e4a{}, fl_2aa9e4b{}, fl_2aa9f0a{}, fl_2aa9f0b{}, fl_2aaa30a{}, fl_2aaa30b{}, fl_2aaab8a{}, fl_2aaab8b{}, fl_2aab0ca{}, fl_2aab0cb{}, fl_2aab48a{}, fl_2aab48b{}, fl_2aafd8a{}, fl_2aafd8b{}, fl_2ab068a{}, fl_2ab068b{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r1 + 0xc0);
    t2 = *G<u32>(fr + 0x20);
    r7 = r3;
    r8 = r1;
    r9 = t1;
    r6 = t2;
    r4 = r1 + 0x1c;
    r3 = t1 + 0x74;
    if (r2 > 0xff) goto L_2aafb8;
    if (r2 == 0xcc) { *G<u8>(r4 + 0x48) = r7 & 0xff; }
    fl_2aa9bca = r2;
    fl_2aa9bcb = 0xcc;
    r0 = r7 & 0xff;
    r5 = 0;
    r1 = r7 - 0x40;
    if (r2 != 0xcc) {
        if ((s32)fl_2aa9bca > (s32)fl_2aa9bcb) goto L_2aaab8;
        fl_2aa9d8a = r2;
        fl_2aa9d8b = 0xc0;
        if (r2 == 0xc0) goto L_2aac94;
        if ((s32)fl_2aa9d8a > (s32)fl_2aa9d8b) goto L_2aaa7c;
        fl_2aa9e4a = r2;
        fl_2aa9e4b = 0xb2;
        if (r2 == 0xb2) goto L_2aadd0;
        if ((s32)fl_2aa9e4a >= (s32)fl_2aa9e4b) goto L_2aaa30;
        fl_2aa9f0a = r2;
        fl_2aa9f0b = 0x8a;
        if (r2 == 0x8a) goto L_2aaef8;
        if ((s32)fl_2aa9f0a <= (s32)fl_2aa9f0b) {
            if (r2 == 0x81) goto L_2aabe4;
            if (r2 == 0x88) goto L_2aaea8;
            if (r2 != 0x89) goto L_2aaa2c;
            goto L_2aaee8;
        }
        if (r2 == 0xb0) { *G<u8>(r3 + 2) = r0; }
        if (r2 != 0xb0) {
            if (r2 == 0xb1) { *G<u16>(r4 + 0x74) = r0; }
        }
    }
L_2aaa2c:
    return r0;
L_2aaa30:
    fl_2aaa30a = r2;
    fl_2aaa30b = 0xb5;
    if (r2 == 0xb5) goto L_2aae40;
    if ((s32)fl_2aaa30a <= (s32)fl_2aaa30b) {
        if (r2 == 0xb3) { *G<u8>(r4 + 0x69) = r0; }
        if (r2 == 0xb3) goto L_2aaa2c;
        if (r2 == 0xb4) { *G<u8>(r4 + 0x79) = r0; }
        return r0;
    }
    if (r2 == 0xb6) { *G<u8>(r4 + 0x31) = r0; }
    if (r2 == 0xb6) goto L_2aaa2c;
    if (r2 != 0xbf) goto L_2aaa2c;
    *G<u8>(r4 + 0x25) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_2aaa7c:
    r1 = r2 - 0xc1;
    switch (r2 - 0xc1) {
        case 0: goto L_2aac04;
        case 1: goto L_2aac5c;
        case 2: goto L_2aac64;
        case 3: goto L_2aac6c;
        case 4: goto L_2aac8c;
        case 5: goto L_2aad00;
        case 6: goto L_2aad08;
        case 7: goto L_2aadbc;
        case 8: goto L_2aae00;
        case 9: goto L_2aad24;
        case 10: goto L_2aad3c;
    }
    return r0;
L_2aaab8:
    if (r2 == 0xd9) { *G<u8>(r4 + 0x77) = r0; }
    fl_2aaab8a = r2;
    fl_2aaab8b = 0xd9;
    f0 = 0.015625f;
    if (r2 == 0xd9) goto L_2aaa2c;
    if ((s32)fl_2aaab8a <= (s32)fl_2aaab8b) {
        ix_2aaacc = r2 - 0xcd;
        r2 = r2 - 0xcd;
        switch (ix_2aaacc) {
            case 0: goto L_2aad54;
            case 1: goto L_2aae18;
            case 2: goto L_2aad1c;
            case 3: goto L_2aad5c;
            case 4: goto L_2aad64;
            case 5: goto L_2aad6c;
            case 6: goto L_2aad74;
            case 7: goto L_2aaf3c;
            case 8: goto L_2aac54;
            case 9: goto L_2aae68;
            case 10: goto L_2aacbc;
            case 11: goto L_2aae2c;
        }
        return r0;
    }
    if (r2 == 0xe0) { *G<u32>(r4 + 0x40) = ((r2 == 0xe0) ? (r7 + (r7 << 2)) : r0); }
    fl_2aab0ca = r2;
    fl_2aab0cb = 0xe0;
    r0 = ((r2 == 0xe0) ? (r7 + (r7 << 2)) : r0);
    if (r2 == 0xe0) goto L_2aaa2c;
    if ((s32)fl_2aab0ca <= (s32)fl_2aab0cb) {
        ix_2aab20 = r2 - 0xda;
        r2 = r2 - 0xda;
        switch (ix_2aab20) {
            case 0: goto L_2aae58;
            case 1: goto L_2aae60;
            case 2: goto L_2aacb4;
            case 3: goto L_2aabf4;
            case 4: goto L_2aaa2c;
            case 5: goto L_2aada8;
        }
        return r0;
    }
    fl_2aab48a = r2;
    fl_2aab48b = 0xfb;
    if (r2 == 0xfb) goto L_2aad7c;
    if ((s32)fl_2aab48a <= (s32)fl_2aab48b) {
        if (r2 == 0xe1) goto L_2aabc0;
        if (r2 != 0xe3) goto L_2aaa2c;
        *G<float>(r4 + 0x4c) = (float)(s32)r7 * f0;
        return r0;
    }
    if (r2 == 0xfc) goto L_2aaf70;
    if (r2 != 0xfd) goto L_2aaa2c;
    t3 = *G<u8>(r4 + 0x24);
    r0 = t3;
    if (t3 == 0) goto L_2aaa2c;
L_2aab94:
    *G<u8>(r4 + 0x24) = ((r0 & 0xff) - 1) & 0xff;
    t4 = *G<u8>((r4 + ((((r0 & 0xff) - 1) & 0xff) << 3)) + 0xc);
    r0 = ((r0 & 0xff) - 1) & 0xff;
    r1 = t4;
    if (t4 == 0) goto L_2aaf24;
    if (r0 != 0) goto L_2aab94;
    return r0;
L_2aabc0:
    cnd_2aabc0 = (s32)r7 > (s32)0x3ff;
    r0 = 0x3ff;
    r1 = 0;
    r7 = (((s32)r7 > (s32)0x3ff) ? 0x3ff : r7);
    if (!(cnd_2aabc0)) {
        r7 = (((s32)r7 < (s32)0) ? r1 : r7);
    }
    *G<u16>(r3 + 4) = r7;
    return r0;
L_2aabe4:
    if ((s32)r7 < (s32)0x10000) { *G<u32>(r4 + 0x34) = (((s32)r7 < (s32)0x10000) ? (u32)(u16)r7 : r0); }
    return (((s32)r7 < (s32)0x10000) ? (u32)(u16)r7 : r0);
L_2aabf4:
    return sub_269B94(r8, r7 & 0xff, 0, r3, f0);
L_2aac04:
    t5 = (u32)(s32)*G<s16>(r4 + 0x54);
    t6 = (u32)(s32)*G<s16>(r4 + 0x52);
    if ((s32)t5 >= (s32)t6) { t7 = *G<u8>(r4 + 0x51); }
    r4 = r4 + 0x50;
    r8 = r7 & 0xff;
    r0 = (((s32)t5 >= (s32)t6) ? t7 : t5);
    r1 = t6;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t5 < (s32)t6) {
        t8 = *G<u8>(r4 + 1);
        t9 = *G<u8>(r4);
        t10 = (u32)sub_200418((t8 - t9) * r0, r1);
        t11 = xr.r1;
        r2 = 0;
        r6 = t9;
        r0 = (t10 + t9) & 0xff;
        r1 = t11;
        r3 = 0;
        r14 = 0;
    }
L_2aac40:
    *G<u8>(r4) = r0;
    *G<u16>(r4 + 4) = r5;
    *G<u8>(r4 + 1) = r8;
    *G<u16>(r4 + 2) = r7;
    return r0;
L_2aac54:
    *G<u8>(r4 + 0x68) = r0;
    return r0;
L_2aac5c:
    *G<u8>(r3) = r0;
    return r0;
L_2aac64:
    *G<u8>(r4 + 0x6c) = r7;
    return r0;
L_2aac6c:
    t12 = (u32)(s32)*G<s16>(r4 + 0x66);
    t13 = (u32)(s32)*G<s16>(r4 + 0x64);
    r4 = r4 + 0x62;
    r8 = (u32)(s32)(s8)r7;
    r0 = t12;
    r1 = t13;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t12 >= (s32)t13) goto L_2aacd8;
    goto L_2aace0;
L_2aac8c:
    *G<u8>(r4 + 0x6a) = r0;
    return r0;
L_2aac94:
    t14 = (u32)(s32)*G<s16>(r4 + 0x5a);
    t15 = (u32)(s32)*G<s16>(r4 + 0x58);
    r4 = r4 + 0x56;
    r8 = (u32)(s32)(s8)r1;
    r0 = t14;
    r7 = (u32)(s32)(s16)r6;
    r1 = t15;
    if ((s32)t14 >= (s32)t15) goto L_2aacd8;
    goto L_2aace0;
L_2aacb4:
    *G<u8>(r4 + 0x6b) = r1;
    return r0;
L_2aacbc:
    t16 = (u32)(s32)*G<s16>(r4 + 0x60);
    t17 = (u32)(s32)*G<s16>(r4 + 0x5e);
    r4 = r4 + 0x5c;
    r8 = (u32)(s32)(s8)r7;
    r0 = t16;
    r1 = t17;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t16 < (s32)t17) goto L_2aace0;
L_2aacd8:
    t18 = (u32)(s32)*G<s8>(r4 + 1);
    r0 = t18;
    goto L_2aac40;
L_2aace0:
    t19 = (u32)(s32)*G<s8>(r4 + 1);
    t20 = (u32)(s32)*G<s8>(r4);
    t21 = (u32)sub_200418((t19 - t20) * r0, r1);
    t22 = xr.r1;
    r2 = 0;
    r6 = t20;
    r0 = (u32)(s32)(s8)(t21 + t20);
    r1 = t22;
    r3 = 0;
    r14 = 0;
    goto L_2aac40;
L_2aad00:
    *G<u8>(r4 + 0x6d) = r0;
    return r0;
L_2aad08:
    *G<u8>(r4 + 9) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_2aad1c:
    *G<u8>(r4 + 0x6f) = r0;
    return r0;
L_2aad24:
    *G<float>(r4 + 0x38) = (float)r0 * 0.0078125f;
    return r0;
L_2aad3c:
    *G<float>(r4 + 0x3c) = (float)r0 * 0.390625f;
    return r0;
L_2aad54:
    *G<u8>(r4 + 0x44) = r0;
    return r0;
L_2aad5c:
    *G<u8>(r4 + 0x70) = r0;
    return r0;
L_2aad64:
    *G<u8>(r4 + 0x71) = r0;
    return r0;
L_2aad6c:
    *G<u8>(r4 + 0x72) = r0;
    return r0;
L_2aad74:
    *G<u8>(r4 + 0x73) = r0;
    return r0;
L_2aad7c:
    *G<u8>(r4 + 0x70) = 0xff;
    *G<u8>(r4 + 0x71) = 0xff;
    *G<u8>(r4 + 0x72) = 0xff;
    *G<u8>(r4 + 0x73) = 0xff;
    *G<u16>(r4 + 0x74) = 0xff;
    return 0xff;
L_2aada8:
    *G<u8>(r4 + 0x30) = ((r0 < 0x40) ? 0 : ((r0 >= 0x40) ? 1 : r0));
    return ((r0 < 0x40) ? 0 : ((r0 >= 0x40) ? 1 : r0));
L_2aadbc:
    *G<u8>(r4 + 0xa) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    goto L_2aade8;
L_2aadd0:
    *G<u8>(r4 + 0xb) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    cnd_2aadd0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0)) == 0;
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    if (cnd_2aadd0) goto L_2aaa2c;
L_2aade8:
    t23 = (u32)sub_269704(r8, 0xffffffff, 0, 0, f0);
    return sub_269654(r8);
L_2aae00:
    t24 = *G<u8>(r4 + 0x6c);
    *G<u8>(r4 + 0x2f) = 1;
    *G<u8>(r4 + 0x6e) = t24 + r7;
    return t24 + r7;
L_2aae18:
    *G<u8>(r4 + 0x2f) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_2aae2c:
    *G<float>(r4 + 0x7c) = (float)(s32)r1 * f0;
    return r0;
L_2aae40:
    *G<float>(r4 + 0x80) = (float)(s32)r7 * 0.007874015718698502f;
    return r0;
L_2aae58:
    *G<u8>(r4 + 0x78) = r0;
    return r0;
L_2aae60:
    *G<u8>(r4 + 0x76) = r0;
    return r0;
L_2aae68:
    t25 = *G<u8>(0x2fd648);
    r0 = t25;
    if (t25 == 0) goto L_2aaa2c;
    r0 = r9;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
        return sub_1AF6FC(r0, r1);
    }
    if ((s32)r1 >= (s32)0x30) goto L_2aaa2c;
    return sub_1BBCB4(r8, r7 - 0x20);
L_2aaea8:
    t26 = (u32)sub_26CD5C(r9, r7);
    r1 = r7;
    r0 = t26;
    r14 = 0;
    r5 = t26;
    if (t26 == 0) goto L_2aaa2c;
    if (r5 == r8) goto L_2aaa2c;
    t27 = (u32)sub_1BBD44(r0, 0, 0, 0, f0);
    t29 = (u32)sub_269488(r5, *G<u32>(r4), r6);
    return sub_269850(r5);
L_2aaee8:
    r0 = *G<u32>(r4) + r7;
L_2aaef0:
    *G<u32>(r4 + 4) = r0;
    return r0;
L_2aaef8:
    t31 = *G<u8>(r4 + 0x24);
    r0 = t31;
    if (t31 >= 3) goto L_2aaa2c;
    t32 = *G<u32>(r4 + 4);
    *G<u32>((r4 + (r0 << 3)) + 0x10) = t32;
    *G<u8>((r4 + (r0 << 3)) + 0xc) = r5;
    t33 = *G<u8>(r4 + 0x24);
    *G<u8>(r4 + 0x24) = t33 + 1;
    r1 = t32;
    r0 = t33 + 1;
    goto L_2aaee8;
L_2aaf24:
    if (((r4 + ((r0 & 0xff) << 3)) + 0xc) != 0) { t34 = *G<u32>((r4 + ((r0 & 0xff) << 3)) + 0x10); }
    t35 = ((((r4 + ((r0 & 0xff) << 3)) + 0xc) != 0) ? t34 : ((r4 + ((r0 & 0xff) << 3)) + 0xc));
    cnd_2aaf24 = ((r4 + ((r0 & 0xff) << 3)) + 0xc) == 0;
    r0 = t35;
    if (cnd_2aaf24) goto L_2aaa2c;
    goto L_2aaef0;
L_2aaf3c:
    t36 = *G<u8>(r4 + 0x24);
    r1 = t36;
    if (t36 >= 3) goto L_2aaa2c;
    t37 = *G<u32>(r4 + 4);
    *G<u32>((r4 + (r1 << 3)) + 0x10) = t37;
    *G<u8>((r4 + (r1 << 3)) + 0xd) = r0;
    *G<u8>((r4 + (r1 << 3)) + 0xc) = 1;
    t38 = *G<u8>(r4 + 0x24);
    r2 = t37;
    r1 = r4 + (r1 << 3);
    r3 = 1;
    r0 = t38 + 1;
L_2aaf68:
    *G<u8>(r4 + 0x24) = r0;
    return r0;
L_2aaf70:
    t39 = *G<u8>(r4 + 0x24);
    r2 = t39;
    if (t39 == 0) goto L_2aaa2c;
    t40 = *G<u8>((r4 + (r2 << 3)) + 4);
    r1 = (r4 + (r2 << 3)) + 4;
    r0 = t40;
    if (t40 == 0) goto L_2aaa2c;
    t41 = *G<u8>(r1 + 1);
    r0 = t41;
    if (t41 != 0) {
        cnd_2aaf98 = ((r0 - 1) & 0xff) == 0;
        r0 = ((((r0 - 1) & 0xff) == 0) ? (r2 - 1) : ((r0 - 1) & 0xff));
        if (cnd_2aaf98) goto L_2aaf68;
    }
    *G<u8>(r1 + 1) = r0;
    t42 = *G<u32>(r1 + 4);
    *G<u32>(r4 + 4) = t42;
    return t42;
L_2aafb8:
    if (r2 >= 0x10000) goto L_2aaa2c;
    r10 = r2 & 0xff;
    r0 = (r2 & 0xff) & 0xf0;
    r5 = 0;
    if ((((r2 & 0xff) & 0xf0) == 0x80) || (((r2 & 0xff) & 0xf0) == 0x90)) goto L_2ab028;
L_2aafd8:
    if (r10 == 0x89) { t43 = *G<u16>(r5); }
    t44 = ((r10 == 0x89) ? (((r10 == 0x89) ? t43 : r0) ^ r6) : ((r10 == 0x89) ? t43 : r0));
    fl_2aafd8a = r10;
    fl_2aafd8b = 0x89;
    r0 = t44;
    if (r10 == 0x89) goto L_2ab0f8;
    if ((s32)fl_2aafd8a > (s32)fl_2aafd8b) goto L_2ab068;
    r2 = r10 - 0x80;
    r1 = (u32)(s32)(s16)r6;
    r0 = 0 - r6;
    switch (r10 - 0x80) {
        case 0: goto L_2ab0dc;
        case 1: goto L_2ab0e4;
        case 2: goto L_2ab0f0;
        case 3: goto L_2ab100;
        case 4: goto L_2ab10c;
        case 5: goto L_2ab130;
        case 6: goto L_2ab148;
        case 7: goto L_2ab174;
        case 8: goto L_2ab180;
    }
    return r0;
L_2ab028:
    r0 = r1;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
        t45 = (u32)sub_1AF6FC(r9, r1);
        r0 = t45;
        r14 = 0;
    } else {
        if ((s32)r1 >= (s32)0x30) goto L_2aaa2c;
        t46 = (u32)sub_1BBCB4(r0, r7 - 0x20);
        r1 = r7 - 0x20;
        r0 = t46;
        r14 = 0;
    }
    r5 = r0;
    if (r0 == 0) goto L_2aaa2c;
    goto L_2aafd8;
L_2ab068:
    fl_2ab068a = r10;
    fl_2ab068b = 0x92;
    if (r10 == 0x92) goto L_2ab1c8;
    if ((s32)fl_2ab068a < (s32)fl_2ab068b) {
        r0 = ((r10 == 0x8a) ? ~r6 : r0);
        if (r10 == 0x8a) goto L_2ab0f8;
        if (r10 == 0x8b) goto L_2ab18c;
        if (r10 == 0x90) goto L_2ab1a8;
        if (r10 != 0x91) goto L_2aaa2c;
        t47 = (u32)(s32)*G<s16>(r5);
        r0 = t47;
        if ((s32)t47 < (s32)r6) goto L_2ab1bc;
        goto L_2ab1b4;
    }
    if (r10 == 0x93) goto L_2ab1d8;
    if (r10 == 0x94) goto L_2ab1e8;
    if (r10 == 0x95) goto L_2ab1f8;
    if (r10 != 0xe0) goto L_2aaa2c;
    return sub_26D120(r9, (u32)(u16)r7, r8, 0, f0, f1);
L_2ab0dc:
    *G<u16>(r5) = r1;
    return r0;
L_2ab0e4:
    t48 = (u32)(s32)*G<s16>(r5);
    r0 = t48 + (u32)(s16)r6;
    goto L_2ab0f8;
L_2ab0f0:
    r0 = (u32)*G<u16>(r5) - r1;
L_2ab0f8:
    *G<u16>(r5) = r0;
    return r0;
L_2ab100:
    r0 = *G<u16>(r5) * r1;
    goto L_2ab0f8;
L_2ab10c:
    if (r6 == 0) goto L_2aaa2c;
    t51 = (u32)(s32)*G<s16>(r5);
    t52 = (u32)sub_200418(t51, r1);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ab0f8;
L_2ab130:
    if ((s32)r6 >= (s32)0) { t54 = *G<u16>(r5); }
    if ((s32)r6 < (s32)0) { t55 = (u32)(s32)*G<s16>(r5); }
    t56 = (((s32)r6 >= (s32)0) ? lslr((((s32)r6 >= (s32)0) ? t54 : r0), r6) : (((s32)r6 >= (s32)0) ? t54 : r0));
    r0 = (((s32)r6 < (s32)0) ? asrr((((s32)r6 < (s32)0) ? t55 : r1), t56) : t56);
    r1 = (((s32)r6 < (s32)0) ? t55 : r1);
    goto L_2ab0f8;
L_2ab148:
    t57 = (u32)sub_1BC8BC();
    t58 = (((((s32)r6 < (s32)0) ? 1 : 0) != 0) ? (0 - (u32)((s32)(t57 * ((((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1)) >> 0x10)) : (u32)((s32)(t57 * ((((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1)) >> 0x10));
    r4 = (((s32)r6 < (s32)0) ? 1 : 0);
    r1 = (((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6);
    r0 = t58;
    goto L_2ab0f8;
L_2ab174:
    r0 = *G<u16>(r5) & r6;
    goto L_2ab0f8;
L_2ab180:
    r0 = *G<u16>(r5) | r6;
    goto L_2ab0f8;
L_2ab18c:
    if (r6 == 0) goto L_2aaa2c;
    t61 = (u32)(s32)*G<s16>(r5);
    t62 = (u32)sub_200418(t61, r6);
    t63 = xr.r1;
    *G<u16>(r5) = t63;
    return t62;
L_2ab1a8:
    t64 = (u32)(s32)*G<s16>(r5);
    r0 = t64;
    if (t64 != r6) goto L_2ab1bc;
L_2ab1b4:
    r0 = 1;
    goto L_2ab1c0;
L_2ab1bc:
    r0 = 0;
L_2ab1c0:
    *G<u8>(r4 + 8) = r0;
    return r0;
L_2ab1c8:
    t65 = (u32)(s32)*G<s16>(r5);
    r0 = t65;
    if ((s32)t65 <= (s32)r6) goto L_2ab1bc;
    goto L_2ab1b4;
L_2ab1d8:
    t66 = (u32)(s32)*G<s16>(r5);
    r0 = t66;
    if ((s32)t66 > (s32)r6) goto L_2ab1bc;
    goto L_2ab1b4;
L_2ab1e8:
    t67 = (u32)(s32)*G<s16>(r5);
    r0 = t67;
    if ((s32)t67 >= (s32)r6) goto L_2ab1bc;
    goto L_2ab1b4;
L_2ab1f8:
    t68 = (u32)(s32)*G<s16>(r5);
    r0 = t68;
    if (t68 == r6) goto L_2ab1bc;
    goto L_2ab1b4;
}

// 0x2ab208: machine-generated draft
// not decompiled yet: sub_26986C
GFUNC(0x2ab208, u32, sub_2AB208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    const Frame fr(16, 8);   // 8 bytes of locals, 2 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t3 = (u32)sub_26986C(r1, r2, r3, *G<u32>(fr + 8), f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    return t3;
}

// 0x2c83ac: machine-generated draft
GFUNC(0x2c83ac, u32, sub_2C83AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0) = 0x2e1274;
    return r0;
}

// 0x2c8ce4: machine-generated draft
// not decompiled yet: sub_1BBDA8
EXTRA_RESULTS(0x2c8ce4, 2)
GFUNC(0x2c8ce4, u32, sub_2C8CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 sv_2c8d8c_r0{}, t1{}, t10{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    r6 = r2;
    r1 = t2;
    r4 = 0;
    f1 = 1.0f;
    r5 = 0;
    r2 = t1;
    if (!((t1 == 0) || (t2 == 0))) {
        t3 = *G<u32>(r2 + 0x1c);
        t5 = *G<u32>(*G<u32>(r1 + 0x164) + (t3 << 2));
        t6 = *G<u32>(t5 + 8);
        t7 = *G<u32>(t5 + 0x2c);
        t8 = *G<u32>(t6 + 0x2d4);
        t9 = *G<u8>(r2 + 0x25);
        t10 = *G<u32>(t7 + 0x20);
        r0 = t9;
        r1 = (t8 << 0xb) >> 0xb;
        r3 = t10 << 0x1e;
        r12 = 0 | (t9 >> 0xb);
        r2 = 0;
        r4 = ((t8 << 0xb) >> 0xb) | (t9 << 0x15);
        r5 = (0 | (t9 >> 0xb)) | ((t10 << 0x1e) >> 8);
        if (t9 != 0) {
            r1 = 0x2ef8d8;
            if (r0 > 0xc8) {
                t11 = *G<float>(r1 + 4);
                f2 = (float)(0xff - r0);
                f0 = f1 - t11 * (float)(0xff - r0);
                f3 = t11;
                r0 = 0xff - r0;
            } else {
                t12 = *G<float>(0x2ef8d8);
                r1 = 0x2ef8d8;
                f2 = t12;
                if (r0 > 0x96) {
                    t13 = (((s32)f2u((f0 + (f2 * 5.0f) * (float)(s32)(r0 - 0x96))) > (s32)0x3f800000) ? f1 : (f0 + (f2 * 5.0f) * (float)(s32)(r0 - 0x96)));
                    f3 = f2 * 5.0f;
                    sv_2c8d8c_r0 = f2u((f0 + (f2 * 5.0f) * (float)(s32)(r0 - 0x96)));
                    f2 = (float)(s32)(r0 - 0x96);
                    f0 = t13;
                    r0 = sv_2c8d8c_r0;
                } else {
                    f3 = (float)r0;
                    f0 = f0 - f2 * (float)r0;
                }
            }
        }
    }
    t14 = (u32)sub_1BBDA8(f2u(((f1 - f0) * 16777215.0f)), r1, 0, 0, (f1 - f0) * 16777215.0f, f1, 0, 0, 16777215.0f, f3);
    return (xr.r1 = (((t14 & 0xffffff) >> 3) | r5) | (r6 << 0x18), r4 | ((t14 & 0xffffff) << 0x1d));
}

// 0x2c9b80: machine-generated draft
EXTRA_RESULTS(0x2c9b80, 4)
GFUNC(0x2c9b80, u32, sub_2C9B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t10{}, t13{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t6{};
    bool cnd_2c9c50{};
    t1 = *G<float>(r0 + 0x10);
    t2 = subf_209D58(0, 0, 0, 0, (f0 / t1) + 0.5f);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u16>(r0);
    r4 = r0;
    f16 = f0;
    f17 = t1;
    r1 = ftou(t2);
    r2 = r0 + (t4 << 2);
    r3 = t4;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (((t3 << 0x14) >> 0x14) <= ftou(t2)) {
        t5 = *G<u32>(r2 + 0x10);
        r12 = (t5 << 0x14) >> 0x14;
        r0 = r2 + 0x10;
        if (r1 < ((t5 << 0x14) >> 0x14)) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u32>((r4 + (ftou((t6 * ((float)(s32)(r3 - 1) * f16))) << 2)) + 0x14);
            r0 = (r4 + (ftou((t6 * ((float)(s32)(r3 - 1) * f16))) << 2)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r3 - 1) * f16))));
            f1 = t6;
            f2 = (float)(s32)(r3 - 1);
            r3 = (t7 << 0x14) >> 0x14;
            if (r1 < ((t7 << 0x14) >> 0x14)) {
            L_2c9c20:
                t8 = *G<u32>(r0 - 4);
                r3 = (t8 << 0x14) >> 0x14;
                r0 = r0 - 4;
                if (r1 < ((t8 << 0x14) >> 0x14)) goto L_2c9c20;
            } else {
            L_2c9c38:
                t9 = *G<u32>(r0 + 4);
                r3 = (t9 << 0x14) >> 0x14;
                r0 = r0 + 4;
                if (r1 >= ((t9 << 0x14) >> 0x14)) goto L_2c9c38;
                r0 = r0 - 4;
            }
        }
    }
    t10 = *G<u32>(r0);
    cnd_2c9c50 = ((f17 * (float)((t10 << 0x14) >> 0x14)) != f16) && (r0 != (r2 + 0x10));
    r2 = r2 + 0x10;
    r1 = t10;
    r3 = (t10 << 0x14) >> 0x14;
    f0 = f17 * (float)((t10 << 0x14) >> 0x14);
    if (!(cnd_2c9c50)) {
        t11 = *G<float>(r4 + 8);
        t12 = *G<float>(r4 + 0xc);
        r0 = r1 >> 0xc;
        f0 = t12;
        f2 = t11;
        f1 = (float)(r1 >> 0xc);
    } else {
        t13 = *G<u32>(r0 + 4);
        t14 = *G<float>(r4 + 8);
        t15 = *G<float>(r4 + 0xc);
        t16 = (t15 + (float)(r1 >> 0xc) * t14) * (1.0f - ((f16 - f0) / ((f17 * (float)((t13 << 0x14) >> 0x14)) - f0)));
        r0 = t13 >> 0xc;
        f3 = 1.0f - ((f16 - f0) / ((f17 * (float)((t13 << 0x14) >> 0x14)) - f0));
        f4 = t14;
        r2 = (t13 << 0x14) >> 0x14;
        f1 = t15 + (float)(t13 >> 0xc) * t14;
        f6 = 1.0f;
        f5 = t15 + (float)(r1 >> 0xc) * t14;
        f2 = (f16 - f0) / ((f17 * (float)((t13 << 0x14) >> 0x14)) - f0);
        r1 = r1 >> 0xc;
        f0 = t16;
    }
    return (xr.s0 = f0 + f1 * f2, r0);
}

// 0x2ca380: machine-generated draft
// not decompiled yet: sub_1AC280
EXTRA_RESULTS(0x2ca380, 4)
GFUNC(0x2ca380, u32, sub_2CA380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f5{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t2{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t16{}, t18{}, t3{}, t7{};
    bool cnd_2ca380{};
    t1 = (u32)sub_1AC280(r0, 0, 0, 0, f0);
    t2 = *G<u8>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    cnd_2ca380 = ((t3 * (float)t2) != f0) && (t1 != ((r0 + (t4 << 2)) + 0x10));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + (t4 << 2)) + 0x10;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    f1 = t3;
    f5 = t3 * (float)t2;
    r0 = t1;
    f0 = (float)t2;
    if (!(cnd_2ca380)) {
        t5 = *G<u8>(r0 + 2);
        t6 = *G<u8>(r0 + 1);
        t7 = *G<float>(r4 + 0xc);
        return (xr.s0 = t7 + (float)(t6 + ((t5 & 0xf) << 8)) * *G<float>(r4 + 8), t6 + ((t5 & 0xf) << 8));
    }
    t9 = *G<u8>(r0 + 4);
    t10 = *G<u8>(r0 + 2);
    t11 = *G<u8>(r0 + 1);
    t12 = *G<float>(r4 + 8);
    t13 = *G<u8>(r0 + 5);
    t14 = (u32)(s32)*G<s8>(r0 + 3);
    t15 = *G<u8>(r0 + 6);
    t16 = *G<float>(r4 + 0xc);
    t17 = (u32)(s32)*G<s8>(r0 + 7);
    t18 = subf_1ABFE0(0, 0, 0, 0, t16 + (float)(t11 + ((t10 & 0xf) << 8)) * t12, (float)(s32)((t14 << 4) + (t10 >> 4)) * 0.03125f, 0, 0, t16 + (float)(t13 + ((t15 & 0xf) << 8)) * t12, (float)(s32)((t17 << 4) + (t15 >> 4)) * 0.03125f, 0, 0, f16 - f5, (float)t9 * f1 - f5);
    return (xr.s0 = t18, (t14 << 4) + (t10 >> 4));
}

// 0x2ca490: machine-generated draft
// not decompiled yet: sub_1AC1BC
EXTRA_RESULTS(0x2ca490, 4)
GFUNC(0x2ca490, u32, sub_2CA490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t9{};
    float t10{}, t15{}, t16{}, t3{}, t7{};
    t1 = (u32)sub_1AC1BC(r0, 0, 0, 0, f0);
    t2 = *G<u16>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    t5 = ((t3 * ((float)t2 * 0.03125f)) != f0) && (t1 != ((r0 + ((t4 + (t4 << 1)) << 1)) + 0xe));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + ((t4 + (t4 << 1)) << 1)) + 0xe;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    f1 = t3 * ((float)t2 * 0.03125f);
    f2 = 0.03125f;
    r0 = t1;
    f0 = t3;
    if (t5 == 0) {
        t6 = *G<u16>(r0 + 2);
        t7 = *G<float>(r4 + 8);
        return (xr.s0 = *G<float>(r4 + 0xc) + (float)t6 * t7, t6);
    }
    t9 = *G<u16>(r0 + 6);
    t10 = *G<float>(r4 + 8);
    t11 = *G<u16>(r0 + 2);
    t12 = (u32)(s32)*G<s16>(r0 + 0xa);
    t13 = *G<u16>(r0 + 8);
    t14 = (u32)(s32)*G<s16>(r0 + 4);
    t15 = *G<float>(r4 + 0xc);
    t16 = subf_1ABFE0(0, 0, 0, 0, t15 + (float)t11 * t10, (float)(s32)t14 * 0.00390625f, 0, 0, t15 + (float)t13 * t10, (float)(s32)t12 * 0.00390625f, 0, 0, f16 - f1, (f0 * ((float)t9 * f2)) - f1);
    return (xr.s0 = t16, t14);
}

// 0x2ca584: machine-generated draft
EXTRA_RESULTS(0x2ca584, 4)
GFUNC(0x2ca584, u32, sub_2CA584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{}, t5{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ca644{};
    t1 = *G<float>(r0 + 8);
    t2 = *G<u16>(r0);
    f1 = t1;
    r3 = t2;
    r1 = r0;
    r12 = r0 + 8;
    r2 = r0 + ((t2 + (t2 << 1)) << 2);
    r0 = ((t1 > f0) ? (r0 + 8) : r0);
    if (!(t1 > f0)) {
        t3 = *G<float>(r2 - 4);
        f1 = f0;
        f2 = t3;
        r0 = r2 - 4;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r1 + 4);
            t5 = ftou((t4 * ((float)(s32)(r3 - 1) * f0))) + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 1);
            t6 = *G<float>((r1 + (t5 << 2)) + 8);
            r0 = (r1 + (t5 << 2)) + 8;
            f1 = f0;
            f2 = t6;
            f3 = (float)(s32)(r3 - 1);
            if (t6 > f0) {
            L_2ca60c:
                t7 = *G<float>(r0 - 0xc);
                f1 = f0;
                r0 = r0 - 0xc;
                f2 = t7;
                if (t7 > f0) goto L_2ca60c;
            } else {
            L_2ca628:
                t8 = *G<float>(r0 + 0xc);
                f2 = f0;
                r0 = r0 + 0xc;
                f1 = t8;
                if (t8 <= f0) goto L_2ca628;
                r0 = r0 - 0xc;
            }
        }
    }
    t9 = *G<float>(r0);
    if ((t9 == f0) || (r0 == (r2 - 4))) { t10 = *G<float>(r0 + 4); }
    cnd_2ca644 = (t9 == f0) || (r0 == (r2 - 4));
    r1 = r2 - 4;
    f5 = t9;
    f0 = (((t9 == f0) || (r0 == (r2 - 4))) ? t10 : f0);
    if (!(cnd_2ca644)) {
        t11 = *G<float>(r0 + 0xc);
        t12 = *G<float>(r0 + 4);
        t13 = *G<float>(r0 + 0x10);
        t14 = *G<float>(r0 + 0x14);
        t16 = subf_1ABFE0(0, 0, 0, 0, t12, *G<float>(r0 + 8), 0, 0, t13, t14, 0, 0, f0 - f5, t11 - f5);
        f4 = f0 - f5;
        r1 = r0 + 0x10;
        r14 = 0;
        f0 = t16;
    }
    return (xr.s0 = f0, r0);
}

// 0x2ca888: machine-generated draft
EXTRA_RESULTS(0x2ca888, 4)
GFUNC(0x2ca888, u32, sub_2CA888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ca940{};
    t1 = *G<float>(r0 + 8);
    t2 = *G<u16>(r0);
    f1 = t1;
    r3 = t2;
    r1 = r0;
    r12 = r0 + 8;
    r2 = r0 + (t2 << 4);
    r0 = ((t1 > f0) ? (r0 + 8) : r0);
    if (!(t1 > f0)) {
        t3 = *G<float>(r2 - 8);
        f1 = f0;
        f2 = t3;
        r0 = r2 - 8;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r1 + 4);
            t5 = *G<float>((r1 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 4)) + 8);
            r0 = (r1 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 4)) + 8;
            f1 = f0;
            f2 = t5;
            f3 = (float)(s32)(r3 - 1);
            if (t5 > f0) {
            L_2ca908:
                t6 = *G<float>(r0 - 0x10);
                f2 = f0;
                r0 = r0 - 0x10;
                f1 = t6;
                if (t6 > f0) goto L_2ca908;
            } else {
            L_2ca924:
                t7 = *G<float>(r0 + 0x10);
                f2 = f0;
                r0 = r0 + 0x10;
                f1 = t7;
                if (t7 <= f0) goto L_2ca924;
                r0 = r0 - 0x10;
            }
        }
    }
    t8 = *G<float>(r0);
    if ((t8 == f0) || (r0 == (r2 - 8))) { t9 = *G<float>(r0 + 4); }
    cnd_2ca940 = (t8 == f0) || (r0 == (r2 - 8));
    r1 = r2 - 8;
    f5 = t8;
    f0 = (((t8 == f0) || (r0 == (r2 - 8))) ? t9 : f0);
    if (!(cnd_2ca940)) {
        t10 = *G<float>(r0 + 0x10);
        t11 = *G<float>(r0 + 4);
        t12 = *G<float>(r0 + 0x14);
        t13 = *G<float>(r0 + 0x18);
        t15 = subf_1ABFE0(0, 0, 0, 0, t11, *G<float>(r0 + 0xc), 0, 0, t12, t13, 0, 0, f0 - f5, t10 - f5);
        f4 = f0 - f5;
        r1 = r0 + 0x14;
        r14 = 0;
        f0 = t15;
    }
    return (xr.s0 = f0, r0);
}
