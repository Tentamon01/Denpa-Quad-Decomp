// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x40a40c: machine-generated draft
// not decompiled yet: sub_270CF4, sub_270D84, sub_2C5810, sub_2CD000, sub_2CD1C0, sub_301278, sub_31E20C, sub_31E3F0
GFUNC(0x40a40c, u32, sub_40A40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t4{}, t5{}, t6{};
    float t13{}, t14{}, t15{};
    const Frame fr(4032);   // 4032 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x3b04);
    r7 = r1;
    r8 = 0x3f8;
    r0 = t2;
    r6 = 1;
    r5 = 0;
    r4 = t1 + 0x3ad4;
    r9 = t1 + 0x3f50;
    if (t2 == 0) {
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x2c) = r5;
        *G<u8>(r4 + 0x1d) = r5;
        *G<u8>(r4 + 0x30) = r6;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x2c);
    r0 = t5;
    r3 = r9;
    if (t5 != 0) {
        if (r0 != 1) goto L_40a598;
    } else {
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = 0x4cf32c;
        *G<u32>(fr + 8) = r7;
        t6 = *G<u32>(r4);
        t10 = vcallx(t6, 37, *G<u32>(r4 + 4), fr + 4, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u8>(r4 + 0x2c) = r6;
        r0 = t10;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_40a58c;
    }
    t11 = *G<u32>(r4 + 4);
    t12 = *G<u8>(t11 + 0xc);
    t13 = *G<float>(t11 + 0x34);
    t14 = *G<float>(t11 + 0x38);
    t15 = *G<float>(t11 + 0x3c);
    r1 = t11 + 0x34;
    r7 = 2;
    r0 = t12;
    f0 = t13;
    f1 = t14;
    f2 = t15;
    switch (t12) {
        case 0: goto L_40a56c;
        case 1: goto L_40a56c;
        case 2: goto L_40a4d0;
        case 3: goto L_40a4dc;
        case 4: goto L_40a4dc;
    }
    goto L_40a56c;
L_40a4d0:
    *G<u8>(r4 + 0x2c) = r7;
    r6 = r5;
    goto L_40a56c;
L_40a4dc:
    *G<float>(fr + 0xf84) = f0;
    *G<float>(fr + 0xf88) = f1;
    *G<float>(fr + 0xf8c) = f2;
    t16 = (u32)sub_301278(fr + 0xf84);
    r0 = t16;
    r6 = fr + 0xf84;
    r14 = 0;
    if (t16 == 0) {
        t17 = (u32)sub_2CD1C0(r6);
        t18 = (u32)sub_2CD000(r6, 0, r2);
        *G<u32>(r4 + 0x18) = t18;
        t19 = (u32)sub_270D84(fr + 0);
        *G<u32>(fr + 0) = r5;
        t20 = *G<u32>(r4 + 0x18);
        *G<u8>(fr + 0xee4) = r5;
        *G<u8>(fr + 0xee5) = r5;
        *G<u32>(fr + 4) = t20;
        *G<u8>(fr + 0xee6) = r5;
        t21 = (u32)sub_270CF4(fr + 0xf90, fr + 0, 0);
        t22 = (u32)sub_31E3F0(0x3fff);
        t23 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t23;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r6 = 0x3fff;
    }
    *G<u8>(r4 + 0x2c) = r7;
    r6 = r7;
L_40a56c:
    if (r6 == 0) goto L_40a598;
    if (r6 != 1) {
        r0 = 2;
        if (r6 != 2) goto L_40a590;
        goto L_40a59c;
    }
L_40a58c:
    r0 = 0;
L_40a590:
    return r0;
L_40a598:
    r0 = 1;
L_40a59c:
    *G<u8>(r4 + 0x30) = r5;
    return r0;
}

// 0x40a5b0: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_2C131C, sub_2C133C, sub_2C135C, sub_2C5810, sub_36E648
GFUNC(0x40a5b0, u32, sub_40A5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40a69c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x50);
    r7 = 0;
    r8 = 1;
    r0 = t2;
    r4 = t1 + 0x30;
    if (t2 == 0) {
        *G<u8>(r4 + 0x12) = r7;
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = r7;
        *G<u8>(r4 + 0x20) = r8;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_2C133C();
    t6 = (u32)sub_2C131C();
    t7 = (u32)sub_2C135C();
    t8 = ((((t5 >= 0x270f) ? 0x270f : ((t5 < 0x270f) ? t5 : r5)) < 0x270f) ? ((t5 >= 0x270f) ? 0x270f : ((t5 < 0x270f) ? t5 : r5)) : 0x270f);
    t9 = ((((t6 >= 0x270f) ? 0x270f : t6) >= 0x270f) ? 0x270f : ((t6 >= 0x270f) ? 0x270f : t6)) + ((t8 * 0xc35) << 5);
    t10 = *G<u8>(r4 + 0x1c);
    r0 = t10;
    r14 = 0;
    r9 = 0x270f;
    r5 = r4 + 4;
    r6 = ((((t6 >= 0x270f) ? 0x270f : t6) >= 0x270f) ? 0x270f : ((t6 >= 0x270f) ? 0x270f : t6));
    r2 = t7;
    r1 = 0xc35;
    r3 = t9;
    if (t10 != 0) {
        if (r0 != 1) goto L_40a6b8;
    } else {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = 0xffff;
        t12 = (u32)sub_36E648(*G<u32>(0x4ec3ec), 1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u8>(r5 + 0x18) = r8;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_40a6ac;
    }
    t13 = (u32)sub_26AEDC(r5, 0, 0, r3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_40a6b8;
    if (r0 != 1) {
        cnd_40a69c = r0 != 2;
        r0 = ((r0 != 2) ? 2 : r0);
        if (cnd_40a69c) goto L_40a6b0;
        goto L_40a6bc;
    }
L_40a6ac:
    r0 = 0;
L_40a6b0:
    return r0;
L_40a6b8:
    r0 = 1;
L_40a6bc:
    *G<u8>(r4 + 0x20) = r7;
    return r0;
}

// 0x40a6d8: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_2C5810, sub_36F274
GFUNC(0x40a6d8, u32, sub_40A6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_40a7ac{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x50);
    r6 = 0;
    r0 = t2;
    r7 = 1;
    r4 = t1 + 0x30;
    if (t2 == 0) {
        *G<u8>(r4 + 0x12) = r6;
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = r6;
        *G<u8>(r4 + 0x21) = 0x33;
        *G<u8>(r4 + 0x20) = r7;
        r0 = 0x33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x1c);
    r2 = t5;
    r5 = r4 + 4;
    r0 = r4 + 0x24;
    r1 = r4 + 0x21;
    if (t5 != 0) {
        if (r2 != 1) goto L_40a7c8;
    } else {
        *G<u8>(fr + 0x10) = r6;
        *G<u8>(fr + 0x11) = r7;
        *G<u8>(fr + 0x14) = 0xff;
        *G<u8>(fr + 0x12) = 0;
        *G<u8>(fr + 0x15) = 0;
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 0x1c) = 0;
        *G<u8>(fr + 0x13) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = r1;
        t7 = (u32)sub_36F274(1, *G<u32>(0x4ec3ec), 1, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t8 = xr.r1;
        *G<u8>(r5 + 0x18) = r7;
        r2 = 0;
        r3 = 0;
        r0 = t7;
        r1 = t8;
        r14 = 0;
        goto L_40a7bc;
    }
    t9 = (u32)sub_26AEDC(r5, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_40a7c8;
    if (r0 != 1) {
        cnd_40a7ac = r0 != 2;
        r0 = ((r0 != 2) ? 2 : r0);
        if (cnd_40a7ac) goto L_40a7c0;
        goto L_40a7cc;
    }
L_40a7bc:
    r0 = 0;
L_40a7c0:
    return r0;
L_40a7c8:
    r0 = 1;
L_40a7cc:
    *G<u8>(r4 + 0x20) = r6;
    return r0;
}

// 0x40a7dc: machine-generated draft
// not decompiled yet: sub_26AD18, sub_26EEA0, sub_26F0B4, sub_270CF4, sub_270D84, sub_297588, sub_297644, sub_297834, sub_2A5158, sub_2A7440, sub_2A74F4, sub_2C5810, sub_2CD000, sub_2CD1C0, sub_2EF634, sub_301278, sub_305CD0, sub_31E20C, sub_31E3F0
GFUNC(0x40a7dc, u32, sub_40A7DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t21{}, t23{}, t27{}, t32{}, t33{}, t34{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t6{}, t7{}, t9{};
    float t28{}, t29{}, t30{}, t31{}, t35{}, t36{}, t37{};
    const Frame fr(4032);   // 4032 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 7);
    t5 = (u32)sub_2EF634(*G<u32>(0x530640), 0, 0);
    t6 = *G<u32>(r0);
    t7 = *G<u8>(t6 + 0x3b04);
    r7 = r0;
    r1 = t6;
    r10 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t5;
    r9 = 0x3f8;
    r4 = t6 + 0x3ad4;
    r5 = 1;
    r6 = 0;
    r0 = t7;
    if (t7 == 0) {
        t9 = (u32)sub_2C5810(*G<u32>(r4 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x2c) = r6;
        *G<u8>(r4 + 0x1d) = r6;
        *G<u8>(r4 + 0x30) = r5;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u8>(r4 + 0x2c);
    r0 = t10;
    if (t10 != 0) {
        if (r0 != 1) goto L_40aa14;
    } else {
        t11 = (u32)sub_26AD18(fr + 8, 0, 0, r3, f0, f1);
        *G<u32>(fr + 0xc) = r9;
        t12 = (u32)sub_2A5158(fr + 0xb0, 0x40aa48, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_2A7440(fr + 0x10, t12, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A74F4(fr + 0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(fr + 0x64) = 0x16d;
        *G<u32>(fr + 0xa4) = r6;
        *G<u32>(fr + 0xa8) = r6;
        *G<u32>(fr + 0xac) = r6;
        t15 = (u32)sub_297834(fr + 0x90, 0, fr + 0xa4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_297644(fr + 0x38, t15, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x90) = 0x4cf480;
        t18 = (u32)sub_305CD0(*G<u32>(fr + 0x98), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_305CD0(*G<u32>(fr + 0xa4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r8;
        t23 = *G<u32>(r4);
        t27 = vcallx(t23, 39, *G<u32>(r4 + 4), fr + 8, r4 + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t31 = xr.s3;
        t30 = xr.s2;
        t29 = xr.s1;
        t28 = xr.s0;
        *G<u8>(r4 + 0x2c) = r5;
        t32 = (u32)sub_297588(fr + 8, 0, 0, 0, t28, t29, 0, 0, t30, t31);
        r7 = fr + 8;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = fr + 0xb0;
        goto L_40aa0c;
    }
    t33 = *G<u32>(r4 + 4);
    t34 = *G<u8>(t33 + 0xc);
    t35 = *G<float>(t33 + 0x34);
    t36 = *G<float>(t33 + 0x38);
    t37 = *G<float>(t33 + 0x3c);
    r0 = t33 + 0x34;
    r8 = 2;
    r1 = t34;
    f0 = t35;
    f1 = t36;
    f2 = t37;
    switch (t34) {
        case 0: goto L_40a9ec;
        case 1: goto L_40a9ec;
        case 2: goto L_40a94c;
        case 3: goto L_40a958;
        case 4: goto L_40a958;
    }
    goto L_40a9ec;
L_40a94c:
    *G<u8>(r4 + 0x2c) = r8;
    r5 = r6;
    goto L_40a9ec;
L_40a958:
    *G<float>(fr + 0xf84) = f0;
    *G<float>(fr + 0xf88) = f1;
    *G<float>(fr + 0xf8c) = f2;
    t38 = (u32)sub_301278(fr + 0xf84);
    r0 = t38;
    r5 = fr + 0xf84;
    r14 = 0;
    if (t38 == 0) {
        t39 = (u32)sub_2CD1C0(r5);
        t40 = (u32)sub_2CD000(r5, 0, r2);
        *G<u32>(r4 + 0x18) = t40;
        t41 = (u32)sub_270D84(fr + 0);
        *G<u32>(fr + 0) = r6;
        t42 = *G<u32>(r4 + 0x18);
        *G<u8>(fr + 0xee4) = r6;
        *G<u8>(fr + 0xee5) = r6;
        *G<u32>(fr + 4) = t42;
        *G<u8>(fr + 0xee6) = r6;
        t43 = (u32)sub_270CF4(fr + 0xf94, fr + 0, 0);
        t44 = (u32)sub_31E3F0(0x3fff);
        t45 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t45;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = 0x3fff;
    }
    *G<u8>(r4 + 0x2c) = r8;
    r5 = r8;
L_40a9ec:
    if (r5 == 0) goto L_40aa14;
    if (r5 != 1) {
        if (r5 == 2) { *G<u8>(r4 + 0x30) = r6; }
        r5 = 2;
        goto L_40aa38;
    }
L_40aa0c:
    r5 = 0;
    goto L_40aa38;
L_40aa14:
    *G<u8>(r4 + 0x30) = r6;
    t47 = *G<u32>(*G<u32>(r7) + 0x3ae8);
    t49 = (u32)sub_26EEA0(*G<u32>(r10), 7, t47);
    t50 = xr.r1;
    r0 = t49;
    r5 = 1;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40aa38:
    return r5;
}

// 0x40aa5c: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_2C5810, sub_36F928
GFUNC(0x40aa5c, u32, sub_40AA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_40ab04{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x50);
    r6 = 0;
    r0 = t2;
    r7 = 1;
    r4 = t1 + 0x30;
    if (t2 == 0) {
        *G<u8>(r4 + 0x12) = r6;
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = r6;
        *G<u8>(r4 + 0x20) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x1c);
    r1 = t5;
    r0 = r4 + 4;
    if (t5 != 0) {
        if (r1 != 1) goto L_40ab20;
    } else {
        *G<u32>(fr + 8) = r0 + 0x14;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t6 = (u32)sub_36F928(1, r6, 0xff, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = xr.r1;
        *G<u8>(r0 + 0x18) = r7;
        r5 = r0;
        r1 = t7;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t6;
        goto L_40ab14;
    }
    t8 = (u32)sub_26AEDC(r0, 0, 0, r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_40ab20;
    if (r0 != 1) {
        cnd_40ab04 = r0 != 2;
        r0 = ((r0 != 2) ? 2 : r0);
        if (cnd_40ab04) goto L_40ab18;
        goto L_40ab24;
    }
L_40ab14:
    r0 = 0;
L_40ab18:
    return r0;
L_40ab20:
    r0 = 1;
L_40ab24:
    *G<u8>(r4 + 0x20) = r6;
    return r0;
}

// 0x40ab30: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_26F0B4, sub_2C5810, sub_2EF634, sub_3014AC, sub_36EAA4
GFUNC(0x40ab30, u32, sub_40AB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t20{}, t21{}, t3{}, t9{};
    bool cnd_40ac3c{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_2EF634(*G<u32>(0x530640), 0, 0);
    *G<u16>(t1 + 0x3f24) = 0;
    *G<u32>(t1 + 0x3f10) = *G<u32>(t3 + 0x3c8);
    *G<u32>(t1 + 0x3f14) = *G<u32>(t3 + 0x3cc);
    *G<u32>(t1 + 0x3f18) = *G<u32>(t3 + 0x3d0);
    *G<u32>(t1 + 0x3f1c) = *G<u32>(t3 + 0x3d4);
    *G<u32>(t1 + 0x3f20) = *G<u32>(t3 + 0x3d8);
    t9 = (u32)sub_3014AC(t1 + 0x3f10, 0);
    t10 = *G<u32>(r0);
    t12 = (u32)sub_26F0B4(*G<u32>(0x530640), 7);
    t13 = xr.r1;
    *G<u32>(t10 + 0x3f0c) = t12;
    t14 = *G<u32>(r0);
    t15 = *G<u8>(t14 + 0x50);
    r4 = t14 + 0x30;
    r2 = 0;
    r6 = t14 + 0x3f0c;
    r5 = t10 + 0x3f0c;
    r1 = t13;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = 1;
    if (t15 == 0) {
        *G<u8>(r4 + 0x12) = r7;
        t17 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = r7;
        *G<u8>(r4 + 0x20) = r8;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u8>(r4 + 0x1c);
    r0 = t18;
    r1 = r6;
    r5 = r4 + 4;
    r2 = 0x40;
    if (t18 != 0) {
        if (r0 != 1) goto L_40ac54;
    } else {
        t20 = (u32)sub_36EAA4(*G<u32>(0x4ec3ec), r1, r2, r3);
        *G<u8>(r5 + 0x18) = r8;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_40ac4c;
    }
    t21 = (u32)sub_26AEDC(r5, 0, 0, r3);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_40ac54;
    if (r0 != 1) {
        cnd_40ac3c = r0 != 2;
        r0 = ((r0 != 2) ? 2 : r0);
        if (cnd_40ac3c) goto L_40ac50;
        goto L_40ac58;
    }
L_40ac4c:
    r0 = 0;
L_40ac50:
    return r0;
L_40ac54:
    r0 = 1;
L_40ac58:
    *G<u8>(r4 + 0x20) = r7;
    return r0;
}

// 0x40ac68: machine-generated draft
// not decompiled yet: sub_26AD18, sub_26EEA0, sub_26F0B4, sub_270CF4, sub_270D84, sub_297588, sub_297644, sub_297834, sub_29D97C, sub_29DA2C, sub_2A5158, sub_2A7440, sub_2A74F4, sub_2A7838, sub_2C5810, sub_2CD000, sub_2CD1C0, sub_2EF634, sub_301278, sub_305CD0, sub_31E20C, sub_31E3F0
GFUNC(0x40ac68, u32, sub_40AC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t28{}, t32{}, t37{}, t38{}, t39{}, t40{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t6{}, t7{}, t9{};
    float t33{}, t34{}, t35{}, t36{}, t41{}, t42{};
    const Frame fr(4064);   // 4064 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 7);
    t5 = (u32)sub_2EF634(*G<u32>(0x530640), 0, 0);
    t6 = *G<u32>(r0);
    t7 = *G<u8>(t6 + 0x3b04);
    r1 = 0;
    r10 = r0;
    r11 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    r7 = 0;
    r4 = t6 + 0x3ad4;
    r0 = t7;
    if (t7 == 0) {
        t9 = (u32)sub_2C5810(*G<u32>(r4 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x2c) = r7;
        *G<u8>(r4 + 0x1d) = r7;
        *G<u8>(r4 + 0x30) = r8;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u8>(r4 + 0x2c);
    r0 = t10;
    if (t10 != 0) {
        if (r0 != 1) goto L_40af08;
    } else {
        t11 = (u32)sub_26AD18(fr + 0, 0, 0, r3, f0, f1);
        t13 = (u32)sub_2EF634(*G<u32>(r11), 0, 0);
        t14 = (u32)sub_2A5158(fr + 0xb0, 0x40af40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_2A7440(fr + 8, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_2A74F4(fr + 0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x84) = 0x3f8;
        t17 = (u32)sub_29DA2C(fr + 0x14);
        r9 = fr + 0;
        r5 = r4;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t13;
        if (t13 != 0) {
            t19 = (u32)sub_29D97C(r9 + 0x14, r6, *G<u32>(fr + 0x84), r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t19;
            r3 = 0;
            r14 = 0;
        }
        *G<u16>(fr + 0x5c) = 0x16d;
        *G<u32>(fr + 0xa0) = r7;
        *G<u32>(fr + 0xa4) = r7;
        *G<u32>(fr + 0xa8) = r7;
        t20 = (u32)sub_297834(fr + 0x88, 0, fr + 0xa0, 0, f0, f1, 0, 0, f2, f3);
        t21 = (u32)sub_297644(r9 + 0x30, t20, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x88) = 0x4cf480;
        t23 = (u32)sub_305CD0(*G<u32>(fr + 0x90), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_305CD0(*G<u32>(fr + 0xa0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = *G<u32>(r5);
        t32 = vcall(t28, 40, *G<u32>(r5 + 4), r9, r5 + 0x14);
        t36 = xr.s3;
        t35 = xr.s2;
        t34 = xr.s1;
        t33 = xr.s0;
        *G<u8>(r5 + 0x2c) = r8;
        t37 = (u32)sub_297588(r9, 0, 0, 0, t33, t34, 0, 0, t35, t36);
        r0 = t37;
        r6 = r9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_40aee4;
    }
    t38 = *G<u32>(r4 + 4);
    t39 = *G<u8>(t38 + 0xc);
    t40 = *G<u32>(t38 + 0x34);
    t41 = *G<float>(t38 + 0x38);
    t42 = *G<float>(t38 + 0x3c);
    r0 = t38 + 0x38;
    r6 = 2;
    r1 = t39;
    r5 = t40;
    f16 = t41;
    f17 = t42;
    switch (t39) {
        case 0: goto L_40aee4;
        case 1: goto L_40aee4;
        case 2: goto L_40ae14;
        case 3: goto L_40ae20;
        case 4: goto L_40ae20;
    }
    goto L_40aee4;
L_40ae14:
    *G<u8>(r4 + 0x2c) = r6;
    r8 = r7;
    goto L_40aee4;
L_40ae20:
    *G<u32>(fr + 0xfa0) = 0x80690004;
    t43 = (u32)sub_2A7838(fr + 0xf94, fr + 0xfa0);
    t44 = *G<u32>(t43);
    if (r5 == t44) { *G<u8>(r4 + 0x1d) = r8; }
    if (r5 == t44) { *G<u8>(r4 + 0x2c) = r6; }
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == t44) goto L_40af08;
    *G<u32>(fr + 0xf84) = r5;
    *G<float>(fr + 0xf88) = f16;
    *G<float>(fr + 0xf8c) = f17;
    t45 = (u32)sub_301278(fr + 0xf84);
    r0 = t45;
    r8 = fr + 0xf84;
    r14 = 0;
    if (t45 == 0) {
        t46 = (u32)sub_2CD1C0(r8);
        t47 = (u32)sub_2CD000(r8, 0, r2);
        *G<u32>(r4 + 0x18) = t47;
        t48 = (u32)sub_270D84(fr + 0);
        *G<u32>(fr + 0) = r7;
        t49 = *G<u32>(r4 + 0x18);
        *G<u8>(fr + 0xee4) = r7;
        *G<u8>(fr + 0xee5) = r7;
        *G<u32>(fr + 4) = t49;
        *G<u8>(fr + 0xee6) = r7;
        t50 = (u32)sub_270CF4(fr + 0xfa4, fr + 0, 0);
        t51 = (u32)sub_31E3F0(0x3fff);
        t52 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t52;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = 0x3fff;
    }
    *G<u8>(r4 + 0x2c) = r6;
    r8 = r6;
L_40aee4:
    if (r8 != 0) {
        r5 = ((r8 == 1) ? 0 : r5);
        if (r8 == 1) goto L_40af2c;
        if (r8 == 2) { *G<u8>(r4 + 0x30) = r7; }
        r5 = 2;
        goto L_40af2c;
    }
L_40af08:
    *G<u8>(r4 + 0x30) = r7;
    t54 = *G<u32>(*G<u32>(r10) + 0x3ae8);
    t56 = (u32)sub_26EEA0(*G<u32>(r11), 7, t54);
    t57 = xr.r1;
    r0 = t56;
    r5 = 1;
    r1 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40af2c:
    return r5;
}

// 0x40af58: machine-generated draft
// not decompiled yet: sub_270CF4, sub_270D84, sub_2C5810, sub_2CD000, sub_2CD1C0, sub_301278, sub_31E20C, sub_31E3F0
GFUNC(0x40af58, u32, sub_40AF58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t4{}, t5{}, t6{};
    float t13{}, t14{}, t15{};
    const Frame fr(4024);   // 4024 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x3b04);
    r7 = r1;
    r0 = t2;
    r6 = 1;
    r5 = 0;
    r4 = t1 + 0x3ad4;
    if (t2 == 0) {
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x2c) = r5;
        *G<u8>(r4 + 0x1d) = r5;
        *G<u8>(r4 + 0x30) = r6;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x2c);
    r0 = t5;
    r2 = r7;
    if (t5 != 0) {
        if (r0 != 1) goto L_40b0ec;
    } else {
        *G<u32>(fr + 0x14) = 0x4cecb4;
        *G<u32>(fr + 0x18) = 0;
        *G<u8>(fr + 0x1c) = 4;
        *G<u32>(fr + 0) = r4 + 8;
        *G<u32>(fr + 4) = r4 + 0x20;
        t6 = *G<u32>(r4);
        t10 = vcallx(t6, 23, *G<u32>(r4 + 4), r2, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u8>(r4 + 0x2c) = r6;
        r0 = t10;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_40b0e0;
    }
    t11 = *G<u32>(r4 + 4);
    t12 = *G<u8>(t11 + 0xc);
    t13 = *G<float>(t11 + 0x34);
    t14 = *G<float>(t11 + 0x38);
    t15 = *G<float>(t11 + 0x3c);
    r0 = t11 + 0x34;
    r7 = 2;
    r1 = t12;
    f0 = t13;
    f1 = t14;
    f2 = t15;
    switch (t12) {
        case 0: goto L_40b0c0;
        case 1: goto L_40b0c0;
        case 2: goto L_40b028;
        case 3: goto L_40b034;
        case 4: goto L_40b034;
    }
    goto L_40b0c0;
L_40b028:
    *G<u8>(r4 + 0x2c) = r7;
    r6 = r5;
    goto L_40b0c0;
L_40b034:
    *G<float>(fr + 0xf80) = f0;
    *G<float>(fr + 0xf84) = f1;
    *G<float>(fr + 0xf88) = f2;
    t16 = (u32)sub_301278(fr + 0xf80);
    r0 = t16;
    r6 = fr + 0xf80;
    r14 = 0;
    if (t16 == 0) {
        t17 = (u32)sub_2CD1C0(r6);
        t18 = (u32)sub_2CD000(r6, 0, r2);
        *G<u32>(r4 + 0x18) = t18;
        t19 = (u32)sub_270D84(fr + 0);
        *G<u32>(fr + 0) = r5;
        t20 = *G<u32>(r4 + 0x18);
        *G<u8>(fr + 0xee4) = r5;
        *G<u8>(fr + 0xee5) = r5;
        *G<u32>(fr + 4) = t20;
        *G<u8>(fr + 0xee6) = r5;
        t21 = (u32)sub_270CF4(fr + 0xf94, fr + 0, 0);
        t22 = (u32)sub_31E3F0(0x3fff);
        t23 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t23;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r6 = 0x3fff;
    }
    *G<u8>(r4 + 0x2c) = r7;
    r6 = r7;
L_40b0c0:
    if (r6 == 0) goto L_40b0ec;
    if (r6 != 1) {
        r0 = 2;
        if (r6 != 2) goto L_40b0e4;
        goto L_40b0f0;
    }
L_40b0e0:
    r0 = 0;
L_40b0e4:
    return r0;
L_40b0ec:
    r0 = 1;
L_40b0f0:
    *G<u8>(r4 + 0x30) = r5;
    return r0;
}

// 0x40b104: machine-generated draft
// not decompiled yet: sub_26AD04, sub_26AFF0, sub_270CF4, sub_270D84, sub_2CD348, sub_2FF778, sub_303398, sub_3033BC, sub_31E20C, sub_31E3F0, sub_320240, sub_320260, sub_320294, sub_37ECD8, sub_479FB4
GFUNC(0x40b104, u32, sub_40B104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t9{};
    bool cnd_40b30c{}, cnd_40b358{};
    const Frame fr(4024);   // 4024 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x10);
    r7 = 0;
    r4 = t1;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0);
        t9 = vcall(*G<u32>(r4 + 0x10), 3);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t10 = *G<u32>(r4 + 0x10);
            t13 = vcall(t10, 4, r4 + 0x14, *G<u32>(*G<u32>(t10) + 0x10), r3);
            t14 = *G<u32>(r4 + 0x14);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) goto L_40b27c;
            t15 = (u32)sub_270D84(fr + 0);
            *G<u32>(fr + 0) = r7;
            t16 = *G<u32>(r4 + 0x14);
            *G<u8>(fr + 0xee4) = r7;
            *G<u8>(fr + 0xee5) = r7;
            *G<u32>(fr + 4) = t16;
            *G<u8>(fr + 0xee6) = r7;
            t17 = (u32)sub_270CF4(fr + 0xf80, fr + 0, 0);
            t18 = (u32)sub_31E3F0(0x3fff);
            t19 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t20 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 8) = t20;
            r5 = 0x3fff;
            r0 = t19;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_40b1b4:
    t21 = *G<u32>(r4 + 4);
    t22 = *G<u32>(r4 + 8);
    r0 = ((t22 != t21) ? 0 : t21);
    r1 = t22;
    if (t22 != t21) goto L_40b388;
    t23 = *G<u32>(r4 + 0x14);
    r0 = ((t23 != 0) ? 2 : t23);
    if (t23 != 0) goto L_40b388;
    t24 = (u32)sub_37ECD8(0, 0, 0, r3);
    *G<u8>(0x3f09 + r4) = 1;
    t25 = (u32)sub_26AD04();
    t26 = (u32)sub_2FF778(0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t26 != 0) { t27 = (u32)sub_479FB4(t26, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x3ad4) = ((t26 != 0) ? t27 : t26);
    t29 = (u32)sub_2FF778(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t29 != 0) { t30 = (u32)sub_2CD348(t29, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if (t29 != 0) { t31 = xr.r1; }
    *G<u32>(r4 + 0x3ad8) = ((t29 != 0) ? t30 : t29);
    t32 = *G<u32>(r4 + 0x3ad4);
    t33 = *G<u32>(0x5d4c54);
    if (t33 != 0) { t34 = *G<u32>(t33 + 0xc); }
    if ((t33 != 0) && (((t33 != 0) ? t34 : t33) != 0)) { t35 = *G<u32>(((t33 != 0) ? t34 : t33) + 8); }
    t36 = (((t33 != 0) && (((t33 != 0) ? t34 : t33) != 0)) ? t35 : r7) + 0x58;
    t37 = *G<u8>(t36 + 0x2c);
    r1 = t37;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r4 = r4 + 0x3ad4;
    r11 = t25;
    r6 = 0x8000;
    r8 = t32;
    r7 = (t31 & 0xffffff00) | 1;
    r5 = t36;
    r10 = 0x5410cc;
    if (t37 == 2) goto L_40b318;
    t38 = *G<u8>(r0 + 0x2c);
    r1 = t38;
    if (t38 == 1) goto L_40b300;
    goto L_40b320;
L_40b27c:
    t39 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t39 + 1;
    *G<u32>(r4 + 0xc) = t39;
    t40 = *G<u32>(r4 + 0x10);
    r1 = t39 + 1;
    r0 = r4 + 8;
    r2 = t39;
    r6 = t40;
    if (t40 != 0) {
        t43 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t44 = *G<u32>(0x540984);
        t45 = (u32)sub_320294(t44 + 0x58, 0, 0, 0);
        t47 = (u32)sub_320260(t44, r6);
        t48 = (u32)sub_320240(t44 + 0x58);
        t49 = xr.r1;
        *G<u32>(r4 + 0x10) = r7;
        r0 = t48;
        r1 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t44;
        r5 = t44 + 0x58;
    }
    t50 = *G<u32>(r4 + 8);
    t51 = *G<u32>(r4 + 4);
    r0 = t50;
    r1 = t51;
    if (t50 == t51) goto L_40b1b4;
    t53 = (u32)sub_26AFF0(*G<u8>(r0), 0, 0, r3);
    *G<u32>(r4 + 0x10) = t53;
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40b1b4;
L_40b300:
    t54 = *G<u32>(r0 + 0x28);
    r1 = t54;
    if (t54 == 0) goto L_40b320;
    t55 = *G<u32>(r10);
    cnd_40b30c = (r1 & ~t55) != 0;
    r2 = t55;
    r1 = r1 & ~t55;
    if (cnd_40b30c) goto L_40b320;
L_40b318:
    t56 = (u32)sub_3033BC(r0, 0, 0, r3);
    t57 = xr.r1;
    r0 = t56;
    r1 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40b320:
    *G<u32>(r8 + 0x88) = r6;
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t58 = *G<u8>(r5 + 0x2c);
        r1 = t58;
        r0 = r5;
        if (t58 != 2) {
            t59 = *G<u8>(r0 + 0x2c);
            r1 = t59;
            if (t59 != 1) goto L_40b36c;
            t60 = *G<u32>(r0 + 0x28);
            r1 = t60;
            if (t60 == 0) goto L_40b36c;
            t61 = *G<u32>(r10);
            cnd_40b358 = (r1 & ~t61) != 0;
            r2 = t61;
            r1 = r1 & ~t61;
            if (cnd_40b358) goto L_40b36c;
        }
        t62 = (u32)sub_303398(r0);
        t63 = xr.r1;
        r0 = t62;
        r1 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_40b36c:
    t64 = *G<u32>(r4);
    t67 = vcallx(t64, 7, r11, *G<u32>(*G<u32>(t64) + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u8>(r4 + 0x1c) = r9;
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40b388:
    return r0;
}

// 0x40b3a4: machine-generated draft
// not decompiled yet: sub_26AFF0, sub_270CF4, sub_270D84, sub_31E20C, sub_31E3F0, sub_320240, sub_320260, sub_320294, sub_3577AC, sub_36F078, sub_37F370
GFUNC(0x40b3a4, u32, sub_40B3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t49{}, t5{}, t53{}, t54{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{};
    float t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u32 fl_40b4d8a{}, fl_40b4d8b{};
    const Frame fr(4016);   // 4016 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x3f08);
    r6 = 0;
    r4 = t1;
    r7 = 0x540984;
    r0 = t1 + 0x3f00;
    r1 = t2;
    if (t2 != 0) goto L_40b54c;
    t3 = *G<u8>(r0 + 9);
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0x3af0);
        r5 = r4 + 0x3ad4;
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r5);
            t8 = vcallx(t5, 8, *G<u32>(*G<u32>(t5) + 0x20), r2, r3, f0, f1);
            t94 = xr.s1;
            t93 = xr.s0;
            t9 = *G<u32>(r5);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t93;
            f1 = t94;
            if (t9 != 0) {
                t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                t96 = xr.s1;
                t95 = xr.s0;
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t95;
                f1 = t96;
            }
            t13 = *G<u32>(r5 + 4);
            *G<u32>(r5) = r6;
            r0 = t13;
            if (t13 != 0) {
                t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                t98 = xr.s1;
                t97 = xr.s0;
                r1 = 0;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t97;
                f1 = t98;
            }
            *G<u32>(r5 + 4) = r6;
            *G<u8>(r5 + 0x1c) = r6;
        }
        t17 = *G<u8>(r4 + 0x40);
        r0 = t17;
        if (t17 != 0) {
            t19 = (u32)sub_3577AC(*G<u32>(r4 + 0x34), r1, r2, r3, f0, f1);
            t20 = *G<u32>(r4 + 0x34);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 0) {
                t23 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t23;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t24 = *G<u32>(r4 + 0x38);
            *G<u32>(r4 + 0x34) = r6;
            r0 = t24;
            if (t24 != 0) {
                t27 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x38) = r6;
            *G<u8>(r4 + 0x40) = r6;
        }
        t28 = *G<u8>(r4 + 0x41);
        r0 = t28;
        if (t28 != 0) {
            t29 = (u32)sub_36F078(0, 0, 0, r3);
            *G<u8>(r4 + 0x41) = r6;
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t30 = (u32)sub_37F370();
        *G<u8>(0x3f09 + r4) = r6;
        r0 = 0x3f09;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(r4 + 0xc);
    r1 = t31;
    if (t31 == 0) goto L_40b600;
    t32 = *G<u8>(r1);
    r1 = t32;
    r0 = 0x4904e3;
    if (t32 != 1) {
        if (r1 == 3) goto L_40b60c;
        if (r1 != 5) goto L_40b540;
        goto L_40b66c;
    }
    *G<u32>(r4 + 0x18) = r0 + 2;
    *G<u32>(r4 + 0x1c) = r0 + 3;
    *G<u32>(r4 + 0x20) = r0 + 2;
    t33 = *G<u32>(r4 + 0x28);
    fl_40b4d8a = t33;
    fl_40b4d8b = 0;
    r1 = r0 + 2;
    r8 = t33;
    r0 = r0 + 3;
    if (t33 != 0) {
        t36 = vcall(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3);
        t37 = *G<u32>(r7);
        t38 = (u32)sub_320294(t37 + 0x58, 0, 0, 0);
        t40 = (u32)sub_320260(t37, r8);
        t41 = (u32)sub_320240(t37 + 0x58);
        t42 = xr.r1;
        *G<u32>(r4 + 0x28) = r6;
        r0 = t41;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t37;
        r5 = t37 + 0x58;
    }
L_40b530:
    t45 = (u32)sub_26AFF0(*G<u8>(*G<u32>(r4 + 0x20)), 0, 0, r3);
    *G<u32>(r4 + 0x28) = t45;
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40b540:
    *G<u8>(0x3f08 + r4) = 1;
    r0 = 0x3f08;
    r1 = 1;
L_40b54c:
    t46 = *G<u32>(r4 + 0x28);
    r0 = t46;
    r5 = r4 + 0x18;
    if (t46 != 0) {
        t49 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
        t53 = vcall(*G<u32>(r5 + 0x10), 3);
        r1 = 0;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t53 != 0) {
            t54 = *G<u32>(r5 + 0x10);
            t57 = vcall(t54, 4, r5 + 0x14, *G<u32>(*G<u32>(t54) + 0x10), r3);
            t58 = *G<u32>(r5 + 0x14);
            r0 = t58;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t58 == 0) goto L_40b68c;
            t59 = (u32)sub_270D84(fr + 0);
            *G<u32>(fr + 0) = r6;
            t60 = *G<u32>(r5 + 0x14);
            *G<u8>(fr + 0xee4) = r6;
            *G<u8>(fr + 0xee5) = r6;
            *G<u32>(fr + 4) = t60;
            *G<u8>(fr + 0xee6) = r6;
            t61 = (u32)sub_270CF4(fr + 0xf80, fr + 0, 0);
            t62 = (u32)sub_31E3F0(0x3fff);
            t63 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t64 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 8) = t64;
            r7 = fr + 0;
            r0 = t64;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = 0x3fff;
        }
    }
L_40b5f0:
    t65 = *G<u32>(r4 + 0x1c);
    t66 = *G<u32>(r4 + 0x20);
    r0 = ((t66 != t65) ? 0 : t65);
    r1 = t66;
    if (t66 != t65) goto L_40b604;
L_40b600:
    r0 = 1;
L_40b604:
    return r0;
L_40b60c:
    *G<u32>(r4 + 0x18) = r0 + 1;
    *G<u32>(r4 + 0x1c) = r0 + 3;
    *G<u32>(r4 + 0x20) = r0 + 1;
    t67 = *G<u32>(r4 + 0x28);
    r1 = r0 + 1;
    r8 = t67;
    r0 = r0 + 3;
    if (t67 == 0) goto L_40b530;
L_40b628:
    t70 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t71 = *G<u32>(r7);
    t72 = (u32)sub_320294(t71 + 0x58, 0, 0, 0);
    t74 = (u32)sub_320260(t71, r8);
    t75 = (u32)sub_320240(t71 + 0x58);
    t76 = xr.r1;
    *G<u32>(r4 + 0x28) = r6;
    r0 = t75;
    r1 = t76;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t71;
    r5 = t71 + 0x58;
    goto L_40b530;
L_40b66c:
    *G<u32>(r4 + 0x18) = 0x4904e3;
    *G<u32>(r4 + 0x1c) = r0 + 3;
    *G<u32>(r4 + 0x20) = 0x4904e3;
    t77 = *G<u32>(r4 + 0x28);
    r1 = 0x4904e3;
    r0 = r0 + 3;
    r8 = t77;
    if (t77 != 0) goto L_40b628;
    goto L_40b530;
L_40b68c:
    t78 = *G<u32>(r5 + 8);
    *G<u32>(r5 + 8) = t78 + 1;
    *G<u32>(r5 + 0xc) = t78;
    t79 = *G<u32>(r5 + 0x10);
    r0 = t78 + 1;
    r1 = t78;
    r8 = t79;
    if (t79 != 0) {
        t82 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t83 = *G<u32>(r7);
        t84 = (u32)sub_320294(t83 + 0x58, 0, 0, 0);
        t86 = (u32)sub_320260(t83, r8);
        t87 = (u32)sub_320240(t83 + 0x58);
        t88 = xr.r1;
        *G<u32>(r5 + 0x10) = r6;
        r0 = t87;
        r1 = t88;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t83;
        r7 = t83 + 0x58;
    }
    t89 = *G<u32>(r5 + 8);
    t90 = *G<u32>(r5 + 4);
    r0 = t89;
    r1 = t90;
    if (t89 == t90) goto L_40b5f0;
    t92 = (u32)sub_26AFF0(*G<u8>(r0), 0, 0, r3);
    *G<u32>(r5 + 0x10) = t92;
    r0 = t92;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40b5f0;
}

// 0x40b71c: machine-generated draft
// not decompiled yet: sub_26AD04, sub_270CF4, sub_270D84, sub_2C5810, sub_2CD000, sub_2CD1C0, sub_2CD348, sub_2FF778, sub_31E20C, sub_31E3F0, sub_357778, sub_3577E0, sub_35780C, sub_36ED78
GFUNC(0x40b71c, u32, sub_40B71C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t21{}, t22{}, t23{};
    bool cnd_40b73c{};
    const Frame fr(4024);   // 4024 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x30);
    r5 = 1;
    r4 = t1 + 0x30;
    r6 = 0;
    r0 = t2;
    if (t2 != 0) {
        cnd_40b73c = r0 != 1;
        r0 = ((r0 != 1) ? 1 : r0);
        if (cnd_40b73c) goto L_40b7bc;
        t3 = *G<u8>(r4 + 0x1c);
        r0 = t3;
        r8 = 0x4ec3e8;
        r7 = 2;
        if (t3 == 0) goto L_40b7c4;
        if (r0 != 1) goto L_40b914;
        goto L_40b7fc;
    }
    t4 = (u32)sub_2FF778(0x74, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t4 != 0) { t5 = (u32)sub_35780C(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 4) = ((t4 != 0) ? t5 : t4);
    t6 = (u32)sub_2FF778(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t6 != 0) { t7 = (u32)sub_2CD348(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 8) = ((t6 != 0) ? t7 : t6);
    t9 = (u32)sub_26AD04();
    t10 = *G<u32>(r4 + 4);
    t11 = (u32)sub_357778(t10, t9, t10, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x10) = r5;
    *G<u8>(r4) = r5;
    r0 = r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40b7bc:
    return r0;
L_40b7c4:
    t12 = *G<u8>(r8);
    r0 = t12;
    if (t12 == 0) {
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        t13 = *G<u32>(r4 + 4);
        t15 = (u32)sub_3577E0(t13, *G<u32>(r4 + 8), 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_40b8fc;
    }
    *G<u8>(r4 + 0x1c) = r5;
    goto L_40b908;
L_40b7fc:
    t16 = (u32)sub_26AD04();
    t17 = *G<u8>(r8);
    r0 = t16;
    r14 = 0;
    r1 = t17;
    if (t17 == 0) goto L_40b828;
L_40b810:
    t18 = (u32)sub_36ED78(r0, 0, 0, r3);
    *G<u8>(r4 + 0x11) = r5;
    *G<u8>(r4 + 0x1c) = r7;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r6;
    goto L_40b8ec;
L_40b828:
    t19 = *G<u32>(r4 + 8);
    t20 = *G<u8>(t19 + 0xc);
    t21 = *G<float>(t19 + 0x3c);
    t22 = *G<float>(t19 + 0x34);
    t23 = *G<float>(t19 + 0x38);
    r2 = t19 + 0x34;
    r1 = t20;
    f0 = t21;
    f1 = t22;
    f2 = t23;
    switch (t20) {
        case 0: goto L_40b8ec;
        case 1: goto L_40b8ec;
        case 2: goto L_40b85c;
        case 3: goto L_40b870;
        case 4: goto L_40b870;
    }
    goto L_40b8ec;
L_40b85c:
    t25 = *G<u32>(*G<u32>(r4 + 4) + 0x6c);
    *G<u32>(r8 + 4) = t25;
    *G<u8>(r8) = r5;
    r1 = t25;
    goto L_40b810;
L_40b870:
    *G<float>(fr + 0xf8c) = f0;
    *G<float>(fr + 0xf84) = f1;
    *G<float>(fr + 0xf88) = f2;
    t26 = (u32)sub_2CD1C0(fr + 0xf84);
    t27 = (u32)sub_2CD000(fr + 0xf84, 0, r2);
    *G<u32>(r4 + 0xc) = t27;
    t28 = (u32)sub_270D84(fr + 0);
    *G<u32>(fr + 0) = r6;
    t29 = *G<u32>(r4 + 0xc);
    *G<u8>(fr + 0xee4) = r6;
    *G<u8>(fr + 0xee5) = r6;
    *G<u32>(fr + 4) = t29;
    *G<u8>(fr + 0xee6) = r6;
    t30 = (u32)sub_270CF4(fr + 0xf90, fr + 0, 0);
    t31 = (u32)sub_31E3F0(0x3fff);
    t32 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x1c) = r7;
    r0 = t32;
    r5 = r7;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_40b8ec:
    if (r5 == 0) goto L_40b914;
    if (r5 == 1) goto L_40b908;
L_40b8fc:
    return 2;
L_40b908:
    return 0;
L_40b914:
    *G<u8>(r4 + 0x12) = r6;
    t34 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = r6;
    *G<u8>(r4) = r7;
    return 1;
}

// 0x40b93c: machine-generated draft
// not decompiled yet: sub_305CD0, sub_320240, sub_320260, sub_320294, sub_3D329C, sub_3FAEF4
GFUNC(0x40b93c, u32, sub_40B93C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t30{}, t32{}, t34{}, t5{}, t6{}, t7{}, t9{};
    float t35{}, t36{}, t37{}, t38{};
    bool cnd_40ba1c{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(t1 + 0x10);
    r7 = r0 + 0x18;
    r9 = 0;
    r4 = t1;
    r10 = 0x540984;
    r6 = t2;
    r0 = r0 + 0x18;
    if (t2 != 0) {
        t5 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(r10);
        t7 = (u32)sub_320294(t6 + 0x58, 0, 0, 0);
        t9 = (u32)sub_320260(t6, r6);
        t10 = (u32)sub_320240(t6 + 0x58);
        t11 = xr.r1;
        *G<u32>(r4 + 0x10) = r9;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t6;
        r5 = t6 + 0x58;
    }
    t12 = *G<u32>(r4 + 0x28);
    r6 = t12;
    if (t12 != 0) {
        t15 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
        t16 = *G<u32>(r10);
        t17 = (u32)sub_320294(t16 + 0x58, 0, 0, 0);
        t19 = (u32)sub_320260(t16, r6);
        t20 = (u32)sub_320240(t16 + 0x58);
        t21 = xr.r1;
        *G<u32>(r4 + 0x28) = r9;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t16;
        r5 = t16 + 0x58;
    }
    *G<u8>(r4 + 0x3f08) = r9;
    t22 = *G<u32>(r7);
    t24 = (u32)sub_305CD0(*G<u32>(t22 + 0x3af4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t25 = xr.r1;
    t26 = *G<u32>(t22 + 0x3adc);
    t27 = *G<u32>(t22 + 0x3ae0);
    r4 = t26;
    r0 = t24;
    r6 = t22 + 0x3adc;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t27;
    if (t26 != t27) {
    L_40ba1c:
        t30 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t38 = xr.s3;
        t37 = xr.s2;
        t36 = xr.s1;
        t35 = xr.s0;
        cnd_40ba1c = (r4 + 0x98) != r5;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35;
        f1 = t36;
        f2 = t37;
        f3 = t38;
        r4 = r4 + 0x98;
        if (cnd_40ba1c) goto L_40ba1c;
    }
    t32 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r7) = r9;
    t34 = (u32)sub_3D329C(0, 0, 0, 0);
    return sub_3FAEF4(0, 0, 0, 0);
}

// 0x40ba5c: machine-generated draft
GFUNC(0x40ba5c, u32, sub_40BA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0x13;
    return r0;
}

// 0x40ba68: machine-generated draft
GFUNC(0x40ba68, u32, sub_40BA68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x20) = r1;
    *G<u8>(r0) = 0xf;
    *G<u32>(r0 + 0x24) = r2;
    return r0;
}

// 0x40ba7c: machine-generated draft
GFUNC(0x40ba7c, u32, sub_40BA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0x10;
    return r0;
}

// 0x40ba88: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_40A6D8
GFUNC(0x40ba88, u32, sub_40BA88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 sv_40bab8_r1{}, t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t13{}, t18{}, t6{};
    bool cnd_40bb0c{}, cnd_40bb60{}, cnd_40bb68{}, cnd_40bbc0{}, cnd_40bc10{}, cnd_40bc54{};
    t1 = (u32)sub_40A6D8(r0 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r0 + 0x1c) = t1;
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u32>(r7 + 0x10);
        t3 = *G<u32>(r7 + 0xc);
        r0 = t2;
        r1 = t3;
        if (t3 != t2) {
            *G<u32>(r7 + 0x10) = r0 - ((r0 - r1) & 0xfffffffc);
            sv_40bab8_r1 = (r0 - r1) & 0xfffffffc;
            r0 = r0 - ((r0 - r1) & 0xfffffffc);
            r1 = sv_40bab8_r1;
        }
        t4 = *G<u32>(r7 + 0x18);
        t5 = *G<u8>(t4 + 0x51);
        r0 = t5;
        r6 = 0;
        r5 = t4 + 0x54;
        if (t5 > 0) {
        L_40bae0:
            t6 = *G<float>(r5 + 0x20);
            t7 = *G<u32>(r7 + 0x10);
            t8 = *G<u32>(r7 + 0x14);
            r0 = t7;
            f16 = t6;
            r2 = t8;
            r4 = r7 + 0xc;
            if (t7 != t8) {
                *G<u32>(r4 + 4) = r0 + 4;
                if (r0 != 0) { *G<float>(r0) = f16; }
                r1 = r0 + 4;
            } else {
                t9 = *G<u32>(r4);
                cnd_40bb0c = (u32)((s32)(r0 - t9) >> 2) >= (u32)((s32)(r2 - t9) >> 2);
                r1 = r0 - t9;
                r8 = r0;
                r2 = r2 - t9;
                r3 = (u32)((s32)(r0 - t9) >> 2);
                if (!(cnd_40bb0c)) {
                    *G<u32>(r4 + 4) = r0 + 4;
                    if (r0 != 0) { t10 = *G<u32>(r0 - 4); }
                    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t10 : r2); }
                    r1 = r0 - 4;
                    r2 = (r0 - 4) - r8;
                    r3 = (u32)((s32)((r0 - 4) - r8) >> 2);
                    if ((s32)(u32)((s32)((r0 - 4) - r8) >> 2) > (s32)0) {
                        r3 = r2 << 0x1d;
                        if (((s32)(r2 << 0x1d) < 0)) {
                            t11 = *G<u32>(r1 - 4);
                            *G<u32>(r0 - 4) = t11;
                            r3 = t11;
                            r1 = r1 - 4;
                            r0 = r0 - 4;
                        }
                        cnd_40bb60 = (u32)((s32)r2 >> 3) == 0;
                        r2 = (u32)((s32)r2 >> 3);
                        if (!(cnd_40bb60)) {
                        L_40bb68:
                            *G<float>(r0 - 4) = *G<float>(r1 - 4);
                            t13 = *G<float>(r1 - 8);
                            *G<float>(r0 - 8) = t13;
                            cnd_40bb68 = r2 != 1;
                            f0 = t13;
                            r1 = r1 - 8;
                            r0 = r0 - 8;
                            r2 = r2 - 1;
                            if (cnd_40bb68) goto L_40bb68;
                        }
                    }
                    *G<float>(r8) = f16;
                } else {
                    t14 = ((u32)((s32)r1 >> 2) + 0x20) > (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3));
                    t15 = ((t14 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
                    t16 = (u32)sub_2FF77C(t15 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t17 = *G<u32>(r4);
                    r0 = t16;
                    r1 = t17;
                    r10 = t15;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r9 = t16;
                    if (t17 != r8) {
                    L_40bbc0:
                        if (r0 != 0) { t18 = *G<float>(r1); }
                        if (r0 != 0) { *G<float>(r0) = ((r0 != 0) ? t18 : f0); }
                        cnd_40bbc0 = (r1 + 4) != r8;
                        f0 = ((r0 != 0) ? t18 : f0);
                        r1 = r1 + 4;
                        r0 = r0 + 4;
                        if (cnd_40bbc0) goto L_40bbc0;
                    }
                    t19 = *G<u32>(r4);
                    if ((((r8 - t19) & 0xfffffffc) + r9) != 0) { *G<float>(((r8 - t19) & 0xfffffffc) + r9) = f16; }
                    t20 = *G<u32>(r4);
                    t21 = *G<u32>(r4 + 4);
                    r0 = (((r8 - t20) & 0xfffffffc) + r9) + 4;
                    r1 = t21;
                    if (r8 != t21) {
                    L_40bc10:
                        if (r0 != 0) { t22 = *G<u32>(r8); }
                        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t22 : r3); }
                        cnd_40bc10 = (r8 + 4) != r1;
                        r3 = ((r0 != 0) ? t22 : r3);
                        r8 = r8 + 4;
                        r0 = r0 + 4;
                        if (cnd_40bc10) goto L_40bc10;
                    }
                    t23 = *G<u32>(r4);
                    t24 = *G<u32>(r4 + 4);
                    t25 = (u32)sub_305CD0(t23, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    *G<u32>(r4 + 8) = r9 + (r10 << 2);
                    *G<u32>(r4 + 4) = (r9 + ((u32)((s32)(t24 - t23) >> 2) << 2)) + 4;
                    *G<u32>(r4) = r9;
                    r0 = r9 + (r10 << 2);
                    r1 = (r9 + ((u32)((s32)(t24 - t23) >> 2) << 2)) + 4;
                    r8 = (u32)((s32)(t24 - t23) >> 2);
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t28 = *G<u8>(*G<u32>(r7 + 0x18) + 0x51);
            cnd_40bc54 = t28 > (r6 + 1);
            r0 = t28;
            r6 = r6 + 1;
            r5 = r5 + 0x120;
            if (cnd_40bc54) goto L_40bae0;
        }
        *G<u8>(r7) = 0x11;
        r0 = 0x11;
    }
    return r0;
}

// 0x40bc7c: machine-generated draft
GFUNC(0x40bc7c, u32, sub_40BC7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0xe;
    *G<u32>(r0 + 8) = *G<u32>(r1);
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x24) = r3;
    return r0;
}

// 0x40bc94: machine-generated draft
GFUNC(0x40bc94, u32, sub_40BC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0xd;
    return r0;
}

// 0x40bca0: machine-generated draft
GFUNC(0x40bca0, u32, sub_40BCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 1;
    return r0;
}

// 0x40bcac: machine-generated draft
GFUNC(0x40bcac, u32, sub_40BCAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0x14;
    return r0;
}

// 0x40bcb8: machine-generated draft
// not decompiled yet: sub_26A7B8, sub_26A8A0, sub_26A9B4, sub_26AEDC, sub_26F0B4, sub_2BFD68, sub_2C5810, sub_36E8BC, sub_40A1FC, sub_40A40C, sub_40A5B0, sub_40A7DC, sub_40AA5C, sub_40AB30, sub_40AC68, sub_40AF58, sub_40B104, sub_40B3A4, sub_40B71C, sub_40BA88
GFUNC(0x40bcb8, u32, sub_40BCB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40bf58{};
    t1 = (u32)sub_2BFD68(0, 0, 0, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4);
        r0 = t2;
        switch (t2) {
            case 0: goto L_40bcd8;
            case 1: goto L_40bd30;
            case 2: goto L_40bd74;
            case 3: goto L_40bda8;
            case 4: goto L_40bdcc;
            case 5: goto L_40c004;
            case 6: goto L_40bd90;
            case 7: goto L_40bde4;
            case 8: goto L_40bf94;
            case 9: goto L_40be14;
            case 10: goto L_40be3c;
            case 11: goto L_40be64;
            case 12: goto L_40be80;
            case 13: goto L_40bfec;
            case 14: goto L_40c020;
            case 15: goto L_40c040;
            case 16: goto L_40beac;
            case 17: goto L_40beb8;
            case 18: goto L_40bed4;
            case 19: goto L_40bfb4;
            case 20: goto L_40c06c;
        }
    }
L_40bcd8:
    return r0;
L_40bd30:
    t3 = (u32)sub_40B104(r4 + 0x18, 0, r2, r3, f0);
    *G<u8>(r4 + 0x1c) = t3;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 1) goto L_40bcd8;
    t5 = (u32)sub_26F0B4(*G<u32>(0x530640), 7);
    t6 = xr.r1;
    *G<u8>(r4 + 0x28) = (((t5 + 1) != 0) ? 0 : (((t5 + 1) == 0) ? 1 : t5));
    t7 = (((t5 + 1) != 0) ? 0 : (((t5 + 1) == 0) ? 1 : t5)) == 0;
    t8 = ((t7 != 0) ? 7 : (((t5 + 1) != 0) ? 0 : (((t5 + 1) == 0) ? 1 : t5)));
    r0 = t8;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) goto L_40bfe4;
    goto L_40bfe0;
L_40bd74:
    t9 = (u32)sub_40A7DC(r4 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t9;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 1) goto L_40bcd8;
L_40bd88:
    r0 = 9;
    goto L_40bfe4;
L_40bd90:
    t10 = (u32)sub_40AC68(r4 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t10;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 1) goto L_40bd88;
    return r0;
L_40bda8:
    t12 = *G<u8>(*G<u32>(r4 + 0x18) + 0x3f0a);
    *G<u8>(r4 + 0x1c) = ((t12 != 0) ? 1 : t12);
    r0 = ((t12 != 0) ? 1 : t12);
    if (((t12 != 0) ? 1 : t12) == 1) goto L_40bd88;
    return r0;
L_40bdcc:
    t13 = (u32)sub_40A1FC(r4 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t13;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 1) goto L_40bd88;
    return r0;
L_40bde4:
    t14 = (u32)sub_26A9B4(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t14;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 1) goto L_40bcd8;
    t16 = *G<u8>(*G<u32>(r4 + 0x18) + 0x3af1);
    r0 = t16;
    if (t16 != 0) goto L_40bfe0;
    goto L_40bd88;
L_40be14:
    t17 = (u32)sub_40B71C(r4 + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t17;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 1) goto L_40bcd8;
    t18 = *G<u8>(r4 + 0x28);
    r0 = ((t18 == 0) ? 0xa : ((t18 != 0) ? 0x12 : t18));
    goto L_40bfe4;
L_40be3c:
    t19 = (u32)sub_40AB30(r4 + 0x18);
    *G<u8>(r4 + 0x1c) = t19;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 1) goto L_40bcd8;
    t20 = *G<u8>(r4 + 0x28);
    r0 = t20;
    if (t20 == 0) goto L_40be78;
L_40be5c:
    r0 = 0xb;
    goto L_40bfe4;
L_40be64:
    t21 = (u32)sub_40A5B0(r4 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t21;
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 1) goto L_40bcd8;
L_40be78:
    r0 = 0xc;
    goto L_40bfe4;
L_40be80:
    t22 = (u32)sub_26A8A0(r4 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.r1;
    *G<u8>(r4 + 0x1c) = t22;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 1) goto L_40bcd8;
    t25 = *G<u8>(*G<u32>(r4 + 0x18) + 0x42);
    r0 = ((t25 == 0) ? 0x10 : t25);
    if (t25 == 0) goto L_40bfe4;
    goto L_40be5c;
L_40beac:
    return sub_40BA88(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_40beb8:
    t26 = (u32)sub_40AA5C(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t26;
    r0 = ((t26 == 1) ? 8 : t26);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 1) goto L_40bfe4;
    return r0;
L_40bed4:
    t27 = *G<u32>(r4 + 0x18);
    t28 = *G<u8>(t27 + 0x50);
    r0 = t28;
    r5 = r4;
    r4 = t27 + 0x30;
    if (t28 == 0) {
        *G<u8>(r4 + 0x12) = 0;
        t30 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = 0;
        *G<u8>(r4 + 0x20) = 1;
        r6 = 0;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u8>(r4 + 0x1c);
    r0 = t31;
    r6 = r4 + 4;
    if (t31 != 0) {
        if (r0 != 1) goto L_40bf84;
    } else {
        t33 = (u32)sub_36E8BC(*G<u32>(0x4ec3ec), 0, 0, r3);
        t34 = xr.r1;
        *G<u8>(r6 + 0x18) = 1;
        r0 = 1;
        r1 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_40bf7c;
    }
    t35 = (u32)sub_26AEDC(r6, 0, 0, r3);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) goto L_40bf84;
    if (r0 == 1) goto L_40bf7c;
    cnd_40bf58 = r0 == 2;
    r1 = ((r0 == 2) ? 0 : r1);
    r0 = 2;
    if (cnd_40bf58) goto L_40bf8c;
L_40bf68:
    *G<u8>(r5 + 0x1c) = r0;
    if (r0 == 1) { *G<u8>(r5) = ((r0 == 1) ? 0xa : r0); }
    return ((r0 == 1) ? 0xa : r0);
L_40bf7c:
    r0 = 0;
    goto L_40bf68;
L_40bf84:
    r1 = 0;
    r0 = 1;
L_40bf8c:
    *G<u8>(r4 + 0x20) = r1;
    goto L_40bf68;
L_40bf94:
    t36 = (u32)sub_40AF58(r4 + 0x18, r4 + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t36;
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 != 1) goto L_40bcd8;
L_40bfac:
    r0 = 0x15;
    goto L_40bfe4;
L_40bfb4:
    t37 = (u32)sub_26A9B4(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t37;
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 != 1) goto L_40bcd8;
    t39 = *G<u8>(*G<u32>(r4 + 0x18) + 0x3af1);
    r0 = t39;
    if (t39 == 0) goto L_40bfac;
L_40bfe0:
    r0 = 6;
L_40bfe4:
    *G<u8>(r4) = r0;
    return r0;
L_40bfec:
    t40 = (u32)sub_26A8A0(r4 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t41 = xr.r1;
    *G<u8>(r4 + 0x1c) = t40;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 1) goto L_40bfac;
    return r0;
L_40c004:
    t43 = (u32)sub_40A40C(r4 + 0x18, *G<u32>(r4 + 4), r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t43;
    r1 = 0;
    r0 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 1) goto L_40bfac;
    return r0;
L_40c020:
    t44 = *G<u32>(r4 + 8);
    t45 = *G<u32>(r4 + 0x20);
    t47 = (u32)sub_26A7B8(r4 + 0x18, t44, t45, *G<u32>(r4 + 0x24), f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t47;
    r14 = 0;
    if (t47 == 1) goto L_40bfac;
    return r0;
L_40c040:
    t49 = *G<u32>(*G<u32>(r4 + 0x18) + 0x39b4);
    t50 = *G<u32>(r4 + 0x20);
    t52 = (u32)sub_26A7B8(r4 + 0x18, t49, t50, *G<u32>(r4 + 0x24), f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t52;
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 == 1) goto L_40bfac;
    return r0;
L_40c06c:
    t53 = (u32)sub_40B3A4(r4 + 0x18, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x1c) = t53;
    r0 = ((t53 == 1) ? 0x16 : t53);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 == 1) goto L_40bfe4;
    return r0;
}

// 0x40bcd8: machine-generated draft
GFUNC(0x40bcd8, u32, sub_40BCD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x40bd88: machine-generated draft
GFUNC(0x40bd88, u32, sub_40BD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    r0 = 9;
    goto L_40bfe4;
L_40bfe4:
    *G<u8>(r4) = r0;
    return r0;
}

// 0x40bda8: machine-generated draft
// not decompiled yet: sub_40BD88
GFUNC(0x40bda8, u32, sub_40BDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t2{};
    t2 = *G<u8>(*G<u32>(r4 + 0x18) + 0x3f0a);
    *G<u8>(r4 + 0x1c) = ((t2 != 0) ? 1 : t2);
    if (((t2 != 0) ? 1 : t2) == 1) return sub_40BD88();
    r0 = ((t2 != 0) ? 1 : t2);
    return r0;
}

// 0x40bdcc: machine-generated draft
// not decompiled yet: sub_40A1FC, sub_40BD88
GFUNC(0x40bdcc, u32, sub_40BDCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_40A1FC(r4 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t1;
    if (t1 == 1) return sub_40BD88();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    return r0;
}

// 0x40bde4: machine-generated draft
// not decompiled yet: sub_26A9B4, sub_40BCD8, sub_40BD88
GFUNC(0x40bde4, u32, sub_40BDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = (u32)sub_26A9B4(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t1;
    if (t1 != 1) return sub_40BCD8(t1);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t3 = *G<u8>(*G<u32>(r4 + 0x18) + 0x3af1);
    r0 = t3;
    if (t3 == 0) {
        return sub_40BD88();
    }
    *G<u8>(r4) = 6;
    return 6;
}

// 0x40bed4: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_2C5810, sub_36E8BC
GFUNC(0x40bed4, u32, sub_40BED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_40bf58{};
    t1 = *G<u32>(r4 + 0x18);
    t2 = *G<u8>(t1 + 0x50);
    r0 = t2;
    r5 = r4;
    r4 = t1 + 0x30;
    if (t2 == 0) {
        *G<u8>(r4 + 0x12) = 0;
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = 0;
        *G<u8>(r4 + 0x20) = 1;
        r6 = 0;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x1c);
    r0 = t5;
    r6 = r4 + 4;
    if (t5 != 0) {
        if (r0 != 1) goto L_40bf84;
    } else {
        t7 = (u32)sub_36E8BC(*G<u32>(0x4ec3ec), 0, 0, r3);
        t8 = xr.r1;
        *G<u8>(r6 + 0x18) = 1;
        r0 = 1;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_40bf7c;
    }
    t9 = (u32)sub_26AEDC(r6, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_40bf84;
    if (r0 == 1) goto L_40bf7c;
    cnd_40bf58 = r0 == 2;
    r1 = ((r0 == 2) ? 0 : r1);
    r0 = 2;
    if (cnd_40bf58) goto L_40bf8c;
L_40bf68:
    *G<u8>(r5 + 0x1c) = r0;
    if (r0 == 1) { *G<u8>(r5) = ((r0 == 1) ? 0xa : r0); }
    return ((r0 == 1) ? 0xa : r0);
L_40bf7c:
    r0 = 0;
    goto L_40bf68;
L_40bf84:
    r1 = 0;
    r0 = 1;
L_40bf8c:
    *G<u8>(r4 + 0x20) = r1;
    goto L_40bf68;
}

// 0x40bfac: machine-generated draft
GFUNC(0x40bfac, u32, sub_40BFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    r0 = 0x15;
    goto L_40bfe4;
L_40bfe4:
    *G<u8>(r4) = r0;
    return r0;
}

// 0x40bfe4: machine-generated draft
GFUNC(0x40bfe4, u32, sub_40BFE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4) = r0;
    return r0;
}

// 0x40bfec: machine-generated draft
// not decompiled yet: sub_26A8A0, sub_40BFAC
GFUNC(0x40bfec, u32, sub_40BFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_26A8A0(r4 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    *G<u8>(r4 + 0x1c) = t1;
    if (t1 == 1) return sub_40BFAC();
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    return r0;
}

// 0x40c004: machine-generated draft
// not decompiled yet: sub_40A40C, sub_40BFAC
GFUNC(0x40c004, u32, sub_40C004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_40A40C(r4 + 0x18, *G<u32>(r4 + 4), r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t2;
    if (t2 == 1) return sub_40BFAC();
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    return r0;
}

// 0x40c020: machine-generated draft
// not decompiled yet: sub_26A7B8, sub_40BFAC
GFUNC(0x40c020, u32, sub_40C020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r4 + 8);
    t2 = *G<u32>(r4 + 0x20);
    t4 = (u32)sub_26A7B8(r4 + 0x18, t1, t2, *G<u32>(r4 + 0x24), f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t4;
    if (t4 == 1) return sub_40BFAC();
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t4;
    r14 = 0;
    return r0;
}

// 0x40c040: machine-generated draft
// not decompiled yet: sub_26A7B8, sub_40BFAC
GFUNC(0x40c040, u32, sub_40C040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t5{};
    t2 = *G<u32>(*G<u32>(r4 + 0x18) + 0x39b4);
    t3 = *G<u32>(r4 + 0x20);
    t5 = (u32)sub_26A7B8(r4 + 0x18, t2, t3, *G<u32>(r4 + 0x24), f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x1c) = t5;
    if (t5 == 1) return sub_40BFAC();
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    return r0;
}

// 0x40c06c: machine-generated draft
// not decompiled yet: sub_40B3A4, sub_40BFE4
GFUNC(0x40c06c, u32, sub_40C06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_40B3A4(r4 + 0x18, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x1c) = t1;
    if (t1 == 1) return sub_40BFE4(((t1 == 1) ? 0x16 : t1));
    r0 = ((t1 == 1) ? 0x16 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    return r0;
}

// 0x40c090: machine-generated draft
GFUNC(0x40c090, u32, sub_40C090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x28) = 0;
    return r0;
}

// 0x40c0b8: machine-generated draft
GFUNC(0x40c0b8, u32, sub_40C0B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(r0 + 0x388);
}

// 0x40c0c4: machine-generated draft
GFUNC(0x40c0c4, u32, sub_40C0C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xb8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x40c0d4: machine-generated draft
EXTRA_RESULTS(0x40c0d4, 2)
GFUNC(0x40c0d4, u32, sub_40C0D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t15{};
    t1 = *G<u32>(r0 + 0x60);
    r5 = r1;
    r4 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x5c);
        r4 = t2;
        r6 = 0x54d850;
        r7 = 0;
        if (t2 != 0) {
            t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
            t18 = xr.r1;
            r0 = t5;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_40c10c:
            if (r0 == r6) goto L_40c124;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_40c10c;
        }
        r4 = r7;
    }
L_40c124:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r0);
        r1 = 0x40000092 & ~t8;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t8) != 0) ? 0 : r0);
    }
    if (r0 != 0) {
        t9 = *G<u32>(r4 + 0x220);
        t12 = vcall(t9, 8, *G<u32>(*G<u32>(t9) + 0x20), r2, r3);
        t13 = *G<u32>(t12 + 4);
        t15 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t12 + 8) - t13);
        t16 = (((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) > (s32)r5) ? (r5 + (r5 << 1)) : ((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)));
        t17 = (((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) > (s32)r5) ? ((((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) <= (s32)r5) ? 0 : t13) + (t16 << 4)) : (((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) <= (s32)r5) ? 0 : t13));
        r0 = t17;
        r1 = t16;
        r2 = (u32)((s32)(u32)(t15 >> 32) >> 3);
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x40c194: machine-generated draft
// not decompiled yet: sub_1E2FB4
GFUNC(0x40c194, u32, sub_40C194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E2FB4(*G<u32>(0x540ae0) + 8, r0, r1);
}

// 0x40c1b0: machine-generated draft
EXTRA_RESULTS(0x40c1b0, 2)
GFUNC(0x40c1b0, u32, sub_40C1B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    r5 = r1;
    r4 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x5c);
        r4 = t2;
        r6 = 0x54d850;
        r7 = 0;
        if (t2 != 0) {
            t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
            t16 = xr.r1;
            r0 = t5;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_40c1e8:
            if (r0 == r6) goto L_40c200;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_40c1e8;
        }
        r4 = r7;
    }
L_40c200:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r0);
        r1 = 0x40000092 & ~t8;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t8) != 0) ? 0 : r0);
    }
    if (r0 != 0) {
        t9 = *G<u32>(r4 + 0x220);
        t12 = vcall(t9, 4, *G<u32>(*G<u32>(t9) + 0x10), r2, r3);
        t13 = *G<u32>(t12 + 4);
        t14 = *G<u32>(t12 + 8);
        t15 = (((s32)r5 < (s32)(u32)((s32)(t14 - t13) >> 6)) ? ((((s32)r5 >= (s32)(u32)((s32)(t14 - t13) >> 6)) ? 0 : t13) + (r5 << 6)) : (((s32)r5 >= (s32)(u32)((s32)(t14 - t13) >> 6)) ? 0 : t13));
        r0 = t15;
        r1 = t14 - t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x40c254: machine-generated draft
GFUNC(0x40c254, u32, sub_40C254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<float>(t1 + 0x4c);
    t3 = *G<float>(t1 + 0x50);
    t4 = *G<float>(t1 + 0x54);
    t5 = *G<float>(t1 + 0x58);
    t6 = *G<float>(t1 + 0x5c);
    t7 = *G<float>(t1 + 0x60);
    t8 = *G<float>(t1 + 0x64);
    t9 = *G<float>(t1 + 0x68);
    *G<float>(r1) = t2;
    *G<float>(r1 + 4) = t3;
    *G<float>(r1 + 8) = t4;
    *G<float>(r1 + 0xc) = t5;
    *G<float>(r1 + 0x10) = t6;
    *G<float>(r1 + 0x14) = t7;
    *G<float>(r1 + 0x18) = t8;
    *G<float>(r1 + 0x1c) = t9;
    t10 = *G<float>(t1 + 0x6c);
    t11 = *G<float>(t1 + 0x70);
    t12 = *G<float>(t1 + 0x74);
    t13 = *G<float>(t1 + 0x78);
    *G<float>(r1 + 0x20) = t10;
    *G<float>(r1 + 0x24) = t11;
    *G<float>(r1 + 0x28) = t12;
    *G<float>(r1 + 0x2c) = t13;
    return 1;
}

// 0x40c27c: machine-generated draft
// not decompiled yet: sub_318888, sub_3218E8
EXTRA_RESULTS(0x40c27c, 2)
GFUNC(0x40c27c, u32, sub_40C27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40c384{};
    t1 = *G<u32>(r0 + 0x60);
    r8 = r1;
    r7 = r2;
    r4 = t1;
    r9 = 0;
    if (t1 != 0) goto L_40c2c8;
    t2 = *G<u32>(r0 + 0x5c);
    r4 = t2;
    r5 = 0x54d850;
    if (t2 == 0) goto L_40c394;
    t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
    t20 = xr.r1;
    r0 = t5;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40c2b8:
    if (r0 != r5) goto L_40c310;
    if (r4 == 0) goto L_40c394;
L_40c2c8:
    t6 = *G<u32>(r4 + 8);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r0);
        r1 = 0x40000092 & ~t7;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t7) != 0) ? 0 : r0);
    }
    if (r0 == 0) goto L_40c398;
    t8 = *G<u32>(r0 + 0xe0);
    t9 = *G<u32>(((t8 != 0) ? (t8 + (r0 + 0xe0)) : ((t8 == 0) ? r9 : r6)) + 0x18);
    r1 = t8;
    r4 = 0;
    r6 = ((t8 != 0) ? (t8 + (r0 + 0xe0)) : ((t8 == 0) ? r9 : r6));
    r0 = t9;
    if ((s32)t9 > (s32)0) goto L_40c320;
    goto L_40c394;
L_40c310:
    t10 = *G<u32>(r0);
    r0 = t10;
    if (t10 != 0) goto L_40c2b8;
    goto L_40c394;
L_40c320:
    t11 = *G<u32>(r6 + 0x1c);
    t12 = ((t11 == 0) ? r9 : ((t11 != 0) ? ((r6 + 0x1c) + t11) : (r6 + 0x1c)));
    r1 = t11;
    r0 = t12;
    r5 = ((t12 == 0) ? 0 : r5);
    if (t12 != 0) {
        t13 = *G<u32>((r0 + (r4 << 4)) + 0x28);
        t14 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + ((r0 + (r4 << 4)) + 0x28)) : r5));
        r0 = (r0 + (r4 << 4)) + 0x28;
        r1 = t13;
        r5 = t14;
    }
    t15 = (u32)sub_3218E8(r8, 0, r2);
    t16 = *G<u32>(r5);
    t17 = (u32)sub_318888(((t16 == 0) ? r9 : ((t16 != 0) ? (t16 + r5) : t16)), r8, t15);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_40c39c;
    t19 = *G<u32>(r6 + 0x18);
    cnd_40c384 = (s32)t19 > (s32)(r4 + 1);
    r0 = t19;
    r4 = r4 + 1;
    if (cnd_40c384) goto L_40c320;
L_40c394:
    r0 = 0;
L_40c398:
    return (xr.r1 = r1, r0);
L_40c39c:
    *G<u16>(r7) = r4;
    return (xr.r1 = r1, 1);
}

// 0x40c3b0: machine-generated draft
GFUNC(0x40c3b0, u32, sub_40C3B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 0x25) { t1 = *G<u32>(r0 + 4); }
    if (r1 < 0x25) { t2 = (u32)(s32)*G<s8>(((r1 >= 0x25) ? 0 : ((r1 < 0x25) ? t1 : r0)) + r1); }
    return ((r1 < 0x25) ? t2 : ((r1 >= 0x25) ? 0 : ((r1 < 0x25) ? t1 : r0)));
}

// 0x40c3c4: machine-generated draft
GFUNC(0x40c3c4, u32, sub_40C3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_40c428{}, cnd_40c45c{};
    if (r1 >= 0xc) return ((r1 >= 0xc) ? 0 : r0);
    r0 = ((r1 >= 0xc) ? 0 : r0);
    t1 = *G<u32>(r0);
    r0 = 0;
    r4 = t1 + (r1 << 4);
    if (r2 == 0) goto L_40c420;
    t2 = *G<u32>(r4 + 8);
    r12 = t2;
    r6 = 1;
    r1 = ((t2 == 0) ? 0 : r1);
    if (t2 == 0) goto L_40c434;
    if ((s32)(r12 & 1) > (s32)0) { t3 = *G<u32>(r4 + 4); }
    r1 = r12 & 1;
    r5 = (((s32)(r12 & 1) > (s32)0) ? t3 : r5);
    r3 = 0;
    if ((s32)(r12 & 1) <= (s32)0) goto L_40c434;
L_40c410:
    t4 = *G<u8>(r5 + r3);
    r7 = t4;
    if (t4 != r2) goto L_40c428;
L_40c41c:
    r0 = r6;
L_40c420:
    return r0;
L_40c428:
    cnd_40c428 = (s32)r1 > (s32)(r3 + 1);
    r3 = r3 + 1;
    if (cnd_40c428) goto L_40c410;
L_40c434:
    if (r12 > r1) { t5 = *G<u32>(r4 + 4); }
    r3 = ((r12 > r1) ? t5 : r3);
    if (r12 <= r1) goto L_40c420;
L_40c440:
    t6 = *G<u8>(r3 + r1);
    r4 = t6;
    if (t6 == r2) goto L_40c41c;
    t7 = *G<u8>(r3 + (r1 + 1));
    r4 = t7;
    if (t7 == r2) goto L_40c41c;
    cnd_40c45c = r12 > (r1 + 2);
    r1 = r1 + 2;
    if (cnd_40c45c) goto L_40c440;
    return r0;
}

// 0x40c3d4: machine-generated draft
GFUNC(0x40c3d4, u32, sub_40C3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_40c428{}, cnd_40c45c{};
    t1 = *G<u32>(r0);
    r0 = 0;
    r4 = t1 + (r1 << 4);
    if (r2 == 0) goto L_40c420;
    t2 = *G<u32>(r4 + 8);
    r12 = t2;
    r6 = 1;
    r1 = ((t2 == 0) ? 0 : r1);
    if (t2 == 0) goto L_40c434;
    if ((s32)(r12 & 1) > (s32)0) { t3 = *G<u32>(r4 + 4); }
    r1 = r12 & 1;
    r5 = (((s32)(r12 & 1) > (s32)0) ? t3 : r5);
    r3 = 0;
    if ((s32)(r12 & 1) <= (s32)0) goto L_40c434;
L_40c410:
    t4 = *G<u8>(r5 + r3);
    r7 = t4;
    if (t4 != r2) goto L_40c428;
L_40c41c:
    r0 = r6;
L_40c420:
    return r0;
L_40c428:
    cnd_40c428 = (s32)r1 > (s32)(r3 + 1);
    r3 = r3 + 1;
    if (cnd_40c428) goto L_40c410;
L_40c434:
    if (r12 > r1) { t5 = *G<u32>(r4 + 4); }
    r3 = ((r12 > r1) ? t5 : r3);
    if (r12 <= r1) goto L_40c420;
L_40c440:
    t6 = *G<u8>(r3 + r1);
    r4 = t6;
    if (t6 == r2) goto L_40c41c;
    t7 = *G<u8>(r3 + (r1 + 1));
    r4 = t7;
    if (t7 == r2) goto L_40c41c;
    cnd_40c45c = r12 > (r1 + 2);
    r1 = r1 + 2;
    if (cnd_40c45c) goto L_40c440;
    return r0;
}

// 0x40c470: machine-generated draft
GFUNC(0x40c470, u32, sub_40C470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40c478: machine-generated draft
GFUNC(0x40c478, u32, sub_40C478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x12ec);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    return ((t3 != t2) ? 0 : ((t3 == t2) ? 1 : t2)) ^ 1;
}

// 0x40c498: machine-generated draft
GFUNC(0x40c498, u32, sub_40C498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u16>(*G<u32>(r0) + 0x50);
    return ((t2 != 0x28) ? 0 : ((t2 == 0x28) ? 1 : t2));
}

// 0x40c4b0: machine-generated draft
GFUNC(0x40c4b0, float, sub_40C4B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(r0 + 0x20) * 0.06000000238418579f;
}

// 0x40c4c4: machine-generated draft
// not decompiled yet: sub_2EB39C, sub_31B9F4
GFUNC(0x40c4c4, u32, sub_40C4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t13{}, t2{}, t7{};
    float t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_40c4c4{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = ((0 != 0) ? ((f0 * 500.0f) * ((0 != 0) ? 3.0f : f0)) : (f0 * 500.0f));
    t2 = (u32)sub_2EB39C(fr + 0x30);
    t3 = *G<float>(fr + 0x30);
    t4 = *G<float>(fr + 0x34);
    *G<float>(fr + 0xc) = -((t1 * 0.5f) * t4);
    *G<float>(fr + 4) = t3 * (t1 * 0.5f);
    *G<float>(fr + 8) = 0.0f;
    t5 = fselect(((t3 * (t1 * 0.5f)) > (t1 * 0.5f)), (t1 * 0.5f), (t3 * (t1 * 0.5f)));
    *G<float>(fr + 4) = t5;
    t6 = fselect(!(-((t1 * 0.5f) * t4) > (t1 * 0.5f)), -((t1 * 0.5f) * t4), (t1 * 0.5f));
    *G<float>(fr + 0xc) = t6;
    cnd_40c4c4 = r2 == 0;
    r5 = r0;
    f1 = -((t1 * 0.5f) * t4);
    r4 = r1;
    f16 = t1;
    r6 = r2;
    f0 = t6;
    r3 = 0;
    r14 = 0;
    f2 = t5;
    f3 = 0.0f;
    r0 = fr + 4;
    r1 = 0;
    r2 = 0;
    if (!(cnd_40c4c4)) {
        *G<float>(fr + 0x28) = f0 * 0.009999999776482582f;
        *G<float>(fr + 0x20) = f2 * 0.009999999776482582f;
        *G<float>(fr + 0x24) = f3;
        t7 = (u32)sub_31B9F4(r4 + 0xd0, fr + 0x20, fr + 0x14);
        *G<u32>(fr + 4) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x18);
        t10 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0xc) = t10;
        r3 = fr + 0x20;
        r2 = fr + 0x14;
        r0 = t10;
        f2 = f2 * 0.009999999776482582f;
        r1 = fr + 0x20;
        r14 = 0;
    }
    t13 = (u32)sub_31B9F4(*G<u32>(*G<u32>(r4) + 0x10) + 0x14, fr + 4, r5);
    return t13;
}

// 0x40c5c4: machine-generated draft
GFUNC(0x40c5c4, u32, sub_40C5C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t5{}, t6{}, t7{}, t8{};
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_40c70c{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 8);
    t3 = *G<float>(r2);
    t4 = *G<float>(r2 + 8);
    f0 = u2f(ftos((t1 * 0.009999999776482582f)));
    f2 = u2f(ftos((t3 * 0.009999999776482582f)));
    f4 = t2 * 0.009999999776482582f;
    f3 = u2f(ftos((t2 * 0.009999999776482582f)));
    f1 = u2f(ftos((t4 * 0.009999999776482582f)));
    f5 = t3 * 0.009999999776482582f;
    r2 = ftos((t1 * 0.009999999776482582f));
    r1 = ftos((t2 * 0.009999999776482582f));
    r4 = ftos((t3 * 0.009999999776482582f));
    r5 = ftos((t4 * 0.009999999776482582f));
    if (ftos((t1 * 0.009999999776482582f)) < 0xc8) {
        if ((s32)r1 >= (s32)0) {
            if ((s32)r1 < (s32)0x96) {
                if ((s32)r4 >= (s32)0) {
                    if ((s32)r4 < (s32)0xc8) {
                        if ((s32)r5 >= (s32)0) {
                            if ((s32)r5 < (s32)0x96) {
                                r3 = r4 - r2;
                                r9 = (((s32)(r4 - r2) > (s32)0) ? 1 : (((s32)(r4 - r2) < (s32)0) ? 0xffffffff : 0));
                                r11 = 0;
                                r12 = r5 - r1;
                                if ((r4 - r2) != 0) {
                                    f0 = u2f(ftos(fabsf((float)(s32)r3)));
                                    r3 = ftos(fabsf((float)(s32)r3));
                                }
                                r11 = (((s32)r12 > (s32)0) ? 1 : (((s32)r12 < (s32)0) ? 0xffffffff : r11));
                                if (r12 != 0) {
                                    f0 = u2f(ftos(fabsf((float)(s32)r12)));
                                    r12 = ftos(fabsf((float)(s32)r12));
                                }
                                r7 = 0;
                                r10 = r3 + r12;
                                r14 = (((s32)(r3 + r12) > (s32)0) ? 0xffff : r14);
                                if ((s32)(r3 + r12) > (s32)0) {
                                L_40c6b0:
                                    if (r3 != 0) {
                                        t5 = r0 + (((r2 + r9) + (((r1 + (r1 << 3)) + (r1 << 4)) << 3)) << 1);
                                        t6 = *G<u16>(t5);
                                        r8 = t6;
                                        r6 = r2 + r9;
                                        r3 = ((t6 != r14) ? (r3 - 1) : r3);
                                        r2 = ((t6 != r14) ? (r2 + r9) : r2);
                                        if (t6 != r14) goto L_40c70c;
                                    }
                                    if (r12 == 0) goto L_40c728;
                                    t7 = r2 + ((((r1 + r11) + ((r1 + r11) << 3)) + ((r1 + r11) << 4)) << 3);
                                    t8 = *G<u16>(r0 + (t7 << 1));
                                    r1 = r1 + r11;
                                    r6 = t8;
                                    r12 = ((t8 != r14) ? (r12 - 1) : r12);
                                    if (t8 == r14) goto L_40c728;
                                L_40c70c:
                                    cnd_40c70c = (s32)(r7 + 1) < (s32)r10;
                                    r7 = r7 + 1;
                                    if (cnd_40c70c) goto L_40c6b0;
                                }
                                r0 = (((r2 == r4) && (r1 == r5)) ? 1 : r0);
                                if ((r2 == r4) && (r1 == r5)) goto L_40c72c;
                            }
                        }
                    }
                }
            }
        }
    }
L_40c728:
    r0 = 0;
L_40c72c:
    return r0;
}

// 0x40c738: machine-generated draft
// not decompiled yet: sub_27C988, sub_309A20, sub_41E68C
GFUNC(0x40c738, u32, sub_40C738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t2{}, t3{};
    bool cnd_40c900{}, cnd_40c950{}, cnd_40c98c{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_41E68C(fr + 0x70);
    t2 = subf_31ECA0(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t3 = subf_30E9EC(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f);
    *G<float>(fr + 0x6c) = t3;
    *G<float>(fr + 0x64) = t2;
    *G<float>(fr + 0x68) = 0.0f;
    t4 = (u32)sub_27C988(r0, r2, fr + 0x64);
    r6 = r0;
    r4 = r1;
    r5 = r2;
    f16 = t2;
    r14 = 0;
    f18 = f0 * 40.7436637878418f;
    f17 = 0.0f;
    r3 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(r0 + 3);
        t6 = *G<u32>(0x4ec440);
        t8 = *G<u32>(*G<u32>(t6 + 0x624));
        if (t8 > (t5 & 0x7f)) { *G<u32>(t6 + 0x62c) = t5 & 0x7f; }
        if (t8 > (t5 & 0x7f)) { *G<u8>(t6 + 0x634) = 1; }
        t9 = (u32)sub_309A20(t6 + 0x620, ((t8 <= (t5 & 0x7f)) ? 0xffffffff : (t5 & 0x7f)));
        *G<u32>(t6 + 0x630) = t9;
        t11 = *G<u16>(t9 + 0xc);
        r10 = 0x4ec440;
        r0 = t9;
        r9 = 1;
        r1 = t11;
        r5 = t6 + 0x620;
        r2 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u8>((fr + 0x70) + (u32)((s32)r1 >> 3));
            *G<u8>((fr + 0x70) + (u32)((s32)r1 >> 3)) = t12 | lslr(r9, (r1 & 7));
            t13 = *G<u16>(r0 + 0x10);
            r2 = fr + 0x70;
            r12 = t12;
            r3 = t12 | lslr(r9, (r1 & 7));
            r1 = t13;
            if (t13 != 0) {
                t14 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t14 | lslr(r9, (r1 & 7));
                t15 = *G<u16>(r0 + 0x14);
                r12 = t14;
                r3 = t14 | lslr(r9, (r1 & 7));
                r1 = t15;
                if (t15 != 0) {
                    t16 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                    *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t16 | lslr(r9, (r1 & 7));
                    t17 = *G<u16>(r0 + 0x18);
                    r12 = t16;
                    r3 = t16 | lslr(r9, (r1 & 7));
                    r1 = t17;
                    if (t17 != 0) {
                        t18 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                        *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t18 | lslr(r9, (r1 & 7));
                        t19 = *G<u16>(r0 + 0x1c);
                        r12 = t18;
                        r3 = t18 | lslr(r9, (r1 & 7));
                        r0 = t19;
                        if (t19 != 0) {
                            t20 = *G<u8>(r2 + (u32)((s32)r0 >> 3));
                            *G<u8>(r2 + (u32)((s32)r0 >> 3)) = t20 | lslr(r9, (r0 & 7));
                            r3 = t20;
                            r1 = t20 | lslr(r9, (r0 & 7));
                        }
                    }
                }
            }
        }
        *G<u32>(fr + 0x78) = 0;
        r0 = 0;
        r5 = 0;
        r7 = fr + 0x78;
        r8 = fr + 0;
    L_40c884:
        t21 = *G<u8>((fr + 0x70) + (u32)((s32)r5 >> 3));
        r0 = lsrr(t21, (r5 & 7));
        r1 = r5 & 7;
        if ((lsrr(t21, (r5 & 7)) & 1) != 0) {
            t22 = *G<u32>(r10);
            t24 = *G<u32>(*G<u32>(t22 + 0x5ec));
            if (t24 > r5) { *G<u32>(t22 + 0x5f4) = r5; }
            if (t24 > r5) { *G<u8>(t22 + 0x5fc) = r9; }
            t25 = (u32)sub_309A20(t22 + 0x5e8, ((t24 <= r5) ? 0xffffffff : r5));
            *G<u32>(t22 + 0x5f8) = t25;
            t27 = *G<u32>(t25 + 0xc);
            r0 = t25;
            r1 = t27;
            r6 = t22 + 0x5e8;
            r2 = 0;
            r14 = 0;
            if ((t27 & 0x80000) != 0) {
                t28 = *G<u16>(r0 + 0x10);
                t29 = *G<u8>(r7 + ((r1 << 0x14) >> 0x1e));
                *G<u8>(t29 + ((((r1 << 0x14) >> 0x1e) + (((r1 << 0x14) >> 0x1e) << 5)) + r8)) = t28;
                *G<u8>(r7 + ((r1 << 0x14) >> 0x1e)) = t29 + 1;
                r2 = t28;
                r0 = (r1 << 0x14) >> 0x1e;
                r12 = (((r1 << 0x14) >> 0x1e) + (((r1 << 0x14) >> 0x1e) << 5)) + r8;
                r3 = t29 + 1;
                r1 = t29;
            }
        }
        cnd_40c900 = (s32)(r5 + 1) < (s32)0x21;
        r5 = r5 + 1;
        if (cnd_40c900) goto L_40c884;
        r0 = 0;
        r5 = 0;
    L_40c914:
        t30 = *G<u8>(r7 + r5);
        r9 = t30;
        if ((s32)t30 > (s32)0) {
            r1 = ((r5 + (r5 << 5)) + r8) - 1;
            r3 = 0;
            if ((r9 & 1) != 0) {
                t31 = *G<u8>(r1 + 1);
                *G<u16>(r4 + (r0 << 1)) = t31;
                r2 = t31;
                r1 = r1 + 1;
                r12 = r4 + (r0 << 1);
                r3 = 1;
            }
            r2 = r9 >> 1;
            if ((r9 >> 1) != 0) {
            L_40c950:
                *G<u16>(r4 + (((r0 + r3) & 0xff) << 1)) = *G<u8>(r1 + 1);
                t33 = *G<u8>(r1 + 2);
                *G<u16>(r4 + ((((r0 + r3) + 1) & 0xff) << 1)) = t33;
                cnd_40c950 = r2 != 1;
                r12 = r4 + ((((r0 + r3) + 1) & 0xff) << 1);
                r10 = r4 + (((r0 + r3) & 0xff) << 1);
                r6 = t33;
                r1 = r1 + 2;
                r2 = r2 - 1;
                r3 = r3 + 2;
                if (cnd_40c950) goto L_40c950;
            }
            r0 = (r0 + r9) & 0xff;
        }
        cnd_40c98c = (s32)(r5 + 1) < (s32)3;
        r5 = r5 + 1;
        if (cnd_40c98c) goto L_40c914;
    }
    return r0;
}

// 0x40c914: machine-generated draft
GFUNC(0x40c914, u32, sub_40C914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t2{}, t4{};
    bool cnd_40c950{}, cnd_40c98c{};
L_40c914:
    t1 = *G<u8>(r7 + r5);
    r9 = t1;
    if ((s32)t1 > (s32)0) {
        r1 = ((r5 + (r5 << 5)) + r8) - 1;
        r3 = 0;
        if ((r9 & 1) != 0) {
            t2 = *G<u8>(r1 + 1);
            *G<u16>(r4 + (r0 << 1)) = t2;
            r2 = t2;
            r1 = r1 + 1;
            r12 = r4 + (r0 << 1);
            r3 = 1;
        }
        r2 = r9 >> 1;
        if ((r9 >> 1) != 0) {
        L_40c950:
            *G<u16>(r4 + (((r0 + r3) & 0xff) << 1)) = *G<u8>(r1 + 1);
            t4 = *G<u8>(r1 + 2);
            *G<u16>(r4 + ((((r0 + r3) + 1) & 0xff) << 1)) = t4;
            cnd_40c950 = r2 != 1;
            r12 = r4 + ((((r0 + r3) + 1) & 0xff) << 1);
            r10 = r4 + (((r0 + r3) & 0xff) << 1);
            r6 = t4;
            r1 = r1 + 2;
            r2 = r2 - 1;
            r3 = r3 + 2;
            if (cnd_40c950) goto L_40c950;
        }
        r0 = (r0 + r9) & 0xff;
    }
    cnd_40c98c = (s32)(r5 + 1) < (s32)3;
    r5 = r5 + 1;
    if (cnd_40c98c) goto L_40c914;
    return r0;
}

// 0x40c950: machine-generated draft
// not decompiled yet: sub_40C914
GFUNC(0x40c950, u32, sub_40C950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r9{}, r10{}, r12{};
    u32 t2{};
    bool cnd_40c950{};
L_40c950:
    *G<u16>(r4 + (((r0 + r3) & 0xff) << 1)) = *G<u8>(r1 + 1);
    t2 = *G<u8>(r1 + 2);
    *G<u16>(r4 + ((((r0 + r3) + 1) & 0xff) << 1)) = t2;
    cnd_40c950 = r2 != 1;
    r12 = r4 + ((((r0 + r3) + 1) & 0xff) << 1);
    r10 = r4 + (((r0 + r3) & 0xff) << 1);
    r6 = t2;
    r1 = r1 + 2;
    r2 = r2 - 1;
    r3 = r3 + 2;
    if (cnd_40c950) goto L_40c950;
    if ((s32)(r5 + 1) < (s32)3) return sub_40C914((r0 + r9) & 0xff);
    r0 = (r0 + r9) & 0xff;
    r5 = r5 + 1;
    return r0;
}

// 0x40c978: machine-generated draft
// not decompiled yet: sub_40C914, sub_40C950
GFUNC(0x40c978, u32, sub_40C978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r9{}, r12{};
    bool fc_40c978_ne{};
    *G<u16>(r12) = r6;
    if (fc_40c978_ne) return sub_40C950(r0, r1, r2, r3 + 2);
    r3 = r3 + 2;
    if ((s32)(r5 + 1) < (s32)3) return sub_40C914((r0 + r9) & 0xff);
    r0 = (r0 + r9) & 0xff;
    r5 = r5 + 1;
    return r0;
}

// 0x40c9b0: machine-generated draft
// not decompiled yet: sub_308EA4
EXTRA_RESULTS(0x40c9b0, 2)
GFUNC(0x40c9b0, u32, sub_40C9B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_40ca0c{};
    t1 = (u32)sub_308EA4(0x1b, 2);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u16>(0xf1ec + r4);
        t4 = ((t3 > 0) ? (((t3 > 0) ? (r4 + 0xf000) : r2) + 0x1f0) : ((t3 > 0) ? (r4 + 0xf000) : r2));
        t5 = ((t3 > 0) ? (((t3 > 0) ? (r4 + 0xf000) : r3) + 0x1e4) : ((t3 > 0) ? (r4 + 0xf000) : r3));
        r0 = 0;
        r12 = t3;
        r2 = t4;
        r3 = t5;
        if (t3 > 0) {
        L_40c9f0:
            t8 = *G<u32>(*G<u32>((r2 + (*G<u8>(r3 + r0) << 5)) + 0x18) + 0xc);
            r1 = (t8 & 0x100000) >> 0x14;
            if (((t8 & 0x100000) >> 0x14) != 0) goto L_40ca30;
            cnd_40ca0c = r12 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_40ca0c) goto L_40c9f0;
        }
        t9 = *G<u32>(0xf2e8 + r4);
        r0 = (((s32)t9 <= (s32)0x3727c5ac) ? 1 : t9);
        r1 = 0x3727c5ac;
        if ((s32)t9 <= (s32)0x3727c5ac) goto L_40ca34;
    }
L_40ca30:
    r0 = 0;
L_40ca34:
    return (xr.r1 = r1, r0);
}

// 0x40ca44: machine-generated draft
GFUNC(0x40ca44, u32, sub_40CA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t4{};
    bool cnd_40ca68{};
    t1 = *G<u16>(0xf1ec + r0);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xf000) : r4) + 0x1e4) : ((t1 > 0) ? (r0 + 0xf000) : r4));
    r3 = 0xf1ec;
    r2 = 0;
    r1 = 0;
    r12 = t1;
    r4 = t2;
    if (t1 > 0) {
    L_40ca68:
        t4 = *G<u8>((r0 + (*G<u8>(r4 + r1) << 5)) + 0xf1f0);
        cnd_40ca68 = r12 > (r1 + 1);
        r3 = t4;
        r1 = r1 + 1;
        r2 = (r2 + 0) + ((t4 >= 5) ? 1 : 0);
        if (cnd_40ca68) goto L_40ca68;
    }
    return r2;
}

// 0x40caa0: machine-generated draft
// not decompiled yet: sub_2F1C54
GFUNC(0x40caa0, u32, sub_40CAA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40cb8c{}, cnd_40cbac{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x496dc0);
    t2 = *G<u32>(0x496dc4);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    t3 = (u32)sub_2F1C54(4);
    r4 = r1;
    r6 = r0;
    r5 = r2;
    r7 = r3;
    r12 = t3;
    r14 = 0;
    r9 = 0xffff;
    r10 = fr + 0;
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
L_40cadc:
    t4 = (r0 + r12) - (((r0 + r12) + ((u32)((s32)(r0 + r12) >> 0x1f) >> 0x1e)) & 0xfffffffc);
    t5 = (u32)(s32)*G<s8>(r10 + (t4 << 1));
    t6 = (u32)(s32)*G<s8>((r10 + (t4 << 1)) + 1);
    r1 = r5 + t6;
    r2 = r4 + t5;
    r8 = t5;
    r3 = t6;
    if ((r4 + t5) < 0xc8) {
        if ((s32)r1 >= (s32)0) {
            if ((s32)r1 < (s32)0x96) {
                t7 = r6 + ((r2 + (((r1 + (r1 << 3)) + (r1 << 4)) << 3)) << 1);
                t8 = *G<u16>(t7);
                r11 = r1 + (r1 << 3);
                r2 = t8;
                r1 = t7;
                if (t8 != r9) {
                    r10 = r7 + 1;
                    r12 = r6 + 0xea60;
                    r0 = 2;
                    if ((s32)(r7 + 1) > (s32)2) {
                    L_40cb50:
                        r7 = (r8 * r0) + r4;
                        r1 = (r3 * r0) + r5;
                        if (((r8 * r0) + r4) < 0xc8) {
                            if ((s32)r1 >= (s32)0) {
                                if ((s32)r1 < (s32)0x96) {
                                    t9 = r6 + ((r7 + (((r1 + (r1 << 3)) + (r1 << 4)) << 3)) << 1);
                                    t10 = *G<u16>(t9);
                                    r11 = r1 + (r1 << 3);
                                    r1 = t10;
                                    if (t10 != r9) {
                                        cnd_40cb8c = (s32)r10 > (s32)(r0 + 1);
                                        r0 = r0 + 1;
                                        r2 = r1;
                                        if (cnd_40cb8c) goto L_40cb50;
                                    }
                                }
                            }
                        }
                    }
                    return r12 + ((r2 + (r2 << 1)) << 2);
                }
            }
        }
    }
    cnd_40cbac = (s32)(r0 + 1) < (s32)4;
    r0 = r0 + 1;
    if (cnd_40cbac) goto L_40cadc;
    return 0;
}

// 0x40cbcc: machine-generated draft
// not decompiled yet: sub_31F884
GFUNC(0x40cbcc, u32, sub_40CBCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u8>(r0 + 0x4c);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r0 + 0x31);
        r1 = t2;
        if (t2 == 0) goto L_40cc10;
        t4 = *G<u8>(*G<u32>(r0 + 0x14) + 0x34);
        r1 = t4;
        if (t4 == 0) {
            t6 = (u32)sub_31F884(*G<u32>(r0 + 0x10));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_40cc10;
        }
    }
    return 0;
L_40cc10:
    return 1;
}

// 0x40cc18: machine-generated draft
GFUNC(0x40cc18, u32, sub_40CC18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{};
    t1 = *G<float>(r0 + 0x40);
    if (!(t1 > 0.0f)) { t2 = *G<u8>(r0 + 0x4e); }
    t3 = (!(t1 > 0.0f) ? ((!(t1 > 0.0f) ? t2 : r0) != 0) : (t1 != 0.0f));
    t4 = (!(t1 > 0.0f) ? ((!(t1 > 0.0f) ? t2 : r0) == 0) : (t1 == 0.0f));
    t5 = ((t4 != 0) ? 1 : ((t3 != 0) ? 0 : (!(t1 > 0.0f) ? t2 : r0)));
    return t5;
}

// 0x40cc40: machine-generated draft
// not decompiled yet: sub_40C478
GFUNC(0x40cc40, u32, sub_40CC40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_40C478(*G<u32>(0x4ec3a8));
}

// 0x40cc58: machine-generated draft
GFUNC(0x40cc58, u32, sub_40CC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x40cc60: machine-generated draft
GFUNC(0x40cc60, u32, sub_40CC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40cc68: machine-generated draft
GFUNC(0x40cc68, u32, sub_40CC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x17b0) & 0xff;
}

// 0x40cc7c: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_3204C0
GFUNC(0x40cc7c, u32, sub_40CC7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        *G<u32>(fr + 8) = *G<u32>(r0);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t3 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        t6 = ((0xff800000 == (t3 << 0x16)) ? 0 : ((0xff800000 != (t3 << 0x16)) ? 1 : 0xff800000)) ^ 1;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
        r14 = 0;
        r4 = t3;
    }
    return r0 ^ 1;
}

// 0x40ccec: machine-generated draft
GFUNC(0x40ccec, u32, sub_40CCEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 4) & 8) >> 3;
}

// 0x40ccfc: machine-generated draft
GFUNC(0x40ccfc, u32, sub_40CCFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_40cd40{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = 0x173;
    r3 = 0x49ff28;
    r12 = fr + 0;
    r0 = 0;
L_40cd14:
    t1 = *G<u32>(r3 + ((r0 + (r0 << 1)) << 2));
    r2 = r3 + ((r0 + (r0 << 1)) << 2);
    r5 = t1;
    if (t1 == r1) {
        *G<u8>(r12) = 1;
        t2 = *G<u32>(r2);
        t3 = *G<u32>(r2 + 4);
        t4 = *G<u32>(r2 + 8);
        *G<u32>(fr + 4) = t2;
        *G<u32>(fr + 8) = t3;
        *G<u32>(fr + 0xc) = t4;
        r0 = t2;
        r1 = t3;
        r2 = t4;
        r3 = fr + 4;
    } else {
        cnd_40cd40 = r4 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_40cd40) goto L_40cd14;
        *G<u8>(r12) = 0;
        t5 = *G<u32>(r3);
        t6 = *G<u32>(r3 + 4);
        t7 = *G<u32>(r3 + 8);
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = t6;
        *G<u32>(fr + 0xc) = t7;
        r0 = t5;
        r1 = t6;
        r2 = t7;
        r4 = fr + 4;
    }
    t8 = *G<u8>(fr + 0);
    return ((t8 != 0) ? r1 : t8);
}

// 0x40cd80: machine-generated draft
GFUNC(0x40cd80, u32, sub_40CD80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = *G<u32>(*G<u32>(*G<u32>(r0)) + 0x468);
    return ((t3 != 0) ? 1 : t3);
}

// 0x40cd9c: machine-generated draft
GFUNC(0x40cd9c, float, sub_40CD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(r0 + 4) + 4);
}

// 0x40cda8: machine-generated draft
// not decompiled yet: sub_2F2CDC
GFUNC(0x40cda8, u32, sub_40CDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(t1);
    r4 = t1;
    r0 = t2;
    if ((t2 & 2) != 0) {
        *G<u16>(r4) = r0 & 0xfffffffd;
        t3 = (u32)sub_2F2CDC(r4);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 + 0x34;
}

// 0x40cdd4: machine-generated draft
GFUNC(0x40cdd4, float, sub_40CDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(t1 + 0x1c);
    t3 = *G<float>(t1 + 0x28);
    t4 = *G<float>(t1 + 0x20);
    t5 = *G<float>(t1 + 0x2c);
    t6 = *G<float>(t1 + 0x24);
    t7 = *G<float>(t1 + 0x30);
    t8 = (((t2 - t3) * (t2 - t3)) + (t4 - t5) * (t4 - t5)) + (t6 - t7) * (t6 - t7);
    return sqrtf(t8);
}

// 0x40ce10: machine-generated draft
GFUNC(0x40ce10, float, sub_40CE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(r0 + 4) + 0x18);
}

// 0x40ce1c: machine-generated draft
GFUNC(0x40ce1c, float, sub_40CE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(r0 + 4) + 0x14);
}

// 0x40ce28: machine-generated draft
GFUNC(0x40ce28, u32, sub_40CE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x40ce30: machine-generated draft
GFUNC(0x40ce30, u32, sub_40CE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 == 0xa8654391) || (r1 == ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 1 : ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391));
    return (((r1 != 0xa8654391) && (r1 != ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t1);
}

// 0x40ce54: machine-generated draft
// not decompiled yet: sub_30663C, sub_3084E0
GFUNC(0x40ce54, u32, sub_40CE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_40ce8c{};
    t1 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 > 0) ? 0x530640 : r5);
    if (t1 > 0) {
    L_40ce6c:
        t3 = (u32)sub_30663C(*G<u32>(r5) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_40ceac;
        t4 = (u32)sub_3084E0();
        cnd_40ce8c = t4 > ((r4 + 1) & 0xff);
        r0 = t4;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_40ce8c) goto L_40ce6c;
    }
    return 0;
L_40ceac:
    return 1;
}

// 0x40ceb8: machine-generated draft
GFUNC(0x40ceb8, u32, sub_40CEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x40cec0: machine-generated draft
GFUNC(0x40cec0, u32, sub_40CEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    float t3{}, t4{}, t5{}, t6{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr);
    t3 = *G<float>(t1 + 0xc);
    t4 = *G<float>(t1 + 0x10);
    *G<float>(r1) = u2f(ftos((f0 / t3)));
    *G<float>(r2) = u2f(ftos((f1 / t4)));
    t5 = *G<float>(t1 + 0xc);
    *G<float>(r3) = (f0 - (float)(s32)ftos((f0 / t3)) * t5) / t5;
    t6 = *G<float>(t1 + 0x10);
    *G<float>(t2) = (f1 - (float)(s32)ftos((f1 / t4)) * t6) / t6;
    return t1;
}

// 0x40cf14: machine-generated draft
GFUNC(0x40cf14, u32, sub_40CF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    *G<u32>(r1) = *G<u16>(*G<u32>(r0) + 8);
    t4 = *G<u16>(*G<u32>(r0) + 0xa);
    *G<u32>(r2) = t4;
    return t4;
}

// 0x40cf30: machine-generated draft
GFUNC(0x40cf30, u32, sub_40CF30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_40cf44{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 8);
    r3 = t1;
    r0 = (t2 * r2) + r1;
    if ((s32)((t2 * r2) + r1) < (s32)0) {
        t3 = *G<u32>(r3 + 4);
        cnd_40cf44 = t3 <= r0;
        r1 = t3;
        r0 = ((t3 <= r0) ? 0 : r0);
        if (cnd_40cf44) goto L_40cf5c;
    }
    t4 = *G<u32>(r3);
    t5 = *G<u8>(t4 + r0);
    r1 = t4;
    r0 = t5;
L_40cf5c:
    return r0;
}

// 0x40cf60: machine-generated draft
GFUNC(0x40cf60, u32, sub_40CF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        r3 = t2;
        if (t2 == r2) {
            t3 = *G<u32>(r0 + 0xc);
            r2 = t3;
            if ((t3 + 1) != 0) {
                t4 = *G<u32>(r0 + 8);
                r0 = t4;
                if (t4 <= r1) {
                    r0 = ((r1 <= r2) ? 1 : r0);
                    if (r1 <= r2) goto L_40cfa0;
                }
            }
        }
        r0 = 0;
    }
L_40cfa0:
    return r0;
}

// 0x40cfa4: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x40cfa4, u32, sub_40CFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_40cfa4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1 + 0x14);
    t4 = *G<u32>(t1 + 0x18);
    t5 = (u32)sub_3227A0(r1 - t2, t3);
    t6 = xr.r1;
    cnd_40cfa4 = ((r1 - t2) != 0) && (t6 != 0);
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r5 = t4;
    r0 = ((((r1 - t2) != 0) && (t6 != 0)) ? 0 : t5);
    r6 = r1 - t2;
    r14 = 0;
    r1 = t6;
    if (!(cnd_40cfa4)) {
        t7 = *G<u32>(r4 + 0x1c);
        t8 = *G<u32>(r5 + (r0 << 2));
        r1 = t7;
        r0 = (t8 + t7) + 2;
    }
    return r0;
}

// 0x40cfec: machine-generated draft
// not decompiled yet: sub_2691DC, sub_2692DC, sub_2693DC, sub_2694DC, sub_2695D8, sub_269644, sub_269914, sub_269954, sub_2699DC, sub_269E4C, sub_2816D4, sub_281910, sub_3AED14
GFUNC(0x40cfec, u32, sub_40CFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t110{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t133{}, t134{}, t135{}, t137{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t15{}, t151{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t169{}, t170{}, t172{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t186{}, t187{}, t188{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t201{}, t204{}, t205{}, t206{}, t208{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t219{}, t22{}, t223{}, t224{}, t225{}, t227{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t238{}, t242{}, t243{}, t244{}, t246{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t257{}, t261{}, t262{}, t263{}, t265{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t274{}, t276{}, t279{}, t280{}, t281{}, t283{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t294{}, t297{}, t298{}, t299{}, t301{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t32{}, t34{}, t39{}, t41{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t70{}, t71{}, t74{}, t76{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t92{}, t95{}, t96{}, t97{}, t99{};
    float t130{}, t220{}, t239{}, t24{}, t240{}, t25{}, t259{}, t26{}, t27{}, t277{}, t28{}, t295{}, t3{}, t30{}, t4{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t72{}, t8{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u32>(r0 + 0x160);
    t3 = subf_415450(0, *G<u8>(r0 + 0x168), t1);
    t4 = xr.s1;
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = subf_26A2C8(r0);
    t8 = xr.s1;
    t10 = (u32)sub_269E4C(r2, *G<u32>(r0 + 0x164), 0, 0);
    t12 = (u32)sub_2816D4(r2, *G<u32>(r0 + 0x164), 1, 0);
    t13 = *G<u8>(r0 + 0x169);
    r6 = r2;
    r4 = r0;
    r1 = 0;
    r14 = 0;
    f18 = t3;
    f16 = t4;
    f19 = t5;
    f17 = t6;
    r3 = 0;
    f21 = t7;
    f20 = t8;
    r5 = 1;
    r2 = 0;
    r0 = t13;
    if (t13 != 0) {
        t15 = *G<u8>(*G<u32>(r4 + 0x164) + 0x4d);
        r0 = t15;
        if ((t15 & 4) != 0) goto L_40d098;
    }
    t16 = *G<u32>(r4 + 0x164);
    t18 = (u32)sub_2699DC(0, t16, *G<u32>(r4 + 0x15c), r4 + 0xd8);
    *G<u32>(r4 + 0xd4) = t18;
    *G<u8>(r4 + 0x169) = r5;
    t19 = *G<u32>(r4 + 0x164);
    t20 = *G<u8>(t19 + 0x4d);
    *G<u8>(t19 + 0x4d) = (t20 & 0xfb) | 4;
    r1 = (t20 & 0xfb) | 4;
    r2 = 0;
    r3 = 0;
    r0 = t19;
    r14 = 0;
L_40d098:
    t22 = (u32)sub_269954(r6, r4 + 0xd8, *G<u32>(r4 + 0xd4), r3);
    t23 = (u32)sub_3AED14(r6, r4 + 0x80);
    t24 = *G<float>(r4 + 0x4c);
    t25 = *G<float>(r4 + 0x48);
    t26 = *G<float>(r4 + 0x140);
    t27 = *G<float>(r4 + 0x138);
    t28 = *G<float>(r4 + 0x144);
    *G<float>(fr + 0x90) = (((t25 - f18) + t27) - f16) + *G<float>(r4 + 0x13c);
    *G<float>(fr + 0x94) = (((t24 - f19) + t26) - f17) + t28;
    t30 = *G<float>(r4 + 0x140);
    *G<float>(fr + 0x98) = (f21 + f18) - *G<float>(r4 + 0x138);
    *G<float>(fr + 0x9c) = (f20 - f19) + t30;
    t32 = (u32)sub_269914(r6, fr + 0x90, fr + 0x98);
    t34 = (u32)sub_269644(r6, r4 + 0x148, *G<u8>(r4 + 0xb5));
    t39 = (u32)sub_2695D8(r6);
    t41 = (u32)sub_269644(r6, r4 + 0x16c, *G<u8>(r4 + 0xb5));
    t43 = xr.s1;
    t44 = xr.s2;
    t45 = xr.s3;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = 0.0f;
    t46 = *G<u8>(r4 + 0x168);
    r2 = 0;
    r1 = 0;
    r0 = t46;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = t43;
    f2 = t44;
    f3 = t45;
    f5 = t25 - f18;
    f22 = f21 + f18;
    f23 = f20 - f19;
    if (t46 != 1) {
        if (r0 == 4) goto L_40d3ac;
        if (r0 != 8) goto L_40dc84;
        goto L_40d6ac;
    }
    t47 = *G<u32>(r4 + 0x160);
    t48 = *G<u32>(t47 + 4);
    t49 = *G<u32>(t48 + 0x30);
    r5 = t47;
    r1 = t48;
    r0 = t49;
    if ((t49 & 3) == 0) goto L_40dc94;
    t50 = (u32)sub_269E4C(r6, r1, 0, r3);
    t52 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
    t54 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t55 = *G<u16>(t54 + 8);
    t56 = *G<u16>(t54 + 0xa);
    *G<u16>(fr + 0x90) = t55;
    *G<u16>(fr + 0x92) = t56;
    *G<float>(fr + 0x68) = f21;
    *G<float>(fr + 0x6c) = f20;
    *G<float>(fr + 0x60) = *G<float>(r4 + 0x48) - f16;
    *G<float>(fr + 0x64) = f19;
    t58 = (u32)sub_2694DC(fr + 0x70, fr + 0x60, fr + 0x90, 0);
    t60 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t61 = (u32)sub_269954(r6, fr + 0, t60, 0);
    t62 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t63 = (u32)sub_2695D8(r6);
    *G<float>(fr + 0x68) = (f21 + *G<float>(r4 + 0x48)) - f16;
    *G<float>(fr + 0x6c) = f20;
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = *G<float>(r4 + 0x4c) - f17;
    t66 = (u32)sub_2693DC(fr + 0x70, fr + 0x60, fr + 0x90, 1);
    t68 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t69 = (u32)sub_269954(r6, fr + 0, t68, 0);
    t70 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t71 = (u32)sub_2695D8(r6);
    t72 = *G<float>(r4 + 0x4c);
    *G<float>(fr + 0x68) = f22;
    *G<float>(fr + 0x6c) = (f20 - t72) + f17;
    *G<float>(fr + 0x60) = *G<float>(r4 + 0x48) - f18;
    *G<float>(fr + 0x64) = f17;
    t74 = (u32)sub_2692DC(fr + 0x70, fr + 0x60, fr + 0x90, 4);
    t76 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t77 = (u32)sub_269954(r6, fr + 0, t76, 0);
    t78 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t79 = (u32)sub_2695D8(r6);
    *G<float>(fr + 0x68) = f21;
    *G<float>(fr + 0x6c) = f23;
    *G<float>(fr + 0x60) = f18;
    *G<float>(fr + 0x64) = *G<float>(r4 + 0x4c) - f19;
    t81 = (u32)sub_2691DC(fr + 0x70, fr + 0x60, fr + 0x90, 2);
    t83 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t84 = (u32)sub_269954(r6, fr + 0, t83, 0);
    t85 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t86 = (u32)sub_2695D8(r6);
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40dc84;
L_40d3ac:
    t87 = *G<u32>(r4 + 0x160);
    t88 = *G<u32>(t87 + 4);
    t89 = *G<u32>(t88 + 0x30);
    r5 = t87;
    r1 = t88;
    r0 = t89;
    if ((t89 & 3) != 0) {
        t90 = (u32)sub_269E4C(r6, r1, 0, r3);
        t92 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x68) = f21;
        *G<float>(fr + 0x6c) = f20;
        *G<float>(fr + 0x60) = *G<float>(r4 + 0x48) - f16;
        *G<float>(fr + 0x64) = f19;
        t95 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t96 = *G<u16>(t95 + 8);
        t97 = *G<u16>(t95 + 0xa);
        *G<u16>(fr + 0x90) = t96;
        *G<u16>(fr + 0x92) = t97;
        t99 = (u32)sub_2694DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t101 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t102 = (u32)sub_269954(r6, fr + 0, t101, 0);
        t103 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t104 = (u32)sub_2695D8(r6);
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t105 = *G<u32>(r4 + 0x160);
    t106 = *G<u32>(t105 + 0xc);
    t107 = *G<u32>(t106 + 0x30);
    r0 = t107;
    r5 = t105 + 8;
    r1 = t106;
    if ((t107 & 3) != 0) {
        t108 = (u32)sub_269E4C(r6, r1, 0, r3);
        t110 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x68) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0x6c) = f20;
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = *G<float>(r4 + 0x4c) - f17;
        t114 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t115 = *G<u16>(t114 + 8);
        t116 = *G<u16>(t114 + 0xa);
        *G<u16>(fr + 0x90) = t115;
        *G<u16>(fr + 0x92) = t116;
        t118 = (u32)sub_2693DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        r0 = r6;
        r1 = 0;
        r2 = fr + 0x70;
        r3 = fr + 0;
        r14 = 0;
        goto L_40d4f8;
    L_40d4f8:
        t120 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), r2, r3);
        t121 = (u32)sub_269954(r6, fr + 0, t120, 0);
        t122 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t123 = (u32)sub_2695D8(r6);
        r1 = 0;
        r0 = t123;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t124 = *G<u32>(r4 + 0x160);
    t125 = *G<u32>(t124 + 0x1c);
    t126 = *G<u32>(t125 + 0x30);
    r0 = t126;
    r5 = t124 + 0x18;
    r1 = t125;
    if ((t126 & 3) != 0) {
        t127 = (u32)sub_269E4C(r6, r1, 0, r3);
        t129 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t130 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x68) = f22;
        *G<float>(fr + 0x6c) = (f20 - t130) + f17;
        *G<float>(fr + 0x60) = *G<float>(r4 + 0x48) - f18;
        *G<float>(fr + 0x64) = f17;
        t133 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t134 = *G<u16>(t133 + 8);
        t135 = *G<u16>(t133 + 0xa);
        *G<u16>(fr + 0x90) = t134;
        *G<u16>(fr + 0x92) = t135;
        t137 = (u32)sub_2692DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t139 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t140 = (u32)sub_269954(r6, fr + 0, t139, 0);
        t141 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t142 = (u32)sub_2695D8(r6);
        r0 = t142;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t143 = *G<u32>(r4 + 0x160);
    t144 = *G<u32>(t143 + 0x14);
    t145 = *G<u32>(t144 + 0x30);
    r0 = t145;
    r5 = t143 + 0x10;
    r1 = t144;
    if ((t145 & 3) == 0) goto L_40dc84;
    t146 = (u32)sub_269E4C(r6, r1, 0, r3);
    t148 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
    *G<float>(fr + 0x68) = f21;
    *G<float>(fr + 0x6c) = f23;
    *G<float>(fr + 0x60) = f18;
    *G<float>(fr + 0x64) = *G<float>(r4 + 0x4c) - f19;
    t151 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t152 = *G<u16>(t151 + 8);
    t153 = *G<u16>(t151 + 0xa);
    *G<u16>(fr + 0x90) = t152;
    *G<u16>(fr + 0x92) = t153;
    t155 = (u32)sub_2691DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
    t157 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t158 = (u32)sub_269954(r6, fr + 0, t157, 0);
    t159 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t160 = (u32)sub_2695D8(r6);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40dc84;
L_40d6ac:
    t161 = *G<u32>(r4 + 0x160);
    t162 = *G<u32>(t161 + 4);
    t163 = *G<u32>(t162 + 0x30);
    r5 = t161;
    r1 = t162;
    r0 = t163;
    if ((t163 & 3) != 0) {
        t164 = (u32)sub_269E4C(r6, r1, 0, r3);
        t166 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x68) = f21;
        *G<float>(fr + 0x6c) = f20;
        *G<float>(fr + 0x60) = f18;
        *G<float>(fr + 0x64) = f19;
        t168 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t169 = *G<u16>(t168 + 8);
        t170 = *G<u16>(t168 + 0xa);
        *G<u16>(fr + 0x90) = t169;
        *G<u16>(fr + 0x92) = t170;
        t172 = (u32)sub_2694DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t174 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t175 = (u32)sub_269954(r6, fr + 0, t174, 0);
        t176 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t177 = (u32)sub_2695D8(r6);
        r0 = t177;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t178 = *G<u32>(r4 + 0x160);
    t179 = *G<u32>(t178 + 0x34);
    t180 = *G<u32>(t179 + 0x30);
    r0 = t180;
    r5 = t178 + 0x30;
    r1 = t179;
    if ((t180 & 3) != 0) {
        t181 = (u32)sub_269E4C(r6, r1, 0, r3);
        t183 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0x64) = f19;
        *G<float>(fr + 0x68) = f22;
        *G<float>(fr + 0x6c) = f20;
        t186 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t187 = *G<u16>(t186 + 8);
        t188 = *G<u16>(t186 + 0xa);
        *G<u16>(fr + 0x90) = t187;
        *G<u16>(fr + 0x92) = t188;
        t190 = (u32)sub_2694DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t192 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t193 = (u32)sub_269954(r6, fr + 0, t192, 0);
        t194 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t195 = (u32)sub_2695D8(r6);
        r0 = t195;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t196 = *G<u32>(r4 + 0x160);
    t197 = *G<u32>(t196 + 0xc);
    t198 = *G<u32>(t197 + 0x30);
    r0 = t198;
    r5 = t196 + 8;
    r1 = t197;
    if ((t198 & 3) != 0) {
        t199 = (u32)sub_269E4C(r6, r1, 0, r3);
        t201 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = f19;
        *G<float>(fr + 0x68) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0x6c) = f20;
        t204 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t205 = *G<u16>(t204 + 8);
        t206 = *G<u16>(t204 + 0xa);
        *G<u16>(fr + 0x90) = t205;
        *G<u16>(fr + 0x92) = t206;
        t208 = (u32)sub_2693DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t210 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t211 = (u32)sub_269954(r6, fr + 0, t210, 0);
        t212 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t213 = (u32)sub_2695D8(r6);
        r0 = t213;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t214 = *G<u32>(r4 + 0x160);
    t215 = *G<u32>(t214 + 0x2c);
    t216 = *G<u32>(t215 + 0x30);
    r0 = t216;
    r5 = t214 + 0x28;
    r1 = t215;
    if ((t216 & 3) != 0) {
        t217 = (u32)sub_269E4C(r6, r1, 0, r3);
        t219 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t220 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = (t220 - f19) - f17;
        *G<float>(fr + 0x68) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0x6c) = f23;
        t223 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t224 = *G<u16>(t223 + 8);
        t225 = *G<u16>(t223 + 0xa);
        *G<u16>(fr + 0x90) = t224;
        *G<u16>(fr + 0x92) = t225;
        t227 = (u32)sub_2693DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t229 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t230 = (u32)sub_269954(r6, fr + 0, t229, 0);
        t231 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t232 = (u32)sub_2695D8(r6);
        r0 = t232;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t233 = *G<u32>(r4 + 0x160);
    t234 = *G<u32>(t233 + 0x1c);
    t235 = *G<u32>(t234 + 0x30);
    r0 = t235;
    r5 = t233 + 0x18;
    r1 = t234;
    if ((t235 & 3) != 0) {
        t236 = (u32)sub_269E4C(r6, r1, 0, r3);
        t238 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = f17;
        t239 = *G<float>(r4 + 0x48);
        t240 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x68) = (f21 + t239) - f16;
        *G<float>(fr + 0x6c) = (f20 - t240) + f17;
        t242 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t243 = *G<u16>(t242 + 8);
        t244 = *G<u16>(t242 + 0xa);
        *G<u16>(fr + 0x90) = t243;
        *G<u16>(fr + 0x92) = t244;
        t246 = (u32)sub_2692DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t248 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t249 = (u32)sub_269954(r6, fr + 0, t248, 0);
        t250 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t251 = (u32)sub_2695D8(r6);
        r0 = t251;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t252 = *G<u32>(r4 + 0x160);
    t253 = *G<u32>(t252 + 0x3c);
    t254 = *G<u32>(t253 + 0x30);
    r0 = t254;
    r5 = t252 + 0x38;
    r1 = t253;
    if ((t254 & 3) != 0) {
        t255 = (u32)sub_269E4C(r6, r1, 0, r3);
        t257 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0x64) = f17;
        t259 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x68) = f22;
        *G<float>(fr + 0x6c) = (f20 - t259) + f17;
        t261 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t262 = *G<u16>(t261 + 8);
        t263 = *G<u16>(t261 + 0xa);
        *G<u16>(fr + 0x90) = t262;
        *G<u16>(fr + 0x92) = t263;
        t265 = (u32)sub_2692DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t267 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t268 = (u32)sub_269954(r6, fr + 0, t267, 0);
        t269 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t270 = (u32)sub_2695D8(r6);
        r0 = t270;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t271 = *G<u32>(r4 + 0x160);
    t272 = *G<u32>(t271 + 0x14);
    t273 = *G<u32>(t272 + 0x30);
    r0 = t273;
    r5 = t271 + 0x10;
    r1 = t272;
    if ((t273 & 3) != 0) {
        t274 = (u32)sub_269E4C(r6, r1, 0, r3);
        t276 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = f18;
        *G<float>(fr + 0x64) = f17;
        t277 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x68) = f21;
        *G<float>(fr + 0x6c) = (f20 - t277) + f17;
        t279 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t280 = *G<u16>(t279 + 8);
        t281 = *G<u16>(t279 + 0xa);
        *G<u16>(fr + 0x90) = t280;
        *G<u16>(fr + 0x92) = t281;
        t283 = (u32)sub_2691DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t285 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t286 = (u32)sub_269954(r6, fr + 0, t285, 0);
        t287 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t288 = (u32)sub_2695D8(r6);
        r0 = t288;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t289 = *G<u32>(r4 + 0x160);
    t290 = *G<u32>(t289 + 0x24);
    t291 = *G<u32>(t290 + 0x30);
    r0 = t291;
    r5 = t289 + 0x20;
    r1 = t290;
    if ((t291 & 3) != 0) {
        t292 = (u32)sub_269E4C(r6, r1, 0, r3);
        t294 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t295 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x60) = f18;
        *G<float>(fr + 0x64) = (t295 - f19) - f17;
        *G<float>(fr + 0x68) = f21;
        *G<float>(fr + 0x6c) = f23;
        t297 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t298 = *G<u16>(t297 + 8);
        t299 = *G<u16>(t297 + 0xa);
        *G<u16>(fr + 0x90) = t298;
        *G<u16>(fr + 0x92) = t299;
        t301 = (u32)sub_2691DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t303 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t304 = (u32)sub_269954(r6, fr + 0, t303, 0);
        t305 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t306 = (u32)sub_2695D8(r6);
        r0 = t306;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_40dc84:
    t307 = *G<u8>(r6 + 0x24);
    if (t307 != 0) { t308 = (u32)sub_281910(r6); }
    r1 = t307;
    r0 = ((t307 != 0) ? t308 : r6);
L_40dc94:
    return r0;
}

// 0x40dca0: machine-generated draft
GFUNC(0x40dca0, u32, sub_40DCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_40dcdc{}, cnd_40dd18{};
    t1 = *G<u32>(r0 + 0x2c8);
    t2 = *G<u32>(r0 + 0x2cc);
    t3 = (((s32)t2 > (s32)t1) ? ((((s32)t2 > (s32)t1) ? (t2 - t1) : r2) & 1) : (((s32)t2 > (s32)t1) ? (t2 - t1) : r2));
    r1 = t1;
    r3 = t2;
    r2 = (((s32)t2 <= (s32)t1) ? 0 : t3) + t1;
    if ((s32)((((s32)t2 <= (s32)t1) ? 0 : t3) + t1) > (s32)t1) {
    L_40dcc4:
        t4 = *G<u8>((r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 3)) + 0x58);
        r12 = t4;
        if (t4 != 0) goto L_40dd10;
        cnd_40dcdc = (s32)r2 > (s32)(r1 + 1);
        r1 = r1 + 1;
        if (cnd_40dcdc) goto L_40dcc4;
    }
    if ((s32)r3 <= (s32)r2) goto L_40dd24;
L_40dcf0:
    t5 = *G<u8>((r0 + (((r2 + (r2 << 1)) + (r2 << 3)) << 3)) + 0x58);
    if (t5 == 0) { t6 = *G<u8>((r0 + (((r2 + (r2 << 1)) + (r2 << 3)) << 3)) + 0xb0); }
    t7 = ((t5 == 0) ? t6 : (r0 + (((r2 + (r2 << 1)) + (r2 << 3)) << 3)));
    r1 = t7;
    r12 = t5;
    if ((t5 == 0) && (t7 == 0)) goto L_40dd18;
L_40dd10:
    return 1;
L_40dd18:
    cnd_40dd18 = (s32)r3 > (s32)(r2 + 2);
    r2 = r2 + 2;
    if (cnd_40dd18) goto L_40dcf0;
L_40dd24:
    return 0;
}

// 0x40dd2c: machine-generated draft
GFUNC(0x40dd2c, u32, sub_40DD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    float t4{};
    t1 = *G<u8>(r0 + 1);
    r2 = t1;
    if (t1 != 0) {
        t2 = (((r2 != 5) && (r2 != 7)) ? (r2 == 8) : ((r2 == 5) || (r2 == 7)));
        if (t2 != 0) goto L_40dd8c;
    } else {
        t3 = *G<u8>(r0 + 3);
        r2 = t3;
        if (t3 == 1) goto L_40dd7c;
        t4 = subf_2E658C(r1, 0, 0, 0, f0);
        r0 = f2u(t4);
        r14 = 0;
        f0 = t4;
        r1 = 0x3f333333;
        if ((s32)f2u(t4) <= (s32)0x3f333333) goto L_40dd8c;
    }
L_40dd74:
    return 1;
L_40dd7c:
    t5 = *G<u32>(r0 + 0x30);
    r0 = t5;
    r1 = 0x3ecccccd;
    if ((s32)t5 > (s32)0x3ecccccd) goto L_40dd74;
L_40dd8c:
    return 0;
}

// 0x40dd9c: machine-generated draft
// not decompiled yet: sub_2F1118, sub_2F1154, sub_2F22AC, sub_30A05C
GFUNC(0x40dd9c, u32, sub_40DD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_40df14{};
    u32 fl_40ddb4a{}, fl_40ddb4b{};
    r6 = 0x530640;
    r5 = r1;
    r4 = ((r1 <= 7) ? 0 : r4);
    if (r1 <= 7) goto L_40ded4;
    t1 = *G<u32>(0x530640);
    fl_40ddb4a = r5;
    fl_40ddb4b = 0xc9;
    r0 = t1 + 0xba8;
    if (r5 != 0xc9) {
        if ((s32)fl_40ddb4a < (s32)fl_40ddb4b) {
            if (r5 == 0x65) goto L_40de00;
            if (r5 == 0x66) goto L_40de08;
            if (r1 != 0x67) goto L_40decc;
            goto L_40de14;
        }
        if (r5 == 0xca) goto L_40de58;
        if (r1 != 0xcb) goto L_40decc;
        goto L_40de90;
    L_40de00:
        return sub_2F1154();
    L_40de08:
        return sub_2F1118(0, 0);
    L_40de14:
        return sub_2F1118(0, 1);
    }
    t2 = (u32)sub_2F1118(0, 0);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_40decc;
    t4 = (u32)sub_2F1118(0, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_40decc;
    goto L_40dec4;
L_40de58:
    t5 = (u32)sub_2F1118(0, 0);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_40decc;
    t7 = (u32)sub_2F1118(0, 1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) goto L_40decc;
    goto L_40dec4;
L_40de90:
    t8 = (u32)sub_2F1118(0, 0);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) goto L_40decc;
    t10 = (u32)sub_2F1118(0, 1);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_40decc;
L_40dec4:
    return 1;
L_40decc:
    return 0;
L_40ded4:
    t12 = (u32)sub_2F22AC(0, r4);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t14 = (u32)sub_30A05C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = *G<u8>(t14 + 0x28);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == r5) goto L_40dec4;
    }
    cnd_40df14 = (s32)(r4 + 1) < (s32)0xbc;
    r4 = r4 + 1;
    if (cnd_40df14) goto L_40ded4;
    goto L_40decc;
}

// 0x40df28: machine-generated draft
GFUNC(0x40df28, u32, sub_40DF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x1bf8);
}

// 0x40df3c: machine-generated draft
GFUNC(0x40df3c, u32, sub_40DF3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_40df54{};
    t1 = *G<u32>(r0 + 4);
    r3 = r0;
    r1 = t1;
    r2 = (((s32)t1 > (s32)0) ? 0 : r2);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_40df54:
        t2 = *G<u16>((r3 + (r2 << 2)) + 0xa);
        cnd_40df54 = r1 != 1;
        r12 = t2 << 0x11;
        r2 = r2 + 1;
        r0 = (((t2 << 0x11) != 0) ? (r0 + 1) : r0);
        r1 = r1 - 1;
        if (cnd_40df54) goto L_40df54;
    }
    return r0;
}

// 0x40df74: machine-generated draft
GFUNC(0x40df74, u32, sub_40DF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t4{}, t5{}, t6{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 0xc);
        r2 = t1;
        if (t1 > r1) {
            t4 = *G<u8>(*G<u32>(*G<u32>(r0 + 0x10)) + (0x10 + ((r1 + (r1 << 2)) << 2)));
            if (t4 != 0) { t5 = *G<u32>(r0 + 0x14); }
            if (t4 != 0) { t6 = *G<u8>(((t4 != 0) ? t5 : r0) + r1); }
            r2 = t4;
            r12 = r1 + (r1 << 2);
            r3 = 0x10 + ((r1 + (r1 << 2)) << 2);
            r0 = ((t4 != 0) ? t6 : ((t4 != 0) ? t5 : r0));
            if (t4 != 0) goto L_40dfb4;
        }
    }
    r0 = 0xffffffff;
L_40dfb4:
    return r0;
}

// 0x40dfb8: machine-generated draft
GFUNC(0x40dfb8, u32, sub_40DFB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x204);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x40dfcc: machine-generated draft
GFUNC(0x40dfcc, u32, sub_40DFCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 4);
    return ((t1 != 5) ? 0 : ((t1 == 5) ? 1 : t1));
}

// 0x40dfe0: machine-generated draft
GFUNC(0x40dfe0, u32, sub_40DFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 4);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x40dff4: machine-generated draft
GFUNC(0x40dff4, u32, sub_40DFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 4);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x40e008: machine-generated draft
GFUNC(0x40e008, u32, sub_40E008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xc);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x40e01c: machine-generated draft
GFUNC(0x40e01c, u32, sub_40E01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 2) ? 0 : ((t1 == 2) ? 1 : t1));
}

// 0x40e030: machine-generated draft
GFUNC(0x40e030, u32, sub_40E030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40e038: machine-generated draft
// not decompiled yet: sub_2F22D0
GFUNC(0x40e038, u32, sub_40E038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x40e050: machine-generated draft
GFUNC(0x40e050, u32, sub_40E050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u16>(r0 + 4);
    return (((2 & t2) != 0) ? 1 : (2 & t2));
}

// 0x40e078: machine-generated draft
GFUNC(0x40e078, u32, sub_40E078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u8>(r0 + 6);
    return ((2 != t2) ? 0 : ((2 == t2) ? 1 : 2));
}

// 0x40e0a4: machine-generated draft
GFUNC(0x40e0a4, u32, sub_40E0A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40e0ac: machine-generated draft
GFUNC(0x40e0ac, u32, sub_40E0AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        r0 = ((t2 != r1) ? 0 : ((t2 == r1) ? 1 : t2));
    }
    return r0;
}

// 0x40e0cc: machine-generated draft
// not decompiled yet: sub_31F064, sub_31F0A4
GFUNC(0x40e0cc, u32, sub_40E0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t2 = *G<u32>(r0 + 0x104);
    t3 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r0));
}

// 0x40e0fc: machine-generated draft
// not decompiled yet: sub_2691A0
GFUNC(0x40e0fc, u32, sub_40E0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2691A0(r0, 3);
    r3 = r0;
    r1 = 3;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2691A0(r3, 4);
        r1 = 4;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_2691A0(r3, 5);
            r1 = 5;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) goto L_40e140;
        }
    }
    r0 = 1;
L_40e140:
    return r0;
}

// 0x40e144: machine-generated draft
// not decompiled yet: sub_2691A0
GFUNC(0x40e144, u32, sub_40E144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2691A0(r0, 9);
    r3 = r0;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2691A0(r3, 0xa);
        r1 = 0xa;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_2691A0(r3, 0xb);
            r1 = 0xb;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) {
                t4 = (u32)sub_2691A0(r3, 0xc);
                r1 = 0xc;
                r0 = t4;
                r2 = 0;
                r14 = 0;
                if (t4 == 0) goto L_40e19c;
            }
        }
    }
    r0 = 1;
L_40e19c:
    return r0;
}

// 0x40e1a0: machine-generated draft
GFUNC(0x40e1a0, u32, sub_40E1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 0x60) + 0x31);
    return t2;
}

// 0x40e1ac: machine-generated draft
GFUNC(0x40e1ac, u32, sub_40E1AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x364);
    t2 = *G<u32>(r0 + 0x36c);
    t3 = *G<u8>(t1 + 0x44);
    if (t3 == 0) { t4 = *G<u32>(t1 + 0x38); }
    t5 = (((t3 == 0) && (((t3 == 0) ? t4 : t1) == t2)) ? 0 : (((t3 != 0) || (((t3 == 0) ? t4 : t1) != t2)) ? 1 : t2));
    return t5;
}

// 0x40e1d0: machine-generated draft
GFUNC(0x40e1d0, u32, sub_40E1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4);
}

// 0x40e1d8: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x40e1d8, u32, sub_40E1D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0xa8ca);
    r0 = r0 + 0xa8ca;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x4ec440);
        t4 = *G<u32>(*G<u32>(t2 + 0x368));
        if (t4 > r1) { *G<u32>(t2 + 0x370) = r1; }
        if (t4 > r1) { *G<u8>(t2 + 0x378) = ((t4 > r1) ? 1 : t4); }
        t5 = (u32)sub_309A20(t2 + 0x364, ((t4 <= r1) ? 0xffffffff : r1));
        t6 = xr.r1;
        *G<u32>(t2 + 0x374) = t5;
        t7 = *G<u8>(t5 + 1);
        r0 = ((t7 == 5) ? 1 : t7);
        r4 = t2 + 0x364;
        r1 = t6;
        r2 = 0;
        r14 = 0;
        if (t7 == 5) goto L_40e238;
    }
    r0 = 0;
L_40e238:
    return r0;
}

// 0x40e240: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x40e240, u32, sub_40E240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    r5 = r0;
    r6 = 0x5408e8;
    r4 = r1;
L_40e250:
    t1 = *G<u32>(r5 + 0xc);
    r0 = t1;
    if (t1 != 0) {
    L_40e25c:
        t2 = *G<u32>(r0);
        r2 = t2;
        if (t2 == r4) {
            if (r0 != 0) goto L_40e294;
        } else {
            t3 = *G<u32>(r0 + 0x10);
            r0 = t3;
            if (t3 != 0) goto L_40e25c;
        }
    }
    t5 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40e250;
L_40e294:
    return r0;
}

// 0x40e29c: machine-generated draft
// not decompiled yet: sub_316FD4, sub_41D1AC
GFUNC(0x40e29c, u32, sub_40E29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_40e2a8{}, cnd_40e2f4{};
    r5 = r2;
    if (r2 != 0) {
        t1 = *G<u32>(r0);
        t2 = *G<u32>(t1 + (((r1 << 3) - r1) << 2));
        cnd_40e2a8 = (t2 == 0) || ((t1 + (((r1 << 3) - r1) << 2)) == 0);
        r0 = t2;
        r7 = t1 + (((r1 << 3) - r1) << 2);
        r1 = (r1 << 3) - r1;
        if (!(cnd_40e2a8)) {
            t3 = (u32)sub_316FD4(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t3;
            r4 = 0;
            if (t3 > 0) {
            L_40e2d8:
                t5 = (u32)sub_41D1AC(r7, *G<u16>(r5 + (r4 << 1)));
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 0) goto L_40e304;
                cnd_40e2f4 = r6 > (r4 + 1);
                r4 = r4 + 1;
                if (cnd_40e2f4) goto L_40e2d8;
            }
            r0 = 1;
        L_40e304:
            return r0;
        }
    }
    return 0;
}
