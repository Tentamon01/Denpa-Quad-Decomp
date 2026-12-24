// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1b7760: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1b7760, u32, sub_1B7760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1d0d7c: machine-generated draft
// not decompiled yet: sub_113450, sub_2F3E0C, sub_31D088, sub_31D170, sub_31D5CC
GFUNC(0x1d0d7c, u32, sub_1D0D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_1d0db8{};
    t1 = *G<u32>(r0 + 0x60);
    t3 = (u32)sub_2F3E0C(*G<u32>(0x540af8));
    t4 = (u32)sub_31D170(2, t1 + 0x14, 0, 0, f0);
    r0 = t4;
    r5 = t1 + 0x10;
    r6 = r1;
    r7 = r2;
    r14 = 0;
    r8 = t3;
    r3 = 0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
L_1d0db8:
    t6 = (u32)sub_31D5CC(*G<u32>((r5 + (r4 << 2)) + 4), 0, r2, 0, f0);
    t8 = (u32)sub_31D088(r6, r7, 0, 0, 0.0f);
    t9 = (u32)sub_113450(0x200, 0x300);
    cnd_1d0db8 = (s32)(r4 + 1) < (s32)2;
    r0 = t9;
    r1 = 0x300;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1d0db8) goto L_1d0db8;
    return sub_31D5CC(r8, 0, r2, 0, f0);
}

// 0x32f934: machine-generated draft
GFUNC(0x32f934, u32, sub_32F934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x349da8: machine-generated draft
GFUNC(0x349da8, u32, sub_349DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(r0, 14, 0, r2, r3);
}

// 0x354f24: machine-generated draft
GFUNC(0x354f24, u32, sub_354F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(*G<u32>(r0 + 0x10), 3, r1, 0, r3);
}

// 0x36379c: machine-generated draft
// not decompiled yet: sub_298CE8, sub_298D30, sub_2A32EC, sub_2FF778, sub_2FF77C, sub_303398, sub_3033BC, sub_3216CC, sub_36AE88

// 0x41c610: machine-generated draft
GFUNC(0x41c610, u32, sub_41C610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 8);
    return t1;
}

// 0x430044: machine-generated draft
GFUNC(0x430044, u32, sub_430044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t60{};
    *G<u32>(r2 + 0xc) = *G<u32>(r0 + 0x44);
    *G<u32>(r2 + 0x28) = *G<u32>(r0 + 0x48);
    *G<u32>(r2 + 0x44) = *G<u32>(r0 + 0x4c);
    *G<u32>(r2 + 0x60) = *G<u32>(r0 + 0x50);
    *G<u32>(r2 + 0x7c) = *G<u32>(r0 + 0x54);
    *G<u32>(r2 + 0x98) = *G<u32>(r0 + 0x58);
    *G<u32>(r2 + 0xb4) = *G<u32>(r0 + 0x5c);
    *G<u32>(r2 + 0xd0) = *G<u32>(r0 + 0x60);
    *G<u32>(r2 + 0xec) = *G<u32>(r0 + 0x64);
    *G<u32>(r2 + 0x108) = *G<u32>(r0 + 0x68);
    *G<u32>(r2 + 0x124) = *G<u32>(r0 + 0x6c);
    *G<u32>(r2 + 0x140) = *G<u32>(r0 + 0x70);
    *G<u32>(r2 + 0x15c) = *G<u32>(r0 + 0x74);
    *G<u32>(r2 + 0x178) = *G<u32>(r0 + 0x78);
    *G<u32>(r2 + 0x194) = *G<u32>(r0 + 0x7c);
    *G<u32>(r2 + 0x1b0) = *G<u32>(r0 + 0x80);
    *G<u32>(r2 + 0x1cc) = *G<u32>(r0 + 0x84);
    *G<u32>(r2 + 0x1e8) = *G<u32>(r0 + 0x88);
    *G<u32>(0x538a6c) = *G<u32>(r0 + 0x8c);
    *G<u32>(0x538a88) = *G<u32>(r0 + 0x90);
    *G<u32>(0x538aa4) = *G<u32>(r0 + 0x94);
    *G<u32>(0x538ac0) = *G<u32>(r0 + 0x98);
    *G<u32>(0x538adc) = *G<u32>(r0 + 0x9c);
    *G<u32>(0x538af8) = *G<u32>(r0 + 0xa0);
    *G<u32>(0x538b14) = *G<u32>(r0 + 0xa4);
    *G<u32>(0x538b30) = *G<u32>(r0 + 0xa8);
    *G<u32>(0x538b4c) = *G<u32>(r0 + 0xac);
    *G<u32>(0x538b68) = *G<u32>(r0 + 0xb0);
    *G<u32>(0x538b84) = *G<u32>(r0 + 0xb4);
    *G<u32>(0x538ba0) = *G<u32>(r0 + 0xb8);
    *G<u32>(0x538bbc) = *G<u32>(r0 + 0xbc);
    *G<u32>(0x538bd8) = *G<u32>(r0 + 0xc0);
    *G<u32>(0x538bf4) = *G<u32>(r0 + 0xc4);
    *G<u32>(0x538c10) = *G<u32>(r0 + 0xc8);
    *G<u32>(0x538c2c) = *G<u32>(r0 + 0xcc);
    *G<u32>(0x538c48) = *G<u32>(r0 + 0xd0);
    *G<u32>(0x538c64) = *G<u32>(r0 + 0xd4);
    *G<u32>(0x538c80) = *G<u32>(r0 + 0xd8);
    *G<u32>(0x538c9c) = *G<u32>(r12 + 0x2dc);
    *G<u32>(0x538cb8) = *G<u32>(r0 + 0xe0);
    *G<u32>(0x538cd4) = *G<u32>(r0 + 0xe4);
    *G<u32>(0x538cf0) = *G<u32>(r0 + 0xe8);
    *G<u32>(0x538d0c) = *G<u32>(r0 + 0xec);
    *G<u32>(0x538d28) = *G<u32>(r0 + 0xf0);
    *G<u32>(0x538d44) = *G<u32>(r0 + 0xf4);
    *G<u32>(0x538d60) = *G<u32>(r0 + 0xf8);
    *G<u32>(0x538d7c) = *G<u32>(r12 + 0x2fc);
    *G<u32>(0x538d98) = *G<u32>(r12 + 0x300);
    *G<u32>(0x538db4) = *G<u32>(r12 + 0x304);
    *G<u32>(0x538dd0) = *G<u32>(r12 + 0x308);
    *G<u32>(0x538dec) = *G<u32>(r12 + 0x30c);
    *G<u32>(0x538e08) = *G<u32>(r12 + 0x310);
    *G<u32>(0x538e24) = *G<u32>(r12 + 0x314);
    *G<u32>(0x538e40) = *G<u32>(r12 + 0x318);
    *G<u32>(0x538e5c) = *G<u32>(r12 + 0x31c);
    *G<u32>(0x538e78) = *G<u32>(r12 + 0x320);
    *G<u32>(0x538e94) = *G<u32>(r12 + 0x324);
    *G<u32>(0x538eb0) = *G<u32>(r12 + 0x328);
    *G<u32>(0x538ecc) = *G<u32>(r12 + 0x32c);
    t60 = *G<u32>(r12 + 0x330);
    *G<u32>(0x538ee8) = t60;
    return t60;
}
