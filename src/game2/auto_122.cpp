// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x4640b0: machine-generated draft
GFUNC(0x4640b0, u32, sub_4640B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c940) = 0xffffffff;
    *G<u32>(0x54c944) = 0xffffffff;
    *G<u32>(0x54c948) = 0;
    *G<u32>(0x54c94c) = 0;
    return 0x54c948;
}

// 0x4640dc: machine-generated draft
GFUNC(0x4640dc, u32, sub_4640DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aea80) = 0xffffffff;
    *G<u32>(0x5aea84) = 0xffffffff;
    *G<u32>(0x5aea88) = 0;
    *G<u32>(0x5aea8c) = 0;
    return 0x5aea88;
}

// 0x464108: machine-generated draft
GFUNC(0x464108, u32, sub_464108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aea90) = 0xffffffff;
    *G<u32>(0x5aea94) = 0xffffffff;
    *G<u32>(0x5aea98) = 0;
    *G<u32>(0x5aea9c) = 0;
    return 0x5aea98;
}

// 0x464134: machine-generated draft
GFUNC(0x464134, u32, sub_464134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aeaa0) = 0xffffffff;
    *G<u32>(0x5aeaa4) = 0xffffffff;
    *G<u32>(0x5aeaa8) = 0;
    *G<u32>(0x5aeaac) = 0;
    return 0x5aeaa8;
}

// 0x464160: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404

// 0x4641c4: machine-generated draft
GFUNC(0x4641c4, u32, sub_4641C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540b80) = 0xffffffff;
    *G<u32>(0x540b84) = 0xffffffff;
    *G<u32>(0x540b88) = 0;
    *G<u32>(0x540b8c) = 0;
    return 0x540b88;
}

// 0x4641f0: machine-generated draft
GFUNC(0x4641f0, u32, sub_4641F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540bb0) = 0xffffffff;
    *G<u32>(0x540bb4) = 0xffffffff;
    *G<u32>(0x540bb8) = 0;
    *G<u32>(0x540bbc) = 0;
    return 0x540bb8;
}

// 0x46421c: machine-generated draft
GFUNC(0x46421c, u32, sub_46421C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1bb8) = 0xffffffff;
    *G<u32>(0x5b1bbc) = 0xffffffff;
    *G<u32>(0x5b1bc0) = 0;
    *G<u32>(0x5b1bc4) = 0;
    return 0x5b1bc0;
}

// 0x464248: machine-generated draft
GFUNC(0x464248, u32, sub_464248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x585448) = 0xffffffff;
    *G<u32>(0x58544c) = 0xffffffff;
    *G<u32>(0x585450) = 0;
    *G<u32>(0x585454) = 0;
    return 0x585450;
}

// 0x464274: machine-generated draft
// not decompiled yet: sub_321404, sub_34ACE4
GFUNC(0x464274, u32, sub_464274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_34ACE4(0x6083c0);
    return sub_321404(t1);
}

// 0x46429c: machine-generated draft
GFUNC(0x46429c, u32, sub_46429C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x55ee18) = 0xffffffff;
    *G<u32>(0x55ee1c) = 0xffffffff;
    *G<u32>(0x55ee20) = 0;
    *G<u32>(0x55ee24) = 0;
    *G<u32>(0x55ee38) = *G<u32>(0x4abca0);
    *G<u32>(0x55ee54) = *G<u32>(0x4abca4);
    *G<u32>(0x55ee70) = *G<u32>(0x4abca8);
    *G<u32>(0x55ee8c) = *G<u32>(0x4abcac);
    *G<u32>(0x55eea8) = *G<u32>(0x4abcb0);
    *G<u32>(0x55eec4) = *G<u32>(0x4abcb4);
    *G<u32>(0x55eee0) = *G<u32>(0x4abcb8);
    *G<u32>(0x55eefc) = *G<u32>(0x4abcbc);
    *G<u32>(0x55ef18) = *G<u32>(0x4abcc0);
    *G<u32>(0x55ef34) = *G<u32>(0x4abcc4);
    *G<u32>(0x55ef50) = *G<u32>(0x4abcc8);
    *G<u32>(0x55ef6c) = *G<u32>(0x4abccc);
    *G<u32>(0x55ef88) = *G<u32>(0x4abcd0);
    *G<u32>(0x55efa4) = *G<u32>(0x4abcd4);
    *G<u32>(0x55efc0) = *G<u32>(0x4abcd8);
    *G<u32>(0x55efdc) = *G<u32>(0x4abcdc);
    *G<u32>(0x55eff8) = *G<u32>(0x4abce0);
    *G<u32>(0x55f014) = *G<u32>(0x4abce4);
    *G<u32>(0x55f030) = *G<u32>(0x4abce8);
    *G<u32>(0x55f04c) = *G<u32>(0x4abcec);
    *G<u32>(0x55f068) = *G<u32>(0x4abcf0);
    *G<u32>(0x55f084) = *G<u32>(0x4abcf4);
    *G<u32>(0x55f0a0) = *G<u32>(0x4abcf8);
    *G<u32>(0x55f0bc) = *G<u32>(0x4abcfc);
    *G<u32>(0x55f0d8) = *G<u32>(0x4abd00);
    *G<u32>(0x55f0f4) = *G<u32>(0x4abd04);
    *G<u32>(0x55f110) = *G<u32>(0x4abd08);
    *G<u32>(0x55f12c) = *G<u32>(0x4abd0c);
    *G<u32>(0x55f148) = *G<u32>(0x4abd10);
    *G<u32>(0x55f164) = *G<u32>(0x4abd14);
    *G<u32>(0x55f180) = *G<u32>(0x4abd18);
    *G<u32>(0x55f19c) = *G<u32>(0x4abd1c);
    *G<u32>(0x55f1b8) = *G<u32>(0x4abd20);
    *G<u32>(0x55f1d4) = *G<u32>(0x4abd24);
    *G<u32>(0x55f1f0) = *G<u32>(0x4abd28);
    *G<u32>(0x55f20c) = *G<u32>(0x4abd2c);
    *G<u32>(0x55f228) = *G<u32>(0x4abd30);
    *G<u32>(0x55f244) = *G<u32>(0x4abd34);
    *G<u32>(0x55f260) = *G<u32>(0x4abd38);
    *G<u32>(0x55f27c) = *G<u32>(0x4abd3c);
    *G<u32>(0x55f298) = *G<u32>(0x4abd40);
    *G<u32>(0x55f2b4) = *G<u32>(0x4abd44);
    *G<u32>(0x55f2d0) = *G<u32>(0x4abd48);
    *G<u32>(0x55f2ec) = *G<u32>(0x4abd4c);
    *G<u32>(0x55f308) = *G<u32>(0x4abd50);
    *G<u32>(0x55f324) = *G<u32>(0x4abd54);
    *G<u32>(0x55f340) = *G<u32>(0x4abd58);
    *G<u32>(0x55f35c) = *G<u32>(0x4abd5c);
    *G<u32>(0x55f378) = *G<u32>(0x4abd60);
    *G<u32>(0x55f394) = *G<u32>(0x4abd64);
    *G<u32>(0x55f3b0) = *G<u32>(0x4abd68);
    *G<u32>(0x55f3cc) = *G<u32>(0x4abd6c);
    *G<u32>(0x55f3e8) = *G<u32>(0x4abd70);
    *G<u32>(0x55f404) = *G<u32>(0x4abd74);
    *G<u32>(0x55f420) = *G<u32>(0x4abd78);
    *G<u32>(0x55f43c) = *G<u32>(0x4abd7c);
    *G<u32>(0x55f458) = *G<u32>(0x4abd80);
    *G<u32>(0x55f474) = *G<u32>(0x4abd84);
    *G<u32>(0x55f490) = *G<u32>(0x4abd88);
    *G<u32>(0x55f4ac) = *G<u32>(0x4abd8c);
    *G<u32>(0x55f4c8) = *G<u32>(0x4abd90);
    *G<u32>(0x55f4e4) = *G<u32>(0x4abd94);
    *G<u32>(0x55f500) = *G<u32>(0x4abd98);
    *G<u32>(0x55f51c) = *G<u32>(0x4abd9c);
    *G<u32>(0x55f538) = *G<u32>(0x4abda0);
    *G<u32>(0x55f554) = *G<u32>(0x4abda4);
    *G<u32>(0x55f570) = *G<u32>(0x4abda8);
    *G<u32>(0x55f58c) = *G<u32>(0x4abdac);
    *G<u32>(0x55f5a8) = *G<u32>(0x4abdb0);
    *G<u32>(0x55f5c4) = *G<u32>(0x4abdb4);
    *G<u32>(0x55f5e0) = *G<u32>(0x4abdb8);
    *G<u32>(0x55f5fc) = *G<u32>(0x4abdbc);
    *G<u32>(0x55f618) = *G<u32>(0x4abdc0);
    *G<u32>(0x55f634) = *G<u32>(0x4abdc4);
    *G<u32>(0x55f650) = *G<u32>(0x4abdc8);
    *G<u32>(0x55f66c) = *G<u32>(0x4abdcc);
    *G<u32>(0x55f688) = *G<u32>(0x4abdd0);
    *G<u32>(0x55f6a4) = *G<u32>(0x4abdd4);
    *G<u32>(0x55f6c0) = *G<u32>(0x4abdd8);
    *G<u32>(0x55f6dc) = *G<u32>(0x4abddc);
    *G<u32>(0x55f6f8) = *G<u32>(0x4abde0);
    *G<u32>(0x55f714) = *G<u32>(0x4abde4);
    *G<u32>(0x55f730) = *G<u32>(0x4abde8);
    *G<u32>(0x55f74c) = *G<u32>(0x4abdec);
    *G<u32>(0x55f768) = *G<u32>(0x4abdf0);
    *G<u32>(0x55f784) = *G<u32>(0x4abdf4);
    *G<u32>(0x55f7a0) = *G<u32>(0x4abdf8);
    *G<u32>(0x55f7bc) = *G<u32>(0x4abdfc);
    *G<u32>(0x55f7d8) = *G<u32>(0x4abe00);
    *G<u32>(0x55f7f4) = *G<u32>(0x4abe04);
    *G<u32>(0x55f810) = *G<u32>(0x4abe08);
    *G<u32>(0x55f82c) = *G<u32>(0x4abe0c);
    *G<u32>(0x55f848) = *G<u32>(0x4abe10);
    *G<u32>(0x55f864) = *G<u32>(0x4abe14);
    *G<u32>(0x55f880) = *G<u32>(0x4abe18);
    *G<u32>(0x55f89c) = *G<u32>(0x4abe1c);
    *G<u32>(0x55f8b8) = *G<u32>(0x4abe20);
    *G<u32>(0x55f8d4) = *G<u32>(0x4abe24);
    *G<u32>(0x55f8f0) = *G<u32>(0x4abe28);
    *G<u32>(0x55f90c) = *G<u32>(0x4abe2c);
    *G<u32>(0x55f928) = *G<u32>(0x4abe30);
    *G<u32>(0x55f944) = *G<u32>(0x4abe34);
    *G<u32>(0x55f960) = *G<u32>(0x4abe38);
    *G<u32>(0x55f97c) = *G<u32>(0x4abe3c);
    *G<u32>(0x55f998) = *G<u32>(0x4abe40);
    *G<u32>(0x55f9b4) = *G<u32>(0x4abe44);
    *G<u32>(0x55f9d0) = *G<u32>(0x4abe48);
    *G<u32>(0x55f9ec) = *G<u32>(0x4abe4c);
    *G<u32>(0x55fa08) = *G<u32>(0x4abe50);
    *G<u32>(0x55fa24) = *G<u32>(0x4abe54);
    *G<u32>(0x55fa40) = *G<u32>(0x4abe58);
    *G<u32>(0x55fa5c) = *G<u32>(0x4abe5c);
    *G<u32>(0x55fa78) = *G<u32>(0x4abe60);
    *G<u32>(0x55fa94) = *G<u32>(0x4abe64);
    *G<u32>(0x55fab0) = *G<u32>(0x4abe68);
    *G<u32>(0x55facc) = *G<u32>(0x4abe6c);
    *G<u32>(0x55fae8) = *G<u32>(0x4abe70);
    *G<u32>(0x55fb04) = *G<u32>(0x4abe74);
    *G<u32>(0x55fb20) = *G<u32>(0x4abe78);
    *G<u32>(0x55fb3c) = *G<u32>(0x4abe7c);
    *G<u32>(0x55fb58) = *G<u32>(0x4abe80);
    *G<u32>(0x55fb74) = *G<u32>(0x4abe84);
    *G<u32>(0x55fb90) = *G<u32>(0x4abe88);
    *G<u32>(0x55fbac) = *G<u32>(0x4abe8c);
    *G<u32>(0x55fbc8) = *G<u32>(0x4abe90);
    *G<u32>(0x55fbe4) = *G<u32>(0x4abe94);
    *G<u32>(0x55fc00) = *G<u32>(0x4abe98);
    *G<u32>(0x55fc1c) = *G<u32>(0x4abe9c);
    *G<u32>(0x55fc38) = *G<u32>(0x4abea0);
    *G<u32>(0x55fc54) = *G<u32>(0x4abea4);
    *G<u32>(0x55fc70) = *G<u32>(0x4abea8);
    *G<u32>(0x55fc8c) = *G<u32>(0x4abeac);
    *G<u32>(0x55fca8) = *G<u32>(0x4abeb0);
    *G<u32>(0x55fcc4) = *G<u32>(0x4abeb4);
    *G<u32>(0x55fce0) = *G<u32>(0x4abeb8);
    *G<u32>(0x55fcfc) = *G<u32>(0x4abebc);
    *G<u32>(0x55fd18) = *G<u32>(0x4abec0);
    *G<u32>(0x55fd34) = *G<u32>(0x4abec4);
    *G<u32>(0x55fd50) = *G<u32>(0x4abec8);
    *G<u32>(0x55fd6c) = *G<u32>(0x4abecc);
    *G<u32>(0x55fd88) = *G<u32>(0x4abed0);
    *G<u32>(0x55fda4) = *G<u32>(0x4abed4);
    *G<u32>(0x55fdc0) = *G<u32>(0x4abed8);
    *G<u32>(0x55fddc) = *G<u32>(0x4abedc);
    *G<u32>(0x55fdf8) = *G<u32>(0x4abee0);
    *G<u32>(0x55fe14) = *G<u32>(0x4abee4);
    *G<u32>(0x55fe30) = *G<u32>(0x4abee8);
    *G<u32>(0x55fe4c) = *G<u32>(0x4abeec);
    *G<u32>(0x55fe68) = *G<u32>(0x4abef0);
    *G<u32>(0x55fe84) = *G<u32>(0x4abef4);
    *G<u32>(0x55fea0) = *G<u32>(0x4abef8);
    *G<u32>(0x55febc) = *G<u32>(0x4abefc);
    *G<u32>(0x55fed8) = *G<u32>(0x4abf00);
    *G<u32>(0x55fef4) = *G<u32>(0x4abf04);
    *G<u32>(0x55ff10) = *G<u32>(0x4abf08);
    *G<u32>(0x55ff2c) = *G<u32>(0x4abf0c);
    *G<u32>(0x55ff48) = *G<u32>(0x4abf10);
    *G<u32>(0x55ff64) = *G<u32>(0x4abf14);
    *G<u32>(0x55ff80) = *G<u32>(0x4abf18);
    *G<u32>(0x55ff9c) = *G<u32>(0x4abf1c);
    *G<u32>(0x55ffb8) = *G<u32>(0x4abf20);
    *G<u32>(0x55ffd4) = *G<u32>(0x4abf24);
    *G<u32>(0x55fff0) = *G<u32>(0x4abf28);
    *G<u32>(0x56000c) = *G<u32>(0x4abf2c);
    *G<u32>(0x560028) = *G<u32>(0x4abf30);
    *G<u32>(0x560044) = *G<u32>(0x4abf34);
    *G<u32>(0x560060) = *G<u32>(0x4abf38);
    *G<u32>(0x56007c) = *G<u32>(0x4abf3c);
    *G<u32>(0x560098) = *G<u32>(0x4abf40);
    *G<u32>(0x5600b4) = *G<u32>(0x4abf44);
    *G<u32>(0x5600d0) = *G<u32>(0x4abf48);
    *G<u32>(0x5600ec) = *G<u32>(0x4abf4c);
    *G<u32>(0x560108) = *G<u32>(0x4abf50);
    *G<u32>(0x560124) = *G<u32>(0x4abf54);
    *G<u32>(0x560140) = *G<u32>(0x4abf58);
    *G<u32>(0x56015c) = *G<u32>(0x4abf5c);
    *G<u32>(0x560178) = *G<u32>(0x4abf60);
    *G<u32>(0x560194) = *G<u32>(0x4abf64);
    *G<u32>(0x5601b0) = *G<u32>(0x4abf68);
    *G<u32>(0x5601cc) = *G<u32>(0x4abf6c);
    *G<u32>(0x5601e8) = *G<u32>(0x4abf70);
    *G<u32>(0x560204) = *G<u32>(0x4abf74);
    *G<u32>(0x560220) = *G<u32>(0x4abf78);
    *G<u32>(0x56023c) = *G<u32>(0x4abf7c);
    *G<u32>(0x560258) = *G<u32>(0x4abf80);
    *G<u32>(0x560274) = *G<u32>(0x4abf84);
    *G<u32>(0x560290) = *G<u32>(0x4abf88);
    *G<u32>(0x5602ac) = *G<u32>(0x4abf8c);
    *G<u32>(0x5602c8) = *G<u32>(0x4abf90);
    *G<u32>(0x5602e4) = *G<u32>(0x4abf94);
    *G<u32>(0x560300) = *G<u32>(0x4abf98);
    *G<u32>(0x56031c) = *G<u32>(0x4abf9c);
    *G<u32>(0x560338) = *G<u32>(0x4abfa0);
    *G<u32>(0x560354) = *G<u32>(0x4abfa4);
    *G<u32>(0x560370) = *G<u32>(0x4abfa8);
    *G<u32>(0x56038c) = *G<u32>(0x4abfac);
    *G<u32>(0x5603a8) = *G<u32>(0x4abfb0);
    *G<u32>(0x5603c4) = *G<u32>(0x4abfb4);
    *G<u32>(0x5603e0) = *G<u32>(0x4abfb8);
    *G<u32>(0x5603fc) = *G<u32>(0x4abfbc);
    *G<u32>(0x560418) = *G<u32>(0x4abfc0);
    *G<u32>(0x560434) = *G<u32>(0x4abfc4);
    *G<u32>(0x560450) = *G<u32>(0x4abfc8);
    *G<u32>(0x56046c) = *G<u32>(0x4abfcc);
    t205 = *G<u32>(0x4abfd0);
    *G<u32>(0x560488) = t205;
    return t205;
}

// 0x464a18: machine-generated draft
GFUNC(0x464a18, u32, sub_464A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4d10) = 0xffffffff;
    *G<u32>(0x4e4d14) = 0xffffffff;
    *G<u32>(0x4e4d18) = 0;
    *G<u32>(0x4e4d1c) = 0;
    return 0x4e4d18;
}

// 0x464a44: machine-generated draft
GFUNC(0x464a44, u32, sub_464A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4d60) = 0xffffffff;
    *G<u32>(0x4e4d64) = 0xffffffff;
    *G<u32>(0x4e4d68) = 0;
    *G<u32>(0x4e4d6c) = 0;
    return 0x4e4d68;
}

// 0x464a70: machine-generated draft
GFUNC(0x464a70, u32, sub_464A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b910) = 0xffffffff;
    *G<u32>(0x51b914) = 0xffffffff;
    *G<u32>(0x51b918) = 0;
    *G<u32>(0x51b91c) = 0;
    return 0x51b918;
}

// 0x464a9c: machine-generated draft
GFUNC(0x464a9c, u32, sub_464A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51ba88) = 0xffffffff;
    *G<u32>(0x51ba8c) = 0xffffffff;
    *G<u32>(0x51ba90) = 0;
    *G<u32>(0x51ba94) = 0;
    return 0x51ba90;
}

// 0x464ac8: machine-generated draft
GFUNC(0x464ac8, u32, sub_464AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abd38) = 0xffffffff;
    *G<u32>(0x5abd3c) = 0xffffffff;
    *G<u32>(0x5abd40) = 0;
    *G<u32>(0x5abd44) = 0;
    return 0x5abd40;
}

// 0x464af4: machine-generated draft
GFUNC(0x464af4, u32, sub_464AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5000f8) = *G<u32>(0x495d70);
    *G<u32>(0x500114) = *G<u32>(0x495d74);
    *G<u32>(0x500130) = *G<u32>(0x495d78);
    *G<u32>(0x50014c) = *G<u32>(0x495d7c);
    *G<u32>(0x500168) = *G<u32>(0x495d80);
    *G<u32>(0x500184) = *G<u32>(0x495d84);
    *G<u32>(0x5001a0) = *G<u32>(0x495d88);
    *G<u32>(0x5001bc) = *G<u32>(0x495d8c);
    *G<u32>(0x5001d8) = *G<u32>(0x495d90);
    *G<u32>(0x5001f4) = *G<u32>(0x495d94);
    *G<u32>(0x500210) = *G<u32>(0x495d98);
    *G<u32>(0x50022c) = *G<u32>(0x495d9c);
    *G<u32>(0x500248) = *G<u32>(0x495da0);
    *G<u32>(0x500264) = *G<u32>(0x495da4);
    *G<u32>(0x500280) = *G<u32>(0x495da8);
    *G<u32>(0x50029c) = *G<u32>(0x495dac);
    *G<u32>(0x5002b8) = *G<u32>(0x495db0);
    *G<u32>(0x5002d4) = *G<u32>(0x495db4);
    *G<u32>(0x5002f0) = *G<u32>(0x495db8);
    *G<u32>(0x50030c) = *G<u32>(0x495dbc);
    *G<u32>(0x500328) = *G<u32>(0x495dc0);
    *G<u32>(0x500344) = *G<u32>(0x495dc4);
    *G<u32>(0x500360) = *G<u32>(0x495dc8);
    *G<u32>(0x50037c) = *G<u32>(0x495dcc);
    *G<u32>(0x500398) = *G<u32>(0x495dd0);
    *G<u32>(0x5003b4) = *G<u32>(0x495dd4);
    *G<u32>(0x5003d0) = *G<u32>(0x495dd8);
    *G<u32>(0x5003ec) = *G<u32>(0x495ddc);
    *G<u32>(0x500408) = *G<u32>(0x495de0);
    *G<u32>(0x500424) = *G<u32>(0x495de4);
    *G<u32>(0x500440) = *G<u32>(0x495de8);
    *G<u32>(0x50045c) = *G<u32>(0x495dec);
    *G<u32>(0x500478) = *G<u32>(0x495df0);
    *G<u32>(0x500494) = *G<u32>(0x495df4);
    *G<u32>(0x5004b0) = *G<u32>(0x495df8);
    *G<u32>(0x5004cc) = *G<u32>(0x495dfc);
    *G<u32>(0x5004e8) = *G<u32>(0x495e00);
    *G<u32>(0x500504) = *G<u32>(0x495e04);
    *G<u32>(0x500520) = *G<u32>(0x495e08);
    *G<u32>(0x50053c) = *G<u32>(0x495e0c);
    *G<u32>(0x500558) = *G<u32>(0x495e10);
    *G<u32>(0x500574) = *G<u32>(0x495e14);
    *G<u32>(0x500590) = *G<u32>(0x495e18);
    *G<u32>(0x5005ac) = *G<u32>(0x495e1c);
    *G<u32>(0x5005c8) = *G<u32>(0x495e20);
    *G<u32>(0x5005e4) = *G<u32>(0x495e24);
    *G<u32>(0x500600) = *G<u32>(0x495e28);
    *G<u32>(0x50061c) = *G<u32>(0x495e2c);
    *G<u32>(0x500638) = *G<u32>(0x495e30);
    *G<u32>(0x500654) = *G<u32>(0x495e34);
    *G<u32>(0x500670) = *G<u32>(0x495e38);
    *G<u32>(0x50068c) = *G<u32>(0x495e3c);
    *G<u32>(0x5006a8) = *G<u32>(0x495e40);
    *G<u32>(0x5006c4) = *G<u32>(0x495e44);
    *G<u32>(0x5006e0) = *G<u32>(0x495e48);
    *G<u32>(0x5006fc) = *G<u32>(0x495e4c);
    *G<u32>(0x500718) = *G<u32>(0x495e50);
    *G<u32>(0x500734) = *G<u32>(0x495e54);
    *G<u32>(0x500750) = *G<u32>(0x495e58);
    *G<u32>(0x50076c) = *G<u32>(0x495e5c);
    *G<u32>(0x500788) = *G<u32>(0x495e60);
    *G<u32>(0x5007a4) = *G<u32>(0x495e64);
    *G<u32>(0x5007c0) = *G<u32>(0x495e68);
    *G<u32>(0x5007dc) = *G<u32>(0x495e6c);
    *G<u32>(0x5007f8) = *G<u32>(0x495e70);
    *G<u32>(0x500814) = *G<u32>(0x495e74);
    *G<u32>(0x500830) = *G<u32>(0x495e78);
    *G<u32>(0x50084c) = *G<u32>(0x495e7c);
    *G<u32>(0x500868) = *G<u32>(0x495e80);
    *G<u32>(0x500884) = *G<u32>(0x495e84);
    *G<u32>(0x5008a0) = *G<u32>(0x495e88);
    *G<u32>(0x5008bc) = *G<u32>(0x495e8c);
    *G<u32>(0x5008d8) = *G<u32>(0x495e90);
    *G<u32>(0x5008f4) = *G<u32>(0x495e94);
    *G<u32>(0x500910) = *G<u32>(0x495e98);
    *G<u32>(0x50092c) = *G<u32>(0x495e9c);
    *G<u32>(0x500948) = *G<u32>(0x495ea0);
    *G<u32>(0x500964) = *G<u32>(0x495ea4);
    *G<u32>(0x500980) = *G<u32>(0x495ea8);
    *G<u32>(0x50099c) = *G<u32>(0x495eac);
    *G<u32>(0x5009b8) = *G<u32>(0x495eb0);
    *G<u32>(0x5009d4) = *G<u32>(0x495eb4);
    *G<u32>(0x5009f0) = *G<u32>(0x495eb8);
    *G<u32>(0x500a0c) = *G<u32>(0x495ebc);
    *G<u32>(0x500a28) = *G<u32>(0x495ec0);
    *G<u32>(0x500a44) = *G<u32>(0x495ec4);
    *G<u32>(0x500a60) = *G<u32>(0x495ec8);
    *G<u32>(0x500a7c) = *G<u32>(0x495ecc);
    *G<u32>(0x500a98) = *G<u32>(0x495ed0);
    *G<u32>(0x500ab4) = *G<u32>(0x495ed4);
    *G<u32>(0x500ad0) = *G<u32>(0x495ed8);
    *G<u32>(0x500aec) = *G<u32>(0x495edc);
    *G<u32>(0x500b08) = *G<u32>(0x495ee0);
    *G<u32>(0x500b24) = *G<u32>(0x495ee4);
    *G<u32>(0x500b40) = *G<u32>(0x495ee8);
    *G<u32>(0x500b5c) = *G<u32>(0x495eec);
    *G<u32>(0x500b78) = *G<u32>(0x495ef0);
    *G<u32>(0x500b94) = *G<u32>(0x495ef4);
    *G<u32>(0x500bb0) = *G<u32>(0x495ef8);
    *G<u32>(0x500bcc) = *G<u32>(0x495efc);
    *G<u32>(0x500be8) = *G<u32>(0x495f00);
    *G<u32>(0x500c04) = *G<u32>(0x495f04);
    *G<u32>(0x500c20) = *G<u32>(0x495f08);
    *G<u32>(0x500c3c) = *G<u32>(0x495f0c);
    *G<u32>(0x500c58) = *G<u32>(0x495f10);
    *G<u32>(0x500c74) = *G<u32>(0x495f14);
    *G<u32>(0x500c90) = *G<u32>(0x495f18);
    *G<u32>(0x500cac) = *G<u32>(0x495f1c);
    *G<u32>(0x500cc8) = *G<u32>(0x495f20);
    *G<u32>(0x500ce4) = *G<u32>(0x495f24);
    *G<u32>(0x500d00) = *G<u32>(0x495f28);
    *G<u32>(0x500d1c) = *G<u32>(0x495f2c);
    *G<u32>(0x500d38) = *G<u32>(0x495f30);
    *G<u32>(0x500d54) = *G<u32>(0x495f34);
    *G<u32>(0x500d70) = *G<u32>(0x495f38);
    *G<u32>(0x500d8c) = *G<u32>(0x495f3c);
    *G<u32>(0x500da8) = *G<u32>(0x495f40);
    *G<u32>(0x500dc4) = *G<u32>(0x495f44);
    *G<u32>(0x500de0) = *G<u32>(0x495f48);
    *G<u32>(0x500dfc) = *G<u32>(0x495f4c);
    *G<u32>(0x500e18) = *G<u32>(0x495f50);
    *G<u32>(0x500e34) = *G<u32>(0x495f54);
    *G<u32>(0x500e50) = *G<u32>(0x495f58);
    *G<u32>(0x500e6c) = *G<u32>(0x495f5c);
    *G<u32>(0x500e88) = *G<u32>(0x495f60);
    *G<u32>(0x500ea4) = *G<u32>(0x495f64);
    *G<u32>(0x500ec0) = *G<u32>(0x495f68);
    *G<u32>(0x500edc) = *G<u32>(0x495f6c);
    *G<u32>(0x500ef8) = *G<u32>(0x495f70);
    *G<u32>(0x500f14) = *G<u32>(0x495f74);
    *G<u32>(0x500f30) = *G<u32>(0x495f78);
    *G<u32>(0x500f4c) = *G<u32>(0x495f7c);
    *G<u32>(0x500f68) = *G<u32>(0x495f80);
    *G<u32>(0x500f84) = *G<u32>(0x495f84);
    *G<u32>(0x500fa0) = *G<u32>(0x495f88);
    *G<u32>(0x500fbc) = *G<u32>(0x495f8c);
    *G<u32>(0x500fd8) = *G<u32>(0x495f90);
    *G<u32>(0x500ff4) = *G<u32>(0x495f94);
    *G<u32>(0x501010) = *G<u32>(0x495f98);
    *G<u32>(0x50102c) = *G<u32>(0x495f9c);
    *G<u32>(0x501048) = *G<u32>(0x495fa0);
    *G<u32>(0x501064) = *G<u32>(0x495fa4);
    *G<u32>(0x501080) = *G<u32>(0x495fa8);
    *G<u32>(0x50109c) = *G<u32>(0x495fac);
    *G<u32>(0x5010b8) = *G<u32>(0x495fb0);
    *G<u32>(0x5010d4) = *G<u32>(0x495fb4);
    *G<u32>(0x5010f0) = *G<u32>(0x495fb8);
    *G<u32>(0x50110c) = *G<u32>(0x495fbc);
    *G<u32>(0x501128) = *G<u32>(0x495fc0);
    *G<u32>(0x501144) = *G<u32>(0x495fc4);
    *G<u32>(0x501160) = *G<u32>(0x495fc8);
    *G<u32>(0x50117c) = *G<u32>(0x495fcc);
    *G<u32>(0x501198) = *G<u32>(0x495fd0);
    *G<u32>(0x5011b4) = *G<u32>(0x495fd4);
    *G<u32>(0x5011d0) = *G<u32>(0x495fd8);
    *G<u32>(0x5011ec) = *G<u32>(0x495fdc);
    *G<u32>(0x501208) = *G<u32>(0x495fe0);
    *G<u32>(0x501224) = *G<u32>(0x495fe4);
    *G<u32>(0x501240) = *G<u32>(0x495fe8);
    *G<u32>(0x50125c) = *G<u32>(0x495fec);
    *G<u32>(0x501278) = *G<u32>(0x495ff0);
    *G<u32>(0x501294) = *G<u32>(0x495ff4);
    *G<u32>(0x5012b0) = *G<u32>(0x495ff8);
    *G<u32>(0x5012cc) = *G<u32>(0x495ffc);
    *G<u32>(0x5012e8) = *G<u32>(0x496000);
    *G<u32>(0x501304) = *G<u32>(0x496004);
    *G<u32>(0x501320) = *G<u32>(0x496008);
    *G<u32>(0x50133c) = *G<u32>(0x49600c);
    *G<u32>(0x501358) = *G<u32>(0x496010);
    *G<u32>(0x501374) = *G<u32>(0x496014);
    *G<u32>(0x501390) = *G<u32>(0x496018);
    *G<u32>(0x5013ac) = *G<u32>(0x49601c);
    *G<u32>(0x5013c8) = *G<u32>(0x496020);
    *G<u32>(0x5013e4) = *G<u32>(0x496024);
    *G<u32>(0x501400) = *G<u32>(0x496028);
    *G<u32>(0x50141c) = *G<u32>(0x49602c);
    *G<u32>(0x501438) = *G<u32>(0x496030);
    *G<u32>(0x501454) = *G<u32>(0x496034);
    *G<u32>(0x501470) = *G<u32>(0x496038);
    *G<u32>(0x50148c) = *G<u32>(0x49603c);
    *G<u32>(0x5014a8) = *G<u32>(0x496040);
    *G<u32>(0x5014c4) = *G<u32>(0x496044);
    *G<u32>(0x5014e0) = *G<u32>(0x496048);
    *G<u32>(0x5014fc) = *G<u32>(0x49604c);
    *G<u32>(0x501518) = *G<u32>(0x496050);
    *G<u32>(0x501534) = *G<u32>(0x496054);
    *G<u32>(0x501550) = *G<u32>(0x496058);
    *G<u32>(0x50156c) = *G<u32>(0x49605c);
    *G<u32>(0x501588) = *G<u32>(0x496060);
    *G<u32>(0x5015a4) = *G<u32>(0x496064);
    *G<u32>(0x5015c0) = *G<u32>(0x496068);
    *G<float>(0x5015dc) = *G<float>(0x49606c);
    *G<u32>(0x5015f8) = *G<u32>(0x496070);
    *G<u32>(0x501614) = *G<u32>(0x496074);
    *G<u32>(0x501630) = *G<u32>(0x496078);
    *G<u32>(0x50164c) = *G<u32>(0x49607c);
    *G<u32>(0x501668) = *G<u32>(0x496080);
    *G<u32>(0x501684) = *G<u32>(0x496084);
    *G<u32>(0x5016a0) = *G<u32>(0x496088);
    *G<u32>(0x5016bc) = *G<u32>(0x49608c);
    *G<u32>(0x5016d8) = *G<u32>(0x496090);
    *G<u32>(0x5016f4) = *G<u32>(0x496094);
    *G<u32>(0x501710) = *G<u32>(0x496098);
    *G<u32>(0x50172c) = *G<u32>(0x49609c);
    *G<u32>(0x501748) = *G<u32>(0x4960a0);
    *G<u32>(0x5000d8) = 0xffffffff;
    *G<u32>(0x5000dc) = 0xffffffff;
    *G<u32>(0x5000e0) = 0;
    *G<u32>(0x5000e4) = 0;
    return 0x5000e0;
}

// 0x465264: machine-generated draft
GFUNC(0x465264, u32, sub_465264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e6818) = 0xffffffff;
    *G<u32>(0x4e681c) = 0xffffffff;
    *G<u32>(0x4e6820) = 0;
    *G<u32>(0x4e6824) = 0;
    return 0x4e6820;
}

// 0x465290: machine-generated draft
// not decompiled yet: sub_31F1A0

// 0x465308: machine-generated draft
GFUNC(0x465308, u32, sub_465308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab938) = 0xffffffff;
    *G<u32>(0x5ab93c) = 0xffffffff;
    *G<u32>(0x5ab940) = 0;
    *G<u32>(0x5ab944) = 0;
    return 0x5ab940;
}

// 0x465334: machine-generated draft
GFUNC(0x465334, u32, sub_465334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abab8) = 0xffffffff;
    *G<u32>(0x5ababc) = 0xffffffff;
    *G<u32>(0x5abac0) = 0;
    *G<u32>(0x5abac4) = 0;
    return 0x5abac0;
}

// 0x465360: machine-generated draft
GFUNC(0x465360, u32, sub_465360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aba08) = 0xffffffff;
    *G<u32>(0x5aba0c) = 0xffffffff;
    *G<u32>(0x5aba10) = 0;
    *G<u32>(0x5aba14) = 0;
    *G<u32>(0x5aba00) = 0x5b1a18;
    return 0x5aba00;
}

// 0x46539c: machine-generated draft
GFUNC(0x46539c, u32, sub_46539C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d210) = 0xffffffff;
    *G<u32>(0x54d214) = 0xffffffff;
    *G<u32>(0x54d218) = 0;
    *G<u32>(0x54d21c) = 0;
    return 0x54d218;
}

// 0x4653c8: machine-generated draft
GFUNC(0x4653c8, u32, sub_4653C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaed8) = 0xffffffff;
    *G<u32>(0x5aaedc) = 0xffffffff;
    *G<u32>(0x5aaee0) = 0;
    *G<u32>(0x5aaee4) = 0;
    return 0x5aaee0;
}

// 0x4653f4: machine-generated draft
GFUNC(0x4653f4, u32, sub_4653F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abb20) = 0xffffffff;
    *G<u32>(0x5abb24) = 0xffffffff;
    *G<u32>(0x5abb28) = 0;
    *G<u32>(0x5abb2c) = 0;
    return 0x5abb28;
}

// 0x465420: machine-generated draft
GFUNC(0x465420, u32, sub_465420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaf30) = 0xffffffff;
    *G<u32>(0x5aaf34) = 0xffffffff;
    *G<u32>(0x5aaf38) = 0;
    *G<u32>(0x5aaf3c) = 0;
    return 0x5aaf38;
}

// 0x46544c: machine-generated draft
GFUNC(0x46544c, u32, sub_46544C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaf50) = 0xffffffff;
    *G<u32>(0x5aaf54) = 0xffffffff;
    *G<u32>(0x5aaf58) = 0;
    *G<u32>(0x5aaf5c) = 0;
    return 0x5aaf58;
}

// 0x465478: machine-generated draft
GFUNC(0x465478, u32, sub_465478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b19a8) = 0xffffffff;
    *G<u32>(0x5b19ac) = 0xffffffff;
    *G<u32>(0x5b19b0) = 0;
    *G<u32>(0x5b19b4) = 0;
    return 0x5b19b0;
}

// 0x4654a4: machine-generated draft
GFUNC(0x4654a4, u32, sub_4654A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524b00) = 0xffffffff;
    *G<u32>(0x524b04) = 0xffffffff;
    *G<u32>(0x524b08) = 0;
    *G<u32>(0x524b0c) = 0;
    return 0x524b08;
}

// 0x4654d0: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x4654d0, u32, sub_4654D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5fd830) = 0;
    *G<u32>(0x5fd834) = 0;
    *G<u32>(0x5fd838) = 0;
    *G<u32>(0x5fd83c) = 0;
    *G<u32>(0x5fd840) = 0;
    *G<u32>(0x5fd844) = 0;
    *G<u32>(0x5fd880) = 0;
    *G<u32>(0x5fd884) = 0;
    *G<u32>(0x5fd88c) = 0xffffffff;
    *G<u32>(0x5fd82c) = 0x4cdbc0;
    *G<u32>(0x5fd888) = 0;
    *G<u32>(0x5fd890) = 0x4cdba8;
    *G<u32>(0x5fd894) = 0;
    return sub_321404(0x5fd890);
}

// 0x465554: machine-generated draft
// not decompiled yet: sub_267A00, sub_321404
GFUNC(0x465554, u32, sub_465554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_267A00(0x5fb46c, 0x4a481c, 0x64);
    return sub_321404(t1);
}

// 0x465588: machine-generated draft
GFUNC(0x465588, u32, sub_465588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1ae8) = 0xffffffff;
    *G<u32>(0x5b1aec) = 0xffffffff;
    *G<u32>(0x5b1af0) = 0;
    *G<u32>(0x5b1af4) = 0;
    return 0x5b1af0;
}

// 0x4655b4: machine-generated draft
GFUNC(0x4655b4, u32, sub_4655B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54dca8) = 0xffffffff;
    *G<u32>(0x54dcac) = 0xffffffff;
    *G<u32>(0x54dcb0) = 0;
    *G<u32>(0x54dcb4) = 0;
    return 0x54dcb0;
}

// 0x4655e0: machine-generated draft
GFUNC(0x4655e0, u32, sub_4655E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x54dcb8) = 0xffffffff;
    *G<u32>(0x54dcbc) = 0xffffffff;
    *G<u32>(0x54dcc0) = 0;
    *G<u32>(0x54dcc4) = 0;
    *G<u32>(0x54dcd8) = *G<u32>(0x4a9630);
    *G<u32>(0x54dcf4) = *G<u32>(0x4a9634);
    *G<u32>(0x54dd10) = *G<u32>(0x4a9638);
    *G<u32>(0x54dd2c) = *G<u32>(0x4a963c);
    *G<u32>(0x54dd48) = *G<u32>(0x4a9640);
    *G<u32>(0x54dd64) = *G<u32>(0x4a9644);
    *G<u32>(0x54dd80) = *G<u32>(0x4a9648);
    *G<u32>(0x54dd9c) = *G<u32>(0x4a964c);
    *G<u32>(0x54ddb8) = *G<u32>(0x4a9650);
    *G<u32>(0x54ddd4) = *G<u32>(0x4a9654);
    *G<u32>(0x54ddf0) = *G<u32>(0x4a9658);
    *G<u32>(0x54de0c) = *G<u32>(0x4a965c);
    *G<u32>(0x54de28) = *G<u32>(0x4a9660);
    *G<u32>(0x54de44) = *G<u32>(0x4a9664);
    *G<u32>(0x54de60) = *G<u32>(0x4a9668);
    *G<u32>(0x54de7c) = *G<u32>(0x4a966c);
    *G<u32>(0x54de98) = *G<u32>(0x4a9670);
    *G<u32>(0x54deb4) = *G<u32>(0x4a9674);
    *G<u32>(0x54ded0) = *G<u32>(0x4a9678);
    *G<u32>(0x54deec) = *G<u32>(0x4a967c);
    *G<u32>(0x54df08) = *G<u32>(0x4a9680);
    *G<u32>(0x54df24) = *G<u32>(0x4a9684);
    *G<u32>(0x54df40) = *G<u32>(0x4a9688);
    *G<u32>(0x54df5c) = *G<u32>(0x4a968c);
    *G<u32>(0x54df78) = *G<u32>(0x4a9690);
    *G<u32>(0x54df94) = *G<u32>(0x4a9694);
    *G<u32>(0x54dfb0) = *G<u32>(0x4a9698);
    *G<u32>(0x54dfcc) = *G<u32>(0x4a969c);
    *G<u32>(0x54dfe8) = *G<u32>(0x4a96a0);
    *G<u32>(0x54e004) = *G<u32>(0x4a96a4);
    *G<u32>(0x54e020) = *G<u32>(0x4a96a8);
    *G<u32>(0x54e03c) = *G<u32>(0x4a96ac);
    *G<u32>(0x54e058) = *G<u32>(0x4a96b0);
    *G<u32>(0x54e074) = *G<u32>(0x4a96b4);
    *G<u32>(0x54e090) = *G<u32>(0x4a96b8);
    *G<u32>(0x54e0ac) = *G<u32>(0x4a96bc);
    *G<u32>(0x54e0c8) = *G<u32>(0x4a96c0);
    *G<u32>(0x54e0e4) = *G<u32>(0x4a96c4);
    *G<u32>(0x54e100) = *G<u32>(0x4a96c8);
    *G<u32>(0x54e11c) = *G<u32>(0x4a96cc);
    *G<u32>(0x54e138) = *G<u32>(0x4a96d0);
    *G<u32>(0x54e154) = *G<u32>(0x4a96d4);
    *G<u32>(0x54e170) = *G<u32>(0x4a96d8);
    *G<u32>(0x54e18c) = *G<u32>(0x4a96dc);
    *G<u32>(0x54e1a8) = *G<u32>(0x4a96e0);
    *G<u32>(0x54e1c4) = *G<u32>(0x4a96e4);
    *G<u32>(0x54e1e0) = *G<u32>(0x4a96e8);
    *G<u32>(0x54e1fc) = *G<u32>(0x4a96ec);
    *G<u32>(0x54e218) = *G<u32>(0x4a96f0);
    *G<u32>(0x54e234) = *G<u32>(0x4a96f4);
    *G<u32>(0x54e250) = *G<u32>(0x4a96f8);
    *G<u32>(0x54e26c) = *G<u32>(0x4a96fc);
    *G<u32>(0x54e288) = *G<u32>(0x4a9700);
    *G<u32>(0x54e2a4) = *G<u32>(0x4a9704);
    *G<u32>(0x54e2c0) = *G<u32>(0x4a9708);
    *G<u32>(0x54e2dc) = *G<u32>(0x4a970c);
    *G<u32>(0x54e2f8) = *G<u32>(0x4a9710);
    *G<u32>(0x54e314) = *G<u32>(0x4a9714);
    *G<u32>(0x54e330) = *G<u32>(0x4a9718);
    *G<u32>(0x54e34c) = *G<u32>(0x4a971c);
    *G<u32>(0x54e368) = *G<u32>(0x4a9720);
    *G<u32>(0x54e384) = *G<u32>(0x4a9724);
    *G<u32>(0x54e3a0) = *G<u32>(0x4a9728);
    *G<u32>(0x54e3bc) = *G<u32>(0x4a972c);
    *G<u32>(0x54e3d8) = *G<u32>(0x4a9730);
    *G<u32>(0x54e3f4) = *G<u32>(0x4a9734);
    *G<u32>(0x54e410) = *G<u32>(0x4a9738);
    *G<u32>(0x54e42c) = *G<u32>(0x4a973c);
    *G<u32>(0x54e448) = *G<u32>(0x4a9740);
    *G<u32>(0x54e464) = *G<u32>(0x4a9744);
    *G<u32>(0x54e480) = *G<u32>(0x4a9748);
    *G<u32>(0x54e49c) = *G<u32>(0x4a974c);
    *G<u32>(0x54e4b8) = *G<u32>(0x4a9750);
    *G<u32>(0x54e4d4) = *G<u32>(0x4a9754);
    *G<u32>(0x54e4f0) = *G<u32>(0x4a9758);
    *G<u32>(0x54e50c) = *G<u32>(0x4a975c);
    *G<u32>(0x54e528) = *G<u32>(0x4a9760);
    *G<u32>(0x54e544) = *G<u32>(0x4a9764);
    *G<u32>(0x54e560) = *G<u32>(0x4a9768);
    *G<u32>(0x54e57c) = *G<u32>(0x4a976c);
    *G<u32>(0x54e598) = *G<u32>(0x4a9770);
    *G<u32>(0x54e5b4) = *G<u32>(0x4a9774);
    *G<u32>(0x54e5d0) = *G<u32>(0x4a9778);
    *G<u32>(0x54e5ec) = *G<u32>(0x4a977c);
    *G<u32>(0x54e608) = *G<u32>(0x4a9780);
    *G<u32>(0x54e624) = *G<u32>(0x4a9784);
    *G<u32>(0x54e640) = *G<u32>(0x4a9788);
    *G<u32>(0x54e65c) = *G<u32>(0x4a978c);
    *G<u32>(0x54e678) = *G<u32>(0x4a9790);
    *G<u32>(0x54e694) = *G<u32>(0x4a9794);
    *G<u32>(0x54e6b0) = *G<u32>(0x4a9798);
    *G<u32>(0x54e6cc) = *G<u32>(0x4a979c);
    *G<u32>(0x54e6e8) = *G<u32>(0x4a97a0);
    *G<u32>(0x54e704) = *G<u32>(0x4a97a4);
    *G<u32>(0x54e720) = *G<u32>(0x4a97a8);
    *G<u32>(0x54e73c) = *G<u32>(0x4a97ac);
    *G<u32>(0x54e758) = *G<u32>(0x4a97b0);
    *G<u32>(0x54e774) = *G<u32>(0x4a97b4);
    *G<u32>(0x54e790) = *G<u32>(0x4a97b8);
    *G<u32>(0x54e7ac) = *G<u32>(0x4a97bc);
    *G<u32>(0x54e7c8) = *G<u32>(0x4a97c0);
    *G<u32>(0x54e7e4) = *G<u32>(0x4a97c4);
    *G<u32>(0x54e800) = *G<u32>(0x4a97c8);
    *G<u32>(0x54e81c) = *G<u32>(0x4a97cc);
    *G<u32>(0x54e838) = *G<u32>(0x4a97d0);
    *G<u32>(0x54e854) = *G<u32>(0x4a97d4);
    *G<u32>(0x54e870) = *G<u32>(0x4a97d8);
    *G<u32>(0x54e88c) = *G<u32>(0x4a97dc);
    *G<u32>(0x54e8a8) = *G<u32>(0x4a97e0);
    *G<u32>(0x54e8c4) = *G<u32>(0x4a97e4);
    *G<u32>(0x54e8e0) = *G<u32>(0x4a97e8);
    *G<u32>(0x54e8fc) = *G<u32>(0x4a97ec);
    *G<u32>(0x54e918) = *G<u32>(0x4a97f0);
    *G<u32>(0x54e934) = *G<u32>(0x4a97f4);
    *G<u32>(0x54e950) = *G<u32>(0x4a97f8);
    *G<u32>(0x54e96c) = *G<u32>(0x4a97fc);
    *G<u32>(0x54e988) = *G<u32>(0x4a9800);
    *G<u32>(0x54e9a4) = *G<u32>(0x4a9804);
    *G<u32>(0x54e9c0) = *G<u32>(0x4a9808);
    *G<u32>(0x54e9dc) = *G<u32>(0x4a980c);
    *G<u32>(0x54e9f8) = *G<u32>(0x4a9810);
    *G<u32>(0x54ea14) = *G<u32>(0x4a9814);
    *G<u32>(0x54ea30) = *G<u32>(0x4a9818);
    *G<u32>(0x54ea4c) = *G<u32>(0x4a981c);
    *G<u32>(0x54ea68) = *G<u32>(0x4a9820);
    *G<u32>(0x54ea84) = *G<u32>(0x4a9824);
    *G<u32>(0x54eaa0) = *G<u32>(0x4a9828);
    *G<u32>(0x54eabc) = *G<u32>(0x4a982c);
    *G<u32>(0x54ead8) = *G<u32>(0x4a9830);
    *G<u32>(0x54eaf4) = *G<u32>(0x4a9834);
    *G<u32>(0x54eb10) = *G<u32>(0x4a9838);
    *G<u32>(0x54eb2c) = *G<u32>(0x4a983c);
    *G<u32>(0x54eb48) = *G<u32>(0x4a9840);
    *G<u32>(0x54eb64) = *G<u32>(0x4a9844);
    *G<u32>(0x54eb80) = *G<u32>(0x4a9848);
    *G<u32>(0x54eb9c) = *G<u32>(0x4a984c);
    *G<u32>(0x54ebb8) = *G<u32>(0x4a9850);
    *G<u32>(0x54ebd4) = *G<u32>(0x4a9854);
    *G<u32>(0x54ebf0) = *G<u32>(0x4a9858);
    *G<u32>(0x54ec0c) = *G<u32>(0x4a985c);
    *G<u32>(0x54ec28) = *G<u32>(0x4a9860);
    *G<u32>(0x54ec44) = *G<u32>(0x4a9864);
    *G<u32>(0x54ec60) = *G<u32>(0x4a9868);
    *G<u32>(0x54ec7c) = *G<u32>(0x4a986c);
    *G<u32>(0x54ec98) = *G<u32>(0x4a9870);
    *G<u32>(0x54ecb4) = *G<u32>(0x4a9874);
    *G<u32>(0x54ecd0) = *G<u32>(0x4a9878);
    *G<u32>(0x54ecec) = *G<u32>(0x4a987c);
    *G<u32>(0x54ed08) = *G<u32>(0x4a9880);
    *G<u32>(0x54ed24) = *G<u32>(0x4a9884);
    *G<u32>(0x54ed40) = *G<u32>(0x4a9888);
    *G<u32>(0x54ed5c) = *G<u32>(0x4a988c);
    *G<u32>(0x54ed78) = *G<u32>(0x4a9890);
    *G<u32>(0x54ed94) = *G<u32>(0x4a9894);
    *G<u32>(0x54edb0) = *G<u32>(0x4a9898);
    *G<u32>(0x54edcc) = *G<u32>(0x4a989c);
    *G<u32>(0x54ede8) = *G<u32>(0x4a98a0);
    *G<u32>(0x54ee04) = *G<u32>(0x4a98a4);
    *G<u32>(0x54ee20) = *G<u32>(0x4a98a8);
    *G<u32>(0x54ee3c) = *G<u32>(0x4a98ac);
    *G<u32>(0x54ee58) = *G<u32>(0x4a98b0);
    *G<u32>(0x54ee74) = *G<u32>(0x4a98b4);
    *G<u32>(0x54ee90) = *G<u32>(0x4a98b8);
    *G<u32>(0x54eeac) = *G<u32>(0x4a98bc);
    *G<u32>(0x54eec8) = *G<u32>(0x4a98c0);
    *G<u32>(0x54eee4) = *G<u32>(0x4a98c4);
    *G<u32>(0x54ef00) = *G<u32>(0x4a98c8);
    *G<u32>(0x54ef1c) = *G<u32>(0x4a98cc);
    *G<u32>(0x54ef38) = *G<u32>(0x4a98d0);
    *G<u32>(0x54ef54) = *G<u32>(0x4a98d4);
    *G<u32>(0x54ef70) = *G<u32>(0x4a98d8);
    *G<u32>(0x54ef8c) = *G<u32>(0x4a98dc);
    *G<u32>(0x54efa8) = *G<u32>(0x4a98e0);
    *G<u32>(0x54efc4) = *G<u32>(0x4a98e4);
    *G<u32>(0x54efe0) = *G<u32>(0x4a98e8);
    *G<u32>(0x54effc) = *G<u32>(0x4a98ec);
    *G<u32>(0x54f018) = *G<u32>(0x4a98f0);
    *G<u32>(0x54f034) = *G<u32>(0x4a98f4);
    *G<u32>(0x54f050) = *G<u32>(0x4a98f8);
    *G<u32>(0x54f06c) = *G<u32>(0x4a98fc);
    *G<u32>(0x54f088) = *G<u32>(0x4a9900);
    *G<u32>(0x54f0a4) = *G<u32>(0x4a9904);
    *G<u32>(0x54f0c0) = *G<u32>(0x4a9908);
    *G<u32>(0x54f0dc) = *G<u32>(0x4a990c);
    *G<u32>(0x54f0f8) = *G<u32>(0x4a9910);
    *G<u32>(0x54f114) = *G<u32>(0x4a9914);
    *G<u32>(0x54f130) = *G<u32>(0x4a9918);
    *G<u32>(0x54f14c) = *G<u32>(0x4a991c);
    *G<u32>(0x54f168) = *G<u32>(0x4a9920);
    *G<u32>(0x54f184) = *G<u32>(0x4a9924);
    *G<u32>(0x54f1a0) = *G<u32>(0x4a9928);
    *G<u32>(0x54f1bc) = *G<u32>(0x4a992c);
    *G<u32>(0x54f1d8) = *G<u32>(0x4a9930);
    *G<u32>(0x54f1f4) = *G<u32>(0x4a9934);
    *G<u32>(0x54f210) = *G<u32>(0x4a9938);
    *G<u32>(0x54f22c) = *G<u32>(0x4a993c);
    *G<u32>(0x54f248) = *G<u32>(0x4a9940);
    *G<u32>(0x54f264) = *G<u32>(0x4a9944);
    *G<u32>(0x54f280) = *G<u32>(0x4a9948);
    *G<u32>(0x54f29c) = *G<u32>(0x4a994c);
    *G<u32>(0x54f2b8) = *G<u32>(0x4a9950);
    *G<u32>(0x54f2d4) = *G<u32>(0x4a9954);
    *G<u32>(0x54f2f0) = *G<u32>(0x4a9958);
    *G<u32>(0x54f30c) = *G<u32>(0x4a995c);
    t205 = *G<u32>(0x4a9960);
    *G<u32>(0x54f328) = t205;
    return t205;
}

// 0x465d5c: machine-generated draft
GFUNC(0x465d5c, u32, sub_465D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f338) = 0xffffffff;
    *G<u32>(0x54f33c) = 0xffffffff;
    *G<u32>(0x54f340) = 0;
    *G<u32>(0x54f344) = 0;
    return 0x54f340;
}

// 0x465d88: machine-generated draft
GFUNC(0x465d88, u32, sub_465D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f348) = 0xffffffff;
    *G<u32>(0x54f34c) = 0xffffffff;
    *G<u32>(0x54f350) = 0;
    *G<u32>(0x54f354) = 0;
    return 0x54f350;
}

// 0x465db4: machine-generated draft
GFUNC(0x465db4, u32, sub_465DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f358) = 0xffffffff;
    *G<u32>(0x54f35c) = 0xffffffff;
    *G<u32>(0x54f360) = 0;
    *G<u32>(0x54f364) = 0;
    return 0x54f360;
}

// 0x465de0: machine-generated draft
GFUNC(0x465de0, u32, sub_465DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f368) = 0xffffffff;
    *G<u32>(0x54f36c) = 0xffffffff;
    *G<u32>(0x54f370) = 0;
    *G<u32>(0x54f374) = 0;
    return 0x54f370;
}

// 0x465e0c: machine-generated draft
GFUNC(0x465e0c, u32, sub_465E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f378) = 0xffffffff;
    *G<u32>(0x54f37c) = 0xffffffff;
    *G<u32>(0x54f380) = 0;
    *G<u32>(0x54f384) = 0;
    return 0x54f380;
}

// 0x465e38: machine-generated draft
GFUNC(0x465e38, u32, sub_465E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f388) = 0xffffffff;
    *G<u32>(0x54f38c) = 0xffffffff;
    *G<u32>(0x54f390) = 0;
    *G<u32>(0x54f394) = 0;
    return 0x54f390;
}

// 0x465e64: machine-generated draft
GFUNC(0x465e64, u32, sub_465E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f398) = 0xffffffff;
    *G<u32>(0x54f39c) = 0xffffffff;
    *G<u32>(0x54f3a0) = 0;
    *G<u32>(0x54f3a4) = 0;
    return 0x54f3a0;
}

// 0x465e90: machine-generated draft
GFUNC(0x465e90, u32, sub_465E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3a8) = 0xffffffff;
    *G<u32>(0x54f3ac) = 0xffffffff;
    *G<u32>(0x54f3b0) = 0;
    *G<u32>(0x54f3b4) = 0;
    return 0x54f3b0;
}

// 0x465ebc: machine-generated draft
GFUNC(0x465ebc, u32, sub_465EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3b8) = 0xffffffff;
    *G<u32>(0x54f3bc) = 0xffffffff;
    *G<u32>(0x54f3c0) = 0;
    *G<u32>(0x54f3c4) = 0;
    return 0x54f3c0;
}

// 0x465ee8: machine-generated draft
GFUNC(0x465ee8, u32, sub_465EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3c8) = 0xffffffff;
    *G<u32>(0x54f3cc) = 0xffffffff;
    *G<u32>(0x54f3d0) = 0;
    *G<u32>(0x54f3d4) = 0;
    return 0x54f3d0;
}

// 0x465f14: machine-generated draft
GFUNC(0x465f14, u32, sub_465F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3d8) = 0xffffffff;
    *G<u32>(0x54f3dc) = 0xffffffff;
    *G<u32>(0x54f3e0) = 0;
    *G<u32>(0x54f3e4) = 0;
    return 0x54f3e0;
}

// 0x465f40: machine-generated draft
GFUNC(0x465f40, u32, sub_465F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3e8) = 0xffffffff;
    *G<u32>(0x54f3ec) = 0xffffffff;
    *G<u32>(0x54f3f0) = 0;
    *G<u32>(0x54f3f4) = 0;
    return 0x54f3f0;
}

// 0x465f6c: machine-generated draft
GFUNC(0x465f6c, u32, sub_465F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3f8) = 0xffffffff;
    *G<u32>(0x54f3fc) = 0xffffffff;
    *G<u32>(0x54f400) = 0;
    *G<u32>(0x54f404) = 0;
    return 0x54f400;
}

// 0x465f98: machine-generated draft
GFUNC(0x465f98, u32, sub_465F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f408) = 0xffffffff;
    *G<u32>(0x54f40c) = 0xffffffff;
    *G<u32>(0x54f410) = 0;
    *G<u32>(0x54f414) = 0;
    return 0x54f410;
}

// 0x465fc4: machine-generated draft
GFUNC(0x465fc4, u32, sub_465FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f418) = 0xffffffff;
    *G<u32>(0x54f41c) = 0xffffffff;
    *G<u32>(0x54f420) = 0;
    *G<u32>(0x54f424) = 0;
    return 0x54f420;
}

// 0x465ff0: machine-generated draft
GFUNC(0x465ff0, u32, sub_465FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f428) = 0xffffffff;
    *G<u32>(0x54f42c) = 0xffffffff;
    *G<u32>(0x54f430) = 0;
    *G<u32>(0x54f434) = 0;
    return 0x54f430;
}

// 0x46601c: machine-generated draft
GFUNC(0x46601c, u32, sub_46601C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f438) = 0xffffffff;
    *G<u32>(0x54f43c) = 0xffffffff;
    *G<u32>(0x54f440) = 0;
    *G<u32>(0x54f444) = 0;
    return 0x54f440;
}

// 0x466048: machine-generated draft
GFUNC(0x466048, u32, sub_466048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f448) = 0xffffffff;
    *G<u32>(0x54f44c) = 0xffffffff;
    *G<u32>(0x54f450) = 0;
    *G<u32>(0x54f454) = 0;
    return 0x54f450;
}

// 0x466074: machine-generated draft
GFUNC(0x466074, u32, sub_466074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f458) = 0xffffffff;
    *G<u32>(0x54f45c) = 0xffffffff;
    *G<u32>(0x54f460) = 0;
    *G<u32>(0x54f464) = 0;
    return 0x54f460;
}

// 0x4660a0: machine-generated draft
GFUNC(0x4660a0, u32, sub_4660A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f468) = 0xffffffff;
    *G<u32>(0x54f46c) = 0xffffffff;
    *G<u32>(0x54f470) = 0;
    *G<u32>(0x54f474) = 0;
    return 0x54f470;
}

// 0x4660cc: machine-generated draft
GFUNC(0x4660cc, u32, sub_4660CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f478) = 0xffffffff;
    *G<u32>(0x54f47c) = 0xffffffff;
    *G<u32>(0x54f480) = 0;
    *G<u32>(0x54f484) = 0;
    return 0x54f480;
}

// 0x4660f8: machine-generated draft
GFUNC(0x4660f8, u32, sub_4660F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f488) = 0xffffffff;
    *G<u32>(0x54f48c) = 0xffffffff;
    *G<u32>(0x54f490) = 0;
    *G<u32>(0x54f494) = 0;
    return 0x54f490;
}

// 0x466124: machine-generated draft
GFUNC(0x466124, u32, sub_466124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f498) = 0xffffffff;
    *G<u32>(0x54f49c) = 0xffffffff;
    *G<u32>(0x54f4a0) = 0;
    *G<u32>(0x54f4a4) = 0;
    return 0x54f4a0;
}

// 0x466150: machine-generated draft
GFUNC(0x466150, u32, sub_466150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4a8) = 0xffffffff;
    *G<u32>(0x54f4ac) = 0xffffffff;
    *G<u32>(0x54f4b0) = 0;
    *G<u32>(0x54f4b4) = 0;
    return 0x54f4b0;
}

// 0x46617c: machine-generated draft
GFUNC(0x46617c, u32, sub_46617C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4b8) = 0xffffffff;
    *G<u32>(0x54f4bc) = 0xffffffff;
    *G<u32>(0x54f4c0) = 0;
    *G<u32>(0x54f4c4) = 0;
    return 0x54f4c0;
}

// 0x4661a8: machine-generated draft
GFUNC(0x4661a8, u32, sub_4661A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4c8) = 0xffffffff;
    *G<u32>(0x54f4cc) = 0xffffffff;
    *G<u32>(0x54f4d0) = 0;
    *G<u32>(0x54f4d4) = 0;
    return 0x54f4d0;
}

// 0x4661d4: machine-generated draft
GFUNC(0x4661d4, u32, sub_4661D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4e8) = 0xffffffff;
    *G<u32>(0x54f4ec) = 0xffffffff;
    *G<u32>(0x54f4f0) = 0;
    *G<u32>(0x54f4f4) = 0;
    return 0x54f4f0;
}

// 0x466200: machine-generated draft
GFUNC(0x466200, u32, sub_466200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4f8) = 0xffffffff;
    *G<u32>(0x54f4fc) = 0xffffffff;
    *G<u32>(0x54f500) = 0;
    *G<u32>(0x54f504) = 0;
    return 0x54f500;
}

// 0x46622c: machine-generated draft
GFUNC(0x46622c, u32, sub_46622C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f508) = 0xffffffff;
    *G<u32>(0x54f50c) = 0xffffffff;
    *G<u32>(0x54f510) = 0;
    *G<u32>(0x54f514) = 0;
    return 0x54f510;
}

// 0x466258: machine-generated draft
GFUNC(0x466258, u32, sub_466258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f518) = 0xffffffff;
    *G<u32>(0x54f51c) = 0xffffffff;
    *G<u32>(0x54f520) = 0;
    *G<u32>(0x54f524) = 0;
    return 0x54f520;
}

// 0x466284: machine-generated draft
GFUNC(0x466284, u32, sub_466284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f528) = 0xffffffff;
    *G<u32>(0x54f52c) = 0xffffffff;
    *G<u32>(0x54f530) = 0;
    *G<u32>(0x54f534) = 0;
    return 0x54f530;
}

// 0x4662b0: machine-generated draft
GFUNC(0x4662b0, u32, sub_4662B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f538) = 0xffffffff;
    *G<u32>(0x54f53c) = 0xffffffff;
    *G<u32>(0x54f540) = 0;
    *G<u32>(0x54f544) = 0;
    return 0x54f540;
}

// 0x4662dc: machine-generated draft
GFUNC(0x4662dc, u32, sub_4662DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f548) = 0xffffffff;
    *G<u32>(0x54f54c) = 0xffffffff;
    *G<u32>(0x54f550) = 0;
    *G<u32>(0x54f554) = 0;
    return 0x54f550;
}

// 0x466308: machine-generated draft
GFUNC(0x466308, u32, sub_466308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f558) = 0xffffffff;
    *G<u32>(0x54f55c) = 0xffffffff;
    *G<u32>(0x54f560) = 0;
    *G<u32>(0x54f564) = 0;
    return 0x54f560;
}

// 0x466334: machine-generated draft
GFUNC(0x466334, u32, sub_466334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f568) = 0xffffffff;
    *G<u32>(0x54f56c) = 0xffffffff;
    *G<u32>(0x54f570) = 0;
    *G<u32>(0x54f574) = 0;
    return 0x54f570;
}

// 0x466360: machine-generated draft
GFUNC(0x466360, u32, sub_466360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f578) = 0xffffffff;
    *G<u32>(0x54f57c) = 0xffffffff;
    *G<u32>(0x54f580) = 0;
    *G<u32>(0x54f584) = 0;
    return 0x54f580;
}

// 0x46638c: machine-generated draft
GFUNC(0x46638c, u32, sub_46638C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f588) = 0xffffffff;
    *G<u32>(0x54f58c) = 0xffffffff;
    *G<u32>(0x54f590) = 0;
    *G<u32>(0x54f594) = 0;
    return 0x54f590;
}

// 0x4663b8: machine-generated draft
GFUNC(0x4663b8, u32, sub_4663B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f598) = 0xffffffff;
    *G<u32>(0x54f59c) = 0xffffffff;
    *G<u32>(0x54f5a0) = 0;
    *G<u32>(0x54f5a4) = 0;
    return 0x54f5a0;
}

// 0x4663e4: machine-generated draft
GFUNC(0x4663e4, u32, sub_4663E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5a8) = 0xffffffff;
    *G<u32>(0x54f5ac) = 0xffffffff;
    *G<u32>(0x54f5b0) = 0;
    *G<u32>(0x54f5b4) = 0;
    return 0x54f5b0;
}

// 0x466410: machine-generated draft
GFUNC(0x466410, u32, sub_466410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5b8) = 0xffffffff;
    *G<u32>(0x54f5bc) = 0xffffffff;
    *G<u32>(0x54f5c0) = 0;
    *G<u32>(0x54f5c4) = 0;
    return 0x54f5c0;
}

// 0x46643c: machine-generated draft
GFUNC(0x46643c, u32, sub_46643C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5c8) = 0xffffffff;
    *G<u32>(0x54f5cc) = 0xffffffff;
    *G<u32>(0x54f5d0) = 0;
    *G<u32>(0x54f5d4) = 0;
    return 0x54f5d0;
}

// 0x466468: machine-generated draft
GFUNC(0x466468, u32, sub_466468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5d8) = 0xffffffff;
    *G<u32>(0x54f5dc) = 0xffffffff;
    *G<u32>(0x54f5e0) = 0;
    *G<u32>(0x54f5e4) = 0;
    return 0x54f5e0;
}

// 0x466494: machine-generated draft
GFUNC(0x466494, u32, sub_466494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5e8) = 0xffffffff;
    *G<u32>(0x54f5ec) = 0xffffffff;
    *G<u32>(0x54f5f0) = 0;
    *G<u32>(0x54f5f4) = 0;
    return 0x54f5f0;
}

// 0x4664c0: machine-generated draft
GFUNC(0x4664c0, u32, sub_4664C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5f8) = 0xffffffff;
    *G<u32>(0x54f5fc) = 0xffffffff;
    *G<u32>(0x54f600) = 0;
    *G<u32>(0x54f604) = 0;
    return 0x54f600;
}

// 0x4664ec: machine-generated draft
GFUNC(0x4664ec, u32, sub_4664EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f608) = 0xffffffff;
    *G<u32>(0x54f60c) = 0xffffffff;
    *G<u32>(0x54f610) = 0;
    *G<u32>(0x54f614) = 0;
    return 0x54f610;
}

// 0x466518: machine-generated draft
GFUNC(0x466518, u32, sub_466518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f618) = 0xffffffff;
    *G<u32>(0x54f61c) = 0xffffffff;
    *G<u32>(0x54f620) = 0;
    *G<u32>(0x54f624) = 0;
    return 0x54f620;
}

// 0x466544: machine-generated draft
GFUNC(0x466544, u32, sub_466544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f628) = 0xffffffff;
    *G<u32>(0x54f62c) = 0xffffffff;
    *G<u32>(0x54f630) = 0;
    *G<u32>(0x54f634) = 0;
    return 0x54f630;
}

// 0x466570: machine-generated draft
GFUNC(0x466570, u32, sub_466570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f638) = 0xffffffff;
    *G<u32>(0x54f63c) = 0xffffffff;
    *G<u32>(0x54f640) = 0;
    *G<u32>(0x54f644) = 0;
    return 0x54f640;
}

// 0x46659c: machine-generated draft
GFUNC(0x46659c, u32, sub_46659C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f648) = 0xffffffff;
    *G<u32>(0x54f64c) = 0xffffffff;
    *G<u32>(0x54f650) = 0;
    *G<u32>(0x54f654) = 0;
    return 0x54f650;
}

// 0x4665c8: machine-generated draft
GFUNC(0x4665c8, u32, sub_4665C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59eb50) = 0xffffffff;
    *G<u32>(0x59eb54) = 0xffffffff;
    *G<u32>(0x59eb58) = 0;
    *G<u32>(0x59eb5c) = 0;
    return 0x59eb58;
}

// 0x4665f4: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404

// 0x4666a0: machine-generated draft
GFUNC(0x4666a0, u32, sub_4666A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b5f0) = 0xffffffff;
    *G<u32>(0x51b5f4) = 0xffffffff;
    *G<u32>(0x51b5f8) = 0;
    *G<u32>(0x51b5fc) = 0;
    return 0x51b5f8;
}

// 0x4666cc: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x4666cc, u32, sub_4666CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x51b6a0) = 0xffffffff;
    *G<u32>(0x51b6a4) = 0xffffffff;
    *G<u32>(0x51b6a8) = 0;
    *G<u32>(0x51b6ac) = 0;
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x51b6b0, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x466734: machine-generated draft
GFUNC(0x466734, u32, sub_466734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b878) = 0xffffffff;
    *G<u32>(0x51b87c) = 0xffffffff;
    *G<u32>(0x51b880) = 0;
    *G<u32>(0x51b884) = 0;
    return 0x51b880;
}

// 0x466760: machine-generated draft
GFUNC(0x466760, u32, sub_466760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4ec398) = 0xffffffff;
    *G<u32>(0x4ec39c) = 0xffffffff;
    *G<u32>(0x4ec3a0) = 0;
    *G<u32>(0x4ec3a4) = 0;
    return 0x4ec3a0;
}

// 0x46678c: machine-generated draft
GFUNC(0x46678c, u32, sub_46678C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x531d58) = 0xffffffff;
    *G<u32>(0x531d5c) = 0xffffffff;
    *G<u32>(0x531d60) = 0;
    *G<u32>(0x531d64) = 0;
    return 0x531d60;
}

// 0x4667b8: machine-generated draft
// not decompiled yet: sub_103668, sub_321408

// 0x46686c: machine-generated draft
GFUNC(0x46686c, u32, sub_46686C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x54d310) = 0xffffffff;
    *G<u32>(0x54d314) = 0xffffffff;
    *G<u32>(0x54d318) = 0;
    *G<u32>(0x54d31c) = 0;
    *G<u32>(0x54d324) = 0xf0202;
    *G<u32>(0x54d32c) = 0xf0205;
    *G<u32>(0x54d334) = 0xf0208;
    *G<u32>(0x54d33c) = 0xf0208 | (u32)((s32)0xf0208 >> 0x12);
    *G<u32>(0x54d344) = (0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 3;
    *G<u32>(0x54d34c) = (0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 6;
    *G<u32>(0x54d354) = (0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 9;
    t1 = ((0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 9) | (u32)((s32)((0xf0208 | (u32)((s32)0xf0208 >> 0x12)) + 9) >> 0x11);
    *G<u32>(0x54d35c) = t1;
    *G<u32>(0x54d364) = t1 + 3;
    *G<u32>(0x54d36c) = t1 + 6;
    *G<u32>(0x54d374) = t1 + 9;
    *G<u32>(0x54d37c) = (t1 + 9) | (u32)((s32)(t1 + 9) >> 0x12);
    *G<u32>(0x54d384) = ((t1 + 9) | (u32)((s32)(t1 + 9) >> 0x12)) + 3;
    *G<u32>(0x54d38c) = 0x803f0232;
    *G<u32>(0x54d3a4) = 0x803f0232;
    *G<u32>(0x54d3bc) = 0x803f0232;
    *G<u32>(0x54d3d4) = 0x803f0232;
    *G<u32>(0x54d3ec) = 0x803f0232;
    *G<u32>(0x54d404) = 0x803f0232;
    *G<u32>(0x54d41c) = 0x803f0232;
    *G<u32>(0x54d434) = 0x803f0232;
    *G<u32>(0x54d44c) = 0x803f0232;
    *G<u32>(0x54d464) = 0x803f0232;
    *G<u32>(0x54d47c) = 0x803f0232;
    return 0x54d320;
}

// 0x46693c: machine-generated draft
GFUNC(0x46693c, u32, sub_46693C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab888) = 0xffffffff;
    *G<u32>(0x5ab88c) = 0xffffffff;
    *G<u32>(0x5ab890) = 0;
    *G<u32>(0x5ab894) = 0;
    *G<u32>(0x5ab880) = 0x5ab8b0;
    return 0x5ab880;
}

// 0x466978: machine-generated draft
GFUNC(0x466978, u32, sub_466978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d768) = 0xffffffff;
    *G<u32>(0x54d76c) = 0xffffffff;
    *G<u32>(0x54d770) = 0;
    *G<u32>(0x54d774) = 0;
    return 0x54d770;
}

// 0x4669a4: machine-generated draft
GFUNC(0x4669a4, u32, sub_4669A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d780) = 0xffffffff;
    *G<u32>(0x54d784) = 0xffffffff;
    *G<u32>(0x54d788) = 0;
    *G<u32>(0x54d78c) = 0;
    *G<u32>(0x54d778) = 0x54d8a8;
    return 0x54d778;
}

// 0x4669e0: machine-generated draft
GFUNC(0x4669e0, u32, sub_4669E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d8e8) = 0xffffffff;
    *G<u32>(0x54d8ec) = 0xffffffff;
    *G<u32>(0x54d8f0) = 0;
    *G<u32>(0x54d8f4) = 0;
    return 0x54d8f0;
}

// 0x466a0c: machine-generated draft
GFUNC(0x466a0c, u32, sub_466A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d868) = 0xffffffff;
    *G<u32>(0x54d86c) = 0xffffffff;
    *G<u32>(0x54d870) = 0;
    *G<u32>(0x54d874) = 0;
    return 0x54d870;
}

// 0x466a38: machine-generated draft
GFUNC(0x466a38, u32, sub_466A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aecd8) = 0xffffffff;
    *G<u32>(0x5aecdc) = 0xffffffff;
    *G<u32>(0x5aece0) = 0;
    *G<u32>(0x5aece4) = 0;
    return 0x5aece0;
}

// 0x466a64: machine-generated draft
// not decompiled yet: sub_321408

// 0x466bc4: machine-generated draft
GFUNC(0x466bc4, u32, sub_466BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d288) = 0xffffffff;
    *G<u32>(0x54d28c) = 0xffffffff;
    *G<u32>(0x54d290) = 0;
    *G<u32>(0x54d294) = 0;
    return 0x54d290;
}

// 0x466bf0: machine-generated draft
GFUNC(0x466bf0, u32, sub_466BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52ef78) = 0xffffffff;
    *G<u32>(0x52ef7c) = 0xffffffff;
    *G<u32>(0x52ef80) = 0;
    *G<u32>(0x52ef84) = 0;
    return 0x52ef80;
}

// 0x466c1c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404, sub_3BB360

// 0x466d28: machine-generated draft
GFUNC(0x466d28, u32, sub_466D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x53d330) = 0xffffffff;
    *G<u32>(0x53d334) = 0xffffffff;
    *G<u32>(0x53d338) = 0;
    *G<u32>(0x53d33c) = 0;
    return 0x53d338;
}

// 0x466d54: machine-generated draft
GFUNC(0x466d54, u32, sub_466D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524ca0) = 0xffffffff;
    *G<u32>(0x524ca4) = 0xffffffff;
    *G<u32>(0x524ca8) = 0;
    *G<u32>(0x524cac) = 0;
    return 0x524ca8;
}

// 0x466d80: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321404
GFUNC(0x466d80, u32, sub_466D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x5b1c30) = 0xffffffff;
    *G<u32>(0x5b1c34) = 0xffffffff;
    *G<u32>(0x5b1c38) = 0;
    *G<u32>(0x5b1c3c) = 0;
    t1 = (u32)sub_2A3E98(0x60ac68, 0x800000, 0, r3);
    return sub_321404(t1);
}

// 0x466dd4: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x466dd4, u32, sub_466DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x5aebd8, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x466e14: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x466e14, u32, sub_466E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x59ea28, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x466e54: machine-generated draft
GFUNC(0x466e54, u32, sub_466E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1cb8) = 0xffffffff;
    *G<u32>(0x5b1cbc) = 0xffffffff;
    *G<u32>(0x5b1cc0) = 0;
    *G<u32>(0x5b1cc4) = 0;
    return 0x5b1cc0;
}

// 0x466e80: machine-generated draft
GFUNC(0x466e80, u32, sub_466E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b840) = 0xffffffff;
    *G<u32>(0x51b844) = 0xffffffff;
    *G<u32>(0x51b848) = 0;
    *G<u32>(0x51b84c) = 0;
    return 0x51b848;
}

// 0x466eac: machine-generated draft
GFUNC(0x466eac, u32, sub_466EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4f08c0) = 0xffffffff;
    *G<u32>(0x4f08c4) = 0xffffffff;
    *G<u32>(0x4f08c8) = 0;
    *G<u32>(0x4f08cc) = 0;
    return 0x4f08c8;
}
