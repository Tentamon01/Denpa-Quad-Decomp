// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x16e110: machine-generated draft
GFUNC(0x16e110, u32, sub_16E110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xac) = r1;
    return r0;
}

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

// 0x1f0000: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x1f0000, u32, sub_1F0000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(r0);
}

// 0x32f600: machine-generated draft
GFUNC(0x32f600, u32, sub_32F600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x32f6e4: machine-generated draft
GFUNC(0x32f6e4, u32, sub_32F6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x32f6f0: machine-generated draft
GFUNC(0x32f6f0, u32, sub_32F6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x32f928: machine-generated draft
GFUNC(0x32f928, u32, sub_32F928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x32f934: machine-generated draft
GFUNC(0x32f934, u32, sub_32F934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x33bd88: machine-generated draft
GFUNC(0x33bd88, u32, sub_33BD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = r1;
    if (r1 != 0) {
        return vcall(r0, 23, 0, r2, r3);
    }
    return r0;
}

// 0x349da8: machine-generated draft
GFUNC(0x349da8, u32, sub_349DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(r0, 14, 0, r2, r3);
}

// 0x349db4: machine-generated draft
GFUNC(0x349db4, u32, sub_349DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x10);
    t2 = (((t1 != 4) && (t1 != 8)) ? 0 : (((t1 == 4) || (t1 == 8)) ? 1 : t1));
    return t2;
}

// 0x352a00: machine-generated draft
GFUNC(0x352a00, u32, sub_352A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x354f24: machine-generated draft
GFUNC(0x354f24, u32, sub_354F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(*G<u32>(r0 + 0x10), 3, r1, 0, r3);
}

// 0x364f08: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x364f08, u32, sub_364F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3da314: machine-generated draft
GFUNC(0x3da314, u32, sub_3DA314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(r0, 2, 0, r2, r3);
}

// 0x3f8060: machine-generated draft
GFUNC(0x3f8060, u32, sub_3F8060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x3fe008: machine-generated draft
GFUNC(0x3fe008, u32, sub_3FE008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(r1, 8, r0, 0, r0);
}

// 0x3ff330: machine-generated draft
GFUNC(0x3ff330, u32, sub_3FF330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x8c);
    t3 = *G<u16>(t1 + 4);
    r2 = t1;
    r0 = t3 & 1;
    r1 = t2;
    if (t2 != 0) {
        if (r0 != 0) {
            t5 = *G<u16>(*G<u32>(r1 + 0x10) + 4);
            r0 = (((t5 & 1) != 0) ? 1 : t5);
            if ((t5 & 1) != 0) goto L_3ff368;
        }
        r0 = 0;
    }
L_3ff368:
    return r0;
}

// 0x40e5f0: machine-generated draft
GFUNC(0x40e5f0, u32, sub_40E5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r0 + 0xc);
    t5 = t1;
    t6 = t4;
    t7 = ((t3 >= t2) ? 0 : 1);
    *G<u32>(r1 + 4) = (t5 - t6) - t7;
    *G<u32>(r1) = t3 - t2;
    return 0;
}

// 0x410050: machine-generated draft
GFUNC(0x410050, u32, sub_410050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r0 != 0) { t1 = *G<u8>(r0 + 0x1d); }
    t2 = (((r0 == 0) || (((r0 != 0) ? t1 : r0) == 5)) ? 0 : ((r0 != 0) ? t1 : r0));
    return (((r0 != 0) && (((r0 != 0) ? t1 : r0) != 5)) ? 1 : t2);
}

// 0x41c610: machine-generated draft
GFUNC(0x41c610, u32, sub_41C610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 8);
    return t1;
}

// 0x41c790: machine-generated draft
GFUNC(0x41c790, u32, sub_41C790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 8);
    return t1;
}

// 0x41dea8: machine-generated draft
GFUNC(0x41dea8, u32, sub_41DEA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_41def4{};
    t1 = *G<u32>(r0 + 0x20c);
    if (t1 == r1) { t2 = *G<u32>(r0 + 0x210); }
    r0 = ((t1 == r1) ? t2 : (r0 - 0xc));
    r2 = ((t1 != r1) ? 1 : t1);
    if (t1 == r1) goto L_41ded8;
L_41dec0:
    t3 = *G<u32>((r0 + (r2 << 3)) + 0x218);
    r3 = r0 + (r2 << 3);
    r12 = t3;
    if (t3 != r1) goto L_41dedc;
    r0 = *G<u32>((r0 + (r2 << 3)) + 0x21c);
L_41ded8:
    return r0;
L_41dedc:
    t5 = *G<u32>(r3 + 0x220);
    r3 = t5;
    if (t5 == r1) {
        return *G<u32>((r0 + (r2 << 3)) + 0x224);
    }
    cnd_41def4 = (s32)(r2 + 2) < (s32)9;
    r2 = r2 + 2;
    if (cnd_41def4) goto L_41dec0;
    return 0;
}

// 0x430000: machine-generated draft
GFUNC(0x430000, u32, sub_430000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t68{};
    *G<u32>(r1 + 0x2c) = *G<u32>(r0 + 0x24);
    *G<u32>(r1 + 0x48) = *G<u32>(r0 + 0x28);
    *G<u32>(r1 + 0x64) = *G<u32>(r0 + 0x2c);
    *G<u32>(r1 + 0x80) = *G<u32>(r0 + 0x30);
    *G<u32>(r1 + 0x9c) = *G<u32>(r0 + 0x34);
    *G<u32>(r1 + 0xb8) = *G<u32>(r0 + 0x38);
    *G<u32>(r1 + 0xd4) = *G<u32>(r0 + 0x3c);
    *G<u32>(r1 + 0xf0) = *G<u32>(r0 + 0x40);
    *G<u32>(0x538874) = *G<u32>(r0 + 0x44);
    *G<u32>(0x538890) = *G<u32>(r0 + 0x48);
    *G<u32>(0x5388ac) = *G<u32>(r0 + 0x4c);
    *G<u32>(0x5388c8) = *G<u32>(r0 + 0x50);
    *G<u32>(0x5388e4) = *G<u32>(r0 + 0x54);
    *G<u32>(0x538900) = *G<u32>(r0 + 0x58);
    *G<u32>(0x53891c) = *G<u32>(r0 + 0x5c);
    *G<u32>(0x538938) = *G<u32>(r0 + 0x60);
    *G<u32>(0x538954) = *G<u32>(r0 + 0x64);
    *G<u32>(0x538970) = *G<u32>(r0 + 0x68);
    *G<u32>(0x53898c) = *G<u32>(r0 + 0x6c);
    *G<u32>(0x5389a8) = *G<u32>(r0 + 0x70);
    *G<u32>(0x5389c4) = *G<u32>(r0 + 0x74);
    *G<u32>(0x5389e0) = *G<u32>(r0 + 0x78);
    *G<u32>(0x5389fc) = *G<u32>(r0 + 0x7c);
    *G<u32>(0x538a18) = *G<u32>(r0 + 0x80);
    *G<u32>(0x538a34) = *G<u32>(r0 + 0x84);
    *G<u32>(0x538a50) = *G<u32>(r0 + 0x88);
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
    t68 = *G<u32>(r12 + 0x330);
    *G<u32>(0x538ee8) = t68;
    return t68;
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

// 0x430054: machine-generated draft
GFUNC(0x430054, u32, sub_430054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t58{};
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

// 0x44004c: machine-generated draft
GFUNC(0x44004c, u32, sub_44004C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x45004c: machine-generated draft
GFUNC(0x45004c, u32, sub_45004C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t181{};
    *G<u32>(r1 + 0xa4) = r2;
    *G<u32>(r1 + 0xc0) = *G<u32>(r0 + 0x60);
    *G<u32>(r1 + 0xdc) = *G<u32>(r0 + 0x64);
    *G<u32>(r1 + 0xf8) = *G<u32>(r0 + 0x68);
    *G<u32>(0x55c41c) = *G<u32>(r0 + 0x6c);
    *G<u32>(0x55c438) = *G<u32>(r0 + 0x70);
    *G<u32>(0x55c454) = *G<u32>(r0 + 0x74);
    *G<u32>(0x55c470) = *G<u32>(r0 + 0x78);
    *G<u32>(0x55c48c) = *G<u32>(r0 + 0x7c);
    *G<u32>(0x55c4a8) = *G<u32>(r0 + 0x80);
    *G<u32>(0x55c4c4) = *G<u32>(r0 + 0x84);
    *G<u32>(0x55c4e0) = *G<u32>(r0 + 0x88);
    *G<u32>(0x55c4fc) = *G<u32>(r0 + 0x8c);
    *G<u32>(0x55c518) = *G<u32>(r0 + 0x90);
    *G<u32>(0x55c534) = *G<u32>(r0 + 0x94);
    *G<u32>(0x55c550) = *G<u32>(r0 + 0x98);
    *G<u32>(0x55c56c) = *G<u32>(r0 + 0x9c);
    *G<u32>(0x55c588) = *G<u32>(r0 + 0xa0);
    *G<u32>(0x55c5a4) = *G<u32>(r0 + 0xa4);
    *G<u32>(0x55c5c0) = *G<u32>(r0 + 0xa8);
    *G<u32>(0x55c5dc) = *G<u32>(r0 + 0xac);
    *G<u32>(0x55c5f8) = *G<u32>(r0 + 0xb0);
    *G<u32>(0x55c614) = *G<u32>(r0 + 0xb4);
    *G<u32>(0x55c630) = *G<u32>(r0 + 0xb8);
    *G<u32>(0x55c64c) = *G<u32>(r0 + 0xbc);
    *G<u32>(0x55c668) = *G<u32>(r0 + 0xc0);
    *G<u32>(0x55c684) = *G<u32>(r0 + 0xc4);
    *G<u32>(0x55c6a0) = *G<u32>(r0 + 0xc8);
    *G<u32>(0x55c6bc) = *G<u32>(r0 + 0xcc);
    *G<u32>(0x55c6d8) = *G<u32>(r0 + 0xd0);
    *G<u32>(0x55c6f4) = *G<u32>(r0 + 0xd4);
    *G<u32>(0x55c710) = *G<u32>(r0 + 0xd8);
    *G<u32>(0x55c72c) = *G<u32>(r0 + 0xdc);
    *G<u32>(0x55c748) = *G<u32>(r0 + 0xe0);
    *G<u32>(0x55c764) = *G<u32>(r0 + 0xe4);
    *G<u32>(0x55c780) = *G<u32>(r0 + 0xe8);
    *G<u32>(0x55c79c) = *G<u32>(r0 + 0xec);
    *G<u32>(0x55c7b8) = *G<u32>(r0 + 0xf0);
    *G<u32>(0x55c7d4) = *G<u32>(r0 + 0xf4);
    *G<u32>(0x55c7f0) = *G<u32>(r0 + 0xf8);
    *G<u32>(0x55c80c) = *G<u32>(0x4ab734);
    *G<u32>(0x55c828) = *G<u32>(0x4ab738);
    *G<u32>(0x55c844) = *G<u32>(0x4ab73c);
    *G<u32>(0x55c860) = *G<u32>(0x4ab740);
    *G<u32>(0x55c87c) = *G<u32>(0x4ab744);
    *G<u32>(0x55c898) = *G<u32>(0x4ab748);
    *G<u32>(0x55c8b4) = *G<u32>(0x4ab74c);
    *G<u32>(0x55c8d0) = *G<u32>(0x4ab750);
    *G<u32>(0x55c8ec) = *G<u32>(0x4ab754);
    *G<u32>(0x55c908) = *G<u32>(0x4ab758);
    *G<u32>(0x55c924) = *G<u32>(0x4ab75c);
    *G<u32>(0x55c940) = *G<u32>(0x4ab760);
    *G<u32>(0x55c95c) = *G<u32>(0x4ab764);
    *G<u32>(0x55c978) = *G<u32>(0x4ab768);
    *G<u32>(0x55c994) = *G<u32>(0x4ab76c);
    *G<u32>(0x55c9b0) = *G<u32>(0x4ab770);
    *G<u32>(0x55c9cc) = *G<u32>(0x4ab774);
    *G<u32>(0x55c9e8) = *G<u32>(0x4ab778);
    *G<u32>(0x55ca04) = *G<u32>(0x4ab77c);
    *G<u32>(0x55ca20) = *G<u32>(0x4ab780);
    *G<u32>(0x55ca3c) = *G<u32>(0x4ab784);
    *G<u32>(0x55ca58) = *G<u32>(0x4ab788);
    *G<u32>(0x55ca74) = *G<u32>(0x4ab78c);
    *G<u32>(0x55ca90) = *G<u32>(0x4ab790);
    *G<u32>(0x55caac) = *G<u32>(0x4ab794);
    *G<u32>(0x55cac8) = *G<u32>(0x4ab798);
    *G<u32>(0x55cae4) = *G<u32>(0x4ab79c);
    *G<u32>(0x55cb00) = *G<u32>(0x4ab7a0);
    *G<u32>(0x55cb1c) = *G<u32>(0x4ab7a4);
    *G<u32>(0x55cb38) = *G<u32>(0x4ab7a8);
    *G<u32>(0x55cb54) = *G<u32>(0x4ab7ac);
    *G<u32>(0x55cb70) = *G<u32>(0x4ab7b0);
    *G<u32>(0x55cb8c) = *G<u32>(0x4ab7b4);
    *G<u32>(0x55cba8) = *G<u32>(0x4ab7b8);
    *G<u32>(0x55cbc4) = *G<u32>(0x4ab7bc);
    *G<u32>(0x55cbe0) = *G<u32>(0x4ab7c0);
    *G<u32>(0x55cbfc) = *G<u32>(0x4ab7c4);
    *G<u32>(0x55cc18) = *G<u32>(0x4ab7c8);
    *G<u32>(0x55cc34) = *G<u32>(0x4ab7cc);
    *G<u32>(0x55cc50) = *G<u32>(0x4ab7d0);
    *G<u32>(0x55cc6c) = *G<u32>(0x4ab7d4);
    *G<u32>(0x55cc88) = *G<u32>(0x4ab7d8);
    *G<u32>(0x55cca4) = *G<u32>(0x4ab7dc);
    *G<u32>(0x55ccc0) = *G<u32>(0x4ab7e0);
    *G<u32>(0x55ccdc) = *G<u32>(0x4ab7e4);
    *G<u32>(0x55ccf8) = *G<u32>(0x4ab7e8);
    *G<u32>(0x55cd14) = *G<u32>(0x4ab7ec);
    *G<u32>(0x55cd30) = *G<u32>(0x4ab7f0);
    *G<u32>(0x55cd4c) = *G<u32>(0x4ab7f4);
    *G<u32>(0x55cd68) = *G<u32>(0x4ab7f8);
    *G<u32>(0x55cd84) = *G<u32>(0x4ab7fc);
    *G<u32>(0x55cda0) = *G<u32>(0x4ab800);
    *G<u32>(0x55cdbc) = *G<u32>(0x4ab804);
    *G<u32>(0x55cdd8) = *G<u32>(0x4ab808);
    *G<u32>(0x55cdf4) = *G<u32>(0x4ab80c);
    *G<u32>(0x55ce10) = *G<u32>(0x4ab810);
    *G<u32>(0x55ce2c) = *G<u32>(0x4ab814);
    *G<u32>(0x55ce48) = *G<u32>(0x4ab818);
    *G<u32>(0x55ce64) = *G<u32>(0x4ab81c);
    *G<u32>(0x55ce80) = *G<u32>(0x4ab820);
    *G<u32>(0x55ce9c) = *G<u32>(0x4ab824);
    *G<u32>(0x55ceb8) = *G<u32>(0x4ab828);
    *G<u32>(0x55ced4) = *G<u32>(0x4ab82c);
    *G<u32>(0x55cef0) = *G<u32>(0x4ab830);
    *G<u32>(0x55cf0c) = *G<u32>(0x4ab834);
    *G<u32>(0x55cf28) = *G<u32>(0x4ab838);
    *G<u32>(0x55cf44) = *G<u32>(0x4ab83c);
    *G<u32>(0x55cf60) = *G<u32>(0x4ab840);
    *G<u32>(0x55cf7c) = *G<u32>(0x4ab844);
    *G<u32>(0x55cf98) = *G<u32>(0x4ab848);
    *G<u32>(0x55cfb4) = *G<u32>(0x4ab84c);
    *G<u32>(0x55cfd0) = *G<u32>(0x4ab850);
    *G<u32>(0x55cfec) = *G<u32>(0x4ab854);
    *G<u32>(0x55d008) = *G<u32>(0x4ab858);
    *G<u32>(0x55d024) = *G<u32>(0x4ab85c);
    *G<u32>(0x55d040) = *G<u32>(0x4ab860);
    *G<u32>(0x55d05c) = *G<u32>(0x4ab864);
    *G<u32>(0x55d078) = *G<u32>(0x4ab868);
    *G<u32>(0x55d094) = *G<u32>(0x4ab86c);
    *G<u32>(0x55d0b0) = *G<u32>(0x4ab870);
    *G<u32>(0x55d0cc) = *G<u32>(0x4ab874);
    *G<u32>(0x55d0e8) = *G<u32>(0x4ab878);
    *G<u32>(0x55d104) = *G<u32>(0x4ab87c);
    *G<u32>(0x55d120) = *G<u32>(0x4ab880);
    *G<u32>(0x55d13c) = *G<u32>(0x4ab884);
    *G<u32>(0x55d158) = *G<u32>(0x4ab888);
    *G<u32>(0x55d174) = *G<u32>(0x4ab88c);
    *G<u32>(0x55d190) = *G<u32>(0x4ab890);
    *G<u32>(0x55d1ac) = *G<u32>(0x4ab894);
    *G<u32>(0x55d1c8) = *G<u32>(0x4ab898);
    *G<u32>(0x55d1e4) = *G<u32>(0x4ab89c);
    *G<u32>(0x55d200) = *G<u32>(0x4ab8a0);
    *G<u32>(0x55d21c) = *G<u32>(0x4ab8a4);
    *G<u32>(0x55d238) = *G<u32>(0x4ab8a8);
    *G<u32>(0x55d254) = *G<u32>(0x4ab8ac);
    *G<u32>(0x55d270) = *G<u32>(0x4ab8b0);
    *G<u32>(0x55d28c) = *G<u32>(0x4ab8b4);
    *G<u32>(0x55d2a8) = *G<u32>(0x4ab8b8);
    *G<u32>(0x55d2c4) = *G<u32>(0x4ab8bc);
    *G<u32>(0x55d2e0) = *G<u32>(0x4ab8c0);
    *G<u32>(0x55d2fc) = *G<u32>(0x4ab8c4);
    *G<u32>(0x55d318) = *G<u32>(0x4ab8c8);
    *G<u32>(0x55d334) = *G<u32>(0x4ab8cc);
    *G<u32>(0x55d350) = *G<u32>(0x4ab8d0);
    *G<u32>(0x55d36c) = *G<u32>(0x4ab8d4);
    *G<u32>(0x55d388) = *G<u32>(0x4ab8d8);
    *G<u32>(0x55d3a4) = *G<u32>(0x4ab8dc);
    *G<u32>(0x55d3c0) = *G<u32>(0x4ab8e0);
    *G<u32>(0x55d3dc) = *G<u32>(0x4ab8e4);
    *G<u32>(0x55d3f8) = *G<u32>(0x4ab8e8);
    *G<u32>(0x55d414) = *G<u32>(0x4ab8ec);
    *G<u32>(0x55d430) = *G<u32>(0x4ab8f0);
    *G<u32>(0x55d44c) = *G<u32>(0x4ab8f4);
    *G<u32>(0x55d468) = *G<u32>(0x4ab8f8);
    *G<u32>(0x55d484) = *G<u32>(0x4ab8fc);
    *G<u32>(0x55d4a0) = *G<u32>(0x4ab900);
    *G<u32>(0x55d4bc) = *G<u32>(0x4ab904);
    *G<u32>(0x55d4d8) = *G<u32>(0x4ab908);
    *G<u32>(0x55d4f4) = *G<u32>(0x4ab90c);
    *G<u32>(0x55d510) = *G<u32>(0x4ab910);
    *G<u32>(0x55d52c) = *G<u32>(0x4ab914);
    *G<u32>(0x55d548) = *G<u32>(0x4ab918);
    *G<u32>(0x55d564) = *G<u32>(0x4ab91c);
    *G<u32>(0x55d580) = *G<u32>(0x4ab920);
    *G<u32>(0x55d59c) = *G<u32>(0x4ab924);
    *G<u32>(0x55d5b8) = *G<u32>(0x4ab928);
    *G<u32>(0x55d5d4) = *G<u32>(0x4ab92c);
    *G<u32>(0x55d5f0) = *G<u32>(0x4ab930);
    *G<u32>(0x55d60c) = *G<u32>(0x4ab934);
    *G<u32>(0x55d628) = *G<u32>(0x4ab938);
    *G<u32>(0x55d644) = *G<u32>(0x4ab93c);
    *G<u32>(0x55d660) = *G<u32>(0x4ab940);
    *G<u32>(0x55d67c) = *G<u32>(0x4ab944);
    *G<u32>(0x55d698) = *G<u32>(0x4ab948);
    *G<u32>(0x55d6b4) = *G<u32>(0x4ab94c);
    *G<u32>(0x55d6d0) = *G<u32>(0x4ab950);
    *G<u32>(0x55d6ec) = *G<u32>(0x4ab954);
    *G<u32>(0x55d708) = *G<u32>(0x4ab958);
    *G<u32>(0x55d724) = *G<u32>(0x4ab95c);
    *G<u32>(0x55d740) = *G<u32>(0x4ab960);
    *G<u32>(0x55d75c) = *G<u32>(0x4ab964);
    t181 = *G<u32>(0x4ab968);
    *G<u32>(0x55d778) = t181;
    return t181;
}

// 0x450054: machine-generated draft
GFUNC(0x450054, u32, sub_450054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t180{};
    *G<u32>(r1 + 0xc0) = r2;
    *G<u32>(r1 + 0xdc) = *G<u32>(r0 + 0x64);
    *G<u32>(r1 + 0xf8) = *G<u32>(r0 + 0x68);
    *G<u32>(0x55c41c) = *G<u32>(r0 + 0x6c);
    *G<u32>(0x55c438) = *G<u32>(r0 + 0x70);
    *G<u32>(0x55c454) = *G<u32>(r0 + 0x74);
    *G<u32>(0x55c470) = *G<u32>(r0 + 0x78);
    *G<u32>(0x55c48c) = *G<u32>(r0 + 0x7c);
    *G<u32>(0x55c4a8) = *G<u32>(r0 + 0x80);
    *G<u32>(0x55c4c4) = *G<u32>(r0 + 0x84);
    *G<u32>(0x55c4e0) = *G<u32>(r0 + 0x88);
    *G<u32>(0x55c4fc) = *G<u32>(r0 + 0x8c);
    *G<u32>(0x55c518) = *G<u32>(r0 + 0x90);
    *G<u32>(0x55c534) = *G<u32>(r0 + 0x94);
    *G<u32>(0x55c550) = *G<u32>(r0 + 0x98);
    *G<u32>(0x55c56c) = *G<u32>(r0 + 0x9c);
    *G<u32>(0x55c588) = *G<u32>(r0 + 0xa0);
    *G<u32>(0x55c5a4) = *G<u32>(r0 + 0xa4);
    *G<u32>(0x55c5c0) = *G<u32>(r0 + 0xa8);
    *G<u32>(0x55c5dc) = *G<u32>(r0 + 0xac);
    *G<u32>(0x55c5f8) = *G<u32>(r0 + 0xb0);
    *G<u32>(0x55c614) = *G<u32>(r0 + 0xb4);
    *G<u32>(0x55c630) = *G<u32>(r0 + 0xb8);
    *G<u32>(0x55c64c) = *G<u32>(r0 + 0xbc);
    *G<u32>(0x55c668) = *G<u32>(r0 + 0xc0);
    *G<u32>(0x55c684) = *G<u32>(r0 + 0xc4);
    *G<u32>(0x55c6a0) = *G<u32>(r0 + 0xc8);
    *G<u32>(0x55c6bc) = *G<u32>(r0 + 0xcc);
    *G<u32>(0x55c6d8) = *G<u32>(r0 + 0xd0);
    *G<u32>(0x55c6f4) = *G<u32>(r0 + 0xd4);
    *G<u32>(0x55c710) = *G<u32>(r0 + 0xd8);
    *G<u32>(0x55c72c) = *G<u32>(r0 + 0xdc);
    *G<u32>(0x55c748) = *G<u32>(r0 + 0xe0);
    *G<u32>(0x55c764) = *G<u32>(r0 + 0xe4);
    *G<u32>(0x55c780) = *G<u32>(r0 + 0xe8);
    *G<u32>(0x55c79c) = *G<u32>(r0 + 0xec);
    *G<u32>(0x55c7b8) = *G<u32>(r0 + 0xf0);
    *G<u32>(0x55c7d4) = *G<u32>(r0 + 0xf4);
    *G<u32>(0x55c7f0) = *G<u32>(r0 + 0xf8);
    *G<u32>(0x55c80c) = *G<u32>(0x4ab734);
    *G<u32>(0x55c828) = *G<u32>(0x4ab738);
    *G<u32>(0x55c844) = *G<u32>(0x4ab73c);
    *G<u32>(0x55c860) = *G<u32>(0x4ab740);
    *G<u32>(0x55c87c) = *G<u32>(0x4ab744);
    *G<u32>(0x55c898) = *G<u32>(0x4ab748);
    *G<u32>(0x55c8b4) = *G<u32>(0x4ab74c);
    *G<u32>(0x55c8d0) = *G<u32>(0x4ab750);
    *G<u32>(0x55c8ec) = *G<u32>(0x4ab754);
    *G<u32>(0x55c908) = *G<u32>(0x4ab758);
    *G<u32>(0x55c924) = *G<u32>(0x4ab75c);
    *G<u32>(0x55c940) = *G<u32>(0x4ab760);
    *G<u32>(0x55c95c) = *G<u32>(0x4ab764);
    *G<u32>(0x55c978) = *G<u32>(0x4ab768);
    *G<u32>(0x55c994) = *G<u32>(0x4ab76c);
    *G<u32>(0x55c9b0) = *G<u32>(0x4ab770);
    *G<u32>(0x55c9cc) = *G<u32>(0x4ab774);
    *G<u32>(0x55c9e8) = *G<u32>(0x4ab778);
    *G<u32>(0x55ca04) = *G<u32>(0x4ab77c);
    *G<u32>(0x55ca20) = *G<u32>(0x4ab780);
    *G<u32>(0x55ca3c) = *G<u32>(0x4ab784);
    *G<u32>(0x55ca58) = *G<u32>(0x4ab788);
    *G<u32>(0x55ca74) = *G<u32>(0x4ab78c);
    *G<u32>(0x55ca90) = *G<u32>(0x4ab790);
    *G<u32>(0x55caac) = *G<u32>(0x4ab794);
    *G<u32>(0x55cac8) = *G<u32>(0x4ab798);
    *G<u32>(0x55cae4) = *G<u32>(0x4ab79c);
    *G<u32>(0x55cb00) = *G<u32>(0x4ab7a0);
    *G<u32>(0x55cb1c) = *G<u32>(0x4ab7a4);
    *G<u32>(0x55cb38) = *G<u32>(0x4ab7a8);
    *G<u32>(0x55cb54) = *G<u32>(0x4ab7ac);
    *G<u32>(0x55cb70) = *G<u32>(0x4ab7b0);
    *G<u32>(0x55cb8c) = *G<u32>(0x4ab7b4);
    *G<u32>(0x55cba8) = *G<u32>(0x4ab7b8);
    *G<u32>(0x55cbc4) = *G<u32>(0x4ab7bc);
    *G<u32>(0x55cbe0) = *G<u32>(0x4ab7c0);
    *G<u32>(0x55cbfc) = *G<u32>(0x4ab7c4);
    *G<u32>(0x55cc18) = *G<u32>(0x4ab7c8);
    *G<u32>(0x55cc34) = *G<u32>(0x4ab7cc);
    *G<u32>(0x55cc50) = *G<u32>(0x4ab7d0);
    *G<u32>(0x55cc6c) = *G<u32>(0x4ab7d4);
    *G<u32>(0x55cc88) = *G<u32>(0x4ab7d8);
    *G<u32>(0x55cca4) = *G<u32>(0x4ab7dc);
    *G<u32>(0x55ccc0) = *G<u32>(0x4ab7e0);
    *G<u32>(0x55ccdc) = *G<u32>(0x4ab7e4);
    *G<u32>(0x55ccf8) = *G<u32>(0x4ab7e8);
    *G<u32>(0x55cd14) = *G<u32>(0x4ab7ec);
    *G<u32>(0x55cd30) = *G<u32>(0x4ab7f0);
    *G<u32>(0x55cd4c) = *G<u32>(0x4ab7f4);
    *G<u32>(0x55cd68) = *G<u32>(0x4ab7f8);
    *G<u32>(0x55cd84) = *G<u32>(0x4ab7fc);
    *G<u32>(0x55cda0) = *G<u32>(0x4ab800);
    *G<u32>(0x55cdbc) = *G<u32>(0x4ab804);
    *G<u32>(0x55cdd8) = *G<u32>(0x4ab808);
    *G<u32>(0x55cdf4) = *G<u32>(0x4ab80c);
    *G<u32>(0x55ce10) = *G<u32>(0x4ab810);
    *G<u32>(0x55ce2c) = *G<u32>(0x4ab814);
    *G<u32>(0x55ce48) = *G<u32>(0x4ab818);
    *G<u32>(0x55ce64) = *G<u32>(0x4ab81c);
    *G<u32>(0x55ce80) = *G<u32>(0x4ab820);
    *G<u32>(0x55ce9c) = *G<u32>(0x4ab824);
    *G<u32>(0x55ceb8) = *G<u32>(0x4ab828);
    *G<u32>(0x55ced4) = *G<u32>(0x4ab82c);
    *G<u32>(0x55cef0) = *G<u32>(0x4ab830);
    *G<u32>(0x55cf0c) = *G<u32>(0x4ab834);
    *G<u32>(0x55cf28) = *G<u32>(0x4ab838);
    *G<u32>(0x55cf44) = *G<u32>(0x4ab83c);
    *G<u32>(0x55cf60) = *G<u32>(0x4ab840);
    *G<u32>(0x55cf7c) = *G<u32>(0x4ab844);
    *G<u32>(0x55cf98) = *G<u32>(0x4ab848);
    *G<u32>(0x55cfb4) = *G<u32>(0x4ab84c);
    *G<u32>(0x55cfd0) = *G<u32>(0x4ab850);
    *G<u32>(0x55cfec) = *G<u32>(0x4ab854);
    *G<u32>(0x55d008) = *G<u32>(0x4ab858);
    *G<u32>(0x55d024) = *G<u32>(0x4ab85c);
    *G<u32>(0x55d040) = *G<u32>(0x4ab860);
    *G<u32>(0x55d05c) = *G<u32>(0x4ab864);
    *G<u32>(0x55d078) = *G<u32>(0x4ab868);
    *G<u32>(0x55d094) = *G<u32>(0x4ab86c);
    *G<u32>(0x55d0b0) = *G<u32>(0x4ab870);
    *G<u32>(0x55d0cc) = *G<u32>(0x4ab874);
    *G<u32>(0x55d0e8) = *G<u32>(0x4ab878);
    *G<u32>(0x55d104) = *G<u32>(0x4ab87c);
    *G<u32>(0x55d120) = *G<u32>(0x4ab880);
    *G<u32>(0x55d13c) = *G<u32>(0x4ab884);
    *G<u32>(0x55d158) = *G<u32>(0x4ab888);
    *G<u32>(0x55d174) = *G<u32>(0x4ab88c);
    *G<u32>(0x55d190) = *G<u32>(0x4ab890);
    *G<u32>(0x55d1ac) = *G<u32>(0x4ab894);
    *G<u32>(0x55d1c8) = *G<u32>(0x4ab898);
    *G<u32>(0x55d1e4) = *G<u32>(0x4ab89c);
    *G<u32>(0x55d200) = *G<u32>(0x4ab8a0);
    *G<u32>(0x55d21c) = *G<u32>(0x4ab8a4);
    *G<u32>(0x55d238) = *G<u32>(0x4ab8a8);
    *G<u32>(0x55d254) = *G<u32>(0x4ab8ac);
    *G<u32>(0x55d270) = *G<u32>(0x4ab8b0);
    *G<u32>(0x55d28c) = *G<u32>(0x4ab8b4);
    *G<u32>(0x55d2a8) = *G<u32>(0x4ab8b8);
    *G<u32>(0x55d2c4) = *G<u32>(0x4ab8bc);
    *G<u32>(0x55d2e0) = *G<u32>(0x4ab8c0);
    *G<u32>(0x55d2fc) = *G<u32>(0x4ab8c4);
    *G<u32>(0x55d318) = *G<u32>(0x4ab8c8);
    *G<u32>(0x55d334) = *G<u32>(0x4ab8cc);
    *G<u32>(0x55d350) = *G<u32>(0x4ab8d0);
    *G<u32>(0x55d36c) = *G<u32>(0x4ab8d4);
    *G<u32>(0x55d388) = *G<u32>(0x4ab8d8);
    *G<u32>(0x55d3a4) = *G<u32>(0x4ab8dc);
    *G<u32>(0x55d3c0) = *G<u32>(0x4ab8e0);
    *G<u32>(0x55d3dc) = *G<u32>(0x4ab8e4);
    *G<u32>(0x55d3f8) = *G<u32>(0x4ab8e8);
    *G<u32>(0x55d414) = *G<u32>(0x4ab8ec);
    *G<u32>(0x55d430) = *G<u32>(0x4ab8f0);
    *G<u32>(0x55d44c) = *G<u32>(0x4ab8f4);
    *G<u32>(0x55d468) = *G<u32>(0x4ab8f8);
    *G<u32>(0x55d484) = *G<u32>(0x4ab8fc);
    *G<u32>(0x55d4a0) = *G<u32>(0x4ab900);
    *G<u32>(0x55d4bc) = *G<u32>(0x4ab904);
    *G<u32>(0x55d4d8) = *G<u32>(0x4ab908);
    *G<u32>(0x55d4f4) = *G<u32>(0x4ab90c);
    *G<u32>(0x55d510) = *G<u32>(0x4ab910);
    *G<u32>(0x55d52c) = *G<u32>(0x4ab914);
    *G<u32>(0x55d548) = *G<u32>(0x4ab918);
    *G<u32>(0x55d564) = *G<u32>(0x4ab91c);
    *G<u32>(0x55d580) = *G<u32>(0x4ab920);
    *G<u32>(0x55d59c) = *G<u32>(0x4ab924);
    *G<u32>(0x55d5b8) = *G<u32>(0x4ab928);
    *G<u32>(0x55d5d4) = *G<u32>(0x4ab92c);
    *G<u32>(0x55d5f0) = *G<u32>(0x4ab930);
    *G<u32>(0x55d60c) = *G<u32>(0x4ab934);
    *G<u32>(0x55d628) = *G<u32>(0x4ab938);
    *G<u32>(0x55d644) = *G<u32>(0x4ab93c);
    *G<u32>(0x55d660) = *G<u32>(0x4ab940);
    *G<u32>(0x55d67c) = *G<u32>(0x4ab944);
    *G<u32>(0x55d698) = *G<u32>(0x4ab948);
    *G<u32>(0x55d6b4) = *G<u32>(0x4ab94c);
    *G<u32>(0x55d6d0) = *G<u32>(0x4ab950);
    *G<u32>(0x55d6ec) = *G<u32>(0x4ab954);
    *G<u32>(0x55d708) = *G<u32>(0x4ab958);
    *G<u32>(0x55d724) = *G<u32>(0x4ab95c);
    *G<u32>(0x55d740) = *G<u32>(0x4ab960);
    *G<u32>(0x55d75c) = *G<u32>(0x4ab964);
    t180 = *G<u32>(0x4ab968);
    *G<u32>(0x55d778) = t180;
    return t180;
}

// 0x47a470: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x47a470, u32, sub_47A470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}
