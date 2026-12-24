// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x106a24: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x106a24, u32, sub_106A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x10, 0x10c6b8, 8, 1);
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 8) = 0xffffffff;
    *G<u8>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u8>(t1 + 0x24) = 0;
    *G<u8>(t1 + 0x25) = 0;
    *G<u8>(t1 + 0x26) = 0;
    *G<u8>(t1 + 0x27) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x34) = 0;
    return t1 - 0x10;
}

// 0x107650: machine-generated draft
// not decompiled yet: sub_31E940, sub_31F1A0, sub_31F940
GFUNC(0x107650, u32, sub_107650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_31E940(r0 + 0xc, 1, 0, 0);
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    t2 = (u32)sub_31F940(8 + ((r1 + (r1 << 2)) << 4), 0, 0, 0);
    r4 = r0;
    r5 = r1;
    r3 = 0;
    r6 = r2;
    r14 = 0;
    r8 = 8;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x50;
        *G<u32>(r0 + 4) = r5;
        t3 = (u32)sub_31F1A0(r0 + 8, 0x111ed0, 0x50, r5);
        r0 = t3;
        r2 = 0x50;
        r1 = 0;
        r3 = r5;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    t4 = (u32)sub_31F940(r8 + (((r6 + (r6 << 1)) + (r6 << 3)) << 2), 0, 0, r3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r0) = 0x2c;
        *G<u32>(r0 + 4) = r6;
        t5 = (u32)sub_31F1A0(r0 + 8, 0x10c2a4, 0x2c, r6);
        r0 = t5;
        r2 = 0x2c;
        r1 = 0;
        r3 = r6;
        r14 = 0;
    }
    *G<u32>(r4 + 8) = r0;
    return r4;
}

// 0x10893c: machine-generated draft
// not decompiled yet: sub_110480, sub_11049C, sub_110818, sub_31F1A0, sub_320C24
GFUNC(0x10893c, u32, sub_10893C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_110480(r0);
    t2 = (u32)sub_110818(t1 + 0x184);
    t3 = (u32)sub_11049C(t2 + 0xc0);
    t4 = (u32)sub_31F1A0(t3 + 0x220, 0x110914, 0x20, 3);
    *G<u32>(t4 + 0x60) = 0;
    t5 = (u32)sub_31F1A0(t4 + 0x64, 0x11136c, 0x24, 3);
    *G<u32>(t5 + 0x70) = 0xffffffff;
    *G<u32>(t5 + 0x94) = 0;
    *G<u8>(t5 + 0x98) = 0;
    *G<u8>(t5 + 0x99) = 0;
    t6 = (u32)sub_320C24(0xd0, 0, 0, 3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r4 = t5 - 0x4c8;
    if (t6 != 0) {
        t8 = (u32)sub_31F1A0(r0, 0x111378, 0x44, 3);
        *G<u8>(t8 + 0xcc) = r6;
        r1 = 0;
        r3 = 3;
        r2 = 0x44;
        r0 = t8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x564) = r0;
    return r4;
}

// 0x10bb2c: machine-generated draft
// not decompiled yet: sub_31E940, sub_31F1A0
GFUNC(0x10bb2c, u32, sub_10BB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_10bb74{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x10, 0x116d5c, 8, 2);
    *G<float>(t1 + 0x10) = 0.0f;
    *G<float>(t1 + 0x14) = 0.0f;
    *G<u32>(t1 + 0x18) = 0x1e;
    *G<u8>(t1 + 0x24) = 0;
    *G<u32>(t1 - 8) = 0;
    *G<u32>(t1 - 4) = 0;
    r4 = 0;
    r0 = 0x1e;
    r1 = 0;
    r3 = 2;
    r2 = 8;
    r14 = 0;
    f0 = 0.0f;
    r5 = t1 - 0x10;
L_10bb74:
    t2 = (u32)sub_31E940((r5 + (r4 << 3)) + 0x10, 0, 0, r3);
    cnd_10bb74 = (r4 + 1) < 2;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10bb74) goto L_10bb74;
    return r5;
}

// 0x10eb54: machine-generated draft
// not decompiled yet: sub_31A3B0, sub_31C1A4, sub_31F1A0
GFUNC(0x10eb54, u32, sub_10EB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(1960);   // 1960 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) goto L_10ec5c;
    *G<u32>(fr + 0x780) = 0;
    t2 = (u32)sub_31F1A0(fr + 0, 0x117424, 0x3c, 0x20);
    t3 = (u32)sub_31A3B0(r4, fr + 0, fr + 0x780, 0x20);
    t4 = *G<u32>(fr + 0x780);
    t5 = *G<u32>(r4);
    t6 = ((((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5) << 4) - (((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5);
    *G<u32>(r4) = (((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5);
    t7 = (u32)sub_31C1A4((r4 + (((t4 << 4) - t4) << 2)) + 4, r4 + 4, t6 << 2, 0);
    t8 = *G<u32>(fr + 0x780);
    t9 = (u32)sub_31C1A4(r4 + 4, fr + 0, ((t8 << 4) - t8) << 2, 0);
    t10 = *G<u32>(r4);
    t11 = *G<u32>(fr + 0x780);
    *G<u32>(r4) = t10 + t11;
    r0 = t10 + t11;
    r6 = fr + 0;
    r1 = t11;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_10ec00:
    t12 = *G<u32>(r4 + 0x14c8);
    t13 = *G<u32>(r4 + 0x14cc);
    r0 = (t13 ^ 0xffffffff) | (t12 ^ 0xffffffff);
    r3 = 0xffffffff;
    r1 = t12 ^ 0xffffffff;
    if (((t13 ^ 0xffffffff) | (t12 ^ 0xffffffff)) != 0) {
        t14 = *G<u32>(r4 + 0x7e0);
        t15 = *G<u32>(r4 + 0x7e4);
        t16 = *G<u32>(r4 + 0x7e8);
        t17 = *G<u32>(r4 + 0x7ec);
        t18 = *G<u32>(r4 + 0x7f0);
        t19 = *G<u32>(r4 + 0x7f4);
        t20 = *G<u32>(r4 + 0x7f8);
        t21 = *G<u32>(r4 + 0x7fc);
        *G<u32>(r5) = t14;
        *G<u32>(r5 + 4) = t15;
        *G<u32>(r5 + 8) = t16;
        *G<u32>(r5 + 0xc) = t17;
        *G<u32>(r5 + 0x10) = t18;
        *G<u32>(r5 + 0x14) = t19;
        *G<u32>(r5 + 0x18) = t20;
        *G<u32>(r5 + 0x1c) = t21;
        t22 = *G<u32>(r4 + 0x814);
        t23 = *G<u32>(r4 + 0x800);
        t24 = *G<u32>(r4 + 0x804);
        t25 = *G<u32>(r4 + 0x808);
        t26 = *G<u32>(r4 + 0x80c);
        t27 = *G<u32>(r4 + 0x810);
        t28 = *G<u32>(r4 + 0x818);
        *G<u32>(r5 + 0x38) = t28;
        *G<u32>(r5 + 0x34) = t22;
        *G<u32>(r5 + 0x20) = t23;
        *G<u32>(r5 + 0x24) = t24;
        *G<u32>(r5 + 0x28) = t25;
        *G<u32>(r5 + 0x2c) = t26;
        *G<u32>(r5 + 0x30) = t27;
        r0 = 1;
        r1 = t24;
        r2 = t25;
        r3 = t26;
        r6 = t22;
        r7 = r5 + 0x20;
        r8 = t20;
        r12 = t27;
        r4 = t28;
    }
    return r0;
L_10ec5c:
    t29 = (u32)sub_31A3B0(r4, r4 + 4, r4, 0x20);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t29;
    r14 = 0;
    goto L_10ec00;
}

// 0x12c668: machine-generated draft
// not decompiled yet: sub_322B1C
GFUNC(0x12c668, u32, sub_12C668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_322B1C(0x5ff070, 0x134e5c, 0xc, 0x80);
}

// 0x136afc: machine-generated draft
// not decompiled yet: sub_31C880, sub_321408
GFUNC(0x136afc, u32, sub_136AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    *G<u32>(r0) = 0x4d0ad0;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<float>(r0 + 0x78) = 1.0f;
    *G<float>(r0 + 0x7c) = 1.0f;
    *G<u32>(r0 + 0x80) = 0;
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x88) = 0;
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    f16 = 1.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = f16;
            *G<float>(0x60ae90) = 0.0f;
            *G<float>(0x60ae94) = 0.0f;
            *G<float>(0x60ae98) = 0.0f;
            *G<float>(0x60ae9c) = 0.0f;
            *G<float>(0x60aea0) = f16;
            *G<float>(0x60aea4) = 0.0f;
            *G<float>(0x60aea8) = 0.0f;
            *G<float>(0x60aeac) = 0.0f;
            *G<float>(0x60aeb0) = 0.0f;
            *G<float>(0x60aeb4) = f16;
            *G<float>(0x60aeb8) = 0.0f;
            r0 = 0x5b1e6c;
            f0 = 0.0f;
        }
    }
    t4 = (u32)sub_31C880(r4 + 0x44, 0x60ae8c);
    return r4;
}

// 0x157664: machine-generated draft
// not decompiled yet: sub_307B40, sub_308D0C, sub_31F1A0, sub_320C24
GFUNC(0x157664, u32, sub_157664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_157664{}, cnd_1576b0{};
    cnd_157664 = r0 != 0x2a;
    r0 = ((r0 != 0x2a) ? 0 : r0);
    if (!(cnd_157664)) {
        t1 = (u32)sub_320C24(0x110, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x2a);
            *G<u32>(t3) = 0x4cac50;
            t4 = (u32)sub_31F1A0(t3 + 0x10, 0x308f3c, 0x20, 8);
            r1 = 0;
            r0 = t4;
            r2 = 0x20;
            r3 = 8;
            r14 = 0;
            r6 = 0x2cf;
            r5 = t4 - 0x10;
            r4 = 0;
        L_1576b0:
            t5 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x10, r6, 1, 0, f0, f1, 0, 0, f2, f3);
            t6 = xr.r1;
            cnd_1576b0 = ((r4 + 1) & 0xff) < 8;
            r3 = 0;
            r0 = r4 + 1;
            r2 = 0;
            r1 = t6;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1576b0) goto L_1576b0;
            r0 = r5;
        }
    }
    return r0;
}

// 0x15dbe0: machine-generated draft
// not decompiled yet: sub_179FBC, sub_3049F8, sub_307B40, sub_307B84, sub_307DD0, sub_307F4C, sub_308D0C, sub_308F3C, sub_308F88, sub_3091B4, sub_30921C, sub_309358, sub_30A218, sub_30A6B4, sub_31F1A0, sub_320C24
GFUNC(0x15dbe0, u32, sub_15DBE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t22{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t43{}, t45{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15dbf4{};
    const Frame fr(40);   // 40 bytes of locals
    if (r0 == 0x19) goto L_15dc2c;
    cnd_15dbf4 = r0 != 0x1a;
    r0 = ((r0 != 0x1a) ? 0 : r0);
    if (!(cnd_15dbf4)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x1a);
            *G<u32>(t3) = 0x4cc348;
            r1 = 0x4cc348;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_15dc20:
    return r0;
L_15dc2c:
    t4 = (u32)sub_320C24(0x134, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15dc20;
    t6 = (u32)sub_307B40(r0, 0x19);
    *G<u32>(t6) = 0x4cc328;
    t7 = (u32)sub_30A6B4(t6 + 0x10, 0);
    t8 = (u32)sub_31F1A0(t7 + 0x18, 0x307c38, 0x18, 2);
    t9 = (u32)sub_307B84(t8 + 0x30, 0, 1);
    t10 = (u32)sub_308F3C(t9 + 0x9c);
    t11 = (u32)sub_308F3C(t10 + 0x20);
    t12 = (u32)sub_30A218(0x17);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11 - 0x114;
    if (t12 != 0) {
        t13 = (u32)sub_3049F8(0x19, 0);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t14 = (u32)sub_309358(0x18);
        t15 = (u32)sub_307F4C(r4 + 0x10, t14);
        *G<float>(fr + 0) = 8250.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 5450.0f;
        t17 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
        t18 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, 0.0f);
        t19 = (u32)sub_30921C(r4 + 0x10, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_308F88(r4 + 0x10);
        t26 = (u32)sub_179FBC(*G<u32>(*G<u32>(r4 + 0x14) + 0x10), 0x32, 3);
        t27 = (u32)sub_309358(0x16);
        t28 = (u32)sub_307F4C(r4 + 0x28, t27);
        t30 = (u32)sub_309358(0x17);
        t31 = (u32)sub_307F4C(r4 + 0x40, t30);
        *G<float>(fr + 0) = 8050.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 5600.0f;
        t33 = (u32)sub_307DD0(r4 + 0x28, fr + 0);
        t34 = (u32)sub_30921C(r4 + 0x28, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_308F88(r4 + 0x28);
        *G<float>(fr + 0) = 8450.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 5600.0f;
        t39 = (u32)sub_307DD0(r4 + 0x40, fr + 0);
        t40 = (u32)sub_30921C(r4 + 0x40, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t43 = (u32)sub_308F88(r4 + 0x40);
        t45 = (u32)sub_308D0C(r4 + 0xf4, 0x93, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_308D0C(r4 + 0x114, 0x94, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t48 = xr.r1;
        r0 = t47;
        r1 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        f18 = 1.0f;
        f17 = 5600.0f;
    }
    return r4;
}

// 0x177cf4: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x177cf4, u32, sub_177CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(r0 + 4, 0x10c408, 0x24, 2);
    return t1 - 4;
}

// 0x17eac0: machine-generated draft
// not decompiled yet: sub_1EEBE4, sub_2F1734, sub_2F53CC, sub_2F5608, sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_308540, sub_31F1A0, sub_3C49CC
GFUNC(0x17eac0, u32, sub_17EAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(2232);   // 2232 bytes of locals
    t2 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    r7 = r0;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((t2 + 1) == 0) {
        t5 = (u32)sub_2F5608(*G<u32>(r5) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_31F1A0(fr + 0xb0, 0x235368, 0x14, 0x5e);
        t7 = (u32)sub_2F613C(t6 - 0xb0);
        *G<u32>(t6 + 0x76c) = 0xffffffff;
        *G<u8>(t6 + 0x770) = 0;
        *G<u8>(t6 + 0x771) = 0;
        t9 = (u32)sub_2FD2FC(t6 + 0x778);
        t10 = (u32)sub_2FD2E8(t9 + 0x28);
        t11 = (u32)sub_1EEBE4(fr + 0);
        t12 = (u32)sub_2F1734(fr + 0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2F53CC(*G<u32>(r5) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_3C49CC(r7, t16, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0;
        r4 = t6 + 0x76c;
    }
    return r0;
}

// 0x18b6cc: machine-generated draft
// not decompiled yet: sub_31CE30, sub_31F1A0
GFUNC(0x18b6cc, u32, sub_18B6CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31CE30(r0);
    t2 = (u32)sub_31F1A0(r0 + 8, 0x14a45c, 4, 4);
    *G<u8>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x14) = 0;
    t3 = (u32)sub_31CE30(t2 - 8);
    return t2 - 8;
}

// 0x195ce8: machine-generated draft
// not decompiled yet: sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F0E84, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F58, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x195ce8, u32, sub_195CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t28{}, t3{}, t30{}, t32{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t27{};
    bool cnd_195ddc{};
    const Frame fr(296);   // 296 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.800000011920929f);
    t3 = (u32)sub_2EEFB4(0);
    t5 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xf8) = 3250.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 3650.0f;
    t6 = (u32)sub_31F1A0(fr + 0, 0x308f64, 0x1c, 8);
    t7 = (u32)sub_3084E0();
    r0 = t7;
    f16 = 0.0f;
    f0 = 3250.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 3650.0f;
    f17 = 1.0f;
    r4 = 0;
    if (t7 > 0) {
        r7 = 0x530640;
        f18 = 3.1415927410125732f;
        r6 = fr + 0;
    L_195d78:
        t8 = (u32)sub_2F086C(r4);
        t9 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t8, 0, 0, f0);
        t10 = (u32)sub_307DD0(r6 + (((r4 << 3) - r4) << 2), fr + 0xf8);
        t11 = (u32)sub_3091B4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f18);
        r0 = t11;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        if (r4 != 0) {
            t13 = (u32)sub_2F0E84(0, r4, 1);
            t14 = (u32)sub_308C28(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t15 = xr.r1;
            r0 = t14;
            r2 = 0;
            r1 = t15;
            r3 = 0;
            r14 = 0;
        }
        t16 = (u32)sub_3084E0();
        cnd_195ddc = t16 > ((r4 + 1) & 0xff);
        r0 = t16;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_195ddc) goto L_195d78;
    }
    t17 = (u32)sub_309358(0xe);
    t18 = (u32)sub_309340(fr + 0xe0, t17);
    t19 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t20 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_30921C(fr + 0xe0, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t23 = xr.s1;
    t24 = (u32)sub_2FD338(0x2020, 0, 0, 0, 0.20000000298023224f, t23);
    t25 = (u32)sub_30921C(fr + 0xe0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = xr.s1;
    t28 = (u32)sub_2EEFB4(1);
    t30 = (u32)sub_309284(fr + 0xe0, 0, 0, 0, 0.0f, t27, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
    return t32;
}

// 0x19d068: machine-generated draft
// not decompiled yet: sub_2F295C, sub_307FB0, sub_308C28, sub_31F1A0
GFUNC(0x19d068, u32, sub_19D068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_19d0c8{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = fr + 8;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2F295C(r0, 0x1100003, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t1) = 0x4c7f04;
    *G<u32>(t1 + 0xf0) = 0;
    *G<u16>(t1 + 0xf4) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xf8, 0x308030, 0x18, 8);
    r4 = 0;
    r1 = 0;
    r3 = 8;
    r2 = 0x18;
    r0 = t2;
    r14 = 0;
    r7 = 0x530640;
    r9 = 0x8bfe8000;
    r10 = 0x566ef927;
    r6 = t2 - 0xf8;
    r8 = 2;
L_19d0c8:
    t4 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r8;
    t5 = (u32)sub_307FB0((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf8, r10, r9, ((t4 != 0) ? 3 : ((t4 == 0) ? 1 : r3)), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t6 = (u32)sub_308C28((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.r1;
    cnd_19d0c8 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r1 = t7;
    r2 = 0;
    r5 = r6 + ((r4 + (r4 << 1)) << 3);
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_19d0c8) goto L_19d0c8;
    return r6;
}

// 0x1aa2ac: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x1aa2ac, u32, sub_1AA2AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t3 = *G<u32>(r0 + 0xe0);
    if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1be5f4: machine-generated draft
// not decompiled yet: sub_2ED064, sub_2EE220, sub_30926C, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1be5f4, u32, sub_1BE5F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = 0x4c8624;
    t1 = (u32)sub_2ED064(r0 + 0x14, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_309284(r0 + 0x1c8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_322B24(t6 - 0xa0, 0x1b466c, 0x20, 5);
    t9 = (u32)sub_2EE220(t6 - 0x13c, 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_30926C(t9 - 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10 - 0x14, 0, 0, 0);
}

// 0x1cbb34: machine-generated draft
// not decompiled yet: sub_10D458, sub_2E7E9C, sub_3218D4, sub_321AB0
GFUNC(0x1cbb34, u32, sub_1CBB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c8a50;
    t1 = *G<u32>(r0 + 0x360);
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x214234 : 0x4c8a50), r2, r3); }
    t3 = *G<u32>(r0 + 0x364);
    if (t3 != 0) { t4 = (u32)sub_3218D4(t3, ((t3 != 0) ? 0x214234 : ((t1 != 0) ? 0x214234 : 0x4c8a50)), r2, r3); }
    t5 = (u32)sub_10D458(0, ((t3 != 0) ? 0x214234 : ((t1 != 0) ? 0x214234 : 0x4c8a50)), r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x360) = 0;
    *G<u32>(r0 + 0x368) = 0;
    *G<u32>(r0 + 0x364) = 0;
    *G<u32>(r0 + 0x36c) = 0;
    *G<u32>(r0 + 0x370) = 0;
    t6 = (u32)sub_2E7E9C(r0, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x1d85a8: machine-generated draft
// not decompiled yet: sub_2CAE2C, sub_31F1A0, sub_320C24
GFUNC(0x1d85a8, u32, sub_1D85A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2CAE2C(r0, r1, 1);
    *G<u32>(t1) = 0x4c9000;
    t2 = (u32)sub_320C24(0xd0, 0, 0, 0);
    t3 = xr.r1;
    r2 = 0;
    r0 = t2;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        *G<u32>(r0) = 0x499dc8;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x32);
        r1 = 0;
        r3 = 0x32;
        r2 = 4;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u8>(r4 + 0x41c) = 0;
    *G<u32>(r4 + 0x418) = r0;
    *G<u32>(r4 + 0x420) = 0xffffffff;
    *G<u32>(r4 + 0x424) = 0;
    return r4;
}

// 0x1df43c: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x1df43c, u32, sub_1DF43C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t3 = *G<u32>(r0 + 0xe0);
    if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1e723c: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1e723c, u32, sub_1E723C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c942c;
    t1 = (u32)sub_309284(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x1b8) = 0x4c8314;
    t3 = (u32)sub_322B24(t1 - 0xc4, 0x1b4670, 0x18, 8);
    t4 = (u32)sub_2F9694(t1 - 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x1f0d24: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f0d24, u32, sub_1F0D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    *G<u8>(fr + 0x88) = 0;
    *G<float>(fr + 0x8c) = 0.0f;
    t9 = (u32)sub_31F1A0(fr + 0x90, 0x14a478, 8, 3);
    *G<float>(fr + 0x7c) = 0.0f;
    *G<float>(fr + 0x80) = 0.0f;
    *G<float>(fr + 0x84) = 70.0f;
    t10 = (u32)sub_31B9F4(r0, fr + 0x7c, fr + 0x70);
    t11 = (u32)sub_2C51E8(fr + 0xa8, 0, fr + 0, fr + 0x70);
    t12 = *G<u32>(fr + 0xa8);
    t13 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0x88) = t12;
    *G<u32>(fr + 0x8c) = t13;
    *G<float>(fr + 0x70) = 70.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = -30.0f;
    t14 = (u32)sub_31B9F4(r0, fr + 0x70, fr + 0x7c);
    t15 = (u32)sub_2C51E8(fr + 0xa8, 1, fr + 0x1c, fr + 0x7c);
    t16 = *G<u32>(fr + 0xa8);
    t17 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0x90) = t16;
    *G<u32>(fr + 0x94) = t17;
    *G<float>(fr + 0x70) = 0.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = -30.0f;
    t18 = (u32)sub_31B9F4(r0, fr + 0x70, fr + 0x7c);
    t19 = (u32)sub_2C51E8(fr + 0xa8, 2, fr + 0x38, fr + 0x7c);
    t20 = *G<u32>(fr + 0xa8);
    t21 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0x98) = t20;
    *G<u32>(fr + 0x9c) = t21;
    *G<float>(fr + 0x70) = -70.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = -30.0f;
    t22 = (u32)sub_31B9F4(r0, fr + 0x70, fr + 0x7c);
    t23 = (u32)sub_2C51E8(fr + 0xa8, 3, fr + 0x54, fr + 0x7c);
    t24 = *G<u32>(fr + 0xa8);
    t25 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0xa0) = t24;
    *G<u32>(fr + 0xa4) = t25;
    t26 = (u32)sub_2C509C(fr + 0x88, 4);
    t27 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 4);
    return t27;
}

// 0x1f5bf8: machine-generated draft
// not decompiled yet: sub_2D3A00, sub_31F1A0, sub_322234
GFUNC(0x1f5bf8, u32, sub_1F5BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_2D3A00(r0);
    *G<u32>(t1) = 0x4c9cc0;
    *G<u8>(t1 + 0x12c) = 0;
    *G<u8>(t1 + 0x12d) = 0;
    *G<u8>(t1 + 0x12e) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0x130, 0x1f5afc, 0x28, 0x4b0);
    t3 = (u32)sub_31F1A0(t2 + 0xbb80, 0x1f3a08, 0x10, 0x31);
    *G<u32>(t3 + 0x310) = 0;
    t4 = (u32)sub_322234(t3 - 0xbb80, 0xbb80);
    t6 = (u32)sub_322234(t3, 0x310);
    return t3 - 0xbcb0;
}

// 0x1fc01c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1fc01c, u32, sub_1FC01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c9ed0;
    t1 = (u32)sub_30804C(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_322B24(t1 - 0xe0, 0x30804c, 0x1c, 8);
    *G<u32>(t1 - 0x1b8) = 0x4cd43c;
    t4 = (u32)sub_2EE220(t1 - 0x184, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x10, 0, 0, 0);
}

// 0x206444: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x206444, u32, sub_206444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4ca654;
    t1 = (u32)sub_309284(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x1b8) = 0x4c8314;
    t3 = (u32)sub_322B24(t1 - 0xc4, 0x1b4670, 0x18, 8);
    t4 = (u32)sub_2F9694(t1 - 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x20dd68: machine-generated draft
// not decompiled yet: sub_2DE2D8, sub_2FF170, sub_321AB0, sub_322B24
GFUNC(0x20dd68, u32, sub_20DD68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t8{};
    *G<u32>(r0) = 0x4ca8d8;
    t1 = *G<u8>(0x30292 + r0);
    r4 = r0;
    r1 = 0x30292;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2DE2D8(*G<u32>(0x5408b0), 0, r2, r3, f0, f1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 0x30280);
    t6 = (u32)sub_2FF170(*G<u32>(0x540898), t4, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = xr.r1;
    t8 = xr.s1;
    t9 = *G<u32>(r4 + 0x30288);
    r0 = t9;
    r5 = r4 + 0x30000;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
    if (t9 != 0) {
        t10 = (u32)sub_321AB0(r0, 0, 0, r3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_322B24(r4 + 0x2d510, 0x1dd7f0, 0x34, 2);
    t13 = (u32)sub_322B24(r4 + 0x2bf24, 0x1dd7f0, 0x34, 0x51);
    return r4;
}

// 0x2161fc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2161fc, u32, sub_2161FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4cabc0;
    t1 = (u32)sub_309284(r0 + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1bc) = 0x4c8314;
    t4 = (u32)sub_322B24(t3 - 0xc8, 0x1b4670, 0x18, 8);
    t5 = (u32)sub_2F9694(t3 - 0x1bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x219864: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F33C, sub_31F940
GFUNC(0x219864, u32, sub_219864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_2198fc{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_31F940(8 + ((r5 * 0xa9) << 5), 0, 0, r3);
        r2 = 0;
        r0 = t2;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0) = 0x1520;
            *G<u32>(r0 + 4) = r5;
            t3 = (u32)sub_31F1A0(r0 + 8, 0x21a228, 0x1520, r5);
            r2 = 0x1520;
            r6 = r0;
            r1 = 0;
            r3 = r5;
            r14 = 0;
            r0 = t3;
        }
        *G<u32>(r4) = r0;
        t4 = (u32)sub_31F33C(r0, r5 * 0x1520);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            r2 = 0xffff;
            r1 = 0x1518;
            r0 = r5 & 1;
            r3 = 0;
            if ((r5 & 1) == 1) {
                t5 = *G<u32>(r4);
                *G<u16>(t5 + r1) = r2;
                r12 = t5;
                r3 = 1;
            }
            if (r0 < r5) {
            L_2198fc:
                *G<u16>(*G<u32>(r4) + (r1 + ((r3 * 0xa9) << 5))) = r2;
                t7 = *G<u32>(r4);
                *G<u16>(t7 + (r1 + (((r3 + 1) * 0xa9) << 5))) = r2;
                cnd_2198fc = (r0 + 2) < r5;
                r12 = r1 + (((r3 + 1) * 0xa9) << 5);
                r6 = t7;
                r7 = r1 + ((r3 * 0xa9) << 5);
                r0 = r0 + 2;
                r3 = r3 + 2;
                if (cnd_2198fc) goto L_2198fc;
            }
        }
        *G<u32>(r4 + 4) = r5;
    }
    return r0;
}

// 0x234454: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24
GFUNC(0x234454, u32, sub_234454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cb524;
    t1 = (u32)sub_322B24(r0 + 0x2c, 0x1b466c, 0x20, 8);
    *G<u32>(r0) = 0x4cc964;
    t2 = (u32)sub_309284(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x242e64: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x242e64, u32, sub_242E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cbe64;
    t2 = (u32)sub_320C24(0x208, 0, 0, 0);
    t3 = xr.r1;
    r5 = r2;
    r0 = t2;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x49ba30;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x80);
        r1 = 0;
        r3 = 0x80;
        r2 = 4;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x368) = r0;
    *G<u32>(r4 + 0x370) = r5;
    t5 = (u32)sub_31F1A0(r4 + 0x438, 0x240fa0, 0x30, 8);
    return t5 - 0x438;
}

// 0x24a428: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x24a428, u32, sub_24A428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t5{};
    *G<u32>(r0) = 0x4cc0e8;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_322B24(t1 - 0xec, 0x30804c, 0x1c, 8);
    t3 = (u32)sub_309284(t1 - 0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2F9694(t3 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x260760: machine-generated draft
// not decompiled yet: sub_2C45F8, sub_2EE344, sub_2EE500, sub_2EE70C, sub_2EE858, sub_2EEA3C, sub_2F086C, sub_2F9844, sub_2FD338, sub_300C6C, sub_304448, sub_306494, sub_307DB8, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x260760, u32, sub_260760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_260800{}, cnd_260944{};
    const Frame fr(336);   // 336 bytes of locals
    *G<float>(fr + 0xf4) = 3252.0f;
    *G<float>(fr + 0xf8) = 0.0f;
    *G<float>(fr + 0xfc) = 2740.0f;
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0xd4, t1, 0, 0, 2740.0f);
    t3 = (u32)sub_2F9844(fr + 0xd4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE70C(fr + 0xd4, fr + 0xf4, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_31F1A0(fr + 4, 0x308f64, 0x1c, 7);
    t6 = (u32)sub_3084E0();
    r6 = r0;
    r7 = fr + 0xf4;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.0f;
    r4 = 1;
    r8 = ((t6 > 1) ? (fr + 4) : r8);
    r0 = t6;
    if (t6 > 1) {
    L_260800:
        t7 = (u32)sub_2F086C(r4);
        t8 = (u32)sub_308710((r8 + (((r4 << 3) - r4) << 2)) - 0x1c, t7, 0, 0, f0);
        t9 = (u32)sub_300C6C((r8 + (((r4 << 3) - r4) << 2)) - 0x1c, 2, 0, 0, f16, f17, 0, 0, f16);
        t10 = (u32)sub_3084E0();
        cnd_260800 = t10 > ((r4 + 1) & 0xff);
        r0 = t10;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_260800) goto L_260800;
    }
    t11 = (u32)sub_306494();
    t12 = *G<u32>(t11 + 0x10);
    *G<u32>(fr + 0xc8) = *G<u32>(t12 + 0x14);
    *G<u32>(fr + 0xcc) = *G<u32>(t12 + 0x18);
    *G<u32>(fr + 0xd0) = *G<u32>(t12 + 0x1c);
    t16 = (u32)sub_304448(r6 + 0x10);
    t17 = (u32)sub_2EEA3C(r6 + 0x10, 0, 0, 0);
    t18 = (u32)sub_3154A4(r7, fr + 0xc8, fr + 0x104);
    t19 = (u32)sub_307DB8(r6 + 0x10);
    t20 = (u32)sub_31B9F4(t19, fr + 0x104, fr + 0x110);
    t21 = (u32)sub_2C45F8(r6 + 0x10, fr + 0x110, 2, 0, 900.0f, f17);
    t22 = (u32)sub_2EE858(r6 + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_322B24(fr + 4, 0x30804c, 0x1c, 7);
    t24 = (u32)sub_30804C(fr + 0xd4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2FD338(0x1fb8, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t27 = (u32)sub_31F1A0(fr + 0, 0x308f64, 0x1c, 7);
    t28 = (u32)sub_3084E0();
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    f18 = ((t28 > 1) ? 0.800000011920929f : f18);
    r7 = ((t28 > 1) ? (fr + 0) : r7);
    if (t28 > 1) {
    L_260944:
        t29 = (u32)sub_2F086C(r4);
        t30 = (u32)sub_308710((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, t29, 0, 0, f0);
        t31 = (u32)sub_308C28((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 1, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        t33 = (u32)sub_308CEC((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 1);
        t34 = (u32)sub_300C6C((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 2, 0, 0, f17, f18, 0, 0, f16);
        t35 = (u32)sub_3084E0();
        cnd_260944 = t35 > ((r4 + 1) & 0xff);
        r0 = t35;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = r7 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_260944) goto L_260944;
    }
    t36 = (u32)sub_2EE500(r6 + 0x10, 2, 0, r3, f17);
    t37 = (u32)sub_2EE858(r6 + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2EE344(r6 + 0x10);
    t39 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 7);
    return t39;
}

// 0x269058: machine-generated draft
// not decompiled yet: sub_100694, sub_2A6FEC, sub_2A711C, sub_2A72F4, sub_2A7650
GFUNC(0x269058, u32, sub_269058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2690a8{}, cnd_269114{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x64);
    if (t2 == 0) { t3 = (u32)sub_2A7650(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t4 = *G<u32>(r0 + 0x1c);
    t5 = *G<u32>(t4 + 4);
    r4 = t5;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1 + 0x20;
    r5 = r0;
    r8 = 0;
    r6 = t4;
    r0 = ((t2 == 0) ? t3 : r0);
    if (t5 != 0) {
    L_2690a8:
        t6 = (u32)sub_2A6FEC(r4 + 0x10, r7, r2, r3, f0, f1);
        if (t6 == 0) { t7 = *G<u32>(r4 + 8); }
        if (t6 != 0) { t8 = *G<u32>(((t6 == 0) ? t7 : r4) + 0xc); }
        cnd_2690a8 = ((t6 != 0) ? t8 : ((t6 == 0) ? t7 : r4)) != 0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t6 == 0) ? r4 : r6);
        r4 = ((t6 != 0) ? t8 : ((t6 == 0) ? t7 : r4));
        if (cnd_2690a8) goto L_2690a8;
    }
    t9 = *G<u32>(r5 + 0x1c);
    r0 = t9;
    if (r6 != t9) {
        t10 = (u32)sub_2A6FEC(r7, r6 + 0x10, r2, r3, f0, f1);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_2690f4;
    }
    r6 = *G<u32>(r5 + 0x1c);
L_2690f4:
    t12 = *G<u32>(r5 + 0x1c);
    if (r6 != t12) { t13 = *G<u32>(r6 + 0x18); }
    r0 = t12;
    r8 = ((r6 != t12) ? t13 : r8);
    if (r6 == t12) {
        t14 = *G<u32>(r5 + 0x38);
        t15 = *G<u32>(t14 + 4);
        r6 = t14;
        r4 = t15;
        if (t15 != 0) {
        L_269114:
            t16 = (u32)sub_2A6FEC(r4 + 0x10, r7, r2, r3, f0, f1);
            if (t16 == 0) { t17 = *G<u32>(r4 + 8); }
            if (t16 != 0) { t18 = *G<u32>(((t16 == 0) ? t17 : r4) + 0xc); }
            cnd_269114 = ((t16 != 0) ? t18 : ((t16 == 0) ? t17 : r4)) != 0;
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t16 == 0) ? r4 : r6);
            r4 = ((t16 != 0) ? t18 : ((t16 == 0) ? t17 : r4));
            if (cnd_269114) goto L_269114;
        }
        t19 = *G<u32>(r5 + 0x38);
        r0 = t19;
        if (r6 != t19) {
            t20 = (u32)sub_2A6FEC(r7, r6 + 0x10, r2, r3, f0, f1);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 == 0) goto L_269160;
        }
        r6 = *G<u32>(r5 + 0x38);
    L_269160:
        t22 = *G<u32>(r5 + 0x38);
        r0 = t22;
        if (r6 != t22) {
            t24 = (u32)sub_100694(*G<u32>(r6 + 0x1c), 0, 0xa, r3);
            t25 = (u32)sub_2A711C(fr + 0, r5, r7, t24, f0, f1, 0, 0, f2, f3);
            r0 = t25;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r8 = t24;
            r3 = 0;
        }
    }
    return r8;
}

// 0x276d3c: machine-generated draft
// not decompiled yet: sub_316FE0
GFUNC(0x276d3c, u32, sub_276D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_276d3c{}, cnd_276d94{};
    t1 = (u32)sub_316FE0(r2, r1, r2, r3);
    cnd_276d3c = (s32)r1 <= (s32)0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)r1 <= (s32)0) ? 0 : t1);
    r2 = 0;
    r1 = 0;
    if (!(cnd_276d3c)) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_276d70:
            t2 = *G<u16>(r5 + (r1 << 1));
            *G<u8>(r4 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_276df8;
            cnd_276d94 = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_276d94) goto L_276d70;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_276da8:
        t3 = *G<u16>(r5 + (r0 << 1));
        *G<u8>(r4 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = r5 + (r0 << 1);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r3 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = *G<u16>(r2 + 2);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r4 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r4 + r0;
            r0 = t5;
            if (t6 != 0) goto L_276da8;
        }
    }
L_276df8:
    return r0;
}

// 0x2774f8: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0
GFUNC(0x2774f8, u32, sub_2774F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(0x59e9e9);
    r4 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 2);
        r0 = t2;
        r5 = 1;
        if (t2 == 0) {
            t4 = (u32)sub_2FF2E4(0x600030, *G<u32>(0x59e990), r2, r3);
            t5 = (u32)sub_2A21B8(0x600030, 0x4b55a8, r2, r3);
            *G<u8>(r4 + 2) = r5;
            r0 = t5;
            r1 = 0x4b55a8;
            r14 = 0;
            r2 = 0;
        }
        t6 = (u32)sub_316FE0(0x600030, r1, r2, r3);
        *G<u32>(r4 + 0x14) = t6;
        *G<u8>(r4 + 5) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 0x14);
}

// 0x278c70: machine-generated draft
// not decompiled yet: sub_10079C, sub_2776FC, sub_27B964, sub_27BA44, sub_27BA64, sub_2A21B8, sub_2FF2E4, sub_316FE0, sub_330110, sub_33017C
GFUNC(0x278c70, u32, sub_278C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t33{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    r7 = r2;
    r9 = r0;
    r10 = r1;
    r6 = 0;
    if (r2 == 0) {
        t1 = (u32)sub_27B964();
        r0 = t1;
        r14 = 0;
        r7 = t1;
    }
    t2 = (u32)sub_316FE0(r10, r1, r2, r3);
    t6 = vcall(*G<u32>(r7), 0, (t2 << 1) + 2, 0x20);
    t10 = vcall(*G<u32>(r7), 0, (t2 << 1) + 2, 0x20);
    t11 = (u32)sub_2FF2E4(t6, r10, 0, 0);
    *G<u16>(t10) = 0;
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_10079C(t6, 0x278e9c, fr + 0, 0);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t12;
    r5 = t6;
    r8 = t10;
    if (t12 != 0) {
    L_278d0c:
        if (r5 == r4) {
            t13 = (u32)sub_2FF2E4(r8, r0, r2, r3);
            t14 = (u32)sub_316FE0(r8, 0, r2, r3);
            t15 = *G<u16>((r8 + (t14 << 1)) - 2);
            r1 = 0;
            r0 = t15;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if (t15 == 0x3a) goto L_278e50;
        } else {
            t16 = (u32)sub_2A21B8(r8, 0x278e9c, r2, r3);
            t17 = (u32)sub_2A21B8(r8, r4, 0, r3);
            r1 = r4;
            r0 = t17;
            r2 = 0;
            r14 = 0;
        }
        t18 = (u32)sub_2776FC(r9, r8, 0, 0, f0, f1);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) {
            t19 = (u32)sub_27BA44(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_33017C(r8, 0, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_27BA44(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_330110(r8, 0, 0, 0, 0.0f, 0.0f);
            r0 = t22 & 0x80000000;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t22;
            if (((s32)(t22 & 0x80000000) < 0)) {
                if (r9 == 0) { t23 = (u32)sub_27BA64(((r9 == 0) ? r4 : r0)); }
                if (r9 == 0) { t24 = xr.r1; }
                r0 = (r4 & 0x3fc00) >> 0xa;
                r1 = ((r9 == 0) ? t24 : r1);
                if (((r4 & 0x3fc00) >> 0xa) == 0x11) {
                    r1 = (r4 << 0x16) >> 0x16;
                    if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x104) {
                        r6 = (((s32)r1 < (s32)0x118) ? 9 : r6);
                        if ((s32)r1 < (s32)0x118) goto L_278e6c;
                    }
                }
                if (r0 == 0x11) {
                    r1 = (r4 << 0x16) >> 0x16;
                    if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x82) {
                        r6 = (((s32)r1 <= (s32)0xb3) ? 8 : r6);
                        if ((s32)r1 <= (s32)0xb3) goto L_278e6c;
                    }
                }
                if (r0 == 0x11) {
                    r1 = (r4 << 0x16) >> 0x16;
                    if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x118) {
                        r6 = (((s32)r1 < (s32)0x154) ? 0xe : r6);
                        if ((s32)r1 < (s32)0x154) goto L_278e6c;
                    }
                }
                if (r0 == 0x11) {
                    r0 = (r4 << 0x16) >> 0x16;
                    if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0xc8) {
                        r6 = (((s32)r0 <= (s32)0xdb) ? 0xa : r6);
                        if ((s32)r0 <= (s32)0xdb) goto L_278e6c;
                    }
                }
                r6 = 5;
                goto L_278e6c;
            }
        }
    L_278e50:
        t25 = (u32)sub_10079C(0, 0x278e9c, fr + 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t25;
        r3 = 0;
        r14 = 0;
        r4 = t25;
        if (t25 != 0) goto L_278d0c;
    }
L_278e6c:
    t26 = *G<u32>(r7);
    t29 = vcallx(t26, 1, r5, *G<u32>(*G<u32>(t26) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t30 = *G<u32>(r7);
    t33 = vcallx(t30, 1, r8, *G<u32>(*G<u32>(t30) + 4), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return r6;
}

// 0x279ad4: machine-generated draft
// not decompiled yet: sub_316FE0
GFUNC(0x279ad4, u32, sub_279AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_279ad4{}, cnd_279b2c{};
    t1 = (u32)sub_316FE0(r2, r1, r2, r3);
    cnd_279ad4 = (s32)r1 <= (s32)0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)r1 <= (s32)0) ? 0 : t1);
    r2 = 0;
    r1 = 0;
    if (!(cnd_279ad4)) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_279b08:
            t2 = *G<u16>(r5 + (r1 << 1));
            *G<u8>(r4 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_279b90;
            cnd_279b2c = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_279b2c) goto L_279b08;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_279b40:
        t3 = *G<u16>(r5 + (r0 << 1));
        *G<u8>(r4 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = r5 + (r0 << 1);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r3 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = *G<u16>(r2 + 2);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r4 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r4 + r0;
            r0 = t5;
            if (t6 != 0) goto L_279b40;
        }
    }
L_279b90:
    return r0;
}

// 0x27a7c4: machine-generated draft
// not decompiled yet: sub_278160, sub_2789A0, sub_278C70, sub_316FE0, sub_3D4F68, sub_3D5B78, sub_3DA850
GFUNC(0x27a7c4, u32, sub_27A7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t15{}, t18{}, t19{}, t2{}, t21{}, t24{}, t25{}, t27{}, t30{}, t31{}, t32{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x20);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r6 = r3;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x2c);
        *G<u32>(t2 + 8) = *G<u32>(t2 + 8) + 1;
        t4 = *G<u8>(r4 + 4);
        t6 = (u32)sub_3DA850(*G<u32>(r4 + 0x2c), t4);
        t7 = (u32)sub_3D5B78(r4 + 0x2c);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (r6 != 0) {
            t8 = *G<u32>(r4 + 0x2c);
            t9 = *G<u16>(t8 + 0x14);
            *G<u16>(t8 + 0x14) = t9 + 1;
            r0 = t8;
            r1 = t9 + 1;
        }
        t10 = (u32)sub_316FE0(r8, r1, r2, r3);
        t15 = vcall(*G<u32>(*G<u32>(r4)), 0, (t10 + 1) << 1, 0x20);
        t17 = xr.s1;
        t16 = xr.s0;
        t18 = (u32)sub_278160(t15, t10 + 1, r8, 0, t16, t17);
        t19 = (u32)sub_278C70(r7, t15, 0, 0, 0.0f, 0.0f);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t19;
        r6 = t15;
        if (t19 == 0) {
            t21 = (u32)sub_3D4F68(fr + 8, *G<u32>(r4));
            *G<u32>(fr + 0) = *G<u32>(r4 + 0x24);
            t24 = (u32)sub_2789A0(fr + 8, r7, r8, *G<u32>(r4 + 0x20), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t25 = (u32)(s32)*G<s8>(fr + 0x10);
            r1 = 0;
            r0 = fr + 8;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = t25;
        }
        if (r6 != 0) {
            t27 = *G<u32>(*G<u32>(r4));
            t30 = vcallx(t27, 1, r6, *G<u32>(*G<u32>(t27) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t31 = *G<u32>(r4 + 0x2c);
            t32 = *G<u32>(t31 + 8);
            *G<u32>(t31 + 8) = t32 - 1;
            r0 = t31;
            r1 = t32 - 1;
        }
    }
    return r5;
}

// 0x27af1c: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_3DC0A0
GFUNC(0x27af1c, u32, sub_27AF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x59e9eb);
    r4 = r0;
    r5 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_3DC0A0(0, 0, r2, r3, f0, f1);
        t3 = (u32)sub_2FF2E4(0x600132, t2, 0, 0);
        t4 = (u32)sub_2A21B8(0x600132, 0x27afbc, 0, 0);
        t6 = (u32)sub_2A21B8(0x600132, *G<u32>(0x5aeb60), 0, 0);
        t7 = (u32)sub_3DC0A0(1, 0, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_2FF2E4(0x6001a8, t7, 0, 0);
        t9 = (u32)sub_2A21B8(0x6001a8, 0x27afbc, 0, 0);
        t10 = *G<u32>(0x5aeb60);
        t11 = (u32)sub_2A21B8(0x6001a8, t10, 0, 0);
        *G<u8>(r5 + 7) = 1;
        r0 = 1;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x5aeb60;
    }
    r0 = ((r4 == 0) ? 0x600132 : r0);
    if (r4 != 0) {
        r0 = ((r4 != 1) ? 0x27afc8 : ((r4 == 1) ? 0x6001a8 : r0));
    }
    return r0;
}

// 0x280db4: machine-generated draft
// not decompiled yet: sub_1326D4, sub_321408
EXTRA_RESULTS(0x280db4, 2)
GFUNC(0x280db4, u32, sub_280DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x54dc58);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x54dc58, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_1326D4(0x5feec0);
            r0 = 0x54dc58;
            r1 = 0x30f484;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x5feec0);
}

// 0x29a810: machine-generated draft
// not decompiled yet: sub_100070, sub_3370EC
GFUNC(0x29a810, u32, sub_29A810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0;
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_100070(r0, 0x33c584, r2, r3);
        t3 = (u32)sub_3370EC(t2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 4) = r5;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x29de9c: machine-generated draft
// not decompiled yet: sub_1001A4, sub_2FF2E4, sub_2FF77C, sub_305CD0, sub_316FE0
GFUNC(0x29de9c, u32, sub_29DE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(544);   // 544 bytes of locals
    *G<u32>(fr + 528) = r0;
    *G<u32>(fr + 532) = r1;
    *G<u32>(fr + 536) = r2;
    *G<u32>(fr + 540) = r3;
    t2 = (u32)sub_1001A4(fr + 0, 0x100, *G<u32>(fr + 0x214), fr + 0x218);
    t3 = *G<u32>(r0 + 4);
    r1 = 0x100;
    r5 = r0;
    r2 = 0;
    r3 = fr + 0x218;
    r14 = 0;
    r4 = fr + 0;
    r0 = t3;
    if (t3 != (fr + 0)) {
        if (r0 != 0) { t4 = (u32)sub_305CD0(((r0 != 0) ? (r0 - 4) : r0), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        if (r0 != 0) { t5 = xr.r1; }
        t6 = (u32)sub_316FE0(r4, ((r0 != 0) ? t5 : r1), r2, r3);
        t7 = (u32)sub_2FF77C(4 + ((t6 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t7) = t6 + 1;
        *G<u32>(r5 + 4) = t7 + 4;
        t8 = (u32)sub_2FF2E4(t7 + 4, r4, 0, 0);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t6 + 1;
    }
    return r0;
}

// 0x29f158: machine-generated draft
// not decompiled yet: sub_2A21D4, sub_2FF2E4, sub_316FE0
GFUNC(0x29f158, u32, sub_29F158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r6{};
    u32 t1{}, t2{}, t4{};
    bool cnd_29f15c{};
L_29f15c:
    cnd_29f15c = r1 == 0;
    r6 = r1;
    r4 = r0;
    r1 = ((r1 == 0) ? 0x4a4678 : r1);
    if (cnd_29f15c) goto L_29f15c;
    t1 = (u32)sub_316FE0(r1, r1, r2, r3);
    t2 = (u32)sub_2A21D4(r4, t1 + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2FF2E4(*G<u32>(r4 + 0xc), r6, 0, 0);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) + (t1 << 1);
    return r4;
}

// 0x2a6fec: machine-generated draft
// not decompiled yet: sub_2A6FEC, sub_2A741C, sub_2A759C, sub_305CD0
GFUNC(0x2a6fec, u32, sub_2A6FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r1 + 4);
    r5 = r0;
    r6 = r1;
    r0 = ((t1 == t2) ? 0 : t1);
    r1 = t2;
    if (t1 != t2) {
        r4 = 0x4cfa58;
        if (r0 == 0) goto L_2a7034;
        if (r1 == 0) goto L_2a7074;
        t3 = (u32)sub_2A741C(r0, r1, r2, r3);
        r2 = 0;
        r14 = 0;
        r0 = t3 >> 0x1f;
    }
    return r0;
L_2a7034:
    t4 = (u32)sub_2A759C(fr + 0, 0x4a15c4, 0, r3, f0, f1);
    t5 = (u32)sub_2A6FEC(t4, r6, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r4;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    if (t6 == 0) goto L_2a70a0;
L_2a7060:
    t7 = (u32)sub_305CD0(r0 - 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a70a0;
L_2a7074:
    t9 = (u32)sub_2A759C(fr + 0, 0x4a15c4, 0, r3, f0, f1);
    t10 = (u32)sub_2A6FEC(r5, t9, 0, 0, 0.0f, 0.0f);
    t11 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r4;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t10;
    if (t11 != 0) goto L_2a7060;
L_2a70a0:
    return r5;
}

// 0x2a7438: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_305CD0, sub_316FE0
GFUNC(0x2a7438, u32, sub_2A7438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r1 + 4);
    r4 = r0 + 0x10;
    r5 = r1;
    r0 = t1;
    r1 = t2;
    if (t1 != t2) {
        if (r0 != 0) { t3 = (u32)sub_305CD0(((r0 != 0) ? (r0 - 4) : r0), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        if (r0 != 0) { t4 = xr.r1; }
        t5 = *G<u32>(r5 + 4);
        t6 = ((t5 == 0) ? 0 : ((r0 != 0) ? t3 : ((r0 != 0) ? (r0 - 4) : r0)));
        if (t5 == 0) { *G<u32>(r4 + 4) = t6; }
        r1 = ((r0 != 0) ? t4 : r1);
        r6 = t5;
        r0 = t6;
        if (t5 != 0) {
            t7 = (u32)sub_316FE0(r6, r1, r2, r3);
            t8 = (u32)sub_2FF77C(4 + ((t7 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t8) = t7 + 1;
            *G<u32>(r4 + 4) = t8 + 4;
            t9 = (u32)sub_2FF2E4(t8 + 4, r6, 0, 0);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t7 + 1;
        }
    }
    return r4;
}

// 0x2b0bb8: machine-generated draft
// not decompiled yet: sub_2E9824, sub_31F1A0
GFUNC(0x2b0bb8, u32, sub_2B0BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t12{}, t13{}, t17{}, t2{}, t9{};
    float t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2b0c3c{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x3c);
    t3 = *G<float>(r3);
    t4 = *G<float>(r3 + 4);
    t5 = *G<float>(r3 + 8);
    t6 = *G<float>(t1);
    t7 = *G<float>(t1 + 4);
    t8 = *G<float>(t1 + 8);
    *G<float>(r0 + 4) = 0.20000000298023224f;
    *G<u8>(r0 + 8) = 2;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49b9e0;
    t9 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
    *G<u32>(t9 + 0x118) = 0x4c7618;
    *G<u32>(t9 + 0x120) = 0;
    *G<u32>(t9 + 0x124) = 0;
    *G<float>(t9 + 0x128) = t3;
    *G<float>(t9 + 0x12c) = t4;
    *G<float>(t9 + 0x130) = t5;
    *G<float>(t9 + 0x134) = t6;
    *G<float>(t9 + 0x138) = t7;
    *G<float>(t9 + 0x13c) = t8;
    *G<u8>(t9 + 0x140) = r1;
    r8 = r1;
    r7 = r2;
    f0 = 0.20000000298023224f;
    r4 = 0;
    r9 = t2;
    f19 = t3;
    f20 = t4;
    f21 = t5;
    r3 = 0xa;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r0 = t9 + 0x134;
    r14 = 0;
    r6 = t9 - 0x34;
    r10 = 0x524748;
    r2 = 0x10;
    r1 = 0x4c7618;
L_2b0c3c:
    t10 = *G<u32>(r10 + (r4 << 2));
    *G<u32>((r6 + (r4 << 4)) + 0x3c) = r7;
    t12 = (u32)sub_2E9824(*G<u32>(r7 + 4), t10, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = xr.r1;
    t14 = xr.s2;
    t15 = xr.s3;
    *G<u32>((r6 + (r4 << 4)) + 0x40) = t12;
    cnd_2b0c3c = (r4 + 1) < 0xa;
    r0 = t12;
    r1 = t13;
    r5 = (r6 + (r4 << 4)) + 0x34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t14;
    f3 = t15;
    r4 = r4 + 1;
    if (cnd_2b0c3c) goto L_2b0c3c;
    *G<u32>(r6 + 0x154) = r7;
    t17 = (u32)sub_2E9824(*G<u32>(r7 + 4), 0x49b99c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 + 0x158) = t17;
    *G<u32>(r6) = 0x49ba08;
    *G<u8>(r6 + 0x175) = r9;
    *G<u8>(r6 + 0x176) = r8;
    return r6;
}

// 0x2c9db4: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0
EXTRA_RESULTS(0x2c9db4, 2)
GFUNC(0x2c9db4, float, sub_2C9DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float f16{}, f17{}, f18{}, f19{};
    u32 t3{}, t4{}, t6{}, t8{};
    float t1{}, t2{}, t5{}, t7{};
    f18 = 1.5845632502852868e+29f;
    if (f0 < f1) {
        t1 = u2f((((u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1) << 0x17) + 0x3f800000)) * (f16 * f17);
        t2 = u2f((((ftos(f2) - (u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1)) << 0x17) + 0x3f800000));
        f0 = t2;
        f1 = t1;
        r0 = f2u((t1 * t2));
        r3 = ftos(f2) + (ftos(f2) >> 0x1f);
        r2 = ((u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1) << 0x17) + 0x3f800000;
        f17 = t1 * t2;
        if (r1 == (f2u((t1 * t2)) << 1)) goto L_2c9e68;
        r0 = f2u(f17) << 1;
        if ((f2u(f17) << 1) == 0) goto L_2c9e3c;
        t3 = (u32)sub_30ECF0(f2u(f17));
        t4 = xr.r1;
        if (t3 == 4) { t5 = subf_30ECE0(); }
        return (xr.r1 = t4, f17);
    }
    if (!(f2 < f19)) goto L_2c9e68;
L_2c9e3c:
    t6 = (u32)sub_30ECD0(2, r1, r2, r3);
    t7 = subf_30ECE0();
    return (xr.r1 = f2u(t7) & 0x7fffffff, u2f(((f2u(f16) & 0x80000000) | (f2u(t7) & 0x7fffffff))));
L_2c9e68:
    t8 = (u32)sub_30ECD0(2, r1, r2, r3);
    return (xr.r1 = f2u((f18 * f18)) & 0x7fffffff, u2f(((f2u(f16) & 0x80000000) | (f2u((f18 * f18)) & 0x7fffffff))));
}

// 0x2d1c8c: machine-generated draft
// not decompiled yet: sub_2CAE2C, sub_2D13D8, sub_31F1A0, sub_320C24
GFUNC(0x2d1c8c, u32, sub_2D1C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_320C24(0x440, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_2D13D8(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = r4;
    goto L_1d85a8;
L_1d85a8:
    t3 = (u32)sub_2CAE2C(r0, r1, 1);
    *G<u32>(t3) = 0x4c9000;
    t4 = (u32)sub_320C24(0xd0, 0, 0, 0);
    t5 = xr.r1;
    r2 = 0;
    r0 = t4;
    r1 = t5;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t4 != 0) {
        *G<u32>(r0) = 0x499dc8;
        t6 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x32);
        r1 = 0;
        r3 = 0x32;
        r2 = 4;
        r0 = t6 - 8;
        r14 = 0;
    }
    *G<u8>(r4 + 0x41c) = 0;
    *G<u32>(r4 + 0x418) = r0;
    *G<u32>(r4 + 0x420) = 0xffffffff;
    *G<u32>(r4 + 0x424) = 0;
    return r4;
}

// 0x2d9d44: machine-generated draft
// not decompiled yet: sub_281508, sub_281588, sub_30BE28, sub_31F1A0, sub_3AE008, sub_3AF494, sub_3AFE94, sub_3B0480
GFUNC(0x2d9d44, u32, sub_2D9D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_3AE008(r0);
    *G<u32>(t1) = 0x4d0954;
    t2 = (u32)sub_31F1A0(t1 + 0x140, 0x13094c, 4, 4);
    t3 = (u32)sub_281588(t2 + 0x10);
    t4 = (u32)sub_281508(t3, 1, 0, 4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t3 - 0x7c) = 0;
    t5 = (u32)sub_30BE28(0x50, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t5 != 0) { t6 = (u32)sub_3B0480(t5); }
    *G<u32>(t3 - 0x14) = ((t5 != 0) ? t6 : t5);
    r5 = r1;
    r0 = ((t5 != 0) ? t6 : t5);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3 - 0x150;
    r6 = 0;
    r1 = 0;
    if (((t5 != 0) ? t6 : t5) != 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r6;
        t7 = (u32)sub_3AFE94(r0, 1, 1, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t8 = (u32)sub_3AF494(r4, r5);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r14 = 0;
    }
    return r4;
}

// 0x2e007c: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_2F3178, sub_2F31AC, sub_311BA0, sub_314FE8, sub_31C880, sub_320C24, sub_321408
GFUNC(0x2e007c, u32, sub_2E007C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t26{}, t27{}, t28{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t5{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    *G<u32>(r0 + 0x48) = t1;
    t3 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t3;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t5 = xr.s0;
        r0 = t4;
        r14 = 0;
        f0 = t5;
        if (t4 != 0) {
            *G<float>(0x60ae8c) = f17;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f17;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f17;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            r1 = 0x60aeb0;
        }
    }
    t6 = (u32)sub_31C880(r5, 0x60ae8c);
    t7 = *G<u32>(r4 + 0x48);
    t8 = (u32)sub_2F3178(t7, t7, r4 + 0x14);
    t9 = *G<u32>(r4 + 0x10);
    t10 = *G<u32>(r4 + 0x48);
    r1 = t7;
    r0 = t9;
    r2 = r4 + 0x14;
    r14 = 0;
    r5 = t10;
    r6 = fr + 0x30;
    if ((t9 & 8) != 0) {
        t11 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_311BA0(r6, r4 + 0x2c);
    t13 = *G<float>(fr + 0x38);
    t14 = *G<float>(fr + 0x3c);
    t15 = *G<float>(fr + 0x30);
    t16 = *G<float>(fr + 0x34);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x1c) = f16;
    *G<float>(fr + 0x2c) = f16;
    t17 = t16 * (t16 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t18 = t15 * (t15 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t19 = t13 * (t13 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t20 = t16 * (t13 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t21 = t14 * (t16 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t22 = t15 * (t16 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t23 = t14 * (t15 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t24 = t14 * (t13 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t25 = t15 * (t13 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    *G<float>(fr + 0) = f17 - (t17 + t19);
    *G<float>(fr + 4) = t22 - t24;
    *G<float>(fr + 8) = t25 + t21;
    *G<float>(fr + 0x10) = t22 + t24;
    *G<float>(fr + 0x14) = f17 - (t18 + t19);
    *G<float>(fr + 0x18) = t20 - t23;
    *G<float>(fr + 0x20) = t25 - t21;
    *G<float>(fr + 0x24) = t20 + t23;
    *G<float>(fr + 0x28) = f17 - (t18 + t17);
    t26 = (u32)sub_314FE8(r5, r5, fr + 0);
    t27 = *G<u32>(r4 + 0x48);
    t28 = (u32)sub_2F31AC(t27, t27, r4 + 0x20);
    return t28;
}

// 0x2f4390: machine-generated draft
// not decompiled yet: sub_1CD42C, sub_2145C0, sub_321AB0, sub_322B24, sub_3F8A98
GFUNC(0x2f4390, u32, sub_2F4390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_3F8A98(*G<u32>(0x540dc0), 0, 0, r3);
    t4 = (u32)sub_321AB0(*G<u32>(r0), 0, 0, 0);
    t6 = (u32)sub_322B24(r0 + 0x208, 0x3fd46c, 0x7c, 0x1c);
    t7 = (u32)sub_1CD42C(r0 + 0x1a0, 0, 0, 0);
    t8 = (u32)sub_2145C0(t7 - 0x19c, 0, 0, 0);
    return t8 - 4;
}

// 0x30be68: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x30be68, u32, sub_30BE68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5b1e70);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e70, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60aebc) = 1.0f;
            *G<float>(0x60aec0) = 0.0f;
            *G<float>(0x60aec4) = 0.0f;
            *G<float>(0x60aec8) = 0.0f;
            *G<float>(0x60aecc) = 0.0f;
            *G<float>(0x60aed0) = 1.0f;
            *G<float>(0x60aed4) = 0.0f;
            *G<float>(0x60aed8) = 0.0f;
            *G<float>(0x60aedc) = 0.0f;
            *G<float>(0x60aee0) = 0.0f;
            *G<float>(0x60aee4) = 1.0f;
            *G<float>(0x60aee8) = 0.0f;
            *G<float>(0x60aeec) = 0.0f;
            *G<float>(0x60aef0) = 0.0f;
            *G<float>(0x60aef4) = 0.0f;
            *G<float>(0x60aef8) = 1.0f;
            r0 = 0x5b1e70;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60aee0;
        }
    }
    return 0x60aebc;
}

// 0x310aa4: machine-generated draft
// not decompiled yet: sub_31F1A0
EXTRA_RESULTS(0x310aa4, 2)
GFUNC(0x310aa4, u32, sub_310AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_310c80{};
    t1 = (u32)sub_31F1A0(r0, 0x13a0c8, 0x18, 6);
    *G<u8>(t1 + 0x90) = 0;
    *G<u8>(t1 + 0x91) = 0;
    *G<u8>(t1 + 0x92) = 0;
    *G<u8>(t1 + 0x93) = 0;
    r3 = 6;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r10 = 0xc0;
    r11 = 0xc8;
L_310ad8:
    t2 = (((((r3 & 0xffffff00) | r1) & 0xffffff) | (r1 << 0x18)) & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    t3 = (((r2 & 0xff) != 0) ? 0xf : (((r2 & 0xff) == 0) ? 0xe : (r2 & 0xff)));
    t4 = (((t3 << 0x10) & 0xff0000) | (((r5 & 0xffffff) | (r1 << 0x18)) & 0xff00ffff)) << 8;
    t5 = (((t3 << 0x10) & 0xff0000) | (((r5 & 0xffffff) | (r1 << 0x18)) & 0xff00ffff)) & 0xffff00ff;
    t6 = ((t5 | (((t4 >> 0x18) << 8) & 0xff00)) & 0xffffff00) | (((t5 | (((t4 >> 0x18) << 8) & 0xff00)) << 0x10) >> 0x18);
    t7 = ((((r1 << 8) & 0xff00) | (((r8 & 0xffffff00) | r1) & 0xffff00ff)) & 0xffffff) | (r1 << 0x18);
    t8 = (((r2 & 0xff) != 0) ? 0xf : (((r2 & 0xff) == 0) ? 0xe : ((r1 << 0x10) & 0xff0000)));
    t9 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) >> 0x18) << 0x10) & 0xff0000;
    t10 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) & 0xff00ffff) | t9) << 8;
    t11 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) & 0xff00ffff) | t9) & 0xffff00ff;
    t12 = (((((r14 & 0xffffff00) | r1) & 0xffff00ff) | ((r1 << 8) & 0xff00)) & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    r3 = (((r4 & 0xffffff00) | r1) & 0xffff00ff) | ((r1 << 8) & 0xff00);
    r6 = t11 | (((t10 >> 0x18) << 8) & 0xff00);
    r7 = (t2 & 0xffff00ff) | ((r1 << 8) & 0xff00);
    r9 = (r1 << 8) & 0xff00;
    r8 = (r1 << 8) & 0xff00;
    r5 = t6;
    r12 = (t7 & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    r14 = (t12 & 0xffffff) | (r1 << 0x18);
    r4 = ((r4 & 0xffffff00) | r1) & 0xffff00ff;
    switch (r2) {
        case 0: goto L_310c38;
        case 1: goto L_310c44;
        case 2: goto L_310c50;
        case 3: goto L_310c60;
        case 4: goto L_310c70;
        case 5: goto L_310cb0;
    }
    goto L_310c80;
L_310c38:
    r3 = (u32)(u16)r3;
    r4 = r10 << 0x10;
    goto L_310c7c;
L_310c44:
    r3 = (u32)(u16)r3;
    r4 = r11 << 0x10;
    goto L_310c7c;
L_310c50:
    r4 = 0xd0;
    r3 = (u32)(u16)r3 | 0xd00000;
    goto L_310c80;
L_310c60:
    r4 = 0xd8;
    r3 = (u32)(u16)r3 | 0xd80000;
    goto L_310c80;
L_310c70:
    r4 = 0xf00000;
    r3 = (u32)(u16)r3;
L_310c7c:
    r3 = r3 | r4;
L_310c80:
    *G<u32>(r0 + ((r2 + (r2 << 1)) << 3)) = r7;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 4) = r5;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 8) = r12;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0xc) = r6;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x10) = r14;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x14) = r3;
    cnd_310c80 = (r2 + 1) < 6;
    r4 = r0 + ((r2 + (r2 << 1)) << 3);
    r2 = r2 + 1;
    if (cnd_310c80) goto L_310ad8;
    return (xr.r1 = r1, r0);
L_310cb0:
    r4 = 0xf80000;
    r3 = (u32)(u16)r3;
    goto L_310c7c;
}

// 0x319714: machine-generated draft
// not decompiled yet: sub_1326D4, sub_321408
EXTRA_RESULTS(0x319714, 2)
GFUNC(0x319714, u32, sub_319714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x54dc54);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x54dc54, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_1326D4(0x5fed30);
            r0 = 0x54dc54;
            r1 = 0x30f484;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x5fed30);
}

// 0x329db8: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x329db8, u32, sub_329DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cca5c;
    t2 = (u32)sub_320C24(0x208, 0, 0, 0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4ccf30;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x80);
        r1 = 0;
        r3 = 0x80;
        r2 = 4;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x35c) = r0;
    return r4;
}

// 0x330110: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x330110, u32, sub_330110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_316FF4(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    if (t1 != 0) {
    L_330134:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_330134;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_316FE0(r4, 4, r2, r3);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 7, r6, *G<u32>(*G<u32>(r5) + 0x1c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x336a1c: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x336a1c, u32, sub_336A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = 1.0f;
            *G<float>(0x60ae90) = 0.0f;
            *G<float>(0x60ae94) = 0.0f;
            *G<float>(0x60ae98) = 0.0f;
            *G<float>(0x60ae9c) = 0.0f;
            *G<float>(0x60aea0) = 1.0f;
            *G<float>(0x60aea4) = 0.0f;
            *G<float>(0x60aea8) = 0.0f;
            *G<float>(0x60aeac) = 0.0f;
            *G<float>(0x60aeb0) = 0.0f;
            *G<float>(0x60aeb4) = 1.0f;
            *G<float>(0x60aeb8) = 0.0f;
            r1 = 0x60ae8c;
            f1 = 1.0f;
            f0 = 0.0f;
            r0 = 0x5b1e6c;
        }
    }
    t4 = *G<u32>(0x60ae8c);
    t5 = *G<u32>(0x60ae90);
    t6 = *G<u32>(0x60ae94);
    t7 = *G<u32>(0x60ae98);
    t8 = *G<u32>(0x60ae9c);
    t9 = *G<u32>(0x60aea0);
    t10 = *G<u32>(0x60aea4);
    t11 = *G<u32>(0x60aea8);
    *G<u32>(r4 + 0x18) = t4;
    *G<u32>(r4 + 0x1c) = t5;
    *G<u32>(r4 + 0x20) = t6;
    *G<u32>(r4 + 0x24) = t7;
    *G<u32>(r4 + 0x28) = t8;
    *G<u32>(r4 + 0x2c) = t9;
    *G<u32>(r4 + 0x30) = t10;
    *G<u32>(r4 + 0x34) = t11;
    t12 = *G<u32>(0x60aeb8);
    t13 = *G<u32>(0x60aeac);
    t14 = *G<u32>(0x60aeb0);
    t15 = *G<u32>(0x60aeb4);
    *G<u32>(r4 + 0x44) = t12;
    *G<u32>(r4 + 0x38) = t13;
    *G<u32>(r4 + 0x3c) = t14;
    *G<u32>(r4 + 0x40) = t15;
    return t13;
}

// 0x339df4: machine-generated draft
// not decompiled yet: sub_2A741C
GFUNC(0x339df4, u32, sub_339DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r6 = r1;
    r4 = t2;
    r0 = t1;
    if (t2 != t1) {
    L_339e10:
        t3 = *G<u32>(r4 + 8);
        t6 = vcall(t3, 8, *G<u32>(*G<u32>(t3) + 0x20), r2, r3);
        t7 = (u32)sub_2A741C(t6, r6, 0, 0);
        r0 = t7;
        r1 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_339e4c;
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r5 + 0x14);
        r4 = t8;
        r0 = t9;
        if (t8 != t9) goto L_339e10;
    }
    return 0;
L_339e4c:
    return *G<u32>(r4 + 8);
}

// 0x358184: machine-generated draft
// not decompiled yet: sub_10061C, sub_29D498, sub_29D4AC, sub_2A51B4, sub_2A5484, sub_2A5628, sub_2A74F4
GFUNC(0x358184, u32, sub_358184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t5{}, t6{}, t9{};
    float t19{}, t20{}, t21{}, t22{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0 - 0x60;
    r6 = 0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_2A51B4(fr + 8, r1, 0, r3, f0, f1);
        t9 = vcall(r5, 20, 0x4a4414, fr + 8);
        t22 = xr.s3;
        t21 = xr.s2;
        t20 = xr.s1;
        t19 = xr.s0;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t19;
        f1 = t20;
        f2 = t21;
        f3 = t22;
        if (t9 != 0) {
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 0) = r6;
            t10 = (u32)sub_29D4AC(fr + 8, fr + 0, 0, r3, f0, f1);
            t12 = (u32)sub_10061C(*G<u32>(fr + 0), fr + 4, 0xa, 0);
            t14 = (u32)sub_29D498(*G<u32>(fr + 0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            if (t12 != 0) { t15 = *G<u32>(r4 + 0x124); }
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = t15;
            r14 = 0;
            r5 = t12;
            if (!((t12 == 0) || (t15 == t12))) {
                *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
                *G<u8>(r4 + 0x13d) = 1;
                t17 = (u32)sub_2A5484(r4 + 0x90, 4, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t18 = (u32)sub_2A74F4(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x35cc10: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A527C, sub_2A74F4, sub_305CCC, sub_305CD0, sub_322B24
GFUNC(0x35cc10, u32, sub_35CC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0 + 0x60) = 0x4cef34;
    *G<u32>(r0) = 0x4ceeec;
    t1 = (u32)sub_322B24(r0 + 0xf8, 0x36ff94, 0xc, 4);
    t2 = (u32)sub_2A74F4(r0 + 0xec, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_305CD0(*G<u32>(t2 - 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.r1;
    t6 = (u32)sub_2A527C(t2 - 0x74, t5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A74F4(t6 - 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2A32DC(t7 - 0x68);
    return sub_305CCC(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3683a8: machine-generated draft
// not decompiled yet: sub_2962BC, sub_29810C, sub_29D9E4, sub_2A79F0, sub_2A7BD4, sub_31F1A0, sub_322B24
GFUNC(0x3683a8, u32, sub_3683A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r6 = r1;
    r4 = r0;
    r5 = 1;
    r14 = 0;
    r7 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_368484;
    t2 = (u32)sub_2962BC(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3683e0:
    t3 = (u32)sub_29810C(r6, r5);
    r1 = r5;
    r0 = t3;
    r14 = 0;
    r6 = 1;
    if (t3 == 0) goto L_3684b0;
    *G<u32>(fr + 0) = r7;
    t4 = (u32)sub_2A79F0(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 0);
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4 + 0xc);
        t8 = *G<u32>(t6 + 0xc);
        if (t5 > (t8 - t7)) { *G<u8>(r4 + 4) = r6; }
        r0 = t8 - t7;
        r1 = t5;
        r2 = t7;
        if (t5 <= (t8 - t7)) {
            t9 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(t9 + 8);
            t11 = *G<u32>(r4 + 0xc);
            t13 = (u32)sub_2A7BD4(r5, t11 + t10, *G<u32>(fr + 0), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t14 = *G<u32>(r4 + 8);
            t15 = *G<u32>(r4 + 0xc);
            t16 = *G<u32>(t14 + 0xc);
            t17 = *G<u32>(fr + 0);
            if (t16 >= (t17 + t15)) { *G<u32>(r4 + 0xc) = t17 + t15; }
            r0 = t17 + t15;
            r1 = t16;
            r2 = t15;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
L_368484:
    t18 = (u32)sub_31F1A0(fr + 8, 0x2cd318, 0xc, 1);
    t19 = (u32)sub_2962BC(r4, fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t19;
    r14 = 0;
    goto L_3683e0;
L_3684b0:
    t20 = (u32)sub_31F1A0(fr + 8, 0x2a7b84, 0x1c, 1);
    *G<u32>(fr + 4) = r7;
    t21 = (u32)sub_2A79F0(r4, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t21;
    r14 = 0;
    r5 = fr + 8;
    if (t21 != 0) {
        t22 = *G<u32>(fr + 4);
        t23 = *G<u32>(r4 + 8);
        t24 = *G<u32>(r4 + 0xc);
        t25 = *G<u32>(t23 + 0xc);
        if (t22 > (t25 - t24)) { *G<u8>(r4 + 4) = r6; }
        r0 = t25 - t24;
        r1 = t22;
        r2 = t24;
        if (t22 <= (t25 - t24)) {
            t26 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t27 = *G<u32>(t26 + 8);
            t28 = *G<u32>(r4 + 0xc);
            t30 = (u32)sub_2A7BD4(r5, t28 + t27, *G<u32>(fr + 4), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = *G<u32>(r4 + 8);
            t32 = *G<u32>(r4 + 0xc);
            t33 = *G<u32>(t31 + 0xc);
            t34 = *G<u32>(fr + 4);
            if (t33 >= (t34 + t32)) { *G<u32>(r4 + 0xc) = t34 + t32; }
            r0 = t34 + t32;
            r1 = t33;
            r2 = t32;
            r3 = 0;
            r14 = 0;
        }
    }
    t35 = (u32)sub_322B24(fr + 8, 0x2a4ff0, 0x1c, 1);
    return t35;
}

// 0x374d28: machine-generated draft
// not decompiled yet: sub_2A759C, sub_2FF2DC, sub_2FF77C, sub_316FE0, sub_3C32EC
GFUNC(0x374d28, u32, sub_374D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_374d50{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 4);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 == 0) goto L_374d84;
    t2 = (u32)sub_316FE0(r0, r1, r2, r3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    if (t2 == 0) goto L_374d84;
    if (r6 != 0) { t3 = *G<u16>(r6); }
    cnd_374d50 = (r6 == 0) || (((r6 != 0) ? t3 : r0) == 0);
    r0 = ((r6 != 0) ? t3 : r0);
    if (cnd_374d50) goto L_374d94;
    t4 = (u32)sub_316FE0(r6, r1, r2, r3);
    *G<u32>(fr + 0) = t4;
    t6 = (u32)sub_3C32EC(r4, *G<u32>(r5 + 4), r7, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_374d80:
    return r0;
L_374d84:
    return sub_2A759C(r4, r6, 0, r3, f0, f1);
L_374d94:
    *G<u32>(r4) = 0x4cfa58;
    t7 = *G<u32>(r5 + 4);
    if (t7 == 0) { *G<u32>(r4 + 4) = ((t7 == 0) ? 0 : 0x4cfa58); }
    r0 = ((t7 == 0) ? 0 : 0x4cfa58);
    r6 = t7;
    if (t7 == 0) goto L_374d80;
    t8 = (u32)sub_316FE0(r6, r1, r2, r3);
    t9 = (u32)sub_2FF77C(4 + ((t8 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9) = t8 + 1;
    *G<u32>(r4 + 4) = t9 + 4;
    return sub_2FF2DC(t9 + 4, r6, 0, 0);
}

// 0x39930c: machine-generated draft
// not decompiled yet: sub_287E34, sub_321408
GFUNC(0x39930c, u32, sub_39930C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t9{};
    t3 = *G<u32>(*G<u32>(*G<u32>(r1 + 0x220) + 8) + 0x28);
    if ((1 & ~t3) == 0) { t4 = *G<u32>(0x54cc90); }
    r5 = r0;
    r4 = r1;
    r8 = 0x80000000;
    r7 = 0x54cc90;
    r6 = 0xf02c0;
    r9 = 0xbf02c1;
    r3 = (((1 & ~t3) == 0) ? t4 : r3);
    r0 = 1 & ~t3;
    r1 = (((1 & ~t3) == 0) ? (r1 + 0x8c) : 1);
    if ((1 & ~t3) != 0) {
        t5 = *G<u32>(0x5b1e6c);
        r0 = t5;
        if ((t5 & 1) == 0) goto L_399380;
        goto L_3993d8;
    }
    *G<u32>(r3 + 4) = r6;
    *G<u32>(r3) = r8;
    t6 = (u32)sub_287E34(r3 + 8, r1, r9);
    t7 = *G<u32>(r7);
    *G<u32>(r7) = t7 + 0x40;
    r2 = r9;
    r0 = t7 + 0x40;
    r1 = 0;
    r14 = 0;
    goto L_3993fc;
L_399380:
    t8 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
    t9 = xr.s0;
    r0 = t8;
    r14 = 0;
    f0 = t9;
    if (t8 != 0) {
        *G<float>(0x60ae8c) = 1.0f;
        *G<float>(0x60ae90) = 0.0f;
        *G<float>(0x60ae94) = 0.0f;
        *G<float>(0x60ae98) = 0.0f;
        *G<float>(0x60ae9c) = 0.0f;
        *G<float>(0x60aea0) = 1.0f;
        *G<float>(0x60aea4) = 0.0f;
        *G<float>(0x60aea8) = 0.0f;
        *G<float>(0x60aeac) = 0.0f;
        *G<float>(0x60aeb0) = 0.0f;
        *G<float>(0x60aeb4) = 1.0f;
        *G<float>(0x60aeb8) = 0.0f;
        r0 = 0x5b1e6c;
        f1 = 1.0f;
        f0 = 0.0f;
        r1 = 0x60aeb0;
    }
L_3993d8:
    t10 = *G<u32>(r7);
    *G<u32>(t10) = r8;
    *G<u32>(t10 + 4) = r6;
    t11 = (u32)sub_287E34(t10 + 8, 0x60ae8c, r9);
    t12 = *G<u32>(r7);
    *G<u32>(r7) = t12 + 0x40;
    r0 = t12 + 0x40;
    r1 = 0;
    r2 = r9;
    r14 = 0;
L_3993fc:
    *G<u32>(r0) = 0x80000003;
    *G<u32>(r0 + 4) = r6;
    t13 = (u32)sub_287E34(r0 + 8, r4 + 0x1bc, r9);
    t14 = *G<u32>(r7);
    *G<u32>(r7) = t14 + 0x40;
    *G<u32>(r5 + 0x1c) = r4;
    return t14 + 0x40;
}

// 0x3af5d4: machine-generated draft
// not decompiled yet: sub_280E6C, sub_281508, sub_281588, sub_28159C, sub_30BE28, sub_31F1A0, sub_3B051C
GFUNC(0x3af5d4, u32, sub_3AF5D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3af638{}, cnd_3af694{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_28159C(r0, r1);
    *G<u32>(t1) = 0x4d0954;
    t2 = (u32)sub_31F1A0(t1 + 0x140, 0x13094c, 4, 4);
    t3 = (u32)sub_281588(t2 + 0x10);
    t4 = *G<u8>(r1 + 0x5e);
    r5 = r1;
    r7 = r2;
    r0 = t3;
    r3 = 4;
    r14 = 0;
    r6 = ((t4 > 3) ? 3 : t4);
    r4 = t3 - 0x150;
    r1 = 0;
    r2 = 4;
    if (((t4 > 3) ? 3 : t4) != 0) {
        t5 = (u32)sub_281508(r4 + 0x150, r6, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0xd4) = 0;
    r1 = 0;
    r0 = 0;
L_3af638:
    t6 = *G<u8>((r5 + (r0 << 2)) + 0x4c);
    t7 = *G<u8>((r5 + (r0 << 2)) + 0x4d);
    t8 = *G<u8>((r5 + (r0 << 2)) + 0x4e);
    t9 = *G<u8>((r5 + (r0 << 2)) + 0x4f);
    t10 = ((((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff) | ((t8 << 0x10) & 0xff0000);
    *G<u32>((r4 + (r0 << 2)) + 0x140) = (t10 & 0xffffff) | (t9 << 0x18);
    cnd_3af638 = (s32)(r0 + 1) < (s32)4;
    r1 = (t10 & 0xffffff) | (t9 << 0x18);
    r12 = (((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff;
    r8 = t7 << 8;
    r3 = (t8 << 0x10) & 0xff0000;
    r2 = r4 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_3af638) goto L_3af638;
    if (r6 != 0) { t11 = *G<u8>(r4 + 0x150); }
    cnd_3af694 = (r6 == 0) || (((r6 != 0) ? t11 : r0) == 0);
    r0 = ((r6 != 0) ? t11 : r0);
    if (!(cnd_3af694)) {
        t12 = (u32)sub_3B051C(r4 + 0x150, r5 + 0x60, r6);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r7 + 8);
    t14 = *G<u16>(r5 + 0x5c);
    t15 = *G<u32>(r7 + 0xc);
    t16 = *G<u32>((t13 + 0xc) + (t14 << 2));
    t17 = *G<u32>(r7);
    t18 = *G<u32>(r7 + 4);
    *G<u32>(fr + 0) = t17;
    *G<u32>(fr + 4) = t18;
    *G<u32>(fr + 8) = t13;
    *G<u32>(fr + 0xc) = t15;
    t19 = (u32)sub_30BE28(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r5 = t13 + t16;
    r14 = 0;
    if (t19 != 0) {
        t20 = (u32)sub_280E6C(r0, r5, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t20;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x13c) = r0;
    return r4;
}

// 0x3b3c74: machine-generated draft
// not decompiled yet: sub_2803AC, sub_31F1A0, sub_3B9EE4, sub_3BD2A4
GFUNC(0x3b3c74, u32, sub_3B3C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2803AC(r0);
    *G<u32>(t1) = 0x4d0c20;
    t2 = (u32)sub_3BD2A4(t1 + 0xf4, 0, 0, r3);
    t3 = (u32)sub_3B9EE4(t2 + 0x1c5c, 0, 0, 0);
    *G<u32>(0x2980 + (t3 - 0x1d50)) = r1;
    t4 = (u32)sub_31F1A0(t3 + 0xc34, 0x47b060, 0x10, 4);
    *G<u8>(0x2bca + (t4 - 0x2984)) = 0;
    *G<u32>(0x2bcc + (t4 - 0x2984)) = 0;
    *G<u32>(0x2bd0 + (t4 - 0x2984)) = 0;
    return t4 - 0x2984;
}

// 0x3baa0c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x3baa0c, u32, sub_3BAA0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(r0 + 0x34, 0x379a38, 0x18, 0x20);
    return t1 - 0x34;
}

// 0x3be1a4: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x3be1a4, 2)
GFUNC(0x3be1a4, u32, sub_3BE1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t2{}, t4{}, t5{}, t6{}, t9{};
    float t14{}, t3{}, t7{};
    t1 = *G<u32>(0x5abd04);
    r7 = r1;
    r8 = r1 + r2;
    r10 = 0x5abd04;
    r6 = 0x603e1c;
    r9 = 0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r10, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(r6) = r6;
            *G<u32>(r6 + 4) = r6;
            *G<u32>(r6 - 4) = r9;
            r0 = r10;
            r2 = 0x100000;
            r1 = 0x3be2e8;
        }
    }
    t4 = *G<u32>(0x603e1c);
    t5 = *G<u32>(r10);
    r0 = t5;
    r4 = t4;
    if ((t5 & 1) == 0) {
        t6 = (u32)sub_321408(0x5abd04, r1, r2, r3);
        t7 = xr.s0;
        r0 = t6;
        r14 = 0;
        f0 = t7;
        if (t6 != 0) {
            *G<u32>(0x603e1c) = r6;
            *G<u32>(0x603e20) = r6;
            *G<u32>(0x603e18) = r9;
            r0 = 0x5abd04;
            r2 = 0x100000;
            r1 = 0x3be2e8;
        }
    }
    r0 = 0x603e1c;
    if (r4 != 0x603e1c) {
    L_3be258:
        t9 = *G<u32>(r4);
        t11 = vcall(r4 - 4, 2, r7, r8);
        t15 = xr.r1;
        t12 = *G<u32>(r10);
        r1 = t15;
        r0 = t12;
        r4 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t9;
        if ((t12 & 1) == 0) {
            t13 = (u32)sub_321408(0x5abd04, r1, r2, r3);
            t14 = xr.s0;
            r0 = t13;
            r14 = 0;
            f0 = t14;
            if (t13 != 0) {
                *G<u32>(0x603e1c) = r6;
                *G<u32>(0x603e20) = r6;
                *G<u32>(0x603e18) = r9;
                r0 = 0x5abd04;
                r2 = 0x100000;
                r1 = 0x3be2e8;
            }
        }
        r0 = 0x603e1c;
        if (r5 != 0x603e1c) goto L_3be258;
    }
    return (xr.r1 = r1, r0);
}

// 0x3c8704: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c8704, u32, sub_3C8704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49a144;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3d44a0: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3d44a0, u32, sub_3D44A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ccc10;
    t1 = (u32)sub_322B24(r0 + 0x30, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3d9da0: machine-generated draft
// not decompiled yet: sub_278160, sub_2789A0, sub_278C70, sub_316FE0, sub_3D4F68, sub_3D5998, sub_3DA7AC
GFUNC(0x3d9da0, u32, sub_3D9DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t13{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t25{}, t28{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t14{}, t15{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r6 = r3;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 4);
        t4 = (u32)sub_3DA7AC(*G<u32>(r4 + 0x40), t2);
        t5 = (u32)sub_3D5998(r4 + 0x40);
        r1 = 0;
        r0 = t5;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (r6 != 0) {
            t6 = *G<u32>(r4 + 0x40);
            t7 = *G<u16>(t6 + 0x14);
            *G<u16>(t6 + 0x14) = t7 + 1;
            r0 = t6;
            r1 = t7 + 1;
        }
        t8 = (u32)sub_316FE0(r8, r1, r2, r3);
        t13 = vcall(*G<u32>(*G<u32>(r4)), 0, (t8 + 1) << 1, 0x20);
        t15 = xr.s1;
        t14 = xr.s0;
        t16 = (u32)sub_278160(t13, t8 + 1, r8, 0, t14, t15);
        t17 = (u32)sub_278C70(r7, t13, 0, 0, 0.0f, 0.0f);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t17;
        r6 = t13;
        if (t17 == 0) {
            t19 = (u32)sub_3D4F68(fr + 8, *G<u32>(r4));
            *G<u32>(fr + 0) = *G<u32>(r4 + 0x38);
            t22 = (u32)sub_2789A0(fr + 8, r7, r8, *G<u32>(r4 + 0x34), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t23 = (u32)(s32)*G<s8>(fr + 0x10);
            r1 = 0;
            r0 = fr + 8;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = t23;
        }
        if (r6 != 0) {
            t25 = *G<u32>(*G<u32>(r4));
            t28 = vcallx(t25, 1, r6, *G<u32>(*G<u32>(t25) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r5;
}

// 0x3dc9bc: machine-generated draft
// not decompiled yet: sub_276FC4, sub_2774F8, sub_2A21B8, sub_2FF2E4
GFUNC(0x3dc9bc, u32, sub_3DC9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t5{}, t6{}, t8{}, t9{};
    float t22{}, t23{};
    t1 = *G<u8>(0x59e9ec);
    r4 = r0;
    r5 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(0x5b1d4c);
        t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
        t23 = xr.s1;
        t22 = xr.s0;
        if (t5 == 0) { *G<u16>(0x60021e) = t5; }
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t22;
        f1 = t23;
        r8 = 0x60021e;
        r7 = 0x5aeb58;
        r6 = 1;
        if (t5 != 0) {
            t6 = *G<u8>(r5);
            r0 = t6;
            if (t6 == 0) {
                t8 = (u32)sub_2FF2E4(0x600004, *G<u32>(0x59e9ac), r2, r3);
                t9 = (u32)sub_2A21B8(0x600004, 0x4b55a8, r2, r3);
                *G<u8>(r5) = r6;
                r0 = t9;
                r1 = 0x4b55a8;
                r14 = 0;
                r2 = 0;
            }
            t10 = (u32)sub_2FF2E4(0x60021e, 0x600004, r2, r3);
            t11 = (u32)sub_276FC4(0, 0, r2, r3, f0, f1);
            t13 = (u32)sub_2FF2E4(r8 + (t11 << 1), *G<u32>(r7), 0, 0);
            r1 = 0;
            r0 = t13;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
        t14 = *G<u8>(r5 + 2);
        r0 = t14;
        if (t14 == 0) {
            t16 = (u32)sub_2FF2E4(0x600030, *G<u32>(0x59e990), r2, r3);
            t17 = (u32)sub_2A21B8(0x600030, 0x4b55a8, r2, r3);
            *G<u8>(r5 + 2) = r6;
            r0 = t17;
            r1 = 0x4b55a8;
            r14 = 0;
            r2 = 0;
        }
        t18 = (u32)sub_2FF2E4(0x60026e, 0x600030, r2, r3);
        t19 = (u32)sub_2774F8(0, 0, r2, r3, f0, f1);
        t21 = (u32)sub_2FF2E4(0x60026e + (t19 << 1), *G<u32>(r7), 0, 0);
        *G<u8>(r5 + 8) = r6;
        r1 = 0;
        r0 = t21;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    r0 = ((r4 == 0) ? 0x60021e : r0);
    if (r4 != 0) {
        r0 = ((r4 == 1) ? 0x60026e : ((r4 != 1) ? 0x4b55d4 : r0));
    }
    return r0;
}

// 0x3eb0d4: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_320C24
GFUNC(0x3eb0d4, u32, sub_3EB0D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0x18, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_31F1A0(r0, 0x3eaf9c, 0xc, 2);
        *G<float>(t3) = -81.0f;
        *G<float>(t3 + 4) = -13.0f;
        *G<float>(t3 + 8) = 99.0f;
        *G<float>(t3 + 0xc) = 81.0f;
        *G<float>(t3 + 0x10) = -13.0f;
        *G<float>(t3 + 0x14) = 99.0f;
        r1 = t3 + 0x10;
        r3 = 2;
        r2 = 0xc;
        r0 = t3;
        r14 = 0;
        f2 = 81.0f;
        f0 = -13.0f;
        f1 = 99.0f;
    }
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0xc) = 0;
    *G<u32>(r4 + 4) = 0x4c7618;
    *G<u32>(r4 + 0x10) = 0;
    *G<u32>(r4 + 0x14) = 0x4c7618;
    *G<u32>(r4 + 0x1c) = 0;
    *G<u32>(r4 + 0x20) = 0;
    *G<u32>(r4 + 0x24) = 0;
    *G<u8>(r4 + 0x31) = 0;
    return r4;
}

// 0x3f8dd8: machine-generated draft
// not decompiled yet: sub_12C770, sub_30C61C, sub_311454, sub_314FE8, sub_3154A4, sub_31B9F4, sub_31C880, sub_321408
GFUNC(0x3f8dd8, u32, sub_3F8DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t23{}, t27{}, t4{}, t6{}, t7{}, t9{};
    float t17{}, t18{}, t19{}, t3{};
    const Frame fr(272);   // 272 bytes of locals
    *G<float>(fr + 0x38) = 0.0f;
    *G<float>(fr + 0x3c) = 0.0f;
    *G<float>(fr + 0x40) = -1.0f;
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    f0 = -1.0f;
    r5 = r1;
    f16 = 0.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = 1.0f;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = 1.0f;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = 1.0f;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            f0 = 1.0f;
        }
    }
    t4 = (u32)sub_31C880(fr + 8, 0x60ae8c);
    t6 = (u32)sub_12C770(fr + 0x50, 0x5a, 0, 0, *G<float>(r5 + 8));
    t7 = (u32)sub_314FE8(fr + 8, fr + 8, fr + 0x50);
    t9 = (u32)sub_12C770(fr + 0x98, 0x59, 0, 0, *G<float>(r5 + 4));
    t10 = (u32)sub_314FE8(fr + 8, fr + 8, fr + 0x98);
    t12 = (u32)sub_12C770(fr + 0xc8, 0x58, 0, 0, *G<float>(r5));
    t13 = (u32)sub_314FE8(fr + 8, fr + 8, fr + 0xc8);
    t14 = (u32)sub_30C61C(fr + 8, fr + 0x38, fr + 0x38);
    t15 = (u32)sub_311454(fr + 0x38);
    t16 = (u32)sub_3154A4(r4 + 0x28, r4 + 0x1c, fr + 0x8c);
    t17 = *G<float>(fr + 0x8c);
    t18 = *G<float>(fr + 0x90);
    t19 = *G<float>(fr + 0x94);
    *G<float>(fr + 0x80) = *G<float>(fr + 0x38) * sqrtf((((t17 * t17) + t18 * t18) + t19 * t19));
    *G<float>(fr + 0x84) = *G<float>(fr + 0x3c) * sqrtf((((t17 * t17) + t18 * t18) + t19 * t19));
    *G<float>(fr + 0x88) = *G<float>(fr + 0x40) * sqrtf((((t17 * t17) + t18 * t18) + t19 * t19));
    t23 = (u32)sub_31B9F4(r4 + 0x1c, fr + 0x80, fr + 0x44);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x44);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 0x48);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0x4c);
    t27 = *G<u16>(r4);
    *G<u16>(r4) = t27 | 3;
    return t27 | 3;
}

// 0x40f32c: machine-generated draft
// not decompiled yet: sub_2FF23C
GFUNC(0x40f32c, u32, sub_40F32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    r3 = r0;
    r0 = r1;
    if (r1 != 0) {
        t1 = (u32)sub_2FF23C(r0, r3, 8, r3);
        r2 = 8;
        r1 = r3;
        r0 = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
        r14 = 0;
    }
    return r0;
}

// 0x40f798: machine-generated draft
// not decompiled yet: sub_29A508, sub_29F024, sub_29F150, sub_29F158, sub_29F1F4, sub_2A1F18, sub_2A5C4C, sub_2A74F4, sub_2A759C, sub_2FF2E4
GFUNC(0x40f798, u32, sub_40F798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(1176);   // 1176 bytes of locals
    t1 = (u32)sub_2A1F18(2, r0 + 8, fr + 0x214, 0x14);
    t2 = (u32)sub_29A508(fr + 0x214, fr + 0x318, 0x80);
    t4 = (u32)sub_2A5C4C(fr + 0x420, 0x10, 0x4b8cd4, rev16(*G<u16>(r0 + 6)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_29F1F4(fr + 0);
    t7 = (u32)sub_2A5C4C(fr + 0x218, 0x10, 0x4b8cd4, rev16(*G<u16>(r0 + 6)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = (u32)sub_2A759C(fr + 0x418, fr + 0x218, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A1F18(2, r0 + 8, fr + 0x448, 0x14);
    t10 = (u32)sub_29A508(fr + 0x448, fr + 0x218, 0x80);
    t11 = (u32)sub_2A759C(fr + 0x440, fr + 0x218, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_29F150(fr + 0, fr + 0x440, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_29F158(t12, 0x40f8bc, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_29F150(t13, fr + 0x418, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A74F4(fr + 0x440, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2A74F4(fr + 0x418, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2FF2E4(r1, *G<u32>(fr + 4), 0, 0);
    t19 = (u32)sub_29F024(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t19;
}

// 0x416860: machine-generated draft
// not decompiled yet: sub_100758, sub_3218EC
GFUNC(0x416860, u32, sub_416860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t13{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    bool cnd_4168b4{}, cnd_4168f8{};
    const Frame fr(360, 32);   // 328 bytes of locals, 8 stack arguments
    *G<u32>(fr + 328) = a4;
    *G<u32>(fr + 332) = a5;
    *G<u32>(fr + 336) = a6;
    *G<u32>(fr + 340) = a7;
    *G<u32>(fr + 344) = a8;
    *G<u32>(fr + 348) = a9;
    *G<u32>(fr + 352) = a10;
    *G<u32>(fr + 356) = a11;
    t1 = *G<float>(fr + 0x148);
    t2 = *G<float>(fr + 0x14c);
    t3 = *G<float>(fr + 0x150);
    t4 = *G<u8>(r3);
    r5 = r0;
    r4 = r3;
    r10 = r1;
    r11 = r2;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r0 = t4;
    if (t4 != 0x2f) {
        t5 = (u32)sub_3218EC(r3, 0, r2);
        t6 = (u32)sub_3218EC(r5 + 8, 0, 0);
        r0 = (((t5 + t6) >= 0x100) ? 0 : t6);
        r1 = t5 + t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        if ((t5 + t6) >= 0x100) goto L_416964;
        cnd_4168b4 = (r0 + 1) >= 0xff;
        r0 = r0 + 1;
        r9 = 0;
        r2 = fr + 0x10;
        r12 = 0x100;
        r1 = r5 + 8;
        r3 = 0;
        if (!(cnd_4168b4)) {
            if (r0 <= 0) goto L_41690c;
        }
        r7 = r12 - 1;
    L_4168e0:
        *G<u8>(r2) = *G<u8>(r1);
        t8 = *G<u8>(r1 + 1);
        r8 = t8;
        r3 = r3 + 1;
        r2 = r2 + 1;
        r1 = r1 + 1;
        if (t8 != 0) {
            cnd_4168f8 = ((r7 > r0) ? r0 : ((r7 <= r0) ? r7 : r8)) > r3;
            r8 = ((r7 > r0) ? r0 : ((r7 <= r0) ? r7 : r8));
            if (cnd_4168f8) goto L_4168e0;
        }
    L_41690c:
        *G<u8>(r2) = r9;
        t9 = (u32)sub_3218EC(fr + 0x10, 0, r2);
        t10 = (u32)sub_100758(fr + 0x10, r4, (((t9 + (r6 + 1)) >= 0x100) ? (0xff - t9) : (r6 + 1)), 0);
        *G<u8>(fr + 0x10f) = r9;
        r8 = fr + 0x10;
        r7 = r4;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = fr + 0x10;
        r14 = 0;
        r4 = (((t9 + (r6 + 1)) >= 0x100) ? (0xff - t9) : (r6 + 1));
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f18;
    t13 = vcallx(r5, 5, r10, r11, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r2 = 0;
    r1 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
L_416964:
    return r0;
}

// 0x41c798: machine-generated draft
// not decompiled yet: sub_279F50, sub_2FF2E4
GFUNC(0x41c798, u32, sub_41C798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_41c7e8{}, cnd_41c848{}, cnd_41c8a4{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t2 = (u32)sub_279F50(r1, 0, r3, *G<u32>(fr + 0x18), f0, f1);
    t3 = (u32)sub_2FF2E4(r1 + (t2 << 1), 0x4b878c, 0, 0);
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r3 = r0 + 0x14;
    r12 = 8;
    r14 = 0;
    r6 = t2 + 1;
    r1 = r1 + ((t2 + 1) << 1);
    r0 = 0;
L_41c7dc:
    t4 = (u32)(s32)*G<s8>(r3 + r0);
    r2 = t4;
    if (t4 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c7e8 = (s32)(r0 + 1) < (s32)r12;
        r7 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c7e8) goto L_41c7dc;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    t5 = (u32)sub_2FF2E4(r4 + ((r6 + r0) << 1), 0x4b878c, r2, r3);
    r1 = r4 + (((r6 + r0) + 1) << 1);
    r7 = 0;
    r14 = 0;
    r3 = (r6 + r0) + 1;
    r12 = r5 + 0xc;
    r6 = 8;
    r0 = 0;
L_41c83c:
    t6 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t6;
    if (t6 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c848 = (s32)(r0 + 1) < (s32)r6;
        r8 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c848) goto L_41c83c;
    }
    *G<u16>(r1 + (r0 << 1)) = r7;
    t7 = (u32)sub_2FF2E4(r4 + ((r0 + r3) << 1), 0x4b8790, r2, r3);
    r1 = r4 + (((r0 + r3) + 1) << 1);
    r6 = r0 + r3;
    r14 = 0;
    r12 = (r0 + r3) + 1;
    r0 = 0;
    r3 = r5 + 8;
    r4 = 4;
L_41c898:
    t8 = (u32)(s32)*G<s8>(r3 + r0);
    r2 = t8;
    if (t8 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c8a4 = (s32)(r0 + 1) < (s32)r4;
        r5 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c8a4) goto L_41c898;
    }
    *G<u16>(r1 + (r0 << 1)) = r7;
    return r0 + r12;
}

// 0x42ee98: machine-generated draft
// not decompiled yet: sub_31CA70, sub_31F1A0
GFUNC(0x42ee98, u32, sub_42EE98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{};
    float t13{}, t14{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(0x5aed58) = 0xffffffff;
    *G<u32>(0x5aed5c) = 0xffffffff;
    *G<u32>(0x5aed60) = 0;
    *G<u32>(0x5aed64) = 0;
    *G<u8>(0x608b20) = 0x87;
    *G<u8>(0x608b21) = 8;
    *G<u8>(0x608b22) = 0xa;
    *G<u8>(0x608b23) = 2;
    *G<u32>(0x608b24) = 0xa;
    *G<u32>(0x608b28) = 0xe;
    *G<u32>(0x608b2c) = 4;
    *G<u8>(0x608b30) = 4;
    *G<u8>(0x608b31) = 0x64;
    *G<u8>(0x608b32) = 0xa;
    t1 = *G<u32>(0x608b20);
    t2 = *G<u32>(0x608b24);
    t3 = *G<u32>(0x608b28);
    t4 = *G<u32>(0x608b2c);
    t5 = *G<u32>(0x608b30);
    *G<u32>(0x608b34) = t1;
    *G<u32>(0x608b38) = t2;
    *G<u32>(0x608b3c) = t3;
    *G<u32>(0x608b40) = t4;
    *G<u32>(0x608b44) = t5;
    *G<u32>(0x5aed1c) = 0;
    *G<u8>(0x5aed20) = 1;
    *G<u32>(0x608f48) = 0;
    *G<u32>(0x608f4c) = 0;
    *G<u32>(0x608f50) = 0;
    *G<u32>(0x608f54) = 0;
    *G<u32>(0x608f58) = 0;
    r0 = 0x608f50;
    r1 = 0;
    r5 = 0x5aecf8;
    r2 = 0xffffffff;
    r7 = 0x87;
    r8 = 0xa;
    r3 = (u32)((s32)0xffffffff >> 0x1f);
    r12 = 0x608f48;
    r14 = t5;
    r6 = 0x64;
    r4 = 0;
L_42ef60:
    *G<u32>(r12) = r2;
    *G<u32>(r12 + 4) = r3;
    r0 = r2;
    r1 = r3;
    r6 = 0;
    if (0 != 0) goto L_42ef60;
    r2 = 0xffffffff;
    r3 = r12 + 8;
    r14 = (u32)((s32)0xffffffff >> 0x1f);
L_42ef84:
    *G<u32>(r3) = r2;
    *G<u32>(r3 + 4) = r14;
    r0 = r2;
    r1 = r14;
    r6 = 0;
    if (0 != 0) goto L_42ef84;
    r1 = 0xffffffff;
    r0 = r12 + 0x10;
L_42efa4:
    t10 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t10;
    r3 = 0;
    if (0 != 0) goto L_42efa4;
    *G<u32>(r12 + 0x18) = r4;
    *G<u32>(r12 + 0x1c) = r4;
    *G<u32>(r12 + 0x20) = r4;
    *G<u8>(r12 + 0x24) = r4;
    *G<u8>(r12 + 0x25) = r4;
    *G<u16>(r12 + 0x28) = r4;
    *G<u16>(r12 + 0x2a) = r4;
    *G<u16>(r12 + 0x2c) = r4;
    *G<u16>(r12 + 0x2e) = r4;
    t11 = (u32)sub_31F1A0(r12 + 0x30, 0x38d404, 0x18, 8);
    *G<u32>(0x609054) = r4;
    *G<u32>(0x609058) = r4;
    *G<u32>(0x60905c) = r4;
    *G<u32>(0x609050) = 0x4cfdac;
    *G<u32>(0x609060) = r4;
    *G<u32>(0x609068) = r4;
    *G<u32>(0x60906c) = r4;
    *G<u32>(0x609070) = r4;
    *G<u32>(0x609064) = 0x4cfdac;
    *G<u32>(0x609074) = r4;
    *G<u32>(0x5aed24) = r4;
    *G<u32>(0x5aed28) = r4;
    *G<u32>(r5 + 0x38) = 0x3b9aca00;
    *G<u32>(r5 + 0x3c) = 0;
    *G<u32>(r5 + 0x40) = 0x1312d00;
    *G<u32>(r5 + 0x44) = 0;
    *G<u32>(r5 + 0x48) = 0x1ad27480;
    *G<u32>(r5 + 0x4c) = 0;
    *G<u32>(r5 + 0x50) = 0x77359400;
    *G<u32>(r5 + 0x54) = 0;
    *G<u32>(r5 + 0x58) = 0x5f5e100;
    *G<u32>(r5 + 0x5c) = 0;
    t12 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, 42.66666793823242f, 0.0f, 0, 0, f2);
    t13 = *G<float>(fr + 0);
    t14 = *G<float>(fr + 4);
    *G<u32>(r5 + 0x20) = ftos(((t13 / t14) * 256.0f));
    return ftos(((t13 / t14) * 256.0f));
}

// 0x464160: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404
GFUNC(0x464160, u32, sub_464160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x54c8f8) = 0xffffffff;
    *G<u32>(0x54c8fc) = 0xffffffff;
    *G<u32>(0x54c900) = 0;
    *G<u32>(0x54c904) = 0;
    t1 = (u32)sub_31F1A0(0x5d5498, 0x331e8c, 0xc, 2);
    return sub_321404(0);
}

// 0x466c1c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404, sub_3BB360
GFUNC(0x466c1c, u32, sub_466C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F1A0(0x6040e8, 0x14a490, 8, 7);
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(0x5abd08) = 0x4d0d20;
    *G<u32>(0x5abd0c) = 0x4d0d0c;
    *G<u32>(0x5abd10) = 0x4d0d34;
    *G<u32>(0x5abd14) = 0x4d0de4;
    *G<u32>(0x5abd18) = 0x4d0df8;
    t2 = (u32)sub_3BB360(0x603e28);
    return sub_321404(t2);
}

// 0x478110: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x478110, u32, sub_478110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t3 = *G<u32>(r0 + 0xe0);
    if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}
