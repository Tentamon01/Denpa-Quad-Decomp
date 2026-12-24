// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x103a48: machine-generated draft
GFUNC(0x103a48, u32, sub_103A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2eff0c) = r0;
    return r0;
}

// 0x103a70: machine-generated draft
// not decompiled yet: sub_109A40
GFUNC(0x103a70, u32, sub_103A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_109A40(0x33c2c8, 0, 0, r3);
}

// 0x1129e4: machine-generated draft
GFUNC(0x1129e4, u32, sub_1129E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x114c8c: machine-generated draft
// not decompiled yet: sub_114BE4, sub_202EB8, sub_209FA8
GFUNC(0x114c8c, u32, sub_114C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_114fc8{};
    u32 fl_114c8ca{}, fl_114c8cb{}, fl_114c98a{}, fl_114c98b{}, fl_114cdca{}, fl_114cdcb{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    fl_114c8ca = r12;
    fl_114c8cb = 0xa3;
    if (r12 == 0xa3) goto L_114f48;
    if ((s32)fl_114c8ca <= (s32)fl_114c8cb) {
        fl_114c98a = r12;
        fl_114c98b = 0x98;
        if (r12 == 0x98) goto L_114f48;
        if ((s32)fl_114c98a <= (s32)fl_114c98b) {
            if (r12 == 0x8f) goto L_114f6c;
            if (r12 == 0x90) goto L_114f74;
            if (r12 != 0x92) goto L_114d1c;
            goto L_114f24;
        }
        if (r12 == 0x9a) goto L_114f6c;
        if (r12 == 0x9b) goto L_114f74;
        if (r12 != 0x9d) goto L_114d1c;
        goto L_114f24;
    }
    fl_114cdca = r12;
    fl_114cdcb = 0xae;
    if (r12 == 0xae) goto L_114f48;
    if ((s32)fl_114cdca <= (s32)fl_114cdcb) {
        if (r12 == 0xa5) goto L_114f6c;
        if (r12 == 0xa6) goto L_114f74;
        if (r12 != 0xa8) goto L_114d1c;
        goto L_114f24;
    }
    if (r12 == 0xb0) goto L_114f6c;
    if (r12 == 0xb1) goto L_114f74;
    if (r12 == 0xb3) goto L_114f24;
L_114d1c:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 0;
L_114d3c:
    if ((r12 + 1) <= 0xb3) return sub_114BE4(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r12 = r12 + 1;
    *G<u32>(0x1478 + r0) = 0xcc330cc;
    *G<u8>(0x170f + r0) = r1;
    *G<u32>(0x15d0 + r0) = 0xa0280a;
    *G<u8>(0x1765 + r0) = r1;
    *G<u32>(0x15d4 + r0) = 0;
    *G<u8>(r0 + 0x1766) = r1;
    *G<u32>(r0 + 0x15e0) = 1;
    *G<u8>(r0 + 0x1769) = r1;
    *G<u32>(r0 + 0x15d8) = 0x88000400;
    *G<u8>(r0 + 0x1767) = r1;
    *G<u32>(r0 + 0x15dc) = 0xffffffff;
    *G<u8>(r0 + 0x1768) = r1;
    *G<u32>(r0 + 0x15e8) = 0;
    *G<u8>(r0 + 0x176b) = r1;
    *G<u32>(r0 + 0x15ec) = 0;
    *G<u8>(r0 + 0x176c) = r1;
    *G<u32>(r0 + 0x15e4) = 0x2222222;
    *G<u8>(r0 + 0x176a) = r1;
    *G<u32>(r0 + 0x15f0) = 0;
    *G<u8>(0x176d + r0) = r1;
    *G<u32>(0x1440 + r0) = 0;
    *G<u8>(0x1701 + r0) = r1;
    *G<u32>(0x1444 + r0) = 0;
    *G<u8>(0x1702 + r0) = r1;
    *G<u32>(0x1448 + r0) = 0x3c00;
    *G<u8>(0x1703 + r0) = r1;
    *G<u32>(0x1454 + r0) = 0;
    *G<u8>((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x1458 + r0) = 0;
    *G<u8>(((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) | (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x145c + r0) = 0x100;
    *G<u8>(0x1708 + r0) = r1;
    *G<u32>(0x1460 + r0) = 0xa00;
    *G<u8>(0x1709 + r0) = 7;
    *G<u32>(0x144c + r0) = 0x3c00;
    *G<u8>(0x1704 + r0) = r1;
    *G<u32>(0x1464 + r0) = 0xe40100;
    *G<u8>((0x1704 ^ (u32)((s32)0xe40100 >> 0x14)) + r0) = 0xd;
    *G<u32>(0x1468 + r0) = 0x10;
    *G<u8>((0x1704 ^ (u32)((s32)0x3c00 >> 0xa)) + r0) = r1;
    r6 = 0xeee0eee | (u32)((s32)0xeee0eee >> 1);
    r11 = 0x2f01b8;
    r3 = r0 + 0x13c8;
    r12 = r0 + 0x16e3;
    r14 = 0x1e;
    r4 = 0;
    r5 = 1;
    r7 = 0xeee0eee;
    r8 = 0xe40100;
    r9 = 0xd;
    r10 = 0x10;
    r2 = 0;
    goto L_11516c;
L_114f24:
    r2 = 0x3f000;
L_114f28:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = r2;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    goto L_114d3c;
L_114f48:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0x3c00;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r3 = (r0 + (r12 << 2)) + 0x1000;
    r14 = (r0 + r12) + 0x16b1;
    r2 = 0x3c00;
    goto L_114d3c;
L_114f6c:
    r2 = 0x800;
    goto L_114f28;
L_114f74:
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 1;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 1;
    goto L_114d3c;
L_114f98:
    if (r2 == 0) goto L_11516c;
    if ((r2 == 5) || (r2 == 0xa)) goto L_115174;
    if ((r2 == 0xf) || (r2 == 0x14)) goto L_115174;
    if (r2 != 0x19) { *G<u32>(r3) = r4; }
    if (r2 != 0x19) { *G<u8>(r12) = r1; }
    if (r2 == 0x19) goto L_115174;
L_114fc8:
    cnd_114fc8 = r14 != 1;
    r14 = r14 - 1;
    r3 = r3 + 4;
    r12 = r12 + 1;
    r2 = r2 + 1;
    if (cnd_114fc8) goto L_114f98;
    *G<u32>(0x1450 + r0) = r4;
    *G<u8>(0x1705 + r0) = r1;
    t1 = (u32)sub_209FA8(r0 + 0x100c, r0 + 0x1300, 0x2f4, 0x1705);
    t2 = *G<u32>(r11 + 8);
    t3 = (u32)sub_202EB8(t2 + 0x15f4, t2 + 0x16b1, 0xbd, 0);
    *G<u32>(0x33c1c4) = r4;
    *G<u32>(0x33c1c8) = r4;
    *G<u32>(0x33c1cc) = r4;
    *G<u32>(0x33c1d0) = r4;
    *G<u32>(0x33c1d4) = r4;
    *G<u32>(0x33c1d8) = r4;
    t4 = *G<u32>(0x2f01c8);
    r2 = 0x2f01c8;
    r3 = 0x33c1c4;
    r1 = t4;
    r0 = 0;
    r14 = 0x33c0c0;
    if (t4 != 0xbd) {
    L_115050:
        t5 = *G<u32>(r2 + (r0 << 2));
        t6 = *G<u32>(r3 + ((u32)((s32)t5 >> 5) << 2));
        *G<u32>(r3 + ((u32)((s32)t5 >> 5) << 2)) = t6 | lslr(r5, (t5 & 0x1f));
        t7 = *G<u32>(r2 + ((r0 + 1) << 2));
        r12 = t6 | lslr(r5, (t5 & 0x1f));
        r0 = r0 + 1;
        r1 = t7;
        r6 = t6;
        if (t7 != 0xbd) goto L_115050;
    }
    *G<u32>(r14 + 0x11c) = r4;
    *G<u32>(r14 + 0x120) = r4;
    *G<u32>(r14 + 0x124) = r4;
    *G<u32>(r14 + 0x128) = r4;
    *G<u32>(r14 + 0x12c) = r4;
    *G<u32>(r14 + 0x130) = r4;
    t8 = *G<u32>(0x2f0228);
    r12 = 0x2f0228;
    r2 = t8;
    r0 = 0x33c1dc;
    r1 = 0;
    if (t8 != 0xbd) {
    L_1150a8:
        t9 = *G<u32>(r12 + (r1 << 2));
        t10 = *G<u32>(r0 + ((u32)((s32)t9 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t9 >> 5) << 2)) = t10 | lslr(r5, (t9 & 0x1f));
        t11 = *G<u32>(r12 + ((r1 + 1) << 2));
        r3 = t10 | lslr(r5, (t9 & 0x1f));
        r1 = r1 + 1;
        r2 = t11;
        r6 = t10;
        if (t11 != 0xbd) goto L_1150a8;
    }
    t12 = *G<u32>(0x2f0240);
    r2 = 0x2f0240;
    r1 = 0;
    r3 = t12;
    if (t12 != 0xbd) {
    L_1150e4:
        t13 = *G<u32>(r2 + (r1 << 2));
        t14 = *G<u32>(r0 + ((u32)((s32)t13 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t13 >> 5) << 2)) = t14 | lslr(r5, (t13 & 0x1f));
        t15 = *G<u32>(r2 + ((r1 + 1) << 2));
        r12 = t14 | lslr(r5, (t13 & 0x1f));
        r1 = r1 + 1;
        r6 = t13 & 0x1f;
        r3 = t15;
        if (t15 != 0xbd) goto L_1150e4;
    }
    *G<u32>(r14 + 0x134) = r4;
    *G<u32>(r14 + 0x138) = r4;
    *G<u32>(r14 + 0x13c) = r4;
    *G<u32>(r14 + 0x140) = r4;
    *G<u32>(r14 + 0x144) = r4;
    *G<u32>(r14 + 0x148) = r4;
    t16 = *G<u32>(0x2f0258);
    r1 = 0x2f0258;
    r2 = ((t16 != 0xbd) ? 0x33c1f4 : t16);
    r0 = 0;
    if (t16 != 0xbd) {
    L_11513c:
        t17 = *G<u32>(r1 + (r0 << 2));
        t18 = *G<u32>(r2 + ((u32)((s32)t17 >> 5) << 2));
        *G<u32>(r2 + ((u32)((s32)t17 >> 5) << 2)) = t18 | lslr(r5, (t17 & 0x1f));
        t19 = *G<u32>(r1 + ((r0 + 1) << 2));
        r3 = t19;
        r0 = r0 + 1;
        r12 = (u32)((s32)t17 >> 5);
        r14 = t18;
        if (t19 != 0xbd) goto L_11513c;
    }
    return *G<u32>(fr);
L_11516c:
    *G<u32>(r3) = r7;
    goto L_115178;
L_115174:
    *G<u32>(r3) = r6;
L_115178:
    *G<u8>(r12) = r1;
    goto L_114fc8;
}

// 0x114d1c: machine-generated draft
// not decompiled yet: sub_114BE4, sub_202EB8, sub_209FA8
GFUNC(0x114d1c, u32, sub_114D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_114fc8{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    if ((r12 + 1) <= 0xb3) return sub_114BE4(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r14 = (r0 + (r12 << 2)) + 0x1000;
    r3 = (r0 + r12) + 0x16b1;
    r2 = 0;
    r12 = r12 + 1;
    *G<u32>(0x1478 + r0) = 0xcc330cc;
    *G<u8>(0x170f + r0) = r1;
    *G<u32>(0x15d0 + r0) = 0xa0280a;
    *G<u8>(0x1765 + r0) = r1;
    *G<u32>(0x15d4 + r0) = 0;
    *G<u8>(r0 + 0x1766) = r1;
    *G<u32>(r0 + 0x15e0) = 1;
    *G<u8>(r0 + 0x1769) = r1;
    *G<u32>(r0 + 0x15d8) = 0x88000400;
    *G<u8>(r0 + 0x1767) = r1;
    *G<u32>(r0 + 0x15dc) = 0xffffffff;
    *G<u8>(r0 + 0x1768) = r1;
    *G<u32>(r0 + 0x15e8) = 0;
    *G<u8>(r0 + 0x176b) = r1;
    *G<u32>(r0 + 0x15ec) = 0;
    *G<u8>(r0 + 0x176c) = r1;
    *G<u32>(r0 + 0x15e4) = 0x2222222;
    *G<u8>(r0 + 0x176a) = r1;
    *G<u32>(r0 + 0x15f0) = 0;
    *G<u8>(0x176d + r0) = r1;
    *G<u32>(0x1440 + r0) = 0;
    *G<u8>(0x1701 + r0) = r1;
    *G<u32>(0x1444 + r0) = 0;
    *G<u8>(0x1702 + r0) = r1;
    *G<u32>(0x1448 + r0) = 0x3c00;
    *G<u8>(0x1703 + r0) = r1;
    *G<u32>(0x1454 + r0) = 0;
    *G<u8>((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x1458 + r0) = 0;
    *G<u8>(((0x1703 ^ (u32)((s32)0x1454 >> 0xa)) | (u32)((s32)0x1454 >> 0xa)) + r0) = r1;
    *G<u32>(0x145c + r0) = 0x100;
    *G<u8>(0x1708 + r0) = r1;
    *G<u32>(0x1460 + r0) = 0xa00;
    *G<u8>(0x1709 + r0) = 7;
    *G<u32>(0x144c + r0) = 0x3c00;
    *G<u8>(0x1704 + r0) = r1;
    *G<u32>(0x1464 + r0) = 0xe40100;
    *G<u8>((0x1704 ^ (u32)((s32)0xe40100 >> 0x14)) + r0) = 0xd;
    *G<u32>(0x1468 + r0) = 0x10;
    *G<u8>((0x1704 ^ (u32)((s32)0x3c00 >> 0xa)) + r0) = r1;
    r6 = 0xeee0eee | (u32)((s32)0xeee0eee >> 1);
    r11 = 0x2f01b8;
    r3 = r0 + 0x13c8;
    r12 = r0 + 0x16e3;
    r14 = 0x1e;
    r4 = 0;
    r5 = 1;
    r7 = 0xeee0eee;
    r8 = 0xe40100;
    r9 = 0xd;
    r10 = 0x10;
    r2 = 0;
    goto L_11516c;
L_114f98:
    if (r2 == 0) goto L_11516c;
    if ((r2 == 5) || (r2 == 0xa)) goto L_115174;
    if ((r2 == 0xf) || (r2 == 0x14)) goto L_115174;
    if (r2 != 0x19) { *G<u32>(r3) = r4; }
    if (r2 != 0x19) { *G<u8>(r12) = r1; }
    if (r2 == 0x19) goto L_115174;
L_114fc8:
    cnd_114fc8 = r14 != 1;
    r14 = r14 - 1;
    r3 = r3 + 4;
    r12 = r12 + 1;
    r2 = r2 + 1;
    if (cnd_114fc8) goto L_114f98;
    *G<u32>(0x1450 + r0) = r4;
    *G<u8>(0x1705 + r0) = r1;
    t1 = (u32)sub_209FA8(r0 + 0x100c, r0 + 0x1300, 0x2f4, 0x1705);
    t2 = *G<u32>(r11 + 8);
    t3 = (u32)sub_202EB8(t2 + 0x15f4, t2 + 0x16b1, 0xbd, 0);
    *G<u32>(0x33c1c4) = r4;
    *G<u32>(0x33c1c8) = r4;
    *G<u32>(0x33c1cc) = r4;
    *G<u32>(0x33c1d0) = r4;
    *G<u32>(0x33c1d4) = r4;
    *G<u32>(0x33c1d8) = r4;
    t4 = *G<u32>(0x2f01c8);
    r2 = 0x2f01c8;
    r3 = 0x33c1c4;
    r1 = t4;
    r0 = 0;
    r14 = 0x33c0c0;
    if (t4 != 0xbd) {
    L_115050:
        t5 = *G<u32>(r2 + (r0 << 2));
        t6 = *G<u32>(r3 + ((u32)((s32)t5 >> 5) << 2));
        *G<u32>(r3 + ((u32)((s32)t5 >> 5) << 2)) = t6 | lslr(r5, (t5 & 0x1f));
        t7 = *G<u32>(r2 + ((r0 + 1) << 2));
        r12 = t6 | lslr(r5, (t5 & 0x1f));
        r0 = r0 + 1;
        r1 = t7;
        r6 = t6;
        if (t7 != 0xbd) goto L_115050;
    }
    *G<u32>(r14 + 0x11c) = r4;
    *G<u32>(r14 + 0x120) = r4;
    *G<u32>(r14 + 0x124) = r4;
    *G<u32>(r14 + 0x128) = r4;
    *G<u32>(r14 + 0x12c) = r4;
    *G<u32>(r14 + 0x130) = r4;
    t8 = *G<u32>(0x2f0228);
    r12 = 0x2f0228;
    r2 = t8;
    r0 = 0x33c1dc;
    r1 = 0;
    if (t8 != 0xbd) {
    L_1150a8:
        t9 = *G<u32>(r12 + (r1 << 2));
        t10 = *G<u32>(r0 + ((u32)((s32)t9 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t9 >> 5) << 2)) = t10 | lslr(r5, (t9 & 0x1f));
        t11 = *G<u32>(r12 + ((r1 + 1) << 2));
        r3 = t10 | lslr(r5, (t9 & 0x1f));
        r1 = r1 + 1;
        r2 = t11;
        r6 = t10;
        if (t11 != 0xbd) goto L_1150a8;
    }
    t12 = *G<u32>(0x2f0240);
    r2 = 0x2f0240;
    r1 = 0;
    r3 = t12;
    if (t12 != 0xbd) {
    L_1150e4:
        t13 = *G<u32>(r2 + (r1 << 2));
        t14 = *G<u32>(r0 + ((u32)((s32)t13 >> 5) << 2));
        *G<u32>(r0 + ((u32)((s32)t13 >> 5) << 2)) = t14 | lslr(r5, (t13 & 0x1f));
        t15 = *G<u32>(r2 + ((r1 + 1) << 2));
        r12 = t14 | lslr(r5, (t13 & 0x1f));
        r1 = r1 + 1;
        r6 = t13 & 0x1f;
        r3 = t15;
        if (t15 != 0xbd) goto L_1150e4;
    }
    *G<u32>(r14 + 0x134) = r4;
    *G<u32>(r14 + 0x138) = r4;
    *G<u32>(r14 + 0x13c) = r4;
    *G<u32>(r14 + 0x140) = r4;
    *G<u32>(r14 + 0x144) = r4;
    *G<u32>(r14 + 0x148) = r4;
    t16 = *G<u32>(0x2f0258);
    r1 = 0x2f0258;
    r2 = ((t16 != 0xbd) ? 0x33c1f4 : t16);
    r0 = 0;
    if (t16 != 0xbd) {
    L_11513c:
        t17 = *G<u32>(r1 + (r0 << 2));
        t18 = *G<u32>(r2 + ((u32)((s32)t17 >> 5) << 2));
        *G<u32>(r2 + ((u32)((s32)t17 >> 5) << 2)) = t18 | lslr(r5, (t17 & 0x1f));
        t19 = *G<u32>(r1 + ((r0 + 1) << 2));
        r3 = t19;
        r0 = r0 + 1;
        r12 = (u32)((s32)t17 >> 5);
        r14 = t18;
        if (t19 != 0xbd) goto L_11513c;
    }
    return *G<u32>(fr);
L_11516c:
    *G<u32>(r3) = r7;
    goto L_115178;
L_115174:
    *G<u32>(r3) = r6;
L_115178:
    *G<u8>(r12) = r1;
    goto L_114fc8;
}

// 0x114f24: machine-generated draft
// not decompiled yet: sub_114D3C
GFUNC(0x114f24, u32, sub_114F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r12{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0x3f000;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    return sub_114D3C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
}

// 0x114f48: machine-generated draft
// not decompiled yet: sub_114D3C
GFUNC(0x114f48, u32, sub_114F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r12{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 0x3c00;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    return sub_114D3C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
}

// 0x114f6c: machine-generated draft
// not decompiled yet: sub_114F28
GFUNC(0x114f6c, u32, sub_114F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    return sub_114F28(r0, r1, 0x800, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
}

// 0x114f74: machine-generated draft
// not decompiled yet: sub_114D3C
GFUNC(0x114f74, u32, sub_114F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r12{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = 1;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    return sub_114D3C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
}

// 0x190080: machine-generated draft
// not decompiled yet: sub_209FA8
GFUNC(0x190080, u32, sub_190080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)HAND(Game_Alloc_B(0x173e8));
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u16>(r0) = 1;
        t2 = (u32)HAND(VecCtor(r0 + 4, 0x169f90, 0x770, 0x32));
        *G<u32>(0x173e4 + (t2 - 4)) = 0;
        r1 = 0;
        r0 = t2 - 4;
        r3 = 0;
        r2 = 0x173e4;
        r14 = 0;
    }
    *G<u32>(r5) = r0;
    return sub_209FA8(r0, r4, 0x173e4, r3);
}

// 0x1d31f4: machine-generated draft
// not decompiled yet: sub_1D3108, sub_1D32A4, sub_1D3358, sub_1E9A50, sub_1EAD4C
GFUNC(0x1d31f4, u32, sub_1D31F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(16, 16);   // 0 bytes of locals, 4 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    t2 = (u32)sub_1D3358(*G<u32>(r5 + 0x1c) + (((r4 << 5) - r4) << 3), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    if ((s32)(r4 + 1) < (s32)2) return sub_1D3108(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, f5);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    t3 = *G<u8>(r5 + 0x189);
    r0 = t3;
    if (t3 != 1) {
        if (((r0 != 2) && (r0 != 3)) && (r0 != 4)) goto L_1d3258;
        t5 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), ((r6 == 0) ? 0 : ((r6 != 0) ? 1 : r1)), 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), 1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1d3258:
    t8 = *G<u8>(r5 + 0x18c);
    r0 = t8;
    r4 = r5 + 0x100;
    if (t8 != 0) {
        t9 = (u32)sub_1EAD4C(r5 + 0xc, 0x54);
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r7;
        t10 = (u32)(s32)*G<s16>(r4 + 0x78);
        t11 = (u32)sub_1E9A50(t9, 7, t10, 0, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d3204: machine-generated draft
// not decompiled yet: sub_1D3108, sub_1D32A4, sub_1E9A50, sub_1EAD4C
GFUNC(0x1d3204, u32, sub_1D3204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16, 16);   // 0 bytes of locals, 4 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    if ((s32)(r4 + 1) < (s32)2) return sub_1D3108(0, 0, 0, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, f5);
    r4 = r4 + 1;
    t1 = *G<u8>(r5 + 0x189);
    r0 = t1;
    if (t1 != 1) {
        if (((r0 != 2) && (r0 != 3)) && (r0 != 4)) goto L_1d3258;
        t3 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), ((r6 == 0) ? 0 : ((r6 != 0) ? 1 : r1)), 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), 1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1d3258:
    t6 = *G<u8>(r5 + 0x18c);
    r0 = t6;
    r4 = r5 + 0x100;
    if (t6 != 0) {
        t7 = (u32)sub_1EAD4C(r5 + 0xc, 0x54);
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r7;
        t8 = (u32)(s32)*G<s16>(r4 + 0x78);
        t9 = (u32)sub_1E9A50(t7, 7, t8, 0, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1fa0b4: machine-generated draft
// not decompiled yet: sub_12D744, sub_13F7D8
GFUNC(0x1fa0b4, u32, sub_1FA0B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x14);
    r3 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_13F7D8(r0, r1, r2, r3, f0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_12D744(r0, r1, r2, r3, f0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x1fa768: machine-generated draft
// not decompiled yet: sub_12D504, sub_13F678
GFUNC(0x1fa768, u32, sub_1FA768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x14);
    r3 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_13F678(r0, r1, r2, r3, f0);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_12D504(r0, r1, r2, r3, f0);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x1fb6d8: machine-generated draft
// not decompiled yet: sub_1FB8BC
GFUNC(0x1fb6d8, u32, sub_1FB6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = (((t1 & 0x800) != 0) ? (0x1fb6f4 + (((t1 & 0x800) != 0) ? 0xe2f4c : r12)) : (((t1 & 0x800) != 0) ? 0xe2f4c : r12));
    t3 = (((t1 & 0x800) == 0) ? (0x1fb6fc + (((t1 & 0x800) == 0) ? 0xe2f58 : t2)) : (((t1 & 0x800) == 0) ? 0xe2f58 : t2));
    r4 = r1;
    r12 = t3;
    r5 = r0 + 0x24;
    r1 = 0;
    goto L_1fb720;
L_1fb704:
    t4 = *G<u8>(r12 + (r2 & 0xf));
    *G<u8>(r5 + r1) = t4;
    r6 = t4;
    r2 = (r2 >> 4) | (r3 << 0x1c);
    r1 = r1 + 1;
    r3 = r3 >> 4;
L_1fb720:
    r6 = r2 | r3;
    if ((r2 | r3) != 0) goto L_1fb704;
    t5 = *G<u32>(r0);
    r3 = 0;
    r2 = t5;
    if ((t5 & 8) != 0) {
        r12 = ((r4 == 0x70) ? (r12 + 0x10) : r12);
        r3 = ((r4 == 0x70) ? 1 : r3);
        if (r4 != 0x70) {
            r12 = ((r1 != 0) ? (r12 + 0x11) : r12);
            r3 = ((r1 != 0) ? 2 : r3);
        }
    }
    return sub_1FB8BC(r0, r1, r12, r3, f0);
}

// 0x1fb7c8: machine-generated draft
// not decompiled yet: sub_1FB8BC
GFUNC(0x1fb7c8, u32, sub_1FB7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_1fb810{};
    r1 = 0;
    r12 = r0 + 0x24;
    goto L_1fb7f4;
L_1fb7d8:
    *G<u8>(r12 + r1) = (r2 & 7) + 0x30;
    r4 = (r2 & 7) + 0x30;
    r1 = r1 + 1;
    r2 = (r2 >> 3) | (r3 << 0x1d);
    r3 = r3 >> 3;
L_1fb7f4:
    r4 = r2 | r3;
    if ((r2 | r3) != 0) goto L_1fb7d8;
    t1 = *G<u32>(r0);
    r3 = 0;
    r12 = t1;
    r2 = 0x1fb870;
    if ((t1 & 8) != 0) {
        cnd_1fb810 = ((r12 & 0x20) | r1) == 0;
        r12 = (r12 & 0x20) | r1;
        if (!(cnd_1fb810)) {
            t2 = *G<u32>(r0 + 0x1c);
            *G<u32>(r0 + 0x1c) = t2 - 1;
            r3 = 1;
            r12 = t2 - 1;
            r2 = 0x1fb874;
        }
    }
    return sub_1FB8BC(r0, r1, r2, r3, f0);
}

// 0x200470: machine-generated draft
EXTRA_RESULTS(0x200470, 2)
GFUNC(0x200470, u32, sub_200470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_200470{}, fc_200470_hs{}, nfc_200470_hs{};
L_200470:
    t1 = (((r0 >> 0xf) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (r0 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xf)) : r0);
    t2 = (r2 + r2) + (((r0 >> 0xf) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t3 = (((t1 >> 0xe) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t1 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xe)) : t1);
    t4 = (t2 + t2) + (((t1 >> 0xe) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t5 = (((t3 >> 0xd) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t3 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xd)) : t3);
    t6 = (t4 + t4) + (((t3 >> 0xd) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t7 = (((t5 >> 0xc) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t5 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xc)) : t5);
    t8 = (t6 + t6) + (((t5 >> 0xc) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t9 = (((t7 >> 0xb) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t7 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xb)) : t7);
    t10 = (t8 + t8) + (((t7 >> 0xb) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t11 = (((t9 >> 0xa) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t9 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xa)) : t9);
    t12 = (t10 + t10) + (((t9 >> 0xa) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t13 = (((t11 >> 9) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t11 - ((fc_200470_hs ? (r1 >> 8) : r1) << 9)) : t11);
    t14 = (t12 + t12) + (((t11 >> 9) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t15 = (((t13 >> 8) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t13 - ((fc_200470_hs ? (r1 >> 8) : r1) << 8)) : t13);
    t16 = (t14 + t14) + (((t13 >> 8) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    cnd_200470 = ((u64)t14 + t14 + ((t13 >> 8) >= (fc_200470_hs ? (r1 >> 8) : r1) ? 1 : 0) >> 32 != 0);
    nfc_200470_hs = ((u64)t14 + t14 + ((t13 >> 8) >= (fc_200470_hs ? (r1 >> 8) : r1) ? 1 : 0) >> 32 != 0);
    r3 = (t13 >> 8) - (fc_200470_hs ? (r1 >> 8) : r1);
    r0 = t15;
    r2 = t16;
    r1 = (fc_200470_hs ? (r1 >> 8) : r1);
    fc_200470_hs = nfc_200470_hs;
    if (cnd_200470) goto L_200470;
    t17 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t18 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t19 = ((((((t17 >> 5) >= r1) ? (t17 - (r1 << 5)) : t17) >> 4) >= r1) ? ((((t17 >> 5) >= r1) ? (t17 - (r1 << 5)) : t17) - (r1 << 4)) : (((t17 >> 5) >= r1) ? (t17 - (r1 << 5)) : t17));
    t20 = (((t18 + t18) + (((t17 >> 5) >= r1) ? 1 : 0)) + ((t18 + t18) + (((t17 >> 5) >= r1) ? 1 : 0))) + ((((((t17 >> 5) >= r1) ? (t17 - (r1 << 5)) : t17) >> 4) >= r1) ? 1 : 0);
    t21 = ((((((t19 >> 3) >= r1) ? (t19 - (r1 << 3)) : t19) >> 2) >= r1) ? ((((t19 >> 3) >= r1) ? (t19 - (r1 << 3)) : t19) - (r1 << 2)) : (((t19 >> 3) >= r1) ? (t19 - (r1 << 3)) : t19));
    t22 = (((t20 + t20) + (((t19 >> 3) >= r1) ? 1 : 0)) + ((t20 + t20) + (((t19 >> 3) >= r1) ? 1 : 0))) + ((((((t19 >> 3) >= r1) ? (t19 - (r1 << 3)) : t19) >> 2) >= r1) ? 1 : 0);
    t23 = (((((t21 >> 1) >= r1) ? (t21 - (r1 << 1)) : t21) < r1) ? (((t21 >> 1) >= r1) ? (t21 - (r1 << 1)) : t21) : ((((t21 >> 1) >= r1) ? (t21 - (r1 << 1)) : t21) - r1));
    t24 = (((t22 + t22) + (((t21 >> 1) >= r1) ? 1 : 0)) + ((t22 + t22) + (((t21 >> 1) >= r1) ? 1 : 0))) + (((((t21 >> 1) >= r1) ? (t21 - (r1 << 1)) : t21) >= r1) ? 1 : 0);
    return (xr.r1 = t23, t24);
}

// 0x20905c: machine-generated draft
GFUNC(0x20905c, u32, sub_20905C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x20b318: machine-generated draft
EXTRA_RESULTS(0x20b318, 2)
GFUNC(0x20b318, u32, sub_20B318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
L_20b318:
    t1 = *G<u8>(r0);
    if (t1 == 0) return (xr.r1 = t1, ((t1 == 0) ? ((r0 + 1) - r3) : (r0 + 1)));
    r1 = t1;
    r0 = ((t1 == 0) ? ((r0 + 1) - r3) : (r0 + 1));
    r2 = (((r0 & 3) == 0) ? 0x1010101 : r2);
    if ((r0 & 3) != 0) goto L_20b318;
L_20b334:
    t2 = *G<u32>(r0);
    r1 = ((t2 - r2) & ~t2) & (r2 << 7);
    r0 = r0 + 4;
    r12 = t2 - r2;
    if ((((t2 - r2) & ~t2) & (r2 << 7)) == 0) goto L_20b334;
    if ((r1 << 0x18) != 0) return (xr.r1 = r1, (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3)));
    r2 = r1 << 0x18;
    r0 = (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3));
    if ((r1 << 0x10) != 0) return (xr.r1 = r1, (((r1 << 0x10) != 0) ? (r0 - 2) : r0));
    r2 = r1 << 0x10;
    r0 = (((r1 << 0x10) != 0) ? (r0 - 2) : r0);
    return (xr.r1 = r1 << 8, (((r1 << 8) != 0) ? (r0 - 1) : r0));
}

// 0x23ca54: machine-generated draft
// not decompiled yet: sub_1C6E88, sub_1C6EEC, sub_1C6F2C, sub_209040, sub_209060, sub_23F4C4
GFUNC(0x23ca54, u32, sub_23CA54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    if (r2 == 0) return ((r2 == 0) ? 0 : r0);
    r0 = ((r2 == 0) ? 0 : r0);
    t1 = (u32)sub_209060(r0 + 0x44, 0, 0, r3);
    t2 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    if (t2 != 0) { t3 = (u32)sub_1C6F2C(t2, 0, 0, 0); }
    t4 = *G<u32>((r0 + (r1 << 3)) + 0x38);
    if (t4 != 0) { t5 = (u32)sub_1C6EEC(t4); }
    *G<u32>((r0 + (r1 << 3)) + 0x34) = 0;
    *G<u32>((r0 + (r1 << 3)) + 0x38) = 0;
    t6 = (u32)sub_1C6E88(0x343bcc, r1, 0, 0);
    t7 = (u32)sub_209040(r0 + 0x44);
    t9 = (u32)sub_209060(r0 + 0x44, 0, 0, 0);
    *G<u32>((r0 + (r1 << 3)) + 0x34) = r2;
    t10 = (u32)sub_23F4C4(r2);
    t11 = (u32)sub_1C6E88(0x343bcc, r1, 1, 0);
    t12 = (u32)sub_209040(r0 + 0x44);
    return 1;
}

// 0x23caf8: machine-generated draft
// not decompiled yet: sub_1C6E88, sub_1C6EEC, sub_1C6F2C, sub_209040, sub_209060, sub_23F65C
GFUNC(0x23caf8, u32, sub_23CAF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    if (r2 == 0) return ((r2 == 0) ? 0 : r0);
    r0 = ((r2 == 0) ? 0 : r0);
    t1 = (u32)sub_209060(r0 + 0x44, 0, 0, r3);
    t2 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    if (t2 != 0) { t3 = (u32)sub_1C6F2C(t2, 0, 0, 0); }
    t4 = *G<u32>((r0 + (r1 << 3)) + 0x38);
    if (t4 != 0) { t5 = (u32)sub_1C6EEC(t4); }
    *G<u32>((r0 + (r1 << 3)) + 0x34) = 0;
    *G<u32>((r0 + (r1 << 3)) + 0x38) = 0;
    t6 = (u32)sub_1C6E88(0x343bcc, r1, 0, 0);
    t7 = (u32)sub_209040(r0 + 0x44);
    t9 = (u32)sub_209060(r0 + 0x44, 0, 0, 0);
    *G<u32>((r0 + (r1 << 3)) + 0x38) = r2;
    t10 = (u32)sub_23F65C(r2);
    t11 = (u32)sub_1C6E88(0x343bcc, r1, 1, 0);
    t12 = (u32)sub_209040(r0 + 0x44);
    return 1;
}

// 0x23d9b4: machine-generated draft
// not decompiled yet: sub_1C6C74
GFUNC(0x23d9b4, u32, sub_23D9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 != 0) {
        *G<float>(r0 + 4) = f0;
        return sub_1C6C74(0x3401b0, 0, 0, 0, f0 * *G<float>(r0 + 8));
    }
    return r0;
}

// 0x23dac8: machine-generated draft
// not decompiled yet: sub_1C6C04
GFUNC(0x23dac8, u32, sub_23DAC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r2 = t1;
    if (t1 != 0) {
        *G<float>((r0 + (r1 << 2)) + 0xc) = f0;
        return sub_1C6C04(0x3401b0, r1, 0, 0, f0);
    }
    return r0;
}

// 0x23db20: machine-generated draft
// not decompiled yet: sub_1C6B98, sub_209040, sub_209060
GFUNC(0x23db20, u32, sub_23DB20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_23db20{};
    t1 = (u32)sub_209060(r0 + 0x34, 0, 0, r3);
    *G<u32>((r0 + (r1 << 2)) + 0x14) = r2;
    *G<u32>((r0 + (r1 << 2)) + 0x1c) = r3;
    cnd_23db20 = r2 == 0;
    r5 = r0;
    r4 = r0 + 0x34;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r0 = (r0 + (r1 << 2)) + 0x14;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (!(cnd_23db20)) {
        t2 = (u32)sub_1C6B98(0x3401b0, r6, 1);
        r0 = t2;
        r2 = 1;
        r1 = 0;
        r14 = 0;
    } else {
        t3 = (u32)(s32)*G<s8>((r5 + r6) + 0x30);
        t4 = (u32)sub_1C6B98(0x3401b0, r6, t3);
        r0 = t4;
        r1 = 0;
        r2 = t3;
        r14 = 0;
    }
    return sub_209040(r4);
}

// 0x23db8c: machine-generated draft
// not decompiled yet: sub_1C6AE8
GFUNC(0x23db8c, u32, sub_23DB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_23db8c{};
    cnd_23db8c = (s32)r1 < (s32)2;
    r1 = (((s32)r1 < (s32)2) ? 2 : r1);
    if (!(cnd_23db8c)) {
        r1 = (((s32)r1 > (s32)3) ? 3 : r1);
    }
    *G<u16>(r0 + 0x32) = r1;
    return sub_1C6AE8(0x3401b0, r1);
}

// 0x23eb60: machine-generated draft
// not decompiled yet: sub_202EB8, sub_204CF4
GFUNC(0x23eb60, u32, sub_23EB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r5 = r1;
    r7 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4 + 0x131a);
        t3 = *G<u16>(r4 + 0x131e);
        t4 = (r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2);
        t5 = *G<u32>(t4 + 0x10b0);
        t7 = (u32)sub_202EB8(*G<u32>(((r4 + ((t3 + (t3 << 1)) << 5)) + (r5 << 2)) + 0x1230), r7, 0x20, r3);
        *G<u32>(t5) = *G<u32>(t5) | 4;
        r0 = 1;
        r2 = 0;
        r1 = 0;
        r6 = t5;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23ebd4: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23ebd4, u32, sub_23EBD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x1a) = r5;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x10000000;
        r0 = 1;
        r1 = t4 | 0x10000000;
    }
    return r0;
}

// 0x26519c: machine-generated draft
GFUNC(0x26519c, u32, sub_26519C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{};
    float t4{};
    t1 = *G<u32>(r0 + 0xac);
    t2 = *G<u32>(r0 + 0xa8);
    f1 = *G<float>(r0 + 0xa4);
    r2 = t1;
    r3 = t2;
    f0 = fselect((f0 < 0.0f), 0.0f, f0);
    if ((s32)t1 < (s32)t2) {
        t4 = *G<float>(r0 + 0xa0);
        f3 = (float)(s32)r3;
        f2 = t4;
        f4 = (f1 - t4) * (float)(s32)r2;
        f5 = (float)(s32)r2;
        f1 = (((f1 - t4) * (float)(s32)r2) / (float)(s32)r3) + t4;
    }
    *G<float>(r0 + 0xa0) = f1;
    *G<float>(r0 + 0xa4) = f0;
    *G<u32>(r0 + 0xa8) = r1;
    *G<u32>(r0 + 0xac) = 0;
    return r0 + 0xa8;
}

// 0x28415c: machine-generated draft
GFUNC(0x28415c, u32, sub_28415C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}
