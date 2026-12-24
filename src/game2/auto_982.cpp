// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x106b30: machine-generated draft
// not decompiled yet: sub_10B8C4, sub_10BAE4, sub_10C2EC, sub_31F1A0, sub_31F33C, sub_31F940, sub_320C24
GFUNC(0x106b30, u32, sub_106B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_106be4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_10BAE4(r0 + 8);
    t2 = (u32)sub_31F1A0(t1 + 8, 0x10c408, 0x24, 8);
    *G<u32>(t2 + 0x120) = 0;
    *G<u16>(t2 - 0x10) = r1;
    t3 = (u32)sub_31F940(r1 << 2, 0, 0, 8);
    *G<u32>(t2 - 0xc) = t3;
    t4 = (u32)sub_31F33C(t3, r1 << 2);
    t5 = (u32)sub_320C24(0x10, 0, 0, 0);
    t6 = xr.r1;
    r4 = t5;
    r0 = t5;
    r1 = t6;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r6 = 0;
    r5 = t2 - 0x10;
    if (t5 != 0) {
        t7 = *G<u16>(r5);
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 4) = r6;
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4 + 0xc) = r6;
        r0 = t7;
        if (t7 != 0) {
            *G<u32>(r4) = r0;
            t8 = (u32)sub_31F940(r0 << 2, 0, 0, r3);
            *G<u32>(r4 + 0xc) = t8;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5 + 0x134) = r4;
    t9 = (u32)sub_10B8C4(r5 + 8, 0, 0, 0, f0);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = -1.0f;
    f18 = 1.0f;
    r4 = 0;
L_106be4:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    t10 = (u32)sub_10C2EC((r5 + ((r4 + (r4 << 3)) << 2)) + 0x10, fr + 0, 0, 0, f18);
    cnd_106be4 = (s32)(r4 + 1) < (s32)8;
    r2 = 0;
    r0 = t10;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_106be4) goto L_106be4;
    return r5;
}

// 0x107710: machine-generated draft
// not decompiled yet: sub_31EBA0, sub_31EC28, sub_31EC7C, sub_31F5B8, sub_3204C0, sub_3218DC
GFUNC(0x107710, u32, sub_107710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10780c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0);
    t2 = *G<u32>(r0 + 4);
    r7 = r0;
    r4 = t2;
    r5 = t2 + ((t1 + (t1 << 2)) << 4);
    r0 = t1 + (t1 << 2);
    if (t2 != (t2 + ((t1 + (t1 << 2)) << 4))) {
        r9 = 0xff800000;
        r10 = 1;
        r8 = 0;
    L_107740:
        t3 = *G<u16>(r4);
        r0 = t3;
        if ((t3 & 1) != 0) {
            t4 = *G<u32>(r4 + 0x24);
            r2 = t4;
            r0 = 0;
            if (t4 != 0) {
                *G<u32>(fr + 0) = r0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = r2;
                t5 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                if ((t5 >> 0x1f) != 0) { t7 = xr.r1; }
                t8 = ((r9 == (t5 << 0x16)) ? 0 : ((r9 != (t5 << 0x16)) ? 1 : (((t5 >> 0x1f) != 0) ? t6 : t5)));
                r1 = (((t5 >> 0x1f) != 0) ? t7 : (t5 >> 0x1f));
                r3 = 0;
                r2 = 0;
                r0 = t8 ^ 1;
                r14 = 0;
                r6 = t5;
            }
            if ((r0 ^ 1) != 0) {
                t9 = *G<u32>(r4 + 0x24);
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u32>(fr + 4) = 0xffffffff;
                *G<u32>(fr + 8) = t9;
                t10 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                *G<u8>(r4 + 0x28) = r10;
                t13 = (u32)sub_31EC28(r4 + 0x24);
                t14 = *G<u32>(r4 + 0x24);
                r2 = 0;
                r0 = t14;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r6 = r4 + 0x24;
                if (t14 != 0) {
                    t15 = os_close(r0);
                    *G<u32>(r6) = r8;
                    r0 = t15;
                }
                t16 = (u32)sub_31EBA0(r4 + 0x2c, 0, 0, r3);
                t18 = (u32)sub_31F5B8(*G<u32>(r4 + 0x4c), 0, 0, 0);
                *G<u16>(r4) = r8;
                *G<u8>(r4 + 4) = r8;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_10780c = (r4 + 0x50) != r5;
        r4 = r4 + 0x50;
        if (cnd_10780c) goto L_107740;
    }
    t20 = (u32)sub_3218DC(*G<u32>(r7 + 4), 0x111f3c, r2, r3);
    return r7;
}

// 0x1089e8: machine-generated draft
// not decompiled yet: sub_1104DC, sub_110904, sub_1191B0, sub_321AB0, sub_322B24
GFUNC(0x1089e8, u32, sub_1089E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_321AB0(*G<u32>(r0 + 0x564), 0, 0, r3);
    t4 = (u32)sub_322B24(r0 + 0x464, 0x110954, 0x20, 3);
    t5 = (u32)sub_1104DC(r0 + 0x244);
    t6 = (u32)sub_110904(t5 - 0xc0);
    return sub_1191B0(t6 - 0x184, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x10d3c0: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_322234
GFUNC(0x10d3c0, u32, sub_10D3C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F1A0(r0, 0x113eb8, 0x4c, 0x100);
    *G<u16>(t1 + 0x4c00) = 0;
    t2 = (u32)sub_322234(t1, 0x4c00);
    return t1;
}

// 0x1121e0: machine-generated draft
// not decompiled yet: sub_114708, sub_1147F8, sub_31F1A0, sub_320C24
GFUNC(0x1121e0, u32, sub_1121E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_31F1A0(r0, 0x1135f4, 0x1c, 2);
    t2 = (u32)sub_320C24(4, 0, 0, 2);
    t3 = xr.r1;
    r1 = t3;
    r3 = 0;
    r2 = 0;
    r0 = t2;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c86d0;
        r1 = 0x4c86d0;
    }
    *G<u32>(r4 + 0x38) = r0;
    t4 = (u32)sub_320C24(4, 0, 0, r3);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r0) = 0x4c9d08;
        r1 = 0x4c9d08;
    }
    *G<u32>(r4 + 0x3c) = r0;
    t6 = (u32)sub_320C24(0x10, 0, 0, r3);
    if (t6 != 0) { t8 = (u32)sub_114708(t6, 0, 0, 0); }
    *G<u32>(r4 + 0x40) = ((t6 != 0) ? t8 : t6);
    t9 = (u32)sub_320C24(0x10, 0, 0, 0);
    t10 = xr.r1;
    if (t9 != 0) { t11 = (u32)sub_1147F8(t9, ((t9 != 0) ? 0 : t10), 0, 0); }
    *G<u32>(r4 + 0x44) = ((t9 != 0) ? t11 : t9);
    t12 = (u32)sub_320C24(0x10, 0, 0, 0);
    t13 = xr.r1;
    if (t12 != 0) { t14 = (u32)sub_1147F8(t12, ((t12 != 0) ? 1 : t13), 0, 0); }
    *G<u32>(r4 + 0x48) = ((t12 != 0) ? t14 : t12);
    return r4;
}

// 0x12ef28: machine-generated draft
// not decompiled yet: sub_31056C, sub_3170C0, sub_3200BC, sub_320240, sub_320294, sub_321408
GFUNC(0x12ef28, u32, sub_12EF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_320294(0x5d5038, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(0x54123c);
    r5 = 0x5d5038;
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x541230;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_321408(r6 + 0xc, r1, r2, r3);
        t5 = xr.s0;
        r0 = t4;
        r14 = 0;
        f0 = t5;
        if (t4 != 0) {
            *G<u32>(r5 - 0xec) = 0;
            *G<u32>(r5 - 0xe8) = 0;
            *G<u32>(r5 - 0xe4) = 0;
            *G<u32>(r5 - 0xe0) = 0;
            *G<u32>(r5 - 0xdc) = 0;
            *G<u32>(r5 - 0xcc) = 0;
            *G<u32>(r5 - 0xc0) = 0;
            *G<u32>(r5 - 0xf0) = 0x4cdbe4;
            *G<u32>(r5 - 0xb8) = 0xffffffff;
            *G<u32>(r5 - 0xbc) = 0;
            *G<u32>(fr + 0) = 4;
            *G<u32>(fr + 4) = 0;
            t6 = (u32)sub_31056C(r5 - 0xf0, 0x130, 0x4e2940, 0x1300, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t7 = (u32)sub_3200BC(r5 - 0xc0, 0, 0, 0);
            r4 = r5 - 0xf0;
            r12 = 0;
            r2 = 0x100000;
            r1 = 0x139728;
            r3 = 0;
            r7 = 4;
            r0 = r6 + 0xc;
            r8 = 0xffffffff;
            r14 = 0;
        }
    }
    *G<u32>(r6 + 4) = 0x5d4f48;
    t8 = (u32)sub_3170C0(0x5d4f48, 0, 0, r3);
    t9 = (u32)sub_320240(r5);
    return t8;
}

// 0x14a4a0: machine-generated draft
// not decompiled yet: sub_322B1C
GFUNC(0x14a4a0, u32, sub_14A4A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_322B1C(0x600f98, 0x10e824, 4, 3);
}

// 0x1581cc: machine-generated draft
// not decompiled yet: sub_199004, sub_1B4854, sub_305994, sub_3059C4, sub_305C60, sub_31F1A0, sub_320C24
GFUNC(0x1581cc, u32, sub_1581CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_320C24(0x1194, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x4c7590;
        t3 = (u32)sub_3059C4(r0 + 4, 0, 0, r3);
        *G<u32>(t3 + 0x10cc) = 0;
        *G<u8>(t3 + 0x10d4) = 1;
        *G<u8>(t3 + 0x10d5) = 0;
        *G<float>(t3 + 0x10dc) = 0.0f;
        t4 = (u32)sub_31F1A0(t3 + 0x10e8, 0x1923f0, 0x30, 3);
        t5 = (u32)sub_1B4854(0x56860091, 0, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_199004(0, 0, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_305994(*G<u32>(0x4e64a0), 0x64, 0, 0, 0.0f);
        r1 = 0x64;
        r0 = t4 - 0x10ec;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = 0.0f;
        f2 = 0.0f;
        f3 = 0.0f;
        f16 = 0.0f;
        r4 = t4 - 0x10ec;
    }
    return r0;
}

// 0x16b53c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x16b53c, u32, sub_16B53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(r0, 0x2617ec, 0x1c, 0x20);
    *G<u32>(t1 + 0x384) = 0;
    *G<u16>(t1 + 0x388) = 0;
    *G<u8>(t1 + 0x3a2) = 0;
    *G<u8>(t1 + 0x3a3) = 1;
    *G<u8>(t1 + 0x3a4) = 1;
    *G<u8>(t1 + 0x3a5) = 0;
    *G<u8>(t1 + 0x3a6) = 0;
    *G<u8>(t1 + 0x3a7) = 0;
    *G<u8>(t1 + 0x3a9) = 0;
    *G<u8>(t1 + 0x3aa) = 0;
    *G<u8>(t1 + 0x3ab) = 0;
    *G<u16>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x38a) = 0;
    *G<u32>(t1 + 0x38e) = 0;
    *G<u32>(t1 + 0x392) = 0;
    *G<u32>(t1 + 0x396) = 0;
    *G<u32>(t1 + 0x380) = 0;
    return t1;
}

// 0x177d18: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x177d18, u32, sub_177D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0 + 4, 0x10c450, 0x24, 2);
    return r0;
}

// 0x180d1c: machine-generated draft
// not decompiled yet: sub_2EF634, sub_2F1610, sub_2F373C, sub_31F1A0
GFUNC(0x180d1c, u32, sub_180D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_180d34{}, cnd_180dc4{}, cnd_180e20{};
    const Frame fr(200);   // 200 bytes of locals
    r6 = 0;
    r7 = r1;
    r8 = 0x530640;
    r4 = 0;
L_180d34:
    t2 = (u32)sub_2EF634(*G<u32>(r8), 3, r4);
    t3 = *G<u32>(t2);
    cnd_180d34 = ((r4 + 1) & 0xff) < 0xa;
    r2 = r4;
    r1 = 3;
    r0 = r4 + 1;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 != 0) ? (u32)(u16)((t3 != 0) ? (r6 + 1) : t3) : r6);
    r4 = (r4 + 1) & 0xff;
    if (cnd_180d34) goto L_180d34;
    r0 = ((r6 == 0) ? 0 : r0);
    if (r6 != 0) {
        t4 = (u32)sub_31F1A0(fr + 0, 0x3c503c, 0x10, 0xa);
        r1 = 0;
        r3 = 0xa;
        r2 = 0x10;
        r0 = t4;
        r14 = 0;
        r9 = fr + 0;
        r4 = 0;
        if (r6 > 0) {
        L_180d94:
            *G<u8>(r9 + (r4 << 4)) = r4;
            *G<u32>(fr + 0xa0) = 0;
            *G<u32>(fr + 0xa4) = 0;
            r5 = r9 + (r4 << 4);
            r0 = 0;
            r1 = 0;
            r2 = r4;
            if (r4 < 0xa) {
                t6 = (u32)sub_2F1610(*G<u32>(r8), 0x47, r2, fr + 0xa0);
                t7 = xr.r1;
                r0 = t6;
                r3 = 0;
                r1 = t7;
                r2 = 0;
                r14 = 0;
            }
            t8 = *G<u32>(fr + 0xa0);
            t9 = *G<u32>(fr + 0xa4);
            *G<u32>(r5 + 8) = t8;
            *G<u32>(r5 + 0xc) = t9;
            cnd_180dc4 = ((r4 + 1) & 0xff) < r6;
            r0 = r4 + 1;
            r1 = t9;
            r4 = (r4 + 1) & 0xff;
            if (cnd_180dc4) goto L_180d94;
        }
        t10 = (u32)sub_2F373C(fr + 0, r6, 0x10, 0x3c5050, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r14 = 0;
        if (r6 != 0) {
            r0 = r7 - 1;
            r1 = r9 - 0x10;
            if ((r6 & 1) != 0) {
                t11 = *G<u8>(r1 + 0x10);
                *G<u8>(r0 + 1) = t11;
                r2 = t11;
                r1 = r1 + 0x10;
                r0 = r0 + 1;
            }
            r2 = (r6 << 0x17) >> 0x18;
            if (((r6 << 0x17) >> 0x18) != 0) {
            L_180e20:
                *G<u8>(r0 + 1) = *G<u8>(r1 + 0x10);
                t13 = *G<u8>(r1 + 0x20);
                *G<u8>(r0 + 2) = t13;
                cnd_180e20 = ((r2 - 1) & 0xff) != 0;
                r3 = t13;
                r2 = (r2 - 1) & 0xff;
                r1 = r1 + 0x20;
                r0 = r0 + 2;
                if (cnd_180e20) goto L_180e20;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x18c0fc: machine-generated draft
// not decompiled yet: sub_12C770, sub_1A75FC, sub_1E30C0, sub_2F4060, sub_30C61C, sub_314FE8, sub_31C880, sub_320C24, sub_321408, sub_32A47C
GFUNC(0x18c0fc, u32, sub_18C0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(232);   // 232 bytes of locals
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r5 = r1;
    f18 = f0;
    f19 = f1;
    f17 = f2;
    f20 = f3;
    r2 = 0;
    r14 = 0;
    r6 = t2;
    f16 = 0.0f;
    r0 = t3;
    r1 = 0;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t5 = xr.s0;
        r0 = t4;
        r14 = 0;
        f0 = t5;
        if (t4 != 0) {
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
    t6 = (u32)sub_31C880(fr + 0x18, 0x60ae8c);
    t7 = (u32)sub_12C770(fr + 0x58, 0x5a, 0, 0, f19);
    t8 = (u32)sub_314FE8(fr + 0x18, fr + 0x18, fr + 0x58);
    t9 = (u32)sub_12C770(fr + 0x88, 0x58, 0, 0, -f18);
    t10 = (u32)sub_314FE8(fr + 0x18, fr + 0x18, fr + 0x88);
    *G<float>(fr + 0x48) = f16;
    *G<float>(fr + 0x4c) = f16;
    *G<float>(fr + 0x50) = f17;
    t11 = (u32)sub_30C61C(fr + 0x18, fr + 0x48, fr + 0x48);
    t12 = *G<u8>(r4 + 3);
    *G<float>(fr + 8) = f16;
    if (t12 != 0) { *G<float>(fr + 0xc) = f16; }
    if (t12 == 0) { *G<float>(fr + 0xc) = 100.0f; }
    *G<float>(fr + 0x10) = 500.0f;
    t13 = (u32)sub_30C61C(fr + 0x18, fr + 8, fr + 8);
    t14 = (u32)sub_320C24(0x54, 0, 0, fr + 0x4c);
    t15 = xr.r1;
    r1 = t15;
    r0 = t14;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = ((t14 == 0) ? 0 : r5);
    if (t14 != 0) {
        t16 = (u32)sub_32A47C(r0, r5, fr + 0x48, fr + 8, f20);
        f0 = f20;
        r3 = 0;
        r2 = 0;
        r1 = r5;
        r14 = 0;
        r0 = t16;
        r5 = t16;
    }
    t17 = (u32)sub_1E30C0(r5, 1);
    t18 = (u32)sub_1A75FC(r6, r5, 0, r3, f16);
    *G<u32>(r4 + 8) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0xc) = *G<u32>(fr + 0xc);
    t21 = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x10) = t21;
    return t21;
}

// 0x195ee4: machine-generated draft
// not decompiled yet: sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F0E84, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F58, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x195ee4, u32, sub_195EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t28{}, t3{}, t30{}, t32{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t27{};
    bool cnd_195fd8{};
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
    L_195f74:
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
        cnd_195fd8 = t16 > ((r4 + 1) & 0xff);
        r0 = t16;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_195fd8) goto L_195f74;
    }
    t17 = (u32)sub_309358(0xe);
    t18 = (u32)sub_309340(fr + 0xe0, t17);
    t19 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t20 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_30921C(fr + 0xe0, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t23 = xr.s1;
    t24 = (u32)sub_2FD338(0x2026, 0, 0, 0, 0.20000000298023224f, t23);
    t25 = (u32)sub_30921C(fr + 0xe0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = xr.s1;
    t28 = (u32)sub_2EEFB4(1);
    t30 = (u32)sub_309284(fr + 0xe0, 0, 0, 0, 0.0f, t27, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
    return t32;
}

// 0x19d138: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24
GFUNC(0x19d138, u32, sub_19D138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c7f04;
    t1 = (u32)sub_322B24(r0 + 0xf8, 0x1b4670, 0x18, 8);
    t2 = (u32)sub_2F9694(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2, 0, 0, 0);
}

// 0x1b5270: machine-generated draft
// not decompiled yet: sub_2F295C, sub_307FB0, sub_308C28, sub_31F1A0
GFUNC(0x1b5270, u32, sub_1B5270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1b52d0{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = fr + 8;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2F295C(r0, 0x1100001, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t1) = 0x4c8314;
    *G<u32>(t1 + 0xf0) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xf4, 0x308030, 0x18, 8);
    *G<u8>(t2 + 0xc0) = 0;
    r4 = 0;
    r1 = 0;
    r3 = 8;
    r2 = 0x18;
    r0 = t2;
    r14 = 0;
    r7 = 0x530640;
    r9 = 0x8bfe8000;
    r10 = 0x566ef927;
    r6 = t2 - 0xf4;
    r8 = 2;
L_1b52d0:
    t4 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r8;
    t5 = (u32)sub_307FB0((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf4, r10, r9, ((t4 != 0) ? 3 : ((t4 == 0) ? 1 : r3)), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t6 = (u32)sub_308C28((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.r1;
    cnd_1b52d0 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r1 = t7;
    r2 = 0;
    r5 = r6 + ((r4 + (r4 << 1)) << 3);
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1b52d0) goto L_1b52d0;
    return r6;
}

// 0x1bf348: machine-generated draft
// not decompiled yet: sub_307B40, sub_307FB0, sub_3084E0, sub_31F1A0
GFUNC(0x1bf348, u32, sub_1BF348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1bf39c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307B40(r0, 0x1000001);
    *G<u32>(t1) = 0x4c8658;
    t2 = (u32)sub_31F1A0(t1 + 0x10, 0x308030, 0x18, 8);
    *G<float>(t2 + 0xc0) = 0.0f;
    *G<u8>(t2 + 0xc4) = 0;
    t3 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r5 = t2 - 0x10;
    r4 = 0;
    if ((s32)t3 > (s32)0) {
        r7 = 0x74db5400;
        r8 = 0x56860091;
        r6 = 2;
    L_1bf39c:
        *G<u32>(fr + 0) = r6;
        t4 = (u32)sub_307FB0((r5 + ((r4 + (r4 << 1)) << 3)) + 0x10, r8, r7, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t5 = (u32)sub_3084E0();
        cnd_1bf39c = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1bf39c) goto L_1bf39c;
    }
    return r5;
}

// 0x1cbddc: machine-generated draft
// not decompiled yet: sub_307B40, sub_307FB0, sub_308C28, sub_31F1A0
GFUNC(0x1cbddc, u32, sub_1CBDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1cbe18{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_307B40(r0, 0x110000c);
    *G<u32>(t1) = 0x4c8a74;
    t2 = (u32)sub_31F1A0(t1 + 0x10, 0x308030, 0x18, 8);
    r1 = 0;
    r0 = t2;
    r2 = 0x18;
    r3 = 8;
    r14 = 0;
    r7 = 0x530640;
    r9 = 0x8bfe8000;
    r10 = 0x566ef927;
    r6 = t2 - 0x10;
    r4 = 0;
    r8 = 2;
L_1cbe18:
    t4 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r8;
    t5 = (u32)sub_307FB0((r6 + ((r4 + (r4 << 1)) << 3)) + 0x10, r10, r9, ((t4 != 0) ? 3 : ((t4 == 0) ? 1 : r3)), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t6 = (u32)sub_308C28((r6 + ((r4 + (r4 << 1)) << 3)) + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.r1;
    cnd_1cbe18 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r2 = 0;
    r1 = t7;
    r3 = 0;
    r5 = r6 + ((r4 + (r4 << 1)) << 3);
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1cbe18) goto L_1cbe18;
    return r6;
}

// 0x1d8a28: machine-generated draft
// not decompiled yet: sub_1D8B9C, sub_1D8E20, sub_1D9254, sub_1D932C, sub_2CAA08, sub_2CABAC, sub_2E8678, sub_31F1A0, sub_320C24
GFUNC(0x1d8a28, u32, sub_1D8A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1D8E20(r0, 0, r2);
    t2 = (u32)sub_1D932C(r0);
    t3 = (u32)sub_1D8B9C(r0);
    t4 = (u32)sub_1D9254(r0, 0, 0, 0);
    t5 = (u32)(s32)*G<s8>(0x35e + r0);
    t6 = (u32)sub_320C24(0x440, 0, 0, 0);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r6 = ((t6 == 0) ? 0 : r6);
    r0 = t6;
    if (t6 != 0) {
        *G<float>(r0 + 4) = 0.5f;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = 0x4c92d8;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0) = 0x4cd5a8;
        t8 = (u32)sub_31F1A0(r0 + 0x34, 0x1b3830, 0x20, 0x20);
        *G<u32>(t8 + 0x400) = t8;
        *G<u32>(t8 + 0x404) = t8;
        *G<u8>(t8 + 0x408) = 0;
        r1 = 0;
        f0 = 0.5f;
        r2 = 0x20;
        r7 = 0;
        r3 = 0x20;
        r0 = t8;
        r14 = 0;
        r6 = t8 - 0x34;
    }
    if (r5 != 0) {
        t9 = (u32)sub_2CABAC(r4, r6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    } else {
        t10 = (u32)sub_2CAA08(r4, r6, 1, 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_2E8678(r4, r6, 1, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x1d8e14;
    *G<u32>(r4 + 0x310) = r4;
    t12 = *G<u32>(r4 + 0x360);
    t13 = *G<u32>(t12 + 8);
    r2 = 0;
    r1 = t12;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t14 | 1;
        r2 = t14 | 1;
    }
    t15 = *G<u32>(r1 + 0xc);
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t16 | 1;
        r1 = t16 | 1;
    }
    t17 = *G<u32>(r4 + 0x364);
    t18 = *G<u32>(t17 + 8);
    r1 = t17;
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t19 | 1;
        r2 = t19 | 1;
    }
    t20 = *G<u32>(r1 + 0xc);
    r0 = t20;
    if (t20 != 0) {
        t21 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t21 | 1;
        r1 = t21 | 1;
    }
    return r0;
}

// 0x1e2038: machine-generated draft
// not decompiled yet: sub_31F198
GFUNC(0x1e2038, u32, sub_1E2038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_31F198(r0, 0x18cd3c, 0x74, 2);
}

// 0x1ef50c: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x1ef50c, u32, sub_1EF50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4c95a8;
    t2 = (u32)sub_2D7178(r0 + 0x110, *G<u32>(r0 + 0x128), r2, r3);
    *G<u32>(r0 + 0x128) = 0;
    t3 = (u32)sub_2DA6F8(r0 + 0x110);
    t4 = xr.r1;
    *G<u32>(t3 - 0x110) = 0x4c805c;
    t5 = *G<u32>(t3 - 0x58);
    if (t5 != 0) { t6 = (u32)sub_3218D4(t5, ((t5 != 0) ? 0x17768c : t4), 0, 0); }
    t7 = *G<u32>(t3 - 0x30);
    if (t7 != 0) { t8 = (u32)sub_322B4C(t7, 0, 0, 0); }
    *G<u32>(t3 - 0x104) = 0x4c7b24;
    *G<u32>(t3 - 0xf4) = 0x4c8024;
    return sub_321AB0(t3 - 0x110, 0, 0, 0);
}

// 0x1f0edc: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f0edc, u32, sub_1F0EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F086C(4);
    t10 = (u32)sub_30845C(fr + 0x70, t9, 0, 0, 0.0f);
    *G<u8>(fr + 0xa8) = 0;
    *G<float>(fr + 0xac) = 0.0f;
    t11 = (u32)sub_31F1A0(fr + 0xb0, 0x14a478, 8, 4);
    *G<float>(fr + 0x98) = 0.0f;
    *G<float>(fr + 0x9c) = 0.0f;
    *G<float>(fr + 0xa0) = 70.0f;
    t12 = (u32)sub_31B9F4(r0, fr + 0x98, fr + 0x8c);
    t13 = (u32)sub_2C51E8(fr + 0xd0, 0, fr + 0, fr + 0x8c);
    t14 = *G<u32>(fr + 0xd0);
    t15 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xa8) = t14;
    *G<u32>(fr + 0xac) = t15;
    *G<float>(fr + 0x8c) = 70.0f;
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = 20.0f;
    t16 = (u32)sub_31B9F4(r0, fr + 0x8c, fr + 0x98);
    t17 = (u32)sub_2C51E8(fr + 0xd0, 1, fr + 0x1c, fr + 0x98);
    t18 = *G<u32>(fr + 0xd0);
    t19 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xb0) = t18;
    *G<u32>(fr + 0xb4) = t19;
    *G<float>(fr + 0x8c) = -70.0f;
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = 20.0f;
    t20 = (u32)sub_31B9F4(r0, fr + 0x8c, fr + 0x98);
    t21 = (u32)sub_2C51E8(fr + 0xd0, 2, fr + 0x38, fr + 0x98);
    t22 = *G<u32>(fr + 0xd0);
    t23 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xb8) = t22;
    *G<u32>(fr + 0xbc) = t23;
    *G<float>(fr + 0x8c) = 70.0f;
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = -50.0f;
    t24 = (u32)sub_31B9F4(r0, fr + 0x8c, fr + 0x98);
    t25 = (u32)sub_2C51E8(fr + 0xd0, 3, fr + 0x54, fr + 0x98);
    t26 = *G<u32>(fr + 0xd0);
    t27 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xc0) = t26;
    *G<u32>(fr + 0xc4) = t27;
    *G<float>(fr + 0x8c) = -70.0f;
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = -50.0f;
    t28 = (u32)sub_31B9F4(r0, fr + 0x8c, fr + 0x98);
    t29 = (u32)sub_2C51E8(fr + 0xd0, 4, fr + 0x70, fr + 0x98);
    t30 = *G<u32>(fr + 0xd0);
    t31 = *G<u32>(fr + 0xd4);
    *G<u32>(fr + 0xc8) = t30;
    *G<u32>(fr + 0xcc) = t31;
    t32 = (u32)sub_2C509C(fr + 0xa8, 5);
    t33 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 5);
    return t33;
}

// 0x1f92ec: machine-generated draft
// not decompiled yet: sub_1F8628, sub_2C2F64, sub_31F1A0
GFUNC(0x1f92ec, u32, sub_1F92EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31F1A0(r0 + 8, 0x20d4fc, 0x24, 0x4b0);
    *G<u8>(0xa8d0 + (t1 - 8)) = 1;
    t2 = (u32)sub_1F8628(t1 + 0xa8cc);
    *G<u16>(t2 - 0xa8d4) = 0;
    *G<u16>(t2 - 0xa8d2) = 0;
    *G<u16>(t2 - 0xa8d0) = 0;
    *G<u16>(t2 - 0xa8ce) = 0;
    *G<u16>(0xa8c8 + (t2 - 0xa8d4)) = 0;
    *G<u8>((0xa8c8 | (u32)((s32)0xa8c8 >> 0xc)) + (t2 - 0xa8d4)) = 0;
    *G<u8>(0xa8cb + (t2 - 0xa8d4)) = 3;
    *G<u8>(0xa8cc + (t2 - 0xa8d4)) = 0;
    *G<u8>((0xa8cc | (u32)((s32)0xa8cc >> 0xd)) + (t2 - 0xa8d4)) = 0;
    *G<u8>((0xa8cc | (u32)((s32)0xa8cc >> 0xc)) + (t2 - 0xa8d4)) = 0;
    *G<u8>(0xa8cf + (t2 - 0xa8d4)) = 0;
    t3 = (u32)sub_2C2F64(t2);
    return t2 - 0xa8d4;
}

// 0x2061dc: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x2061dc, u32, sub_2061DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x10c);
    *G<u32>(r0) = 0x4ca5a8;
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 0x114);
    if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
    t5 = *G<u32>(r0 + 0x11c);
    if (t5 != 0) { t6 = (u32)sub_322B4C(t5, 0, 0, r3); }
    t7 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t7 != 0) { t8 = (u32)sub_3218D4(t7, ((t7 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t9 = *G<u32>(r0 + 0xe0);
    if (t9 != 0) { t10 = (u32)sub_322B4C(t9, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2064bc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2064bc, u32, sub_2064BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4ca678;
    t1 = (u32)sub_309284(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x1b8) = 0x4c8314;
    t3 = (u32)sub_322B24(t1 - 0xc4, 0x1b4670, 0x18, 8);
    t4 = (u32)sub_2F9694(t1 - 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x20eb40: machine-generated draft
// not decompiled yet: sub_2F613C, sub_309A20, sub_31F1A0, sub_320C24
GFUNC(0x20eb40, u32, sub_20EB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20eb84{}, cnd_20ebd8{};
    r5 = r0;
    r4 = 0;
    r8 = 0x81c;
L_20eb50:
    t1 = (u32)sub_320C24(r8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t1 == 0) ? 0 : r6);
    if (t1 != 0) {
        t3 = (u32)sub_31F1A0(r0 + 0xb0, 0x235368, 0x14, 0x5e);
        t4 = (u32)sub_2F613C(t3 - 0xb0);
        t5 = xr.r1;
        r1 = t5;
        r3 = 0;
        r2 = 0;
        r0 = t4;
        r14 = 0;
        r6 = t3 - 0xb0;
    }
    *G<u32>((r5 + (r4 << 2)) + 4) = r6;
    cnd_20eb84 = (s32)(r4 + 1) < (s32)8;
    r0 = r5 + (r4 << 2);
    r4 = r4 + 1;
    if (cnd_20eb84) goto L_20eb50;
    r4 = 0;
    r9 = r8;
    r8 = 0;
L_20eba4:
    t6 = (u32)sub_320C24(r9, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t6 == 0) ? 0 : r6);
    if (t6 != 0) {
        t8 = (u32)sub_31F1A0(r0 + 0xb0, 0x235368, 0x14, 0x5e);
        t9 = (u32)sub_2F613C(t8 - 0xb0);
        t10 = xr.r1;
        r1 = t10;
        r3 = 0;
        r2 = 0;
        r0 = t9;
        r14 = 0;
        r6 = t8 - 0xb0;
    }
    *G<u32>((r5 + (r4 << 2)) + 0x24) = r6;
    *G<u8>((r5 + r4) + 0xa4) = r8;
    *G<u8>((r5 + r4) + 0xc4) = r8;
    cnd_20ebd8 = (s32)(r4 + 1) < (s32)0x20;
    r1 = r5 + (r4 << 2);
    r0 = r5 + r4;
    r4 = r4 + 1;
    if (cnd_20ebd8) goto L_20eba4;
    t11 = (u32)sub_320C24(r9, 0, 0, r3);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t11 == 0) ? 0 : r4);
    if (t11 != 0) {
        t13 = (u32)sub_31F1A0(r0 + 0xb0, 0x235368, 0x14, 0x5e);
        t14 = (u32)sub_2F613C(t13 - 0xb0);
        t15 = xr.r1;
        r1 = t15;
        r3 = 0;
        r2 = 0;
        r0 = t14;
        r14 = 0;
        r4 = t13 - 0xb0;
    }
    *G<u32>(r5) = r4;
    t16 = *G<u32>(0x4ec440);
    t18 = *G<u32>(*G<u32>(t16 + 0x704));
    if (t18 > 0) { *G<u32>(t16 + 0x70c) = 0; }
    if (t18 > 0) { *G<u8>(t16 + 0x714) = ((t18 > 0) ? 1 : t18); }
    t19 = (u32)sub_309A20(t16 + 0x700, ((t18 <= 0) ? 0xffffffff : 0));
    *G<u32>(t16 + 0x710) = t19;
    *G<u32>(0x4e676c) = t19;
    *G<u32>(r5 + 0xe8) = r8;
    *G<u32>(r5 + 0xec) = r8;
    *G<u32>(r5 + 0xf0) = r8;
    *G<u32>(r5 + 0xf4) = r8;
    return r5;
}

// 0x2164e8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2164e8, u32, sub_2164E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4cabe4;
    t1 = (u32)sub_309284(r0 + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1bc) = 0x4c8314;
    t4 = (u32)sub_322B24(t3 - 0xc8, 0x1b4670, 0x18, 8);
    t5 = (u32)sub_2F9694(t3 - 0x1bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x21d7b4: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x21d7b4, u32, sub_21D7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4caf60;
    t2 = (u32)sub_320C24(0x208, 0, 0, 0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c8b10;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x80);
        r1 = 0;
        r3 = 0x80;
        r2 = 4;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x35c) = r0;
    *G<u32>(r4 + 0x374) = 0;
    return r4;
}

// 0x237c54: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x237c54, u32, sub_237C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb84c;
    t2 = (u32)sub_320C24(0x40c, 0, 0, 0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r5 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4cced4;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x100);
        *G<u32>(t4 + 0x400) = r5;
        r1 = 0;
        r3 = 0x100;
        r2 = 4;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x35c) = r0;
    *G<u32>(r4 + 0x36c) = r5;
    return r4;
}

// 0x2441ec: machine-generated draft
// not decompiled yet: sub_180AF0, sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x2441ec, u32, sub_2441EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x110);
    *G<u32>(r0) = 0x4cbeac;
    if (t1 != 0) { t2 = (u32)sub_321AB0(t1, 0, 0, r3); }
    t5 = (u32)sub_180AF0();
    *G<u32>(r0) = 0x4c805c;
    t6 = *G<u32>(r0 + 0xb8);
    if (t6 != 0) { t7 = (u32)sub_3218D4(t6, 0x17768c, 0, 0); }
    t8 = *G<u32>(r0 + 0xe0);
    if (t8 != 0) { t9 = (u32)sub_322B4C(t8, 0, 0, 0); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x251ce0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x251ce0, u32, sub_251CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4cc2e8;
    t1 = (u32)sub_322B24(r0 + 0x184, 0x1b466c, 0x20, 4);
    t2 = (u32)sub_309284(r0 + 0x164, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309284(t6 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t8 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_309284(t10 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2EE220(t12 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_309284(t14 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t15 - 0x10, 0, 0, 0);
}

// 0x2645f0: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321408, sub_353324
GFUNC(0x2645f0, u32, sub_2645F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{};
    *G<u32>(r0) = 0x4ce9d0;
    t1 = *G<u32>(0x59ea70);
    r4 = r0;
    r5 = 0x59ea6c;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r5 + 4, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x600e24) = 0x4ce9c0;
            *G<u32>(0x600e28) = 0x4cfab8;
            *G<u32>(0x600e2c) = 0;
            *G<u32>(0x600e30) = 0;
            *G<u32>(0x600e34) = 0;
            *G<u32>(0x600e38) = 0;
            t4 = (u32)sub_2A3E98(0x600e3c, 1, 0, 0);
            *G<u8>(r5) = 1;
            r2 = 0x100000;
            r1 = 0x353460;
            r3 = 0;
            r0 = r5 + 4;
            r14 = 0;
        }
    }
    t5 = (u32)sub_353324(0x600e24, r4, 0, r3);
    return r4;
}

// 0x269078: machine-generated draft
// not decompiled yet: sub_100694, sub_2A6FEC, sub_2A711C, sub_2A7650
GFUNC(0x269078, u32, sub_269078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2690a8{}, cnd_269114{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x64);
    if (t1 == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u32>(r0 + 0x1c);
    t4 = *G<u32>(t3 + 4);
    r7 = r1;
    r5 = r0;
    r8 = r2;
    r6 = t3;
    r4 = t4;
    r1 = t1;
    r0 = ((t1 == 0) ? t2 : r0);
    if (t4 != 0) {
    L_2690a8:
        t5 = (u32)sub_2A6FEC(r4 + 0x10, r7, r2, r3, f0, f1);
        if (t5 == 0) { t6 = *G<u32>(r4 + 8); }
        if (t5 != 0) { t7 = *G<u32>(((t5 == 0) ? t6 : r4) + 0xc); }
        cnd_2690a8 = ((t5 != 0) ? t7 : ((t5 == 0) ? t6 : r4)) != 0;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t5 == 0) ? r4 : r6);
        r4 = ((t5 != 0) ? t7 : ((t5 == 0) ? t6 : r4));
        if (cnd_2690a8) goto L_2690a8;
    }
    t8 = *G<u32>(r5 + 0x1c);
    r0 = t8;
    if (r6 != t8) {
        t9 = (u32)sub_2A6FEC(r7, r6 + 0x10, r2, r3, f0, f1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_2690f4;
    }
    r6 = *G<u32>(r5 + 0x1c);
L_2690f4:
    t11 = *G<u32>(r5 + 0x1c);
    if (r6 != t11) { t12 = *G<u32>(r6 + 0x18); }
    r0 = t11;
    r8 = ((r6 != t11) ? t12 : r8);
    if (r6 == t11) {
        t13 = *G<u32>(r5 + 0x38);
        t14 = *G<u32>(t13 + 4);
        r6 = t13;
        r4 = t14;
        if (t14 != 0) {
        L_269114:
            t15 = (u32)sub_2A6FEC(r4 + 0x10, r7, r2, r3, f0, f1);
            if (t15 == 0) { t16 = *G<u32>(r4 + 8); }
            if (t15 != 0) { t17 = *G<u32>(((t15 == 0) ? t16 : r4) + 0xc); }
            cnd_269114 = ((t15 != 0) ? t17 : ((t15 == 0) ? t16 : r4)) != 0;
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t15 == 0) ? r4 : r6);
            r4 = ((t15 != 0) ? t17 : ((t15 == 0) ? t16 : r4));
            if (cnd_269114) goto L_269114;
        }
        t18 = *G<u32>(r5 + 0x38);
        r0 = t18;
        if (r6 != t18) {
            t19 = (u32)sub_2A6FEC(r7, r6 + 0x10, r2, r3, f0, f1);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 0) goto L_269160;
        }
        r6 = *G<u32>(r5 + 0x38);
    L_269160:
        t21 = *G<u32>(r5 + 0x38);
        r0 = t21;
        if (r6 != t21) {
            t23 = (u32)sub_100694(*G<u32>(r6 + 0x1c), 0, 0xa, r3);
            t24 = (u32)sub_2A711C(fr + 0, r5, r7, t23, f0, f1, 0, 0, f2, f3);
            r0 = t24;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r8 = t23;
            r3 = 0;
        }
    }
    return r8;
}

// 0x276f04: machine-generated draft
// not decompiled yet: sub_2919C8, sub_2FF2E4, sub_316FD8, sub_316FE0
GFUNC(0x276f04, u32, sub_276F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_2919C8(*G<u32>(0x59e9a4), r2, 7, r3);
    r5 = r0;
    r6 = 0x59e9a4;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2919C8(r4, *G<u32>(0x59e9a0), 7, r3);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_276f60;
    }
    t5 = (u32)sub_2FF2E4(r5, r4, r2, r3);
    return sub_316FD8(r5, 0, r2, r3);
L_276f60:
    t7 = (u32)sub_2FF2E4(r5, *G<u32>(r6), r2, r3);
    t8 = (u32)sub_316FE0(r4 + 0xe, 0, r2, r3);
    t9 = (u32)sub_2FF2E4(r5 + 0xe, r4 + 0xe, 0, 0);
    return t8 + 7;
}

// 0x277564: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0
GFUNC(0x277564, u32, sub_277564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(0x59e9e8);
    r4 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 1);
        r0 = t2;
        r5 = 1;
        if (t2 == 0) {
            t4 = (u32)sub_2FF2E4(0x60001a, *G<u32>(0x59e9a8), r2, r3);
            t5 = (u32)sub_2A21B8(0x60001a, 0x4b55a8, r2, r3);
            *G<u8>(r4 + 1) = r5;
            r0 = t5;
            r1 = 0x4b55a8;
            r14 = 0;
            r2 = 0;
        }
        t6 = (u32)sub_316FE0(0x60001a, r1, r2, r3);
        *G<u32>(r4 + 0x10) = t6;
        *G<u8>(r4 + 4) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 0x10);
}

// 0x278ea0: machine-generated draft
// not decompiled yet: sub_279CCC, sub_279F50, sub_2FF2E4
GFUNC(0x278ea0, u32, sub_278EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t2 = (u32)sub_279F50(r0, 0, r2, *G<u32>(fr + 0x18), f0, f1);
    t3 = (u32)sub_2FF2E4(r0 + (t2 << 1), 0x4b55d0, 0, 0);
    t4 = (u32)sub_279CCC(r3, r0 + ((t2 + 1) << 1));
    return t4 + (t2 + 1);
}

// 0x279f50: machine-generated draft
// not decompiled yet: sub_276FC4, sub_2774F8, sub_277564, sub_2A21B8, sub_2FF2E4
GFUNC(0x279f50, u32, sub_279F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t4{}, t6{}, t7{}, t8{}, t9{};
    r5 = r2;
    r4 = r0;
    r7 = 0x59e9e4;
    r8 = 1;
    r6 = 0;
    if (r2 == 0) goto L_279f9c;
    if (r5 != 1) { *G<u16>(r4) = ((r5 != 1) ? 0 : r0); }
    r0 = ((r5 != 1) ? 0 : r0);
    if (r5 == 1) goto L_27a05c;
L_279f7c:
    t2 = (u32)sub_2FF2E4(r4, *G<u32>(0x5aeb48 + (r5 << 2)), r2, r3);
    return *G<u32>(0x4b8714 + (r5 << 2)) + r6;
L_279f9c:
    if (r3 != 0) {
        t4 = *G<u8>(r7);
        r0 = t4;
        if (t4 == 0) {
            t6 = (u32)sub_2FF2E4(0x600004, *G<u32>(0x59e9ac), r2, r3);
            t7 = (u32)sub_2A21B8(0x600004, 0x4b55a8, r2, r3);
            *G<u8>(r7) = r8;
            r0 = t7;
            r1 = 0x4b55a8;
            r14 = 0;
            r2 = 0;
        }
        t8 = (u32)sub_2FF2E4(r4, 0x600004, r2, r3);
        t9 = (u32)sub_276FC4(0, 0, r2, r3, f0, f1);
        t10 = (u32)sub_276FC4(0, 0, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t10;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + (t9 << 1);
        r6 = t10;
        goto L_279f7c;
    }
    t11 = *G<u8>(r7 + 1);
    r0 = t11;
    if (t11 == 0) {
        t13 = (u32)sub_2FF2E4(0x60001a, *G<u32>(0x59e9a8), r2, r3);
        t14 = (u32)sub_2A21B8(0x60001a, 0x4b55a8, r2, r3);
        *G<u8>(r7 + 1) = r8;
        r0 = t14;
        r1 = 0x4b55a8;
        r14 = 0;
        r2 = 0;
    }
    t15 = (u32)sub_2FF2E4(r4, 0x60001a, r2, r3);
    t16 = (u32)sub_277564(0, 0, r2, r3, f0, f1);
    t17 = (u32)sub_277564(0, 0, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t17;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + (t16 << 1);
    goto L_27a0ac;
L_27a05c:
    t18 = *G<u8>(r7 + 2);
    r0 = t18;
    if (t18 == 0) {
        t20 = (u32)sub_2FF2E4(0x600030, *G<u32>(0x59e990), r2, r3);
        t21 = (u32)sub_2A21B8(0x600030, 0x4b55a8, r2, r3);
        *G<u8>(r7 + 2) = r8;
        r0 = t21;
        r1 = 0x4b55a8;
        r14 = 0;
        r2 = 0;
    }
    t22 = (u32)sub_2FF2E4(r4, 0x600030, r2, r3);
    t23 = (u32)sub_2774F8(0, 0, r2, r3, f0, f1);
    t24 = (u32)sub_2774F8(0, 0, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t24;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + (t23 << 1);
L_27a0ac:
    r6 = r0;
    goto L_279f7c;
}

// 0x27aa44: machine-generated draft
// not decompiled yet: sub_2777D0, sub_278160, sub_279D20, sub_279D98, sub_279DFC, sub_279E9C, sub_27AF1C, sub_27B964, sub_316FE0, sub_3DD298
GFUNC(0x27aa44, u32, sub_27AA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t29{}, t3{}, t30{}, t31{}, t32{}, t7{};
    float t25{}, t26{}, t27{}, t28{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_27AF1C(r0, 0, r2, r3, f0, f1);
    t2 = (u32)sub_316FE0(t1, 0, 0, 0);
    t3 = (u32)sub_27B964();
    t7 = vcall(*G<u32>(t3), 0, (t2 + 1) << 1, 4);
    t9 = xr.s1;
    t8 = xr.s0;
    t10 = (u32)sub_278160(t7, t2 + 1, t1, 0, t8, t9);
    t11 = (u32)sub_316FE0(t7, 0, 0, 0);
    t12 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x1770;
    t13 = (u32)sub_2777D0(fr + 8, t12, r0, t7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t14 = *G<u8>(fr + 0xc);
    r5 = fr + 4;
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = t1;
    r6 = 0;
    r9 = (t1 + (t11 << 1)) + 2;
    r10 = t7;
    r0 = t14;
    if (t14 != 0) {
        t15 = (u32)sub_279E9C(fr + 8);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
        L_27aae4:
            t16 = (u32)sub_279DFC(fr + 8);
            t17 = (u32)sub_279D98(fr + 8);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r8 = t16;
            if (t17 == r4) {
                t18 = (u32)sub_3DD298(r8, r9, 0, r3);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 == 0) goto L_27ab68;
            }
            t19 = (u32)sub_279E9C(fr + 8);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 0) goto L_27aae4;
        }
    }
L_27ab30:
    t20 = (u32)sub_27B964();
    t21 = *G<u32>(t20);
    t24 = vcallx(t21, 1, r10, *G<u32>(*G<u32>(t21) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t28 = xr.s3;
    t27 = xr.s2;
    t26 = xr.s1;
    t25 = xr.s0;
    t29 = (u32)sub_279D20(fr + 8, 0, 0, 0, t25, t26, 0, 0, t27, t28);
    if (r6 != 0) { t30 = (u32)(s32)*G<s8>(fr + 7); }
    return ((r6 == 0) ? 0 : ((r6 != 0) ? t30 : t29));
L_27ab68:
    t31 = *G<u32>(r8 + 0x21c);
    *G<u32>(r5) = t31;
    r0 = t31;
    if (r7 != 1) {
        t32 = *G<u8>(r5);
        *G<u32>(r5) = 0;
        *G<u8>(r5) = t32;
        r0 = t32;
        r1 = 0;
    }
    r6 = 1;
    goto L_27ab30;
}

// 0x280c08: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x280c08, 2)
GFUNC(0x280c08, u32, sub_280C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5abd00);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5abd00, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x603df8) = 0;
            *G<u32>(0x603dfc) = 0;
            *G<u32>(0x603e00) = 0x603e00;
            *G<u32>(0x603e04) = 0x603e00;
            *G<u8>(0x603e08) = 0;
            *G<u32>(0x603e0c) = 0;
            r0 = 0x5abd00;
            r2 = 0x100000;
            r1 = 0x3bab3c;
            r3 = 0x603e00;
        }
    }
    return (xr.r1 = r1, 0x603df8);
}

// 0x286614: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0
GFUNC(0x286614, float, sub_286614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r14{};
    float f3{}, f4{}, f16{};
    u32 t1{}, t13{}, t14{}, t15{};
    float t10{}, t11{}, t12{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r4 = f2u(f0);
    r1 = 0;
    r2 = 0x1e500000;
    r0 = 0x99000000 + (f2u(f0) << 1);
    if ((0x99000000 + (f2u(f0) << 1)) > 0x1e500000) {
        r0 = (~r4 << 1) >> 0x18;
        if (((~r4 << 1) >> 0x18) != 0) {
            if (0x67000000 > (r4 << 1)) return ((0x67000000 > (r4 << 1)) ? 1.0f : f0);
            r0 = 0x67000000;
            f0 = ((0x67000000 > (r4 << 1)) ? 1.0f : f0);
            r0 = 0x85a00000;
            r1 = ((0x85a00000 >= (r4 << 1)) ? 1 : r1);
            if (0x85a00000 >= (r4 << 1)) goto L_2866a8;
            t1 = (u32)sub_30ECD0(2, r1, r2, r3);
            t2 = (((r4 & 0x80000000) == 0) ? ((((r4 & 0x80000000) == 0) ? 1.5845632502852868e+29f : f0) * (((r4 & 0x80000000) == 0) ? 1.5845632502852868e+29f : f0)) : (((r4 & 0x80000000) == 0) ? 1.5845632502852868e+29f : f0));
            if ((r4 & 0x80000000) == 0) return t2;
            r0 = t1;
            r14 = 0;
            f0 = t2;
            return subf_30ECE0();
        }
        t3 = (((r4 + 0x800000) == 0) ? 0.0f : (((r4 + 0x800000) != 0) ? (f0 + f0) : f0));
        return t3;
    }
L_2866a8:
    t4 = (((r4 & 0x80000000) == 0) ? 0.5f : (((r4 & 0x80000000) != 0) ? -0.5f : f2)) + (f0 * 5.770780086517334f);
    t5 = 0.16672924160957336f + ((f0 - (float)(s32)ftos(t4) * 0.17327880859375f) - (float)(s32)ftos(t4) * 7.986545824678615e-06f) * 0.04168231040239334f;
    t6 = 0.4999999701976776f + ((f0 - (float)(s32)ftos(t4) * 0.17327880859375f) - (float)(s32)ftos(t4) * 7.986545824678615e-06f) * t5;
    t7 = 0.9999999403953552f + ((f0 - (float)(s32)ftos(t4) * 0.17327880859375f) - (float)(s32)ftos(t4) * 7.986545824678615e-06f) * t6;
    t8 = *G<float>(0x4c6f70 + ((ftos(t4) & 3) << 2));
    t9 = *G<float>(0x4c6f80 + ((ftos(t4) & 3) << 2));
    t10 = t8 + t9 * (t7 * ((f0 - (float)(s32)ftos(t4) * 0.17327880859375f) - (float)(s32)ftos(t4) * 7.986545824678615e-06f));
    t11 = *G<float>(0x4c6f60 + ((ftos(t4) & 3) << 2));
    f1 = t10 + t11;
    f2 = t9;
    f4 = 7.986545824678615e-06f;
    f3 = t11;
    r3 = 0x4c6f60;
    r0 = (u32)((s32)ftos(t4) >> 2);
    r2 = 0x4c6f60 + ((ftos(t4) & 3) << 2);
    f0 = t7 * ((f0 - (float)(s32)ftos(t4) * 0.17327880859375f) - (float)(s32)ftos(t4) * 7.986545824678615e-06f);
    if (r1 != 0) {
        t12 = u2f((0x3f800000 + ((r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) << 0x17))) * (u2f((0x3f800000 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 0x17))) * f1);
        r2 = r0 + (r0 >> 0x1f);
        r3 = 0x3f800000;
        r1 = 0x3f800000 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 0x17);
        f0 = u2f((0x3f800000 + ((r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) << 0x17)));
        f1 = u2f((0x3f800000 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 0x17))) * f1;
        f16 = t12;
        r0 = f2u(t12);
        if (f2u(t12) != 0) {
            r0 = f2u(f16);
            r1 = f2u(f16) - 0x7f800000;
            if ((f2u(f16) - 0x40000000) != 0x3f800000) goto L_2867b8;
            t13 = (u32)sub_30ECD0(2, r1, r2, r3);
            return 1.5845632502852868e+29f * 1.5845632502852868e+29f;
        }
        t14 = (u32)sub_30ECD0(2, r1, r2, r3);
        return subf_30ECE0();
    L_2867b8:
        t15 = (u32)sub_30ECF0(f2u(f16));
        if (t15 == 4) { t17 = subf_30ECE0(); }
        return f16;
    }
    return u2f(ftou((1065353216.0f + (float)(s32)r0 * 8388608.0f))) * f1;
}

// 0x298a9c: machine-generated draft
// not decompiled yet: sub_2A759C, sub_2FF2DC, sub_2FF77C, sub_316FE0, sub_3C32EC
GFUNC(0x298a9c, u32, sub_298A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_298a9c{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 0) { t1 = *G<u16>(r1); }
    cnd_298a9c = (r1 == 0) || (((r1 != 0) ? t1 : r0) == 0);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r0 = ((r1 != 0) ? t1 : r0);
    if (cnd_298a9c) goto L_298af4;
    t2 = *G<u32>(r5 + 4);
    r0 = t2;
    if (t2 == 0) goto L_298b44;
    t3 = (u32)sub_316FE0(r0, r1, r2, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    if (t3 == 0) goto L_298b44;
    t4 = (u32)sub_316FE0(r7, r1, r2, r3);
    *G<u32>(fr + 0) = r6;
    t6 = (u32)sub_3C32EC(r4, r7, t4, *G<u32>(r5 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_298af0:
    return r0;
L_298af4:
    *G<u32>(r4) = 0x4cfa58;
    t7 = *G<u32>(r2 + 4);
    if (t7 == 0) { *G<u32>(r4 + 4) = ((t7 == 0) ? 0 : 0x4cfa58); }
    r0 = ((t7 == 0) ? 0 : 0x4cfa58);
    r6 = t7;
    if (t7 == 0) goto L_298af0;
    t8 = (u32)sub_316FE0(r6, r1, r2, r3);
    t9 = (u32)sub_2FF77C(4 + ((t8 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9) = t8 + 1;
    *G<u32>(r4 + 4) = t9 + 4;
    return sub_2FF2DC(t9 + 4, r6, 0, 0);
L_298b44:
    return sub_2A759C(r4, r7, 0, r3, f0, f1);
}

// 0x29c1ec: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321408, sub_3530A4
GFUNC(0x29c1ec, u32, sub_29C1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{};
    *G<u32>(r0) = 0x4ce9d0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(0x59ea70);
    r4 = r0;
    r6 = 0x59ea6c;
    r5 = 0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r6 + 4, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x600e24) = 0x4ce9c0;
            *G<u32>(0x600e28) = 0x4cfab8;
            *G<u32>(0x600e2c) = 0;
            *G<u32>(0x600e30) = 0;
            *G<u32>(0x600e34) = 0;
            *G<u32>(0x600e38) = r5;
            t4 = (u32)sub_2A3E98(0x600e3c, 1, 0, 0);
            *G<u8>(r6) = 1;
            r2 = 0x100000;
            r1 = 0x353460;
            r3 = 0;
            r0 = r6 + 4;
            r14 = 0;
        }
    }
    t5 = (u32)sub_3530A4(0x600e24, r4, 0, r3);
    return r4;
}

// 0x29f054: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_305CD0, sub_316FE0
GFUNC(0x29f054, u32, sub_29F054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != r1) {
        if (r0 != 0) { t2 = (u32)sub_305CD0(((r0 != 0) ? (r0 - 4) : r0), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        if (r0 != 0) { t3 = xr.r1; }
        t4 = ((r5 == 0) ? 0 : ((r0 != 0) ? t2 : ((r0 != 0) ? (r0 - 4) : r0)));
        if (r5 == 0) { *G<u32>(r4 + 4) = t4; }
        r1 = ((r0 != 0) ? t3 : r1);
        r6 = r5;
        r0 = t4;
        if (r5 != 0) {
            t5 = (u32)sub_316FE0(r5, r1, r2, r3);
            t6 = (u32)sub_2FF77C(4 + ((t5 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t6) = t5 + 1;
            *G<u32>(r4 + 4) = t6 + 4;
            t7 = (u32)sub_2FF2E4(t6 + 4, r6, 0, 0);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t5 + 1;
        }
    }
    return r4;
}

// 0x2a2128: machine-generated draft
// not decompiled yet: sub_316FD8
GFUNC(0x2a2128, u32, sub_2A2128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_316FD8(r0, r1, r2, r3);
    }
    return r0;
}

// 0x2a70b4: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0
GFUNC(0x2a70b4, u32, sub_2A70B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cfa58;
    t1 = *G<u32>(r1 + 0x14);
    if (t1 == 0) { *G<u32>(r0 + 4) = ((t1 == 0) ? 0 : 0x4cfa58); }
    r1 = r1 + 0x10;
    r4 = r0;
    r6 = t1;
    r0 = ((t1 == 0) ? 0 : 0x4cfa58);
    if (t1 != 0) {
        t2 = (u32)sub_316FE0(r6, r1, r2, r3);
        t3 = (u32)sub_2FF77C(4 + ((t2 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t3) = t2 + 1;
        *G<u32>(r4 + 4) = t3 + 4;
        t4 = (u32)sub_2FF2E4(t3 + 4, r6, 0, 0);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2 + 1;
    }
    return r4;
}

// 0x2a7440: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_305CD0, sub_316FE0
GFUNC(0x2a7440, u32, sub_2A7440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r1 + 4);
    r4 = r0;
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

// 0x2b55dc: machine-generated draft
// not decompiled yet: sub_2E8178, sub_2E9824, sub_31F1A0, sub_31F940
GFUNC(0x2b55dc, u32, sub_2B55DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t10{}, t11{};
    bool cnd_2b5674{};
    *G<u32>(r0) = 0x4ccd18;
    *G<u32>(r0 + 4) = r2;
    t1 = (u32)sub_31F940(8 + (r2 << 4), 0, 0, r3);
    r6 = r0;
    r8 = r2;
    r9 = r1;
    r7 = r3;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x10;
        *G<u32>(r0 + 4) = r8;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x17766c, 0x10, r8);
        r4 = r0;
        r1 = 0;
        r2 = 0x10;
        r3 = r8;
        r14 = 0;
        r0 = t2;
    }
    *G<u32>(r6 + 8) = r0;
    t3 = (u32)sub_31F940(r8 << 2, 0, 0, r3);
    *G<u32>(r6 + 0xc) = t3;
    t4 = (u32)sub_31F940(r8 << 2, 0, 0, 0);
    *G<u32>(r6 + 0x10) = t4;
    *G<u32>(r6 + 0x14) = 0;
    *G<u32>(r6 + 0x20) = 0;
    *G<u32>(r6 + 0x1c) = 0x4c92d8;
    r4 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0x4c92d8;
    r3 = 0;
    r14 = 0;
    if ((s32)r8 > (s32)0) {
    L_2b5674:
        t5 = *G<u32>(r6 + 8);
        t6 = *G<u32>(r7 + (r4 << 2));
        *G<u32>((t5 + (r4 << 4)) + 8) = r9;
        t8 = (u32)sub_2E9824(*G<u32>(r9 + 4), t6, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = xr.s2;
        t11 = xr.s3;
        *G<u32>((t5 + (r4 << 4)) + 0xc) = t8;
        t13 = (u32)sub_2E8178(r9, 0x49a310, *G<u32>(r7 + (r4 << 2)), 0, 0.0f, 0.0f, 0, 0, t10, t11);
        t15 = *G<u32>(r6 + 0xc);
        *G<u32>(t15 + (r4 << 2)) = t13;
        cnd_2b5674 = (s32)r8 > (s32)(r4 + 1);
        r0 = t13;
        r1 = t15;
        r5 = t5 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2b5674) goto L_2b5674;
    }
    return r6;
}

// 0x2cd4d0: machine-generated draft
// not decompiled yet: sub_27F0EC, sub_321408
EXTRA_RESULTS(0x2cd4d0, 2)
GFUNC(0x2cd4d0, u32, sub_2CD4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x54dc7c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x54dc7c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_27F0EC(0x5ff670);
            r0 = 0x54dc7c;
            r1 = 0x3b8a4c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x5ff670);
}

// 0x2d257c: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x2d257c, u32, sub_2D257C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5b1e64);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e64, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae50) = 1.0f;
            *G<float>(0x60ae54) = 0.0f;
            *G<float>(0x60ae58) = 0.0f;
            *G<float>(0x60ae5c) = 0.0f;
            *G<float>(0x60ae60) = 1.0f;
            *G<float>(0x60ae64) = 0.0f;
            r0 = 0x5b1e64;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60ae5c;
        }
    }
    return 0x60ae50;
}

// 0x2dbc74: machine-generated draft
// not decompiled yet: sub_12C770, sub_2F3178, sub_2F31AC, sub_314FE8, sub_31B9F4, sub_31C880, sub_321408
GFUNC(0x2dbc74, u32, sub_2DBC74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{};
    float t15{}, t6{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = ((t1 * ftos(f0)) + ftos(f1)) + (((t1 * ftos(f0)) + ftos(f1)) << 3);
    *G<float>((t2 + ((t3 + (t3 << 1)) << 2)) + 0x30) = f2;
    t4 = *G<u32>(0x5b1e6c);
    f0 = u2f(ftos(f0));
    r5 = r1;
    f16 = f2;
    r2 = t1;
    r3 = t2;
    r0 = t4;
    r4 = t2 + ((t3 + (t3 << 1)) << 2);
    r1 = ftos(f1);
    f1 = u2f(ftos(f1));
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t6 = xr.s0;
        r0 = t5;
        r14 = 0;
        f0 = t6;
        if (t5 != 0) {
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
            f0 = 1.0f;
            f1 = 0.0f;
            r1 = 0x60aea0;
        }
    }
    t7 = (u32)sub_31C880(r4 + 0x38, 0x60ae8c);
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x24);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x28);
    t10 = *G<u32>(r4 + 0x2c);
    *G<u32>(fr + 8) = t10;
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r14 = 0;
    if (r5 != 0) {
        t11 = (u32)sub_31B9F4(fr + 0, r5, fr + 0);
        r2 = fr + 0;
        r1 = r5;
        r0 = t11;
        r14 = 0;
    }
    t12 = (u32)sub_2F3178(r4 + 0x38, r4 + 0x38, fr + 0);
    r1 = r4 + 0x38;
    r2 = fr + 0;
    r0 = f2u(fabsf(f16));
    r14 = 0;
    f0 = fabsf(f16);
    r5 = 0x3727c5ac;
    if ((s32)f2u(fabsf(f16)) > (s32)0x3727c5ac) {
        t13 = (u32)sub_12C770(fr + 0x10, 0x59, 0, 0, f16);
        t14 = (u32)sub_314FE8(r4 + 0x38, r4 + 0x38, fr + 0x10);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<float>(r4 + 0x34);
    f0 = t15;
    f1 = fabsf(t15);
    r0 = f2u(fabsf(t15));
    if ((s32)f2u(fabsf(t15)) > (s32)r5) {
        *G<float>(fr + 0xc) = f0;
        *G<float>(fr + 0x10) = f0;
        *G<float>(fr + 0x14) = f0;
        t16 = (u32)sub_2F31AC(r4 + 0x38, r4 + 0x38, fr + 0xc);
        r1 = r4 + 0x38;
        r2 = fr + 0xc;
        r0 = t16;
        r14 = 0;
    }
    return r0;
}

// 0x2e0240: machine-generated draft
// not decompiled yet: sub_2F7B1C, sub_31F1A0, sub_31F33C, sub_31F940
GFUNC(0x2e0240, u32, sub_2E0240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c91ec;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0xc, 0x234d58, 0x48, 5);
    *G<float>(t1 + 0x174) = 0.0f;
    *G<float>(t1 + 0x178) = 0.0f;
    *G<u8>(t1 + 0x17c) = 1;
    *G<u8>(t1 + 0x17d) = 0;
    *G<u8>(t1 + 0x17e) = 0;
    *G<u8>(t1 + 0x17f) = 1;
    *G<u8>(t1 + 0x180) = 1;
    *G<u8>(t1 + 0x181) = 0;
    *G<u8>(t1 + 0x182) = 6;
    *G<u8>(t1 + 0x183) = 6;
    *G<u32>(t1 + 0x184) = 0;
    *G<float>(t1 + 0x188) = 0.0f;
    *G<float>(t1 + 0x18c) = 0.0f;
    *G<float>(t1 + 0x190) = 0.0f;
    *G<float>(t1 + 0x194) = 0.0f;
    *G<float>(t1 + 0x198) = 0.0f;
    *G<float>(t1 + 0x19c) = 0.0f;
    *G<u8>(t1 + 0x1a0) = 0;
    *G<u8>(t1 + 0x1a1) = 0;
    *G<u8>(t1 + 0x1a2) = 0;
    *G<u8>(t1 + 0x1a3) = 0;
    *G<float>(t1 + 0x1a4) = 0.0f;
    *G<float>(t1 + 0x1a8) = 0.0f;
    *G<float>(t1 + 0x1ac) = 0.0f;
    *G<float>(t1 + 0x1b0) = 0.0f;
    *G<float>(t1 + 0x1b4) = 0.0f;
    *G<float>(t1 + 0x1b8) = 0.0f;
    *G<float>(t1 + 0x1bc) = 0.0f;
    *G<float>(t1 + 0x1c0) = 1.0f;
    *G<u8>(t1 + 0x1c4) = 0;
    *G<u8>(t1 + 0x1c5) = (*G<u8>(t1 + 0x1c5) & 0xfffffffe) & 0xfffffffd;
    *G<u16>(0x1d2 + (t1 - 0xc)) = 0;
    *G<u8>(t1 + 0x1c8) = 0;
    *G<u8>(t1 + 0x1c9) = 0;
    *G<u8>(t1 + 0x1ca) = 0;
    *G<u8>(t1 + 0x1cb) = 0;
    *G<u8>(t1 + 0x1cc) = 0;
    *G<u8>(t1 + 0x1cd) = 0;
    *G<u8>(t1 + 0x1ce) = 0;
    *G<u8>(t1 + 0x1cf) = 0;
    *G<u8>(t1 + 0x2c4) = 0;
    *G<u16>(0x2d2 + (t1 - 0xc)) = 0;
    *G<float>(t1 + 0x2d4) = 0.0f;
    *G<float>(t1 + 0x2d8) = 0.0f;
    *G<float>(t1 + 0x2dc) = 0.0f;
    *G<u32>(t1 + 0x2c8) = 0;
    *G<u32>(t1 + 0x2cc) = 0;
    *G<u32>(t1 + 0x2d0) = 0;
    *G<u32>(t1 + 0x2e4) = 0;
    *G<u32>(t1 + 0x1d0) = 0;
    *G<u32>(t1 + 0x1d4) = 0;
    *G<u32>(t1 + 0x1d8) = 0;
    *G<u32>(t1 + 0x1dc) = 0;
    *G<u32>(t1 + 0x1e0) = 0;
    *G<u32>(t1 + 0x1e4) = 0;
    *G<u32>(t1 + 0x1e8) = 0;
    *G<u32>(t1 + 0x1ec) = 0;
    *G<u32>(t1 + 0x1f0) = 0;
    *G<u32>(t1 + 0x1f4) = 0;
    *G<u32>(t1 + 0x1f8) = 0;
    *G<u32>(t1 + 0x1fc) = 0;
    *G<u32>(t1 + 0x200) = 0;
    *G<u32>(t1 + 0x204) = 0;
    *G<u32>(t1 + 0x208) = 0;
    *G<u32>(t1 + 0x20c) = 0;
    *G<u32>(t1 + 0x210) = 0;
    *G<u32>(t1 + 0x214) = 0;
    *G<u32>(t1 + 0x218) = 0;
    *G<u32>(t1 + 0x21c) = 0;
    t3 = (u32)sub_2F7B1C(t1 + 0x168);
    t5 = (u32)sub_31F940(0x118, 0, 0, 5);
    *G<u32>(t1 + 0x2c0) = t5;
    t6 = (u32)sub_31F33C(t5, 0x118);
    return t1 - 0xc;
}

// 0x2f4530: machine-generated draft
// not decompiled yet: sub_2F3740, sub_31C880, sub_321408
GFUNC(0x2f4530, u32, sub_2F4530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r6 = r1;
    r5 = r2;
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
            r0 = 0x5b1e6c;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60aeb0;
        }
    }
    t4 = (u32)sub_31C880(r4 + 0x78, 0x60ae8c);
    *G<float>(r4 + 0x78) = (float)(s32)(u32)((s32)(r6 + (r6 >> 0x1f)) >> 1);
    *G<float>(r4 + 0x8c) = (float)(s32)(u32)((s32)((0 - r5) + ((0 - r5) >> 0x1f)) >> 1);
    *G<float>(r4 + 0x84) = (float)(s32)(u32)((s32)(r6 + (r6 >> 0x1f)) >> 1);
    *G<float>(r4 + 0x94) = (float)(s32)(u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
    return sub_2F3740(r4 + 0x78, r4 + 0x78);
}

// 0x30e4a8: machine-generated draft
// not decompiled yet: sub_1451A4, sub_30ECD0
EXTRA_RESULTS(0x30e4a8, 2)
GFUNC(0x30e4a8, float, sub_30E4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{};
    r1 = 0x7f800000;
    f17 = f0;
    f16 = f1;
    r0 = (0x7f800000 - (f2u(f0) & 0x7fffffff)) >> 0x1f;
    if (((0x7f800000 - (f2u(f0) & 0x7fffffff)) >> 0x1f) == 0) {
        r0 = (r1 - (f2u(f16) & 0x7fffffff)) >> 0x1f;
        if (((r1 - (f2u(f16) & 0x7fffffff)) >> 0x1f) == 0) {
            r0 = f2u(f17);
            r1 = 0xff000000;
            f18 = 0.0f;
            if (0xff000000 == (f2u(f17) << 1)) goto L_30e568;
            r0 = f2u(f16) << 1;
            if ((f2u(f16) << 1) == 0) goto L_30e568;
        }
    }
    t1 = (u32)sub_1451A4(f2u(f17), f2u(f16), r2, 0, f0, f1, 0, 0, f2, f3);
    if ((~(t1 >> 0x17) & 0xff) == 0) return u2f(t1);
    r1 = 0;
    r0 = ~(t1 >> 0x17);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(t1);
    if ((f2u(f17) & 0x80000000) == (f2u(f0) & 0x80000000)) return (xr.r1 = f2u(f17) & 0x80000000, f0);
    r0 = f2u(f0) & 0x80000000;
    r1 = f2u(f17) & 0x80000000;
    return (xr.r1 = f2u(f16) & 0x7fffffff, f0 - u2f(((f2u(f0) & 0x80000000) | (f2u(f16) & 0x7fffffff))));
L_30e568:
    t2 = (u32)sub_30ECD0(1, r1, r2, r3);
    return (xr.r1 = r1, f18 / f18);
}

// 0x3139c8: machine-generated draft
// not decompiled yet: sub_30ECD0
GFUNC(0x3139c8, float, sub_3139C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    u32 fl_313a74a{}, fl_313a74b{};
    const Frame fr(8);   // 8 bytes of locals
    r2 = 0x7e921fb6;
    r1 = f2u(f0);
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_30ED1C(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f1 = f0;
    f0 = 1.0f;
    if ((s32)t6 < (s32)0) {
        fl_313a74a = f2u(f1) << 1;
        fl_313a74b = 0xff000000;
        if ((f2u(f1) << 1) < 0xff000000) return (((f2u(f1) << 1) > 0xff000000) ? (f1 + f1) : f0);
        r0 = f2u(f1) << 1;
        f0 = (((f2u(f1) << 1) > 0xff000000) ? (f1 + f1) : f0);
        if (fl_313a74a != fl_313a74b) return f0;
        t7 = (u32)sub_30ECD0(1, r1, r2, r3);
        return 0.0f / u2f(0);
    }
    if ((r0 & 1) != 0) {
        t8 = (-0.16666650772094727f + (f1 * f1) * (0.00833197869360447f - (f1 * f1) * 0.000194956359337084f)) * (f1 * f1);
        if ((r0 & 2) != 0) return f1 + f1 * t8;
        f2 = t8;
        f3 = -0.16666650772094727f + (f1 * f1) * (0.00833197869360447f - (f1 * f1) * 0.000194956359337084f);
        f0 = f1 + f1 * t8;
    } else {
        t9 = f0 + (f1 * f1) * (-0.49999895691871643f + (f1 * f1) * (0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f));
        if ((r0 & 2) == 0) return t9;
        f3 = -0.49999895691871643f + (f1 * f1) * (0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f);
        f2 = 0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f;
        f0 = t9;
        f1 = f1 * f1;
    }
    return -f0;
}

// 0x31abc8: machine-generated draft
// not decompiled yet: sub_12E15C, sub_31C8A0, sub_31CC30, sub_31F1A0
GFUNC(0x31abc8, u32, sub_31ABC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_31ac58{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0) = 0x4c86a0;
    t1 = (u32)sub_31F1A0(r0 + 0x18, 0x12f194, 0x790, 2);
    *G<u32>(t1 + 0xf20) = 0;
    *G<u32>(t1 + 0xf24) = 0;
    *G<u8>(t1 + 0xf28) = 0;
    *G<u32>(t1 + 0xf2c) = 0;
    *G<u32>(t1 + 0xf30) = 0;
    *G<u32>(t1 + 0xf34) = 0;
    *G<u32>(t1 + 0xf38) = 0;
    *G<u32>(t1 + 0xf3c) = 0;
    *G<u8>(t1 + 0xf40) = 0;
    *G<u8>(t1 + 0xf41) = 0;
    *G<u8>(t1 + 0xf42) = 0;
    *G<u8>(t1 + 0xf43) = 0;
    *G<float>(t1 + 0xf44) = 1.0f;
    t2 = (u32)sub_12E15C(t1 - 0x14, r1, 0, 2);
    *G<u8>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    r5 = r1;
    r3 = 0;
    r0 = 0;
    r2 = fr + 0;
    r14 = 0;
    r4 = t1 - 0x18;
    r6 = 0;
    r1 = 0;
L_31ac58:
    *G<u32>((r2 + (r1 << 2)) + 0x10) = r6;
    *G<u32>((r2 + ((r1 + 1) << 2)) + 0x10) = r6;
    cnd_31ac58 = (r0 + 2) < 0xc;
    r3 = r2 + (r1 << 2);
    r0 = r0 + 2;
    r12 = r2 + ((r1 + 1) << 2);
    r1 = r1 + 2;
    if (cnd_31ac58) goto L_31ac58;
    *G<u8>(fr + 4) = 7;
    *G<u8>(fr + 5) = 7;
    *G<u8>(fr + 0) = 3;
    *G<u32>(fr + 0x18) = 0x5cbab8;
    *G<u32>(fr + 0x10) = 0x5cbab0;
    *G<u32>(fr + 0x14) = 0x5cbac0;
    *G<u8>(fr + 6) = 0xf;
    t4 = (u32)sub_31CC30(*G<u32>(r4 + 0xc));
    t5 = (u32)sub_31C8A0(r4 + 0x18, fr + 0, t4);
    t6 = *G<u32>(r4 + 0x14);
    t8 = (u32)sub_31CC30(*G<u32>(r4 + 0xc) + ((t6 + (t6 << 1)) << 6));
    t9 = (u32)sub_31C8A0(r4 + 0x7a8, fr + 0, t8);
    t11 = (u32)sub_31CC30(*G<u32>(r4 + 0x10));
    *G<u32>(r4 + 0xf38) = t11;
    *G<u32>(r4 + 0xf3c) = 6;
    *G<u8>(r4 + 0xf40) = r6;
    return r4;
}

// 0x32bd20: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x32bd20, u32, sub_32BD20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4ccaf4;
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
        *G<u32>(r0) = 0x4c8b10;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x80);
        *G<u32>(t4 - 8) = 0x4caaa4;
        r1 = 0x4caaa4;
        r3 = 0x80;
        r2 = 4;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x368) = r0;
    *G<u8>(r4 + 0x371) = 0;
    *G<u8>(r4 + 0x372) = 0;
    *G<u8>(r4 + 0x373) = 0;
    *G<u32>(r4 + 0x36c) = r5;
    return r4;
}

// 0x33017c: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x33017c, u32, sub_33017C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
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
    L_3301a0:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_3301a0;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_316FE0(r4, 4, r2, r3);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 4, r6, *G<u32>(*G<u32>(r5) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x351c84: machine-generated draft
// not decompiled yet: sub_2998B8, sub_29A848, sub_29FC2C, sub_2A32EC, sub_2A3428, sub_2A4764, sub_2A4D38, sub_2A5B00, sub_2FF77C, sub_31F1A0, sub_33C5A0, sub_36CBD4
GFUNC(0x351c84, u32, sub_351C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t1) = 0x4ce934;
    t2 = (u32)sub_29A848(t1 + 0x60, 0, 0, 0);
    t3 = (u32)sub_29A848(t2 + 0x58, 0, 0, 0);
    *G<u32>(t3 + 0x60) = 0;
    *G<u32>(t3 + 0x64) = 0;
    *G<u32>(t3 + 0x68) = 0;
    *G<u32>(t3 + 0x6c) = 0;
    *G<u32>(t3 + 0x70) = 0;
    *G<u32>(t3 + 0x74) = 0;
    t4 = (u32)sub_2FF77C(0xc, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_2FF77C(0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = t5;
    *G<u32>(t4) = *G<u32>(t3 + 0x60);
    *G<u32>(t4 + 4) = 1;
    *G<u32>(t3 + 0x60) = t4;
    t7 = *G<u32>(t4 + 8);
    *G<u32>(t3 + 0x68) = t7;
    *G<u32>(t3 + 0x6c) = t7 + 0x28;
    *G<u32>(t3 + 0x70) = t7;
    *G<u32>(t3 + 0x68) = t7 + 0x28;
    *G<u32>(t7) = t7;
    t8 = *G<u32>(t3 + 0x70);
    *G<u32>(t8 + 4) = t8;
    t9 = (u32)sub_2A4D38(t3 + 0x78, r2);
    t10 = (u32)sub_2A5B00(t9 + 0x20);
    t11 = (u32)sub_2A5B00(t10 + 0x20);
    *G<u8>(t11 + 0x20) = 0;
    t12 = (u32)sub_2998B8(t11 + 0x24);
    t13 = (u32)sub_36CBD4(t12 + 0x10, 0, 0x3e8, 0, 0.0f);
    *G<u32>(t13 + 0x48) = 0;
    t14 = (u32)sub_2A4764(t13 + 0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A4764(t14 + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t15 + 0x68) = 0;
    *G<u32>(t15 + 0x6c) = 0;
    *G<u32>(t15 + 0x70) = 0;
    t16 = *G<u32>(0x5b1ba4);
    *G<u32>(t15 + 0x74) = t16;
    *G<u32>(t15 + 0x78) = t16;
    *G<u32>(t15 + 0x80) = 0;
    *G<u32>(t15 + 0x84) = 0;
    *G<u32>(t15 + 0x88) = 0;
    *G<u32>(t15 + 0x8c) = 0;
    t17 = (u32)sub_2A5B00(t15 + 0x90);
    t18 = (u32)sub_2998B8(t17 + 0x20);
    *G<u8>(t18 + 0x10) = 0;
    *G<u16>(t18 + 0x12) = 0;
    *G<u16>(t18 + 0x14) = 0;
    *G<u16>(t18 + 0x16) = 0;
    *G<u16>(t18 + 0x18) = 0;
    *G<u32>(t18 + 0x1c) = 0;
    *G<u8>(t18 + 0x20) = 0;
    *G<u8>(t18 + 0x21) = 0;
    *G<u8>(t18 + 0x22) = 0;
    *G<u32>(t18 + 0x24) = 0;
    *G<u32>(t18 + 0x28) = 0;
    *G<u32>(t18 + 0x2c) = 0;
    *G<u32>(t18 + 0x30) = 0;
    *G<u32>(t18 + 0x34) = 0;
    *G<u32>(t18 + 0x38) = 0;
    t19 = (u32)sub_2FF77C(0xc, 0, 0, t15 + 0x88, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2FF77C(0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t19 + 8) = t20;
    *G<u32>(t19) = *G<u32>(t18 + 0x24);
    *G<u32>(t19 + 4) = 1;
    *G<u32>(t18 + 0x24) = t19;
    t22 = *G<u32>(t19 + 8);
    *G<u32>(t18 + 0x2c) = t22;
    *G<u32>(t18 + 0x30) = t22 + 0x38;
    *G<u32>(t18 + 0x34) = t22;
    *G<u32>(t18 + 0x2c) = t22 + 0x38;
    *G<u32>(t22) = t22;
    t23 = *G<u32>(t18 + 0x34);
    *G<u32>(t23 + 4) = t23;
    t24 = (u32)sub_33C5A0(t18 + 0x3c, 0, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_31F1A0(t24 + 0x24, 0x350880, 0x14, 3);
    *G<u8>(t25 + 0x3c) = 0;
    *G<u32>(t25 - 0x180) = *G<u32>(r1 + 0x40);
    t27 = (u32)sub_29FC2C(t25 - 0x308, 0, 0x14, 3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t25 - 0x258) = t27;
    t28 = (u32)sub_29FC2C(t25 - 0x2b0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t25 - 0x254) = t28;
    t29 = *G<u32>(0x4c3508);
    t30 = *G<u32>(0x4c350c);
    *G<u32>(fr + 0xc) = 0x351edc;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t29;
    *G<u32>(fr + 8) = t30;
    t31 = (u32)sub_2A32EC(t25 - 0x368, fr + 0, 0, t30, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t25 - 0x338) = 1;
    return t25 - 0x368;
}

// 0x35818c: machine-generated draft
// not decompiled yet: sub_10061C, sub_29D498, sub_29D4AC, sub_2A51B4, sub_2A5484, sub_2A5628, sub_2A74F4
GFUNC(0x35818c, u32, sub_35818C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t5{}, t6{}, t9{};
    float t19{}, t20{}, t21{}, t22{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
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

// 0x360764: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_364720
GFUNC(0x360764, u32, sub_360764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_364720(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_31F1A0(fr + 0, 0x3550dc, 0x28, 1);
    t3 = (u32)sub_364720(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_322B24(fr + 0, 0x355120, 0x28, 1);
    return t4;
}

// 0x369c78: machine-generated draft
// not decompiled yet: sub_2962BC, sub_29810C, sub_299130, sub_2A79F0, sub_31F1A0, sub_322B24
GFUNC(0x369c78, u32, sub_369C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r6 = r1;
    r7 = r0;
    r4 = 1;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_369ce4;
    t2 = (u32)sub_2962BC(r7, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_369cac:
    t3 = (u32)sub_29810C(r6, r4);
    r1 = r4;
    r5 = 2;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) goto L_369d10;
    t4 = (u32)sub_2A79F0(r7, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    goto L_369d20;
L_369ce4:
    t5 = (u32)sub_31F1A0(fr + 0, 0x2cd318, 0xc, 1);
    t6 = (u32)sub_2962BC(r7, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    goto L_369cac;
L_369d10:
    t7 = (u32)sub_2A79F0(r7, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
L_369d20:
    t8 = (u32)sub_29810C(r6, r5);
    r1 = r5;
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        return sub_299130(r7, r0, 0, r3, f0, f1);
    }
    t9 = (u32)sub_31F1A0(fr + 0, 0x2a4764, 0x68, 1);
    t10 = (u32)sub_299130(r7, fr + 0, 0, 1, f0, f1);
    t11 = (u32)sub_322B24(fr + 0, 0x2a4550, 0x68, 1);
    return t11;
}

// 0x37866c: machine-generated draft
// not decompiled yet: sub_2919C8
GFUNC(0x37866c, u32, sub_37866C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3786b4{};
    r6 = r1;
    r7 = r2;
    r9 = r0;
    r8 = 0x4c30e8;
    r4 = 0;
L_378684:
    t1 = *G<u32>(r8 + (r4 << 3));
    r5 = r8 + (r4 << 3);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 4);
        r2 = t2;
        if (t2 <= r6) {
            t3 = (u32)sub_2919C8(r9, r1, r2, r3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 == 0) goto L_3786c8;
        }
    }
    cnd_3786b4 = (s32)(r4 + 1) < (s32)0x84;
    r4 = r4 + 1;
    if (cnd_3786b4) goto L_378684;
    return 0x85;
L_3786c8:
    *G<u32>(r7) = *G<u32>(r5 + 4);
    return r4 & 0xff;
}

// 0x3ac844: machine-generated draft
// not decompiled yet: sub_2854D4, sub_31C880, sub_321408, sub_3ACC40
GFUNC(0x3ac844, u32, sub_3AC844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t8{};
    float t3{};
    bool cnd_3ac8f8{};
    t1 = *G<u32>(0x5b1e6c);
    r5 = r0;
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
            r0 = 0x5b1e6c;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60aeb0;
        }
    }
    t4 = (u32)sub_31C880(r5 + 0x164, 0x60ae8c);
    t5 = (u32)sub_3ACC40(r5, 0, 0, 0, 0.0f);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = 0x54d9f8;
    r4 = 0;
    r7 = 0;
L_3ac8d4:
    t6 = *G<u32>(r6 + (r4 << 2));
    if (t6 == 0) { *G<u32>(((t6 == 0) ? (r5 + (r4 << 2)) : r0) + 0x19c) = r7; }
    r1 = t6;
    r0 = ((t6 == 0) ? (r5 + (r4 << 2)) : r0);
    if (t6 != 0) {
        t8 = (u32)sub_2854D4(*G<u32>(r5 + 0x15c), r1);
        *G<u32>((r5 + (r4 << 2)) + 0x19c) = t8;
        r0 = t8;
        r1 = r5 + (r4 << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3ac8f8 = (s32)(r4 + 1) < (s32)0x4f;
    r4 = r4 + 1;
    if (cnd_3ac8f8) goto L_3ac8d4;
    *G<u8>(r5 + 0x2e0) = 1;
    return 1;
}

// 0x3b05bc: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x3b05bc, u32, sub_3B05BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t14{}, t15{}, t5{};
    bool cnd_3b0698{}, cnd_3b06e4{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4);
        r0 = t2;
        if (r5 <= t2) {
            t3 = *G<u32>(0x54d988);
            r0 = t3;
            r6 = 0x5fe510;
            if ((t3 & 1) == 0) {
                t4 = (u32)sub_321408(0x54d988, r1, r2, r3);
                t5 = xr.s0;
                r0 = t4;
                r14 = 0;
                f0 = t5;
                if (t4 != 0) {
                    *G<float>(r6) = 0.0f;
                    *G<float>(r6 + 4) = 0.0f;
                    *G<float>(r6 + 8) = 1.0f;
                    *G<float>(r6 + 0xc) = 0.0f;
                    *G<float>(r6 + 0x10) = 0.0f;
                    *G<float>(r6 + 0x14) = 1.0f;
                    *G<float>(r6 + 0x18) = 1.0f;
                    *G<float>(r6 + 0x1c) = 1.0f;
                    r0 = 0x54d988;
                    f0 = 0.0f;
                    f1 = 1.0f;
                }
            }
            t6 = *G<u8>(r4 + 1);
            r2 = t6;
            r1 = 0;
            r12 = r5 - t6;
            r11 = t6 << 5;
            r10 = (r5 - t6) & 1;
        L_3b064c:
            if ((s32)r12 > (s32)0) {
                r3 = 0;
                r0 = (((s32)r5 <= (s32)r2) ? 0 : r0);
                if ((s32)r5 > (s32)r2) {
                    r0 = r10;
                    if (r10 == 1) {
                        t7 = *G<u32>(r4 + 4);
                        t8 = *G<u32>(r6 + (r1 << 3));
                        t9 = *G<u32>((r6 + (r1 << 3)) + 4);
                        *G<u32>(t7 + (r11 + (r1 << 3))) = t8;
                        *G<u32>((t7 + (r11 + (r1 << 3))) + 4) = t9;
                        r3 = 1;
                        r8 = t7 + (r11 + (r1 << 3));
                        r7 = t8;
                        r9 = t9;
                        r14 = r11 + (r1 << 3);
                    }
                }
                r7 = (((s32)r12 > (s32)r0) ? (r6 + (r1 << 3)) : r7);
                if ((s32)r12 > (s32)r0) {
                L_3b0698:
                    t10 = *G<u32>(r4 + 4);
                    t11 = *G<float>(r7);
                    t12 = *G<float>(r7 + 4);
                    *G<float>((((r2 + r3) << 5) + (r1 << 3)) + t10) = t11;
                    *G<float>(((((r2 + r3) << 5) + (r1 << 3)) + t10) + 4) = t12;
                    t13 = *G<u32>(r4 + 4);
                    t14 = *G<float>(r7);
                    t15 = *G<float>(r7 + 4);
                    *G<float>((((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13) = t14;
                    *G<float>(((((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13) + 4) = t15;
                    cnd_3b0698 = (s32)r12 > (s32)(r0 + 2);
                    r8 = (((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13;
                    r9 = t13;
                    f0 = t14;
                    f1 = t15;
                    r0 = r0 + 2;
                    r3 = r3 + 2;
                    if (cnd_3b0698) goto L_3b0698;
                }
            }
            cnd_3b06e4 = (s32)(r1 + 1) < (s32)4;
            r1 = r1 + 1;
            if (cnd_3b06e4) goto L_3b064c;
            *G<u8>(r4 + 1) = r5;
        }
    }
    return r0;
}

// 0x3b5538: machine-generated draft
// not decompiled yet: sub_27FD50, sub_2803AC, sub_31F1A0, sub_3B6C84, sub_3BE06C
GFUNC(0x3b5538, u32, sub_3B5538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2803AC(r0);
    *G<u32>(t1) = 0x4d0cd0;
    t2 = (u32)sub_3BE06C(t1 + 0xf4, 0, 0, r3);
    *G<u32>(t2 + 0x164) = r1;
    t3 = (u32)sub_27FD50(t2 + 0x174, 0, 0, 0);
    *G<u32>(t3) = 0x4d0cbc;
    *G<u32>(t3 + 0x1c) = 0;
    *G<u32>(t3 + 0x20) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x34) = 0xffffffff;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(t3 + 0x38) = 0;
    t4 = (u32)sub_31F1A0(t3 + 0x3c, 0x3b43f4, 8, 4);
    t5 = (u32)sub_3B6C84(t4 + 0x20);
    *G<u32>(t5 + 0x264) = 0;
    *G<u8>(t5 + 0x291) = 0;
    *G<u32>(t5 + 0x268) = 0;
    *G<u32>(t5 + 0x26c) = 0;
    *G<u32>(t5 + 0x27c) = 0;
    *G<u8>(t5 + 0x28c) = 0;
    *G<u32>(t5 + 0x270) = 0;
    *G<u32>(t5 + 0x280) = 0;
    *G<u8>(t5 + 0x28d) = 0;
    *G<u32>(t5 + 0x274) = 0;
    *G<u32>(t5 + 0x284) = 0;
    *G<u8>(t5 + 0x28e) = 0;
    *G<u32>(t5 + 0x278) = 0;
    *G<u32>(t5 + 0x288) = 0;
    *G<u8>(t5 + 0x28f) = 0;
    return t5 - 0x2c4;
}

// 0x3bb360: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x3bb360, u32, sub_3BB360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_3bb430{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 1;
    *G<u8>(r0 + 2) = 2;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x24, 0x47b060, 0x10, 2);
    t2 = (u32)sub_31F1A0(t1 + 0x20, 0x47b060, 0x10, 2);
    t3 = (u32)sub_31F1A0(t2 + 0x20, 0x47a66c, 0xc, 2);
    t4 = (u32)sub_31F1A0(t3 + 0x22c, 0x14a490, 8, 2);
    t5 = (u32)sub_31F1A0(t4 + 0x10, 0x3bafa8, 8, 4);
    *G<float>(t5 - 0x29c) = 1.0f;
    *G<float>(t5 - 0x298) = 1.0f;
    *G<u32>(t5 - 0x294) = 0;
    *G<u32>(t5 - 0x290) = 0;
    *G<float>(t5 - 0x28c) = 1.0f;
    *G<float>(t5 - 0x288) = 1.0f;
    *G<u32>(t5 - 0x284) = 0;
    *G<u32>(t5 - 0x280) = 0;
    r4 = 0;
    r2 = 8;
    r1 = 0;
    f0 = 1.0f;
    r3 = 4;
    r0 = t5 - 0x2a0;
    r14 = 0;
L_3bb430:
    *G<float>((r0 + (r1 << 4)) + 0x24) = f0;
    *G<float>((r0 + (r1 << 4)) + 0x28) = f0;
    *G<u32>((r0 + (r1 << 4)) + 0x2c) = r4;
    *G<u32>((r0 + (r1 << 4)) + 0x30) = r4;
    *G<float>((r0 + (r1 << 4)) + 0x44) = f0;
    *G<float>((r0 + (r1 << 4)) + 0x48) = f0;
    *G<u32>((r0 + (r1 << 4)) + 0x4c) = r4;
    *G<u32>((r0 + (r1 << 4)) + 0x50) = r4;
    *G<u32>((r0 + (r1 << 2)) + 0x7c) = r4;
    *G<u32>((r0 + (r1 << 2)) + 0x284) = r4;
    *G<u32>((r0 + (r1 << 3)) + 0x290) = 0;
    *G<u32>((r0 + (r1 << 3)) + 0x294) = 0;
    cnd_3bb430 = (s32)(r1 + 1) < (s32)2;
    r2 = (r0 + (r1 << 4)) + 0x44;
    r7 = (r0 + (r1 << 4)) + 0x24;
    r5 = r0 + (r1 << 2);
    r6 = (r0 + (r1 << 3)) + 0x290;
    r3 = 0;
    r12 = 0;
    r1 = r1 + 1;
    if (cnd_3bb430) goto L_3bb430;
    return r0;
}

// 0x3bed18: machine-generated draft
// not decompiled yet: sub_27EA74, sub_280170, sub_280180, sub_31F1A0, sub_3B31AC
GFUNC(0x3bed18, u32, sub_3BED18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_31F1A0(r0, 0x379a38, 0x18, 4);
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x80) = 0x4d1010;
    *G<u32>(t1 + 0x8c) = t1;
    t2 = (u32)sub_3B31AC(t1 + 0x90);
    t3 = (u32)sub_27EA74(t2 + 0x1c);
    *G<u32>(t2 + 0x2c) = 0;
    *G<float>(t2 + 0x30) = 0.0f;
    *G<u8>(t2 + 0x35) = 0;
    *G<u8>(t2 + 0x36) = 0;
    *G<u8>(t2 + 0x37) = 0;
    *G<u8>(t2 + 0x80) = 0;
    *G<u8>(t2 + 0x81) = 0;
    *G<u16>(t2 + 0x82) = 0;
    *G<u16>(t2 + 0x84) = 0;
    *G<u32>(t2 + 0xa4) = 0;
    *G<u32>(t2 + 0xac) = 0;
    *G<u32>(t2 + 0xb0) = 0;
    t4 = (u32)sub_280180(0, 0);
    t6 = (u32)sub_280170(t4, t2 - 0x10);
    return t2 - 0x90;
}

// 0x3c8a64: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c8a64, u32, sub_3C8A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49bb00;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3d6e44: machine-generated draft
// not decompiled yet: sub_27B964, sub_322B24
GFUNC(0x3d6e44, u32, sub_3D6E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_3d6e74{};
    *G<u32>(r0) = 0x4d1378;
    t1 = *G<u32>(r0 + 0xa8);
    r1 = 0x4d1378;
    r4 = r0 + 0x98;
    r5 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x14);
        r0 = 0;
        r1 = t2 - r5;
        if (0 < (u32)((s32)(t2 - r5) >> 3)) {
        L_3d6e74:
            cnd_3d6e74 = (r0 + 1) < (u32)((s32)r1 >> 3);
            r0 = r0 + 1;
            if (cnd_3d6e74) goto L_3d6e74;
        }
        t3 = (u32)sub_27B964();
        t4 = *G<u32>(t3);
        t7 = vcall(t4, 1, r5, *G<u32>(*G<u32>(t4) + 4), r3);
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x10) = 0;
        *G<u32>(r4 + 8) = 0;
        r0 = 0;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t8 = (u32)sub_322B24(r4 - 0x90, 0x3da2f4, 0x48, 2);
    *G<u32>(r4 - 0x98) = 0x4d1534;
    return r4 - 0x98;
}

// 0x3dc0a0: machine-generated draft
// not decompiled yet: sub_2774F8, sub_277564, sub_2A21B8, sub_2FF2E4
GFUNC(0x3dc0a0, u32, sub_3DC0A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(0x59e9ed);
    r4 = r0;
    r5 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r5 + 1);
        r0 = t2;
        r6 = 1;
        if (t2 == 0) {
            t4 = (u32)sub_2FF2E4(0x60001a, *G<u32>(0x59e9a8), r2, r3);
            t5 = (u32)sub_2A21B8(0x60001a, 0x4b55a8, r2, r3);
            *G<u8>(r5 + 1) = r6;
            r0 = t5;
            r1 = 0x4b55a8;
            r14 = 0;
            r2 = 0;
        }
        t6 = (u32)sub_2FF2E4(0x6002be, 0x60001a, r2, r3);
        t7 = (u32)sub_277564(0, 0, r2, r3, f0, f1);
        t9 = (u32)sub_2FF2E4(0x6002be + (t7 << 1), *G<u32>(0x5aeb08), 0, 0);
        t10 = *G<u8>(r5 + 2);
        r1 = 0;
        r0 = t10;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t10 == 0) {
            t12 = (u32)sub_2FF2E4(0x600030, *G<u32>(0x59e990), r2, r3);
            t13 = (u32)sub_2A21B8(0x600030, 0x4b55a8, r2, r3);
            *G<u8>(r5 + 2) = r6;
            r0 = t13;
            r1 = 0x4b55a8;
            r14 = 0;
            r2 = 0;
        }
        t14 = (u32)sub_2FF2E4(0x60031a, 0x600030, r2, r3);
        t15 = (u32)sub_2774F8(0, 0, r2, r3, f0, f1);
        t17 = (u32)sub_2FF2E4(0x60031a + (t15 << 1), *G<u32>(0x5aeb10), 0, 0);
        *G<u8>(r5 + 9) = r6;
        r1 = 0;
        r0 = t17;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    r0 = ((r4 == 0) ? 0x6002be : r0);
    if (r4 != 0) {
        r0 = ((r4 == 1) ? 0x60031a : ((r4 != 1) ? 0x4b55d4 : r0));
    }
    return r0;
}

// 0x3dcd8c: machine-generated draft
// not decompiled yet: sub_316FE0, sub_3DC694
GFUNC(0x3dcd8c, u32, sub_3DCD8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_316FE0(r0, r1, r2, r3);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if ((s32)t1 >= (s32)8) {
        if ((s32)r0 < (s32)9) goto L_3dcdc0;
        t2 = *G<u16>(r4 + 0x10);
        r0 = t2;
        if (t2 == 0x2e) goto L_3dcdc0;
    }
    return 0;
L_3dcdc0:
    t3 = *G<u16>(r4);
    t4 = ((t3 - 0x30) > 9) && ((((t3 - 0x30) > 9) ? (t3 - 0x41) : (t3 - 0x30)) > 0x19);
    t5 = ((t4 != 0) ? (t3 - 0x61) : (((t3 - 0x30) > 9) ? (t3 - 0x41) : (t3 - 0x30)));
    t6 = ((t3 - 0x30) > 9) && ((((t3 - 0x30) > 9) ? (t3 - 0x41) : (t3 - 0x30)) > 0x19);
    t7 = ((t6 != 0) ? (t5 <= 0x19) : (((t3 - 0x30) <= 9) || ((((t3 - 0x30) > 9) ? (t3 - 0x41) : (t3 - 0x30)) <= 0x19)));
    r1 = t5;
    r0 = r4;
    r2 = t3;
    r4 = r5;
    if (t7 == 0) {
        if (r2 != 0x5f) goto L_3dce90;
    }
    t8 = *G<u16>(r0 + 2);
    t9 = ((t8 - 0x30) > 9) && ((((t8 - 0x30) > 9) ? (t8 - 0x41) : (t8 - 0x30)) > 0x19);
    t10 = ((t9 != 0) ? (t8 - 0x61) : (((t8 - 0x30) > 9) ? (t8 - 0x41) : (t8 - 0x30)));
    t11 = ((t8 - 0x30) > 9) && ((((t8 - 0x30) > 9) ? (t8 - 0x41) : (t8 - 0x30)) > 0x19);
    t12 = ((t11 != 0) ? (t10 <= 0x19) : (((t8 - 0x30) <= 9) || ((((t8 - 0x30) > 9) ? (t8 - 0x41) : (t8 - 0x30)) <= 0x19)));
    r2 = t8;
    r1 = t10;
    if (t12 == 0) {
        if (r2 != 0x5f) goto L_3dce90;
    }
    t13 = *G<u16>(r0 + 4);
    t14 = ((t13 - 0x30) > 9) && ((((t13 - 0x30) > 9) ? (t13 - 0x41) : (t13 - 0x30)) > 0x19);
    t15 = ((t14 != 0) ? (t13 - 0x61) : (((t13 - 0x30) > 9) ? (t13 - 0x41) : (t13 - 0x30)));
    t16 = ((t13 - 0x30) > 9) && ((((t13 - 0x30) > 9) ? (t13 - 0x41) : (t13 - 0x30)) > 0x19);
    t17 = ((t16 != 0) ? (t15 <= 0x19) : (((t13 - 0x30) <= 9) || ((((t13 - 0x30) > 9) ? (t13 - 0x41) : (t13 - 0x30)) <= 0x19)));
    r2 = t13;
    r1 = t15;
    if (t17 == 0) {
        if (r2 != 0x5f) goto L_3dce90;
    }
    t18 = *G<u16>(r0 + 6);
    t19 = ((t18 - 0x30) > 9) && ((((t18 - 0x30) > 9) ? (t18 - 0x41) : (t18 - 0x30)) > 0x19);
    t20 = ((t19 != 0) ? (t18 - 0x61) : (((t18 - 0x30) > 9) ? (t18 - 0x41) : (t18 - 0x30)));
    t21 = ((t18 - 0x30) > 9) && ((((t18 - 0x30) > 9) ? (t18 - 0x41) : (t18 - 0x30)) > 0x19);
    t22 = ((t21 != 0) ? (t20 <= 0x19) : (((t18 - 0x30) <= 9) || ((((t18 - 0x30) > 9) ? (t18 - 0x41) : (t18 - 0x30)) <= 0x19)));
    r2 = t18;
    r1 = t20;
    if (t22 == 0) {
        if (r2 != 0x5f) goto L_3dce90;
    }
    t23 = (u32)sub_3DC694(r0);
    r0 = t23;
    r1 = 0x270f;
    r2 = t23 - 1;
    r3 = 0;
    r14 = 0;
    if ((t23 - 1) < 0x270f) goto L_3dce98;
L_3dce90:
    return 0;
L_3dce98:
    if (r4 != 0) { *G<u32>(r4) = r0; }
    return 1;
}

// 0x3eccfc: machine-generated draft
// not decompiled yet: sub_2EF674, sub_3059C4, sub_31F1A0, sub_320C24
GFUNC(0x3eccfc, u32, sub_3ECCFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4ccce4;
    t1 = (u32)sub_3059C4(r0 + 4, 0, 0, r3);
    *G<u32>(t1 + 0x11ac) = 0;
    *G<u32>(0x4e4cb8) = t1 + 0x1170;
    *G<u32>(0x11c0 + (t1 - 4)) = 0;
    t2 = (u32)sub_2EF674(t1 + 0x11c0);
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<float>(t2 + 0x20) = 10.0f;
    *G<u8>(t2 + 0x24) = 1;
    t3 = *G<u32>(0x4e4d40);
    r1 = 1;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 10.0f;
    r4 = t2 - 0x11c4;
    r5 = 0x4e4d40;
    if (t3 == 0) {
        t4 = (u32)sub_320C24(0x10, 0, 0, r3);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_31F1A0(r0, 0x199c88, 0x10, 1);
            r1 = 0;
            r3 = 1;
            r2 = 0x10;
            r0 = t6;
            r14 = 0;
        }
        *G<u32>(r5) = r0;
    }
    return r4;
}

// 0x40908c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F33C
GFUNC(0x40908c, u32, sub_40908C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F1A0(r0, 0x18f714, 0x14, 0xdc);
    t2 = (u32)sub_31F33C(t1 + 0x1134, 0x1c);
    *G<u16>(0x14c0 + t1) = 0;
    *G<u32>(0x14c4 + t1) = 0;
    *G<u8>(t1 + 0x14c8) = 0;
    *G<u8>(t1 + 0x14c9) = 0;
    *G<u8>(t1 + 0x14ca) = 0;
    *G<u8>(t1 + 0x14cb) = 0;
    *G<u8>(t1 + 0x14cc) = 0;
    *G<u8>(t1 + 0x14cd) = 0;
    *G<u8>(t1 + 0x14ce) = 0;
    *G<u8>(t1 + 0x14cf) = 0;
    *G<u8>(t1 + 0x14d0) = 0;
    *G<u32>(0x14d4 + t1) = 0;
    *G<u8>(0x14d8 + t1) = 1;
    return t1;
}

// 0x40f488: machine-generated draft
// not decompiled yet: sub_2A74C8, sub_2A7838, sub_3216CC
GFUNC(0x40f488, u32, sub_40F488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40f4d4{}, cnd_40f548{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x60);
    r7 = r0;
    r4 = r1;
    r5 = r2;
    r6 = r3;
    r0 = t1;
    if (t1 == 0) goto L_40f52c;
    r8 = 0x8001000a;
    if (r5 == 0) goto L_40f584;
    t2 = (u32)sub_2A74C8(r0, 0x4b8c60, r2, r3);
    if (t2 != 0) { t3 = *G<u32>(r4 + 0x60); }
    r1 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0x80050003;
    r14 = 0;
    if ((t2 == 0) || (t3 == t2)) goto L_40f514;
    cnd_40f4d4 = (u32)((s32)(r0 - r1) >> 1) == 0;
    r2 = r0 - r1;
    r4 = (u32)((s32)(r0 - r1) >> 1);
    r0 = 0;
    if (cnd_40f4d4) goto L_40f554;
L_40f4e4:
    t4 = *G<u16>(r1 + (r0 << 1));
    t5 = ((t4 - 0x41) >= 0x1a) && ((((t4 - 0x41) >= 0x1a) ? (t4 - 0x61) : (t4 - 0x41)) >= 0x1a);
    t6 = ((t5 != 0) ? (t4 - 0x30) : (((t4 - 0x41) >= 0x1a) ? (t4 - 0x61) : (t4 - 0x41)));
    t7 = ((t4 - 0x41) >= 0x1a) && ((((t4 - 0x41) >= 0x1a) ? (t4 - 0x61) : (t4 - 0x41)) >= 0x1a);
    t8 = ((t7 != 0) ? (t6 < 0xa) : (((t4 - 0x41) < 0x1a) || ((((t4 - 0x41) >= 0x1a) ? (t4 - 0x61) : (t4 - 0x41)) < 0x1a)));
    r2 = t4;
    r12 = t6;
    if (t8 != 0) goto L_40f548;
    if ((r2 == 0x2d) || (r2 == 0x5f)) goto L_40f548;
L_40f514:
    *G<u32>(fr + 0) = r3;
    t9 = (u32)sub_2A7838(r7, fr + 0);
    return t9;
L_40f52c:
    *G<u32>(fr + 0) = 0x8001000c;
    t10 = (u32)sub_2A7838(r7, fr + 0);
    return t10;
L_40f548:
    cnd_40f548 = (r0 + 1) < r4;
    r0 = r0 + 1;
    if (cnd_40f548) goto L_40f4e4;
L_40f554:
    if (r5 != 0) {
        r0 = r4 + 1;
        if ((r4 + 1) <= r6) goto L_40f59c;
        *G<u32>(fr + 0) = 0x8001000f;
        t11 = (u32)sub_2A7838(r7, fr + 0);
        return t11;
    }
L_40f584:
    *G<u32>(fr + 0) = r8;
    t12 = (u32)sub_2A7838(r7, fr + 0);
    return t12;
L_40f59c:
    t13 = (u32)sub_3216CC(r5, r1, r4 << 1, r3);
    *G<u16>(r5 + (r4 << 1)) = 0;
    *G<u32>(fr + 8) = 0x10001;
    t15 = (u32)sub_2A7838(r7, fr + 8);
    return t15;
}

// 0x410dd4: machine-generated draft
// not decompiled yet: sub_2FF23C
GFUNC(0x410dd4, u32, sub_410DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r1 + 0xc);
    r2 = t1;
    r3 = t2;
    if (t1 == t2) {
        t3 = *G<u32>(r0 + 8);
        t5 = (u32)sub_2FF23C(*G<u32>(r1 + 8), t3, r2, t3);
        r3 = t3;
        r0 = ((t5 == 0) ? 1 : t5);
        r1 = t3;
        r14 = 0;
        if (t5 == 0) goto L_410e08;
    }
    r0 = 0;
L_410e08:
    return r0;
}

// 0x41c0f8: machine-generated draft
// not decompiled yet: sub_277764, sub_279CCC, sub_316FE0
GFUNC(0x41c0f8, u32, sub_41C0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_279CCC(r0 + 0x10, fr + 0);
    t2 = (u32)sub_316FE0(fr + 0, 0, 0, 0);
    r4 = r1;
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 == 8) {
        t3 = *G<u16>(fr + 6);
        t4 = *G<u32>(0x5aeb64);
        t5 = (u32)(s32)*G<s8>(t4);
        r0 = t4;
        r1 = t3;
        r2 = t5;
        if (t5 == t3) {
            t6 = (u32)(s32)*G<s8>(r0 + 1);
            t7 = *G<u16>(fr + 8);
            r1 = t6;
            r2 = t7;
            if (t6 == t7) {
                t8 = (u32)(s32)*G<s8>(r0 + 2);
                t9 = *G<u16>(fr + 0xa);
                r0 = t8;
                r1 = t9;
                if (t8 == t9) goto L_41c168;
            }
        }
    }
    r0 = 0;
L_41c160:
    return r0;
L_41c168:
    t10 = (u32)sub_277764(fr + 0x14, fr + 0xc, 2);
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_41c160;
    if (r4 != 0) { t11 = *G<u32>(fr + 0x14); }
    if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? t11 : r0); }
    return 1;
}

// 0x41c8e0: machine-generated draft
// not decompiled yet: sub_279F50, sub_2FF2E4
GFUNC(0x41c8e0, u32, sub_41C8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_41c934{}, cnd_41c994{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_279F50(r1, 0, r3, t1, f0, f1);
    t4 = (u32)sub_2FF2E4(r1 + (t3 << 1), 0x4b878c, 0, 0);
    r4 = r1;
    r7 = r0;
    r2 = 0;
    r3 = t3 + 1;
    r6 = t2;
    r12 = r0 + 0x14;
    r14 = 0;
    r5 = 8;
    r1 = r1 + ((t3 + 1) << 1);
    r0 = 0;
L_41c928:
    t5 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t5;
    if (t5 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c934 = (s32)(r0 + 1) < (s32)r5;
        r8 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c934) goto L_41c928;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    t6 = (u32)sub_2FF2E4(r4 + ((r0 + r3) << 1), 0x4b878c, r2, r3);
    r1 = r4 + (((r0 + r3) + 1) << 1);
    r8 = 0;
    r5 = r7 + 0xc;
    r14 = 0;
    r12 = 8;
    r3 = (r0 + r3) + 1;
    r0 = 0;
L_41c988:
    t7 = (u32)(s32)*G<s8>(r5 + r0);
    r2 = t7;
    if (t7 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c994 = (s32)(r0 + 1) < (s32)r12;
        r7 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c994) goto L_41c988;
    }
    *G<u16>(r1 + (r0 << 1)) = r8;
    t8 = *G<u32>(0x4b871c + (r6 << 2));
    t10 = (u32)sub_2FF2E4(r4 + ((r0 + r3) << 1), *G<u32>(0x5aeb80 + (r6 << 2)), r2, r3);
    return (r0 + r3) + t8;
}

// 0x4550f8: machine-generated draft
// not decompiled yet: sub_267A70, sub_31F1A0
GFUNC(0x4550f8, u32, sub_4550F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t3{};
    bool cnd_455168{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t1 = (u32)sub_267A70(0x4ec420, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(0x4ec428) = 0xffffffff;
    *G<u32>(0x4ec42c) = 0xffffffff;
    *G<u32>(0x4ec430) = 0;
    *G<u32>(0x4ec434) = 0;
    *G<u32>(0x5b7bd8) = 0;
    *G<u32>(0x5b7bdc) = 0;
    *G<u32>(0x5b7bac) = 0xffffffff;
    r0 = 0x5b7b80;
    r1 = 0xffffffff;
    r3 = 1;
    r2 = 1;
    r12 = 0;
    r14 = 0;
L_455168:
    *G<u32>((r0 + (r3 << 2)) + 0x2c) = r1;
    *G<u32>((r0 + ((r3 + 1) << 2)) + 0x2c) = r1;
    cnd_455168 = (r2 + 2) < 0xb;
    r4 = r0 + (r3 << 2);
    r2 = r2 + 2;
    r5 = r0 + ((r3 + 1) << 2);
    r3 = r3 + 2;
    if (cnd_455168) goto L_455168;
    *G<u32>(r0 + 0x58) = r12;
    t3 = (u32)sub_31F1A0(0x5b7be8, 0x1ddc2c, 0x78, 8);
    *G<u32>(t3 + 0x3d8) = 0;
    *G<u32>(t3 + 0x3dc) = 0;
    return t3 + 0x3d8;
}

// 0x465290: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x465290, u32, sub_465290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x54d6c8) = 0xffffffff;
    *G<u32>(0x54d6cc) = 0xffffffff;
    *G<u32>(0x54d6d0) = 0;
    *G<u32>(0x54d6d4) = 0;
    *G<u32>(0x54d6c0) = 0xbf0000;
    t1 = (u32)sub_31F1A0(0x5fe4b0, 0x14a1e4, 4, 0x18);
    *G<u32>(0x54d6dc) = 0xf0111;
    *G<u32>(0x54d6e4) = 0xf0110;
    *G<u32>(0x54d6ec) = 0x803f0112;
    return 0x54d6d8;
}

// 0x477c2c: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x477c2c, u32, sub_477C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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

// 0x479868: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_31F1A0, sub_3370F0, sub_346838
GFUNC(0x479868, u32, sub_479868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t13{}, t14{}, t17{}, t2{}, t3{}, t33{}, t34{}, t5{}, t6{}, t7{};
    bool cnd_4799cc{};
    t1 = *G<u32>(0x54cc60);
    r6 = r0;
    r9 = 0x54cc60;
    r4 = t1;
    if ((t1 + 1) == 0) {
        t2 = (u32)sub_3370F0(0xffffff70, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0) = 0x98;
            *G<u32>(r0 + 4) = r4;
            t3 = (u32)sub_31F1A0(r0 + 8, 0x30a7f4, 0x98, r4);
            r0 = t3;
            r2 = 0x98;
            r1 = 0;
            r3 = r4;
            r14 = 0;
        }
    }
    t5 = (u32)sub_2FF77C(*G<u32>(r9) * 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 + 8) = t5;
    t6 = *G<u32>(r9);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t6 > 0) {
        r7 = 0x4ce448;
        r8 = 0x4ce438;
    L_4798dc:
        t7 = *G<u32>(r6 + 8);
        r0 = t7 + (((r5 + (r5 << 1)) + (r5 << 4)) << 3);
        r1 = (r5 + (r5 << 1)) + (r5 << 4);
        if ((t7 + (((r5 + (r5 << 1)) + (r5 << 4)) << 3)) != 0) {
            *G<u32>(r0) = r7;
            *G<u8>(r0 + 4) = *G<u8>(r6 + 0xac);
            *G<u32>(r0 + 8) = *G<u32>(r6 + 0xb0);
            *G<u32>(r0 + 0xc) = *G<u32>(r6 + 0xb4);
            *G<u32>(r0 + 0x10) = r8;
            *G<u8>(r0 + 0x14) = *G<u8>(r6 + 0xbc);
            *G<u32>(r0 + 0x18) = *G<u32>(r6 + 0xc0);
            t13 = *G<u32>(r6 + 0xc8);
            t14 = *G<u32>(r6 + 0xcc);
            *G<u32>(r0 + 0x20) = t13;
            *G<u32>(r0 + 0x24) = t14;
            *G<u16>(r0 + 0x28) = *G<u16>(r6 + 0xd0);
            *G<u16>(r0 + 0x2a) = *G<u16>(r6 + 0xd2);
            t17 = (u32)sub_346838(r0 + 0x2c, r6 + 0xd4, 0, t14);
            *G<u32>(t17 + 0x34) = *G<u32>(r6 + 0x108);
            *G<u32>(t17 + 0x38) = *G<u32>(r6 + 0x10c);
            *G<u32>(t17 + 0x3c) = *G<u32>(r6 + 0x110);
            *G<u32>(t17 + 0x40) = *G<u32>(r6 + 0x114);
            *G<u32>(t17 + 0x44) = *G<u32>(r6 + 0x118);
            *G<u32>(t17 + 0x48) = *G<u32>(r6 + 0x11c);
            *G<u32>(t17 + 0x4c) = *G<u32>(r6 + 0x120);
            *G<u32>(t17 + 0x50) = *G<u32>(r6 + 0x124);
            *G<u32>(t17 + 0x54) = *G<u32>(r6 + 0x128);
            *G<u32>(t17 + 0x58) = *G<u32>(r6 + 0x12c);
            *G<u32>(t17 + 0x5c) = *G<u32>(r6 + 0x130);
            *G<u8>(t17 + 0x60) = *G<u8>(r6 + 0x134);
            *G<u8>(t17 + 0x61) = *G<u8>(r6 + 0x135);
            *G<u8>(t17 + 0x62) = *G<u8>(r6 + 0x136);
            *G<u32>(t17 + 0x64) = *G<u32>(r6 + 0x138);
            t33 = *G<u8>(r6 + 0x13c);
            *G<u8>(t17 + 0x68) = t33;
            r1 = t33;
            r4 = r6 + 0xa8;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = *G<u32>(r9);
        cnd_4799cc = (r5 + 1) < t34;
        r0 = t34;
        r5 = r5 + 1;
        if (cnd_4799cc) goto L_4798dc;
    }
    return r0;
}
