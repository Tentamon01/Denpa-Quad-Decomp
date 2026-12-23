// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x109a40: machine-generated draft
// not decompiled yet: sub_2087FC, sub_20D6E8
GFUNC(0x109a40, u32, sub_109A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x2f0748);
    r4 = r0;
    r6 = 0x2f0748;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        *G<u32>(r4) = 0;
        t3 = os_close(t2);
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D6E8(0, 0, 0, r3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        t6 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = 0;
        t7 = os_close(t6);
        if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D6E8(0, 0, 0, r3); }
        if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
        t10 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = 0;
        t11 = os_close(t10);
        if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_20D6E8(0, 0, 0, r3); }
        if ((t11 >> 0x1f) != 0) { t13 = xr.r1; }
        t14 = (((t11 >> 0x1f) != 0) ? t13 : (((t7 >> 0x1f) != 0) ? t9 : (((t3 >> 0x1f) != 0) ? t5 : r1)));
        t15 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = 0;
        t16 = os_close(t15);
        if ((t16 >> 0x1f) != 0) { t17 = (u32)sub_20D6E8(0, 0, 0, r3); }
        t19 = *G<u32>(r4 + 0x24);
        *G<u32>(r4 + 0x24) = 0;
        t20 = os_close(t19);
        if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_20D6E8(0, 0, 0, r3); }
        t23 = (u32)sub_2087FC(r4 + 0x2c, 0, 0, r3);
        t25 = os_close(*G<u32>(0x2fd1f0));
        t26 = *G<u32>(0x2d4e28);
        *G<u32>(0x2fd1f0) = t26;
        if ((t25 >> 0x1f) != 0) { t27 = (u32)sub_20D6E8(0, 0, 0, 0); }
        if ((t25 >> 0x1f) != 0) { t28 = xr.r1; }
        *G<u8>(r6) = 0;
        r0 = (((t25 >> 0x1f) != 0) ? t27 : (t25 >> 0x1f));
        r5 = 0;
        r1 = (((t25 >> 0x1f) != 0) ? t28 : t26);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x2fd1f0;
    }
    return r0;
}

// 0x114d3c: machine-generated draft
// not decompiled yet: sub_114BE4, sub_202EB8, sub_209FA8
GFUNC(0x114d3c, u32, sub_114D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_114fc8{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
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

// 0x114f28: machine-generated draft
// not decompiled yet: sub_114D3C
GFUNC(0x114f28, u32, sub_114F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r12{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>((r0 + (r12 << 2)) + 0x1300) = r2;
    *G<u8>((r0 + r12) + 0x16b1) = r1;
    return sub_114D3C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
}
