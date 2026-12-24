// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x21cd74: machine-generated draft
GFUNC(0x21cd74, u32, sub_21CD74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    return r0;
}

// 0x21cd8c: machine-generated draft
EXTRA_RESULTS(0x21cd8c, 4)
GFUNC(0x21cd8c, u32, sub_21CD8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 50.0f, r0);
}

// 0x21cd98: machine-generated draft
// not decompiled yet: sub_1CA658, sub_1D4804, sub_1D5F14, sub_1D5F68, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D6498, sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1DB760, sub_1DF0CC, sub_1DF888, sub_1DFF64, sub_1E09B8, sub_1ED628, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F3FDC, sub_1F4198, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1F5254
GFUNC(0x21cd98, u32, sub_21CD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t70{}, t72{}, t73{}, t77{}, t79{}, t8{}, t9{};
    float t75{}, t76{};
    bool cnd_21d22c{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x68, t1);
    t3 = (u32)sub_1F5254(fr + 0x78, 0);
    *G<u32>(t3) = 0x2dedd4;
    t4 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t5 = (u32)sub_1F51F4(fr + 0x78, 0x59, 0x15, 0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 50.0f;
    *G<float>(fr + 8) = -1470.0f;
    t6 = (u32)sub_1F3BFC(fr + 0x78, fr + 0);
    t7 = (u32)sub_1F518C(fr + 0x78, 0, 0, 0, 0.0f);
    t8 = (u32)sub_1F5184(fr + 0x78, 1);
    t9 = (u32)sub_1F30A8(fr + 0x78, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1DFF64(fr + 0x68, 1, 0, 0, 0.0f);
    t11 = (u32)sub_1F30A8(fr + 0x68, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 0) = 1;
    t12 = (u32)sub_1F44C4(0xb1a, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t14 = (u32)sub_1F4BF8(fr + 0x10);
    t15 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0x88) = 0.0f;
    *G<float>(fr + 0x8c) = 250.0f;
    *G<float>(fr + 0x90) = -1060.0f;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 350.0f;
    *G<float>(fr + 8) = -400.0f;
    t16 = (u32)sub_1F3FDC(fr + 0x10, fr + 0, fr + 0x88, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t18 = (u32)sub_1F30A8(fr + 0x78, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1F446C(0, 0, 0, 0, 0.4000000059604645f);
    t20 = (u32)sub_1F30A8(fr + 0x78, 0x2d, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_1F446C(0, 0, 0, 0, 1.7999999523162842f);
    t22 = (u32)sub_1F30A8(fr + 0x78, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -300.0f;
    t23 = (u32)sub_1D6498(fr + 0x5c, 3, 1);
    t24 = (u32)sub_1F4758(0);
    t25 = (u32)sub_1F4248(3, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -700.0f;
    t26 = (u32)sub_1DF0CC(fr + 0x5c, 0, 3, 1, 1.7999999523162842f, 0.0f);
    t27 = (u32)sub_1F4BF8(fr + 0x10);
    t28 = (u32)sub_1F5184(fr + 0x78, 0);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 330.0f;
    *G<float>(fr + 0x64) = -1570.0f;
    t29 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 50.0f;
    *G<float>(fr + 0x64) = -600.0f;
    t30 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    t31 = (u32)sub_1F44C4(0xb1b, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f16 = 0.0f;
    f21 = 1.0f;
    f23 = -0.05000000074505806f;
    f22 = 0.20000000298023224f;
    r6 = 0;
    r7 = 0xff;
    r8 = 1;
    f17 = 250.0f;
    f18 = -1060.0f;
    f19 = 350.0f;
    f20 = -400.0f;
    r5 = fr + 4;
    f24 = -600.0f;
L_21d060:
    t33 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 != 0) {
        t34 = (u32)sub_1DF888();
        t35 = (u32)sub_1E09B8(fr + 0x68);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t35 != 0) goto L_21d060;
        t36 = (u32)sub_1F4248(1, 0, 0, r3, f21, f16, 0, 0, f2, f3);
        r4 = 1;
        r2 = 0;
        r1 = 0;
        r0 = t36;
        r3 = 0;
        r14 = 0;
        goto L_21d060;
    }
    if (r4 == 0) {
        t37 = (u32)sub_1F4DE0(fr + 0x68);
        t38 = (u32)sub_1F4248(1, 0, 0, 0, f21, f16, 0, 0, 0.0f, 0.0f);
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = (u32)sub_1F3F60(*G<u32>(0x2ef478), 0);
    t41 = (u32)sub_1F4708(fr + 0x68, 0, 3, 0, f16, f1, 0, 0, f2, f3);
    t42 = (u32)sub_1F30A8(fr + 0x68, 0x16, 2, 0, f21, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = f23;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r8;
    t43 = (u32)sub_1F44C4(0xb1c, 0, 0, 1, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t45 = (u32)sub_1DB760(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_1F5184(fr + 0x78, 1);
    t47 = (u32)sub_1F30A8(fr + 0x78, 0x26, 0, 0, f21, f16, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_1F4740();
    r9 = 0x2ef478;
    r1 = 0;
    r0 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0;
    if (t48 > 0) {
    L_21d19c:
        t49 = (u32)sub_1F4724(r4);
        t50 = (u32)HAND(NodeOwner_SetVisible(t49, r5));
        t51 = (u32)sub_1F4724(r4);
        t52 = (u32)sub_1D8368(t51, r5);
        r0 = t52;
        r1 = 0;
        r14 = 0;
        goto L_21d22c;
    L_21d22c:
        t53 = (u32)sub_1F4740();
        cnd_21d22c = t53 > ((r4 + 1) & 0xff);
        r0 = t53;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_21d22c) goto L_21d19c;
    }
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f19;
    *G<float>(fr + 0x64) = f20;
    t54 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f17;
    *G<float>(fr + 0x64) = f18;
    t55 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    t56 = (u32)sub_1D63AC(fr + 0x84);
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0xc) = r6;
    t57 = (u32)sub_1D62CC(0, 0xb1d, 0, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0xc) = r6;
    t58 = (u32)sub_1D62CC(0, 0xb1e, 0, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t59 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = 200.0f;
    *G<float>(fr + 0x64) = f24;
    t60 = (u32)sub_1D5F68(fr + 0x10, fr + 0x5c, 1, 0, f21, 0.0f);
    t61 = (u32)sub_1F43F4(0x64, 0, 0, 0, 1.600000023841858f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_1F30A8(fr + 0x78, 0x2d, 1, 0, f21, f16, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_1F446C(0, 0, 0, 0, 1.7000000476837158f);
    t64 = (u32)sub_1F4198(fr + 0x10, 7, 0, 0, 10.0f, f22);
    t65 = (u32)sub_1F4788(fr + 0x10, 7, 0, 0);
    t66 = (u32)sub_1CA658(4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = (u32)sub_1F3F0C(fr + 0x10);
    *G<u8>(*G<u32>(r9) + 0x110a) = 3;
    t70 = (u32)sub_1ED628(4, 2);
    t72 = (u32)sub_1D5F14(fr + 0x84);
    t73 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t75 = xr.s0;
    t76 = xr.s1;
    t77 = (u32)sub_1F3DBC(fr + 0x78, 0, 0, 0, t75, t76, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_1F3E3C(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t79;
}

// 0x21d3d0: machine-generated draft
GFUNC(0x21d3d0, u32, sub_21D3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x21d3d4: machine-generated draft
GFUNC(0x21d3d4, u32, sub_21D3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 1080.0f;
    return r0 + 4;
}

// 0x21d3f0: machine-generated draft
EXTRA_RESULTS(0x21d3f0, 4)
GFUNC(0x21d3f0, u32, sub_21D3F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x21d3fc: machine-generated draft
// not decompiled yet: sub_14C3BC, sub_1ED628
GFUNC(0x21d3fc, u32, sub_21D3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_14C3BC(0xb33);
    return sub_1ED628(5, 2);
}

// 0x21d41c: machine-generated draft
GFUNC(0x21d41c, u32, sub_21D41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2df988;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 8);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    return HAND(Game_Free(r0));
}

// 0x21d46c: machine-generated draft
GFUNC(0x21d46c, u32, sub_21D46C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 800.0f;
    return r0 + 4;
}

// 0x21d488: machine-generated draft
EXTRA_RESULTS(0x21d488, 4)
GFUNC(0x21d488, u32, sub_21D488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x21d494: machine-generated draft
// not decompiled yet: sub_1CA638, sub_1CE4D4, sub_1D4804, sub_1D5594, sub_1D55B8, sub_1D5AC8, sub_1D5B30, sub_1D5EAC, sub_1D6498, sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1DA0B0, sub_1DEFB8, sub_1DF0CC, sub_1DF888, sub_1DFF64, sub_1E09B8, sub_1E5F0C, sub_1E5F18, sub_1ED628, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F3FDC, sub_1F4150, sub_1F4198, sub_1F4238, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1F5254, sub_1FB164, sub_1FCA48, sub_20BDE8
GFUNC(0x21d494, u32, sub_21D494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t155{}, t159{}, t16{}, t160{}, t162{}, t163{}, t165{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t153{}, t154{}, t71{};
    bool cnd_21d71c{}, cnd_21d974{}, cnd_21dea8{}, cnd_21df84{};
    const Frame fr(648);   // 648 bytes of locals
    t1 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t2 = (u32)sub_1F5254(fr + 0x1e0, 0);
    *G<u32>(t2) = 0x2dedd4;
    t3 = (u32)sub_1F51F4(fr + 0x1e0, 0x58, 0x15, 2);
    t6 = (u32)sub_1F3BFC(fr + 0x1e0, *G<u32>(*G<u32>(r0 + 8) + 0x10) + 0x14);
    t7 = (u32)sub_1F518C(fr + 0x1e0, 0, 0, 0, 4.71238899230957f);
    t8 = (u32)sub_1F5184(fr + 0x1e0, 1);
    t9 = (u32)sub_1F30A8(fr + 0x1e0, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1D5EAC(fr + 0x100);
    t11 = *G<u32>(0x2ec8d0);
    t13 = *G<u32>(*G<u32>(t11 + 0x624));
    if (t13 > 0xdc) { *G<u32>(t11 + 0x62c) = 0xdc; }
    if (t13 > 0xdc) { *G<u8>(t11 + 0x634) = 1; }
    t14 = (u32)HAND(Cursor_ElementAddr(t11 + 0x620, ((t13 <= 0xdc) ? 0xffffffff : 0xdc)));
    *G<u32>(t11 + 0x630) = t14;
    t15 = *G<u32>(0x2ec8d0);
    t16 = *G<u16>(t14 + 4);
    t18 = *G<u32>(*G<u32>(t15 + 0x3c));
    if (t18 > t16) { *G<u32>(t15 + 0x44) = t16; }
    if (t18 > t16) { *G<u8>(t15 + 0x4c) = 1; }
    t19 = (u32)HAND(Cursor_ElementAddr(t15 + 0x38, ((t18 <= t16) ? 0xffffffff : t16)));
    *G<u32>(t15 + 0x48) = t19;
    t20 = *G<u32>(fr + 0x1e4);
    t21 = *G<u16>(t19 + 0x1c);
    t23 = (u32)sub_1D5B30(fr + 0x100, *G<u16>(t14 + 4), t20, t21 & 0xff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_1F5174();
    t25 = (u32)sub_1F5130(fr + 0xf0, t24);
    t26 = (u32)sub_1DFF64(fr + 0xf0, 1, 0, 0, 0.0f);
    t27 = (u32)sub_1F4238(fr + 0xf0);
    *G<float>(fr + 0x1ec) = 0.0f;
    *G<float>(fr + 0x1f0) = 0.0f;
    *G<float>(fr + 0x1f4) = -200.0f;
    t28 = (u32)sub_1F30A8(fr + 0xf0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe0) = 0.0f;
    *G<float>(fr + 0xe4) = 3.1415927410125732f;
    *G<float>(fr + 0xe8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t29 = (u32)sub_1F4CCC(fr + 0xf0, fr + 0xe0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = 0;
    t30 = (u32)sub_1F4E5C(fr + 0xf0, fr + 0x1ec, 0, 0, 2.700000047683716f, 0.0f, *G<u32>(fr + 0));
    t31 = (u32)sub_1F4DE0(fr + 0xf0);
    t32 = (u32)sub_1F30A8(fr + 0xf0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe0) = 0.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t33 = (u32)sub_1F4CCC(fr + 0xf0, fr + 0xe0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t34 = (u32)sub_1F4BF8(fr + 0x10);
    t35 = (u32)sub_1F4B80(fr + 0x10);
    t36 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, 900.0f, 1.0f);
    t37 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t38 = (u32)sub_1F476C(fr + 0xf0, 1, 0, 0, 0.0f);
    t39 = (u32)sub_1F4758(0);
    t40 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 8));
    t41 = (u32)sub_1F4740();
    r4 = 1;
    r2 = 0;
    r1 = 0;
    r0 = t41;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f18 = 1.0f;
    r6 = 0;
    r7 = 1;
    r5 = t14;
    f25 = 0.5f;
    f19 = 3.1415927410125732f;
    f26 = 900.0f;
    r8 = ((t41 > 1) ? (fr + 0x60) : r8);
    if (t41 > 1) {
    L_21d71c:
        t42 = (u32)sub_1F4724(r4);
        t43 = (u32)sub_1F4714(r8 + (r4 << 4), t42);
        t44 = (u32)sub_1DFF64(r8 + (r4 << 4), 1, 0, 0, f0);
        t45 = (u32)sub_1F30A8(r8 + (r4 << 4), 6, 0, r3, f18, f16, 0, 0, f2, f3);
        t46 = (u32)sub_1F4740();
        cnd_21d71c = t46 > ((r4 + 1) & 0xff);
        r0 = t46;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21d71c) goto L_21d71c;
    }
    t48 = (u32)sub_1F3F60(*G<u32>(0x2ef478), 0);
    t49 = (u32)sub_1F4708(fr + 0xf0, 0, 3, 0, f16, f1, 0, 0, f2, f3);
    t50 = (u32)sub_1F30A8(fr + 0xf0, 0x18, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xe0;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r6;
    t51 = (u32)sub_1F44C4(0xb86, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t53 = (u32)sub_1F4C48(fr + 0x148, 0, 1);
    t54 = (u32)sub_1F4B80(fr + 0x148);
    t55 = (u32)sub_1F4758(1);
    t56 = (u32)sub_1F476C(fr + 0xf0, 0, 0, 0, f16);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f19;
    *G<float>(fr + 0xe8) = f16;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t57 = (u32)sub_1F4CCC(fr + 0xf0, fr + 0xe0, 0, 0, f25, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t58 = (u32)sub_1F4DE0(fr + 0xf0);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = -500.0f;
    t59 = (u32)sub_20BDE8(fr + 0x1ec, fr + 0xe0);
    t61 = (u32)sub_1F30A8(fr + 0xf0, 3, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 1.600000023841858f;
    f1 = f16;
    f17 = -0.05000000074505806f;
    f24 = 0.20000000298023224f;
    r4 = fr + 4;
    r5 = 0xff;
    f19 = -500.0f;
    f20 = 1.600000023841858f;
    goto L_21d8f0;
L_21d8f0:
    *G<u32>(fr + 0) = r6;
    t62 = (u32)sub_1F4E5C(fr + 0xf0, fr + 0x1ec, r2, r3, f0, f1, *G<u32>(fr + 0));
    t63 = (u32)sub_1F4238(fr + 0xf0);
    t64 = (u32)sub_1FB164(fr + 0x204, fr + 0x1ec, t63);
    t65 = (u32)sub_1E5F18(fr + 0x10);
    t66 = (u32)sub_1FCA48(fr + 0x210, t65, fr + 0x204);
    t67 = (u32)sub_1E5F0C(fr + 0x10);
    t68 = (u32)sub_1FCA48(fr + 0x21c, t67, fr + 0x204);
    t69 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x210, fr + 0x21c, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = f16;
    r4 = 0x3fcccccd;
L_21d974:
    t70 = (u32)sub_1DA0B0(fr + 0x10, 0, 0, r3, 0.0f, f1);
    t71 = subf_1D4700();
    t72 = (u32)sub_1DF888();
    cnd_21d974 = (s32)f2u((t71 + f20)) < (s32)r4;
    r0 = f2u((t71 + f20));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = t71 + f20;
    if (cnd_21d974) goto L_21d974;
    t73 = (u32)sub_1F4248(5, 0, 0x14, r3, f18, f16, 0, 0, f2, f3);
    t74 = (u32)sub_1F4150(fr + 0xf0, 0x3e);
    t75 = (u32)sub_1F446C(0, 0, 0, 0, f25);
    t76 = (u32)sub_1F30A8(fr + 0xf0, 0x19, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = f17;
    *G<u32>(fr + 0xc) = fr + 0xe0;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    t77 = (u32)sub_1F44C4(0xb87, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0x234) = f16;
    *G<float>(fr + 0x228) = f16;
    *G<float>(fr + 0x22c) = 250.0f;
    *G<float>(fr + 0x230) = -450.0f;
    *G<float>(fr + 0x238) = 90.0f;
    *G<float>(fr + 0x23c) = -2200.0f;
    t79 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x228, fr + 0x234, 1, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t80 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t81 = (u32)sub_1F446C(0, 0, 0, 0, 0.30000001192092896f);
    t82 = (u32)sub_1F30A8(fr + 0x1e0, 0x2c, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t83 = (u32)sub_1D5AC8(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_1D55B8(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t85 = (u32)sub_1F43F4(0xcd, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t86 = (u32)sub_1F43F4(0xcf, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_1F446C(0, 0, 0, 0, 2.0f);
    t88 = (u32)sub_1F4C48(fr + 0x194, 0, 1);
    t89 = (u32)sub_1F4B80(fr + 0x194);
    *G<float>(fr + 4) = f19;
    *G<float>(fr + 8) = 650.0f;
    *G<float>(fr + 0xc) = -850.0f;
    t90 = (u32)sub_1D9B3C(fr + 0x10, fr + 4);
    *G<float>(fr + 4) = f19;
    *G<float>(fr + 8) = 100.0f;
    *G<float>(fr + 0xc) = -1400.0f;
    t91 = (u32)sub_1D9B78(fr + 0x10, fr + 4);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f18;
    *G<float>(fr + 0xc) = f16;
    t92 = (u32)sub_1CA638(fr + 0x10, fr + 4);
    t93 = (u32)sub_1F43F4(0xd0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_1F4198(fr + 0x10, 2, 0, 0, 30.0f, 0.10000000149011612f);
    t95 = (u32)sub_1F4788(fr + 0x10, 2, 0, 0);
    t96 = (u32)sub_1F446C(0, 0, 0, 0, 1.5f);
    t97 = (u32)sub_1F4BF8(fr + 0x10);
    *G<float>(fr + 0x234) = f16;
    *G<float>(fr + 0x238) = 90.0f;
    *G<float>(fr + 0x23c) = -2200.0f;
    *G<float>(fr + 0x228) = f16;
    *G<float>(fr + 0x22c) = 250.0f;
    *G<float>(fr + 0x230) = -450.0f;
    t98 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x228, fr + 0x234, 1, f18, 90.0f, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t100 = (u32)sub_1F30A8(fr + 0x1e0, 0x26, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = f17;
    *G<u32>(fr + 0xc) = fr + 0xe0;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r6;
    t101 = (u32)sub_1F44C4(0xb88, 0, 0, 0, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = f16;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t103 = (u32)sub_1F4CCC(fr + 0x1e0, fr + 0xe0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t104 = (u32)sub_1F4DE0(fr + 0x1e0);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = f17;
    *G<u32>(fr + 0xc) = fr + 0xe0;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r6;
    t105 = (u32)sub_1F44C4(0xb89, 0, 0, 0, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t107 = (u32)sub_1F4758(0);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = f19;
    t108 = (u32)sub_1D6498(fr + 0xe0, 3, 1);
    t109 = (u32)sub_1F3F0C(fr + 0x10);
    t110 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, f26, f18);
    t111 = (u32)sub_1F4758(0);
    t112 = (u32)sub_1F4248(3, 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = -900.0f;
    t113 = (u32)sub_1DF0CC(fr + 0xe0, 0, 3, 1, 2.200000047683716f, f16);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = f17;
    *G<u32>(fr + 0xc) = fr + 0xe0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r6;
    t114 = (u32)sub_1F44C4(0xb8a, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t115 = xr.r1;
    r2 = 0;
    r1 = t115;
    r0 = t114;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f23 = 250.0f;
    f20 = -450.0f;
    f21 = 90.0f;
    f22 = -2200.0f;
L_21dd6c:
    t116 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t116;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t116 != 0) {
        t117 = (u32)sub_1DF888();
        t118 = (u32)sub_1E09B8(fr + 0xf0);
        r0 = t118;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t118 != 0) goto L_21dd6c;
        t119 = (u32)sub_1F4248(1, 0, 0, r3, f18, f16, 0, 0, f2, f3);
        r4 = 1;
        r2 = 0;
        r1 = 0;
        r0 = t119;
        r3 = 0;
        r14 = 0;
        goto L_21dd6c;
    }
    if (r4 == 0) {
        t120 = (u32)sub_1F4DE0(fr + 0xf0);
        t121 = (u32)sub_1F4248(1, 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        r0 = t121;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t122 = (u32)sub_1F4B80(fr + 0x10);
    t123 = (u32)sub_1F4BF8(fr + 0x10);
    *G<float>(fr + 0x1f8) = f16;
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f23;
    *G<float>(fr + 0xe8) = f20;
    *G<float>(fr + 0x1fc) = f21;
    *G<float>(fr + 0x200) = f22;
    t124 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xe0, fr + 0x1f8, 1, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t125 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t126 = (u32)sub_1F4740();
    r0 = t126;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = 0;
    if (t126 > 0) {
    L_21dea8:
        t127 = (u32)sub_1F4724(r4);
        t128 = (u32)HAND(NodeOwner_SetVisible(t127, r8));
        t129 = (u32)sub_1F4724(r4);
        t130 = (u32)sub_1D8368(t129, r8);
        t131 = (u32)sub_1F4740();
        cnd_21dea8 = t131 > ((r4 + 1) & 0xff);
        r0 = t131;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21dea8) goto L_21dea8;
    }
    *G<float>(fr + 0x1f8) = f16;
    *G<float>(fr + 0x1fc) = f16;
    *G<float>(fr + 0x200) = f17;
    *G<u32>(fr + 0xc) = fr + 0x1f8;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    t132 = (u32)sub_1F44C4(0xb8b, 0, 0, 0, f24, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t134 = (u32)sub_1F30A8(fr + 0x1e0, 0x2d, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t135 = (u32)sub_1F43F4(0x64, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
    t136 = (u32)sub_1F4198(fr + 0x10, 0xa, 0, 0, 8.0f, f24);
    t137 = (u32)sub_1F4788(fr + 0x10, 0xa, 0, 0);
    t138 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t138;
    r3 = 0;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 1;
    if (t138 > 0) {
    L_21df84:
        t139 = (u32)sub_1F4724(r4);
        t140 = (u32)HAND(NodeOwner_SetVisible(t139, r5));
        t141 = (u32)sub_1F4724(r4);
        t142 = (u32)sub_1D8368(t141, r5);
        t143 = (u32)sub_1F4740();
        cnd_21df84 = t143 > ((r4 + 1) & 0xff);
        r0 = t143;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21df84) goto L_21df84;
    }
    t144 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, r3, f18);
    t145 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t146 = (u32)sub_1F3F0C(fr + 0x10);
    t147 = (u32)sub_1DEFB8(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t148 = (u32)sub_1ED628(7, 2);
    t150 = (u32)sub_1F4758(1);
    t151 = (u32)sub_1F3EAC(fr + 0x194, 0, 0, 0, 0.0f, 0.0f);
    t153 = xr.s0;
    t154 = xr.s1;
    t155 = (u32)sub_1F3EAC(fr + 0x148, 0, 0, 0, t153, t154);
    t159 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 8));
    t160 = (u32)sub_1F3E3C(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t162 = (u32)sub_1D5594(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t163 = (u32)sub_1F3DBC(fr + 0x1e0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t165 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    return t165;
}

// 0x21e08c: machine-generated draft
GFUNC(0x21e08c, u32, sub_21E08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2df9a8;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 8);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    return HAND(Game_Free(r0));
}

// 0x21e0dc: machine-generated draft
GFUNC(0x21e0dc, u32, sub_21E0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 300.0f;
    return r0 + 4;
}

// 0x21e0f8: machine-generated draft
EXTRA_RESULTS(0x21e0f8, 4)
GFUNC(0x21e0f8, u32, sub_21E0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 100.0f, r0);
}

// 0x21e104: machine-generated draft
// not decompiled yet: sub_1CE4D4, sub_1DFF64, sub_1ED628, sub_1EDD80, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4198, sub_1F4238, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F518C
GFUNC(0x21e104, u32, sub_21E104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t61{}, t7{}, t8{}, t9{};
    float t59{}, t60{};
    bool cnd_21e3f4{};
    const Frame fr(344);   // 344 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0xe0, t1);
    t3 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, f0);
    *G<float>(fr + 0x114) = 0.0f;
    *G<float>(fr + 0x118) = 0.0f;
    *G<float>(fr + 0x11c) = -150.0f;
    t4 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0x114, 0, 0, 1.5700000524520874f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 3.1415927410125732f;
    *G<float>(fr + 0xf8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t6 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0xf0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t7 = (u32)sub_1F4DE0(fr + 0xe0);
    t8 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t10 = (u32)sub_1F4BF8(fr + 0x10);
    t11 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0x120) = 0.0f;
    *G<float>(fr + 0x124) = 70.0f;
    *G<float>(fr + 0x128) = -1000.0f;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 200.0f;
    *G<float>(fr + 8) = -320.0f;
    t12 = (u32)sub_1F3FDC(fr + 0x10, fr + 0, fr + 0x120, 0, 1.0f, 200.0f, 0, 0, -320.0f, 0.0f);
    t13 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t14 = (u32)sub_1F4238(r0 + 0x10);
    *G<u32>(fr + 0x108) = *G<u32>(t14);
    *G<u32>(fr + 0x10c) = *G<u32>(t14 + 4);
    *G<u32>(fr + 0x110) = *G<u32>(t14 + 8);
    *G<float>(fr + 0x108) = 0.0f;
    t18 = (u32)sub_1F518C(r0 + 0x10, 0, 0, 0, 1.5707963705062866f);
    t19 = (u32)sub_1F5184(r0 + 0x10, 1);
    t20 = (u32)sub_1F30A8(r0 + 0x10, 0x28, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t21 = (u32)sub_1F4E5C(r0 + 0x10, fr + 0x108, 1, 0, 3.0f, 0.0f, *G<u32>(fr + 0));
    t22 = (u32)sub_1F4DE0(r0 + 0x10);
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t23 = (u32)sub_1F4CCC(r0 + 0x10, fr + 0xf0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t24 = (u32)sub_1F4DE0(r0 + 0x10);
    t25 = (u32)sub_1F30A8(r0 + 0x10, 0x2a, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_1F446C(0, 0, 0, 0, 1.5f);
    t27 = (u32)sub_1F43F4(0xfa, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_1F4198(fr + 0x10, 7, 0, 0, 10.0f, 0.20000000298023224f);
    t29 = (u32)sub_1F4788(fr + 0x10, 7, 0, 0);
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t30 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0xf0, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 50.0f;
    *G<float>(fr + 0x104) = -138.8000030517578f;
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 652.2000122070312f;
    *G<float>(fr + 0xf8) = 530.0f;
    t31 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xf0, fr + 0xfc, 2, 1.0f, 530.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t33 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.0f);
    t34 = (u32)sub_1F4758(0);
    t35 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 8));
    t36 = (u32)sub_1F4740();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r8 = 0;
    f18 = 0.20000000298023224f;
    r9 = 1;
    r6 = fr + 4;
    r4 = 1;
    r10 = ((t36 > 1) ? (fr + 0x60) : r10);
    r0 = t36;
    if (t36 > 1) {
    L_21e3f4:
        t37 = (u32)sub_1F4724(r4);
        t38 = (u32)sub_1F4714(r10 + (r4 << 4), t37);
        t39 = (u32)sub_1DFF64(r10 + (r4 << 4), 1, 0, 0, f0);
        t40 = (u32)sub_1F30A8(r10 + (r4 << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t41 = (u32)sub_1F4740();
        cnd_21e3f4 = t41 > ((r4 + 1) & 0xff);
        r0 = t41;
        r1 = 0;
        r14 = 0;
        r6 = r10 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21e3f4) goto L_21e3f4;
    }
    t42 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, r3, f17, f16, 0, 0, f2, f3);
    t43 = (u32)sub_1F2E98(fr + 0xe0, 2, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xfc) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xfc;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r8;
    t44 = (u32)sub_1F44C4(0xbf1, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t46 = (u32)sub_1ED628(9, 2);
    t48 = (u32)HAND(Game_Alloc_B(0x10));
    r2 = 0;
    r1 = t48;
    r0 = t48;
    r3 = 0;
    r14 = 0;
    r4 = fr + 4;
    if (t48 != 0) {
        r2 = 0;
        r3 = 0x99;
        goto L_21e534;
    L_21e534:
        t49 = *G<u32>(r5 + 0xc);
        *G<u16>(r1 + 4) = r3;
        *G<u32>(r1 + 0xc) = t49;
        *G<u32>(r1 + 8) = r2;
        *G<u32>(r1) = 0x2e0cb4;
        r0 = t49;
        r3 = 0x2e0cb4;
    }
    t51 = (u32)sub_1EDD80(*G<u32>(r5 + 8), r1, 0, r3, f0);
    t52 = (u32)sub_1F4758(1);
    t53 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f17);
    t54 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t55 = (u32)sub_1F3F0C(fr + 0x10);
    t56 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 8));
    t57 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t59 = xr.s0;
    t60 = xr.s1;
    t61 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t59, t60, 0, 0, 0.0f, 0.0f);
    return t61;
}

// 0x21e5cc: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x21e5cc, u32, sub_21E5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2df9c8;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 0xc);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t9 = (u32)sub_1F3DBC(r0 + 0x10, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    return HAND(Game_Free(t9 - 0x10));
}

// 0x21e624: machine-generated draft
// not decompiled yet: sub_17CE88, sub_1CA638, sub_1CA6F4, sub_1CE754, sub_1D4E00, sub_1D4E64, sub_1D4E84, sub_1D5F14, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D9B3C, sub_1DA0B0, sub_1DF878, sub_1DF888, sub_1DF898, sub_1DFF64, sub_1E09B8, sub_1F2E98, sub_1F30A8, sub_1F3BFC, sub_1F3EAC, sub_1F3F60, sub_1F3F90, sub_1F3FDC, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4758, sub_1F4788, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F4E5C, sub_1F5184, sub_1F518C, sub_1F83FC, sub_1FDF88, sub_2035EC, sub_20BDE8
GFUNC(0x21e624, u32, sub_21E624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t132{}, t137{}, t138{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t151{}, t152{}, t153{}, t155{}, t159{}, t16{}, t160{}, t162{}, t163{}, t164{}, t166{}, t167{}, t17{}, t18{}, t2{}, t20{}, t24{}, t25{}, t27{}, t3{}, t31{}, t32{}, t33{}, t37{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t61{}, t64{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t13{}, t15{}, t150{}, t156{}, t161{}, t21{}, t23{}, t28{}, t30{}, t34{}, t35{}, t38{}, t39{}, t40{}, t46{}, t48{}, t6{}, t66{}, t67{}, t68{}, t8{};
    bool cnd_21e848{}, cnd_21e880{}, cnd_21eb20{}, cnd_21eeac{}, cnd_21efd4{}, cnd_21f2c4{};
    const Frame fr(408);   // 408 bytes of locals
    t1 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t2 = (u32)sub_1F4BF8(fr + 0x10);
    t3 = (u32)sub_1D4E64(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_1F4758(0);
    *G<float>(fr + 0x74) = 300.0f;
    *G<float>(fr + 0x78) = 0.0f;
    *G<float>(fr + 0x7c) = 1200.0f;
    t5 = (u32)sub_1F3BFC(r0 + 0xa8, fr + 0x74);
    t6 = *G<float>(fr + 0x7c);
    t8 = subf_1FCD28(0, 0, 0, 0, -*G<float>(fr + 0x74), 1200.0f - t6, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F518C(r0 + 0xa8, 0, 0, 0, t8 * 0.02454369328916073f);
    *G<float>(fr + 0x5c) = 450.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = 1000.0f;
    t10 = (u32)sub_20BDE8(fr + 0x74, fr + 0x5c);
    t12 = (u32)sub_1F3BFC(r0 + 0xb4, fr + 0x74);
    t13 = *G<float>(fr + 0x7c);
    t15 = subf_1FCD28(0, 0, 0, 0, -*G<float>(fr + 0x74), 1200.0f - t13, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F518C(r0 + 0xb4, 0, 0, 0, t15 * 0.02454369328916073f);
    t17 = (u32)sub_1F5184(r0 + 0xc0, 0);
    *G<float>(fr + 0x5c) = -300.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = 1200.0f;
    t18 = (u32)sub_20BDE8(fr + 0x74, fr + 0x5c);
    t20 = (u32)sub_1F3BFC(r0 + 0xcc, fr + 0x74);
    t21 = *G<float>(fr + 0x7c);
    t23 = subf_1FCD28(0, 0, 0, 0, -*G<float>(fr + 0x74), 1200.0f - t21, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_1F518C(r0 + 0xcc, 0, 0, 0, t23 * 0.02454369328916073f);
    *G<float>(fr + 0x5c) = -450.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = 1000.0f;
    t25 = (u32)sub_20BDE8(fr + 0x74, fr + 0x5c);
    t27 = (u32)sub_1F3BFC(r0 + 0xd8, fr + 0x74);
    t28 = *G<float>(fr + 0x7c);
    t30 = subf_1FCD28(0, 0, 0, 0, -*G<float>(fr + 0x74), 1200.0f - t28, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_1F518C(r0 + 0xd8, 0, 0, 0, t30 * 0.02454369328916073f);
    t32 = *G<u8>(r0 + 0xf0);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 0.0f;
    f19 = 1200.0f;
    f22 = 0.02454369328916073f;
    f16 = 1000.0f;
    f21 = 3.1415927410125732f;
    r0 = t32;
    if (t32 != 0) {
        *G<float>(fr + 0x68) = (float)(s32)(r0 - 1) * -50.0f;
        *G<float>(fr + 0x6c) = f20;
        *G<float>(fr + 0x70) = 1400.0f;
        t33 = *G<u32>(0x2fe9dc);
        t34 = *G<float>(0x2fe9e0);
        t35 = *G<float>(0x2fe9e4);
        *G<u32>(fr + 0x144) = t33;
        *G<u32>(fr + 0x14c) = *G<u32>(0x2fe9e4);
        *G<float>(fr + 0x148) = f21;
        t37 = *G<u8>(r5 + 0xf0);
        f1 = (float)(s32)(r0 - 1) * -50.0f;
        f2 = -50.0f;
        f0 = 1400.0f;
        f17 = 100.0f;
        r6 = fr + 0x68;
        r4 = 0;
        r1 = t33;
        f16 = t34;
        f18 = t35;
        r0 = t37;
        if (t37 > 0) {
            goto L_21e840;
        L_21e7fc:
            if (r4 != 0) {
                t38 = *G<float>(fr + 0x68);
                t39 = *G<float>(fr + 0x6c);
                t40 = *G<float>(fr + 0x70);
                *G<float>(fr + 0x138) = t38 + f17 * (float)r4;
                *G<float>(fr + 0x13c) = t39 + f16 * (float)r4;
                *G<float>(fr + 0x140) = t40 + f18 * (float)r4;
                f0 = (float)r4;
                r0 = (r5 + (r4 << 4)) + 8;
                r2 = fr + 0x138;
                f1 = t38 + f17 * (float)r4;
                f2 = t39 + f16 * (float)r4;
                f3 = t40 + f18 * (float)r4;
                f5 = (float)r4;
                f4 = (float)r4;
                r1 = fr + 0x138;
                goto L_21e848;
            }
        L_21e840:
            r0 = r5 + 8;
            r1 = r6;
        L_21e848:
            t41 = (u32)sub_1F3BFC(r0, r1);
            t42 = (u32)sub_2035EC((r5 + (r4 << 4)) + 8, fr + 0x144);
            t43 = *G<u8>(r5 + 0xf0);
            cnd_21e848 = t43 > ((r4 + 1) & 0xff);
            r0 = r4 + 1;
            r1 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_21e848) goto L_21e7fc;
        }
    }
    t44 = *G<u8>(r5 + 0xf0);
    r0 = t44;
    r4 = 0;
    if (t44 > 0) {
    L_21e880:
        t45 = (u32)sub_1F4238((r5 + (r4 << 4)) + 8);
        t46 = *G<float>(t45 + 8);
        t48 = subf_1FCD28(0, 0, 0, 0, -*G<float>(t45), f19 - t46, 0, 0, 0.0f, f3);
        t49 = (u32)sub_1F518C((r5 + (r4 << 4)) + 8, 0, 0, 0, t48 * f22);
        t50 = *G<u8>(r5 + 0xf0);
        cnd_21e880 = t50 > ((r4 + 1) & 0xff);
        r6 = r5 + (r4 << 4);
        r0 = t50;
        r14 = 0;
        r1 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21e880) goto L_21e880;
    }
    *G<float>(fr + 0x5c) = -90.0f;
    *G<float>(fr + 0x60) = f20;
    *G<float>(fr + 0x64) = f19;
    t51 = (u32)sub_1F3BFC(r5 + 0x88, fr + 0x5c);
    t52 = (u32)sub_1DFF64(r5 + 0x88, 1, 0, 0, 0.0f);
    *G<float>(fr + 0x5c) = 90.0f;
    *G<float>(fr + 0x60) = f20;
    *G<float>(fr + 0x64) = f19;
    t53 = (u32)sub_1F3BFC(r5 + 0x98, fr + 0x5c);
    t54 = (u32)sub_1F518C(r5 + 0x98, 0, 0, 0, f21);
    t55 = (u32)sub_1DFF64(r5 + 0x98, 0x1c, 0, 0, 0.0f);
    *G<float>(fr + 0x5c) = f20;
    *G<float>(fr + 0x60) = 30.0f;
    *G<float>(fr + 0x64) = 900.0f;
    t56 = (u32)sub_1F3BFC(r5 + 0xe4, fr + 0x5c);
    *G<float>(fr + 0xb4) = f20;
    *G<float>(fr + 0xb8) = f20;
    *G<float>(fr + 0xbc) = f19;
    *G<float>(fr + 0x5c) = 1425.0f;
    *G<float>(fr + 0x60) = 1030.0f;
    *G<float>(fr + 0x64) = f19;
    t58 = (u32)sub_1CA6F4(fr + 0x10, fr + 0x5c, fr + 0xb4, 0x2fe9c4);
    t61 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 0, 2.5f));
    *G<u32>(fr + 0x90) = 0x2df0d4;
    *G<u32>(fr + 0x94) = 0;
    *G<float>(fr + 0xc4) = f20;
    *G<u32>(fr + 0x94) = 1;
    *G<float>(fr + 0x98) = 185.0f;
    *G<float>(fr + 0x9c) = 370.0f;
    *G<float>(fr + 0xa4) = 18.0f;
    *G<float>(fr + 0xa8) = f20;
    *G<float>(fr + 0xac) = f20;
    *G<u8>(fr + 0xb0) = 0;
    r1 = fr + 0x90;
    f0 = 185.0f;
    r0 = fr + 0xc4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 18.0f;
    f2 = 370.0f;
    f21 = 1425.0f;
    f17 = 1030.0f;
    r8 = 0;
    r7 = 1;
    f16 = f20;
    goto L_21ea50;
L_21ea50:
    *G<u32>(fr + 0xa0) = r0;
    *G<u8>(fr + 0xb1) = r8;
    r6 = 0x2ef744;
    r9 = 0x41200000;
    f22 = -0.01745329238474369f;
    f23 = 40.7436637878418f;
    f20 = 1.0f;
    r4 = 0;
L_21ea70:
    t64 = (u32)HAND(Tween_Step(fr + 0x90, *G<float>(*G<u32>(r6))));
    t66 = subf_20BE04(0, 0, 0, 0, (*G<float>(fr + 0xc4) * f22) * f23, 0.0f, 0, 0, 0.0f);
    t67 = *G<float>(fr + 0xc4);
    t68 = subf_1FB544(0, 0, 0, 0, (t67 * f22) * f23, t67);
    *G<float>(fr + 0x68) = t66 * f21;
    *G<float>(fr + 0x6c) = f17;
    *G<float>(fr + 0x70) = f19 + t68 * f21;
    t69 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x68);
    *G<float>(fr + 0x138) = f16;
    *G<float>(fr + 0x13c) = f20;
    *G<float>(fr + 0x140) = f16;
    t70 = (u32)sub_1CA638(fr + 0x10, fr + 0x138);
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = t66 * f21;
    if (r4 == 0) goto L_21f260;
L_21eae8:
    t71 = (u32)sub_17CE88();
    r0 = t71;
    r1 = 0;
    r14 = 0;
    if (t71 == 0) goto L_21eb10;
L_21eafc:
    t72 = (u32)sub_1DF888();
    t73 = *G<u32>(fr + 0x94);
    r0 = t73;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t73 != 0) goto L_21ea70;
L_21eb10:
    t74 = *G<u8>(r5 + 0xf0);
    r0 = t74;
    r4 = 0;
    if (t74 > 0) {
    L_21eb20:
        t75 = (u32)sub_1F5184((r5 + (r4 << 4)) + 8, 0);
        t76 = *G<u8>(r5 + 0xf0);
        cnd_21eb20 = t76 > ((r4 + 1) & 0xff);
        r0 = t76;
        r1 = r4 + 1;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21eb20) goto L_21eb20;
    }
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = 40.0f;
    *G<float>(fr + 0x64) = 925.0f;
    *G<float>(fr + 0xb4) = f16;
    *G<float>(fr + 0xb8) = 150.0f;
    *G<float>(fr + 0xbc) = 1580.0f;
    t77 = (u32)sub_1CA6F4(fr + 0x10, fr + 0xb4, fr + 0x5c, 0x2fe9c4);
    *G<float>(fr + 0xf0) = f16;
    *G<float>(fr + 0xf4) = 318.0f;
    *G<float>(fr + 0xf8) = 1380.0f;
    *G<float>(fr + 0xfc) = f16;
    *G<float>(fr + 0x100) = 160.0f;
    *G<float>(fr + 0x104) = 815.0f;
    t78 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xf0, fr + 0xfc, 2, 3.5f, 815.0f, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0xb4) = f16;
    *G<float>(fr + 0xb8) = f16;
    *G<float>(fr + 0xbc) = -0.05000000074505806f;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 0xc) = fr + 0xb4;
    *G<u32>(fr + 8) = r7;
    t80 = (u32)sub_1F44C4(0xc19, 0, 0, 0, 2.5999999046325684f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = 148.0f;
    *G<float>(fr + 0x110) = 1680.0f;
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = 65.0f;
    *G<float>(fr + 0x11c) = 1305.0f;
    t82 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x108, fr + 0x114, 3, 2.0f, 1305.0f, 0, 0, 0.0f, 0.0f);
    t83 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<u32>(fr + 0) = r7;
    t84 = (u32)sub_1F3F90(r5 + 0x88, 0, 0, 0, 1.3089969158172607f, 0.800000011920929f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t85 = (u32)sub_1F3F90(r5 + 0x98, 0, 0, 0, 4.974188327789307f, 0.800000011920929f, *G<u32>(fr + 0));
    t86 = (u32)sub_1F30A8(r5 + 0x88, 3, 2, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_1F30A8(r5 + 0x98, 3, 2, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t88 = (u32)sub_1F4DE0(r5 + 0x88);
    t89 = (u32)sub_1F30A8(r5 + 0x88, 1, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t90 = (u32)sub_1F30A8(r5 + 0x98, 1, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t91 = (u32)sub_1D63AC(fr + 0xec);
    t92 = (u32)sub_1F30A8(r5 + 0x88, 0x1f, 1, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t93 = (u32)sub_1F2E98(r5 + 0x88, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = r7;
    t94 = (u32)sub_1D62CC(0, 0xc1a, 0, 0, 2.5999999046325684f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t95 = (u32)sub_1CE754(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t96 = (u32)sub_1F30A8(r5 + 0x88, 0x18, 1, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = r7;
    t97 = (u32)sub_1D62CC(0, 0xc1b, 0, 0, 2.5999999046325684f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t98 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_1F30A8(r5 + 0x98, 0x18, 1, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_1F2E98(r5 + 0x98, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xb4) = f16;
    *G<float>(fr + 0xb8) = f16;
    *G<float>(fr + 0xbc) = -0.05000000074505806f;
    f17 = f16;
    f0 = 2.5999999046325684f;
    r0 = fr + 0xb4;
    r4 = fr + 0xb8;
    r3 = 1;
    r2 = 0;
    r1 = 0xfe;
    r14 = 0;
    f18 = -0.05000000074505806f;
    f19 = 2.5999999046325684f;
    r9 = 0xff;
    f16 = 0.800000011920929f;
    goto L_21ee78;
L_21ee78:
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r7;
    t101 = (u32)sub_1F44C4(0xc1c, r2, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t102 = xr.r1;
    t103 = *G<u8>(r5 + 0xf0);
    r4 = 0;
    r1 = t102;
    r0 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x269ec3;
    r11 = ((t103 > 0) ? 0x2ef478 : r11);
    if (t103 > 0) {
    L_21eeac:
        t104 = (u32)sub_1F83FC();
        t105 = *G<u32>(t104);
        *G<u32>(t104) = (0x343fd * t105) + r10;
        t106 = (u32)sub_1FDF88(((0x343fd * t105) + r10) >> 0x10, 0x3c);
        t107 = xr.r1;
        t108 = (u32)sub_1F5184((r5 + (r4 << 4)) + 8, 1);
        t109 = (u32)sub_1F30A8((r5 + (r4 << 4)) + 8, 1, 0, 0, f20, (float)(s32)(t107 - 0x1e), 0, 0, f2, f3);
        t111 = (u32)sub_1F3F60(*G<u32>(r11), r4);
        t112 = (u32)sub_1F4708((r5 + (r4 << 4)) + 8, 0, 1, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t113 = *G<u8>(r5 + 0xf0);
        cnd_21eeac = t113 > ((r4 + 1) & 0xff);
        r0 = t113;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r1 = r4 + 1;
        r6 = r5 + (r4 << 4);
        f16 = (float)(s32)(t107 - 0x1e);
        r4 = (r4 + 1) & 0xff;
        if (cnd_21eeac) goto L_21eeac;
    }
    t114 = (u32)sub_1F518C(r5 + 0x88, 0, 0, 0, 1.5707963705062866f);
    t115 = (u32)sub_1F518C(r5 + 0x98, 0, 0, 0, 4.71238899230957f);
    *G<float>(fr + 0x120) = f17;
    *G<float>(fr + 0x124) = 667.0f;
    *G<float>(fr + 0x128) = 401.0f;
    *G<float>(fr + 0x12c) = f17;
    *G<float>(fr + 0x130) = 283.0f;
    *G<float>(fr + 0x134) = 880.0f;
    t116 = (u32)sub_1CA6F4(fr + 0x10, fr + 0x120, fr + 0x12c, 0x2fe9c4);
    *G<float>(fr + 0xb4) = f17;
    *G<float>(fr + 0xb8) = f17;
    *G<float>(fr + 0xbc) = f18;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0xc) = fr + 0xb4;
    *G<u32>(fr + 8) = r7;
    t117 = (u32)sub_1F44C4(0xc1d, 0, 0, 0, 4.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t118 = xr.r1;
    t119 = *G<u8>(r5 + 0xf0);
    r0 = t119;
    r1 = t118;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 667.0f;
    r4 = 0;
    if (t119 > 0) {
    L_21efd4:
        t120 = (u32)sub_1F83FC();
        t121 = *G<u32>(t120);
        *G<u32>(t120) = (0x343fd * t121) + r10;
        t122 = (u32)sub_1FDF88(((0x343fd * t121) + r10) >> 0x10, 0x3c);
        t123 = xr.r1;
        t124 = (u32)sub_1F30A8((r5 + (r4 << 4)) + 8, 0x15, 2, 0, f20, (float)(s32)(t123 - 0x1e), 0, 0, f2, f3);
        t125 = *G<u8>(r5 + 0xf0);
        cnd_21efd4 = t125 > ((r4 + 1) & 0xff);
        r0 = t125;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r1 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_21efd4) goto L_21efd4;
    }
    t126 = (u32)sub_1F446C(0, 0, 0, 0, 1.399999976158142f);
    t127 = (u32)sub_1D4E84(0, 0, 0, 0, 1.2000000476837158f, 0.0f, 0, 0, 0.0f, 0.0f);
    t128 = (u32)sub_1F4238(r5 + 0x88);
    *G<u32>(fr + 0x84) = *G<u32>(t128);
    *G<u32>(fr + 0x88) = *G<u32>(t128 + 4);
    *G<u32>(fr + 0x8c) = *G<u32>(t128 + 8);
    t132 = (u32)sub_1F4238(r5 + 0x98);
    *G<u32>(fr + 0xc8) = *G<u32>(t132);
    *G<u32>(fr + 0xcc) = *G<u32>(t132 + 4);
    *G<u32>(fr + 0xd0) = *G<u32>(t132 + 8);
    *G<float>(fr + 0x84) = *G<float>(fr + 0x84) + 50.0f;
    *G<u32>(fr + 0) = r8;
    t137 = (u32)sub_1F4E5C(r5 + 0x88, fr + 0x84, 3, 0, 1.600000023841858f, f17, *G<u32>(fr + 0));
    t138 = (u32)sub_1F30A8(r5 + 0x88, 3, 2, 0, f20, f17, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xc8) = *G<float>(fr + 0xc8) - 50.0f;
    *G<u32>(fr + 0) = r8;
    t140 = (u32)sub_1F4E5C(r5 + 0x98, fr + 0xc8, 3, 0, 1.600000023841858f, f17, *G<u32>(fr + 0));
    t141 = (u32)sub_1F30A8(r5 + 0x98, 3, 2, 0, f20, f17, 0, 0, 0.0f, 0.0f);
    t142 = (u32)sub_1F4DE0(r5 + 0x88);
    t143 = (u32)sub_1DFF64(r5 + 0x88, 0x1c, 0, 0, 0.0f);
    t144 = (u32)sub_1F30A8(r5 + 0x88, 0x18, 0, 0, f20, f17, 0, 0, 0.0f, 0.0f);
    t145 = (u32)sub_1DFF64(r5 + 0x98, 0x1c, 0, 0, 0.0f);
    t146 = (u32)sub_1F30A8(r5 + 0x98, 0x18, 0, 0, f20, f17, 0, 0, 0.0f, 0.0f);
    t147 = (u32)sub_1F446C(0, 0, 0, 0, f20);
    *G<float>(fr + 0xd4) = f17;
    *G<float>(fr + 0xd8) = f21;
    *G<float>(fr + 0xdc) = 400.0f;
    *G<float>(fr + 0xe0) = f17;
    *G<float>(fr + 0xe4) = 1300.0f;
    *G<float>(fr + 0xe8) = 1359.0f;
    t148 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xd4, fr + 0xe0, 0, 9.0f, 1359.0f, 0, 0, 0.0f, 0.0f);
    r0 = t148;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 6.0f;
    f16 = f17;
    f19 = 3.0f;
    r6 = 0x2d1b38;
    r4 = 0;
L_21f1c8:
    t149 = (u32)sub_1DA0B0(fr + 0x10, 0, 0, r3, 0.0f, f1);
    t150 = subf_1D4700();
    t151 = (u32)sub_1DF888();
    t152 = (u32)sub_1E09B8(r5 + 0x88);
    r0 = t152 | r4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t150 + f16;
    if ((t152 | r4) != 0) goto L_21f28c;
    goto L_21f274;
L_21f260:
    t153 = *G<u32>(fr + 0xa8);
    r0 = t153;
    r4 = (((s32)t153 > (s32)r9) ? 1 : r4);
    if ((s32)t153 <= (s32)r9) goto L_21eafc;
    goto L_21eae8;
L_21f274:
    t155 = (u32)sub_1DF898(2, 0, 0, r3, *G<float>(r6), f1, 0, 0, f2, f3);
    t156 = xr.s0;
    r2 = 0;
    r4 = 1;
    r1 = 0;
    f0 = t156;
    r0 = t155;
    r3 = 0;
    r14 = 0;
L_21f28c:
    if (f16 < f19) goto L_21f1c8;
    t159 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 0, f18));
    r0 = t159;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (f18 > f17) {
    L_21f2c4:
        t160 = (u32)sub_1DA0B0(fr + 0x10, 0, 0, r3, 0.0f, f1);
        t161 = subf_1D4700();
        t162 = (u32)sub_1DF888();
        cnd_21f2c4 = (t161 + f17) < f18;
        r0 = t162;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = t161 + f17;
        if (cnd_21f2c4) goto L_21f2c4;
    }
    t163 = (u32)sub_1D4E00(r5);
    t164 = (u32)sub_1DF878(0xe);
    t166 = (u32)sub_1D5F14(fr + 0xec);
    t167 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, f0, f1);
    return t167;
}

// 0x21f328: machine-generated draft
GFUNC(0x21f328, u32, sub_21F328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x21f32c: machine-generated draft
// not decompiled yet: sub_1F3DBC, sub_1F3E3C
GFUNC(0x21f32c, u32, sub_21F32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x2df9e8;
    t1 = (u32)sub_1F3DBC(r0 + 0xe4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)HAND(VecDtor(t1 - 0x3c, 0x17cce0, 0xc, 5));
    t4 = (u32)sub_1F3E3C(t1 - 0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_1F3E3C(t4 - 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)HAND(VecDtor(t6 - 0x80, 0x1f3e3c, 0x10, 8));
    return HAND(Game_Free(t6 - 0x88));
}

// 0x21f394: machine-generated draft
// not decompiled yet: sub_1CA528, sub_1CA624, sub_1D4E18, sub_1D4E64, sub_1DF878, sub_1F30A8, sub_1F3198, sub_1F3DBC, sub_1F3E3C, sub_1F4150, sub_1F4238, sub_1F4724, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5254, sub_1FAB28, sub_1FCA5C, sub_276340, sub_292320, sub_292730
GFUNC(0x21f394, u32, sub_21F394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t13{}, t14{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t5{}, t6{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = (u32)sub_276340(*G<u32>(0x2ef478));
    t3 = (u32)sub_1F4724(0);
    t4 = (u32)sub_1F5130(fr + 8, t3);
    t5 = (u32)sub_1F30A8(fr + 8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_1F3198(0x55, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F5254(fr + 0x24, *G<u32>(r0 + 8));
    t10 = (u32)sub_1F30A8(fr + 0x24, 0x34, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1F4150(fr + 0x24, 0x3e);
    *G<u8>(*G<u32>(r0 + 8) + 0x6c) = 1;
    t13 = (u32)sub_1CA624(0);
    t14 = (u32)sub_1F4238(fr + 8);
    *G<u32>(fr + 0x18) = *G<u32>(t14);
    *G<u32>(fr + 0x1c) = *G<u32>(t14 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(t14 + 8);
    t19 = (u32)sub_292320(fr + 0x3c, *G<u32>(r0 + 8));
    t20 = (u32)sub_1FAB28(fr + 0x30, fr + 0x3c, 0, 0, 200.0f);
    t21 = (u32)sub_1FCA5C(fr + 0x18, fr + 0x30, fr + 0x18);
    *G<u32>(fr + 0) = 0;
    t22 = (u32)sub_1F4E5C(fr + 8, fr + 0x18, 0, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
    t23 = (u32)sub_1F30A8(fr + 8, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_1F4DE0(fr + 8);
    t25 = *G<u32>(r0 + 8);
    t26 = *G<u32>(t25 + 0x70);
    r4 = r0;
    r5 = 0x2ef478;
    r1 = t26;
    r2 = (t26 << 0x10) >> 0x10;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r6 = 1;
    r0 = t25;
    if (((t26 << 0x10) >> 0x10) != 0) {
        *G<u32>(fr + 0) = r6;
        t27 = *G<u32>(r0 + 0x78);
        t29 = (u32)sub_1CA528(*G<u32>(r5) + 0x3fc, (u32)(u16)r1, t27, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r0 = t29;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t30 = (u32)(s32)*G<s16>(r0 + 0x68);
        t31 = *G<u32>(r0 + 0x64);
        t33 = (u32)sub_292730(*G<u32>(r5) + 0x3fc, t31, t30);
        r2 = 0;
        r1 = 0;
        r0 = t33;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_1F3198(0x50, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t36 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_1D4E18();
    t38 = (u32)sub_1CA624(1);
    t39 = (u32)sub_1DF878(3);
    t41 = (u32)sub_1F3DBC(fr + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_1F3E3C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t43;
}

// 0x21f57c: machine-generated draft
GFUNC(0x21f57c, u32, sub_21F57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x21f580: machine-generated draft
// not decompiled yet: sub_16D18C, sub_16D1E4, sub_1CA4EC, sub_1CA528, sub_1CA624, sub_1D4E18, sub_1D4E64, sub_1DF878, sub_1E3CCC, sub_1EDF10, sub_1F2F44, sub_1F2F78, sub_1F30A8, sub_1F3198, sub_1F3E3C, sub_1F4238, sub_1F446C, sub_1F4724, sub_1F4740, sub_1F4E5C, sub_1F5130, sub_1FAB28, sub_1FCA5C, sub_20BDE8, sub_292320, sub_292730
GFUNC(0x21f580, u32, sub_21F580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t82{}, t84{}, t85{}, t87{}, t89{}, t90{}, t91{}, t94{}, t95{};
    bool cnd_21f730{}, cnd_21f8ec{}, cnd_21f940{}, cnd_21fa40{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = (u32)sub_1F4724(0);
    t2 = (u32)sub_1F5130(fr + 0x78, t1);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u8>(t3 + 0x6b);
    r9 = r0;
    r1 = t4;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f17 = 0.0f;
    f18 = 0.30000001192092896f;
    r11 = 0;
    r0 = t3;
    if (t4 == 0) {
        t5 = *G<u8>(r0 + 0x7c);
        r1 = t5;
        if (t5 != 5) {
            t6 = (u32)sub_1CA624(0);
            t7 = (u32)sub_1F4238(fr + 0x78);
            *G<u32>(fr + 4) = *G<u32>(t7);
            *G<u32>(fr + 8) = *G<u32>(t7 + 4);
            *G<u32>(fr + 0xc) = *G<u32>(t7 + 8);
            t12 = (u32)sub_292320(fr + 0x1c, *G<u32>(r9 + 8));
            t13 = (u32)sub_1FAB28(fr + 0x10, fr + 0x1c, 0, 0, 400.0f);
            t14 = (u32)sub_1FCA5C(fr + 4, fr + 0x10, fr + 4);
            *G<u32>(fr + 0) = r11;
            t15 = (u32)sub_1F4E5C(fr + 0x78, fr + 4, 0, 0, 2.0f, f17, *G<u32>(fr + 0));
            t16 = (u32)sub_16D18C(fr + 0x78, 3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = (u32)sub_1F446C(0, 0, 0, 0, 0.5f);
            t19 = *G<u8>(*G<u32>(r9 + 8) + 0x6e);
            r0 = t19;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = ((t19 == 0) ? 0x50 : r4);
            if (t19 != 0) {
                t20 = (u32)sub_1CA4EC(0xff, 0xff, 0xff);
                r2 = 0;
                r4 = 0x44;
                r1 = 0;
                r0 = t20;
                r3 = 0;
                r14 = 0;
            }
            t21 = (u32)sub_1F3198(r4, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t23 = (u32)sub_1D4E64(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
            t24 = (u32)sub_1D4E18();
            t25 = (u32)sub_1CA624(1);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_21f97c;
        }
    }
    t26 = *G<u8>(r0 + 0x7c);
    r1 = t26;
    f16 = 1.0f;
    if (t26 == 5) goto L_21f79c;
    t27 = *G<u8>(r0 + 0x6d);
    r1 = t27;
    if (t27 == 0) goto L_21f968;
    t28 = (u32)sub_1F4740();
    r0 = t28;
    r14 = 0;
    r7 = t28;
    r10 = fr + 8;
    r4 = 0;
    if ((s32)t28 <= (s32)0) goto L_21f780;
L_21f6e4:
    t29 = (u32)sub_1F4724(r4);
    t30 = (u32)sub_1F5130(fr + 0x88, t29);
    t31 = (u32)sub_1F4238(fr + 0x88);
    t32 = (u32)sub_20BDE8(r10 + ((r4 + (r4 << 1)) << 2), t31);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = r10 + ((r4 + (r4 << 1)) << 2);
    if (r4 == 0) goto L_21f7ec;
    t34 = (u32)sub_20BDE8(fr + 0x98, r5 - 0xc);
    t35 = xr.r1;
    r1 = t35;
    r0 = t34;
    r2 = 0;
    r14 = 0;
L_21f730:
    *G<u32>(fr + 0) = r11;
    t36 = (u32)sub_1F4E5C(fr + 0x88, fr + 0x98, 0, 0, f18, f17, *G<u32>(fr + 0));
    t37 = (u32)sub_1F30A8(fr + 0x88, 3, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1F3E3C(fr + 0x88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = xr.r1;
    cnd_21f730 = (s32)(r4 + 1) < (s32)r7;
    r3 = 0;
    r2 = 0;
    r1 = t39;
    r0 = t38;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_21f730) goto L_21f6e4;
L_21f780:
    t40 = (u32)sub_1F446C(0, 0, 0, 0, f18);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    f19 = 100.0f;
    f20 = 0.45000001788139343f;
    f21 = 0.6000000238418579f;
    goto L_21f954;
L_21f79c:
    t41 = (u32)sub_16D1E4(1);
    t42 = (u32)sub_1F4724(0);
    t43 = (u32)sub_1F2F44(t42, 1, 0, 0, f16, f17, 0, 0, f2, f3);
    t44 = (u32)sub_1F3198(0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_1CA4EC(0xff, 0xff, 0xff);
    r0 = t46;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    goto L_21f97c;
L_21f7ec:
    t49 = (u32)sub_20BDE8(fr + 0x98, *G<u32>(*G<u32>(r9 + 8) + 0x10) + 0x14);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r14 = 0;
    goto L_21f730;
L_21f80c:
    t51 = (u32)sub_1F4724(r4);
    t52 = (u32)sub_1F5130(fr + 0x88, t51);
    t53 = (u32)sub_1F4238(fr + 0x88);
    t54 = (u32)sub_20BDE8(r10 + ((r4 + (r4 << 1)) << 2), t53);
    t55 = xr.r1;
    r0 = t54;
    r1 = t55;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r6 = r10 + ((r4 + (r4 << 1)) << 2);
    if (r4 == r5) {
        t58 = (u32)sub_20BDE8(fr + 0x9c, *G<u32>(*G<u32>(r9 + 8) + 0x10) + 0x14);
        *G<float>(fr + 0xa0) = *G<float>(fr + 0xa0) - (f19 + (float)(s32)r8 * f19);
        t61 = (u32)sub_1F2F78(fr + 0x88, 1, 0, 0, f17, f20, 0, 0, f17);
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r6 = 1;
        r3 = 0;
        f16 = (float)(s32)r8 * f18;
    } else {
        t62 = (u32)sub_20BDE8(fr + 0x9c, r6 - 0xc);
        t63 = xr.r1;
        r1 = t63;
        r0 = t62;
        r2 = 0;
        r14 = 0;
        f16 = f18;
        r6 = 0;
    }
    *G<u32>(fr + 0) = r11;
    t64 = (u32)sub_1F4E5C(fr + 0x88, fr + 0x9c, r6, 0, f16, f17, *G<u32>(fr + 0));
    t65 = (u32)sub_1F3E3C(fr + 0x88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = xr.r1;
    cnd_21f8ec = (s32)r7 > (s32)(r4 + 1);
    r3 = 0;
    r2 = 0;
    r1 = t66;
    r0 = t65;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_21f8ec) goto L_21f80c;
    if (r5 == 0) {
        t67 = (u32)sub_1F3198(0x52, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t69 = (u32)sub_1D4E64(0, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t70 = (u32)sub_1F446C(0, 0, 0, 0, f18);
    cnd_21f940 = (s32)(r5 + 1) >= (s32)3;
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_21f940) goto L_21f97c;
L_21f954:
    r4 = (((s32)r5 < (s32)r7) ? r5 : r4);
    r8 = (((s32)r5 < (s32)r7) ? (3 - r5) : r8);
    if ((s32)r5 >= (s32)r7) goto L_21f97c;
    goto L_21f80c;
L_21f968:
    t71 = *G<u8>(r0 + 0x6e);
    t72 = (u32)sub_1F3198(((t71 == 0) ? 0x51 : ((t71 != 0) ? 0x61 : t71)), 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t73 = xr.r1;
    r0 = t72;
    r1 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21f97c:
    t74 = *G<u32>(r9 + 8);
    t75 = *G<u32>(t74 + 0x70);
    r0 = t74;
    r4 = 0x2ef478;
    r1 = t75;
    r2 = (t75 << 0x10) >> 0x10;
    if (((t75 << 0x10) >> 0x10) != 0) {
        *G<u32>(fr + 0) = 1;
        t76 = *G<u32>(r0 + 0x78);
        t78 = (u32)sub_1CA528(*G<u32>(r4) + 0x3fc, (u32)(u16)r1, t76, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r0 = t78;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t79 = (u32)(s32)*G<s16>(r0 + 0x68);
        t80 = *G<u32>(r0 + 0x64);
        t82 = (u32)sub_292730(*G<u32>(r4) + 0x3fc, t80, t79);
        r2 = 0;
        r1 = 0;
        r0 = t82;
        r3 = 0;
        r14 = 0;
    }
    t84 = (u32)sub_1EDF10();
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t84 != 0) ? 3 : r5);
    if (t84 == 0) goto L_21fa0c;
L_21f9ec:
    t85 = (u32)sub_1DF878(r5);
    t87 = (u32)sub_1F3E3C(fr + 0x78, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t87;
L_21fa0c:
    t89 = (u32)sub_1E3CCC(0x2d, 0);
    t90 = (u32)sub_1E3CCC(0x6b, 0);
    t91 = *G<u8>(0x2d0170);
    r5 = 5;
    r1 = 0;
    r0 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2d0170;
    r4 = 0;
    r6 = ((t91 > 0) ? 0x2ec868 : r6);
    if (t91 <= 0) goto L_21f9ec;
L_21fa40:
    t94 = (u32)sub_1E3CCC(*G<u16>(*G<u32>(r6) + (r4 << 1)), 0);
    t95 = *G<u8>(r7);
    cnd_21fa40 = t95 > ((r4 + 1) & 0xff);
    r1 = r4 + 1;
    r0 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_21fa40) goto L_21fa40;
    goto L_21f9ec;
}

// 0x21fa78: machine-generated draft
GFUNC(0x21fa78, u32, sub_21FA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x21fa9c: machine-generated draft
// not decompiled yet: sub_1EB980
GFUNC(0x21fa9c, u32, sub_21FA9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EB980(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x21faac: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8
GFUNC(0x21faac, u32, sub_21FAAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    t1 = (u32)HAND(Tween3_Step(r0 + 0x10, f0));
    t2 = *G<u32>(r1 + 4);
    t3 = (u32)sub_20BDE8(t2 + 0x1c, r0 + 4);
    *G<u16>(t2) = *G<u16>(t2) | 3;
    t6 = *G<u8>(r1 + 0x1c);
    if (t6 != 0) { t7 = (u32)sub_1D8700(((t6 != 0) ? r1 : t6)); }
    return t1;
}

// 0x21faf8: machine-generated draft
GFUNC(0x21faf8, u32, sub_21FAF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x21fcc8: machine-generated draft
// not decompiled yet: sub_176B20, sub_185C94, sub_1E71B0
GFUNC(0x21fcc8, u32, sub_21FCC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x2dfa8c;
    t2 = (u32)sub_176B20(*G<u32>(0x2ef830));
    t4 = (u32)sub_1E71B0(r0 + 0x48, *G<u32>(r0 + 0x60), 0, 0, f0, f1);
    *G<u32>(r0 + 0x60) = 0;
    HAND(Handle_Release(G<Handle>(r0 + 0x48)));
    t5 = (u32)sub_185C94(r0 + 4, 0, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t5 - 4));
}

// 0x21fe94: machine-generated draft
// not decompiled yet: sub_205430, sub_22013C
GFUNC(0x21fe94, u32, sub_21FE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{};
    float t3{};
    t2 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t3 = xr.s0;
    r4 = r0;
    r1 = 0;
    r14 = 0;
    f0 = t3;
    r0 = t2;
    if ((t2 & 1) != 0) {
        t4 = (u32)sub_22013C(r4 + 4);
        return HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
    }
    return r0;
}

// 0x21fedc: machine-generated draft
GFUNC(0x21fedc, u32, sub_21FEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x21fee4: machine-generated draft
// not decompiled yet: sub_2201BC, sub_220228
GFUNC(0x21fee4, u32, sub_21FEE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2dfaac;
    t1 = (u32)sub_2201BC(r0 + 4, 0, 0, 0, f0, f1);
    t2 = (u32)sub_220228(r0 + 4);
    return HAND(Game_Free(t2 - 4));
}

// 0x21ff10: machine-generated draft
GFUNC(0x21ff10, u32, sub_21FF10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (HAND(Handle_Release(G<Handle>(r0))), r0);
}

// 0x22023c: machine-generated draft
GFUNC(0x22023c, u32, sub_22023C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = -750.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = -750.0f;
    return r0;
}

// 0x220258: machine-generated draft
EXTRA_RESULTS(0x220258, 4)
GFUNC(0x220258, u32, sub_220258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x220264: machine-generated draft
// not decompiled yet: sub_16D1D0, sub_1CE4D4, sub_1D2550, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1DFF64, sub_1E5F0C, sub_1E5F18, sub_1F30A8, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F3FDC, sub_1F4238, sub_1F4248, sub_1F446C, sub_1F44C4, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F518C, sub_1F5254, sub_1FB164, sub_1FCA48, sub_20BDE8, sub_284414, sub_2844AC
GFUNC(0x220264, u32, sub_220264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t110{}, t111{}, t115{}, t117{}, t12{}, t14{}, t16{}, t2{}, t20{}, t21{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t73{}, t74{}, t75{}, t76{}, t8{}, t82{}, t83{}, t85{}, t86{}, t92{}, t93{}, t94{}, t96{}, t97{};
    float t100{}, t102{}, t113{}, t114{}, t13{}, t15{}, t17{}, t19{}, t23{}, t24{}, t25{}, t27{}, t63{}, t67{}, t70{}, t71{}, t77{}, t78{}, t79{}, t81{}, t87{}, t88{}, t89{}, t91{}, t98{}, t99{};
    const Frame fr(288);   // 288 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x90, t1);
    t3 = (u32)sub_1DFF64(fr + 0x90, 1, 0, 0, f0);
    t4 = (u32)sub_1F30A8(fr + 0x90, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_1F5254(fr + 0x80, *G<u32>(r0 + 0x10));
    t7 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t8 = (u32)sub_1F4238(fr + 0x90);
    *G<u32>(fr + 0x5c) = *G<u32>(t8);
    *G<u32>(fr + 0x60) = *G<u32>(t8 + 4);
    *G<u32>(fr + 0x64) = *G<u32>(t8 + 8);
    t12 = (u32)sub_1F4238(fr + 0x80);
    t13 = *G<float>(t12);
    *G<float>(fr + 0xa0) = t13;
    t14 = *G<u32>(t12 + 4);
    *G<u32>(fr + 0xa4) = t14;
    t15 = *G<float>(t12 + 8);
    *G<float>(fr + 0xa8) = t15;
    t16 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t13;
    f16 = 0.0f;
    f23 = 1.0f;
    f1 = t15;
    f21 = 0.02454369328916073f;
    f17 = -0.05000000074505806f;
    f18 = 0.20000000298023224f;
    f20 = 1.5f;
    r5 = 0xff;
    r7 = 0;
    r6 = 1;
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<float>(fr + 0x5c);
        t19 = subf_1FCD28(0, 0, 0, 0, t17 - f0, *G<float>(fr + 0x64) - f1, 0, 0, 0.0f, t17);
        *G<u32>(fr + 0) = r6;
        t20 = (u32)sub_1F3F90(fr + 0x80, 0, 0, 0, t19 * f21, 0.5f, *G<u32>(fr + 0));
        *G<float>(fr + 0xb8) = f16;
        *G<float>(fr + 0xbc) = f16;
        *G<float>(fr + 0xc0) = f17;
        *G<u32>(fr + 0xc) = fr + 0xb8;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r7;
        t21 = (u32)sub_1F44C4(0xabb, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t23 = *G<float>(fr + 0xa0);
        t24 = *G<float>(fr + 0x5c);
        t25 = *G<float>(fr + 0xa8);
        t27 = subf_1FCD28(0, 0, 0, 0, t23 - t24, t25 - *G<float>(fr + 0x64), 0, 0, 0.0f, t24);
        *G<u32>(fr + 0) = r6;
        t28 = (u32)sub_1F3F90(fr + 0x90, 0, 0, 0, t27 * f21, 0.5f, *G<u32>(fr + 0));
        t29 = (u32)sub_1FB164(fr + 0xc4, fr + 0xa0, fr + 0x5c);
        t30 = (u32)sub_1E5F18(fr + 0x10);
        t31 = (u32)sub_1FCA48(fr + 0xd0, t30, fr + 0xc4);
        t32 = (u32)sub_1E5F0C(fr + 0x10);
        t33 = (u32)sub_1FCA48(fr + 0xdc, t32, fr + 0xc4);
        t34 = (u32)sub_1F4BF8(fr + 0x10);
        t35 = (u32)sub_1F4B80(fr + 0x10);
        t36 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xd0, fr + 0xdc, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t38 = (u32)sub_1F446C(0, 0, 0, 0, 0.5f);
        r0 = t38;
        r1 = 0;
        r14 = 0;
        f19 = 0.5f;
        r3 = 0;
        r2 = 0;
    }
    t39 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t40 = (u32)sub_1D4E18();
    t41 = (u32)sub_1D2550(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_1F4758(0);
    *G<float>(fr + 0xac) = -750.0f;
    *G<float>(fr + 0xb0) = f16;
    *G<float>(fr + 0xb4) = 130.0f;
    t43 = (u32)sub_1D6498(fr + 0xac, 3, 1);
    t44 = (u32)sub_1F4248(1, 0, 0, 0, f23, f16, 0, 0, 0.0f, 0.0f);
    t45 = *G<u8>(r4 + 0xc);
    f19 = 0.30000001192092896f;
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t45 != 0) {
        t46 = (u32)sub_1F3F0C(fr + 0x10);
        t47 = (u32)sub_1F518C(fr + 0x80, 0, 0, 0, f16);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t48 = (u32)sub_1D4DE0(0, 0, 0, 0, f19, f1, 0, 0, f2, f3);
    t49 = (u32)sub_1D4E18();
    t50 = (u32)sub_1F4BF8(fr + 0x10);
    t51 = (u32)sub_1F4B80(fr + 0x10);
    t52 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, 900.0f, f23);
    t53 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0x74) = f16;
    *G<float>(fr + 0x78) = f16;
    *G<float>(fr + 0x7c) = f17;
    *G<u32>(fr + 0xc) = fr + 0x74;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r7;
    t54 = (u32)sub_1F44C4(0xabc, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t56 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f23);
    t57 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t58 = (u32)sub_1F3F0C(fr + 0x10);
    t59 = (u32)sub_1F4740();
    t60 = (u32)sub_1F4238(fr + 0x90);
    t61 = (u32)sub_20BDE8(fr + 0x5c, t60);
    t62 = xr.r1;
    if ((s32)t59 <= (s32)2) { t63 = *G<float>(fr + 0x5c); }
    f0 = t63;
    r0 = t61;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = f19;
    r5 = t59;
    f17 = (((s32)t59 <= (s32)2) ? (t63 - 100.0f) : 100.0f);
    if ((s32)t59 > (s32)2) {
        t64 = (u32)sub_16D1D0(r5 - 2);
        t65 = (u32)sub_1F5130(fr + 0xb8, t64);
        t66 = (u32)sub_1F4238(fr + 0xb8);
        t67 = *G<float>(t66);
        t68 = (u32)sub_1F3E3C(fr + 0xb8, 0, 0, 0, t67, f1, 0, 0, f2, f3);
        t69 = xr.r1;
        r0 = t68;
        r1 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = t67 - f17;
    }
    t70 = *G<float>(fr + 0x5c);
    t71 = (!((((f2u(f17) < 0xc4674000) ? -925.0f : f17) - t70) > f16) ? -(((f2u(f17) < 0xc4674000) ? -925.0f : f17) - t70) : (((f2u(f17) < 0xc4674000) ? -925.0f : f17) - t70));
    r1 = 0xc4674000;
    r0 = f2u(f17);
    f0 = t71 * 0.0028571428265422583f;
    f1 = 0.0028571428265422583f;
    f22 = 1.2999999523162842f;
    f19 = (t71 * 0.0028571428265422583f) * 1.2999999523162842f;
    f17 = ((f2u(f17) < 0xc4674000) ? -925.0f : f17);
    goto L_220680;
L_220680:
    t73 = (u32)sub_2844AC(*G<u32>(r4 + 0x10));
    t74 = (u32)sub_1F30A8(fr + 0x80, 0x36, 0, 0, f23, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x68) = f17;
    *G<float>(fr + 0x6c) = f16;
    *G<float>(fr + 0x70) = f16;
    *G<u32>(fr + 0) = r7;
    t75 = (u32)sub_1F4E5C(fr + 0x80, fr + 0x68, 0, 0, f19, f16, *G<u32>(fr + 0));
    *G<float>(fr + 0x74) = f16;
    *G<float>(fr + 0x78) = 4.71238899230957f;
    *G<float>(fr + 0x7c) = f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t76 = (u32)sub_1F4CCC(fr + 0x80, fr + 0x74, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t77 = *G<float>(fr + 0x68);
    t78 = *G<float>(fr + 0x5c);
    t79 = *G<float>(fr + 0x70);
    t81 = subf_1FCD28(0, 0, 0, 0, t77 - t78, t79 - *G<float>(fr + 0x64), 0, 0, 0.0f, t78);
    *G<u32>(fr + 0) = r6;
    t82 = (u32)sub_1F3F90(fr + 0x90, 0, 0, 0, t81 * f21, f19, *G<u32>(fr + 0));
    t83 = (u32)sub_1F4DE0(fr + 0x80);
    *G<float>(fr + 0x70) = *G<float>(fr + 0x70) + 350.0f;
    *G<float>(fr + 0x74) = f16;
    *G<float>(fr + 0x78) = f16;
    *G<float>(fr + 0x7c) = f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t85 = (u32)sub_1F4CCC(fr + 0x80, fr + 0x74, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = r7;
    t86 = (u32)sub_1F4E5C(fr + 0x80, fr + 0x68, 0, 0, f22, f16, *G<u32>(fr + 0));
    t87 = *G<float>(fr + 0x68);
    t88 = *G<float>(fr + 0x5c);
    t89 = *G<float>(fr + 0x70);
    t91 = subf_1FCD28(0, 0, 0, 0, t87 - t88, t89 - *G<float>(fr + 0x64), 0, 0, 0.0f, t88);
    *G<u32>(fr + 0) = r6;
    t92 = (u32)sub_1F3F90(fr + 0x90, 0, 0, 0, t91 * f21, f22, *G<u32>(fr + 0));
    t93 = (u32)sub_1F4DE0(fr + 0x80);
    t94 = (u32)sub_1F4238(fr + 0x90);
    *G<u32>(fr + 0x68) = *G<u32>(t94);
    *G<float>(fr + 0x74) = f16;
    *G<float>(fr + 0x78) = 1.5707963705062866f;
    *G<float>(fr + 0x7c) = f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t96 = (u32)sub_1F4CCC(fr + 0x80, fr + 0x74, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = r7;
    t97 = (u32)sub_1F4E5C(fr + 0x80, fr + 0x68, 0, 0, f19, f16, *G<u32>(fr + 0));
    t98 = *G<float>(fr + 0x68);
    t99 = *G<float>(fr + 0x5c);
    t100 = *G<float>(fr + 0x70);
    t102 = subf_1FCD28(0, 0, 0, 0, t98 - t99, t100 - *G<float>(fr + 0x64), 0, 0, 0.0f, t99);
    *G<u32>(fr + 0) = r6;
    t103 = (u32)sub_1F3F90(fr + 0x90, 0, 0, 0, t102 * f21, f19, *G<u32>(fr + 0));
    t104 = (u32)sub_1F4DE0(fr + 0x80);
    *G<float>(fr + 0x70) = 800.0f;
    *G<float>(fr + 0x74) = f16;
    *G<float>(fr + 0x78) = f16;
    *G<float>(fr + 0x7c) = f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t105 = (u32)sub_1F4CCC(fr + 0x80, fr + 0x74, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = r7;
    t106 = (u32)sub_1F4E5C(fr + 0x80, fr + 0x68, 0, 0, f20, f16, *G<u32>(fr + 0));
    t107 = (u32)sub_1F4DE0(fr + 0x80);
    t109 = (u32)sub_284414(*G<u32>(r4 + 0x10), 0);
    t110 = (u32)sub_1F4758(1);
    t111 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t113 = xr.s0;
    t114 = xr.s1;
    t115 = (u32)sub_1F3DBC(fr + 0x80, 0, 0, 0, t113, t114, 0, 0, 0.0f, 0.0f);
    t117 = (u32)sub_1F3E3C(fr + 0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t117;
}

// 0x22094c: machine-generated draft
// not decompiled yet: sub_18B6C0
GFUNC(0x22094c, u32, sub_22094C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    *G<u32>(r0) = 0x2dfae4;
    r1 = t1;
    r2 = 0x2dfae4;
    r4 = r0;
    if (t1 == 0) {
        *G<float>(fr + 0) = -750.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = -750.0f;
        t3 = (u32)sub_18B6C0(*G<u32>(r4 + 8), fr + 0, 0, r3, -750.0f, 0.0f);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x2209a4: machine-generated draft
// not decompiled yet: sub_1F44C4, sub_1F4740
GFUNC(0x2209a4, u32, sub_2209A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1F4740();
    if (t1 < 6) { *G<u32>(r0 + 8) = ((t1 < 6) ? 0xadb : t1); }
    r4 = r0;
    r14 = 0;
    r0 = ((t1 < 6) ? 0xadb : t1);
    if (t1 >= 6) {
        t2 = (u32)HAND(App_Counter(2));
        *G<u32>(r4 + 8) = ((t2 == 5) ? 0xadd : ((t2 != 5) ? 0xadc : t2));
        r0 = ((t2 == 5) ? 0xadd : ((t2 != 5) ? 0xadc : t2));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x10;
    t3 = *G<u32>(r4 + 8);
    t4 = *G<u32>(r4 + 0xc);
    t6 = (u32)sub_1F44C4(t3, t4, *G<u32>(r4 + 0x10), 0, 0.20000000298023224f, -0.05000000074505806f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t6;
}

// 0x220a38: machine-generated draft
GFUNC(0x220a38, u32, sub_220A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x220a3c: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DF888, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x220a3c, u32, sub_220A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t49{}, t50{};
    bool cnd_220c5c{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 1400.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = 1000.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, 1000.0f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r4 = 1;
    r0 = t24;
    r5 = fr + 0xf0;
    f17 = 0.0f;
    r6 = ((t24 > 1) ? (fr + 0x10) : (fr + 0xfc));
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    r8 = 1;
    f19 = 0.30000001192092896f;
    if (t24 > 1) {
    L_220be0:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r6 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r6 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f16 = t29;
        f1 = f17;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_220c5c = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_220c5c) goto L_220be0;
    }
    t35 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, r3, f18, f17, 0, 0, f2, f3);
    t36 = (u32)sub_1F2E98(fr + 0xe0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xad1, 0, 1, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1F4758(1);
    t40 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t41 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t42 = (u32)sub_1F3F0C(fr + 0x90);
    t43 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t44 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t45 = (u32)sub_1CA624(1);
    t46 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t47 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t49 = xr.s0;
    t50 = xr.s1;
    t51 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t49, t50, 0, 0, 0.0f, 0.0f);
    return t51;
}

// 0x220db0: machine-generated draft
GFUNC(0x220db0, u32, sub_220DB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x220db4: machine-generated draft
// not decompiled yet: sub_162BAC, sub_162C60, sub_1D4DCC, sub_1DC8B8, sub_1E5E2C, sub_1E6090, sub_1E6410, sub_1EDF68, sub_1F3198, sub_1F44C4
GFUNC(0x220db4, u32, sub_220DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(128);   // 128 bytes of locals
    t2 = (u32)sub_1EDF68(*G<u16>(r0 + 4));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0xafb;
    f16 = 0.0f;
    f17 = -0.05000000074505806f;
    f0 = 0.20000000298023224f;
    r5 = 0;
    r6 = 0xff;
    r7 = 1;
    r0 = t2;
    if (t2 != 0) {
        *G<float>(fr + 0x4c) = f16;
        *G<float>(fr + 0x50) = f16;
        *G<float>(fr + 0x54) = f17;
        *G<u32>(fr + 0xc) = fr + 0x4c;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r7;
        r1 = 0;
        r0 = r8;
        r3 = 0;
        r2 = 0;
    } else {
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = f16;
        *G<float>(fr + 0x30) = f17;
        *G<u32>(fr + 0xc) = fr + 0x28;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r7;
        t3 = (u32)sub_1F44C4(0xaf5, 0, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t5 = (u32)sub_1DC8B8(0xaf6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 0x19) = t5;
        r1 = 0;
        r0 = t5;
        f18 = f0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_1E6090(0, 0, 0, r3, 1.0f, 0.0f, 0, 0, 0.0f, f3);
            t7 = (u32)sub_162C60(0, 0, 0, 0, 1.0f, 1.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t8 = (u32)sub_1EDF68(0x6b);
            f19 = 1.0f;
            r0 = 0x60;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) goto L_221024;
            t9 = (u32)sub_1F3198(r0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f17;
            *G<u32>(fr + 0xc) = fr + 0x1c;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t11 = (u32)sub_1F44C4(0xb64, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f17;
            *G<u32>(fr + 0xc) = fr + 0x1c;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t13 = (u32)sub_1F44C4(0xb65, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t15 = (u32)sub_1F3198(0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f17;
            *G<u32>(fr + 0xc) = fr + 0x1c;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t17 = (u32)sub_1F44C4(0xb66, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f17;
            *G<u32>(fr + 0xc) = fr + 0x1c;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t19 = (u32)sub_1F44C4(0xb67, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t21 = (u32)sub_1F3198(0x1e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = xr.r1;
            r0 = t21;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_220fa8:
            t23 = (u32)sub_1E6410(0xa9a, 0, 0, 0, f16, f1, 0, 0, f2, f3);
            t24 = (u32)sub_1D4DCC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = (u32)sub_1E5E2C(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_162BAC(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x34) = f16;
            *G<float>(fr + 0x38) = f16;
            *G<float>(fr + 0x3c) = f17;
            *G<u32>(fr + 0xc) = fr + 0x34;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t27 = (u32)sub_1F44C4(r8, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            return t27;
        L_221024:
            t29 = (u32)sub_1F3198(r0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = f16;
            *G<float>(fr + 0x18) = f17;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t31 = (u32)sub_1F44C4(0xaf7, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = f16;
            *G<float>(fr + 0x18) = f17;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t33 = (u32)sub_1F44C4(0xaf8, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t35 = (u32)sub_1F3198(0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = f16;
            *G<float>(fr + 0x18) = f17;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t37 = (u32)sub_1F44C4(0xaf9, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = f16;
            *G<float>(fr + 0x18) = f17;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t39 = (u32)sub_1F44C4(0xafa, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t41 = (u32)sub_1F3198(0x1e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t42 = xr.r1;
            r0 = t41;
            r1 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_220fa8;
        }
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f17;
        *G<u32>(fr + 0xc) = fr + 0x40;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r7;
        r1 = 0;
        r0 = 0xafc;
        f0 = f18;
        r3 = 0;
        r2 = 0;
    }
    t43 = (u32)sub_1F44C4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t43;
}

// 0x2211b8: machine-generated draft
// not decompiled yet: sub_1D4E00
GFUNC(0x2211b8, u32, sub_2211B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x19);
    r1 = t1;
    if (t1 != 0) {
        return sub_1D4E00(r0);
    }
    return r0;
}

// 0x2211cc: machine-generated draft
GFUNC(0x2211cc, u32, sub_2211CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2211d0: machine-generated draft
// not decompiled yet: sub_1C99F8, sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1DA308, sub_1DC8B8, sub_1E3CCC, sub_1E5F0C, sub_1EDF68, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4238, sub_1F44C4, sub_1F4740, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F5130, sub_1F5174, sub_1F5254, sub_1FB164, sub_1FCA48, sub_2035EC, sub_20BDE8
GFUNC(0x2211d0, u32, sub_2211D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t85{}, t87{}, t9{};
    float t10{}, t11{}, t13{}, t15{}, t7{}, t8{}, t83{}, t84{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x70, t1);
    t3 = (u32)sub_1F30A8(fr + 0x70, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1F5254(fr + 0x60, *G<u32>(r0 + 8));
    t6 = (u32)sub_1F4238(fr + 0x60);
    t7 = *G<float>(t6);
    t8 = *G<float>(t6 + 8);
    t9 = (u32)sub_1F4238(fr + 0x70);
    t10 = *G<float>(t9);
    t11 = *G<float>(t9 + 8);
    t12 = (u32)sub_1F30A8(fr + 0x60, 0x3d, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = subf_1FCD28(0, 0, 0, 0, t10 - t7, t11 - t8, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t13 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    t15 = subf_1FCD28(0, 0, 0, 0, t7 - t10, t8 - t11, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t16 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, t15 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    t17 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x10);
    t19 = (u32)sub_1F4B80(fr + 0x10);
    t20 = (u32)sub_1F4238(fr + 0x70);
    t21 = (u32)sub_1F4238(fr + 0x60);
    t22 = (u32)sub_1FB164(fr + 0xa4, t21, t20);
    t23 = (u32)sub_1E5F0C(fr + 0x10);
    t24 = (u32)sub_1FCA48(fr + 0x8c, t23, fr + 0xa4);
    t25 = (u32)sub_1C99F8(fr + 0x10, fr + 0x8c, 2, 0, 900.0f, 1.0f);
    t26 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t27 = (u32)sub_1F4740();
    t28 = *G<u16>(r0 + 4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f19 = 1.0f;
    f17 = -0.05000000074505806f;
    f18 = 3.1415927410125732f;
    f21 = 0.20000000298023224f;
    f22 = 900.0f;
    f23 = 0.02454369328916073f;
    f20 = 0.5f;
    r6 = 1;
    r5 = 0;
    r7 = 0xff;
    r0 = t28;
    if (t27 != 1) {
        t29 = (u32)sub_1EDF68(r0);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 == 0) goto L_221700;
        *G<float>(fr + 0xb0) = f16;
        *G<float>(fr + 0xb4) = f16;
        *G<float>(fr + 0xb8) = f17;
        *G<u32>(fr + 0xc) = fr + 0xb0;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r5;
        t30 = (u32)sub_1F44C4(0xb0c, 0, 0, 0, f21, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t31 = xr.r1;
        r1 = t31;
        r0 = t30;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_221734;
    }
    t32 = (u32)sub_1EDF68(r0);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 != 0) {
        *G<float>(fr + 0x98) = f16;
        *G<float>(fr + 0x9c) = f16;
        *G<float>(fr + 0xa0) = f17;
        *G<u32>(fr + 0xc) = fr + 0x98;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r5;
        t33 = (u32)sub_1F44C4(0xb0d, 0, 0, 0, f21, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t34 = xr.r1;
        r1 = t34;
        r0 = t33;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        *G<float>(fr + 0xb0) = f16;
        *G<float>(fr + 0xb4) = f16;
        *G<float>(fr + 0xb8) = f17;
        *G<u32>(fr + 0xc) = fr + 0xb0;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r5;
        t35 = (u32)sub_1F44C4(0xb03, 0, 0, 0, f21, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t36 = xr.r1;
        r1 = t36;
        r0 = t35;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t37 = (u32)sub_1DC8B8(0xb04, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r0 = t37;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t37 != 0) {
        t38 = (u32)sub_1D4E64(0, 0, 0, 0, 0.699999988079071f, f1, 0, 0, f2, f3);
        t39 = (u32)sub_1D4E18();
        *G<float>(fr + 0xbc) = f16;
        *G<float>(fr + 0xc0) = f18;
        *G<float>(fr + 0xc4) = f16;
        t40 = (u32)sub_2035EC(fr + 0x60, fr + 0xbc);
        t41 = (u32)sub_1F30A8(fr + 0x60, 0x3c, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0xbc) = -500.0f;
        *G<float>(fr + 0xc0) = f16;
        *G<float>(fr + 0xc4) = -3850.0f;
        t42 = (u32)sub_1F3BFC(fr + 0x70, fr + 0xbc);
        *G<float>(fr + 0xbc) = f16;
        *G<float>(fr + 0xc0) = f18;
        *G<float>(fr + 0xc4) = f16;
        t43 = (u32)sub_2035EC(fr + 0x70, fr + 0xbc);
        t44 = (u32)sub_1DA308(fr + 0x10, 0, 0, 0, f16);
        t45 = (u32)sub_1F3F0C(fr + 0x10);
        t46 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_1D4E18();
        t48 = (u32)sub_1F4BF8(fr + 0x10);
        t49 = (u32)sub_1F4B80(fr + 0x10);
        t50 = (u32)sub_1F4238(fr + 0x70);
        *G<float>(fr + 0x80) = -500.0f;
        *G<float>(fr + 0x84) = f16;
        *G<float>(fr + 0x88) = -4000.0f;
        t51 = (u32)sub_1FB164(fr + 0xbc, fr + 0x80, t50);
        t52 = (u32)sub_20BDE8(fr + 0xa4, fr + 0xbc);
        t54 = (u32)sub_1E5F0C(fr + 0x10);
        t55 = (u32)sub_1FCA48(fr + 0x80, t54, fr + 0xa4);
        t56 = (u32)sub_20BDE8(fr + 0x8c, fr + 0x80);
        t58 = (u32)sub_1C99F8(fr + 0x10, fr + 0x8c, 2, 0, f22, f19);
        t59 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        *G<float>(fr + 0x80) = f16;
        *G<float>(fr + 0x84) = f16;
        *G<float>(fr + 0x88) = f17;
        f20 = 0.699999988079071f;
        f0 = f21;
        r0 = fr + 0x80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f23 = f19;
        f19 = -500.0f;
        goto L_2215fc;
    L_2215fc:
        *G<u32>(fr + 0xc) = r0;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r5;
        t60 = (u32)sub_1F44C4(0xb05, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t62 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f23);
        t63 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t64 = (u32)sub_1F3F0C(fr + 0x10);
        t66 = (u32)sub_1E3CCC(*G<u16>(r4 + 4), 1);
        r0 = t66;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2217a0;
    }
    *G<float>(fr + 0x80) = f16;
    *G<float>(fr + 0x84) = f16;
    *G<float>(fr + 0x88) = f17;
    *G<u32>(fr + 0xc) = fr + 0x80;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r5;
    t67 = (u32)sub_1F44C4(0xb06, 0, 0, 0, f21, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0x80) = f16;
    *G<float>(fr + 0x84) = f18;
    *G<float>(fr + 0x88) = f16;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r6;
    t69 = (u32)sub_1F4CCC(fr + 0x60, fr + 0x80, 0, 0, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t70 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f19);
    t71 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t72 = (u32)sub_1F3F0C(fr + 0x10);
    t73 = (u32)sub_1F30A8(fr + 0x60, 0x3c, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t73;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_2217a0;
L_221700:
    *G<float>(fr + 0x80) = f16;
    *G<float>(fr + 0x84) = f16;
    *G<float>(fr + 0x88) = f17;
    *G<u32>(fr + 0xc) = fr + 0x80;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r5;
    t74 = (u32)sub_1F44C4(0xb02, 0, 0, 0, f21, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t75 = xr.r1;
    r1 = t75;
    r0 = t74;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_221734:
    *G<float>(fr + 0x98) = f16;
    *G<float>(fr + 0x9c) = f18;
    *G<float>(fr + 0xa0) = f16;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r6;
    t76 = (u32)sub_1F4CCC(fr + 0x60, fr + 0x98, 0, 0, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t77 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f19);
    t78 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t79 = (u32)sub_1F3F0C(fr + 0x10);
    t80 = (u32)sub_1F30A8(fr + 0x60, 0x3c, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t80;
    r14 = 0;
L_2217a0:
    t81 = (u32)sub_1F3EAC(fr + 0x10, 0, r2, r3, f0, f1);
    t83 = xr.s0;
    t84 = xr.s1;
    t85 = (u32)sub_1F3DBC(fr + 0x60, 0, 0, 0, t83, t84, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_1F3E3C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t87;
}

// 0x2217d8: machine-generated draft
GFUNC(0x2217d8, u32, sub_2217D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2217dc: machine-generated draft
GFUNC(0x2217dc, u32, sub_2217DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2217e0: machine-generated draft
// not decompiled yet: sub_1C99F8, sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1DA308, sub_1DC8B8, sub_1E5F0C, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4238, sub_1F44C4, sub_1F4740, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4ED0, sub_1F5130, sub_1F5174, sub_1F5254, sub_1FB164, sub_1FCA48, sub_2035EC, sub_20BDE8
GFUNC(0x2217e0, u32, sub_2217E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t9{};
    float t10{}, t11{}, t13{}, t15{}, t41{}, t42{}, t7{}, t8{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x60, t1);
    t3 = (u32)sub_1F30A8(fr + 0x60, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1F5254(fr + 0x7c, *G<u32>(r0 + 8));
    t6 = (u32)sub_1F4238(fr + 0x7c);
    t7 = *G<float>(t6);
    t8 = *G<float>(t6 + 8);
    t9 = (u32)sub_1F4238(fr + 0x60);
    t10 = *G<float>(t9);
    t11 = *G<float>(t9 + 8);
    t12 = (u32)sub_1F30A8(fr + 0x7c, 0x3d, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = subf_1FCD28(0, 0, 0, 0, t10 - t7, t11 - t8, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_1F3F90(fr + 0x7c, 0, 0, 0, t13 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    t15 = subf_1FCD28(0, 0, 0, 0, t7 - t10, t8 - t11, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t16 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t15 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    t17 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x10);
    t19 = (u32)sub_1F4B80(fr + 0x10);
    t20 = (u32)sub_1F4238(fr + 0x60);
    t21 = (u32)sub_1F4238(fr + 0x7c);
    t22 = (u32)sub_1FB164(fr + 0x94, t21, t20);
    t23 = (u32)sub_1E5F0C(fr + 0x10);
    t24 = (u32)sub_1FCA48(fr + 0xa0, t23, fr + 0x94);
    t25 = (u32)sub_1C99F8(fr + 0x10, fr + 0xa0, 2, 0, 900.0f, 1.0f);
    t26 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t27 = (u32)sub_1F4740();
    r4 = 0;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f22 = 1.0f;
    f0 = 0.20000000298023224f;
    f17 = -0.05000000074505806f;
    f18 = -500.0f;
    f19 = -220.0f;
    f20 = 3.1415927410125732f;
    f23 = 0.699999988079071f;
    f21 = 0.5f;
    r5 = 1;
    f25 = 900.0f;
    r6 = 0xff;
    if (t27 == 1) goto L_221a60;
    *G<float>(fr + 0x70) = f16;
    *G<float>(fr + 0x74) = f16;
    *G<float>(fr + 0x78) = f17;
    *G<u32>(fr + 0xc) = fr + 0x70;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r6;
    t28 = (u32)sub_1F44C4(0xb0b, 0, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t30 = (u32)sub_1D4E64(0, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_1D4E18();
    *G<float>(fr + 0x70) = f16;
    *G<float>(fr + 0x74) = f16;
    *G<float>(fr + 0x78) = f16;
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r5;
    t32 = (u32)sub_1F4CCC(fr + 0x7c, fr + 0x70, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x70) = f18;
    *G<float>(fr + 0x74) = f16;
    *G<float>(fr + 0x78) = f19;
    t33 = (u32)sub_1F4ED0(fr + 0x70, 3, 1, 1, 100.0f);
    *G<float>(fr + 0x70) = f16;
    *G<float>(fr + 0x74) = f20;
    *G<float>(fr + 0x78) = f16;
    t34 = (u32)sub_2035EC(fr + 0x60, fr + 0x70);
    t35 = (u32)sub_1DA308(fr + 0x10, 0, 0, 0, f16);
    t36 = (u32)sub_1F3F0C(fr + 0x10);
    t37 = (u32)sub_1D4DE0(0, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1D4E18();
    r1 = 0;
    r0 = t38;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_221a34:
    t39 = (u32)sub_1F3EAC(fr + 0x10, 0, r2, r3, f0, f1);
    t41 = xr.s0;
    t42 = xr.s1;
    t43 = (u32)sub_1F3DBC(fr + 0x7c, 0, 0, 0, t41, t42, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_1F3E3C(fr + 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t45;
L_221a60:
    *G<float>(fr + 0xac) = f16;
    *G<float>(fr + 0xb0) = f16;
    *G<float>(fr + 0xb4) = f17;
    *G<u32>(fr + 0xc) = fr + 0xac;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r6;
    t47 = (u32)sub_1F44C4(0xb07, 0, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t49 = (u32)sub_1DC8B8(0xb08, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t49;
    f24 = f0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t49 != 0) {
        t50 = (u32)sub_1D4E64(0, 0, 0, 0, f23, f1, 0, 0, f2, f3);
        t51 = (u32)sub_1D4E18();
        *G<float>(fr + 0x88) = f16;
        *G<float>(fr + 0x8c) = f16;
        *G<float>(fr + 0x90) = f16;
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r5;
        t52 = (u32)sub_1F4CCC(fr + 0x7c, fr + 0x88, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<float>(fr + 0x88) = f18;
        *G<float>(fr + 0x8c) = f16;
        *G<float>(fr + 0x90) = f19;
        t53 = (u32)sub_1F3BFC(fr + 0x60, fr + 0x88);
        *G<float>(fr + 0x88) = f16;
        *G<float>(fr + 0x8c) = f20;
        *G<float>(fr + 0x90) = f16;
        t54 = (u32)sub_2035EC(fr + 0x60, fr + 0x88);
        t55 = (u32)sub_1DA308(fr + 0x10, 0, 0, 0, f16);
        t56 = (u32)sub_1F3F0C(fr + 0x10);
        t57 = (u32)sub_1D4DE0(0, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
        t58 = (u32)sub_1D4E18();
        t59 = (u32)sub_1F4BF8(fr + 0x10);
        t60 = (u32)sub_1F4B80(fr + 0x10);
        t61 = (u32)sub_1F4238(fr + 0x60);
        *G<float>(fr + 0x70) = f18;
        *G<float>(fr + 0x74) = f16;
        *G<float>(fr + 0x78) = -400.0f;
        t62 = (u32)sub_1FB164(fr + 0x88, fr + 0x70, t61);
        t63 = (u32)sub_20BDE8(fr + 0x94, fr + 0x88);
        t65 = (u32)sub_1E5F0C(fr + 0x10);
        t66 = (u32)sub_1FCA48(fr + 0x70, t65, fr + 0x94);
        t67 = (u32)sub_20BDE8(fr + 0xa0, fr + 0x70);
        f0 = f25;
        r0 = t67;
        r1 = fr + 0xa0;
        r2 = 2;
        r3 = 0;
        r14 = 0;
        f1 = f22;
        goto L_221c1c;
    L_221c1c:
        t69 = (u32)sub_1C99F8(fr + 0x10, r1, r2, 0, f0, f1);
        t70 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        *G<float>(fr + 0x70) = f16;
        *G<float>(fr + 0x74) = f16;
        *G<float>(fr + 0x78) = f17;
        *G<u32>(fr + 0xc) = fr + 0x70;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r6;
        t71 = (u32)sub_1F44C4(0xb09, 0, 0, 0, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t73 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f22);
        t74 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t75 = (u32)sub_1F3F0C(fr + 0x10);
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_221a34;
    }
    *G<float>(fr + 0xb8) = f16;
    *G<float>(fr + 0xbc) = f16;
    *G<float>(fr + 0xc0) = f17;
    *G<u32>(fr + 0xc) = fr + 0xb8;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r6;
    t76 = (u32)sub_1F44C4(0xb0a, 0, 0, 0, f24, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t78 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f22);
    t79 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t80 = (u32)sub_1F3F0C(fr + 0x10);
    r1 = 0;
    r0 = t80;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_221a34;
}

// 0x221d10: machine-generated draft
GFUNC(0x221d10, u32, sub_221D10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x221d14: machine-generated draft
// not decompiled yet: sub_1C9704, sub_1CE4D4, sub_1D6498, sub_1D8368, sub_1DA488, sub_1DB760, sub_1DFEA8, sub_1DFF64, sub_1EDE78, sub_1EDFDC, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4238, sub_1F4248, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F5184
GFUNC(0x221d14, u32, sub_221D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t8{}, t9{};
    float t67{}, t68{};
    bool cnd_221da0{}, cnd_221e24{};
    const Frame fr(312);   // 312 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0xe0, t1);
    t3 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t4 = (u32)sub_1F4758(0);
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = -700.0f;
    t5 = (u32)sub_1D6498(fr + 0xfc, 1, 1);
    t6 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_1F4740();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r6 = 1;
    r4 = 0;
    r0 = t7;
    if (t7 > 0) {
    L_221da0:
        t8 = (u32)sub_1F4724(r4);
        t9 = (u32)HAND(NodeOwner_SetVisible(t8, r6));
        t10 = (u32)sub_1F4724(r4);
        t11 = (u32)sub_1D8368(t10, r6);
        t12 = (u32)sub_1F4740();
        cnd_221da0 = t12 > ((r4 + 1) & 0xff);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_221da0) goto L_221da0;
    }
    t13 = (u32)sub_1DA488();
    t14 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t15 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 8));
    t16 = (u32)sub_1F4740();
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = 1;
    r8 = ((t16 > 1) ? (fr + 0x60) : r8);
    if (t16 > 1) {
    L_221e24:
        t17 = (u32)sub_1F4724(r4);
        t18 = (u32)sub_1F4714(r8 + (r4 << 4), t17);
        t19 = (u32)sub_1DFF64(r8 + (r4 << 4), 1, 0, 0, f0);
        t20 = (u32)sub_1F4740();
        cnd_221e24 = t20 > ((r4 + 1) & 0xff);
        r0 = t20;
        r1 = 0;
        r14 = 0;
        r6 = r8 + (r4 << 4);
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_221e24) goto L_221e24;
    }
    t21 = (u32)sub_1F446C(0, 0, 0, 0, 0.6000000238418579f);
    t22 = (u32)sub_1F4BF8(fr + 0x10);
    t23 = (u32)sub_1F4B80(fr + 0x10);
    t24 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, 1000.0f, f17);
    t25 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0xf0) = f16;
    *G<float>(fr + 0xf4) = f16;
    *G<float>(fr + 0xf8) = f16;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t26 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0xf0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t27 = (u32)sub_1F4DE0(fr + 0xe0);
    t28 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, f16);
    t29 = (u32)sub_1F2E98(fr + 0xe0, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xf0) = f16;
    *G<float>(fr + 0xf4) = f16;
    *G<float>(fr + 0xf8) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xf0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    t30 = (u32)sub_1F44C4(0xaed, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t32 = (u32)sub_1F5184(r5 + 0xc, 1);
    t33 = (u32)sub_1F4238(fr + 0xe0);
    *G<u32>(fr + 4) = *G<u32>(t33);
    *G<u32>(fr + 8) = *G<u32>(t33 + 4);
    *G<float>(fr + 0xc) = *G<float>(t33 + 8) + 200.0f;
    *G<u32>(fr + 0) = 0;
    t37 = (u32)sub_1F4E5C(r5 + 0xc, fr + 4, 0, 0, 2.0f, f16, *G<u32>(fr + 0));
    t38 = (u32)sub_1F4DE0(r5 + 0xc);
    t39 = (u32)sub_1F30A8(r5 + 0xc, 0x37, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_1DB760(fr + 0xe0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f16);
    *G<float>(fr + 0xf0) = f16;
    *G<float>(fr + 0xf4) = f16;
    *G<float>(fr + 0xf8) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xf0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    t42 = (u32)sub_1F44C4(0xb01, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t44 = (u32)sub_1F30A8(r5 + 0xc, 0x43, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t45 = (u32)sub_1F3F90(r5 + 0xc, 0, 0, 0, f16, 0.5f, *G<u32>(fr + 0));
    t46 = (u32)sub_1F4DE0(r5 + 0xc);
    t47 = (u32)sub_1F4248(0x1d, 0, 0xa, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_1F4238(fr + 0xe0);
    *G<u32>(fr + 4) = *G<u32>(t48);
    *G<u32>(fr + 8) = *G<u32>(t48 + 4);
    *G<float>(fr + 0xc) = *G<float>(t48 + 8) + 400.0f;
    *G<u32>(fr + 0) = 0;
    t52 = (u32)sub_1F4E5C(r5 + 0xc, fr + 4, 0, 0, 2.0f, f16, *G<u32>(fr + 0));
    t53 = (u32)sub_1F4DE0(r5 + 0xc);
    t54 = (u32)sub_1F5184(r5 + 0xc, 0);
    t55 = (u32)sub_1DFEA8(fr + 0xe0);
    t56 = (u32)sub_1C9704(0, fr + 0xe0, 0x104, fr + 0x10, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_1EDE78(0);
    t58 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 0.5f;
    r4 = t57;
    r6 = 1;
    f18 = -0.05000000074505806f;
    f20 = 0.20000000298023224f;
    r8 = 0xff;
    f21 = 2.0f;
    if (t58 != 0) {
        r1 = 0xdd;
        goto L_22215c;
    L_22215c:
        *G<u16>(r0 + 4) = r1;
        *G<u32>(r0) = 0x2df2f4;
        *G<u32>(r0 + 8) = r4;
        r1 = r0;
    }
    t60 = (u32)sub_1EDFDC(*G<u32>(r5 + 8), r1);
    t61 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f17);
    t62 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t63 = (u32)sub_1F3F0C(fr + 0x10);
    t64 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 8));
    t65 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t67 = xr.s0;
    t68 = xr.s1;
    t69 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t67, t68, 0, 0, 0.0f, 0.0f);
    return t69;
}

// 0x2221e4: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x2221e4, u32, sub_2221E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(3, 5);
}

// 0x2221fc: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x2221fc, u32, sub_2221FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2dfbac;
    *G<u32>(fr + 0) = 0x2e0d2c;
    t1 = *G<u32>(r0 + 0x18);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t9 = (u32)sub_1F3DBC(r0 + 0xc, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    return HAND(Game_Free(t9 - 0xc));
}

// 0x222244: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DF888, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x222244, u32, sub_222244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t49{}, t50{};
    bool cnd_222468{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = 1850.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0xf8) = 250.0f;
    *G<float>(fr + 0xfc) = 1400.0f;
    *G<float>(fr + 0x104) = 250.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, 250.0f, 1400.0f, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 2, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r4 = 1;
    r0 = t24;
    f17 = 0.0f;
    r5 = fr + 0xf0;
    r6 = ((t24 > 1) ? (fr + 0x10) : (fr + 0xfc));
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    r8 = 1;
    f19 = 0.30000001192092896f;
    if (t24 > 1) {
    L_2223ec:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r6 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r6 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f16 = t29;
        f1 = f17;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_222468 = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_222468) goto L_2223ec;
    }
    t35 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, r3, f18, f17, 0, 0, f2, f3);
    t36 = (u32)sub_1F2E98(fr + 0xe0, 0, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xae4, 0, 1, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1F4758(1);
    t40 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t41 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t42 = (u32)sub_1F3F0C(fr + 0x90);
    t43 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t44 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t45 = (u32)sub_1CA624(1);
    t46 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t47 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t49 = xr.s0;
    t50 = xr.s1;
    t51 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t49, t50, 0, 0, 0.0f, 0.0f);
    return t51;
}

// 0x2225c8: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x2225c8, u32, sub_2225C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(3, 1);
}

// 0x2225e0: machine-generated draft
GFUNC(0x2225e0, u32, sub_2225E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2225e4: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1D5F14, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1DF888, sub_1DFF64, sub_1EDF10, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x2225e4, u32, sub_2225E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t11{}, t111{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t109{}, t110{}, t31{}, t33{}, t54{}, t55{}, t86{}, t88{};
    bool cnd_222848{}, cnd_222c2c{};
    const Frame fr(344);   // 344 bytes of locals
    t2 = (u32)sub_1EDF10();
    r0 = t2;
    r1 = 0x8f6acae8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 100.0f;
    f21 = 1.600000023841858f;
    f22 = 0.5f;
    f23 = 900.0f;
    f19 = 1.6699999570846558f;
    f18 = 0.20000000298023224f;
    f17 = 0.30000001192092896f;
    f24 = 0.0f;
    f16 = 1.0f;
    r6 = 0xff;
    r9 = 0;
    r8 = 1;
    if (t2 != 0x8f6acae8) goto L_2229dc;
    *G<float>(fr + 0xf0) = -1750.0f;
    *G<float>(fr + 0xf4) = f24;
    *G<float>(fr + 0xf8) = 2380.0f;
    *G<float>(fr + 0xfc) = -1750.0f;
    *G<float>(fr + 0x100) = f24;
    *G<float>(fr + 0x104) = 1830.0f;
    t3 = (u32)sub_1CA624(0);
    t4 = (u32)sub_1D2550(0, 0, r2, r3, -1750.0f, 1830.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1F5174();
    t6 = (u32)sub_1F5130(fr + 0xe0, t5);
    t7 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t8 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, f20);
    t9 = (u32)sub_1F446C(0, 0, 0, 0, f16);
    t10 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, f16, f24, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t12 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, f21, f24, *G<u32>(fr + 0));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = f24;
    *G<float>(fr + 0x10c) = f24;
    *G<float>(fr + 0x110) = f24;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r9;
    t14 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t15 = (u32)sub_1F4DE0(fr + 0xe0);
    t16 = (u32)sub_1DF888();
    t17 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, f16, f24, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, f17);
    t19 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t20 = (u32)sub_1F4BF8(fr + 0x90);
    t21 = (u32)sub_1F4B80(fr + 0x90);
    t22 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, f23, f16);
    t23 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t24 = (u32)sub_1F4758(0);
    t25 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t26 = (u32)sub_1F4740();
    r4 = 1;
    r5 = fr + 0xfc;
    r7 = ((t26 > 1) ? (fr + 0x10) : 3);
    r0 = t26;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f20 = f17;
    if (t26 > 1) {
    L_2227cc:
        t27 = (u32)sub_1F4724(r4);
        t28 = (u32)sub_1F4714(r7 + (r4 << 4), t27);
        t29 = (u32)sub_1DFF64(r7 + (r4 << 4), 1, 0, 0, f0);
        t30 = (u32)sub_1F4238(fr + 0xe0);
        t31 = *G<float>(t30 + 8);
        t32 = (u32)sub_1F4238(r7 + (r4 << 4));
        t33 = *G<float>(t32 + 8);
        r0 = t32;
        r1 = 0;
        r14 = 0;
        r5 = r7 + (r4 << 4);
        r2 = 0;
        f0 = f16;
        f17 = t31;
        f1 = f24;
        if (t31 < t33) {
            t34 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t35 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t36 = (u32)sub_1F4740();
        cnd_222848 = t36 > ((r4 + 1) & 0xff);
        r0 = t36;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_222848) goto L_2227cc;
    }
    t37 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, r3, f16, f24, 0, 0, f2, f3);
    t38 = (u32)sub_1F2E98(fr + 0xe0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_1D63AC(fr + 0xdc);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r9;
    t40 = (u32)sub_1D62CC(0, 0xb0e, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r9;
    t41 = (u32)sub_1D62CC(0, 0xb0f, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t42 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_1D5F14(fr + 0xdc);
    t44 = (u32)sub_1F4758(1);
    t45 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f16);
    t46 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t47 = (u32)sub_1F3F0C(fr + 0x90);
    t48 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f20);
    t49 = (u32)sub_1F446C(0, 0, 0, 0, f20);
    t50 = (u32)sub_1CA624(1);
    t51 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t52 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t54 = xr.s0;
    t55 = xr.s1;
    t56 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t54, t55, 0, 0, 0.0f, 0.0f);
    t57 = xr.r1;
    r2 = 0;
    r1 = t57;
    r0 = t56;
    r3 = 0;
    r14 = 0;
    r4 = fr + 8;
L_222988:
    return r0;
L_2229dc:
    r1 = 0x8b38e76a;
    if (r0 != 0x8b38e76a) goto L_222988;
    *G<float>(fr + 0xf0) = f24;
    *G<float>(fr + 0xf4) = f24;
    *G<float>(fr + 0xf8) = 1150.0f;
    *G<float>(fr + 0xfc) = f24;
    *G<float>(fr + 0x100) = f24;
    *G<float>(fr + 0x104) = 700.0f;
    t58 = (u32)sub_1CA624(0);
    t59 = (u32)sub_1D2550(0, 0, r2, r3, 700.0f, f1, 0, 0, f2, f3);
    t60 = (u32)sub_1F5174();
    t61 = (u32)sub_1F5130(fr + 0xe0, t60);
    t62 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t63 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, f20);
    t64 = (u32)sub_1F446C(0, 0, 0, 0, f16);
    t65 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, f16, f24, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t67 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, f21, f24, *G<u32>(fr + 0));
    t68 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = f24;
    *G<float>(fr + 0x10c) = f24;
    *G<float>(fr + 0x110) = f24;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r9;
    t69 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t70 = (u32)sub_1F4DE0(fr + 0xe0);
    t71 = (u32)sub_1DF888();
    t72 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, f16, f24, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, f17);
    t74 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t75 = (u32)sub_1F4BF8(fr + 0x90);
    t76 = (u32)sub_1F4B80(fr + 0x90);
    t77 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, f23, f16);
    t78 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t79 = (u32)sub_1F4758(0);
    t80 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t81 = (u32)sub_1F4740();
    r4 = 1;
    r7 = ((t81 > 1) ? (fr + 0x10) : (fr + 0xfc));
    r5 = 3;
    r0 = t81;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f20 = f16;
    if (t81 > 1) {
    L_222bb0:
        t82 = (u32)sub_1F4724(r4);
        t83 = (u32)sub_1F4714(r7 + (r4 << 4), t82);
        t84 = (u32)sub_1DFF64(r7 + (r4 << 4), 1, 0, 0, f0);
        t85 = (u32)sub_1F4238(fr + 0xe0);
        t86 = *G<float>(t85 + 8);
        t87 = (u32)sub_1F4238(r7 + (r4 << 4));
        t88 = *G<float>(t87 + 8);
        r0 = t87;
        r1 = 0;
        r14 = 0;
        r5 = r7 + (r4 << 4);
        r2 = 0;
        f0 = f20;
        f16 = t86;
        f1 = f24;
        if (t86 < t88) {
            t89 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t89;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t90 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t90;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t91 = (u32)sub_1F4740();
        cnd_222c2c = t91 > ((r4 + 1) & 0xff);
        r0 = t91;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_222c2c) goto L_222bb0;
    }
    t92 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, r3, f20, f24, 0, 0, f2, f3);
    t93 = (u32)sub_1F2E98(fr + 0xe0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_1D63AC(fr + 0xdc);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r9;
    t95 = (u32)sub_1D62CC(0, 0xb11, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r9;
    t96 = (u32)sub_1D62CC(0, 0xb12, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t97 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_1D5F14(fr + 0xdc);
    t99 = (u32)sub_1F4758(1);
    t100 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f20);
    t101 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t102 = (u32)sub_1F3F0C(fr + 0x90);
    t103 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f17);
    t104 = (u32)sub_1F446C(0, 0, 0, 0, f17);
    t105 = (u32)sub_1CA624(1);
    t106 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t107 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t109 = xr.s0;
    t110 = xr.s1;
    t111 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t109, t110, 0, 0, 0.0f, 0.0f);
    return t111;
}

// 0x222d8c: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x222d8c, u32, sub_222D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(4, 1);
}

// 0x222da4: machine-generated draft
GFUNC(0x222da4, u32, sub_222DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x222da8: machine-generated draft
// not decompiled yet: sub_1F44C4
GFUNC(0x222da8, u32, sub_222DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)HAND(App_Counter(6));
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x10;
    t2 = (u32)sub_1F44C4(((t1 == 4) ? (0xb2c | (u32)((s32)0xb2c >> 9)) : 0xb2c), 0, 0, 0, 0.20000000298023224f, -0.05000000074505806f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t2;
}

// 0x222e18: machine-generated draft
GFUNC(0x222e18, u32, sub_222E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x222e1c: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DF888, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x222e1c, u32, sub_222E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t49{}, t50{};
    bool cnd_223040{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 750.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = 300.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, 300.0f, 750.0f, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r4 = 1;
    r0 = t24;
    r5 = fr + 0xf0;
    f16 = 0.0f;
    r6 = 1;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    f19 = 0.30000001192092896f;
    r8 = ((t24 > 1) ? (fr + 0x10) : r8);
    if (t24 > 1) {
    L_222fc4:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r8 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r8 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r8 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f17 = t29;
        f1 = f16;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_223040 = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_223040) goto L_222fc4;
    }
    t35 = (u32)sub_1F30A8(fr + 0xe0, 0x15, 1, r3, f18, f16, 0, 0, f2, f3);
    t36 = (u32)sub_1F2E98(fr + 0xe0, 1, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f16;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xb2b, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1F4758(1);
    t40 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t41 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t42 = (u32)sub_1F3F0C(fr + 0x90);
    t43 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t44 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t45 = (u32)sub_1CA624(1);
    t46 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t47 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t49 = xr.s0;
    t50 = xr.s1;
    t51 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t49, t50, 0, 0, 0.0f, 0.0f);
    return t51;
}

// 0x223198: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x223198, u32, sub_223198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(5, 1);
}

// 0x2231b0: machine-generated draft
GFUNC(0x2231b0, u32, sub_2231B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2231b4: machine-generated draft
// not decompiled yet: sub_162BAC, sub_162C60, sub_1D4DCC, sub_1DC8B8, sub_1E5E2C, sub_1E6090, sub_1E6410, sub_1EDF68, sub_1F3198, sub_1F44C4
GFUNC(0x2231b4, u32, sub_2231B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(128);   // 128 bytes of locals
    t2 = (u32)sub_1EDF68(*G<u16>(r0 + 4));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0xb68;
    f16 = 0.0f;
    f17 = -0.05000000074505806f;
    f0 = 0.20000000298023224f;
    r5 = 0;
    r6 = 0xff;
    r7 = 1;
    r0 = t2;
    if (t2 != 0) {
        *G<float>(fr + 0x4c) = f16;
        *G<float>(fr + 0x50) = f16;
        *G<float>(fr + 0x54) = f17;
        *G<u32>(fr + 0xc) = fr + 0x4c;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r7;
        r1 = 0;
        r0 = r8;
        r3 = 0;
        r2 = 0;
    } else {
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = f16;
        *G<float>(fr + 0x30) = f17;
        *G<u32>(fr + 0xc) = fr + 0x28;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r7;
        t3 = (u32)sub_1F44C4(0xb62, 0, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t5 = (u32)sub_1DC8B8(0xb63, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 0x19) = t5;
        r1 = 0;
        r0 = t5;
        f18 = f0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_1E6090(0, 0, 0, r3, 1.0f, 0.0f, 0, 0, 0.0f, f3);
            t7 = (u32)sub_162C60(0, 0, 0, 0, 1.0f, 1.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t8 = (u32)sub_1EDF68(0x2d);
            f19 = 1.0f;
            r0 = 0x60;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) goto L_223424;
            t9 = (u32)sub_1F3198(r0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f17;
            *G<u32>(fr + 0xc) = fr + 0x1c;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t11 = (u32)sub_1F44C4(0xb64, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f17;
            *G<u32>(fr + 0xc) = fr + 0x1c;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t13 = (u32)sub_1F44C4(0xb65, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t15 = (u32)sub_1F3198(0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f17;
            *G<u32>(fr + 0xc) = fr + 0x1c;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t17 = (u32)sub_1F44C4(0xb66, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f17;
            *G<u32>(fr + 0xc) = fr + 0x1c;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t19 = (u32)sub_1F44C4(0xb67, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t21 = (u32)sub_1F3198(0x1e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = xr.r1;
            r0 = t21;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2233a8:
            t23 = (u32)sub_1E6410(0xa9a, 0, 0, 0, f16, f1, 0, 0, f2, f3);
            t24 = (u32)sub_1D4DCC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = (u32)sub_1E5E2C(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_162BAC(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x34) = f16;
            *G<float>(fr + 0x38) = f16;
            *G<float>(fr + 0x3c) = f17;
            *G<u32>(fr + 0xc) = fr + 0x34;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t27 = (u32)sub_1F44C4(r8, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            return t27;
        L_223424:
            t29 = (u32)sub_1F3198(r0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = f16;
            *G<float>(fr + 0x18) = f17;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t31 = (u32)sub_1F44C4(0xaf7, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = f16;
            *G<float>(fr + 0x18) = f17;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t33 = (u32)sub_1F44C4(0xaf8, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t35 = (u32)sub_1F3198(0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = f16;
            *G<float>(fr + 0x18) = f17;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t37 = (u32)sub_1F44C4(0xaf9, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = f16;
            *G<float>(fr + 0x18) = f17;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t39 = (u32)sub_1F44C4(0xafa, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t41 = (u32)sub_1F3198(0x1e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t42 = xr.r1;
            r0 = t41;
            r1 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2233a8;
        }
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f17;
        *G<u32>(fr + 0xc) = fr + 0x40;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r7;
        r1 = 0;
        r0 = 0xb69;
        f0 = f18;
        r3 = 0;
        r2 = 0;
    }
    t43 = (u32)sub_1F44C4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t43;
}

// 0x2235b8: machine-generated draft
// not decompiled yet: sub_1D4E00
GFUNC(0x2235b8, u32, sub_2235B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x19);
    r1 = t1;
    if (t1 != 0) {
        return sub_1D4E00(r0);
    }
    return r0;
}

// 0x2235cc: machine-generated draft
GFUNC(0x2235cc, u32, sub_2235CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2235d0: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DF888, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x2235d0, u32, sub_2235D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t49{}, t50{};
    bool cnd_2237f4{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = -500.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 3850.0f;
    *G<float>(fr + 0xfc) = -500.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = 3300.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, -500.0f, 3300.0f, 0, 0, 3850.0f, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r4 = 1;
    r0 = t24;
    r5 = fr + 0xf0;
    f17 = 0.0f;
    r6 = ((t24 > 1) ? (fr + 0x10) : (fr + 0xfc));
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    r8 = 1;
    f19 = 0.30000001192092896f;
    if (t24 > 1) {
    L_223778:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r6 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r6 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f16 = t29;
        f1 = f17;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_2237f4 = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_2237f4) goto L_223778;
    }
    t35 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, r3, f18, f17, 0, 0, f2, f3);
    t36 = (u32)sub_1F2E98(fr + 0xe0, 4, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xb4b, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1F4758(1);
    t40 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t41 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t42 = (u32)sub_1F3F0C(fr + 0x90);
    t43 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t44 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t45 = (u32)sub_1CA624(1);
    t46 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t47 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t49 = xr.s0;
    t50 = xr.s1;
    t51 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t49, t50, 0, 0, 0.0f, 0.0f);
    return t51;
}

// 0x223950: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x223950, u32, sub_223950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(6, 1);
}

// 0x223968: machine-generated draft
GFUNC(0x223968, u32, sub_223968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22396c: machine-generated draft
// not decompiled yet: sub_1C99F8, sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1E3CCC, sub_1E5F0C, sub_1EDF68, sub_1EF490, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F5254, sub_1FB164, sub_1FCA48, sub_2035EC
GFUNC(0x22396c, u32, sub_22396C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t12{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t43{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t75{}, t77{}, t8{}, t9{};
    float t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t53{}, t73{}, t74{};
    const Frame fr(240);   // 240 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x60, t1);
    t3 = (u32)sub_1F30A8(fr + 0x60, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1F5254(fr + 0x70, *G<u32>(r0 + 8));
    t6 = (u32)HAND(App_Counter(5));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f19 = 1.0f;
    f17 = 0.5f;
    r6 = 1;
    r0 = t6;
    if (t6 == 5) {
        t8 = (u32)sub_1EDF68(*G<u16>(r4 + 4));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_223b08;
    }
    t9 = (u32)sub_1F4238(fr + 0x70);
    t10 = *G<float>(t9);
    t11 = *G<float>(t9 + 8);
    t12 = (u32)sub_1F4238(fr + 0x60);
    t13 = *G<float>(t12);
    t14 = *G<float>(t12 + 8);
    t15 = subf_1FCD28(0, 0, 0, 0, t13 - t10, t14 - t11, 0, 0, 0.0f, f3);
    *G<u32>(fr + 0) = r6;
    t16 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, t15 * 0.02454369328916073f, f17, *G<u32>(fr + 0));
    t17 = subf_1FCD28(0, 0, 0, 0, t10 - t13, t11 - t14, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    t18 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t17 * 0.02454369328916073f, f17, *G<u32>(fr + 0));
    r0 = t18;
    r14 = 0;
    f21 = t10;
    f22 = t11;
    f18 = t13;
    f20 = t14;
    r1 = 0;
    f23 = 0.02454369328916073f;
    r3 = 0;
    r2 = 0;
L_223a5c:
    t19 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t20 = (u32)sub_1F4BF8(fr + 0x10);
    t21 = (u32)sub_1F4B80(fr + 0x10);
    t22 = (u32)sub_1F4238(fr + 0x60);
    t23 = (u32)sub_1F4238(fr + 0x70);
    t24 = (u32)sub_1FB164(fr + 0xa0, t23, t22);
    t25 = (u32)sub_1E5F0C(fr + 0x10);
    t26 = (u32)sub_1FCA48(fr + 0xac, t25, fr + 0xa0);
    t27 = (u32)sub_1C99F8(fr + 0x10, fr + 0xac, 2, 0, 900.0f, f19);
    t28 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t29 = (u32)HAND(App_Counter(5));
    r2 = 0;
    r1 = 0;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    r5 = 0xb82;
    if (t29 != 5) goto L_223bd4;
    goto L_223bc0;
L_223b08:
    t30 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t31 = (u32)sub_1D4E18();
    t32 = (u32)sub_1F4758(0);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    t33 = (u32)sub_2035EC(fr + 0x70, fr + 0);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 300.0f;
    t34 = (u32)sub_1F3BFC(fr + 0x70, fr + 0);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = 3.1415927410125732f;
    *G<float>(fr + 8) = f16;
    t35 = (u32)sub_2035EC(fr + 0x60, fr + 0);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 450.0f;
    t36 = (u32)sub_1D6498(fr + 0, 3, 1);
    t37 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1D4E18();
    f18 = 0.30000001192092896f;
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_223a5c;
L_223bc0:
    t40 = (u32)sub_1EDF68(*G<u16>(r4 + 4));
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t40 == 0) ? 0xb83 : r5);
    if (t40 == 0) goto L_223bf8;
L_223bd4:
    t41 = (u32)HAND(App_Counter(5));
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 == 5) {
        t43 = (u32)sub_1EDF68(*G<u16>(r4 + 4));
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t43 != 0) ? 0xb84 : r5);
    }
L_223bf8:
    *G<float>(fr + 0x7c) = f16;
    *G<float>(fr + 0x80) = f16;
    *G<float>(fr + 0x84) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x7c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    t44 = (u32)sub_1F44C4(r5, 0, 0, 0, 0.20000000298023224f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t46 = (u32)HAND(App_Counter(5));
    r0 = t46;
    r7 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t46 == 5) {
        t48 = (u32)sub_1EDF68(*G<u16>(r4 + 4));
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t48 == 0) {
            t50 = (u32)sub_1E3CCC(*G<u16>(r4 + 4), 1);
            t52 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
            t53 = *G<float>(t52 + 0x14);
            *G<u32>(fr + 0x98) = *G<u32>(t52 + 0x18);
            *G<u32>(fr + 0x9c) = *G<u32>(t52 + 0x1c);
            *G<float>(fr + 0x94) = t53 - 200.0f;
            *G<float>(fr + 0x88) = f16;
            *G<float>(fr + 0x8c) = 4.71238899230957f;
            *G<float>(fr + 0x90) = f16;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t56 = (u32)sub_1F4CCC(fr + 0x70, fr + 0x88, 0, 0, 1.2000000476837158f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t57 = (u32)sub_1F446C(0, 0, 0, 0, 1.2000000476837158f);
            *G<u32>(fr + 0) = r7;
            t58 = (u32)sub_1F4E5C(fr + 0x70, fr + 0x94, 0, 0, 1.2000000476837158f, f16, *G<u32>(fr + 0));
            t59 = (u32)sub_1F4DE0(fr + 0x70);
            *G<float>(fr + 0x88) = f16;
            *G<float>(fr + 0x8c) = f16;
            *G<float>(fr + 0x90) = f16;
            r0 = t59;
            r1 = fr + 0x88;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f18 = 1.2000000476837158f;
            f0 = 1.2000000476837158f;
            goto L_223d6c;
        L_223d6c:
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r7;
            t60 = (u32)sub_1F4CCC(fr + 0x70, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t61 = (u32)sub_1F4DE0(fr + 0x70);
            t62 = (u32)sub_1F4238(fr + 0x70);
            t65 = (u32)sub_1EF490(*G<u32>(*G<u32>(r4 + 8) + 0x3c), t62);
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<float>(fr + 0x7c) = f16;
    *G<float>(fr + 0x80) = f16;
    *G<float>(fr + 0x84) = f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t66 = (u32)sub_1F4CCC(fr + 0x70, fr + 0x7c, 0, 0, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t67 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f19);
    t68 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t69 = (u32)sub_1F3F0C(fr + 0x10);
    t70 = (u32)sub_1F4758(1);
    t71 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t73 = xr.s0;
    t74 = xr.s1;
    t75 = (u32)sub_1F3DBC(fr + 0x70, 0, 0, 0, t73, t74, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_1F3E3C(fr + 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t77;
}

// 0x223e3c: machine-generated draft
GFUNC(0x223e3c, u32, sub_223E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x223e40: machine-generated draft
GFUNC(0x223e40, u32, sub_223E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x223e44: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1C9508, sub_1C9704, sub_1CA770, sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1DA488, sub_1DFEA8, sub_1DFF64, sub_1EDE78, sub_1EDFDC, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4150, sub_1F4238, sub_1F4248, sub_1F446C, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F5130, sub_1F5174, sub_1F518C, sub_1F5254
GFUNC(0x223e44, u32, sub_223E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t8{}, t9{};
    float t64{}, t65{};
    bool cnd_224060{}, cnd_22413c{};
    const Frame fr(352);   // 352 bytes of locals
    t2 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), 0x108));
    r6 = r0;
    r1 = 0;
    r11 = 0x2ef478;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r9 = 0;
    r7 = 1;
    r0 = t2;
    if (t2 == 1) goto L_224260;
    t3 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_1D4E18();
    t6 = (u32)sub_1F5254(fr + 0x108, *G<u32>(r6 + 0x14));
    t7 = (u32)sub_1F518C(fr + 0x108, 0, 0, 0, f16);
    t8 = (u32)sub_1DFF64(fr + 0x108, 0x4a, 0, 0, 0.0f);
    t9 = (u32)sub_1F5174();
    t10 = (u32)sub_1F5130(fr + 0xf8, t9);
    t11 = (u32)sub_1DFF64(fr + 0xf8, 1, 0, 0, 0.0f);
    t12 = (u32)sub_1DA488();
    t13 = (u32)sub_1F4758(0);
    t14 = (u32)sub_1F4238(fr + 0x108);
    *G<u32>(fr + 0x114) = *G<u32>(t14);
    *G<u32>(fr + 0x118) = *G<u32>(t14 + 4);
    *G<float>(fr + 0x11c) = *G<float>(t14 + 8) + 200.0f;
    t18 = (u32)sub_1D6498(fr + 0x114, 3, 1);
    t19 = (u32)sub_1F4248(1, 2, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x11c) = *G<float>(fr + 0x11c) - 50.0f;
    t21 = (u32)sub_1F3BFC(fr + 0xf8, fr + 0x114);
    t22 = (u32)sub_1DA488();
    t23 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_1D4E18();
    t25 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t26 = (u32)sub_1F4BF8(fr + 0x90);
    t27 = (u32)sub_1F4B80(fr + 0x90);
    *G<float>(fr + 0x120) = 2.9000000953674316f;
    *G<float>(fr + 0x124) = 137.0f;
    *G<float>(fr + 0x128) = -1151.4000244140625f;
    *G<float>(fr + 0xe8) = 2.9000000953674316f;
    *G<float>(fr + 0xec) = 486.0f;
    *G<float>(fr + 0xf0) = -234.0f;
    t28 = (u32)sub_1F3FDC(fr + 0x90, fr + 0xe8, fr + 0x120, 2, f17, 486.0f, 0, 0, -234.0f, 0.0f);
    t29 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r9;
    t30 = (u32)sub_1CA770(0xb8e, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = (u32)sub_1F30A8(fr + 0x108, 0x4c, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1F446C(0, 0, 0, 0, f17);
    t33 = (u32)sub_1F30A8(fr + 0xf8, 0x1d, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_1F4150(fr + 0x108, 0x3e);
    t35 = (u32)sub_1F446C(0, 0, 0, 0, 0.6000000238418579f);
    t36 = (u32)sub_1F4758(0);
    t37 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t38 = (u32)sub_1F4740();
    f18 = 0.6000000238418579f;
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    r8 = fr + 0x10;
    if (t38 > 1) {
    L_224060:
        t39 = (u32)sub_1F4724(r4);
        t40 = (u32)sub_1F4714(r8 + (r4 << 4), t39);
        t41 = (u32)sub_1DFF64(r8 + (r4 << 4), 1, 0, 0, f0);
        t42 = (u32)sub_1F30A8(r8 + (r4 << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t43 = (u32)sub_1F4740();
        cnd_224060 = t43 > ((r4 + 1) & 0xff);
        r0 = t43;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_224060) goto L_224060;
    }
    t44 = (u32)sub_1DFEA8(fr + 0xf8);
    t45 = (u32)sub_1C9704(0, fr + 0xf8, 0x108, fr + 0x90, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t47 = (u32)sub_1B5BA0(*G<u32>(r11), 0x43, 1);
    t48 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t48;
    r1 = t48;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    if (t48 != 0) {
        t49 = (u32)sub_1EDE78(0);
        *G<u16>(r0 + 4) = 0xdd;
        *G<u32>(r0 + 8) = t49;
        *G<u32>(r0) = 0x2df2f4;
        r4 = r0;
        r1 = r0;
        r2 = 0x2df2f4;
        r14 = 0;
        r0 = t49;
    }
    t51 = (u32)sub_1EDFDC(*G<u32>(r6 + 0x1c), r1);
    t52 = (u32)sub_1F4740();
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if (t52 > 1) {
    L_22413c:
        t53 = (u32)sub_1F4724(r4);
        t54 = (u32)sub_1F4714(r8 + (r4 << 4), t53);
        t55 = (u32)sub_1F30A8(r8 + (r4 << 4), 1, 0, r3, f17, f16, 0, 0, f2, f3);
        *G<float>(fr + 0xdc) = f16;
        *G<float>(fr + 0xe0) = f16;
        *G<float>(fr + 0xe4) = f16;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r9;
        t56 = (u32)sub_1F4CCC(r8 + (r4 << 4), fr + 0xdc, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t57 = (u32)sub_1F4740();
        cnd_22413c = t57 > ((r4 + 1) & 0xff);
        r0 = t57;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22413c) goto L_22413c;
    }
    t58 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, r3, f17);
    t59 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t60 = (u32)sub_1F3F0C(fr + 0x90);
    t61 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t62 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t64 = xr.s0;
    t65 = xr.s1;
    t66 = (u32)sub_1F3E3C(fr + 0xf8, 0, 0, 0, t64, t65, 0, 0, 0.0f, 0.0f);
    t67 = xr.r1;
    r2 = 0;
    r1 = t67;
    r0 = fr + 0x108;
    r3 = 0;
    r14 = 0;
L_22420c:
    t68 = (u32)sub_1F3DBC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t68;
L_224260:
    t70 = (u32)HAND(App_Counter(8));
    *G<u32>(r6 + 8) = ((t70 == 5) ? 0xb90 : ((t70 != 5) ? 0xb8f : t70));
    t71 = (u32)sub_1C9508(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t73 = (u32)sub_1F5254(fr + 8, *G<u32>(r6 + 0x14));
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = f16;
    *G<float>(fr + 0x1c) = f16;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r9;
    t74 = (u32)sub_1F4CCC(fr + 8, fr + 0x14, 0, 0, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = fr + 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_22420c;
}

// 0x2242c8: machine-generated draft
GFUNC(0x2242c8, u32, sub_2242C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2242cc: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DB760, sub_1DF888, sub_1DFF64, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x2242cc, u32, sub_2242CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t50{}, t51{};
    bool cnd_2244ec{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 2050.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = 1600.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, 1600.0f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r5 = 3;
    r0 = t24;
    r4 = 1;
    f16 = 0.0f;
    r6 = ((t24 > 1) ? (fr + 0x10) : (fr + 0xfc));
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    r8 = 1;
    f19 = 0.30000001192092896f;
    if (t24 > 1) {
    L_224470:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r6 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r6 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f17 = t29;
        f1 = f16;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_2244ec = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_2244ec) goto L_224470;
    }
    t35 = (u32)sub_1F4708(fr + 0xe0, 0, 3, 0, 2.5f, f1, 0, 0, f2, f3);
    t36 = (u32)sub_1F30A8(fr + 0xe0, 0x18, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f16;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xb81, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1DB760(fr + 0xe0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_1F4758(1);
    t41 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t42 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t43 = (u32)sub_1F3F0C(fr + 0x90);
    t44 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t45 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t46 = (u32)sub_1CA624(1);
    t47 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t48 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t50 = xr.s0;
    t51 = xr.s1;
    t52 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t50, t51, 0, 0, 0.0f, 0.0f);
    return t52;
}

// 0x224654: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x224654, u32, sub_224654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(7, 1);
}

// 0x22466c: machine-generated draft
GFUNC(0x22466c, u32, sub_22466C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x224670: machine-generated draft
// not decompiled yet: sub_12B420, sub_19D87C, sub_1D5F14, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1DFCB4, sub_1ED66C, sub_1EDF68, sub_1F1F48, sub_1F446C, sub_1F44C4, sub_2756AC, sub_276764
GFUNC(0x224670, u32, sub_224670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t6{}, t7{}, t8{};
    float t14{}, t9{};
    bool cnd_22472c{}, cnd_224750{};
    const Frame fr(120);   // 120 bytes of locals
    t2 = (u32)sub_2756AC();
    r4 = r0;
    r8 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = -0.05000000074505806f;
    f18 = 0.20000000298023224f;
    f17 = 0.0f;
    r6 = 0xff;
    r5 = 1;
    r7 = 0;
    r0 = t2;
    if (t2 == 0) goto L_2247b0;
    *G<float>(fr + 0x1c) = f17;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f16;
    *G<u32>(fr + 0xc) = fr + 0x1c;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r7;
    t3 = *G<u32>(r4 + 8);
    t4 = *G<u32>(r4 + 0xc);
    t6 = (u32)sub_1F44C4(t3, t4, *G<u32>(r4 + 0x10), 0, f18, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2246d8:
    t8 = *G<u32>(r4 + 0x14);
    t9 = *G<float>(r4 + 0x1c);
    t10 = *G<u32>(t8 + 0x10);
    t11 = *G<u32>(t8 + 0x30);
    t12 = *G<u32>(t10 + 0x10);
    r0 = t12;
    f16 = t9;
    f18 = 0.5f;
    r6 = 0;
    r4 = t10;
    r5 = t11;
    if ((t12 & 8) != 0) {
        t13 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r14 = 0;
    }
    t14 = *G<float>(r4 + 0x34);
    t15 = *G<u32>(r4 + 0x30);
    t16 = *G<u32>(r4 + 0x38);
    f2 = t14;
    r12 = t15;
    r4 = r4 + 0x30;
    r0 = 0x40490fdb;
    f3 = f16 - t14;
    r3 = t16;
    f0 = 6.2831854820251465f;
    r1 = f2u((f16 - t14));
    if ((s32)f2u((f16 - t14)) > (s32)0x40490fdb) {
    L_22472c:
        cnd_22472c = (s32)f2u((f16 - (f2 + f0))) > (s32)r0;
        f3 = f16 - (f2 + f0);
        r1 = f2u((f16 - (f2 + f0)));
        f2 = f2 + f0;
        if (cnd_22472c) goto L_22472c;
    }
    r0 = 0xc0490fdb;
    r1 = f2u(f3);
    if (f2u(f3) > 0xc0490fdb) {
    L_224750:
        cnd_224750 = f2u((f16 - (f2 - f0))) > r0;
        f3 = f16 - (f2 - f0);
        r1 = f2u((f16 - (f2 - f0)));
        f2 = f2 - f0;
        if (cnd_224750) goto L_224750;
    }
    *G<float>(fr + 0x28) = f17;
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = f17;
    *G<u32>(fr + 0x34) = r12;
    *G<float>(fr + 0x38) = f2;
    *G<u32>(fr + 0x3c) = r3;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t17 = (u32)sub_1DFCB4(r5, fr + 0x34, fr + 0x28, r6, f18, f17, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t17;
L_2247b0:
    t18 = (u32)sub_1D63AC(fr + 0x18);
    t20 = (u32)sub_1EDF68(*G<u16>(r4 + 4));
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r7;
        t21 = (u32)sub_1D62CC(0, 0xb9c, 0, 0, f18, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t21;
        r14 = 0;
    }
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x14) = r7;
    t23 = (u32)sub_276764(0, fr + 0x10, fr + 0x14);
    t24 = *G<u32>(fr + 0x14);
    t25 = *G<u32>(fr + 0x10);
    r0 = t24 - t25;
    r2 = t25;
    r1 = t24;
    r3 = 0;
    r14 = 0;
    if ((s32)(t24 - t25) <= (s32)0) {
        *G<u8>(r4 + 0x20) = r5;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r7;
        t26 = (u32)sub_1D62CC(0, 0xb9e, 0, 0, f18, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_1F446C(0, 0, 0, 0, 0.30000001192092896f);
        t30 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x16, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_1F1F48(0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x28) = f17;
        *G<float>(fr + 0x2c) = f17;
        *G<float>(fr + 0x30) = f16;
        *G<u32>(fr + 0xc) = fr + 0x28;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r7;
        t33 = *G<u32>(r4 + 8);
        t34 = *G<u32>(r4 + 0xc);
        t36 = (u32)sub_1F44C4(t33, t34, *G<u32>(r4 + 0x10), 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t37 = xr.r1;
        r8 = fr + 4;
        r3 = 0;
        r1 = t37;
        r2 = 0;
        r0 = t36;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x3c) = r0;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x34) = r1;
        *G<u32>(fr + 0x38) = r2;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r7;
        t38 = (u32)sub_19D87C(0, 0xb9d, fr + 0x34, 3, f18, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t39 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r8 = fr + 4;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t39;
        r14 = 0;
    }
    t40 = (u32)sub_1D5F14(fr + 0x18);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2246d8;
}

// 0x224938: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_2756F8
GFUNC(0x224938, u32, sub_224938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 0x20);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2756F8(0, 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1D4E00(r4);
}

// 0x22496c: machine-generated draft
GFUNC(0x22496c, u32, sub_22496C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x224970: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DF888, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x224970, u32, sub_224970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t49{}, t50{};
    bool cnd_224b94{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 1200.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = 750.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, 750.0f, 1200.0f, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r4 = 1;
    r0 = t24;
    r5 = fr + 0xf0;
    f16 = 0.0f;
    r6 = 1;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    f19 = 0.30000001192092896f;
    r8 = ((t24 > 1) ? (fr + 0x10) : r8);
    if (t24 > 1) {
    L_224b18:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r8 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r8 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r8 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f17 = t29;
        f1 = f16;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_224b94 = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_224b94) goto L_224b18;
    }
    t35 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, r3, f18, f16, 0, 0, f2, f3);
    t36 = (u32)sub_1F2E98(fr + 0xe0, 3, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f16;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xb91, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1F4758(1);
    t40 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t41 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t42 = (u32)sub_1F3F0C(fr + 0x90);
    t43 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t44 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t45 = (u32)sub_1CA624(1);
    t46 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t47 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t49 = xr.s0;
    t50 = xr.s1;
    t51 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t49, t50, 0, 0, 0.0f, 0.0f);
    return t51;
}

// 0x224cec: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x224cec, u32, sub_224CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(8, 1);
}

// 0x224d04: machine-generated draft
GFUNC(0x224d04, u32, sub_224D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x224d08: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DB760, sub_1DF888, sub_1DFF64, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x224d08, u32, sub_224D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t50{}, t51{};
    bool cnd_224f2c{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = 2250.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 3100.0f;
    *G<float>(fr + 0xfc) = 2250.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = 2650.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, 2250.0f, 2650.0f, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r5 = 3;
    r0 = t24;
    r4 = 1;
    f17 = 0.0f;
    r6 = ((t24 > 1) ? (fr + 0x10) : (fr + 0xfc));
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    r8 = 1;
    f19 = 0.30000001192092896f;
    if (t24 > 1) {
    L_224eb0:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r6 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r6 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f16 = t29;
        f1 = f17;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_224f2c = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_224f2c) goto L_224eb0;
    }
    t35 = (u32)sub_1F4708(fr + 0xe0, 0, 3, 0, 2.5f, f1, 0, 0, f2, f3);
    t36 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xbec, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1DB760(fr + 0xe0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_1F4758(1);
    t41 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t42 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t43 = (u32)sub_1F3F0C(fr + 0x90);
    t44 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t45 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t46 = (u32)sub_1CA624(1);
    t47 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t48 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t50 = xr.s0;
    t51 = xr.s1;
    t52 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t50, t51, 0, 0, 0.0f, 0.0f);
    return t52;
}

// 0x22509c: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x22509c, u32, sub_22509C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(9, 1);
}

// 0x2250b4: machine-generated draft
GFUNC(0x2250b4, u32, sub_2250B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2250b8: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DB760, sub_1DF888, sub_1DFF64, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x2250b8, u32, sub_2250B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t50{}, t51{};
    bool cnd_2252d8{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 3800.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = 3350.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, 3350.0f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r5 = 3;
    r0 = t24;
    r4 = 1;
    f16 = 0.0f;
    r6 = ((t24 > 1) ? (fr + 0x10) : (fr + 0xfc));
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    r8 = 1;
    f19 = 0.30000001192092896f;
    if (t24 > 1) {
    L_22525c:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r6 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r6 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f17 = t29;
        f1 = f16;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_2252d8 = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_2252d8) goto L_22525c;
    }
    t35 = (u32)sub_1F30A8(fr + 0xe0, 0x18, 1, r3, f18, f16, 0, 0, f2, f3);
    t36 = (u32)sub_1F4708(fr + 0xe0, 0, 0, 0, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f16;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xbf3, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1DB760(fr + 0xe0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_1F4758(1);
    t41 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t42 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t43 = (u32)sub_1F3F0C(fr + 0x90);
    t44 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t45 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t46 = (u32)sub_1CA624(1);
    t47 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t48 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t50 = xr.s0;
    t51 = xr.s1;
    t52 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t50, t51, 0, 0, 0.0f, 0.0f);
    return t52;
}

// 0x225444: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x225444, u32, sub_225444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(0xa, 1);
}

// 0x22545c: machine-generated draft
GFUNC(0x22545c, u32, sub_22545C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x225460: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1C99F8, sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1E3CCC, sub_1E5F0C, sub_1EDF68, sub_1EF490, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F5254, sub_1FB164, sub_1FCA48, sub_2035EC
GFUNC(0x225460, u32, sub_225460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t11{}, t12{}, t15{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t77{}, t79{}, t82{}, t9{};
    float t13{}, t14{}, t16{}, t17{}, t18{}, t20{}, t75{}, t76{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x68, t1);
    t3 = (u32)sub_1F30A8(fr + 0x68, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1F5254(fr + 0x5c, *G<u32>(r0 + 8));
    t7 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), 0x109));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 0.0f;
    f23 = 1.0f;
    r8 = 0x2ef478;
    r9 = 0x109;
    f24 = 0.02454369328916073f;
    f22 = 0.5f;
    f21 = 4.71238899230957f;
    r10 = 0x10a;
    r7 = 1;
    r0 = t7;
    if (t7 != 0) {
        t9 = (u32)HAND(App_FlagPair(*G<u32>(r8), r10));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t11 = (u32)sub_1EDF68(*G<u16>(r4 + 4));
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 0) goto L_225658;
        }
    }
    t12 = (u32)sub_1F4238(fr + 0x5c);
    t13 = *G<float>(t12);
    t14 = *G<float>(t12 + 8);
    t15 = (u32)sub_1F4238(fr + 0x68);
    t16 = *G<float>(t15);
    t17 = *G<float>(t15 + 8);
    t18 = subf_1FCD28(0, 0, 0, 0, t16 - t13, t17 - t14, 0, 0, 0.0f, f3);
    *G<u32>(fr + 0) = r7;
    t19 = (u32)sub_1F3F90(fr + 0x5c, 0, 0, 0, t18 * f24, f22, *G<u32>(fr + 0));
    t20 = subf_1FCD28(0, 0, 0, 0, t13 - t16, t14 - t17, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t21 = (u32)sub_1F3F90(fr + 0x68, 0, 0, 0, t20 * f24, f22, *G<u32>(fr + 0));
    r0 = t21;
    r14 = 0;
    f18 = t13;
    f19 = t14;
    f16 = t16;
    f17 = t17;
    r1 = 0;
    r3 = 0;
    r2 = 0;
L_225578:
    t22 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t23 = (u32)sub_1F4BF8(fr + 0x10);
    t24 = (u32)sub_1F4B80(fr + 0x10);
    t25 = (u32)sub_1F4238(fr + 0x68);
    t26 = (u32)sub_1F4238(fr + 0x5c);
    t27 = (u32)sub_1FB164(fr + 0x9c, t26, t25);
    t28 = (u32)sub_1E5F0C(fr + 0x10);
    t29 = (u32)sub_1FCA48(fr + 0xa8, t28, fr + 0x9c);
    t30 = (u32)sub_1C99F8(fr + 0x10, fr + 0xa8, 2, 0, 900.0f, f23);
    t31 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t33 = (u32)HAND(App_FlagPair(*G<u32>(r8), r9));
    r2 = 0;
    r1 = 0;
    r0 = t33;
    r3 = 0;
    r14 = 0;
    r5 = t25;
    r6 = 0;
    if (t33 == 0) goto L_225710;
    t35 = (u32)HAND(App_FlagPair(*G<u32>(r8), r10));
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) goto L_225710;
    t37 = (u32)sub_1EDF68(*G<u16>(r4 + 4));
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t37 != 0) ? 0xbff : ((t37 == 0) ? 0xbfe : r5));
    r6 = ((t37 == 0) ? 1 : r6);
    goto L_225728;
L_225658:
    t38 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t39 = (u32)sub_1D4E18();
    t40 = (u32)sub_1F4758(0);
    *G<float>(fr + 0) = f20;
    *G<float>(fr + 4) = f21;
    *G<float>(fr + 8) = f20;
    t41 = (u32)sub_2035EC(fr + 0x5c, fr + 0);
    *G<float>(fr + 0) = 490.0f;
    *G<float>(fr + 4) = f20;
    *G<float>(fr + 8) = 1500.0f;
    t42 = (u32)sub_1F3BFC(fr + 0x5c, fr + 0);
    *G<float>(fr + 0) = f20;
    *G<float>(fr + 4) = 1.5707963705062866f;
    *G<float>(fr + 8) = f20;
    t43 = (u32)sub_2035EC(fr + 0x68, fr + 0);
    *G<float>(fr + 0) = 340.0f;
    *G<float>(fr + 4) = f20;
    *G<float>(fr + 8) = 1500.0f;
    t44 = (u32)sub_1D6498(fr + 0, 0, 1);
    t45 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_1D4E18();
    f17 = 0.30000001192092896f;
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 1500.0f;
    goto L_225578;
L_225710:
    t48 = (u32)HAND(Object_Lookup(*G<u32>(r8), 0x4a));
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t48 != 0) ? 0xbfd : r5);
    if (t48 == 0) goto L_225960;
L_225728:
    *G<float>(fr + 0x90) = f20;
    *G<float>(fr + 0x94) = f20;
    *G<float>(fr + 0x98) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x90;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    t49 = (u32)sub_1F44C4(r5, 0, 0, 0, 0.20000000298023224f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t50 = xr.r1;
    f16 = f20;
    r0 = t49;
    r8 = 0;
    r9 = fr + 4;
    r1 = t50;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (r6 != 0) {
        t52 = (u32)sub_1E3CCC(*G<u16>(r4 + 4), 1);
        t54 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
        *G<u32>(fr + 0x84) = *G<u32>(t54 + 0x14);
        *G<u32>(fr + 0x88) = *G<u32>(t54 + 0x18);
        *G<float>(fr + 0x8c) = *G<float>(t54 + 0x1c) - 200.0f;
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = 3.1415927410125732f;
        *G<float>(fr + 0x80) = f16;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r8;
        t58 = (u32)sub_1F4CCC(fr + 0x5c, fr + 0x78, 0, 0, 1.2000000476837158f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t59 = (u32)sub_1F446C(0, 0, 0, 0, 1.2000000476837158f);
        *G<u32>(fr + 0) = r8;
        t60 = (u32)sub_1F4E5C(fr + 0x5c, fr + 0x84, 0, 0, 1.2000000476837158f, f16, *G<u32>(fr + 0));
        t61 = (u32)sub_1F4DE0(fr + 0x5c);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f21;
        *G<float>(fr + 0x80) = f16;
        r0 = t61;
        r1 = fr + 0x78;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = 1.2000000476837158f;
        f0 = 1.2000000476837158f;
        goto L_225890;
    L_225890:
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r8;
        t62 = (u32)sub_1F4CCC(fr + 0x5c, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t63 = (u32)sub_1F4DE0(fr + 0x5c);
        t64 = (u32)sub_1F4238(fr + 0x5c);
        t67 = (u32)sub_1EF490(*G<u32>(*G<u32>(r4 + 8) + 0x3c), t64);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f21;
    *G<float>(fr + 0x98) = f16;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r8;
    t68 = (u32)sub_1F4CCC(fr + 0x5c, fr + 0x90, 0, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t69 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f23);
    t70 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t71 = (u32)sub_1F3F0C(fr + 0x10);
    t72 = (u32)sub_1F4758(1);
    t73 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t75 = xr.s0;
    t76 = xr.s1;
    t77 = (u32)sub_1F3DBC(fr + 0x5c, 0, 0, 0, t75, t76, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_1F3E3C(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t79;
L_225960:
    t82 = (u32)sub_1B5BA0(*G<u32>(r8), 0x4a, 1);
    r5 = 0xbfc;
    r0 = t82;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_225728;
}

// 0x225984: machine-generated draft
GFUNC(0x225984, u32, sub_225984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x225988: machine-generated draft
GFUNC(0x225988, u32, sub_225988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22598c: machine-generated draft
// not decompiled yet: sub_1CA528, sub_1D253C, sub_1D2550, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1D83AC, sub_1DA308, sub_1DA3D0, sub_1DA488, sub_1DF878, sub_1DFEC8, sub_1E0070, sub_1E5E2C, sub_1E5EB4, sub_1E5F0C, sub_1E5F18, sub_1E6008, sub_1E6090, sub_1E89EC, sub_1ED66C, sub_1EDCC0, sub_1F2F44, sub_1F30A8, sub_1F3198, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F4150, sub_1F4238, sub_1F4248, sub_1F446C, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4C48, sub_1F5130, sub_1F5174, sub_2035EC, sub_2035F4
GFUNC(0x22598c, u32, sub_22598C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t4{}, t40{}, t43{}, t44{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t93{}, t94{}, t98{};
    float t37{}, t38{}, t39{}, t41{}, t42{}, t45{}, t96{}, t97{};
    bool cnd_225c2c{}, cnd_225c90{}, cnd_225ddc{};
    const Frame fr(344);   // 344 bytes of locals
    t1 = *G<u8>(0x2ef5a0);
    r0 = t1;
    r6 = 0x2d1b38;
    f17 = 0.30000001192092896f;
    f18 = 1.0f;
    f22 = 0.0f;
    if (t1 != 0) {
        t2 = (u32)sub_1D2550(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1D253C(*G<u16>(0x2ef60c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_225aa4;
        t6 = (u32)sub_1E6090(0, 0, 0, r3, *G<float>(r6), 0.0f, 0, 0, 0.0f, f3);
        t8 = (u32)sub_1F446C(0, 0, 0, 0, *G<float>(r6));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t9 = (u32)sub_1D4E64(0, 0, 0, 0, f17, f1, 0, 0, f2, f3);
        t10 = (u32)sub_1D4E18();
        t11 = (u32)sub_1DA488();
        t12 = (u32)sub_1F5174();
        t13 = (u32)sub_1F5130(fr + 0xf8, t12);
        t14 = (u32)sub_1F4238(fr + 0xf8);
        *G<u32>(fr + 0xe0) = *G<u32>(t14);
        *G<u32>(fr + 0xe4) = *G<u32>(t14 + 4);
        *G<u32>(fr + 0xe8) = *G<u32>(t14 + 8);
        t18 = (u32)sub_1D6498(fr + 0xe0, 1, 1);
        t19 = (u32)sub_1F4248(1, 0, 0, 0, f18, f22, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_1F3BFC(fr + 0xf8, fr + 0xe0);
        t22 = (u32)sub_1E6090(0, 0, 0, 0, *G<float>(r6), 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_1D4DE0(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_1D4E18();
        t25 = (u32)sub_1F3E3C(fr + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_225aa4:
    t27 = (u32)sub_1F3198(0x23, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t29 = (u32)sub_1EDCC0(fr + 0xd4);
    t30 = (u32)sub_1EDCC0(fr + 0xec);
    t31 = (u32)sub_1E6008(fr + 0xd4, 0x50b5a9df, 0x1b574c00, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1E6008(fr + 0xec, 0x50b5a9df, 0x15578800, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_1DFEC8(*G<u32>(fr + 0xf0), 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1F4C48(fr + 0x88, 0, 1);
    t36 = (u32)sub_1E5F18(fr + 0x88);
    t37 = *G<float>(t36);
    t38 = *G<float>(t36 + 4);
    t39 = *G<float>(t36 + 8);
    t40 = (u32)sub_1E5F0C(fr + 0x88);
    t41 = *G<float>(t40 + 4);
    t42 = *G<float>(t40 + 8);
    *G<float>(fr + 0x108) = t37;
    *G<float>(fr + 0x10c) = t38 - 600.0f;
    *G<float>(fr + 0x110) = t39 - 900.0f;
    t43 = (u32)sub_1F3BFC(fr + 0xd4, fr + 0x108);
    t44 = (u32)sub_1F3BFC(fr + 0xec, fr + 0x108);
    t45 = subf_1FCD28(0, 0, 0, 0, t38 - t41, t39 - t42, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = 6.2831854820251465f - t45 * 0.02454369328916073f;
    *G<float>(fr + 0x118) = f22;
    *G<float>(fr + 0x11c) = f22;
    t46 = (u32)sub_2035EC(fr + 0xd4, fr + 0x114);
    t48 = *G<u32>(*G<u32>(fr + 0xd8) + 0x10);
    t49 = *G<u32>(t48 + 0x10);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t48;
    f23 = t37;
    f19 = t38;
    f16 = t39;
    f20 = t41;
    f21 = t42;
    if ((t49 & 8) != 0) {
        t50 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t50;
        r2 = 0;
        r14 = 0;
    }
    t51 = (u32)sub_2035EC(fr + 0xec, r4 + 0x30);
    t52 = (u32)sub_1F30A8(fr + 0xd4, 0, 1, 0, f18, f22, 0, 0, 0.0f, 0.0f);
    t53 = (u32)HAND(VecCtor(fr + 8, 0x1edce0, 0x10, 8));
    t54 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = 0x2ef478;
    f16 = ((t54 > 0) ? 10.0f : f16);
    r8 = ((t54 > 0) ? (fr + 8) : r8);
    if (t54 > 0) {
    L_225c2c:
        t55 = (u32)sub_1F4724(r4);
        t56 = (u32)sub_1F4714(r8 + (r4 << 4), t55);
        t58 = (u32)sub_1F3F60(*G<u32>(r7), r4);
        t59 = (u32)sub_1F4708(r8 + (r4 << 4), 0, 1, 0, f16, f1, 0, 0, f2, f3);
        t60 = (u32)sub_1F4740();
        cnd_225c2c = t60 > ((r4 + 1) & 0xff);
        r0 = t60;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_225c2c) goto L_225c2c;
    }
    t61 = (u32)sub_1F4740();
    r4 = 0;
    r0 = t61;
    r14 = 0;
    f16 = ((t61 > 0) ? f22 : f16);
    if (t61 > 0) {
    L_225c90:
        t62 = (u32)sub_1F4724(r4);
        t63 = (u32)sub_1D83AC(t62, 1, 0, 0, f16);
        *G<float>(fr + 0xe0) = f16;
        *G<float>(fr + 0xe4) = f16;
        *G<float>(fr + 0xe8) = f16;
        t64 = (u32)sub_2035F4(t62, fr + 0xe0);
        t65 = (u32)sub_1E0070(t62, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_1F2F44(t62, 0x15, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_1F4740();
        cnd_225c90 = t67 > ((r4 + 1) & 0xff);
        r0 = t67;
        r1 = 0;
        r14 = 0;
        r5 = t62;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_225c90) goto L_225c90;
    }
    t68 = (u32)sub_1F4150(fr + 0xd4, 0x3e);
    t69 = *G<u32>(fr + 0xd8);
    t70 = *G<u32>(fr + 0xd8);
    t72 = (u32)sub_1DFEC8(t70, 0, 0, 0, -*G<float>(t69 + 0x24), 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_1F446C(0, 0, 0, 0, 2.0f);
    t74 = (u32)sub_1E5EB4(fr + 0xd4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_1E5EB4(fr + 0xec, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_1E5E2C(0, 0, 0, 0, *G<float>(r6), 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_1D4E64(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_1D4E18();
    r1 = 0;
    r0 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t69;
    goto L_225dc8;
L_225dc8:
    t80 = (u32)sub_1F4740();
    r4 = 0;
    r0 = t80;
    r14 = 0;
    if (t80 > 0) {
    L_225ddc:
        t81 = (u32)sub_1F4724(r4);
        t82 = (u32)sub_1D83AC(t81, 0, 0, 0, f22);
        t83 = (u32)sub_1F4740();
        cnd_225ddc = t83 > ((r4 + 1) & 0xff);
        r0 = t83;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_225ddc) goto L_225ddc;
    }
    t84 = (u32)sub_1DA3D0();
    t85 = (u32)sub_1F4758(1);
    t86 = (u32)sub_1DA308(fr + 0x88, 0, 0, 0, f22);
    t87 = (u32)sub_1F3F0C(fr + 0x88);
    t88 = (u32)sub_1E89EC(0xd);
    *G<u32>(fr + 0) = 0;
    t90 = (u32)sub_1CA528(*G<u32>(r7) + 0x3fc, 5, 0x3b9dd4f7, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t91 = (u32)sub_1DF878(3);
    t93 = (u32)HAND(VecDtor(fr + 8, 0x1f3e3c, 0x10, 8));
    t94 = (u32)sub_1F3EAC(fr + 0x88, 0, 0, 0, 0.0f, 0.0f);
    t96 = xr.s0;
    t97 = xr.s1;
    t98 = (u32)sub_1F3DBC(fr + 0xec, 0, 0, 0, t96, t97, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_1F3DBC(fr + 0xd4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t100;
}

// 0x225ebc: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1ED628
GFUNC(0x225ebc, u32, sub_225EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_225ee0{}, cnd_226014{};
    t1 = (u32)sub_1ED628(0xb, 0xf);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x2ec8d0;
    r8 = 0x2ef478;
    r7 = 0;
    r4 = 0;
    r9 = 1;
L_225ee0:
    t3 = *G<u32>(r10);
    t5 = *G<u32>(*G<u32>(t3 + 0x5ec));
    if (t5 > r4) { *G<u32>(t3 + 0x5f4) = r4; }
    if (t5 > r4) { *G<u8>(t3 + 0x5fc) = r9; }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x5e8, ((t5 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t3 + 0x5f8) = t6;
    t8 = (u32)HAND(App_Field2d(*G<u32>(r8) + 0x3fc));
    t9 = (u32)HAND(App_Counter(t8));
    t10 = *G<u16>(t6 + 6);
    cnd_225ee0 = (s32)(r4 + 1) < (s32)0xc;
    r0 = t9;
    r1 = t10;
    r5 = t3 + 0x5e8;
    r2 = 0;
    r14 = 0;
    r6 = t6;
    r3 = 0;
    r7 = ((t9 == t10) ? r4 : r7);
    r4 = r4 + 1;
    if (cnd_225ee0) goto L_225ee0;
    t11 = *G<u32>(r10);
    t13 = *G<u32>(*G<u32>(t11 + 0x5ec));
    if (t13 > r7) { *G<u32>(t11 + 0x5f4) = r7; }
    if (t13 > r7) { *G<u8>(t11 + 0x5fc) = r9; }
    t14 = (u32)HAND(Cursor_ElementAddr(t11 + 0x5e8, ((t13 <= r7) ? 0xffffffff : r7)));
    *G<u32>(t11 + 0x5f8) = t14;
    t15 = *G<u16>(t14);
    t16 = *G<u32>(r10);
    t18 = *G<u32>(*G<u32>(t16 + 0x5ec));
    if (t18 > r7) { *G<u32>(t16 + 0x5f4) = r7; }
    if (t18 > r7) { *G<u8>(t16 + 0x5fc) = r9; }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0x5e8, ((t18 <= r7) ? 0xffffffff : r7)));
    *G<u32>(t16 + 0x5f8) = t19;
    t20 = *G<u16>(t19 + 2);
    r0 = t19;
    r1 = 0;
    r4 = t15;
    r2 = 0;
    r14 = 0;
    r5 = t15;
    r6 = t20;
    if ((s32)t15 < (s32)t20) {
    L_225fc4:
        t21 = *G<u32>(r10);
        t23 = *G<u32>(*G<u32>(t21 + 0x5d0));
        if (t23 > r4) { *G<u32>(t21 + 0x5d8) = r4; }
        if (t23 > r4) { *G<u8>(t21 + 0x5e0) = r9; }
        t24 = (u32)HAND(Cursor_ElementAddr(t21 + 0x5cc, ((t23 <= r4) ? 0xffffffff : r4)));
        *G<u32>(t21 + 0x5dc) = t24;
        t25 = *G<u8>(t24 + 2);
        r0 = t25;
        r1 = 0;
        r5 = t21 + 0x5cc;
        r2 = 0;
        r14 = 0;
        if ((t25 & 1) != 0) {
            t27 = (u32)sub_1B5BA0(*G<u32>(r8), 0x26, 1);
            r0 = t27;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_226014 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_226014) goto L_225fc4;
    }
    return r0;
}

// 0x22602c: machine-generated draft
GFUNC(0x22602c, u32, sub_22602C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x226030: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DF888, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x226030, u32, sub_226030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t49{}, t50{};
    bool cnd_226250{};
    const Frame fr(328);   // 328 bytes of locals
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 2250.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = 1800.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, 1800.0f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 3, 1, 1, 100.0f);
    t7 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t8 = (u32)sub_1C9B70(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0xfc, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1F4DE0(fr + 0xe0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t12 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0x108, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = (u32)sub_1F4DE0(fr + 0xe0);
    t14 = (u32)sub_1DF888();
    t15 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.30000001192092896f);
    t17 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t18 = (u32)sub_1F4BF8(fr + 0x90);
    t19 = (u32)sub_1F4B80(fr + 0x90);
    t20 = (u32)sub_1F4958(fr + 0x90, 2, 0, 0, 900.0f, 1.0f);
    t21 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t22 = (u32)sub_1F4758(0);
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t24 = (u32)sub_1F4740();
    r4 = 1;
    r0 = t24;
    r5 = fr + 0xf0;
    f17 = 0.0f;
    r6 = ((t24 > 1) ? (fr + 0x10) : (fr + 0xfc));
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    r8 = 1;
    f19 = 0.30000001192092896f;
    if (t24 > 1) {
    L_2261d4:
        t25 = (u32)sub_1F4724(r4);
        t26 = (u32)sub_1F4714(r6 + (r4 << 4), t25);
        t27 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t28 = (u32)sub_1F4238(fr + 0xe0);
        t29 = *G<float>(t28 + 8);
        t30 = (u32)sub_1F4238(r6 + (r4 << 4));
        t31 = *G<float>(t30 + 8);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f0 = f18;
        f16 = t29;
        f1 = f17;
        if (t29 < t31) {
            t32 = (u32)sub_1F30A8(r5, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30A8(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = (u32)sub_1F4740();
        cnd_226250 = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_226250) goto L_2261d4;
    }
    t35 = (u32)sub_1F30A8(fr + 0xe0, 0x18, 1, r3, f18, f17, 0, 0, f2, f3);
    t36 = (u32)sub_1F2E98(fr + 0xe0, 3, 0, 0, 1.0800000429153442f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t37 = (u32)sub_1F44C4(0xbfb, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = (u32)sub_1F4758(1);
    t40 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, 0, f18);
    t41 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t42 = (u32)sub_1F3F0C(fr + 0x90);
    t43 = (u32)sub_1F476C(fr + 0xe0, 0, 0, 0, f19);
    t44 = (u32)sub_1F446C(0, 0, 0, 0, f19);
    t45 = (u32)sub_1CA624(1);
    t46 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t47 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t49 = xr.s0;
    t50 = xr.s1;
    t51 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t49, t50, 0, 0, 0.0f, 0.0f);
    return t51;
}

// 0x2263ac: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x2263ac, u32, sub_2263AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(0xb, 1);
}

// 0x2263c4: machine-generated draft
GFUNC(0x2263c4, u32, sub_2263C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2263c8: machine-generated draft
// not decompiled yet: sub_18B7C8, sub_1B5BA0, sub_1CE4D4, sub_1DFF64, sub_1E6208, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F5130, sub_1F5174
GFUNC(0x2263c8, u32, sub_2263C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2264b8{};
    const Frame fr(288);   // 288 bytes of locals
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x45));
    r1 = 0;
    r11 = r0;
    r9 = 0x2ef478;
    r6 = ((t2 != 0) ? 0xaa8 : 0xaa6);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) {
        t4 = (u32)sub_1B5BA0(*G<u32>(r9), 0x45, 1);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_1F5174();
    t6 = (u32)sub_1F5130(fr + 0xd0, t5);
    t7 = (u32)sub_1DFF64(fr + 0xd0, 1, 0, 0, f0);
    t8 = (u32)sub_1F30A8(fr + 0xd0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<float>(fr + 0xe0) = 0.0f;
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t9 = (u32)sub_1F4CCC(fr + 0xd0, fr + 0xe0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t10 = (u32)sub_1F4758(0);
    t11 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 7));
    t12 = (u32)sub_1F4740();
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.5f;
    r8 = 0;
    r7 = 1;
    r4 = 1;
    r10 = ((t12 > 1) ? (fr + 0x60) : r10);
    if (t12 > 1) {
    L_2264b8:
        t13 = (u32)sub_1F4724(r4);
        t14 = (u32)sub_1F4714(r10 + (((r4 - 1) & 0xff) << 4), t13);
        t15 = (u32)sub_1DFF64(r10 + (((r4 - 1) & 0xff) << 4), 1, 0, 0, f0);
        t16 = (u32)sub_1F30A8(r10 + (((r4 - 1) & 0xff) << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t17 = (u32)sub_1F4740();
        cnd_2264b8 = t17 > ((r4 + 1) & 0xff);
        r0 = t17;
        r5 = r10 + (((r4 - 1) & 0xff) << 4);
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2264b8) goto L_2264b8;
    }
    t18 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t19 = (u32)sub_1F4BF8(fr + 0x10);
    t20 = (u32)sub_1F4B80(fr + 0x10);
    t21 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, 900.0f, f17);
    t22 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t23 = (u32)sub_1F476C(fr + 0xd0, 1, 0, 0, f16);
    t24 = (u32)sub_1F30A8(fr + 0xd0, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_1DFF64(fr + 0xd0, 1, 0, 0, 0.0f);
    t26 = (u32)sub_1F30A8(fr + 0xd0, 0x17, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_1F2E98(fr + 0xd0, 3, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xe8) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xe0;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r8;
    t28 = (u32)sub_1F44C4(r6, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = r8;
    t30 = (u32)sub_1E6208(0xaa7, 1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = (u32)sub_1F4758(1);
    t32 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f17);
    t33 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t34 = (u32)sub_1F3F0C(fr + 0x10);
    t35 = (u32)sub_1F476C(fr + 0xd0, 0, 0, 0, f16);
    r2 = 0;
    r1 = 0;
    r0 = t35;
    r3 = 0;
    r14 = 0;
    f19 = 0.20000000298023224f;
    r4 = t30;
    if (t30 != 0) {
        HAND(Fade_Hide(*G<u32>(0x2ed2a0), f19));
        t38 = (u32)HAND(App_Field2d(*G<u32>(r9) + 0x3fc));
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = ((t38 == 1) ? 3.1415927410125732f : f16);
        if (t38 != 1) {
            f16 = ((r0 == 3) ? 1.5707963705062866f : f16);
        }
        *G<u32>(fr + 0) = r7;
        t39 = (u32)sub_1F3F90(fr + 0xd0, 0, 0, 0, f16, f18, *G<u32>(fr + 0));
        t40 = (u32)sub_1F4DE0(fr + 0xd0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t40;
        r14 = 0;
    } else {
        t42 = (u32)sub_18B7C8(*G<u32>(r11 + 8), r1, r2, r3, f0);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t43 = (u32)sub_1F3EAC(fr + 0x10, 0, r2, r3, f0, f1);
    t47 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 7));
    t48 = (u32)sub_1F3E3C(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t48;
}

// 0x22675c: machine-generated draft
GFUNC(0x22675c, u32, sub_22675C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x226760: machine-generated draft
// not decompiled yet: sub_1CE754, sub_1CE7AC, sub_1D3A0C, sub_1D3C28, sub_1D3C6C, sub_1D3C90, sub_1D4804, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D5F14, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D8360, sub_1D9B3C, sub_1D9B78, sub_1DB760, sub_1DF888, sub_1DFEA8, sub_1DFF64, sub_1E5F18, sub_1E5F24, sub_1E5FDC, sub_1E9B38, sub_1ED8C8, sub_1ED958, sub_1ED98C, sub_1EDAC4, sub_1EDBD8, sub_1EDCA8, sub_1EDCE0, sub_1F2E98, sub_1F2EA0, sub_1F2F78, sub_1F30A8, sub_1F3BFC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F3FDC, sub_1F4150, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F4E5C, sub_1F518C, sub_206968, sub_20D8D0
GFUNC(0x226760, u32, sub_226760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t149{}, t15{}, t150{}, t151{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t186{}, t187{}, t188{}, t189{}, t191{}, t193{}, t194{}, t195{}, t196{}, t197{}, t199{}, t2{}, t20{}, t201{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t98{}, t99{};
    float t109{}, t42{}, t43{}, t44{}, t45{}, t46{}, t54{}, t55{}, t56{}, t58{}, t70{}, t71{}, t72{}, t74{}, t90{}, t91{}, t92{}, t94{}, t95{}, t97{};
    const Frame fr(480);   // 480 bytes of locals
    t2 = (u32)sub_1D3C6C(fr + 0x158, *G<u32>(r0 + 8), 4);
    t4 = (u32)sub_1D3C6C(fr + 0xe8, *G<u32>(r0 + 8), 1);
    t6 = (u32)sub_1D3C6C(fr + 0x164, *G<u32>(r0 + 8), 2);
    t8 = (u32)sub_1D3C6C(fr + 0xbc, *G<u32>(r0 + 8), 3);
    t10 = (u32)sub_1D3C6C(fr + 0x170, *G<u32>(r0 + 8), 0xd);
    t11 = (u32)sub_1F4C48(fr + 0x20, 0, 1);
    t12 = (u32)sub_1F4BF8(fr + 0x20);
    t14 = (u32)sub_1D3C28(*G<u32>(r0 + 0x10));
    *G<float>(fr + 0x80) = 27.290000915527344f;
    *G<float>(fr + 0x84) = 418.6499938964844f;
    *G<float>(fr + 0x88) = 994.719970703125f;
    t15 = (u32)sub_1D9B3C(fr + 0x20, fr + 0x80);
    t16 = (u32)sub_1D9B78(fr + 0x20, fr + 0x158);
    t17 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1D4E18();
    t20 = (u32)sub_20D8D0(*G<u32>(0x2ef870));
    *G<u8>(r0 + 0x14) = t20;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t22 = (u32)sub_1EDCE0(fr + 0x10);
    t24 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    *G<u32>(fr + 0) = 0;
    t25 = (u32)sub_1EDBD8(fr + 0x10, t24 & 0xff, 0x80f, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t26 = (u32)sub_1E5FDC(fr + 0x10, 0, 0, 0, 0.30000001192092896f);
    t27 = (u32)sub_1EDCE0(fr + 0x70);
    t29 = (u32)sub_1EDCA8(*G<u32>(0x2ef478));
    t30 = xr.r1;
    r4 = r0;
    r2 = 0;
    r1 = t30;
    r14 = 0;
    r3 = 0;
    r5 = 0x2ef478;
    r7 = 0x80f;
    r6 = 0;
    f16 = 0.30000001192092896f;
    r0 = t29;
    if ((s32)t29 >= (s32)0) {
        t32 = (u32)HAND(Object_Lookup(*G<u32>(r5), 0xe));
        *G<u32>(fr + 0) = r6;
        t33 = (u32)sub_1EDBD8(fr + 0x70, t32 & 0xff, r7, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t34 = (u32)sub_1EDAC4(0x1f, fr + 0x17c);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t35 = (u32)sub_1ED98C(fr + 0x10c, 0, 0, fr + 0x17c, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t37 = (u32)HAND(Object_Lookup(*G<u32>(r5), 0xd));
        t39 = (u32)sub_1ED958(*G<u32>(r5), (u32)(u16)t37);
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = r6;
        t40 = (u32)sub_1ED8C8(fr + 0x70, fr + 0x10c, t39, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t41 = (u32)sub_1E5FDC(fr + 0x70, 0, 0, r3, f16);
    t42 = *G<float>(fr + 0xe8);
    *G<float>(fr + 0x98) = t42;
    t43 = *G<float>(fr + 0xec);
    t44 = *G<float>(fr + 0xf0);
    *G<float>(fr + 0xa0) = t44;
    *G<float>(fr + 0x9c) = t43 + 300.0f;
    *G<float>(fr + 0xb4) = t43 + 300.0f;
    *G<float>(fr + 0xb8) = t44;
    *G<float>(fr + 0xb0) = t42 - 30.0f;
    t45 = *G<float>(fr + 0xbc);
    *G<float>(fr + 0xa4) = t42 + (t45 - t42) * 0.5f;
    *G<float>(fr + 0xa8) = t43;
    t46 = *G<float>(fr + 0xc4);
    *G<float>(fr + 0xac) = t44 + (t46 - t44) * 0.5f;
    *G<float>(fr + 0x90) = t43;
    *G<float>(fr + 0x8c) = (t42 + (t45 - t42) * 0.5f) - 30.0f;
    *G<float>(fr + 0x94) = (t44 + (t46 - t44) * 0.5f) - 10.0f;
    *G<float>(fr + 0xf4) = t42;
    *G<float>(fr + 0xf8) = (t43 + 300.0f) + 10.0f;
    *G<float>(fr + 0xfc) = t44;
    *G<float>(fr + 0x100) = t42 - 30.0f;
    *G<float>(fr + 0x104) = (t43 + 300.0f) + 10.0f;
    *G<float>(fr + 0x108) = t44;
    t47 = (u32)HAND(VecCtor(fr + 0xd0, 0x1e60cc, 0xc, 2));
    t48 = (u32)sub_1E5F24(fr + 0xd0, 0x90eacc05, 0x74db5400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_1F3BFC(fr + 0xd0, fr + 0xf4);
    t50 = (u32)sub_1F43F4(0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_1D8360(fr + 0x10, 0);
    t52 = (u32)sub_1D3C90(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_1F3BFC(fr + 0x10, fr + 0x98);
    t54 = *G<float>(fr + 0xa4);
    t55 = *G<float>(fr + 0x98);
    t56 = *G<float>(fr + 0xac);
    t58 = subf_1FCD28(0, 0, 0, 0, t54 - t55, t56 - *G<float>(fr + 0xa0), 0, 0, 0.0f, t55);
    t59 = (u32)sub_1F518C(fr + 0x10, 0, 0, 0, t58 * 0.02454369328916073f);
    t60 = (u32)sub_1DFF64(fr + 0x10, 1, 0, 0, 0.0f);
    t61 = (u32)sub_1F30A8(fr + 0x10, 7, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_1F2F78(fr + 0x10, 1, 0, 0, 1.0f, 1.7000000476837158f, 0, 0, 0.0f);
    t63 = (u32)sub_1F446C(0, 0, 0, 0, 0.5f);
    t64 = (u32)sub_1E5F24(fr + 0xdc, 0x90eacc05, 0x74db5400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_1F3BFC(fr + 0xdc, fr + 0x100);
    t66 = (u32)sub_1F43F4(0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_1D8360(fr + 0x70, 0);
    t68 = (u32)sub_1D3C90(fr + 0x70, 0, 0, 0, 0.0f, 0.0f);
    t69 = (u32)sub_1F3BFC(fr + 0x70, fr + 0xb0);
    t70 = *G<float>(fr + 0x8c);
    t71 = *G<float>(fr + 0x98);
    t72 = *G<float>(fr + 0x94);
    t74 = subf_1FCD28(0, 0, 0, 0, t70 - t71, t72 - *G<float>(fr + 0xa0), 0, 0, 0.0f, t71);
    t75 = (u32)sub_1F518C(fr + 0x70, 0, 0, 0, t74 * 0.02454369328916073f);
    t76 = (u32)sub_1DFF64(fr + 0x70, 1, 0, 0, 0.0f);
    t77 = (u32)sub_1F30A8(fr + 0x70, 7, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_1F2F78(fr + 0x70, 1, 0, 0, 1.0f, 1.7000000476837158f, 0, 0, 0.0f);
    t79 = (u32)sub_1F4DE0(fr + 0x70);
    *G<float>(fr + 0x140) = -142.5f;
    *G<float>(fr + 0x144) = 128.4499969482422f;
    *G<float>(fr + 0x148) = 393.82000732421875f;
    *G<float>(fr + 0x14c) = -72.23999786376953f;
    *G<float>(fr + 0x150) = 92.0f;
    *G<float>(fr + 0x154) = 231.13999938964844f;
    f0 = 3.0f;
    r0 = fr + 0x14c;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 0.0f;
    f2 = 231.13999938964844f;
    f21 = 0.5f;
    r5 = fr + 0x104;
    f19 = 0.0f;
    f18 = 1.0f;
    f16 = 3.0f;
    goto L_226c1c;
L_226c1c:
    *G<u32>(fr + 0) = r6;
    t80 = (u32)sub_1F4E5C(fr + 0x10, fr + 0xa4, r2, r3, f0, f1, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r6;
    t81 = (u32)sub_1F4E5C(fr + 0x70, fr + 0x8c, 0, 0, f16, f19, *G<u32>(fr + 0));
    t82 = (u32)sub_1D8360(fr + 0x10, 1);
    t83 = (u32)sub_1D8360(fr + 0x70, 1);
    t84 = (u32)sub_1F446C(0, 0, 0, 0, f18);
    t85 = (u32)sub_1F3FDC(fr + 0x20, fr + 0x140, fr + 0x14c, 0, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t86 = (u32)sub_1F4788(fr + 0x20, 0, 0, 0);
    t87 = (u32)sub_1CE7AC(fr + 0x10, 1);
    t88 = (u32)sub_1CE7AC(fr + 0x70, 1);
    t89 = (u32)sub_1E5F18(fr + 0x20);
    t90 = *G<float>(t89);
    t91 = *G<float>(t89 + 8);
    t92 = *G<float>(fr + 0xa4);
    t94 = subf_1FCD28(0, 0, 0, 0, t90 - t92, t91 - *G<float>(fr + 0xac), 0, 0, 0.0f, 0.0f);
    t95 = *G<float>(fr + 0x94);
    t97 = subf_1FCD28(0, 0, 0, 0, t90 - *G<float>(fr + 0x8c), t91 - t95, 0, 0, 0.0f, 0.02454369328916073f);
    *G<u32>(fr + 0) = 1;
    t98 = (u32)sub_1F3F90(fr + 0x10, 0, 0, 0, t94 * 0.02454369328916073f, f21, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t99 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, t94 * 0.02454369328916073f, f21, *G<u32>(fr + 0));
    t100 = (u32)sub_1F4DE0(fr + 0x10);
    t101 = (u32)sub_1F30A8(fr + 0x10, 0xf, 0, 0, f18, f19, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_1F30A8(fr + 0x70, 0xf, 0, 0, f18, f19, 0, 0, 0.0f, 0.0f);
    t103 = (u32)sub_1F4150(fr + 0x10, 0x3e);
    t104 = (u32)sub_1F476C(fr + 0x10, 1, 0, 0, f19);
    t105 = (u32)sub_1F476C(fr + 0x70, 0, 0, 0, f19);
    t106 = (u32)sub_1F446C(0, 0, 0, 0, 0.4000000059604645f);
    t107 = (u32)sub_1F30A8(fr + 0x10, 0x1e, 1, 0, f18, f19, 0, 0, 0.0f, 0.0f);
    t108 = (u32)sub_1F2E98(fr + 0x10, 1, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    t109 = subf_16D05C(fr + 0x70);
    *G<u32>(fr + 0) = 1;
    t110 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, (t97 * 0.02454369328916073f) + 0.5235987901687622f, f21, *G<u32>(fr + 0));
    *G<float>(fr + 0x80) = f19;
    *G<float>(fr + 0x84) = f19;
    *G<float>(fr + 0x88) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x80;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    t111 = (u32)sub_1F44C4(0xbe3, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t113 = (u32)sub_1F476C(fr + 0x10, 0, 0, 0, f19);
    *G<u32>(fr + 0) = 1;
    t114 = (u32)sub_1F3F90(fr + 0x10, 0, 0, 0, (t94 * 0.02454369328916073f) - 0.5235987901687622f, f21, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t115 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, t97 * 0.02454369328916073f, f21, *G<u32>(fr + 0));
    t116 = (u32)sub_1F4DE0(fr + 0x10);
    t117 = (u32)sub_1F476C(fr + 0x70, 1, 0, 0, 0.0f);
    t118 = (u32)sub_1F30A8(fr + 0x70, 0x18, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t119 = (u32)sub_1F2E98(fr + 0x70, 0, 0, 0, 1.100000023841858f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x80) = 0.0f;
    *G<float>(fr + 0x84) = 0.0f;
    *G<float>(fr + 0x88) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x80;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xfe;
    t120 = (u32)sub_1F44C4(0xbe4, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t122 = (u32)sub_1D63AC(fr + 0xcc);
    t123 = (u32)sub_1F476C(fr + 0x70, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 1;
    t124 = (u32)sub_1F3F90(fr + 0x10, 0, 0, 0, t94 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t125 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, (t97 * 0.02454369328916073f) + 0.5235987901687622f, 0.5f, *G<u32>(fr + 0));
    t126 = (u32)sub_1F4DE0(fr + 0x10);
    t127 = (u32)sub_1F476C(fr + 0x10, 1, 0, 0, 0.0f);
    t128 = (u32)sub_1F30A8(fr + 0x10, 0x18, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t129 = (u32)sub_1F2E98(fr + 0x10, 0, 0, 0, 1.100000023841858f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0xc) = 0;
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    f24 = 2.0f;
    f17 = t97 * 0.02454369328916073f;
    f16 = t94 * 0.02454369328916073f;
    r7 = 1;
    f25 = 1.6699999570846558f;
    f23 = 0.5f;
    f18 = (t97 * 0.02454369328916073f) + 0.5235987901687622f;
    f20 = -0.05000000074505806f;
    f22 = 0.20000000298023224f;
    r9 = 0xff;
    f19 = (t94 * 0.02454369328916073f) - 0.5235987901687622f;
    f21 = 0.0f;
    f26 = 1.0f;
    r8 = 0xfe;
    goto L_22703c;
L_22703c:
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r9;
    t130 = (u32)sub_1D62CC(0, 0xbe5, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t131 = (u32)sub_1CE754(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t132 = (u32)sub_1F30A8(fr + 0x10, 0x1f, 2, 0, f26, f21, 0, 0, 0.0f, 0.0f);
    t133 = (u32)sub_1F2E98(fr + 0x10, 3, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t134 = (u32)sub_1F30A8(fr + 0x70, 0x1c, 2, 0, f26, f21, 0, 0, 0.0f, 0.0f);
    t136 = (u32)sub_1F2EA0(*G<u32>(fr + 0x74), 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r9;
    t137 = (u32)sub_1D62CC(0, 0xbe6, 0, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t138 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t139 = (u32)sub_1F476C(fr + 0x10, 0, 0, 0, f21);
    t140 = (u32)sub_1DB760(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t141 = (u32)sub_1F3F90(fr + 0x10, 0, 0, 0, f19, f23, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t142 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, f17, f23, *G<u32>(fr + 0));
    t143 = (u32)sub_1F30A8(fr + 0x10, 1, 2, 0, f26, f21, 0, 0, 0.0f, 0.0f);
    t144 = (u32)sub_1F4DE0(fr + 0x10);
    t145 = (u32)sub_1F476C(fr + 0x70, 1, 0, 0, f21);
    *G<float>(fr + 0x80) = f21;
    *G<float>(fr + 0x84) = f21;
    *G<float>(fr + 0x88) = f20;
    *G<u32>(fr + 0xc) = fr + 0x80;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r8;
    t146 = (u32)sub_1F44C4(0xbe7, 0, 0, 1, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t148 = (u32)sub_1F476C(fr + 0x70, 0, 0, 0, f21);
    *G<u32>(fr + 0) = r7;
    t149 = (u32)sub_1F3F90(fr + 0x10, 0, 0, 0, f16, f23, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t150 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, f18, f23, *G<u32>(fr + 0));
    t151 = (u32)sub_1F4DE0(fr + 0x10);
    t153 = (u32)sub_1F2EA0(*G<u32>(fr + 0x74), 6, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t154 = (u32)sub_1F30A8(fr + 0x70, 1, 0, 0, f26, f21, 0, 0, 0.0f, 0.0f);
    t155 = (u32)sub_1F30A8(fr + 0x10, 0x1a, 0, 0, f26, f21, 0, 0, 0.0f, 0.0f);
    t156 = (u32)sub_1F2E98(fr + 0x10, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x80) = f21;
    *G<float>(fr + 0x84) = f21;
    *G<float>(fr + 0x88) = f20;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x80;
    t157 = (u32)sub_1F44C4(0xbe8, 0, 0, 1, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t158 = xr.r1;
    r5 = 0;
    r1 = t158;
    r0 = t157;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.0f;
L_2272ac:
    t159 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t159;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t159 != 0) {
        t160 = (u32)sub_1DF888();
        t161 = (u32)sub_206968(fr + 0x10, 0x3e);
        r0 = t161;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t161 != 0) goto L_2272ac;
        t162 = (u32)sub_1F476C(fr + 0x10, 1, 0, 0, f18);
        r5 = 1;
        r2 = 0;
        r1 = 0;
        r0 = t162;
        r3 = 0;
        r14 = 0;
        goto L_2272ac;
    }
    if (r5 == 0) {
        t163 = (u32)sub_1F4150(fr + 0x10, 0x3e);
        t164 = (u32)sub_1F476C(fr + 0x10, 1, 0, 0, f18);
        r1 = 0;
        r0 = t164;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t165 = (u32)sub_1F476C(fr + 0x10, 0, 0, 0, f18);
    *G<u32>(fr + 0) = r7;
    t166 = (u32)sub_1F3F90(fr + 0x10, 0, 0, 0, f19, f23, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t167 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, f17, f23, *G<u32>(fr + 0));
    t168 = (u32)sub_1F4DE0(fr + 0x10);
    t169 = (u32)sub_1F30A8(fr + 0x70, 0x1d, 1, 0, 1.0f, f18, 0, 0, 0.0f, 0.0f);
    t170 = (u32)sub_1F2E98(fr + 0x70, 0, 0, 0, 1.340000033378601f, 0.0f, 0, 0, 0.0f, 0.0f);
    t171 = (u32)sub_1F4150(fr + 0x70, 0x3e);
    t172 = (u32)sub_1F476C(fr + 0x70, 1, 0, 0, f18);
    *G<float>(fr + 0x80) = f18;
    *G<float>(fr + 0x84) = f18;
    *G<float>(fr + 0x88) = f20;
    *G<u32>(fr + 0xc) = fr + 0x80;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r8;
    t173 = (u32)sub_1F44C4(0xbea, 0, 0, 1, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u32>(fr + 0) = r7;
    t175 = (u32)sub_1F3F90(fr + 0x10, 0, 0, 0, f16, f23, *G<u32>(fr + 0));
    t176 = (u32)sub_1F476C(fr + 0x10, 0, 0, 0, f18);
    t177 = (u32)sub_1F476C(fr + 0x70, 0, 0, 0, f18);
    t178 = (u32)sub_1DFEA8(fr + 0x10);
    t179 = (u32)sub_1DFEA8(fr + 0x70);
    t180 = (u32)sub_1F30A8(fr + 0x10, 0x25, 1, 0, 1.0f, f18, 0, 0, 0.0f, 0.0f);
    t181 = (u32)sub_1F30A8(fr + 0x70, 0x25, 1, 0, 1.0f, f18, 0, 0, 0.0f, 0.0f);
    t182 = (u32)sub_1F2E98(fr + 0x10, 3, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t183 = (u32)sub_1F2E98(fr + 0x70, 3, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x80) = f18;
    *G<float>(fr + 0x84) = f18;
    *G<float>(fr + 0x88) = f20;
    *G<u32>(fr + 0xc) = fr + 0x80;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r9;
    t184 = (u32)sub_1F44C4(0xbeb, 0, 0, 1, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t186 = (u32)sub_1F4958(fr + 0x20, 0, 0, 0, 340.0f, f24);
    t187 = (u32)sub_1D4E64(0, 0, 0, 0, 1.7999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
    t188 = (u32)sub_1F4788(fr + 0x20, 0, 0, 0);
    t189 = (u32)sub_1F3F0C(fr + 0x20);
    t191 = (u32)sub_1D3A0C(*G<u32>(r4 + 0x10));
    t193 = (u32)sub_1E9B38(*G<u32>(r4 + 0x10), 1);
    t194 = (u32)sub_1D4DE0(0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t195 = (u32)sub_1D5F14(fr + 0xcc);
    t196 = (u32)HAND(VecDtor(fr + 0xd0, 0x1f3db8, 0xc, 2));
    t197 = (u32)sub_1F3E3C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t199 = (u32)sub_1F3E3C(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t201 = (u32)sub_1F3EAC(fr + 0x20, 0, 0, 0, 0.0f, 0.0f);
    return t201;
}
