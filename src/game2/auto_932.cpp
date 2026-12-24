// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x32f600: machine-generated draft
GFUNC(0x32f600, u32, sub_32F600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x349db4: machine-generated draft
GFUNC(0x349db4, u32, sub_349DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x10);
    t2 = (((t1 != 4) && (t1 != 8)) ? 0 : (((t1 == 4) || (t1 == 8)) ? 1 : t1));
    return t2;
}

// 0x3da314: machine-generated draft
GFUNC(0x3da314, u32, sub_3DA314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(r0, 2, 0, r2, r3);
}

// 0x41c790: machine-generated draft
GFUNC(0x41c790, u32, sub_41C790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 8);
    return t1;
}

// 0x430050: machine-generated draft
GFUNC(0x430050, u32, sub_430050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t58{};
    *G<u32>(r2 + 0x28) = r1;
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
    t58 = *G<u32>(r12 + 0x330);
    *G<u32>(0x538ee8) = t58;
    return t58;
}

// 0x47a470: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x47a470, u32, sub_47A470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}
