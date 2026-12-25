// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x100000: machine-generated draft
// not decompiled yet: sub_100024, sub_100848, sub_103C08, sub_103C10, sub_103C44, sub_103C98, sub_103CB8, sub_103DAC, sub_103EBC
GFUNC(0x100000, u32, sub_100000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_100024();
    t2 = (u32)sub_103C44();
    t3 = (u32)sub_103EBC(t2, 0, 0, 0);
    t4 = (u32)sub_103CB8();
    t5 = (u32)sub_100848(t4, 0, 0, 0);
    t6 = (u32)sub_103C10(t5, 0, 0, 0, 0.0f);
    t7 = (u32)sub_103C98(0, 0, 0, 0);
    t8 = (u32)sub_103DAC();
    return sub_103C08(t8, 0, 0, 0);
}

// 0x100024: machine-generated draft
GFUNC(0x100024, u32, sub_100024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_100030{};
    r0 = 0x5b1fe4;
    r1 = 0x60b354;
    r2 = 0;
L_100030:
    if (r0 < r1) { *G<u32>(r0) = r2; }
    cnd_100030 = r0 < r1;
    r0 = ((r0 < r1) ? (r0 + 4) : r0);
    if (cnd_100030) goto L_100030;
    return r0;
}

// 0x100084: machine-generated draft
GFUNC(0x100084, u32, sub_100084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(0x10008d, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x100124: machine-generated draft
GFUNC(0x100124, u32, sub_100124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(0x100131, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x103c10: machine-generated draft
GFUNC(0x103c10, u32, sub_103C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_103c24{};
    r4 = 0x4dc5e8;
    r5 = 0x4dc5e8;
    if (0x4dc5e8 < 0x4dc5e8) {
    L_103c24:
        t1 = *G<u32>(r4);
        t2 = fcall(t1, t1, r1, r2, r3);
        cnd_103c24 = (r4 + 4) < r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_103c24) goto L_103c24;
    }
    return r0;
}

// 0x103c44: machine-generated draft
// not decompiled yet: sub_103F90, sub_103FD8, sub_3222EC
GFUNC(0x103c44, u32, sub_103C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_3222EC();
    t2 = (u32)sub_103F90(0, 0);
    *G<u32>(t1 + 4) = t2 + 1;
    t3 = (u32)sub_103FD8(0, 0);
    *G<u32>(t1 + 0xc) = t3;
    return t3;
}

// 0x103c98: machine-generated draft
// not decompiled yet: sub_103D00, sub_103EE8, sub_10527C, sub_1052C0
GFUNC(0x103c98, u32, sub_103C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)sub_1052C0(0, 0, 0, r3);
    t2 = (u32)sub_103EE8(0);
    t3 = (u32)sub_103D00(0);
    t5 = (u32)sub_10527C(t3, 0, 0, 0);
    return t5;
}

// 0x103cb8: machine-generated draft
// not decompiled yet: sub_103D58, sub_103E9C, sub_103EF8
GFUNC(0x103cb8, u32, sub_103CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_103E9C(fr + 0);
    *G<u32>(fr + 0) = 0x14b0000;
    *G<u32>(fr + 4) = 0x2440000;
    *G<u32>(fr + 8) = 0x103a000;
    *G<u32>(fr + 0xc) = 0x3bc000;
    *G<u32>(fr + 0x10) = 0x84000;
    *G<u32>(fr + 0x14) = 0x94000;
    t2 = (u32)sub_103D58(fr + 0);
    t3 = (u32)sub_103EF8();
    return t3;
}

// 0x103d00: machine-generated draft
// not decompiled yet: sub_105394, sub_1053A4, sub_32114C
EXTRA_RESULTS(0x103d00, 2)
GFUNC(0x103d00, u32, sub_103D00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_105394();
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(0x54d00b) = 1;
        t2 = (u32)sub_32114C(0x5fc630, 0x100);
        t3 = (u32)sub_1053A4(0x300, r4 & 0xfffffff8, 0xf);
        r1 = t3 & 0x80000000;
        r0 = t3;
        r4 = r4 & 0xfffffff8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t3 & 0x80000000) < 0)) goto L_103d4c;
    }
    r0 = 0;
L_103d4c:
    return (xr.r1 = r1, r0);
}

// 0x103d58: machine-generated draft
// not decompiled yet: sub_10405C, sub_1050D0, sub_322234
GFUNC(0x103d58, u32, sub_103D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_322234(0x5b8fc0, 0xc0);
    *G<u32>(0x540990) = 0;
    *G<u8>(0x54097a) = 0;
    *G<u8>(0x540978) = 1;
    *G<u8>(0x540979) = 0;
    if (r0 != 0) { t3 = (u32)sub_1050D0(((r0 != 0) ? r0 : 0x540978)); }
    return sub_10405C(0xc000, 0xc000, 0, 0);
}

// 0x103dac: machine-generated draft
// not decompiled yet: sub_103E14, sub_103E90, sub_103EDC, sub_103F24, sub_104020, sub_32112C
GFUNC(0x103dac, u32, sub_103DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_103EDC();
    t2 = (u32)sub_103F24(fr + 0);
    t3 = (u32)sub_103E90(fr + 0x14);
    t4 = (u32)sub_103E14(fr + 0x14, fr + 0, 0);
    t5 = (u32)sub_104020(0, 0, 0, 0);
    t6 = (u32)sub_32112C(0x5b8f70, 0, 0, 0);
    return sub_32112C(0x5b8fac, 0, 0, 0);
}

// 0x103e14: machine-generated draft
// not decompiled yet: sub_1041A8, sub_104700, sub_104C8C, sub_104F80, sub_104FFC, sub_107BC8, sub_320FCC
GFUNC(0x103e14, u32, sub_103E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t16{}, t2{}, t3{}, t7{}, t8{}, t9{};
    float t17{}, t18{};
    t1 = (u32)sub_104F80(0, 0, r2);
    t2 = (u32)sub_107BC8();
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 == 0) {
        *G<u32>(r4) = r5;
        t3 = (u32)sub_104700(r4, 0, 0, r3);
        t7 = vcall(*G<u32>(r4), 4);
        t8 = xr.r1;
        t9 = (u32)sub_104C8C(r4, t8);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_104FFC(0, 0, r2, r3, f0);
    t12 = (u32)sub_320FCC(0, 0, *G<u32>(0x54d010), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = vcall(*G<u32>(r4), 6);
    t18 = xr.s1;
    t17 = xr.s0;
    return sub_1041A8(0, 0, 0, 0, t17, t18);
}

// 0x103e90: machine-generated draft
GFUNC(0x103e90, u32, sub_103E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x103e9c: machine-generated draft
GFUNC(0x103e9c, u32, sub_103E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x103ebc: machine-generated draft
// not decompiled yet: sub_1051F4, sub_105240, sub_105254, sub_105268, sub_11352C
GFUNC(0x103ebc, u32, sub_103EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1051F4(0, r1, r2, r3);
    t2 = (u32)sub_105268(t1);
    t3 = (u32)sub_105254(0, 0, 0, 0);
    t4 = (u32)sub_105240(0, 0, 0, 0);
    return sub_11352C(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x103edc: machine-generated draft
// not decompiled yet: sub_105230
GFUNC(0x103edc, u32, sub_103EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_105230(0x5d5278);
}

// 0x103ee8: machine-generated draft
GFUNC(0x103ee8, u32, sub_103EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x541370) = r0;
    return r0;
}

// 0x103ef8: machine-generated draft
GFUNC(0x103ef8, u32, sub_103EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5410d8) = 0x105540;
    *G<u32>(0x5410dc) = 0x105508;
    return 0x105508;
}

// 0x103f24: machine-generated draft
// not decompiled yet: sub_1055A4, sub_105604
GFUNC(0x103f24, u32, sub_103F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1055A4(r0);
    *G<u32>(t1) = 0x4cccf4;
    *G<u32>(0x5b90cc) = 0x5dc;
    *G<u32>(0x5b90c8) = 0x800;
    *G<u32>(0x5b90ec) = 0x5dc;
    *G<u32>(0x5b90f0) = 0x5dc;
    *G<u32>(0x5b90e4) = 0x900;
    *G<u32>(0x5b90e8) = 0x800;
    t2 = (u32)sub_105604();
    *G<u16>(t1 + 0xc) = 0x800;
    *G<u16>(t1 + 0xe) = 0xe10;
    *G<u8>(t1 + 0x10) = 1;
    *G<u8>(t1 + 0x11) = 0;
    return t1;
}

// 0x103f90: machine-generated draft
// not decompiled yet: sub_321604
GFUNC(0x103f90, u32, sub_103F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    if (r1 != 0) {
        t1 = *G<u8>(r1);
        r0 = t1;
        if (t1 != 0) {
            t2 = (u32)sub_321604(0x4db614, r1);
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t2 != 0) {
                return 0;
            }
        }
    }
    return 0x4db61c;
}

// 0x103fd8: machine-generated draft
// not decompiled yet: sub_321604
GFUNC(0x103fd8, u32, sub_103FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    if (r1 != 0) {
        t1 = *G<u8>(r1);
        r0 = t1;
        if (t1 != 0) {
            t2 = (u32)sub_321604(0x4db724, r1);
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t2 != 0) {
                return 0;
            }
        }
    }
    return 0x4db72c;
}

// 0x104020: machine-generated draft
// not decompiled yet: sub_320F2C
GFUNC(0x104020, u32, sub_104020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(0x54cac8);
    t3 = (u32)sub_320F2C(*G<u32>(0x54097c), t1, 0, r3);
    *G<u32>(0x54cac8) = 0;
    t4 = *G<u32>(0x54cacc);
    t6 = (u32)sub_320F2C(*G<u32>(0x54097c), t4, 0, 0);
    *G<u32>(0x54cacc) = 0;
    return t6;
}

// 0x10405c: machine-generated draft
// not decompiled yet: sub_320EC8, sub_320F2C
GFUNC(0x10405c, u32, sub_10405C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    u64 t9{};
    bool cnd_10405c{}, cnd_1040cc{}, cnd_104164{};
    t1 = *G<u32>(0x54cac8);
    if (t1 != 0) { t2 = *G<u32>(0x54097c); }
    if (t1 != 0) { t3 = (u32)sub_320F2C(((t1 != 0) ? t2 : r0), t1, 0, r3); }
    t5 = (u32)sub_320EC8(*G<u32>(0x54097c), ((r0 + 7) >> 3) << 3, 0, r3);
    *G<u32>(0x54cac8) = t5;
    *G<u32>(0x54cad0) = t5;
    cnd_10405c = ((r0 + 7) >> 3) == 1;
    r5 = r1;
    r4 = (r0 + 7) >> 3;
    r6 = 0x54cac8;
    r7 = 0x54097c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t5;
    if (!(cnd_10405c)) {
        r2 = 0;
        r1 = r0 - 8;
        if ((r4 & 1) == 0) {
            *G<u32>(r1 + 8) = r0 + 8;
            r3 = r0 + 8;
            r2 = 1;
            r1 = r1 + 8;
        }
        r3 = (r4 - 1) >> 1;
        if (((r4 - 1) >> 1) != 0) {
        L_1040cc:
            *G<u32>(r1 + 8) = (r0 + (r2 << 3)) + 8;
            *G<u32>(r1 + 0x10) = (r0 + (r2 << 3)) + 0x10;
            cnd_1040cc = r3 != 1;
            r12 = (r0 + (r2 << 3)) + 0x10;
            r8 = (r0 + (r2 << 3)) + 8;
            r1 = r1 + 0x10;
            r3 = r3 - 1;
            r2 = r2 + 2;
            if (cnd_1040cc) goto L_1040cc;
        }
        r0 = (r0 + (r4 << 3)) - 8;
    }
    *G<u32>(r0) = 0;
    t6 = *G<u32>(r6 + 4);
    if (t6 != 0) { t7 = *G<u32>(r7); }
    if (t6 != 0) { t8 = (u32)sub_320F2C(((t6 != 0) ? t7 : r0), t6, 0, r3); }
    t9 = (u64)0xaaaaaaab * (u64)(r5 + 0xb);
    t11 = (u32)sub_320EC8(*G<u32>(r7), (((u32)(t9 >> 32) >> 3) + (((u32)(t9 >> 32) >> 3) << 1)) << 2, 0, r3);
    *G<u32>(r6 + 4) = t11;
    *G<u32>(r6 + 0xc) = t11;
    r8 = 0;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (u32)(t9 >> 32) >> 3;
    if (((u32)(t9 >> 32) >> 3) != 1) {
        r2 = 0;
        r1 = r0 - 0xc;
        if ((r4 & 1) == 0) {
            *G<u32>(r1 + 0xc) = r0 + 0xc;
            r3 = r0 + 0xc;
            r2 = 1;
            r1 = r1 + 0xc;
        }
        r3 = (r4 - 1) >> 1;
        if (((r4 - 1) >> 1) != 0) {
        L_104164:
            *G<u32>(r1 + 0xc) = (r0 + ((r2 + (r2 << 1)) << 2)) + 0xc;
            *G<u32>(r1 + 0x18) = (r0 + ((r2 + (r2 << 1)) << 2)) + 0x18;
            cnd_104164 = r3 != 1;
            r12 = (r0 + ((r2 + (r2 << 1)) << 2)) + 0x18;
            r3 = r3 - 1;
            r5 = (r0 + ((r2 + (r2 << 1)) << 2)) + 0xc;
            r1 = r1 + 0x18;
            r2 = r2 + 2;
            if (cnd_104164) goto L_104164;
        }
        r1 = r4 + (r4 << 1);
        r0 = (r0 + ((r4 + (r4 << 1)) << 2)) - 0xc;
    }
    *G<u32>(r0) = r8;
    return r0;
}

// 0x1041a8: machine-generated draft
// not decompiled yet: sub_1059A0, sub_105A50, sub_105E6C, sub_105FD0, sub_106250, sub_106424, sub_106620, sub_106718, sub_106C34, sub_106C64, sub_106F64, sub_107314, sub_107444, sub_107478, sub_107710, sub_107880, sub_1079F8, sub_107BA4, sub_107EC4, sub_108558, sub_108778, sub_1088D4, sub_1089E8, sub_108BA0, sub_108E3C, sub_1092C0, sub_1094D0, sub_109560, sub_10985C, sub_109DD4, sub_10ABEC, sub_10B4C4, sub_10B4FC, sub_10B538, sub_10B5C0, sub_116E64, sub_320CC0, sub_320D48, sub_320DD4, sub_321AB0
GFUNC(0x1041a8, u32, sub_1041A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t14{}, t140{}, t141{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t142{}, t143{}, t144{}, t145{};
    t2 = (u32)sub_109560(*G<u32>(0x540dc0));
    t4 = *G<u8>(*G<u32>(0x540dc0) + 0x2d);
    r5 = 0x540dc0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = 0x5408e8;
    if (t4 != 0) {
    L_1041cc:
        t6 = (u32)sub_320DD4(*G<u32>(r7));
        t8 = *G<u8>(*G<u32>(r5) + 0x2d);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) goto L_1041cc;
    }
    t10 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, r3, f0, f1);
    t12 = (u32)sub_108E3C(*G<u32>(0x540af8), 0, 0, 0, 0.0f);
    t14 = (u32)sub_106718(*G<u32>(0x540948), 0, 0, 0, 0.0f);
    *G<u8>(*G<u32>(0x540948) + 0x37) = 1;
    t17 = (u32)sub_105A50(*G<u32>(0x5408f0));
    t18 = *G<u32>(0x540c70);
    *G<u8>(t18 + 0x38) = 2;
    r0 = t18;
    r1 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x540af8;
    r6 = 0x540948;
    r8 = 0x5408f0;
    r4 = 0x540c70;
L_104230:
    t20 = *G<u32>(*G<u32>(r6) + 0x28);
    r0 = t20;
    if ((t20 & 0x80) != 0) {
        t22 = (u32)sub_10B4FC(*G<u32>(r8));
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 == 0) goto L_104268;
    }
    t24 = (u32)sub_107478(*G<u32>(r7), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_104230;
L_104268:
    r10 = 0x402;
L_10426c:
    t26 = (u32)sub_10B538(*G<u32>(r4));
    r0 = t26;
    r14 = 0;
    if (t26 == 0) {
        t28 = (u32)sub_10B5C0(*G<u32>(r5));
        r0 = t28;
        r14 = 0;
        if (t28 == 0) goto L_1042b4;
    }
    t30 = (u32)sub_106C64(*G<u32>(r4), 0, r2);
    t31 = (u32)sub_320CC0(r10, 0, 0, 0);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10426c;
L_1042b4:
    t33 = (u32)sub_10ABEC(*G<u32>(0x540ae0), 0, r2, r3, f0);
    t35 = (u32)sub_1092C0(*G<u32>(r9), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_1059A0(0, 0, 0, 0);
    t37 = (u32)sub_106250(0, 0, 0, 0);
    t38 = *G<u32>(r5);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 != 0) {
        t39 = (u32)sub_10985C(r0);
        t40 = (u32)sub_321AB0(t39, 0, 0, 0);
        t41 = xr.r1;
        r0 = t40;
        r1 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = 0;
    t42 = *G<u32>(0x540dc4);
    r11 = 0x540dc4;
    r10 = 0;
    r0 = t42;
    if (t42 != 0) {
        t43 = (u32)sub_108558(r0, 0, r2, r3, f0);
        t44 = (u32)sub_321AB0(t43, 0, 0, 0);
        t45 = xr.r1;
        r0 = t44;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r11) = r10;
    t46 = *G<u32>(0x54cae0);
    r5 = 0x54cae0;
    r0 = t46;
    if (t46 != 0) {
        t47 = (u32)sub_321AB0(r0, 0, 0, r3);
        t48 = xr.r1;
        r0 = t47;
        r1 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t49 = *G<u32>(r8);
    r0 = t49;
    if (t49 != 0) {
        t50 = (u32)sub_105E6C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t51 = (u32)sub_321AB0(t50, 0, 0, 0);
        t52 = xr.r1;
        r0 = t51;
        r1 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r10;
    t53 = *G<u32>(0x5408b0);
    r5 = 0x5408b0;
    r0 = t53;
    if (t53 != 0) {
        t54 = (u32)sub_321AB0(r0, 0, 0, r3);
        t55 = xr.r1;
        r0 = t54;
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t56 = *G<u32>(0x54ca0c);
    r8 = 0x54ca0c;
    r0 = t56;
    if (t56 != 0) {
        t59 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t145 = xr.s3;
        t144 = xr.s2;
        t143 = xr.s1;
        t142 = xr.s0;
        r1 = 0;
        r0 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t142;
        f1 = t143;
        f2 = t144;
        f3 = t145;
    }
    *G<u32>(r8) = r10;
    t60 = *G<u32>(0x54cab4);
    r5 = 0x54cab4;
    r0 = t60;
    if (t60 != 0) {
        t61 = (u32)sub_321AB0(r0, 0, 0, r3);
        t62 = xr.r1;
        r0 = t61;
        r1 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t63 = *G<u32>(0x54cab0);
    r8 = 0x54cab0;
    r0 = t63;
    if (t63 != 0) {
        t64 = (u32)sub_107BA4(r0);
        t65 = (u32)sub_321AB0(t64, 0, 0, 0);
        t66 = xr.r1;
        r0 = t65;
        r1 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r10;
    t67 = *G<u32>(0x540d30);
    r5 = 0x540d30;
    r0 = t67;
    if (t67 != 0) {
        t68 = (u32)sub_106C34(r0);
        t69 = (u32)sub_321AB0(t68, 0, 0, 0);
        t70 = xr.r1;
        r0 = t69;
        r1 = t70;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t71 = *G<u32>(0x540d80);
    r8 = 0x540d80;
    r0 = t71;
    if (t71 != 0) {
        t72 = (u32)sub_1089E8(r0, 0, 0, r3);
        t73 = (u32)sub_321AB0(t72, 0, 0, 0);
        t74 = xr.r1;
        r0 = t73;
        r1 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r10;
    t75 = *G<u32>(0x540d48);
    r5 = 0x540d48;
    r0 = t75;
    if (t75 != 0) {
        t76 = (u32)sub_107444(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t77 = (u32)sub_321AB0(t76, 0, 0, 0);
        t78 = xr.r1;
        r0 = t77;
        r1 = t78;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t79 = *G<u32>(0x54c990);
    r8 = 0x54c990;
    r0 = t79;
    if (t79 != 0) {
        t80 = (u32)sub_321AB0(r0, 0, 0, r3);
        t81 = xr.r1;
        r0 = t80;
        r1 = t81;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r10;
    t82 = *G<u32>(0x540a10);
    r5 = 0x540a10;
    r0 = t82;
    if (t82 != 0) {
        t83 = (u32)sub_106424(r0, 0, 0, r3);
        t84 = (u32)sub_321AB0(t83, 0, 0, 0);
        t85 = xr.r1;
        r0 = t84;
        r1 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t87 = (u32)sub_321AB0(*G<u32>(r6), 0, 0, r3);
    t88 = xr.r1;
    *G<u32>(r6) = r10;
    t89 = *G<u32>(0x540898);
    r0 = t89;
    r1 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540898;
    if (t89 != 0) {
        t90 = (u32)sub_106620(r0, 0, 0, r3);
        t91 = (u32)sub_321AB0(t90, 0, 0, 0);
        t92 = xr.r1;
        r0 = t91;
        r1 = t92;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t93 = *G<u32>(0x540ce8);
    r6 = 0x540ce8;
    r0 = t93;
    if (t93 != 0) {
        t94 = (u32)sub_107314(r0, 0, 0, r3);
        t95 = (u32)sub_321AB0(t94, 0, 0, 0);
        t96 = xr.r1;
        r0 = t95;
        r1 = t96;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6) = r10;
    t97 = *G<u32>(0x540914);
    r5 = 0x540914;
    r0 = t97;
    if (t97 != 0) {
        t98 = (u32)sub_109DD4(r0, 0, r2, r3, f0);
        t99 = (u32)sub_321AB0(t98, 0, 0, 0);
        t100 = xr.r1;
        r0 = t99;
        r1 = t100;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t101 = *G<u32>(0x540c78);
    r6 = 0x540c78;
    r0 = t101;
    if (t101 != 0) {
        t102 = (u32)sub_1079F8(r0, 0, r2, r3, f0);
        t103 = (u32)sub_321AB0(t102, 0, 0, 0);
        t104 = xr.r1;
        r0 = t103;
        r1 = t104;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6) = r10;
    t105 = *G<u32>(r4);
    r0 = t105;
    if (t105 != 0) {
        t106 = (u32)sub_106F64(r0, 0, 0, r3);
        t107 = (u32)sub_321AB0(t106, 0, 0, 0);
        t108 = xr.r1;
        r0 = t107;
        r1 = t108;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r10;
    t109 = *G<u32>(r7);
    r0 = t109;
    if (t109 != 0) {
        t110 = (u32)sub_107710(r0, 0, r2, r3);
        t111 = (u32)sub_321AB0(t110, 0, 0, 0);
        t112 = xr.r1;
        r0 = t111;
        r1 = t112;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = r10;
    t113 = *G<u32>(0x540d84);
    r4 = 0x540d84;
    r0 = t113;
    if (t113 != 0) {
        t114 = (u32)sub_105FD0(r0, 0, 0, r3);
        t115 = (u32)sub_321AB0(t114, 0, 0, 0);
        t116 = xr.r1;
        r0 = t115;
        r1 = t116;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r10;
    t117 = *G<u32>(0x540908);
    r5 = 0x540908;
    r0 = t117;
    if (t117 != 0) {
        t118 = (u32)sub_1088D4(r0);
        t119 = (u32)sub_321AB0(t118, 0, 0, 0);
        t120 = xr.r1;
        r0 = t119;
        r1 = t120;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t121 = *G<u32>(0x540910);
    r4 = 0x540910;
    r0 = t121;
    if (t121 != 0) {
        t122 = (u32)sub_108BA0(r0);
        t123 = (u32)sub_321AB0(t122, 0, 0, r3);
        t124 = xr.r1;
        r0 = t123;
        r14 = 0;
        r1 = t124;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4) = r10;
    t125 = *G<u32>(0x54090c);
    r5 = 0x54090c;
    r0 = t125;
    if (t125 != 0) {
        t126 = (u32)sub_108778(r0);
        t127 = (u32)sub_321AB0(t126, 0, 0, r3);
        t128 = xr.r1;
        r0 = t127;
        r14 = 0;
        r1 = t128;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r5) = r10;
    t129 = *G<u32>(0x540ae0);
    r4 = 0x540ae0;
    r0 = t129;
    if (t129 != 0) {
        t130 = (u32)sub_10B4C4(r0, 0, 0, r3);
        t131 = (u32)sub_321AB0(t130, 0, 0, 0);
        t132 = xr.r1;
        r0 = t131;
        r1 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r10;
    t133 = *G<u32>(r9);
    r0 = t133;
    if (t133 != 0) {
        t134 = (u32)sub_1094D0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t135 = (u32)sub_321AB0(t134, 0, 0, 0);
        t136 = xr.r1;
        r0 = t135;
        r1 = t136;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r9) = r10;
    t138 = (u32)sub_321AB0(*G<u32>(0x5408d4), 0, 0, r3);
    *G<u32>(0x5408d4) = r10;
    t140 = (u32)sub_107880(0, 0, 0, 0);
    t141 = (u32)sub_116E64(t140, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_107EC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x104700: machine-generated draft
// not decompiled yet: sub_105644, sub_105688, sub_105924, sub_1059EC, sub_105DA8, sub_105F30, sub_105F48, sub_105FB0, sub_105FEC, sub_106044, sub_1063DC, sub_1065A8, sub_106640, sub_106A24, sub_106B30, sub_106E88, sub_106FB0, sub_10728C, sub_10734C, sub_107430, sub_107650, sub_107838, sub_1079D0, sub_107B40, sub_107B70, sub_107B90, sub_107CD4, sub_107EAC, sub_10853C, sub_1086D0, sub_108864, sub_108920, sub_10893C, sub_108B40, sub_109014, sub_109308, sub_109730, sub_109920, sub_109AF4, sub_109D74, sub_109EEC, sub_10A938, sub_10AC6C, sub_10AFB0, sub_10D548, sub_320C24, sub_320C98
GFUNC(0x104700, u32, sub_104700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t107{}, t109{}, t11{}, t111{}, t113{}, t115{}, t117{}, t118{}, t12{}, t120{}, t122{}, t124{}, t125{}, t126{}, t127{}, t129{}, t130{}, t131{}, t133{}, t134{}, t136{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t86{}, t87{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t98{}, t99{};
    t1 = (u32)sub_107EAC(0, 0, 0, r3);
    t2 = (u32)sub_320C98(0, 0, 0, 0);
    t4 = *G<u32>(r0);
    t5 = (u32)sub_320C24(8, 0, 0, 0);
    t6 = xr.r1;
    r5 = r0;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4 + 4;
    r0 = t5;
    if (t5 != 0) {
        *G<float>(r0) = 0.0f;
        *G<u8>(r0 + 4) = 0;
        *G<u8>(r0 + 5) = 0;
        r1 = 0;
        f0 = 0.0f;
    }
    *G<u32>(0x5408d4) = r0;
    t7 = (u32)sub_320C24(0x1e8, 0, 0, r3);
    t8 = xr.r1;
    r7 = 0x5408c8;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t9 = (u32)(s32)*G<s8>(r4 + 0xd);
        t10 = (u32)(s32)*G<s8>(r4 + 0xc);
        t11 = (u32)sub_109308(r0, t10, t9);
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x540af8) = r0;
    t12 = (u32)sub_320C24(0x4d04, 0, 0, r3);
    if (t12 != 0) { t14 = (u32)sub_10AFB0(t12); }
    *G<u32>(0x540ae0) = ((t12 != 0) ? t14 : t12);
    t15 = (u32)sub_320C24(0xc8, 0, 0, 0);
    if (t15 != 0) { t17 = (u32)sub_1086D0(t15); }
    *G<u32>(0x54090c) = ((t15 != 0) ? t17 : t15);
    t18 = (u32)sub_320C24(0x38, 0, 0, 0);
    if (t18 != 0) { t20 = (u32)sub_108B40(t18); }
    *G<u32>(0x540910) = ((t18 != 0) ? t20 : t18);
    t21 = (u32)sub_320C24(0x54, 0, 0, 0);
    if (t21 != 0) { t23 = (u32)sub_108864(t21); }
    *G<u32>(0x540908) = ((t21 != 0) ? t23 : t21);
    t24 = (u32)sub_320C24(0x18, 0, 0, 0);
    if (t24 != 0) { t26 = (u32)sub_105FB0(t24); }
    *G<u32>(0x540d84) = ((t24 != 0) ? t26 : t24);
    t27 = (u32)sub_320C24(0x14, 0, 0, 0);
    t28 = xr.r1;
    r1 = t28;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x540ae0;
    r9 = 0x540d84;
    if (t27 != 0) {
        t29 = (u32)sub_107650(r0, 4, 4);
        r2 = 0;
        r1 = 0;
        r0 = t29;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x5408e8) = r0;
    t30 = (u32)sub_320C24(0xc8, 0, 0, r3);
    if (t30 != 0) { t32 = (u32)sub_109D74(t30); }
    *G<u32>(0x540914) = ((t30 != 0) ? t32 : t30);
    t33 = (u32)sub_320C24(0x6f0c, 0, 0, 0);
    if (t33 != 0) { t35 = (u32)sub_10728C(t33); }
    *G<u32>(0x540ce8) = ((t33 != 0) ? t35 : t33);
    t36 = (u32)sub_320C24(0x20, 0, 0, 0);
    t37 = xr.r1;
    r1 = t37;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x540914;
    r11 = 0x540ce8;
    r6 = t36;
    if (t36 != 0) {
        t38 = *G<u32>(r5);
        t41 = vcall(t38, 5, *G<u32>(*G<u32>(t38) + 0x14), r2, r3);
        t43 = (u32)sub_1065A8(r6, t41, *G<u16>(r4 + 8), 0);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x540898) = r0;
    t44 = (u32)sub_320C24(0x48, 0, 0, r3);
    if (t44 != 0) { t46 = (u32)sub_106A24(t44); }
    *G<u32>(0x540948) = ((t44 != 0) ? t46 : t44);
    t47 = (u32)sub_320C24(0x9b8, 0, 0, 0);
    if (t47 != 0) { t49 = (u32)sub_1063DC(t47); }
    *G<u32>(0x540a10) = ((t47 != 0) ? t49 : t47);
    t50 = (u32)sub_320C24(0xd8, 0, 0, 0);
    if (t50 != 0) { t52 = (u32)sub_107B40(t50); }
    *G<u32>(0x54c990) = ((t50 != 0) ? t52 : t50);
    t53 = (u32)sub_320C24(0x18, 0, 0, 0);
    if (t53 != 0) { t55 = (u32)sub_107B70(t53); }
    *G<u32>(0x540ad8) = ((t53 != 0) ? t55 : t53);
    t56 = (u32)sub_320C24(0x108, 0, 0, 0);
    t57 = xr.r1;
    r1 = t57;
    r0 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x540948;
    if (t56 != 0) {
        t58 = *G<u8>(r4 + 0xf);
        t60 = (u32)sub_106E88(r0, *G<u8>(r4 + 0xe), t58);
        r2 = 0;
        r1 = 0;
        r0 = t60;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x540c70) = r0;
    t61 = (u32)sub_320C24(0x60, 0, 0, r3);
    t62 = xr.r1;
    if (t61 != 0) { t63 = *G<u32>(r6); }
    if (t61 != 0) { t64 = (u32)sub_1079D0(t61, ((t61 != 0) ? t63 : t62)); }
    *G<u32>(0x540c78) = ((t61 != 0) ? t64 : t61);
    t65 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t65 != 0) { t67 = (u32)sub_107430(t65); }
    *G<u32>(0x540d48) = ((t65 != 0) ? t67 : t65);
    t68 = (u32)sub_320C24(0x568, 0, 0, 0);
    if (t68 != 0) { t70 = (u32)sub_10893C(t68); }
    *G<u32>(0x540d80) = ((t68 != 0) ? t70 : t68);
    t71 = (u32)sub_320C24(0x138, 0, 0, 0);
    t72 = xr.r1;
    if (t71 != 0) { t73 = *G<u16>(r4 + 0xa); }
    if (t71 != 0) { t74 = (u32)sub_106B30(t71, ((t71 != 0) ? t73 : t72)); }
    *G<u32>(0x540d30) = ((t71 != 0) ? t74 : t71);
    t75 = (u32)sub_320C24(0x5f0, 0, 0, 0);
    if (t75 != 0) { t77 = (u32)sub_107B90(t75); }
    *G<u32>(0x54cab0) = ((t75 != 0) ? t77 : t75);
    t78 = (u32)sub_320C24(8, 0, 0, 0);
    if (t78 != 0) { t80 = (u32)sub_105F30(t78); }
    *G<u32>(0x54cab4) = ((t78 != 0) ? t80 : t78);
    t81 = (u32)sub_320C24(0x1508c, 0, 0, 0);
    if (t81 != 0) { t83 = (u32)sub_10A938(t81); }
    *G<u32>(0x54ca0c) = ((t81 != 0) ? t83 : t81);
    t84 = (u32)sub_320C24(0x48, 0, 0, 0);
    if (t84 != 0) { t86 = (u32)sub_1059EC(t84); }
    *G<u32>(0x5408b0) = ((t84 != 0) ? t86 : t84);
    t87 = (u32)sub_320C24(0x50, 0, 0, 0);
    if (t87 != 0) { t89 = (u32)sub_105DA8(t87, 0, 0, 0); }
    *G<u32>(0x5408f0) = ((t87 != 0) ? t89 : t87);
    t90 = (u32)sub_320C24(0x14, 0, 0, 0);
    if (t90 != 0) { t92 = (u32)sub_108920(t90); }
    *G<u32>(0x54cae0) = ((t90 != 0) ? t92 : t90);
    t93 = (u32)sub_320C24(0x4c, 0, 0, 0);
    if (t93 != 0) { t95 = (u32)sub_109730(t93, 0, 0, 0); }
    r1 = 0x540dc0;
    r0 = ((t93 != 0) ? t95 : t93);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x54ca0c;
    goto L_104b54;
L_104b54:
    *G<u32>(r1) = r0;
    t96 = (u32)sub_320C24(0x14, 0, 0, r3);
    if (t96 != 0) { t98 = (u32)sub_10853C(t96); }
    *G<u32>(0x540dc4) = ((t96 != 0) ? t98 : t96);
    t99 = *G<u32>(r5);
    t100 = *G<u16>(t99 + 6);
    t102 = (u32)sub_107838(*G<u16>(t99 + 4), t100);
    t103 = *G<u32>(r5);
    t104 = *G<u16>(t103 + 0xa);
    t105 = *G<u16>(t103 + 8);
    t107 = (u32)sub_105F48(*G<u32>(r9), t105, t104, 0);
    t109 = (u32)sub_109014(*G<u32>(0x540af8));
    t111 = (u32)sub_10AC6C(*G<u32>(r8), 0, 0, 0, 0.0f);
    t113 = (u32)sub_106FB0(*G<u32>(r11));
    t115 = (u32)sub_109920(*G<u32>(r7));
    t117 = (u32)sub_106044(*G<u32>(r7 + 8));
    t118 = *G<u32>(r7 + 4);
    t120 = (u32)sub_109EEC(*G<u32>(r4), t118);
    t122 = (u32)sub_105688(*G<u32>(r7 + 4));
    t124 = (u32)sub_109AF4(*G<u32>(r10), 0, 0, 0);
    t125 = (u32)sub_105644(0);
    t126 = (u32)sub_106640(0x20, 0, 0, 0);
    t127 = (u32)sub_10734C(0, 0, 0, 0);
    t129 = (u32)sub_10D548(*G<u32>(r8), 0, 0, 0);
    t130 = (u32)sub_105924(0x80, 0, 0, 0);
    t131 = (u32)sub_320C24(0x24, 0, 0, 0);
    if (t131 != 0) { t133 = (u32)sub_105FEC(t131, 0, 0, 0); }
    *G<u32>(0x540b40) = ((t131 != 0) ? t133 : t131);
    t134 = (u32)sub_320C24(0xc, 0, 0, 0);
    if (t134 != 0) { t136 = (u32)sub_107CD4(t134); }
    *G<u32>(0x540b78) = ((t134 != 0) ? t136 : t134);
    return 1;
}

// 0x104c8c: machine-generated draft
// not decompiled yet: sub_1058AC, sub_105B54, sub_10626C, sub_10633C, sub_106448, sub_106494, sub_106534, sub_10669C, sub_106748, sub_106A98, sub_106C8C, sub_1070B4, sub_107478, sub_1078A0, sub_107A10, sub_107A90, sub_107BC8, sub_108588, sub_108794, sub_108A30, sub_108BB4, sub_108DC4, sub_108E3C, sub_10958C, sub_10AEC4, sub_10AF1C, sub_10B548, sub_111FD8, sub_320A3C, sub_320AB0, sub_320AC4
GFUNC(0x104c8c, u32, sub_104C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t30{}, t34{}, t39{}, t41{}, t43{}, t45{}, t47{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t59{}, t6{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t76{}, t78{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{}, t89{};
    float t12{}, t36{}, t37{}, t38{};
    t2 = (u32)sub_108DC4(*G<u32>(0x540af8), r1);
    r4 = r0;
    r6 = 0x540af8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x5408c8;
    f18 = 1.0f;
    r0 = t2;
L_104cac:
    if (*G<u8>(*G<u32>(r6) + 0xcb) >= 3) { t5 = (u32)sub_320AC4(0, r1, r2, r3, f0, f1, 0, 0, f2, f3); }
    t6 = (u32)sub_107BC8();
    r0 = t6;
    r14 = 0;
    if (t6 == 0) {
        t7 = *G<u32>(r6);
        t8 = *G<u32>(r11 + 0xc);
        *G<u32>(t8) = *G<u32>(t7 + 0x174);
        t10 = *G<u8>(t8 + 4);
        r1 = t10;
        r0 = t8;
        if (t10 != 0) {
            t11 = *G<u8>(r0 + 5);
            if (t11 != 0) { *G<u8>(r0 + 5) = ((t11 != 0) ? 0 : t11); }
            if (t11 == 0) { *G<float>(r0) = ((t11 == 0) ? 0.0f : f0); }
            r1 = ((t11 != 0) ? 0 : t11);
            f0 = ((t11 == 0) ? 0.0f : f0);
        }
        t12 = *G<float>(r0);
        t14 = (u32)sub_105B54(*G<u32>(0x5408f0));
        t16 = *G<u8>(*G<u32>(r11 + 0xc) + 4);
        f17 = t12;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t12;
        if (t16 != 0) {
            t18 = (u32)sub_320AB0(*G<u32>(r6));
            r0 = t18;
            r1 = 0;
            r14 = 0;
            f0 = (float)t18;
            f16 = f18 / (float)t18;
        }
        t20 = (u32)sub_108588(*G<u32>(0x54090c), 0, 0, 0, f16);
        t22 = (u32)sub_108A30(*G<u32>(0x540910), 0, 0, 0, f16);
        t24 = (u32)sub_108794(*G<u32>(0x540908));
        t26 = (u32)sub_107478(*G<u32>(0x5408e8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_106748(*G<u32>(0x540948), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_106C8C(*G<u32>(0x540c70));
        t34 = vcall(*G<u32>(r4), 2);
        t38 = xr.s3;
        t37 = xr.s2;
        t36 = xr.s1;
        t39 = (u32)sub_106448(*G<u32>(0x540898), 0, 0, 0, f17, t36, 0, 0, t37, t38);
        t41 = (u32)sub_10626C(*G<u32>(0x540a10), 0, 0, 0, f17);
        t43 = (u32)sub_107A10(*G<u32>(0x54c990), 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_1070B4(*G<u32>(0x540ce8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_106494(*G<u32>(0x540898), 0, 0, 0, f17);
        t49 = (u32)sub_10AF1C(*G<u32>(0x540ae0), 0, 0, 0, f17);
        t51 = (u32)sub_111FD8(*G<u32>(0x540914), 0, 0, 0, f17);
        t53 = (u32)sub_320A3C(*G<u32>(0x540d80), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = *G<u32>(0x540dc0);
        if (t54 != 0) { t55 = (u32)sub_10958C(t54, 0, 0, 0, f17); }
        t59 = vcall(*G<u32>(r4), 3);
        t61 = (u32)sub_10B548(*G<u32>(r6));
        t62 = *G<u32>(0x540d60);
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x540898;
        r8 = 0x540a10;
        r9 = 0x54c990;
        r10 = 0x540ae0;
        if (t62 != 0) {
            t65 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
            r1 = 0;
            r0 = t65;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t66 = *G<u32>(r6);
        t67 = *G<u8>(t66 + 0xcf);
        t68 = (u32)sub_108BB4(t66, 7, r2, r3);
        t69 = (u32)sub_1058AC();
        t70 = *G<u32>(r6);
        t71 = *G<u8>(t70 + 0xce);
        r0 = t70;
        r1 = t71;
        r5 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t71 != 0) {
            t72 = (u32)sub_320AB0(r0);
            r0 = t72;
            r1 = 0;
            r14 = 0;
            if (t72 == 0x3c) {
                t74 = *G<u8>(*G<u32>(r6) + 0xce);
                r0 = ((t74 != 0x1e) ? 1 : ((t74 == 0x1e) ? 2 : t74)) - 1;
                if ((((t74 != 0x1e) ? 1 : ((t74 == 0x1e) ? 2 : t74)) - 1) != r5) goto L_104f0c;
            }
        }
        t76 = (u32)sub_106534(*G<u32>(r7), 0, r2, r3, f0);
        t78 = (u32)sub_107A90(*G<u32>(r9), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t80 = (u32)sub_10633C(*G<u32>(r8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t82 = (u32)sub_106A98(*G<u32>(0x540d30), 0, 0, 0);
        t83 = (u32)sub_10669C(0, 0, 0, 0, 0.0f);
        t85 = (u32)sub_10AEC4(*G<u32>(r10), 0, 0, 0, 0.0f);
        t87 = (u32)sub_1078A0(*G<u32>(0x540c78), 0, 0, 0);
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_104f0c:
        t89 = (u32)sub_108E3C(*G<u32>(r6), r1, r2, r3, f0);
        r0 = t89;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_104cac;
    }
    return r0;
}

// 0x104f80: machine-generated draft
// not decompiled yet: sub_107BD8, sub_107C1C, sub_107C90, sub_108420, sub_3200B8, sub_320A1C, sub_320A2C, sub_320FCC
GFUNC(0x104f80, u32, sub_104F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_108420(1, 0, r2);
    t2 = (u32)sub_320A2C();
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        t3 = (u32)sub_320A1C();
        r0 = t3;
        r14 = 0;
        if (t3 == 0) goto L_104fb8;
    }
    t5 = (u32)sub_320FCC(0, 0, *G<u32>(0x54d010), r3, f0, f1, 0, 0, f2, f3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_104fb8:
    t6 = (u32)sub_107BD8(0x5b8ab0, 0, 0, r3);
    t7 = (u32)sub_107C1C(0x5b8ad4);
    t8 = (u32)sub_3200B8(0x5b8afc, 0, 0, 0);
    t9 = (u32)sub_107C90(0x5b8b08, 0, 0, 0);
    *G<u8>(0x5b8aac) = 0;
    return 0;
}

// 0x104ffc: machine-generated draft
// not decompiled yet: sub_107C10, sub_107CC8, sub_10D9F8, sub_10E2B0, sub_10EF60, sub_320974, sub_3209F0, sub_321AB0
GFUNC(0x104ffc, u32, sub_104FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_105040a{}, fl_105040b{}, fl_105054a{}, fl_105054b{};
    t1 = *G<u8>(0x5b8aae);
    r6 = 0x5b8aac;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 0x70);
        t3 = *G<u32>(0x540a18);
        r7 = 0x540a18;
        r5 = t2;
        r8 = 0;
        r4 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r4);
            r0 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(r4 + 4);
                r1 = t5;
                if (t5 != 0) {
                    t6 = (u32)sub_3209F0(r0, r1, r2);
                    *G<u32>(r4 + 4) = r8;
                    t7 = *G<u32>(r4);
                    fl_105040a = t7;
                    fl_105040b = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t7 == 0) goto L_105068;
                }
                t8 = (u32)sub_320974(r0, 0, 0, r3, f0);
                t9 = (u32)sub_321AB0(t8, 0, 0, 0);
                t10 = xr.r1;
                fl_105054a = fl_105040a;
                fl_105054b = fl_105040b;
                r0 = t9;
                r1 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_105068:
                *G<u32>(r4) = r8;
            }
            *G<u32>(r7) = r8;
            t11 = (u32)sub_321AB0(r4, 0, 0, r3);
            t12 = xr.r1;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r7) = r8;
        t14 = (u32)sub_10D9F8(*G<u32>(0x540c78), r5, 0, r3);
        *G<u8>(r6 + 1) = r8;
        *G<u8>(r6 + 2) = r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_107C10(0x5b8ab0);
    t16 = (u32)sub_10EF60(0x5b8ad4);
    t17 = (u32)sub_107CC8(0x5b8afc);
    return sub_10E2B0();
}

// 0x1050d0: machine-generated draft
// not decompiled yet: sub_107CEC, sub_107CFC, sub_107D94, sub_107E74, sub_12F5F8, sub_320798, sub_320800, sub_320964
GFUNC(0x1050d0, u32, sub_1050D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t4{}, t7{}, t8{};
    float t14{};
    t2 = (u32)sub_107CFC(*G<u32>(r0));
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t7 = (u32)sub_107CEC();
    t8 = (u32)sub_107E74(0x8000000, t7);
    t10 = (u32)sub_107D94(*G<u32>(r0 + 4));
    if ((t10 >> 0x1f) != 0) { t12 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t10 >> 0x1f) != 0) { t14 = xr.s0; }
    t15 = (u32)sub_320964();
    t17 = (u32)sub_320800(t15, *G<u32>(r0 + 4), 0x100, 0, t14, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = xr.r1;
    *G<u32>(0x540988) = t17;
    t19 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r7 = 0x540978;
    r6 = 0;
    r0 = t19;
    if (t19 != 0) {
        *G<u32>(0x5b8f84) = r6;
        *G<u32>(0x5b8f88) = r6;
        *G<u32>(0x5b8f8c) = r6;
        *G<u32>(0x5b8f90) = r6;
        *G<u8>(0x5b8f94) = r6;
        t21 = (u32)sub_320798(0x5b8f84, *G<u32>(r4 + 0xc));
        t22 = *G<u32>(0x5b8f8c);
        t24 = (u32)sub_320800(t22, *G<u32>(0x5b8f90), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = xr.r1;
        *G<u32>(r7 + 8) = t24;
        r5 = 0x5b8f84;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = *G<u32>(r4 + 0x10);
    r0 = t26;
    if (t26 != 0) {
        *G<u32>(0x5b8f98) = r6;
        *G<u32>(0x5b8f9c) = r6;
        *G<u32>(0x5b8fa0) = r6;
        *G<u32>(0x5b8fa4) = r6;
        *G<u8>(0x5b8fa8) = r6;
        t28 = (u32)sub_320798(0x5b8f98, *G<u32>(r4 + 0x10));
        t29 = *G<u32>(0x5b8fa0);
        t31 = (u32)sub_320800(t29, *G<u32>(0x5b8fa4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = xr.r1;
        *G<u32>(r7 + 0xc) = t31;
        r5 = 0x5b8f98;
        r0 = t31;
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x5b8f70) = r6;
    *G<u32>(0x5b8f74) = r6;
    *G<u32>(0x5b8f78) = r6;
    *G<u32>(0x5b8f7c) = r6;
    *G<u8>(0x5b8f80) = r6;
    t34 = (u32)sub_320798(0x5b8f70, *G<u32>(r4 + 8));
    t35 = *G<u32>(0x5b8f78);
    t37 = (u32)sub_320800(t35, *G<u32>(0x5b8f7c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r7 + 4) = t37;
    *G<u32>(r7 + 0x18) = t37;
    return t37;
}

// 0x1051f4: machine-generated draft
// not decompiled yet: sub_10562C
GFUNC(0x1051f4, u32, sub_1051F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x5ab698);
    r4 = 0x5ab698;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0;
        t2 = (u32)sub_10562C(fr + 0, r1, r2, r3);
        if ((s32)(t2 & 0x80000000) >= (s32)0) { t3 = *G<u32>(fr + 0); }
        if ((s32)(t2 & 0x80000000) >= (s32)0) { *G<u32>(r4) = (((s32)(t2 & 0x80000000) >= (s32)0) ? t3 : (t2 & 0x80000000)); }
        r0 = (((s32)(t2 & 0x80000000) >= (s32)0) ? t3 : (t2 & 0x80000000));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x105230: machine-generated draft
GFUNC(0x105230, u32, sub_105230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x541374) = r0;
    return r0;
}

// 0x105240: machine-generated draft
// not decompiled yet: sub_3206C4
GFUNC(0x105240, u32, sub_105240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3206C4(0x5fd814, 0xe000000, 0x2000000, r3);
}

// 0x105254: machine-generated draft
// not decompiled yet: sub_3206C4
GFUNC(0x105254, u32, sub_105254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3206C4(0x6010c8, 0x10000000, 0x4000000, r3);
}

// 0x105268: machine-generated draft
GFUNC(0x105268, u32, sub_105268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x541378) = os_tls();
    return os_tls();
}

// 0x10527c: machine-generated draft
// not decompiled yet: sub_10EE74, sub_125414, sub_12F5F8, sub_320614, sub_3206A0, sub_3206B4
GFUNC(0x10527c, u32, sub_10527C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    t1 = (u32)sub_3206B4();
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_3206A0();
        r0 = t2;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_320614(0, 0, 0, r3);
            if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t7 = (u32)sub_10EE74(0xf);
            return sub_125414(6);
        }
    }
    return r0;
}

// 0x1052c0: machine-generated draft
// not decompiled yet: sub_108074, sub_3204C0, sub_320530, sub_320F64
GFUNC(0x1052c0, u32, sub_1052C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_320F64(0, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_108074(fr + 0);
    if ((s32)(t2 & 0x80000000) >= (s32)0) { t4 = *G<u32>(fr + 0); }
    if ((s32)(t2 & 0x80000000) >= (s32)0) { *G<u32>(0x54d2d8) = (((s32)(t2 & 0x80000000) >= (s32)0) ? t4 : (t2 & 0x80000000)); }
    r0 = t2 & 0x80000000;
    r1 = (((s32)(t2 & 0x80000000) >= (s32)0) ? t4 : (t2 & 0x80000000));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = t2;
    if (!((s32)(t2 & 0x80000000) < 0)) {
        *G<u32>(fr + 0x1c) = 0x107ed0;
        *G<u32>(fr + 0x20) = 4;
        *G<u32>(fr + 0x24) = 0x10b5d0;
        *G<u32>(fr + 0x28) = 0x10b5ec;
        *G<u32>(fr + 0x2c) = 0x10b5e0;
        *G<u32>(fr + 0) = 0x5fdab0;
        *G<u32>(fr + 4) = 0x5109d500;
        *G<u32>(fr + 8) = 0xfffffffe;
        *G<u32>(fr + 0xc) = r5;
        t5 = (u32)sub_320530(0x54d2e0, fr + 0x20, 0x107ea8, fr + 0x1c, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        if ((t5 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t5 >> 0x1f) != 0) { t8 = xr.r1; }
        r6 = 0x10b5e0;
        r3 = 0;
        r1 = (((t5 >> 0x1f) != 0) ? t8 : (t5 >> 0x1f));
        r0 = (((t5 >> 0x1f) != 0) ? t7 : t5);
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x105394: machine-generated draft
GFUNC(0x105394, u32, sub_105394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d028);
    return t1;
}

// 0x1053a4: machine-generated draft
// not decompiled yet: sub_1080B0, sub_1080C4, sub_1080E4, sub_1080F4, sub_108188, sub_108198, sub_1081E4, sub_1081F4, sub_108374, sub_1083C4, sub_1084CC, sub_10F924, sub_3202CC, sub_32030C, sub_32037C, sub_3203C4, sub_3203D4, sub_3203E4, sub_3204A0, sub_3204B0
GFUNC(0x1053a4, u32, sub_1053A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x54d00a);
    r6 = r1;
    r7 = r0;
    r4 = r2;
    r0 = ((t1 != 0) ? 0xe0a0cff9 : 0x54d008);
    r1 = t1;
    if (t1 == 0) {
        *G<u8>(r0 + 2) = 1;
        t2 = (u32)sub_1084CC(0, 0, r2);
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_1083C4(fr + 0, r6, fr + 8, fr + 4);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r6 = t3;
        if (!((s32)(t3 & 0x80000000) < 0)) goto L_105410;
        t5 = (u32)sub_108198();
        r0 = r6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_105410:
    t7 = (u32)sub_1081E4(*G<u32>(fr + 0));
    t8 = *G<u32>(fr + 4);
    t9 = *G<u32>(fr + 8);
    t10 = (u32)sub_3204B0(t8 & 1);
    t12 = (u32)sub_3204A0((*G<u32>(fr + 4) & 2) >> 1);
    t13 = (u32)sub_108198();
    t14 = (u32)sub_108188(r7);
    t15 = (u32)sub_1080E4(t9);
    t16 = (u32)sub_1080C4();
    r0 = t16;
    r1 = 0;
    r14 = 0;
    r6 = t9;
    r2 = 0;
    r3 = 0;
    if (t16 == 0) {
        t17 = (u32)sub_3203E4(0, 0, r2);
        t18 = (u32)sub_10F924();
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t19 = (u32)sub_3203D4();
        t20 = (u32)sub_3203C4();
        t21 = (u32)sub_108374(t20, t19, fr + 4, fr + 0);
        if ((t21 >> 0x1f) != 0) { t23 = (u32)sub_32037C(t21, 0x1054b4); }
        t24 = (u32)sub_1080F4();
        t25 = *G<u32>(fr + 0);
        t27 = (u32)sub_1081F4(r4, t25, *G<u32>(fr + 4), 0);
        t28 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = (u32)sub_3202CC();
        if (t29 == 0) { t30 = (u32)sub_1080B0(); }
        r0 = ((t29 == 0) ? t30 : t29);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t19;
    }
    return 0;
}

// 0x105508: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x105508, u32, sub_105508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(0x540984);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    t4 = (u32)sub_320260(t1, r0);
    return sub_320240(t1 + 0x58);
}

// 0x105540: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x105540, u32, sub_105540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x540984);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_320194(t1, r0, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_320240(t1 + 0x58);
    return t4;
}

// 0x1055a4: machine-generated draft
GFUNC(0x1055a4, u32, sub_1055A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 0xc;
    *G<u32>(r0) = 0x4ccc78;
    *G<u16>(r0 + 6) = 0x2bc;
    *G<u16>(r0 + 8) = 0x800;
    *G<u16>(r0 + 0xa) = 0x100;
    *G<u16>(r0 + 0xc) = 0x400;
    *G<u16>(r0 + 0xe) = 0x400;
    *G<u8>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x11) = 0;
    *G<u8>(r0 + 0x12) = 0x20;
    *G<u8>(r0 + 0x13) = 4;
    return r0;
}

// 0x105604: machine-generated draft
GFUNC(0x105604, u32, sub_105604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    u64 t3{};
    t1 = *G<u32>(0x4e4db8);
    t2 = *G<u32>(0x4e4dbc);
    r4 = 0x4e4db8;
    r0 = t1 | t2;
    r1 = t2;
    if ((t1 | t2) == 0) {
        t3 = os_ticks();
        *G<u32>(r4) = (u32)t3;
        *G<u32>(r4 + 4) = 0;
        r0 = (u32)t3;
        r1 = 0;
    }
    return r0;
}

// 0x105644: machine-generated draft
// not decompiled yet: sub_320108, sub_320134
GFUNC(0x105644, u32, sub_105644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    u64 t1{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = os_ticks();
    t2 = (u32)sub_320134(fr + 0);
    t3 = *G<u32>(fr + 0);
    t4 = (u32)sub_320108(r0);
    t5 = xr.r1;
    *G<u32>(0x540970) = t4 + (u32)t1;
    *G<u32>(0x540974) = (t5 + t3) + (((t4 + (u32)t1) < t4) ? 1 : 0);
    return t4 + (u32)t1;
}

// 0x105688: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FC44, sub_31FDAC, sub_31FE98, sub_31FEB0, sub_31FF38, sub_31FF9C, sub_31FFF4, sub_320024
GFUNC(0x105688, u32, sub_105688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t39{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t21{}, t37{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x4cd854);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x4cd858);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_320024(fr + 4, r0, 1);
    r6 = 0;
    r4 = 0x4cd850;
    r3 = 0;
    r5 = fr + 0;
    r1 = t4 & 0x80000000;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(r0, 0x1056ec); }
        r1 = 0x1056ec;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t5 : r0);
    }
    t6 = *G<u32>(r4);
    *G<u32>(fr + 0) = t6;
    t7 = *G<u32>(t6 - 0x30);
    *G<u32>(r5 + t7) = *G<u32>(r4 + 0xc);
    t9 = (u32)sub_31FF9C(fr + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_31FFF4(t9, 0x105720); }
    t11 = *G<u32>(fr + 0x18);
    t13 = (u32)sub_31FF38(*G<u32>(0x540988), t11, 0x80, 0);
    *G<u32>(0x54c9d0) = t13;
    t14 = (u32)sub_31FEB0(fr + 4, fr + 0x18, t13, t11);
    if ((t14 >> 0x1f) != 0) { t16 = (u32)sub_31FFF4(t14, 0x105760); }
    t17 = *G<u32>(fr + 4);
    r0 = t17 & 0xfffffffe;
    r1 = 0x105760;
    r5 = fr + 0;
    r2 = t14 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    r7 = 0x54c9d0;
    if ((t17 & 0xfffffffe) != 0) {
        t18 = *G<u32>(fr + 4);
        if ((t18 & 1) != 0) { t19 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t18 & 1) != 0) { t21 = xr.s0; }
        t23 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t18 & 1) != 0) ? t21 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = (u32)sub_31FDAC(0x5e7ed8, *G<u32>(r7), 0, 0xffffffff);
    t26 = (u32)sub_31FC44(0x5e7ed8, 0x54c9d4, 0x105850);
    t27 = (u32)sub_31FC44(0x5e7ed8, 0x54c9dc, 0x10585c);
    t28 = (u32)sub_31FC44(0x5e7ed8, 0x54c9e4, 0x105868);
    t29 = (u32)sub_31FC44(0x5e7ed8, 0x54c9ec, 0x105874);
    t30 = (u32)sub_31FC44(0x5e7ed8, 0x54c9f4, 0x105884);
    t31 = (u32)sub_31FC44(0x5e7ed8, 0x54ca04, 0x105894);
    t32 = (u32)sub_31FC44(0x5e7ed8, 0x54c9fc, 0x1058a0);
    t33 = *G<u32>(fr + 4);
    r0 = t33 & 0xfffffffe;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if ((t33 & 0xfffffffe) != 0) {
        t34 = *G<u32>(fr + 4);
        if ((t34 & 1) != 0) { t35 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t34 & 1) != 0) { t37 = xr.s0; }
        t39 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t34 & 1) != 0) ? t37 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1058ac: machine-generated draft
// not decompiled yet: sub_31F9B4
GFUNC(0x1058ac, u32, sub_1058AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1058d0{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x540cac);
    r0 = 0x540ca8;
    r5 = 0;
    r4 = t1;
L_1058bc:
    t2 = *G<u32>(r4);
    t3 = *G<u32>(t2 + 8);
    t4 = *G<u32>(t2 + 4);
    r1 = t2;
    r0 = t3;
    r2 = t4;
    if (t3 != t4) {
        t5 = *G<u32>(r1 + 0xc);
        t6 = *G<u32>(r1);
        *G<u32>(r1 + 4) = (((s32)t6 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
        cnd_1058d0 = (t5 + ((r2 + (r2 << 1)) << 2)) == 0;
        r0 = t5 + ((r2 + (r2 << 1)) << 2);
        r3 = t6;
        r2 = (((s32)t6 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
        if (!(cnd_1058d0)) {
            *G<u32>(fr + 0) = r5;
            t7 = *G<u32>(r0 + 8);
            t8 = *G<u8>(r0 + 4);
            t10 = (u32)sub_31F9B4(*G<u32>(r0), t8, 0, t7, 0.0f, 0.0f, *G<u32>(fr + 0));
            t11 = xr.r1;
            r3 = 0;
            r1 = t11;
            r0 = t10;
            r2 = 0;
            r14 = 0;
            goto L_1058bc;
        }
    }
    return r0;
}

// 0x105924: machine-generated draft
// not decompiled yet: sub_31F940, sub_320C24
GFUNC(0x105924, u32, sub_105924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_320C24(4, 0, 0, r3);
    t2 = xr.r1;
    r6 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 == 0) ? 0 : r5);
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_320C24(0x10, 0, 0, r3);
        t4 = xr.r1;
        r5 = r0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t3 == 0) ? 0 : r4);
        r0 = t3;
        if (t3 != 0) {
            *G<u32>(r0) = 0;
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            r1 = 0;
            r4 = r0;
            if (r6 != 0) {
                *G<u32>(r4) = r6;
                t5 = (u32)sub_31F940((r6 + (r6 << 1)) << 2, 0, 0, r3);
                *G<u32>(r4 + 0xc) = t5;
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r5) = r4;
    }
    *G<u32>(0x540cac) = r5;
    return 0x540ca8;
}

// 0x1059a0: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B4C
GFUNC(0x1059a0, u32, sub_1059A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(0x540cac);
    r6 = 0x540ca8;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        r5 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r5 + 0xc);
            if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
            t5 = (u32)sub_321AB0(r5, 0, 0, r3);
            t6 = xr.r1;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = (u32)sub_321AB0(r4, 0, 0, r3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 4) = 0;
    return 0;
}

// 0x1059ec: machine-generated draft
GFUNC(0x1059ec, u32, sub_1059EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 0;
    *G<u8>(r0 + 0x32) = 0;
    *G<u8>(r0 + 0x33) = 2;
    *G<u32>(r0 + 0x34) = 0;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    return r0;
}

// 0x105a50: machine-generated draft
// not decompiled yet: sub_115658, sub_11ACE0, sub_31F884, sub_31F914, sub_320DD4
GFUNC(0x105a50, u32, sub_105A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t19{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x4c);
        if (t2 == 0) { *G<u8>(r4 + 0x4c) = ((t2 == 0) ? 1 : t2); }
        r0 = ((t2 == 0) ? 1 : t2);
        r6 = 0x5408e8;
        r5 = 0xa;
    L_105a7c:
        t3 = *G<u8>(r4 + 0x4c);
        r0 = t3;
        if (t3 != 0) {
            if (r0 != 1) {
                if (r0 == 2) goto L_105ad4;
                if (r0 != 0xa) goto L_105b08;
                goto L_105af4;
            }
            t5 = (u32)sub_31F914(*G<u32>(r4 + 0x10));
            t6 = *G<u8>(r4 + 0x35);
            if (t6 == 0) { *G<u8>(r4 + 0x4c) = r5; }
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_105b08;
            t8 = *G<u8>(r4 + 0x4c);
            *G<u8>(r4 + 0x4c) = t8 + 1;
            r0 = t8 + 1;
            goto L_105b08;
        L_105ad4:
            t9 = *G<u32>(r4 + 0x14);
            t10 = *G<u8>(t9 + 0x34);
            r0 = t9;
            r1 = t10;
            if (t10 != 0) goto L_105b08;
            *G<u8>(r4 + 0x4c) = r5;
            goto L_105b08;
        L_105af4:
            t12 = (u32)sub_31F884(*G<u32>(r4 + 0x10));
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 == 0) goto L_105b1c;
        L_105b08:
            t14 = (u32)sub_320DD4(*G<u32>(r6));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_105a7c;
        L_105b1c:
            *G<u8>(r4 + 0x4c) = *G<u8>(r4 + 0x4c) + 1;
            t17 = (u32)sub_115658(*G<u32>(r4 + 0x10));
            t19 = (u32)sub_11ACE0(*G<u32>(r4 + 0xc));
            *G<u8>(r4 + 0x4c) = 0;
            *G<u8>(r4 + 0x36) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return 1;
}

// 0x105b54: machine-generated draft
// not decompiled yet: sub_10BBC8, sub_10BCA0, sub_10DD00, sub_10DD58, sub_117C74, sub_31F6B4, sub_31F71C, sub_31F884
GFUNC(0x105b54, u32, sub_105B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t8{}, t9{};
    u64 t28{}, t51{};
    float t3{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x34);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<float>(r4 + 0x40);
            f0 = t3;
            f1 = 0.0f;
            if (t3 > 0.0f) {
                t4 = *G<u32>(0x5408d4);
                t5 = *G<float>(t4);
                *G<float>(r4 + 0x40) = f0 - t5;
                r0 = t4;
                f1 = t5;
                f0 = f0 - t5;
            }
            t6 = (u32)sub_10BBC8(r4);
            t8 = (u32)sub_31F884(*G<u32>(r4 + 0x10));
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 0) {
                t9 = *G<u8>(r4 + 0x32);
                r0 = t9;
                r5 = ((t9 == 0) ? 1 : r5);
                if (t9 == 0) goto L_105bd4;
            }
            r5 = 0;
        L_105bd4:
            t10 = *G<u8>(r4 + 0x4c);
            r0 = t10;
            if (t10 == 0) {
                t11 = *G<u32>(r4 + 0x10);
                t12 = *G<u8>(t11 + 0x99);
                r0 = t11;
                r1 = t12;
                if (t12 != 0) {
                    t13 = (u32)sub_31F884(r0);
                    if (t13 == 0) { t14 = *G<u8>(r4 + 0x4e); }
                    if ((t13 == 0) && (((t13 == 0) ? t14 : t13) == 0)) { t15 = *G<u8>(r4 + 0x32); }
                    t16 = (((t13 == 0) && (((t13 == 0) ? t14 : t13) == 0)) ? t15 : ((t13 == 0) ? t14 : t13));
                    t17 = (((t13 == 0) && (((t13 == 0) ? t14 : t13) == 0)) ? (t16 != 0) : ((t13 != 0) || (((t13 == 0) ? t14 : t13) != 0)));
                    r0 = t16;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t17 == 0) {
                        t18 = *G<u32>(r4 + 0x10);
                        t20 = *G<u16>(*G<u32>(t18 + 0x74));
                        r0 = t18;
                        r1 = t20;
                        if ((t20 & 1) == 0) {
                            t21 = (u32)sub_31F71C(r0);
                            r0 = t21;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r5 = 1;
                        }
                    }
                }
            }
            t22 = *G<u8>(r4 + 0x4d);
            r0 = t22;
            r7 = 0x55555556;
            r6 = 0;
            if (t22 == 0) goto L_105cc0;
            if (r0 == 1) goto L_105ce0;
            if (r0 == 2) {
                if (r5 != 0) {
                    t24 = (u32)sub_31F6B4(*G<u32>(r4 + 0xc));
                    t25 = *G<u32>(r4 + 0x10);
                    t26 = *G<u32>(t25 + 4);
                    t27 = *G<u32>((t25 + ((t26 - 1) << 2)) + 0x58);
                    t28 = (u64)(s64)(s32)r7 * (s64)(s32)t27;
                    t29 = ((u32)(t28 >> 32) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) - (((u32)(t28 >> 32) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) << 2);
                    t30 = (t25 + (((t26 - 1) + ((t26 - 1) << 1)) << 2)) + ((t27 + t29) << 2);
                    t31 = *G<u32>(r4 + 0x1c);
                    t32 = *G<u32>(t30 + 0x14);
                    *G<u32>(fr + 0) = r6;
                    *G<u32>(fr + 4) = t32;
                    *G<u32>(fr + 8) = t31;
                    *G<u32>(fr + 0xc) = r6;
                    t33 = *G<u32>(r4 + 0xc);
                    t34 = *G<u32>(r4 + 0x28);
                    t36 = (u32)sub_117C74(t33, t34, *G<u32>(r4 + 0x2c), 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r0 = t36;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u8>(r4 + 0x4d) = r6;
            }
        }
    }
L_105cb8:
    return r0;
L_105cc0:
    if (r5 != 0) { t37 = *G<u32>(r4 + 0xc); }
    if (r5 != 0) { t38 = (u32)sub_31F6B4(((r5 != 0) ? t37 : r0)); }
    t39 = *G<u8>(r4 + 2);
    *G<u8>(r4 + 0x4d) = 1;
    r0 = 1;
    r1 = t39;
    if (t39 == 0) goto L_105cb8;
L_105ce0:
    if (r5 != 0) {
        t41 = (u32)sub_31F884(*G<u32>(r4 + 0x10));
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t41 != 0) {
            t42 = *G<u8>(r4 + 0x32);
            r0 = t42;
            if (t42 == 0) {
                t44 = (u32)sub_10DD58(*G<u32>(r4 + 0x10));
                t46 = (u32)sub_10DD00(*G<u32>(r4 + 0x10));
                r0 = t46;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t47 = (u32)sub_10BCA0(r4, 0, r2, 0, f0);
        t48 = *G<u32>(r4 + 0x10);
        t49 = *G<u32>(t48 + 4);
        t50 = *G<u32>((t48 + (t49 << 2)) + 0x58);
        t51 = (u64)(s64)(s32)r7 * (s64)(s32)t50;
        t52 = ((u32)(t51 >> 32) - (u32)((s32)(u32)(t51 >> 32) >> 0x1f)) - (((u32)(t51 >> 32) - (u32)((s32)(u32)(t51 >> 32) >> 0x1f)) << 2);
        t53 = *G<u32>(r4 + 0x18);
        t54 = *G<u32>(((t48 + ((t49 + (t49 << 1)) << 2)) + ((t52 + t50) << 2)) + 0x14);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t54;
        *G<u32>(fr + 8) = t53;
        *G<u32>(fr + 0xc) = r6;
        t55 = *G<u32>(r4 + 0xc);
        t56 = *G<u32>(r4 + 0x28);
        t58 = (u32)sub_117C74(t55, t56, *G<u32>(r4 + 0x2c), 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t59 = (u32)sub_10BCA0(r4, 0, r2, 0, f0);
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x4d) = 2;
    return 2;
}

// 0x105da8: machine-generated draft
// not decompiled yet: sub_10BB2C, sub_10DDA8, sub_112524, sub_320C24
GFUNC(0x105da8, u32, sub_105DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_320C24(8, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_112524(t1); }
    *G<u32>(r0 + 0xc) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_320C24(0x9c, 0, 0, 0);
    if (t4 != 0) { t6 = (u32)sub_10DDA8(t4); }
    *G<u32>(r0 + 0x10) = ((t4 != 0) ? t6 : t4);
    t7 = (u32)sub_320C24(0x38, 0, 0, 0);
    if (t7 != 0) { t9 = (u32)sub_10BB2C(t7); }
    *G<u32>(r0 + 0x14) = ((t7 != 0) ? t9 : t7);
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 0;
    *G<u8>(r0 + 0x32) = 0;
    *G<u8>(r0 + 0x33) = 0;
    *G<u8>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x35) = 0;
    *G<u8>(r0 + 0x36) = 0;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 1.0f;
    *G<u8>(r0 + 0x4c) = 0;
    *G<u8>(r0 + 0x4e) = 0;
    t10 = *G<u32>(r0 + 0x28);
    *G<u32>(r0 + 0x20) = (u32)((s32)((t10 - 0x190) + ((t10 - 0x190) >> 0x1f)) >> 1);
    *G<u32>(r0 + 0x24) = (u32)((s32)((t10 - 0x190) + ((t10 - 0x190) >> 0x1f)) >> 1);
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x105e6c: machine-generated draft
// not decompiled yet: sub_10BBA0, sub_112540, sub_31F65C, sub_321AB0, sub_322B24
GFUNC(0x105e6c, u32, sub_105E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_10BBA0(r0);
        t3 = (u32)sub_321AB0(t2, 0, 0, 0);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r5 + 0x10);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_31F65C(r0 + 0x6c, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(t6 - 0x1c);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6 - 0x1c;
        if (t7 != 0) {
            t8 = os_close(r0);
            *G<u32>(r4) = 0;
            r0 = 0;
        }
        t9 = (u32)sub_322B24(r4 - 8, 0x10e824, 4, 2);
        t10 = (u32)sub_322B24(r4 - 0x10, 0x10e824, 4, 2);
        t11 = (u32)sub_322B24(r4 - 0x18, 0x10e824, 4, 2);
        t12 = (u32)sub_321AB0(r4 - 0x50, 0, 0, 0);
        t13 = xr.r1;
        r4 = r4 - 0x50;
        r1 = t13;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
    }
    t14 = *G<u32>(r5 + 0xc);
    r0 = t14;
    if (t14 != 0) {
        t15 = (u32)sub_112540(r0);
        t16 = (u32)sub_321AB0(t15, 0, 0, 0);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x105f30: machine-generated draft
GFUNC(0x105f30, u32, sub_105F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 1;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x105f48: machine-generated draft
// not decompiled yet: sub_10E0D8, sub_10E194, sub_10E25C, sub_10E318, sub_31F5F8
GFUNC(0x105f48, u32, sub_105F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_10E0D8(0, 0, 0, r3);
    t2 = (u32)sub_10E25C(0, 0, 0, 0);
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = r2;
    t4 = (u32)sub_10E194(r1, r2, 1);
    *G<u32>(r0 + 0x10) = t4;
    t5 = (u32)sub_31F5F8(t4, 0, 0, 0);
    *G<u32>(r0 + 0x14) = t5;
    t6 = *G<u8>(r0);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    r1 = 0;
    r2 = t5;
    if (t6 == 0) {
        *G<u32>(fr + 0) = 1;
        t7 = *G<u32>(r4 + 8);
        t8 = *G<u32>(r4 + 0xc);
        t10 = (u32)sub_10E318(t7, t8, r2, *G<u32>(r4 + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r4) = 1;
        r5 = 1;
        r0 = t10;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x105fb0: machine-generated draft
GFUNC(0x105fb0, u32, sub_105FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    return r0;
}

// 0x105fd0: machine-generated draft
// not decompiled yet: sub_31F5B8
GFUNC(0x105fd0, u32, sub_105FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    if (t1 != 0) { t2 = (u32)sub_31F5B8(t1, 0, 0, r3); }
    return r0;
}

// 0x105fec: machine-generated draft
// not decompiled yet: sub_320C98
GFUNC(0x105fec, u32, sub_105FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_320C98(0, 0, 0, r3);
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x20) = 0xff;
    *G<u8>(r0 + 7) = 0x64;
    *G<u32>(r0 + 0xc) = 0x106040;
    *G<u32>(r0 + 0x10) = 0xff000;
    return r0;
}

// 0x106044: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FC44, sub_31FDAC, sub_31FE98, sub_31FEB0, sub_31FF38, sub_31FF9C, sub_31FFF4, sub_320024
GFUNC(0x106044, u32, sub_106044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t40{}, t5{}, t6{}, t7{};
    float t24{}, t38{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t1 = *G<u32>(0x4cd850);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x4cd85c);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_320024(fr + 4, r0, 1);
    r5 = 0;
    r1 = 0;
    r3 = 0;
    r7 = fr + 0;
    r2 = 0;
    r0 = t4 & 0x80000000;
    r14 = 0;
    if (((s32)(t4 & 0x80000000) < 0)) {
        t5 = *G<u32>(fr + 4);
        r0 = t5 & 0xfffffffe;
        if ((t5 & 0xfffffffe) != 0) {
            t6 = *G<u32>(fr + 4);
            if ((t6 & 1) != 0) { t7 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t6 & 1) != 0) { t9 = xr.s0; }
            t11 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t6 & 1) != 0) ? t9 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 4) = r5;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return 0;
    }
    t12 = (u32)sub_31FF9C(r7 + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_31FFF4(t12, 0x1060f0); }
    t14 = *G<u32>(fr + 0x18);
    t16 = (u32)sub_31FF38(*G<u32>(0x540988), t14, 0x80, 0);
    *G<u32>(0x5b91b4) = t16;
    t17 = (u32)sub_31FEB0(r7 + 4, fr + 0x18, t16, t14);
    if ((t17 >> 0x1f) != 0) { t19 = (u32)sub_31FFF4(t17, 0x106130); }
    t20 = *G<u32>(fr + 4);
    r0 = t20 & 0xfffffffe;
    r1 = 0x106130;
    r2 = t17 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = t14;
    r6 = 0x5b91b4;
    if ((t20 & 0xfffffffe) != 0) {
        t21 = *G<u32>(fr + 4);
        if ((t21 & 1) != 0) { t22 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t21 & 1) != 0) { t24 = xr.s0; }
        t26 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t21 & 1) != 0) ? t24 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r5;
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = (u32)sub_31FDAC(r6 + 4, *G<u32>(r6), 0, 0xffffffff);
    *G<u8>(r6 + 0x29c) = 3;
    t29 = (u32)sub_31FC44(r6 + 4, 0x5cbaa0, 0x10620c);
    t30 = (u32)sub_31FC44(r6 + 4, 0x5cbaa8, 0x106218);
    t31 = (u32)sub_31FC44(r6 + 4, 0x5cbab0, 0x106224);
    t32 = (u32)sub_31FC44(r6 + 4, 0x5cbab8, 0x106234);
    t33 = (u32)sub_31FC44(r6 + 4, 0x5cbac0, 0x106240);
    t34 = *G<u32>(fr + 4);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t34 & 0xfffffffe;
    r14 = 0;
    r4 = t33;
    if ((t34 & 0xfffffffe) != 0) {
        t35 = *G<u32>(fr + 4);
        if ((t35 & 1) != 0) { t36 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t35 & 1) != 0) { t38 = xr.s0; }
        t40 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t35 & 1) != 0) ? t38 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r5;
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x106250: machine-generated draft
// not decompiled yet: sub_320F2C
GFUNC(0x106250, u32, sub_106250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5b91b4);
    return sub_320F2C(*G<u32>(0x540988), t1, 0, r3);
}

// 0x10626c: machine-generated draft
// not decompiled yet: sub_10D3FC, sub_110D6C, sub_31F494
GFUNC(0x10626c, u32, sub_10626C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10626c{};
    *G<float>(r0 + 0x9b4) = f0 * 60.0f;
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>((r0 + 4) + (t1 << 2)); }
    cnd_10626c = (t1 == 0) || (((t1 != 0) ? t2 : (r0 + 4)) == 0);
    r4 = r0;
    f17 = f0;
    f16 = f0 * 60.0f;
    r1 = t1;
    f0 = 60.0f;
    r0 = ((t1 != 0) ? t2 : (r0 + 4));
    if (!(cnd_10626c)) {
        t5 = vcallx(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3, f17);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4);
    r4 = t6;
    if (t6 != 0) {
    L_1062c0:
        t7 = (u32)sub_110D6C(r4, 0, 0, r3, f17);
        t8 = *G<u32>(r4 + 4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_1062c0;
    }
    t9 = (u32)sub_10D3FC();
    t10 = *G<u32>(0x540a18);
    if (t10 != 0) { t11 = *G<u8>(t10 + 8); }
    r0 = ((t10 != 0) ? t11 : 0x540a18);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t10;
    if (!((t10 == 0) || (((t10 != 0) ? t11 : 0x540a18) == 0))) {
        if (r0 == 1) {
            t13 = (u32)sub_31F494(*G<u32>(r4 + 4), 0, 0, 0, f16);
            t15 = *G<u32>(*G<u32>(r4) + 4);
            t16 = *G<u8>(t15 + 0x1cf);
            *G<u8>(t15 + 0x1cf) = t16 | 4;
            if ((t13 ^ 1) != 0) { *G<u8>(r4 + 8) = (((t13 ^ 1) != 0) ? 0 : t15); }
            r0 = (((t13 ^ 1) != 0) ? 0 : t15);
            r1 = 0;
            r14 = 0;
            r2 = t16 | 4;
        }
    }
    return r0;
}

// 0x10633c: machine-generated draft
// not decompiled yet: sub_110AF4
GFUNC(0x10633c, u32, sub_10633C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t10{}, t11{}, t12{}, t13{};
    bool cnd_106354{};
    t1 = *G<u32>(r0);
    r6 = r0;
    r4 = t1;
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
    L_106354:
        t2 = *G<u32>(r4 + 4);
        t3 = (u32)sub_110AF4(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_106354 = (t3 == 0) || (r4 == 0);
        r5 = r4;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if (!(cnd_106354)) {
            t4 = *G<u32>(r6);
            r0 = t4;
            r2 = 0;
            if (t4 != 0) {
            L_106380:
                if (r0 != r5) {
                    t5 = *G<u32>(r0 + 4);
                    r2 = r0;
                    r0 = t5;
                    if (t5 != 0) goto L_106380;
                } else {
                    if (r0 != 0) {
                        t6 = *G<u32>(r0 + 4);
                        if (r2 == 0) { *G<u32>(r6) = t6; }
                        if (r2 != 0) { *G<u32>(r2 + 4) = t6; }
                        *G<u32>(r0 + 4) = r7;
                        r1 = t6;
                    }
                }
                if (r5 == 0) goto L_1063d0;
            }
            t9 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
            t13 = xr.s3;
            t12 = xr.s2;
            t11 = xr.s1;
            t10 = xr.s0;
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t10;
            f1 = t11;
            f2 = t12;
            f3 = t13;
        }
    L_1063d0:
        if (r4 != 0) goto L_106354;
    }
    return r0;
}

// 0x1063dc: machine-generated draft
// not decompiled yet: sub_10E05C, sub_11038C, sub_110444
GFUNC(0x1063dc, u32, sub_1063DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_11038C(r0 + 0x28);
    t2 = (u32)sub_110444(t1 + 0x2e4);
    *G<u32>(t2 + 0x6a4) = 0;
    *G<float>(t2 + 0x6a8) = 0.0f;
    t3 = (u32)sub_10E05C(0, 0, 0, 0);
    return t2 - 0x30c;
}

// 0x106424: machine-generated draft
// not decompiled yet: sub_10E090, sub_1103C0, sub_1109F8
GFUNC(0x106424, u32, sub_106424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_10E090(0, 0, 0, r3);
    t2 = (u32)sub_1109F8(r0 + 0x30c);
    t3 = (u32)sub_1103C0(t2 - 0x2e4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t3 - 0x28;
}

// 0x106448: machine-generated draft
// not decompiled yet: sub_1111D0
GFUNC(0x106448, u32, sub_106448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_106468{};
    t1 = *G<u16>(r0 + 4);
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_106468:
        t3 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        if (t3 != 0) { t4 = (u32)sub_1111D0(t3, 0, r2, r3, ((t3 != 0) ? f16 : f0), f1, 0, 0, f2, f3); }
        t5 = *G<u16>(r5 + 4);
        cnd_106468 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        f0 = ((t3 != 0) ? f16 : f0);
        r4 = r4 + 1;
        if (cnd_106468) goto L_106468;
    }
    return r0;
}

// 0x106494: machine-generated draft
GFUNC(0x106494, u32, sub_106494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_106520{};
    t1 = *G<u32>(r0 + 0x18);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0);
        t5 = *G<u16>(r5 + 4);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if ((s32)t5 > (s32)0) {
        L_1064c4:
            t6 = *G<u32>(r5);
            t7 = *G<u32>(t6 + (r4 << 2));
            r0 = t6;
            r1 = t7;
            if (t7 != 0) {
                t8 = *G<u32>(r1 + 0xc);
                r0 = (t8 & 0x80) >> 7;
                if (((t8 & 0x80) >> 7) != 0) {
                    t9 = *G<u32>(r5 + 0x18);
                    t11 = *G<u32>(*G<u32>(t9) + 0xc);
                    r0 = t9;
                    r2 = t11;
                } else {
                    t12 = *G<u32>(r1 + 0x38);
                    r0 = t12;
                    if (t12 == 0) goto L_106520;
                    t13 = *G<u32>(r0 + 0x10);
                    t14 = *G<u32>(r1);
                    t15 = *G<u16>(t13 + 4);
                    t16 = *G<u32>(t14 + 0xc);
                    r0 = r1;
                    r3 = r1;
                    r2 = t16;
                    r1 = t15 & 1;
                }
                t17 = fcall(r2, r0, r1, r2, r3);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_106520:
            t18 = *G<u16>(r5 + 4);
            cnd_106520 = (s32)t18 > (s32)(r4 + 1);
            r0 = t18;
            r4 = r4 + 1;
            if (cnd_106520) goto L_1064c4;
        }
    }
    return r0;
}

// 0x106534: machine-generated draft
GFUNC(0x106534, u32, sub_106534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_10658c{};
    t1 = *G<u16>(r0 + 0x10);
    r4 = r0;
    r7 = 0;
    r5 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_106550:
        t2 = *G<u32>(r4 + 0xc);
        t3 = *G<u32>(r4);
        t4 = *G<u16>(t2 + (r5 << 1));
        t5 = *G<u32>(t3 + (t4 << 2));
        r0 = t5;
        r1 = t2 + (r5 << 1);
        r6 = t4;
        if (t5 != 0) {
            t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            *G<u32>(*G<u32>(r4) + (r6 << 2)) = r7;
            t10 = *G<u16>(r4 + 6);
            *G<u16>(r4 + 6) = t10 - 1;
            r1 = 0;
            r0 = t10 - 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = *G<u16>(r4 + 0x10);
        cnd_10658c = t11 > (u32)(u16)(r5 + 1);
        r0 = t11;
        r1 = r5 + 1;
        r5 = (u32)(u16)(r5 + 1);
        if (cnd_10658c) goto L_106550;
    }
    *G<u16>(r4 + 0x10) = r7;
    return r0;
}

// 0x1065a8: machine-generated draft
// not decompiled yet: sub_31F33C, sub_31F940
GFUNC(0x1065a8, u32, sub_1065A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    t1 = (u32)sub_31F940((u32)(u16)r2 << 2, 0, 0, r3);
    *G<u32>(r0) = t1;
    *G<u16>(r0 + 4) = (u32)(u16)r2;
    *G<u16>(r0 + 0x12) = (u32)(u16)((u32)(u16)r2 + ((u32)(u16)r2 << 1));
    t2 = (u32)sub_31F940((u32)(u16)((u32)(u16)r2 + ((u32)(u16)r2 << 1)) << 1, 0, 0, 0);
    *G<u32>(r0 + 0xc) = t2;
    *G<u16>(r0 + 0x10) = 0;
    t4 = (u32)sub_31F33C(*G<u32>(r0), (u32)(u16)r2 << 2);
    return r0;
}

// 0x106620: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x106620, u32, sub_106620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_322B4C(*G<u32>(r0), 0, 0, r3);
    t4 = (u32)sub_322B4C(*G<u32>(r0 + 0xc), 0, 0, 0);
    return r0;
}

// 0x106640: machine-generated draft
// not decompiled yet: sub_31F940, sub_320C24
GFUNC(0x106640, u32, sub_106640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    t2 = xr.r1;
    r5 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        r1 = 0;
        r4 = r0;
        if (r5 != 0) {
            *G<u32>(r4) = r5;
            t3 = (u32)sub_31F940(r5 << 3, 0, 0, r3);
            *G<u32>(r4 + 0xc) = t3;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(0x54c9a8) = r4;
    return 0x54c9a8;
}

// 0x10669c: machine-generated draft
// not decompiled yet: sub_31F1C4
GFUNC(0x10669c, u32, sub_10669C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x54c9a8);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r4 = 0x54c9a8;
    r0 = t2;
    r1 = t3;
    if (t3 != t2) {
    L_1066b8:
        t4 = *G<u32>(r4);
        t5 = *G<u32>(t4 + 4);
        t6 = *G<u32>(t4 + 8);
        r0 = t4;
        r1 = t5;
        r2 = t6;
        if (t6 != t5) {
            t7 = *G<u32>(r0 + 0xc);
            t8 = *G<u32>(t7 + (r1 << 3));
            t9 = *G<u32>((t7 + (r1 << 3)) + 4);
            *G<u32>(fr + 0) = t8;
            *G<u32>(fr + 4) = t9;
            t10 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 4) = (((s32)*G<u32>(r0) <= (s32)(t10 + 1)) ? 0 : (t10 + 1));
            t12 = (u32)sub_31F1C4(2, fr + 0, 0, 0, f0);
            t13 = xr.r1;
            r2 = 0;
            r1 = t13;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            goto L_1066b8;
        }
    }
    return r0;
}

// 0x106718: machine-generated draft
GFUNC(0x106718, u32, sub_106718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r4) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x28) = r5;
    return r0;
}

// 0x106748: machine-generated draft
// not decompiled yet: sub_10B620, sub_10B630, sub_10D458, sub_110A98, sub_111384, sub_111390, sub_1113C4, sub_111E9C, sub_114678
GFUNC(0x106748, u32, sub_106748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t50{}, t51{}, t53{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t8{}, t9{};
    bool cnd_106770{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r5 = 0x540af8;
    r6 = 0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = *G<u8>(r4 + 0x35);
        r0 = t2;
        if (t2 == 0) goto L_10692c;
        if (r0 < 2) { *G<u8>(r4 + 0x35) = ((r0 < 2) ? (r0 + 1) : r0); }
        cnd_106770 = r0 < 2;
        r0 = ((r0 < 2) ? (r0 + 1) : r0);
        if (!(cnd_106770)) {
            t3 = *G<u32>(r4);
            t6 = vcallx(t3, 2, *G<u32>(*G<u32>(t3) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x28) = (*G<u32>(r4 + 0x28) & 0xfffffffe) | 6;
            t8 = *G<u32>(r4 + 0x24);
            t9 = *G<u16>(t8);
            *G<u16>(t8) = t9 & 0xfffffffd;
            *G<u8>(r4 + 0x35) = r6;
            r0 = t8;
            r1 = t9 & 0xfffffffd;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1067b4:
    t10 = *G<u32>(r4 + 0x28);
    r0 = t10;
    if ((t10 & 2) != 0) {
        t11 = *G<u32>(r4);
        r0 = t11;
        if (t11 != 0) {
            t14 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) goto L_1067ec;
        }
        t15 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t15 & 0xfffffffd;
        r0 = t15 & 0xfffffffd;
    }
L_1067ec:
    t16 = *G<u32>(r4 + 0x28);
    r0 = t16;
    if ((t16 & 4) != 0) {
        t17 = *G<u32>(r4);
        r0 = t17;
        if (t17 != 0) {
            t20 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 == 0) goto L_106824;
        }
        t21 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t21 & 0xfffffffb;
        r0 = t21 & 0xfffffffb;
    }
L_106824:
    t22 = *G<u32>(r4 + 0x28);
    r0 = t22;
    if ((t22 & 8) != 0) {
        t23 = *G<u32>(r4);
        r0 = t23;
        if (t23 != 0) {
            t26 = vcall(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3);
            r1 = 0;
            r0 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 == 0) goto L_106860;
        }
        t27 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = (t27 & 0xfffffff7) | 0x10;
        r0 = (t27 & 0xfffffff7) | 0x10;
    }
L_106860:
    t28 = *G<u32>(r4 + 0x28);
    r0 = t28;
    if ((t28 & 0x10) != 0) {
        t29 = *G<u32>(r4);
        r0 = t29;
        if (t29 != 0) {
            t32 = vcall(r0, 7, *G<u32>(*G<u32>(r0) + 0x1c), r2, r3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t32 == 0) goto L_1068a4;
        }
        *G<u32>(r4 + 0x28) = (*G<u32>(r4 + 0x28) & 0xffffffef) | 0x20;
        *G<u8>(r4 + 0x34) = 2;
        r0 = 2;
    }
L_1068a4:
    t34 = *G<u32>(r4 + 0x28);
    r0 = t34;
    if ((t34 & 0x20) != 0) {
        t35 = *G<u8>(r4 + 0x34);
        if (t35 != 0) { *G<u8>(r4 + 0x34) = ((t35 != 0) ? (t35 - 1) : t35); }
        r0 = ((t35 != 0) ? (t35 - 1) : t35);
        if (t35 == 0) goto L_1069bc;
    }
L_1068c4:
    t36 = *G<u32>(r4 + 0x28);
    r0 = t36;
    if ((t36 & 0x40) != 0) {
        t37 = *G<u8>(r4 + 0x36);
        if (t37 != 0) { *G<u8>(r4 + 0x36) = ((t37 != 0) ? (t37 - 1) : r0); }
        r1 = t37;
        r0 = ((t37 != 0) ? (t37 - 1) : r0);
        if (t37 == 0) {
            *G<u32>(r4 + 0x28) = r0 & 0xffffffbf;
            t39 = (u32)sub_114678(*G<u32>(r5), 0);
            t41 = (u32)sub_111390(*G<u32>(r5), 0);
            t42 = *G<u32>(r4 + 8);
            t43 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0x10) = t42;
            *G<u32>(r4 + 0x14) = t43;
            t44 = *G<u32>(r4 + 0x18);
            t45 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 8) = t44;
            *G<u32>(r4 + 0xc) = t45;
            *G<u32>(r4 + 0x18) = 0xffffffff;
            *G<u32>(r4 + 0x1c) = r6;
            *G<u32>(r4 + 0x28) = 1;
            r0 = 1;
            r1 = r4 + 0x18;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    return r0;
L_10692c:
    t46 = (u32)sub_10D458(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t48 = (u32)sub_1113C4(*G<u32>(r5), 0);
    t50 = (u32)sub_114678(*G<u32>(r5), 1);
    t51 = (u32)sub_10B620();
    *G<u8>(r4 + 0x20) = t51;
    t53 = (u32)sub_10B630(*G<u32>(r4 + 8) & 0xff);
    t55 = (u32)sub_111E9C(*G<u32>(0x540ae0));
    t57 = (u32)sub_110A98(*G<u32>(0x54090c));
    t59 = (u32)sub_111384(*G<u32>(0x540910));
    t60 = *G<u32>(r4 + 0x38);
    if (t60 != 0) { t61 = *G<u32>(r4 + 0x3c); }
    if (t60 != 0) { t62 = fcall(t60, ((t60 != 0) ? t61 : t59)); }
    t63 = *G<u32>(r4 + 4);
    t65 = fcall(t63, *G<u32>(r4 + 8));
    *G<u32>(r4) = t65;
    t66 = *G<u8>(r4 + 0x35);
    *G<u8>(r4 + 0x35) = t66 + 1;
    r0 = t66 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1067b4;
L_1069bc:
    t67 = *G<u32>(r4);
    r0 = t67;
    if (t67 != 0) {
        t70 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4) = r6;
        r1 = 0;
        r0 = t70;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t71 = *G<u32>(r4 + 0x40);
    if (t71 != 0) { t72 = *G<u32>(r4 + 0x44); }
    if (t71 != 0) { t73 = fcall(t71, ((t71 != 0) ? t72 : r0), t71, r2, r3); }
    t74 = *G<u32>(r4 + 0x24);
    t75 = *G<u16>(t74);
    *G<u16>(t74) = t75 | 2;
    *G<u32>(r4 + 0x28) = (*G<u32>(r4 + 0x28) & 0xffffffdf) | 0x40;
    *G<u8>(r4 + 0x36) = 3;
    r1 = t75 | 2;
    r0 = 3;
    goto L_1068c4;
}

// 0x106a24: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x106a24, u32, sub_106A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x10, 0x10c6b8, 8, 1);
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 8) = 0xffffffff;
    *G<u8>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u8>(t1 + 0x24) = 0;
    *G<u8>(t1 + 0x25) = 0;
    *G<u8>(t1 + 0x26) = 0;
    *G<u8>(t1 + 0x27) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x34) = 0;
    return t1 - 0x10;
}

// 0x106a98: machine-generated draft
// not decompiled yet: sub_10BE7C, sub_31F138, sub_320F2C
GFUNC(0x106a98, u32, sub_106A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{};
    r5 = r0;
    r6 = 0x540c78;
    r7 = 0x540988;
L_106aa8:
    t1 = *G<u32>(r5 + 0x134);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r0 = t1;
    r1 = t2;
    r2 = t3;
    if (t3 != t2) {
        t5 = *G<u32>(*G<u32>(r0 + 0xc) + (r1 << 2));
        t6 = *G<u32>(r0);
        *G<u32>(r0 + 4) = (((s32)t6 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
        t7 = *G<u32>(t5 + 0x28);
        r2 = t6;
        r4 = t5;
        r1 = (((s32)t6 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
        r0 = t5;
        if (t7 != 0) {
            t8 = (u32)sub_10BE7C(r0, 0, r2, r3);
            t9 = *G<u32>(r4 + 0x28);
            t11 = (u32)sub_31F138(*G<u32>(r6), t9, 0, 0);
            t12 = xr.s0;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
            goto L_106aa8;
        }
        t13 = (u32)sub_10BE7C(r0, 0, r2, r3);
        t15 = (u32)sub_320F2C(*G<u32>(r7), r4, 0, 0);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_106aa8;
    }
    return r0;
}

// 0x106b30: machine-generated draft
// not decompiled yet: sub_10B8C4, sub_10BAE4, sub_10C2EC, sub_31F1A0, sub_31F33C, sub_31F940, sub_320C24
GFUNC(0x106b30, u32, sub_106B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_106be4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_10BAE4(r0 + 8);
    t2 = (u32)sub_31F1A0(t1 + 8, 0x10c408, 0x24, 8);
    *G<u32>(t2 + 0x120) = 0;
    *G<u16>(t2 - 0x10) = r1;
    t3 = (u32)sub_31F940(r1 << 2, 0, 0, 0);
    *G<u32>(t2 - 0xc) = t3;
    t4 = (u32)sub_31F33C(t3, r1 << 2);
    t5 = (u32)sub_320C24(0x10, 0, 0, 0);
    t6 = xr.r1;
    r4 = t5;
    r0 = t5;
    r1 = t6;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r6 = 0;
    r5 = t2 - 0x10;
    if (t5 != 0) {
        t7 = *G<u16>(r5);
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 4) = r6;
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4 + 0xc) = r6;
        r0 = t7;
        if (t7 != 0) {
            *G<u32>(r4) = r0;
            t8 = (u32)sub_31F940(r0 << 2, 0, 0, r3);
            *G<u32>(r4 + 0xc) = t8;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5 + 0x134) = r4;
    t9 = (u32)sub_10B8C4(r5 + 8, 0, 0, 0, f0);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = -1.0f;
    f18 = 1.0f;
    r4 = 0;
L_106be4:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    t10 = (u32)sub_10C2EC((r5 + ((r4 + (r4 << 3)) << 2)) + 0x10, fr + 0, 0, 0, f18);
    cnd_106be4 = (s32)(r4 + 1) < (s32)8;
    r2 = 0;
    r0 = t10;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_106be4) goto L_106be4;
    return r5;
}

// 0x106c34: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x106c34, u32, sub_106C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0 + 0x10, 0x10c450, 0x24, 8);
    return r0;
}

// 0x106c64: machine-generated draft
// not decompiled yet: sub_10C290, sub_31F130
GFUNC(0x106c64, u32, sub_106C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_10C290(*G<u32>(r0 + 0x2c), 0, r2);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return sub_31F130(*G<u32>(r4 + 0x2c), 0, 0, r3);
    }
    return r0;
}

// 0x106c8c: machine-generated draft
// not decompiled yet: sub_10C870, sub_10CF14, sub_10D09C, sub_10D1C0, sub_31F038, sub_31F064, sub_31F0A4, sub_31F130, sub_31FF38
GFUNC(0x106c8c, u32, sub_106C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t3;
    r0 = t2;
    if (t3 != t2) {
        t4 = *G<u32>(r4 + 0x28);
        if (t4 != 0) { t5 = (u32)sub_10C870(((t4 != 0) ? r4 : t4)); }
        t6 = *G<u32>(r4);
        t7 = *G<u32>(t6 + 4);
        t8 = *G<u32>(t6 + 8);
        r0 = t6;
        r1 = t7;
        r2 = t8;
        if (t8 != t7) {
            t9 = *G<u32>(r0 + 0xc);
            t10 = *G<float>(t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
            t11 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
            t12 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 8);
            t13 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0xc);
            t14 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x10);
            t15 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
            t16 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x18);
            t17 = *G<float>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x1c);
            *G<float>(fr + 0x24) = t10;
            *G<float>(fr + 0x28) = t11;
            *G<float>(fr + 0x2c) = t12;
            *G<float>(fr + 0x30) = t13;
            *G<float>(fr + 0x34) = t14;
            *G<float>(fr + 0x38) = t15;
            *G<float>(fr + 0x3c) = t16;
            *G<float>(fr + 0x40) = t17;
            t18 = *G<u32>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20);
            t19 = *G<u32>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x24);
            t20 = *G<u32>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28);
            *G<u32>(fr + 0x44) = t18;
            *G<u32>(fr + 0x48) = t19;
            *G<u32>(fr + 0x4c) = t20;
            t21 = *G<u8>((t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x15);
            r0 = t21;
            r2 = t20;
            r5 = t9 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
            r3 = fr + 0x44;
            f0 = t10;
            f1 = t11;
            f2 = t12;
            f3 = t13;
            f4 = t14;
            f5 = t15;
            f6 = t16;
            f7 = t17;
            r1 = t19;
            switch (t21) {
                case 0: goto L_106d38;
                case 1: goto L_106e5c;
                case 2: goto L_106d50;
                case 3: goto L_106e5c;
                case 4: goto L_106db4;
                case 5: goto L_106dc8;
                case 6: goto L_106e5c;
                case 7: goto L_106e5c;
                case 8: goto L_106de0;
                case 9: goto L_106e5c;
                case 10: goto L_106e28;
                case 11: goto L_106e50;
            }
            goto L_106e5c;
        L_106d38:
            t22 = (u32)sub_10CF14(r4, fr + 0x24, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_106e5c;
        L_106d50:
            t23 = *G<u32>(r4 + 0x30);
            t24 = *G<u8>(fr + 0x38);
            t25 = *G<u32>(t23 + 8);
            t26 = (u32)sub_31F0A4(fr + 8, 0, r2, r3);
            t28 = (u32)sub_31FF38(*G<u32>(0x54097c), ((t25 << 3) - t25) << 2, ((t24 == 0) ? 0xfffffffc : ((t24 != 0) ? 4 : r6)), 0);
            *G<u32>(r4 + 0x34) = t28;
            t29 = (u32)sub_31F064(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(fr + 0x39) = 3;
            t31 = (u32)sub_31F130(*G<u32>(r4 + 0x2c), 0, 0, 0);
            r0 = t31;
            r1 = 0;
            r6 = ((t24 == 0) ? 0xfffffffc : ((t24 != 0) ? 4 : r6));
            r7 = ((t25 << 3) - t25) << 2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_106e5c;
        L_106db4:
            *G<u32>(fr + 0x34) = 0;
            *G<u8>(fr + 0x39) = 5;
            r0 = 0;
            r1 = 5;
            goto L_106e5c;
        L_106dc8:
            t32 = (u32)sub_10D1C0(r4, fr + 0x24, r2, r3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_106e5c;
        L_106de0:
            t33 = *G<u32>(fr + 0x44);
            r0 = t33;
            if (t33 == 0) goto L_106e00;
            t35 = (u32)sub_31F130(*G<u32>(r4 + 0x2c), 0, 0, r3);
            r0 = 9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_106df8:
            *G<u8>(fr + 0x39) = r0;
            goto L_106e5c;
        L_106e00:
            t37 = (u32)sub_31F038(*G<u32>(0x540c78), f2u(f2) & 0xff, f2u(f6), f2u(f1), f0, f1, 0, 0, f2, f3);
            r0 = 0xb;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_106df8;
        L_106e28:
            t39 = (u32)sub_31F038(*G<u32>(0x540c78), f2u(f2) & 0xff, f2u(f6), f2u(f1), f0, f1, 0, 0, f2, f3);
            *G<u8>(fr + 0x39) = 0xb;
            r0 = 0xb;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_106e5c;
        L_106e50:
            t40 = (u32)sub_10D09C(r4, fr + 0x24, r2, r3);
            r1 = 0;
            r0 = t40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_106e5c:
            t41 = *G<u32>(fr + 0x24);
            t42 = *G<u32>(fr + 0x28);
            t43 = *G<u32>(fr + 0x2c);
            t44 = *G<u32>(fr + 0x30);
            t45 = *G<u32>(fr + 0x34);
            t46 = *G<u32>(fr + 0x38);
            t47 = *G<u32>(fr + 0x3c);
            t48 = *G<u32>(fr + 0x40);
            *G<u32>(r5) = t41;
            *G<u32>(r5 + 4) = t42;
            *G<u32>(r5 + 8) = t43;
            *G<u32>(r5 + 0xc) = t44;
            *G<u32>(r5 + 0x10) = t45;
            *G<u32>(r5 + 0x14) = t46;
            *G<u32>(r5 + 0x18) = t47;
            *G<u32>(r5 + 0x1c) = t48;
            t49 = *G<u32>(fr + 0x44);
            t50 = *G<u32>(fr + 0x48);
            t51 = *G<u32>(fr + 0x4c);
            *G<u32>(r5 + 0x20) = t49;
            *G<u32>(r5 + 0x24) = t50;
            *G<u32>(r5 + 0x28) = t51;
            r14 = fr + 0x24;
            r0 = t49;
            r1 = t50;
            r2 = t51;
            r3 = fr + 0x44;
            r4 = t45;
            r6 = t46;
            r7 = t47;
            r12 = t48;
            r5 = r5 + 0x20;
        }
    }
    return r0;
}

// 0x106e88: machine-generated draft
// not decompiled yet: sub_10C624, sub_31EEA0, sub_31EFD8, sub_31F940, sub_320C24
GFUNC(0x106e88, u32, sub_106E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31EFD8(r0 + 4);
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x30) = 0;
    t2 = (u32)sub_10C624(t1 + 0x38, r2, 0, 0);
    *G<u32>(t2 + 0xc8) = 0;
    t3 = (u32)sub_320C24(0x10, 0, 0, 0);
    t4 = xr.r1;
    r6 = r1;
    r4 = ((t3 == 0) ? 0 : r2);
    r0 = t3;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r5 = t2 - 0x3c;
    r1 = t4;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = r8;
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r8;
        r4 = r0;
        if (r6 != 0) {
            *G<u32>(r4) = r6;
            t5 = (u32)sub_31F940(r6 * 0x2c, 0, 0, r3);
            *G<u32>(r4 + 0xc) = t5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5) = r4;
    t6 = (u32)sub_320C24(0xc, 0, 0, r3);
    *G<u32>(r5 + 0x30) = t6;
    *G<u32>(fr + 0) = 0x1b;
    *G<u32>(fr + 4) = 0xfffffffe;
    t9 = (u32)sub_31EEA0(*G<u32>(0x5408e8), 0x10c950, r5, 0x4000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r5 + 0x2c) = t9;
    *G<u8>(r5 + 0x38) = 1;
    return r5;
}

// 0x106f64: machine-generated draft
// not decompiled yet: sub_10C688, sub_31EE28, sub_321AB0, sub_322B4C
GFUNC(0x106f64, u32, sub_106F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_321AB0(*G<u32>(r0 + 0x30), 0, 0, r3);
    t3 = xr.r1;
    t4 = *G<u32>(r0);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    r0 = t2;
    if (t4 != 0) {
        t5 = *G<u32>(r5 + 0xc);
        if (t5 != 0) { t6 = (u32)sub_322B4C(t5, 0, 0, r3); }
        t7 = (u32)sub_321AB0(r5, 0, 0, r3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_10C688(r4 + 0x3c, 0, 0, r3);
    t10 = (u32)sub_31EE28(t9 - 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10 - 4;
}

// 0x106fb0: machine-generated draft
// not decompiled yet: sub_31ED1C, sub_31ED8C
GFUNC(0x106fb0, u32, sub_106FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x540af8);
    t2 = *G<u32>(t1 + 0xc);
    t3 = *G<u32>(t1 + 0x10);
    *G<float>(r0 + 0xc) = 1.6666666269302368f;
    *G<u16>(r0 + 4) = *G<u16>(r0 + 4) | 1;
    *G<float>(r0 + 0x6fc) = 1.3333333730697632f;
    *G<u16>(r0 + 0x6f4) = *G<u16>(r0 + 0x6f4) | 1;
    t6 = (u32)sub_31ED8C(r0 + 0xde4, (u32)(s32)(s16)t2, (u32)((s32)t2 >> 0x10));
    t7 = (u32)sub_31ED8C(r0 + 0x14d4, (u32)(s32)(s16)t3, (u32)((s32)t3 >> 0x10));
    t8 = (u32)sub_31ED1C(r0 + 0x1bc4, (u32)(s32)(s16)t2, (u32)((s32)t2 >> 0x10));
    t9 = (u32)sub_31ED1C(r0 + 0x22b4, (u32)(s32)(s16)t3, (u32)((s32)t3 >> 0x10));
    t10 = (u32)sub_31ED1C(r0 + 0x29a4, (u32)(s32)(s16)t2, (u32)((s32)t2 >> 0x10));
    *G<float>(r0 + 0x309c) = 1.6666666269302368f;
    *G<u16>(r0 + 0x3094) = *G<u16>(r0 + 0x3094) | 1;
    *G<float>(r0 + 0x378c) = 1.3333333730697632f;
    *G<u16>(r0 + 0x3784) = *G<u16>(r0 + 0x3784) | 1;
    return r0 + 0x3784;
}

// 0x1070b4: machine-generated draft
// not decompiled yet: sub_10BEC8
GFUNC(0x1070b4, u32, sub_1070B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f4{}, f5{}, f6{}, f7{};
    u32 t11{}, t14{}, t16{}, t17{}, t22{}, t23{}, t32{}, t33{}, t34{}, t35{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t12{}, t13{}, t15{}, t19{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_10711c{};
    *G<u16>(r0 + 4) = *G<u16>(r0 + 4) | 1;
    *G<u16>(r0 + 0xde4) = *G<u16>(r0 + 0xde4) | 1;
    *G<u16>(r0 + 0x1bc4) = *G<u16>(r0 + 0x1bc4) | 1;
    *G<u16>(r0 + 0x29a4) = *G<u16>(r0 + 0x29a4) | 1;
    t5 = *G<u16>(r0 + 0x3094);
    *G<u16>(r0 + 0x3094) = t5 | 1;
    r5 = r0;
    r1 = t5 | 1;
    r4 = 0;
    r0 = r0 + 0x3094;
L_10711c:
    t6 = (u32)sub_10BEC8(r5 + (((r4 << 7) - (r4 + (r4 << 4))) << 4), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    cnd_10711c = (s32)(r4 + 1) < (s32)0x10;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10711c) goto L_10711c;
    t7 = *G<u32>(0x6f08 + r5);
    t8 = *G<u8>(t7 + 4);
    r0 = t8;
    r6 = 0;
    r4 = t7;
    if (t8 != 0) {
        t10 = *G<float>(*G<u32>(0x540af8) + 0x174);
        t11 = *G<u8>(r4 + 0x34);
        r0 = t11;
        f0 = t10;
        if (t11 == 0) {
            t12 = *G<float>(r4 + 0x2c);
            if (t12 > 0.0f) { *G<float>(r4 + 0x2c) = ((t12 > 0.0f) ? (t12 - f0) : f0); }
            f1 = t12;
            f2 = 0.0f;
            f0 = ((t12 > 0.0f) ? (t12 - f0) : f0);
            if (!(t12 > 0.0f)) {
                t13 = *G<float>(r4 + 0x1c);
                t14 = *G<u8>(r4 + 5);
                *G<float>(r4 + 0x1c) = t13 + f0;
                f1 = t13;
                r0 = t14;
                f0 = t13 + f0;
                if (t14 == 0) {
                    t15 = *G<float>(r4 + 0x20);
                    f1 = t15;
                    if (f0 > t15) {
                        t16 = *G<u32>(r4 + 0x10);
                        t17 = *G<u32>(r4 + 8);
                        *G<u32>(t16) = t17;
                        *G<u8>(r4 + 4) = r6;
                        r1 = t16;
                        r0 = t17;
                        goto L_1071f0;
                    }
                }
                t19 = subf_31ECA0(0, 0, 0, 0, ((f0 / *G<float>(r4 + 0x14)) * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 6.2831854820251465f);
                t20 = *G<float>(r4 + 8);
                t21 = *G<float>(r4 + 0xc);
                t22 = *G<u32>(r4 + 0x10);
                *G<float>(t22) = t20 + t21 * t19;
                f2 = t21;
                f1 = t20 + t21 * t19;
                f0 = t19;
                r0 = t22;
                r1 = 0;
                r14 = 0;
            L_1071f0:
                t23 = *G<u32>(r4 + 0x30);
                t24 = *G<float>(r4 + 0x28);
                t25 = *G<float>(t23 + 0x1c);
                t26 = *G<float>(t23 + 0x20);
                t27 = *G<float>(t23 + 0x24);
                t28 = *G<float>(t23 + 0x30);
                t29 = *G<float>(t23 + 0x28);
                t30 = *G<float>(t23 + 0x2c);
                *G<float>(t23 + 0x1c) = t25;
                *G<float>(t23 + 0x20) = t26 + t24;
                *G<float>(t23 + 0x24) = t27;
                *G<u16>(t23) = *G<u16>(t23) | 3;
                t32 = *G<u32>(r4 + 0x30);
                *G<float>(t32 + 0x28) = t29;
                *G<float>(t32 + 0x2c) = t30 + t24;
                *G<float>(t32 + 0x30) = t28;
                t33 = *G<u16>(t32);
                *G<u16>(t32) = t33 | 3;
                r0 = t32;
                f5 = t26 + t24;
                r1 = t33 | 3;
                f7 = t24;
                f3 = t25;
                f4 = t30 + t24;
                f2 = t27;
                f1 = t28;
                f0 = t29;
                f6 = t30;
            }
        }
    }
    t34 = *G<u32>(r5 + 0x6f00);
    r4 = r5 + 0x6f00;
    r1 = t34;
    if (t34 != 0) {
        t35 = fcall(r1, r5, r1, r2, r3);
        *G<u32>(r4) = r6;
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x10728c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_320C24
GFUNC(0x10728c, u32, sub_10728C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31F1A0(r0, 0x10c204, 0x6f0, 0x10);
    *G<u32>(t1 + 0x6f00) = 0;
    *G<float>(t1 + 0x6f04) = 0.0f;
    t2 = (u32)sub_320C24(0x38, 0, 0, 0);
    t3 = xr.r1;
    r3 = 0;
    r1 = t3;
    r2 = 0;
    r0 = t2;
    r14 = 0;
    r4 = t1;
    r6 = 0;
    f16 = 0.0f;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c9310;
        *G<u8>(r0 + 4) = r6;
        *G<u8>(r0 + 5) = r6;
        *G<float>(r0 + 0x2c) = f16;
        *G<u32>(r0 + 0x30) = r6;
        *G<u8>(r0 + 0x34) = r6;
        r1 = 0x4c9310;
    }
    *G<u32>(0x6f08 + r4) = r0;
    return r4;
}

// 0x107314: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x107314, u32, sub_107314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_321AB0(*G<u32>(r0 + 0x6f08), 0, 0, r3);
    t4 = (u32)sub_322B24(r0, 0x10c260, 0x6f0, 0x10);
    return r0;
}

// 0x10734c: machine-generated draft
// not decompiled yet: sub_10D698, sub_10D798, sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x10734c, u32, sub_10734C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1073b4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_31F940(0xe0, 0, 0, r3);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x48;
        *G<u32>(r0 + 4) = 3;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x10c554, 0x48, 3);
        r2 = 0;
        r5 = r0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t2;
    }
    *G<u32>(0x540a98) = r0;
    t3 = (u32)sub_320C24(0x14, 0, 0, r3);
    t4 = xr.r1;
    if (t3 != 0) { *G<u32>(t3 + 0x10) = ((t3 != 0) ? 0 : t4); }
    *G<u32>(0x540a9c) = t3;
    r9 = 0x540a98;
    r1 = ((t3 != 0) ? 0 : t4);
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x540aa0;
    r4 = 0;
L_1073b4:
    t5 = *G<u32>(r9);
    t6 = *G<u32>((r10 + (r4 << 4)) + 4);
    t7 = *G<u32>((r10 + (r4 << 4)) + 8);
    t8 = (u32)(s32)*G<s8>((r10 + (r4 << 4)) + 0xc);
    t9 = *G<u8>(r10 + (r4 << 4));
    t10 = *G<u8>((r10 + (r4 << 4)) + 0xd);
    *G<u32>(fr + 0) = t8;
    t11 = (u32)sub_10D698(t5 + ((r4 + (r4 << 3)) << 3), (u32)(u16)t6, (u32)(u16)t7, t9, 0.0f, 0.0f, *G<u32>(fr + 0));
    t12 = (u32)sub_10D798(t5 + ((r4 + (r4 << 3)) << 3), 0, 0, 0, 0.0f, 0.0f);
    *G<u8>((t5 + ((r4 + (r4 << 3)) << 3)) + 0x40) = (u32)(u16)t6 >> 3;
    *G<u8>((t5 + ((r4 + (r4 << 3)) << 3)) + 0x41) = (u32)(u16)t7 >> 3;
    *G<u8>((t5 + ((r4 + (r4 << 3)) << 3)) + 0x44) = t10;
    cnd_1073b4 = (r4 + 1) < 3;
    r0 = (u32)(u16)t6 >> 3;
    r2 = (u32)(u16)t7 >> 3;
    r6 = (u32)(u16)t6;
    r5 = t5 + ((r4 + (r4 << 3)) << 3);
    r1 = 0;
    r3 = 0;
    r8 = t10;
    r7 = (u32)(u16)t7;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1073b4) goto L_1073b4;
    return r0;
}

// 0x107430: machine-generated draft
// not decompiled yet: sub_31F198
GFUNC(0x107430, u32, sub_107430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31F198(r0, 0x10b614, 4, 7);
}

// 0x107444: machine-generated draft
// not decompiled yet: sub_10FF30
GFUNC(0x107444, u32, sub_107444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_107450{};
    const Frame fr(16);   // 16 bytes of locals
    r5 = r0;
    r4 = 0;
L_107450:
    t1 = *G<u32>(r5 + (r4 << 2));
    *G<u32>(fr + 0) = t1;
    if (t1 != 0) { t2 = (u32)sub_10FF30(((t1 != 0) ? (fr + 0) : t1), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    cnd_107450 = (s32)(r4 + 1) < (s32)7;
    r0 = ((t1 != 0) ? t2 : ((t1 != 0) ? (fr + 0) : t1));
    r4 = r4 + 1;
    if (cnd_107450) goto L_107450;
    return r5;
}

// 0x107478: machine-generated draft
// not decompiled yet: sub_31E97C, sub_31E9E0, sub_31EAA4, sub_31EAE8, sub_31EBA0, sub_31EC28, sub_31EC7C, sub_31F5B8, sub_3204C0
GFUNC(0x107478, u32, sub_107478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_107574{}, cnd_1075c4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0);
    t2 = *G<u32>(r0 + 4);
    r6 = r0;
    r4 = t2;
    r5 = t2 + ((t1 + (t1 << 2)) << 4);
    r0 = t1 + (t1 << 2);
    if (t2 != (t2 + ((t1 + (t1 << 2)) << 4))) {
        r9 = 0xff800000;
        r10 = 1;
        r8 = 0;
    L_1074a8:
        t3 = *G<u16>(r4);
        r0 = t3;
        if ((t3 & 1) != 0) {
            t4 = *G<u32>(r4 + 0x24);
            r2 = t4;
            r0 = 0;
            if (t4 != 0) {
                *G<u32>(fr + 0) = r0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = r2;
                t5 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                if ((t5 >> 0x1f) != 0) { t7 = xr.r1; }
                t8 = ((r9 == (t5 << 0x16)) ? 0 : ((r9 != (t5 << 0x16)) ? 1 : (((t5 >> 0x1f) != 0) ? t6 : t5)));
                r1 = (((t5 >> 0x1f) != 0) ? t7 : (t5 >> 0x1f));
                r3 = 0;
                r2 = 0;
                r0 = t8 ^ 1;
                r14 = 0;
                r7 = t5;
            }
            if ((r0 ^ 1) != 0) {
                t9 = *G<u32>(r4 + 0x24);
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u32>(fr + 4) = 0xffffffff;
                *G<u32>(fr + 8) = t9;
                t10 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                *G<u8>(r4 + 0x28) = r10;
                t13 = (u32)sub_31EC28(r4 + 0x24);
                t14 = *G<u32>(r4 + 0x24);
                r2 = 0;
                r0 = t14;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r7 = r4 + 0x24;
                if (t14 != 0) {
                    t15 = os_close(r0);
                    *G<u32>(r7) = r8;
                    r0 = t15;
                }
                t16 = (u32)sub_31EBA0(r4 + 0x2c, 0, 0, r3);
                t18 = (u32)sub_31F5B8(*G<u32>(r4 + 0x4c), 0, 0, 0);
                *G<u16>(r4) = r8;
                *G<u8>(r4 + 4) = r8;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_107574 = (r4 + 0x50) != r5;
        r4 = r4 + 0x50;
        if (cnd_107574) goto L_1074a8;
    }
    t19 = *G<u8>(r6);
    t20 = *G<u32>(r6 + 4);
    r0 = t19 + (t19 << 2);
    r4 = t20;
    r7 = 0;
    r5 = t20 + ((t19 + (t19 << 2)) << 4);
    if (t20 != (t20 + ((t19 + (t19 << 2)) << 4))) {
    L_10759c:
        t21 = *G<u16>(r4);
        r0 = t21;
        if ((t21 & 1) != 0) {
            if ((r0 & 2) == 0) {
                t22 = (u32)sub_31EAE8(r4 + 0x44, 0, 0, r3);
                t23 = *G<u32>(r6 + 4);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = ((t23 == r4) ? 1 : r7);
            }
        }
        cnd_1075c4 = (r4 + 0x50) != r5;
        r4 = r4 + 0x50;
        if (cnd_1075c4) goto L_10759c;
        if (r7 != 0) {
            t24 = *G<u32>(0x4a114c);
            t25 = (u32)sub_31EAA4(0x1a);
            t26 = os_set_priority(t24, t25);
            if ((t26 >> 0x1f) != 0) { t27 = (u32)sub_3204C0(t26, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            t29 = (u32)sub_31E9E0(r6 + 0xc, 0, 0, r3);
            t31 = (u32)sub_31E97C(r6 + 0xc, 0, 0, 0);
            t33 = *G<u32>(0x4a114c);
            t34 = (u32)sub_31EAA4(0x10);
            t35 = os_set_priority(t33, t34);
            if ((t35 >> 0x1f) != 0) { t36 = (u32)sub_3204C0(t35, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            if ((t35 >> 0x1f) != 0) { t37 = xr.r1; }
            r5 = 0x4a114c;
            r0 = (((t35 >> 0x1f) != 0) ? t36 : t35);
            r4 = t33;
            r1 = (((t35 >> 0x1f) != 0) ? t37 : (t35 >> 0x1f));
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return 1;
}

// 0x107650: machine-generated draft
// not decompiled yet: sub_31E940, sub_31F1A0, sub_31F940
GFUNC(0x107650, u32, sub_107650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_31E940(r0 + 0xc, 1, 0, 0);
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    t2 = (u32)sub_31F940(8 + ((r1 + (r1 << 2)) << 4), 0, 0, 0);
    r4 = r0;
    r5 = r1;
    r3 = 0;
    r6 = r2;
    r14 = 0;
    r8 = 8;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x50;
        *G<u32>(r0 + 4) = r5;
        t3 = (u32)sub_31F1A0(r0 + 8, 0x111ed0, 0x50, r5);
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    t4 = (u32)sub_31F940(r8 + (((r6 + (r6 << 1)) + (r6 << 3)) << 2), 0, 0, r3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r0) = 0x2c;
        *G<u32>(r0 + 4) = r6;
        t5 = (u32)sub_31F1A0(r0 + 8, 0x10c2a4, 0x2c, r6);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 8) = r0;
    return r4;
}

// 0x107710: machine-generated draft
// not decompiled yet: sub_31EBA0, sub_31EC28, sub_31EC7C, sub_31F5B8, sub_3204C0, sub_3218DC
GFUNC(0x107710, u32, sub_107710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10780c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0);
    t2 = *G<u32>(r0 + 4);
    r7 = r0;
    r4 = t2;
    r5 = t2 + ((t1 + (t1 << 2)) << 4);
    r0 = t1 + (t1 << 2);
    if (t2 != (t2 + ((t1 + (t1 << 2)) << 4))) {
        r9 = 0xff800000;
        r10 = 1;
        r8 = 0;
    L_107740:
        t3 = *G<u16>(r4);
        r0 = t3;
        if ((t3 & 1) != 0) {
            t4 = *G<u32>(r4 + 0x24);
            r2 = t4;
            r0 = 0;
            if (t4 != 0) {
                *G<u32>(fr + 0) = r0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = r2;
                t5 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                if ((t5 >> 0x1f) != 0) { t7 = xr.r1; }
                t8 = ((r9 == (t5 << 0x16)) ? 0 : ((r9 != (t5 << 0x16)) ? 1 : (((t5 >> 0x1f) != 0) ? t6 : t5)));
                r1 = (((t5 >> 0x1f) != 0) ? t7 : (t5 >> 0x1f));
                r3 = 0;
                r2 = 0;
                r0 = t8 ^ 1;
                r14 = 0;
                r6 = t5;
            }
            if ((r0 ^ 1) != 0) {
                t9 = *G<u32>(r4 + 0x24);
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u32>(fr + 4) = 0xffffffff;
                *G<u32>(fr + 8) = t9;
                t10 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                *G<u8>(r4 + 0x28) = r10;
                t13 = (u32)sub_31EC28(r4 + 0x24);
                t14 = *G<u32>(r4 + 0x24);
                r2 = 0;
                r0 = t14;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r6 = r4 + 0x24;
                if (t14 != 0) {
                    t15 = os_close(r0);
                    *G<u32>(r6) = r8;
                    r0 = t15;
                }
                t16 = (u32)sub_31EBA0(r4 + 0x2c, 0, 0, r3);
                t18 = (u32)sub_31F5B8(*G<u32>(r4 + 0x4c), 0, 0, 0);
                *G<u16>(r4) = r8;
                *G<u8>(r4 + 4) = r8;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_10780c = (r4 + 0x50) != r5;
        r4 = r4 + 0x50;
        if (cnd_10780c) goto L_107740;
    }
    t20 = (u32)sub_3218DC(*G<u32>(r7 + 4), 0x111f3c, r2, r3);
    return r7;
}

// 0x107838: machine-generated draft
// not decompiled yet: sub_10C57C
GFUNC(0x107838, u32, sub_107838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x540c7c) = 0x5d1228;
    t1 = (u32)sub_10C57C(0x5d1228, r0, 0x18, r0);
    *G<u32>(0x540c80) = 0x5d1244;
    return sub_10C57C(0x5d1244, r1, 0x24, 0);
}

// 0x107880: machine-generated draft
// not decompiled yet: sub_10C5E8
GFUNC(0x107880, u32, sub_107880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_10C5E8(*G<u32>(0x540c7c), 0, 0, r3);
    return sub_10C5E8(*G<u32>(0x540c80), 0, 0, 0);
}

// 0x1078a0: machine-generated draft
// not decompiled yet: sub_31E72C, sub_31E80C, sub_31E8B4, sub_31F064, sub_31F0A4, sub_320F2C
GFUNC(0x1078a0, u32, sub_1078A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_107934{}, cnd_107968{}, cnd_1079b8{};
    u32 fl_1078a0a{}, fl_1078a0b{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x58);
    fl_1078a0a = t1;
    fl_1078a0b = 0;
    r9 = r0;
    r11 = 0;
    r10 = t1;
    r8 = ((t1 != 0) ? 0 : r8);
    if (t1 != 0) {
        if (fl_1078a0a > fl_1078a0b) {
        L_1078c0:
            t2 = *G<u32>(r9 + 0xc);
            r0 = *G<u32>((r9 + 0x18) + (r8 << 2));
            r5 = t2;
            r6 = r9;
            if (t2 != 0) {
            L_1078d8:
                t4 = *G<u32>(r5);
                r1 = t4;
                if (t4 != r0) goto L_10794c;
                if (r5 == 0) goto L_1079b8;
                t5 = *G<u32>(r5 + 4);
                r0 = t5;
                r4 = 0;
                if (t5 <= 0) goto L_107980;
            L_1078fc:
                t7 = *G<u32>(*G<u32>(r5 + 0xc) + (((r4 << 3) - r4) << 2));
                t8 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
                t9 = (u32)sub_31E8B4(r6, t7, 0, 0);
                r1 = t9;
                r0 = t9;
                r7 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 0) goto L_107968;
                t10 = *G<u16>(r1 + 6);
                r0 = t10;
                if (t10 == 0) goto L_10795c;
                *G<u16>(r1 + 6) = ((r0 - 1) << 0x10) >> 0x10;
                cnd_107934 = (((r0 - 1) << 0x10) >> 0x10) == 0;
                r0 = ((r0 - 1) << 0x10) >> 0x10;
                if (cnd_107934) goto L_10795c;
                goto L_107968;
            L_10794c:
                t11 = *G<u32>(r5 + 0x10);
                r5 = t11;
                if (t11 != 0) goto L_1078d8;
                goto L_1079b8;
            L_10795c:
                t12 = (u32)sub_31E80C(r6, r1, 1, r3, f0);
                r2 = 0;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            L_107968:
                t13 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t14 = *G<u32>(r5 + 4);
                cnd_107968 = t14 > (r4 + 1);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_107968) goto L_1078fc;
            L_107980:
                t15 = *G<u32>(r5 + 8);
                t17 = (u32)sub_320F2C(t15, *G<u32>(r5 + 0xc), 0, r3);
                t18 = *G<u32>(r5 + 0x10);
                t19 = *G<u32>(r5 + 0x14);
                *G<u32>(r5 + 0xc) = r11;
                if (t19 != 0) { *G<u32>(t19 + 0x10) = t18; }
                if (t19 == 0) { *G<u32>(r6 + 0xc) = t18; }
                if (t18 != 0) { t20 = *G<u32>(r5 + 0x14); }
                if (t18 != 0) { *G<u32>(t18 + 0x14) = ((t18 != 0) ? t20 : t19); }
                t22 = (u32)sub_31E72C(*G<u32>(0x540c7c), r5, 0, 0);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_1079b8:
            cnd_1079b8 = (r8 + 1) < r10;
            r8 = r8 + 1;
            if (cnd_1079b8) goto L_1078c0;
        }
        *G<u32>(r9 + 0x58) = r11;
    }
    return r0;
}

// 0x1079d0: machine-generated draft
GFUNC(0x1079d0, u32, sub_1079D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x5c) = r1;
    *G<u32>(r0 + 0x58) = 0;
    return r0;
}

// 0x1079f8: machine-generated draft
// not decompiled yet: sub_10D840
GFUNC(0x1079f8, u32, sub_1079F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_10D840(r0, 0, r2, r3, f0);
    return r0;
}

// 0x107a10: machine-generated draft
// not decompiled yet: sub_10DB38, sub_112308
GFUNC(0x107a10, u32, sub_107A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0xd0);
    r5 = r0;
    r1 = t1;
    r4 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_10DB38(r0, r1, 1);
        *G<u32>(r5 + 0xd4) = t2;
        *G<u32>(r5 + 0xd0) = r4;
        r2 = 0;
        r0 = t2;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u16>(r5 + 0xcc) = r4;
    t3 = *G<u32>(r5 + 8);
    r4 = t3;
    if (t3 == 0) goto L_107a68;
L_107a48:
    t4 = *G<u16>(r4 + 0x1c);
    r1 = t4;
    r0 = r4;
    if (t4 == 0x7000) goto L_107a6c;
    t5 = (u32)sub_112308(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_107a5c:
    t6 = *G<u32>(r4);
    r4 = t6;
    if (t6 != 0) goto L_107a48;
L_107a68:
    return r0;
L_107a6c:
    if (r0 == 0) goto L_107a5c;
    t7 = *G<u16>(r5 + 0xcc);
    *G<u32>((r5 + (t7 << 2)) + 0xc) = r4;
    t8 = *G<u16>(r5 + 0xcc);
    *G<u16>(r5 + 0xcc) = t8 + 1;
    r2 = t7;
    r1 = r5 + (t7 << 2);
    r0 = t8 + 1;
    goto L_107a5c;
}

// 0x107a90: machine-generated draft
// not decompiled yet: sub_112394, sub_321AB0
GFUNC(0x107a90, u32, sub_107A90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_107b24{};
    t1 = *G<u16>(r0 + 0xcc);
    r4 = r0;
    r6 = 0;
    r5 = t1 - 1;
    r0 = t1;
    if (!((s32)(t1 - 1) < 0)) {
    L_107aa8:
        t2 = *G<u32>((r4 + (r5 << 2)) + 0xc);
        *G<u32>((r4 + (r5 << 2)) + 0xc) = r6;
        r0 = r4 + (r5 << 2);
        r3 = r4 + 8;
        r2 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r3);
            r0 = t3;
            r1 = 0;
            if (t3 != 0) {
            L_107ad0:
                if (r0 != r2) {
                    t4 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t4;
                    if (t4 != 0) goto L_107ad0;
                } else {
                    if (r0 != 0) {
                        t5 = *G<u32>(r0);
                        if (r1 == 0) { *G<u32>(r3) = t5; }
                        if (r1 != 0) { *G<u32>(r1) = t5; }
                        *G<u32>(r0) = r6;
                        r12 = t5;
                    }
                }
                if (r2 == 0) goto L_107b24;
            }
            t6 = (u32)sub_112394(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t7 = (u32)sub_321AB0(t6, 0, 0, 0);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_107b24:
        t9 = *G<u16>(r4);
        *G<u16>(r4) = t9 - 1;
        cnd_107b24 = !((s32)(r5 - 1) < 0);
        r0 = t9 - 1;
        r5 = r5 - 1;
        if (cnd_107b24) goto L_107aa8;
    }
    *G<u16>(r4 + 0xcc) = r6;
    return r0;
}

// 0x107b40: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x107b40, u32, sub_107B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u16>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_322234(r0 + 0xc, 0xc0);
    *G<u32>(r0 + 0xd0) = 0;
    return r0;
}

// 0x107b70: machine-generated draft
GFUNC(0x107b70, u32, sub_107B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0xffffffff;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x107b90: machine-generated draft
// not decompiled yet: sub_31F198
GFUNC(0x107b90, u32, sub_107B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31F198(r0, 0x10baf4, 0x17c, 4);
}

// 0x107ba4: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x107ba4, u32, sub_107BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0, 0x11951c, 0x17c, 4);
    return r0;
}

// 0x107bc8: machine-generated draft
GFUNC(0x107bc8, u32, sub_107BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x5b8aac);
    return t1;
}

// 0x107bd8: machine-generated draft
// not decompiled yet: sub_3200BC
GFUNC(0x107bd8, u32, sub_107BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3200BC(r0, 0, 0, r3);
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<u8>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x21) = 0;
    return 0;
}

// 0x107c10: machine-generated draft
GFUNC(0x107c10, u32, sub_107C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0xffffffff;
    return r0;
}

// 0x107c1c: machine-generated draft
// not decompiled yet: sub_10EF88, sub_10EFAC, sub_31E1D8, sub_31E1EC, sub_31E940, sub_31EAE8, sub_3200BC
GFUNC(0x107c1c, u32, sub_107C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_10EFAC(0x110a30, r0);
    t2 = (u32)sub_10EF88(0x110a14, r0);
    t3 = (u32)sub_31E1EC(1);
    t4 = (u32)sub_31E1D8(0, 0);
    t5 = (u32)sub_3200BC(r0, 0, 0, 0);
    t6 = (u32)sub_31E940(r0 + 0xc, 1, 0, 0);
    t7 = (u32)sub_31EAE8(r0 + 0xc, 0, 0, 0);
    *G<u8>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    return 0;
}

// 0x107c90: machine-generated draft
// not decompiled yet: sub_10E1BC, sub_10E20C, sub_31E940
GFUNC(0x107c90, u32, sub_107C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_31E940(r0, 1, 0, r3);
    t2 = (u32)sub_10E20C(r0);
    t3 = (u32)sub_31E940(r0 + 8, 1, 0, 0);
    t4 = (u32)sub_10E1BC(r0 + 8);
    *G<u8>(r0 + 0x10) = 0;
    return 0;
}

// 0x107cc8: machine-generated draft
GFUNC(0x107cc8, u32, sub_107CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0xffffffff;
    return r0;
}

// 0x107cd4: machine-generated draft
GFUNC(0x107cd4, u32, sub_107CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    return r0;
}
