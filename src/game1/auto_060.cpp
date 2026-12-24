// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x234434: machine-generated draft
GFUNC(0x234434, u32, sub_234434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x234438: machine-generated draft
// not decompiled yet: sub_1F44C4
GFUNC(0x234438, u32, sub_234438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x10;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    t4 = (u32)sub_1F44C4(t1, t2, *G<u32>(r0 + 0x10), 0, 0.20000000298023224f, -0.05000000074505806f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t4;
}

// 0x23448c: machine-generated draft
GFUNC(0x23448c, u32, sub_23448C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x234490: machine-generated draft
// not decompiled yet: sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F44C4, sub_1F5130, sub_1F5174
GFUNC(0x234490, u32, sub_234490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x10, t1);
    t3 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = t3 - 0xaab;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t3;
    if ((t3 - 0xa00) == 0xab) {
        t4 = (u32)sub_1F30A8(fr + 0x10, 0x10, 2, r3, f17, f16, 0, 0, f2, f3);
        t5 = (u32)sub_1F2E98(fr + 0x10, 5, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    } else {
        t6 = (u32)sub_1DFF64(fr + 0x10, 1, 0, 0, f0);
        t7 = (u32)sub_1F30A8(fr + 0x10, 0x17, 1, r3, f17, f16, 0, 0, f2, f3);
        t8 = (u32)sub_1F2E98(fr + 0x10, 3, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x20;
    t9 = *G<u32>(r4 + 8);
    t10 = *G<u32>(r4 + 0xc);
    t12 = (u32)sub_1F44C4(t9, t10, *G<u32>(r4 + 0x10), 1, 0.20000000298023224f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t14 = (u32)sub_1F3E3C(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t14;
}

// 0x234588: machine-generated draft
GFUNC(0x234588, u32, sub_234588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x23458c: machine-generated draft
// not decompiled yet: sub_1C728C, sub_1CA638, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D5F68, sub_1D6498, sub_1D9B3C, sub_1D9B78, sub_1DA0B0, sub_1DE4E8, sub_1DF888, sub_1DFF64, sub_1E5F24, sub_1E5FDC, sub_1E60CC, sub_1ED628, sub_1F30A8, sub_1F3198, sub_1F31C4, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4238, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F5130, sub_1F5174, sub_1FCA48
GFUNC(0x23458c, u32, sub_23458C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t82{}, t86{}, t9{};
    float t60{}, t67{}, t84{}, t85{};
    bool cnd_234a5c{}, cnd_234abc{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_1D4E64(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1F446C(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xa8, t3);
    t5 = (u32)sub_1DFF64(fr + 0xa8, 1, 0, 0, 0.0f);
    *G<float>(fr + 0xb8) = 0.0f;
    *G<float>(fr + 0xbc) = 0.0f;
    *G<float>(fr + 0xc0) = -500.0f;
    t6 = (u32)sub_1F4758(0);
    t7 = (u32)sub_1D6498(fr + 0xb8, 3, 1);
    t8 = (u32)sub_1F30A8(fr + 0xa8, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t10 = (u32)sub_1F4BF8(fr + 0x10);
    t11 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 1187.5f;
    *G<float>(fr + 0x64) = 963.2999877929688f;
    t12 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x64) = -1000.0f;
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 50.0f;
    t13 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 1.0f;
    *G<float>(fr + 0x64) = 0.0f;
    t14 = (u32)sub_1CA638(fr + 0x10, fr + 0x5c);
    t15 = (u32)sub_1C728C(r0 + 0x24, 0, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1C728C(r0 + 0x18, 0, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1C728C(r0 + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1D4E18();
    t20 = (u32)sub_1F43F4(0xb1, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_1F31C4(r0 + 0x24, 1, 0, 0, 1.0f, 0.800000011920929f, 0, 0, 0.0f);
    t22 = (u32)sub_1F31C4(r0 + 0x18, 1, 0, 0, 1.0f, 0.800000011920929f, 0, 0, 0.0f);
    t23 = (u32)sub_1F31C4(r0 + 0xc, 1, 0, 0, 1.0f, 0.800000011920929f, 0, 0, 0.0f);
    t24 = (u32)sub_1F446C(0, 0, 0, 0, 2.0f);
    *G<float>(fr + 0xc4) = -400.0f;
    *G<float>(fr + 0xa0) = -450.0f;
    *G<float>(fr + 0x98) = -400.0f;
    *G<float>(fr + 0x9c) = 270.0f;
    *G<float>(fr + 0xc8) = 242.0f;
    *G<float>(fr + 0xcc) = -1700.0f;
    t25 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x98, fr + 0xc4, 1, 1.0f, 270.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    t27 = (u32)sub_1F44C4(0xc13, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0x98) = 400.0f;
    *G<float>(fr + 0x9c) = 270.0f;
    *G<float>(fr + 0xa0) = -450.0f;
    t29 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x98);
    *G<float>(fr + 0x98) = 400.0f;
    *G<float>(fr + 0x9c) = 242.0f;
    *G<float>(fr + 0xa0) = -1700.0f;
    t30 = (u32)sub_1D9B78(fr + 0x10, fr + 0x98);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    t31 = (u32)sub_1F44C4(0xc14, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0x98) = 0.0f;
    *G<float>(fr + 0x9c) = 270.0f;
    *G<float>(fr + 0xa0) = -450.0f;
    t33 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x98);
    *G<float>(fr + 0x98) = 0.0f;
    *G<float>(fr + 0x9c) = 242.0f;
    *G<float>(fr + 0xa0) = -1700.0f;
    t34 = (u32)sub_1D9B78(fr + 0x10, fr + 0x98);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    t35 = (u32)sub_1F44C4(0xc15, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 270.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t37 = (u32)sub_1D5F68(fr + 0x10, fr + 4, 0, 0, 2.4000000953674316f, 0.0f);
    t38 = (u32)sub_1F3198(0x61, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_1E60CC(fr + 0x74);
    t41 = (u32)sub_1E5F24(fr + 0x74, 0x15be1ad4, 0x8bfe8000, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 50.0f;
    *G<float>(fr + 0x70) = 100.0f;
    t42 = (u32)sub_1F4238(r0 + 0xc);
    t43 = (u32)sub_1FCA48(fr + 0x5c, t42, fr + 0x68);
    t44 = (u32)sub_1F3BFC(fr + 0x74, fr + 0x5c);
    t45 = (u32)sub_1E5FDC(fr + 0x74, 0, 0, 0, 2.0f);
    t46 = (u32)sub_1E60CC(fr + 0x80);
    t47 = (u32)sub_1E5F24(fr + 0x80, 0x15be1ad4, 0x8bfe8000, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 50.0f;
    *G<float>(fr + 0x64) = 100.0f;
    t48 = (u32)sub_1F4238(r0 + 0x18);
    t49 = (u32)sub_1FCA48(fr + 0x68, t48, fr + 0x5c);
    r4 = r0;
    f16 = 100.0f;
    r1 = fr + 0x68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = -0.05000000074505806f;
    f17 = 50.0f;
    f24 = 0.30000001192092896f;
    f22 = 2.0f;
    f20 = -450.0f;
    f18 = 0.0f;
    f19 = -1700.0f;
    r6 = 0x8bfe8000;
    r5 = fr + 0x5c;
    r8 = 0;
    f23 = 0.20000000298023224f;
    r7 = 0x15be1ad4;
    f25 = 400.0f;
    r0 = fr + 0x80;
    goto L_2349e0;
L_2349e0:
    t50 = (u32)sub_1F3BFC(r0, r1);
    t51 = (u32)sub_1E5FDC(fr + 0x80, 0, 0, 0, f22);
    t52 = (u32)sub_1E60CC(fr + 0x8c);
    t53 = (u32)sub_1E5F24(fr + 0x8c, r7, r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = f18;
    *G<float>(fr + 0x60) = f17;
    *G<float>(fr + 0x64) = f16;
    t54 = (u32)sub_1F4238(r4 + 0x24);
    t55 = (u32)sub_1FCA48(fr + 0x68, t54, fr + 0x5c);
    t56 = (u32)sub_1F3BFC(fr + 0x8c, fr + 0x68);
    t57 = (u32)sub_1E5FDC(fr + 0x8c, 0, 0, 0, f22);
    t58 = (u32)sub_1F43F4(0x70, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x3f333333;
    f16 = f18;
L_234a5c:
    t59 = (u32)sub_1DA0B0(fr + 0x10, 0, 0, r3, 0.0f, f1);
    t60 = subf_1D4700();
    t61 = (u32)sub_1DF888();
    cnd_234a5c = (s32)f2u((t60 + f16)) < (s32)r5;
    r0 = f2u((t60 + f16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t60 + f16;
    if (cnd_234a5c) goto L_234a5c;
    t62 = (u32)sub_1DE4E8(r4 + 0xc, 0);
    t63 = (u32)sub_1DE4E8(r4 + 0x18, 0);
    t64 = (u32)sub_1DE4E8(r4 + 0x24, 0);
    t65 = (u32)sub_1D4E64(0, 0, 0, 0, 1.7000000476837158f, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t65;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = 0x3fd9999a;
L_234abc:
    t66 = (u32)sub_1DA0B0(fr + 0x10, 0, 0, r3, 0.0f, f1);
    t67 = subf_1D4700();
    t68 = (u32)sub_1DF888();
    cnd_234abc = (s32)f2u((t67 + f18)) < (s32)r4;
    r0 = f2u((t67 + f18));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = t67 + f18;
    if (cnd_234abc) goto L_234abc;
    t69 = (u32)sub_1D4E18();
    t70 = (u32)sub_1ED628(0xb, 0xe);
    t72 = (u32)sub_1F3F0C(fr + 0x10);
    t73 = (u32)sub_1F4758(1);
    t74 = (u32)sub_1D4DE0(0, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_1D4E18();
    t76 = (u32)sub_1F3DBC(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_1F3DBC(fr + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t80 = (u32)sub_1F3DBC(fr + 0x74, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t82 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t84 = xr.s0;
    t85 = xr.s1;
    t86 = (u32)sub_1F3E3C(fr + 0xa8, 0, 0, 0, t84, t85, 0, 0, 0.0f, 0.0f);
    return t86;
}

// 0x234b80: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x234b80, u32, sub_234B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    *G<u32>(r0) = 0x2e0374;
    t1 = (u32)sub_1F3DBC(r0 + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1F3DBC(t1 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_1F3DBC(t3 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t5 - 0xc));
}

// 0x234bb0: machine-generated draft
// not decompiled yet: sub_1E6410
GFUNC(0x234bb0, u32, sub_234BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1E6410(0xa97, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x234bd0: machine-generated draft
// not decompiled yet: sub_1F44C4
GFUNC(0x234bd0, u32, sub_234BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x10;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    t4 = (u32)sub_1F44C4(t1, t2, *G<u32>(r0 + 0x10), 1, 0.20000000298023224f, -0.05000000074505806f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t4;
}

// 0x234c28: machine-generated draft
GFUNC(0x234c28, u32, sub_234C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 0x1c);
    return r0;
}

// 0x234c44: machine-generated draft
EXTRA_RESULTS(0x234c44, 4)
GFUNC(0x234c44, u32, sub_234C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = *G<float>(r0 + 0x20), r0);
}

// 0x234c4c: machine-generated draft
// not decompiled yet: sub_1CE4D4, sub_1DFF64, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F5130, sub_1F5174
GFUNC(0x234c4c, u32, sub_234C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_234cf8{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0xc8, t1);
    t3 = (u32)sub_1DFF64(fr + 0xc8, 1, 0, 0, f0);
    t4 = (u32)sub_1F30A8(fr + 0xc8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<float>(fr + 0xd8) = 0.0f;
    *G<float>(fr + 0xdc) = 0.0f;
    *G<float>(fr + 0xe0) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t5 = (u32)sub_1F4CCC(fr + 0xc8, fr + 0xd8, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = (u32)sub_1F4758(0);
    t7 = (u32)HAND(VecCtor(fr + 0x58, 0x1edce0, 0x10, 7));
    t8 = (u32)sub_1F4740();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r4 = 1;
    r7 = ((t8 > 1) ? (fr + 0x58) : r7);
    r0 = t8;
    if (t8 > 1) {
    L_234cf8:
        t9 = (u32)sub_1F4724(r4);
        t10 = (u32)sub_1F4714(r7 + (((r4 - 1) & 0xff) << 4), t9);
        t11 = (u32)sub_1DFF64(r7 + (((r4 - 1) & 0xff) << 4), 1, 0, 0, f0);
        t12 = (u32)sub_1F30A8(r7 + (((r4 - 1) & 0xff) << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t13 = (u32)sub_1F4740();
        cnd_234cf8 = t13 > ((r4 + 1) & 0xff);
        r0 = t13;
        r5 = r7 + (((r4 - 1) & 0xff) << 4);
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_234cf8) goto L_234cf8;
    }
    t14 = (u32)sub_1F4C48(fr + 8, 0, 1);
    t15 = (u32)sub_1F4BF8(fr + 8);
    t16 = (u32)sub_1F4B80(fr + 8);
    t17 = (u32)sub_1F4958(fr + 8, 2, 0, 0, 900.0f, f17);
    t18 = (u32)sub_1F4788(fr + 8, 0, 0, 0);
    t19 = (u32)sub_1F476C(fr + 0xc8, 1, 0, 0, f16);
    t20 = (u32)sub_1F30A8(fr + 0xc8, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t23 = vcallx(r6, 6, *G<u32>(*G<u32>(r6) + 0x18), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t24 = (u32)sub_1F4758(1);
    t25 = (u32)sub_1CE4D4(fr + 8, 2, 0, 0, f17);
    t26 = (u32)sub_1F4788(fr + 8, 0, 0, 0);
    t27 = (u32)sub_1F3F0C(fr + 8);
    t28 = (u32)sub_1F476C(fr + 0xc8, 0, 0, 0, f16);
    t29 = (u32)sub_1F3EAC(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t33 = (u32)HAND(VecDtor(fr + 0x58, 0x1f3e3c, 0x10, 7));
    t34 = (u32)sub_1F3E3C(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t34;
}

// 0x234e70: machine-generated draft
GFUNC(0x234e70, u32, sub_234E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x234e74: machine-generated draft
// not decompiled yet: sub_1C9B70, sub_1CA624, sub_1CE4D4, sub_1D2550, sub_1DB760, sub_1DF888, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174
GFUNC(0x234e74, u32, sub_234E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    float t29{}, t31{}, t50{}, t51{};
    bool cnd_235094{};
    const Frame fr(360);   // 360 bytes of locals
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = -800.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 0.0f;
    *G<float>(fr + 0x104) = -300.0f;
    t1 = (u32)sub_1CA624(0);
    t2 = (u32)sub_1D2550(0, 0, r2, r3, -300.0f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0xe0, t3);
    t5 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, 0.0f);
    t6 = (u32)sub_1F4ED0(fr + 0xf0, 1, 1, 1, 100.0f);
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
    r5 = 1;
    r0 = t24;
    r4 = 1;
    r6 = ((t24 > 1) ? (fr + 0x10) : (fr + 0xfc));
    f16 = 0.0f;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = 1.0f;
    r7 = 0;
    r8 = 1;
    f19 = 0.30000001192092896f;
    if (t24 > 1) {
    L_235018:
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
        cnd_235094 = t34 > ((r4 + 1) & 0xff);
        r0 = t34;
        r4 = (r4 + 1) & 0xff;
        r14 = 0;
        if (cnd_235094) goto L_235018;
    }
    t35 = (u32)sub_1F4740();
    r4 = fr + 0xe0;
    r0 = t35;
    r14 = 0;
    f17 = -0.05000000074505806f;
    f20 = 0.20000000298023224f;
    r5 = 0xff;
    if (t35 == 1) goto L_235204;
    f0 = f16;
    if ((r0 == 2) || (r0 == 3)) goto L_23527c;
    t36 = (u32)sub_1F2E98(r4, 3, 0, 0, f0, f1, 0, 0, f2, f3);
    t37 = (u32)sub_1F30A8(r4, 0x15, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x12c) = f16;
    *G<float>(fr + 0x130) = f16;
    *G<float>(fr + 0x134) = f17;
    *G<u32>(fr + 0xc) = fr + 0x12c;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r7;
    t38 = (u32)sub_1F44C4(0xaba, 0, 0, 1, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = xr.r1;
    r1 = t39;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 4;
L_235134:
    t40 = (u32)sub_1F4758(1);
    t41 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, r3, f18);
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
L_235204:
    t54 = (u32)sub_1F2E98(r4, 4, 0, 0, f16, f1, 0, 0, f2, f3);
    t55 = (u32)sub_1F30A8(r4, 0x17, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f16;
    *G<float>(fr + 0x11c) = f17;
    *G<u32>(fr + 0xc) = fr + 0x114;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r7;
    t56 = (u32)sub_1F44C4(0xab8, 0, 0, 1, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t58 = (u32)sub_1DB760(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 4;
    goto L_235134;
L_23527c:
    t59 = (u32)sub_1F2E98(r4, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t60 = (u32)sub_1F30A8(r4, 0x1a, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = f16;
    *G<float>(fr + 0x124) = f16;
    *G<float>(fr + 0x128) = f17;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r7;
    t61 = (u32)sub_1F44C4(0xab9, 0, 0, 1, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t62 = xr.r1;
    r1 = t62;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 4;
    goto L_235134;
}

// 0x2352ec: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1E89EC, sub_1ED628
GFUNC(0x2352ec, u32, sub_2352EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1D4E00(r0);
    t2 = (u32)sub_1E89EC(6);
    return sub_1ED628(1, 1);
}

// 0x23530c: machine-generated draft
GFUNC(0x23530c, u32, sub_23530C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x235310: machine-generated draft
// not decompiled yet: sub_12B420, sub_164004, sub_16D10C, sub_1C728C, sub_1CE4D4, sub_1D23FC, sub_1D24E8, sub_1D2550, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1DA308, sub_1DA3D0, sub_1DA488, sub_1E5E2C, sub_1E5EB4, sub_1E5F0C, sub_1E5F18, sub_1E5F24, sub_1E5FDC, sub_1E6008, sub_1E6090, sub_1E60CC, sub_1EDCC0, sub_1F1F48, sub_1F2F44, sub_1F30A8, sub_1F3198, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4150, sub_1F4238, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F518C, sub_1F5254, sub_2035EC, sub_20BDE8
GFUNC(0x235310, u32, sub_235310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t100{}, t104{}, t106{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t141{}, t145{}, t147{}, t149{}, t15{}, t151{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t8{}, t82{}, t83{}, t85{}, t87{}, t88{}, t89{}, t92{}, t93{}, t94{}, t96{}, t97{};
    float t101{}, t103{}, t143{}, t144{}, t84{}, t90{}, t98{}, t99{};
    bool cnd_235900{};
    const Frame fr(384);   // 384 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = (u32)sub_1F5254(fr + 0x114, t1);
    t3 = (u32)sub_16D10C(fr + 0x114);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0x33) {
        t4 = (u32)sub_16D10C(fr + 0x114);
        r0 = t4;
        r14 = 0;
        if (t4 != 0x34) {
            t5 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
            t6 = (u32)sub_1D4E18();
            t7 = (u32)sub_1D2550(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t8 = (u32)sub_1DA488();
            t10 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
            *G<u32>(fr + 0x90) = *G<u32>(t10 + 0x14);
            *G<u32>(fr + 0x94) = *G<u32>(t10 + 0x18);
            *G<float>(fr + 0x98) = *G<float>(t10 + 0x1c) + 100.0f;
            t14 = (u32)sub_1D6498(fr + 0x90, 3, 1);
            t15 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x98) = *G<float>(fr + 0x98) - 100.0f;
            *G<float>(fr + 0x90) = *G<float>(fr + 0x90) + 100.0f;
            t18 = (u32)sub_1F5174();
            t19 = (u32)sub_1F5130(fr + 0xb8, t18);
            t20 = (u32)sub_1F3BFC(fr + 0xb8, fr + 0x90);
            t21 = (u32)sub_1F518C(fr + 0xb8, 0, 0, 0, 4.71238899230957f);
            t22 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
            t23 = (u32)sub_1D4E18();
            t25 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
            *G<u32>(fr + 4) = *G<u32>(t25 + 0x14);
            *G<u32>(fr + 8) = *G<u32>(t25 + 0x18);
            *G<u32>(fr + 0xc) = *G<u32>(t25 + 0x1c);
            t29 = (u32)sub_1F3198(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_1F30A8(fr + 0x114, 0x34, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = (u32)sub_1F4150(fr + 0x114, 0x3e);
            t33 = (u32)sub_1E60CC(fr + 0x12c);
            t34 = (u32)sub_1E5F24(fr + 0x12c, 0x15be1ad4, 0xdd44a400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t35 = (u32)sub_1F3BFC(fr + 0x12c, fr + 4);
            t36 = (u32)sub_1F43F4(0x5a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t38 = (u32)sub_164004(*G<u32>(r4 + 8));
            t39 = *G<u32>(0x2ec8d0);
            t41 = *G<u32>(*G<u32>(t39 + 0x138));
            if (t41 > t38) { *G<u32>(t39 + 0x140) = ((t41 <= t38) ? 0xffffffff : t38); }
            if (t41 > t38) { *G<u8>(t39 + 0x148) = 1; }
            t42 = (u32)HAND(Cursor_ElementAddr(t39 + 0x134, ((t41 <= t38) ? 0xffffffff : t38)));
            *G<u32>(t39 + 0x144) = t42;
            t43 = *G<u8>(t42 + 0x1a);
            f18 = 0.30000001192092896f;
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f19 = 100.0f;
            f16 = 0.0f;
            f17 = 1.0f;
            r8 = 0x15be1ad4;
            r6 = t38;
            r7 = 1;
            r5 = ((t43 == 3) ? 0xc086bc00 : (t39 + 0x134));
            if (t43 != 3) {
                r5 = ((r0 == 4) ? 0x6b0fe800 : ((r0 != 4) ? 0xb3a8dc00 : r5));
            }
            t44 = (u32)sub_1EDCC0(fr + 0xac);
            t45 = (u32)sub_1E6008(fr + 0xac, 0x3a309010, r5, 0, f0, f1, 0, 0, f2, f3);
            *G<float>(fr + 8) = *G<float>(fr + 8) + 50.0f;
            t47 = (u32)sub_1F3BFC(fr + 0xac, fr + 4);
            t48 = (u32)sub_1E5FDC(fr + 0xac, 0, 0, 0, f16);
            *G<float>(fr + 0xa0) = f17;
            *G<float>(fr + 0xa4) = f17;
            *G<float>(fr + 0xa8) = f17;
            *G<u32>(fr + 0) = 0;
            t49 = (u32)sub_1D23FC(fr + 0xac, fr + 0xa0, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
            *G<float>(fr + 8) = *G<float>(fr + 8) + f19;
            *G<u32>(fr + 0) = 0;
            t51 = (u32)sub_1F4E5C(fr + 0xac, fr + 4, 0, 0, 2.0f, f16, *G<u32>(fr + 0));
            t52 = (u32)sub_1F4DE0(fr + 0xac);
            t54 = (u32)sub_1F2F44(*G<u32>(fr + 0xbc), 0x21, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t55 = (u32)sub_1F4150(fr + 0xb8, 0x3e);
            t57 = (u32)sub_1F2F44(*G<u32>(fr + 0xbc), 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t58 = (u32)sub_1E5FDC(fr + 0xac, 0, 0, 0, f16);
            t59 = (u32)sub_1F4C48(fr + 0xc8, 0, 1);
            t60 = (u32)sub_1F4B80(fr + 0xc8);
            t61 = (u32)sub_1D24E8(0);
            t62 = (u32)sub_1F4BF8(fr + 0xc8);
            t63 = (u32)sub_1F4958(fr + 0xc8, 2, 0, 0, 900.0f, f17);
            t64 = (u32)sub_1F4788(fr + 0xc8, 0, 0, 0);
            t66 = (u32)sub_1E6090(0, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r7;
            t67 = (u32)sub_1F3F90(fr + 0xb8, 0, 0, 0, 6.2831854820251465f, 0.5f, *G<u32>(fr + 0));
            t68 = (u32)sub_1F4DE0(fr + 0xb8);
            t69 = (u32)sub_1F476C(fr + 0xb8, 1, 0, 0, f16);
            *G<u8>(fr + 0xc4) = 0;
            t71 = (u32)sub_1F2F44(*G<u32>(fr + 0xbc), 0x25, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t72 = (u32)sub_1F446C(0, 0, 0, 0, f18);
            t73 = (u32)sub_1E5FDC(fr + 0xac, 0, 0, 0, f17);
            t74 = (u32)sub_1C728C(fr + 0xac, 0, 0, 0, f17, 0.0f);
            t75 = (u32)sub_1F5174();
            r0 = t75;
            r1 = 0;
            r14 = 0;
            r3 = 0;
            r2 = 0;
            f22 = 50.0f;
            r9 = 0;
            r10 = 0x2d1b38;
            f20 = 0.5f;
            f21 = 6.2831854820251465f;
            f23 = f18;
            goto L_235738;
        L_235738:
            t78 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x78) + 0x10) + 0x120);
            r0 = t78;
            if (t78 == 0) goto L_235798;
            *G<u32>(fr + 0x18) = *G<u32>(r0 + 0xc);
            *G<u32>(fr + 0x1c) = *G<u32>(r0 + 0x1c);
            *G<u32>(fr + 0x20) = *G<u32>(r0 + 0x2c);
            t82 = (u32)sub_20BDE8(fr + 4, fr + 0x18);
            t83 = xr.r1;
            t84 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t84 + 120.0f;
            r1 = t83;
            r0 = t82;
            r2 = 0;
            r14 = 0;
            f0 = t84 + 120.0f;
            f1 = 120.0f;
            goto L_2357bc;
        }
    }
    t85 = (u32)sub_1F3DBC(fr + 0x114, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t85;
L_235798:
    t87 = (u32)sub_1F4238(fr + 0xb8);
    t88 = (u32)sub_20BDE8(fr + 4, t87);
    t89 = xr.r1;
    t90 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t90 + 220.0f;
    r0 = t88;
    r14 = 0;
    r1 = t89;
    r2 = 0;
    f0 = t90 + 220.0f;
    f1 = 220.0f;
L_2357bc:
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) - f22;
    t92 = (u32)sub_1F3BFC(fr + 0xac, fr + 4);
    t93 = (u32)sub_1E60CC(fr + 0x120);
    t94 = (u32)sub_1E5F24(fr + 0x120, r8, 0xa735e400, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<float>(fr + 8) = *G<float>(fr + 8) - 30.0f;
    t96 = (u32)sub_1F3BFC(fr + 0x120, fr + 4);
    t97 = (u32)sub_1E5F18(fr + 0xc8);
    t98 = *G<float>(t97 + 4);
    t99 = *G<float>(t97 + 8);
    t100 = (u32)sub_1E5F0C(fr + 0xc8);
    t101 = *G<float>(t100 + 4);
    t103 = subf_1FCD28(0, 0, 0, 0, t98 - t101, t99 - *G<float>(t100 + 8), 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xa0) = f21 - t103 * 0.02454369328916073f;
    *G<float>(fr + 0xa4) = f16;
    *G<float>(fr + 0xa8) = f16;
    t104 = (u32)sub_2035EC(fr + 0x120, fr + 0xa0);
    t106 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x17, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t108 = (u32)sub_1F1F48(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t109 = (u32)sub_1D23FC(fr + 0xac, 0x2fe9dc, 2, 0, f20, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r9;
    t110 = (u32)sub_1D23FC(fr + 0x120, 0x2fe9dc, 2, 0, f20, 0.0f, *G<u32>(fr + 0));
    t111 = (u32)sub_1F4DE0(fr + 0xac);
    t112 = *G<u8>(r4 + 0xc);
    r1 = 0;
    r0 = t112;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = t98;
    f19 = t99;
    r5 = fr + 0xa0;
    f21 = f21 - t103 * 0.02454369328916073f;
    if (t112 != 0) {
        t113 = (u32)sub_1E5EB4(fr + 0xac, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t114 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
        t115 = (u32)sub_1F4740();
        r0 = t115;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r6 = ((t115 > 0) ? (fr + 0x10) : r6);
        if (t115 > 0) {
        L_235900:
            t116 = (u32)sub_1F4724(r4);
            t117 = (u32)sub_1F4714(r6 + (r4 << 4), t116);
            *G<u32>(fr + 0) = r7;
            t118 = (u32)sub_1F3F90(r6 + (r4 << 4), 0, 0, 0, f16, f20, *G<u32>(fr + 0));
            t119 = (u32)sub_1F30A8(r6 + (r4 << 4), 1, 2, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t120 = (u32)sub_1F4740();
            cnd_235900 = t120 > ((r4 + 1) & 0xff);
            r0 = t120;
            r1 = 0;
            r14 = 0;
            r5 = r6 + (r4 << 4);
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_235900) goto L_235900;
        }
        t121 = (u32)sub_1CE4D4(fr + 0xc8, 2, 0, r3, f17);
        t122 = (u32)sub_1F4788(fr + 0xc8, 0, 0, 0);
        t123 = (u32)sub_1F3F0C(fr + 0xc8);
        t124 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
        r2 = 0;
        r1 = 0;
        r0 = t124;
        r3 = 0;
        r14 = 0;
    } else {
        t126 = (u32)sub_1E5E2C(0, 0, 0, r3, *G<float>(r10), 0.0f, 0, 0, 0.0f, f3);
        t127 = (u32)sub_1D4E64(0, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
        t128 = (u32)sub_1D4E18();
        t129 = (u32)sub_1E5EB4(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t130 = (u32)sub_1F476C(fr + 0xb8, 0, 0, 0, f16);
        t132 = (u32)sub_1F2F44(*G<u32>(fr + 0xbc), 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t133 = (u32)sub_1DA3D0();
        t134 = (u32)sub_1F4758(1);
        t135 = (u32)sub_1DA308(fr + 0xc8, 0, 0, 0, f16);
        t136 = (u32)sub_1F3F0C(fr + 0xc8);
        t137 = (u32)sub_1D4DE0(0, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
        t138 = (u32)sub_1D4E18();
        r0 = t138;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t139 = (u32)sub_1F3DBC(fr + 0x120, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t141 = (u32)sub_1F3EAC(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f);
    t143 = xr.s0;
    t144 = xr.s1;
    t145 = (u32)sub_1F3DBC(fr + 0xac, 0, 0, 0, t143, t144, 0, 0, 0.0f, 0.0f);
    t147 = (u32)sub_1F3DBC(fr + 0x12c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t149 = (u32)sub_1F3E3C(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t151 = (u32)sub_1F3DBC(fr + 0x114, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t151;
}

// 0x235ad0: machine-generated draft
// not decompiled yet: sub_1ED7EC, sub_28CC24, sub_28CC3C, sub_2933F4
GFUNC(0x235ad0, u32, sub_235AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t2{}, t5{}, t8{}, t9{};
    t2 = (u32)sub_1ED7EC(*G<u32>(0x2ef478));
    t5 = (u32)sub_28CC24(t2, *G<u8>(*G<u32>(r0 + 8) + 0x6c));
    t8 = (u32)sub_28CC3C(t2, *G<u8>(*G<u32>(r0 + 8) + 0x6c));
    t9 = *G<u32>(r0 + 8);
    t10 = *G<u32>(0x2ef5a4);
    t11 = *G<u8>(t9 + 0x6c);
    return sub_2933F4(*G<u32>(t10 + 0x1c), 1, t11);
}

// 0x235b30: machine-generated draft
GFUNC(0x235b30, u32, sub_235B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x235b34: machine-generated draft
// not decompiled yet: sub_15C1B4, sub_1C70DC, sub_1C7114, sub_1C7EE8, sub_1D3C28, sub_1D3CC4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D9B3C, sub_1D9B78, sub_1DF878, sub_1E0A60, sub_1E109C, sub_1E5F24, sub_1E5FDC, sub_1E6008, sub_1E60CC, sub_1E6410, sub_1ED66C, sub_1EDCA8, sub_1EDCC0, sub_1EED8C, sub_1F3198, sub_1F31C4, sub_1F3BFC, sub_1F3C04, sub_1F3C9C, sub_1F3DBC, sub_1F3EAC, sub_1F3F0C, sub_1F4150, sub_1F4238, sub_1F446C, sub_1F4714, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F4E5C, sub_1FB164, sub_1FCA48, sub_2035EC, sub_2035F4, sub_2039BC, sub_2067B4, sub_20A618, sub_20A638, sub_20BDE8, sub_275084, sub_2755D0, sub_275F2C
GFUNC(0x235b34, u32, sub_235B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t105{}, t107{}, t109{}, t110{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t124{}, t126{}, t127{}, t128{}, t13{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t15{}, t151{}, t153{}, t154{}, t156{}, t157{}, t159{}, t161{}, t162{}, t164{}, t166{}, t168{}, t17{}, t170{}, t172{}, t174{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t182{}, t184{}, t186{}, t188{}, t190{}, t192{}, t193{}, t194{}, t196{}, t198{}, t2{}, t20{}, t200{}, t202{}, t206{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t4{}, t42{}, t47{}, t5{}, t52{}, t53{}, t54{}, t55{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t79{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t111{}, t112{}, t113{}, t129{}, t130{}, t131{}, t204{}, t205{}, t208{}, t209{}, t210{}, t49{}, t51{}, t56{}, t57{}, t66{}, t68{}, t69{}, t70{}, t71{}, t8{};
    bool cnd_235ecc{};
    const Frame fr(1456);   // 1456 bytes of locals
    *G<u32>(fr + 0x504) = 0;
    *G<u32>(fr + 0x554) = 0;
    *G<u32>(fr + 0x564) = 0;
    *G<float>(fr + 0x54) = 0.0f;
    *G<float>(fr + 0x58) = 0.0f;
    *G<float>(fr + 0x5c) = 0.0f;
    t1 = *G<u8>(r0 + 0x14);
    *G<u32>(fr + 0x4f4) = 0;
    t2 = *G<u32>(0x2ef478);
    r6 = r0;
    r8 = 0;
    r5 = 0;
    r7 = 0;
    r1 = t2;
    r9 = 0;
    f18 = 0.0f;
    r0 = t1;
    switch (t1) {
        case 0: goto L_235d04;
        case 1: goto L_235bac;
        case 2: goto L_235c28;
        case 3: goto L_235cc4;
        case 4: goto L_235ce4;
        case 5: goto L_235d04;
        case 6: goto L_235cd4;
        case 7: goto L_235cf4;
    }
    goto L_235d04;
L_235bac:
    t3 = (u32)sub_1E109C();
    *G<u32>(fr + 0x504) = t3;
    t4 = *G<u32>(r6 + 0x18);
    *G<u32>(fr + 0x554) = t4;
    r8 = 0xc3b;
    r0 = t4;
    r1 = t4 - 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r5 = 1;
    switch (t4 - 2) {
        case 0: goto L_235c00;
        case 1: goto L_235d04;
        case 2: goto L_235c08;
        case 3: goto L_235d04;
        case 4: goto L_235c10;
        case 5: goto L_235d04;
        case 6: goto L_235c18;
        case 7: goto L_235d04;
        case 8: goto L_235c20;
    }
    goto L_235d04;
L_235c00:
    r7 = 0xa17c5400;
    goto L_235d04;
L_235c08:
    r7 = 0x3f3e9c00;
    goto L_235d04;
L_235c10:
    r7 = 0xe9157c00;
    goto L_235d04;
L_235c18:
    r7 = 0x590dd400;
    goto L_235d04;
L_235c20:
    r7 = 0x5f58cc00;
    goto L_235d04;
L_235c28:
    t5 = *G<u32>(r6 + 0x18);
    r0 = t5;
    if (t5 != 1) {
        r4 = 0xc3f;
        if (r0 == 2) goto L_235c5c;
        if (r0 != 3) goto L_235c9c;
        goto L_235c80;
    }
    r8 = 0xc3e;
    r7 = 0x3521e800;
    r5 = 4;
    goto L_235c9c;
L_235c5c:
    t6 = (u32)HAND(App_Field25(r1));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x654bb000;
    r8 = ((t6 == 0) ? 0xc40 : ((t6 != 0) ? r4 : r8));
    r5 = ((t6 == 0) ? 4 : ((t6 != 0) ? 1 : r5));
    goto L_235c9c;
L_235c80:
    t7 = (u32)HAND(App_Field25(r1));
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x3eeb9c00;
    r5 = ((t7 == 0) ? 4 : ((t7 != 0) ? 1 : r5));
    r8 = r4;
L_235c9c:
    t8 = *G<float>(fr + 0x58);
    *G<u32>(fr + 0x564) = 0x6420b000;
    *G<u32>(fr + 0x4f4) = 2;
    *G<float>(fr + 0x58) = t8 - 1.5707963705062866f;
    f0 = t8 - 1.5707963705062866f;
    f1 = 1.5707963705062866f;
    r0 = 2;
    r9 = 9;
    goto L_235d04;
L_235cc4:
    r8 = 0xc3d;
    r7 = 0xb9afd400;
    r9 = 7;
    goto L_235d00;
L_235cd4:
    r8 = 0xc42;
    r7 = 0x93256000;
    r9 = 6;
    goto L_235d00;
L_235ce4:
    r8 = 0xc41;
    r7 = 0xe71b2c00;
    r9 = 5;
    goto L_235d00;
L_235cf4:
    r8 = 0xc43;
    r7 = 0x1c4da400;
    r9 = 8;
L_235d00:
    r5 = 1;
L_235d04:
    t9 = (u32)sub_1EDCC0(fr + 0x4e8);
    r0 = t9;
    r1 = 0;
    r14 = 0;
    f21 = 1.0f;
    if (r5 != 0) {
        r0 = *G<u32>(r6 + 8);
        if (!((r5 == 3) || (r5 == 4))) {
            t12 = (u32)sub_1F4714(fr + 0x4e8, *G<u32>(r0 + (r9 << 2)));
            t13 = (u32)sub_1F4238(fr + 0x4e8);
            t14 = (u32)sub_20BDE8(fr + 0x3c, t13);
            t15 = xr.r1;
            r1 = t15;
            r0 = t14;
            r4 = fr + 0x4e8;
            r2 = 0;
            r14 = 0;
            if (r9 == 5) goto L_236000;
            if (r9 == 6) goto L_235fec;
            goto L_236010;
        }
        t17 = *G<u32>(r0 + (*G<u32>(fr + 0x4f4) << 2));
        t18 = (u32)sub_1F4714(fr + 0x4e8, t17);
        r1 = t17;
        r0 = t18;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xf1ea1800, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0x55c) = t20;
    *G<float>(fr + 0x6c) = f18;
    *G<float>(fr + 0x70) = f18;
    *G<float>(fr + 0x74) = f18;
    t21 = (u32)sub_1F3C04(t20, fr + 0x6c);
    *G<float>(fr + 0x6c) = f18;
    *G<float>(fr + 0x70) = f18;
    *G<float>(fr + 0x74) = f18;
    t23 = (u32)sub_2035F4(*G<u32>(fr + 0x55c), fr + 0x6c);
    t25 = (u32)sub_15C1B4(*G<u32>(fr + 0x55c), 0, 0, 0, 0.0f);
    t27 = *G<u32>(*G<u32>(fr + 0x55c) + 0x10);
    *G<u32>(fr + 0x4fc) = t27;
    t28 = (u32)sub_1EED8C(t27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_1C7114(*G<u32>(fr + 0x4fc), 0x14, 0x2fd7fc, fr + 0x508, 0.0f);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f17 = f18;
    r4 = 0;
    r11 = fr + 0x508;
    f16 = f21;
    r10 = fr + 0xa8;
    goto L_235f70;
L_235eac:
    if (r4 == 0) goto L_235f70;
    t32 = *G<u16>((r11 + (r4 << 1)) - 2);
    t34 = (u32)sub_2039BC(*G<u32>(fr + 0x4fc), t32, r10 + ((r4 + (r4 << 1)) << 4), r3, f0);
    t35 = xr.r1;
    r1 = t35;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_235ecc:
    cnd_235ecc = (s32)(r4 + 1) < (s32)0x15;
    r4 = r4 + 1;
    if (cnd_235ecc) goto L_235eac;
    t36 = *G<u32>(fr + 0x55c);
    t38 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t36));
    *G<u32>(fr + 0x6c) = *G<u32>((r10 + ((r9 + (r9 << 1)) << 4)) + 0xc);
    *G<u32>(fr + 0x70) = *G<u32>((r10 + ((r9 + (r9 << 1)) << 4)) + 0x1c);
    *G<u32>(fr + 0x74) = *G<u32>((r10 + ((r9 + (r9 << 1)) << 4)) + 0x2c);
    t42 = (u32)sub_20BDE8(fr + 0x3c, fr + 0x6c);
    *G<u32>(fr + 0x6c) = *G<u32>((r10 + ((r9 + (r9 << 1)) << 4)) + 8);
    *G<u32>(fr + 0x70) = *G<u32>((r10 + ((r9 + (r9 << 1)) << 4)) + 0x18);
    *G<u32>(fr + 0x74) = *G<u32>((r10 + ((r9 + (r9 << 1)) << 4)) + 0x28);
    t47 = (u32)sub_20BDE8(fr + 0x48, fr + 0x6c);
    t49 = *G<float>(fr + 0x48);
    t51 = subf_1FCD28(0, 0, 0, 0, t49, *G<float>(fr + 0x50), 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x6c) = f17;
    *G<float>(fr + 0x70) = t51 * 0.02454369328916073f;
    *G<float>(fr + 0x74) = f17;
    r0 = fr + 0x48;
    r1 = fr + 0x6c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t51 * 0.02454369328916073f;
    f1 = 0.02454369328916073f;
    r9 = fr + 0x6c;
    r4 = fr + 0x48;
    f16 = f17;
    goto L_23603c;
L_235f70:
    t52 = *G<u32>(0x2fd864);
    r0 = t52;
    if ((t52 & 1) == 0) {
        t53 = (u32)sub_20A638(0x2fd864);
        t54 = xr.r1;
        r0 = t53;
        r1 = t54;
        r14 = 0;
        if (t53 != 0) {
            *G<float>(0x347fbc) = f16;
            *G<float>(0x347fc0) = f17;
            *G<float>(0x347fc4) = f17;
            *G<float>(0x347fc8) = f17;
            *G<float>(0x347fcc) = f17;
            *G<float>(0x347fd0) = f16;
            *G<float>(0x347fd4) = f17;
            *G<float>(0x347fd8) = f17;
            *G<float>(0x347fdc) = f17;
            *G<float>(0x347fe0) = f17;
            *G<float>(0x347fe4) = f16;
            *G<float>(0x347fe8) = f17;
            r0 = 0x2fd864;
            f0 = f17;
        }
    }
    t55 = (u32)sub_20A618(r10, 0x347fbc);
    r1 = 0;
    r0 = t55;
    r2 = 0;
    r14 = 0;
    goto L_235ecc;
L_235fec:
    t56 = *G<float>(fr + 0x40);
    *G<float>(fr + 0x40) = t56 + 20.0f;
    f0 = t56 + 20.0f;
    f1 = 20.0f;
    goto L_236010;
L_236000:
    t57 = *G<float>(fr + 0x40);
    *G<float>(fr + 0x40) = t57 + 5.0f;
    f0 = t57 + 5.0f;
    f1 = 5.0f;
L_236010:
    t59 = *G<u32>(*G<u32>(r4 + 4) + 0x10);
    t60 = *G<u32>(t59 + 0x10);
    r0 = t60;
    r4 = t59;
    if ((t60 & 8) != 0) {
        t61 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t61;
        r2 = 0;
        r14 = 0;
    }
    r1 = r4 + 0x30;
    r0 = fr + 0x48;
L_23603c:
    t62 = (u32)sub_20BDE8(r0, r1);
    t64 = (u32)sub_1FCA48(fr + 0x60, fr + 0x48, fr + 0x54);
    t66 = subf_20BE04(0, 0, 0, 0, *G<float>(fr + 0x64) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t68 = subf_1FB544(0, 0, 0, 0, *G<float>(fr + 0x64) * 40.7436637878418f, 0.0f);
    t69 = *G<float>(fr + 0x3c);
    t70 = *G<float>(fr + 0x44);
    t71 = *G<float>(fr + 0x40);
    *G<float>(fr + 0x18) = (t69 + f18) + t66 * 500.0f;
    *G<float>(fr + 0x1c) = (t71 + f18) + 300.0f;
    *G<float>(fr + 0x20) = (t70 + f18) + t68 * 500.0f;
    *G<float>(fr + 0x24) = (t69 + f18) + t66 * 100.0f;
    *G<float>(fr + 0x28) = (t71 + f18) + 100.0f;
    *G<float>(fr + 0x2c) = (t70 + f18) + t68 * 100.0f;
    t72 = (u32)sub_1F4C48(fr + 0x498, 0, 1);
    t73 = (u32)sub_1F4BF8(fr + 0x498);
    t74 = (u32)sub_1D9B3C(fr + 0x498, fr + 0x18);
    t75 = (u32)sub_1D9B78(fr + 0x498, fr + 0x24);
    t76 = *G<u32>(r6 + 0xc);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t76;
    r3 = 0;
    f17 = t68;
    f16 = t66;
    f19 = f18;
    f6 = (t69 + f18) + t66 * 500.0f;
    f20 = 300.0f;
    r4 = fr + 0x498;
    r10 = fr + 0x18;
    r9 = fr + 0x24;
    f7 = (t70 + f18) + t68 * 500.0f;
    if (t76 != 0) {
        t79 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t210 = xr.s3;
        t209 = xr.s2;
        t208 = xr.s1;
        r1 = 0;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t208;
        f2 = t209;
        f3 = t210;
        if (t79 == 0) goto L_236184;
    }
    t81 = (u32)sub_1D3CC4(*G<u32>(r6 + 0x10));
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_236140:
    t82 = (u32)sub_1D4DE0(0, 0, 0, 0, f21, f1, 0, 0, f2, f3);
    t83 = (u32)sub_1D4E18();
    t84 = (u32)sub_1F3198(0x45, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t85 = xr.r1;
    r0 = t84;
    r1 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.30000001192092896f;
    if (r5 == 1) goto L_236198;
    if ((r5 == 2) || (r5 == 3)) goto L_236268;
    if (r5 == 4) goto L_236198;
    goto L_23629c;
L_236184:
    t87 = (u32)sub_1D3C28(*G<u32>(r6 + 0xc));
    r0 = t87;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_236140;
L_236198:
    t89 = (u32)sub_2067B4(*G<u32>(fr + 0x4ec), 0x23625c, 1, r3, f21, f19, 0, 0, f2, f3);
    t90 = xr.r1;
    t91 = *G<u32>(fr + 0x4f4);
    r9 = fr + 0x4e8;
    r0 = t91;
    r2 = 0;
    r1 = t90;
    r3 = 0;
    r14 = 0;
    if (t91 == 2) {
        *G<float>(fr + 0x30) = f16 * -20.0f;
        *G<float>(fr + 0x38) = f17 * -20.0f;
        t92 = (u32)sub_1F4238(r9);
        t93 = (u32)sub_1FCA48(fr + 0x74, t92, fr + 0x30);
        *G<u32>(fr + 0) = 0;
        t94 = (u32)sub_1F4E5C(r9, fr + 0x74, 3, 0, f18, f19, *G<u32>(fr + 0));
        r0 = t94;
        r14 = 0;
        r1 = 0;
        r10 = fr + 0x74;
        r2 = 0;
        r3 = 0;
    }
    t95 = (u32)sub_1F4150(r9, 2);
    r1 = 0;
    r0 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23629c;
L_236268:
    t96 = (u32)sub_1F31C4(fr + 0x4e8, 2, 0, 0, f19, f21, 0, 0, f19);
    t97 = (u32)sub_1F4DE0(fr + 0x4e8);
    r9 = fr + 0x4e8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t97;
    r14 = 0;
L_23629c:
    if (r5 != 0) { t98 = (u32)sub_1F446C(0, 0, 0, 0, ((r5 != 0) ? 0.699999988079071f : f0)); }
    t99 = (u32)sub_1EDCC0(fr + 0x530);
    t100 = (u32)sub_1EDCC0(fr + 0x53c);
    t101 = (u32)sub_1E6008(fr + 0x530, 0xfb50f315, r7, 0, ((r5 != 0) ? 0.699999988079071f : f0), f1, 0, 0, f2, f3);
    t102 = (u32)sub_1F3BFC(fr + 0x530, fr + 0x3c);
    t103 = (u32)sub_2035EC(fr + 0x530, fr + 0x48);
    t105 = (u32)sub_2067B4(*G<u32>(fr + 0x534), 0x236638, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
    t107 = (u32)sub_1F3198(0x5a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t109 = (u32)sub_1E60CC(fr + 0x548);
    t110 = (u32)sub_1E5F24(fr + 0x548, 0xfb50f315, 0xbaac7400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t111 = *G<float>(fr + 0x3c);
    t112 = *G<float>(fr + 0x40);
    t113 = *G<float>(fr + 0x44);
    *G<float>(fr + 0xc) = t111 + f16 * f20;
    *G<float>(fr + 0x10) = t112 + 200.0f;
    *G<float>(fr + 0x14) = t113 + f17 * f20;
    t114 = (u32)sub_1F3BFC(fr + 0x548, fr + 0xc);
    t115 = (u32)sub_1E5FDC(fr + 0x548, 0, 0, 0, f18);
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = fr + 0x530;
    r11 = fr + 0x53c;
    r7 = 0xfb50f315;
    r10 = fr + 0x548;
    if (!((r5 != 3) && (r5 != 4))) {
        t117 = (u32)sub_1E6008(r11, 0xfb50f315, *G<u32>(fr + 0x564), 0, f0, f1, 0, 0, f2, f3);
        t118 = (u32)sub_1F4238(fr + 0x4e8);
        t119 = (u32)sub_1FB164(fr + 0x84, t118, fr + 0x30);
        t120 = (u32)sub_1F3BFC(r11, fr + 0x84);
        t121 = (u32)sub_1C7EE8(fr + 0x4e8);
        t122 = (u32)sub_2035EC(r11, t121);
        t124 = (u32)sub_2067B4(*G<u32>(r11 + 4), 0x236638, 0, 0, f21, f19, 0, 0, 0.0f, 0.0f);
        t126 = (u32)sub_1E60CC(fr + 0);
        t127 = (u32)sub_1E5F24(fr + 0, 0xfb50f315, 0xbaac7400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t128 = (u32)sub_1F4238(r11);
        t129 = *G<float>(t128);
        *G<float>(fr + 0x74) = t129;
        t130 = *G<float>(t128 + 4);
        *G<float>(fr + 0x78) = t130;
        t131 = *G<float>(t128 + 8);
        *G<float>(fr + 0x74) = t129 + f16 * f20;
        *G<float>(fr + 0x78) = t130 + 120.0f;
        *G<float>(fr + 0x7c) = t131 + f17 * f20;
        t132 = (u32)sub_1F3BFC(fr + 0, fr + 0x74);
        t133 = (u32)sub_1E5FDC(fr + 0, 0, 0, 0, f18);
        t134 = (u32)sub_1F4150(r11, 0x3e);
        t135 = (u32)sub_1F3DBC(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t136 = xr.r1;
        r2 = 0;
        r1 = t136;
        r3 = 0;
        r0 = t135;
        r14 = 0;
        r7 = fr + 0;
        r5 = fr + 0x74;
    }
    t137 = (u32)sub_1F4150(r9, 0x3e);
    t138 = (u32)sub_1F3198(0x19, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t140 = *G<u32>(fr + 0x504);
    t142 = (u32)sub_1E6410(r8, t140, *G<u32>(fr + 0x554), 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t143 = (u32)sub_1D4E64(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t144 = (u32)sub_1D4E18();
    t145 = *G<u8>(r6 + 0x14);
    r1 = t145;
    r0 = t144;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t145 != 1) {
        if (r1 == 2) goto L_236554;
        if (r1 == 4) goto L_236694;
        if (r1 != 6) { t146 = *G<u32>(((r1 != 6) ? 0x2ef478 : r0)); }
        r0 = ((r1 != 6) ? t146 : ((r1 != 6) ? 0x2ef478 : r0));
        r2 = 1;
        if (r1 != 6) goto L_236628;
        goto L_236654;
    }
    t147 = *G<u32>(r6 + 0x18);
    t149 = (u32)sub_275F2C(*G<u32>(0x2ef478), t147 & 0xff);
    t151 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), 0x103));
    *G<u32>(fr + 0) = 0;
    t153 = (u32)sub_1E0A60(*G<u32>(0x2ef478), 0x103, t151, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t153;
    r5 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x103;
    goto L_2366d0;
L_236554:
    t154 = *G<u32>(r6 + 0x18);
    t156 = (u32)sub_2755D0(*G<u32>(0x2ef478), t154 & 0xff);
    t157 = *G<u32>(r6 + 0x18);
    r0 = t157;
    r5 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t157 == 3) {
        t159 = (u32)sub_1EDCA8(*G<u32>(r5));
        if (0xffffffff == (u32)((s32)t159 >> 0x1f)) { t161 = *G<u32>(r5); }
        if (0xffffffff == (u32)((s32)t159 >> 0x1f)) { t162 = (u32)sub_275084(((0xffffffff == (u32)((s32)t159 >> 0x1f)) ? t161 : t159), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r0 = ((0xffffffff == (u32)((s32)t159 >> 0x1f)) ? t162 : ((0xffffffff == (u32)((s32)t159 >> 0x1f)) ? t161 : t159));
        r1 = 0xffffffff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t164 = (u32)HAND(App_FlagPair(*G<u32>(r5), 0x100));
    *G<u32>(fr + 0) = 0;
    t166 = (u32)sub_1E0A60(*G<u32>(r5), 0x100, t164, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t168 = (u32)HAND(App_FlagPair(*G<u32>(r5), 0x101));
    *G<u32>(fr + 0) = 0;
    t170 = (u32)sub_1E0A60(*G<u32>(r5), 0x101, t168, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t172 = (u32)HAND(App_FlagPair(*G<u32>(r5), 0x102));
    *G<u32>(fr + 0) = 0;
    t174 = (u32)sub_1E0A60(*G<u32>(r5), 0x102, t172, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t175 = *G<u8>(r6 + 0x14);
    t177 = (u32)HAND(Flag23_IsSet(*G<u32>(r5), t175));
    r0 = t177;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = 0x102;
    if (t177 != 0) goto L_2366d0;
    t178 = *G<u8>(r6 + 0x14);
    t179 = *G<u32>(r5);
    r1 = t178;
    r0 = t179;
    r2 = 1;
L_236628:
    t180 = (u32)sub_1C70DC(r0, r1, r2);
    r0 = t180;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2366d0;
L_236654:
    t182 = (u32)sub_1C70DC(*G<u32>(0x2ef478), r1, r2);
    t184 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), 0x104));
    *G<u32>(fr + 0) = 0;
    t186 = (u32)sub_1E0A60(*G<u32>(0x2ef478), 0x104, t184, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = 0x2ef478;
    r0 = t186;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2366d0;
L_236694:
    t188 = (u32)sub_1C70DC(*G<u32>(0x2ef478), r1, 1);
    t190 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), 0x105));
    *G<u32>(fr + 0) = 0;
    t192 = (u32)sub_1E0A60(*G<u32>(0x2ef478), 0x105, t190, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = 0x2ef478;
    r2 = 0;
    r0 = t192;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x105;
L_2366d0:
    t193 = (u32)sub_1F3F0C(r4);
    t194 = (u32)sub_1DF878(5);
    t196 = (u32)sub_1F3DBC(r10, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    t198 = (u32)sub_1F3DBC(r11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t200 = (u32)sub_1F3DBC(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t202 = (u32)sub_1F3EAC(r4, 0, 0, 0, 0.0f, 0.0f);
    t204 = xr.s0;
    t205 = xr.s1;
    t206 = (u32)sub_1F3DBC(fr + 0x4e8, 0, 0, 0, t204, t205, 0, 0, 0.0f, 0.0f);
    return t206;
}

// 0x236730: machine-generated draft
GFUNC(0x236730, u32, sub_236730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x236734: machine-generated draft
GFUNC(0x236734, u32, sub_236734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x236758: machine-generated draft
EXTRA_RESULTS(0x236758, 4)
GFUNC(0x236758, u32, sub_236758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x236770: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x236770, u32, sub_236770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    return sub_1CA658(1, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x236794: machine-generated draft
GFUNC(0x236794, u32, sub_236794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x236798: machine-generated draft
GFUNC(0x236798, u32, sub_236798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2367bc: machine-generated draft
EXTRA_RESULTS(0x2367bc, 4)
GFUNC(0x2367bc, u32, sub_2367BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return (xr.s0 = *G<float>(t1 + 0x60) + 50.0f, t1);
}

// 0x2367d4: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x2367d4, u32, sub_2367D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    return sub_1CA658(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x2367f8: machine-generated draft
GFUNC(0x2367f8, u32, sub_2367F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2367fc: machine-generated draft
GFUNC(0x2367fc, u32, sub_2367FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x236820: machine-generated draft
EXTRA_RESULTS(0x236820, 4)
GFUNC(0x236820, u32, sub_236820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return (xr.s0 = *G<float>(t1 + 0x60) + 50.0f, t1);
}

// 0x236838: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x236838, u32, sub_236838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    return sub_1CA658(3, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x23685c: machine-generated draft
GFUNC(0x23685c, u32, sub_23685C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x236860: machine-generated draft
GFUNC(0x236860, u32, sub_236860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x236884: machine-generated draft
EXTRA_RESULTS(0x236884, 4)
GFUNC(0x236884, u32, sub_236884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return (xr.s0 = *G<float>(t1 + 0x60) + 150.0f, t1);
}

// 0x23689c: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x23689c, u32, sub_23689C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    return sub_1CA658(5, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x2368c0: machine-generated draft
GFUNC(0x2368c0, u32, sub_2368C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2368c4: machine-generated draft
GFUNC(0x2368c4, u32, sub_2368C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2368e8: machine-generated draft
EXTRA_RESULTS(0x2368e8, 4)
GFUNC(0x2368e8, u32, sub_2368E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return (xr.s0 = *G<float>(t1 + 0x60) + 50.0f, t1);
}

// 0x236900: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x236900, u32, sub_236900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    return sub_1CA658(6, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x236924: machine-generated draft
GFUNC(0x236924, u32, sub_236924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x236928: machine-generated draft
GFUNC(0x236928, u32, sub_236928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x23694c: machine-generated draft
EXTRA_RESULTS(0x23694c, 4)
GFUNC(0x23694c, u32, sub_23694C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return (xr.s0 = *G<float>(t1 + 0x60) + 50.0f, t1);
}

// 0x236964: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x236964, u32, sub_236964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    return sub_1CA658(7, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x236988: machine-generated draft
GFUNC(0x236988, u32, sub_236988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2369c8: machine-generated draft
// not decompiled yet: sub_1C94EC, sub_1F9968, sub_20A618, sub_20BDE8
GFUNC(0x2369c8, u32, sub_2369C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t100{}, t101{}, t104{}, t105{}, t107{}, t108{}, t111{}, t113{}, t114{}, t118{}, t120{}, t121{}, t125{}, t127{}, t130{}, t133{}, t136{}, t138{}, t143{}, t145{}, t146{}, t147{}, t150{}, t153{}, t155{}, t16{}, t20{}, t21{}, t29{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t56{}, t59{}, t60{}, t61{}, t67{}, t68{}, t71{}, t73{}, t74{}, t78{}, t80{}, t81{}, t84{}, t85{}, t87{}, t88{}, t91{}, t93{}, t94{}, t98{};
    float t102{}, t103{}, t109{}, t11{}, t110{}, t115{}, t116{}, t12{}, t122{}, t123{}, t128{}, t13{}, t131{}, t134{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t157{}, t22{}, t23{}, t24{}, t25{}, t62{}, t63{}, t64{}, t65{}, t69{}, t70{}, t75{}, t76{}, t82{}, t83{}, t89{}, t90{}, t95{}, t96{};
    bool cnd_236eb4{};
    const Frame fr(992);   // 992 bytes of locals
    *G<u32>(fr + 0x2c) = *G<u32>(r1 + 0x1c);
    *G<u32>(fr + 0x30) = *G<u32>(r1 + 0x20);
    *G<u32>(fr + 0x34) = *G<u32>(r1 + 0x24);
    *G<u32>(fr + 8) = *G<u32>(r1 + 0x28);
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 0x2c);
    *G<u32>(fr + 0x10) = *G<u32>(r1 + 0x30);
    *G<u32>(fr + 0x1c) = *G<u32>(r1 + 0x34);
    *G<u32>(fr + 0x20) = *G<u32>(r1 + 0x38);
    *G<u32>(fr + 0x24) = *G<u32>(r1 + 0x3c);
    t10 = *G<u8>(r0 + 8);
    t11 = *G<float>(r1 + 4);
    t12 = *G<float>(r1 + 8);
    t13 = *G<float>(r1 + 0x14);
    t14 = *G<float>(r1 + 0x18);
    r6 = r0;
    r4 = r1;
    r5 = 0;
    r10 = fr + 0x2c;
    r11 = fr + 8;
    r8 = ((t10 > 0) ? (fr + 0x44) : r8);
    f16 = t11;
    f17 = t12;
    r9 = ((t10 > 0) ? (r1 + 0x300) : r9);
    f18 = t13;
    f19 = t14;
    r0 = r1 + 0x14;
    if (t10 > 0) {
    L_236a54:
        t16 = *G<u32>(*G<u32>(r6 + 0xc) + (r5 << 2));
        r0 = t16;
        if (t16 != 0) {
            *G<u16>(fr + 0x44) = *G<u16>(r4);
            *G<u8>(fr + 0x46) = *G<u8>(r4 + 2);
            *G<u8>(fr + 0x47) = *G<u8>(r4 + 3);
            t20 = *G<u32>(r4 + 4);
            t21 = *G<u32>(r4 + 8);
            *G<u32>(fr + 0x48) = t20;
            *G<u32>(fr + 0x4c) = t21;
            t22 = *G<float>(r4 + 4);
            t23 = *G<float>(r4 + 8);
            t24 = *G<float>(r4 + 0xc);
            t25 = *G<float>(r4 + 0x10);
            *G<float>(fr + 0x48) = t22;
            *G<float>(fr + 0x4c) = t23;
            *G<float>(fr + 0x50) = t24;
            *G<float>(fr + 0x54) = t25;
            *G<u32>(fr + 0x58) = *G<u32>(r4 + 0x14);
            *G<u32>(fr + 0x5c) = *G<u32>(r4 + 0x18);
            *G<u32>(fr + 0x60) = *G<u32>(r4 + 0x1c);
            t29 = *G<u32>(r4 + 0x20);
            *G<u32>(fr + 0x64) = t29;
            *G<u32>(fr + 0x68) = *G<u32>(r4 + 0x24);
            *G<u32>(fr + 0x6c) = *G<u32>(r4 + 0x28);
            *G<u32>(fr + 0x70) = *G<u32>(r4 + 0x2c);
            *G<u32>(fr + 0x74) = *G<u32>(r4 + 0x30);
            *G<u32>(fr + 0x78) = *G<u32>(r4 + 0x34);
            *G<u32>(fr + 0x7c) = *G<u32>(r4 + 0x38);
            *G<u32>(fr + 0x80) = *G<u32>(r4 + 0x3c);
            t37 = (u32)sub_1C94EC(r8 + 0x40, r4 + 0x40);
            t38 = (u32)sub_20A618(t37 + 0x40, r4 + 0x80);
            t39 = (u32)sub_20A618(t37 + 0x70, r4 + 0xb0);
            t40 = (u32)sub_20A618(t37 + 0xa0, r4 + 0xe0);
            t41 = (u32)sub_1F9968(t37 + 0xd0, r4 + 0x110);
            t42 = (u32)sub_1F9968(t37 + 0x110, r4 + 0x150);
            t43 = (u32)sub_1F9968(t37 + 0x150, r4 + 0x190);
            t44 = (u32)sub_1F9968(t37 + 0x190, r4 + 0x1d0);
            t45 = (u32)sub_1C94EC(t37 + 0x1d0, r4 + 0x210);
            t46 = (u32)sub_1C94EC(t45 + 0x40, r4 + 0x250);
            t47 = (u32)sub_20A618(t46 + 0x40, r4 + 0x290);
            t48 = (u32)sub_20A618(t46 + 0x70, r4 + 0x2c0);
            t49 = (u32)sub_20A618(t46 + 0xa0, r4 + 0x2f0);
            t50 = (u32)sub_20A618(t46 + 0xd0, r4 + 0x320);
            *G<u8>(t46 + 0x100) = *G<u8>(r4 + 0x350);
            *G<u8>(t46 + 0x101) = *G<u8>(r9 + 0x51);
            *G<u32>(t46 + 0x104) = *G<u32>(r4 + 0x354);
            *G<u32>(t46 + 0x108) = *G<u32>(r4 + 0x358);
            t56 = *G<u32>(*G<u32>(r6 + 0xc) + (r5 << 2));
            t59 = vcall(t56, 2, r8, *G<u32>(*G<u32>(t56) + 8), t29);
            t60 = *G<u32>(r6 + 0x10);
            t61 = *G<u16>(t60 + (r5 << 1));
            t62 = *G<float>(fr + 0x48);
            t63 = *G<float>(fr + 0x4c);
            t64 = *G<float>(fr + 0x58);
            t65 = *G<float>(fr + 0x5c);
            r3 = 0;
            r7 = t46 - 0x250;
            r0 = t60 + (r5 << 1);
            r1 = fr + 0x58;
            r2 = 0;
            f0 = t62;
            f1 = t63;
            f2 = t64;
            f3 = t65;
            r14 = 0;
            if ((t61 & 1) != 0) {
                t67 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t67 & 1) == 0) { t68 = *G<u32>(fr + 0x60); }
                if ((t67 & 1) == 0) { *G<u32>(fr + 0x2c) = (((t67 & 1) == 0) ? t68 : t67); }
                r1 = (((t67 & 1) == 0) ? t68 : t67);
                if ((t67 & 1) != 0) {
                    t69 = *G<float>(fr + 0x2c);
                    t70 = *G<float>(fr + 0x60);
                    *G<float>(fr + 0x2c) = t69 + t70;
                    f4 = t69 + t70;
                    f5 = t70;
                }
            }
            t71 = *G<u16>(r0);
            r0 = t71;
            if ((t71 & 2) != 0) {
                t73 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t73 & 2) == 0) { t74 = *G<u32>(fr + 0x64); }
                if ((t73 & 2) == 0) { *G<u32>(fr + 0x30) = (((t73 & 2) == 0) ? t74 : t73); }
                r0 = (((t73 & 2) == 0) ? t74 : t73);
                if ((t73 & 2) != 0) {
                    t75 = *G<float>(fr + 0x30);
                    t76 = *G<float>(fr + 0x64);
                    *G<float>(fr + 0x30) = t75 + t76;
                    f4 = t75 + t76;
                    f5 = t76;
                }
            }
            t78 = *G<u16>(*G<u32>(r6 + 0x10) + (r5 << 1));
            r0 = t78;
            if ((t78 & 4) != 0) {
                t80 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t80 & 4) == 0) { t81 = *G<u32>(fr + 0x68); }
                if ((t80 & 4) == 0) { *G<u32>(fr + 0x34) = (((t80 & 4) == 0) ? t81 : t80); }
                r0 = (((t80 & 4) == 0) ? t81 : t80);
                if ((t80 & 4) != 0) {
                    t82 = *G<float>(fr + 0x34);
                    t83 = *G<float>(fr + 0x68);
                    *G<float>(fr + 0x34) = t82 + t83;
                    f4 = t82 + t83;
                    f5 = t83;
                }
            }
            t84 = *G<u32>(r6 + 0x10);
            t85 = *G<u16>(t84 + (r5 << 1));
            r0 = t84 + (r5 << 1);
            r1 = t85;
            if ((t85 & 0x10) != 0) {
                t87 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t87 & 0x10) == 0) { t88 = *G<u32>(fr + 0x6c); }
                if ((t87 & 0x10) == 0) { *G<u32>(fr + 8) = (((t87 & 0x10) == 0) ? t88 : t87); }
                r1 = (((t87 & 0x10) == 0) ? t88 : t87);
                if ((t87 & 0x10) != 0) {
                    t89 = *G<float>(fr + 8);
                    t90 = *G<float>(fr + 0x6c);
                    *G<float>(fr + 8) = t89 + t90;
                    f4 = t89 + t90;
                    f5 = t90;
                }
            }
            t91 = *G<u16>(r0);
            r0 = t91;
            if ((t91 & 0x20) != 0) {
                t93 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t93 & 0x20) == 0) { t94 = *G<u32>(fr + 0x70); }
                if ((t93 & 0x20) == 0) { *G<u32>(fr + 0xc) = (((t93 & 0x20) == 0) ? t94 : t93); }
                r0 = (((t93 & 0x20) == 0) ? t94 : t93);
                if ((t93 & 0x20) != 0) {
                    t95 = *G<float>(fr + 0xc);
                    t96 = *G<float>(fr + 0x70);
                    *G<float>(fr + 0xc) = t95 + t96;
                    f4 = t95 + t96;
                    f5 = t96;
                }
            }
            t98 = *G<u16>(*G<u32>(r6 + 0x10) + (r5 << 1));
            r0 = t98;
            if ((t98 & 0x40) != 0) {
                t100 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t100 & 0x40) == 0) { t101 = *G<u32>(fr + 0x74); }
                if ((t100 & 0x40) == 0) { *G<u32>(fr + 0x10) = (((t100 & 0x40) == 0) ? t101 : t100); }
                r0 = (((t100 & 0x40) == 0) ? t101 : t100);
                if ((t100 & 0x40) != 0) {
                    t102 = *G<float>(fr + 0x10);
                    t103 = *G<float>(fr + 0x74);
                    *G<float>(fr + 0x10) = t102 + t103;
                    f4 = t102 + t103;
                    f5 = t103;
                }
            }
            t104 = *G<u32>(r6 + 0x10);
            t105 = *G<u16>(t104 + (r5 << 1));
            r0 = t104 + (r5 << 1);
            r1 = t105;
            if ((t105 & 0x100) != 0) {
                t107 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t107 & 0x100) == 0) { t108 = *G<u32>(fr + 0x78); }
                if ((t107 & 0x100) == 0) { *G<u32>(fr + 0x1c) = (((t107 & 0x100) == 0) ? t108 : t107); }
                r1 = (((t107 & 0x100) == 0) ? t108 : t107);
                if ((t107 & 0x100) != 0) {
                    t109 = *G<float>(fr + 0x1c);
                    t110 = *G<float>(fr + 0x78);
                    *G<float>(fr + 0x1c) = t109 + t110;
                    f4 = t109 + t110;
                    f5 = t110;
                }
            }
            t111 = *G<u16>(r0);
            r0 = t111;
            if ((t111 & 0x200) != 0) {
                t113 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t113 & 0x200) == 0) { t114 = *G<u32>(fr + 0x7c); }
                if ((t113 & 0x200) == 0) { *G<u32>(fr + 0x20) = (((t113 & 0x200) == 0) ? t114 : t113); }
                r0 = (((t113 & 0x200) == 0) ? t114 : t113);
                if ((t113 & 0x200) != 0) {
                    t115 = *G<float>(fr + 0x20);
                    t116 = *G<float>(fr + 0x7c);
                    *G<float>(fr + 0x20) = t115 + t116;
                    f4 = t115 + t116;
                    f5 = t116;
                }
            }
            t118 = *G<u16>(*G<u32>(r6 + 0x10) + (r5 << 1));
            r0 = t118;
            if ((t118 & 0x400) != 0) {
                t120 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t120 & 0x400) == 0) { t121 = *G<u32>(fr + 0x80); }
                if ((t120 & 0x400) == 0) { *G<u32>(fr + 0x24) = (((t120 & 0x400) == 0) ? t121 : t120); }
                r0 = (((t120 & 0x400) == 0) ? t121 : t120);
                if ((t120 & 0x400) != 0) {
                    t122 = *G<float>(fr + 0x24);
                    t123 = *G<float>(fr + 0x80);
                    *G<float>(fr + 0x24) = t122 + t123;
                    f4 = t122 + t123;
                    f5 = t123;
                }
            }
            t125 = *G<u16>(*G<u32>(r6 + 0x10) + (r5 << 1));
            r0 = t125;
            if ((t125 & 0x1000) != 0) {
                t127 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                t128 = (((t127 & 0x1000) == 0) ? f0 : (((t127 & 0x1000) != 0) ? (f16 + f0) : f16));
                r1 = t127;
                f16 = t128;
            }
            if ((r0 & 0x2000) != 0) {
                t130 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                t131 = (((t130 & 0x2000) == 0) ? f1 : (((t130 & 0x2000) != 0) ? (f17 + f1) : f17));
                r1 = t130;
                f17 = t131;
            }
            if ((r0 & 0x4000) != 0) {
                t133 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                t134 = (((t133 & 0x4000) == 0) ? f2 : (((t133 & 0x4000) != 0) ? (f18 + f2) : f18));
                r1 = t133;
                f18 = t134;
            }
            if ((r0 & 0x8000) != 0) {
                t136 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                t137 = (((t136 & 0x8000) == 0) ? f3 : (((t136 & 0x8000) != 0) ? (f19 + f3) : f19));
                r0 = t136;
                f19 = t137;
            }
        }
        t138 = *G<u8>(r6 + 8);
        cnd_236eb4 = t138 > ((r5 + 1) & 0xff);
        r0 = t138;
        r1 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
        if (cnd_236eb4) goto L_236a54;
    }
    t139 = *G<float>(fr + 0x2c);
    t140 = *G<float>(fr + 8);
    f0 = t139;
    f1 = t140;
    if (t139 == t140) {
        t141 = *G<float>(fr + 0x34);
        t142 = *G<float>(fr + 0x10);
        f0 = t141;
        f1 = t142;
        if (t141 == t142) {
            t143 = (u32)sub_20BDE8(r10, r4 + 0x1c);
            t145 = (u32)sub_20BDE8(r11, r4 + 0x28);
            t146 = xr.r1;
            r1 = t146;
            r0 = t145;
            r2 = 0;
            r14 = 0;
        }
    }
    t147 = (u32)sub_20BDE8(r4 + 0x1c, r10);
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t150 = (u32)sub_20BDE8(r4 + 0x28, r11);
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t153 = (u32)sub_20BDE8(r4 + 0x34, fr + 0x1c);
    t155 = *G<u16>(r4);
    *G<float>(r4 + 4) = f16;
    *G<float>(r4 + 8) = f17;
    *G<float>(r4 + 0x14) = f18;
    *G<float>(r4 + 0x18) = f19;
    *G<u16>(r4) = (u32)(u16)((u32)(u16)((u32)(u16)((u32)(u16)(t155 | 2) | 1) | 1) | 1) | 1;
    t157 = subf_1C7514(*G<u32>(0x2efa10), r4 + 0x28, 0, 0, f0);
    return 0;
}

// 0x237048: machine-generated draft
GFUNC(0x237048, u32, sub_237048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t3{}, t6{}, t9{};
    bool cnd_2370a8{};
    *G<u32>(r0) = 0x2e0558;
    t1 = *G<u8>(r0 + 8);
    r5 = r0;
    r4 = 0;
    r6 = ((t1 > 0) ? 0 : r6);
    r0 = t1;
    if (t1 > 0) {
    L_23706c:
        t3 = *G<u32>(*G<u32>(r5 + 0xc) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            *G<u32>(*G<u32>(r5 + 0xc) + (r4 << 2)) = r6;
            *G<u16>(*G<u32>(r5 + 0x10) + (r4 << 1)) = r6;
            t9 = *G<u32>(r5 + 0x14);
            *G<u16>(t9 + (r4 << 1)) = r6;
            r1 = 0;
            r0 = t9 + (r4 << 1);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u8>(r5 + 8);
        cnd_2370a8 = t10 > ((r4 + 1) & 0xff);
        r0 = t10;
        r1 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2370a8) goto L_23706c;
    }
    t12 = (u32)HAND(Game_Free_B(*G<u32>(r5 + 0xc)));
    t14 = (u32)HAND(Game_Free_B(*G<u32>(r5 + 0x10)));
    t16 = (u32)HAND(Game_Free_B(*G<u32>(r5 + 0x14)));
    return HAND(Game_Free(r5));
}

// 0x2370ec: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8
GFUNC(0x2370ec, u32, sub_2370EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t7{}, t8{};
    float t10{}, t18{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)HAND(Tween3_Step(r0 + 0x1c, f0));
    t2 = (u32)HAND(Tween3_Step(r0 + 0x50, f0));
    t3 = *G<u32>(r1 + 4);
    t4 = (u32)sub_20BDE8(t3 + 0x1c, r0 + 4);
    *G<u16>(t3) = *G<u16>(t3) | 3;
    t7 = *G<u8>(r1 + 0x1c);
    if (t7 != 0) { t8 = (u32)sub_1D8700(((t7 != 0) ? r1 : t7)); }
    if (t7 != 0) { t10 = xr.s1; }
    t11 = *G<u32>(r1 + 4);
    t12 = (u32)sub_20BDE8(t11 + 0x28, r0 + 0x10);
    t13 = xr.r1;
    *G<u16>(t11) = *G<u16>(t11) | 3;
    t15 = *G<u8>(r1 + 0x1c);
    if (t15 != 0) { t16 = (u32)sub_1D8700(((t15 != 0) ? r1 : t15)); }
    if (t15 != 0) { t17 = xr.r1; }
    if (t15 != 0) { t18 = xr.s1; }
    t19 = *G<u8>(r0 + 0x84);
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r2 = 0;
    r14 = 0;
    f1 = ((t15 != 0) ? t18 : t10);
    r5 = t11;
    r7 = t2 | t1;
    r0 = t19;
    r1 = ((t15 != 0) ? t17 : t13);
    if (t19 != 0) {
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 1.0f;
        *G<float>(fr + 8) = 0.0f;
        t20 = *G<u32>(r6 + 4);
        t21 = (u32)sub_20BDE8(t20 + 0x34, fr + 0);
        t22 = xr.r1;
        t23 = *G<u16>(t20);
        *G<u16>(t20) = t23 | 2;
        r1 = t22;
        f0 = 0.0f;
        f1 = 1.0f;
        r4 = t20;
        r0 = t23 | 2;
        r2 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x2371c8: machine-generated draft
GFUNC(0x2371c8, u32, sub_2371C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2371cc: machine-generated draft
GFUNC(0x2371cc, u32, sub_2371CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = -100.0f;
    return r0 + 4;
}

// 0x2371e8: machine-generated draft
EXTRA_RESULTS(0x2371e8, 4)
GFUNC(0x2371e8, u32, sub_2371E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x2371f4: machine-generated draft
// not decompiled yet: sub_1CA638, sub_1CA658, sub_1CE4D4, sub_1D6498, sub_1D9B3C, sub_1D9B78, sub_1DB760, sub_1DFF64, sub_1ED628, sub_1F30A8, sub_1F31C4, sub_1F3BFC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4150, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174
GFUNC(0x2371f4, u32, sub_2371F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t107{}, t109{}, t11{}, t110{}, t114{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t112{}, t113{};
    bool cnd_237320{};
    const Frame fr(384);   // 384 bytes of locals
    *G<u8>(0x2eca82) = 1;
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x68, t1);
    t3 = (u32)sub_1DFF64(fr + 0x68, 1, 0, 0, f0);
    t4 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t5 = (u32)sub_1F4B80(fr + 0x10);
    t6 = *G<u8>(r0 + 8);
    r5 = r0;
    r8 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f23 = 0.5f;
    f17 = -0.05000000074505806f;
    f27 = 0.20000000298023224f;
    f18 = 0.0f;
    f22 = 1.0f;
    r9 = 0xff;
    r7 = 0;
    r0 = t6;
    if (t6 == 0) {
        t7 = (u32)sub_1F4BF8(fr + 0x10);
        t8 = (u32)sub_1F30A8(fr + 0x68, 1, 0, r3, f22, f18, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_1F4DE0(fr + 0x68);
        *G<float>(fr + 0xf8) = f18;
        *G<float>(fr + 0xfc) = f18;
        *G<float>(fr + 0x100) = f18;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r8;
        t10 = (u32)sub_1F4CCC(fr + 0x68, fr + 0xf8, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t11 = (u32)sub_1F4958(fr + 0x10, 2, 0, 0, 900.0f, f22);
        t12 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t13 = (u32)sub_1F476C(fr + 0x68, 1, 0, 0, f18);
        t14 = (u32)sub_1F4758(0);
        t15 = (u32)HAND(VecCtor(fr + 0x78, 0x1edce0, 0x10, 8));
        t16 = (u32)sub_1F4740();
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f16 = f18;
        r3 = 0;
        r4 = 1;
        r10 = ((t16 > 1) ? (fr + 0x78) : r10);
        if (t16 > 1) {
        L_237320:
            t17 = (u32)sub_1F4724(r4);
            t18 = (u32)sub_1F4714(r10 + (r4 << 4), t17);
            t19 = (u32)sub_1DFF64(r10 + (r4 << 4), 1, 0, 0, f0);
            t20 = (u32)sub_1F30A8(r10 + (r4 << 4), 6, 0, r3, f22, f16, 0, 0, f2, f3);
            t21 = (u32)sub_1F4740();
            cnd_237320 = t21 > ((r4 + 1) & 0xff);
            r0 = t21;
            r1 = 0;
            r14 = 0;
            r6 = r10 + (r4 << 4);
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_237320) goto L_237320;
        }
        t22 = (u32)sub_1F4708(fr + 0x68, 0, 3, 0, f22, f1, 0, 0, f2, f3);
        t23 = (u32)sub_1F30A8(fr + 0x68, 0x18, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0xf8) = f16;
        *G<float>(fr + 0xfc) = f16;
        *G<float>(fr + 0x100) = f17;
        *G<u32>(fr + 0xc) = fr + 0xf8;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r7;
        t24 = (u32)sub_1F44C4(0xc0c, 0, 0, 1, f27, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t26 = (u32)sub_1DB760(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_1F476C(fr + 0x68, 0, 0, 0, f16);
        t28 = (u32)sub_1F4758(1);
        *G<float>(fr + 0xf8) = f16;
        *G<float>(fr + 0xfc) = 3.1415927410125732f;
        *G<float>(fr + 0x100) = f16;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r8;
        t29 = (u32)sub_1F4CCC(fr + 0x68, fr + 0xf8, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t30 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f22);
        t31 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t32 = (u32)sub_1F3F0C(fr + 0x10);
        t33 = (u32)HAND(VecDtor(fr + 0x78, 0x1f3e3c, 0x10, 8));
        r2 = 0;
        r1 = 0;
        r0 = t33;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x5c) = f18;
    *G<float>(fr + 0x60) = f18;
    *G<float>(fr + 0x64) = -500.0f;
    t34 = (u32)sub_1F30A8(fr + 0x68, 0x28, 0, r3, f22, f18, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    t35 = (u32)sub_1F4E5C(fr + 0x68, fr + 0x5c, 0, 0, 1.5700000524520874f, f18, *G<u32>(fr + 0));
    t36 = (u32)sub_1F4BF8(fr + 0x10);
    t37 = (u32)sub_1F4B80(fr + 0x10);
    t38 = *G<u8>(r5 + 8);
    *G<float>(fr + 0x90) = f18;
    *G<float>(fr + 0x84) = f18;
    *G<float>(fr + 0x94) = 242.0f;
    *G<float>(fr + 0x98) = -1700.0f;
    *G<float>(fr + 0x88) = 270.0f;
    *G<float>(fr + 0x8c) = -450.0f;
    f16 = f18;
    f0 = 1.5700000524520874f;
    r2 = fr + 0x90;
    r1 = fr + 0x84;
    r0 = fr + 0x10;
    f1 = 242.0f;
    r3 = 1;
    r14 = 0;
    f19 = -1700.0f;
    r6 = fr + 0x88;
    f20 = 270.0f;
    f21 = -450.0f;
    f24 = -400.0f;
    f30 = 0.30000001192092896f;
    f25 = 630.2000122070312f;
    f26 = 368.79998779296875f;
    f28 = 149.0f;
    f29 = -541.0f;
    f31 = 200.0f;
    r4 = fr + 0x10;
    f18 = 242.0f;
    if (t38 != 0) {
        t39 = (u32)sub_1F3FDC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t40 = (u32)sub_1F4788(r4, 0, 0, 0);
        t41 = (u32)sub_1F4758(0);
        t42 = (u32)sub_1D6498(fr + 0x5c, 3, 1);
        t43 = (u32)sub_1F4248(1, 0, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = f17;
        *G<u32>(fr + 0xc) = fr + 0x78;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r7;
        t44 = (u32)sub_1F44C4(0xc17, 0, 0, 0, f27, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<float>(fr + 0x90) = f24;
        *G<float>(fr + 0x84) = f24;
        *G<float>(fr + 0x94) = f18;
        *G<float>(fr + 0x98) = f19;
        *G<float>(fr + 0x88) = f20;
        *G<float>(fr + 0x8c) = f21;
        t46 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x84, fr + 0x90, 1, f23, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t48 = (u32)sub_1F43F4(0xb1, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t48;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        f1 = f30;
        f2 = f16;
        r6 = fr + 0x88;
        r4 = fr + 0x10;
        goto L_237684;
    L_237684:
        t49 = (u32)sub_1F31C4(r5 + 0x24, r1, r2, r3, f0, f1, 0, 0, f2);
        t50 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f25;
        *G<float>(fr + 0x80) = f26;
        t51 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x78);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f28;
        *G<float>(fr + 0x80) = f29;
        t52 = (u32)sub_1D9B78(fr + 0x10, fr + 0x78);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f22;
        *G<float>(fr + 0x80) = f16;
        t53 = (u32)sub_1CA638(fr + 0x10, fr + 0x78);
        *G<float>(fr + 0x64) = *G<float>(fr + 0x64) - f31;
        t55 = (u32)sub_1F3BFC(r5 + 0x24, fr + 0x5c);
        t56 = (u32)sub_1F43F4(0xb1, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t57 = (u32)sub_1F31C4(r5 + 0x24, 1, 0, 0, f22, f30, 0, 0, f16);
        t58 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        t59 = (u32)sub_1F4248(0x19, 0, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_1F4150(fr + 0x68, 0x3e);
        t61 = (u32)sub_1F4248(1, 0, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        t63 = (u32)sub_1F30A8(fr + 0x68, 0x1f, 1, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = f17;
        *G<u32>(fr + 0xc) = fr + 0x78;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r7;
        t64 = (u32)sub_1F44C4(0xc18, 0, 0, 1, f27, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t65 = xr.r1;
        r0 = t64;
        r1 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t66 = (u32)sub_1F3FDC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t67 = (u32)sub_1F4788(r4, 0, 0, 0);
        t68 = (u32)sub_1F4758(0);
        t69 = (u32)sub_1D6498(fr + 0x5c, 3, 1);
        t70 = (u32)sub_1F4248(1, 0, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = f17;
        *G<u32>(fr + 0xc) = fr + 0x78;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r7;
        t71 = (u32)sub_1F44C4(0xc0d, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<float>(fr + 4) = 400.0f;
        *G<float>(fr + 8) = f20;
        *G<float>(fr + 0xc) = f21;
        t73 = (u32)sub_1D9B3C(fr + 0x10, fr + 4);
        *G<float>(fr + 4) = 400.0f;
        *G<float>(fr + 8) = f18;
        *G<float>(fr + 0xc) = f19;
        t74 = (u32)sub_1D9B78(fr + 0x10, fr + 4);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = f17;
        *G<u32>(fr + 0xc) = fr + 0x78;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r7;
        t75 = (u32)sub_1F44C4(0xc0e, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<float>(fr + 4) = f24;
        *G<float>(fr + 8) = f20;
        *G<float>(fr + 0xc) = f21;
        t77 = (u32)sub_1D9B3C(fr + 0x10, fr + 4);
        *G<float>(fr + 4) = f24;
        *G<float>(fr + 8) = f18;
        *G<float>(fr + 0xc) = f19;
        t78 = (u32)sub_1D9B78(fr + 0x10, fr + 4);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = f17;
        *G<u32>(fr + 0xc) = fr + 0x78;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r7;
        t79 = (u32)sub_1F44C4(0xc0f, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t81 = (u32)sub_1F43F4(0xb1, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t82 = (u32)sub_1F31C4(r5 + 0x24, 1, 0, 0, f16, f30, 0, 0, f16);
        t83 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f25;
        *G<float>(fr + 0x80) = f26;
        t84 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x78);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f28;
        *G<float>(fr + 0x80) = f29;
        t85 = (u32)sub_1D9B78(fr + 0x10, fr + 0x78);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f22;
        *G<float>(fr + 0x80) = f16;
        t86 = (u32)sub_1CA638(fr + 0x10, fr + 0x78);
        *G<float>(fr + 0x64) = *G<float>(fr + 0x64) - f31;
        t88 = (u32)sub_1F3BFC(r5 + 0x24, fr + 0x5c);
        t89 = (u32)sub_1F43F4(0xb1, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t90 = (u32)sub_1F31C4(r5 + 0x24, 1, 0, 0, f22, f30, 0, 0, f16);
        t91 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        t92 = (u32)sub_1F4248(0x19, 0, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        t93 = (u32)sub_1F4150(fr + 0x68, 0x3e);
        t94 = (u32)sub_1F4248(1, 0, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        t95 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        t96 = (u32)sub_1F30A8(fr + 0x68, 0x1f, 1, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x78) = f16;
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = f17;
        *G<u32>(fr + 0xc) = fr + 0x78;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r7;
        t97 = (u32)sub_1F44C4(0xc10, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t98 = xr.r1;
        r0 = t97;
        r1 = t98;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f27 = 400.0f;
        r4 = fr + 0x10;
    }
    t99 = (u32)sub_1F30A8(r5 + 0x24, 0x2c, 1, r3, f22, f16, 0, 0, f2, f3);
    t100 = (u32)sub_1F43F4(0xf0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_1F43F4(0x6f, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x114) = 249.0f;
    *G<float>(fr + 0x118) = -741.0f;
    *G<float>(fr + 0x104) = f16;
    *G<float>(fr + 0x108) = 306.20001220703125f;
    *G<float>(fr + 0x10c) = -35.20000076293945f;
    t102 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x104, fr + 0x110, 1, f22, -35.20000076293945f, 0, 0, 0.0f, 0.0f);
    t103 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 0xc;
    t105 = (u32)sub_1CA658(0x11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t107 = (u32)sub_1ED628(0xb, 0xc);
    t109 = (u32)sub_1F3F0C(fr + 0x10);
    t110 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t112 = xr.s0;
    t113 = xr.s1;
    t114 = (u32)sub_1F3E3C(fr + 0x68, 0, 0, 0, t112, t113, 0, 0, 0.0f, 0.0f);
    return t114;
}

// 0x237b8c: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x237b8c, u32, sub_237B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t12{}, t17{}, t19{}, t21{}, t4{}, t5{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2e0580;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 0x30);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    t5 = *G<u32>(r0 + 0x34);
    t8 = vcallx(t5, 8, fr + 0, *G<u32>(*G<u32>(t5) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = *G<u32>(r0 + 0x38);
    t12 = vcallx(t9, 8, fr + 0, *G<u32>(*G<u32>(t9) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = xr.s3;
    t15 = xr.s2;
    t14 = xr.s1;
    t13 = xr.s0;
    t17 = (u32)sub_1F3DBC(r0 + 0x24, 0, 0, 0, t13, t14, 0, 0, t15, t16);
    t19 = (u32)sub_1F3DBC(t17 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_1F3DBC(t19 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t21 - 0xc));
}

// 0x237c1c: machine-generated draft
GFUNC(0x237c1c, u32, sub_237C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = -500.0f;
    return r0 + 4;
}

// 0x237c38: machine-generated draft
EXTRA_RESULTS(0x237c38, 4)
GFUNC(0x237c38, u32, sub_237C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x237c44: machine-generated draft
// not decompiled yet: sub_1CA638, sub_1CA658, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1D9B3C, sub_1D9B78, sub_1DE4E8, sub_1DFF64, sub_1F30A8, sub_1F31C4, sub_1F3BFC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4150, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F5130, sub_1F5174
GFUNC(0x237c44, u32, sub_237C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t46{}, t47{};
    const Frame fr(200);   // 200 bytes of locals
    *G<u8>(0x2eca82) = 1;
    t1 = (u32)sub_1D4E64(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1F446C(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_1DE4E8(r0 + 0x20, 0);
    t4 = (u32)sub_1DE4E8(r0 + 0x14, 0);
    t5 = (u32)sub_1F5174();
    t6 = (u32)sub_1F5130(fr + 0x80, t5);
    t7 = (u32)sub_1DFF64(fr + 0x80, 1, 0, 0, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -500.0f;
    t8 = (u32)sub_1F4758(0);
    t9 = (u32)sub_1D6498(fr + 0x5c, 3, 1);
    t10 = (u32)sub_1F30A8(fr + 0x80, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t12 = (u32)sub_1F4BF8(fr + 0x10);
    t13 = (u32)sub_1F4B80(fr + 0x10);
    t14 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_1D4E18();
    *G<float>(fr + 0x9c) = 0.0f;
    *G<float>(fr + 0xa0) = 242.0f;
    *G<float>(fr + 0xa4) = -1700.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = 270.0f;
    *G<float>(fr + 0x7c) = -450.0f;
    t16 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x74, fr + 0x9c, 1, 1.0f, 270.0f, 0, 0, -450.0f, 0.0f);
    t17 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 0.0f;
    *G<float>(fr + 0x70) = -0.05000000074505806f;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 0xc) = fr + 0x68;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 1;
    t18 = (u32)sub_1F44C4(0xc12, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t20 = (u32)sub_1F43F4(0xb1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_1F31C4(r0 + 8, 1, 0, 0, 0.0f, 0.30000001192092896f, 0, 0, 0.0f);
    t22 = (u32)sub_1F446C(0, 0, 0, 0, 0.5f);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 630.2000122070312f;
    *G<float>(fr + 0x70) = 368.79998779296875f;
    t23 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x68);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 149.0f;
    *G<float>(fr + 0x70) = -541.0f;
    t24 = (u32)sub_1D9B78(fr + 0x10, fr + 0x68);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 1.0f;
    *G<float>(fr + 0x70) = 0.0f;
    t25 = (u32)sub_1CA638(fr + 0x10, fr + 0x68);
    *G<float>(fr + 0x64) = *G<float>(fr + 0x64) - 200.0f;
    t27 = (u32)sub_1F3BFC(r0 + 8, fr + 0x5c);
    t28 = (u32)sub_1F43F4(0xb1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_1F31C4(r0 + 8, 1, 0, 0, 1.0f, 0.30000001192092896f, 0, 0, 0.0f);
    t30 = (u32)sub_1F446C(0, 0, 0, 0, 0.5f);
    t31 = (u32)sub_1F4248(0x19, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1F4150(fr + 0x80, 0x3e);
    t33 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t35 = (u32)sub_1F30A8(r0 + 8, 0x2c, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_1F43F4(0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_1F43F4(0x6f, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = 249.0f;
    *G<float>(fr + 0x98) = -741.0f;
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 306.20001220703125f;
    *G<float>(fr + 0x70) = -35.20000076293945f;
    t38 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x68, fr + 0x90, 1, 1.0f, 306.20001220703125f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 0xd;
    t41 = (u32)sub_1CA658(0x13, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_1F3F0C(fr + 0x10);
    t44 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t46 = xr.s0;
    t47 = xr.s1;
    t48 = (u32)sub_1F3E3C(fr + 0x80, 0, 0, 0, t46, t47, 0, 0, 0.0f, 0.0f);
    return t48;
}

// 0x237fe8: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x237fe8, u32, sub_237FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t12{}, t17{}, t19{}, t21{}, t4{}, t5{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2e05a0;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 0x2c);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    t5 = *G<u32>(r0 + 0x30);
    t8 = vcallx(t5, 8, fr + 0, *G<u32>(*G<u32>(t5) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = *G<u32>(r0 + 0x34);
    t12 = vcallx(t9, 8, fr + 0, *G<u32>(*G<u32>(t9) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = xr.s3;
    t15 = xr.s2;
    t14 = xr.s1;
    t13 = xr.s0;
    t17 = (u32)sub_1F3DBC(r0 + 0x20, 0, 0, 0, t13, t14, 0, 0, t15, t16);
    t19 = (u32)sub_1F3DBC(t17 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_1F3DBC(t19 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t21 - 8));
}

// 0x238b90: machine-generated draft
GFUNC(0x238b90, u32, sub_238B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x238dd8: machine-generated draft
GFUNC(0x238dd8, u32, sub_238DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x239304: machine-generated draft
// not decompiled yet: sub_1C7084, sub_239958
GFUNC(0x239304, u32, sub_239304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r1 + 8);
    r7 = r2;
    r8 = r3;
    r4 = t1;
    r0 = ((t1 > 0x200) ? 0xe0e046bf : r0);
    if (t1 <= 0x200) {
        t2 = *G<u32>(r1);
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u32>(r0 + 8);
        t5 = *G<u32>(r0 + 0xc);
        t6 = (u32)sub_1C7084(r0, r1);
        *G<u32>(fr + 0x18) = t6;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x14) = r8;
        *G<u32>(fr + 0) = t2;
        *G<u32>(fr + 4) = t3;
        t7 = (u32)sub_239958(fr + 0x18, 0, t4, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r9 = t2;
        r10 = t3;
        r11 = 0;
        r2 = 0;
        r3 = 0;
        r5 = fr + 0x10;
        r6 = t5;
        r0 = t7;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2397c4: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x2397c4, u32, sub_2397C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r0, 13, *G<u32>(*G<u32>(r0) + 0x34), r2, r3, f0, f1);
    t4 = *G<u32>(0x2efdcc);
    t5 = (u32)sub_209060(t4 + 0x30, 0, 0, 0);
    *G<u32>(r0) = *G<u32>(t4 + 0x24);
    *G<u32>(t4 + 0x24) = r0;
    *G<u32>(t4 + 0x2c) = *G<u32>(t4 + 0x2c) - 1;
    return sub_209040(t4 + 0x30);
}

// 0x239818: machine-generated draft
// not decompiled yet: sub_1FBB18
GFUNC(0x239818, u32, sub_239818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t4{}, t6{}, t8{};
    bool cnd_239850{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x2e1108;
    r4 = r0;
    r6 = 0;
    r5 = 0;
    r0 = 0x2e1108;
L_239834:
    t1 = *G<u32>((r4 + (r5 << 2)) + 0xc);
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 11, *G<u32>(*G<u32>(r0) + 0x2c), r2, r3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_239850 = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_239850) goto L_239834;
    *G<u32>(r4 + 0xf4) = 0x2e1250;
    if (*G<u32>(r4 + 0x118) != 0) { *G<u32>(r4 + 0x118) = r6; }
    t6 = (u32)sub_1FBB18(r4 + 0xf4, 0, 0, r3);
    *G<u32>(t6 - 0x3c) = 0x2e1250;
    if (*G<u32>(t6 - 0x18) != 0) { *G<u32>(t6 - 0x18) = r6; }
    t8 = (u32)sub_1FBB18(t6 - 0x3c, 0, 0, 0);
    return t8 - 0xb8;
}

// 0x23a508: machine-generated draft
GFUNC(0x23a508, u32, sub_23A508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x2d4e50;
    r4 = r0;
    r1 = t1;
    r5 = 0;
    r0 = 0x2d4e50;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        r6 = r4 + 4;
        if (t2 != 0) {
            t3 = os_close(r0);
            *G<u32>(r6) = r5;
            r0 = t3;
        }
        *G<u8>(r4 + 8) = r5;
    }
    t4 = *G<u32>(r4 + 4);
    r0 = t4;
    r4 = r4 + 4;
    if (t4 != 0) {
        t5 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t5;
    }
    return r4 - 4;
}

// 0x242360: machine-generated draft
// not decompiled yet: sub_2422E8
GFUNC(0x242360, u32, sub_242360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x18);
    t5 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), t2, 0, f0, f1, *G<u32>(fr + 0));
    t6 = *G<u32>(r0 + 0x34);
    t9 = vcallx(t6, 11, r1, r2, *G<u32>(*G<u32>(t6) + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0));
    r4 = r0;
    r3 = 0;
    r5 = t9;
    r6 = r2;
    r1 = 0;
    r14 = 0;
    r0 = t9;
    r2 = 0;
    if ((s32)t9 > (s32)0) {
        t10 = (u32)sub_2422E8(r4 + 0x14, r0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x2429ec: machine-generated draft
GFUNC(0x2429ec, u32, sub_2429EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_242a28{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r1 = t2;
    r4 = 0;
    r0 = t1 - t2;
    if ((s32)0 < (s32)(u32)((s32)(t1 - t2) >> 2)) {
    L_242a0c:
        t4 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
        r0 = t4;
        if (t4 != 0) {
            t7 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r5 + 0x18);
        t9 = *G<u32>(r5 + 0x14);
        cnd_242a28 = (s32)(r4 + 1) < (s32)(u32)((s32)(t8 - t9) >> 2);
        r0 = t8 - t9;
        r1 = t9;
        r4 = r4 + 1;
        if (cnd_242a28) goto L_242a0c;
    }
    return r0;
}

// 0x242a44: machine-generated draft
GFUNC(0x242a44, u32, sub_242A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_242a80{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r1 = t2;
    r4 = 0;
    r0 = t1 - t2;
    if ((s32)0 < (s32)(u32)((s32)(t1 - t2) >> 2)) {
    L_242a64:
        t4 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
        r0 = t4;
        if (t4 != 0) {
            t7 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r5 + 0x18);
        t9 = *G<u32>(r5 + 0x14);
        cnd_242a80 = (s32)(r4 + 1) < (s32)(u32)((s32)(t8 - t9) >> 2);
        r0 = t8 - t9;
        r1 = t9;
        r4 = r4 + 1;
        if (cnd_242a80) goto L_242a64;
    }
    return r0;
}

// 0x242a9c: machine-generated draft
GFUNC(0x242a9c, u32, sub_242A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x242aa8: machine-generated draft
GFUNC(0x242aa8, u32, sub_242AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = r1;
    return 0;
}

// 0x242ab4: machine-generated draft
GFUNC(0x242ab4, u32, sub_242AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t6{};
    *G<u32>(r0) = 0x2e13a8;
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x10);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x14); }
    r1 = ((t2 != 0) ? t3 : 0x2e13a8);
    r4 = r0 + 0x10;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : 0x2e13a8) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x10;
}

// 0x244ab8: machine-generated draft
GFUNC(0x244ab8, u32, sub_244AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 15, r0, *G<u32>(*G<u32>(r1) + 0x3c), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_244afc;
L_244ae8:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_244afc:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_244ae8;
    return r0;
}

// 0x244b0c: machine-generated draft
GFUNC(0x244b0c, u32, sub_244B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t24{}, t25{}, t26{}, t3{}, t30{}, t33{}, t34{}, t35{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t60{}, t63{}, t64{}, t65{}, t68{}, t69{}, t72{}, t73{}, t74{}, t77{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t9{}, t91{};
    u64 t27{}, t28{}, t29{}, t36{}, t37{}, t38{};
    bool cnd_244b54{}, cnd_244b94{}, cnd_244c08{}, cnd_244c30{}, cnd_244ca8{}, cnd_244cd8{}, cnd_244d24{}, cnd_244d40{}, cnd_244d6c{}, cnd_244d74{}, cnd_244e04{}, cnd_244e4c{}, cnd_244eac{}, cnd_244ec8{};
    *G<u32>(r0) = 0x2e13d4;
    t1 = *G<u32>(r0 + 0x58);
    t2 = *G<u32>(r0 + 0x5c);
    r5 = r0;
    r4 = t1;
    r10 = 0;
    r6 = t2;
    r0 = 0x2e13d4;
    if (t1 != t2) {
    L_244b30:
        t3 = *G<u8>(r4);
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 4);
            t5 = *G<u32>(r4 + 4);
            t8 = vcall(t4, 3, t5, *G<u32>(*G<u32>(t4) + 0xc), r3);
            *G<u32>(r4 + 4) = r10;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_244b54 = (r4 + 0x18) != r6;
        r4 = r4 + 0x18;
        if (cnd_244b54) goto L_244b30;
    }
    t9 = *G<u32>(r5 + 0x68);
    t10 = *G<u32>(r5 + 0x6c);
    r4 = t9;
    r6 = t10;
    if (t9 != t10) {
    L_244b70:
        t11 = *G<u8>(r4);
        r0 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r5 + 4);
            t13 = *G<u32>(r4 + 4);
            t16 = vcall(t12, 3, t13, *G<u32>(*G<u32>(t12) + 0xc), r3);
            *G<u32>(r4 + 4) = r10;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_244b94 = (r4 + 0x1c) != r6;
        r4 = r4 + 0x1c;
        if (cnd_244b94) goto L_244b70;
    }
    t17 = *G<u32>(r5 + 0x4c);
    r4 = t17;
    if (t17 != 0) {
        t20 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t24 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x4c) = r10;
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r5 + 0x68);
    t26 = *G<u32>(r5 + 0x6c);
    r4 = r5 + 0x64;
    r1 = t25;
    r12 = 0x92492493;
    r0 = t26;
    r3 = ((t26 <= t25) ? 0 : r3);
    r5 = r5 + 0x68;
    if (t26 > t25) {
        t27 = (((u64)(r0 - r1) << 32) | r10) + (u64)((s64)(s32)r12 * (s32)(r0 - r1));
        r3 = ((u32)((s32)(u32)(t27 >> 32) >> 4) - (u32)((s32)(u32)(t27 >> 32) >> 0x1f)) & 1;
        r2 = (u32)((s32)(u32)(t27 >> 32) >> 4) - (u32)((s32)(u32)(t27 >> 32) >> 0x1f);
    }
    t28 = (((u64)(r0 - r1) << 32) | r10) + (u64)((s64)(s32)r12 * (s32)(r0 - r1));
    cnd_244c08 = (s32)(((u32)((s32)(u32)(t28 >> 32) >> 4) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) + 1) <= (s32)(r3 + 1);
    r5 = (u32)(t28 >> 32);
    r2 = r0 - r1;
    r0 = r3 + 1;
    r3 = ((u32)((s32)(u32)(t28 >> 32) >> 4) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) + 1;
    if (!(cnd_244c08)) {
    L_244c30:
        t29 = (((u64)r2 << 32) | r10) + (u64)((s64)(s32)r12 * (s32)r2);
        cnd_244c30 = (s32)(((u32)((s32)(u32)(t29 >> 32) >> 4) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f)) + 1) > (s32)(r0 + 2);
        r5 = (u32)t29;
        r3 = ((u32)((s32)(u32)(t29 >> 32) >> 4) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f)) + 1;
        r0 = r0 + 2;
        r6 = (u32)(t29 >> 32);
        if (cnd_244c30) goto L_244c30;
    }
    *G<u32>(r4 + 8) = r1;
    t30 = *G<u32>(r4);
    r0 = t30;
    if (!((t30 == 0) || (r1 == 0))) {
        t33 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t33;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(r4 - 8);
    t35 = *G<u32>(r4 - 0xc);
    r4 = r4 - 0x10;
    r2 = 0x2aaaaaab;
    r0 = t34;
    r1 = t35;
    r3 = ((t34 <= t35) ? 0 : r3);
    if (t34 > t35) {
        t36 = (u64)(s64)(s32)r2 * (s64)(s32)(r0 - r1);
        r3 = ((u32)((s32)(u32)(t36 >> 32) >> 2) - (u32)((s32)(u32)(t36 >> 32) >> 0x1f)) & 1;
        r12 = (u32)((s32)(u32)(t36 >> 32) >> 2);
    }
    t37 = (u64)(s64)(s32)r2 * (s64)(s32)(r0 - r1);
    cnd_244ca8 = (s32)(((u32)((s32)(u32)(t37 >> 32) >> 2) - (u32)((s32)(u32)(t37 >> 32) >> 0x1f)) + 1) <= (s32)(r3 + 1);
    r12 = r0 - r1;
    r5 = (u32)((s32)(u32)(t37 >> 32) >> 2);
    r0 = r3 + 1;
    r3 = ((u32)((s32)(u32)(t37 >> 32) >> 2) - (u32)((s32)(u32)(t37 >> 32) >> 0x1f)) + 1;
    if (!(cnd_244ca8)) {
        t38 = (u64)(s64)(s32)r2 * (s64)(s32)r12;
        r3 = (u32)((s32)(u32)(t38 >> 32) >> 2);
        r2 = ((u32)((s32)(u32)(t38 >> 32) >> 2) - (u32)((s32)(u32)(t38 >> 32) >> 0x1f)) + 1;
    L_244cd8:
        cnd_244cd8 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_244cd8) goto L_244cd8;
    }
    *G<u32>(r4 + 8) = r1;
    t39 = *G<u32>(r4);
    r0 = t39;
    if (!((t39 == 0) || (r1 == 0))) {
        t42 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t42;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t43 = *G<u32>(r4 - 0x48);
    *G<u32>(r4 - 0x54) = 0x2e1c2c;
    if (t43 != 0) { t44 = *G<u32>(((t43 != 0) ? (t43 + 0x18) : 0x2e1c2c)); }
    if (t43 != 0) { t45 = *G<u32>(((t43 != 0) ? (t43 + 0x18) : 0x2e1c2c) + 4); }
    r0 = ((t43 != 0) ? t44 : ((t43 != 0) ? (t43 + 0x18) : 0x2e1c2c));
    r3 = t43;
    r8 = r4 - 0x54;
    r2 = ((t43 != 0) ? t45 : r2);
    if (t43 != 0) {
    L_244d24:
        if (r0 != r2) { t46 = *G<u32>(r0); }
        t47 = (((r0 != r2) && (((r0 != r2) ? t46 : r12) != r8)) ? (r0 + 4) : r0);
        cnd_244d24 = (r0 != r2) && (((r0 != r2) ? t46 : r12) != r8);
        r12 = ((r0 != r2) ? t46 : r12);
        r0 = t47;
        if (cnd_244d24) goto L_244d24;
        if (r0 != r2) {
            cnd_244d40 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_244d40)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t48 = *G<u32>(r1);
                    if (t48 != r8) { *G<u32>(r0) = t48; }
                    r12 = t48;
                    r1 = r1 + 4;
                    r0 = ((t48 != r8) ? (r0 + 4) : r0);
                }
                cnd_244d6c = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_244d6c)) {
                L_244d74:
                    t49 = *G<u32>(r1);
                    if (t49 != r8) { *G<u32>(r0) = t49; }
                    t50 = *G<u32>(r1 + 4);
                    if (t50 != r8) { *G<u32>(((t49 != r8) ? (r0 + 4) : r0)) = t50; }
                    t51 = ((t50 != r8) ? (((t49 != r8) ? (r0 + 4) : r0) + 4) : ((t49 != r8) ? (r0 + 4) : r0));
                    cnd_244d74 = r2 != 1;
                    r12 = t50;
                    r0 = t51;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_244d74) goto L_244d74;
                }
            }
        }
        t52 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t52 == r0) ? 0 : ((t52 != r0) ? 1 : t52)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t52 == r0) ? 0 : ((t52 != r0) ? 1 : t52));
    }
    t53 = *G<u32>(r8 + 0x34);
    r9 = t53;
    if (t53 != 0) {
        t54 = *G<u32>(r9 + 8);
        t55 = *G<u32>(r9 + 0xc);
        r4 = t54;
        r7 = t55;
        if (t54 != t55) {
        L_244dd0:
            t56 = *G<u32>(r4);
            t57 = *G<u32>(t56 + 4);
            r5 = t56;
            r6 = t57;
            if (t57 != 0) {
                t60 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t63 = vcall(r6, 3, r5);
                r0 = t63;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_244e04 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_244e04) goto L_244dd0;
        }
        t64 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t64;
        t65 = *G<u32>(r9 + 4);
        r1 = t64;
        r0 = t65;
        if (!((t65 == 0) || (t64 == 0))) {
            t68 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t68;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t69 = *G<u32>(r9);
        t72 = vcall(t69, 3, r9, *G<u32>(*G<u32>(t69) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t73 = *G<u32>(r8 + 0x28);
    if (t73 != 0) { t74 = *G<u8>(r8 + 0x2c); }
    cnd_244e4c = (t73 == 0) || (((t73 != 0) ? t74 : r0) == 0);
    r4 = t73;
    r8 = r8 + 0x28;
    r0 = ((t73 != 0) ? t74 : r0);
    if (!(cnd_244e4c)) {
        t77 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t81 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t82 = *G<u32>(r8 - 0x10);
    t83 = *G<u32>(r8 - 0xc);
    t84 = (((s32)(1 + (u32)((s32)(t83 - t82) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t83 - t82) >> 2)) : 1);
    r0 = t82;
    r3 = t84;
    r2 = t83 - t82;
    r1 = 1;
    r12 = r8 - 0x18;
    r4 = 1 + (u32)((s32)(t83 - t82) >> 2);
    if ((s32)(1 + (u32)((s32)(t83 - t82) >> 2)) > (s32)1) {
    L_244eac:
        t85 = *G<u32>(r0);
        if (t85 != 0) { *G<u32>(t85 + 0xc) = r10; }
        cnd_244eac = (s32)r3 > (s32)(r1 + 1);
        r2 = t85;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_244eac) goto L_244eac;
    }
    *G<u32>(r12 + 0xc) = *G<u32>(r12 + 8);
    t87 = *G<u32>(r12 + 4);
    if (t87 != 0) { t88 = *G<u32>(r12 + 8); }
    cnd_244ec8 = (t87 == 0) || (((t87 != 0) ? t88 : r1) == 0);
    r0 = t87;
    r4 = r12 + 4;
    r1 = ((t87 != 0) ? t88 : r1);
    if (!(cnd_244ec8)) {
        t91 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t91;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x244f60: machine-generated draft
GFUNC(0x244f60, u32, sub_244F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x18);
    r3 = 8;
    r1 = t1;
    r2 = 8 & ~t2;
    if ((8 & ~t2) == 0) goto L_244f90;
    t3 = *G<u32>(r1 + 0xdc);
    t4 = *G<u32>(r1 + 0xe0);
    t5 = *G<u32>(r1 + 0xe4);
    *G<u32>(r0 + 0x184) = t5;
    *G<u32>(r0 + 0x17c) = t3;
    *G<u32>(r0 + 0x180) = t4;
    r2 = t3;
    r3 = t4;
    r1 = t5;
    r0 = r0 + 0x17c;
L_244f8c:
    return r0;
L_244f90:
    t6 = *G<u32>(r0 + 0xc);
    if (t6 == 0) { t7 = *G<u32>(r1 + 0xdc); }
    if (t6 == 0) { t8 = *G<u32>(r1 + 0xe0); }
    if (t6 == 0) { t9 = *G<u32>(r1 + 0xe4); }
    if (t6 == 0) { *G<u32>(r0 + 0x17c) = ((t6 == 0) ? t7 : r0); }
    if (t6 == 0) { *G<u32>(r0 + 0x180) = ((t6 == 0) ? t8 : r1); }
    if (t6 == 0) { *G<u32>(r0 + 0x184) = ((t6 == 0) ? t9 : t6); }
    r2 = ((t6 == 0) ? t9 : t6);
    r4 = r1 + 0xdc;
    r5 = r0 + 0x17c;
    r0 = ((t6 == 0) ? t7 : r0);
    r1 = ((t6 == 0) ? t8 : r1);
    if (t6 == 0) goto L_244f8c;
    t12 = vcallx(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3, f0, f1);
    t13 = *G<float>(t12);
    t14 = *G<float>(r4);
    t15 = *G<float>(t12 + 4);
    t16 = *G<float>(r4 + 4);
    t17 = *G<float>(t12 + 8);
    *G<float>(r5) = ((t13 * t14) + t15 * t16) + t17 * *G<float>(r4 + 8);
    t19 = *G<float>(t12 + 0x10);
    t20 = *G<float>(r4);
    t21 = *G<float>(t12 + 0x14);
    t22 = *G<float>(r4 + 4);
    t23 = *G<float>(t12 + 0x18);
    *G<float>(r5 + 4) = ((t19 * t20) + t21 * t22) + t23 * *G<float>(r4 + 8);
    t25 = *G<float>(t12 + 0x20);
    t26 = *G<float>(r4);
    t27 = *G<float>(t12 + 0x24);
    t28 = *G<float>(r4 + 4);
    t29 = *G<float>(t12 + 0x28);
    *G<float>(r5 + 8) = ((t25 * t26) + t27 * t28) + t29 * *G<float>(r4 + 8);
    return t12;
}

// 0x245144: machine-generated draft
GFUNC(0x245144, u32, sub_245144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 12, r0, *G<u32>(*G<u32>(r1) + 0x30), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_245188;
L_245174:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_245188:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_245174;
    return r0;
}

// 0x245198: machine-generated draft
// not decompiled yet: sub_1C6110
GFUNC(0x245198, u32, sub_245198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t59{}, t60{}, t61{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t73{}, t77{}, t78{}, t79{}, t80{}, t81{}, t83{}, t84{}, t87{};
    bool cnd_245294{}, cnd_2452f8{}, cnd_245318{}, cnd_245344{}, cnd_24534c{}, cnd_2453dc{}, cnd_245424{}, cnd_245484{}, cnd_2454a0{};
    *G<u32>(r0) = 0x2e1404;
    t1 = (u32)sub_1C6110(r0, 0, 0, r3, f0, f1);
    t2 = *G<u32>(r0 + 0x174);
    r4 = r0 + 0x174;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r10 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0xc);
        t4 = *G<u32>(r4 + 4);
        r1 = ((t3 != 0) ? (t3 + (r6 + 0xc)) : t3);
        r5 = t4;
        r0 = r6 + 0xc;
        if (!((t3 == 0) || ((t3 + (r6 + 0xc)) == 0))) {
            t7 = vcall(r5, 3, r1, *G<u32>(*G<u32>(r5) + 0xc), r3);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = vcall(r5, 3, r6, *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x174) = 0x2e1b14;
    t11 = *G<u32>(r4 - 4);
    r0 = 0x2e1b14;
    r8 = r4 - 0x174;
    r4 = t11;
    if (t11 != 0) {
        t14 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t18 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r8 + 0x170) = r10;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = 0x2e15dc;
    t19 = *G<u32>(r8 + 0x130);
    r0 = 0x2e15dc;
    r9 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(r9 + 8);
        t21 = *G<u32>(r9 + 0xc);
        r4 = t20;
        r7 = t21;
        if (t20 != t21) {
        L_245260:
            t22 = *G<u32>(r4);
            t23 = *G<u32>(t22 + 4);
            r5 = t22;
            r6 = t23;
            if (t23 != 0) {
                t26 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t29 = vcall(r6, 3, r5);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_245294 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_245294) goto L_245260;
        }
        t30 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t30;
        t31 = *G<u32>(r9 + 4);
        r1 = t30;
        r0 = t31;
        if (!((t31 == 0) || (t30 == 0))) {
            t34 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t34;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t35 = *G<u32>(r9);
        t38 = vcall(t35, 3, r9, *G<u32>(*G<u32>(t35) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t39 != 0) { t40 = *G<u32>(((t39 != 0) ? (t39 + 0x18) : r1)); }
    if (t39 != 0) { t41 = *G<u32>(((t39 != 0) ? (t39 + 0x18) : r1) + 4); }
    r3 = t39;
    r0 = 0x2e1c2c;
    r1 = ((t39 != 0) ? t40 : ((t39 != 0) ? (t39 + 0x18) : r1));
    r2 = ((t39 != 0) ? t41 : r2);
    if (t39 != 0) {
    L_2452f8:
        if (r1 != r2) { t42 = *G<u32>(r1); }
        t43 = (((r1 != r2) && (((r1 != r2) ? t42 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_2452f8 = (r1 != r2) && (((r1 != r2) ? t42 : r12) != r8);
        r12 = ((r1 != r2) ? t42 : r12);
        r1 = t43;
        if (cnd_2452f8) goto L_2452f8;
        r0 = r1;
        if (r1 != r2) {
            cnd_245318 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_245318)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t44 = *G<u32>(r1);
                    if (t44 != r8) { *G<u32>(r0) = t44; }
                    r12 = t44;
                    r1 = r1 + 4;
                    r0 = ((t44 != r8) ? (r0 + 4) : r0);
                }
                cnd_245344 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_245344)) {
                L_24534c:
                    t45 = *G<u32>(r1);
                    if (t45 != r8) { *G<u32>(r0) = t45; }
                    t46 = *G<u32>(r1 + 4);
                    if (t46 != r8) { *G<u32>(((t45 != r8) ? (r0 + 4) : r0)) = t46; }
                    t47 = ((t46 != r8) ? (((t45 != r8) ? (r0 + 4) : r0) + 4) : ((t45 != r8) ? (r0 + 4) : r0));
                    cnd_24534c = r2 != 1;
                    r12 = t46;
                    r0 = t47;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_24534c) goto L_24534c;
                }
            }
        }
        t48 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t48 == r0) ? 0 : ((t48 != r0) ? 1 : t48)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t48 == r0) ? 0 : ((t48 != r0) ? 1 : t48));
    }
    t49 = *G<u32>(r8 + 0x34);
    r9 = t49;
    if (t49 != 0) {
        t50 = *G<u32>(r9 + 8);
        t51 = *G<u32>(r9 + 0xc);
        r4 = t50;
        r7 = t51;
        if (t50 != t51) {
        L_2453a8:
            t52 = *G<u32>(r4);
            t53 = *G<u32>(t52 + 4);
            r5 = t52;
            r6 = t53;
            if (t53 != 0) {
                t56 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t59 = vcall(r6, 3, r5);
                r0 = t59;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2453dc = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2453dc) goto L_2453a8;
        }
        t60 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t60;
        t61 = *G<u32>(r9 + 4);
        r1 = t60;
        r0 = t61;
        if (!((t61 == 0) || (t60 == 0))) {
            t64 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t64;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t65 = *G<u32>(r9);
        t68 = vcall(t65, 3, r9, *G<u32>(*G<u32>(t65) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t69 = *G<u32>(r8 + 0x28);
    if (t69 != 0) { t70 = *G<u8>(r8 + 0x2c); }
    cnd_245424 = (t69 == 0) || (((t69 != 0) ? t70 : r0) == 0);
    r4 = t69;
    r8 = r8 + 0x28;
    r0 = ((t69 != 0) ? t70 : r0);
    if (!(cnd_245424)) {
        t73 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t77 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = *G<u32>(r8 - 0x10);
    t79 = *G<u32>(r8 - 0xc);
    t80 = (((s32)(1 + (u32)((s32)(t79 - t78) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t79 - t78) >> 2)) : (t79 - t78));
    r0 = t78;
    r2 = 1;
    r3 = t80;
    r12 = r8 - 0x18;
    r1 = 1;
    r4 = 1 + (u32)((s32)(t79 - t78) >> 2);
    if ((s32)(1 + (u32)((s32)(t79 - t78) >> 2)) > (s32)1) {
    L_245484:
        t81 = *G<u32>(r0);
        if (t81 != 0) { *G<u32>(t81 + 0xc) = r10; }
        cnd_245484 = (s32)r3 > (s32)(r1 + 1);
        r2 = t81;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_245484) goto L_245484;
    }
    *G<u32>(r12 + 0xc) = *G<u32>(r12 + 8);
    t83 = *G<u32>(r12 + 4);
    if (t83 != 0) { t84 = *G<u32>(r12 + 8); }
    cnd_2454a0 = (t83 == 0) || (((t83 != 0) ? t84 : r1) == 0);
    r0 = t83;
    r4 = r12 + 4;
    r1 = ((t83 != 0) ? t84 : r1);
    if (!(cnd_2454a0)) {
        t87 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t87;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x2454e4: machine-generated draft
// not decompiled yet: sub_1C6138, sub_1C6388, sub_245538
EXTRA_RESULTS(0x2454e4, 2)
GFUNC(0x2454e4, u32, sub_2454E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_245508{};
    t1 = (u32)sub_1C6388(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_245538(r5, r6, 0, 0, f0);
        cnd_245508 = ((s32)((t3 | r4) & 0x80000000) < 0);
        r1 = (t3 | r4) & 0x80000000;
        r0 = t3 | r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t3 | r4;
        if (!(cnd_245508)) {
            t4 = (u32)sub_1C6138(r5, r6, r2, 0, f0);
            r1 = 0;
            r0 = t4 | r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x245620: machine-generated draft
GFUNC(0x245620, u32, sub_245620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 13, r0, *G<u32>(*G<u32>(r1) + 0x34), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_245664;
L_245650:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_245664:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_245650;
    return r0;
}

// 0x245674: machine-generated draft
// not decompiled yet: sub_1C6110
GFUNC(0x245674, u32, sub_245674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t59{}, t60{}, t61{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t73{}, t77{}, t78{}, t79{}, t80{}, t81{}, t83{}, t84{}, t87{};
    bool cnd_245770{}, cnd_2457d4{}, cnd_2457f4{}, cnd_245820{}, cnd_245828{}, cnd_2458b8{}, cnd_245900{}, cnd_245960{}, cnd_24597c{};
    *G<u32>(r0) = 0x2e1440;
    t1 = (u32)sub_1C6110(r0, 0, 0, r3, f0, f1);
    t2 = *G<u32>(r0 + 0x174);
    r4 = r0 + 0x174;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r10 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0xc);
        t4 = *G<u32>(r4 + 4);
        r1 = ((t3 != 0) ? (t3 + (r6 + 0xc)) : t3);
        r5 = t4;
        r0 = r6 + 0xc;
        if (!((t3 == 0) || ((t3 + (r6 + 0xc)) == 0))) {
            t7 = vcall(r5, 3, r1, *G<u32>(*G<u32>(r5) + 0xc), r3);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = vcall(r5, 3, r6, *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x174) = 0x2e1b14;
    t11 = *G<u32>(r4 - 4);
    r0 = 0x2e1b14;
    r8 = r4 - 0x174;
    r4 = t11;
    if (t11 != 0) {
        t14 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t18 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r8 + 0x170) = r10;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = 0x2e15dc;
    t19 = *G<u32>(r8 + 0x130);
    r0 = 0x2e15dc;
    r9 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(r9 + 8);
        t21 = *G<u32>(r9 + 0xc);
        r4 = t20;
        r7 = t21;
        if (t20 != t21) {
        L_24573c:
            t22 = *G<u32>(r4);
            t23 = *G<u32>(t22 + 4);
            r5 = t22;
            r6 = t23;
            if (t23 != 0) {
                t26 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t29 = vcall(r6, 3, r5);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_245770 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_245770) goto L_24573c;
        }
        t30 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t30;
        t31 = *G<u32>(r9 + 4);
        r1 = t30;
        r0 = t31;
        if (!((t31 == 0) || (t30 == 0))) {
            t34 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t34;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t35 = *G<u32>(r9);
        t38 = vcall(t35, 3, r9, *G<u32>(*G<u32>(t35) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t39 != 0) { t40 = *G<u32>(((t39 != 0) ? (t39 + 0x18) : r1)); }
    if (t39 != 0) { t41 = *G<u32>(((t39 != 0) ? (t39 + 0x18) : r1) + 4); }
    r3 = t39;
    r0 = 0x2e1c2c;
    r1 = ((t39 != 0) ? t40 : ((t39 != 0) ? (t39 + 0x18) : r1));
    r2 = ((t39 != 0) ? t41 : r2);
    if (t39 != 0) {
    L_2457d4:
        if (r1 != r2) { t42 = *G<u32>(r1); }
        t43 = (((r1 != r2) && (((r1 != r2) ? t42 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_2457d4 = (r1 != r2) && (((r1 != r2) ? t42 : r12) != r8);
        r12 = ((r1 != r2) ? t42 : r12);
        r1 = t43;
        if (cnd_2457d4) goto L_2457d4;
        r0 = r1;
        if (r1 != r2) {
            cnd_2457f4 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_2457f4)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t44 = *G<u32>(r1);
                    if (t44 != r8) { *G<u32>(r0) = t44; }
                    r12 = t44;
                    r1 = r1 + 4;
                    r0 = ((t44 != r8) ? (r0 + 4) : r0);
                }
                cnd_245820 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_245820)) {
                L_245828:
                    t45 = *G<u32>(r1);
                    if (t45 != r8) { *G<u32>(r0) = t45; }
                    t46 = *G<u32>(r1 + 4);
                    if (t46 != r8) { *G<u32>(((t45 != r8) ? (r0 + 4) : r0)) = t46; }
                    t47 = ((t46 != r8) ? (((t45 != r8) ? (r0 + 4) : r0) + 4) : ((t45 != r8) ? (r0 + 4) : r0));
                    cnd_245828 = r2 != 1;
                    r12 = t46;
                    r0 = t47;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_245828) goto L_245828;
                }
            }
        }
        t48 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t48 == r0) ? 0 : ((t48 != r0) ? 1 : t48)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t48 == r0) ? 0 : ((t48 != r0) ? 1 : t48));
    }
    t49 = *G<u32>(r8 + 0x34);
    r9 = t49;
    if (t49 != 0) {
        t50 = *G<u32>(r9 + 8);
        t51 = *G<u32>(r9 + 0xc);
        r4 = t50;
        r7 = t51;
        if (t50 != t51) {
        L_245884:
            t52 = *G<u32>(r4);
            t53 = *G<u32>(t52 + 4);
            r5 = t52;
            r6 = t53;
            if (t53 != 0) {
                t56 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t59 = vcall(r6, 3, r5);
                r0 = t59;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2458b8 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2458b8) goto L_245884;
        }
        t60 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t60;
        t61 = *G<u32>(r9 + 4);
        r1 = t60;
        r0 = t61;
        if (!((t61 == 0) || (t60 == 0))) {
            t64 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t64;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t65 = *G<u32>(r9);
        t68 = vcall(t65, 3, r9, *G<u32>(*G<u32>(t65) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t69 = *G<u32>(r8 + 0x28);
    if (t69 != 0) { t70 = *G<u8>(r8 + 0x2c); }
    cnd_245900 = (t69 == 0) || (((t69 != 0) ? t70 : r0) == 0);
    r4 = t69;
    r8 = r8 + 0x28;
    r0 = ((t69 != 0) ? t70 : r0);
    if (!(cnd_245900)) {
        t73 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t77 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = *G<u32>(r8 - 0x10);
    t79 = *G<u32>(r8 - 0xc);
    t80 = (((s32)(1 + (u32)((s32)(t79 - t78) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t79 - t78) >> 2)) : (t79 - t78));
    r0 = t78;
    r2 = 1;
    r3 = t80;
    r12 = r8 - 0x18;
    r1 = 1;
    r4 = 1 + (u32)((s32)(t79 - t78) >> 2);
    if ((s32)(1 + (u32)((s32)(t79 - t78) >> 2)) > (s32)1) {
    L_245960:
        t81 = *G<u32>(r0);
        if (t81 != 0) { *G<u32>(t81 + 0xc) = r10; }
        cnd_245960 = (s32)r3 > (s32)(r1 + 1);
        r2 = t81;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_245960) goto L_245960;
    }
    *G<u32>(r12 + 0xc) = *G<u32>(r12 + 8);
    t83 = *G<u32>(r12 + 4);
    if (t83 != 0) { t84 = *G<u32>(r12 + 8); }
    cnd_24597c = (t83 == 0) || (((t83 != 0) ? t84 : r1) == 0);
    r0 = t83;
    r4 = r12 + 4;
    r1 = ((t83 != 0) ? t84 : r1);
    if (!(cnd_24597c)) {
        t87 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t87;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x246144: machine-generated draft
GFUNC(0x246144, u32, sub_246144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x246148: machine-generated draft
GFUNC(0x246148, u32, sub_246148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t12{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t24{}, t26{}, t27{}, t3{}, t30{}, t32{}, t33{}, t36{}, t38{}, t39{}, t42{}, t44{}, t45{}, t48{}, t50{}, t51{}, t54{}, t56{}, t57{}, t6{}, t60{}, t62{}, t63{}, t66{}, t68{}, t69{}, t72{}, t74{}, t75{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t86{}, t87{}, t9{}, t90{};
    bool cnd_246180{}, cnd_2461a8{}, cnd_2461d0{}, cnd_2461f8{}, cnd_246220{}, cnd_246248{}, cnd_246270{}, cnd_246298{}, cnd_2462c0{}, cnd_2462e8{}, cnd_246310{}, cnd_246338{};
    *G<u32>(r0) = 0x2e148c;
    *G<u32>(r0 + 0xf0) = *G<u32>(r0 + 0xec);
    t2 = *G<u32>(r0 + 0xe8);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0xec); }
    r1 = ((t2 != 0) ? t3 : 0x2e148c);
    r4 = r0 + 0xe8;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : 0x2e148c) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t8 = *G<u32>(r4 - 0x10);
    if (t8 != 0) { t9 = *G<u32>(r4 - 0xc); }
    cnd_246180 = (t8 == 0) || (((t8 != 0) ? t9 : r1) == 0);
    r0 = t8;
    r4 = r4 - 0x10;
    r1 = ((t8 != 0) ? t9 : r1);
    if (!(cnd_246180)) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t14 = *G<u32>(r4 - 0x10);
    if (t14 != 0) { t15 = *G<u32>(r4 - 0xc); }
    cnd_2461a8 = (t14 == 0) || (((t14 != 0) ? t15 : r1) == 0);
    r0 = t14;
    r4 = r4 - 0x10;
    r1 = ((t14 != 0) ? t15 : r1);
    if (!(cnd_2461a8)) {
        t18 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t18;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t20 = *G<u32>(r4 - 0x10);
    if (t20 != 0) { t21 = *G<u32>(r4 - 0xc); }
    cnd_2461d0 = (t20 == 0) || (((t20 != 0) ? t21 : r1) == 0);
    r0 = t20;
    r4 = r4 - 0x10;
    r1 = ((t20 != 0) ? t21 : r1);
    if (!(cnd_2461d0)) {
        t24 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t24;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t26 = *G<u32>(r4 - 0x10);
    if (t26 != 0) { t27 = *G<u32>(r4 - 0xc); }
    cnd_2461f8 = (t26 == 0) || (((t26 != 0) ? t27 : r1) == 0);
    r0 = t26;
    r4 = r4 - 0x10;
    r1 = ((t26 != 0) ? t27 : r1);
    if (!(cnd_2461f8)) {
        t30 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t30;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t32 = *G<u32>(r4 - 0x10);
    if (t32 != 0) { t33 = *G<u32>(r4 - 0xc); }
    cnd_246220 = (t32 == 0) || (((t32 != 0) ? t33 : r1) == 0);
    r0 = t32;
    r4 = r4 - 0x10;
    r1 = ((t32 != 0) ? t33 : r1);
    if (!(cnd_246220)) {
        t36 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t36;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t38 = *G<u32>(r4 - 0x10);
    if (t38 != 0) { t39 = *G<u32>(r4 - 0xc); }
    cnd_246248 = (t38 == 0) || (((t38 != 0) ? t39 : r1) == 0);
    r0 = t38;
    r4 = r4 - 0x10;
    r1 = ((t38 != 0) ? t39 : r1);
    if (!(cnd_246248)) {
        t42 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t42;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t44 = *G<u32>(r4 - 0x10);
    if (t44 != 0) { t45 = *G<u32>(r4 - 0xc); }
    cnd_246270 = (t44 == 0) || (((t44 != 0) ? t45 : r1) == 0);
    r0 = t44;
    r4 = r4 - 0x10;
    r1 = ((t44 != 0) ? t45 : r1);
    if (!(cnd_246270)) {
        t48 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t48;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t50 = *G<u32>(r4 - 0x10);
    if (t50 != 0) { t51 = *G<u32>(r4 - 0xc); }
    cnd_246298 = (t50 == 0) || (((t50 != 0) ? t51 : r1) == 0);
    r0 = t50;
    r4 = r4 - 0x10;
    r1 = ((t50 != 0) ? t51 : r1);
    if (!(cnd_246298)) {
        t54 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t54;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t56 = *G<u32>(r4 - 0x10);
    if (t56 != 0) { t57 = *G<u32>(r4 - 0xc); }
    cnd_2462c0 = (t56 == 0) || (((t56 != 0) ? t57 : r1) == 0);
    r0 = t56;
    r4 = r4 - 0x10;
    r1 = ((t56 != 0) ? t57 : r1);
    if (!(cnd_2462c0)) {
        t60 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t60;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t62 = *G<u32>(r4 - 0x10);
    if (t62 != 0) { t63 = *G<u32>(r4 - 0xc); }
    cnd_2462e8 = (t62 == 0) || (((t62 != 0) ? t63 : r1) == 0);
    r0 = t62;
    r4 = r4 - 0x10;
    r1 = ((t62 != 0) ? t63 : r1);
    if (!(cnd_2462e8)) {
        t66 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t66;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t68 = *G<u32>(r4 - 0x10);
    if (t68 != 0) { t69 = *G<u32>(r4 - 0xc); }
    cnd_246310 = (t68 == 0) || (((t68 != 0) ? t69 : r1) == 0);
    r0 = t68;
    r4 = r4 - 0x10;
    r1 = ((t68 != 0) ? t69 : r1);
    if (!(cnd_246310)) {
        t72 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t72;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t74 = *G<u32>(r4 - 0x10);
    if (t74 != 0) { t75 = *G<u32>(r4 - 0xc); }
    cnd_246338 = (t74 == 0) || (((t74 != 0) ? t75 : r1) == 0);
    r0 = t74;
    r4 = r4 - 0x10;
    r1 = ((t74 != 0) ? t75 : r1);
    if (!(cnd_246338)) {
        t78 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t78;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t79 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t79;
    t80 = *G<u32>(r4 - 0x10);
    if (t80 != 0) { t81 = *G<u32>(r4 - 0xc); }
    r0 = r4 - 0x10;
    r1 = ((t80 != 0) ? t81 : t79);
    r2 = t80;
    r4 = r4 - 0x28;
    if (!((t80 == 0) || (((t80 != 0) ? t81 : t79) == 0))) {
        t84 = vcall(r2, 3, r1, r2);
        r0 = t84;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t85 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x10) = t85;
    t86 = *G<u32>(r4 + 8);
    if (t86 != 0) { t87 = *G<u32>(r4 + 0xc); }
    r1 = ((t86 != 0) ? t87 : t85);
    r0 = r4 + 8;
    r2 = t86;
    if (!((t86 == 0) || (((t86 != 0) ? t87 : t85) == 0))) {
        t90 = vcall(r2, 3, r1, r2);
        r0 = t90;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x24642c: machine-generated draft
GFUNC(0x24642c, u32, sub_24642C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t23{}, t27{}, t5{}, t9{};
    bool cnd_24642c{}, cnd_246474{}, cnd_2464ac{};
    *G<u32>(r0) = 0x2e149c;
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x1c); }
    cnd_24642c = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r1 = 0x2e149c;
    r4 = r0 + 0x18;
    r5 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_24642c)) {
        t5 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1);
        t9 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 - 8);
    if (t10 != 0) { t11 = *G<u8>(r4 - 4); }
    cnd_246474 = (t10 == 0) || (((t10 != 0) ? t11 : r0) == 0);
    r5 = t10;
    r4 = r4 - 8;
    r0 = ((t10 != 0) ? t11 : r0);
    if (!(cnd_246474)) {
        t14 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t18 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 - 8);
    if (t19 != 0) { t20 = *G<u8>(r4 - 4); }
    cnd_2464ac = (t19 == 0) || (((t19 != 0) ? t20 : r0) == 0);
    r5 = r4 - 8;
    r0 = ((t19 != 0) ? t20 : r0);
    r4 = t19;
    if (!(cnd_2464ac)) {
        t23 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t27 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5 - 8;
}

// 0x2464f8: machine-generated draft
// not decompiled yet: sub_12F028
GFUNC(0x2464f8, u32, sub_2464F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t46{}, t47{}, t6{}, t9{};
    bool cnd_24662c{};
    *G<u32>(r0 + 0x54) = r1;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u32>(r0 + 0x48) = *G<u32>(r1 + 0x14);
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    t2 = *G<u8>(r1 + 0x10);
    r4 = r0;
    r6 = r1;
    f1 = 1.0f;
    f0 = 0.0f;
    r0 = t2;
    r1 = ((t2 == 0) ? 0x12f868 : r1);
    if (t2 != 0) {
        r1 = ((r0 == 1) ? 0x12f7fc : r1);
        if (r0 != 1) goto L_246548;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_246548:
    *G<u8>(r4 + 0x58) = 1;
    t3 = *G<u32>(r4);
    t4 = *G<u32>(r4 + 8);
    t6 = vcallx(r4, 4, *G<u32>(t3 + 0x10), r2, r3, f0, f1);
    t9 = vcall(r4, 3, t4);
    t10 = *G<u32>(r6 + 0x18);
    t11 = *G<u32>(r4 + 0x68);
    t12 = *G<u32>(r4 + 0x6c);
    r0 = t11;
    r5 = t10;
    r1 = t12 - t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t9;
    r10 = 0;
    if ((s32)t10 < (s32)(u32)((s32)(t12 - t11) >> 2)) {
        *G<u32>(r4 + 0x6c) = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
        r0 = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
        r5 = (((s32)r5 < (s32)0) ? 0 : r5);
        goto L_2465e8;
    }
    t13 = *G<u32>(r4 + 0x70);
    r0 = t13 & 0x3fffffff;
    if ((s32)(t13 & 0x3fffffff) < (s32)r5) {
        t14 = *G<u32>(r4 + 0x64);
        r0 = t14;
        if (t14 != 0) {
            t15 = *G<u32>(r4 + 0x70);
            r0 = t15 & 0xc0000000;
            if ((t15 & 0xc0000000) == 0x40000000) goto L_2465f8;
        }
        t16 = *G<u32>(r4 + 0x70);
        r0 = t16;
        r5 = t16 & 0x3fffffff;
    }
L_2465dc:
    t17 = *G<u32>(r4 + 0x68);
    *G<u32>(r4 + 0x6c) = t17 + (r5 << 2);
    r0 = t17 + (r5 << 2);
L_2465e8:
    t18 = *G<u8>(r4 + 0x59);
    r0 = t18;
    if (t18 != 0) goto L_2466f4;
    goto L_246694;
L_2465f8:
    t22 = vcall(*G<u32>(r4 + 0x64), 2, r5 << 2, 0x20);
    t23 = *G<u32>(r4 + 0x68);
    t24 = *G<u32>(r4 + 0x6c);
    r0 = t23;
    r1 = t22;
    r2 = t24;
    r3 = 0;
    r14 = 0;
    r7 = t22;
    r8 = 0;
    if (t23 != t24) {
    L_24662c:
        if (r1 != 0) { t25 = *G<u32>(r0); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t25 : r12); }
        cnd_24662c = (r0 + 4) != r2;
        r12 = ((r1 != 0) ? t25 : r12);
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_24662c) goto L_24662c;
        t26 = *G<u32>(r4 + 0x6c);
        t27 = *G<u32>(r4 + 0x68);
        r0 = t26 - t27;
        r1 = t27;
        r8 = (u32)((s32)(t26 - t27) >> 2);
    }
    t28 = *G<u32>(r4 + 0x68);
    r1 = t28;
    if (t28 != 0) {
        t29 = *G<u32>(r4 + 0x64);
        t32 = vcall(t29, 3, r1, *G<u32>(*G<u32>(t29) + 0xc), r3);
        r0 = t32;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x6c) = r7 + (r8 << 2);
    *G<u32>(r4 + 0x68) = r7;
    t33 = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x70) = (t33 & 0xc0000000) | r5;
    r0 = (t33 & 0xc0000000) | r5;
    r1 = t33 & 0xc0000000;
    goto L_2465dc;
L_246694:
    t34 = *G<u32>(r4 + 0x5c);
    if (t34 != 0) { t35 = *G<u32>(r4 + 4); }
    r1 = t34;
    r0 = ((t34 != 0) ? t35 : r0);
    if (t34 != 0) {
        t38 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        *G<u32>(r4 + 0x5c) = r10;
        t39 = *G<u32>(r6 + 0x18);
        r2 = 0;
        r0 = t39;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t39 != 0) {
            t40 = *G<u32>(r4);
            t41 = *G<u32>(r4 + 4);
            t43 = vcall(r4, 11, *G<u32>(t40 + 0x2c), r2, r3);
            t46 = vcall(t41, 2, t43, 4);
            *G<u32>(r4 + 0x5c) = t46;
            t47 = (u32)sub_12F028(r4);
            r0 = t47;
            r5 = t41;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_2466f4:
    return r9;
}

// 0x24670c: machine-generated draft
// not decompiled yet: sub_1366E8
GFUNC(0x24670c, u32, sub_24670C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_24676c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x54);
    t2 = *G<u32>(t1 + 0x18);
    r5 = 0;
    r7 = r0 + 0x54;
    r9 = 0;
    r8 = 8;
    r4 = 0;
    r6 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_24673c:
        t3 = *G<u32>(r7);
        t4 = *G<u32>(t3 + 0x1c);
        t5 = ((t4 == 0) ? r9 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c)));
        r0 = t5;
        r1 = t4;
        if (t5 != 0) {
            t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t7 = ((t6 != 0) ? (((t6 == 0) ? r9 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r9 : ((r0 + (r4 << 4)) + 0x28)));
            r0 = t7;
            r1 = t6;
        }
        *G<u32>(fr + 0) = r0;
        t8 = (u32)sub_1366E8(fr + 0);
        cnd_24676c = (s32)(r4 + 1) < (s32)r6;
        r0 = ((t8 + r8) + 3) & 0xfffffffc;
        r14 = 0;
        r4 = r4 + 1;
        r5 = r5 + (((t8 + r8) + 3) & 0xfffffffc);
        if (cnd_24676c) goto L_24673c;
    }
    return r5;
}

// 0x246ea4: machine-generated draft
// not decompiled yet: sub_2578A4
EXTRA_RESULTS(0x246ea4, 2)
GFUNC(0x246ea4, u32, sub_246EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f2{}, f3{}, f4{};
    u32 t1{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t46{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{}, t96{};
    float t10{}, t11{}, t14{}, t9{};
    bool cnd_246ed4{}, cnd_24700c{}, cnd_247024{}, cnd_247050{}, cnd_247178{}, cnd_247220{}, cnd_247238{}, cnd_247298{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2578A4(r0, r1, 0, r3, f0, f1);
    t2 = xr.r1;
    r4 = r0;
    r7 = r1;
    r5 = 0 | t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = (0 | t1) & 0x80000000;
    r1 = t2;
    if (((s32)((0 | t1) & 0x80000000) < 0)) goto L_247258;
    t3 = *G<u32>(r4 + 0x220);
    r0 = t3;
    if (t3 == 0) goto L_247258;
    t6 = vcall(r7, 2, r0 << 2, 4);
    cnd_246ed4 = ((s32)(((t6 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r1 = t6;
    r0 = ((t6 == 0) ? (r5 | 0x80000000) : r5);
    r2 = ((t6 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r3 = 0;
    r14 = 0;
    r5 = ((t6 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_246ed4) goto L_24725c;
    t7 = *G<u32>(r4 + 0x220);
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r1;
    t8 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0xc) = ((t8 & 0xc0000000) | t7) & 0x3fffffff;
    r3 = t7;
    r1 = ((t8 & 0xc0000000) | t7) & 0x3fffffff;
    r0 = r4 + 0x228;
    r2 = fr + 0;
    r10 = 0;
    if ((r4 + 0x228) != (fr + 0)) {
        t9 = *G<float>(r0 + 4);
        t10 = *G<float>(fr + 4);
        t11 = *G<float>(fr + 8);
        *G<float>(fr + 4) = t9;
        *G<float>(fr + 8) = *G<float>(r0 + 8);
        *G<float>(fr + 0xc) = *G<float>(r0 + 0xc);
        t14 = *G<float>(r0);
        *G<float>(fr + 0) = t14;
        *G<float>(r0) = u2f(r7);
        *G<float>(r0 + 4) = t10;
        *G<float>(r0 + 8) = t11;
        *G<float>(r0 + 0xc) = u2f(r1);
        r2 = fr + 4;
        f4 = t14;
        f3 = u2f(r7);
        f0 = t10;
        f1 = t11;
        f2 = u2f(r1);
        r0 = r0 + 4;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    t16 = *G<u32>(fr + 0);
    if (t16 != 0) { t17 = *G<u32>(fr + 4); }
    r0 = ((t16 != 0) ? t17 : t16);
    if (!((t16 == 0) || (((t16 != 0) ? t17 : t16) == 0))) {
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(fr + 4);
        t22 = vcallx(t18, 3, t19, *G<u32>(*G<u32>(t18) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = *G<u32>(r4 + 0x220);
    t24 = *G<u32>(r4 + 0x22c);
    t25 = *G<u32>(r4 + 0x230);
    r0 = t24;
    r6 = t23;
    r1 = t25 - t24;
    if ((s32)t23 < (s32)(u32)((s32)(t25 - t24) >> 2)) {
        *G<u32>(r4 + 0x230) = r0 + ((((s32)r6 < (s32)0) ? 0 : r6) << 2);
        r0 = r0 + ((((s32)r6 < (s32)0) ? 0 : r6) << 2);
        r6 = (((s32)r6 < (s32)0) ? 0 : r6);
        goto L_24700c;
    }
    t26 = *G<u32>(r4 + 0x234);
    r0 = t26 & 0x3fffffff;
    if ((s32)(t26 & 0x3fffffff) < (s32)r6) {
        t27 = *G<u32>(r4 + 0x228);
        r0 = t27;
        if (t27 != 0) {
            t28 = *G<u32>(r4 + 0x234);
            r0 = t28 & 0xc0000000;
            if ((t28 & 0xc0000000) == 0x40000000) goto L_247144;
        }
        t29 = *G<u32>(r4 + 0x234);
        r0 = t29;
        r6 = t29 & 0x3fffffff;
    }
L_247000:
    t30 = *G<u32>(r4 + 0x22c);
    *G<u32>(r4 + 0x230) = t30 + (r6 << 2);
    r0 = t30 + (r6 << 2);
L_24700c:
    t31 = *G<u32>(r4 + 0x22c);
    cnd_24700c = (s32)0 >= (s32)(u32)((s32)(r0 - t31) >> 2);
    r2 = t31;
    r1 = r0 - t31;
    r0 = 0;
    if (!(cnd_24700c)) {
    L_247024:
        *G<u32>(*G<u32>(r4 + 0x22c) + (r0 << 2)) = r10;
        t33 = *G<u32>(r4 + 0x230);
        t34 = *G<u32>(r4 + 0x22c);
        cnd_247024 = (s32)(r0 + 1) < (s32)(u32)((s32)(t33 - t34) >> 2);
        r1 = t33 - t34;
        r2 = t34;
        r0 = r0 + 1;
        if (cnd_247024) goto L_247024;
    }
    t35 = *G<u32>(r4 + 0x220);
    r0 = t35;
    if (t35 == 0) goto L_247258;
    t38 = vcallx(r7, 2, r0 << 2, 4, *G<u32>(*G<u32>(r7) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    cnd_247050 = ((s32)(((t38 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r1 = ((t38 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r0 = ((t38 == 0) ? (r5 | 0x80000000) : r5);
    r2 = t38;
    r3 = 0;
    r14 = 0;
    r5 = ((t38 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_247050) goto L_24725c;
    t39 = *G<u32>(r4 + 0x220);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r2;
    t40 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0xc) = (t39 | (t40 & 0xc0000000)) & 0x3fffffff;
    r1 = (t39 | (t40 & 0xc0000000)) & 0x3fffffff;
    r2 = t40 & 0xc0000000;
    r0 = r4 + 0x23c;
    r3 = fr + 0;
    if ((r4 + 0x23c) != (fr + 0)) {
        t41 = *G<u32>(r0 + 4);
        t42 = *G<u32>(fr + 4);
        t43 = *G<u32>(fr + 8);
        *G<u32>(fr + 4) = t41;
        *G<u32>(fr + 8) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
        t46 = *G<u32>(r0);
        *G<u32>(fr + 0) = t46;
        *G<u32>(r0 + 0xc) = r1;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 4) = t42;
        *G<u32>(r0 + 8) = t43;
        r8 = fr + 4;
        r6 = t46;
        r3 = t42;
        r12 = t43;
        r2 = r1;
        r1 = r7;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    t48 = *G<u32>(fr + 0);
    if (t48 != 0) { t49 = *G<u32>(fr + 4); }
    r0 = ((t48 != 0) ? t49 : t48);
    if (!((t48 == 0) || (((t48 != 0) ? t49 : t48) == 0))) {
        t50 = *G<u32>(fr + 0);
        t51 = *G<u32>(fr + 4);
        t54 = vcallx(t50, 3, t51, *G<u32>(*G<u32>(t50) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t55 = *G<u32>(r4 + 0x220);
    t56 = *G<u32>(r4 + 0x240);
    t57 = *G<u32>(r4 + 0x244);
    r0 = t56;
    r6 = t55;
    r1 = t57 - t56;
    if ((s32)t55 >= (s32)(u32)((s32)(t57 - t56) >> 2)) goto L_2471e0;
    *G<u32>(r4 + 0x244) = r0 + ((((s32)r6 < (s32)0) ? 0 : r6) << 2);
    r0 = r0 + ((((s32)r6 < (s32)0) ? 0 : r6) << 2);
    r6 = (((s32)r6 < (s32)0) ? 0 : r6);
    goto L_247220;
L_247144:
    t58 = *G<u32>(r4 + 0x228);
    t61 = vcallx(t58, 2, r6 << 2, 0x20, *G<u32>(*G<u32>(t58) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t62 = *G<u32>(r4 + 0x22c);
    t63 = *G<u32>(r4 + 0x230);
    r0 = t62;
    r1 = t61;
    r2 = t63;
    r3 = 0;
    r14 = 0;
    r8 = t61;
    r9 = 0;
    if (t62 != t63) {
    L_247178:
        if (r1 != 0) { t64 = *G<u32>(r0); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t64 : r3); }
        cnd_247178 = (r0 + 4) != r2;
        r3 = ((r1 != 0) ? t64 : r3);
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_247178) goto L_247178;
        t65 = *G<u32>(r4 + 0x230);
        t66 = *G<u32>(r4 + 0x22c);
        r0 = t65 - t66;
        r1 = t66;
        r9 = (u32)((s32)(t65 - t66) >> 2);
    }
    t67 = *G<u32>(r4 + 0x22c);
    r1 = t67;
    if (t67 != 0) {
        t68 = *G<u32>(r4 + 0x228);
        t71 = vcallx(t68, 3, r1, *G<u32>(*G<u32>(t68) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t71;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x230) = r8 + (r9 << 2);
    *G<u32>(r4 + 0x22c) = r8;
    t72 = *G<u32>(r4 + 0x234);
    *G<u32>(r4 + 0x234) = (t72 & 0xc0000000) | r6;
    r0 = (t72 & 0xc0000000) | r6;
    r1 = t72 & 0xc0000000;
    goto L_247000;
L_2471e0:
    t73 = *G<u32>(r4 + 0x248);
    r0 = t73 & 0x3fffffff;
    if ((s32)(t73 & 0x3fffffff) < (s32)r6) {
        t74 = *G<u32>(r4 + 0x23c);
        r0 = t74;
        if (t74 != 0) {
            t75 = *G<u32>(r4 + 0x248);
            r0 = t75 & 0xc0000000;
            if ((t75 & 0xc0000000) == 0x40000000) goto L_247264;
        }
        t76 = *G<u32>(r4 + 0x248);
        r0 = t76;
        r6 = t76 & 0x3fffffff;
    }
L_247214:
    t77 = *G<u32>(r4 + 0x240);
    *G<u32>(r4 + 0x244) = t77 + (r6 << 2);
    r0 = t77 + (r6 << 2);
L_247220:
    t78 = *G<u32>(r4 + 0x240);
    cnd_247220 = (s32)0 >= (s32)(u32)((s32)(r0 - t78) >> 2);
    r2 = t78;
    r1 = r0 - t78;
    r0 = 0;
    if (!(cnd_247220)) {
    L_247238:
        *G<u32>(*G<u32>(r4 + 0x240) + (r0 << 2)) = r10;
        t80 = *G<u32>(r4 + 0x244);
        t81 = *G<u32>(r4 + 0x240);
        cnd_247238 = (s32)(r0 + 1) < (s32)(u32)((s32)(t80 - t81) >> 2);
        r1 = t80 - t81;
        r2 = t81;
        r0 = r0 + 1;
        if (cnd_247238) goto L_247238;
    }
L_247258:
    r0 = r5;
L_24725c:
    return (xr.r1 = r1, r0);
L_247264:
    t82 = *G<u32>(r4 + 0x23c);
    t85 = vcallx(t82, 2, r6 << 2, 0x20, *G<u32>(*G<u32>(t82) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t86 = *G<u32>(r4 + 0x240);
    t87 = *G<u32>(r4 + 0x244);
    r0 = t86;
    r1 = t85;
    r2 = t87;
    r3 = 0;
    r14 = 0;
    r7 = t85;
    r8 = 0;
    if (t86 != t87) {
    L_247298:
        if (r1 != 0) { t88 = *G<u32>(r0); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t88 : r12); }
        cnd_247298 = (r0 + 4) != r2;
        r12 = ((r1 != 0) ? t88 : r12);
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_247298) goto L_247298;
        t89 = *G<u32>(r4 + 0x244);
        t90 = *G<u32>(r4 + 0x240);
        r0 = t89 - t90;
        r1 = t90;
        r8 = (u32)((s32)(t89 - t90) >> 2);
    }
    t91 = *G<u32>(r4 + 0x240);
    r1 = t91;
    if (t91 != 0) {
        t92 = *G<u32>(r4 + 0x23c);
        t95 = vcallx(t92, 3, r1, *G<u32>(*G<u32>(t92) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t95;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x244) = r7 + (r8 << 2);
    *G<u32>(r4 + 0x240) = r7;
    t96 = *G<u32>(r4 + 0x248);
    *G<u32>(r4 + 0x248) = (t96 & 0xc0000000) | r6;
    r0 = (t96 & 0xc0000000) | r6;
    r1 = t96 & 0xc0000000;
    goto L_247214;
}

// 0x247300: machine-generated draft
GFUNC(0x247300, u32, sub_247300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 17, r0, *G<u32>(*G<u32>(r1) + 0x44), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_247344;
L_247330:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_247344:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_247330;
    return r0;
}

// 0x247354: machine-generated draft
// not decompiled yet: sub_25856C
GFUNC(0x247354, u32, sub_247354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t100{}, t101{}, t102{}, t105{}, t106{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t116{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t13{}, t130{}, t131{}, t132{}, t133{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t144{}, t147{}, t148{}, t149{}, t15{}, t152{}, t153{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t174{}, t177{}, t178{}, t179{}, t182{}, t183{}, t186{}, t187{}, t188{}, t19{}, t191{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t201{}, t202{}, t205{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t42{}, t43{}, t44{}, t47{}, t48{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t62{}, t63{}, t64{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t82{}, t83{}, t84{}, t87{}, t91{}, t92{}, t95{}, t99{};
    float t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{};
    bool cnd_2473bc{}, cnd_247408{}, cnd_2474c4{}, cnd_24755c{}, cnd_2475f8{}, cnd_2476c4{}, cnd_247738{}, cnd_2477e8{}, cnd_24784c{}, cnd_24786c{}, cnd_247898{}, cnd_2478a0{}, cnd_247930{}, cnd_247978{}, cnd_2479d4{}, cnd_2479f0{};
    *G<u32>(r0) = 0x2e1540;
    t1 = *G<u32>(r0 + 0x244);
    t2 = *G<u32>(r0 + 0x240);
    r5 = r0;
    r4 = 0;
    r10 = 0;
    r1 = t2;
    r0 = t1 - t2;
    if ((s32)0 < (s32)(u32)((s32)(t1 - t2) >> 2)) {
    L_247380:
        t3 = *G<u32>(r5 + 0x240);
        t4 = *G<u32>(t3 + (r4 << 2));
        r0 = t3;
        r6 = t3 + (r4 << 2);
        r7 = t4;
        if (t4 != 0) {
            t7 = vcall(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3);
            t11 = vcall(*G<u32>(r7 + 4), 3, r7);
            t209 = xr.s3;
            t208 = xr.s2;
            t207 = xr.s1;
            t206 = xr.s0;
            *G<u32>(r6) = r10;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t206;
            f1 = t207;
            f2 = t208;
            f3 = t209;
        }
        t12 = *G<u32>(r5 + 0x240);
        t13 = *G<u32>(r5 + 0x244);
        cnd_2473bc = (s32)(r4 + 1) < (s32)(u32)((s32)(t13 - t12) >> 2);
        r0 = t13 - t12;
        r4 = r4 + 1;
        r1 = t13;
        if (cnd_2473bc) goto L_247380;
    }
    *G<u32>(r5 + 0x24c) = 0x2e25e0;
    *G<u32>(r5 + 0x244) = *G<u32>(r5 + 0x240);
    t15 = *G<u32>(r5 + 0x23c);
    if (t15 != 0) { t16 = *G<u32>(r5 + 0x240); }
    r1 = ((t15 != 0) ? t16 : 0x2e25e0);
    r4 = r5 + 0x23c;
    r0 = t15;
    if (!((t15 == 0) || (((t15 != 0) ? t16 : 0x2e25e0) == 0))) {
        t19 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t213 = xr.s3;
        t212 = xr.s2;
        t211 = xr.s1;
        t210 = xr.s0;
        r2 = 0;
        r0 = t19;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t210;
        f1 = t211;
        f2 = t212;
        f3 = t213;
    }
    *G<u32>(r4 - 0xc) = *G<u32>(r4 - 0x10);
    t21 = *G<u32>(r4 - 0x14);
    if (t21 != 0) { t22 = *G<u32>(r4 - 0x10); }
    cnd_247408 = (t21 == 0) || (((t21 != 0) ? t22 : r1) == 0);
    r0 = t21;
    r5 = r4 - 0x14;
    r1 = ((t21 != 0) ? t22 : r1);
    if (!(cnd_247408)) {
        t25 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t217 = xr.s3;
        t216 = xr.s2;
        t215 = xr.s1;
        t214 = xr.s0;
        r2 = 0;
        r0 = t25;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t214;
        f1 = t215;
        f2 = t216;
        f3 = t217;
    }
    *G<u32>(r5 - 0x228) = 0x2e1b50;
    t26 = *G<u8>(r5 - 0x31);
    r0 = 2 & ~t26;
    r5 = r5 - 0x228;
    r1 = t26;
    if ((2 & ~t26) == 0) {
        *G<u32>(r5 + 0x17c) = r10;
        *G<u32>(r5 + 0x180) = r10;
        t27 = *G<u32>(r5 + 0x184);
        *G<u32>(r5 + 0x184) = t27 & 0xc0000000;
        r0 = t27 & 0xc0000000;
    }
    t28 = *G<u32>(r5 + 4);
    t29 = *G<u32>(r5 + 0x170);
    t31 = (u32)sub_25856C(r5, t28, t29, *G<u32>(r5 + 0x174), f0, f1, 0, 0, f2, f3);
    t32 = *G<u32>(r5 + 0x158);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t31;
    r14 = 0;
    r9 = t32;
    if (t32 != 0) {
        t33 = *G<u32>(r9 + 8);
        t34 = *G<u32>(r9 + 0xc);
        r4 = t33;
        r8 = t34;
        if (t33 != t34) {
        L_247490:
            t35 = *G<u32>(r4);
            t36 = *G<u32>(t35 + 4);
            r6 = t35;
            r7 = t36;
            if (t36 != 0) {
                t39 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
                t42 = vcall(r7, 3, r6);
                r0 = t42;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2474c4 = (r4 + 4) != r8;
            r4 = r4 + 4;
            if (cnd_2474c4) goto L_247490;
        }
        t43 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t43;
        t44 = *G<u32>(r9 + 4);
        r1 = t43;
        r0 = t44;
        if (!((t44 == 0) || (t43 == 0))) {
            t47 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t47;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t48 = *G<u32>(r9);
        t51 = vcall(t48, 3, r9, *G<u32>(*G<u32>(t48) + 0xc), r3);
        *G<u32>(r5 + 0x158) = r10;
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t52 = *G<u32>(r5 + 0x15c);
    r9 = t52;
    if (t52 != 0) {
        t53 = *G<u32>(r9 + 8);
        t54 = *G<u32>(r9 + 0xc);
        r4 = t53;
        r8 = t54;
        if (t53 != t54) {
        L_247528:
            t55 = *G<u32>(r4);
            t56 = *G<u32>(t55 + 4);
            r6 = t55;
            r7 = t56;
            if (t56 != 0) {
                t59 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
                t62 = vcall(r7, 3, r6);
                r0 = t62;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_24755c = (r4 + 4) != r8;
            r4 = r4 + 4;
            if (cnd_24755c) goto L_247528;
        }
        t63 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t63;
        t64 = *G<u32>(r9 + 4);
        r1 = t63;
        r0 = t64;
        if (!((t64 == 0) || (t63 == 0))) {
            t67 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t67;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t68 = *G<u32>(r9);
        t71 = vcall(t68, 3, r9, *G<u32>(*G<u32>(t68) + 0xc), r3);
        *G<u32>(r5 + 0x15c) = r10;
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t72 = *G<u8>(r5 + 0x1f7);
    r0 = 1 & ~t72;
    r11 = 1;
    if ((1 & ~t72) != 0) {
        t73 = *G<u32>(r5 + 0x164);
        t74 = *G<u32>(r5 + 0x168);
        r4 = t73;
        r7 = t74;
        if (t73 != t74) {
        L_2475c4:
            t75 = *G<u32>(r4);
            r6 = t75;
            if (t75 != 0) {
                t78 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t82 = vcall(*G<u32>(r6 + 4), 3, r6);
                *G<u32>(r4) = r10;
                r0 = t82;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2475f8 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2475f8) goto L_2475c4;
        }
        t83 = *G<u32>(r5 + 0x164);
        *G<u32>(r5 + 0x168) = t83;
        r0 = t83;
    }
    t84 = *G<u32>(r5 + 0x148);
    r4 = t84;
    if (t84 != 0) {
        t87 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t91 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x148) = r10;
        r0 = t91;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t92 = *G<u32>(r5 + 0x150);
    r4 = t92;
    if (t92 != 0) {
        t95 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t99 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x150) = r10;
        r0 = t99;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t100 = *G<u32>(r5 + 0x208);
    t101 = *G<u32>(r5 + 0x20c);
    *G<u32>(r5 + 0x210) = t101;
    if (t100 != 0) { t102 = *G<u32>(r5 + 0x20c); }
    r4 = r5 + 0x208;
    r0 = t100;
    r1 = ((t100 != 0) ? t102 : t101);
    if (!((t100 == 0) || (((t100 != 0) ? t102 : t101) == 0))) {
        t105 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t105;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t106 = *G<u32>(r4 - 0x10);
    t107 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t107;
    if (t106 != 0) { t108 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t106;
    r1 = ((t106 != 0) ? t108 : t107);
    if (!((t106 == 0) || (((t106 != 0) ? t108 : t107) == 0))) {
        t111 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t111;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t112 = *G<u32>(r4 - 0xc);
    if (t112 != 0) { t113 = *G<u8>(r4 - 8); }
    cnd_2476c4 = (t112 == 0) || (((t112 != 0) ? t113 : r0) == 0);
    r5 = t112;
    r4 = r4 - 0xc;
    r0 = ((t112 != 0) ? t113 : r0);
    if (!(cnd_2476c4)) {
        t116 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t120 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t120;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t121 = *G<u32>(r4 - 0x70);
    t122 = *G<u32>(r4 - 0x6c);
    t123 = ((t122 > t121) ? (((t122 > t121) ? (t122 - t121) : r0) << 0x1c) : ((t122 > t121) ? (t122 - t121) : r0));
    t124 = (s32)(r11 + (u32)((s32)(t122 - t121) >> 3)) > (s32)(((t122 <= t121) ? 0 : ((t122 > t121) ? (t123 >> 0x1f) : t123)) + 1);
    t125 = ((t124 != 0) ? (r11 + (u32)((s32)((t124 != 0) ? (t122 - t121) : t122) >> 3)) : ((t124 != 0) ? (t122 - t121) : t122));
    t126 = (s32)(r11 + (u32)((s32)(t122 - t121) >> 3)) <= (s32)(((t122 <= t121) ? 0 : ((t122 > t121) ? (t123 >> 0x1f) : t123)) + 1);
    r4 = r4 - 0x74;
    r1 = t121;
    r2 = t125;
    r0 = ((t122 <= t121) ? 0 : ((t122 > t121) ? (t123 >> 0x1f) : t123)) + 1;
    r3 = r11 + (u32)((s32)(t122 - t121) >> 3);
    if (t126 == 0) {
    L_247738:
        cnd_247738 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_247738) goto L_247738;
    }
    *G<u32>(r4 + 8) = r1;
    t127 = *G<u32>(r4);
    r0 = t127;
    if (!((t127 == 0) || (r1 == 0))) {
        t130 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t130;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t131 = *G<u32>(r4 - 0x18);
    t132 = *G<u32>(r4 - 0x14);
    *G<u32>(r4 - 0x10) = t132;
    if (t131 != 0) { t133 = *G<u32>(r4 - 0x14); }
    r4 = r4 - 0x18;
    r0 = t131;
    r1 = ((t131 != 0) ? t133 : t132);
    if (!((t131 == 0) || (((t131 != 0) ? t133 : t132) == 0))) {
        t136 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t136;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x160) = 0x2e15dc;
    t137 = *G<u32>(r4 - 0x30);
    r0 = 0x2e15dc;
    r8 = r4 - 0x160;
    r9 = t137;
    if (t137 != 0) {
        t138 = *G<u32>(r9 + 8);
        t139 = *G<u32>(r9 + 0xc);
        r4 = t138;
        r7 = t139;
        if (t138 != t139) {
        L_2477b4:
            t140 = *G<u32>(r4);
            t141 = *G<u32>(t140 + 4);
            r5 = t140;
            r6 = t141;
            if (t141 != 0) {
                t144 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t147 = vcall(r6, 3, r5);
                r0 = t147;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2477e8 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2477e8) goto L_2477b4;
        }
        t148 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t148;
        t149 = *G<u32>(r9 + 4);
        r1 = t148;
        r0 = t149;
        if (!((t149 == 0) || (t148 == 0))) {
            t152 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t152;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t153 = *G<u32>(r9);
        t156 = vcall(t153, 3, r9, *G<u32>(*G<u32>(t153) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t156;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t157 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t157 != 0) { t158 = *G<u32>(((t157 != 0) ? (t157 + 0x18) : r1)); }
    if (t157 != 0) { t159 = *G<u32>(((t157 != 0) ? (t157 + 0x18) : r1) + 4); }
    r3 = t157;
    r0 = 0x2e1c2c;
    r1 = ((t157 != 0) ? t158 : ((t157 != 0) ? (t157 + 0x18) : r1));
    r2 = ((t157 != 0) ? t159 : r2);
    if (t157 != 0) {
    L_24784c:
        if (r1 != r2) { t160 = *G<u32>(r1); }
        t161 = (((r1 != r2) && (((r1 != r2) ? t160 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_24784c = (r1 != r2) && (((r1 != r2) ? t160 : r12) != r8);
        r12 = ((r1 != r2) ? t160 : r12);
        r1 = t161;
        if (cnd_24784c) goto L_24784c;
        r0 = r1;
        if (r1 != r2) {
            cnd_24786c = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_24786c)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t162 = *G<u32>(r1);
                    if (t162 != r8) { *G<u32>(r0) = t162; }
                    r12 = t162;
                    r1 = r1 + 4;
                    r0 = ((t162 != r8) ? (r0 + 4) : r0);
                }
                cnd_247898 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_247898)) {
                L_2478a0:
                    t163 = *G<u32>(r1);
                    if (t163 != r8) { *G<u32>(r0) = t163; }
                    t164 = *G<u32>(r1 + 4);
                    if (t164 != r8) { *G<u32>(((t163 != r8) ? (r0 + 4) : r0)) = t164; }
                    t165 = ((t164 != r8) ? (((t163 != r8) ? (r0 + 4) : r0) + 4) : ((t163 != r8) ? (r0 + 4) : r0));
                    cnd_2478a0 = r2 != 1;
                    r12 = t164;
                    r0 = t165;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_2478a0) goto L_2478a0;
                }
            }
        }
        t166 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t166 == r0) ? 0 : ((t166 != r0) ? 1 : t166)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t166 == r0) ? 0 : ((t166 != r0) ? 1 : t166));
    }
    t167 = *G<u32>(r8 + 0x34);
    r9 = t167;
    if (t167 != 0) {
        t168 = *G<u32>(r9 + 8);
        t169 = *G<u32>(r9 + 0xc);
        r4 = t168;
        r7 = t169;
        if (t168 != t169) {
        L_2478fc:
            t170 = *G<u32>(r4);
            t171 = *G<u32>(t170 + 4);
            r5 = t170;
            r6 = t171;
            if (t171 != 0) {
                t174 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t177 = vcall(r6, 3, r5);
                r0 = t177;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_247930 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_247930) goto L_2478fc;
        }
        t178 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t178;
        t179 = *G<u32>(r9 + 4);
        r1 = t178;
        r0 = t179;
        if (!((t179 == 0) || (t178 == 0))) {
            t182 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t182;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t183 = *G<u32>(r9);
        t186 = vcall(t183, 3, r9, *G<u32>(*G<u32>(t183) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t186;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t187 = *G<u32>(r8 + 0x28);
    if (t187 != 0) { t188 = *G<u8>(r8 + 0x2c); }
    cnd_247978 = (t187 == 0) || (((t187 != 0) ? t188 : r0) == 0);
    r4 = t187;
    r8 = r8 + 0x28;
    r0 = ((t187 != 0) ? t188 : r0);
    if (!(cnd_247978)) {
        t191 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t195 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t195;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t196 = *G<u32>(r8 - 0x10);
    t197 = *G<u32>(r8 - 0xc);
    t198 = (((s32)(r11 + (u32)((s32)(t197 - t196) >> 2)) > (s32)1) ? (r11 + (u32)((s32)(t197 - t196) >> 2)) : (r11 + (u32)((s32)(t197 - t196) >> 2)));
    r0 = t196;
    r3 = r8 - 0x18;
    r2 = t197 - t196;
    r1 = 1;
    r12 = t198;
    if ((s32)(r11 + (u32)((s32)(t197 - t196) >> 2)) > (s32)1) {
    L_2479d4:
        t199 = *G<u32>(r0);
        if (t199 != 0) { *G<u32>(t199 + 0xc) = r10; }
        cnd_2479d4 = (s32)r12 > (s32)(r1 + 1);
        r2 = t199;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_2479d4) goto L_2479d4;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t201 = *G<u32>(r3 + 4);
    if (t201 != 0) { t202 = *G<u32>(r3 + 8); }
    cnd_2479f0 = (t201 == 0) || (((t201 != 0) ? t202 : r1) == 0);
    r0 = t201;
    r4 = r3 + 4;
    r1 = ((t201 != 0) ? t202 : r1);
    if (!(cnd_2479f0)) {
        t205 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t205;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x247acc: machine-generated draft
GFUNC(0x247acc, u32, sub_247ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2e1574;
    t1 = *G<u32>(r0 + 0x208);
    t2 = *G<u32>(r0 + 0x20c);
    t5 = vcallx(t1, 3, t2, *G<u32>(*G<u32>(t1) + 0xc), r3, f0, f1);
    t6 = *G<u32>(r0 + 0xc);
    if (t6 != 0) { *G<u32>(r0 + 0xc) = 0; }
    if (t6 != 0) { *G<u32>(r0 + 0x14) = 0; }
    t7 = *G<u32>(r0 + 0x10);
    if (t7 != 0) { *G<u32>(r0 + 0x10) = 0; }
    if (t7 != 0) { *G<u32>(r0 + 0x18) = 0; }
    t8 = *G<u32>(r0 + 0x1c);
    if (t8 != 0) { *G<u32>(r0 + 0x1c) = 0; }
    if (t8 != 0) { *G<u32>(r0 + 0x20) = 0; }
    t9 = *G<u32>(r0 + 0x24);
    if (t9 != 0) { *G<u32>(r0 + 0x24) = 0; }
    if (t9 != 0) { *G<u32>(r0 + 0x28) = 0; }
    return r0;
}

// 0x248f2c: machine-generated draft
GFUNC(0x248f2c, u32, sub_248F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t27{}, t29{}, t30{}, t33{}, t35{}, t36{}, t39{}, t40{}, t41{}, t44{}, t48{}, t5{}, t9{};
    bool cnd_248f2c{}, cnd_248f9c{}, cnd_248fc4{}, cnd_248fec{}, cnd_24901c{}, cnd_249044{};
    *G<u32>(r0) = 0x2e1588;
    t1 = *G<u32>(r0 + 0x12c);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x130); }
    cnd_248f2c = (t1 == 0) || (((t1 != 0) ? t2 : (r0 + 0x12c)) == 0);
    r1 = 0x2e1588;
    r4 = r0 + 0x12c;
    r5 = t1;
    r0 = ((t1 != 0) ? t2 : (r0 + 0x12c));
    if (!(cnd_248f2c)) {
        t5 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1);
        t9 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 - 0x60);
    t11 = *G<u32>(r4 - 0x5c);
    *G<u32>(r4 - 0x58) = t11;
    if (t10 != 0) { t12 = *G<u32>(r4 - 0x5c); }
    r4 = r4 - 0x60;
    r0 = t10;
    r1 = ((t10 != 0) ? t12 : t11);
    if (!((t10 == 0) || (((t10 != 0) ? t12 : t11) == 0))) {
        t15 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t15;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 8) = *G<u32>(r4 - 0xc);
    t17 = *G<u32>(r4 - 0x10);
    if (t17 != 0) { t18 = *G<u32>(r4 - 0xc); }
    cnd_248f9c = (t17 == 0) || (((t17 != 0) ? t18 : r1) == 0);
    r0 = t17;
    r4 = r4 - 0x10;
    r1 = ((t17 != 0) ? t18 : r1);
    if (!(cnd_248f9c)) {
        t21 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t21;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0xc) = *G<u32>(r4 - 0x10);
    t23 = *G<u32>(r4 - 0x14);
    if (t23 != 0) { t24 = *G<u32>(r4 - 0x10); }
    cnd_248fc4 = (t23 == 0) || (((t23 != 0) ? t24 : r1) == 0);
    r0 = t23;
    r4 = r4 - 0x14;
    r1 = ((t23 != 0) ? t24 : r1);
    if (!(cnd_248fc4)) {
        t27 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t27;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x40) = *G<u32>(r4 - 0x44);
    t29 = *G<u32>(r4 - 0x48);
    if (t29 != 0) { t30 = *G<u32>(r4 - 0x44); }
    cnd_248fec = (t29 == 0) || (((t29 != 0) ? t30 : (r4 - 0x48)) == 0);
    r1 = ((t29 != 0) ? t30 : (r4 - 0x48));
    r0 = t29;
    r4 = r4 - 0x68;
    if (!(cnd_248fec)) {
        t33 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t33;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x10) = *G<u32>(r4 + 0xc);
    t35 = *G<u32>(r4 + 8);
    if (t35 != 0) { t36 = *G<u32>(r4 + 0xc); }
    cnd_24901c = (t35 == 0) || (((t35 != 0) ? t36 : r1) == 0);
    r0 = t35;
    r4 = r4 + 8;
    r1 = ((t35 != 0) ? t36 : r1);
    if (!(cnd_24901c)) {
        t39 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t39;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = *G<u32>(r4 - 0x40);
    if (t40 != 0) { t41 = *G<u8>(r4 - 0x3c); }
    cnd_249044 = (t40 == 0) || (((t40 != 0) ? t41 : (r4 - 0x40)) == 0);
    r5 = r4 - 0x48;
    r0 = ((t40 != 0) ? t41 : (r4 - 0x40));
    r4 = t40;
    if (!(cnd_249044)) {
        t44 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t48 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x249254: machine-generated draft
GFUNC(0x249254, u32, sub_249254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24a224: machine-generated draft
GFUNC(0x24a224, u32, sub_24A224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t4{}, t41{}, t42{}, t43{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t55{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t69{}, t8{};
    bool cnd_24a288{}, cnd_24a2ec{}, cnd_24a30c{}, cnd_24a340{}, cnd_24a3d0{}, cnd_24a418{}, cnd_24a478{}, cnd_24a494{};
    *G<u32>(r0) = 0x2e15dc;
    t1 = *G<u32>(r0 + 0x130);
    r8 = r0;
    r10 = 0;
    r9 = t1;
    r0 = 0x2e15dc;
    if (t1 != 0) {
        t2 = *G<u32>(r9 + 8);
        t3 = *G<u32>(r9 + 0xc);
        r4 = t2;
        r7 = t3;
        if (t2 != t3) {
        L_24a254:
            t4 = *G<u32>(r4);
            t5 = *G<u32>(t4 + 4);
            r5 = t4;
            r6 = t5;
            if (t5 != 0) {
                t8 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t11 = vcall(r6, 3, r5);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_24a288 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_24a288) goto L_24a254;
        }
        t12 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t12;
        t13 = *G<u32>(r9 + 4);
        r1 = t12;
        r0 = t13;
        if (!((t13 == 0) || (t12 == 0))) {
            t16 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t16;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t17 = *G<u32>(r9);
        t20 = vcall(t17, 3, r9, *G<u32>(*G<u32>(t17) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t21 != 0) { t22 = *G<u32>(((t21 != 0) ? (t21 + 0x18) : r1)); }
    if (t21 != 0) { t23 = *G<u32>(((t21 != 0) ? (t21 + 0x18) : r1) + 4); }
    r3 = t21;
    r0 = 0x2e1c2c;
    r1 = ((t21 != 0) ? t22 : ((t21 != 0) ? (t21 + 0x18) : r1));
    r2 = ((t21 != 0) ? t23 : r2);
    if (t21 != 0) {
    L_24a2ec:
        if (r1 != r2) { t24 = *G<u32>(r1); }
        t25 = (((r1 != r2) && (((r1 != r2) ? t24 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_24a2ec = (r1 != r2) && (((r1 != r2) ? t24 : r12) != r8);
        r12 = ((r1 != r2) ? t24 : r12);
        r1 = t25;
        if (cnd_24a2ec) goto L_24a2ec;
        r0 = r1;
        if (r1 != r2) {
            cnd_24a30c = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_24a30c)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t26 = *G<u32>(r1);
                    if (t26 != r8) { *G<u32>(r0) = t26; }
                    r12 = t26;
                    r1 = r1 + 4;
                    r0 = ((t26 != r8) ? (r0 + 4) : r0);
                }
                r12 = (u32)((s32)r2 >> 3);
                if ((u32)((s32)r2 >> 3) != 0) {
                L_24a340:
                    t27 = *G<u32>(r1);
                    if (t27 != r8) { *G<u32>(r0) = t27; }
                    t28 = *G<u32>(r1 + 4);
                    if (t28 != r8) { *G<u32>(((t27 != r8) ? (r0 + 4) : r0)) = t28; }
                    t29 = ((t28 != r8) ? (((t27 != r8) ? (r0 + 4) : r0) + 4) : ((t27 != r8) ? (r0 + 4) : r0));
                    cnd_24a340 = r12 != 1;
                    r2 = t28;
                    r0 = t29;
                    r1 = r1 + 8;
                    r12 = r12 - 1;
                    if (cnd_24a340) goto L_24a340;
                }
            }
        }
        t30 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t30 == r0) ? 0 : ((t30 != r0) ? 1 : t30)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t30 == r0) ? 0 : ((t30 != r0) ? 1 : t30));
    }
    t31 = *G<u32>(r8 + 0x34);
    r9 = t31;
    if (t31 != 0) {
        t32 = *G<u32>(r9 + 8);
        t33 = *G<u32>(r9 + 0xc);
        r4 = t32;
        r7 = t33;
        if (t32 != t33) {
        L_24a39c:
            t34 = *G<u32>(r4);
            t35 = *G<u32>(t34 + 4);
            r5 = t34;
            r6 = t35;
            if (t35 != 0) {
                t38 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t41 = vcall(r6, 3, r5);
                r0 = t41;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_24a3d0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_24a3d0) goto L_24a39c;
        }
        t42 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t42;
        t43 = *G<u32>(r9 + 4);
        r1 = t42;
        r0 = t43;
        if (!((t43 == 0) || (t42 == 0))) {
            t46 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t46;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t47 = *G<u32>(r9);
        t50 = vcall(t47, 3, r9, *G<u32>(*G<u32>(t47) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t51 = *G<u32>(r8 + 0x28);
    if (t51 != 0) { t52 = *G<u8>(r8 + 0x2c); }
    cnd_24a418 = (t51 == 0) || (((t51 != 0) ? t52 : r0) == 0);
    r4 = t51;
    r8 = r8 + 0x28;
    r0 = ((t51 != 0) ? t52 : r0);
    if (!(cnd_24a418)) {
        t55 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t59 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t60 = *G<u32>(r8 - 0x10);
    t61 = *G<u32>(r8 - 0xc);
    t62 = (((s32)(1 + (u32)((s32)(t61 - t60) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t61 - t60) >> 2)) : (t61 - t60));
    r0 = t60;
    r2 = 1;
    r12 = t62;
    r3 = r8 - 0x18;
    r1 = 1;
    r4 = 1 + (u32)((s32)(t61 - t60) >> 2);
    if ((s32)(1 + (u32)((s32)(t61 - t60) >> 2)) > (s32)1) {
    L_24a478:
        t63 = *G<u32>(r0);
        if (t63 != 0) { *G<u32>(t63 + 0xc) = r10; }
        cnd_24a478 = (s32)r12 > (s32)(r1 + 1);
        r2 = t63;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_24a478) goto L_24a478;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t65 = *G<u32>(r3 + 4);
    if (t65 != 0) { t66 = *G<u32>(r3 + 8); }
    cnd_24a494 = (t65 == 0) || (((t65 != 0) ? t66 : r1) == 0);
    r0 = t65;
    r4 = r3 + 4;
    r1 = ((t65 != 0) ? t66 : r1);
    if (!(cnd_24a494)) {
        t69 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t69;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x24a658: machine-generated draft
// not decompiled yet: sub_1C42C8, sub_1C43EC
GFUNC(0x24a658, u32, sub_24A658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 8) = r1;
    t4 = (u32)sub_1C42C8(t3 + 0x68, fr + 8, 0, 0, 0.0f);
    t5 = *G<u32>(r0 + 8);
    *G<u32>(fr + 4) = r1;
    t6 = *G<u32>(r1 + 0x28);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_1C43EC(r0 + 0xe8, fr + 4, 0, 0, f0, f1);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24a6b8: machine-generated draft
// not decompiled yet: sub_1C41A4, sub_1C43EC
GFUNC(0x24a6b8, u32, sub_24A6B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 8) = r1;
    t4 = (u32)sub_1C41A4(t3 + 0x28, fr + 8, 0, 0, 0.0f);
    t5 = *G<u32>(r0 + 8);
    *G<u32>(fr + 4) = r1;
    t6 = *G<u32>(r1 + 0x28);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_1C43EC(r0 + 0xe8, fr + 4, 0, 0, f0, f1);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24a85c: machine-generated draft
// not decompiled yet: sub_1C43EC
GFUNC(0x24a85c, u32, sub_24A85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0, 0, 0, f0, f1);
    return t2;
}

// 0x24a878: machine-generated draft
// not decompiled yet: sub_1C43EC
GFUNC(0x24a878, u32, sub_24A878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_24a8ec{}, cnd_24a928{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1 + 0xc);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x38); }
    if (t1 != 0) { *G<u32>(r1 + 0x38) = ((t1 != 0) ? t2 : t1); }
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = r1;
    t4 = (u32)sub_1C43EC(t3 + 8, fr + 0, 0, 0, f0, f1);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(t5 + 0xbc);
    t7 = *G<u32>(t5 + 0xc0);
    t8 = *G<u32>(t5 + 0xc4);
    r4 = t5;
    r5 = r1;
    r0 = t8 & 0x3fffffff;
    r2 = t7 - t6;
    r3 = 0;
    r14 = 0;
    r8 = r1;
    r1 = t8;
    if ((s32)(t8 & 0x3fffffff) <= (s32)(u32)((s32)(t7 - t6) >> 2)) {
        t9 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r0 = r1 & 0x3fffffff;
        if (t9 == 0) {
            t10 = *G<u32>(r4 + 0xb8);
            r0 = t10;
            if (t10 == 0) goto L_24a9a4;
            cnd_24a8ec = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24a8ec) goto L_24a9a4;
            t13 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
            t14 = *G<u32>(r4 + 0xbc);
            t15 = *G<u32>(r4 + 0xc0);
            r1 = t13;
            r2 = t15;
            r3 = 0;
            r0 = t14;
            r14 = 0;
            r6 = t13;
            r7 = 0;
            if (t14 != t15) {
            L_24a928:
                if (r1 != 0) { t16 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t16 : r12); }
                cnd_24a928 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t16 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24a928) goto L_24a928;
                t17 = *G<u32>(r4 + 0xc0);
                t18 = *G<u32>(r4 + 0xbc);
                r0 = t17 - t18;
                r1 = t18;
                r7 = (u32)((s32)(t17 - t18) >> 2);
            }
            t19 = *G<u32>(r4 + 0xbc);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 0xb8);
                t23 = vcallx(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0xc0) = r6 + (r7 << 2);
            *G<u32>(r4 + 0xbc) = r6;
            t24 = *G<u32>(r4 + 0xc4);
            *G<u32>(r4 + 0xc4) = (t24 & 0xc0000000) | r5;
            r0 = (t24 & 0xc0000000) | r5;
        }
    }
    t25 = *G<u32>(r4 + 0xc0);
    if (t25 != 0) { *G<u32>(t25) = r8; }
    t26 = *G<u32>(r4 + 0xc0);
    *G<u32>(r4 + 0xc0) = t26 + 4;
    r0 = t26 + 4;
L_24a9a4:
    return r0;
}

// 0x24a9a8: machine-generated draft
// not decompiled yet: sub_1C42C8, sub_1C43EC
GFUNC(0x24a9a8, u32, sub_24A9A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{};
    bool cnd_24aa20{}, cnd_24aa5c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x10) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0x10, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x18) = r1;
    t4 = (u32)sub_1C42C8(t3 + 0x68, fr + 0x18, 0, 0, 0.0f);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(t5 + 0x8c);
    t7 = *G<u32>(t5 + 0x90);
    t8 = *G<u32>(t5 + 0x94);
    r6 = r0;
    r5 = r1;
    r2 = t7 - t6;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t8 & 0x3fffffff;
    r1 = t8;
    if ((s32)(t8 & 0x3fffffff) <= (s32)(u32)((s32)(t7 - t6) >> 2)) {
        t9 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r7 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r0 = r1 & 0x3fffffff;
        if (t9 == 0) {
            t10 = *G<u32>(r4 + 0x88);
            r0 = t10;
            if (t10 == 0) goto L_24aad8;
            cnd_24aa20 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24aa20) goto L_24aad8;
            t13 = vcall(r0, 2, r7 << 2, 0x20);
            t31 = xr.s1;
            t30 = xr.s0;
            t14 = *G<u32>(r4 + 0x8c);
            t15 = *G<u32>(r4 + 0x90);
            r1 = t13;
            r2 = t15;
            r3 = 0;
            r0 = t14;
            r14 = 0;
            f0 = t30;
            f1 = t31;
            r8 = t13;
            r9 = 0;
            if (t14 != t15) {
            L_24aa5c:
                if (r1 != 0) { t16 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t16 : r12); }
                cnd_24aa5c = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t16 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24aa5c) goto L_24aa5c;
                t17 = *G<u32>(r4 + 0x90);
                t18 = *G<u32>(r4 + 0x8c);
                r0 = t17 - t18;
                r1 = t18;
                r9 = (u32)((s32)(t17 - t18) >> 2);
            }
            t19 = *G<u32>(r4 + 0x8c);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 0x88);
                t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
                t33 = xr.s1;
                t32 = xr.s0;
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t32;
                f1 = t33;
            }
            *G<u32>(r4 + 0x90) = r8 + (r9 << 2);
            *G<u32>(r4 + 0x8c) = r8;
            t24 = *G<u32>(r4 + 0x94);
            *G<u32>(r4 + 0x94) = (t24 & 0xc0000000) | r7;
            r0 = (t24 & 0xc0000000) | r7;
        }
    }
    t25 = *G<u32>(r4 + 0x90);
    if (t25 != 0) { *G<u32>(t25) = r5; }
    t26 = *G<u32>(r4 + 0x90);
    *G<u32>(r4 + 0x90) = t26 + 4;
    r0 = t26 + 4;
L_24aad8:
    t27 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r5;
    t28 = *G<u32>(r5 + 0x28);
    r0 = t27;
    r1 = t28;
    if (t28 != 0) {
        t29 = (u32)sub_1C43EC(r0 + 0xe8, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24ab00: machine-generated draft
// not decompiled yet: sub_1C42C8, sub_1C43EC
GFUNC(0x24ab00, u32, sub_24AB00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{};
    bool cnd_24ab78{}, cnd_24abb4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x10) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0x10, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x18) = r1;
    t4 = (u32)sub_1C42C8(t3 + 0x68, fr + 0x18, 0, 0, 0.0f);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(t5 + 0xac);
    t7 = *G<u32>(t5 + 0xb0);
    t8 = *G<u32>(t5 + 0xb4);
    r6 = r0;
    r5 = r1;
    r2 = t7 - t6;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t8 & 0x3fffffff;
    r1 = t8;
    if ((s32)(t8 & 0x3fffffff) <= (s32)(u32)((s32)(t7 - t6) >> 2)) {
        t9 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r7 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r0 = r1 & 0x3fffffff;
        if (t9 == 0) {
            t10 = *G<u32>(r4 + 0xa8);
            r0 = t10;
            if (t10 == 0) goto L_24ac30;
            cnd_24ab78 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24ab78) goto L_24ac30;
            t13 = vcall(r0, 2, r7 << 2, 0x20);
            t31 = xr.s1;
            t30 = xr.s0;
            t14 = *G<u32>(r4 + 0xac);
            t15 = *G<u32>(r4 + 0xb0);
            r1 = t13;
            r2 = t15;
            r3 = 0;
            r0 = t14;
            r14 = 0;
            f0 = t30;
            f1 = t31;
            r8 = t13;
            r9 = 0;
            if (t14 != t15) {
            L_24abb4:
                if (r1 != 0) { t16 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t16 : r12); }
                cnd_24abb4 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t16 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24abb4) goto L_24abb4;
                t17 = *G<u32>(r4 + 0xb0);
                t18 = *G<u32>(r4 + 0xac);
                r0 = t17 - t18;
                r1 = t18;
                r9 = (u32)((s32)(t17 - t18) >> 2);
            }
            t19 = *G<u32>(r4 + 0xac);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 0xa8);
                t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
                t33 = xr.s1;
                t32 = xr.s0;
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t32;
                f1 = t33;
            }
            *G<u32>(r4 + 0xb0) = r8 + (r9 << 2);
            *G<u32>(r4 + 0xac) = r8;
            t24 = *G<u32>(r4 + 0xb4);
            *G<u32>(r4 + 0xb4) = (t24 & 0xc0000000) | r7;
            r0 = (t24 & 0xc0000000) | r7;
        }
    }
    t25 = *G<u32>(r4 + 0xb0);
    if (t25 != 0) { *G<u32>(t25) = r5; }
    t26 = *G<u32>(r4 + 0xb0);
    *G<u32>(r4 + 0xb0) = t26 + 4;
    r0 = t26 + 4;
L_24ac30:
    t27 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r5;
    t28 = *G<u32>(r5 + 0x28);
    r0 = t27;
    r1 = t28;
    if (t28 != 0) {
        t29 = (u32)sub_1C43EC(r0 + 0xe8, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24adb0: machine-generated draft
// not decompiled yet: sub_1C41A4, sub_1C43EC
GFUNC(0x24adb0, u32, sub_24ADB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{};
    bool cnd_24ae28{}, cnd_24ae64{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x10) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0x10, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x18) = r1;
    t4 = (u32)sub_1C41A4(t3 + 0x28, fr + 0x18, 0, 0, 0.0f);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(t5 + 0xdc);
    t7 = *G<u32>(t5 + 0xe0);
    t8 = *G<u32>(t5 + 0xe4);
    r6 = r0;
    r5 = r1;
    r2 = t7 - t6;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t8 & 0x3fffffff;
    r1 = t8;
    if ((s32)(t8 & 0x3fffffff) <= (s32)(u32)((s32)(t7 - t6) >> 2)) {
        t9 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r7 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r0 = r1 & 0x3fffffff;
        if (t9 == 0) {
            t10 = *G<u32>(r4 + 0xd8);
            r0 = t10;
            if (t10 == 0) goto L_24aee0;
            cnd_24ae28 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24ae28) goto L_24aee0;
            t13 = vcall(r0, 2, r7 << 2, 0x20);
            t31 = xr.s1;
            t30 = xr.s0;
            t14 = *G<u32>(r4 + 0xdc);
            t15 = *G<u32>(r4 + 0xe0);
            r1 = t13;
            r2 = t15;
            r3 = 0;
            r0 = t14;
            r14 = 0;
            f0 = t30;
            f1 = t31;
            r8 = t13;
            r9 = 0;
            if (t14 != t15) {
            L_24ae64:
                if (r1 != 0) { t16 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t16 : r12); }
                cnd_24ae64 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t16 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24ae64) goto L_24ae64;
                t17 = *G<u32>(r4 + 0xe0);
                t18 = *G<u32>(r4 + 0xdc);
                r0 = t17 - t18;
                r1 = t18;
                r9 = (u32)((s32)(t17 - t18) >> 2);
            }
            t19 = *G<u32>(r4 + 0xdc);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 0xd8);
                t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
                t33 = xr.s1;
                t32 = xr.s0;
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t32;
                f1 = t33;
            }
            *G<u32>(r4 + 0xe0) = r8 + (r9 << 2);
            *G<u32>(r4 + 0xdc) = r8;
            t24 = *G<u32>(r4 + 0xe4);
            *G<u32>(r4 + 0xe4) = (t24 & 0xc0000000) | r7;
            r0 = (t24 & 0xc0000000) | r7;
        }
    }
    t25 = *G<u32>(r4 + 0xe0);
    if (t25 != 0) { *G<u32>(t25) = r5; }
    t26 = *G<u32>(r4 + 0xe0);
    *G<u32>(r4 + 0xe0) = t26 + 4;
    r0 = t26 + 4;
L_24aee0:
    t27 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r5;
    t28 = *G<u32>(r5 + 0x28);
    r0 = t27;
    r1 = t28;
    if (t28 != 0) {
        t29 = (u32)sub_1C43EC(r0 + 0xe8, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24b07c: machine-generated draft
// not decompiled yet: sub_1C42C8, sub_1C43EC
GFUNC(0x24b07c, u32, sub_24B07C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{};
    bool cnd_24b0f4{}, cnd_24b130{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x10) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0x10, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x18) = r1;
    t4 = (u32)sub_1C42C8(t3 + 0x68, fr + 0x18, 0, 0, 0.0f);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(t5 + 0x9c);
    t7 = *G<u32>(t5 + 0xa0);
    t8 = *G<u32>(t5 + 0xa4);
    r6 = r0;
    r5 = r1;
    r2 = t7 - t6;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t8 & 0x3fffffff;
    r1 = t8;
    if ((s32)(t8 & 0x3fffffff) <= (s32)(u32)((s32)(t7 - t6) >> 2)) {
        t9 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r7 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r0 = r1 & 0x3fffffff;
        if (t9 == 0) {
            t10 = *G<u32>(r4 + 0x98);
            r0 = t10;
            if (t10 == 0) goto L_24b1ac;
            cnd_24b0f4 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24b0f4) goto L_24b1ac;
            t13 = vcall(r0, 2, r7 << 2, 0x20);
            t31 = xr.s1;
            t30 = xr.s0;
            t14 = *G<u32>(r4 + 0x9c);
            t15 = *G<u32>(r4 + 0xa0);
            r1 = t13;
            r2 = t15;
            r3 = 0;
            r0 = t14;
            r14 = 0;
            f0 = t30;
            f1 = t31;
            r8 = t13;
            r9 = 0;
            if (t14 != t15) {
            L_24b130:
                if (r1 != 0) { t16 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t16 : r12); }
                cnd_24b130 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t16 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24b130) goto L_24b130;
                t17 = *G<u32>(r4 + 0xa0);
                t18 = *G<u32>(r4 + 0x9c);
                r0 = t17 - t18;
                r1 = t18;
                r9 = (u32)((s32)(t17 - t18) >> 2);
            }
            t19 = *G<u32>(r4 + 0x9c);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 0x98);
                t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
                t33 = xr.s1;
                t32 = xr.s0;
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t32;
                f1 = t33;
            }
            *G<u32>(r4 + 0xa0) = r8 + (r9 << 2);
            *G<u32>(r4 + 0x9c) = r8;
            t24 = *G<u32>(r4 + 0xa4);
            *G<u32>(r4 + 0xa4) = (t24 & 0xc0000000) | r7;
            r0 = (t24 & 0xc0000000) | r7;
        }
    }
    t25 = *G<u32>(r4 + 0xa0);
    if (t25 != 0) { *G<u32>(t25) = r5; }
    t26 = *G<u32>(r4 + 0xa0);
    *G<u32>(r4 + 0xa0) = t26 + 4;
    r0 = t26 + 4;
L_24b1ac:
    t27 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r5;
    t28 = *G<u32>(r5 + 0x28);
    r0 = t27;
    r1 = t28;
    if (t28 != 0) {
        t29 = (u32)sub_1C43EC(r0 + 0xe8, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24b1d4: machine-generated draft
// not decompiled yet: sub_1C43EC
GFUNC(0x24b1d4, u32, sub_24B1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_24b238{}, cnd_24b274{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(t3 + 0xcc);
    t5 = *G<u32>(t3 + 0xd0);
    t6 = *G<u32>(t3 + 0xd4);
    r4 = t3;
    r5 = r1;
    r0 = t6 & 0x3fffffff;
    r2 = t5 - t4;
    r3 = 0;
    r14 = 0;
    r8 = r1;
    r1 = t6;
    if ((s32)(t6 & 0x3fffffff) <= (s32)(u32)((s32)(t5 - t4) >> 2)) {
        t7 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r0 = r1 & 0x3fffffff;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0xc8);
            r0 = t8;
            if (t8 == 0) goto L_24b2f0;
            cnd_24b238 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24b238) goto L_24b2f0;
            t11 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
            t12 = *G<u32>(r4 + 0xcc);
            t13 = *G<u32>(r4 + 0xd0);
            r1 = t11;
            r2 = t13;
            r3 = 0;
            r0 = t12;
            r14 = 0;
            r6 = t11;
            r7 = 0;
            if (t12 != t13) {
            L_24b274:
                if (r1 != 0) { t14 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t14 : r12); }
                cnd_24b274 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t14 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24b274) goto L_24b274;
                t15 = *G<u32>(r4 + 0xd0);
                t16 = *G<u32>(r4 + 0xcc);
                r0 = t15 - t16;
                r1 = t16;
                r7 = (u32)((s32)(t15 - t16) >> 2);
            }
            t17 = *G<u32>(r4 + 0xcc);
            r1 = t17;
            if (t17 != 0) {
                t18 = *G<u32>(r4 + 0xc8);
                t21 = vcallx(t18, 3, r1, *G<u32>(*G<u32>(t18) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0xd0) = r6 + (r7 << 2);
            *G<u32>(r4 + 0xcc) = r6;
            t22 = *G<u32>(r4 + 0xd4);
            *G<u32>(r4 + 0xd4) = (t22 & 0xc0000000) | r5;
            r0 = (t22 & 0xc0000000) | r5;
        }
    }
    t23 = *G<u32>(r4 + 0xd0);
    if (t23 != 0) { *G<u32>(t23) = r8; }
    t24 = *G<u32>(r4 + 0xd0);
    *G<u32>(r4 + 0xd0) = t24 + 4;
    r0 = t24 + 4;
L_24b2f0:
    return r0;
}

// 0x24b438: machine-generated draft
GFUNC(0x24b438, u32, sub_24B438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24b43c: machine-generated draft
// not decompiled yet: sub_1C6138, sub_1C6388, sub_24B490
EXTRA_RESULTS(0x24b43c, 2)
GFUNC(0x24b43c, u32, sub_24B43C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_24b460{};
    t1 = (u32)sub_1C6388(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_24B490(r5, r6, 0, 0, f0);
        cnd_24b460 = ((s32)((t3 | r4) & 0x80000000) < 0);
        r1 = (t3 | r4) & 0x80000000;
        r0 = t3 | r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t3 | r4;
        if (!(cnd_24b460)) {
            t4 = (u32)sub_1C6138(r5, r6, r2, 0, f0);
            r1 = 0;
            r0 = t4 | r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}
