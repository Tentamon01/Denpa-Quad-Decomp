// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x423844: machine-generated draft
GFUNC(0x423844, u32, sub_423844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x54c980) = 0.0f;
    *G<float>(0x54c984) = 0.0f;
    *G<float>(0x54c988) = 1.0f;
    *G<float>(0x54c98c) = 1.0f;
    return 0x54c988;
}

// 0x423874: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321404
GFUNC(0x423874, u32, sub_423874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    *G<u32>(0x5b1b20) = 0xffffffff;
    *G<u32>(0x5b1b24) = 0xffffffff;
    *G<u32>(0x5b1b28) = 0;
    *G<u32>(0x5b1b2c) = 0;
    *G<u32>(0x5b1b18) = 0x4ceb50;
    *G<u32>(0x5b1b1c) = *G<u32>(0x5b1b14);
    t2 = (u32)sub_2A3E98(0x60a7b0, 0x40000, 0, r3);
    t3 = (u32)sub_2A3E98(0x60a7e0, 0x20000, 0, 0);
    *G<u32>(t3) = 0x4cecd4;
    *G<u8>(t3 + 0x2c) = 2;
    return sub_321404(t3);
}

// 0x423920: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404

// 0x42395c: machine-generated draft
// not decompiled yet: sub_3200BC, sub_321404
GFUNC(0x42395c, u32, sub_42395C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x541198) = 0xffffffff;
    *G<u32>(0x54119c) = 0xffffffff;
    *G<u32>(0x5411a0) = 0;
    *G<u32>(0x5411a4) = 0;
    *G<u32>(0x5d4e30) = 0;
    t1 = (u32)sub_3200BC(0x5d4e30, 0, 0, r3);
    return sub_321404(0x5d4e30);
}

// 0x4239b8: machine-generated draft
GFUNC(0x4239b8, u32, sub_4239B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e6480) = 0;
    *G<u32>(0x4e6484) = 0;
    return 0;
}

// 0x4239d0: machine-generated draft
// not decompiled yet: sub_2F613C, sub_31F1A0

// 0x423a24: machine-generated draft
GFUNC(0x423a24, u32, sub_423A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eac20) = 0xffffffff;
    *G<u32>(0x4eac24) = 0xffffffff;
    *G<u32>(0x4eac28) = 0;
    *G<u32>(0x4eac2c) = 0;
    return 0x4eac28;
}

// 0x423a50: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x423a50, u32, sub_423A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x541224) = *G<u32>(0x4a16e4);
    *G<u32>(0x541228) = 0;
    *G<u32>(0x5d4efc) = 0;
    *G<u32>(0x5d4f00) = 0;
    *G<u32>(0x5d4f04) = 0;
    *G<u32>(0x5d4ef8) = 0x4cfdac;
    *G<u32>(0x5d4f08) = 0;
    *G<u32>(0x5d4f10) = 0;
    *G<u32>(0x5d4f14) = 0;
    *G<u32>(0x5d4f18) = 0;
    *G<u32>(0x5d4f0c) = 0x4cfdac;
    *G<u32>(0x5d4f1c) = 0;
    *G<u32>(0x5d4f24) = 0;
    *G<u32>(0x5d4f28) = 0;
    *G<u32>(0x5d4f2c) = 0;
    *G<u32>(0x5d4f20) = 0x4cfdac;
    *G<u32>(0x5d4f30) = 0;
    *G<u32>(0x5d4f38) = 0;
    *G<u32>(0x5d4f3c) = 0;
    *G<u32>(0x5d4f40) = 0;
    *G<u32>(0x5d4f34) = 0x4cfdac;
    *G<u32>(0x5d4f44) = 0;
    return sub_321404(0x5d4f34);
}

// 0x423b2c: machine-generated draft
GFUNC(0x423b2c, u32, sub_423B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52a820) = 0xffffffff;
    *G<u32>(0x52a824) = 0xffffffff;
    *G<u32>(0x52a828) = 0;
    *G<u32>(0x52a82c) = 0;
    return 0x52a828;
}

// 0x423b58: machine-generated draft
GFUNC(0x423b58, u32, sub_423B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540878) = 0xffffffff;
    *G<u32>(0x54087c) = 0xffffffff;
    *G<u32>(0x540880) = 0;
    *G<u32>(0x540884) = 0;
    return 0x540880;
}

// 0x423b84: machine-generated draft
GFUNC(0x423b84, u32, sub_423B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x5b8b84) = 1.0f;
    *G<u32>(0x5b8b88) = 0;
    *G<u32>(0x5b8b8c) = 0;
    *G<u32>(0x5b8b90) = 0;
    *G<u32>(0x5b8b94) = 0;
    *G<float>(0x5b8b98) = 1.0f;
    *G<u32>(0x5b8b9c) = 0;
    *G<u32>(0x5b8ba0) = 0;
    *G<u32>(0x5b8ba4) = 0;
    *G<u32>(0x5b8ba8) = 0;
    *G<float>(0x5b8bac) = 1.0f;
    *G<u32>(0x5b8bb0) = 0;
    *G<float>(0x5b8bbc) = 0.0f;
    *G<float>(0x5b8bb8) = 0.0f;
    *G<float>(0x5b8bb4) = 0.0f;
    *G<float>(0x5b8bc0) = 1.0f;
    *G<float>(0x5b8bc4) = 0.0f;
    *G<u32>(0x5b8bc8) = 0;
    *G<u32>(0x5b8bcc) = 0;
    *G<u32>(0x5b8bd0) = 0;
    *G<u32>(0x5b8bd4) = 0;
    *G<float>(0x5b8bd8) = 0.0f;
    *G<u32>(0x5b8bdc) = 0;
    *G<u32>(0x5b8be0) = 0;
    *G<u32>(0x5b8be4) = 0;
    *G<u32>(0x5b8be8) = 0;
    *G<float>(0x5b8bec) = 0.0f;
    *G<u32>(0x5b8bf0) = 0;
    *G<float>(0x5b8bfc) = 0.0f;
    *G<float>(0x5b8bf8) = 0.0f;
    *G<float>(0x5b8bf4) = 0.0f;
    *G<float>(0x5b8c00) = 1.0f;
    return 0;
}

// 0x423c28: machine-generated draft
GFUNC(0x423c28, u32, sub_423C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540d10) = 0xffffffff;
    *G<u32>(0x540d14) = 0xffffffff;
    *G<u32>(0x540d18) = 0;
    *G<u32>(0x540d1c) = 0;
    return 0x540d18;
}

// 0x423c54: machine-generated draft
GFUNC(0x423c54, u32, sub_423C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540b18) = 0xffffffff;
    *G<u32>(0x540b1c) = 0xffffffff;
    *G<u32>(0x540b20) = 0;
    *G<u32>(0x540b24) = 0;
    *G<u32>(0x540afc) = 0x4cb664;
    *G<u32>(0x540b04) = 0x20000;
    *G<u32>(0x540b00) = 0x4cc864;
    *G<u32>(0x540b0c) = 0x30000;
    *G<u32>(0x540b08) = 0x4cc864;
    *G<u32>(0x540b10) = 0;
    *G<u32>(0x540b14) = 0;
    *G<u32>(0x540b28) = 0;
    *G<u32>(0x540b2c) = 0;
    *G<u32>(0x540b30) = 0;
    *G<u32>(0x540b34) = 0;
    *G<u32>(0x540b38) = 0;
    *G<u32>(0x540b3c) = 0;
    return 0;
}

// 0x423d20: machine-generated draft
// not decompiled yet: sub_1D1ADC, sub_321404
GFUNC(0x423d20, u32, sub_423D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D1ADC(0x5d12a8);
    return sub_321404(t1);
}

// 0x423d48: machine-generated draft
// not decompiled yet: sub_321404, sub_34C08C
GFUNC(0x423d48, u32, sub_423D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x5aec80) = 0xffffffff;
    *G<u32>(0x5aec84) = 0xffffffff;
    *G<u32>(0x5aec88) = 0;
    *G<u32>(0x5aec8c) = 0;
    t1 = (u32)sub_34C08C(0x608aa4);
    return sub_321404(t1);
}

// 0x423d98: machine-generated draft
// not decompiled yet: sub_2A3E98
GFUNC(0x423d98, u32, sub_423D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A3E98(0x5d4c80, 0x20000000, 0, r3);
    *G<u32>(0x541138) = 0;
    *G<u32>(0x54113c) = 0;
    *G<u32>(0x541140) = 0;
    *G<u32>(0x541144) = 0;
    *G<u32>(0x541148) = 0;
    *G<u32>(0x54114c) = 0;
    return 0;
}

// 0x423de8: machine-generated draft
GFUNC(0x423de8, u32, sub_423DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4ce0) = 0xffffffff;
    *G<u32>(0x4e4ce4) = 0xffffffff;
    *G<u32>(0x4e4ce8) = 0;
    *G<u32>(0x4e4cec) = 0;
    return 0x4e4ce8;
}

// 0x423e14: machine-generated draft
GFUNC(0x423e14, u32, sub_423E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4da8) = 0xffffffff;
    *G<u32>(0x4e4dac) = 0xffffffff;
    *G<u32>(0x4e4db0) = 0;
    *G<u32>(0x4e4db4) = 0;
    *G<u8>(0x4e4da0) = 0xff;
    *G<u8>(0x4e4da1) = 0xff;
    *G<u8>(0x4e4da2) = 0xff;
    *G<u8>(0x4e4da3) = 0xff;
    *G<u8>(0x4e4da4) = 0xff;
    *G<u8>(0x4e4da5) = 0xff;
    *G<u32>(0x4e4db8) = 0;
    *G<u32>(0x4e4dbc) = 0;
    return 0;
}

// 0x423e7c: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x423e7c, u32, sub_423E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t206{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x4e4dd8) = 0xffffffff;
    *G<u32>(0x4e4ddc) = 0xffffffff;
    *G<u32>(0x4e4de0) = 0;
    *G<u32>(0x4e4de4) = 0;
    *G<u32>(0x4e4e00) = *G<u32>(0x48f040);
    *G<u32>(0x4e4e1c) = *G<u32>(0x48f044);
    *G<u32>(0x4e4e38) = *G<u32>(0x48f048);
    *G<u32>(0x4e4e54) = *G<u32>(0x48f04c);
    *G<u32>(0x4e4e70) = *G<u32>(0x48f050);
    *G<u32>(0x4e4e8c) = *G<u32>(0x48f054);
    *G<u32>(0x4e4ea8) = *G<u32>(0x48f058);
    *G<u32>(0x4e4ec4) = *G<u32>(0x48f05c);
    *G<u32>(0x4e4ee0) = *G<u32>(0x48f060);
    *G<u32>(0x4e4efc) = *G<u32>(0x48f064);
    *G<u32>(0x4e4f18) = *G<u32>(0x48f068);
    *G<u32>(0x4e4f34) = *G<u32>(0x48f06c);
    *G<u32>(0x4e4f50) = *G<u32>(0x48f070);
    *G<u32>(0x4e4f6c) = *G<u32>(0x48f074);
    *G<u32>(0x4e4f88) = *G<u32>(0x48f078);
    *G<u32>(0x4e4fa4) = *G<u32>(0x48f07c);
    *G<u32>(0x4e4fc0) = *G<u32>(0x48f080);
    *G<u32>(0x4e4fdc) = *G<u32>(0x48f084);
    *G<u32>(0x4e4ff8) = *G<u32>(0x48f088);
    *G<u32>(0x4e5014) = *G<u32>(0x48f08c);
    *G<u32>(0x4e5030) = *G<u32>(0x48f090);
    *G<u32>(0x4e504c) = *G<u32>(0x48f094);
    *G<u32>(0x4e5068) = *G<u32>(0x48f098);
    *G<u32>(0x4e5084) = *G<u32>(0x48f09c);
    *G<u32>(0x4e50a0) = *G<u32>(0x48f0a0);
    *G<u32>(0x4e50bc) = *G<u32>(0x48f0a4);
    *G<u32>(0x4e50d8) = *G<u32>(0x48f0a8);
    *G<u32>(0x4e50f4) = *G<u32>(0x48f0ac);
    *G<u32>(0x4e5110) = *G<u32>(0x48f0b0);
    *G<u32>(0x4e512c) = *G<u32>(0x48f0b4);
    *G<u32>(0x4e5148) = *G<u32>(0x48f0b8);
    *G<u32>(0x4e5164) = *G<u32>(0x48f0bc);
    *G<u32>(0x4e5180) = *G<u32>(0x48f0c0);
    *G<u32>(0x4e519c) = *G<u32>(0x48f0c4);
    *G<u32>(0x4e51b8) = *G<u32>(0x48f0c8);
    *G<u32>(0x4e51d4) = *G<u32>(0x48f0cc);
    *G<u32>(0x4e51f0) = *G<u32>(0x48f0d0);
    *G<u32>(0x4e520c) = *G<u32>(0x48f0d4);
    *G<u32>(0x4e5228) = *G<u32>(0x48f0d8);
    *G<u32>(0x4e5244) = *G<u32>(0x48f0dc);
    *G<u32>(0x4e5260) = *G<u32>(0x48f0e0);
    *G<u32>(0x4e527c) = *G<u32>(0x48f0e4);
    *G<u32>(0x4e5298) = *G<u32>(0x48f0e8);
    *G<u32>(0x4e52b4) = *G<u32>(0x48f0ec);
    *G<u32>(0x4e52d0) = *G<u32>(0x48f0f0);
    *G<u32>(0x4e52ec) = *G<u32>(0x48f0f4);
    *G<u32>(0x4e5308) = *G<u32>(0x48f0f8);
    *G<u32>(0x4e5324) = *G<u32>(0x48f0fc);
    *G<u32>(0x4e5340) = *G<u32>(0x48f100);
    *G<u32>(0x4e535c) = *G<u32>(0x48f104);
    *G<u32>(0x4e5378) = *G<u32>(0x48f108);
    *G<u32>(0x4e5394) = *G<u32>(0x48f10c);
    *G<u32>(0x4e53b0) = *G<u32>(0x48f110);
    *G<u32>(0x4e53cc) = *G<u32>(0x48f114);
    *G<u32>(0x4e53e8) = *G<u32>(0x48f118);
    *G<u32>(0x4e5404) = *G<u32>(0x48f11c);
    *G<u32>(0x4e5420) = *G<u32>(0x48f120);
    *G<u32>(0x4e543c) = *G<u32>(0x48f124);
    *G<u32>(0x4e5458) = *G<u32>(0x48f128);
    *G<u32>(0x4e5474) = *G<u32>(0x48f12c);
    *G<u32>(0x4e5490) = *G<u32>(0x48f130);
    *G<u32>(0x4e54ac) = *G<u32>(0x48f134);
    *G<u32>(0x4e54c8) = *G<u32>(0x48f138);
    *G<u32>(0x4e54e4) = *G<u32>(0x48f13c);
    *G<u32>(0x4e5500) = *G<u32>(0x48f140);
    *G<u32>(0x4e551c) = *G<u32>(0x48f144);
    *G<u32>(0x4e5538) = *G<u32>(0x48f148);
    *G<u32>(0x4e5554) = *G<u32>(0x48f14c);
    *G<u32>(0x4e5570) = *G<u32>(0x48f150);
    *G<u32>(0x4e558c) = *G<u32>(0x48f154);
    *G<u32>(0x4e55a8) = *G<u32>(0x48f158);
    *G<u32>(0x4e55c4) = *G<u32>(0x48f15c);
    *G<u32>(0x4e55e0) = *G<u32>(0x48f160);
    *G<u32>(0x4e55fc) = *G<u32>(0x48f164);
    *G<u32>(0x4e5618) = *G<u32>(0x48f168);
    *G<u32>(0x4e5634) = *G<u32>(0x48f16c);
    *G<u32>(0x4e5650) = *G<u32>(0x48f170);
    *G<u32>(0x4e566c) = *G<u32>(0x48f174);
    *G<u32>(0x4e5688) = *G<u32>(0x48f178);
    *G<u32>(0x4e56a4) = *G<u32>(0x48f17c);
    *G<u32>(0x4e56c0) = *G<u32>(0x48f180);
    *G<u32>(0x4e56dc) = *G<u32>(0x48f184);
    *G<u32>(0x4e56f8) = *G<u32>(0x48f188);
    *G<u32>(0x4e5714) = *G<u32>(0x48f18c);
    *G<u32>(0x4e5730) = *G<u32>(0x48f190);
    *G<u32>(0x4e574c) = *G<u32>(0x48f194);
    *G<u32>(0x4e5768) = *G<u32>(0x48f198);
    *G<u32>(0x4e5784) = *G<u32>(0x48f19c);
    *G<u32>(0x4e57a0) = *G<u32>(0x48f1a0);
    *G<u32>(0x4e57bc) = *G<u32>(0x48f1a4);
    *G<u32>(0x4e57d8) = *G<u32>(0x48f1a8);
    *G<u32>(0x4e57f4) = *G<u32>(0x48f1ac);
    *G<u32>(0x4e5810) = *G<u32>(0x48f1b0);
    *G<u32>(0x4e582c) = *G<u32>(0x48f1b4);
    *G<u32>(0x4e5848) = *G<u32>(0x48f1b8);
    *G<u32>(0x4e5864) = *G<u32>(0x48f1bc);
    *G<u32>(0x4e5880) = *G<u32>(0x48f1c0);
    *G<u32>(0x4e589c) = *G<u32>(0x48f1c4);
    *G<u32>(0x4e58b8) = *G<u32>(0x48f1c8);
    *G<u32>(0x4e58d4) = *G<u32>(0x48f1cc);
    *G<u32>(0x4e58f0) = *G<u32>(0x48f1d0);
    *G<u32>(0x4e590c) = *G<u32>(0x48f1d4);
    *G<u32>(0x4e5928) = *G<u32>(0x48f1d8);
    *G<u32>(0x4e5944) = *G<u32>(0x48f1dc);
    *G<u32>(0x4e5960) = *G<u32>(0x48f1e0);
    *G<u32>(0x4e597c) = *G<u32>(0x48f1e4);
    *G<u32>(0x4e5998) = *G<u32>(0x48f1e8);
    *G<u32>(0x4e59b4) = *G<u32>(0x48f1ec);
    *G<u32>(0x4e59d0) = *G<u32>(0x48f1f0);
    *G<u32>(0x4e59ec) = *G<u32>(0x48f1f4);
    *G<u32>(0x4e5a08) = *G<u32>(0x48f1f8);
    *G<u32>(0x4e5a24) = *G<u32>(0x48f1fc);
    *G<u32>(0x4e5a40) = *G<u32>(0x48f200);
    *G<u32>(0x4e5a5c) = *G<u32>(0x48f204);
    *G<u32>(0x4e5a78) = *G<u32>(0x48f208);
    *G<u32>(0x4e5a94) = *G<u32>(0x48f20c);
    *G<u32>(0x4e5ab0) = *G<u32>(0x48f210);
    *G<u32>(0x4e5acc) = *G<u32>(0x48f214);
    *G<u32>(0x4e5ae8) = *G<u32>(0x48f218);
    *G<u32>(0x4e5b04) = *G<u32>(0x48f21c);
    *G<u32>(0x4e5b20) = *G<u32>(0x48f220);
    *G<u32>(0x4e5b3c) = *G<u32>(0x48f224);
    *G<u32>(0x4e5b58) = *G<u32>(0x48f228);
    *G<u32>(0x4e5b74) = *G<u32>(0x48f22c);
    *G<u32>(0x4e5b90) = *G<u32>(0x48f230);
    *G<u32>(0x4e5bac) = *G<u32>(0x48f234);
    *G<u32>(0x4e5bc8) = *G<u32>(0x48f238);
    *G<u32>(0x4e5be4) = *G<u32>(0x48f23c);
    *G<u32>(0x4e5c00) = *G<u32>(0x48f240);
    *G<u32>(0x4e5c1c) = *G<u32>(0x48f244);
    *G<u32>(0x4e5c38) = *G<u32>(0x48f248);
    *G<u32>(0x4e5c54) = *G<u32>(0x48f24c);
    *G<u32>(0x4e5c70) = *G<u32>(0x48f250);
    *G<u32>(0x4e5c8c) = *G<u32>(0x48f254);
    *G<u32>(0x4e5ca8) = *G<u32>(0x48f258);
    *G<u32>(0x4e5cc4) = *G<u32>(0x48f25c);
    *G<u32>(0x4e5ce0) = *G<u32>(0x48f260);
    *G<u32>(0x4e5cfc) = *G<u32>(0x48f264);
    *G<u32>(0x4e5d18) = *G<u32>(0x48f268);
    *G<u32>(0x4e5d34) = *G<u32>(0x48f26c);
    *G<u32>(0x4e5d50) = *G<u32>(0x48f270);
    *G<u32>(0x4e5d6c) = *G<u32>(0x48f274);
    *G<u32>(0x4e5d88) = *G<u32>(0x48f278);
    *G<u32>(0x4e5da4) = *G<u32>(0x48f27c);
    *G<u32>(0x4e5dc0) = *G<u32>(0x48f280);
    *G<u32>(0x4e5ddc) = *G<u32>(0x48f284);
    *G<u32>(0x4e5df8) = *G<u32>(0x48f288);
    *G<u32>(0x4e5e14) = *G<u32>(0x48f28c);
    *G<u32>(0x4e5e30) = *G<u32>(0x48f290);
    *G<u32>(0x4e5e4c) = *G<u32>(0x48f294);
    *G<u32>(0x4e5e68) = *G<u32>(0x48f298);
    *G<u32>(0x4e5e84) = *G<u32>(0x48f29c);
    *G<u32>(0x4e5ea0) = *G<u32>(0x48f2a0);
    *G<u32>(0x4e5ebc) = *G<u32>(0x48f2a4);
    *G<u32>(0x4e5ed8) = *G<u32>(0x48f2a8);
    *G<u32>(0x4e5ef4) = *G<u32>(0x48f2ac);
    *G<u32>(0x4e5f10) = *G<u32>(0x48f2b0);
    *G<u32>(0x4e5f2c) = *G<u32>(0x48f2b4);
    *G<u32>(0x4e5f48) = *G<u32>(0x48f2b8);
    *G<u32>(0x4e5f64) = *G<u32>(0x48f2bc);
    *G<u32>(0x4e5f80) = *G<u32>(0x48f2c0);
    *G<u32>(0x4e5f9c) = *G<u32>(0x48f2c4);
    *G<u32>(0x4e5fb8) = *G<u32>(0x48f2c8);
    *G<u32>(0x4e5fd4) = *G<u32>(0x48f2cc);
    *G<u32>(0x4e5ff0) = *G<u32>(0x48f2d0);
    *G<u32>(0x4e600c) = *G<u32>(0x48f2d4);
    *G<u32>(0x4e6028) = *G<u32>(0x48f2d8);
    *G<u32>(0x4e6044) = *G<u32>(0x48f2dc);
    *G<u32>(0x4e6060) = *G<u32>(0x48f2e0);
    *G<u32>(0x4e607c) = *G<u32>(0x48f2e4);
    *G<u32>(0x4e6098) = *G<u32>(0x48f2e8);
    *G<u32>(0x4e60b4) = *G<u32>(0x48f2ec);
    *G<u32>(0x4e60d0) = *G<u32>(0x48f2f0);
    *G<u32>(0x4e60ec) = *G<u32>(0x48f2f4);
    *G<u32>(0x4e6108) = *G<u32>(0x48f2f8);
    *G<u32>(0x4e6124) = *G<u32>(0x48f2fc);
    *G<u32>(0x4e6140) = *G<u32>(0x48f300);
    *G<u32>(0x4e615c) = *G<u32>(0x48f304);
    *G<u32>(0x4e6178) = *G<u32>(0x48f308);
    *G<u32>(0x4e6194) = *G<u32>(0x48f30c);
    *G<u32>(0x4e61b0) = *G<u32>(0x48f310);
    *G<u32>(0x4e61cc) = *G<u32>(0x48f314);
    *G<u32>(0x4e61e8) = *G<u32>(0x48f318);
    *G<u32>(0x4e6204) = *G<u32>(0x48f31c);
    *G<u32>(0x4e6220) = *G<u32>(0x48f320);
    *G<u32>(0x4e623c) = *G<u32>(0x48f324);
    *G<u32>(0x4e6258) = *G<u32>(0x48f328);
    *G<u32>(0x4e6274) = *G<u32>(0x48f32c);
    *G<u32>(0x4e6290) = *G<u32>(0x48f330);
    *G<u32>(0x4e62ac) = *G<u32>(0x48f334);
    *G<u32>(0x4e62c8) = *G<u32>(0x48f338);
    *G<u32>(0x4e62e4) = *G<u32>(0x48f33c);
    *G<u32>(0x4e6300) = *G<u32>(0x48f340);
    *G<u32>(0x4e631c) = *G<u32>(0x48f344);
    *G<u32>(0x4e6338) = *G<u32>(0x48f348);
    *G<u32>(0x4e6354) = *G<u32>(0x48f34c);
    *G<u32>(0x4e6370) = *G<u32>(0x48f350);
    *G<u32>(0x4e638c) = *G<u32>(0x48f354);
    *G<u32>(0x4e63a8) = *G<u32>(0x48f358);
    *G<u32>(0x4e63c4) = *G<u32>(0x48f35c);
    *G<u32>(0x4e63e0) = *G<u32>(0x48f360);
    *G<u32>(0x4e63fc) = *G<u32>(0x48f364);
    *G<u32>(0x4e6418) = *G<u32>(0x48f368);
    *G<u32>(0x4e6434) = *G<u32>(0x48f36c);
    *G<u32>(0x4e6450) = *G<u32>(0x48f370);
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t206 = (u32)sub_267A70(0x4e4de8, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t206;
}

// 0x42463c: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x42463c, u32, sub_42463C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x600fb4) = 0;
    *G<u32>(0x600fb8) = 0;
    *G<u32>(0x600fbc) = 0;
    *G<u32>(0x600fc0) = 0;
    *G<u32>(0x600fc4) = 0;
    *G<u32>(0x600fc8) = 0;
    *G<u32>(0x601004) = 0;
    *G<u32>(0x601008) = 0;
    *G<u32>(0x601010) = 0xffffffff;
    *G<u32>(0x600fb0) = 0x4cdbc0;
    *G<u32>(0x60100c) = 0;
    *G<u32>(0x601014) = 0x4cdba8;
    *G<u32>(0x601018) = 0;
    return sub_321404(0x601014);
}

// 0x4246c0: machine-generated draft
GFUNC(0x4246c0, u32, sub_4246C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aecb4) = 0;
    return 0x5aecb4;
}

// 0x4246d4: machine-generated draft
GFUNC(0x4246d4, u32, sub_4246D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x4e6838) = 0xffffffff;
    *G<u32>(0x4e683c) = 0xffffffff;
    *G<u32>(0x4e6840) = 0;
    *G<u32>(0x4e6844) = 0;
    *G<u32>(0x4e6858) = *G<u32>(0x48f4d8);
    *G<u32>(0x4e6874) = *G<u32>(0x48f4dc);
    *G<u32>(0x4e6890) = *G<u32>(0x48f4e0);
    *G<u32>(0x4e68ac) = *G<u32>(0x48f4e4);
    *G<u32>(0x4e68c8) = *G<u32>(0x48f4e8);
    *G<u32>(0x4e68e4) = *G<u32>(0x48f4ec);
    *G<u32>(0x4e6900) = *G<u32>(0x48f4f0);
    *G<u32>(0x4e691c) = *G<u32>(0x48f4f4);
    *G<u32>(0x4e6938) = *G<u32>(0x48f4f8);
    *G<u32>(0x4e6954) = *G<u32>(0x48f4fc);
    *G<u32>(0x4e6970) = *G<u32>(0x48f500);
    *G<u32>(0x4e698c) = *G<u32>(0x48f504);
    *G<u32>(0x4e69a8) = *G<u32>(0x48f508);
    *G<u32>(0x4e69c4) = *G<u32>(0x48f50c);
    *G<u32>(0x4e69e0) = *G<u32>(0x48f510);
    *G<u32>(0x4e69fc) = *G<u32>(0x48f514);
    *G<u32>(0x4e6a18) = *G<u32>(0x48f518);
    *G<u32>(0x4e6a34) = *G<u32>(0x48f51c);
    *G<u32>(0x4e6a50) = *G<u32>(0x48f520);
    *G<u32>(0x4e6a6c) = *G<u32>(0x48f524);
    *G<u32>(0x4e6a88) = *G<u32>(0x48f528);
    *G<u32>(0x4e6aa4) = *G<u32>(0x48f52c);
    *G<u32>(0x4e6ac0) = *G<u32>(0x48f530);
    *G<u32>(0x4e6adc) = *G<u32>(0x48f534);
    *G<u32>(0x4e6af8) = *G<u32>(0x48f538);
    *G<u32>(0x4e6b14) = *G<u32>(0x48f53c);
    *G<u32>(0x4e6b30) = *G<u32>(0x48f540);
    *G<u32>(0x4e6b4c) = *G<u32>(0x48f544);
    *G<u32>(0x4e6b68) = *G<u32>(0x48f548);
    *G<u32>(0x4e6b84) = *G<u32>(0x48f54c);
    *G<u32>(0x4e6ba0) = *G<u32>(0x48f550);
    *G<u32>(0x4e6bbc) = *G<u32>(0x48f554);
    *G<u32>(0x4e6bd8) = *G<u32>(0x48f558);
    *G<u32>(0x4e6bf4) = *G<u32>(0x48f55c);
    *G<u32>(0x4e6c10) = *G<u32>(0x48f560);
    *G<u32>(0x4e6c2c) = *G<u32>(0x48f564);
    *G<u32>(0x4e6c48) = *G<u32>(0x48f568);
    *G<u32>(0x4e6c64) = *G<u32>(0x48f56c);
    *G<u32>(0x4e6c80) = *G<u32>(0x48f570);
    *G<u32>(0x4e6c9c) = *G<u32>(0x48f574);
    *G<u32>(0x4e6cb8) = *G<u32>(0x48f578);
    *G<u32>(0x4e6cd4) = *G<u32>(0x48f57c);
    *G<u32>(0x4e6cf0) = *G<u32>(0x48f580);
    *G<u32>(0x4e6d0c) = *G<u32>(0x48f584);
    *G<u32>(0x4e6d28) = *G<u32>(0x48f588);
    *G<u32>(0x4e6d44) = *G<u32>(0x48f58c);
    *G<u32>(0x4e6d60) = *G<u32>(0x48f590);
    *G<u32>(0x4e6d7c) = *G<u32>(0x48f594);
    *G<u32>(0x4e6d98) = *G<u32>(0x48f598);
    *G<u32>(0x4e6db4) = *G<u32>(0x48f59c);
    *G<u32>(0x4e6dd0) = *G<u32>(0x48f5a0);
    *G<u32>(0x4e6dec) = *G<u32>(0x48f5a4);
    *G<u32>(0x4e6e08) = *G<u32>(0x48f5a8);
    *G<u32>(0x4e6e24) = *G<u32>(0x48f5ac);
    *G<u32>(0x4e6e40) = *G<u32>(0x48f5b0);
    *G<u32>(0x4e6e5c) = *G<u32>(0x48f5b4);
    *G<u32>(0x4e6e78) = *G<u32>(0x48f5b8);
    *G<u32>(0x4e6e94) = *G<u32>(0x48f5bc);
    *G<u32>(0x4e6eb0) = *G<u32>(0x48f5c0);
    *G<u32>(0x4e6ecc) = *G<u32>(0x48f5c4);
    *G<u32>(0x4e6ee8) = *G<u32>(0x48f5c8);
    *G<u32>(0x4e6f04) = *G<u32>(0x48f5cc);
    *G<u32>(0x4e6f20) = *G<u32>(0x48f5d0);
    *G<u32>(0x4e6f3c) = *G<u32>(0x48f5d4);
    *G<u32>(0x4e6f58) = *G<u32>(0x48f5d8);
    *G<u32>(0x4e6f74) = *G<u32>(0x48f5dc);
    *G<u32>(0x4e6f90) = *G<u32>(0x48f5e0);
    *G<u32>(0x4e6fac) = *G<u32>(0x48f5e4);
    *G<u32>(0x4e6fc8) = *G<u32>(0x48f5e8);
    *G<u32>(0x4e6fe4) = *G<u32>(0x48f5ec);
    *G<u32>(0x4e7000) = *G<u32>(0x48f5f0);
    *G<u32>(0x4e701c) = *G<u32>(0x48f5f4);
    *G<u32>(0x4e7038) = *G<u32>(0x48f5f8);
    *G<u32>(0x4e7054) = *G<u32>(0x48f5fc);
    *G<u32>(0x4e7070) = *G<u32>(0x48f600);
    *G<u32>(0x4e708c) = *G<u32>(0x48f604);
    *G<u32>(0x4e70a8) = *G<u32>(0x48f608);
    *G<u32>(0x4e70c4) = *G<u32>(0x48f60c);
    *G<u32>(0x4e70e0) = *G<u32>(0x48f610);
    *G<u32>(0x4e70fc) = *G<u32>(0x48f614);
    *G<u32>(0x4e7118) = *G<u32>(0x48f618);
    *G<u32>(0x4e7134) = *G<u32>(0x48f61c);
    *G<u32>(0x4e7150) = *G<u32>(0x48f620);
    *G<u32>(0x4e716c) = *G<u32>(0x48f624);
    *G<u32>(0x4e7188) = *G<u32>(0x48f628);
    *G<u32>(0x4e71a4) = *G<u32>(0x48f62c);
    *G<u32>(0x4e71c0) = *G<u32>(0x48f630);
    *G<u32>(0x4e71dc) = *G<u32>(0x48f634);
    *G<u32>(0x4e71f8) = *G<u32>(0x48f638);
    *G<u32>(0x4e7214) = *G<u32>(0x48f63c);
    *G<u32>(0x4e7230) = *G<u32>(0x48f640);
    *G<u32>(0x4e724c) = *G<u32>(0x48f644);
    *G<u32>(0x4e7268) = *G<u32>(0x48f648);
    *G<u32>(0x4e7284) = *G<u32>(0x48f64c);
    *G<u32>(0x4e72a0) = *G<u32>(0x48f650);
    *G<u32>(0x4e72bc) = *G<u32>(0x48f654);
    *G<u32>(0x4e72d8) = *G<u32>(0x48f658);
    *G<u32>(0x4e72f4) = *G<u32>(0x48f65c);
    *G<u32>(0x4e7310) = *G<u32>(0x48f660);
    *G<u32>(0x4e732c) = *G<u32>(0x48f664);
    *G<u32>(0x4e7348) = *G<u32>(0x48f668);
    *G<u32>(0x4e7364) = *G<u32>(0x48f66c);
    *G<u32>(0x4e7380) = *G<u32>(0x48f670);
    *G<u32>(0x4e739c) = *G<u32>(0x48f674);
    *G<u32>(0x4e73b8) = *G<u32>(0x48f678);
    *G<u32>(0x4e73d4) = *G<u32>(0x48f67c);
    *G<u32>(0x4e73f0) = *G<u32>(0x48f680);
    *G<u32>(0x4e740c) = *G<u32>(0x48f684);
    *G<u32>(0x4e7428) = *G<u32>(0x48f688);
    *G<u32>(0x4e7444) = *G<u32>(0x48f68c);
    *G<u32>(0x4e7460) = *G<u32>(0x48f690);
    *G<u32>(0x4e747c) = *G<u32>(0x48f694);
    *G<u32>(0x4e7498) = *G<u32>(0x48f698);
    *G<u32>(0x4e74b4) = *G<u32>(0x48f69c);
    *G<u32>(0x4e74d0) = *G<u32>(0x48f6a0);
    *G<u32>(0x4e74ec) = *G<u32>(0x48f6a4);
    *G<u32>(0x4e7508) = *G<u32>(0x48f6a8);
    *G<u32>(0x4e7524) = *G<u32>(0x48f6ac);
    *G<u32>(0x4e7540) = *G<u32>(0x48f6b0);
    *G<u32>(0x4e755c) = *G<u32>(0x48f6b4);
    *G<u32>(0x4e7578) = *G<u32>(0x48f6b8);
    *G<u32>(0x4e7594) = *G<u32>(0x48f6bc);
    *G<u32>(0x4e75b0) = *G<u32>(0x48f6c0);
    *G<u32>(0x4e75cc) = *G<u32>(0x48f6c4);
    *G<u32>(0x4e75e8) = *G<u32>(0x48f6c8);
    *G<u32>(0x4e7604) = *G<u32>(0x48f6cc);
    *G<u32>(0x4e7620) = *G<u32>(0x48f6d0);
    *G<u32>(0x4e763c) = *G<u32>(0x48f6d4);
    *G<u32>(0x4e7658) = *G<u32>(0x48f6d8);
    *G<u32>(0x4e7674) = *G<u32>(0x48f6dc);
    *G<u32>(0x4e7690) = *G<u32>(0x48f6e0);
    *G<u32>(0x4e76ac) = *G<u32>(0x48f6e4);
    *G<u32>(0x4e76c8) = *G<u32>(0x48f6e8);
    *G<u32>(0x4e76e4) = *G<u32>(0x48f6ec);
    *G<u32>(0x4e7700) = *G<u32>(0x48f6f0);
    *G<u32>(0x4e771c) = *G<u32>(0x48f6f4);
    *G<u32>(0x4e7738) = *G<u32>(0x48f6f8);
    *G<u32>(0x4e7754) = *G<u32>(0x48f6fc);
    *G<u32>(0x4e7770) = *G<u32>(0x48f700);
    *G<u32>(0x4e778c) = *G<u32>(0x48f704);
    *G<u32>(0x4e77a8) = *G<u32>(0x48f708);
    *G<u32>(0x4e77c4) = *G<u32>(0x48f70c);
    *G<u32>(0x4e77e0) = *G<u32>(0x48f710);
    *G<u32>(0x4e77fc) = *G<u32>(0x48f714);
    *G<u32>(0x4e7818) = *G<u32>(0x48f718);
    *G<u32>(0x4e7834) = *G<u32>(0x48f71c);
    *G<u32>(0x4e7850) = *G<u32>(0x48f720);
    *G<u32>(0x4e786c) = *G<u32>(0x48f724);
    *G<u32>(0x4e7888) = *G<u32>(0x48f728);
    *G<u32>(0x4e78a4) = *G<u32>(0x48f72c);
    *G<u32>(0x4e78c0) = *G<u32>(0x48f730);
    *G<u32>(0x4e78dc) = *G<u32>(0x48f734);
    *G<u32>(0x4e78f8) = *G<u32>(0x48f738);
    *G<u32>(0x4e7914) = *G<u32>(0x48f73c);
    *G<u32>(0x4e7930) = *G<u32>(0x48f740);
    *G<u32>(0x4e794c) = *G<u32>(0x48f744);
    *G<u32>(0x4e7968) = *G<u32>(0x48f748);
    *G<u32>(0x4e7984) = *G<u32>(0x48f74c);
    *G<u32>(0x4e79a0) = *G<u32>(0x48f750);
    *G<u32>(0x4e79bc) = *G<u32>(0x48f754);
    *G<u32>(0x4e79d8) = *G<u32>(0x48f758);
    *G<u32>(0x4e79f4) = *G<u32>(0x48f75c);
    *G<u32>(0x4e7a10) = *G<u32>(0x48f760);
    *G<u32>(0x4e7a2c) = *G<u32>(0x48f764);
    *G<u32>(0x4e7a48) = *G<u32>(0x48f768);
    *G<u32>(0x4e7a64) = *G<u32>(0x48f76c);
    *G<u32>(0x4e7a80) = *G<u32>(0x48f770);
    *G<u32>(0x4e7a9c) = *G<u32>(0x48f774);
    *G<u32>(0x4e7ab8) = *G<u32>(0x48f778);
    *G<u32>(0x4e7ad4) = *G<u32>(0x48f77c);
    *G<u32>(0x4e7af0) = *G<u32>(0x48f780);
    *G<u32>(0x4e7b0c) = *G<u32>(0x48f784);
    *G<u32>(0x4e7b28) = *G<u32>(0x48f788);
    *G<u32>(0x4e7b44) = *G<u32>(0x48f78c);
    *G<u32>(0x4e7b60) = *G<u32>(0x48f790);
    *G<u32>(0x4e7b7c) = *G<u32>(0x48f794);
    *G<u32>(0x4e7b98) = *G<u32>(0x48f798);
    *G<u32>(0x4e7bb4) = *G<u32>(0x48f79c);
    *G<u32>(0x4e7bd0) = *G<u32>(0x48f7a0);
    *G<u32>(0x4e7bec) = *G<u32>(0x48f7a4);
    *G<u32>(0x4e7c08) = *G<u32>(0x48f7a8);
    *G<u32>(0x4e7c24) = *G<u32>(0x48f7ac);
    *G<u32>(0x4e7c40) = *G<u32>(0x48f7b0);
    *G<u32>(0x4e7c5c) = *G<u32>(0x48f7b4);
    *G<u32>(0x4e7c78) = *G<u32>(0x48f7b8);
    *G<u32>(0x4e7c94) = *G<u32>(0x48f7bc);
    *G<u32>(0x4e7cb0) = *G<u32>(0x48f7c0);
    *G<u32>(0x4e7ccc) = *G<u32>(0x48f7c4);
    *G<u32>(0x4e7ce8) = *G<u32>(0x48f7c8);
    *G<u32>(0x4e7d04) = *G<u32>(0x48f7cc);
    *G<u32>(0x4e7d20) = *G<u32>(0x48f7d0);
    *G<u32>(0x4e7d3c) = *G<u32>(0x48f7d4);
    *G<u32>(0x4e7d58) = *G<u32>(0x48f7d8);
    *G<u32>(0x4e7d74) = *G<u32>(0x48f7dc);
    *G<u32>(0x4e7d90) = *G<u32>(0x48f7e0);
    *G<u32>(0x4e7dac) = *G<u32>(0x48f7e4);
    *G<u32>(0x4e7dc8) = *G<u32>(0x48f7e8);
    *G<u32>(0x4e7de4) = *G<u32>(0x48f7ec);
    *G<u32>(0x4e7e00) = *G<u32>(0x48f7f0);
    *G<u32>(0x4e7e1c) = *G<u32>(0x48f7f4);
    *G<u32>(0x4e7e38) = *G<u32>(0x48f7f8);
    *G<u32>(0x4e7e54) = *G<u32>(0x48f7fc);
    *G<u32>(0x4e7e70) = *G<u32>(0x48f800);
    *G<u32>(0x4e7e8c) = *G<u32>(0x48f804);
    t205 = *G<u32>(0x48f808);
    *G<u32>(0x4e7ea8) = t205;
    return t205;
}

// 0x424e58: machine-generated draft
// not decompiled yet: sub_3200BC, sub_321404
GFUNC(0x424e58, u32, sub_424E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x5d4e3c) = 0;
    t1 = (u32)sub_3200BC(0x5d4e3c, 0, 0, r3);
    return sub_321404(0x5d4e3c);
}

// 0x424e90: machine-generated draft
GFUNC(0x424e90, u32, sub_424E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aecc8) = 0xffffffff;
    *G<u32>(0x5aeccc) = 0xffffffff;
    *G<u32>(0x5aecd0) = 0;
    *G<u32>(0x5aecd4) = 0;
    return 0x5aecd0;
}

// 0x424ebc: machine-generated draft
GFUNC(0x424ebc, u32, sub_424EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d1b8) = 0xffffffff;
    *G<u32>(0x54d1bc) = 0xffffffff;
    *G<u32>(0x54d1c0) = 0;
    *G<u32>(0x54d1c4) = 0;
    *G<u32>(0x54d1ac) = 0;
    *G<u32>(0x5fd6f0) = 0;
    *G<u32>(0x5fd6f4) = 0;
    *G<u32>(0x5fd6f8) = 0x335d40;
    *G<u32>(0x5fd6fc) = 0;
    *G<u32>(0x5fd700) = 0x8000;
    return 0x5fd6fc;
}

// 0x424f18: machine-generated draft
// not decompiled yet: sub_3200BC, sub_321404
GFUNC(0x424f18, u32, sub_424F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(0x5411d0) = 0xffffffff;
    *G<u32>(0x5411d4) = 0xffffffff;
    *G<u32>(0x5411d8) = 0;
    *G<u32>(0x5411dc) = 0;
    *G<u32>(0x5411c8) = *G<u32>(0x4a16a4);
    *G<u32>(0x5d4ec8) = 0;
    t2 = (u32)sub_3200BC(0x5d4ec8, 0, 0, 0);
    return sub_321404(0x5d4ec8);
}

// 0x424f80: machine-generated draft
GFUNC(0x424f80, u32, sub_424F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d678) = 0xffffffff;
    *G<u32>(0x54d67c) = 0xffffffff;
    *G<u32>(0x54d680) = 0;
    *G<u32>(0x54d684) = 0;
    *G<u32>(0x54d670) = 0x54d8a8;
    return 0x54d670;
}

// 0x424fbc: machine-generated draft
GFUNC(0x424fbc, u32, sub_424FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d1d8) = 0xffffffff;
    *G<u32>(0x54d1dc) = 0xffffffff;
    *G<u32>(0x54d1e0) = 0;
    *G<u32>(0x54d1e4) = 0;
    return 0x54d1e0;
}

// 0x424fe8: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x424fe8, u32, sub_424FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d200) = 0xffffffff;
    *G<u32>(0x54d204) = 0xffffffff;
    *G<u32>(0x54d208) = 0;
    *G<u32>(0x54d20c) = 0;
    *G<u32>(0x5fd704) = 0;
    *G<u32>(0x5fd70c) = 0;
    *G<u32>(0x5fd714) = 0;
    *G<u32>(0x5fd720) = 0;
    *G<u32>(0x5fd71c) = 0x4cdc2c;
    *G<u32>(0x5fd728) = 0;
    *G<u32>(0x5fd730) = 0;
    *G<u32>(0x5fd734) = 0;
    *G<u32>(0x5fd738) = 0;
    *G<u32>(0x5fd73c) = 0;
    *G<u8>(0x5fd740) = 0;
    *G<u32>(0x5fd744) = 0;
    *G<u8>(0x5fd748) = 0;
    return sub_321404(0x5fd704);
}

// 0x425068: machine-generated draft
GFUNC(0x425068, u32, sub_425068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abb10) = 0xffffffff;
    *G<u32>(0x5abb14) = 0xffffffff;
    *G<u32>(0x5abb18) = 0;
    *G<u32>(0x5abb1c) = 0;
    return 0x5abb18;
}

// 0x425094: machine-generated draft
GFUNC(0x425094, u32, sub_425094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524978) = 0xffffffff;
    *G<u32>(0x52497c) = 0xffffffff;
    *G<u32>(0x524980) = 0;
    *G<u32>(0x524984) = 0;
    return 0x524980;
}

// 0x4250c0: machine-generated draft
GFUNC(0x4250c0, u32, sub_4250C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52bf48) = 0xffffffff;
    *G<u32>(0x52bf4c) = 0xffffffff;
    *G<u32>(0x52bf50) = 0;
    *G<u32>(0x52bf54) = 0;
    return 0x52bf50;
}

// 0x4250ec: machine-generated draft
GFUNC(0x4250ec, u32, sub_4250EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4ec4d8) = 0xffffffff;
    *G<u32>(0x4ec4dc) = 0xffffffff;
    *G<u32>(0x4ec4e0) = 0;
    *G<u32>(0x4ec4e4) = 0;
    return 0x4ec4e0;
}

// 0x425118: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x425118, u32, sub_425118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d2c0) = 0;
    *G<u32>(0x54d2c4) = 0;
    return sub_321404(0x54d2c0);
}

// 0x425140: machine-generated draft
// not decompiled yet: sub_3200BC, sub_321404
GFUNC(0x425140, u32, sub_425140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x5fd8a0) = 0;
    t1 = (u32)sub_3200BC(0x5fd8a0, 0, 0, r3);
    *G<u32>(0x54d2d8) = 0;
    *G<u32>(0x54d2e0) = 0;
    *G<u8>(0x54d2e4) = 1;
    *G<u32>(0x54d2dc) = 0;
    return sub_321404(0x54d2dc);
}

// 0x4251d4: machine-generated draft
GFUNC(0x4251d4, u32, sub_4251D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab6d4) = 0;
    return 0x5ab6d4;
}

// 0x4251e8: machine-generated draft
GFUNC(0x4251e8, u32, sub_4251E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5410f0) = 0;
    *G<u32>(0x5410f4) = 0;
    *G<u32>(0x5410e8) = 0x5410f0;
    return 0x5410e8;
}

// 0x425208: machine-generated draft
GFUNC(0x425208, u32, sub_425208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540db0) = 0xffffffff;
    *G<u32>(0x540db4) = 0xffffffff;
    *G<u32>(0x540db8) = 0;
    *G<u32>(0x540dbc) = 0;
    return 0x540db8;
}

// 0x425234: machine-generated draft
GFUNC(0x425234, u32, sub_425234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540b58) = 0xffffffff;
    *G<u32>(0x540b5c) = 0xffffffff;
    *G<u32>(0x540b60) = 0;
    *G<u32>(0x540b64) = 0;
    return 0x540b60;
}

// 0x425260: machine-generated draft
GFUNC(0x425260, u32, sub_425260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c998) = 0xffffffff;
    *G<u32>(0x54c99c) = 0xffffffff;
    *G<u32>(0x54c9a0) = 0;
    *G<u32>(0x54c9a4) = 0;
    return 0x54c9a0;
}

// 0x42528c: machine-generated draft
// not decompiled yet: sub_310AA4, sub_310EC8, sub_31C7EC
GFUNC(0x42528c, u32, sub_42528C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31C7EC(0x5d54b0);
    *G<u8>(0x54c9b0) = 0;
    *G<u8>(0x54c9b1) = 2;
    *G<u8>(0x54c9b2) = 0xff;
    *G<u8>(0x54c9b3) = 0xff;
    *G<u32>(0x54c9b4) = 0;
    *G<u8>(0x54c9b8) = 0;
    *G<u8>(0x54c9b9) = 2;
    *G<u8>(0x54c9ba) = 0xff;
    *G<u8>(0x54c9bb) = 0xff;
    *G<u32>(0x54c9bc) = 0;
    *G<u8>(0x54c9c0) = 0;
    *G<u8>(0x54c9c1) = 1;
    *G<u8>(0x54c9c2) = 0xff;
    *G<u8>(0x54c9c3) = 0xff;
    *G<u32>(0x54c9c4) = 0;
    *G<u8>(0x54c9c8) = 0;
    *G<u8>(0x54c9c9) = 1;
    *G<u8>(0x54c9ca) = 0xff;
    *G<u8>(0x54c9cb) = 0xff;
    *G<u32>(0x54c9cc) = 0;
    *G<u32>(0x5e7d98) = 0;
    *G<u32>(0x5e7da4) = 0x140;
    *G<u32>(0x5e7d9c) = 0;
    *G<u32>(0x5e7da0) = 0xf0;
    *G<u8>(0x5e7da8) = 1;
    *G<u32>(0x5e7dac) = 0;
    *G<u32>(0x5e7db8) = 0x140;
    *G<u32>(0x5e7dbc) = 0x100;
    *G<u32>(0x5e7dc0) = 0x140;
    *G<u32>(0x5e7db0) = 0;
    *G<u32>(0x5e7db4) = 0xf0;
    t2 = (u32)sub_310EC8(0x5e7dc4);
    return sub_310AA4(0x5e7e44);
}

// 0x425378: machine-generated draft
GFUNC(0x425378, u32, sub_425378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540918) = 0xffffffff;
    *G<u32>(0x54091c) = 0xffffffff;
    *G<u32>(0x540920) = 0;
    *G<u32>(0x540924) = 0;
    return 0x540920;
}

// 0x4253a4: machine-generated draft
GFUNC(0x4253a4, u32, sub_4253A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540928) = 0xffffffff;
    *G<u32>(0x54092c) = 0xffffffff;
    *G<u32>(0x540930) = 0;
    *G<u32>(0x540934) = 0;
    return 0x540930;
}

// 0x4253d0: machine-generated draft
GFUNC(0x4253d0, u32, sub_4253D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54ca10) = 0xffffffff;
    *G<u32>(0x54ca14) = 0xffffffff;
    *G<u32>(0x54ca18) = 0;
    *G<u32>(0x54ca1c) = 0;
    return 0x54ca18;
}

// 0x4253fc: machine-generated draft
// not decompiled yet: sub_31C720, sub_321404
GFUNC(0x4253fc, u32, sub_4253FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x540ae8) = 0xffffffff;
    *G<u32>(0x540aec) = 0xffffffff;
    *G<u32>(0x540af0) = 0;
    *G<u32>(0x540af4) = 0;
    *G<u32>(0x5b90c0) = 8;
    *G<u32>(0x5b90c4) = 8;
    *G<u32>(0x5b90c8) = 0x100;
    *G<u32>(0x5b90cc) = 0x20;
    *G<u32>(0x5b90d0) = 0x20;
    *G<u32>(0x5b90d4) = 0x28;
    *G<u32>(0x5b90d8) = 0x20;
    *G<u32>(0x5b90dc) = 8;
    *G<u32>(0x5b90e0) = 8;
    *G<u32>(0x5b90e4) = 0x180;
    *G<u32>(0x5b90e8) = 0x100;
    *G<u32>(0x5b90ec) = 0x180;
    *G<u32>(0x5b90f0) = 0x100;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_31C720(0x5b90f4, 0, 0x4254a8, 9, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t1) = 0x4c8d40;
    *G<u8>(t1 + 0x40) = 0;
    return sub_321404(t1);
}

// 0x4254bc: machine-generated draft
GFUNC(0x4254bc, u32, sub_4254BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540c68) = 0x4254d4;
    *G<u32>(0x540c6c) = 0;
    return 0x540c68;
}

// 0x4254e0: machine-generated draft
// not decompiled yet: sub_31EFD8, sub_321404
GFUNC(0x4254e0, u32, sub_4254E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(0x59e978) = 0xffffffff;
    *G<u32>(0x59e97c) = 0xffffffff;
    *G<u32>(0x59e980) = 0;
    *G<u32>(0x59e984) = 0;
    *G<u32>(0x5fffcc) = 0;
    *G<u32>(0x5fffd0) = 0;
    *G<u32>(0x5fffd4) = 0;
    *G<u32>(0x5fffd8) = 0;
    *G<u32>(0x5fffdc) = 0;
    t1 = *G<u32>(0x4cd850);
    *G<u32>(0x5fffc8) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>(0x5fffc8 + t2) = *G<u32>(0x4cd85c);
    t4 = (u32)sub_31EFD8(0x5fffe0);
    return sub_321404(t4);
}

// 0x42557c: machine-generated draft
// not decompiled yet: sub_321404, sub_357E80, sub_35A2D0
GFUNC(0x42557c, u32, sub_42557C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_357E80(0x5fa9e8, 0x54cbc0, 0);
    t2 = (u32)sub_35A2D0(0x5fa9f4);
    return sub_321404(t2);
}

// 0x4255cc: machine-generated draft
GFUNC(0x4255cc, u32, sub_4255CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e6490) = 0xffffffff;
    *G<u32>(0x4e6494) = 0xffffffff;
    *G<u32>(0x4e6498) = 0;
    *G<u32>(0x4e649c) = 0;
    return 0x4e6498;
}

// 0x4255f8: machine-generated draft
GFUNC(0x4255f8, u32, sub_4255F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e64a8) = 0xffffffff;
    *G<u32>(0x4e64ac) = 0xffffffff;
    *G<u32>(0x4e64b0) = 0;
    *G<u32>(0x4e64b4) = 0;
    return 0x4e64b0;
}

// 0x425624: machine-generated draft
GFUNC(0x425624, u32, sub_425624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51d4b0) = 0xffffffff;
    *G<u32>(0x51d4b4) = 0xffffffff;
    *G<u32>(0x51d4b8) = 0;
    *G<u32>(0x51d4bc) = 0;
    return 0x51d4b8;
}

// 0x425650: machine-generated draft
GFUNC(0x425650, u32, sub_425650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x520388) = 0xffffffff;
    *G<u32>(0x52038c) = 0xffffffff;
    *G<u32>(0x520390) = 0;
    *G<u32>(0x520394) = 0;
    return 0x520390;
}

// 0x42567c: machine-generated draft
GFUNC(0x42567c, u32, sub_42567C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x5203a8) = 0xffffffff;
    *G<u32>(0x5203ac) = 0xffffffff;
    *G<u32>(0x5203b0) = 0;
    *G<u32>(0x5203b4) = 0;
    *G<u32>(0x5203c8) = *G<u32>(0x49afb8);
    *G<u32>(0x5203e4) = *G<u32>(0x49afbc);
    *G<u32>(0x520400) = *G<u32>(0x49afc0);
    *G<u32>(0x52041c) = *G<u32>(0x49afc4);
    *G<u32>(0x520438) = *G<u32>(0x49afc8);
    *G<u32>(0x520454) = *G<u32>(0x49afcc);
    *G<u32>(0x520470) = *G<u32>(0x49afd0);
    *G<u32>(0x52048c) = *G<u32>(0x49afd4);
    *G<u32>(0x5204a8) = *G<u32>(0x49afd8);
    *G<u32>(0x5204c4) = *G<u32>(0x49afdc);
    *G<u32>(0x5204e0) = *G<u32>(0x49afe0);
    *G<u32>(0x5204fc) = *G<u32>(0x49afe4);
    *G<u32>(0x520518) = *G<u32>(0x49afe8);
    *G<u32>(0x520534) = *G<u32>(0x49afec);
    *G<u32>(0x520550) = *G<u32>(0x49aff0);
    *G<u32>(0x52056c) = *G<u32>(0x49aff4);
    *G<u32>(0x520588) = *G<u32>(0x49aff8);
    *G<u32>(0x5205a4) = *G<u32>(0x49affc);
    *G<u32>(0x5205c0) = *G<u32>(0x49b000);
    *G<u32>(0x5205dc) = *G<u32>(0x49b004);
    *G<u32>(0x5205f8) = *G<u32>(0x49b008);
    *G<u32>(0x520614) = *G<u32>(0x49b00c);
    *G<u32>(0x520630) = *G<u32>(0x49b010);
    *G<u32>(0x52064c) = *G<u32>(0x49b014);
    *G<u32>(0x520668) = *G<u32>(0x49b018);
    *G<u32>(0x520684) = *G<u32>(0x49b01c);
    *G<u32>(0x5206a0) = *G<u32>(0x49b020);
    *G<u32>(0x5206bc) = *G<u32>(0x49b024);
    *G<u32>(0x5206d8) = *G<u32>(0x49b028);
    *G<u32>(0x5206f4) = *G<u32>(0x49b02c);
    *G<u32>(0x520710) = *G<u32>(0x49b030);
    *G<u32>(0x52072c) = *G<u32>(0x49b034);
    *G<u32>(0x520748) = *G<u32>(0x49b038);
    *G<u32>(0x520764) = *G<u32>(0x49b03c);
    *G<u32>(0x520780) = *G<u32>(0x49b040);
    *G<u32>(0x52079c) = *G<u32>(0x49b044);
    *G<u32>(0x5207b8) = *G<u32>(0x49b048);
    *G<u32>(0x5207d4) = *G<u32>(0x49b04c);
    *G<u32>(0x5207f0) = *G<u32>(0x49b050);
    *G<u32>(0x52080c) = *G<u32>(0x49b054);
    *G<u32>(0x520828) = *G<u32>(0x49b058);
    *G<u32>(0x520844) = *G<u32>(0x49b05c);
    *G<u32>(0x520860) = *G<u32>(0x49b060);
    *G<u32>(0x52087c) = *G<u32>(0x49b064);
    *G<u32>(0x520898) = *G<u32>(0x49b068);
    *G<u32>(0x5208b4) = *G<u32>(0x49b06c);
    *G<u32>(0x5208d0) = *G<u32>(0x49b070);
    *G<u32>(0x5208ec) = *G<u32>(0x49b074);
    *G<u32>(0x520908) = *G<u32>(0x49b078);
    *G<u32>(0x520924) = *G<u32>(0x49b07c);
    *G<u32>(0x520940) = *G<u32>(0x49b080);
    *G<u32>(0x52095c) = *G<u32>(0x49b084);
    *G<u32>(0x520978) = *G<u32>(0x49b088);
    *G<u32>(0x520994) = *G<u32>(0x49b08c);
    *G<u32>(0x5209b0) = *G<u32>(0x49b090);
    *G<u32>(0x5209cc) = *G<u32>(0x49b094);
    *G<u32>(0x5209e8) = *G<u32>(0x49b098);
    *G<u32>(0x520a04) = *G<u32>(0x49b09c);
    *G<u32>(0x520a20) = *G<u32>(0x49b0a0);
    *G<u32>(0x520a3c) = *G<u32>(0x49b0a4);
    *G<u32>(0x520a58) = *G<u32>(0x49b0a8);
    *G<u32>(0x520a74) = *G<u32>(0x49b0ac);
    *G<u32>(0x520a90) = *G<u32>(0x49b0b0);
    *G<u32>(0x520aac) = *G<u32>(0x49b0b4);
    *G<u32>(0x520ac8) = *G<u32>(0x49b0b8);
    *G<u32>(0x520ae4) = *G<u32>(0x49b0bc);
    *G<u32>(0x520b00) = *G<u32>(0x49b0c0);
    *G<u32>(0x520b1c) = *G<u32>(0x49b0c4);
    *G<u32>(0x520b38) = *G<u32>(0x49b0c8);
    *G<u32>(0x520b54) = *G<u32>(0x49b0cc);
    *G<u32>(0x520b70) = *G<u32>(0x49b0d0);
    *G<u32>(0x520b8c) = *G<u32>(0x49b0d4);
    *G<u32>(0x520ba8) = *G<u32>(0x49b0d8);
    *G<u32>(0x520bc4) = *G<u32>(0x49b0dc);
    *G<u32>(0x520be0) = *G<u32>(0x49b0e0);
    *G<u32>(0x520bfc) = *G<u32>(0x49b0e4);
    *G<u32>(0x520c18) = *G<u32>(0x49b0e8);
    *G<u32>(0x520c34) = *G<u32>(0x49b0ec);
    *G<u32>(0x520c50) = *G<u32>(0x49b0f0);
    *G<u32>(0x520c6c) = *G<u32>(0x49b0f4);
    *G<u32>(0x520c88) = *G<u32>(0x49b0f8);
    *G<u32>(0x520ca4) = *G<u32>(0x49b0fc);
    *G<u32>(0x520cc0) = *G<u32>(0x49b100);
    *G<u32>(0x520cdc) = *G<u32>(0x49b104);
    *G<u32>(0x520cf8) = *G<u32>(0x49b108);
    *G<u32>(0x520d14) = *G<u32>(0x49b10c);
    *G<u32>(0x520d30) = *G<u32>(0x49b110);
    *G<u32>(0x520d4c) = *G<u32>(0x49b114);
    *G<u32>(0x520d68) = *G<u32>(0x49b118);
    *G<u32>(0x520d84) = *G<u32>(0x49b11c);
    *G<u32>(0x520da0) = *G<u32>(0x49b120);
    *G<u32>(0x520dbc) = *G<u32>(0x49b124);
    *G<u32>(0x520dd8) = *G<u32>(0x49b128);
    *G<u32>(0x520df4) = *G<u32>(0x49b12c);
    *G<u32>(0x520e10) = *G<u32>(0x49b130);
    *G<u32>(0x520e2c) = *G<u32>(0x49b134);
    *G<u32>(0x520e48) = *G<u32>(0x49b138);
    *G<u32>(0x520e64) = *G<u32>(0x49b13c);
    *G<u32>(0x520e80) = *G<u32>(0x49b140);
    *G<u32>(0x520e9c) = *G<u32>(0x49b144);
    *G<u32>(0x520eb8) = *G<u32>(0x49b148);
    *G<u32>(0x520ed4) = *G<u32>(0x49b14c);
    *G<u32>(0x520ef0) = *G<u32>(0x49b150);
    *G<u32>(0x520f0c) = *G<u32>(0x49b154);
    *G<u32>(0x520f28) = *G<u32>(0x49b158);
    *G<u32>(0x520f44) = *G<u32>(0x49b15c);
    *G<u32>(0x520f60) = *G<u32>(0x49b160);
    *G<u32>(0x520f7c) = *G<u32>(0x49b164);
    *G<u32>(0x520f98) = *G<u32>(0x49b168);
    *G<u32>(0x520fb4) = *G<u32>(0x49b16c);
    *G<u32>(0x520fd0) = *G<u32>(0x49b170);
    *G<u32>(0x520fec) = *G<u32>(0x49b174);
    *G<u32>(0x521008) = *G<u32>(0x49b178);
    *G<u32>(0x521024) = *G<u32>(0x49b17c);
    *G<u32>(0x521040) = *G<u32>(0x49b180);
    *G<u32>(0x52105c) = *G<u32>(0x49b184);
    *G<u32>(0x521078) = *G<u32>(0x49b188);
    *G<u32>(0x521094) = *G<u32>(0x49b18c);
    *G<u32>(0x5210b0) = *G<u32>(0x49b190);
    *G<u32>(0x5210cc) = *G<u32>(0x49b194);
    *G<u32>(0x5210e8) = *G<u32>(0x49b198);
    *G<u32>(0x521104) = *G<u32>(0x49b19c);
    *G<u32>(0x521120) = *G<u32>(0x49b1a0);
    *G<u32>(0x52113c) = *G<u32>(0x49b1a4);
    *G<u32>(0x521158) = *G<u32>(0x49b1a8);
    *G<u32>(0x521174) = *G<u32>(0x49b1ac);
    *G<u32>(0x521190) = *G<u32>(0x49b1b0);
    *G<u32>(0x5211ac) = *G<u32>(0x49b1b4);
    *G<u32>(0x5211c8) = *G<u32>(0x49b1b8);
    *G<u32>(0x5211e4) = *G<u32>(0x49b1bc);
    *G<u32>(0x521200) = *G<u32>(0x49b1c0);
    *G<u32>(0x52121c) = *G<u32>(0x49b1c4);
    *G<u32>(0x521238) = *G<u32>(0x49b1c8);
    *G<u32>(0x521254) = *G<u32>(0x49b1cc);
    *G<u32>(0x521270) = *G<u32>(0x49b1d0);
    *G<u32>(0x52128c) = *G<u32>(0x49b1d4);
    *G<u32>(0x5212a8) = *G<u32>(0x49b1d8);
    *G<u32>(0x5212c4) = *G<u32>(0x49b1dc);
    *G<u32>(0x5212e0) = *G<u32>(0x49b1e0);
    *G<u32>(0x5212fc) = *G<u32>(0x49b1e4);
    *G<u32>(0x521318) = *G<u32>(0x49b1e8);
    *G<u32>(0x521334) = *G<u32>(0x49b1ec);
    *G<u32>(0x521350) = *G<u32>(0x49b1f0);
    *G<u32>(0x52136c) = *G<u32>(0x49b1f4);
    *G<u32>(0x521388) = *G<u32>(0x49b1f8);
    *G<u32>(0x5213a4) = *G<u32>(0x49b1fc);
    *G<u32>(0x5213c0) = *G<u32>(0x49b200);
    *G<u32>(0x5213dc) = *G<u32>(0x49b204);
    *G<u32>(0x5213f8) = *G<u32>(0x49b208);
    *G<u32>(0x521414) = *G<u32>(0x49b20c);
    *G<u32>(0x521430) = *G<u32>(0x49b210);
    *G<u32>(0x52144c) = *G<u32>(0x49b214);
    *G<u32>(0x521468) = *G<u32>(0x49b218);
    *G<u32>(0x521484) = *G<u32>(0x49b21c);
    *G<u32>(0x5214a0) = *G<u32>(0x49b220);
    *G<u32>(0x5214bc) = *G<u32>(0x49b224);
    *G<u32>(0x5214d8) = *G<u32>(0x49b228);
    *G<u32>(0x5214f4) = *G<u32>(0x49b22c);
    *G<u32>(0x521510) = *G<u32>(0x49b230);
    *G<u32>(0x52152c) = *G<u32>(0x49b234);
    *G<u32>(0x521548) = *G<u32>(0x49b238);
    *G<u32>(0x521564) = *G<u32>(0x49b23c);
    *G<u32>(0x521580) = *G<u32>(0x49b240);
    *G<u32>(0x52159c) = *G<u32>(0x49b244);
    *G<u32>(0x5215b8) = *G<u32>(0x49b248);
    *G<u32>(0x5215d4) = *G<u32>(0x49b24c);
    *G<u32>(0x5215f0) = *G<u32>(0x49b250);
    *G<u32>(0x52160c) = *G<u32>(0x49b254);
    *G<u32>(0x521628) = *G<u32>(0x49b258);
    *G<u32>(0x521644) = *G<u32>(0x49b25c);
    *G<u32>(0x521660) = *G<u32>(0x49b260);
    *G<u32>(0x52167c) = *G<u32>(0x49b264);
    *G<u32>(0x521698) = *G<u32>(0x49b268);
    *G<u32>(0x5216b4) = *G<u32>(0x49b26c);
    *G<u32>(0x5216d0) = *G<u32>(0x49b270);
    *G<u32>(0x5216ec) = *G<u32>(0x49b274);
    *G<u32>(0x521708) = *G<u32>(0x49b278);
    *G<u32>(0x521724) = *G<u32>(0x49b27c);
    *G<u32>(0x521740) = *G<u32>(0x49b280);
    *G<u32>(0x52175c) = *G<u32>(0x49b284);
    *G<u32>(0x521778) = *G<u32>(0x49b288);
    *G<u32>(0x521794) = *G<u32>(0x49b28c);
    *G<u32>(0x5217b0) = *G<u32>(0x49b290);
    *G<u32>(0x5217cc) = *G<u32>(0x49b294);
    *G<u32>(0x5217e8) = *G<u32>(0x49b298);
    *G<u32>(0x521804) = *G<u32>(0x49b29c);
    *G<u32>(0x521820) = *G<u32>(0x49b2a0);
    *G<u32>(0x52183c) = *G<u32>(0x49b2a4);
    *G<u32>(0x521858) = *G<u32>(0x49b2a8);
    *G<u32>(0x521874) = *G<u32>(0x49b2ac);
    *G<u32>(0x521890) = *G<u32>(0x49b2b0);
    *G<u32>(0x5218ac) = *G<u32>(0x49b2b4);
    *G<u32>(0x5218c8) = *G<u32>(0x49b2b8);
    *G<u32>(0x5218e4) = *G<u32>(0x49b2bc);
    *G<u32>(0x521900) = *G<u32>(0x49b2c0);
    *G<u32>(0x52191c) = *G<u32>(0x49b2c4);
    *G<u32>(0x521938) = *G<u32>(0x49b2c8);
    *G<u32>(0x521954) = *G<u32>(0x49b2cc);
    *G<u32>(0x521970) = *G<u32>(0x49b2d0);
    *G<u32>(0x52198c) = *G<u32>(0x49b2d4);
    *G<u32>(0x5219a8) = *G<u32>(0x49b2d8);
    *G<u32>(0x5219c4) = *G<u32>(0x49b2dc);
    *G<u32>(0x5219e0) = *G<u32>(0x49b2e0);
    *G<u32>(0x5219fc) = *G<u32>(0x49b2e4);
    t205 = *G<u32>(0x49b2e8);
    *G<u32>(0x521a18) = t205;
    return t205;
}

// 0x425df8: machine-generated draft
GFUNC(0x425df8, u32, sub_425DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x504490) = *G<u32>(0x496740);
    *G<u32>(0x5044ac) = *G<u32>(0x496744);
    *G<u32>(0x5044c8) = *G<u32>(0x496748);
    *G<u32>(0x5044e4) = *G<u32>(0x49674c);
    *G<u32>(0x504500) = *G<u32>(0x496750);
    *G<u32>(0x50451c) = *G<u32>(0x496754);
    *G<u32>(0x504538) = *G<u32>(0x496758);
    *G<u32>(0x504554) = *G<u32>(0x49675c);
    *G<u32>(0x504570) = *G<u32>(0x496760);
    *G<u32>(0x50458c) = *G<u32>(0x496764);
    *G<u32>(0x5045a8) = *G<u32>(0x496768);
    *G<u32>(0x5045c4) = *G<u32>(0x49676c);
    *G<u32>(0x5045e0) = *G<u32>(0x496770);
    *G<u32>(0x5045fc) = *G<u32>(0x496774);
    *G<u32>(0x504618) = *G<u32>(0x496778);
    *G<u32>(0x504634) = *G<u32>(0x49677c);
    *G<u32>(0x504650) = *G<u32>(0x496780);
    *G<u32>(0x50466c) = *G<u32>(0x496784);
    *G<u32>(0x504688) = *G<u32>(0x496788);
    *G<u32>(0x5046a4) = *G<u32>(0x49678c);
    *G<u32>(0x5046c0) = *G<u32>(0x496790);
    *G<u32>(0x5046dc) = *G<u32>(0x496794);
    *G<u32>(0x5046f8) = *G<u32>(0x496798);
    *G<u32>(0x504714) = *G<u32>(0x49679c);
    *G<u32>(0x504730) = *G<u32>(0x4967a0);
    *G<u32>(0x50474c) = *G<u32>(0x4967a4);
    *G<u32>(0x504768) = *G<u32>(0x4967a8);
    *G<u32>(0x504784) = *G<u32>(0x4967ac);
    *G<u32>(0x5047a0) = *G<u32>(0x4967b0);
    *G<u32>(0x5047bc) = *G<u32>(0x4967b4);
    *G<u32>(0x5047d8) = *G<u32>(0x4967b8);
    *G<u32>(0x5047f4) = *G<u32>(0x4967bc);
    *G<u32>(0x504810) = *G<u32>(0x4967c0);
    *G<u32>(0x50482c) = *G<u32>(0x4967c4);
    *G<u32>(0x504848) = *G<u32>(0x4967c8);
    *G<u32>(0x504864) = *G<u32>(0x4967cc);
    *G<u32>(0x504880) = *G<u32>(0x4967d0);
    *G<u32>(0x50489c) = *G<u32>(0x4967d4);
    *G<u32>(0x5048b8) = *G<u32>(0x4967d8);
    *G<u32>(0x5048d4) = *G<u32>(0x4967dc);
    *G<u32>(0x5048f0) = *G<u32>(0x4967e0);
    *G<u32>(0x50490c) = *G<u32>(0x4967e4);
    *G<u32>(0x504928) = *G<u32>(0x4967e8);
    *G<u32>(0x504944) = *G<u32>(0x4967ec);
    *G<u32>(0x504960) = *G<u32>(0x4967f0);
    *G<u32>(0x50497c) = *G<u32>(0x4967f4);
    *G<u32>(0x504998) = *G<u32>(0x4967f8);
    *G<u32>(0x5049b4) = *G<u32>(0x4967fc);
    *G<u32>(0x5049d0) = *G<u32>(0x496800);
    *G<u32>(0x5049ec) = *G<u32>(0x496804);
    *G<u32>(0x504a08) = *G<u32>(0x496808);
    *G<u32>(0x504a24) = *G<u32>(0x49680c);
    *G<u32>(0x504a40) = *G<u32>(0x496810);
    *G<u32>(0x504a5c) = *G<u32>(0x496814);
    *G<u32>(0x504a78) = *G<u32>(0x496818);
    *G<u32>(0x504a94) = *G<u32>(0x49681c);
    *G<u32>(0x504ab0) = *G<u32>(0x496820);
    *G<u32>(0x504acc) = *G<u32>(0x496824);
    *G<u32>(0x504ae8) = *G<u32>(0x496828);
    *G<u32>(0x504b04) = *G<u32>(0x49682c);
    *G<u32>(0x504b20) = *G<u32>(0x496830);
    *G<u32>(0x504b3c) = *G<u32>(0x496834);
    *G<u32>(0x504b58) = *G<u32>(0x496838);
    *G<u32>(0x504b74) = *G<u32>(0x49683c);
    *G<u32>(0x504b90) = *G<u32>(0x496840);
    *G<u32>(0x504bac) = *G<u32>(0x496844);
    *G<u32>(0x504bc8) = *G<u32>(0x496848);
    *G<u32>(0x504be4) = *G<u32>(0x49684c);
    *G<u32>(0x504c00) = *G<u32>(0x496850);
    *G<u32>(0x504c1c) = *G<u32>(0x496854);
    *G<u32>(0x504c38) = *G<u32>(0x496858);
    *G<u32>(0x504c54) = *G<u32>(0x49685c);
    *G<u32>(0x504c70) = *G<u32>(0x496860);
    *G<u32>(0x504c8c) = *G<u32>(0x496864);
    *G<u32>(0x504ca8) = *G<u32>(0x496868);
    *G<u32>(0x504cc4) = *G<u32>(0x49686c);
    *G<u32>(0x504ce0) = *G<u32>(0x496870);
    *G<u32>(0x504cfc) = *G<u32>(0x496874);
    *G<u32>(0x504d18) = *G<u32>(0x496878);
    *G<u32>(0x504d34) = *G<u32>(0x49687c);
    *G<u32>(0x504d50) = *G<u32>(0x496880);
    *G<u32>(0x504d6c) = *G<u32>(0x496884);
    *G<u32>(0x504d88) = *G<u32>(0x496888);
    *G<u32>(0x504da4) = *G<u32>(0x49688c);
    *G<u32>(0x504dc0) = *G<u32>(0x496890);
    *G<u32>(0x504ddc) = *G<u32>(0x496894);
    *G<u32>(0x504df8) = *G<u32>(0x496898);
    *G<u32>(0x504e14) = *G<u32>(0x49689c);
    *G<u32>(0x504e30) = *G<u32>(0x4968a0);
    *G<u32>(0x504e4c) = *G<u32>(0x4968a4);
    *G<u32>(0x504e68) = *G<u32>(0x4968a8);
    *G<u32>(0x504e84) = *G<u32>(0x4968ac);
    *G<u32>(0x504ea0) = *G<u32>(0x4968b0);
    *G<u32>(0x504ebc) = *G<u32>(0x4968b4);
    *G<u32>(0x504ed8) = *G<u32>(0x4968b8);
    *G<u32>(0x504ef4) = *G<u32>(0x4968bc);
    *G<u32>(0x504f10) = *G<u32>(0x4968c0);
    *G<u32>(0x504f2c) = *G<u32>(0x4968c4);
    *G<u32>(0x504f48) = *G<u32>(0x4968c8);
    *G<u32>(0x504f64) = *G<u32>(0x4968cc);
    *G<u32>(0x504f80) = *G<u32>(0x4968d0);
    *G<u32>(0x504f9c) = *G<u32>(0x4968d4);
    *G<u32>(0x504fb8) = *G<u32>(0x4968d8);
    *G<u32>(0x504fd4) = *G<u32>(0x4968dc);
    *G<u32>(0x504ff0) = *G<u32>(0x4968e0);
    *G<u32>(0x50500c) = *G<u32>(0x4968e4);
    *G<u32>(0x505028) = *G<u32>(0x4968e8);
    *G<u32>(0x505044) = *G<u32>(0x4968ec);
    *G<u32>(0x505060) = *G<u32>(0x4968f0);
    *G<u32>(0x50507c) = *G<u32>(0x4968f4);
    *G<u32>(0x505098) = *G<u32>(0x4968f8);
    *G<u32>(0x5050b4) = *G<u32>(0x4968fc);
    *G<u32>(0x5050d0) = *G<u32>(0x496900);
    *G<u32>(0x5050ec) = *G<u32>(0x496904);
    *G<u32>(0x505108) = *G<u32>(0x496908);
    *G<u32>(0x505124) = *G<u32>(0x49690c);
    *G<u32>(0x505140) = *G<u32>(0x496910);
    *G<u32>(0x50515c) = *G<u32>(0x496914);
    *G<u32>(0x505178) = *G<u32>(0x496918);
    *G<u32>(0x505194) = *G<u32>(0x49691c);
    *G<u32>(0x5051b0) = *G<u32>(0x496920);
    *G<u32>(0x5051cc) = *G<u32>(0x496924);
    *G<u32>(0x5051e8) = *G<u32>(0x496928);
    *G<u32>(0x505204) = *G<u32>(0x49692c);
    *G<u32>(0x505220) = *G<u32>(0x496930);
    *G<u32>(0x50523c) = *G<u32>(0x496934);
    *G<u32>(0x505258) = *G<u32>(0x496938);
    *G<u32>(0x505274) = *G<u32>(0x49693c);
    *G<u32>(0x505290) = *G<u32>(0x496940);
    *G<u32>(0x5052ac) = *G<u32>(0x496944);
    *G<u32>(0x5052c8) = *G<u32>(0x496948);
    *G<u32>(0x5052e4) = *G<u32>(0x49694c);
    *G<u32>(0x505300) = *G<u32>(0x496950);
    *G<u32>(0x50531c) = *G<u32>(0x496954);
    *G<u32>(0x505338) = *G<u32>(0x496958);
    *G<u32>(0x505354) = *G<u32>(0x49695c);
    *G<u32>(0x505370) = *G<u32>(0x496960);
    *G<u32>(0x50538c) = *G<u32>(0x496964);
    *G<u32>(0x5053a8) = *G<u32>(0x496968);
    *G<u32>(0x5053c4) = *G<u32>(0x49696c);
    *G<u32>(0x5053e0) = *G<u32>(0x496970);
    *G<u32>(0x5053fc) = *G<u32>(0x496974);
    *G<u32>(0x505418) = *G<u32>(0x496978);
    *G<u32>(0x505434) = *G<u32>(0x49697c);
    *G<u32>(0x505450) = *G<u32>(0x496980);
    *G<u32>(0x50546c) = *G<u32>(0x496984);
    *G<u32>(0x505488) = *G<u32>(0x496988);
    *G<u32>(0x5054a4) = *G<u32>(0x49698c);
    *G<u32>(0x5054c0) = *G<u32>(0x496990);
    *G<u32>(0x5054dc) = *G<u32>(0x496994);
    *G<u32>(0x5054f8) = *G<u32>(0x496998);
    *G<u32>(0x505514) = *G<u32>(0x49699c);
    *G<u32>(0x505530) = *G<u32>(0x4969a0);
    *G<u32>(0x50554c) = *G<u32>(0x4969a4);
    *G<u32>(0x505568) = *G<u32>(0x4969a8);
    *G<u32>(0x505584) = *G<u32>(0x4969ac);
    *G<u32>(0x5055a0) = *G<u32>(0x4969b0);
    *G<u32>(0x5055bc) = *G<u32>(0x4969b4);
    *G<u32>(0x5055d8) = *G<u32>(0x4969b8);
    *G<u32>(0x5055f4) = *G<u32>(0x4969bc);
    *G<u32>(0x505610) = *G<u32>(0x4969c0);
    *G<u32>(0x50562c) = *G<u32>(0x4969c4);
    *G<u32>(0x505648) = *G<u32>(0x4969c8);
    *G<u32>(0x505664) = *G<u32>(0x4969cc);
    *G<u32>(0x505680) = *G<u32>(0x4969d0);
    *G<u32>(0x50569c) = *G<u32>(0x4969d4);
    *G<u32>(0x5056b8) = *G<u32>(0x4969d8);
    *G<u32>(0x5056d4) = *G<u32>(0x4969dc);
    *G<u32>(0x5056f0) = *G<u32>(0x4969e0);
    *G<u32>(0x50570c) = *G<u32>(0x4969e4);
    *G<u32>(0x505728) = *G<u32>(0x4969e8);
    *G<u32>(0x505744) = *G<u32>(0x4969ec);
    *G<u32>(0x505760) = *G<u32>(0x4969f0);
    *G<u32>(0x50577c) = *G<u32>(0x4969f4);
    *G<u32>(0x505798) = *G<u32>(0x4969f8);
    *G<u32>(0x5057b4) = *G<u32>(0x4969fc);
    *G<u32>(0x5057d0) = *G<u32>(0x496a00);
    *G<u32>(0x5057ec) = *G<u32>(0x496a04);
    *G<u32>(0x505808) = *G<u32>(0x496a08);
    *G<u32>(0x505824) = *G<u32>(0x496a0c);
    *G<u32>(0x505840) = *G<u32>(0x496a10);
    *G<u32>(0x50585c) = *G<u32>(0x496a14);
    *G<u32>(0x505878) = *G<u32>(0x496a18);
    *G<u32>(0x505894) = *G<u32>(0x496a1c);
    *G<u32>(0x5058b0) = *G<u32>(0x496a20);
    *G<u32>(0x5058cc) = *G<u32>(0x496a24);
    *G<u32>(0x5058e8) = *G<u32>(0x496a28);
    *G<u32>(0x505904) = *G<u32>(0x496a2c);
    *G<u32>(0x505920) = *G<u32>(0x496a30);
    *G<u32>(0x50593c) = *G<u32>(0x496a34);
    *G<u32>(0x505958) = *G<u32>(0x496a38);
    *G<float>(0x505974) = *G<float>(0x496a3c);
    *G<u32>(0x505990) = *G<u32>(0x496a40);
    *G<u32>(0x5059ac) = *G<u32>(0x496a44);
    *G<u32>(0x5059c8) = *G<u32>(0x496a48);
    *G<u32>(0x5059e4) = *G<u32>(0x496a4c);
    *G<u32>(0x505a00) = *G<u32>(0x496a50);
    *G<u32>(0x505a1c) = *G<u32>(0x496a54);
    *G<u32>(0x505a38) = *G<u32>(0x496a58);
    *G<u32>(0x505a54) = *G<u32>(0x496a5c);
    *G<u32>(0x505a70) = *G<u32>(0x496a60);
    *G<u32>(0x505a8c) = *G<u32>(0x496a64);
    *G<u32>(0x505aa8) = *G<u32>(0x496a68);
    *G<u32>(0x505ac4) = *G<u32>(0x496a6c);
    *G<u32>(0x505ae0) = *G<u32>(0x496a70);
    *G<u32>(0x504470) = 0xffffffff;
    *G<u32>(0x504474) = 0xffffffff;
    *G<u32>(0x504478) = 0;
    *G<u32>(0x50447c) = 0;
    return 0x504478;
}

// 0x426198: machine-generated draft
EXTRA_RESULTS(0x426198, 2)
GFUNC(0x426198, u32, sub_426198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u32>(r1 + 0x32c) = r12;
    *G<u32>(r2 + 0x48) = *G<u32>(r0 + 0x98);
    *G<u32>(r2 + 0x64) = *G<u32>(r0 + 0x9c);
    *G<u32>(r2 + 0x80) = *G<u32>(r0 + 0xa0);
    *G<u32>(r2 + 0x9c) = *G<u32>(r0 + 0xa4);
    *G<u32>(r2 + 0xb8) = *G<u32>(r0 + 0xa8);
    *G<u32>(r2 + 0xd4) = *G<u32>(r0 + 0xac);
    *G<u32>(r2 + 0xf0) = *G<u32>(r0 + 0xb0);
    *G<u32>(r3 + 0xc0c) = *G<u32>(r0 + 0xb4);
    *G<u32>(r3 + 0xc28) = *G<u32>(r0 + 0xb8);
    *G<u32>(r3 + 0xc44) = *G<u32>(r0 + 0xbc);
    *G<u32>(r3 + 0xc60) = *G<u32>(r0 + 0xc0);
    *G<u32>(r3 + 0xc7c) = *G<u32>(r0 + 0xc4);
    *G<u32>(r3 + 0xc98) = *G<u32>(r0 + 0xc8);
    *G<u32>(r3 + 0xcb4) = *G<u32>(r0 + 0xcc);
    *G<u32>(r3 + 0xcd0) = *G<u32>(r0 + 0xd0);
    *G<u32>(r3 + 0xcec) = *G<u32>(r0 + 0xd4);
    *G<u32>(r3 + 0xd08) = *G<u32>(r0 + 0xd8);
    *G<u32>(r3 + 0xd24) = *G<u32>(r0 + 0xdc);
    *G<u32>(r3 + 0xd40) = *G<u32>(r0 + 0xe0);
    *G<u32>(r3 + 0xd5c) = *G<u32>(r0 + 0xe4);
    *G<u32>(r3 + 0xd78) = *G<u32>(r0 + 0xe8);
    *G<u32>(r3 + 0xd94) = *G<u32>(r0 + 0xec);
    *G<u32>(r3 + 0xdb0) = *G<u32>(r0 + 0xf0);
    *G<u32>(r3 + 0xdcc) = *G<u32>(r0 + 0xf4);
    *G<u32>(r3 + 0xde8) = *G<u32>(r0 + 0xf8);
    *G<u32>(r3 + 0xe04) = *G<u32>(0x49693c);
    *G<u32>(r3 + 0xe20) = *G<u32>(0x496940);
    *G<u32>(r3 + 0xe3c) = *G<u32>(0x496944);
    *G<u32>(r3 + 0xe58) = *G<u32>(0x496948);
    *G<u32>(r3 + 0xe74) = *G<u32>(0x49694c);
    *G<u32>(r3 + 0xe90) = *G<u32>(0x496950);
    *G<u32>(r3 + 0xeac) = *G<u32>(0x496954);
    *G<u32>(r3 + 0xec8) = *G<u32>(0x496958);
    *G<u32>(r3 + 0xee4) = *G<u32>(0x49695c);
    *G<u32>(r3 + 0xf00) = *G<u32>(0x496960);
    *G<u32>(r3 + 0xf1c) = *G<u32>(0x496964);
    *G<u32>(r3 + 0xf38) = *G<u32>(0x496968);
    *G<u32>(r3 + 0xf54) = *G<u32>(0x49696c);
    *G<u32>(r3 + 0xf70) = *G<u32>(0x496970);
    *G<u32>(r3 + 0xf8c) = *G<u32>(0x496974);
    *G<u32>(r3 + 0xfa8) = *G<u32>(0x496978);
    *G<u32>(r3 + 0xfc4) = *G<u32>(0x49697c);
    *G<u32>(r3 + 0xfe0) = *G<u32>(0x496980);
    *G<u32>(r3 + 0xffc) = *G<u32>(0x496984);
    *G<u32>(r3 + 0x1018) = *G<u32>(0x496988);
    *G<u32>(r3 + 0x1034) = *G<u32>(0x49698c);
    *G<u32>(r3 + 0x1050) = *G<u32>(0x496990);
    *G<u32>(r3 + 0x106c) = *G<u32>(0x496994);
    *G<u32>(r3 + 0x1088) = *G<u32>(0x496998);
    *G<u32>(r3 + 0x10a4) = *G<u32>(0x49699c);
    *G<u32>(r3 + 0x10c0) = *G<u32>(0x4969a0);
    *G<u32>(r3 + 0x10dc) = *G<u32>(0x4969a4);
    *G<u32>(r3 + 0x10f8) = *G<u32>(0x4969a8);
    *G<u32>(r3 + 0x1114) = *G<u32>(0x4969ac);
    *G<u32>(r3 + 0x1130) = *G<u32>(0x4969b0);
    *G<u32>(r3 + 0x114c) = *G<u32>(0x4969b4);
    *G<u32>(r3 + 0x1168) = *G<u32>(0x4969b8);
    *G<u32>(r3 + 0x1184) = *G<u32>(0x4969bc);
    *G<u32>(r3 + 0x11a0) = *G<u32>(0x4969c0);
    *G<u32>(r3 + 0x11bc) = *G<u32>(0x4969c4);
    *G<u32>(r3 + 0x11d8) = *G<u32>(0x4969c8);
    *G<u32>(r3 + 0x11f4) = *G<u32>(0x4969cc);
    *G<u32>(r3 + 0x1210) = *G<u32>(0x4969d0);
    *G<u32>(r3 + 0x122c) = *G<u32>(0x4969d4);
    *G<u32>(r3 + 0x1248) = *G<u32>(0x4969d8);
    *G<u32>(r3 + 0x1264) = *G<u32>(0x4969dc);
    *G<u32>(r3 + 0x1280) = *G<u32>(0x4969e0);
    *G<u32>(r3 + 0x129c) = *G<u32>(0x4969e4);
    *G<u32>(r3 + 0x12b8) = *G<u32>(0x4969e8);
    *G<u32>(r3 + 0x12d4) = *G<u32>(0x4969ec);
    *G<u32>(r3 + 0x12f0) = *G<u32>(0x4969f0);
    *G<u32>(r3 + 0x130c) = *G<u32>(0x4969f4);
    *G<u32>(r3 + 0x1328) = *G<u32>(0x4969f8);
    *G<u32>(r3 + 0x1344) = *G<u32>(0x4969fc);
    *G<u32>(r3 + 0x1360) = *G<u32>(0x496a00);
    *G<u32>(r3 + 0x137c) = *G<u32>(0x496a04);
    *G<u32>(r3 + 0x1398) = *G<u32>(0x496a08);
    *G<u32>(r3 + 0x13b4) = *G<u32>(0x496a0c);
    *G<u32>(r3 + 0x13d0) = *G<u32>(0x496a10);
    *G<u32>(r3 + 0x13ec) = *G<u32>(0x496a14);
    *G<u32>(r3 + 0x1408) = *G<u32>(0x496a18);
    *G<u32>(r3 + 0x1424) = *G<u32>(0x496a1c);
    *G<u32>(r3 + 0x1440) = *G<u32>(0x496a20);
    *G<u32>(r3 + 0x145c) = *G<u32>(0x496a24);
    *G<u32>(r3 + 0x1478) = *G<u32>(0x496a28);
    *G<u32>(r3 + 0x1494) = *G<u32>(0x496a2c);
    *G<u32>(r3 + 0x14b0) = *G<u32>(0x496a30);
    *G<u32>(r3 + 0x14cc) = *G<u32>(0x496a34);
    *G<u32>(r3 + 0x14e8) = *G<u32>(0x496a38);
    *G<float>(r3 + 0x1504) = *G<float>(0x496a3c);
    *G<u32>(r3 + 0x1520) = *G<u32>(0x496a40);
    *G<u32>(r3 + 0x153c) = *G<u32>(0x496a44);
    *G<u32>(r3 + 0x1558) = *G<u32>(0x496a48);
    *G<u32>(r3 + 0x1574) = *G<u32>(0x496a4c);
    *G<u32>(r3 + 0x1590) = *G<u32>(0x496a50);
    *G<u32>(r3 + 0x15ac) = *G<u32>(0x496a54);
    *G<u32>(r3 + 0x15c8) = *G<u32>(0x496a58);
    *G<u32>(r3 + 0x15e4) = *G<u32>(0x496a5c);
    *G<u32>(r3 + 0x1600) = *G<u32>(0x496a60);
    *G<u32>(r3 + 0x161c) = *G<u32>(0x496a64);
    *G<u32>(r3 + 0x1638) = *G<u32>(0x496a68);
    *G<u32>(r3 + 0x1654) = *G<u32>(0x496a6c);
    *G<u32>(r3 + 0x1670) = *G<u32>(0x496a70);
    *G<u32>(r3) = 0xffffffff;
    *G<u32>(r3 + 4) = 0xffffffff;
    *G<u32>(r3 + 8) = 0;
    *G<u32>(r3 + 0xc) = 0;
    return (xr.r1 = 0, r3 + 8);
}

// 0x426568: machine-generated draft
GFUNC(0x426568, u32, sub_426568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x531d08) = 0xffffffff;
    *G<u32>(0x531d0c) = 0xffffffff;
    *G<u32>(0x531d10) = 0;
    *G<u32>(0x531d14) = 0;
    return 0x531d10;
}

// 0x426594: machine-generated draft
GFUNC(0x426594, u32, sub_426594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1c40) = 0;
    return 0x5b1c40;
}

// 0x4265a8: machine-generated draft
GFUNC(0x4265a8, u32, sub_4265A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54db48) = 0xffffffff;
    *G<u32>(0x54db4c) = 0xffffffff;
    *G<u32>(0x54db50) = 0;
    *G<u32>(0x54db54) = 0;
    return 0x54db50;
}

// 0x4265d4: machine-generated draft
GFUNC(0x4265d4, u32, sub_4265D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54db70) = 0xffffffff;
    *G<u32>(0x54db74) = 0xffffffff;
    *G<u32>(0x54db78) = 0;
    *G<u32>(0x54db7c) = 0;
    *G<u32>(0x54db68) = 0;
    return 0x54db68;
}

// 0x426608: machine-generated draft
GFUNC(0x426608, u32, sub_426608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54dbf0) = 0xffffffff;
    *G<u32>(0x54dbf4) = 0xffffffff;
    *G<u32>(0x54dbf8) = 0;
    *G<u32>(0x54dbfc) = 0;
    return 0x54dbf8;
}

// 0x426634: machine-generated draft
GFUNC(0x426634, u32, sub_426634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51d518) = 0xffffffff;
    *G<u32>(0x51d51c) = 0xffffffff;
    *G<u32>(0x51d520) = 0;
    *G<u32>(0x51d524) = 0;
    return 0x51d520;
}

// 0x426660: machine-generated draft
GFUNC(0x426660, u32, sub_426660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524a50) = 0xffffffff;
    *G<u32>(0x524a54) = 0xffffffff;
    *G<u32>(0x524a58) = 0;
    *G<u32>(0x524a5c) = 0;
    return 0x524a58;
}

// 0x42668c: machine-generated draft
GFUNC(0x42668c, u32, sub_42668C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524af0) = 0xffffffff;
    *G<u32>(0x524af4) = 0xffffffff;
    *G<u32>(0x524af8) = 0;
    *G<u32>(0x524afc) = 0;
    return 0x524af8;
}

// 0x4266b8: machine-generated draft
// not decompiled yet: sub_31F1A0

// 0x4266f0: machine-generated draft
GFUNC(0x4266f0, u32, sub_4266F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52a7c0) = 0xffffffff;
    *G<u32>(0x52a7c4) = 0xffffffff;
    *G<u32>(0x52a7c8) = 0;
    *G<u32>(0x52a7cc) = 0;
    return 0x52a7c8;
}

// 0x42671c: machine-generated draft
GFUNC(0x42671c, u32, sub_42671C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c920) = 0xffffffff;
    *G<u32>(0x54c924) = 0xffffffff;
    *G<u32>(0x54c928) = 0;
    *G<u32>(0x54c92c) = 0;
    return 0x54c928;
}

// 0x426748: machine-generated draft
GFUNC(0x426748, u32, sub_426748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540938) = 0xffffffff;
    *G<u32>(0x54093c) = 0xffffffff;
    *G<u32>(0x540940) = 0;
    *G<u32>(0x540944) = 0;
    return 0x540940;
}

// 0x426774: machine-generated draft
GFUNC(0x426774, u32, sub_426774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c930) = 0xffffffff;
    *G<u32>(0x54c934) = 0xffffffff;
    *G<u32>(0x54c938) = 0;
    *G<u32>(0x54c93c) = 0;
    return 0x54c938;
}

// 0x4267a0: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x4267a0, u32, sub_4267A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540998) = 0x4cc3a8;
    *G<u32>(0x54099c) = 0x4cc368;
    return sub_321404(0x54099c);
}

// 0x4267f4: machine-generated draft
GFUNC(0x4267f4, u32, sub_4267F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540bc0) = 0x426810;
    *G<u32>(0x540bc4) = 0x540c68;
    return 0x540bc0;
}

// 0x42681c: machine-generated draft
GFUNC(0x42681c, u32, sub_42681C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540c60) = 0x426838;
    *G<u32>(0x540c64) = 0x540c68;
    return 0x540c60;
}

// 0x426844: machine-generated draft
GFUNC(0x426844, u32, sub_426844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ad3e8) = 0xffffffff;
    *G<u32>(0x5ad3ec) = 0xffffffff;
    *G<u32>(0x5ad3f0) = 0;
    *G<u32>(0x5ad3f4) = 0;
    *G<u32>(0x608264) = 0x14;
    *G<u32>(0x608268) = 0x13;
    *G<u8>(0x60826c) = 3;
    *G<float>(0x608270) = 0.0f;
    *G<float>(0x608274) = 0.0f;
    *G<u8>(0x608278) = 0;
    *G<u32>(0x60827c) = 0x1a;
    *G<u32>(0x608280) = 0x12;
    *G<u8>(0x608284) = 3;
    *G<float>(0x608288) = 0.0f;
    *G<float>(0x60828c) = 0.0f;
    *G<u8>(0x608290) = 0;
    *G<u32>(0x608294) = 0xf;
    *G<u32>(0x608298) = 0x13;
    *G<u8>(0x60829c) = 3;
    *G<float>(0x6082a0) = 0.0f;
    *G<float>(0x6082a4) = 0.0f;
    *G<u8>(0x6082a8) = 0;
    *G<u32>(0x6082ac) = 6;
    *G<u32>(0x6082b0) = 0xf;
    *G<u8>(0x6082b4) = 3;
    *G<float>(0x6082b8) = 0.0f;
    *G<float>(0x6082bc) = 0.0f;
    *G<u8>(0x6082c0) = 0;
    return 0x6082ac;
}

// 0x426920: machine-generated draft
GFUNC(0x426920, u32, sub_426920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52bf78) = 0xffffffff;
    *G<u32>(0x52bf7c) = 0xffffffff;
    *G<u32>(0x52bf80) = 0;
    *G<u32>(0x52bf84) = 0;
    return 0x52bf80;
}

// 0x42694c: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321404
GFUNC(0x42694c, u32, sub_42694C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A3E98(0x5fb43c, 2, 0, r3);
    return sub_321404(t1);
}

// 0x426978: machine-generated draft
GFUNC(0x426978, u32, sub_426978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4dc0) = 0xffffffff;
    *G<u32>(0x4e4dc4) = 0xffffffff;
    *G<u32>(0x4e4dc8) = 0;
    *G<u32>(0x4e4dcc) = 0;
    return 0x4e4dc8;
}

// 0x4269a4: machine-generated draft
GFUNC(0x4269a4, u32, sub_4269A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eabd0) = 0xffffffff;
    *G<u32>(0x4eabd4) = 0xffffffff;
    *G<u32>(0x4eabd8) = 0;
    *G<u32>(0x4eabdc) = 0;
    return 0x4eabd8;
}

// 0x4269d0: machine-generated draft
GFUNC(0x4269d0, u32, sub_4269D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eabe0) = 0xffffffff;
    *G<u32>(0x4eabe4) = 0xffffffff;
    *G<u32>(0x4eabe8) = 0;
    *G<u32>(0x4eabec) = 0;
    return 0x4eabe8;
}

// 0x4269fc: machine-generated draft
GFUNC(0x4269fc, u32, sub_4269FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eac30) = 0xffffffff;
    *G<u32>(0x4eac34) = 0xffffffff;
    *G<u32>(0x4eac38) = 0;
    *G<u32>(0x4eac3c) = 0;
    return 0x4eac38;
}

// 0x426a28: machine-generated draft
GFUNC(0x426a28, u32, sub_426A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eac70) = 0xffffffff;
    *G<u32>(0x4eac74) = 0xffffffff;
    *G<u32>(0x4eac78) = 0;
    *G<u32>(0x4eac7c) = 0;
    return 0x4eac78;
}

// 0x426a54: machine-generated draft
GFUNC(0x426a54, u32, sub_426A54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eacf8) = 0xffffffff;
    *G<u32>(0x4eacfc) = 0xffffffff;
    *G<u32>(0x4ead00) = 0;
    *G<u32>(0x4ead04) = 0;
    return 0x4ead00;
}

// 0x426a80: machine-generated draft
GFUNC(0x426a80, u32, sub_426A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x4ead08) = 0xffffffff;
    *G<u32>(0x4ead0c) = 0xffffffff;
    *G<u32>(0x4ead10) = 0;
    *G<u32>(0x4ead14) = 0;
    *G<u32>(0x4ead28) = *G<u32>(0x48fed0);
    *G<u32>(0x4ead44) = *G<u32>(0x48fed4);
    *G<u32>(0x4ead60) = *G<u32>(0x48fed8);
    *G<u32>(0x4ead7c) = *G<u32>(0x48fedc);
    *G<u32>(0x4ead98) = *G<u32>(0x48fee0);
    *G<u32>(0x4eadb4) = *G<u32>(0x48fee4);
    *G<u32>(0x4eadd0) = *G<u32>(0x48fee8);
    *G<u32>(0x4eadec) = *G<u32>(0x48feec);
    *G<u32>(0x4eae08) = *G<u32>(0x48fef0);
    *G<u32>(0x4eae24) = *G<u32>(0x48fef4);
    *G<u32>(0x4eae40) = *G<u32>(0x48fef8);
    *G<u32>(0x4eae5c) = *G<u32>(0x48fefc);
    *G<u32>(0x4eae78) = *G<u32>(0x48ff00);
    *G<u32>(0x4eae94) = *G<u32>(0x48ff04);
    *G<u32>(0x4eaeb0) = *G<u32>(0x48ff08);
    *G<u32>(0x4eaecc) = *G<u32>(0x48ff0c);
    *G<u32>(0x4eaee8) = *G<u32>(0x48ff10);
    *G<u32>(0x4eaf04) = *G<u32>(0x48ff14);
    *G<u32>(0x4eaf20) = *G<u32>(0x48ff18);
    *G<u32>(0x4eaf3c) = *G<u32>(0x48ff1c);
    *G<u32>(0x4eaf58) = *G<u32>(0x48ff20);
    *G<u32>(0x4eaf74) = *G<u32>(0x48ff24);
    *G<u32>(0x4eaf90) = *G<u32>(0x48ff28);
    *G<u32>(0x4eafac) = *G<u32>(0x48ff2c);
    *G<u32>(0x4eafc8) = *G<u32>(0x48ff30);
    *G<u32>(0x4eafe4) = *G<u32>(0x48ff34);
    *G<u32>(0x4eb000) = *G<u32>(0x48ff38);
    *G<u32>(0x4eb01c) = *G<u32>(0x48ff3c);
    *G<u32>(0x4eb038) = *G<u32>(0x48ff40);
    *G<u32>(0x4eb054) = *G<u32>(0x48ff44);
    *G<u32>(0x4eb070) = *G<u32>(0x48ff48);
    *G<u32>(0x4eb08c) = *G<u32>(0x48ff4c);
    *G<u32>(0x4eb0a8) = *G<u32>(0x48ff50);
    *G<u32>(0x4eb0c4) = *G<u32>(0x48ff54);
    *G<u32>(0x4eb0e0) = *G<u32>(0x48ff58);
    *G<u32>(0x4eb0fc) = *G<u32>(0x48ff5c);
    *G<u32>(0x4eb118) = *G<u32>(0x48ff60);
    *G<u32>(0x4eb134) = *G<u32>(0x48ff64);
    *G<u32>(0x4eb150) = *G<u32>(0x48ff68);
    *G<u32>(0x4eb16c) = *G<u32>(0x48ff6c);
    *G<u32>(0x4eb188) = *G<u32>(0x48ff70);
    *G<u32>(0x4eb1a4) = *G<u32>(0x48ff74);
    *G<u32>(0x4eb1c0) = *G<u32>(0x48ff78);
    *G<u32>(0x4eb1dc) = *G<u32>(0x48ff7c);
    *G<u32>(0x4eb1f8) = *G<u32>(0x48ff80);
    *G<u32>(0x4eb214) = *G<u32>(0x48ff84);
    *G<u32>(0x4eb230) = *G<u32>(0x48ff88);
    *G<u32>(0x4eb24c) = *G<u32>(0x48ff8c);
    *G<u32>(0x4eb268) = *G<u32>(0x48ff90);
    *G<u32>(0x4eb284) = *G<u32>(0x48ff94);
    *G<u32>(0x4eb2a0) = *G<u32>(0x48ff98);
    *G<u32>(0x4eb2bc) = *G<u32>(0x48ff9c);
    *G<u32>(0x4eb2d8) = *G<u32>(0x48ffa0);
    *G<u32>(0x4eb2f4) = *G<u32>(0x48ffa4);
    *G<u32>(0x4eb310) = *G<u32>(0x48ffa8);
    *G<u32>(0x4eb32c) = *G<u32>(0x48ffac);
    *G<u32>(0x4eb348) = *G<u32>(0x48ffb0);
    *G<u32>(0x4eb364) = *G<u32>(0x48ffb4);
    *G<u32>(0x4eb380) = *G<u32>(0x48ffb8);
    *G<u32>(0x4eb39c) = *G<u32>(0x48ffbc);
    *G<u32>(0x4eb3b8) = *G<u32>(0x48ffc0);
    *G<u32>(0x4eb3d4) = *G<u32>(0x48ffc4);
    *G<u32>(0x4eb3f0) = *G<u32>(0x48ffc8);
    *G<u32>(0x4eb40c) = *G<u32>(0x48ffcc);
    *G<u32>(0x4eb428) = *G<u32>(0x48ffd0);
    *G<u32>(0x4eb444) = *G<u32>(0x48ffd4);
    *G<u32>(0x4eb460) = *G<u32>(0x48ffd8);
    *G<u32>(0x4eb47c) = *G<u32>(0x48ffdc);
    *G<u32>(0x4eb498) = *G<u32>(0x48ffe0);
    *G<u32>(0x4eb4b4) = *G<u32>(0x48ffe4);
    *G<u32>(0x4eb4d0) = *G<u32>(0x48ffe8);
    *G<u32>(0x4eb4ec) = *G<u32>(0x48ffec);
    *G<u32>(0x4eb508) = *G<u32>(0x48fff0);
    *G<u32>(0x4eb524) = *G<u32>(0x48fff4);
    *G<u32>(0x4eb540) = *G<u32>(0x48fff8);
    *G<u32>(0x4eb55c) = *G<u32>(0x48fffc);
    *G<u32>(0x4eb578) = *G<u32>(0x490000);
    *G<u32>(0x4eb594) = *G<u32>(0x490004);
    *G<u32>(0x4eb5b0) = *G<u32>(0x490008);
    *G<u32>(0x4eb5cc) = *G<u32>(0x49000c);
    *G<u32>(0x4eb5e8) = *G<u32>(0x490010);
    *G<u32>(0x4eb604) = *G<u32>(0x490014);
    *G<u32>(0x4eb620) = *G<u32>(0x490018);
    *G<u32>(0x4eb63c) = *G<u32>(0x49001c);
    *G<u32>(0x4eb658) = *G<u32>(0x490020);
    *G<u32>(0x4eb674) = *G<u32>(0x490024);
    *G<u32>(0x4eb690) = *G<u32>(0x490028);
    *G<u32>(0x4eb6ac) = *G<u32>(0x49002c);
    *G<u32>(0x4eb6c8) = *G<u32>(0x490030);
    *G<u32>(0x4eb6e4) = *G<u32>(0x490034);
    *G<u32>(0x4eb700) = *G<u32>(0x490038);
    *G<u32>(0x4eb71c) = *G<u32>(0x49003c);
    *G<u32>(0x4eb738) = *G<u32>(0x490040);
    *G<u32>(0x4eb754) = *G<u32>(0x490044);
    *G<u32>(0x4eb770) = *G<u32>(0x490048);
    *G<u32>(0x4eb78c) = *G<u32>(0x49004c);
    *G<u32>(0x4eb7a8) = *G<u32>(0x490050);
    *G<u32>(0x4eb7c4) = *G<u32>(0x490054);
    *G<u32>(0x4eb7e0) = *G<u32>(0x490058);
    *G<u32>(0x4eb7fc) = *G<u32>(0x49005c);
    *G<u32>(0x4eb818) = *G<u32>(0x490060);
    *G<u32>(0x4eb834) = *G<u32>(0x490064);
    *G<u32>(0x4eb850) = *G<u32>(0x490068);
    *G<u32>(0x4eb86c) = *G<u32>(0x49006c);
    *G<u32>(0x4eb888) = *G<u32>(0x490070);
    *G<u32>(0x4eb8a4) = *G<u32>(0x490074);
    *G<u32>(0x4eb8c0) = *G<u32>(0x490078);
    *G<u32>(0x4eb8dc) = *G<u32>(0x49007c);
    *G<u32>(0x4eb8f8) = *G<u32>(0x490080);
    *G<u32>(0x4eb914) = *G<u32>(0x490084);
    *G<u32>(0x4eb930) = *G<u32>(0x490088);
    *G<u32>(0x4eb94c) = *G<u32>(0x49008c);
    *G<u32>(0x4eb968) = *G<u32>(0x490090);
    *G<u32>(0x4eb984) = *G<u32>(0x490094);
    *G<u32>(0x4eb9a0) = *G<u32>(0x490098);
    *G<u32>(0x4eb9bc) = *G<u32>(0x49009c);
    *G<u32>(0x4eb9d8) = *G<u32>(0x4900a0);
    *G<u32>(0x4eb9f4) = *G<u32>(0x4900a4);
    *G<u32>(0x4eba10) = *G<u32>(0x4900a8);
    *G<u32>(0x4eba2c) = *G<u32>(0x4900ac);
    *G<u32>(0x4eba48) = *G<u32>(0x4900b0);
    *G<u32>(0x4eba64) = *G<u32>(0x4900b4);
    *G<u32>(0x4eba80) = *G<u32>(0x4900b8);
    *G<u32>(0x4eba9c) = *G<u32>(0x4900bc);
    *G<u32>(0x4ebab8) = *G<u32>(0x4900c0);
    *G<u32>(0x4ebad4) = *G<u32>(0x4900c4);
    *G<u32>(0x4ebaf0) = *G<u32>(0x4900c8);
    *G<u32>(0x4ebb0c) = *G<u32>(0x4900cc);
    *G<u32>(0x4ebb28) = *G<u32>(0x4900d0);
    *G<u32>(0x4ebb44) = *G<u32>(0x4900d4);
    *G<u32>(0x4ebb60) = *G<u32>(0x4900d8);
    *G<u32>(0x4ebb7c) = *G<u32>(0x4900dc);
    *G<u32>(0x4ebb98) = *G<u32>(0x4900e0);
    *G<u32>(0x4ebbb4) = *G<u32>(0x4900e4);
    *G<u32>(0x4ebbd0) = *G<u32>(0x4900e8);
    *G<u32>(0x4ebbec) = *G<u32>(0x4900ec);
    *G<u32>(0x4ebc08) = *G<u32>(0x4900f0);
    *G<u32>(0x4ebc24) = *G<u32>(0x4900f4);
    *G<u32>(0x4ebc40) = *G<u32>(0x4900f8);
    *G<u32>(0x4ebc5c) = *G<u32>(0x4900fc);
    *G<u32>(0x4ebc78) = *G<u32>(0x490100);
    *G<u32>(0x4ebc94) = *G<u32>(0x490104);
    *G<u32>(0x4ebcb0) = *G<u32>(0x490108);
    *G<u32>(0x4ebccc) = *G<u32>(0x49010c);
    *G<u32>(0x4ebce8) = *G<u32>(0x490110);
    *G<u32>(0x4ebd04) = *G<u32>(0x490114);
    *G<u32>(0x4ebd20) = *G<u32>(0x490118);
    *G<u32>(0x4ebd3c) = *G<u32>(0x49011c);
    *G<u32>(0x4ebd58) = *G<u32>(0x490120);
    *G<u32>(0x4ebd74) = *G<u32>(0x490124);
    *G<u32>(0x4ebd90) = *G<u32>(0x490128);
    *G<u32>(0x4ebdac) = *G<u32>(0x49012c);
    *G<u32>(0x4ebdc8) = *G<u32>(0x490130);
    *G<u32>(0x4ebde4) = *G<u32>(0x490134);
    *G<u32>(0x4ebe00) = *G<u32>(0x490138);
    *G<u32>(0x4ebe1c) = *G<u32>(0x49013c);
    *G<u32>(0x4ebe38) = *G<u32>(0x490140);
    *G<u32>(0x4ebe54) = *G<u32>(0x490144);
    *G<u32>(0x4ebe70) = *G<u32>(0x490148);
    *G<u32>(0x4ebe8c) = *G<u32>(0x49014c);
    *G<u32>(0x4ebea8) = *G<u32>(0x490150);
    *G<u32>(0x4ebec4) = *G<u32>(0x490154);
    *G<u32>(0x4ebee0) = *G<u32>(0x490158);
    *G<u32>(0x4ebefc) = *G<u32>(0x49015c);
    *G<u32>(0x4ebf18) = *G<u32>(0x490160);
    *G<u32>(0x4ebf34) = *G<u32>(0x490164);
    *G<u32>(0x4ebf50) = *G<u32>(0x490168);
    *G<u32>(0x4ebf6c) = *G<u32>(0x49016c);
    *G<u32>(0x4ebf88) = *G<u32>(0x490170);
    *G<u32>(0x4ebfa4) = *G<u32>(0x490174);
    *G<u32>(0x4ebfc0) = *G<u32>(0x490178);
    *G<u32>(0x4ebfdc) = *G<u32>(0x49017c);
    *G<u32>(0x4ebff8) = *G<u32>(0x490180);
    *G<u32>(0x4ec014) = *G<u32>(0x490184);
    *G<u32>(0x4ec030) = *G<u32>(0x490188);
    *G<u32>(0x4ec04c) = *G<u32>(0x49018c);
    *G<u32>(0x4ec068) = *G<u32>(0x490190);
    *G<u32>(0x4ec084) = *G<u32>(0x490194);
    *G<u32>(0x4ec0a0) = *G<u32>(0x490198);
    *G<u32>(0x4ec0bc) = *G<u32>(0x49019c);
    *G<u32>(0x4ec0d8) = *G<u32>(0x4901a0);
    *G<u32>(0x4ec0f4) = *G<u32>(0x4901a4);
    *G<u32>(0x4ec110) = *G<u32>(0x4901a8);
    *G<u32>(0x4ec12c) = *G<u32>(0x4901ac);
    *G<u32>(0x4ec148) = *G<u32>(0x4901b0);
    *G<u32>(0x4ec164) = *G<u32>(0x4901b4);
    *G<u32>(0x4ec180) = *G<u32>(0x4901b8);
    *G<u32>(0x4ec19c) = *G<u32>(0x4901bc);
    *G<u32>(0x4ec1b8) = *G<u32>(0x4901c0);
    *G<u32>(0x4ec1d4) = *G<u32>(0x4901c4);
    *G<u32>(0x4ec1f0) = *G<u32>(0x4901c8);
    *G<u32>(0x4ec20c) = *G<u32>(0x4901cc);
    *G<u32>(0x4ec228) = *G<u32>(0x4901d0);
    *G<u32>(0x4ec244) = *G<u32>(0x4901d4);
    *G<u32>(0x4ec260) = *G<u32>(0x4901d8);
    *G<u32>(0x4ec27c) = *G<u32>(0x4901dc);
    *G<u32>(0x4ec298) = *G<u32>(0x4901e0);
    *G<u32>(0x4ec2b4) = *G<u32>(0x4901e4);
    *G<u32>(0x4ec2d0) = *G<u32>(0x4901e8);
    *G<u32>(0x4ec2ec) = *G<u32>(0x4901ec);
    *G<u32>(0x4ec308) = *G<u32>(0x4901f0);
    *G<u32>(0x4ec324) = *G<u32>(0x4901f4);
    *G<u32>(0x4ec340) = *G<u32>(0x4901f8);
    *G<u32>(0x4ec35c) = *G<u32>(0x4901fc);
    t205 = *G<u32>(0x490200);
    *G<u32>(0x4ec378) = t205;
    return t205;
}

// 0x4271fc: machine-generated draft
GFUNC(0x4271fc, u32, sub_4271FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52efb0) = 0xffffffff;
    *G<u32>(0x52efb4) = 0xffffffff;
    *G<u32>(0x52efb8) = 0;
    *G<u32>(0x52efbc) = 0;
    return 0x52efb8;
}

// 0x427228: machine-generated draft
GFUNC(0x427228, u32, sub_427228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x4f6300) = 0xffffffff;
    *G<u32>(0x4f6304) = 0xffffffff;
    *G<u32>(0x4f6308) = 0;
    *G<u32>(0x4f630c) = 0;
    *G<u32>(0x4f6320) = *G<u32>(0x4944d0);
    *G<u32>(0x4f633c) = *G<u32>(0x4944d4);
    *G<u32>(0x4f6358) = *G<u32>(0x4944d8);
    *G<u32>(0x4f6374) = *G<u32>(0x4944dc);
    *G<u32>(0x4f6390) = *G<u32>(0x4944e0);
    *G<u32>(0x4f63ac) = *G<u32>(0x4944e4);
    *G<u32>(0x4f63c8) = *G<u32>(0x4944e8);
    *G<u32>(0x4f63e4) = *G<u32>(0x4944ec);
    *G<u32>(0x4f6400) = *G<u32>(0x4944f0);
    *G<u32>(0x4f641c) = *G<u32>(0x4944f4);
    *G<u32>(0x4f6438) = *G<u32>(0x4944f8);
    *G<u32>(0x4f6454) = *G<u32>(0x4944fc);
    *G<u32>(0x4f6470) = *G<u32>(0x494500);
    *G<u32>(0x4f648c) = *G<u32>(0x494504);
    *G<u32>(0x4f64a8) = *G<u32>(0x494508);
    *G<u32>(0x4f64c4) = *G<u32>(0x49450c);
    *G<u32>(0x4f64e0) = *G<u32>(0x494510);
    *G<u32>(0x4f64fc) = *G<u32>(0x494514);
    *G<u32>(0x4f6518) = *G<u32>(0x494518);
    *G<u32>(0x4f6534) = *G<u32>(0x49451c);
    *G<u32>(0x4f6550) = *G<u32>(0x494520);
    *G<u32>(0x4f656c) = *G<u32>(0x494524);
    *G<u32>(0x4f6588) = *G<u32>(0x494528);
    *G<u32>(0x4f65a4) = *G<u32>(0x49452c);
    *G<u32>(0x4f65c0) = *G<u32>(0x494530);
    *G<u32>(0x4f65dc) = *G<u32>(0x494534);
    *G<u32>(0x4f65f8) = *G<u32>(0x494538);
    *G<u32>(0x4f6614) = *G<u32>(0x49453c);
    *G<u32>(0x4f6630) = *G<u32>(0x494540);
    *G<u32>(0x4f664c) = *G<u32>(0x494544);
    *G<u32>(0x4f6668) = *G<u32>(0x494548);
    *G<u32>(0x4f6684) = *G<u32>(0x49454c);
    *G<u32>(0x4f66a0) = *G<u32>(0x494550);
    *G<u32>(0x4f66bc) = *G<u32>(0x494554);
    *G<u32>(0x4f66d8) = *G<u32>(0x494558);
    *G<u32>(0x4f66f4) = *G<u32>(0x49455c);
    *G<u32>(0x4f6710) = *G<u32>(0x494560);
    *G<u32>(0x4f672c) = *G<u32>(0x494564);
    *G<u32>(0x4f6748) = *G<u32>(0x494568);
    *G<u32>(0x4f6764) = *G<u32>(0x49456c);
    *G<u32>(0x4f6780) = *G<u32>(0x494570);
    *G<u32>(0x4f679c) = *G<u32>(0x494574);
    *G<u32>(0x4f67b8) = *G<u32>(0x494578);
    *G<u32>(0x4f67d4) = *G<u32>(0x49457c);
    *G<u32>(0x4f67f0) = *G<u32>(0x494580);
    *G<u32>(0x4f680c) = *G<u32>(0x494584);
    *G<u32>(0x4f6828) = *G<u32>(0x494588);
    *G<u32>(0x4f6844) = *G<u32>(0x49458c);
    *G<u32>(0x4f6860) = *G<u32>(0x494590);
    *G<u32>(0x4f687c) = *G<u32>(0x494594);
    *G<u32>(0x4f6898) = *G<u32>(0x494598);
    *G<u32>(0x4f68b4) = *G<u32>(0x49459c);
    *G<u32>(0x4f68d0) = *G<u32>(0x4945a0);
    *G<u32>(0x4f68ec) = *G<u32>(0x4945a4);
    *G<u32>(0x4f6908) = *G<u32>(0x4945a8);
    *G<u32>(0x4f6924) = *G<u32>(0x4945ac);
    *G<u32>(0x4f6940) = *G<u32>(0x4945b0);
    *G<u32>(0x4f695c) = *G<u32>(0x4945b4);
    *G<u32>(0x4f6978) = *G<u32>(0x4945b8);
    *G<u32>(0x4f6994) = *G<u32>(0x4945bc);
    *G<u32>(0x4f69b0) = *G<u32>(0x4945c0);
    *G<u32>(0x4f69cc) = *G<u32>(0x4945c4);
    *G<u32>(0x4f69e8) = *G<u32>(0x4945c8);
    *G<u32>(0x4f6a04) = *G<u32>(0x4945cc);
    *G<u32>(0x4f6a20) = *G<u32>(0x4945d0);
    *G<u32>(0x4f6a3c) = *G<u32>(0x4945d4);
    *G<u32>(0x4f6a58) = *G<u32>(0x4945d8);
    *G<u32>(0x4f6a74) = *G<u32>(0x4945dc);
    *G<u32>(0x4f6a90) = *G<u32>(0x4945e0);
    *G<u32>(0x4f6aac) = *G<u32>(0x4945e4);
    *G<u32>(0x4f6ac8) = *G<u32>(0x4945e8);
    *G<u32>(0x4f6ae4) = *G<u32>(0x4945ec);
    *G<u32>(0x4f6b00) = *G<u32>(0x4945f0);
    *G<u32>(0x4f6b1c) = *G<u32>(0x4945f4);
    *G<u32>(0x4f6b38) = *G<u32>(0x4945f8);
    *G<u32>(0x4f6b54) = *G<u32>(0x4945fc);
    *G<u32>(0x4f6b70) = *G<u32>(0x494600);
    *G<u32>(0x4f6b8c) = *G<u32>(0x494604);
    *G<u32>(0x4f6ba8) = *G<u32>(0x494608);
    *G<u32>(0x4f6bc4) = *G<u32>(0x49460c);
    *G<u32>(0x4f6be0) = *G<u32>(0x494610);
    *G<u32>(0x4f6bfc) = *G<u32>(0x494614);
    *G<u32>(0x4f6c18) = *G<u32>(0x494618);
    *G<u32>(0x4f6c34) = *G<u32>(0x49461c);
    *G<u32>(0x4f6c50) = *G<u32>(0x494620);
    *G<u32>(0x4f6c6c) = *G<u32>(0x494624);
    *G<u32>(0x4f6c88) = *G<u32>(0x494628);
    *G<u32>(0x4f6ca4) = *G<u32>(0x49462c);
    *G<u32>(0x4f6cc0) = *G<u32>(0x494630);
    *G<u32>(0x4f6cdc) = *G<u32>(0x494634);
    *G<u32>(0x4f6cf8) = *G<u32>(0x494638);
    *G<u32>(0x4f6d14) = *G<u32>(0x49463c);
    *G<u32>(0x4f6d30) = *G<u32>(0x494640);
    *G<u32>(0x4f6d4c) = *G<u32>(0x494644);
    *G<u32>(0x4f6d68) = *G<u32>(0x494648);
    *G<u32>(0x4f6d84) = *G<u32>(0x49464c);
    *G<u32>(0x4f6da0) = *G<u32>(0x494650);
    *G<u32>(0x4f6dbc) = *G<u32>(0x494654);
    *G<u32>(0x4f6dd8) = *G<u32>(0x494658);
    *G<u32>(0x4f6df4) = *G<u32>(0x49465c);
    *G<u32>(0x4f6e10) = *G<u32>(0x494660);
    *G<u32>(0x4f6e2c) = *G<u32>(0x494664);
    *G<u32>(0x4f6e48) = *G<u32>(0x494668);
    *G<u32>(0x4f6e64) = *G<u32>(0x49466c);
    *G<u32>(0x4f6e80) = *G<u32>(0x494670);
    *G<u32>(0x4f6e9c) = *G<u32>(0x494674);
    *G<u32>(0x4f6eb8) = *G<u32>(0x494678);
    *G<u32>(0x4f6ed4) = *G<u32>(0x49467c);
    *G<u32>(0x4f6ef0) = *G<u32>(0x494680);
    *G<u32>(0x4f6f0c) = *G<u32>(0x494684);
    *G<u32>(0x4f6f28) = *G<u32>(0x494688);
    *G<u32>(0x4f6f44) = *G<u32>(0x49468c);
    *G<u32>(0x4f6f60) = *G<u32>(0x494690);
    *G<u32>(0x4f6f7c) = *G<u32>(0x494694);
    *G<u32>(0x4f6f98) = *G<u32>(0x494698);
    *G<u32>(0x4f6fb4) = *G<u32>(0x49469c);
    *G<u32>(0x4f6fd0) = *G<u32>(0x4946a0);
    *G<u32>(0x4f6fec) = *G<u32>(0x4946a4);
    *G<u32>(0x4f7008) = *G<u32>(0x4946a8);
    *G<u32>(0x4f7024) = *G<u32>(0x4946ac);
    *G<u32>(0x4f7040) = *G<u32>(0x4946b0);
    *G<u32>(0x4f705c) = *G<u32>(0x4946b4);
    *G<u32>(0x4f7078) = *G<u32>(0x4946b8);
    *G<u32>(0x4f7094) = *G<u32>(0x4946bc);
    *G<u32>(0x4f70b0) = *G<u32>(0x4946c0);
    *G<u32>(0x4f70cc) = *G<u32>(0x4946c4);
    *G<u32>(0x4f70e8) = *G<u32>(0x4946c8);
    *G<u32>(0x4f7104) = *G<u32>(0x4946cc);
    *G<u32>(0x4f7120) = *G<u32>(0x4946d0);
    *G<u32>(0x4f713c) = *G<u32>(0x4946d4);
    *G<u32>(0x4f7158) = *G<u32>(0x4946d8);
    *G<u32>(0x4f7174) = *G<u32>(0x4946dc);
    *G<u32>(0x4f7190) = *G<u32>(0x4946e0);
    *G<u32>(0x4f71ac) = *G<u32>(0x4946e4);
    *G<u32>(0x4f71c8) = *G<u32>(0x4946e8);
    *G<u32>(0x4f71e4) = *G<u32>(0x4946ec);
    *G<u32>(0x4f7200) = *G<u32>(0x4946f0);
    *G<u32>(0x4f721c) = *G<u32>(0x4946f4);
    *G<u32>(0x4f7238) = *G<u32>(0x4946f8);
    *G<u32>(0x4f7254) = *G<u32>(0x4946fc);
    *G<u32>(0x4f7270) = *G<u32>(0x494700);
    *G<u32>(0x4f728c) = *G<u32>(0x494704);
    *G<u32>(0x4f72a8) = *G<u32>(0x494708);
    *G<u32>(0x4f72c4) = *G<u32>(0x49470c);
    *G<u32>(0x4f72e0) = *G<u32>(0x494710);
    *G<u32>(0x4f72fc) = *G<u32>(0x494714);
    *G<u32>(0x4f7318) = *G<u32>(0x494718);
    *G<u32>(0x4f7334) = *G<u32>(0x49471c);
    *G<u32>(0x4f7350) = *G<u32>(0x494720);
    *G<u32>(0x4f736c) = *G<u32>(0x494724);
    *G<u32>(0x4f7388) = *G<u32>(0x494728);
    *G<u32>(0x4f73a4) = *G<u32>(0x49472c);
    *G<u32>(0x4f73c0) = *G<u32>(0x494730);
    *G<u32>(0x4f73dc) = *G<u32>(0x494734);
    *G<u32>(0x4f73f8) = *G<u32>(0x494738);
    *G<u32>(0x4f7414) = *G<u32>(0x49473c);
    *G<u32>(0x4f7430) = *G<u32>(0x494740);
    *G<u32>(0x4f744c) = *G<u32>(0x494744);
    *G<u32>(0x4f7468) = *G<u32>(0x494748);
    *G<u32>(0x4f7484) = *G<u32>(0x49474c);
    *G<u32>(0x4f74a0) = *G<u32>(0x494750);
    *G<u32>(0x4f74bc) = *G<u32>(0x494754);
    *G<u32>(0x4f74d8) = *G<u32>(0x494758);
    *G<u32>(0x4f74f4) = *G<u32>(0x49475c);
    *G<u32>(0x4f7510) = *G<u32>(0x494760);
    *G<u32>(0x4f752c) = *G<u32>(0x494764);
    *G<u32>(0x4f7548) = *G<u32>(0x494768);
    *G<u32>(0x4f7564) = *G<u32>(0x49476c);
    *G<u32>(0x4f7580) = *G<u32>(0x494770);
    *G<u32>(0x4f759c) = *G<u32>(0x494774);
    *G<u32>(0x4f75b8) = *G<u32>(0x494778);
    *G<u32>(0x4f75d4) = *G<u32>(0x49477c);
    *G<u32>(0x4f75f0) = *G<u32>(0x494780);
    *G<u32>(0x4f760c) = *G<u32>(0x494784);
    *G<u32>(0x4f7628) = *G<u32>(0x494788);
    *G<u32>(0x4f7644) = *G<u32>(0x49478c);
    *G<u32>(0x4f7660) = *G<u32>(0x494790);
    *G<u32>(0x4f767c) = *G<u32>(0x494794);
    *G<u32>(0x4f7698) = *G<u32>(0x494798);
    *G<u32>(0x4f76b4) = *G<u32>(0x49479c);
    *G<u32>(0x4f76d0) = *G<u32>(0x4947a0);
    *G<u32>(0x4f76ec) = *G<u32>(0x4947a4);
    *G<u32>(0x4f7708) = *G<u32>(0x4947a8);
    *G<u32>(0x4f7724) = *G<u32>(0x4947ac);
    *G<u32>(0x4f7740) = *G<u32>(0x4947b0);
    *G<u32>(0x4f775c) = *G<u32>(0x4947b4);
    *G<u32>(0x4f7778) = *G<u32>(0x4947b8);
    *G<u32>(0x4f7794) = *G<u32>(0x4947bc);
    *G<u32>(0x4f77b0) = *G<u32>(0x4947c0);
    *G<u32>(0x4f77cc) = *G<u32>(0x4947c4);
    *G<u32>(0x4f77e8) = *G<u32>(0x4947c8);
    *G<u32>(0x4f7804) = *G<u32>(0x4947cc);
    *G<u32>(0x4f7820) = *G<u32>(0x4947d0);
    *G<u32>(0x4f783c) = *G<u32>(0x4947d4);
    *G<u32>(0x4f7858) = *G<u32>(0x4947d8);
    *G<u32>(0x4f7874) = *G<u32>(0x4947dc);
    *G<u32>(0x4f7890) = *G<u32>(0x4947e0);
    *G<u32>(0x4f78ac) = *G<u32>(0x4947e4);
    *G<u32>(0x4f78c8) = *G<u32>(0x4947e8);
    *G<u32>(0x4f78e4) = *G<u32>(0x4947ec);
    *G<u32>(0x4f7900) = *G<u32>(0x4947f0);
    *G<u32>(0x4f791c) = *G<u32>(0x4947f4);
    *G<u32>(0x4f7938) = *G<u32>(0x4947f8);
    *G<u32>(0x4f7954) = *G<u32>(0x4947fc);
    t205 = *G<u32>(0x494800);
    *G<u32>(0x4f7970) = t205;
    return t205;
}

// 0x4279a4: machine-generated draft
GFUNC(0x4279a4, u32, sub_4279A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4ec3c0) = 0xffffffff;
    *G<u32>(0x4ec3c4) = 0xffffffff;
    *G<u32>(0x4ec3c8) = 0;
    *G<u32>(0x4ec3cc) = 0;
    return 0x4ec3c8;
}

// 0x4279d0: machine-generated draft
GFUNC(0x4279d0, u32, sub_4279D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5000c8) = 0xffffffff;
    *G<u32>(0x5000cc) = 0xffffffff;
    *G<u32>(0x5000d0) = 0;
    *G<u32>(0x5000d4) = 0;
    return 0x5000d0;
}

// 0x4279fc: machine-generated draft
GFUNC(0x4279fc, u32, sub_4279FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x501778) = *G<u32>(0x4960c8);
    *G<u32>(0x501794) = *G<u32>(0x4960cc);
    *G<u32>(0x5017b0) = *G<u32>(0x4960d0);
    *G<u32>(0x5017cc) = *G<u32>(0x4960d4);
    *G<u32>(0x5017e8) = *G<u32>(0x4960d8);
    *G<u32>(0x501804) = *G<u32>(0x4960dc);
    *G<u32>(0x501820) = *G<u32>(0x4960e0);
    *G<u32>(0x50183c) = *G<u32>(0x4960e4);
    *G<u32>(0x501858) = *G<u32>(0x4960e8);
    *G<u32>(0x501874) = *G<u32>(0x4960ec);
    *G<u32>(0x501890) = *G<u32>(0x4960f0);
    *G<u32>(0x5018ac) = *G<u32>(0x4960f4);
    *G<u32>(0x5018c8) = *G<u32>(0x4960f8);
    *G<u32>(0x5018e4) = *G<u32>(0x4960fc);
    *G<u32>(0x501900) = *G<u32>(0x496100);
    *G<u32>(0x50191c) = *G<u32>(0x496104);
    *G<u32>(0x501938) = *G<u32>(0x496108);
    *G<u32>(0x501954) = *G<u32>(0x49610c);
    *G<u32>(0x501970) = *G<u32>(0x496110);
    *G<u32>(0x50198c) = *G<u32>(0x496114);
    *G<u32>(0x5019a8) = *G<u32>(0x496118);
    *G<u32>(0x5019c4) = *G<u32>(0x49611c);
    *G<u32>(0x5019e0) = *G<u32>(0x496120);
    *G<u32>(0x5019fc) = *G<u32>(0x496124);
    *G<u32>(0x501a18) = *G<u32>(0x496128);
    *G<u32>(0x501a34) = *G<u32>(0x49612c);
    *G<u32>(0x501a50) = *G<u32>(0x496130);
    *G<u32>(0x501a6c) = *G<u32>(0x496134);
    *G<u32>(0x501a88) = *G<u32>(0x496138);
    *G<u32>(0x501aa4) = *G<u32>(0x49613c);
    *G<u32>(0x501ac0) = *G<u32>(0x496140);
    *G<u32>(0x501adc) = *G<u32>(0x496144);
    *G<u32>(0x501af8) = *G<u32>(0x496148);
    *G<u32>(0x501b14) = *G<u32>(0x49614c);
    *G<u32>(0x501b30) = *G<u32>(0x496150);
    *G<u32>(0x501b4c) = *G<u32>(0x496154);
    *G<u32>(0x501b68) = *G<u32>(0x496158);
    *G<u32>(0x501b84) = *G<u32>(0x49615c);
    *G<u32>(0x501ba0) = *G<u32>(0x496160);
    *G<u32>(0x501bbc) = *G<u32>(0x496164);
    *G<u32>(0x501bd8) = *G<u32>(0x496168);
    *G<u32>(0x501bf4) = *G<u32>(0x49616c);
    *G<u32>(0x501c10) = *G<u32>(0x496170);
    *G<u32>(0x501c2c) = *G<u32>(0x496174);
    *G<u32>(0x501c48) = *G<u32>(0x496178);
    *G<u32>(0x501c64) = *G<u32>(0x49617c);
    *G<u32>(0x501c80) = *G<u32>(0x496180);
    *G<u32>(0x501c9c) = *G<u32>(0x496184);
    *G<u32>(0x501cb8) = *G<u32>(0x496188);
    *G<u32>(0x501cd4) = *G<u32>(0x49618c);
    *G<u32>(0x501cf0) = *G<u32>(0x496190);
    *G<u32>(0x501d0c) = *G<u32>(0x496194);
    *G<u32>(0x501d28) = *G<u32>(0x496198);
    *G<u32>(0x501d44) = *G<u32>(0x49619c);
    *G<u32>(0x501d60) = *G<u32>(0x4961a0);
    *G<u32>(0x501d7c) = *G<u32>(0x4961a4);
    *G<u32>(0x501d98) = *G<u32>(0x4961a8);
    *G<u32>(0x501db4) = *G<u32>(0x4961ac);
    *G<u32>(0x501dd0) = *G<u32>(0x4961b0);
    *G<u32>(0x501dec) = *G<u32>(0x4961b4);
    *G<u32>(0x501e08) = *G<u32>(0x4961b8);
    *G<u32>(0x501e24) = *G<u32>(0x4961bc);
    *G<u32>(0x501e40) = *G<u32>(0x4961c0);
    *G<u32>(0x501e5c) = *G<u32>(0x4961c4);
    *G<u32>(0x501e78) = *G<u32>(0x4961c8);
    *G<u32>(0x501e94) = *G<u32>(0x4961cc);
    *G<u32>(0x501eb0) = *G<u32>(0x4961d0);
    *G<u32>(0x501ecc) = *G<u32>(0x4961d4);
    *G<u32>(0x501ee8) = *G<u32>(0x4961d8);
    *G<u32>(0x501f04) = *G<u32>(0x4961dc);
    *G<u32>(0x501f20) = *G<u32>(0x4961e0);
    *G<u32>(0x501f3c) = *G<u32>(0x4961e4);
    *G<u32>(0x501f58) = *G<u32>(0x4961e8);
    *G<u32>(0x501f74) = *G<u32>(0x4961ec);
    *G<u32>(0x501f90) = *G<u32>(0x4961f0);
    *G<u32>(0x501fac) = *G<u32>(0x4961f4);
    *G<u32>(0x501fc8) = *G<u32>(0x4961f8);
    *G<u32>(0x501fe4) = *G<u32>(0x4961fc);
    *G<u32>(0x502000) = *G<u32>(0x496200);
    *G<u32>(0x50201c) = *G<u32>(0x496204);
    *G<u32>(0x502038) = *G<u32>(0x496208);
    *G<u32>(0x502054) = *G<u32>(0x49620c);
    *G<u32>(0x502070) = *G<u32>(0x496210);
    *G<u32>(0x50208c) = *G<u32>(0x496214);
    *G<u32>(0x5020a8) = *G<u32>(0x496218);
    *G<u32>(0x5020c4) = *G<u32>(0x49621c);
    *G<u32>(0x5020e0) = *G<u32>(0x496220);
    *G<u32>(0x5020fc) = *G<u32>(0x496224);
    *G<u32>(0x502118) = *G<u32>(0x496228);
    *G<u32>(0x502134) = *G<u32>(0x49622c);
    *G<u32>(0x502150) = *G<u32>(0x496230);
    *G<u32>(0x50216c) = *G<u32>(0x496234);
    *G<u32>(0x502188) = *G<u32>(0x496238);
    *G<u32>(0x5021a4) = *G<u32>(0x49623c);
    *G<u32>(0x5021c0) = *G<u32>(0x496240);
    *G<u32>(0x5021dc) = *G<u32>(0x496244);
    *G<u32>(0x5021f8) = *G<u32>(0x496248);
    *G<u32>(0x502214) = *G<u32>(0x49624c);
    *G<u32>(0x502230) = *G<u32>(0x496250);
    *G<u32>(0x50224c) = *G<u32>(0x496254);
    *G<u32>(0x502268) = *G<u32>(0x496258);
    *G<u32>(0x502284) = *G<u32>(0x49625c);
    *G<u32>(0x5022a0) = *G<u32>(0x496260);
    *G<u32>(0x5022bc) = *G<u32>(0x496264);
    *G<u32>(0x5022d8) = *G<u32>(0x496268);
    *G<u32>(0x5022f4) = *G<u32>(0x49626c);
    *G<u32>(0x502310) = *G<u32>(0x496270);
    *G<u32>(0x50232c) = *G<u32>(0x496274);
    *G<u32>(0x502348) = *G<u32>(0x496278);
    *G<u32>(0x502364) = *G<u32>(0x49627c);
    *G<u32>(0x502380) = *G<u32>(0x496280);
    *G<u32>(0x50239c) = *G<u32>(0x496284);
    *G<u32>(0x5023b8) = *G<u32>(0x496288);
    *G<u32>(0x5023d4) = *G<u32>(0x49628c);
    *G<u32>(0x5023f0) = *G<u32>(0x496290);
    *G<u32>(0x50240c) = *G<u32>(0x496294);
    *G<u32>(0x502428) = *G<u32>(0x496298);
    *G<u32>(0x502444) = *G<u32>(0x49629c);
    *G<u32>(0x502460) = *G<u32>(0x4962a0);
    *G<u32>(0x50247c) = *G<u32>(0x4962a4);
    *G<u32>(0x502498) = *G<u32>(0x4962a8);
    *G<u32>(0x5024b4) = *G<u32>(0x4962ac);
    *G<u32>(0x5024d0) = *G<u32>(0x4962b0);
    *G<u32>(0x5024ec) = *G<u32>(0x4962b4);
    *G<u32>(0x502508) = *G<u32>(0x4962b8);
    *G<u32>(0x502524) = *G<u32>(0x4962bc);
    *G<u32>(0x502540) = *G<u32>(0x4962c0);
    *G<u32>(0x50255c) = *G<u32>(0x4962c4);
    *G<u32>(0x502578) = *G<u32>(0x4962c8);
    *G<u32>(0x502594) = *G<u32>(0x4962cc);
    *G<u32>(0x5025b0) = *G<u32>(0x4962d0);
    *G<u32>(0x5025cc) = *G<u32>(0x4962d4);
    *G<u32>(0x5025e8) = *G<u32>(0x4962d8);
    *G<u32>(0x502604) = *G<u32>(0x4962dc);
    *G<u32>(0x502620) = *G<u32>(0x4962e0);
    *G<u32>(0x50263c) = *G<u32>(0x4962e4);
    *G<u32>(0x502658) = *G<u32>(0x4962e8);
    *G<u32>(0x502674) = *G<u32>(0x4962ec);
    *G<u32>(0x502690) = *G<u32>(0x4962f0);
    *G<u32>(0x5026ac) = *G<u32>(0x4962f4);
    *G<u32>(0x5026c8) = *G<u32>(0x4962f8);
    *G<u32>(0x5026e4) = *G<u32>(0x4962fc);
    *G<u32>(0x502700) = *G<u32>(0x496300);
    *G<u32>(0x50271c) = *G<u32>(0x496304);
    *G<u32>(0x502738) = *G<u32>(0x496308);
    *G<u32>(0x502754) = *G<u32>(0x49630c);
    *G<u32>(0x502770) = *G<u32>(0x496310);
    *G<u32>(0x50278c) = *G<u32>(0x496314);
    *G<u32>(0x5027a8) = *G<u32>(0x496318);
    *G<u32>(0x5027c4) = *G<u32>(0x49631c);
    *G<u32>(0x5027e0) = *G<u32>(0x496320);
    *G<u32>(0x5027fc) = *G<u32>(0x496324);
    *G<u32>(0x502818) = *G<u32>(0x496328);
    *G<u32>(0x502834) = *G<u32>(0x49632c);
    *G<u32>(0x502850) = *G<u32>(0x496330);
    *G<u32>(0x50286c) = *G<u32>(0x496334);
    *G<u32>(0x502888) = *G<u32>(0x496338);
    *G<u32>(0x5028a4) = *G<u32>(0x49633c);
    *G<u32>(0x5028c0) = *G<u32>(0x496340);
    *G<u32>(0x5028dc) = *G<u32>(0x496344);
    *G<u32>(0x5028f8) = *G<u32>(0x496348);
    *G<u32>(0x502914) = *G<u32>(0x49634c);
    *G<u32>(0x502930) = *G<u32>(0x496350);
    *G<u32>(0x50294c) = *G<u32>(0x496354);
    *G<u32>(0x502968) = *G<u32>(0x496358);
    *G<u32>(0x502984) = *G<u32>(0x49635c);
    *G<u32>(0x5029a0) = *G<u32>(0x496360);
    *G<u32>(0x5029bc) = *G<u32>(0x496364);
    *G<u32>(0x5029d8) = *G<u32>(0x496368);
    *G<u32>(0x5029f4) = *G<u32>(0x49636c);
    *G<u32>(0x502a10) = *G<u32>(0x496370);
    *G<u32>(0x502a2c) = *G<u32>(0x496374);
    *G<u32>(0x502a48) = *G<u32>(0x496378);
    *G<u32>(0x502a64) = *G<u32>(0x49637c);
    *G<u32>(0x502a80) = *G<u32>(0x496380);
    *G<u32>(0x502a9c) = *G<u32>(0x496384);
    *G<u32>(0x502ab8) = *G<u32>(0x496388);
    *G<u32>(0x502ad4) = *G<u32>(0x49638c);
    *G<u32>(0x502af0) = *G<u32>(0x496390);
    *G<u32>(0x502b0c) = *G<u32>(0x496394);
    *G<u32>(0x502b28) = *G<u32>(0x496398);
    *G<u32>(0x502b44) = *G<u32>(0x49639c);
    *G<u32>(0x502b60) = *G<u32>(0x4963a0);
    *G<u32>(0x502b7c) = *G<u32>(0x4963a4);
    *G<u32>(0x502b98) = *G<u32>(0x4963a8);
    *G<u32>(0x502bb4) = *G<u32>(0x4963ac);
    *G<u32>(0x502bd0) = *G<u32>(0x4963b0);
    *G<u32>(0x502bec) = *G<u32>(0x4963b4);
    *G<u32>(0x502c08) = *G<u32>(0x4963b8);
    *G<u32>(0x502c24) = *G<u32>(0x4963bc);
    *G<u32>(0x502c40) = *G<u32>(0x4963c0);
    *G<float>(0x502c5c) = *G<float>(0x4963c4);
    *G<u32>(0x502c78) = *G<u32>(0x4963c8);
    *G<u32>(0x502c94) = *G<u32>(0x4963cc);
    *G<u32>(0x502cb0) = *G<u32>(0x4963d0);
    *G<u32>(0x502ccc) = *G<u32>(0x4963d4);
    *G<u32>(0x502ce8) = *G<u32>(0x4963d8);
    *G<u32>(0x502d04) = *G<u32>(0x4963dc);
    *G<u32>(0x502d20) = *G<u32>(0x4963e0);
    *G<u32>(0x502d3c) = *G<u32>(0x4963e4);
    *G<u32>(0x502d58) = *G<u32>(0x4963e8);
    *G<u32>(0x502d74) = *G<u32>(0x4963ec);
    *G<u32>(0x502d90) = *G<u32>(0x4963f0);
    *G<u32>(0x502dac) = *G<u32>(0x4963f4);
    *G<u32>(0x502dc8) = *G<u32>(0x4963f8);
    *G<u32>(0x501758) = 0xffffffff;
    *G<u32>(0x50175c) = 0xffffffff;
    *G<u32>(0x501760) = 0;
    *G<u32>(0x501764) = 0;
    return 0x501760;
}

// 0x42816c: machine-generated draft
GFUNC(0x42816c, u32, sub_42816C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x53d340) = 0xffffffff;
    *G<u32>(0x53d344) = 0xffffffff;
    *G<u32>(0x53d348) = 0;
    *G<u32>(0x53d34c) = 0;
    *G<u32>(0x53d360) = *G<u32>(0x49f8bc);
    *G<u32>(0x53d37c) = *G<u32>(0x49f8c0);
    *G<u32>(0x53d398) = *G<u32>(0x49f8c4);
    *G<u32>(0x53d3b4) = *G<u32>(0x49f8c8);
    *G<u32>(0x53d3d0) = *G<u32>(0x49f8cc);
    *G<u32>(0x53d3ec) = *G<u32>(0x49f8d0);
    *G<u32>(0x53d408) = *G<u32>(0x49f8d4);
    *G<u32>(0x53d424) = *G<u32>(0x49f8d8);
    *G<u32>(0x53d440) = *G<u32>(0x49f8dc);
    *G<u32>(0x53d45c) = *G<u32>(0x49f8e0);
    *G<u32>(0x53d478) = *G<u32>(0x49f8e4);
    *G<u32>(0x53d494) = *G<u32>(0x49f8e8);
    *G<u32>(0x53d4b0) = *G<u32>(0x49f8ec);
    *G<u32>(0x53d4cc) = *G<u32>(0x49f8f0);
    *G<u32>(0x53d4e8) = *G<u32>(0x49f8f4);
    *G<u32>(0x53d504) = *G<u32>(0x49f8f8);
    *G<u32>(0x53d520) = *G<u32>(0x49f8fc);
    *G<u32>(0x53d53c) = *G<u32>(0x49f900);
    *G<u32>(0x53d558) = *G<u32>(0x49f904);
    *G<u32>(0x53d574) = *G<u32>(0x49f908);
    *G<u32>(0x53d590) = *G<u32>(0x49f90c);
    *G<u32>(0x53d5ac) = *G<u32>(0x49f910);
    *G<u32>(0x53d5c8) = *G<u32>(0x49f914);
    *G<u32>(0x53d5e4) = *G<u32>(0x49f918);
    *G<u32>(0x53d600) = *G<u32>(0x49f91c);
    *G<u32>(0x53d61c) = *G<u32>(0x49f920);
    *G<u32>(0x53d638) = *G<u32>(0x49f924);
    *G<u32>(0x53d654) = *G<u32>(0x49f928);
    *G<u32>(0x53d670) = *G<u32>(0x49f92c);
    *G<u32>(0x53d68c) = *G<u32>(0x49f930);
    *G<u32>(0x53d6a8) = *G<u32>(0x49f934);
    *G<u32>(0x53d6c4) = *G<u32>(0x49f938);
    *G<u32>(0x53d6e0) = *G<u32>(0x49f93c);
    *G<u32>(0x53d6fc) = *G<u32>(0x49f940);
    *G<u32>(0x53d718) = *G<u32>(0x49f944);
    *G<u32>(0x53d734) = *G<u32>(0x49f948);
    *G<u32>(0x53d750) = *G<u32>(0x49f94c);
    *G<u32>(0x53d76c) = *G<u32>(0x49f950);
    *G<u32>(0x53d788) = *G<u32>(0x49f954);
    *G<u32>(0x53d7a4) = *G<u32>(0x49f958);
    *G<u32>(0x53d7c0) = *G<u32>(0x49f95c);
    *G<u32>(0x53d7dc) = *G<u32>(0x49f960);
    *G<u32>(0x53d7f8) = *G<u32>(0x49f964);
    *G<u32>(0x53d814) = *G<u32>(0x49f968);
    *G<u32>(0x53d830) = *G<u32>(0x49f96c);
    *G<u32>(0x53d84c) = *G<u32>(0x49f970);
    *G<u32>(0x53d868) = *G<u32>(0x49f974);
    *G<u32>(0x53d884) = *G<u32>(0x49f978);
    *G<u32>(0x53d8a0) = *G<u32>(0x49f97c);
    *G<u32>(0x53d8bc) = *G<u32>(0x49f980);
    *G<u32>(0x53d8d8) = *G<u32>(0x49f984);
    *G<u32>(0x53d8f4) = *G<u32>(0x49f988);
    *G<u32>(0x53d910) = *G<u32>(0x49f98c);
    *G<u32>(0x53d92c) = *G<u32>(0x49f990);
    *G<u32>(0x53d948) = *G<u32>(0x49f994);
    *G<u32>(0x53d964) = *G<u32>(0x49f998);
    *G<u32>(0x53d980) = *G<u32>(0x49f99c);
    *G<u32>(0x53d99c) = *G<u32>(0x49f9a0);
    *G<u32>(0x53d9b8) = *G<u32>(0x49f9a4);
    *G<u32>(0x53d9d4) = *G<u32>(0x49f9a8);
    *G<u32>(0x53d9f0) = *G<u32>(0x49f9ac);
    *G<u32>(0x53da0c) = *G<u32>(0x49f9b0);
    *G<u32>(0x53da28) = *G<u32>(0x49f9b4);
    *G<u32>(0x53da44) = *G<u32>(0x49f9b8);
    *G<u32>(0x53da60) = *G<u32>(0x49f9bc);
    *G<u32>(0x53da7c) = *G<u32>(0x49f9c0);
    *G<u32>(0x53da98) = *G<u32>(0x49f9c4);
    *G<u32>(0x53dab4) = *G<u32>(0x49f9c8);
    *G<u32>(0x53dad0) = *G<u32>(0x49f9cc);
    *G<u32>(0x53daec) = *G<u32>(0x49f9d0);
    *G<u32>(0x53db08) = *G<u32>(0x49f9d4);
    *G<u32>(0x53db24) = *G<u32>(0x49f9d8);
    *G<u32>(0x53db40) = *G<u32>(0x49f9dc);
    *G<u32>(0x53db5c) = *G<u32>(0x49f9e0);
    *G<u32>(0x53db78) = *G<u32>(0x49f9e4);
    *G<u32>(0x53db94) = *G<u32>(0x49f9e8);
    *G<u32>(0x53dbb0) = *G<u32>(0x49f9ec);
    *G<u32>(0x53dbcc) = *G<u32>(0x49f9f0);
    *G<u32>(0x53dbe8) = *G<u32>(0x49f9f4);
    *G<u32>(0x53dc04) = *G<u32>(0x49f9f8);
    *G<u32>(0x53dc20) = *G<u32>(0x49f9fc);
    *G<u32>(0x53dc3c) = *G<u32>(0x49fa00);
    *G<u32>(0x53dc58) = *G<u32>(0x49fa04);
    *G<u32>(0x53dc74) = *G<u32>(0x49fa08);
    *G<u32>(0x53dc90) = *G<u32>(0x49fa0c);
    *G<u32>(0x53dcac) = *G<u32>(0x49fa10);
    *G<u32>(0x53dcc8) = *G<u32>(0x49fa14);
    *G<u32>(0x53dce4) = *G<u32>(0x49fa18);
    *G<u32>(0x53dd00) = *G<u32>(0x49fa1c);
    *G<u32>(0x53dd1c) = *G<u32>(0x49fa20);
    *G<u32>(0x53dd38) = *G<u32>(0x49fa24);
    *G<u32>(0x53dd54) = *G<u32>(0x49fa28);
    *G<u32>(0x53dd70) = *G<u32>(0x49fa2c);
    *G<u32>(0x53dd8c) = *G<u32>(0x49fa30);
    *G<u32>(0x53dda8) = *G<u32>(0x49fa34);
    *G<u32>(0x53ddc4) = *G<u32>(0x49fa38);
    *G<u32>(0x53dde0) = *G<u32>(0x49fa3c);
    *G<u32>(0x53ddfc) = *G<u32>(0x49fa40);
    *G<u32>(0x53de18) = *G<u32>(0x49fa44);
    *G<u32>(0x53de34) = *G<u32>(0x49fa48);
    *G<u32>(0x53de50) = *G<u32>(0x49fa4c);
    *G<u32>(0x53de6c) = *G<u32>(0x49fa50);
    *G<u32>(0x53de88) = *G<u32>(0x49fa54);
    *G<u32>(0x53dea4) = *G<u32>(0x49fa58);
    *G<u32>(0x53dec0) = *G<u32>(0x49fa5c);
    *G<u32>(0x53dedc) = *G<u32>(0x49fa60);
    *G<u32>(0x53def8) = *G<u32>(0x49fa64);
    *G<u32>(0x53df14) = *G<u32>(0x49fa68);
    *G<u32>(0x53df30) = *G<u32>(0x49fa6c);
    *G<u32>(0x53df4c) = *G<u32>(0x49fa70);
    *G<u32>(0x53df68) = *G<u32>(0x49fa74);
    *G<u32>(0x53df84) = *G<u32>(0x49fa78);
    *G<u32>(0x53dfa0) = *G<u32>(0x49fa7c);
    *G<u32>(0x53dfbc) = *G<u32>(0x49fa80);
    *G<u32>(0x53dfd8) = *G<u32>(0x49fa84);
    *G<u32>(0x53dff4) = *G<u32>(0x49fa88);
    *G<u32>(0x53e010) = *G<u32>(0x49fa8c);
    *G<u32>(0x53e02c) = *G<u32>(0x49fa90);
    *G<u32>(0x53e048) = *G<u32>(0x49fa94);
    *G<u32>(0x53e064) = *G<u32>(0x49fa98);
    *G<u32>(0x53e080) = *G<u32>(0x49fa9c);
    *G<u32>(0x53e09c) = *G<u32>(0x49faa0);
    *G<u32>(0x53e0b8) = *G<u32>(0x49faa4);
    *G<u32>(0x53e0d4) = *G<u32>(0x49faa8);
    *G<u32>(0x53e0f0) = *G<u32>(0x49faac);
    *G<u32>(0x53e10c) = *G<u32>(0x49fab0);
    *G<u32>(0x53e128) = *G<u32>(0x49fab4);
    *G<u32>(0x53e144) = *G<u32>(0x49fab8);
    *G<u32>(0x53e160) = *G<u32>(0x49fabc);
    *G<u32>(0x53e17c) = *G<u32>(0x49fac0);
    *G<u32>(0x53e198) = *G<u32>(0x49fac4);
    *G<u32>(0x53e1b4) = *G<u32>(0x49fac8);
    *G<u32>(0x53e1d0) = *G<u32>(0x49facc);
    *G<u32>(0x53e1ec) = *G<u32>(0x49fad0);
    *G<u32>(0x53e208) = *G<u32>(0x49fad4);
    *G<u32>(0x53e224) = *G<u32>(0x49fad8);
    *G<u32>(0x53e240) = *G<u32>(0x49fadc);
    *G<u32>(0x53e25c) = *G<u32>(0x49fae0);
    *G<u32>(0x53e278) = *G<u32>(0x49fae4);
    *G<u32>(0x53e294) = *G<u32>(0x49fae8);
    *G<u32>(0x53e2b0) = *G<u32>(0x49faec);
    *G<u32>(0x53e2cc) = *G<u32>(0x49faf0);
    *G<u32>(0x53e2e8) = *G<u32>(0x49faf4);
    *G<u32>(0x53e304) = *G<u32>(0x49faf8);
    *G<u32>(0x53e320) = *G<u32>(0x49fafc);
    *G<u32>(0x53e33c) = *G<u32>(0x49fb00);
    *G<u32>(0x53e358) = *G<u32>(0x49fb04);
    *G<u32>(0x53e374) = *G<u32>(0x49fb08);
    *G<u32>(0x53e390) = *G<u32>(0x49fb0c);
    *G<u32>(0x53e3ac) = *G<u32>(0x49fb10);
    *G<u32>(0x53e3c8) = *G<u32>(0x49fb14);
    *G<u32>(0x53e3e4) = *G<u32>(0x49fb18);
    *G<u32>(0x53e400) = *G<u32>(0x49fb1c);
    *G<u32>(0x53e41c) = *G<u32>(0x49fb20);
    *G<u32>(0x53e438) = *G<u32>(0x49fb24);
    *G<u32>(0x53e454) = *G<u32>(0x49fb28);
    *G<u32>(0x53e470) = *G<u32>(0x49fb2c);
    *G<u32>(0x53e48c) = *G<u32>(0x49fb30);
    *G<u32>(0x53e4a8) = *G<u32>(0x49fb34);
    *G<u32>(0x53e4c4) = *G<u32>(0x49fb38);
    *G<u32>(0x53e4e0) = *G<u32>(0x49fb3c);
    *G<u32>(0x53e4fc) = *G<u32>(0x49fb40);
    *G<u32>(0x53e518) = *G<u32>(0x49fb44);
    *G<u32>(0x53e534) = *G<u32>(0x49fb48);
    *G<u32>(0x53e550) = *G<u32>(0x49fb4c);
    *G<u32>(0x53e56c) = *G<u32>(0x49fb50);
    *G<u32>(0x53e588) = *G<u32>(0x49fb54);
    *G<u32>(0x53e5a4) = *G<u32>(0x49fb58);
    *G<u32>(0x53e5c0) = *G<u32>(0x49fb5c);
    *G<u32>(0x53e5dc) = *G<u32>(0x49fb60);
    *G<u32>(0x53e5f8) = *G<u32>(0x49fb64);
    *G<u32>(0x53e614) = *G<u32>(0x49fb68);
    *G<u32>(0x53e630) = *G<u32>(0x49fb6c);
    *G<u32>(0x53e64c) = *G<u32>(0x49fb70);
    *G<u32>(0x53e668) = *G<u32>(0x49fb74);
    *G<u32>(0x53e684) = *G<u32>(0x49fb78);
    *G<u32>(0x53e6a0) = *G<u32>(0x49fb7c);
    *G<u32>(0x53e6bc) = *G<u32>(0x49fb80);
    *G<u32>(0x53e6d8) = *G<u32>(0x49fb84);
    *G<u32>(0x53e6f4) = *G<u32>(0x49fb88);
    *G<u32>(0x53e710) = *G<u32>(0x49fb8c);
    *G<u32>(0x53e72c) = *G<u32>(0x49fb90);
    *G<u32>(0x53e748) = *G<u32>(0x49fb94);
    *G<u32>(0x53e764) = *G<u32>(0x49fb98);
    *G<u32>(0x53e780) = *G<u32>(0x49fb9c);
    *G<u32>(0x53e79c) = *G<u32>(0x49fba0);
    *G<u32>(0x53e7b8) = *G<u32>(0x49fba4);
    *G<u32>(0x53e7d4) = *G<u32>(0x49fba8);
    *G<u32>(0x53e7f0) = *G<u32>(0x49fbac);
    *G<u32>(0x53e80c) = *G<u32>(0x49fbb0);
    *G<u32>(0x53e828) = *G<u32>(0x49fbb4);
    *G<u32>(0x53e844) = *G<u32>(0x49fbb8);
    *G<u32>(0x53e860) = *G<u32>(0x49fbbc);
    *G<u32>(0x53e87c) = *G<u32>(0x49fbc0);
    *G<u32>(0x53e898) = *G<u32>(0x49fbc4);
    *G<u32>(0x53e8b4) = *G<u32>(0x49fbc8);
    *G<u32>(0x53e8d0) = *G<u32>(0x49fbcc);
    *G<u32>(0x53e8ec) = *G<u32>(0x49fbd0);
    *G<u32>(0x53e908) = *G<u32>(0x49fbd4);
    *G<u32>(0x53e924) = *G<u32>(0x49fbd8);
    *G<u32>(0x53e940) = *G<u32>(0x49fbdc);
    *G<u32>(0x53e95c) = *G<u32>(0x49fbe0);
    *G<u32>(0x53e978) = *G<u32>(0x49fbe4);
    *G<u32>(0x53e994) = *G<u32>(0x49fbe8);
    t205 = *G<u32>(0x49fbec);
    *G<u32>(0x53e9b0) = t205;
    return t205;
}

// 0x4288e8: machine-generated draft
GFUNC(0x4288e8, u32, sub_4288E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x507170) = 0xffffffff;
    *G<u32>(0x507174) = 0xffffffff;
    *G<u32>(0x507178) = 0;
    *G<u32>(0x50717c) = 0;
    *G<u32>(0x507190) = *G<u32>(0x496dc8);
    *G<u32>(0x5071ac) = *G<u32>(0x496dcc);
    *G<u32>(0x5071c8) = *G<u32>(0x496dd0);
    *G<u32>(0x5071e4) = *G<u32>(0x496dd4);
    *G<u32>(0x507200) = *G<u32>(0x496dd8);
    *G<u32>(0x50721c) = *G<u32>(0x496ddc);
    *G<u32>(0x507238) = *G<u32>(0x496de0);
    *G<u32>(0x507254) = *G<u32>(0x496de4);
    *G<u32>(0x507270) = *G<u32>(0x496de8);
    *G<u32>(0x50728c) = *G<u32>(0x496dec);
    *G<u32>(0x5072a8) = *G<u32>(0x496df0);
    *G<u32>(0x5072c4) = *G<u32>(0x496df4);
    *G<u32>(0x5072e0) = *G<u32>(0x496df8);
    *G<u32>(0x5072fc) = *G<u32>(0x496dfc);
    *G<u32>(0x507318) = *G<u32>(0x496e00);
    *G<u32>(0x507334) = *G<u32>(0x496e04);
    *G<u32>(0x507350) = *G<u32>(0x496e08);
    *G<u32>(0x50736c) = *G<u32>(0x496e0c);
    *G<u32>(0x507388) = *G<u32>(0x496e10);
    *G<u32>(0x5073a4) = *G<u32>(0x496e14);
    *G<u32>(0x5073c0) = *G<u32>(0x496e18);
    *G<u32>(0x5073dc) = *G<u32>(0x496e1c);
    *G<u32>(0x5073f8) = *G<u32>(0x496e20);
    *G<u32>(0x507414) = *G<u32>(0x496e24);
    *G<u32>(0x507430) = *G<u32>(0x496e28);
    *G<u32>(0x50744c) = *G<u32>(0x496e2c);
    *G<u32>(0x507468) = *G<u32>(0x496e30);
    *G<u32>(0x507484) = *G<u32>(0x496e34);
    *G<u32>(0x5074a0) = *G<u32>(0x496e38);
    *G<u32>(0x5074bc) = *G<u32>(0x496e3c);
    *G<u32>(0x5074d8) = *G<u32>(0x496e40);
    *G<u32>(0x5074f4) = *G<u32>(0x496e44);
    *G<u32>(0x507510) = *G<u32>(0x496e48);
    *G<u32>(0x50752c) = *G<u32>(0x496e4c);
    *G<u32>(0x507548) = *G<u32>(0x496e50);
    *G<u32>(0x507564) = *G<u32>(0x496e54);
    *G<u32>(0x507580) = *G<u32>(0x496e58);
    *G<u32>(0x50759c) = *G<u32>(0x496e5c);
    *G<u32>(0x5075b8) = *G<u32>(0x496e60);
    *G<u32>(0x5075d4) = *G<u32>(0x496e64);
    *G<u32>(0x5075f0) = *G<u32>(0x496e68);
    *G<u32>(0x50760c) = *G<u32>(0x496e6c);
    *G<u32>(0x507628) = *G<u32>(0x496e70);
    *G<u32>(0x507644) = *G<u32>(0x496e74);
    *G<u32>(0x507660) = *G<u32>(0x496e78);
    *G<u32>(0x50767c) = *G<u32>(0x496e7c);
    *G<u32>(0x507698) = *G<u32>(0x496e80);
    *G<u32>(0x5076b4) = *G<u32>(0x496e84);
    *G<u32>(0x5076d0) = *G<u32>(0x496e88);
    *G<u32>(0x5076ec) = *G<u32>(0x496e8c);
    *G<u32>(0x507708) = *G<u32>(0x496e90);
    *G<u32>(0x507724) = *G<u32>(0x496e94);
    *G<u32>(0x507740) = *G<u32>(0x496e98);
    *G<u32>(0x50775c) = *G<u32>(0x496e9c);
    *G<u32>(0x507778) = *G<u32>(0x496ea0);
    *G<u32>(0x507794) = *G<u32>(0x496ea4);
    *G<u32>(0x5077b0) = *G<u32>(0x496ea8);
    *G<u32>(0x5077cc) = *G<u32>(0x496eac);
    *G<u32>(0x5077e8) = *G<u32>(0x496eb0);
    *G<u32>(0x507804) = *G<u32>(0x496eb4);
    *G<u32>(0x507820) = *G<u32>(0x496eb8);
    *G<u32>(0x50783c) = *G<u32>(0x496ebc);
    *G<u32>(0x507858) = *G<u32>(0x496ec0);
    *G<u32>(0x507874) = *G<u32>(0x496ec4);
    *G<u32>(0x507890) = *G<u32>(0x496ec8);
    *G<u32>(0x5078ac) = *G<u32>(0x496ecc);
    *G<u32>(0x5078c8) = *G<u32>(0x496ed0);
    *G<u32>(0x5078e4) = *G<u32>(0x496ed4);
    *G<u32>(0x507900) = *G<u32>(0x496ed8);
    *G<u32>(0x50791c) = *G<u32>(0x496edc);
    *G<u32>(0x507938) = *G<u32>(0x496ee0);
    *G<u32>(0x507954) = *G<u32>(0x496ee4);
    *G<u32>(0x507970) = *G<u32>(0x496ee8);
    *G<u32>(0x50798c) = *G<u32>(0x496eec);
    *G<u32>(0x5079a8) = *G<u32>(0x496ef0);
    *G<u32>(0x5079c4) = *G<u32>(0x496ef4);
    *G<u32>(0x5079e0) = *G<u32>(0x496ef8);
    *G<u32>(0x5079fc) = *G<u32>(0x496efc);
    *G<u32>(0x507a18) = *G<u32>(0x496f00);
    *G<u32>(0x507a34) = *G<u32>(0x496f04);
    *G<u32>(0x507a50) = *G<u32>(0x496f08);
    *G<u32>(0x507a6c) = *G<u32>(0x496f0c);
    *G<u32>(0x507a88) = *G<u32>(0x496f10);
    *G<u32>(0x507aa4) = *G<u32>(0x496f14);
    *G<u32>(0x507ac0) = *G<u32>(0x496f18);
    *G<u32>(0x507adc) = *G<u32>(0x496f1c);
    *G<u32>(0x507af8) = *G<u32>(0x496f20);
    *G<u32>(0x507b14) = *G<u32>(0x496f24);
    *G<u32>(0x507b30) = *G<u32>(0x496f28);
    *G<u32>(0x507b4c) = *G<u32>(0x496f2c);
    *G<u32>(0x507b68) = *G<u32>(0x496f30);
    *G<u32>(0x507b84) = *G<u32>(0x496f34);
    *G<u32>(0x507ba0) = *G<u32>(0x496f38);
    *G<u32>(0x507bbc) = *G<u32>(0x496f3c);
    *G<u32>(0x507bd8) = *G<u32>(0x496f40);
    *G<u32>(0x507bf4) = *G<u32>(0x496f44);
    *G<u32>(0x507c10) = *G<u32>(0x496f48);
    *G<u32>(0x507c2c) = *G<u32>(0x496f4c);
    *G<u32>(0x507c48) = *G<u32>(0x496f50);
    *G<u32>(0x507c64) = *G<u32>(0x496f54);
    *G<u32>(0x507c80) = *G<u32>(0x496f58);
    *G<u32>(0x507c9c) = *G<u32>(0x496f5c);
    *G<u32>(0x507cb8) = *G<u32>(0x496f60);
    *G<u32>(0x507cd4) = *G<u32>(0x496f64);
    *G<u32>(0x507cf0) = *G<u32>(0x496f68);
    *G<u32>(0x507d0c) = *G<u32>(0x496f6c);
    *G<u32>(0x507d28) = *G<u32>(0x496f70);
    *G<u32>(0x507d44) = *G<u32>(0x496f74);
    *G<u32>(0x507d60) = *G<u32>(0x496f78);
    *G<u32>(0x507d7c) = *G<u32>(0x496f7c);
    *G<u32>(0x507d98) = *G<u32>(0x496f80);
    *G<u32>(0x507db4) = *G<u32>(0x496f84);
    *G<u32>(0x507dd0) = *G<u32>(0x496f88);
    *G<u32>(0x507dec) = *G<u32>(0x496f8c);
    *G<u32>(0x507e08) = *G<u32>(0x496f90);
    *G<u32>(0x507e24) = *G<u32>(0x496f94);
    *G<u32>(0x507e40) = *G<u32>(0x496f98);
    *G<u32>(0x507e5c) = *G<u32>(0x496f9c);
    *G<u32>(0x507e78) = *G<u32>(0x496fa0);
    *G<u32>(0x507e94) = *G<u32>(0x496fa4);
    *G<u32>(0x507eb0) = *G<u32>(0x496fa8);
    *G<u32>(0x507ecc) = *G<u32>(0x496fac);
    *G<u32>(0x507ee8) = *G<u32>(0x496fb0);
    *G<u32>(0x507f04) = *G<u32>(0x496fb4);
    *G<u32>(0x507f20) = *G<u32>(0x496fb8);
    *G<u32>(0x507f3c) = *G<u32>(0x496fbc);
    *G<u32>(0x507f58) = *G<u32>(0x496fc0);
    *G<u32>(0x507f74) = *G<u32>(0x496fc4);
    *G<u32>(0x507f90) = *G<u32>(0x496fc8);
    *G<u32>(0x507fac) = *G<u32>(0x496fcc);
    *G<u32>(0x507fc8) = *G<u32>(0x496fd0);
    *G<u32>(0x507fe4) = *G<u32>(0x496fd4);
    *G<u32>(0x508000) = *G<u32>(0x496fd8);
    *G<u32>(0x50801c) = *G<u32>(0x496fdc);
    *G<u32>(0x508038) = *G<u32>(0x496fe0);
    *G<u32>(0x508054) = *G<u32>(0x496fe4);
    *G<u32>(0x508070) = *G<u32>(0x496fe8);
    *G<u32>(0x50808c) = *G<u32>(0x496fec);
    *G<u32>(0x5080a8) = *G<u32>(0x496ff0);
    *G<u32>(0x5080c4) = *G<u32>(0x496ff4);
    *G<u32>(0x5080e0) = *G<u32>(0x496ff8);
    *G<u32>(0x5080fc) = *G<u32>(0x496ffc);
    *G<u32>(0x508118) = *G<u32>(0x497000);
    *G<u32>(0x508134) = *G<u32>(0x497004);
    *G<u32>(0x508150) = *G<u32>(0x497008);
    *G<u32>(0x50816c) = *G<u32>(0x49700c);
    *G<u32>(0x508188) = *G<u32>(0x497010);
    *G<u32>(0x5081a4) = *G<u32>(0x497014);
    *G<u32>(0x5081c0) = *G<u32>(0x497018);
    *G<u32>(0x5081dc) = *G<u32>(0x49701c);
    *G<u32>(0x5081f8) = *G<u32>(0x497020);
    *G<u32>(0x508214) = *G<u32>(0x497024);
    *G<u32>(0x508230) = *G<u32>(0x497028);
    *G<u32>(0x50824c) = *G<u32>(0x49702c);
    *G<u32>(0x508268) = *G<u32>(0x497030);
    *G<u32>(0x508284) = *G<u32>(0x497034);
    *G<u32>(0x5082a0) = *G<u32>(0x497038);
    *G<u32>(0x5082bc) = *G<u32>(0x49703c);
    *G<u32>(0x5082d8) = *G<u32>(0x497040);
    *G<u32>(0x5082f4) = *G<u32>(0x497044);
    *G<u32>(0x508310) = *G<u32>(0x497048);
    *G<u32>(0x50832c) = *G<u32>(0x49704c);
    *G<u32>(0x508348) = *G<u32>(0x497050);
    *G<u32>(0x508364) = *G<u32>(0x497054);
    *G<u32>(0x508380) = *G<u32>(0x497058);
    *G<u32>(0x50839c) = *G<u32>(0x49705c);
    *G<u32>(0x5083b8) = *G<u32>(0x497060);
    *G<u32>(0x5083d4) = *G<u32>(0x497064);
    *G<u32>(0x5083f0) = *G<u32>(0x497068);
    *G<u32>(0x50840c) = *G<u32>(0x49706c);
    *G<u32>(0x508428) = *G<u32>(0x497070);
    *G<u32>(0x508444) = *G<u32>(0x497074);
    *G<u32>(0x508460) = *G<u32>(0x497078);
    *G<u32>(0x50847c) = *G<u32>(0x49707c);
    *G<u32>(0x508498) = *G<u32>(0x497080);
    *G<u32>(0x5084b4) = *G<u32>(0x497084);
    *G<u32>(0x5084d0) = *G<u32>(0x497088);
    *G<u32>(0x5084ec) = *G<u32>(0x49708c);
    *G<u32>(0x508508) = *G<u32>(0x497090);
    *G<u32>(0x508524) = *G<u32>(0x497094);
    *G<u32>(0x508540) = *G<u32>(0x497098);
    *G<u32>(0x50855c) = *G<u32>(0x49709c);
    *G<u32>(0x508578) = *G<u32>(0x4970a0);
    *G<u32>(0x508594) = *G<u32>(0x4970a4);
    *G<u32>(0x5085b0) = *G<u32>(0x4970a8);
    *G<u32>(0x5085cc) = *G<u32>(0x4970ac);
    *G<u32>(0x5085e8) = *G<u32>(0x4970b0);
    *G<u32>(0x508604) = *G<u32>(0x4970b4);
    *G<u32>(0x508620) = *G<u32>(0x4970b8);
    *G<u32>(0x50863c) = *G<u32>(0x4970bc);
    *G<u32>(0x508658) = *G<u32>(0x4970c0);
    *G<u32>(0x508674) = *G<u32>(0x4970c4);
    *G<u32>(0x508690) = *G<u32>(0x4970c8);
    *G<u32>(0x5086ac) = *G<u32>(0x4970cc);
    *G<u32>(0x5086c8) = *G<u32>(0x4970d0);
    *G<u32>(0x5086e4) = *G<u32>(0x4970d4);
    *G<u32>(0x508700) = *G<u32>(0x4970d8);
    *G<u32>(0x50871c) = *G<u32>(0x4970dc);
    *G<u32>(0x508738) = *G<u32>(0x4970e0);
    *G<u32>(0x508754) = *G<u32>(0x4970e4);
    *G<u32>(0x508770) = *G<u32>(0x4970e8);
    *G<u32>(0x50878c) = *G<u32>(0x4970ec);
    *G<u32>(0x5087a8) = *G<u32>(0x4970f0);
    *G<u32>(0x5087c4) = *G<u32>(0x4970f4);
    t205 = *G<u32>(0x4970f8);
    *G<u32>(0x5087e0) = t205;
    return t205;
}

// 0x429064: machine-generated draft
GFUNC(0x429064, u32, sub_429064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x531d28) = 0xffffffff;
    *G<u32>(0x531d2c) = 0xffffffff;
    *G<u32>(0x531d30) = 0;
    *G<u32>(0x531d34) = 0;
    return 0x531d30;
}

// 0x429090: machine-generated draft
GFUNC(0x429090, u32, sub_429090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x533428) = 0xffffffff;
    *G<u32>(0x53342c) = 0xffffffff;
    *G<u32>(0x533430) = 0;
    *G<u32>(0x533434) = 0;
    return 0x533430;
}

// 0x4290bc: machine-generated draft
GFUNC(0x4290bc, u32, sub_4290BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x53d2f8) = 0xffffffff;
    *G<u32>(0x53d2fc) = 0xffffffff;
    *G<u32>(0x53d300) = 0;
    *G<u32>(0x53d304) = 0;
    return 0x53d300;
}

// 0x4290e8: machine-generated draft
GFUNC(0x4290e8, u32, sub_4290E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab8b8) = 0xffffffff;
    *G<u32>(0x5ab8bc) = 0xffffffff;
    *G<u32>(0x5ab8c0) = 0;
    *G<u32>(0x5ab8c4) = 0;
    *G<u32>(0x5ab8b0) = 0x54d8a8;
    return 0x5ab8b0;
}

// 0x429124: machine-generated draft
GFUNC(0x429124, u32, sub_429124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d758) = 0xffffffff;
    *G<u32>(0x54d75c) = 0xffffffff;
    *G<u32>(0x54d760) = 0;
    *G<u32>(0x54d764) = 0;
    *G<u32>(0x54d750) = 0x54d8a8;
    return 0x54d750;
}

// 0x429160: machine-generated draft
// not decompiled yet: sub_31B4E8, sub_31CC30
GFUNC(0x429160, u32, sub_429160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31B4E8(0x20000);
    t2 = (u32)sub_31CC30(t1);
    *G<u32>(0x54d1d0) = t2 >> 3;
    return t2 >> 3;
}

// 0x429184: machine-generated draft
GFUNC(0x429184, u32, sub_429184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51d4f8) = 0xffffffff;
    *G<u32>(0x51d4fc) = 0xffffffff;
    *G<u32>(0x51d500) = 0;
    *G<u32>(0x51d504) = 0;
    *G<float>(0x5b8708) = -70.0f;
    *G<float>(0x5b870c) = 65.0f;
    *G<float>(0x5b8710) = 50.0f;
    return 0x5b8708;
}

// 0x4291d4: machine-generated draft
GFUNC(0x4291d4, u32, sub_4291D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54db38) = 0xffffffff;
    *G<u32>(0x54db3c) = 0xffffffff;
    *G<u32>(0x54db40) = 0;
    *G<u32>(0x54db44) = 0;
    return 0x54db40;
}

// 0x429200: machine-generated draft
GFUNC(0x429200, u32, sub_429200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d270) = 0xffffffff;
    *G<u32>(0x54d274) = 0xffffffff;
    *G<u32>(0x54d278) = 0;
    *G<u32>(0x54d27c) = 0;
    return 0x54d278;
}

// 0x42922c: machine-generated draft
GFUNC(0x42922c, u32, sub_42922C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5484f0) = 0xffffffff;
    *G<u32>(0x5484f4) = 0xffffffff;
    *G<u32>(0x5484f8) = 0;
    *G<u32>(0x5484fc) = 0;
    return 0x5484f8;
}

// 0x429258: machine-generated draft
// not decompiled yet: sub_149864, sub_3204C0, sub_321404
GFUNC(0x429258, u32, sub_429258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x54137c) = 0;
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_149864(fr + 0, *G<u32>(0x4a2730), r2, r3);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(0x54137c) = *G<u32>(fr + 0);
    *G<u8>(0x541380) = 0;
    *G<u8>(0x541381) = 0;
    return sub_321404(0x54137c);
}

// 0x4292b8: machine-generated draft
GFUNC(0x4292b8, u32, sub_4292B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x510f28) = 0xffffffff;
    *G<u32>(0x510f2c) = 0xffffffff;
    *G<u32>(0x510f30) = 0;
    *G<u32>(0x510f34) = 0;
    return 0x510f30;
}

// 0x4292e4: machine-generated draft
GFUNC(0x4292e4, u32, sub_4292E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x510f50) = 0xffffffff;
    *G<u32>(0x510f54) = 0xffffffff;
    *G<u32>(0x510f58) = 0;
    *G<u32>(0x510f5c) = 0;
    *G<u32>(0x510f40) = 0;
    *G<u32>(0x510f44) = 0;
    *G<u32>(0x510f48) = 1;
    *G<u32>(0x510f4c) = 0;
    return 0x510f48;
}

// 0x429328: machine-generated draft
GFUNC(0x429328, u32, sub_429328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x510f80) = *G<u32>(0x498604);
    *G<u32>(0x510f9c) = *G<u32>(0x498608);
    *G<u32>(0x510fb8) = *G<u32>(0x49860c);
    *G<u32>(0x510fd4) = *G<u32>(0x498610);
    *G<u32>(0x510ff0) = *G<u32>(0x498614);
    *G<u32>(0x51100c) = *G<u32>(0x498618);
    *G<u32>(0x511028) = *G<u32>(0x49861c);
    *G<u32>(0x511044) = *G<u32>(0x498620);
    *G<u32>(0x511060) = *G<u32>(0x498624);
    *G<u32>(0x51107c) = *G<u32>(0x498628);
    *G<u32>(0x511098) = *G<u32>(0x49862c);
    *G<u32>(0x5110b4) = *G<u32>(0x498630);
    *G<u32>(0x5110d0) = *G<u32>(0x498634);
    *G<u32>(0x5110ec) = *G<u32>(0x498638);
    *G<u32>(0x511108) = *G<u32>(0x49863c);
    *G<u32>(0x511124) = *G<u32>(0x498640);
    *G<u32>(0x511140) = *G<u32>(0x498644);
    *G<u32>(0x51115c) = *G<u32>(0x498648);
    *G<u32>(0x511178) = *G<u32>(0x49864c);
    *G<u32>(0x511194) = *G<u32>(0x498650);
    *G<u32>(0x5111b0) = *G<u32>(0x498654);
    *G<u32>(0x5111cc) = *G<u32>(0x498658);
    *G<u32>(0x5111e8) = *G<u32>(0x49865c);
    *G<u32>(0x511204) = *G<u32>(0x498660);
    *G<u32>(0x511220) = *G<u32>(0x498664);
    *G<u32>(0x51123c) = *G<u32>(0x498668);
    *G<u32>(0x511258) = *G<u32>(0x49866c);
    *G<u32>(0x511274) = *G<u32>(0x498670);
    *G<u32>(0x511290) = *G<u32>(0x498674);
    *G<u32>(0x5112ac) = *G<u32>(0x498678);
    *G<u32>(0x5112c8) = *G<u32>(0x49867c);
    *G<u32>(0x5112e4) = *G<u32>(0x498680);
    *G<u32>(0x511300) = *G<u32>(0x498684);
    *G<u32>(0x51131c) = *G<u32>(0x498688);
    *G<u32>(0x511338) = *G<u32>(0x49868c);
    *G<u32>(0x511354) = *G<u32>(0x498690);
    *G<u32>(0x511370) = *G<u32>(0x498694);
    *G<u32>(0x51138c) = *G<u32>(0x498698);
    *G<u32>(0x5113a8) = *G<u32>(0x49869c);
    *G<u32>(0x5113c4) = *G<u32>(0x4986a0);
    *G<u32>(0x5113e0) = *G<u32>(0x4986a4);
    *G<u32>(0x5113fc) = *G<u32>(0x4986a8);
    *G<u32>(0x511418) = *G<u32>(0x4986ac);
    *G<u32>(0x511434) = *G<u32>(0x4986b0);
    *G<u32>(0x511450) = *G<u32>(0x4986b4);
    *G<u32>(0x51146c) = *G<u32>(0x4986b8);
    *G<u32>(0x511488) = *G<u32>(0x4986bc);
    *G<u32>(0x5114a4) = *G<u32>(0x4986c0);
    *G<u32>(0x5114c0) = *G<u32>(0x4986c4);
    *G<u32>(0x5114dc) = *G<u32>(0x4986c8);
    *G<u32>(0x5114f8) = *G<u32>(0x4986cc);
    *G<u32>(0x511514) = *G<u32>(0x4986d0);
    *G<u32>(0x511530) = *G<u32>(0x4986d4);
    *G<u32>(0x51154c) = *G<u32>(0x4986d8);
    *G<u32>(0x511568) = *G<u32>(0x4986dc);
    *G<u32>(0x511584) = *G<u32>(0x4986e0);
    *G<u32>(0x5115a0) = *G<u32>(0x4986e4);
    *G<u32>(0x5115bc) = *G<u32>(0x4986e8);
    *G<u32>(0x5115d8) = *G<u32>(0x4986ec);
    *G<u32>(0x5115f4) = *G<u32>(0x4986f0);
    *G<u32>(0x511610) = *G<u32>(0x4986f4);
    *G<u32>(0x51162c) = *G<u32>(0x4986f8);
    *G<u32>(0x511648) = *G<u32>(0x4986fc);
    *G<u32>(0x511664) = *G<u32>(0x498700);
    *G<u32>(0x511680) = *G<u32>(0x498704);
    *G<u32>(0x51169c) = *G<u32>(0x498708);
    *G<u32>(0x5116b8) = *G<u32>(0x49870c);
    *G<u32>(0x5116d4) = *G<u32>(0x498710);
    *G<u32>(0x5116f0) = *G<u32>(0x498714);
    *G<u32>(0x51170c) = *G<u32>(0x498718);
    *G<u32>(0x511728) = *G<u32>(0x49871c);
    *G<u32>(0x511744) = *G<u32>(0x498720);
    *G<u32>(0x511760) = *G<u32>(0x498724);
    *G<u32>(0x51177c) = *G<u32>(0x498728);
    *G<u32>(0x511798) = *G<u32>(0x49872c);
    *G<u32>(0x5117b4) = *G<u32>(0x498730);
    *G<u32>(0x5117d0) = *G<u32>(0x498734);
    *G<u32>(0x5117ec) = *G<u32>(0x498738);
    *G<u32>(0x511808) = *G<u32>(0x49873c);
    *G<u32>(0x511824) = *G<u32>(0x498740);
    *G<u32>(0x511840) = *G<u32>(0x498744);
    *G<u32>(0x51185c) = *G<u32>(0x498748);
    *G<u32>(0x511878) = *G<u32>(0x49874c);
    *G<u32>(0x511894) = *G<u32>(0x498750);
    *G<u32>(0x5118b0) = *G<u32>(0x498754);
    *G<u32>(0x5118cc) = *G<u32>(0x498758);
    *G<u32>(0x5118e8) = *G<u32>(0x49875c);
    *G<u32>(0x511904) = *G<u32>(0x498760);
    *G<u32>(0x511920) = *G<u32>(0x498764);
    *G<u32>(0x51193c) = *G<u32>(0x498768);
    *G<u32>(0x511958) = *G<u32>(0x49876c);
    *G<u32>(0x511974) = *G<u32>(0x498770);
    *G<u32>(0x511990) = *G<u32>(0x498774);
    *G<u32>(0x5119ac) = *G<u32>(0x498778);
    *G<u32>(0x5119c8) = *G<u32>(0x49877c);
    *G<u32>(0x5119e4) = *G<u32>(0x498780);
    *G<u32>(0x511a00) = *G<u32>(0x498784);
    *G<u32>(0x511a1c) = *G<u32>(0x498788);
    *G<u32>(0x511a38) = *G<u32>(0x49878c);
    *G<u32>(0x511a54) = *G<u32>(0x498790);
    *G<u32>(0x511a70) = *G<u32>(0x498794);
    *G<u32>(0x511a8c) = *G<u32>(0x498798);
    *G<u32>(0x511aa8) = *G<u32>(0x49879c);
    *G<u32>(0x511ac4) = *G<u32>(0x4987a0);
    *G<u32>(0x511ae0) = *G<u32>(0x4987a4);
    *G<u32>(0x511afc) = *G<u32>(0x4987a8);
    *G<u32>(0x511b18) = *G<u32>(0x4987ac);
    *G<u32>(0x511b34) = *G<u32>(0x4987b0);
    *G<u32>(0x511b50) = *G<u32>(0x4987b4);
    *G<u32>(0x511b6c) = *G<u32>(0x4987b8);
    *G<u32>(0x511b88) = *G<u32>(0x4987bc);
    *G<u32>(0x511ba4) = *G<u32>(0x4987c0);
    *G<u32>(0x511bc0) = *G<u32>(0x4987c4);
    *G<u32>(0x511bdc) = *G<u32>(0x4987c8);
    *G<u32>(0x511bf8) = *G<u32>(0x4987cc);
    *G<u32>(0x511c14) = *G<u32>(0x4987d0);
    *G<u32>(0x511c30) = *G<u32>(0x4987d4);
    *G<u32>(0x511c4c) = *G<u32>(0x4987d8);
    *G<u32>(0x511c68) = *G<u32>(0x4987dc);
    *G<u32>(0x511c84) = *G<u32>(0x4987e0);
    *G<u32>(0x511ca0) = *G<u32>(0x4987e4);
    *G<u32>(0x511cbc) = *G<u32>(0x4987e8);
    *G<u32>(0x511cd8) = *G<u32>(0x4987ec);
    *G<u32>(0x511cf4) = *G<u32>(0x4987f0);
    *G<u32>(0x511d10) = *G<u32>(0x4987f4);
    *G<u32>(0x511d2c) = *G<u32>(0x4987f8);
    *G<u32>(0x511d48) = *G<u32>(0x4987fc);
    *G<u32>(0x511d64) = *G<u32>(0x498800);
    *G<u32>(0x511d80) = *G<u32>(0x498804);
    *G<u32>(0x511d9c) = *G<u32>(0x498808);
    *G<u32>(0x511db8) = *G<u32>(0x49880c);
    *G<u32>(0x511dd4) = *G<u32>(0x498810);
    *G<u32>(0x511df0) = *G<u32>(0x498814);
    *G<u32>(0x511e0c) = *G<u32>(0x498818);
    *G<u32>(0x511e28) = *G<u32>(0x49881c);
    *G<u32>(0x511e44) = *G<u32>(0x498820);
    *G<u32>(0x511e60) = *G<u32>(0x498824);
    *G<u32>(0x511e7c) = *G<u32>(0x498828);
    *G<u32>(0x511e98) = *G<u32>(0x49882c);
    *G<u32>(0x511eb4) = *G<u32>(0x498830);
    *G<u32>(0x511ed0) = *G<u32>(0x498834);
    *G<u32>(0x511eec) = *G<u32>(0x498838);
    *G<u32>(0x511f08) = *G<u32>(0x49883c);
    *G<u32>(0x511f24) = *G<u32>(0x498840);
    *G<u32>(0x511f40) = *G<u32>(0x498844);
    *G<u32>(0x511f5c) = *G<u32>(0x498848);
    *G<u32>(0x511f78) = *G<u32>(0x49884c);
    *G<u32>(0x511f94) = *G<u32>(0x498850);
    *G<u32>(0x511fb0) = *G<u32>(0x498854);
    *G<u32>(0x511fcc) = *G<u32>(0x498858);
    *G<u32>(0x511fe8) = *G<u32>(0x49885c);
    *G<u32>(0x512004) = *G<u32>(0x498860);
    *G<u32>(0x512020) = *G<u32>(0x498864);
    *G<u32>(0x51203c) = *G<u32>(0x498868);
    *G<u32>(0x512058) = *G<u32>(0x49886c);
    *G<u32>(0x512074) = *G<u32>(0x498870);
    *G<u32>(0x512090) = *G<u32>(0x498874);
    *G<u32>(0x5120ac) = *G<u32>(0x498878);
    *G<u32>(0x5120c8) = *G<u32>(0x49887c);
    *G<u32>(0x5120e4) = *G<u32>(0x498880);
    *G<u32>(0x512100) = *G<u32>(0x498884);
    *G<u32>(0x51211c) = *G<u32>(0x498888);
    *G<u32>(0x512138) = *G<u32>(0x49888c);
    *G<u32>(0x512154) = *G<u32>(0x498890);
    *G<u32>(0x512170) = *G<u32>(0x498894);
    *G<u32>(0x51218c) = *G<u32>(0x498898);
    *G<u32>(0x5121a8) = *G<u32>(0x49889c);
    *G<u32>(0x5121c4) = *G<u32>(0x4988a0);
    *G<u32>(0x5121e0) = *G<u32>(0x4988a4);
    *G<u32>(0x5121fc) = *G<u32>(0x4988a8);
    *G<u32>(0x512218) = *G<u32>(0x4988ac);
    *G<u32>(0x512234) = *G<u32>(0x4988b0);
    *G<u32>(0x512250) = *G<u32>(0x4988b4);
    *G<u32>(0x51226c) = *G<u32>(0x4988b8);
    *G<u32>(0x512288) = *G<u32>(0x4988bc);
    *G<u32>(0x5122a4) = *G<u32>(0x4988c0);
    *G<u32>(0x5122c0) = *G<u32>(0x4988c4);
    *G<u32>(0x5122dc) = *G<u32>(0x4988c8);
    *G<u32>(0x5122f8) = *G<u32>(0x4988cc);
    *G<u32>(0x512314) = *G<u32>(0x4988d0);
    *G<u32>(0x512330) = *G<u32>(0x4988d4);
    *G<u32>(0x51234c) = *G<u32>(0x4988d8);
    *G<u32>(0x512368) = *G<u32>(0x4988dc);
    *G<u32>(0x512384) = *G<u32>(0x4988e0);
    *G<u32>(0x5123a0) = *G<u32>(0x4988e4);
    *G<u32>(0x5123bc) = *G<u32>(0x4988e8);
    *G<u32>(0x5123d8) = *G<u32>(0x4988ec);
    *G<u32>(0x5123f4) = *G<u32>(0x4988f0);
    *G<u32>(0x512410) = *G<u32>(0x4988f4);
    *G<u32>(0x51242c) = *G<u32>(0x4988f8);
    *G<u32>(0x512448) = *G<u32>(0x4988fc);
    *G<float>(0x512464) = *G<float>(0x498900);
    *G<u32>(0x512480) = *G<u32>(0x498904);
    *G<u32>(0x51249c) = *G<u32>(0x498908);
    *G<u32>(0x5124b8) = *G<u32>(0x49890c);
    *G<u32>(0x5124d4) = *G<u32>(0x498910);
    *G<u32>(0x5124f0) = *G<u32>(0x498914);
    *G<u32>(0x51250c) = *G<u32>(0x498918);
    *G<u32>(0x512528) = *G<u32>(0x49891c);
    *G<u32>(0x512544) = *G<u32>(0x498920);
    *G<u32>(0x512560) = *G<u32>(0x498924);
    *G<u32>(0x51257c) = *G<u32>(0x498928);
    *G<u32>(0x512598) = *G<u32>(0x49892c);
    *G<u32>(0x5125b4) = *G<u32>(0x498930);
    *G<u32>(0x5125d0) = *G<u32>(0x498934);
    *G<u32>(0x510f60) = 0xffffffff;
    *G<u32>(0x510f64) = 0xffffffff;
    *G<u32>(0x510f68) = 0;
    *G<u32>(0x510f6c) = 0;
    return 0x510f68;
}

// 0x429a98: machine-generated draft
GFUNC(0x429a98, u32, sub_429A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x513c60) = 0xffffffff;
    *G<u32>(0x513c64) = 0xffffffff;
    *G<u32>(0x513c68) = 0;
    *G<u32>(0x513c6c) = 0;
    *G<u32>(0x513c80) = *G<u32>(0x498c6c);
    *G<u32>(0x513c9c) = *G<u32>(0x498c70);
    *G<u32>(0x513cb8) = *G<u32>(0x498c74);
    *G<u32>(0x513cd4) = *G<u32>(0x498c78);
    *G<u32>(0x513cf0) = *G<u32>(0x498c7c);
    *G<u32>(0x513d0c) = *G<u32>(0x498c80);
    *G<u32>(0x513d28) = *G<u32>(0x498c84);
    *G<u32>(0x513d44) = *G<u32>(0x498c88);
    *G<u32>(0x513d60) = *G<u32>(0x498c8c);
    *G<u32>(0x513d7c) = *G<u32>(0x498c90);
    *G<u32>(0x513d98) = *G<u32>(0x498c94);
    *G<u32>(0x513db4) = *G<u32>(0x498c98);
    *G<u32>(0x513dd0) = *G<u32>(0x498c9c);
    *G<u32>(0x513dec) = *G<u32>(0x498ca0);
    *G<u32>(0x513e08) = *G<u32>(0x498ca4);
    *G<u32>(0x513e24) = *G<u32>(0x498ca8);
    *G<u32>(0x513e40) = *G<u32>(0x498cac);
    *G<u32>(0x513e5c) = *G<u32>(0x498cb0);
    *G<u32>(0x513e78) = *G<u32>(0x498cb4);
    *G<u32>(0x513e94) = *G<u32>(0x498cb8);
    *G<u32>(0x513eb0) = *G<u32>(0x498cbc);
    *G<u32>(0x513ecc) = *G<u32>(0x498cc0);
    *G<u32>(0x513ee8) = *G<u32>(0x498cc4);
    *G<u32>(0x513f04) = *G<u32>(0x498cc8);
    *G<u32>(0x513f20) = *G<u32>(0x498ccc);
    *G<u32>(0x513f3c) = *G<u32>(0x498cd0);
    *G<u32>(0x513f58) = *G<u32>(0x498cd4);
    *G<u32>(0x513f74) = *G<u32>(0x498cd8);
    *G<u32>(0x513f90) = *G<u32>(0x498cdc);
    *G<u32>(0x513fac) = *G<u32>(0x498ce0);
    *G<u32>(0x513fc8) = *G<u32>(0x498ce4);
    *G<u32>(0x513fe4) = *G<u32>(0x498ce8);
    *G<u32>(0x514000) = *G<u32>(0x498cec);
    *G<u32>(0x51401c) = *G<u32>(0x498cf0);
    *G<u32>(0x514038) = *G<u32>(0x498cf4);
    *G<u32>(0x514054) = *G<u32>(0x498cf8);
    *G<u32>(0x514070) = *G<u32>(0x498cfc);
    *G<u32>(0x51408c) = *G<u32>(0x498d00);
    *G<u32>(0x5140a8) = *G<u32>(0x498d04);
    *G<u32>(0x5140c4) = *G<u32>(0x498d08);
    *G<u32>(0x5140e0) = *G<u32>(0x498d0c);
    *G<u32>(0x5140fc) = *G<u32>(0x498d10);
    *G<u32>(0x514118) = *G<u32>(0x498d14);
    *G<u32>(0x514134) = *G<u32>(0x498d18);
    *G<u32>(0x514150) = *G<u32>(0x498d1c);
    *G<u32>(0x51416c) = *G<u32>(0x498d20);
    *G<u32>(0x514188) = *G<u32>(0x498d24);
    *G<u32>(0x5141a4) = *G<u32>(0x498d28);
    *G<u32>(0x5141c0) = *G<u32>(0x498d2c);
    *G<u32>(0x5141dc) = *G<u32>(0x498d30);
    *G<u32>(0x5141f8) = *G<u32>(0x498d34);
    *G<u32>(0x514214) = *G<u32>(0x498d38);
    *G<u32>(0x514230) = *G<u32>(0x498d3c);
    *G<u32>(0x51424c) = *G<u32>(0x498d40);
    *G<u32>(0x514268) = *G<u32>(0x498d44);
    *G<u32>(0x514284) = *G<u32>(0x498d48);
    *G<u32>(0x5142a0) = *G<u32>(0x498d4c);
    *G<u32>(0x5142bc) = *G<u32>(0x498d50);
    *G<u32>(0x5142d8) = *G<u32>(0x498d54);
    *G<u32>(0x5142f4) = *G<u32>(0x498d58);
    *G<u32>(0x514310) = *G<u32>(0x498d5c);
    *G<u32>(0x51432c) = *G<u32>(0x498d60);
    *G<u32>(0x514348) = *G<u32>(0x498d64);
    *G<u32>(0x514364) = *G<u32>(0x498d68);
    *G<u32>(0x514380) = *G<u32>(0x498d6c);
    *G<u32>(0x51439c) = *G<u32>(0x498d70);
    *G<u32>(0x5143b8) = *G<u32>(0x498d74);
    *G<u32>(0x5143d4) = *G<u32>(0x498d78);
    *G<u32>(0x5143f0) = *G<u32>(0x498d7c);
    *G<u32>(0x51440c) = *G<u32>(0x498d80);
    *G<u32>(0x514428) = *G<u32>(0x498d84);
    *G<u32>(0x514444) = *G<u32>(0x498d88);
    *G<u32>(0x514460) = *G<u32>(0x498d8c);
    *G<u32>(0x51447c) = *G<u32>(0x498d90);
    *G<u32>(0x514498) = *G<u32>(0x498d94);
    *G<u32>(0x5144b4) = *G<u32>(0x498d98);
    *G<u32>(0x5144d0) = *G<u32>(0x498d9c);
    *G<u32>(0x5144ec) = *G<u32>(0x498da0);
    *G<u32>(0x514508) = *G<u32>(0x498da4);
    *G<u32>(0x514524) = *G<u32>(0x498da8);
    *G<u32>(0x514540) = *G<u32>(0x498dac);
    *G<u32>(0x51455c) = *G<u32>(0x498db0);
    *G<u32>(0x514578) = *G<u32>(0x498db4);
    *G<u32>(0x514594) = *G<u32>(0x498db8);
    *G<u32>(0x5145b0) = *G<u32>(0x498dbc);
    *G<u32>(0x5145cc) = *G<u32>(0x498dc0);
    *G<u32>(0x5145e8) = *G<u32>(0x498dc4);
    *G<u32>(0x514604) = *G<u32>(0x498dc8);
    *G<u32>(0x514620) = *G<u32>(0x498dcc);
    *G<u32>(0x51463c) = *G<u32>(0x498dd0);
    *G<u32>(0x514658) = *G<u32>(0x498dd4);
    *G<u32>(0x514674) = *G<u32>(0x498dd8);
    *G<u32>(0x514690) = *G<u32>(0x498ddc);
    *G<u32>(0x5146ac) = *G<u32>(0x498de0);
    *G<u32>(0x5146c8) = *G<u32>(0x498de4);
    *G<u32>(0x5146e4) = *G<u32>(0x498de8);
    *G<u32>(0x514700) = *G<u32>(0x498dec);
    *G<u32>(0x51471c) = *G<u32>(0x498df0);
    *G<u32>(0x514738) = *G<u32>(0x498df4);
    *G<u32>(0x514754) = *G<u32>(0x498df8);
    *G<u32>(0x514770) = *G<u32>(0x498dfc);
    *G<u32>(0x51478c) = *G<u32>(0x498e00);
    *G<u32>(0x5147a8) = *G<u32>(0x498e04);
    *G<u32>(0x5147c4) = *G<u32>(0x498e08);
    *G<u32>(0x5147e0) = *G<u32>(0x498e0c);
    *G<u32>(0x5147fc) = *G<u32>(0x498e10);
    *G<u32>(0x514818) = *G<u32>(0x498e14);
    *G<u32>(0x514834) = *G<u32>(0x498e18);
    *G<u32>(0x514850) = *G<u32>(0x498e1c);
    *G<u32>(0x51486c) = *G<u32>(0x498e20);
    *G<u32>(0x514888) = *G<u32>(0x498e24);
    *G<u32>(0x5148a4) = *G<u32>(0x498e28);
    *G<u32>(0x5148c0) = *G<u32>(0x498e2c);
    *G<u32>(0x5148dc) = *G<u32>(0x498e30);
    *G<u32>(0x5148f8) = *G<u32>(0x498e34);
    *G<u32>(0x514914) = *G<u32>(0x498e38);
    *G<u32>(0x514930) = *G<u32>(0x498e3c);
    *G<u32>(0x51494c) = *G<u32>(0x498e40);
    *G<u32>(0x514968) = *G<u32>(0x498e44);
    *G<u32>(0x514984) = *G<u32>(0x498e48);
    *G<u32>(0x5149a0) = *G<u32>(0x498e4c);
    *G<u32>(0x5149bc) = *G<u32>(0x498e50);
    *G<u32>(0x5149d8) = *G<u32>(0x498e54);
    *G<u32>(0x5149f4) = *G<u32>(0x498e58);
    *G<u32>(0x514a10) = *G<u32>(0x498e5c);
    *G<u32>(0x514a2c) = *G<u32>(0x498e60);
    *G<u32>(0x514a48) = *G<u32>(0x498e64);
    *G<u32>(0x514a64) = *G<u32>(0x498e68);
    *G<u32>(0x514a80) = *G<u32>(0x498e6c);
    *G<u32>(0x514a9c) = *G<u32>(0x498e70);
    *G<u32>(0x514ab8) = *G<u32>(0x498e74);
    *G<u32>(0x514ad4) = *G<u32>(0x498e78);
    *G<u32>(0x514af0) = *G<u32>(0x498e7c);
    *G<u32>(0x514b0c) = *G<u32>(0x498e80);
    *G<u32>(0x514b28) = *G<u32>(0x498e84);
    *G<u32>(0x514b44) = *G<u32>(0x498e88);
    *G<u32>(0x514b60) = *G<u32>(0x498e8c);
    *G<u32>(0x514b7c) = *G<u32>(0x498e90);
    *G<u32>(0x514b98) = *G<u32>(0x498e94);
    *G<u32>(0x514bb4) = *G<u32>(0x498e98);
    *G<u32>(0x514bd0) = *G<u32>(0x498e9c);
    *G<u32>(0x514bec) = *G<u32>(0x498ea0);
    *G<u32>(0x514c08) = *G<u32>(0x498ea4);
    *G<u32>(0x514c24) = *G<u32>(0x498ea8);
    *G<u32>(0x514c40) = *G<u32>(0x498eac);
    *G<u32>(0x514c5c) = *G<u32>(0x498eb0);
    *G<u32>(0x514c78) = *G<u32>(0x498eb4);
    *G<u32>(0x514c94) = *G<u32>(0x498eb8);
    *G<u32>(0x514cb0) = *G<u32>(0x498ebc);
    *G<u32>(0x514ccc) = *G<u32>(0x498ec0);
    *G<u32>(0x514ce8) = *G<u32>(0x498ec4);
    *G<u32>(0x514d04) = *G<u32>(0x498ec8);
    *G<u32>(0x514d20) = *G<u32>(0x498ecc);
    *G<u32>(0x514d3c) = *G<u32>(0x498ed0);
    *G<u32>(0x514d58) = *G<u32>(0x498ed4);
    *G<u32>(0x514d74) = *G<u32>(0x498ed8);
    *G<u32>(0x514d90) = *G<u32>(0x498edc);
    *G<u32>(0x514dac) = *G<u32>(0x498ee0);
    *G<u32>(0x514dc8) = *G<u32>(0x498ee4);
    *G<u32>(0x514de4) = *G<u32>(0x498ee8);
    *G<u32>(0x514e00) = *G<u32>(0x498eec);
    *G<u32>(0x514e1c) = *G<u32>(0x498ef0);
    *G<u32>(0x514e38) = *G<u32>(0x498ef4);
    *G<u32>(0x514e54) = *G<u32>(0x498ef8);
    *G<u32>(0x514e70) = *G<u32>(0x498efc);
    *G<u32>(0x514e8c) = *G<u32>(0x498f00);
    *G<u32>(0x514ea8) = *G<u32>(0x498f04);
    *G<u32>(0x514ec4) = *G<u32>(0x498f08);
    *G<u32>(0x514ee0) = *G<u32>(0x498f0c);
    *G<u32>(0x514efc) = *G<u32>(0x498f10);
    *G<u32>(0x514f18) = *G<u32>(0x498f14);
    *G<u32>(0x514f34) = *G<u32>(0x498f18);
    *G<u32>(0x514f50) = *G<u32>(0x498f1c);
    *G<u32>(0x514f6c) = *G<u32>(0x498f20);
    *G<u32>(0x514f88) = *G<u32>(0x498f24);
    *G<u32>(0x514fa4) = *G<u32>(0x498f28);
    *G<u32>(0x514fc0) = *G<u32>(0x498f2c);
    *G<u32>(0x514fdc) = *G<u32>(0x498f30);
    *G<u32>(0x514ff8) = *G<u32>(0x498f34);
    *G<u32>(0x515014) = *G<u32>(0x498f38);
    *G<u32>(0x515030) = *G<u32>(0x498f3c);
    *G<u32>(0x51504c) = *G<u32>(0x498f40);
    *G<u32>(0x515068) = *G<u32>(0x498f44);
    *G<u32>(0x515084) = *G<u32>(0x498f48);
    *G<u32>(0x5150a0) = *G<u32>(0x498f4c);
    *G<u32>(0x5150bc) = *G<u32>(0x498f50);
    *G<u32>(0x5150d8) = *G<u32>(0x498f54);
    *G<u32>(0x5150f4) = *G<u32>(0x498f58);
    *G<u32>(0x515110) = *G<u32>(0x498f5c);
    *G<u32>(0x51512c) = *G<u32>(0x498f60);
    *G<u32>(0x515148) = *G<u32>(0x498f64);
    *G<u32>(0x515164) = *G<u32>(0x498f68);
    *G<u32>(0x515180) = *G<u32>(0x498f6c);
    *G<u32>(0x51519c) = *G<u32>(0x498f70);
    *G<u32>(0x5151b8) = *G<u32>(0x498f74);
    *G<u32>(0x5151d4) = *G<u32>(0x498f78);
    *G<u32>(0x5151f0) = *G<u32>(0x498f7c);
    *G<u32>(0x51520c) = *G<u32>(0x498f80);
    *G<u32>(0x515228) = *G<u32>(0x498f84);
    *G<u32>(0x515244) = *G<u32>(0x498f88);
    *G<u32>(0x515260) = *G<u32>(0x498f8c);
    *G<u32>(0x51527c) = *G<u32>(0x498f90);
    *G<u32>(0x515298) = *G<u32>(0x498f94);
    *G<u32>(0x5152b4) = *G<u32>(0x498f98);
    t205 = *G<u32>(0x498f9c);
    *G<u32>(0x5152d0) = t205;
    return t205;
}

// 0x42a214: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x42a214, u32, sub_42A214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d2f8) = 0xffffffff;
    *G<u32>(0x54d2fc) = 0xffffffff;
    *G<u32>(0x54d300) = 0;
    *G<u32>(0x54d304) = 0;
    *G<u32>(0x5fdab0) = 0;
    *G<u32>(0x5fdab4) = 0;
    *G<u32>(0x5fdab8) = 0;
    *G<u32>(0x5fdabc) = 0;
    *G<u8>(0x5fdac0) = 0;
    *G<u32>(0x5fdac4) = 0;
    *G<u8>(0x5fdac8) = 0;
    return sub_321404(0x5fdab0);
}

// 0x42a274: machine-generated draft
GFUNC(0x42a274, u32, sub_42A274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x527a48) = 0xffffffff;
    *G<u32>(0x527a4c) = 0xffffffff;
    *G<u32>(0x527a50) = 0;
    *G<u32>(0x527a54) = 0;
    *G<u32>(0x527a68) = *G<u32>(0x49c6e0);
    *G<u32>(0x527a84) = *G<u32>(0x49c6e4);
    *G<u32>(0x527aa0) = *G<u32>(0x49c6e8);
    *G<u32>(0x527abc) = *G<u32>(0x49c6ec);
    *G<u32>(0x527ad8) = *G<u32>(0x49c6f0);
    *G<u32>(0x527af4) = *G<u32>(0x49c6f4);
    *G<u32>(0x527b10) = *G<u32>(0x49c6f8);
    *G<u32>(0x527b2c) = *G<u32>(0x49c6fc);
    *G<u32>(0x527b48) = *G<u32>(0x49c700);
    *G<u32>(0x527b64) = *G<u32>(0x49c704);
    *G<u32>(0x527b80) = *G<u32>(0x49c708);
    *G<u32>(0x527b9c) = *G<u32>(0x49c70c);
    *G<u32>(0x527bb8) = *G<u32>(0x49c710);
    *G<u32>(0x527bd4) = *G<u32>(0x49c714);
    *G<u32>(0x527bf0) = *G<u32>(0x49c718);
    *G<u32>(0x527c0c) = *G<u32>(0x49c71c);
    *G<u32>(0x527c28) = *G<u32>(0x49c720);
    *G<u32>(0x527c44) = *G<u32>(0x49c724);
    *G<u32>(0x527c60) = *G<u32>(0x49c728);
    *G<u32>(0x527c7c) = *G<u32>(0x49c72c);
    *G<u32>(0x527c98) = *G<u32>(0x49c730);
    *G<u32>(0x527cb4) = *G<u32>(0x49c734);
    *G<u32>(0x527cd0) = *G<u32>(0x49c738);
    *G<u32>(0x527cec) = *G<u32>(0x49c73c);
    *G<u32>(0x527d08) = *G<u32>(0x49c740);
    *G<u32>(0x527d24) = *G<u32>(0x49c744);
    *G<u32>(0x527d40) = *G<u32>(0x49c748);
    *G<u32>(0x527d5c) = *G<u32>(0x49c74c);
    *G<u32>(0x527d78) = *G<u32>(0x49c750);
    *G<u32>(0x527d94) = *G<u32>(0x49c754);
    *G<u32>(0x527db0) = *G<u32>(0x49c758);
    *G<u32>(0x527dcc) = *G<u32>(0x49c75c);
    *G<u32>(0x527de8) = *G<u32>(0x49c760);
    *G<u32>(0x527e04) = *G<u32>(0x49c764);
    *G<u32>(0x527e20) = *G<u32>(0x49c768);
    *G<u32>(0x527e3c) = *G<u32>(0x49c76c);
    *G<u32>(0x527e58) = *G<u32>(0x49c770);
    *G<u32>(0x527e74) = *G<u32>(0x49c774);
    *G<u32>(0x527e90) = *G<u32>(0x49c778);
    *G<u32>(0x527eac) = *G<u32>(0x49c77c);
    *G<u32>(0x527ec8) = *G<u32>(0x49c780);
    *G<u32>(0x527ee4) = *G<u32>(0x49c784);
    *G<u32>(0x527f00) = *G<u32>(0x49c788);
    *G<u32>(0x527f1c) = *G<u32>(0x49c78c);
    *G<u32>(0x527f38) = *G<u32>(0x49c790);
    *G<u32>(0x527f54) = *G<u32>(0x49c794);
    *G<u32>(0x527f70) = *G<u32>(0x49c798);
    *G<u32>(0x527f8c) = *G<u32>(0x49c79c);
    *G<u32>(0x527fa8) = *G<u32>(0x49c7a0);
    *G<u32>(0x527fc4) = *G<u32>(0x49c7a4);
    *G<u32>(0x527fe0) = *G<u32>(0x49c7a8);
    *G<u32>(0x527ffc) = *G<u32>(0x49c7ac);
    *G<u32>(0x528018) = *G<u32>(0x49c7b0);
    *G<u32>(0x528034) = *G<u32>(0x49c7b4);
    *G<u32>(0x528050) = *G<u32>(0x49c7b8);
    *G<u32>(0x52806c) = *G<u32>(0x49c7bc);
    *G<u32>(0x528088) = *G<u32>(0x49c7c0);
    *G<u32>(0x5280a4) = *G<u32>(0x49c7c4);
    *G<u32>(0x5280c0) = *G<u32>(0x49c7c8);
    *G<u32>(0x5280dc) = *G<u32>(0x49c7cc);
    *G<u32>(0x5280f8) = *G<u32>(0x49c7d0);
    *G<u32>(0x528114) = *G<u32>(0x49c7d4);
    *G<u32>(0x528130) = *G<u32>(0x49c7d8);
    *G<u32>(0x52814c) = *G<u32>(0x49c7dc);
    *G<u32>(0x528168) = *G<u32>(0x49c7e0);
    *G<u32>(0x528184) = *G<u32>(0x49c7e4);
    *G<u32>(0x5281a0) = *G<u32>(0x49c7e8);
    *G<u32>(0x5281bc) = *G<u32>(0x49c7ec);
    *G<u32>(0x5281d8) = *G<u32>(0x49c7f0);
    *G<u32>(0x5281f4) = *G<u32>(0x49c7f4);
    *G<u32>(0x528210) = *G<u32>(0x49c7f8);
    *G<u32>(0x52822c) = *G<u32>(0x49c7fc);
    *G<u32>(0x528248) = *G<u32>(0x49c800);
    *G<u32>(0x528264) = *G<u32>(0x49c804);
    *G<u32>(0x528280) = *G<u32>(0x49c808);
    *G<u32>(0x52829c) = *G<u32>(0x49c80c);
    *G<u32>(0x5282b8) = *G<u32>(0x49c810);
    *G<u32>(0x5282d4) = *G<u32>(0x49c814);
    *G<u32>(0x5282f0) = *G<u32>(0x49c818);
    *G<u32>(0x52830c) = *G<u32>(0x49c81c);
    *G<u32>(0x528328) = *G<u32>(0x49c820);
    *G<u32>(0x528344) = *G<u32>(0x49c824);
    *G<u32>(0x528360) = *G<u32>(0x49c828);
    *G<u32>(0x52837c) = *G<u32>(0x49c82c);
    *G<u32>(0x528398) = *G<u32>(0x49c830);
    *G<u32>(0x5283b4) = *G<u32>(0x49c834);
    *G<u32>(0x5283d0) = *G<u32>(0x49c838);
    *G<u32>(0x5283ec) = *G<u32>(0x49c83c);
    *G<u32>(0x528408) = *G<u32>(0x49c840);
    *G<u32>(0x528424) = *G<u32>(0x49c844);
    *G<u32>(0x528440) = *G<u32>(0x49c848);
    *G<u32>(0x52845c) = *G<u32>(0x49c84c);
    *G<u32>(0x528478) = *G<u32>(0x49c850);
    *G<u32>(0x528494) = *G<u32>(0x49c854);
    *G<u32>(0x5284b0) = *G<u32>(0x49c858);
    *G<u32>(0x5284cc) = *G<u32>(0x49c85c);
    *G<u32>(0x5284e8) = *G<u32>(0x49c860);
    *G<u32>(0x528504) = *G<u32>(0x49c864);
    *G<u32>(0x528520) = *G<u32>(0x49c868);
    *G<u32>(0x52853c) = *G<u32>(0x49c86c);
    *G<u32>(0x528558) = *G<u32>(0x49c870);
    *G<u32>(0x528574) = *G<u32>(0x49c874);
    *G<u32>(0x528590) = *G<u32>(0x49c878);
    *G<u32>(0x5285ac) = *G<u32>(0x49c87c);
    *G<u32>(0x5285c8) = *G<u32>(0x49c880);
    *G<u32>(0x5285e4) = *G<u32>(0x49c884);
    *G<u32>(0x528600) = *G<u32>(0x49c888);
    *G<u32>(0x52861c) = *G<u32>(0x49c88c);
    *G<u32>(0x528638) = *G<u32>(0x49c890);
    *G<u32>(0x528654) = *G<u32>(0x49c894);
    *G<u32>(0x528670) = *G<u32>(0x49c898);
    *G<u32>(0x52868c) = *G<u32>(0x49c89c);
    *G<u32>(0x5286a8) = *G<u32>(0x49c8a0);
    *G<u32>(0x5286c4) = *G<u32>(0x49c8a4);
    *G<u32>(0x5286e0) = *G<u32>(0x49c8a8);
    *G<u32>(0x5286fc) = *G<u32>(0x49c8ac);
    *G<u32>(0x528718) = *G<u32>(0x49c8b0);
    *G<u32>(0x528734) = *G<u32>(0x49c8b4);
    *G<u32>(0x528750) = *G<u32>(0x49c8b8);
    *G<u32>(0x52876c) = *G<u32>(0x49c8bc);
    *G<u32>(0x528788) = *G<u32>(0x49c8c0);
    *G<u32>(0x5287a4) = *G<u32>(0x49c8c4);
    *G<u32>(0x5287c0) = *G<u32>(0x49c8c8);
    *G<u32>(0x5287dc) = *G<u32>(0x49c8cc);
    *G<u32>(0x5287f8) = *G<u32>(0x49c8d0);
    *G<u32>(0x528814) = *G<u32>(0x49c8d4);
    *G<u32>(0x528830) = *G<u32>(0x49c8d8);
    *G<u32>(0x52884c) = *G<u32>(0x49c8dc);
    *G<u32>(0x528868) = *G<u32>(0x49c8e0);
    *G<u32>(0x528884) = *G<u32>(0x49c8e4);
    *G<u32>(0x5288a0) = *G<u32>(0x49c8e8);
    *G<u32>(0x5288bc) = *G<u32>(0x49c8ec);
    *G<u32>(0x5288d8) = *G<u32>(0x49c8f0);
    *G<u32>(0x5288f4) = *G<u32>(0x49c8f4);
    *G<u32>(0x528910) = *G<u32>(0x49c8f8);
    *G<u32>(0x52892c) = *G<u32>(0x49c8fc);
    *G<u32>(0x528948) = *G<u32>(0x49c900);
    *G<u32>(0x528964) = *G<u32>(0x49c904);
    *G<u32>(0x528980) = *G<u32>(0x49c908);
    *G<u32>(0x52899c) = *G<u32>(0x49c90c);
    *G<u32>(0x5289b8) = *G<u32>(0x49c910);
    *G<u32>(0x5289d4) = *G<u32>(0x49c914);
    *G<u32>(0x5289f0) = *G<u32>(0x49c918);
    *G<u32>(0x528a0c) = *G<u32>(0x49c91c);
    *G<u32>(0x528a28) = *G<u32>(0x49c920);
    *G<u32>(0x528a44) = *G<u32>(0x49c924);
    *G<u32>(0x528a60) = *G<u32>(0x49c928);
    *G<u32>(0x528a7c) = *G<u32>(0x49c92c);
    *G<u32>(0x528a98) = *G<u32>(0x49c930);
    *G<u32>(0x528ab4) = *G<u32>(0x49c934);
    *G<u32>(0x528ad0) = *G<u32>(0x49c938);
    *G<u32>(0x528aec) = *G<u32>(0x49c93c);
    *G<u32>(0x528b08) = *G<u32>(0x49c940);
    *G<u32>(0x528b24) = *G<u32>(0x49c944);
    *G<u32>(0x528b40) = *G<u32>(0x49c948);
    *G<u32>(0x528b5c) = *G<u32>(0x49c94c);
    *G<u32>(0x528b78) = *G<u32>(0x49c950);
    *G<u32>(0x528b94) = *G<u32>(0x49c954);
    *G<u32>(0x528bb0) = *G<u32>(0x49c958);
    *G<u32>(0x528bcc) = *G<u32>(0x49c95c);
    *G<u32>(0x528be8) = *G<u32>(0x49c960);
    *G<u32>(0x528c04) = *G<u32>(0x49c964);
    *G<u32>(0x528c20) = *G<u32>(0x49c968);
    *G<u32>(0x528c3c) = *G<u32>(0x49c96c);
    *G<u32>(0x528c58) = *G<u32>(0x49c970);
    *G<u32>(0x528c74) = *G<u32>(0x49c974);
    *G<u32>(0x528c90) = *G<u32>(0x49c978);
    *G<u32>(0x528cac) = *G<u32>(0x49c97c);
    *G<u32>(0x528cc8) = *G<u32>(0x49c980);
    *G<u32>(0x528ce4) = *G<u32>(0x49c984);
    *G<u32>(0x528d00) = *G<u32>(0x49c988);
    *G<u32>(0x528d1c) = *G<u32>(0x49c98c);
    *G<u32>(0x528d38) = *G<u32>(0x49c990);
    *G<u32>(0x528d54) = *G<u32>(0x49c994);
    *G<u32>(0x528d70) = *G<u32>(0x49c998);
    *G<u32>(0x528d8c) = *G<u32>(0x49c99c);
    *G<u32>(0x528da8) = *G<u32>(0x49c9a0);
    *G<u32>(0x528dc4) = *G<u32>(0x49c9a4);
    *G<u32>(0x528de0) = *G<u32>(0x49c9a8);
    *G<u32>(0x528dfc) = *G<u32>(0x49c9ac);
    *G<u32>(0x528e18) = *G<u32>(0x49c9b0);
    *G<u32>(0x528e34) = *G<u32>(0x49c9b4);
    *G<u32>(0x528e50) = *G<u32>(0x49c9b8);
    *G<u32>(0x528e6c) = *G<u32>(0x49c9bc);
    *G<u32>(0x528e88) = *G<u32>(0x49c9c0);
    *G<u32>(0x528ea4) = *G<u32>(0x49c9c4);
    *G<u32>(0x528ec0) = *G<u32>(0x49c9c8);
    *G<u32>(0x528edc) = *G<u32>(0x49c9cc);
    *G<u32>(0x528ef8) = *G<u32>(0x49c9d0);
    *G<u32>(0x528f14) = *G<u32>(0x49c9d4);
    *G<u32>(0x528f30) = *G<u32>(0x49c9d8);
    *G<u32>(0x528f4c) = *G<u32>(0x49c9dc);
    *G<u32>(0x528f68) = *G<u32>(0x49c9e0);
    *G<u32>(0x528f84) = *G<u32>(0x49c9e4);
    *G<u32>(0x528fa0) = *G<u32>(0x49c9e8);
    *G<u32>(0x528fbc) = *G<u32>(0x49c9ec);
    *G<u32>(0x528fd8) = *G<u32>(0x49c9f0);
    *G<u32>(0x528ff4) = *G<u32>(0x49c9f4);
    *G<u32>(0x529010) = *G<u32>(0x49c9f8);
    *G<u32>(0x52902c) = *G<u32>(0x49c9fc);
    *G<u32>(0x529048) = *G<u32>(0x49ca00);
    *G<u32>(0x529064) = *G<u32>(0x49ca04);
    *G<u32>(0x529080) = *G<u32>(0x49ca08);
    *G<u32>(0x52909c) = *G<u32>(0x49ca0c);
    t205 = *G<u32>(0x49ca10);
    *G<u32>(0x5290b8) = t205;
    return t205;
}

// 0x42a9f0: machine-generated draft
GFUNC(0x42a9f0, u32, sub_42A9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52a778) = 0xffffffff;
    *G<u32>(0x52a77c) = 0xffffffff;
    *G<u32>(0x52a780) = 0;
    *G<u32>(0x52a784) = 0;
    return 0x52a780;
}

// 0x42aa1c: machine-generated draft
// not decompiled yet: sub_310AA4, sub_310EC8, sub_31C7EC
GFUNC(0x42aa1c, u32, sub_42AA1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31C7EC(0x5e7ed8);
    *G<u8>(0x54c9d4) = 0;
    *G<u8>(0x54c9d5) = 2;
    *G<u8>(0x54c9d6) = 0xff;
    *G<u8>(0x54c9d7) = 0xff;
    *G<u32>(0x54c9d8) = 0;
    *G<u8>(0x54c9dc) = 0;
    *G<u8>(0x54c9dd) = 2;
    *G<u8>(0x54c9de) = 0xff;
    *G<u8>(0x54c9df) = 0xff;
    *G<u32>(0x54c9e0) = 0;
    *G<u8>(0x54c9e4) = 0;
    *G<u8>(0x54c9e5) = 2;
    *G<u8>(0x54c9e6) = 0xff;
    *G<u8>(0x54c9e7) = 0xff;
    *G<u32>(0x54c9e8) = 0;
    *G<u8>(0x54c9ec) = 0;
    *G<u8>(0x54c9ed) = 1;
    *G<u8>(0x54c9ee) = 0xff;
    *G<u8>(0x54c9ef) = 0xff;
    *G<u32>(0x54c9f0) = 0;
    *G<u8>(0x54c9f4) = 0;
    *G<u8>(0x54c9f5) = 1;
    *G<u8>(0x54c9f6) = 0xff;
    *G<u8>(0x54c9f7) = 0xff;
    *G<u32>(0x54c9f8) = 0;
    *G<u8>(0x54c9fc) = 0;
    *G<u8>(0x54c9fd) = 1;
    *G<u8>(0x54c9fe) = 0xff;
    *G<u8>(0x54c9ff) = 0xff;
    *G<u32>(0x54ca00) = 0;
    *G<u8>(0x54ca04) = 0;
    *G<u8>(0x54ca05) = 1;
    *G<u8>(0x54ca06) = 0xff;
    *G<u8>(0x54ca07) = 0xff;
    *G<u32>(0x54ca08) = 0;
    t2 = (u32)sub_310EC8(0x5fa7c0);
    return sub_310AA4(0x5fa840);
}

// 0x42ab04: machine-generated draft
GFUNC(0x42ab04, u32, sub_42AB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aeaf8) = 0xffffffff;
    *G<u32>(0x5aeafc) = 0xffffffff;
    *G<u32>(0x5aeb00) = 0;
    *G<u32>(0x5aeb04) = 0;
    return 0x5aeb00;
}

// 0x42ab30: machine-generated draft
GFUNC(0x42ab30, u32, sub_42AB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540a38) = 0xffffffff;
    *G<u32>(0x540a3c) = 0xffffffff;
    *G<u32>(0x540a40) = 0;
    *G<u32>(0x540a44) = 0;
    return 0x540a40;
}

// 0x42ab5c: machine-generated draft
GFUNC(0x42ab5c, u32, sub_42AB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54ca50) = 0xffffffff;
    *G<u32>(0x54ca54) = 0xffffffff;
    *G<u32>(0x54ca58) = 0;
    *G<u32>(0x54ca5c) = 0;
    return 0x54ca58;
}
